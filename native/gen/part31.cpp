#include "game.hpp"
// function 11388
Value w90(const Call& c) { (void)c;     Value q2_9265 = c[0]; 
return ({ const Value t985 = q2_9265; ({ const Value t986[] = {TX(115)}; invoke(t985, NM(20), SITE(463), t986, uint32_t(1)); }); });
}
// function 11395
Value w94(const Call& c) { (void)c;     Value p_9279 = c[0]; 
return element(p_9279, 1.0);
}
// stack 13737
Value f125(Value P15_9405, double o_9406) { Globals& G = *now_; if (missing(o_9406)) o_9406 = 0.0; 
(void)({ const Value t1481 = P15_9405; ({ const Value t1482[] = {({ const Value t1483[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx3_445, undefined, t1483, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t1481, NM(116), SITE(697), t1482, uint32_t(2)); }); });
Value R6_9407 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t1484 = R6_9407; ({ const Value t1485[] = {Value(function(w126, "", 2, {Value(o_9406), P15_9405}, 2))}; invoke(t1484, NM(21), SITE(698), t1485, uint32_t(1)); }); });
return undefined;
}
// stern 13845
Value f131(Value P15_9461, double top3_9462, Value o_9463) { Globals& G = *now_; if (missing(o_9463)) o_9463 = Value(object()); 
Value w_9464 = ({ const Value t1629 = get(o_9463, NM(4), SITE(758)); !t1629.none() ? t1629 : Value(118.0); }); Value y_9465 = ({ const Value t1630 = get(o_9463, NM(8), SITE(759)); !t1630.none() ? t1630 : Value((top3_9462 - 20.0)); }); Value t_9466 = ({ const Value t1631 = get(o_9463, NM(199), SITE(760)); truthy(t1631) ? t1631 : TX(121); });
(void)({ const Value t1632 = P15_9461; ({ const Value t1633[] = {({ const Value t1634[] = {Value((num(w_9464) - 54.0)), Value(20.0), Value((num(w_9464) - 4.0)), Value((top3_9462 - 6.0)), Value(1.0)}; call(G.bx3_445, undefined, t1634, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t1632, NM(129), SITE(761), t1633, uint32_t(2)); }); });
(void)({ const Value t1635 = P15_9461; ({ const Value t1636[] = {({ const Value t1637[] = {Value(34.0), Value(46.0), Value(42.0), Value(top3_9462)}; call(G.bx3_445, undefined, t1637, uint32_t(4)); }), TX(119)}; invoke(t1635, NM(129), SITE(762), t1636, uint32_t(2)); }); });
(void)({ const Value t1638[] = {P15_9461, Value((top3_9462 - 12.0)), w_9464}; call(G.deck_529, undefined, t1638, uint32_t(3)); });
(void)({ const Value t1639 = P15_9461; ({ const Value t1640[] = {({ const Value t1641[] = {Value((num(w_9464) - 44.0)), Value((num(y_9465) - 14.0)), w_9464, add(y_9465, Value(2.0)), Value(2.0)}; call(G.bx3_445, undefined, t1641, uint32_t(5)); }), TX(119)}; invoke(t1639, NM(129), SITE(763), t1640, uint32_t(2)); }); });
(void)({ const Value t1642[] = {P15_9461, listed({listed({Value((num(w_9464) - 42.0)), Value((num(y_9465) - 12.0))}), listed({Value((num(w_9464) - 2.0)), Value((num(y_9465) - 12.0))}), listed({Value((num(w_9464) - 2.0)), y_9465}), listed({Value((num(w_9464) - 42.0)), y_9465})}), TX(130), Value(false), Value(1.0), TX(119)}; call(G.lam_7223, undefined, t1642, uint32_t(6)); });
if (!equal(get(o_9463, NM(146), SITE(764)), Value(0.0))) {
{
Value d_9467 = ({ const Value t1643[] = {Value(((-num(w_9464)) + 8.0)), Value(42.0), Value((num(w_9464) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx3_445, undefined, t1643, uint32_t(5)); });
(void)({ const Value t1644 = P15_9461; ({ const Value t1645[] = {d_9467, TX(129)}; invoke(t1644, NM(116), SITE(765), t1645, uint32_t(2)); }); });
(void)({ const Value t1646 = P15_9461; ({ const Value t1647[] = {d_9467, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1646, NM(127), SITE(766), t1647, uint32_t(4)); }); });
}
}
(void)({ const Value t1648[] = {P15_9461, Value((num(y_9465) - 6.0)), t_9466, ({ const Value t1649 = get(o_9463, NM(185), SITE(767)); !t1649.none() ? t1649 : Value(((-num(w_9464)) * 0.28)); }), get(o_9463, NM(168), SITE(768))}; call(G.plate_7227, undefined, t1648, uint32_t(5)); });
return undefined;
}
// function 14276
Value w133(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9468 = c.fn->held_()[0]; const double w_9471 = num(c.fn->held_()[1]); const double y02_9469 = num(c.fn->held_()[2]); const double y12_9470 = num(c.fn->held_()[3]);   
(void)({ const Value t1652 = P15_9468; ({ const Value t1653[] = {({ const Value t1654[] = {Value((-w_9471)), Value(y02_9469), Value(w_9471), Value(y12_9470)}; call(G.bx3_445, undefined, t1654, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t1652, NM(116), SITE(769), t1653, uint32_t(2)); }); });
{ double x_9472 = 0.0;
for (; (x_9472 < (w_9471 + 30.0)); (void)(x_9472 = (x_9472 + 28.0))) {
(void)({ const Value t1656 = P15_9468; ({ const Value t1657[] = {({ const Value t1658[] = {listed({Value(x_9472), Value(y02_9469)}), listed({Value((x_9472 + 14.0)), Value(y02_9469)}), listed({Value((x_9472 + 28.0)), Value(y12_9470)}), listed({Value((x_9472 + 14.0)), Value(y12_9470)})}; call(G.pp_444, undefined, t1658, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t1656, NM(129), SITE(770), t1657, uint32_t(2)); }); });
} }
return undefined;
}
// ustail 14281
Value f134(Value P15_9473, Value top3_9474, double w_9475) { Globals& G = *now_; if (missing(w_9475)) w_9475 = 124.0; 
(void)({ const Value t1659 = P15_9473; ({ const Value t1660[] = {({ const Value t1661[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_9474) - 12.0)), Value(1.0)}; call(G.bx3_445, undefined, t1661, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t1659, NM(129), SITE(771), t1660, uint32_t(2)); }); });
(void)({ const Value t1662 = P15_9473; ({ const Value t1663[] = {({ const Value t1664[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_9474) - 12.0)), Value(1.0)}; call(G.bx3_445, undefined, t1664, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t1662, NM(128), SITE(772), t1663, uint32_t(4)); }); });
(void)({ const Value t1665 = P15_9473; ({ const Value t1666[] = {({ const Value t1667[] = {Value(50.0), Value(50.0), Value(57.0), top3_9474}; call(G.bx3_445, undefined, t1667, uint32_t(4)); }), TX(129)}; invoke(t1665, NM(129), SITE(773), t1666, uint32_t(2)); }); });
(void)({ const Value t1668[] = {P15_9473, Value((num(top3_9474) - 14.0)), Value(w_9475), TX(129)}; call(G.deck_529, undefined, t1668, uint32_t(4)); });
Value d_9476 = ({ const Value t1669[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx3_445, undefined, t1669, uint32_t(5)); });
(void)({ const Value t1670 = P15_9473; ({ const Value t1671[] = {d_9476, TX(128)}; invoke(t1670, NM(116), SITE(774), t1671, uint32_t(2)); }); });
(void)({ const Value t1672 = P15_9473; ({ const Value t1673[] = {d_9476, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t1672, NM(127), SITE(775), t1673, uint32_t(4)); }); });
{ double x_9477 = 0.0;
for (; (x_9477 < 108.0); (void)(x_9477 = (x_9477 + 30.0))) {
{
(void)({ const Value t1675 = P15_9473; ({ const Value t1676[] = {({ const Value t1677[] = {Value(({ double t1678 = x_9477; (t1678 + (truthy(x_9477) ? 0.0 : 1.0)); })), Value(48.4), Value((x_9477 + 15.0)), Value(54.6)}; call(G.bx3_445, undefined, t1677, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t1675, NM(129), SITE(776), t1676, uint32_t(2)); }); });
(void)({ const Value t1679 = P15_9473; ({ const Value t1680[] = {({ const Value t1681[] = {Value((x_9477 + 15.0)), Value(48.4), Value(Jmin((x_9477 + 30.0), 111.0)), Value(54.6)}; call(G.bx3_445, undefined, t1681, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t1679, NM(129), SITE(777), t1680, uint32_t(2)); }); });
}
} }
(void)({ const Value t1682 = P15_9473; ({ const Value t1683[] = {({ const Value t1684[] = {Value(62.0), Value((num(top3_9474) - 28.0)), Value(122.0), Value((num(top3_9474) - 12.0)), Value(2.0)}; call(G.bx3_445, undefined, t1684, uint32_t(5)); }), TX(119)}; invoke(t1682, NM(129), SITE(778), t1683, uint32_t(2)); }); });
for (Walk t1685(listed({listed({TX(60), Value(112.0)}), listed({TX(143), Value(94.0)}), listed({TX(144), Value(76.0)})})); t1685.next();) { const Value t1686 = listOf(t1685.now()); Value k_9478 = element(t1686, 0.0); Value x_9479 = element(t1686, 1.0);
{
(void)({ const Value t1687 = P15_9473; ({ const Value t1688[] = {k_9478, ({ const Value t1689[] = {x_9479, Value((num(top3_9474) - 20.0)), Value(6.0)}; call(G.ov3_446, undefined, t1689, uint32_t(3)); })}; invoke(t1687, NM(133), SITE(779), t1688, uint32_t(2)); }); });
(void)({ const Value t1690 = P15_9473; ({ const Value t1691[] = {({ const Value t1692[] = {x_9479, Value((num(top3_9474) - 20.0)), Value(6.4)}; call(G.ov3_446, undefined, t1692, uint32_t(3)); }), Value(0.9), TX(70), Value(0.8)}; invoke(t1690, NM(128), SITE(780), t1691, uint32_t(4)); }); });
}
}
for (Walk t1693(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t1693.next();) { Value x_9480 = t1693.now();
(void)({ const Value t1694 = P15_9473; ({ const Value t1695[] = {({ const Value t1696[] = {Value((num(x_9480) - 4.0)), Value((num(top3_9474) - 9.0)), add(x_9480, Value(4.0)), Value((num(top3_9474) - 5.0)), Value(1.0)}; call(G.bx3_445, undefined, t1696, uint32_t(5)); }), TX(59)}; invoke(t1694, NM(116), SITE(781), t1695, uint32_t(2)); }); });
}
(void)({ const Value t1697 = P15_9473; ({ const Value t1698[] = {Value((-34.0)), Value((num(top3_9474) - 22.0)), Value(30.5), Value(14.0)}; invoke(t1697, NM(136), SITE(782), t1698, uint32_t(4)); }); });
return undefined;
}
// suited 15396
Value f142(Value P15_9529, Value x_9530, double y_9531, double front7_9532, double s2_9533, Value col_9534) { Globals& G = *now_; if (missing(s2_9533)) s2_9533 = 1.0; if (missing(col_9534)) col_9534 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P15_9529, NM(171), SITE(845)), NM(172), SITE(846)))) {
return undefined;
}
Value b_9536 = glue({TX(89), ({ const Value t1873[] = {Value((num(x_9530) - f143(25.0, s2_9533)))}; call(G.N2_442, undefined, t1873, uint32_t(1)); }), TX(1), ({ const Value t1874[] = {Value((y_9531 - f143(64.0, s2_9533)))}; call(G.N2_442, undefined, t1874, uint32_t(1)); }), TX(124), ({ const Value t1875[] = {Value((num(x_9530) - f143(30.0, s2_9533)))}; call(G.N2_442, undefined, t1875, uint32_t(1)); }), TX(1), ({ const Value t1876[] = {Value((y_9531 - f143(28.0, s2_9533)))}; call(G.N2_442, undefined, t1876, uint32_t(1)); }), TX(67), ({ const Value t1877[] = {Value((num(x_9530) - f143(22.0, s2_9533)))}; call(G.N2_442, undefined, t1877, uint32_t(1)); }), TX(1), ({ const Value t1878[] = {Value((y_9531 - f143(14.0, s2_9533)))}; call(G.N2_442, undefined, t1878, uint32_t(1)); }), TX(67), x_9530, TX(1), ({ const Value t1879[] = {Value((y_9531 - f143(13.0, s2_9533)))}; call(G.N2_442, undefined, t1879, uint32_t(1)); }), TX(124), ({ const Value t1880[] = {add(x_9530, Value(f143(22.0, s2_9533)))}; call(G.N2_442, undefined, t1880, uint32_t(1)); }), TX(1), ({ const Value t1881[] = {Value((y_9531 - f143(14.0, s2_9533)))}; call(G.N2_442, undefined, t1881, uint32_t(1)); }), TX(67), ({ const Value t1882[] = {add(x_9530, Value(f143(30.0, s2_9533)))}; call(G.N2_442, undefined, t1882, uint32_t(1)); }), TX(1), ({ const Value t1883[] = {Value((y_9531 - f143(28.0, s2_9533)))}; call(G.N2_442, undefined, t1883, uint32_t(1)); }), TX(67), ({ const Value t1884[] = {add(x_9530, Value(f143(25.0, s2_9533)))}; call(G.N2_442, undefined, t1884, uint32_t(1)); }), TX(1), ({ const Value t1885[] = {Value((y_9531 - f143(64.0, s2_9533)))}; call(G.N2_442, undefined, t1885, uint32_t(1)); }), TX(91)});
(void)({ const Value t1886 = P15_9529; ({ const Value t1887[] = {b_9536, col_9534}; invoke(t1886, NM(116), SITE(847), t1887, uint32_t(2)); }); });
(void)({ const Value t1888 = P15_9529; ({ const Value t1889[] = {b_9536, Value((y_9531 - f143(64.0, s2_9533))), Value((y_9531 - f143(13.0, s2_9533))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1888, NM(127), SITE(848), t1889, uint32_t(4)); }); });
(void)({ const Value t1890 = P15_9529; ({ const Value t1891[] = {b_9536, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t1890, NM(117), SITE(849), t1891, uint32_t(4)); }); });
if (!truthy(front7_9532)) {
{
Value k_9539 = ({ const Value t1892[] = {Value((num(x_9530) - f143(18.0, s2_9533))), Value((y_9531 - f143(58.0, s2_9533))), add(x_9530, Value(f143(18.0, s2_9533))), Value((y_9531 - f143(6.0, s2_9533))), Value(f143(5.0, s2_9533))}; call(G.bx3_445, undefined, t1892, uint32_t(5)); });
(void)({ const Value t1893 = P15_9529; ({ const Value t1894[] = {k_9539, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t1893, NM(116), SITE(850), t1894, uint32_t(2)); }); });
(void)({ const Value t1895 = P15_9529; ({ const Value t1896[] = {k_9539, Value((y_9531 - f143(58.0, s2_9533))), Value((y_9531 - f143(6.0, s2_9533))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1895, NM(127), SITE(851), t1896, uint32_t(4)); }); });
(void)({ const Value t1897 = P15_9529; ({ const Value t1898[] = {k_9539, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t1897, NM(117), SITE(852), t1898, uint32_t(4)); }); });
(void)({ const Value t1899 = P15_9529; ({ const Value t1900[] = {({ const Value t1901[] = {Value((num(x_9530) - f143(12.0, s2_9533))), Value((y_9531 - f143(20.0, s2_9533))), add(x_9530, Value(f143(12.0, s2_9533))), Value((y_9531 - f143(14.0, s2_9533))), Value(1.0)}; call(G.bx3_445, undefined, t1901, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t1899, NM(116), SITE(853), t1900, uint32_t(3)); }); });
}
}
Value h4_9537 = ({ const Value t1902[] = {x_9530, Value(y_9531), Value(f143(14.0, s2_9533)), Value(f143(15.0, s2_9533))}; call(G.ov3_446, undefined, t1902, uint32_t(4)); });
if (!truthy(front7_9532)) {
(void)({ const Value t1903 = get(P15_9529, NM(186), SITE(854)); invoke(t1903, NM(35), SITE(855), nullptr, uint32_t(0)); });
}
(void)({ const Value t1904 = P15_9529; ({ const Value t1905[] = {h4_9537, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t1904, NM(116), SITE(856), t1905, uint32_t(2)); }); });
if (truthy(front7_9532)) {
{
(void)({ const Value t1906 = P15_9529; ({ const Value t1907[] = {({ const Value t1908[] = {x_9530, Value((y_9531 - f143(0.6, s2_9533))), Value(f143(11.0, s2_9533)), Value(f143(10.6, s2_9533))}; call(G.ov3_446, undefined, t1908, uint32_t(4)); }), G.VISOR_561}; invoke(t1906, NM(116), SITE(857), t1907, uint32_t(2)); }); });
(void)({ const Value t1909 = P15_9529; ({ const Value t1910[] = {({ const Value t1911[] = {x_9530, Value((y_9531 - f143(0.6, s2_9533))), Value(f143(11.0, s2_9533)), Value(f143(10.6, s2_9533))}; call(G.ov3_446, undefined, t1911, uint32_t(4)); }), Value((y_9531 - f143(11.0, s2_9533))), Value((y_9531 + f143(10.0, s2_9533))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.45)})})}; invoke(t1909, NM(127), SITE(858), t1910, uint32_t(4)); }); });
(void)({ const Value t1912 = P15_9529; ({ const Value t1913[] = {({ const Value t1914[] = {x_9530, Value((y_9531 - f143(0.6, s2_9533))), Value(f143(11.0, s2_9533)), Value(f143(10.6, s2_9533))}; call(G.ov3_446, undefined, t1914, uint32_t(4)); }), Value(0.7), TX(119), Value(0.8)}; invoke(t1912, NM(117), SITE(859), t1913, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t1915 = get(P15_9529, NM(186), SITE(860)); invoke(t1915, NM(40), SITE(861), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1916 = P15_9529; ({ const Value t1917[] = {h4_9537, Value((y_9531 - f143(15.0, s2_9533))), Value((y_9531 + f143(15.0, s2_9533))), (truthy(front7_9532) ? listed({listed({Value(0.0), TX(70), Value(0.12)}), listed({Value(1.0), TX(70), Value(0.0)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})}))}; invoke(t1916, NM(127), SITE(862), t1917, uint32_t(4)); }); });
(void)({ const Value t1918 = P15_9529; ({ const Value t1919[] = {h4_9537, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t1918, NM(117), SITE(863), t1919, uint32_t(4)); }); });
return undefined;
}
// tip 20265
Value f232(Value c2_10255, Value q2_10256, Value A3_10257, Value tone3_10258, bool fine2_10259) { Globals& G = *now_; 
Value g_10260 = ({ const Value t3149 = c2_10255; ({ const Value t3150[] = {({ Value t3152 = get(q2_10256, NM(315), SITE(1521)); add(t3152, Value(({ Value t3151 = get(q2_10256, NM(317), SITE(1522)); (num(t3151) * num(get(q2_10256, NM(320), SITE(1523)))); }))); }), ({ Value t3154 = get(q2_10256, NM(316), SITE(1524)); add(t3154, Value(({ Value t3153 = get(q2_10256, NM(318), SITE(1525)); (num(t3153) * num(get(q2_10256, NM(320), SITE(1526)))); }))); }), ({ Value t3156 = get(q2_10256, NM(315), SITE(1527)); add(t3156, Value(({ Value t3155 = get(q2_10256, NM(317), SITE(1528)); (num(t3155) * num(get(q2_10256, NM(319), SITE(1529)))); }))); }), ({ Value t3158 = get(q2_10256, NM(316), SITE(1530)); add(t3158, Value(({ Value t3157 = get(q2_10256, NM(318), SITE(1531)); (num(t3157) * num(get(q2_10256, NM(319), SITE(1532)))); }))); })}; invoke(t3149, NM(301), SITE(1533), t3150, uint32_t(4)); }); }); double w_10261 = ({ Value t3159 = get(q2_10256, NM(322), SITE(1534)); (num(t3159) - num(get(q2_10256, NM(321), SITE(1535)))); });
(void)({ const Value t3160 = c2_10255; invoke(t3160, NM(35), SITE(1536), nullptr, uint32_t(0)); });
(void)({ const Value t3161 = A3_10257; set(c2_10255, NM(30), t3161, SITE(1537)); t3161; });
(void)({ const Value t3163 = ({ const Value t3162[] = {g_10260, get(G.METAL_675, NM(323), SITE(1538)), tone3_10258}; call(G.round5_676, undefined, t3162, uint32_t(3)); }); set(c2_10255, NM(27), t3163, SITE(1539)); t3163; });
(void)({ const Value t3164 = c2_10255; ({ const Value t3165[] = {get(q2_10256, NM(124), SITE(1540))}; invoke(t3164, NM(204), SITE(1541), t3165, uint32_t(1)); }); });
(void)({ const Value t3166 = c2_10255; ({ const Value t3167[] = {get(q2_10256, NM(124), SITE(1542))}; invoke(t3166, NM(121), SITE(1543), t3167, uint32_t(1)); }); });
Value s2_10262 = ({ const Value t3168 = c2_10255; ({ const Value t3169[] = {get(q2_10256, NM(321), SITE(1544)), Value(0.0), get(q2_10256, NM(322), SITE(1545)), Value(0.0)}; invoke(t3168, NM(301), SITE(1546), t3169, uint32_t(4)); }); });
(void)({ const Value t3170 = s2_10262; ({ const Value t3171[] = {Value(0.0), TX(230)}; invoke(t3170, NM(45), SITE(1547), t3171, uint32_t(2)); }); });
(void)({ const Value t3172 = s2_10262; ({ const Value t3173[] = {Value(0.45), TX(231)}; invoke(t3172, NM(45), SITE(1548), t3173, uint32_t(2)); }); });
(void)({ const Value t3174 = s2_10262; ({ const Value t3175[] = {Value(1.0), TX(232)}; invoke(t3174, NM(45), SITE(1549), t3175, uint32_t(2)); }); });
(void)({ const Value t3176 = s2_10262; set(c2_10255, NM(27), t3176, SITE(1550)); t3176; });
(void)({ const Value t3177 = c2_10255; ({ const Value t3178[] = {Value((num(get(q2_10256, NM(321), SITE(1551))) - 1.0)), Value((num(get(q2_10256, NM(316), SITE(1552))) - 20.0)), Value((w_10261 + 2.0)), Value(40.0)}; invoke(t3177, NM(46), SITE(1553), t3178, uint32_t(4)); }); });
if (fine2_10259) {
{
double h4_10263 = ({ Value t3179 = get(q2_10256, NM(320), SITE(1554)); (num(t3179) - num(get(q2_10256, NM(319), SITE(1555)))); }); double e_10264 = Jmin(1.5, (w_10261 * 0.16)); Value y_10265 = ({ Value t3183 = get(q2_10256, NM(316), SITE(1556)); add(t3183, Value(({ double t3182 = ({ Value t3180 = get(q2_10256, NM(321), SITE(1557)); (num(t3180) - num(get(q2_10256, NM(315), SITE(1558)))); }); (t3182 * ({ double t3181 = (-num(get(q2_10256, NM(317), SITE(1559)))); (t3181 / num(get(q2_10256, NM(318), SITE(1560)))); })); }))); });
(void)({ const Value t3185 = ({ const Value t3184[] = {TX(233)}; call(tone3_10258, undefined, t3184, uint32_t(1)); }); set(c2_10255, NM(27), t3185, SITE(1561)); t3185; });
(void)({ const Value t3186 = c2_10255; invoke(t3186, NM(119), SITE(1562), nullptr, uint32_t(0)); });
(void)({ const Value t3187 = c2_10255; ({ const Value t3188[] = {add(get(q2_10256, NM(321), SITE(1563)), Value((e_10264 * 0.45))), y_10265, Value((e_10264 * 0.62)), Value((h4_10263 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3187, NM(324), SITE(1564), t3188, uint32_t(7)); }); });
(void)({ const Value t3189 = c2_10255; invoke(t3189, NM(204), SITE(1565), nullptr, uint32_t(0)); });
(void)({ const Value t3190 = TX(234); set(c2_10255, NM(27), t3190, SITE(1566)); t3190; });
(void)({ const Value t3191 = c2_10255; ({ const Value t3192[] = {add(get(q2_10256, NM(321), SITE(1567)), Value((e_10264 * 1.35))), Value((num(y_10265) - h4_10263)), Value(0.35), Value((2.0 * h4_10263))}; invoke(t3191, NM(46), SITE(1568), t3192, uint32_t(4)); }); });
}
}
(void)({ const Value t3193 = c2_10255; invoke(t3193, NM(40), SITE(1569), nullptr, uint32_t(0)); });
return undefined;
}
// line10 20297
Value f235(double dy_10286, Value c2_10275, Value l_10281, Value n3_10283) { 
(void)({ const Value t3242 = c2_10275; invoke(t3242, NM(119), SITE(1601), nullptr, uint32_t(0)); });
(void)({ const Value t3243 = c2_10275; ({ const Value t3244[] = {element(element(l_10281, 0.0), 0.0), add(element(element(l_10281, 0.0), 1.0), Value(dy_10286))}; invoke(t3243, NM(326), SITE(1602), t3244, uint32_t(2)); }); });
{ double i_10287 = 1.0;
for (; ({ double t3246 = i_10287; (t3246 < (num(n3_10283) - 1.0)); }); (i_10287 = (i_10287 + 1.0))) {
(void)({ const Value t3247 = c2_10275; ({ const Value t3248[] = {element(element(l_10281, i_10287), 0.0), add(element(element(l_10281, i_10287), 1.0), Value(dy_10286)), Value((num(({ Value t3249 = element(element(l_10281, i_10287), 0.0); add(t3249, element(element(l_10281, (i_10287 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t3250 = element(element(l_10281, i_10287), 1.0); add(t3250, element(element(l_10281, (i_10287 + 1.0)), 1.0)); })) / 2.0) + dy_10286))}; invoke(t3247, NM(327), SITE(1603), t3248, uint32_t(4)); }); });
} }
(void)({ const Value t3251 = c2_10275; ({ const Value t3252[] = {element(element(l_10281, (num(n3_10283) - 1.0)), 0.0), add(element(element(l_10281, (num(n3_10283) - 1.0)), 1.0), Value(dy_10286))}; invoke(t3251, NM(276), SITE(1604), t3252, uint32_t(2)); }); });
return undefined;
}
// r4 44508
Value f609(double n3_13061, double k_13062, Value seed2_13046) { Globals& G = *now_; if (missing(k_13062)) k_13062 = 0.0; 
return ({ const Value t9238[] = {seed2_13046, Value(n3_13061), Value(k_13062)}; call(G.hash_268, undefined, t9238, uint32_t(3)); });
}
// function 48529
Value w667(const Call& c) { (void)c;   const Value s2_13415 = c.fn->held_()[0];  Value a2_13418 = c[0]; Value b_13419 = c[1]; 
return Value(({ double t9931 = std::fabs((num(get(a2_13418, NM(103), SITE(6166))) - num(s2_13415))); (t9931 - std::fabs((num(get(b_13419, NM(103), SITE(6167))) - num(s2_13415)))); }));
}
// joints 48589
Value f762(Value j_13902, Box* levels_13434, Box* wished_13447, Box* REG_13426, Box* journeys9_13433, Box* JOURNEYS_13427, Box* seed2_13423) { 
return f741(levels_13434->v, j_13902, Value(function(w763, "", 0, {j_13902, Value(reinterpret_cast<uint64_t>(wished_13447), 0), Value(reinterpret_cast<uint64_t>(REG_13426), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0)}, 2)), 8.0);
}
// could 48600
Value f771(Value j_13920, Value key7_13921, Box* REG_13426, Box* journeys9_13433, Box* JOURNEYS_13427, Box* seed2_13423) { 
return ({ const Value t10827 = f746(j_13920, journeys9_13433, JOURNEYS_13427, seed2_13423); ({ const Value t10828[] = {Value(function(w772, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13426), 0), key7_13921}, 2))}; invoke(t10827, NM(70), SITE(6761), t10828, uint32_t(1)); }); });
}
// paintwork 50297
Value f867(Value c2_14548, Value o_14549, Value q2_14550, Value al_14551, double w_14552) { 
Value T6_14553 = ({ const Value t11973 = get(o_14549, NM(372), SITE(7687)); truthy(t11973) ? t11973 : Value(function(w868, "", 1, {}, 2)); }); Value a2_14554 = get(q2_14550, NM(158), SITE(7688)); Value b_14555 = get(q2_14550, NM(166), SITE(7689));
Value word5_14557 = TX(705); Value ink2_14558 = TX(706); double y_14559 = 0.66; double x_14560 = (-0.4); double size2_14561 = 0.24;
(void)({ const Value t11974 = c2_14548; invoke(t11974, NM(35), SITE(7690), nullptr, uint32_t(0)); });
(void)({ const Value t11975 = c2_14548; ({ const Value t11976[] = {get(q2_14550, NM(129), SITE(7691))}; invoke(t11975, NM(121), SITE(7692), t11976, uint32_t(1)); }); });
if (equal(get(o_14549, NM(813), SITE(7693)), TX(707))) {
{
(void)f869(a2_14554, b_14555, 0.56, 0.94, TX(708), MISSING, al_14551, c2_14548, T6_14553);
(void)f869(a2_14554, b_14555, 0.47, 0.56, TX(709), MISSING, al_14551, c2_14548, T6_14553);
(void)f869(a2_14554, add(a2_14554, Value(0.5)), 0.56, 0.94, TX(709), MISSING, al_14551, c2_14548, T6_14553);
(void)f869(Value(1.15), b_14555, 0.9, 1.1, TX(708), MISSING, al_14551, c2_14548, T6_14553);
(void)(word5_14557 = TX(710));
}
} else {
if (equal(get(o_14549, NM(813), SITE(7694)), TX(711))) {
{
(void)f869(a2_14554, b_14555, 0.62, 0.8, TX(712), MISSING, al_14551, c2_14548, T6_14553);
(void)f869(a2_14554, b_14555, 0.53, 0.61, TX(713), MISSING, al_14551, c2_14548, T6_14553);
(void)(word5_14557 = TX(710));
(void)(ink2_14558 = TX(714));
(void)(size2_14561 = 0.19);
(void)(y_14559 = 0.83);
}
} else {
if (equal(get(o_14549, NM(813), SITE(7695)), TX(715))) {
{
(void)f869(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(716), MISSING, al_14551, c2_14548, T6_14553);
(void)(ink2_14558 = TX(717));
(void)(y_14559 = 0.64);
(void)(x_14560 = (-0.2));
}
} else {
if (equal(get(o_14549, NM(813), SITE(7696)), TX(718))) {
{
(void)f869(a2_14554, b_14555, 0.0, 0.74, TX(719), MISSING, al_14551, c2_14548, T6_14553);
(void)(ink2_14558 = TX(716));
(void)(y_14559 = 0.52);
(void)(x_14560 = (-0.3));
}
} else {
if (equal(get(o_14549, NM(813), SITE(7697)), TX(720))) {
{
(void)f869(a2_14554, b_14555, 0.66, 0.92, TX(712), MISSING, al_14551, c2_14548, T6_14553);
(void)f869(a2_14554, b_14555, 0.58, 0.66, TX(721), MISSING, al_14551, c2_14548, T6_14553);
(void)(y_14559 = 0.72);
}
} else {
if (equal(get(o_14549, NM(813), SITE(7698)), TX(722))) {
{
(void)f869(a2_14554, b_14555, 0.55, 0.79, TX(723), MISSING, al_14551, c2_14548, T6_14553);
(void)(word5_14557 = TX(724));
(void)(size2_14561 = 0.165);
(void)(y_14559 = 0.595);
(void)(x_14560 = 0.0);
}
} else {
if (equal(get(o_14549, NM(813), SITE(7699)), TX(725))) {
{
(void)f869(a2_14554, b_14555, 0.95, 2.0, TX(726), MISSING, al_14551, c2_14548, T6_14553);
(void)(y_14559 = 0.62);
(void)(x_14560 = (-0.2));
}
} else {
if (equal(get(o_14549, NM(813), SITE(7700)), TX(727))) {
{
(void)f869(a2_14554, b_14555, 0.52, 0.56, TX(728), MISSING, al_14551, c2_14548, T6_14553);
(void)(y_14559 = 0.66);
(void)(x_14560 = (-0.2));
}
} else {
if (equal(get(o_14549, NM(813), SITE(7701)), TX(729))) {
{
(void)f869(a2_14554, b_14555, 0.4, 0.6, TX(730), MISSING, al_14551, c2_14548, T6_14553);
(void)(word5_14557 = TX(731));
(void)(y_14559 = 0.7);
}
} else {
if (equal(get(o_14549, NM(813), SITE(7702)), TX(732))) {
{
(void)f869(a2_14554, b_14555, 0.56, 0.9, TX(733), MISSING, al_14551, c2_14548, T6_14553);
(void)(word5_14557 = TX(710));
(void)(ink2_14558 = TX(717));
(void)(y_14559 = 0.64);
}
} else {
if (equal(get(o_14549, NM(813), SITE(7703)), TX(734))) {
{
(void)f869(a2_14554, b_14555, 0.0, 0.7, TX(735), MISSING, al_14551, c2_14548, T6_14553);
(void)(y_14559 = 0.5);
}
} else {
if (equal(get(o_14549, NM(813), SITE(7704)), TX(736))) {
{
(void)f869(a2_14554, b_14555, 0.6, 0.74, TX(712), MISSING, al_14551, c2_14548, T6_14553);
(void)f869(a2_14554, b_14555, 0.52, 0.6, TX(713), MISSING, al_14551, c2_14548, T6_14553);
(void)(ink2_14558 = TX(714));
(void)(y_14559 = 0.78);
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
(void)({ const Value t11977 = c2_14548; invoke(t11977, NM(40), SITE(7705), nullptr, uint32_t(0)); });
(void)({ const Value t11978 = al_14551; set(c2_14548, NM(30), t11978, SITE(7706)); t11978; });
(void)({ const double t11979 = w_14552; set(c2_14548, NM(290), Value(t11979), SITE(7707)); t11979; });
(void)({ const Value t11980 = c2_14548; ({ const Value t11981[] = {get(q2_14550, NM(129), SITE(7708))}; invoke(t11980, NM(291), SITE(7709), t11981, uint32_t(1)); }); });
if (truthy(get(q2_14550, NM(146), SITE(7710)))) {
{
const Value t11982 = listOf(get(q2_14550, NM(146), SITE(7711))); Value x02_14569 = element(t11982, 0.0); Value x12_14570 = element(t11982, 1.0); Value h4_14571 = element(t11982, 2.0);
(void)({ const Value t11983 = c2_14548; invoke(t11983, NM(119), SITE(7712), nullptr, uint32_t(0)); });
(void)({ const Value t11984 = c2_14548; ({ const Value t11985[] = {x02_14569, Value((num(h4_14571) - 0.03)), Value((num(x12_14570) - num(x02_14569))), Value(0.12)}; invoke(t11984, NM(120), SITE(7713), t11985, uint32_t(4)); }); });
(void)({ const Value t11986 = TX(737); set(c2_14548, NM(27), t11986, SITE(7714)); t11986; });
(void)({ const Value t11987 = c2_14548; invoke(t11987, NM(204), SITE(7715), nullptr, uint32_t(0)); });
(void)({ const double t11988 = (w_14552 * 0.7); set(c2_14548, NM(290), Value(t11988), SITE(7716)); t11988; });
(void)({ const Value t11989 = c2_14548; invoke(t11989, NM(291), SITE(7717), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11990 = c2_14548; invoke(t11990, NM(35), SITE(7718), nullptr, uint32_t(0)); });
(void)({ const Value t11991 = c2_14548; ({ const Value t11992[] = {Value(x_14560), Value(y_14559)}; invoke(t11991, NM(187), SITE(7719), t11992, uint32_t(2)); }); });
(void)({ const Value t11993 = c2_14548; ({ const Value t11994[] = {get(o_14549, NM(370), SITE(7720)), Value((-1.0))}; invoke(t11993, NM(188), SITE(7721), t11994, uint32_t(2)); }); });
(void)({ const Value t11995 = glue({TX(738), Value(size2_14561), TX(739)}); set(c2_14548, NM(26), t11995, SITE(7722)); t11995; });
(void)({ const Value t11996 = TX(11); set(c2_14548, NM(31), t11996, SITE(7723)); t11996; });
(void)({ const Value t11998 = ({ const Value t11997[] = {ink2_14558}; call(T6_14553, undefined, t11997, uint32_t(1)); }); set(c2_14548, NM(27), t11998, SITE(7724)); t11998; });
(void)({ const double t11999 = (num(al_14551) * 0.95); set(c2_14548, NM(30), Value(t11999), SITE(7725)); t11999; });
(void)({ const Value t12000 = c2_14548; ({ const Value t12001[] = {word5_14557, Value(0.0), Value(0.0)}; invoke(t12000, NM(33), SITE(7726), t12001, uint32_t(3)); }); });
if (less(get(o_14549, NM(607), SITE(7727)), Value(0.3), 1)) {
{
(void)({ const double t12003 = ({ double t12002 = (num(al_14551) * 0.55); (t12002 * num(get(o_14549, NM(607), SITE(7728)))); }); set(c2_14548, NM(30), Value(t12003), SITE(7729)); t12003; });
(void)({ const Value t12004 = TX(740); set(c2_14548, NM(27), t12004, SITE(7730)); t12004; });
(void)({ const Value t12005 = c2_14548; ({ const Value t12006[] = {word5_14557, Value(0.0), Value(0.0)}; invoke(t12005, NM(33), SITE(7731), t12006, uint32_t(3)); }); });
}
}
(void)({ const Value t12007 = c2_14548; invoke(t12007, NM(40), SITE(7732), nullptr, uint32_t(0)); });
return undefined;
}
// at19 56992
Value f953(double q2_15273, double d_15274, Value hx7_15167, Value ls_15169, Value lc_15170, Value h4_15166) { 
return listed({({ Value t13548 = add(hx7_15167, Value((num(ls_15169) * q2_15273))); add(t13548, Value((num(lc_15170) * d_15274))); }), Value(({ Value t13549 = add(h4_15166, Value((num(lc_15170) * q2_15273))); (num(t13549) - (num(ls_15169) * d_15274)); }))});
}
// function 57014
Value w956(const Call& c) { (void)c;   const Value kit5_15186 = c.fn->held_()[0]; const Value o_15156 = c.fn->held_()[1]; const double R03_15199 = num(c.fn->held_()[2]); const Value skin4_15176 = c.fn->held_()[3]; const Value tint4_15161 = c.fn->held_()[4];   
return f961(kit5_15186, o_15156, R03_15199, skin4_15176, tint4_15161);
}
// bubble 57038
Value w960(const Call& c) { Globals& G = *now_; (void)c;     Value K2_15281 = c[0]; const Value t13559 = listOf(c[1]); Value X_15282 = element(t13559, 0.0); Value Y_15283 = element(t13559, 1.0); Value R6_15284 = c[2]; Value col_15285 = c[3]; Value n3_15286 = c[4]; Value dark5_15287 = c[5]; 
const Value t13560 = K2_15281; needObject(t13560); Value c2_15288 = get(t13560, NM(186), SITE(8840)); Value w_15289 = get(t13560, NM(4), SITE(8841)); bool big4_15290 = less(w_15289, Value(0.11), 0);
(void)({ const Value t13561 = c2_15288; invoke(t13561, NM(119), SITE(8842), nullptr, uint32_t(0)); });
(void)({ const Value t13562 = c2_15288; ({ const Value t13563[] = {Value((num(X_15282) - (num(R6_15284) * 0.62))), Value((num(Y_15283) - (num(R6_15284) * 0.86)))}; invoke(t13562, NM(326), SITE(8843), t13563, uint32_t(2)); }); });
(void)({ const Value t13564 = c2_15288; ({ const Value t13565[] = {add(X_15282, Value((num(R6_15284) * 0.56))), Value((num(Y_15283) - (num(R6_15284) * 0.9)))}; invoke(t13564, NM(276), SITE(8844), t13565, uint32_t(2)); }); });
(void)({ const Value t13566 = col_15285; set(c2_15288, NM(289), t13566, SITE(8845)); t13566; });
(void)({ const Value t13568 = ({ const Value t13567[] = {Value(0.05), Value((1.1 * num(w_15289)))}; call(G.max3_1845, undefined, t13567, uint32_t(2)); }); set(c2_15288, NM(290), t13568, SITE(8846)); t13568; });
(void)({ const Value t13569 = c2_15288; invoke(t13569, NM(291), SITE(8847), nullptr, uint32_t(0)); });
(void)({ const Value t13570 = c2_15288; invoke(t13570, NM(119), SITE(8848), nullptr, uint32_t(0)); });
(void)({ const Value t13571 = c2_15288; ({ const Value t13572[] = {X_15282, Y_15283, R6_15284, Value(0.0), Value(G.TAU16_1841)}; invoke(t13571, NM(275), SITE(8849), t13572, uint32_t(5)); }); });
(void)({ const Value t13575 = (truthy(dark5_15287) ? TX(781) : glue({TX(218), Value(double(i32((178.0 + (77.0 * num(n3_15286)))) | i32(0.0))), TX(1), Value(double(i32((214.0 + (14.0 * num(n3_15286)))) | i32(0.0))), TX(1), Value(double(i32((232.0 - (42.0 * num(n3_15286)))) | i32(0.0))), TX(1), ({ const Value t13573 = Value((0.15 + (0.16 * num(n3_15286)))); ({ const Value t13574[] = {Value(3.0)}; invoke(t13573, NM(437), SITE(8850), t13574, uint32_t(1)); }); }), TX(22)})); set(c2_15288, NM(27), t13575, SITE(8851)); t13575; });
(void)({ const Value t13576 = c2_15288; invoke(t13576, NM(204), SITE(8852), nullptr, uint32_t(0)); });
(void)({ const Value t13577 = TX(782); set(c2_15288, NM(289), t13577, SITE(8853)); t13577; });
(void)({ const Value t13579 = ({ const Value t13578[] = {Value(0.011), Value((0.8 * num(w_15289)))}; call(G.max3_1845, undefined, t13578, uint32_t(2)); }); set(c2_15288, NM(290), t13579, SITE(8854)); t13579; });
(void)({ const Value t13580 = c2_15288; invoke(t13580, NM(291), SITE(8855), nullptr, uint32_t(0)); });
if (big4_15290) {
{
(void)({ const Value t13581 = c2_15288; invoke(t13581, NM(119), SITE(8856), nullptr, uint32_t(0)); });
(void)({ const Value t13582 = c2_15288; ({ const Value t13583[] = {X_15282, Y_15283, Value((num(R6_15284) * 0.8)), Value(1.75), Value(2.65)}; invoke(t13582, NM(275), SITE(8857), t13583, uint32_t(5)); }); });
(void)({ const Value t13584 = TX(783); set(c2_15288, NM(289), t13584, SITE(8858)); t13584; });
(void)({ const Value t13586 = ({ const Value t13585[] = {Value(0.018), Value((0.9 * num(w_15289)))}; call(G.max3_1845, undefined, t13585, uint32_t(2)); }); set(c2_15288, NM(290), t13586, SITE(8859)); t13586; });
(void)({ const Value t13587 = c2_15288; invoke(t13587, NM(291), SITE(8860), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// straw3 57291
Value f966(Value a2_15346, Value b_15347, Value S44_15325, Value tint4_15320, Value c2_15317, Value w_15318, Value line10_15321) { Globals& G = *now_; 
Value p_15348 = listed({add(element(S44_15325, 0.0), Value(0.13)), add(element(S44_15325, 1.0), Value(0.1))}); Value d_15349 = ({ const Value t13847[] = {Value((num(element(p_15348, 0.0)) - num(a2_15346))), Value((num(element(p_15348, 1.0)) - num(b_15347)))}; call(G.hypot2_1848, undefined, t13847, uint32_t(2)); });
if (less(d_15349, Value(0.36), 1)) {
{
(void)({ Value t13849 = listed({listed({a2_15346, b_15347}), listed({add(a2_15346, Value(0.02)), add(b_15347, Value(0.1))})}); f964(t13849, 0.014, ({ const Value t13848[] = {TX(798)}; call(tint4_15320, undefined, t13848, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
return undefined;
}
}
(void)({ const Value t13851 = ({ const Value t13850[] = {TX(798)}; call(tint4_15320, undefined, t13850, uint32_t(1)); }); set(c2_15317, NM(289), t13851, SITE(9072)); t13851; });
(void)({ const Value t13853 = ({ const Value t13852[] = {Value(0.014), Value((0.9 * num(w_15318)))}; call(G.max3_1845, undefined, t13852, uint32_t(2)); }); set(c2_15317, NM(290), t13853, SITE(9073)); t13853; });
(void)({ const Value t13854 = c2_15317; invoke(t13854, NM(119), SITE(9074), nullptr, uint32_t(0)); });
(void)({ const Value t13855 = c2_15317; ({ const Value t13856[] = {a2_15346, b_15347}; invoke(t13855, NM(326), SITE(9075), t13856, uint32_t(2)); }); });
(void)({ const Value t13857 = c2_15317; ({ const Value t13858[] = {add(a2_15346, Value(0.01)), add(b_15347, Value(0.09)), element(p_15348, 0.0), element(p_15348, 1.0)}; invoke(t13857, NM(327), SITE(9076), t13858, uint32_t(4)); }); });
(void)({ const Value t13859 = c2_15317; invoke(t13859, NM(291), SITE(9077), nullptr, uint32_t(0)); });
return undefined;
}
// hose 57438
Value w997(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value c2_15317 = c.fn->held_()[3]; const Value w_15318 = c.fn->held_()[4]; const Value time_15327 = c.fn->held_()[5]; const Value line10_15321 = c.fn->held_()[6];   
(void)({ Value t14015 = listed({listed({Value((num(x_15328) - 0.4)), Value(0.02)}), listed({Value((num(x_15328) - 0.2)), Value((num(y_15329) - 0.4))}), listed({x_15328, y_15329}), listed({add(x_15328, Value(0.1)), add(y_15329, Value(0.04))})}); f964(t14015, 0.035, ({ const Value t14014[] = {TX(831)}; call(tint4_15320, undefined, t14014, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ const Value t14017 = ({ const Value t14016[] = {TX(805)}; call(tint4_15320, undefined, t14016, uint32_t(1)); }); set(c2_15317, NM(289), t14017, SITE(9119)); t14017; });
(void)({ const Value t14019 = ({ const Value t14018[] = {Value(0.02), Value((0.9 * num(w_15318)))}; call(G.max3_1845, undefined, t14018, uint32_t(2)); }); set(c2_15317, NM(290), t14019, SITE(9120)); t14019; });
(void)({ const Value t14020 = c2_15317; invoke(t14020, NM(119), SITE(9121), nullptr, uint32_t(0)); });
{ double i_15363 = 0.0;
for (; (i_15363 < 6.0); (i_15363 = (i_15363 + 1.0))) {
{
Value u_15364 = f417(time_15327, 2.2, i_15363, Value(6.0), undefined); Value X_15365 = ({ Value t14022 = add(x_15328, Value(0.12)); add(t14022, Value((num(u_15364) * 1.3))); }); double Y_15366 = ({ Value t14024 = ({ Value t14023 = add(y_15329, Value(0.05)); add(t14023, Value((num(u_15364) * 0.25))); }); (num(t14024) - ((num(u_15364) * num(u_15364)) * 0.8)); });
(void)({ const Value t14025 = c2_15317; ({ const Value t14026[] = {X_15365, Value(Y_15366)}; invoke(t14025, NM(326), SITE(9122), t14026, uint32_t(2)); }); });
(void)({ const Value t14027 = c2_15317; ({ const Value t14028[] = {add(X_15365, Value(0.1)), Value((Y_15366 - 0.02))}; invoke(t14027, NM(276), SITE(9123), t14028, uint32_t(2)); }); });
}
} }
(void)({ const Value t14029 = c2_15317; invoke(t14029, NM(291), SITE(9124), nullptr, uint32_t(0)); });
return undefined;
}
// function 58293
Value w1075(const Call& c) { (void)c;     Value l_15627 = c[0]; 
return get(l_15627, NM(57), SITE(9619));
}
// function 59609
Value w1114(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_15956 = c.fn->held_()[0];  Value h4_15965 = c[0]; 
return ({ const Value t16651[] = {base11_15956, h4_15965, Value(0.75)}; call(G.blend3_1878, undefined, t16651, uint32_t(3)); });
}
// near15 62442
Value f1223(Value X_16808, Value i_16785) { Globals& G = *now_; 
return ({ const Value t19052[] = {Value((num(X_16808) - num(get(i_16785, NM(103), SITE(12097)))))}; call(G.tarmac_2010, undefined, t19052, uint32_t(1)); });
}
Value w1223(const Call& c) { (void)c; const Value i_16785 = c.fn->held_()[0]; return Value(f1223(c[0], i_16785)); }
// stay 63328
Value f1280(Value key7_17114, Value z_17115, double x02_17116, Value x12_17117, double up6_17118, Value draw5_17119, double side8_17120, Value box11_17098, Value out10_17099, Value c2_17090, Value K2_17088, Value i_17089, Value ink2_17097) { if (missing(side8_17120)) side8_17120 = 0.5; 
Value B14_17121 = ({ const Value t19683[] = {z_17115}; call(box11_17098, undefined, t19683, uint32_t(1)); }); double x_17122 = (num(add(Value(x02_17116), x12_17117)) / 2.0); double w_17123 = (((num(x12_17117) - x02_17116) / 2.0) + side8_17120);
if (truthy(({ const Value t19684 = B14_17121; ({ const Value t19685[] = {Value((x02_17116 - side8_17120)), add(x12_17117, Value(side8_17120))}; invoke(t19684, NM(1090), SITE(12540), t19685, uint32_t(2)); }); }))) {
(void)({ const Value t19686 = out10_17099; ({ const Value t19687[] = {listed({z_17115, Value(function(w1281, "", 0, {c2_17090, K2_17088, i_17089, key7_17114, B14_17121, Value(x_17122), Value(w_17123), Value(up6_17118), draw5_17119, ink2_17097, z_17115}, 2))})}; invoke(t19686, NM(2), SITE(12541), t19687, uint32_t(1)); }); });
}
return undefined;
}
// function 63427
Value w1308(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_17190 = c.fn->held_()[0]; const Value X_17198 = c.fn->held_()[1]; const double T6_17195 = num(c.fn->held_()[2]); const Value Y_17199 = c.fn->held_()[3];  const Value t19914 = listOf(c[0]); Value a2_17222 = element(t19914, 0.0); Value b_17223 = element(t19914, 1.0); Value e_17224 = element(t19914, 2.0); Value f3_17225 = element(t19914, 3.0); Value deep4_17226 = element(t19914, 4.0); Value j_17227 = c[1]; 
if (less(deep4_17226, Value(2.0), 1)) {
return undefined;
}
{ double v_17228 = 0.0;
for (; (v_17228 < 5.0); (v_17228 = (v_17228 + 1.0))) {
{
double u_17229 = (0.25 + (0.75 * num(({ const Value t19916[] = {j_17227, Value(v_17228), Value(5.0)}; call(G.hash_268, undefined, t19916, uint32_t(3)); })))); double A3_17230 = ({ double t19920 = ({ double t19917 = (num(f3_17225) - num(b_17223)); std::atan2(t19917, (num(e_17224) - num(a2_17222))); }); (t19920 + ({ double t19919 = (truthy(double(i32(v_17228) & i32(1.0))) ? 1.0 : (-1.0)); (t19919 * (0.35 + (0.5 * num(({ const Value t19918[] = {j_17227, Value(v_17228), Value(6.0)}; call(G.hash_268, undefined, t19918, uint32_t(3)); }))))); })); }); double R6_17231 = (0.035 + (0.045 * num(({ const Value t19921[] = {j_17227, Value(v_17228), Value(7.0)}; call(G.hash_268, undefined, t19921, uint32_t(3)); })))); Value p_17232 = add(a2_17222, Value(((num(e_17224) - num(a2_17222)) * u_17229))); Value w2_17233 = add(b_17223, Value(((num(f3_17225) - num(b_17223)) * u_17229)));
(void)({ const Value t19922 = c2_17190; ({ const Value t19923[] = {add(X_17198, Value((num(p_17232) * T6_17195))), Value((num(Y_17199) - (num(w2_17233) * T6_17195)))}; invoke(t19922, NM(326), SITE(12681), t19923, uint32_t(2)); }); });
(void)({ const Value t19924 = c2_17190; ({ const Value t19925[] = {add(X_17198, Value((num(add(p_17232, Value((std::cos(A3_17230) * R6_17231)))) * T6_17195))), Value((num(Y_17199) - (num(add(w2_17233, Value((std::sin(A3_17230) * R6_17231)))) * T6_17195)))}; invoke(t19924, NM(276), SITE(12682), t19925, uint32_t(2)); }); });
}
} }
return undefined;
}
// house 63500
Value f1311(Value K2_17241, Value B14_17242, Value look7_17243, Value P15_17244, Value warm16_17245, Value i_17246) { Globals& G = *now_; 
const Value t19938 = K2_17241; needObject(t19938); Value c2_17247 = get(t19938, NM(186), SITE(12690)); const Value t19939 = G.WC_2107; needObject(t19939); Value a2_17248 = get(t19939, NM(60), SITE(12691)); Value b_17249 = get(t19939, NM(129), SITE(12692)); double w_17250 = (num(b_17249) - num(a2_17248)); Value m3_17251 = get(B14_17242, NM(302), SITE(12693));
(void)({ const Value t19940 = B14_17242; ({ const Value t19941[] = {a2_17248, Value(0.0), Value(w_17250), Value(2.7), ({ const Value t19942[] = {get(look7_17243, NM(621), SITE(12694))}; call(P15_17244, undefined, t19942, uint32_t(1)); })}; invoke(t19940, NM(120), SITE(12695), t19941, uint32_t(5)); }); });
if (!equal(get(look7_17243, NM(83), SITE(12696)), TX(606))) {
(void)({ const Value t19943 = B14_17242; ({ const Value t19944[] = {a2_17248, Value(0.0), Value(w_17250), Value(0.5), ({ const Value t19945[] = {({ const Value t19946 = get(look7_17243, NM(621), SITE(12697)); ({ const Value t19947[] = {Value(function(w1312, "", 1, {}, 2))}; invoke(t19946, NM(16), SITE(12698), t19947, uint32_t(1)); }); })}; call(P15_17244, undefined, t19945, uint32_t(1)); }), Value(false)}; invoke(t19943, NM(120), SITE(12699), t19944, uint32_t(6)); }); });
}
if (truthy(get(look7_17243, NM(1104), SITE(12700)))) {
(void)({ const Value t19948 = B14_17242; ({ const Value t19949[] = {({ const Value t19950 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t19951[] = {Value(function(w1313, "", 1, {a2_17248, b_17249}, 2))}; invoke(t19950, NM(16), SITE(12701), t19951, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t19948, NM(210), SITE(12702), t19949, uint32_t(3)); }); });
}
for (Walk t19952(listed({listed({Value((num(get(G.WC_2107, NM(1073), SITE(12703))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_2107, NM(1073), SITE(12704)), Value(1.6)), Value(1.0)})})); t19952.next();) { const Value t19953 = listOf(t19952.now()); Value x_17255 = element(t19953, 0.0); Value who3_17256 = element(t19953, 1.0);
{
(void)({ const Value t19954 = B14_17242; ({ const Value t19955[] = {x_17255, Value(0.0), Value(1.0), Value(2.1), ({ const Value t19956[] = {(truthy(who3_17256) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P15_17244, undefined, t19956, uint32_t(1)); })}; invoke(t19954, NM(120), SITE(12705), t19955, uint32_t(5)); }); });
(void)({ const Value t19957 = B14_17242; ({ const Value t19958[] = {add(x_17255, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t19959 = K2_17241; ({ const Value t19960[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t19959, NM(555), SITE(12706), t19960, uint32_t(2)); }); })}; invoke(t19957, NM(349), SITE(12707), t19958, uint32_t(4)); }); });
(void)({ const Value t19961 = B14_17242; ({ const Value t19962[] = {(truthy(who3_17256) ? listed({listed({add(x_17255, Value(0.5)), Value(1.64)}), listed({add(x_17255, Value(0.34)), Value(1.3)}), listed({add(x_17255, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_17255, Value(0.38)), Value(1.62)}), listed({add(x_17255, Value(0.62)), Value(1.62)}), listed({add(x_17255, Value(0.57)), Value(1.3)}), listed({add(x_17255, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t19961, NM(581), SITE(12708), t19962, uint32_t(3)); }); });
(void)({ const Value t19963 = B14_17242; ({ const Value t19964[] = {add(x_17255, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t19965 = K2_17241; ({ const Value t19966[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t19965, NM(555), SITE(12709), t19966, uint32_t(2)); }); })}; invoke(t19963, NM(349), SITE(12710), t19964, uint32_t(4)); }); });
}
}
for (Walk t19967(listed({add(a2_17248, Value(0.3)), Value((num(b_17249) - 1.0))})); t19967.next();) { Value x_17257 = t19967.now();
{
(void)({ const Value t19968 = B14_17242; ({ const Value t19969[] = {x_17257, Value(1.85), Value(0.7), Value(0.42), call(warm16_17245, undefined, nullptr, uint32_t(0))}; invoke(t19968, NM(120), SITE(12711), t19969, uint32_t(5)); }); });
(void)({ const Value t19970 = B14_17242; ({ const Value t19971[] = {listed({listed({listed({add(x_17257, Value(0.35)), Value(1.85)}), listed({add(x_17257, Value(0.35)), Value(2.27)})})})}; invoke(t19970, NM(210), SITE(12712), t19971, uint32_t(1)); }); });
}
}
(void)({ const Value t19972[] = {B14_17242, look7_17243, P15_17244, a2_17248, b_17249, Value(2.7), Value(1.15)}; call(G.lid4_2123, undefined, t19972, uint32_t(7)); });
(void)({ const Value t19973 = B14_17242; ({ const Value t19974[] = {Value((num(add(a2_17248, Value((w_17250 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t19975 = K2_17241; ({ const Value t19976[] = {({ const Value t19977[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P15_17244, undefined, t19977, uint32_t(1)); })}; invoke(t19975, NM(555), SITE(12713), t19976, uint32_t(1)); }); })}; invoke(t19973, NM(120), SITE(12714), t19974, uint32_t(5)); }); });
Value wc2_17252 = ({ const Value t19979 = ({ const Value t19978[] = {get(K2_17241, NM(500), SITE(12715)), get(i_17246, NM(103), SITE(12716)), TX(1111)}; call(G.wordAt_998, undefined, t19978, uint32_t(3)); }); truthy(t19979) ? t19979 : get(look7_17243, NM(653), SITE(12717)); });
(void)({ const Value t19980 = B14_17242; ({ const Value t19981[] = {wc2_17252, add(a2_17248, Value((w_17250 / 2.0))), Value(2.35), ({ const Value t19982[] = {wc2_17252, Value(2.0), Value(0.27)}; call(G.fitOf_1007, undefined, t19982, uint32_t(3)); }), ({ const Value t19983 = K2_17241; ({ const Value t19984[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t19983, NM(555), SITE(12718), t19984, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t19980, NM(39), SITE(12719), t19981, uint32_t(7)); }); });
(void)({ const Value t19985 = B14_17242; ({ const Value t19986[] = {add(b_17249, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t19987[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_17244, undefined, t19987, uint32_t(1)); })}; invoke(t19985, NM(120), SITE(12720), t19986, uint32_t(5)); }); });
(void)({ const Value t19988 = B14_17242; ({ const Value t19989[] = {listed({listed({listed({add(b_17249, Value(0.35)), Value(0.72)}), listed({add(b_17249, Value(0.35)), Value(0.94)}), listed({add(b_17249, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_17251)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t19988, NM(210), SITE(12721), t19989, uint32_t(4)); }); });
if (less(get(get(K2_17241, NM(207), SITE(12722)), NM(65), SITE(12723)), Value(0.01), 1)) {
{
Value X_17258 = ({ const Value t19990 = B14_17242; ({ const Value t19991[] = {add(get(G.WC_2107, NM(1073), SITE(12724)), Value(0.8))}; invoke(t19990, NM(477), SITE(12725), t19991, uint32_t(1)); }); }); Value Y_17259 = ({ const Value t19992 = B14_17242; ({ const Value t19993[] = {Value(2.3), get(G.WC_2107, NM(1073), SITE(12726))}; invoke(t19992, NM(560), SITE(12727), t19993, uint32_t(2)); }); }); Value g_17260 = ({ const Value t19994 = c2_17247; ({ const Value t19995[] = {X_17258, Y_17259, Value(0.0), X_17258, Y_17259, Value((3.4 * num(m3_17251)))}; invoke(t19994, NM(44), SITE(12728), t19995, uint32_t(6)); }); });
(void)({ const Value t19996 = g_17260; ({ const Value t19997[] = {Value(0.0), ({ const Value t19998 = K2_17241; ({ const Value t19999[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K2_17241, NM(207), SITE(12729)), NM(65), SITE(12730)))))}; invoke(t19998, NM(555), SITE(12731), t19999, uint32_t(2)); }); })}; invoke(t19996, NM(45), SITE(12732), t19997, uint32_t(2)); }); });
(void)({ const Value t20000 = g_17260; ({ const Value t20001[] = {Value(1.0), ({ const Value t20002 = K2_17241; ({ const Value t20003[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t20002, NM(555), SITE(12733), t20003, uint32_t(2)); }); })}; invoke(t20000, NM(45), SITE(12734), t20001, uint32_t(2)); }); });
(void)({ const Value t20004 = g_17260; set(c2_17247, NM(27), t20004, SITE(12735)); t20004; });
(void)({ const Value t20005 = c2_17247; ({ const Value t20006[] = {Value((num(X_17258) - (3.4 * num(m3_17251)))), Value((num(Y_17259) - (3.4 * num(m3_17251)))), Value((6.8 * num(m3_17251))), Value((6.8 * num(m3_17251)))}; invoke(t20005, NM(46), SITE(12736), t20006, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1311(const Call& c) { (void)c;  return Value(f1311(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 63851
Value w1328(const Call& c) { (void)c;   const Value S44_17331 = c.fn->held_()[0];  Value a2_17337 = c[0]; Value i_17338 = c[1]; 
return ({ const Value t20419 = a2_17337; ({ const Value t20420[] = {Value(({ Value t20421 = add(get(S44_17331, NM(7), SITE(12883)), Value(2.4)); (num(t20421) - (num(i_17338) * 1.5)); })), get(a2_17337, NM(493), SITE(12884)), made(SHAPE(270), {Value(0.95)})}; invoke(t20419, NM(1127), SITE(12885), t20420, uint32_t(3)); }); });
}
// function 64228
Value w1400(const Call& c) { (void)c;   const Value S44_17478 = c.fn->held_()[0];  Value b_17481 = c[0]; Value i_17482 = c[1]; 
return ({ const Value t21249 = b_17481; ({ const Value t21250[] = {({ Value t21251 = add(get(S44_17478, NM(7), SITE(13424)), Value(1.2)); add(t21251, Value((num(i_17482) * 0.7))); }), get(S44_17478, NM(493), SITE(13425)), made(SHAPE(281), {Value(true)})}; invoke(t21249, NM(1127), SITE(13426), t21250, uint32_t(3)); }); });
}
// function 64318
static Sleeper g1412(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17502 = c[0]; 
Value s2_17503 = ({ const Value t21418 = S44_17502; ({ const Value t21419[] = {TX(13), TX(9)}; invoke(t21418, NM(1128), SITE(13546), t21419, uint32_t(2)); }); }); Value a2_17504 = ({ const Value t21420 = S44_17502; ({ const Value t21421[] = {TX(1165), s2_17503}; invoke(t21420, NM(1129), SITE(13547), t21421, uint32_t(2)); }); }); Value b_17505 = ({ const Value t21422 = S44_17502; ({ const Value t21423[] = {TX(1457), get(a2_17504, NM(7), SITE(13548)), Value((num(get(S44_17502, NM(493), SITE(13549))) - 0.02))}; invoke(t21422, NM(411), SITE(13550), t21423, uint32_t(3)); }); }); double d_17506 = (equal(s2_17503, TX(13)) ? 1.0 : (-1.0));
(void)({ const Value t21425 = ({ const Value t21424 = TX(1458); set(a2_17504, NM(723), t21424, SITE(13551)); t21424; }); set(a2_17504, NM(361), t21425, SITE(13552)); t21425; });
(void)({ const double t21426 = 0.12; set(a2_17504, NM(145), Value(t21426), SITE(13553)); t21426; });
(void)({ const Value t21427 = S44_17502; ({ const Value t21428[] = {TX(1458), Value((-20.0)), a2_17504}; invoke(t21427, NM(1113), SITE(13554), t21428, uint32_t(3)); }); });
Value roll5_17507 = Value(function(w1413, "roll5", 1, {a2_17504, Value(d_17506), S44_17502, b_17505}, 0));
(void)(co_await Each{({ const Value t21429[] = {get(S44_17502, NM(7), SITE(13555))}; call(roll5_17507, undefined, t21429, uint32_t(1)); })});
double t_17508 = 0.0;
Value good2_17509 = ({ const Value t21430 = S44_17502; ({ const Value t21431[] = {Value(0.65)}; invoke(t21430, NM(124), SITE(13556), t21431, uint32_t(1)); }); });
while ((t_17508 < 1.0)) {
{
(void)(t_17508 = ({ double t21432 = t_17508; (t21432 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t21433 = a2_17504; const Value t21435 = get(t21433, NM(7), SITE(13557)); const Value t21436 = add(t21435, Value((d_17506 * 0.035))); set(t21433, NM(7), t21436, SITE(13558)); t21436; });
(void)({ const Value t21437 = get(a2_17504, NM(7), SITE(13559)); set(b_17505, NM(7), t21437, SITE(13560)); t21437; });
(void)({ const double t21439 = (0.12 + ({ double t21438 = (2.2 * t_17508); (t21438 * (1.0 - t_17508)); })); set(a2_17504, NM(145), Value(t21439), SITE(13561)); t21439; });
(void)({ const double t21441 = Jmax(0.0, ({ double t21440 = (1.9 * t_17508); (t21440 * (1.0 - t_17508)); })); set(b_17505, NM(145), Value(t21441), SITE(13562)); t21441; });
}
}
(void)({ const double t21442 = 0.0; set(b_17505, NM(145), Value(t21442), SITE(13563)); t21442; });
(void)({ const double t21443 = 0.12; set(a2_17504, NM(145), Value(t21443), SITE(13564)); t21443; });
if (!truthy(good2_17509)) {
{
(void)({ const double t21444 = 0.0; set(a2_17504, NM(145), Value(t21444), SITE(13565)); t21444; });
(void)({ const double t21445 = 0.0; set(a2_17504, NM(723), Value(t21445), SITE(13566)); t21445; });
(void)({ const Value t21446 = S44_17502; ({ const Value t21447[] = {TX(1421), Value((-14.0)), a2_17504}; invoke(t21446, NM(1113), SITE(13567), t21447, uint32_t(3)); }); });
(void)({ const Value t21448 = b_17505; const Value t21450 = get(t21448, NM(7), SITE(13568)); const Value t21451 = add(t21450, Value((d_17506 * 1.5))); set(t21448, NM(7), t21451, SITE(13569)); t21451; });
(void)(co_await Each{({ const Value t21452 = a2_17504; ({ const Value t21453[] = {TX(1459), Value(2.2)}; invoke(t21452, NM(1131), SITE(13570), t21453, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21454 = a2_17504; ({ const Value t21455[] = {TX(1133), Value(2.0)}; invoke(t21454, NM(1131), SITE(13571), t21455, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21456 = a2_17504; ({ const Value t21457[] = {get(b_17505, NM(7), SITE(13572)), get(S44_17502, NM(493), SITE(13573))}; invoke(t21456, NM(1127), SITE(13574), t21457, uint32_t(2)); }); })});
(void)({ const double t21458 = 0.12; set(a2_17504, NM(145), Value(t21458), SITE(13575)); t21458; });
(void)({ const Value t21460 = ({ const Value t21459 = TX(1458); set(a2_17504, NM(723), t21459, SITE(13576)); t21459; }); set(a2_17504, NM(361), t21460, SITE(13577)); t21460; });
}
} else {
if (truthy(({ const Value t21461 = S44_17502; ({ const Value t21462[] = {Value(0.4)}; invoke(t21461, NM(124), SITE(13578), t21462, uint32_t(1)); }); }))) {
(void)({ const Value t21463 = S44_17502; ({ const Value t21464[] = {TX(1236), Value((-22.0)), a2_17504}; invoke(t21463, NM(1113), SITE(13579), t21464, uint32_t(3)); }); });
}
}
(void)({ const Value t21465 = S44_17502; ({ const Value t21466[] = {TX(1458), Value((-20.0)), a2_17504}; invoke(t21465, NM(1113), SITE(13580), t21466, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21467[] = {((d_17506 > 0.0) ? add(element(get(S44_17502, NM(603), SITE(13581)), 1.0), Value(2.0)) : Value((num(element(get(S44_17502, NM(603), SITE(13582)), 0.0)) - 2.0)))}; call(roll5_17507, undefined, t21467, uint32_t(1)); })});
co_return undefined;
}
Value w1412(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1412(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64375
Value w1421(const Call& c) { (void)c;     Value a2_17525 = c[0]; 
return ({ const Value t21523 = a2_17525; ({ const Value t21524[] = {Value(1.0)}; invoke(t21523, NM(143), SITE(13626), t21524, uint32_t(1)); }); });
}
// moonhop 64795
static Sleeper g1496(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17676 = c[0]; Value a2_17677 = c[1]; Value x_17678 = c[2]; 
double d_17679 = (less(x_17678, get(a2_17677, NM(7), SITE(14284)), 1) ? 1.0 : (-1.0));
(void)({ const double t22450 = d_17679; set(a2_17677, NM(370), Value(t22450), SITE(14285)); t22450; });
while ((((num(x_17678) - num(get(a2_17677, NM(7), SITE(14286)))) * d_17679) > 0.0)) {
{
{ double n3_17681 = 0.0;
for (; truthy(({ const bool t22454 = (n3_17681 < 600.0); !t22454 ? Value(t22454) : ({ const Value t22452 = get(S44_17676, NM(1083), SITE(14287)); ({ const Value t22453[] = {add(get(a2_17677, NM(7), SITE(14288)), Value((d_17679 * 1.7))), get(a2_17677, NM(493), SITE(14289)), get(a2_17677, NM(7), SITE(14290)), get(a2_17677, NM(493), SITE(14291))}; invoke(t22452, NM(1147), SITE(14292), t22453, uint32_t(4)); }); }); })); (n3_17681 = (n3_17681 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_17680 = 0.0;
(void)({ const Value t22455 = TX(1404); set(a2_17677, NM(361), t22455, SITE(14293)); t22455; });
while ((t_17680 < 1.0)) {
{
Value dt_17682 = (co_await Rest{undefined});
(void)(t_17680 = ({ double t22456 = t_17680; (t22456 + (num(dt_17682) / 1.5)); }));
(void)({ const Value t22457 = a2_17677; const Value t22459 = get(t22457, NM(7), SITE(14294)); const Value t22460 = add(t22459, Value(((d_17679 * 0.9) * num(dt_17682)))); set(t22457, NM(7), t22460, SITE(14295)); t22460; });
(void)({ const double t22462 = ({ double t22461 = (3.0 * t_17680); (t22461 * (1.0 - t_17680)); }); set(a2_17677, NM(145), Value(t22462), SITE(14296)); t22462; });
}
}
(void)({ const double t22463 = 0.0; set(a2_17677, NM(145), Value(t22463), SITE(14297)); t22463; });
(void)({ const Value t22464 = TX(500); set(a2_17677, NM(361), t22464, SITE(14298)); t22464; });
(void)(co_await Each{({ const Value t22465 = S44_17676; ({ const Value t22466[] = {Value(0.25)}; invoke(t22465, NM(1069), SITE(14299), t22466, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1496(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1496(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66035
Value w1642(const Call& c) { (void)c;   const Value S44_18004 = c.fn->held_()[0];  Value a2_18009 = c[0]; Value i_18010 = c[1]; 
return ({ const Value t25185 = a2_18009; ({ const Value t25186[] = {add(add(get(S44_18004, NM(7), SITE(16149)), Value(2.0)), i_18010), get(S44_18004, NM(493), SITE(16150))}; invoke(t25185, NM(1127), SITE(16151), t25186, uint32_t(2)); }); });
}
// function 66171
Value w1662(const Call& c) { (void)c;   const Value b_18046 = c.fn->held_()[0]; const Value z_18043 = c.fn->held_()[1];  Value q2_18050 = c[0]; Value i_18051 = c[1]; 
return ({ const Value t25446 = q2_18050; ({ const Value t25447[] = {({ Value t25448 = add(get(b_18046, NM(7), SITE(16324)), Value(0.7)); add(t25448, Value((num(i_18051) * 0.8))); }), z_18043}; invoke(t25446, NM(1127), SITE(16325), t25447, uint32_t(2)); }); });
}
// function 66538
Value w1704(const Call& c) { (void)c;   const Value S44_18163 = c.fn->held_()[0];  Value dx_18165 = c[0]; Value i_18166 = c[1]; 
Value a2_18167 = ({ const Value t26119 = S44_18163; ({ const Value t26120[] = {({ const Value t26121 = S44_18163; ({ const Value t26122[] = {TX(53), TX(1118), TX(1118)}; invoke(t26121, NM(1128), SITE(16715), t26122, uint32_t(3)); }); }), TX(13)}; invoke(t26119, NM(1129), SITE(16716), t26120, uint32_t(2)); }); });
(void)({ const Value t26123 = a2_18167; const Value t26125 = get(t26123, NM(7), SITE(16717)); const double t26126 = (num(t26125) - (num(i_18166) * 0.8)); set(t26123, NM(7), Value(t26126), SITE(16718)); t26126; });
(void)({ const Value t26127 = add(get(S44_18163, NM(7), SITE(16719)), dx_18165); set(a2_18167, NM(428), t26127, SITE(16720)); t26127; });
return a2_18167;
}
// function 66544
Value w1705(const Call& c) { (void)c;   const Value S44_18163 = c.fn->held_()[0];  Value a2_18168 = c[0]; 
return ({ const Value t26128 = a2_18168; ({ const Value t26129[] = {get(a2_18168, NM(428), SITE(16721)), get(S44_18163, NM(493), SITE(16722))}; invoke(t26128, NM(1127), SITE(16723), t26129, uint32_t(2)); }); });
}
// function 69045
Value w1864(const Call& c) { (void)c;     Value a2_18679 = c[0]; 
return ({ const Value t29305 = a2_18679; ({ const Value t29306[] = {TX(499), Value(4.0)}; invoke(t29305, NM(1131), SITE(18806), t29306, uint32_t(2)); }); });
}
// function 69057
Value w1865(const Call& c) { (void)c;     Value a2_18682 = c[0]; 
return ({ const Value t29307 = a2_18682; ({ const Value t29308[] = {TX(1179), Value(2.0)}; invoke(t29307, NM(1131), SITE(18807), t29308, uint32_t(2)); }); });
}
// mean 73521
double f1975(double i_19665, double j_19666, double r__19618, Value Q6_19617) { Globals& G = *now_; 
double a3_19667 = Jmax(0.0, (i_19665 - r__19618)); double b_19668 = Jmin(G.GW_2292, ((i_19665 + r__19618) + 1.0)); double e_19669 = Jmax(0.0, (j_19666 - r__19618)); double g_19670 = Jmin(G.GH_2293, ((j_19666 + r__19618) + 1.0)); double W_2_19671 = (G.GW_2292 + 1.0);
return (num(({ double t31655 = ({ double t31654 = ({ Value t31653 = element(Q6_19617, ((g_19670 * W_2_19671) + b_19668)); (num(t31653) - num(element(Q6_19617, ((e_19669 * W_2_19671) + b_19668)))); }); (t31654 - num(element(Q6_19617, ((g_19670 * W_2_19671) + a3_19667)))); }); add(Value(t31655), element(Q6_19617, ((e_19669 * W_2_19671) + a3_19667))); })) / ((b_19668 - a3_19667) * (g_19670 - e_19669)));
}
// band7 78943
Value f2066(Value Yb_20572, Value thick_20573, Value paint4_20574, Value c2_20532, Value pts3_20541, Value m3_20543) { 
(void)({ const Value t33486 = c2_20532; invoke(t33486, NM(119), SITE(21543), nullptr, uint32_t(0)); });
(void)({ const Value t33487 = pts3_20541; ({ const Value t33488[] = {Value(function(w2067, "", 2, {c2_20532, Yb_20572}, 2))}; invoke(t33487, NM(21), SITE(21544), t33488, uint32_t(1)); }); });
{ Value i_20577 = lengthOf(pts3_20541, SITE(21545));
for (; truthy(({ const double t33490 = num(i_20577); i_20577 = Value((t33490 - 1.0)); t33490; })); ) {
(void)({ const Value t33491 = c2_20532; ({ const Value t33492[] = {element(element(pts3_20541, i_20577), 0.0), ({ Value t33495 = ({ const Value t33493[] = {element(pts3_20541, i_20577)}; call(Yb_20572, undefined, t33493, uint32_t(1)); }); add(t33495, Value((num(({ const Value t33494[] = {element(element(pts3_20541, i_20577), 3.0)}; call(thick_20573, undefined, t33494, uint32_t(1)); })) * num(m3_20543)))); })}; invoke(t33491, NM(276), SITE(21546), t33492, uint32_t(2)); }); });
} }
(void)({ const Value t33496 = c2_20532; invoke(t33496, NM(277), SITE(21547), nullptr, uint32_t(0)); });
(void)({ const Value t33497 = paint4_20574; set(c2_20532, NM(27), t33497, SITE(21548)); t33497; });
(void)({ const Value t33498 = c2_20532; invoke(t33498, NM(204), SITE(21549), nullptr, uint32_t(0)); });
return undefined;
}
// wide4 79764
Value f2128(Value open11_20963, double sm_20964, Value c2_20922, Value PX_20923, Value PY_20924, Value H7_20932) { 
for (Walk t34095(open11_20963); t34095.next();) { Value m3_21015 = t34095.now();
{
(void)f2126(m3_21015, sm_20964, c2_20922, PX_20923, PY_20924, H7_20932);
(void)({ const Value t34096 = c2_20922; invoke(t34096, NM(277), SITE(21977), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dirt 79853
Value f2138(Value K2_21071, Value R6_21072, Value t_21073, double a2_21074, double b_21075) { Globals& G = *now_; 
const Value t34141 = K2_21071; needObject(t34141); Value c2_21076 = get(t34141, NM(186), SITE(22008)); Value PX_21077 = get(t34141, NM(592), SITE(22009)); Value PY_21078 = get(t34141, NM(593), SITE(22010)); Value world_21079 = get(t34141, NM(500), SITE(22011)); Value css12_21080 = get(t34141, NM(555), SITE(22012)); Value mixc18_21081 = get(t34141, NM(556), SITE(22013)); Value L5_21082 = get(t34141, NM(207), SITE(22014)); Value frost_21083 = get(t34141, NM(584), SITE(22015)); Value smear_21084 = get(t34141, NM(645), SITE(22016)); Value WHITE36_21085 = get(t34141, NM(1225), SITE(22017)); Value BLACK23_21086 = get(t34141, NM(1226), SITE(22018)); Value hash3_21087 = get(t34141, NM(1412), SITE(22019)); Value noise4_21088 = get(t34141, NM(1415), SITE(22020)); Value here3_21089 = get(t34141, NM(501), SITE(22021)); Value white2_21090 = get(t34141, NM(613), SITE(22022)); Value H7_21091 = get(world_21079, NM(42), SITE(22023)); Value sd_21092 = get(world_21079, NM(492), SITE(22024)); Value RR_21093 = ({ const Value t34142 = world_21079; ({ const Value t34143[] = {Value(a2_21074)}; invoke(t34142, NM(690), SITE(22025), t34143, uint32_t(1)); }); }); Value q2_21094 = ({ const Value t34144[] = {get(world_21079, NM(104), SITE(22026)), RR_21093}; call(G.soilOf_312, undefined, t34144, uint32_t(2)); }); Value soil_21095 = ({ const Value t34145[] = {({ const Value t34146[] = {({ const Value t34147 = L5_21082; ({ const Value t34148[] = {q2_21094}; invoke(t34147, NM(193), SITE(22027), t34148, uint32_t(1)); }); }), Value(0.7)}; call(frost_21083, undefined, t34146, uint32_t(2)); }), get(L5_21082, NM(104), SITE(22028)), Value((0.18 * num(get(L5_21082, NM(65), SITE(22029)))))}; call(mixc18_21081, undefined, t34145, uint32_t(3)); }); Value wet7_21096 = ({ const Value t34149[] = {({ const Value t34150 = get(here3_21089, NM(754), SITE(22030)); truthy(t34150) ? t34150 : Value(0.0); })}; call(G.clamp11_2535, undefined, t34149, uint32_t(1)); }); Value body3_21097 = ({ const Value t34151[] = {soil_21095, ({ const Value t34152[] = {({ const Value t34153[] = {soil_21095, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc18_21081, undefined, t34153, uint32_t(3)); }), BLACK23_21086, Value(0.3)}; call(mixc18_21081, undefined, t34152, uint32_t(3)); }), Value((0.75 * num(wet7_21096)))}; call(mixc18_21081, undefined, t34151, uint32_t(3)); }); Value calm2_21098 = ({ const Value t34154[] = {Value((1.0 - (num(smear_21084) / 2.0)))}; call(G.clamp11_2535, undefined, t34154, uint32_t(1)); }); Value e0_21099 = Value(function(w2139, "e0", 1, {world_21079, noise4_21088, sd_21092, calm2_21098}, 2)); Value e1_21100 = Value(function(w2140, "e1", 1, {world_21079, noise4_21088, sd_21092, calm2_21098}, 2));
Value g_21102 = Value(function(w2142, "g", 1, {t_21073}, 2));
(void)({ g_21102; undefined; });
(void)({ const Value t34155[] = {K2_21071, R6_21072, e0_21099, e1_21100, Value(a2_21074), Value(b_21075)}; call(G.band4_2537, undefined, t34155, uint32_t(6)); });
(void)({ const Value t34157 = ({ const Value t34156[] = {body3_21097}; call(css12_21080, undefined, t34156, uint32_t(1)); }); set(c2_21076, NM(27), t34157, SITE(22031)); t34157; });
(void)({ const Value t34158 = c2_21076; invoke(t34158, NM(204), SITE(22032), nullptr, uint32_t(0)); });
if ((({ Value t34159 = get(t_21073, NM(60), SITE(22033)); less(t34159, get(R6_21072, NM(498), SITE(22034)), 1); }) || ({ Value t34160 = get(t_21073, NM(129), SITE(22035)); less(t34160, get(R6_21072, NM(499), SITE(22036)), 0); }))) {
{
for (Walk t34161(listed({get(t_21073, NM(60), SITE(22037)), get(t_21073, NM(129), SITE(22038))})); t34161.next();) { Value e_21108 = t34161.now();
if ((less(e_21108, get(R6_21072, NM(498), SITE(22039)), 1) && less(e_21108, get(R6_21072, NM(499), SITE(22040)), 0))) {
{
double d_21109 = (equal(e_21108, get(t_21073, NM(60), SITE(22041))) ? (-1.0) : 1.0);
(void)({ const Value t34162 = c2_21076; invoke(t34162, NM(119), SITE(22042), nullptr, uint32_t(0)); });
Value l_21110 = Value(array());
{ double k_21111 = 0.0;
for (; (k_21111 <= 9.0); (k_21111 = (k_21111 + 1.0))) {
{
double z_21112 = (28.0 + ((8.0 * k_21111) / 9.0));
(void)({ const Value t34164 = l_21110; ({ const Value t34165[] = {listed({add(e_21108, Value((d_21109 * (1.2 + (3.4 * num(({ const Value t34166[] = {sd_21092, Value(1745.0), Value(Jround(num(e_21108))), Value(k_21111)}; call(hash3_21087, undefined, t34166, uint32_t(4)); }))))))), Value(z_21112)})}; invoke(t34164, NM(2), SITE(22043), t34165, uint32_t(1)); }); });
}
} }
(void)({ const Value t34167 = c2_21076; ({ const Value t34168[] = {({ const Value t34169[] = {Value((num(e_21108) - (d_21109 * 0.1))), Value(28.0)}; call(PX_21077, undefined, t34169, uint32_t(2)); }), ({ const Value t34170[] = {({ const Value t34171[] = {e_21108}; call(H7_21091, undefined, t34171, uint32_t(1)); }), Value(28.0)}; call(PY_21078, undefined, t34170, uint32_t(2)); })}; invoke(t34167, NM(326), SITE(22044), t34168, uint32_t(2)); }); });
for (Walk t34172(l_21110); t34172.next();) { const Value t34173 = listOf(t34172.now()); Value X_21113 = element(t34173, 0.0); Value z_21114 = element(t34173, 1.0);
(void)({ const Value t34174 = c2_21076; ({ const Value t34175[] = {({ const Value t34176[] = {X_21113, z_21114}; call(PX_21077, undefined, t34176, uint32_t(2)); }), ({ const Value t34177[] = {({ const Value t34178[] = {X_21113}; call(H7_21091, undefined, t34178, uint32_t(1)); }), z_21114}; call(PY_21078, undefined, t34177, uint32_t(2)); })}; invoke(t34174, NM(276), SITE(22045), t34175, uint32_t(2)); }); });
}
(void)({ const Value t34179 = c2_21076; ({ const Value t34180[] = {({ const Value t34181[] = {Value((num(e_21108) - (d_21109 * 0.1))), Value(36.0)}; call(PX_21077, undefined, t34181, uint32_t(2)); }), ({ const Value t34182[] = {({ const Value t34183[] = {e_21108}; call(H7_21091, undefined, t34183, uint32_t(1)); }), Value(36.0)}; call(PY_21078, undefined, t34182, uint32_t(2)); })}; invoke(t34179, NM(276), SITE(22046), t34180, uint32_t(2)); }); });
(void)({ const Value t34184 = c2_21076; invoke(t34184, NM(277), SITE(22047), nullptr, uint32_t(0)); });
(void)({ const Value t34186 = ({ const Value t34185[] = {body3_21097, Value(0.75)}; call(css12_21080, undefined, t34185, uint32_t(2)); }); set(c2_21076, NM(27), t34186, SITE(22048)); t34186; });
(void)({ const Value t34187 = c2_21076; invoke(t34187, NM(204), SITE(22049), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t34188(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t34188.next();) { const Value t34189 = listOf(t34188.now()); Value z_21115 = element(t34189, 0.0); Value w_21116 = element(t34189, 1.0); Value k_21117 = element(t34189, 2.0);
{
(void)({ const Value t34190[] = {K2_21071, R6_21072, Value(function(w2143, "", 1, {z_21115, w_21116, noise4_21088, sd_21092}, 2)), Value(function(w2144, "", 1, {z_21115, w_21116, noise4_21088, sd_21092}, 2)), Value(a2_21074), Value(b_21075)}; call(G.band4_2537, undefined, t34190, uint32_t(6)); });
(void)({ const Value t34193 = ({ const Value t34191[] = {({ const Value t34192[] = {body3_21097, BLACK23_21086, Value(0.5)}; call(mixc18_21081, undefined, t34192, uint32_t(3)); }), add(k_21117, Value((0.12 * num(wet7_21096))))}; call(css12_21080, undefined, t34191, uint32_t(2)); }); set(c2_21076, NM(27), t34193, SITE(22050)); t34193; });
(void)({ const Value t34194 = c2_21076; invoke(t34194, NM(204), SITE(22051), nullptr, uint32_t(0)); });
}
}
for (Walk t34195(listed({Value(30.0), Value(31.9), Value(33.7)})); t34195.next();) { Value z_21120 = t34195.now();
{
(void)({ const Value t34196[] = {K2_21071, R6_21072, Value(function(w2145, "", 1, {z_21120, noise4_21088, sd_21092}, 2)), Value(function(w2146, "", 1, {z_21120}, 2)), Value(a2_21074), Value(b_21075)}; call(G.band4_2537, undefined, t34196, uint32_t(6)); });
(void)({ const Value t34199 = ({ const Value t34197[] = {({ const Value t34198[] = {body3_21097, WHITE36_21085, Value(0.35)}; call(mixc18_21081, undefined, t34198, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet7_21096))))}; call(css12_21080, undefined, t34197, uint32_t(2)); }); set(c2_21076, NM(27), t34199, SITE(22052)); t34199; });
(void)({ const Value t34200 = c2_21076; invoke(t34200, NM(204), SITE(22053), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34201 = c2_21076; invoke(t34201, NM(119), SITE(22054), nullptr, uint32_t(0)); });
{ double i_21123 = std::floor((a2_21074 / 0.8));
for (; ((i_21123 * 0.8) < b_21075); (i_21123 = (i_21123 + 1.0))) {
{
Value h4_21124 = ({ const Value t34203[] = {sd_21092, Value(1759.0), Value(i_21123)}; call(hash3_21087, undefined, t34203, uint32_t(3)); });
if (less(h4_21124, Value(0.62), 1)) {
continue;
}
double X_21125 = (({ double t34204 = i_21123; (t34204 + (num(h4_21124) / 0.62)); }) * 0.8); Value z_21126 = ({ Value t34209 = ({ const Value t34205[] = {({ const Value t34206 = world_21079; ({ const Value t34207[] = {Value(X_21125)}; invoke(t34206, NM(497), SITE(22055), t34207, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34205, uint32_t(1)); }); add(t34209, Value((7.6 * num(({ const Value t34208[] = {sd_21092, Value(1760.0), Value(i_21123)}; call(hash3_21087, undefined, t34208, uint32_t(3)); }))))); }); double w_21127 = ({ double t34211 = (0.05 + ((0.12 * Jpow(num(({ const Value t34210[] = {sd_21092, Value(1761.0), Value(i_21123)}; call(hash3_21087, undefined, t34210, uint32_t(3)); })), 3.0)) * 2.0)); (t34211 + (num(smear_21084) * 0.16)); }); double m3_21128 = ({ Value t34212 = get(K2_21071, NM(116), SITE(22056)); (num(t34212) / num(add(z_21126, get(K2_21071, NM(587), SITE(22057))))); });
if (((X_21125 > a2_21074) && (X_21125 < b_21075))) {
(void)({ const Value t34213 = c2_21076; ({ const Value t34214[] = {Value((num(({ const Value t34215[] = {Value(X_21125), z_21126}; call(PX_21077, undefined, t34215, uint32_t(2)); })) - (w_21127 * m3_21128))), Value((num(({ const Value t34216[] = {({ const Value t34217[] = {Value(X_21125)}; call(H7_21091, undefined, t34217, uint32_t(1)); }), z_21126}; call(PY_21078, undefined, t34216, uint32_t(2)); })) - (0.05 * m3_21128))), Value(((2.0 * w_21127) * m3_21128)), Value(Jmax(0.7, (0.05 * m3_21128)))}; invoke(t34213, NM(120), SITE(22058), t34214, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t34220 = ({ const Value t34218[] = {({ const Value t34219[] = {body3_21097, (less(white2_21090, Value(0.3), 1) ? WHITE36_21085 : BLACK23_21086), Value(0.42)}; call(mixc18_21081, undefined, t34219, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_21098)))))}; call(css12_21080, undefined, t34218, uint32_t(2)); }); set(c2_21076, NM(27), t34220, SITE(22059)); t34220; });
(void)({ const Value t34221 = c2_21076; invoke(t34221, NM(204), SITE(22060), nullptr, uint32_t(0)); });
if (truthy(({ const bool t34223 = less(wet7_21096, Value(0.25), 1); t34223 ? Value(t34223) : ({ const Value t34222[] = {world_21079}; call(G.soilWet_2544, undefined, t34222, uint32_t(1)); }); }))) {
{
double W9_21129 = Jmax(num(wet7_21096), 0.3);
(void)({ const Value t34224 = c2_21076; invoke(t34224, NM(119), SITE(22061), nullptr, uint32_t(0)); });
{ Box* i_21130 = box(Value(std::floor((a2_21074 / 21.0))));
for (bool t34225 = false;; t34225 = true) { if (t34225) { i_21130 = box(i_21130->v); (i_21130->v = Value((num(i_21130->v) + 1.0)));
 } if (!((num(i_21130->v) * 21.0) < b_21075)) break;
{

if (less(f2147(0.0, hash3_21087, sd_21092, i_21130), Value((0.25 + (0.6 * W9_21129))), 1)) {
continue;
}
double X_21132 = (num(({ Value t34226 = i_21130->v; add(t34226, f2147(1.0, hash3_21087, sd_21092, i_21130)); })) * 21.0); Value z_21133 = ({ Value t34227 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t34227, double(i32((num(f2147(2.0, hash3_21087, sd_21092, i_21130)) * 4.0)) | i32(0.0))); }); double m3_21134 = ({ Value t34228 = get(K2_21071, NM(116), SITE(22062)); (num(t34228) / num(add(z_21133, get(K2_21071, NM(587), SITE(22063))))); }); double r4_21135 = ((0.7 + (1.5 * num(f2147(3.0, hash3_21087, sd_21092, i_21130)))) * m3_21134);
if (((X_21132 < (a2_21074 + 2.0)) || (X_21132 > (b_21075 - 2.0)))) {
continue;
}
(void)({ const Value t34229 = c2_21076; ({ const Value t34230[] = {add(({ const Value t34231[] = {Value(X_21132), z_21133}; call(PX_21077, undefined, t34231, uint32_t(2)); }), Value(r4_21135)), ({ const Value t34232[] = {({ const Value t34233[] = {Value(X_21132)}; call(H7_21091, undefined, t34233, uint32_t(1)); }), z_21133}; call(PY_21078, undefined, t34232, uint32_t(2)); })}; invoke(t34229, NM(326), SITE(22064), t34230, uint32_t(2)); }); });
(void)({ const Value t34234 = c2_21076; ({ const Value t34235[] = {({ const Value t34236[] = {Value(X_21132), z_21133}; call(PX_21077, undefined, t34236, uint32_t(2)); }), ({ const Value t34237[] = {({ const Value t34238[] = {Value(X_21132)}; call(H7_21091, undefined, t34238, uint32_t(1)); }), z_21133}; call(PY_21078, undefined, t34237, uint32_t(2)); }), Value((r4_21135 + ((num(smear_21084) * m3_21134) * 0.3))), Value(Jmax(0.9, (r4_21135 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t34234, NM(324), SITE(22065), t34235, uint32_t(7)); }); });
}
} }
(void)({ const Value t34241 = ({ const Value t34239[] = {({ const Value t34240[] = {get(L5_21082, NM(579), SITE(22066)), body3_21097, Value(0.35)}; call(mixc18_21081, undefined, t34240, uint32_t(3)); }), Value(0.5)}; call(css12_21080, undefined, t34239, uint32_t(2)); }); set(c2_21076, NM(27), t34241, SITE(22067)); t34241; });
(void)({ const Value t34242 = c2_21076; invoke(t34242, NM(204), SITE(22068), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// marks 79912
Value f2148(Value K2_21137, Value R6_21138) { Globals& G = *now_; 
Box* mid6_21179 = box();
const Value t34265 = K2_21137; needObject(t34265); Value c2_21139 = get(t34265, NM(186), SITE(22073)); Value PX_21140 = get(t34265, NM(592), SITE(22074)); Value PY_21141 = get(t34265, NM(593), SITE(22075)); Value world_21142 = get(t34265, NM(500), SITE(22076)); Value css12_21143 = get(t34265, NM(555), SITE(22077)); Value mixc18_21144 = get(t34265, NM(556), SITE(22078)); Value L5_21145 = get(t34265, NM(207), SITE(22079)); Value WHITE36_21146 = get(t34265, NM(1225), SITE(22080)); Value BLACK23_21147 = get(t34265, NM(1226), SITE(22081)); Value smear_21148 = get(t34265, NM(645), SITE(22082)); Value ground8_21149 = get(t34265, NM(640), SITE(22083)); Value v_21150 = get(t34265, NM(296), SITE(22084)); const Value t34266 = R6_21138; needObject(t34266); Value Q6_21151 = get(t34266, NM(1253), SITE(22085)); Value M7_21152 = get(t34266, NM(1416), SITE(22086)); Value X0_21153 = get(t34266, NM(498), SITE(22087)); Value X1_21154 = get(t34266, NM(499), SITE(22088)); Value dX_21155 = get(t34266, NM(1414), SITE(22089)); Value P15_21156 = get(t34266, NM(876), SITE(22090)); Value H7_21157 = get(world_21142, NM(42), SITE(22091)); Value S44_21158 = f883(world_21142, Value((num(add(X0_21153, X1_21154)) / 2.0))); Value land2_21159 = get(world_21142, NM(104), SITE(22092)); bool uniform_21160 = (({ Value t34267 = element(Q6_21151, 0.0); equal(t34267, element(Q6_21151, M7_21152)); }) && ({ Value t34268 = element(Q6_21151, 0.0); equal(t34268, element(Q6_21151, double(i32(num(M7_21152)) >> (u32(1.0) & 31)))); })); Value white2_21162 = ({ const Value t34269[] = {get(L5_21145, NM(49), SITE(22093)), WHITE36_21146, Value(({ double t34270 = (0.45 + (0.3 * num(get(L5_21145, NM(576), SITE(22094))))); (t34270 - (0.27 * num(get(L5_21145, NM(65), SITE(22095))))); }))}; call(mixc18_21144, undefined, t34269, uint32_t(3)); }); Value at19_21164 = Value(function(w2151, "at19", 1, {Q6_21151, X0_21153, dX_21155, M7_21152}, 2));
Value bare6_21165 = get(R6_21138, NM(86), SITE(22096));
Value A_3_21166 = ({ const Value t34271[] = {world_21142}; call(G.ageOf_1840, undefined, t34271, uint32_t(1)); }); Value parts5_21167 = ({ const Value t34272 = A_3_21166; ({ const Value t34273[] = {X0_21153, X1_21154}; invoke(t34272, NM(631), SITE(22097), t34273, uint32_t(2)); }); });

Value kinds4_21171 = Value(array());
{ double k_21214 = std::floor((num(X0_21153) / G.PATCH_1649));
for (; less(Value(({ double t34275 = k_21214; (t34275 * G.PATCH_1649); })), X1_21154, 0); (k_21214 = (k_21214 + 1.0))) {
{
Value q2_21215 = f883(world_21142, Value(({ double t34276 = k_21214; (t34276 * G.PATCH_1649); })));
if (!truthy(({ const Value t34277 = kinds4_21171; ({ const Value t34278[] = {q2_21215}; invoke(t34277, NM(443), SITE(22098), t34278, uint32_t(1)); }); }))) {
(void)({ const Value t34279 = kinds4_21171; ({ const Value t34280[] = {q2_21215}; invoke(t34279, NM(2), SITE(22099), t34280, uint32_t(1)); }); });
}
}
} }


Value loose3_21175 = Value(function(w2160, "loose3", 1, {S44_21158}, 2)); Value rim0_21176 = Value(function(w2161, "rim0", 1, {}, 2)); Value rim1_21177 = Value(function(w2162, "rim1", 1, {}, 2));
(void)({ Value t34281 = Value(function(w2163, "", 1, {rim0_21176, Q6_21151}, 2)); Value t34282 = get(S44_21158, NM(452), SITE(22100)); double t34283 = (0.6 * num(get(element(Q6_21151, double(i32(num(M7_21152)) >> (u32(1.0) & 31))), NM(452), SITE(22101)))); f2154(t34281, t34282, t34283, 1.0, Value(function(w2164, "", 1, {loose3_21175, S44_21158}, 2)), 2.0, parts5_21167, c2_21139, M7_21152, bare6_21165, Q6_21151, PX_21140, PY_21141, H7_21157, X0_21153, dX_21155, css12_21143, smear_21148, A_3_21166, mixc18_21144, WHITE36_21146, L5_21145, BLACK23_21147, white2_21162); });
(void)({ Value t34284 = Value(function(w2165, "", 1, {rim1_21177, Q6_21151}, 2)); Value t34285 = get(S44_21158, NM(452), SITE(22102)); double t34286 = (0.95 * num(get(element(Q6_21151, double(i32(num(M7_21152)) >> (u32(1.0) & 31))), NM(452), SITE(22103)))); f2154(t34284, t34285, t34286, 1.6, Value(function(w2166, "", 1, {loose3_21175, S44_21158}, 2)), 0.0, parts5_21167, c2_21139, M7_21152, bare6_21165, Q6_21151, PX_21140, PY_21141, H7_21157, X0_21153, dX_21155, css12_21143, smear_21148, A_3_21166, mixc18_21144, WHITE36_21146, L5_21145, BLACK23_21147, white2_21162); });
if (truthy(f2157(loose3_21175, uniform_21160, Q6_21151, M7_21152))) {
{
(void)f2156(rim0_21176, get(S44_21158, NM(452), SITE(22104)), 0.6, loose3_21175, 1.0, MISSING, kinds4_21171, parts5_21167, smear_21148, v_21150, c2_21139, at19_21164, X0_21153, dX_21155, M7_21152, bare6_21165, world_21142, PX_21140, PY_21141, H7_21157, css12_21143, A_3_21166, Q6_21151, mixc18_21144, WHITE36_21146, L5_21145, BLACK23_21147, white2_21162);
(void)f2156(rim1_21177, get(S44_21158, NM(452), SITE(22105)), 0.95, loose3_21175, 1.0, MISSING, kinds4_21171, parts5_21167, smear_21148, v_21150, c2_21139, at19_21164, X0_21153, dX_21155, M7_21152, bare6_21165, world_21142, PX_21140, PY_21141, H7_21157, css12_21143, A_3_21166, Q6_21151, mixc18_21144, WHITE36_21146, L5_21145, BLACK23_21147, white2_21162);
}
}
if (truthy(({ const bool t34287 = !truthy(f2157(Value(function(w2167, "", 1, {}, 2)), uniform_21160, Q6_21151, M7_21152)); t34287 ? Value(t34287) : f2157(Value(function(w2168, "", 1, {}, 2)), uniform_21160, Q6_21151, M7_21152); }))) {
(void)f2206(K2_21137, R6_21138);
}
if (truthy(get(S44_21158, NM(387), SITE(22106)))) {
{ Box* l_21255 = box(Value(1.0));
for (bool t34288 = false;; t34288 = true) { if (t34288) { l_21255 = box(l_21255->v); (l_21255->v = Value((num(l_21255->v) + 1.0)));
 } if (!({ Value t34289 = l_21255->v; less(t34289, Value(f2159(TX(1958), M7_21152, Q6_21151)), 0); })) break;
(void)({ Value t34290 = Value(function(w2169, "", 0, {Value(reinterpret_cast<uint64_t>(l_21255), 0)}, 2)); Value t34291 = Value(function(w2170, "", 1, {Value(reinterpret_cast<uint64_t>(l_21255), 0)}, 2)); f2156(t34290, TX(70), 0.75, t34291, num(add(Value(2.0), l_21255->v)), 1.0, kinds4_21171, parts5_21167, smear_21148, v_21150, c2_21139, at19_21164, X0_21153, dX_21155, M7_21152, bare6_21165, world_21142, PX_21140, PY_21141, H7_21157, css12_21143, A_3_21166, Q6_21151, mixc18_21144, WHITE36_21146, L5_21145, BLACK23_21147, white2_21162); });
} }
}
{ Box* l_21257 = box(Value(1.0));
for (bool t34292 = false;; t34292 = true) { if (t34292) { l_21257 = box(l_21257->v); (l_21257->v = Value((num(l_21257->v) + 1.0)));
 } if (!({ Value t34293 = l_21257->v; less(t34293, Value(f2159(TX(1958), M7_21152, Q6_21151)), 0); })) break;
(void)({ Value t34294 = Value(function(w2171, "", 0, {Value(reinterpret_cast<uint64_t>(l_21257), 0)}, 2)); Value t34295 = Value(function(w2172, "", 1, {Value(reinterpret_cast<uint64_t>(l_21257), 0)}, 2)); f2156(t34294, TX(92), 0.9, t34295, num(add(Value(2.0), l_21257->v)), MISSING, kinds4_21171, parts5_21167, smear_21148, v_21150, c2_21139, at19_21164, X0_21153, dX_21155, M7_21152, bare6_21165, world_21142, PX_21140, PY_21141, H7_21157, css12_21143, A_3_21166, Q6_21151, mixc18_21144, WHITE36_21146, L5_21145, BLACK23_21147, white2_21162); });
} }
{ Box* l_21259 = box(Value(1.0));
for (bool t34296 = false;; t34296 = true) { if (t34296) { l_21259 = box(l_21259->v); (l_21259->v = Value((num(l_21259->v) + 1.0)));
 } if (!({ Value t34297 = l_21259->v; less(t34297, Value(f2159(TX(249), M7_21152, Q6_21151)), 0); })) break;
(void)({ Value t34298 = Value(function(w2173, "", 1, {Value(reinterpret_cast<uint64_t>(l_21259), 0)}, 2)); Value t34299 = Value(function(w2174, "", 1, {Value(reinterpret_cast<uint64_t>(l_21259), 0)}, 2)); f2156(t34298, TX(92), 0.8, t34299, num(add(Value(4.0), l_21259->v)), MISSING, kinds4_21171, parts5_21167, smear_21148, v_21150, c2_21139, at19_21164, X0_21153, dX_21155, M7_21152, bare6_21165, world_21142, PX_21140, PY_21141, H7_21157, css12_21143, A_3_21166, Q6_21151, mixc18_21144, WHITE36_21146, L5_21145, BLACK23_21147, white2_21162); });
} }

mid6_21179->v = Value(function(w2179, "mid6", 1, {}, 2)); Value blind_21180 = get(R6_21138, NM(687), SITE(22107));
if (truthy(f2157(Value(function(w2181, "", 1, {}, 2)), uniform_21160, Q6_21151, M7_21152))) {
{
Value two11_21276 = get(S44_21158, NM(1417), SITE(22108));
{
Value K0_21277 = get(S44_21158, NM(1418), SITE(22109)); Value k_21278 = get(S44_21158, NM(1185), SITE(22110));
if (truthy(({ const Value t34300 = get(S44_21158, NM(97), SITE(22111)); !truthy(t34300) ? t34300 : f2157(Value(function(w2183, "", 1, {}, 2)), uniform_21160, Q6_21151, M7_21152); }))) {
(void)f2175(Value(function(w2184, "", 1, {}, 2)), Q6_21151, c2_21139, PX_21140, X0_21153, dX_21155, mid6_21179, PY_21141, H7_21157, css12_21143, M7_21152, bare6_21165, mixc18_21144, L5_21145);
}
(void)f2156(mid6_21179->v, K0_21277, 0.92, Value(function(w2185, "", 2, {blind_21180}, 2)), MISSING, MISSING, kinds4_21171, parts5_21167, smear_21148, v_21150, c2_21139, at19_21164, X0_21153, dX_21155, M7_21152, bare6_21165, world_21142, PX_21140, PY_21141, H7_21157, css12_21143, A_3_21166, Q6_21151, mixc18_21144, WHITE36_21146, L5_21145, BLACK23_21147, white2_21162);
for (Walk t34301((truthy(two11_21276) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t34301.next();) { Value e_21285 = t34301.now();
(void)({ Value t34302 = Value(function(w2186, "", 1, {Value(reinterpret_cast<uint64_t>(mid6_21179), 0), Q6_21151, e_21285}, 2)); double t34303 = (truthy(two11_21276) ? 0.95 : 1.5); f2154(t34302, k_21278, 0.9, t34303, Value(function(w2187, "", 2, {blind_21180}, 2)), MISSING, parts5_21167, c2_21139, M7_21152, bare6_21165, Q6_21151, PX_21140, PY_21141, H7_21157, X0_21153, dX_21155, css12_21143, smear_21148, A_3_21166, mixc18_21144, WHITE36_21146, L5_21145, BLACK23_21147, white2_21162); });
}
for (Walk t34304(listed({Value((-1.0)), Value(1.0)})); t34304.next();) { Value e_21289 = t34304.now();
(void)({ Value t34305 = Value(function(w2188, "", 1, {Value(reinterpret_cast<uint64_t>(mid6_21179), 0), Q6_21151, e_21289}, 2)); Value t34306 = (equal(K0_21277, TX(58)) ? TX(58) : k_21278); f2154(t34305, t34306, 0.85, 1.1, Value(function(w2189, "", 1, {}, 2)), MISSING, parts5_21167, c2_21139, M7_21152, bare6_21165, Q6_21151, PX_21140, PY_21141, H7_21157, X0_21153, dX_21155, css12_21143, smear_21148, A_3_21166, mixc18_21144, WHITE36_21146, L5_21145, BLACK23_21147, white2_21162); });
}
}
if (!uniform_21160) {
{
(void)({ const Value t34307 = c2_21139; invoke(t34307, NM(119), SITE(22112), nullptr, uint32_t(0)); });
{ double j_21292 = std::floor((num(X0_21153) / 5.0));
for (; less(Value((j_21292 * 5.0)), X1_21154, 0); (j_21292 = (j_21292 + 1.0))) {
{
double X_21293 = (j_21292 * 5.0); Value i_21294 = ({ const Value t34309[] = {Value(Jround(((X_21293 - num(X0_21153)) / num(dX_21155)))), Value(0.0), M7_21152}; call(G.clamp11_2535, undefined, t34309, uint32_t(3)); }); Value q2_21295 = element(Q6_21151, i_21294);
if (truthy(({ const bool t34310 = ((!less(get(q2_21295, NM(4), SITE(22113)), Value(0.02), 1) || less(get(q2_21295, NM(763), SITE(22114)), Value(0.1), 1)) || !f2180(q2_21295)); t34310 ? Value(t34310) : element(bare6_21165, i_21294); }))) {
continue;
}
double z_21296 = f2179(q2_21295);
(void)({ const Value t34311 = c2_21139; ({ const Value t34312[] = {({ const Value t34313[] = {Value(X_21293), Value((z_21296 - 0.3))}; call(PX_21140, undefined, t34313, uint32_t(2)); }), ({ const Value t34314[] = {({ const Value t34315[] = {Value(X_21293)}; call(H7_21157, undefined, t34315, uint32_t(1)); }), Value((z_21296 - 0.3))}; call(PY_21141, undefined, t34314, uint32_t(2)); })}; invoke(t34311, NM(326), SITE(22115), t34312, uint32_t(2)); }); });
(void)({ const Value t34316 = c2_21139; ({ const Value t34317[] = {({ const Value t34318[] = {Value((X_21293 + 2.4)), Value((z_21296 + 0.5))}; call(PX_21140, undefined, t34318, uint32_t(2)); }), ({ const Value t34319[] = {({ const Value t34320[] = {Value(X_21293)}; call(H7_21157, undefined, t34320, uint32_t(1)); }), Value((z_21296 + 0.5))}; call(PY_21141, undefined, t34319, uint32_t(2)); })}; invoke(t34316, NM(276), SITE(22116), t34317, uint32_t(2)); }); });
}
} }
(void)({ const Value t34322 = ({ const Value t34321[] = {f2150(get(S44_21158, NM(1418), SITE(22117)), mixc18_21144, WHITE36_21146, L5_21145, BLACK23_21147, white2_21162), Value((0.6 / (1.0 + (num(smear_21148) * 0.8))))}; call(css12_21143, undefined, t34321, uint32_t(2)); }); set(c2_21139, NM(289), t34322, SITE(22118)); t34322; });
(void)({ const double t34323 = 1.2; set(c2_21139, NM(290), Value(t34323), SITE(22119)); t34323; });
(void)({ const Value t34324 = c2_21139; invoke(t34324, NM(291), SITE(22120), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f2157(Value(function(w2190, "", 1, {}, 2)), uniform_21160, Q6_21151, M7_21152))) {
{
Value k_21300 = get(S44_21158, NM(1419), SITE(22121));
(void)({ Value t34325 = Value(function(w2193, "", 1, {Q6_21151}, 2)); f2154(t34325, k_21300, 0.75, 1.2, Value(function(w2194, "", 1, {}, 2)), MISSING, parts5_21167, c2_21139, M7_21152, bare6_21165, Q6_21151, PX_21140, PY_21141, H7_21157, X0_21153, dX_21155, css12_21143, smear_21148, A_3_21166, mixc18_21144, WHITE36_21146, L5_21145, BLACK23_21147, white2_21162); });
(void)({ Value t34326 = Value(function(w2195, "", 1, {Q6_21151}, 2)); f2154(t34326, k_21300, 0.4, 0.9, Value(function(w2196, "", 1, {}, 2)), MISSING, parts5_21167, c2_21139, M7_21152, bare6_21165, Q6_21151, PX_21140, PY_21141, H7_21157, X0_21153, dX_21155, css12_21143, smear_21148, A_3_21166, mixc18_21144, WHITE36_21146, L5_21145, BLACK23_21147, white2_21162); });

Value grass4_21302 = Value(function(w2200, "grass4", 1, {}, 2)); Value wall6_21303 = Value(function(w2201, "wall6", 1, {}, 2));
(void)({ Value t34327 = Value(function(w2202, "", 1, {}, 2)); f2197(grass4_21302, t34327, Value(function(w2203, "", 1, {}, 2)), 0.0, 0.0, c2_21139, Q6_21151, PX_21140, X0_21153, dX_21155, PY_21141, P15_21156, M7_21152); });
(void)({ const Value t34330 = ({ const Value t34328[] = {(truthy(get(R6_21138, NM(503), SITE(22123))) ? ({ const Value t34329[] = {get(R6_21138, NM(1420), SITE(22122)), BLACK23_21147, Value(0.35)}; call(mixc18_21144, undefined, t34329, uint32_t(3)); }) : ground8_21149)}; call(css12_21143, undefined, t34328, uint32_t(1)); }); set(c2_21139, NM(27), t34330, SITE(22124)); t34330; });
(void)({ const Value t34331 = c2_21139; invoke(t34331, NM(204), SITE(22125), nullptr, uint32_t(0)); });
Value zw_21304 = Value(function(w2204, "zw", 1, {}, 2));
if (truthy(f2157(wall6_21303, uniform_21160, Q6_21151, M7_21152))) {
{
(void)f2197(wall6_21303, zw_21304, zw_21304, 0.0, 0.85, c2_21139, Q6_21151, PX_21140, X0_21153, dX_21155, PY_21141, P15_21156, M7_21152);
(void)({ const Value t34336 = ({ const Value t34332[] = {({ const Value t34333[] = {({ const Value t34334 = L5_21145; ({ const Value t34335[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t34334, NM(193), SITE(22126), t34335, uint32_t(1)); }); }), get(L5_21145, NM(104), SITE(22127)), Value(0.22)}; call(mixc18_21144, undefined, t34333, uint32_t(3)); })}; call(css12_21143, undefined, t34332, uint32_t(1)); }); set(c2_21139, NM(27), t34336, SITE(22128)); t34336; });
(void)({ const Value t34337 = c2_21139; invoke(t34337, NM(204), SITE(22129), nullptr, uint32_t(0)); });
(void)f2197(wall6_21303, zw_21304, zw_21304, 0.78, 0.87, c2_21139, Q6_21151, PX_21140, X0_21153, dX_21155, PY_21141, P15_21156, M7_21152);
(void)({ const Value t34342 = ({ const Value t34338[] = {({ const Value t34339[] = {({ const Value t34340 = L5_21145; ({ const Value t34341[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t34340, NM(193), SITE(22130), t34341, uint32_t(1)); }); }), get(L5_21145, NM(104), SITE(22131)), Value(0.15)}; call(mixc18_21144, undefined, t34339, uint32_t(3)); })}; call(css12_21143, undefined, t34338, uint32_t(1)); }); set(c2_21139, NM(27), t34342, SITE(22132)); t34342; });
(void)({ const Value t34343 = c2_21139; invoke(t34343, NM(204), SITE(22133), nullptr, uint32_t(0)); });
Value fade_21329 = ({ const Value t34344[] = {Value((1.0 - (num(smear_21148) / 2.4)))}; call(G.clamp11_2535, undefined, t34344, uint32_t(1)); });
if (less(fade_21329, Value(0.05), 1)) {
{
(void)({ const Value t34345 = c2_21139; invoke(t34345, NM(119), SITE(22134), nullptr, uint32_t(0)); });
{ double X_21330 = (std::ceil((num(X0_21153) / 6.0)) * 6.0);
for (; less(Value(X_21330), X1_21154, 0); (void)(X_21330 = (X_21330 + 6.0))) {
{
Value q2_21331 = f2151(Value(X_21330), Q6_21151, X0_21153, dX_21155, M7_21152);
if (!f2201(q2_21331)) {
continue;
}
double z_21332 = f2204(q2_21331);
(void)({ const Value t34347 = c2_21139; ({ const Value t34348[] = {({ const Value t34349[] = {Value(X_21330), Value(z_21332)}; call(PX_21140, undefined, t34349, uint32_t(2)); }), ({ const Value t34350[] = {({ const Value t34351[] = {Value(X_21330)}; call(H7_21157, undefined, t34351, uint32_t(1)); }), Value(z_21332)}; call(PY_21141, undefined, t34350, uint32_t(2)); })}; invoke(t34347, NM(326), SITE(22135), t34348, uint32_t(2)); }); });
(void)({ const Value t34352 = c2_21139; ({ const Value t34353[] = {({ const Value t34354[] = {Value(X_21330), Value(z_21332)}; call(PX_21140, undefined, t34354, uint32_t(2)); }), ({ const Value t34355[] = {add(({ const Value t34356[] = {Value(X_21330)}; call(H7_21157, undefined, t34356, uint32_t(1)); }), Value(0.8)), Value(z_21332)}; call(PY_21141, undefined, t34355, uint32_t(2)); })}; invoke(t34352, NM(276), SITE(22136), t34353, uint32_t(2)); }); });
}
} }
(void)({ const Value t34358 = ({ const Value t34357[] = {BLACK23_21147, Value((0.3 * num(fade_21329)))}; call(css12_21143, undefined, t34357, uint32_t(2)); }); set(c2_21139, NM(289), t34358, SITE(22137)); t34358; });
(void)({ const double t34359 = 0.9; set(c2_21139, NM(290), Value(t34359), SITE(22138)); t34359; });
(void)({ const Value t34360 = c2_21139; invoke(t34360, NM(291), SITE(22139), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f2157(grass4_21302, uniform_21160, Q6_21151, M7_21152))) {
{
if (uniform_21160) {
(void)({ const Value t34361 = R6_21138; ({ const Value t34362[] = {X0_21153, X1_21154, Value(f2204(element(Q6_21151, 0.0))), Value(0.78), Value(1.0)}; invoke(t34361, NM(763), SITE(22140), t34362, uint32_t(5)); }); });
} else {
{
Box* a2_21333 = box(null);

{ double i_21337 = 0.0;
for (; less(Value(i_21337), M7_21152, 2); (i_21337 = (i_21337 + 1.0))) {
{
Value X_21338 = add(X0_21153, Value((i_21337 * num(dX_21155))));
if (f2200(element(Q6_21151, i_21337))) {
(void)({ Value t34364 = a2_21333->v; if (t34364.none()) { t34364 = X_21338; a2_21333->v = t34364; } t34364; });
} else {
(void)f2205(X_21338, a2_21333, R6_21138, zw_21304, at19_21164, Q6_21151, X0_21153, dX_21155, M7_21152);
}
}
} }
(void)f2205(X1_21154, a2_21333, R6_21138, zw_21304, at19_21164, Q6_21151, X0_21153, dX_21155, M7_21152);
}
}
}
}
}
}
(void)f2210(K2_21137, R6_21138, f2150(TX(92), mixc18_21144, WHITE36_21146, L5_21145, BLACK23_21147, white2_21162), at19_21164);
(void)f2212(K2_21137, R6_21138, white2_21162);
(void)({ land2_21159; undefined; });
return undefined;
}
// function 82461
Value w2283(const Call& c) { Globals& G = *now_; (void)c;   Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool close3_22486 = truthy(c.fn->held_()[1]); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value l_22488 = c[0]; Value on14_22489 = c[1]; 
const Value t37645 = l_22488; needObject(t37645); Value X_22490 = get(t37645, NM(477), SITE(24130)); Value a2_22491 = get(t37645, NM(60), SITE(24131)); Value b_22492 = get(t37645, NM(129), SITE(24132)); Value shops_22493 = get(t37645, NM(1526), SITE(24133));
if (!equal(get(l_22488, NM(587), SITE(24134)), dz_22025->v)) {
{
(void)({ const Value t37646 = dz_22025->v; set(l_22488, NM(587), t37646, SITE(24135)); t37646; });
(void)({ const Value t37648 = ({ const Value t37647 = null; set(l_22488, NM(1049), t37647, SITE(24136)); t37647; }); set(l_22488, NM(57), t37648, SITE(24137)); t37648; });
}
}
double zr_22494 = (close3_22486 ? (num(a2_22491) - 0.6) : (num(add(a2_22491, b_22492)) / 2.0)); double m3_22495 = (num(f3_22033->v) / num(add(Value(zr_22494), dz_22025->v))); Value x_22496 = f2571(X_22490, Value(zr_22494), carX_22043, s2_22035, f3_22033, dz_22025); double y_22497 = f2572(add(get(l_22488, NM(8), SITE(24138)), Value((close3_22486 ? 0.12 : 0.0))), Value(zr_22494), yh_22045, H0_22042, f3_22033, dz_22025); double tall2_22498 = Jmax(0.8, ((y_22497 - num(yh_22045->v)) / m3_22495)); Value T7_22499 = (close3_22486 ? ({ const Value t37650 = l_22488; Value t37649 = get(t37650, NM(1049), SITE(24139)); if (!truthy(t37649)) { t37649 = ({ double t37651 = (num(a2_22491) - 0.6); f922(a2_22491, b_22492, null, Value(t37651), num(dz_22025->v), get(l_22488, NM(1525), SITE(24141))); }); set(t37650, NM(1049), t37649, SITE(24140)); } t37649; }) : ({ const Value t37653 = l_22488; Value t37652 = get(t37653, NM(57), SITE(24142)); if (!truthy(t37652)) { t37652 = ({ double t37654 = (num(a2_22491) - 0.8); f922(a2_22491, b_22492, Value(t37654), shops_22493, num(dz_22025->v), get(l_22488, NM(1504), SITE(24144))); }); set(t37653, NM(57), t37652, SITE(24143)); } t37652; }));
if (!truthy(element(T7_22499, 0.0))) {
return undefined;
}
double e_22500 = (tall2_22498 * num(f3_22033->v)); double u0_22501 = (1.0 / num(add(Value(zr_22494), dz_22025->v))); double al_22502 = (num(get(c2_22012->v, NM(30), SITE(24145))) * num(on14_22489));
(void)({ const Value t37655 = c2_22012->v; invoke(t37655, NM(35), SITE(24146), nullptr, uint32_t(0)); });
(void)({ const Value t37656 = TX(396); set(c2_22012->v, NM(517), t37656, SITE(24147)); t37656; });
(void)({ const bool t37657 = true; set(c2_22012->v, NM(1254), Value(t37657), SITE(24148)); t37657; });
(void)({ const Value t37658 = c2_22012->v; ({ const Value t37659[] = {Value(1.0), get(l_22488, NM(145), SITE(24149)), Value(((num(x_22496) - num(carX_22043->v)) / (tall2_22498 * m3_22495))), Value(1.0), x_22496, Value(y_22497)}; invoke(t37658, NM(1528), SITE(24150), t37659, uint32_t(6)); }); });
for (Walk t37660(T7_22499); t37660.next();) { Value q2_22504 = t37660.now();
{
(void)({ Value t37662 = c2_22012->v; ({ const double t37661 = (al_22502 * num(get(q2_22504, NM(220), SITE(24151)))); set(t37662, NM(30), Value(t37661), SITE(24152)); t37661; }); });
(void)({ const Value t37663 = c2_22012->v; ({ const Value t37664[] = {get(q2_22504, NM(872), SITE(24153)), Value(((-num(get(q2_22504, NM(7), SITE(24154)))) * num(f3_22033->v))), Value((e_22500 * (num(get(q2_22504, NM(874), SITE(24155))) - u0_22501))), Value(((2.0 * num(get(q2_22504, NM(7), SITE(24156)))) * num(f3_22033->v))), Value((e_22500 * ({ Value t37665 = get(q2_22504, NM(873), SITE(24157)); (num(t37665) - num(get(q2_22504, NM(874), SITE(24158)))); })))}; invoke(t37663, NM(47), SITE(24159), t37664, uint32_t(5)); }); });
}
}
(void)({ const Value t37666 = c2_22012->v; invoke(t37666, NM(40), SITE(24160), nullptr, uint32_t(0)); });
if ((close3_22486 || !truthy(get(l_22488, NM(621), SITE(24161))))) {
return undefined;
}
double mf_22503 = (num(f3_22033->v) / num(add(shops_22493, dz_22025->v)));
(void)({ const Value t37667 = c2_22012->v; invoke(t37667, NM(35), SITE(24162), nullptr, uint32_t(0)); });
(void)({ const Value t37668 = TX(396); set(c2_22012->v, NM(517), t37668, SITE(24163)); t37668; });
(void)({ Value t37670 = c2_22012->v; ({ const double t37669 = (al_22502 * num(get(l_22488, NM(1494), SITE(24164)))); set(t37670, NM(30), Value(t37669), SITE(24165)); t37669; }); });
(void)({ const Value t37671 = c2_22012->v; ({ const Value t37672[] = {Value(1.0), get(l_22488, NM(145), SITE(24166)), Value(0.0), Value(1.0), f2571(X_22490, shops_22493, carX_22043, s2_22035, f3_22033, dz_22025), Value(f2572(get(l_22488, NM(8), SITE(24167)), shops_22493, yh_22045, H0_22042, f3_22033, dz_22025))}; invoke(t37671, NM(1528), SITE(24168), t37672, uint32_t(6)); }); });
(void)({ const Value t37673 = c2_22012->v; ({ const Value t37674[] = {get(l_22488, NM(621), SITE(24169)), Value(((-G.APART3_1782) * mf_22503)), Value(((-G.TALL4_1784) * mf_22503)), Value(((2.0 * G.APART3_1782) * mf_22503)), Value((G.TALL4_1784 * mf_22503))}; invoke(t37673, NM(47), SITE(24170), t37674, uint32_t(5)); }); });
(void)({ const Value t37675 = c2_22012->v; invoke(t37675, NM(40), SITE(24171), nullptr, uint32_t(0)); });
return undefined;
}
// show4 82867
Value f2284(Value q2_22505, Box* f3_22033, Box* dz_22025, Box* PX_22048, Box* PY_22049, Value world_22014, Box* airy2_22111, Box* tone3_22113, Box* L5_22070, Value MATS_22100, Value line__22110, Box* win3_22092, Box* c2_22012, Box* time_22027, Box* bot_22046, Box* big4_22117, Box* here3_22040, Box* land2_22030, Box* turn8_22029, Value box11_22013, Box* right2_22047, Box* hour_22088, Box* k_22032, Box* rests_22016, Box* carX_22043, Box* s2_22035, Value st6_22015, Box* yh_22045, Box* H0_22042, Box* ground8_22106, Box* gone__22028, Box* keep4_22124, Box* sunX_22054, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Box* v_22022, Box* vel_22021, Box* X0_22148, Box* X1_22149, Box* line10_22109, Box* pale2_22108, Box* white2_22064, Box* here__22068, Box* sky3_22051, Box* lamps4_22083, Box* lampK_22080, Box* glare2_22087, Box* thick_22089, Box* dew_22116, Box* doy_22059, Box* sunEl_22052, Box* bare6_22061, Box* autumn2_22060, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* RG_22026, Box* now4_22095, Box* own9_22020, Box* len3_22031, Box* water5_22129, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* across4_22196, Box* frost_22103, Box* dry6_22104, Box* rock3_22107, Box* smear_22114, Box* ride6_22281, Box* veh_22283, Box* folk4_22237, Box* lives_22233, Box* herd_22241, Box* animal_22239, Box* stroll2_22238, Box* looks_22236, Box* dust2_22242, Box* blinkOn_22243, Box* headlamp_22285, Box* near15_22164, Box* clearOf_22171, Box* kit__22120, Box* SOFT11_22073, Box* LEAFS2_22098, Box* WX_22071, Box* note2_22118, Box* snowy7_22102, Box* mo_22019, Box* need3_22078, Box* LIT6_22155, Box* facing_22057, Box* w_22017) { 
if (truthy(get(q2_22505, NM(451), SITE(24172)))) { (void)({ const Value t37676 = q2_22505; invoke(t37676, NM(451), SITE(24173), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_22505, NM(478), SITE(24174)))) { (void)f2415(q2_22505, f3_22033, dz_22025, PX_22048, PY_22049, world_22014, airy2_22111, tone3_22113, L5_22070, MATS_22100, line__22110, win3_22092, c2_22012, time_22027, bot_22046, big4_22117, here3_22040, land2_22030, turn8_22029, box11_22013, right2_22047, hour_22088, k_22032, carX_22043, s2_22035, st6_22015, yh_22045, H0_22042, ground8_22106, gone__22028, keep4_22124, sunX_22054, view10_22050, along4_22244, inTunnel_22130, v_22022, vel_22021, X0_22148, X1_22149, line10_22109, pale2_22108, white2_22064, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120);
 } else { (void)f2437(q2_22505, rests_22016, f3_22033, dz_22025, PX_22048, PY_22049, world_22014, land2_22030, line10_22109, airy2_22111, tone3_22113, L5_22070, c2_22012, SOFT11_22073, herd_22241, time_22027, here3_22040, dust2_22242, veh_22283, turn8_22029, white2_22064, blinkOn_22243, folk4_22237, looks_22236, RG_22026, v_22022, s2_22035, frost_22103, LEAFS2_22098, stroll2_22238, st6_22015, carX_22043, yh_22045, H0_22042, keep4_22124, big4_22117, sunX_22054, view10_22050, along4_22244, inTunnel_22130, box11_22013, right2_22047, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, pale2_22108, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, lives_22233, animal_22239, headlamp_22285, near15_22164, clearOf_22171, kit__22120, WX_22071, note2_22118, gone__22028, snowy7_22102, mo_22019, need3_22078, LIT6_22155, facing_22057, w_22017);
 }
 }
return undefined;
}
// end2 82897
Value f2291(Value i_22538, double to2_22539, bool back7_22540, Value k2_22532, double m3_22520, Box* c2_22012, Value world_22014, Box* X0_22148, double dX_22147, Box* PX_22048, Value za_22518, Box* PY_22049, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Value P15_22151, Value V5_22152, Box* yh_22045, Box* H0_22042, Value way4_22513, Value zc_22519) { Globals& G = *now_; 
if (!truthy(k2_22532)) {
return undefined;
}
Value A_3_22541 = f2289(i_22538, k2_22532, PX_22048, X0_22148, dX_22147, za_22518, PY_22049, m3_22520, carX_22043, s2_22035, f3_22033, dz_22025, P15_22151, V5_22152, yh_22045, H0_22042, way4_22513, world_22014); Value B_2_22542 = f2290(i_22538, k2_22532, PX_22048, X0_22148, dX_22147, zc_22519, way4_22513, m3_22520, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, P15_22151, V5_22152, yh_22045, H0_22042); double L__22543 = ({ double t37769 = ({ Value t37767 = element(B_2_22542, 0.0); (num(t37767) - num(element(A_3_22541, 0.0))); }); Jhypot(t37769, ({ Value t37768 = element(B_2_22542, 1.0); (num(t37768) - num(element(A_3_22541, 1.0))); })); }); double g_22544 = (1.5 * m3_22520); double N_e_22545 = Jmin(40.0, std::ceil((L__22543 / g_22544)));
{ double e_22546 = 1.0;
for (; (e_22546 < N_e_22545); (e_22546 = (e_22546 + 1.0))) {
{
double j_22547 = (back7_22540 ? (N_e_22545 - e_22546) : e_22546); double v2_22548 = ((j_22547 * g_22544) / L__22543);
(void)({ const Value t37771 = c2_22012->v; ({ const Value t37772[] = {({ Value t37778 = ({ const Value t37773[] = {element(A_3_22541, 0.0), element(B_2_22542, 0.0), Value(v2_22548)}; call(G.mix3_265, undefined, t37773, uint32_t(3)); }); add(t37778, Value(({ double t37777 = ((((to2_22539 * num(k2_22532)) * m3_22520) * 0.8) * Jmin(Jmin(1.0, ((L__22543 / g_22544) - j_22547)), (40.0 - j_22547))); (t37777 * Jmax(0.0, ({ double t37776 = (0.9 + (1.4 * num(({ const Value t37774[] = {get(world_22014, NM(492), SITE(24207)), Value(1766.0), Value(((j_22547 / 2.1) + (90.0 * Jround((num(add(X0_22148->v, Value((num(i_22538) * dX_22147)))) / dX_22147)))))}; call(G.noise_269, undefined, t37774, uint32_t(3)); })))); (t37776 + (1.1 * (num(({ const Value t37775[] = {get(world_22014, NM(492), SITE(24208)), Value(1767.0), Value((j_22547 + (64.0 * Jround((num(add(X0_22148->v, Value((num(i_22538) * dX_22147)))) / dX_22147)))))}; call(G.hash_268, undefined, t37775, uint32_t(3)); })) - 0.5))); }))); }))); }), ({ const Value t37779[] = {element(A_3_22541, 1.0), element(B_2_22542, 1.0), Value(v2_22548)}; call(G.mix3_265, undefined, t37779, uint32_t(3)); })}; invoke(t37771, NM(276), SITE(24209), t37772, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 82924
Value w2294(const Call& c) { (void)c;   const double lit8_22517 = num(c.fn->held_()[0]); const Value dark5_22551 = c.fn->held_()[1];  Value v2_22568 = c[0]; 
return Value(({ double t37782 = (num(v2_22568) * lit8_22517); (t37782 * (truthy(dark5_22551) ? 0.8 : 1.12)); }));
}
// clod 83153
Value f2315(Box* RG_22026, Box* rt_22067, Box* ra_22065, Box* rb_22066, Value world_22014, Box* frost_22103, Box* L5_22070, Box* dry6_22104, Box* now4_22095, Box* bare6_22061, Box* carX_22043, Value rill_22094, Box* ground8_22106, Box* rock3_22107, Box* here3_22040, Box* autumn2_22060, Box* doy_22059, Box* snowy7_22102, Box* white2_22064) { Globals& G = *now_; 
Value R6_22753 = element(RG_22026->v, (less(rt_22067->v, Value(0.5), 0) ? ra_22065->v : rb_22066->v)); Value id_22754 = (less(rt_22067->v, Value(0.5), 0) ? ra_22065->v : rb_22066->v); Value so_22755 = ({ const Value t38112[] = {get(get(world_22014, NM(104), SITE(24352)), NM(80), SITE(24353)), id_22754}; call(G.soilOf2_2518, undefined, t38112, uint32_t(2)); }); Value leaf4_22756 = f2588(({ const Value t38113 = L5_22070->v; ({ const Value t38114[] = {f2589(({ const Value t38115 = f2584(get(R6_22753, NM(1529), SITE(24354)), doy_22059); truthy(t38115) ? t38115 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_22014, bare6_22061, doy_22059, here3_22040)}; invoke(t38113, NM(193), SITE(24355), t38114, uint32_t(1)); }); }), undefined, snowy7_22102, white2_22064); double warm16_22757 = (1.0 - num(bare6_22061->v));
return made(SHAPE(462), {carX_22043->v, rill_22094, ground8_22106->v, f2588(rock3_22107->v, Value(0.3), snowy7_22102, white2_22064), f2588(({ const Value t38116 = L5_22070->v; ({ const Value t38117[] = {({ const Value t38120 = so_22755; truthy(t38120) ? t38120 : (truthy(({ const Value t38119 = ({ const Value t38118 = get(R6_22753, NM(744), SITE(24357)); truthy(t38118) ? t38118 : get(R6_22753, NM(1530), SITE(24358)); }); truthy(t38119) ? t38119 : get(R6_22753, NM(1387), SITE(24359)); })) ? get(R6_22753, NM(619), SITE(24356)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t38116, NM(193), SITE(24360), t38117, uint32_t(1)); }); }), Value(0.4), snowy7_22102, white2_22064), ({ const Value t38121[] = {leaf4_22756, ground8_22106->v, Value(0.3)}; call(G.mixc3_2555, undefined, t38121, uint32_t(3)); }), (truthy(({ const Value t38122 = get(R6_22753, NM(744), SITE(24361)); truthy(t38122) ? t38122 : get(R6_22753, NM(1530), SITE(24362)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R6_22753, NM(744), SITE(24364))) ? 0.55 : (truthy(get(R6_22753, NM(1387), SITE(24363))) ? 0.3 : 0.62))), ({ const Value t38123[] = {Value((num(({ const Value t38124 = get(here3_22040->v, NM(600), SITE(24365)); truthy(t38124) ? t38124 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp4_264, undefined, t38123, uint32_t(3)); }), ((((warm16_22757 > 0.3) && less(autumn2_22060->v, Value(0.7), 0)) && !truthy(get(R6_22753, NM(1387), SITE(24367)))) ? (truthy(get(R6_22753, NM(744), SITE(24366))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// function 84120
Value w2405(const Call& c) { (void)c;   const Value light5_23368 = c.fn->held_()[0]; const double A4_23366 = num(c.fn->held_()[1]); const Value sun_23363 = c.fn->held_()[2]; Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value l_23351 = c.fn->held_()[4]; const Value name_23352 = c.fn->held_()[5]; Box* WX_22071 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value line_2_23361 = c.fn->held_()[7]; const Value move__23360 = c.fn->held_()[8];  Value d_23416 = c[0]; Value share9_23417 = c[1]; 
double k2_23418 = (less(d_23416, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t39667 = Value(function(w2406, "", 2, {Value(k2_23418)}, 2)); f2399(t39667, light5_23368, (((0.74 * A4_23366) * num(sun_23363)) * num(share9_23417)), MISSING, c2_22012, l_23351, name_23352, WX_22071, line_2_23361, move__23360); });
return undefined;
}
// shade10 84773
Value f2441(Value x2_23712, Value y2_23713, Value W9_23714, Box* L5_22070, Box* SOFT11_22073, Box* c2_22012, double m3_23698) { Globals& G = *now_; 
if (less(get(L5_22070->v, NM(575), SITE(25882)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t40850 = c2_22012->v; ({ const Value t40849 = ({ const Value t40846[] = {G.BLACK8_2634, ({ const Value t40847[] = {Value(({ double t40848 = (0.3 * num(get(L5_22070->v, NM(575), SITE(25883)))); (t40848 * num(get(SOFT11_22073->v, NM(36), SITE(25884)))); })), Value(5.0)}; call(G.each_1126, undefined, t40847, uint32_t(2)); })}; call(G.css2_2554, undefined, t40846, uint32_t(2)); }); set(t40850, NM(27), t40849, SITE(25885)); t40849; }); });
{ double e_23715 = 0.0;
for (; (e_23715 < 5.0); (e_23715 = (e_23715 + 1.0))) {
{
double k2_23716 = (0.55 + (0.2 * e_23715));
(void)({ const Value t40852 = c2_22012->v; invoke(t40852, NM(119), SITE(25886), nullptr, uint32_t(0)); });
(void)({ const Value t40853 = c2_22012->v; ({ const Value t40854[] = {x2_23712, y2_23713, Value(((num(W9_23714) * m3_23698) * k2_23716)), Value((Jmax(1.0, ((num(W9_23714) * m3_23698) * 0.09)) * k2_23716)), Value(0.0), Value(0.0), Value(G.TAU35_2617)}; invoke(t40853, NM(324), SITE(25887), t40854, uint32_t(7)); }); });
(void)({ const Value t40855 = c2_22012->v; invoke(t40855, NM(204), SITE(25888), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2441(const Call& c) { (void)c; Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT11_22073 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_23698 = num(c.fn->held_()[3]); return Value(f2441(c[0], c[1], c[2], L5_22070, SOFT11_22073, c2_22012, m3_23698)); }
// function 85440
Value w2487(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22014 = c.fn->held_()[3]; Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_24017 = c[0]; Value i_24018 = c[1]; 
return ({ const Value t41483 = c2_22012->v; const Value t41484 = element(t41483, (truthy(i_24018) ? TX(257) : TX(258))); ({ const Value t41485[] = {f2571(X_24017, Value(f2485(X_24017, world_22014)), carX_22043, s2_22035, f3_22033, dz_22025), Value(({ Value t41488 = ({ const Value t41486 = world_22014; ({ const Value t41487[] = {X_24017}; invoke(t41486, NM(42), SITE(26261), t41487, uint32_t(1)); }); }); f2572(t41488, Value(f2485(X_24017, world_22014)), yh_22045, H0_22042, f3_22033, dz_22025); }))}; call(t41484, t41483, t41485, uint32_t(2)); }); });
}
// board10 85720
Value f2511(Value X_24181, Value z_24182, Value up6_24183, Value W9_24184, Value H7_24185, Value fill_24186, Value rim4_24187, Value line_2_24188, Box* f3_22033, Box* dz_22025, Box* PX_22048, Box* PY_22049, Value world_22014, Box* smear_22114, Box* line10_22109, Box* c2_22012, Box* carX_22043, Box* s2_22035, Box* yh_22045, Box* H0_22042) { Globals& G = *now_; if (missing(line_2_24188)) line_2_24188 = Value(1.0); 
double m3_24189 = (num(f3_22033->v) / num(add(z_24182, dz_22025->v))); Value x_24190 = f2571(X_24181, z_24182, carX_22043, s2_22035, f3_22033, dz_22025); double y_24191 = f2572(({ const Value t41896 = world_22014; ({ const Value t41897[] = {X_24181}; invoke(t41896, NM(42), SITE(26480), t41897, uint32_t(1)); }); }), z_24182, yh_22045, H0_22042, f3_22033, dz_22025); double blur3_24192 = ((num(smear_22114->v) * m3_24189) * 0.4);
(void)({ Value t41900 = c2_22012->v; ({ const Value t41899 = ({ const Value t41898[] = {line10_22109->v, Value(0.9)}; call(G.css2_2554, undefined, t41898, uint32_t(2)); }); set(t41900, NM(289), t41899, SITE(26481)); t41899; }); });
(void)({ const double t41901 = Jmax(1.4, (0.07 * m3_24189)); set(c2_22012->v, NM(290), Value(t41901), SITE(26482)); t41901; });
(void)({ const Value t41902 = c2_22012->v; invoke(t41902, NM(119), SITE(26483), nullptr, uint32_t(0)); });
(void)({ const Value t41903 = c2_22012->v; ({ const Value t41904[] = {x_24190, Value(y_24191)}; invoke(t41903, NM(326), SITE(26484), t41904, uint32_t(2)); }); });
(void)({ const Value t41905 = c2_22012->v; ({ const Value t41906[] = {x_24190, Value((y_24191 - (num(up6_24183) * m3_24189)))}; invoke(t41905, NM(276), SITE(26485), t41906, uint32_t(2)); }); });
(void)({ const Value t41907 = c2_22012->v; invoke(t41907, NM(291), SITE(26486), nullptr, uint32_t(0)); });
(void)({ Value t41910 = c2_22012->v; ({ const double t41909 = (1.0 - (0.55 * num(({ const Value t41908[] = {Value((blur3_24192 / 22.0))}; call(G.clamp4_264, undefined, t41908, uint32_t(1)); })))); set(t41910, NM(30), Value(t41909), SITE(26487)); t41909; }); });
(void)({ const Value t41911 = c2_22012->v; invoke(t41911, NM(119), SITE(26488), nullptr, uint32_t(0)); });
(void)({ const Value t41912 = c2_22012->v; ({ const Value t41913[] = {Value(((num(x_24190) - (num(W9_24184) / 2.0)) - (blur3_24192 / 2.0))), Value(((y_24191 - (num(up6_24183) * m3_24189)) - num(H7_24185))), add(W9_24184, Value(blur3_24192)), H7_24185}; invoke(t41912, NM(120), SITE(26489), t41913, uint32_t(4)); }); });
(void)({ const Value t41914 = fill_24186; set(c2_22012->v, NM(27), t41914, SITE(26490)); t41914; });
(void)({ const Value t41915 = c2_22012->v; invoke(t41915, NM(204), SITE(26491), nullptr, uint32_t(0)); });
(void)({ const Value t41916 = rim4_24187; set(c2_22012->v, NM(289), t41916, SITE(26492)); t41916; });
(void)({ const Value t41917 = line_2_24188; set(c2_22012->v, NM(290), t41917, SITE(26493)); t41917; });
(void)({ const Value t41918 = c2_22012->v; invoke(t41918, NM(291), SITE(26494), nullptr, uint32_t(0)); });
return listed({x_24190, Value(({ double t41919 = (y_24191 - (num(up6_24183) * m3_24189)); (t41919 - (num(H7_24185) / 2.0)); }))});
}
Value w2511(const Call& c) { (void)c; Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22014 = c.fn->held_()[4]; Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2511(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], f3_22033, dz_22025, PX_22048, PY_22049, world_22014, smear_22114, line10_22109, c2_22012, carX_22043, s2_22035, yh_22045, H0_22042)); }
// orb 82067
Value f2614(Value o_24763, double r4_24764, Value moon3_24765, Value turn9_24738, Value box11_22013, Box* k_22032, Box* here3_22040, Box* L5_22070, Value world_22014, Box* sunEl_22052, Box* c2_22012, Box* view10_22050, Value st6_22015, Box* w_22017, Box* f3_22033, Value cx_24737, Box* yh_22045, Box* RG_22026, Box* ra_22065, Box* rt_22067, Box* rb_22066) { Globals& G = *now_; 
Value p_24766 = ({ Value t43196 = get(o_24763, NM(608), SITE(27266)); f2612(t43196, ({ Value t43195 = get(o_24763, NM(605), SITE(27267)); add(t43195, Value(({ double t43194 = (1.7 * G.RAD8_2618); (t43194 * (1.0 - num(({ const Value t43192[] = {Value(({ Value t43193 = get(o_24763, NM(605), SITE(27268)); (num(t43193) / G.RAD8_2618); })), Value(3.0), Value(20.0)}; call(G.ease_267, undefined, t43192, uint32_t(3)); })))); }))); }), view10_22050, st6_22015, w_22017, f3_22033, cx_24737, yh_22045); });
if (((!truthy(p_24766) || less(get(o_24763, NM(605), SITE(27269)), Value((-0.06)), 0)) || ({ Value t43198 = element(p_24766, 1.0); less(t43198, Value(({ Value t43197 = get(box11_22013, NM(8), SITE(27270)); (num(t43197) - Jmax((9.0 * r4_24764), ((118.0 * num(k_22032->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t43199 = listOf(p_24766); Value X_24767 = element(t43199, 0.0); Value Y2_24768 = element(t43199, 1.0); double a2_24769 = ({ double t43207 = ({ double t43204 = ({ double t43202 = (truthy(moon3_24765) ? (1.0 - num(({ const Value t43200[] = {get(here3_22040->v, NM(533), SITE(27271)), Value(0.3), Value(0.85)}; call(G.ease_267, undefined, t43200, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_22040->v, NM(533), SITE(27272)))))); (t43202 * num((truthy(moon3_24765) ? ({ const Value t43201[] = {Value(0.4), Value(1.0), get(L5_22070->v, NM(607), SITE(27273))}; call(G.mix3_265, undefined, t43201, uint32_t(3)); }) : Value(1.0)))); }); (t43204 * (1.0 - num(({ const Value t43203[] = {get(L5_22070->v, NM(1246), SITE(27274)), Value((truthy(moon3_24765) ? 0.1 : 0.35)), Value((truthy(moon3_24765) ? 0.6 : 0.95))}; call(G.ease_267, undefined, t43203, uint32_t(3)); })))); }); (t43207 * (truthy(get(get(world_22014, NM(104), SITE(27276)), NM(64), SITE(27277))) ? (1.0 - ({ Value t43206 = f2576(TX(1971), RG_22026, ra_22065, rt_22067, rb_22066); (num(t43206) * num(({ const Value t43205[] = {Value((-num(get(o_24763, NM(605), SITE(27275))))), Value(0.005), Value(0.055)}; call(G.ease_267, undefined, t43205, uint32_t(3)); }))); })) : 1.0)); }); double low9_24770 = (1.0 - num(({ const Value t43208[] = {get(o_24763, NM(605), SITE(27278)), Value(0.0), Value(0.25)}; call(G.ease_267, undefined, t43208, uint32_t(3)); })));
if (!truthy(moon3_24765)) {
{
double R6_24773 = ({ double t43210 = ((118.0 * num(k_22032->v)) / 11.0); (t43210 * num(({ const Value t43209[] = {Value(0.75), Value(1.0), get(L5_22070->v, NM(863), SITE(27279))}; call(G.mix3_265, undefined, t43209, uint32_t(3)); }))); }); double A4_24774 = ({ double t43213 = (a2_24769 * num(({ const Value t43211[] = {Value(0.3), Value(0.62), get(L5_22070->v, NM(863), SITE(27280))}; call(G.mix3_265, undefined, t43211, uint32_t(3)); }))); (t43213 * num(({ const Value t43212[] = {sunEl_22052->v, Value((-3.4)), Value((-0.4))}; call(G.ease_267, undefined, t43212, uint32_t(3)); }))); }); Value h5_24775 = ({ const Value t43214 = c2_22012->v; ({ const Value t43215[] = {X_24767, Y2_24768, Value(0.0), X_24767, Y2_24768, Value(R6_24773)}; invoke(t43214, NM(44), SITE(27281), t43215, uint32_t(6)); }); }); Value q2_24776 = ({ const Value t43216[] = {get(L5_22070->v, NM(349), SITE(27282)), G.WHITE10_2631, Value((0.35 * num(({ const Value t43217[] = {sunEl_22052->v, Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t43217, uint32_t(3)); }))))}; call(G.mixc3_2555, undefined, t43216, uint32_t(3)); });
(void)({ const Value t43218 = h5_24775; ({ const Value t43219[] = {Value(0.0), ({ const Value t43220[] = {q2_24776, Value(A4_24774)}; call(G.css2_2554, undefined, t43220, uint32_t(2)); })}; invoke(t43218, NM(45), SITE(27283), t43219, uint32_t(2)); }); });
(void)({ const Value t43221 = h5_24775; ({ const Value t43222[] = {Value(0.1), ({ const Value t43223[] = {q2_24776, Value((A4_24774 * 0.62))}; call(G.css2_2554, undefined, t43223, uint32_t(2)); })}; invoke(t43221, NM(45), SITE(27284), t43222, uint32_t(2)); }); });
(void)({ const Value t43224 = h5_24775; ({ const Value t43225[] = {Value(0.3), ({ const Value t43226[] = {get(L5_22070->v, NM(349), SITE(27285)), Value((A4_24774 * 0.25))}; call(G.css2_2554, undefined, t43226, uint32_t(2)); })}; invoke(t43224, NM(45), SITE(27286), t43225, uint32_t(2)); }); });
(void)({ const Value t43227 = h5_24775; ({ const Value t43228[] = {Value(0.62), ({ const Value t43229[] = {get(L5_22070->v, NM(349), SITE(27287)), Value((A4_24774 * 0.06))}; call(G.css2_2554, undefined, t43229, uint32_t(2)); })}; invoke(t43227, NM(45), SITE(27288), t43228, uint32_t(2)); }); });
(void)({ const Value t43230 = h5_24775; ({ const Value t43231[] = {Value(1.0), ({ const Value t43232[] = {get(L5_22070->v, NM(349), SITE(27289)), Value(0.0)}; call(G.css2_2554, undefined, t43232, uint32_t(2)); })}; invoke(t43230, NM(45), SITE(27290), t43231, uint32_t(2)); }); });
(void)({ const Value t43233 = h5_24775; set(c2_22012->v, NM(27), t43233, SITE(27291)); t43233; });
(void)({ const Value t43234 = c2_22012->v; ({ const Value t43235[] = {Value((num(X_24767) - R6_24773)), Value((num(Y2_24768) - R6_24773)), Value((2.0 * R6_24773)), Value((2.0 * R6_24773))}; invoke(t43234, NM(46), SITE(27292), t43235, uint32_t(4)); }); });
}
}
Value gl_24771 = ({ const Value t43236 = c2_22012->v; ({ const Value t43237[] = {X_24767, Y2_24768, Value((r4_24764 * 0.6)), X_24767, Y2_24768, Value((r4_24764 * 9.0))}; invoke(t43236, NM(44), SITE(27293), t43237, uint32_t(6)); }); }); Value col_24772 = (truthy(moon3_24765) ? ({ const Value t43238[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_24770)}; call(G.mixc3_2555, undefined, t43238, uint32_t(3)); }) : get(L5_22070->v, NM(349), SITE(27294)));
{
double g0_24777 = ((truthy(moon3_24765) ? ({ double t43239 = (0.26 * num(get(L5_22070->v, NM(607), SITE(27295)))); (t43239 * num(get(o_24763, NM(66), SITE(27296)))); }) : 0.2) * a2_24769);
(void)({ const Value t43240 = gl_24771; ({ const Value t43241[] = {Value(0.0), ({ const Value t43242[] = {col_24772, Value(g0_24777)}; call(G.css2_2554, undefined, t43242, uint32_t(2)); })}; invoke(t43240, NM(45), SITE(27297), t43241, uint32_t(2)); }); });
if (truthy(moon3_24765)) {
{
(void)({ const Value t43243 = gl_24771; ({ const Value t43244[] = {Value(0.12), ({ const Value t43245[] = {col_24772, Value((g0_24777 * 0.52))}; call(G.css2_2554, undefined, t43245, uint32_t(2)); })}; invoke(t43243, NM(45), SITE(27298), t43244, uint32_t(2)); }); });
(void)({ const Value t43246 = gl_24771; ({ const Value t43247[] = {Value(0.3), ({ const Value t43248[] = {col_24772, Value((g0_24777 * 0.22))}; call(G.css2_2554, undefined, t43248, uint32_t(2)); })}; invoke(t43246, NM(45), SITE(27299), t43247, uint32_t(2)); }); });
(void)({ const Value t43249 = gl_24771; ({ const Value t43250[] = {Value(0.6), ({ const Value t43251[] = {col_24772, Value((g0_24777 * 0.06))}; call(G.css2_2554, undefined, t43251, uint32_t(2)); })}; invoke(t43249, NM(45), SITE(27300), t43250, uint32_t(2)); }); });
}
}
(void)({ const Value t43252 = gl_24771; ({ const Value t43253[] = {Value(1.0), ({ const Value t43254[] = {col_24772, Value(0.0)}; call(G.css2_2554, undefined, t43254, uint32_t(2)); })}; invoke(t43252, NM(45), SITE(27301), t43253, uint32_t(2)); }); });
}
(void)({ const Value t43255 = gl_24771; set(c2_22012->v, NM(27), t43255, SITE(27302)); t43255; });
(void)({ const Value t43256 = c2_22012->v; ({ const Value t43257[] = {Value((num(X_24767) - (r4_24764 * 9.0))), Value((num(Y2_24768) - (r4_24764 * 9.0))), Value((r4_24764 * 18.0)), Value((r4_24764 * 18.0))}; invoke(t43256, NM(46), SITE(27303), t43257, uint32_t(4)); }); });
(void)({ Value t43260 = c2_22012->v; ({ const Value t43259 = ({ const Value t43258[] = {col_24772, Value((0.95 * a2_24769))}; call(G.css2_2554, undefined, t43258, uint32_t(2)); }); set(t43260, NM(27), t43259, SITE(27304)); t43259; }); });
if (!truthy(moon3_24765)) {
{
double seen4_24778 = (a2_24769 * (1.0 - num(({ const Value t43261[] = {get(here3_22040->v, NM(533), SITE(27305)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t43261, uint32_t(3)); }))));
if ((seen4_24778 < 0.01)) {
return undefined;
}
double R6_24779 = (r4_24764 * 1.5); Value q2_24780 = ({ const Value t43262 = c2_22012->v; ({ const Value t43263[] = {X_24767, Y2_24768, Value(0.0), X_24767, Y2_24768, Value(R6_24779)}; invoke(t43262, NM(44), SITE(27306), t43263, uint32_t(6)); }); }); Value core2_24781 = ({ const Value t43264[] = {get(L5_22070->v, NM(349), SITE(27307)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t43265[] = {Value(0.45), Value(0.95), ({ const Value t43266[] = {sunEl_22052->v, Value((-2.2)), Value(2.2)}; call(G.ease_267, undefined, t43266, uint32_t(3)); })}; call(G.mix3_265, undefined, t43265, uint32_t(3)); })}; call(G.mixc3_2555, undefined, t43264, uint32_t(3)); });
(void)({ const Value t43267 = q2_24780; ({ const Value t43268[] = {Value(0.0), ({ const Value t43269[] = {core2_24781, Value(seen4_24778)}; call(G.css2_2554, undefined, t43269, uint32_t(2)); })}; invoke(t43267, NM(45), SITE(27308), t43268, uint32_t(2)); }); });
(void)({ const Value t43270 = q2_24780; ({ const Value t43271[] = {Value(0.46), ({ const Value t43272[] = {core2_24781, Value(seen4_24778)}; call(G.css2_2554, undefined, t43272, uint32_t(2)); })}; invoke(t43270, NM(45), SITE(27309), t43271, uint32_t(2)); }); });
(void)({ const Value t43273 = q2_24780; ({ const Value t43274[] = {Value(0.64), ({ const Value t43275[] = {({ const Value t43276[] = {core2_24781, get(L5_22070->v, NM(349), SITE(27310)), Value(0.35)}; call(G.mixc3_2555, undefined, t43276, uint32_t(3)); }), Value((0.82 * seen4_24778))}; call(G.css2_2554, undefined, t43275, uint32_t(2)); })}; invoke(t43273, NM(45), SITE(27311), t43274, uint32_t(2)); }); });
(void)({ const Value t43277 = q2_24780; ({ const Value t43278[] = {Value(0.8), ({ const Value t43279[] = {get(L5_22070->v, NM(349), SITE(27312)), Value((0.3 * seen4_24778))}; call(G.css2_2554, undefined, t43279, uint32_t(2)); })}; invoke(t43277, NM(45), SITE(27313), t43278, uint32_t(2)); }); });
(void)({ const Value t43280 = q2_24780; ({ const Value t43281[] = {Value(1.0), ({ const Value t43282[] = {get(L5_22070->v, NM(349), SITE(27314)), Value(0.0)}; call(G.css2_2554, undefined, t43282, uint32_t(2)); })}; invoke(t43280, NM(45), SITE(27315), t43281, uint32_t(2)); }); });
(void)({ const Value t43283 = q2_24780; set(c2_22012->v, NM(27), t43283, SITE(27316)); t43283; });
(void)({ const Value t43284 = c2_22012->v; invoke(t43284, NM(119), SITE(27317), nullptr, uint32_t(0)); });
(void)({ const Value t43285 = c2_22012->v; ({ const Value t43286[] = {X_24767, Y2_24768, Value(R6_24779), Value(0.0), Value(G.TAU35_2617)}; invoke(t43285, NM(275), SITE(27318), t43286, uint32_t(5)); }); });
(void)({ const Value t43287 = c2_22012->v; invoke(t43287, NM(204), SITE(27319), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t43294 = c2_22012->v; ({ const Value t43293 = ({ const Value t43288[] = {({ const Value t43289[] = {col_24772, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc3_2555, undefined, t43289, uint32_t(3)); }), Value(({ double t43292 = ((0.05 + (0.045 * (1.0 - num(({ const Value t43290[] = {get(o_24763, NM(66), SITE(27320)), Value(0.02), Value(0.35)}; call(G.ease_267, undefined, t43290, uint32_t(3)); }))))) * a2_24769); (t43292 * num(({ const Value t43291[] = {get(L5_22070->v, NM(607), SITE(27321)), Value(0.3), Value(1.0)}; call(G.ease_267, undefined, t43291, uint32_t(3)); }))); }))}; call(G.css2_2554, undefined, t43288, uint32_t(2)); }); set(t43294, NM(27), t43293, SITE(27322)); t43293; }); });
(void)({ const Value t43295 = c2_22012->v; invoke(t43295, NM(119), SITE(27323), nullptr, uint32_t(0)); });
(void)({ const Value t43296 = c2_22012->v; ({ const Value t43297[] = {X_24767, Y2_24768, Value(r4_24764), Value(0.0), Value(G.TAU35_2617)}; invoke(t43296, NM(275), SITE(27324), t43297, uint32_t(5)); }); });
(void)({ const Value t43298 = c2_22012->v; invoke(t43298, NM(204), SITE(27325), nullptr, uint32_t(0)); });
(void)({ const Value t43299 = c2_22012->v; invoke(t43299, NM(35), SITE(27326), nullptr, uint32_t(0)); });
(void)({ const Value t43300 = c2_22012->v; ({ const Value t43301[] = {X_24767, Y2_24768}; invoke(t43300, NM(187), SITE(27327), t43301, uint32_t(2)); }); });
(void)({ const Value t43302 = c2_22012->v; ({ const Value t43303[] = {Value(({ double t43305 = ((truthy(get(o_24763, NM(772), SITE(27328))) ? 1.0 : (-1.0)) * 0.55); (t43305 * (1.0 - num(({ const Value t43304[] = {get(o_24763, NM(605), SITE(27329)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t43304, uint32_t(3)); })))); }))}; invoke(t43302, NM(279), SITE(27330), t43303, uint32_t(1)); }); });
if (!truthy(get(o_24763, NM(772), SITE(27331)))) {
(void)({ const Value t43306 = c2_22012->v; ({ const Value t43307[] = {Value((-1.0)), Value(1.0)}; invoke(t43306, NM(188), SITE(27332), t43307, uint32_t(2)); }); });
}
(void)({ Value t43311 = c2_22012->v; ({ const Value t43310 = ({ const Value t43308[] = {(less(get(o_24763, NM(66), SITE(27333)), Value(0.4), 0) ? ({ const Value t43309[] = {col_24772, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc3_2555, undefined, t43309, uint32_t(3)); }) : col_24772), Value(Jmin(1.0, ((less(get(o_24763, NM(66), SITE(27334)), Value(0.4), 0) ? 1.3 : 0.95) * a2_24769)))}; call(G.css2_2554, undefined, t43308, uint32_t(2)); }); set(t43311, NM(27), t43310, SITE(27335)); t43310; }); });
(void)({ const Value t43312 = c2_22012->v; invoke(t43312, NM(119), SITE(27336), nullptr, uint32_t(0)); });
(void)({ const Value t43313 = c2_22012->v; ({ const Value t43314[] = {Value(0.0), Value(0.0), Value(r4_24764), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t43313, NM(275), SITE(27337), t43314, uint32_t(5)); }); });
(void)({ const Value t43315 = c2_22012->v; ({ const Value t43316[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_24763, NM(66), SITE(27338))))))) * r4_24764)), Value(r4_24764), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_24763, NM(66), SITE(27339)), Value(0.5), 0))}; invoke(t43315, NM(324), SITE(27340), t43316, uint32_t(8)); }); });
(void)({ const Value t43317 = c2_22012->v; invoke(t43317, NM(204), SITE(27341), nullptr, uint32_t(0)); });
(void)({ const Value t43318 = c2_22012->v; invoke(t43318, NM(40), SITE(27342), nullptr, uint32_t(0)); });
return undefined;
}
// function 85282
Value w2672(const Call& c) { (void)c;   const Value RR__22252 = c.fn->held_()[0]; const Value st6_22015 = c.fn->held_()[1]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22013 = c.fn->held_()[10]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22014 = c.fn->held_()[12]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f2148(f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), RR__22252);
}
// haze2 89878
Value f2763(Value q2_25539, Value mixc18_25521, Value L5_25519, Value K2_25512, Value z_25524) { Globals& G = *now_; 
return ({ const Value t44555[] = {q2_25539, get(L5_25519, NM(579), SITE(28281)), Value(({ double t44559 = (num(({ const Value t44556 = K2_25512; ({ const Value t44557[] = {z_25524}; invoke(t44556, NM(589), SITE(28282), t44557, uint32_t(1)); }); })) * 0.8); (t44559 + (0.1 * num(({ const Value t44558[] = {z_25524, Value(1500.0), Value(9000.0)}; call(G.ease_267, undefined, t44558, uint32_t(3)); })))); }))}; call(mixc18_25521, undefined, t44555, uint32_t(3)); });
}
// h4 91189
Value f2805(double n3_25823, Value sd_25817, double b_25818) { Globals& G = *now_; 
return ({ const Value t45074[] = {sd_25817, Value(1902.0), Value(((b_25818 * 40.0) + n3_25823))}; call(G.hash_268, undefined, t45074, uint32_t(3)); });
}
// dim15 91832
Value f2854(Value q2_26230, Value css12_26218, Value mixc18_26219, Value K2_26212, Value o_26216, Value L5_26220) { 
return ({ const Value t45877[] = {({ const Value t45878[] = {({ const Value t45879 = K2_26212; ({ const Value t45880[] = {get(o_26216, NM(493), SITE(29071)), ({ const Value t45881 = L5_26220; ({ const Value t45882[] = {q2_26230}; invoke(t45881, NM(193), SITE(29072), t45882, uint32_t(1)); }); })}; invoke(t45879, NM(372), SITE(29073), t45880, uint32_t(2)); }); }), get(L5_26220, NM(104), SITE(29074)), Value((0.5 * (1.0 - num(get(L5_26220, NM(576), SITE(29075))))))}; call(mixc18_26219, undefined, t45878, uint32_t(3)); })}; call(css12_26218, undefined, t45877, uint32_t(1)); });
}
// function 91930
Value w2861(const Call& c) { (void)c;     Value v_26260 = c[0]; 
return Value((num(v_26260) * 0.8));
}
// r4 92943
Value f2912(double q3_26560, Value sd_26507, Box* e_26540, Box* j_26553, Value n3_26492) { Globals& G = *now_; 
return ({ const Value t46749[] = {sd_26507, Value((1770.0 + q3_26560)), ({ Value t46751 = ({ double t46750 = (num(e_26540->v) * 40.0); add(Value(t46750), j_26553->v); }); add(t46751, Value((num(n3_26492) * 7.0))); })}; call(G.hash_268, undefined, t46749, uint32_t(3)); });
}
// parapet 93087
Value f2923(Value K2_26660) { Globals& G = *now_; 
if (truthy(({ const bool t46824 = !(equal(get(({ Value t46822 = get(K2_26660, NM(646), SITE(29583)); element(t46822, get(K2_26660, NM(647), SITE(29584))); }), NM(1633), SITE(29585)), TX(2137)) || equal(get(({ Value t46823 = get(K2_26660, NM(646), SITE(29586)); element(t46823, get(K2_26660, NM(649), SITE(29587))); }), NM(1633), SITE(29588)), TX(2137))); t46824 ? Value(t46824) : get(K2_26660, NM(503), SITE(29589)); }))) {
return undefined;
}
const Value t46825 = K2_26660; needObject(t46825); Value c2_26661 = get(t46825, NM(186), SITE(29590)); Value css12_26662 = get(t46825, NM(555), SITE(29591)); Value mixc18_26663 = get(t46825, NM(556), SITE(29592)); Value L5_26664 = get(t46825, NM(207), SITE(29593)); Value world_26665 = get(t46825, NM(500), SITE(29594)); Value sd_26666 = get(world_26665, NM(492), SITE(29595)); double z_26667 = 41.6; double m3_26668 = ({ Value t46826 = get(K2_26660, NM(116), SITE(29596)); (num(t46826) / num(add(Value(z_26667), get(K2_26660, NM(587), SITE(29597))))); }); Value xl_26669 = ({ const Value t46827 = K2_26660; ({ const Value t46828[] = {get(K2_26660, NM(103), SITE(29598)), Value(z_26667)}; invoke(t46827, NM(592), SITE(29599), t46828, uint32_t(2)); }); }); double a2_26670 = (std::floor((({ Value t46829 = get(K2_26660, NM(103), SITE(29600)); (num(t46829) - ((num(xl_26669) - num(get(get(K2_26660, NM(476), SITE(29601)), NM(7), SITE(29602)))) / m3_26668)); }) / 1.6)) - 1.0); double b_26671 = (std::ceil((num(({ Value t46830 = get(K2_26660, NM(103), SITE(29603)); add(t46830, Value(((num(get(K2_26660, NM(595), SITE(29604))) - num(xl_26669)) / m3_26668))); })) / 1.6)) + 1.0); Value on14_26672 = ({ const Value t46831[] = {K2_26660, TX(1972)}; call(G.share4_2959, undefined, t46831, uint32_t(2)); }); Value col_26673 = ({ const Value t46832 = L5_26664; ({ const Value t46833[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t46832, NM(193), SITE(29605), t46833, uint32_t(1)); }); }); Value l_26674 = Value(array());

{ double j_26688 = a2_26670;
for (; (j_26688 <= b_26671); (j_26688 = (j_26688 + 1.0))) {
{
double X_26689 = (j_26688 * 1.6);
if ((((less(({ const Value t46835[] = {sd_26666, Value(X_26689)}; call(G.edge5_2956, undefined, t46835, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t46836[] = {Value(X_26689)}; call(on14_26672, undefined, t46836, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t46837 = K2_26660; ({ const Value t46838[] = {Value(X_26689), Value(20.0)}; invoke(t46837, NM(598), SITE(29606), t46838, uint32_t(2)); }); }))) || less(({ const Value t46839[] = {sd_26666, Value(1760.0), Value(std::floor((X_26689 / 46.0)))}; call(G.hash_268, undefined, t46839, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2924(l_26674, c2_26661, css12_26662, mixc18_26663, col_26673, L5_26664, K2_26660, m3_26668, sd_26666);
continue;
}
}
(void)({ const Value t46840 = l_26674; ({ const Value t46841[] = {listed({({ const Value t46842 = K2_26660; ({ const Value t46843[] = {Value(X_26689), Value(z_26667)}; invoke(t46842, NM(592), SITE(29607), t46843, uint32_t(2)); }); }), ({ const Value t46844 = K2_26660; ({ const Value t46845[] = {({ const Value t46846 = world_26665; ({ const Value t46847[] = {Value(X_26689)}; invoke(t46846, NM(42), SITE(29608), t46847, uint32_t(1)); }); }), Value(z_26667)}; invoke(t46844, NM(593), SITE(29609), t46845, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t46848[] = {sd_26666, Value(1761.0), Value(j_26688)}; call(G.hash_268, undefined, t46848, uint32_t(3)); })))) * m3_26668)), Value(j_26688)})}; invoke(t46840, NM(2), SITE(29610), t46841, uint32_t(1)); }); });
}
} }
(void)f2924(l_26674, c2_26661, css12_26662, mixc18_26663, col_26673, L5_26664, K2_26660, m3_26668, sd_26666);
return undefined;
}
// q2 97698
Value f2970(double n3_26959, Value s2_26948) { Globals& G = *now_; 
return ({ const Value t47572[] = {s2_26948, Value(n3_26959)}; call(G.hash_268, undefined, t47572, uint32_t(2)); });
}
// function 98528
Value w2995(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_27127 = c.fn->held_()[0]; const Value P15_27132 = c.fn->held_()[1]; const Value X_27128 = c.fn->held_()[2]; const Value z_27129 = c.fn->held_()[3]; const Value i_27130 = c.fn->held_()[4];   
(void)f2978(K2_27127, P15_27132, 4.4, 0.9);
(void)({ const Value t47924[] = {K2_27127, ({ const Value t47925 = P15_27132; ({ const Value t47926[] = {Value((-3.0))}; invoke(t47925, NM(477), SITE(30273), t47926, uint32_t(1)); }); }), ({ const Value t47927 = P15_27132; ({ const Value t47928[] = {Value(1.7)}; invoke(t47927, NM(560), SITE(30274), t47928, uint32_t(1)); }); }), Value((3.0 * num(get(P15_27132, NM(302), SITE(30275))))), G.WARM13_3086, Value((0.35 * num(get(get(K2_27127, NM(207), SITE(30276)), NM(65), SITE(30277)))))}; call(G.glow2_2826, undefined, t47924, uint32_t(6)); });
(void)({ const Value t47929 = K2_27127; ({ const Value t47930[] = {add(X_27128, Value(5.7)), z_27129, ({ Obj* t47931 = object(4); copyInto(t47931, ({ const Value t47932 = K2_27127; ({ const Value t47933[] = {i_27130}; invoke(t47932, NM(631), SITE(30278), t47933, uint32_t(1)); }); })); t47931->put(NM(361), TX(1320)); t47931->put(NM(801), TX(2171)); t47931->put(NM(370), Value((-1.0))); Value{t47931}; })}; invoke(t47929, NM(505), SITE(30279), t47930, uint32_t(3)); }); });
(void)({ const Value t47934 = K2_27127; ({ const Value t47935[] = {add(X_27128, Value(3.0)), z_27129, ({ Obj* t47936 = object(4); copyInto(t47936, ({ const Value t47937 = K2_27127; ({ const Value t47938[] = {add(i_27130, Value(1.0))}; invoke(t47937, NM(631), SITE(30280), t47938, uint32_t(1)); }); })); t47936->put(NM(361), TX(1320)); t47936->put(NM(801), TX(2171)); t47936->put(NM(370), Value(1.0)); Value{t47936}; })}; invoke(t47934, NM(505), SITE(30281), t47935, uint32_t(3)); }); });
(void)({ const Value t47939[] = {K2_27127, P15_27132, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_3093, undefined, t47939, uint32_t(6)); });
return undefined;
}
// function 99854
Value w3035(const Call& c) { (void)c;   const Value K2_27454 = c.fn->held_()[0]; const Value z_27456 = c.fn->held_()[1];  Value q2_27469 = c[0]; 
return ({ const Value t48651 = K2_27454; ({ const Value t48652[] = {({ const Value t48653 = K2_27454; ({ const Value t48654[] = {({ const Value t48655 = K2_27454; ({ const Value t48656[] = {z_27456, ({ const Value t48657 = get(K2_27454, NM(207), SITE(30730)); ({ const Value t48658[] = {q2_27469}; invoke(t48657, NM(193), SITE(30731), t48658, uint32_t(1)); }); })}; invoke(t48655, NM(372), SITE(30732), t48656, uint32_t(2)); }); }), get(get(K2_27454, NM(207), SITE(30733)), NM(104), SITE(30734)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_27454, NM(207), SITE(30735)), NM(576), SITE(30736)))))))}; invoke(t48653, NM(556), SITE(30737), t48654, uint32_t(3)); }); })}; invoke(t48651, NM(555), SITE(30738), t48652, uint32_t(1)); }); });
}
// stilt 101568
Value f3136(Value K2_28230, Value P15_28231, double a2_28232, double w_28233, double up6_28234, Value r4_28235, double u_28236, Value mat5_28237, Value o_28238) { Globals& G = *now_; if (missing(o_28238)) o_28238 = Value(object()); 
Value wood5_28239 = ({ const Value t50160[] = {({ Value t50162 = G.TEAK_3221; element(t50162, double(i32((num(({ const Value t50161[] = {Value(u_28236)}; call(r4_28235, undefined, t50161, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28237, undefined, t50160, uint32_t(1)); }); Value old3_28240 = ({ const Value t50163[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_28237, undefined, t50163, uint32_t(1)); }); Value roof6_28241 = ({ const Value t50164[] = {(less(({ const Value t50168[] = {Value((u_28236 + 1.0))}; call(r4_28235, undefined, t50168, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t50166 = G.TIN3_3220; element(t50166, double(i32((num(({ const Value t50165[] = {Value((u_28236 + 2.0))}; call(r4_28235, undefined, t50165, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t50167[] = {Value((u_28236 + 1.0))}; call(r4_28235, undefined, t50167, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_28237, undefined, t50164, uint32_t(1)); }); double h4_28242 = (2.3 + (0.4 * num(({ const Value t50169[] = {Value((u_28236 + 3.0))}; call(r4_28235, undefined, t50169, uint32_t(1)); })))); Value paint4_28243 = (less(({ const Value t50173[] = {Value((u_28236 + 4.0))}; call(r4_28235, undefined, t50173, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t50170[] = {({ Value t50172 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t50172, double(i32((num(({ const Value t50171[] = {Value((u_28236 + 5.0))}; call(r4_28235, undefined, t50171, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28237, undefined, t50170, uint32_t(1)); }) : wood5_28239); Value down5_28244 = ({ const Value t50174 = get(o_28238, NM(993), SITE(31641)); truthy(t50174) ? t50174 : Value(0.0); }); Value l_28245 = Value(array()); double n3_28246 = Jmax(2.0, Jround((w_28233 / 2.2)));
{ double e_28247 = 0.0;
for (; (e_28247 <= n3_28246); (e_28247 = (e_28247 + 1.0))) {
(void)({ const Value t50176 = l_28245; ({ const Value t50177[] = {listed({listed({Value((a2_28232 + ((w_28233 * e_28247) / n3_28246))), Value((-num(down5_28244)))}), listed({Value(({ double t50179 = (a2_28232 + ((w_28233 * e_28247) / n3_28246)); (t50179 + (0.05 * (num(({ const Value t50178[] = {Value(((u_28236 + 6.0) + e_28247))}; call(r4_28235, undefined, t50178, uint32_t(1)); })) - 0.5))); })), Value(up6_28234)})})}; invoke(t50176, NM(2), SITE(31642), t50177, uint32_t(1)); }); });
} }
(void)({ const Value t50180 = P15_28231; ({ const Value t50181[] = {l_28245, old3_28240, Value(Jmax(1.0, (0.16 * num(get(P15_28231, NM(302), SITE(31643))))))}; invoke(t50180, NM(210), SITE(31644), t50181, uint32_t(3)); }); });
if (((up6_28234 > 1.6) && less(get(P15_28231, NM(302), SITE(31645)), Value(2.0), 1))) {
(void)({ const Value t50182 = P15_28231; ({ const Value t50183[] = {listed({listed({listed({Value(a2_28232), Value((up6_28234 * 0.3))}), listed({Value((a2_28232 + (w_28233 / n3_28246))), Value((up6_28234 * 0.95))})}), listed({listed({Value((a2_28232 + w_28233)), Value((up6_28234 * 0.3))}), listed({Value(((a2_28232 + w_28233) - (w_28233 / n3_28246))), Value((up6_28234 * 0.95))})})}), old3_28240, Value(0.8)}; invoke(t50182, NM(210), SITE(31646), t50183, uint32_t(3)); }); });
}
(void)({ const Value t50184 = P15_28231; ({ const Value t50185[] = {Value((a2_28232 - 0.5)), Value((up6_28234 - 0.16)), Value((w_28233 + 1.0)), Value(0.26), old3_28240}; invoke(t50184, NM(476), SITE(31647), t50185, uint32_t(5)); }); });
(void)({ const Value t50186 = P15_28231; ({ const Value t50187[] = {add(Value(a2_28232), ({ const Value t50188 = get(o_28238, NM(1684), SITE(31648)); !t50188.none() ? t50188 : Value(1.6); })), Value((up6_28234 + 0.1)), Value((w_28233 - num(({ const Value t50189 = get(o_28238, NM(1684), SITE(31649)); !t50189.none() ? t50189 : Value(1.6); })))), Value(h4_28242), paint4_28243}; invoke(t50186, NM(476), SITE(31650), t50187, uint32_t(5)); }); });
if (less(get(P15_28231, NM(302), SITE(31651)), Value(3.0), 1)) {
{
Value b_28248 = Value(array());
{ double y_28249 = (up6_28234 + 0.5);
for (; (y_28249 < (up6_28234 + h4_28242)); (void)(y_28249 = (y_28249 + 0.42))) {
(void)({ const Value t50191 = b_28248; ({ const Value t50192[] = {listed({listed({Value((a2_28232 + 1.6)), Value(y_28249)}), listed({Value((a2_28232 + w_28233)), Value(y_28249)})})}; invoke(t50191, NM(2), SITE(31652), t50192, uint32_t(1)); }); });
} }
(void)({ const Value t50193 = P15_28231; ({ const Value t50194[] = {b_28248, ({ const Value t50195 = K2_28230; ({ const Value t50196[] = {G.BLACK12_3166, Value(0.15)}; invoke(t50195, NM(555), SITE(31653), t50196, uint32_t(2)); }); }), Value(0.6)}; invoke(t50193, NM(210), SITE(31654), t50194, uint32_t(3)); }); });
}
}
(void)({ const Value t50197 = P15_28231; ({ const Value t50198[] = {Value((a2_28232 + (w_28233 * 0.44))), Value((up6_28234 + 0.1)), Value(0.8), Value(1.8), ({ const Value t50199[] = {K2_28230, ({ const Value t50200[] = {Value((u_28236 + 12.0))}; call(r4_28235, undefined, t50200, uint32_t(1)); }), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t50199, uint32_t(3)); })}; invoke(t50197, NM(476), SITE(31655), t50198, uint32_t(5)); }); });
(void)({ const Value t50201 = P15_28231; ({ const Value t50202[] = {Value((a2_28232 + (w_28233 * 0.7))), Value((up6_28234 + 0.9)), Value(0.9), Value(0.9), ({ const Value t50203[] = {K2_28230, ({ const Value t50204[] = {Value((u_28236 + 13.0))}; call(r4_28235, undefined, t50204, uint32_t(1)); }), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t50203, uint32_t(3)); })}; invoke(t50201, NM(476), SITE(31656), t50202, uint32_t(5)); }); });
(void)({ const Value t50205 = P15_28231; ({ const Value t50206[] = {listed({listed({listed({Value((a2_28232 - 0.4)), Value((up6_28234 + 0.95))}), listed({Value((a2_28232 + 1.6)), Value((up6_28234 + 0.95))})}), listed({listed({Value((a2_28232 - 0.3)), Value(up6_28234)}), listed({Value((a2_28232 - 0.3)), Value((up6_28234 + h4_28242))})}), listed({listed({Value((a2_28232 + 0.6)), Value(up6_28234)}), listed({Value((a2_28232 + 0.6)), Value((up6_28234 + 0.95))})})}), old3_28240, Value(Jmax(0.8, (0.09 * num(get(P15_28231, NM(302), SITE(31657))))))}; invoke(t50205, NM(210), SITE(31658), t50206, uint32_t(3)); }); });
if (less(({ const Value t50207[] = {Value((u_28236 + 7.0))}; call(r4_28235, undefined, t50207, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50208 = P15_28231; ({ const Value t50209[] = {listed({listed({Value((a2_28232 - 0.9)), Value(((up6_28234 + h4_28242) - 0.1))}), listed({Value((a2_28232 - 0.1)), Value(((up6_28234 + h4_28242) + 1.5))}), listed({Value(((a2_28232 + w_28233) + 0.1)), Value(((up6_28234 + h4_28242) + 1.5))}), listed({Value(((a2_28232 + w_28233) + 0.9)), Value(((up6_28234 + h4_28242) - 0.1))})}), roof6_28241}; invoke(t50208, NM(562), SITE(31659), t50209, uint32_t(2)); }); });
} else {
(void)({ const Value t50210 = P15_28231; ({ const Value t50211[] = {listed({listed({Value((a2_28232 - 0.8)), Value(((up6_28234 + h4_28242) - 0.2))}), listed({Value((a2_28232 + (w_28233 / 2.0))), Value(((up6_28234 + h4_28242) + 1.9))}), listed({Value(((a2_28232 + w_28233) + 0.8)), Value(((up6_28234 + h4_28242) - 0.2))})}), roof6_28241}; invoke(t50210, NM(562), SITE(31660), t50211, uint32_t(2)); }); });
}
if (less(get(P15_28231, NM(302), SITE(31661)), Value(3.0), 1)) {
{
Value b_28250 = Value(array());
{ double e_28251 = 1.0;
for (; (e_28251 < 8.0); (e_28251 = (e_28251 + 1.0))) {
(void)({ const Value t50213 = b_28250; ({ const Value t50214[] = {listed({listed({({ const Value t50215[] = {Value((a2_28232 - 0.8)), Value(((a2_28232 + w_28233) + 0.8)), Value((e_28251 / 8.0))}; call(G.mix3_265, undefined, t50215, uint32_t(3)); }), Value((up6_28234 + h4_28242))}), listed({({ const Value t50216[] = {Value((a2_28232 - 0.1)), Value(((a2_28232 + w_28233) + 0.1)), Value((e_28251 / 8.0))}; call(G.mix3_265, undefined, t50216, uint32_t(3)); }), Value(((up6_28234 + h4_28242) + 1.3))})})}; invoke(t50213, NM(2), SITE(31662), t50214, uint32_t(1)); }); });
} }
if (less(({ const Value t50217[] = {Value((u_28236 + 7.0))}; call(r4_28235, undefined, t50217, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50218 = P15_28231; ({ const Value t50219[] = {b_28250, ({ const Value t50220 = K2_28230; ({ const Value t50221[] = {G.BLACK12_3166, Value(0.14)}; invoke(t50220, NM(555), SITE(31663), t50221, uint32_t(2)); }); }), Value(0.6)}; invoke(t50218, NM(210), SITE(31664), t50219, uint32_t(3)); }); });
}
}
}
if (((up6_28234 > 1.0) && !truthy(down5_28244))) {
{
(void)({ const Value t50222 = P15_28231; ({ const Value t50223[] = {listed({listed({listed({Value((a2_28232 - 0.4)), Value(0.0)}), listed({Value((a2_28232 + 0.5)), Value(up6_28234)})}), listed({listed({Value((a2_28232 + 0.1)), Value(0.0)}), listed({Value((a2_28232 + 1.0)), Value(up6_28234)})}), listed({listed({Value((a2_28232 - 0.15)), Value((up6_28234 * 0.3))}), listed({Value((a2_28232 + 0.35)), Value((up6_28234 * 0.3))})}), listed({listed({Value((a2_28232 + 0.15)), Value((up6_28234 * 0.62))}), listed({Value((a2_28232 + 0.68)), Value((up6_28234 * 0.62))})})}), old3_28240, Value(1.0)}; invoke(t50222, NM(210), SITE(31665), t50223, uint32_t(3)); }); });
}
}
return undefined;
}
// kind3 103403
double f3166(double X_28535, Value sd_28527) { Globals& G = *now_; 
return (less(({ const Value t50986[] = {sd_28527, Value(2320.0), Value((X_28535 / 1900.0))}; call(G.noise_269, undefined, t50986, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// function 103683
Value w3187(const Call& c) { (void)c;   const double X_28725 = num(c.fn->held_()[0]); const Value wide4_28720 = c.fn->held_()[1];  Value q2_28729 = c[0]; 
return Value(((equal(get(q2_28729, NM(83), SITE(32259)), TX(616)) && less(get(q2_28729, NM(493), SITE(32260)), Value(90.0), 0)) && ({ double t51344 = std::fabs(((X_28725 + 3.2) - num(get(q2_28729, NM(103), SITE(32261))))); less(Value(t51344), ({ const Value t51343 = element(wide4_28720, get(q2_28729, NM(478), SITE(32262))); truthy(t51343) ? t51343 : Value(11.0); }), 0); })));
}
// snowcaps 105131
Value f3212(Value K2_28962, Value n3_28963, Value z_28964, Value i0_28965, Value N8_28966, Value x02_28967, Value dx_28968, Value SP_28969, Value Y_28970) { Globals& G = *now_; 
const Value t51835 = K2_28962; needObject(t51835); Value c2_28971 = get(t51835, NM(186), SITE(32543)); Value css12_28972 = get(t51835, NM(555), SITE(32544)); Value mixc18_28973 = get(t51835, NM(556), SITE(32545)); Value L5_28974 = get(t51835, NM(207), SITE(32546)); Value world_28975 = get(t51835, NM(500), SITE(32547)); Value sd_28976 = get(world_28975, NM(492), SITE(32548)); double low9_28978 = ({ Value t51838 = f3213(({ Value t51836 = get(K2_28962, NM(646), SITE(32549)); element(t51836, get(K2_28962, NM(647), SITE(32550))); }), world_28975, K2_28962); Jmin(num(t51838), num(f3213(({ Value t51837 = get(K2_28962, NM(646), SITE(32551)); element(t51837, get(K2_28962, NM(649), SITE(32552))); }), world_28975, K2_28962))); });
if ((low9_28978 > 6000.0)) {
return undefined;
}
double m3_28979 = ({ Value t51839 = get(K2_28962, NM(116), SITE(32553)); (num(t51839) / num(add(z_28964, get(K2_28962, NM(587), SITE(32554))))); }); Value air_28980 = ({ const Value t51840 = K2_28962; ({ const Value t51841[] = {z_28964}; invoke(t51840, NM(589), SITE(32555), t51841, uint32_t(1)); }); }); Value D11_28981 = Value(array()); Value S44_28982 = Value(array());
bool any2_28983 = false;
{ double i_28987 = 0.0;
for (; less(Value(i_28987), N8_28966, 0); (i_28987 = (i_28987 + 1.0))) {
{
double X_28988 = (num(add(i0_28965, Value(i_28987))) * num(dx_28968)); Value on14_28989 = ({ const Value t51843 = world_28975; ({ const Value t51844[] = {Value(X_28988), Value(function(w3214, "", 1, {world_28975, K2_28962}, 2))}; invoke(t51843, NM(267), SITE(32556), t51844, uint32_t(2)); }); }); double h4_28990 = (less(on14_28989, Value(0.3), 0) ? 0.0 : Jmax(0.0, (num(({ const Value t51845 = get(K2_28962, NM(104), SITE(32557)); ({ const Value t51846[] = {Value(X_28988), z_28964}; invoke(t51845, NM(81), SITE(32558), t51846, uint32_t(2)); }); })) - low9_28978)));
(void)({ const Value t51847 = D11_28981; ({ const Value t51848[] = {Value(h4_28990)}; invoke(t51847, NM(2), SITE(32559), t51848, uint32_t(1)); }); });
(void)({ const Value t51849 = S44_28982; ({ const Value t51850[] = {Value(Jmax(0.0, ({ double t51853 = (0.62 + (0.8 * num(({ const Value t51851[] = {sd_28976, add(Value(2520.0), n3_28963), Value((X_28988 / (num(z_28964) * 0.055)))}; call(G.noise_269, undefined, t51851, uint32_t(3)); })))); (t51853 + (0.45 * num(({ const Value t51852[] = {sd_28976, add(Value(2540.0), n3_28963), Value((X_28988 / (num(z_28964) * 0.014)))}; call(G.noise_269, undefined, t51852, uint32_t(3)); })))); })))}; invoke(t51849, NM(2), SITE(32560), t51850, uint32_t(1)); }); });
if ((h4_28990 > 0.0)) {
(void)(any2_28983 = true);
}
}
} }
if (!any2_28983) {
return undefined;
}
Value col_28984 = ({ const Value t51854[] = {({ const Value t51855[] = {({ const Value t51856 = L5_28974; ({ const Value t51857[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t51856, NM(193), SITE(32561), t51857, uint32_t(1)); }); }), get(L5_28974, NM(579), SITE(32562)), Value((0.22 + (num(air_28980) * 0.4)))}; call(mixc18_28973, undefined, t51855, uint32_t(3)); }), ({ const Value t51858[] = {({ const Value t51859 = K2_28962; ({ const Value t51860[] = {z_28964}; invoke(t51859, NM(372), SITE(32563), t51860, uint32_t(1)); }); }), G.WHITE16_3285, Value(0.05)}; call(mixc18_28973, undefined, t51858, uint32_t(3)); }), Value((1.0 - num(get(L5_28974, NM(576), SITE(32564)))))}; call(mixc18_28973, undefined, t51854, uint32_t(3)); });
Value rock3_28985 = ({ const Value t51861[] = {({ const Value t51862[] = {({ const Value t51863 = K2_28962; ({ const Value t51864[] = {z_28964}; invoke(t51863, NM(372), SITE(32565), t51864, uint32_t(1)); }); }), ({ const Value t51865 = L5_28974; ({ const Value t51866[] = {listed({Value(92.0), Value(78.0), Value(74.0)})}; invoke(t51865, NM(193), SITE(32566), t51866, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_28973, undefined, t51862, uint32_t(3)); }), get(L5_28974, NM(579), SITE(32567)), Value((0.3 * num(air_28980)))}; call(mixc18_28973, undefined, t51861, uint32_t(3)); });
{ Box* e_28992 = box(Value(0.0));
for (bool t51867 = false;; t51867 = true) { if (t51867) { e_28992 = box(e_28992->v); (e_28992->v = Value((num(e_28992->v) + 1.0)));
 } if (!less(e_28992->v, Value(8.0), 0)) break;
{
double H7_28993 = ((low9_28978 + 700.0) - (125.0 * num(e_28992->v))); double thick_28994 = (26.0 + (34.0 * num(({ const Value t51868[] = {sd_28976, Value(2571.0), e_28992->v}; call(G.hash_268, undefined, t51868, uint32_t(3)); }))));
(void)({ const Value t51869 = c2_28971; invoke(t51869, NM(119), SITE(32568), nullptr, uint32_t(0)); });
Value u_28996 = f3215(0.0, i0_28965, dx_28968, sd_28976, e_28992, z_28964, K2_28962, H7_28993, Y_28970, thick_28994, m3_28979); bool any3_28997 = false;
{ double i_29003 = 1.0;
for (; less(Value(i_29003), N8_28966, 0); (i_29003 = (i_29003 + 1.0))) {
{
Value v_29004 = f3215(i_29003, i0_28965, dx_28968, sd_28976, e_28992, z_28964, K2_28962, H7_28993, Y_28970, thick_28994, m3_28979);
if (((less(element(D11_28981, i_29003), Value(0.0), 1) && less(element(D11_28981, (i_29003 - 1.0)), Value(0.0), 1)) && ((({ Value t51871 = element(u_28996, 1.0); (num(t51871) - num(element(u_28996, 0.0))); }) > 0.3) || (({ Value t51872 = element(v_29004, 1.0); (num(t51872) - num(element(v_29004, 0.0))); }) > 0.3)))) {
{
(void)({ const Value t51873 = c2_28971; ({ const Value t51874[] = {add(x02_28967, Value(((i_29003 - 1.0) * num(SP_28969)))), element(u_28996, 0.0)}; invoke(t51873, NM(326), SITE(32569), t51874, uint32_t(2)); }); });
(void)({ const Value t51875 = c2_28971; ({ const Value t51876[] = {add(add(x02_28967, Value((i_29003 * num(SP_28969)))), Value(0.3)), element(v_29004, 0.0)}; invoke(t51875, NM(276), SITE(32570), t51876, uint32_t(2)); }); });
(void)({ const Value t51877 = c2_28971; ({ const Value t51878[] = {add(add(x02_28967, Value((i_29003 * num(SP_28969)))), Value(0.3)), element(v_29004, 1.0)}; invoke(t51877, NM(276), SITE(32571), t51878, uint32_t(2)); }); });
(void)({ const Value t51879 = c2_28971; ({ const Value t51880[] = {add(x02_28967, Value(((i_29003 - 1.0) * num(SP_28969)))), element(u_28996, 1.0)}; invoke(t51879, NM(276), SITE(32572), t51880, uint32_t(2)); }); });
(void)({ const Value t51881 = c2_28971; invoke(t51881, NM(277), SITE(32573), nullptr, uint32_t(0)); });
(void)(any3_28997 = true);
}
}
(void)(u_28996 = v_29004);
}
} }
if (any3_28997) {
{
(void)({ const Value t51883 = ({ const Value t51882[] = {rock3_28985, Value(0.3)}; call(css12_28972, undefined, t51882, uint32_t(2)); }); set(c2_28971, NM(27), t51883, SITE(32574)); t51883; });
(void)({ const Value t51884[] = {Value(function(w3216, "", 0, {c2_28971}, 2))}; call(G.plain2_1087, undefined, t51884, uint32_t(1)); });
}
}
}
} }
(void)({ const Value t51885 = c2_28971; invoke(t51885, NM(119), SITE(32575), nullptr, uint32_t(0)); });
{ double i_29005 = 1.0;
for (; less(Value(i_29005), N8_28966, 0); (i_29005 = (i_29005 + 1.0))) {
{
double a2_29007 = f3217((i_29005 - 1.0), D11_28981, sd_28976, n3_28963, i0_28965, dx_28968, z_28964, S44_28982); double b_29008 = f3217(i_29005, D11_28981, sd_28976, n3_28963, i0_28965, dx_28968, z_28964, S44_28982);
if (((a2_29007 + b_29008) < 3.0)) {
continue;
}
(void)({ const Value t51887 = c2_28971; ({ const Value t51888[] = {add(x02_28967, Value(((i_29005 - 1.0) * num(SP_28969)))), element(Y_28970, (i_29005 - 1.0))}; invoke(t51887, NM(326), SITE(32576), t51888, uint32_t(2)); }); });
(void)({ const Value t51889 = c2_28971; ({ const Value t51890[] = {add(add(x02_28967, Value((i_29005 * num(SP_28969)))), Value(0.3)), element(Y_28970, i_29005)}; invoke(t51889, NM(276), SITE(32577), t51890, uint32_t(2)); }); });
(void)({ const Value t51891 = c2_28971; ({ const Value t51892[] = {add(add(x02_28967, Value((i_29005 * num(SP_28969)))), Value(0.3)), add(element(Y_28970, i_29005), Value((b_29008 * m3_28979)))}; invoke(t51891, NM(276), SITE(32578), t51892, uint32_t(2)); }); });
(void)({ const Value t51893 = c2_28971; ({ const Value t51894[] = {add(x02_28967, Value(((i_29005 - 1.0) * num(SP_28969)))), add(element(Y_28970, (i_29005 - 1.0)), Value((a2_29007 * m3_28979)))}; invoke(t51893, NM(276), SITE(32579), t51894, uint32_t(2)); }); });
(void)({ const Value t51895 = c2_28971; invoke(t51895, NM(277), SITE(32580), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t51897 = ({ const Value t51896[] = {col_28984, Value(0.7)}; call(css12_28972, undefined, t51896, uint32_t(2)); }); set(c2_28971, NM(27), t51897, SITE(32581)); t51897; });
(void)({ const Value t51898[] = {Value(function(w3218, "", 0, {c2_28971}, 2))}; call(G.plain2_1087, undefined, t51898, uint32_t(1)); });
(void)({ const Value t51899 = c2_28971; invoke(t51899, NM(119), SITE(32582), nullptr, uint32_t(0)); });
{ double e_29010 = 0.0;
for (; (e_29010 < 6.0); (e_29010 = (e_29010 + 1.0))) {
{
double H7_29011 = ((low9_28978 + 640.0) - (130.0 * e_29010));
bool on14_29012 = false;
{ double i_29013 = 0.0;
for (; less(Value(i_29013), N8_28966, 0); (i_29013 = (i_29013 + 1.0))) {
{
double X_29014 = (num(add(i0_28965, Value(i_29013))) * num(dx_28968)); Value y_29015 = ({ const Value t51902 = K2_28962; ({ const Value t51903[] = {Value((H7_29011 + (34.0 * num(({ const Value t51904[] = {sd_28976, Value((2550.0 + e_29010)), Value((X_29014 / (num(z_28964) * 0.05)))}; call(G.noise_269, undefined, t51904, uint32_t(3)); }))))), z_28964}; invoke(t51902, NM(593), SITE(32583), t51903, uint32_t(2)); }); }); bool yes_29016 = ((less(element(D11_28981, i_29013), Value(0.0), 1) && less(y_29015, add(element(Y_28970, i_29013), Value(2.0)), 1)) && less(({ const Value t51905[] = {sd_28976, Value((2560.0 + e_29010)), Value((X_29014 / (num(z_28964) * 0.017)))}; call(G.noise_269, undefined, t51905, uint32_t(3)); }), Value(0.26), 1));
if (yes_29016) {
(void)({ const Value t51906 = c2_28971; const Value t51907 = element(t51906, (on14_29012 ? TX(257) : TX(258))); ({ const Value t51908[] = {add(x02_28967, Value((i_29013 * num(SP_28969)))), y_29015}; call(t51907, t51906, t51908, uint32_t(2)); }); });
}
(void)(on14_29012 = yes_29016);
}
} }
}
} }
(void)({ const Value t51910 = ({ const Value t51909[] = {col_28984, Value(0.5)}; call(css12_28972, undefined, t51909, uint32_t(2)); }); set(c2_28971, NM(289), t51910, SITE(32584)); t51910; });
(void)({ const double t51911 = Jmax(0.7, (11.0 * m3_28979)); set(c2_28971, NM(290), Value(t51911), SITE(32585)); t51911; });
(void)({ const Value t51912 = c2_28971; invoke(t51912, NM(291), SITE(32586), nullptr, uint32_t(0)); });
return undefined;
}
// q2 108025
Value f3257(double n3_29358, Value sd_29340, double b_29342) { Globals& G = *now_; 
return ({ const Value t52751[] = {sd_29340, Value((3300.0 + n3_29358)), Value(b_29342)}; call(G.hash_268, undefined, t52751, uint32_t(3)); });
}
// put 116620
Value w3404(const Call& c) { (void)c;   const Value U2_30691 = c.fn->held_()[0]; const double X_30693 = num(c.fn->held_()[1]); const double z_30694 = num(c.fn->held_()[2]);  Value k_30717 = c[0]; Value x_30718 = c[1]; Value dz_30719 = c[2]; Value w_30720 = c[3]; Value h4_30721 = c[4]; Value t55711 = c[5]; if (t55711.undef()) t55711 = Value(0.0); Value sd_30722 = t55711; 
return ({ const Value t55712 = U2_30691; ({ const Value t55713[] = {add(TX(2297), k_30717), add(Value(X_30693), x_30718), add(Value(z_30694), dz_30719), w_30720, h4_30721, sd_30722, Value(function(w3405, "", 1, {k_30717, w_30720, h4_30721, sd_30722}, 2))}; invoke(t55712, NM(1143), SITE(34745), t55713, uint32_t(7)); }); });
}
// function 116822
Value w3427(const Call& c) { (void)c;   const Value c2_30871 = c.fn->held_()[0];   
return ({ const Value t56042 = c2_30871; invoke(t56042, NM(204), SITE(34975), nullptr, uint32_t(0)); });
}
// function 117229
Value w3464(const Call& c) { (void)c;   const Value q2_31167 = c.fn->held_()[0];  Value e_31172 = c[0]; 
return listed({listed({e_31172, Value((num(element(q2_31167, 2.0)) - 0.13))}), listed({e_31172, add(element(q2_31167, 2.0), Value(0.65))})});
}
// sparks 117480
Value f3512(Value K2_31317, Value P15_31318, double x_31319, double y_31320, Value m3_31321, Value k_31322, double n3_31323) { if (missing(n3_31323)) n3_31323 = 16.0; 
const Value t57110 = K2_31317; needObject(t57110); Value c2_31324 = get(t57110, NM(186), SITE(35634)); Value time_31325 = get(t57110, NM(502), SITE(35635));
(void)({ const double t57111 = Jmax(1.0, (0.05 * num(m3_31321))); set(c2_31324, NM(290), Value(t57111), SITE(35636)); t57111; });
{ double i_31326 = 0.0;
for (; (i_31326 < n3_31323); (i_31326 = (i_31326 + 1.0))) {
{
const Value t57113 = listOf(f418(time_31325, Value(0.55), Value(i_31326), k_31322)); Value u_31327 = element(t57113, 0.0); Value r4_31328 = element(t57113, 1.0); double T6_31329 = (num(u_31327) * 2.2); double v_31330 = (1.4 + (2.6 * num(({ const Value t57114[] = {Value(1.0)}; call(r4_31328, undefined, t57114, uint32_t(1)); })))); double a2_31331 = (0.3 + (1.5 * num(({ const Value t57115[] = {Value(2.0)}; call(r4_31328, undefined, t57115, uint32_t(1)); })))); double X_31332 = (x_31319 - ((std::cos(a2_31331) * v_31330) * T6_31329)); double Y_31333 = ((y_31320 + ((std::sin(a2_31331) * v_31330) * T6_31329)) - ((0.81 * T6_31329) * T6_31329));
if ((Y_31333 < 0.05)) {
continue;
}
(void)({ const Value t57120 = ({ const Value t57116 = K2_31317; ({ const Value t57117[] = {({ const Value t57118 = K2_31317; ({ const Value t57119[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_31327}; invoke(t57118, NM(556), SITE(35637), t57119, uint32_t(3)); }); }), Value((1.0 - (num(u_31327) * 0.8)))}; invoke(t57116, NM(555), SITE(35638), t57117, uint32_t(2)); }); }); set(c2_31324, NM(27), t57120, SITE(35639)); t57120; });
(void)({ const Value t57121 = c2_31324; ({ const Value t57122[] = {({ const Value t57123 = P15_31318; ({ const Value t57124[] = {Value(X_31332)}; invoke(t57123, NM(477), SITE(35640), t57124, uint32_t(1)); }); }), ({ const Value t57125 = P15_31318; ({ const Value t57126[] = {Value(Y_31333)}; invoke(t57125, NM(560), SITE(35641), t57126, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_31321)))), Value(Jmax(1.3, (0.07 * num(m3_31321))))}; invoke(t57121, NM(46), SITE(35642), t57122, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 118240
Value w3578(const Call& c) { (void)c;   const Value q2_31851 = c.fn->held_()[0];  Value v_31862 = c[0]; Value i2_31863 = c[1]; 
return Value((num(add(v_31862, element(q2_31851, i2_31863))) / 2.0));
}
// function 118324
Value w3589(const Call& c) { Globals& G = *now_; (void)c;   Box* i_31911 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_31906 = c.fn->held_()[1];  Value B14_31922 = c[0]; 
return ({ const Value t58641 = G.TOWER2_3641; ({ const Value t58642[] = {B14_31922, Value(2.0), Value(1.4), Value(f3587(6.0, i_31911, Q6_31906))}; invoke(t58641, NM(1744), SITE(36572), t58642, uint32_t(4)); }); });
}
// G22 119078
Value f3637(Value X_32286, Value world_32278) { 
return ({ const Value t59338 = world_32278; ({ const Value t59339[] = {X_32286}; invoke(t59338, NM(42), SITE(37019), t59339, uint32_t(1)); }); });
}
// over17 120512
Value f3695(Value K2_32725, Value n3_32726, Value z_32727, Value i0_32728, Value N8_32729, Value x02_32730, Value dx_32731, Value SP_32732, Value Y_32733) { Globals& G = *now_; 
const Value t60370 = K2_32725; needObject(t60370); Value c2_32734 = get(t60370, NM(186), SITE(37596)); Value L5_32735 = get(t60370, NM(207), SITE(37597)); Value world_32736 = get(t60370, NM(500), SITE(37598)); Value f3_32737 = get(t60370, NM(116), SITE(37599)); Value dz_32738 = get(t60370, NM(587), SITE(37600)); Value PX_32739 = get(t60370, NM(592), SITE(37601)); Value PY_32740 = get(t60370, NM(593), SITE(37602)); Value css12_32741 = get(t60370, NM(555), SITE(37603)); Value mixc18_32742 = get(t60370, NM(556), SITE(37604)); Value right2_32743 = get(t60370, NM(595), SITE(37605)); Value box11_32744 = get(t60370, NM(476), SITE(37606)); Value RG_32745 = get(t60370, NM(646), SITE(37607)); Value ra_32746 = get(t60370, NM(647), SITE(37608)); Value rb_32747 = get(t60370, NM(649), SITE(37609)); Value rt_32748 = get(t60370, NM(1591), SITE(37610)); double moon3_32749 = 1.0; Value cold3_32750 = (truthy(get(element(get(K2_32725, NM(646), SITE(37615)), ra_32746), NM(584), SITE(37616))) ? Value((truthy(get(element(get(K2_32725, NM(646), SITE(37611)), rb_32747), NM(584), SITE(37612))) ? 1.0 : (1.0 - num(rt_32748)))) : (truthy(get(element(get(K2_32725, NM(646), SITE(37613)), rb_32747), NM(584), SITE(37614))) ? rt_32748 : Value(0.0))); Value sd_32753 = get(world_32736, NM(492), SITE(37617)); Value z2_32754 = ({ const Value t60372 = ({ Value t60371 = G.Zs_3850; element(t60371, add(n3_32726, Value(1.0))); }); truthy(t60372) ? t60372 : Value(40.0); }); Value ground8_32755 = ({ const Value t60373 = L5_32735; ({ const Value t60374[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t60373, NM(193), SITE(37618), t60374, uint32_t(1)); }); });
if ((less(z_32727, Value(100.0), 3) && less(get(L5_32735, NM(576), SITE(37619)), Value(0.02), 1))) {
{
Value side8_32762 = ({ const Value t60375[] = {Value((num(get(L5_32735, NM(271), SITE(37620))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t60375, uint32_t(3)); }); double S_3_32763 = ({ const double t60376 = Jsign(num(side8_32762)); truthy(t60376) ? t60376 : 1.0; }); double A3_32764 = std::fabs(num(side8_32762));
if ((A3_32764 > 0.05)) {
{
(void)({ const Value t60377 = c2_32734; invoke(t60377, NM(119), SITE(37621), nullptr, uint32_t(0)); });
Value D11_32765 = ({ const Value t60379 = G.over17_7867; Value t60378 = get(t60379, NM(550), SITE(37622)); if (!truthy(t60378)) { t60378 = ({ const Value t60380[] = {Value(600.0)}; construct(global(NM(205), SITE(37624)), t60380, uint32_t(1)); }); set(t60379, NM(550), t60378, SITE(37623)); } t60378; });
{ double i_32767 = 0.0;
for (; less(Value(i_32767), N8_32729, 0); (i_32767 = (i_32767 + 1.0))) {
{
double v_32768 = 0.0;
{ double e_32769 = (-3.0);
for (; (e_32769 <= 3.0); (e_32769 = (e_32769 + 1.0))) {
{
Value a2_32770 = ({ const Value t60383[] = {Value(({ double t60384 = i_32767; (t60384 + e_32769); })), Value(0.0), Value((num(N8_32729) - 2.0))}; call(G.clamp4_264, undefined, t60383, uint32_t(3)); });
(void)(v_32768 = ({ double t60386 = v_32768; (t60386 + (({ Value t60385 = element(Y_32733, add(a2_32770, Value(1.0))); (num(t60385) - num(element(Y_32733, a2_32770))); }) * (-S_3_32763))); }));
}
} }
(void)({ double t60389 = i_32767; ({ const Value t60388 = ({ const Value t60387[] = {Value(((v_32768 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t60387, uint32_t(3)); }); put(D11_32765, Value(t60389), t60388); t60388; }); });
}
} }
double dark5_32766 = ({ double t60395 = ({ double t60392 = (({ double t60391 = (0.46 - (0.1 * num(cold3_32750))); (t60391 + (0.34 * num(({ const Value t60390 = get(L5_32735, NM(433), SITE(37625)); truthy(t60390) ? t60390 : Value(0.0); })))); }) * A3_32764); (t60392 * num(get(L5_32735, NM(576), SITE(37626)))); }); (t60395 * (1.0 - (0.85 * num(({ const Value t60393 = K2_32725; ({ const Value t60394[] = {z_32727}; invoke(t60393, NM(589), SITE(37627), t60394, uint32_t(1)); }); }))))); });
if (less(z_32727, Value(1000.0), 1)) {
{
double G22_32771 = (num(z_32727) * 0.11); double m3_32772 = (num(f3_32737) / num(add(z_32727, dz_32738))); double a2_32773 = (std::floor((({ Value t60398 = get(K2_32725, NM(103), SITE(37628)); (num(t60398) - (({ Value t60397 = ({ const Value t60396[] = {get(K2_32725, NM(103), SITE(37629)), z_32727}; call(PX_32739, undefined, t60396, uint32_t(2)); }); (num(t60397) - num(get(box11_32744, NM(7), SITE(37630)))); }) / m3_32772)); }) / G22_32771)) - 1.0); double b_32774 = (std::ceil((num(({ Value t60400 = get(K2_32725, NM(103), SITE(37631)); add(t60400, Value(((num(right2_32743) - num(({ const Value t60399[] = {get(K2_32725, NM(103), SITE(37632)), z_32727}; call(PX_32739, undefined, t60399, uint32_t(2)); }))) / m3_32772))); })) / G22_32771)) + 1.0);
{ Box* i_32775 = box(Value(a2_32773));
for (bool t60401 = false;; t60401 = true) { if (t60401) { i_32775 = box(i_32775->v); (i_32775->v = Value((num(i_32775->v) + 1.0)));
 } if (!less(i_32775->v, Value(b_32774), 2)) break;
{
double X_32777 = (num(({ Value t60402 = add(i_32775->v, Value(0.15)); add(t60402, Value((0.7 * num(f3698(1.0, sd_32753, n3_32726, i_32775))))); })) * G22_32771); Value x_32778 = ({ const Value t60403[] = {Value(X_32777), z_32727}; call(PX_32739, undefined, t60403, uint32_t(2)); }); Value y_32779 = add(f3697(X_32777, Y_32733, N8_32729, dx_32731, i0_32728), Value(0.5)); double d_32780 = (((0.1 + (0.1 * num(f3698(2.0, sd_32753, n3_32726, i_32775)))) * num(z_32727)) * m3_32772); double w_32781 = (((0.035 + (0.05 * num(f3698(3.0, sd_32753, n3_32726, i_32775)))) * num(z_32727)) * m3_32772); double o_32782 = (((0.35 + (0.6 * num(f3698(4.0, sd_32753, n3_32726, i_32775)))) * d_32780) * (-S_3_32763));
if (less(f3698(0.0, sd_32753, n3_32726, i_32775), Value(0.5), 1)) {
continue;
}
(void)({ const Value t60404 = c2_32734; ({ const Value t60405[] = {x_32778, f3699(0.0, X_32777, m3_32772, Y_32733, N8_32729, dx_32731, i0_32728)}; invoke(t60404, NM(326), SITE(37633), t60405, uint32_t(2)); }); });
(void)({ const Value t60406 = c2_32734; ({ const Value t60407[] = {Value((num(x_32778) - ((S_3_32763 * w_32781) * 0.5))), f3699((((-S_3_32763) * w_32781) * 0.5), X_32777, m3_32772, Y_32733, N8_32729, dx_32731, i0_32728), Value((num(x_32778) - (S_3_32763 * w_32781))), f3699(((-S_3_32763) * w_32781), X_32777, m3_32772, Y_32733, N8_32729, dx_32731, i0_32728)}; invoke(t60406, NM(327), SITE(37634), t60407, uint32_t(4)); }); });
(void)({ const Value t60408 = c2_32734; ({ const Value t60409[] = {Value(((num(x_32778) - (S_3_32763 * w_32781)) + (o_32782 * 0.2))), add(y_32779, Value((d_32780 * 0.5))), Value((num(add(x_32778, Value(o_32782))) - ((S_3_32763 * w_32781) * 0.5))), add(y_32779, Value(d_32780))}; invoke(t60408, NM(327), SITE(37635), t60409, uint32_t(4)); }); });
(void)({ const Value t60410 = c2_32734; ({ const Value t60411[] = {add(x_32778, Value((o_32782 * 0.1))), add(y_32779, Value((d_32780 * 0.55))), x_32778, y_32779}; invoke(t60410, NM(327), SITE(37636), t60411, uint32_t(4)); }); });
(void)({ const Value t60412 = c2_32734; invoke(t60412, NM(277), SITE(37637), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t60415 = ({ const Value t60413[] = {({ const Value t60414[] = {get(L5_32735, NM(104), SITE(37638)), G.BLACK20_3829, Value(0.55)}; call(mixc18_32742, undefined, t60414, uint32_t(3)); }), Value((0.22 * dark5_32766))}; call(css12_32741, undefined, t60413, uint32_t(2)); }); set(c2_32734, NM(27), t60415, SITE(37639)); t60415; });
(void)({ const Value t60416 = c2_32734; invoke(t60416, NM(204), SITE(37640), nullptr, uint32_t(0)); });
(void)({ const Value t60417 = c2_32734; invoke(t60417, NM(119), SITE(37641), nullptr, uint32_t(0)); });
}
}
{ double i_32786 = 0.0;
for (; less(Value(i_32786), N8_32729, 0); (i_32786 = (i_32786 + 1.0))) {
(void)({ const Value t60419 = c2_32734; const Value t60420 = element(t60419, (truthy(i_32786) ? TX(257) : TX(258))); ({ const Value t60421[] = {add(x02_32730, Value((i_32786 * num(SP_32732)))), add(element(Y_32733, i_32786), Value(0.4))}; call(t60420, t60419, t60421, uint32_t(2)); }); });
} }
{ double i_32787 = (num(N8_32729) - 1.0);
for (; (i_32787 >= 0.0); (i_32787 = (i_32787 - 1.0))) {
(void)({ const Value t60423 = c2_32734; ({ const Value t60424[] = {add(x02_32730, Value((i_32787 * num(SP_32732)))), ({ Value t60427 = add(element(Y_32733, i_32787), Value(0.4)); add(t60427, Value(({ Value t60426 = element(D11_32765, i_32787); (num(t60426) * (17.0 + (5.0 * num(({ const Value t60425[] = {sd_32753, add(Value(3010.0), n3_32726), Value((num(add(i0_32728, Value(i_32787))) / 7.0))}; call(G.noise_269, undefined, t60425, uint32_t(3)); }))))); }))); })}; invoke(t60423, NM(276), SITE(37642), t60424, uint32_t(2)); }); });
} }
(void)({ const Value t60428 = c2_32734; invoke(t60428, NM(277), SITE(37643), nullptr, uint32_t(0)); });
(void)({ const Value t60431 = ({ const Value t60429[] = {({ const Value t60430[] = {get(L5_32735, NM(104), SITE(37644)), G.BLACK20_3829, Value(0.55)}; call(mixc18_32742, undefined, t60430, uint32_t(3)); }), Value(dark5_32766)}; call(css12_32741, undefined, t60429, uint32_t(2)); }); set(c2_32734, NM(27), t60431, SITE(37645)); t60431; });
(void)({ const Value t60432 = c2_32734; invoke(t60432, NM(204), SITE(37646), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3580(K2_32725, n3_32726, z_32727, z2_32754);
if (equal(n3_32726, Value(3.0))) {
(void)f3634(K2_32725);
}
if ((less(z_32727, Value(1000.0), 1) || less(z_32727, Value(60.0), 0))) {
return undefined;
}
Value sun_32757 = listed({get(L5_32735, NM(271), SITE(37647)), Value((-std::cos(std::asin(num(({ const Value t60433[] = {get(L5_32735, NM(271), SITE(37648)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t60433, uint32_t(3)); }))))))});
{
double G22_32789 = (num(z_32727) * 0.44); const Value t60434 = listOf(f3700(G22_32789, K2_32725, PX_32739, z_32727, box11_32744, dz_32738, f3_32737, right2_32743)); Value a2_32790 = element(t60434, 0.0); Value b_32791 = element(t60434, 1.0); Value l_32792 = Value(array());
{ Box* i_32793 = box(a2_32790);
for (bool t60435 = false;; t60435 = true) { if (t60435) { i_32793 = box(i_32793->v); (i_32793->v = Value((num(i_32793->v) + 1.0)));
 } if (!less(i_32793->v, b_32791, 2)) break;
{ Box* e_32794 = box(Value(0.0));
for (bool t60436 = false;; t60436 = true) { if (t60436) { e_32794 = box(e_32794->v); (e_32794->v = Value((num(e_32794->v) + 1.0)));
 } if (!less(e_32794->v, Value(3.0), 0)) break;
{
double X_32796 = (num(({ Value t60437 = i_32793->v; add(t60437, f3701(1.0, sd_32753, n3_32726, e_32794, i_32793)); })) * G22_32789);
if ((({ Value t60439 = f3701(0.0, sd_32753, n3_32726, e_32794, i_32793); less(t60439, ({ Value t60438 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t60438, e_32794->v); }), 1); }) || less(({ const Value t60440 = world_32736; ({ const Value t60441[] = {Value(X_32796), Value(function(w3702, "", 1, {}, 2))}; invoke(t60440, NM(267), SITE(37649), t60441, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half6_32797 = ((num(z_32727) - num(z2_32754)) / 2.0); double R6_32798 = (half6_32797 * (truthy(e_32794->v) ? (0.1 + (0.16 * num(f3701(2.0, sd_32753, n3_32726, e_32794, i_32793)))) : (0.3 + (0.55 * Jpow(num(f3701(2.0, sd_32753, n3_32726, e_32794, i_32793)), 1.5))))); Value zc_32799 = ({ const Value t60442[] = {add(z2_32754, Value((R6_32798 * 1.12))), Value((num(z_32727) - (R6_32798 * 1.12))), f3701(3.0, sd_32753, n3_32726, e_32794, i_32793)}; call(G.mix3_265, undefined, t60442, uint32_t(3)); });
if (((((less(({ const Value t60443 = get(K2_32725, NM(104), SITE(37650)); ({ const Value t60444[] = {Value(X_32796), zc_32799}; invoke(t60443, NM(599), SITE(37651), t60444, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t60445 = get(K2_32725, NM(104), SITE(37652)); ({ const Value t60446[] = {Value((X_32796 + (R6_32798 * 1.3))), zc_32799}; invoke(t60445, NM(599), SITE(37653), t60446, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t60447 = get(K2_32725, NM(104), SITE(37654)); ({ const Value t60448[] = {Value((X_32796 - (R6_32798 * 1.3))), zc_32799}; invoke(t60447, NM(599), SITE(37655), t60448, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t60449[] = {world_32736, Value(X_32796), zc_32799}; call(G.levelled_3618, undefined, t60449, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t60452 = ({ const Value t60450[] = {world_32736, Value((X_32796 + R6_32798)), zc_32799}; call(G.levelled_3618, undefined, t60450, uint32_t(3)); }); add(t60452, ({ const Value t60451[] = {world_32736, Value((X_32796 - R6_32798)), zc_32799}; call(G.levelled_3618, undefined, t60451, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_32800 = ({ const Value t60453 = K2_32725; ({ const Value t60454[] = {({ const Value t60455 = get(K2_32725, NM(104), SITE(37656)); ({ const Value t60456[] = {Value(X_32796), z2_32754}; invoke(t60455, NM(81), SITE(37657), t60456, uint32_t(2)); }); }), z2_32754}; invoke(t60453, NM(593), SITE(37658), t60454, uint32_t(2)); }); }); Value H7_32801 = ({ const Value t60457 = get(K2_32725, NM(104), SITE(37659)); ({ const Value t60458[] = {Value(X_32796), zc_32799}; invoke(t60457, NM(81), SITE(37660), t60458, uint32_t(2)); }); }); Value y12_32802 = ({ const Value t60459[] = {H7_32801, Value((num(zc_32799) - R6_32798))}; call(PY_32740, undefined, t60459, uint32_t(2)); }); Value y2_32803 = ({ const Value t60460[] = {H7_32801, add(zc_32799, Value(R6_32798))}; call(PY_32740, undefined, t60460, uint32_t(2)); }); Value x_32804 = ({ const Value t60461[] = {Value(X_32796), zc_32799}; call(PX_32739, undefined, t60461, uint32_t(2)); }); double rx_32805 = ({ double t60462 = (R6_32798 * num(f3_32737)); (t60462 / num(add(zc_32799, dz_32738))); });
(void)({ lo_32800; undefined; });
if (((((((num(y12_32802) - num(y2_32803)) < 0.7) || (rx_32805 < 1.6)) || less(x_32804, Value((num(get(box11_32744, NM(7), SITE(37661))) - (rx_32805 * 1.3))), 0)) || less(x_32804, add(right2_32743, Value((rx_32805 * 1.3))), 1)) || less(y2_32803, Value((num(f3697(X_32796, Y_32733, N8_32729, dx_32731, i0_32728)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t60463 = l_32792; ({ const Value t60464[] = {listed({x_32804, Value((num(add(y12_32802, y2_32803)) / 2.0)), Value(rx_32805), Value(((num(y12_32802) - num(y2_32803)) / 2.0)), Value(((less(f3701(6.0, sd_32753, n3_32726, e_32794, i_32793), Value(0.62), 0) && (R6_32798 > (num(z_32727) * 0.03))) ? 1.0 : 0.0))})}; invoke(t60463, NM(2), SITE(37662), t60464, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_32792, SITE(37663)))) {
{
Value d_32809 = get(L5_32735, NM(576), SITE(37664));
(void)f3703(1.16, MISSING, MISSING, c2_32734, l_32792);
(void)({ const Value t60469 = ({ const Value t60465[] = {({ const Value t60466 = K2_32725; ({ const Value t60467[] = {z_32727, ({ const Value t60468[] = {ground8_32755, G.WHITE24_3828, Value(0.16)}; call(mixc18_32742, undefined, t60468, uint32_t(3)); })}; invoke(t60466, NM(372), SITE(37665), t60467, uint32_t(2)); }); }), Value((0.55 * moon3_32749))}; call(css12_32741, undefined, t60465, uint32_t(2)); }); set(c2_32734, NM(27), t60469, SITE(37666)); t60469; });
(void)({ const Value t60470 = c2_32734; invoke(t60470, NM(204), SITE(37667), nullptr, uint32_t(0)); });
(void)f3703(1.0, MISSING, MISSING, c2_32734, l_32792);
(void)({ const Value t60476 = ({ const Value t60471[] = {({ const Value t60472[] = {({ const Value t60473 = K2_32725; ({ const Value t60474[] = {z_32727, ground8_32755}; invoke(t60473, NM(372), SITE(37668), t60474, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t60475 = get(L5_32735, NM(433), SITE(37669)); truthy(t60475) ? t60475 : Value(0.0); })))) * num(d_32809))))}; call(mixc18_32742, undefined, t60472, uint32_t(3)); }), Value(moon3_32749)}; call(css12_32741, undefined, t60471, uint32_t(2)); }); set(c2_32734, NM(27), t60476, SITE(37670)); t60476; });
(void)({ const Value t60477 = c2_32734; invoke(t60477, NM(204), SITE(37671), nullptr, uint32_t(0)); });
(void)f3703(0.74, ((-num(element(sun_32757, 0.0))) * 0.22), 0.16, c2_32734, l_32792);
(void)({ const Value t60482 = ({ const Value t60478[] = {({ const Value t60479 = K2_32725; ({ const Value t60480[] = {z_32727, ({ const Value t60481[] = {ground8_32755, G.BLACK20_3829, Value(0.16)}; call(mixc18_32742, undefined, t60481, uint32_t(3)); })}; invoke(t60479, NM(372), SITE(37672), t60480, uint32_t(2)); }); }), Value(moon3_32749)}; call(css12_32741, undefined, t60478, uint32_t(2)); }); set(c2_32734, NM(27), t60482, SITE(37673)); t60482; });
(void)({ const Value t60483 = c2_32734; invoke(t60483, NM(204), SITE(37674), nullptr, uint32_t(0)); });
if (less(cold3_32750, Value(0.02), 1)) {
{
(void)({ const Value t60484 = c2_32734; invoke(t60484, NM(119), SITE(37675), nullptr, uint32_t(0)); });
for (Walk t60485(l_32792); t60485.next();) { const Value t60486 = listOf(t60485.now()); Value x_32817 = element(t60486, 0.0); Value y_32818 = element(t60486, 1.0); Value rx_32819 = element(t60486, 2.0); Value ry_32820 = element(t60486, 3.0); Value ice_32821 = element(t60486, 4.0);
if (truthy(ice_32821)) {
{
(void)({ const Value t60487 = c2_32734; ({ const Value t60488[] = {Value(({ double t60489 = (num(x_32817) - ((num(element(sun_32757, 0.0)) * 0.3) * num(rx_32819))); (t60489 + (num(rx_32819) * 0.6)); })), add(y_32818, Value((0.24 * num(ry_32820))))}; invoke(t60487, NM(326), SITE(37676), t60488, uint32_t(2)); }); });
(void)({ const Value t60490 = c2_32734; ({ const Value t60491[] = {Value((num(x_32817) - ((num(element(sun_32757, 0.0)) * 0.3) * num(rx_32819)))), add(y_32818, Value((0.24 * num(ry_32820)))), Value((num(rx_32819) * 0.6)), Value((num(ry_32820) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t60490, NM(324), SITE(37677), t60491, uint32_t(7)); }); });
}
}
}
(void)({ const Value t60497 = ({ const Value t60492[] = {({ const Value t60493 = K2_32725; ({ const Value t60494[] = {z_32727, ({ const Value t60495 = L5_32735; ({ const Value t60496[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t60495, NM(193), SITE(37678), t60496, uint32_t(1)); }); })}; invoke(t60493, NM(372), SITE(37679), t60494, uint32_t(2)); }); }), Value((0.62 * num(cold3_32750)))}; call(css12_32741, undefined, t60492, uint32_t(2)); }); set(c2_32734, NM(27), t60497, SITE(37680)); t60497; });
(void)({ const Value t60498 = c2_32734; invoke(t60498, NM(204), SITE(37681), nullptr, uint32_t(0)); });
}
}
(void)f3703(1.04, MISSING, MISSING, c2_32734, l_32792);
(void)({ const Value t60500 = ({ const Value t60499[] = {get(K2_32725, NM(36), SITE(37682)), Value((0.34 * moon3_32749))}; call(css12_32741, undefined, t60499, uint32_t(2)); }); set(c2_32734, NM(289), t60500, SITE(37683)); t60500; });
(void)({ const double t60501 = 0.8; set(c2_32734, NM(290), Value(t60501), SITE(37684)); t60501; });
(void)({ const Value t60502 = c2_32734; invoke(t60502, NM(291), SITE(37685), nullptr, uint32_t(0)); });
}
}
if (less(get(L5_32735, NM(576), SITE(37686)), Value(0.05), 1)) {
{
double g_32822 = (num(z_32727) * 0.085); const Value t60503 = listOf(f3700(g_32822, K2_32725, PX_32739, z_32727, box11_32744, dz_32738, f3_32737, right2_32743)); Value p0_32823 = element(t60503, 0.0); Value p1_32824 = element(t60503, 1.0); double S44_32825 = (less(element(sun_32757, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark5_32826 = Value(array()); Value pale2_32827 = Value(array());
{ Box* i_32829 = box(p0_32823);
for (bool t60504 = false;; t60504 = true) { if (t60504) { i_32829 = box(i_32829->v); (i_32829->v = Value((num(i_32829->v) + 1.0)));
 } if (!less(i_32829->v, p1_32824, 2)) break;
{ Box* e_32830 = box(Value(0.0));
for (bool t60505 = false;; t60505 = true) { if (t60505) { e_32830 = box(e_32830->v); (e_32830->v = Value((num(e_32830->v) + 1.0)));
 } if (!less(e_32830->v, Value(2.0), 0)) break;
{

if (less(f3704(0.0, sd_32753, n3_32726, e_32830, i_32829), Value(0.5), 1)) {
continue;
}
double X_32832 = (num(({ Value t60506 = i_32829->v; add(t60506, f3704(1.0, sd_32753, n3_32726, e_32830, i_32829)); })) * g_32822); Value zc_32833 = ({ const Value t60507[] = {add(z2_32754, Value(1.0)), Value((num(z_32727) - 1.0)), f3704(2.0, sd_32753, n3_32726, e_32830, i_32829)}; call(G.mix3_265, undefined, t60507, uint32_t(3)); }); double R6_32834 = (num(z_32727) * (0.003 + (0.009 * Jpow(num(f3704(3.0, sd_32753, n3_32726, e_32830, i_32829)), 2.0))));
if ((less(({ const Value t60508 = get(K2_32725, NM(104), SITE(37687)); ({ const Value t60509[] = {Value(X_32832), zc_32833}; invoke(t60508, NM(599), SITE(37688), t60509, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t60510[] = {world_32736, Value(X_32832), zc_32833}; call(G.levelled_3618, undefined, t60510, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_32835 = ({ const Value t60511[] = {Value(X_32832), zc_32833}; call(PX_32739, undefined, t60511, uint32_t(2)); }); Value y_32836 = ({ const Value t60512[] = {({ const Value t60513 = get(K2_32725, NM(104), SITE(37689)); ({ const Value t60514[] = {Value(X_32832), zc_32833}; invoke(t60513, NM(81), SITE(37690), t60514, uint32_t(2)); }); }), zc_32833}; call(PY_32740, undefined, t60512, uint32_t(2)); }); double rx_32837 = ({ double t60515 = (R6_32834 * num(f3_32737)); (t60515 / num(add(zc_32833, dz_32738))); });
if ((less(y_32836, add(f3697(X_32832, Y_32733, N8_32729, dx_32731, i0_32728), Value(1.5)), 0) || (rx_32837 < 0.8))) {
continue;
}
(void)({ const Value t60516 = dark5_32826; ({ const Value t60517[] = {x_32835, y_32836, Value(rx_32837)}; invoke(t60516, NM(2), SITE(37691), t60517, uint32_t(3)); }); });
(void)({ const Value t60518 = pale2_32827; ({ const Value t60519[] = {Value((num(x_32835) - ((S44_32825 * rx_32837) * 0.5))), add(y_32836, Value((rx_32837 * 0.16))), Value((rx_32837 * 0.8))}; invoke(t60518, NM(2), SITE(37692), t60519, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t60524 = ({ const Value t60520[] = {({ const Value t60521 = K2_32725; ({ const Value t60522[] = {z_32727, ({ const Value t60523[] = {ground8_32755, G.WHITE24_3828, Value(0.13)}; call(mixc18_32742, undefined, t60523, uint32_t(3)); })}; invoke(t60521, NM(372), SITE(37693), t60522, uint32_t(2)); }); }), Value((0.8 * num(get(L5_32735, NM(576), SITE(37694)))))}; call(css12_32741, undefined, t60520, uint32_t(2)); }); set(c2_32734, NM(27), t60524, SITE(37695)); t60524; });
(void)f3705(pale2_32827, 0.2, c2_32734);
(void)({ const Value t60530 = ({ const Value t60525[] = {({ const Value t60526[] = {({ const Value t60527 = K2_32725; ({ const Value t60528[] = {z_32727, ground8_32755}; invoke(t60527, NM(372), SITE(37696), t60528, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t60529 = get(L5_32735, NM(433), SITE(37697)); truthy(t60529) ? t60529 : Value(0.0); })))))}; call(mixc18_32742, undefined, t60526, uint32_t(3)); }), Value((0.75 * num(get(L5_32735, NM(576), SITE(37698)))))}; call(css12_32741, undefined, t60525, uint32_t(2)); }); set(c2_32734, NM(27), t60530, SITE(37699)); t60530; });
(void)f3705(dark5_32826, 0.15, c2_32734);
}
}
}
return undefined;
}
Value w3695(const Call& c) { (void)c;  return Value(f3695(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r4 121331
Value f3733(Value n3_33038, Value world_33014, Box* i_33033) { Globals& G = *now_; 
return ({ const Value t60928[] = {get(world_33014, NM(492), SITE(37977)), add(Value(3700.0), n3_33038), i_33033->v}; call(G.hash_268, undefined, t60928, uint32_t(3)); });
}
Value w3733(const Call& c) { (void)c; const Value world_33014 = c.fn->held_()[0]; Box* i_33033 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3733(c[0], world_33014, i_33033)); }
// function 123363
Value w3859(const Call& c) { (void)c;     Value v_33974 = c[0]; 
return Value((num(v_33974) * 0.76));
}
// at19 123693
Value f3895(Value X_34240, Value z_34241, Value h5_34242, Value PX_34213, Value PY_34214, Value world_34215) { 
return listed({({ const Value t63794[] = {X_34240, z_34241}; call(PX_34213, undefined, t63794, uint32_t(2)); }), ({ const Value t63795[] = {add(f3894(X_34240, world_34215), h5_34242), z_34241}; call(PY_34214, undefined, t63795, uint32_t(2)); })});
}
// function 124190
Value w3941(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_34505 = c.fn->held_()[0]; const double a2_34506 = num(c.fn->held_()[1]); const double h4_34516 = num(c.fn->held_()[2]); const double bh_34519 = num(c.fn->held_()[3]); const double w_34507 = num(c.fn->held_()[4]); const Value K2_34504 = c.fn->held_()[5]; const double on14_34518 = num(c.fn->held_()[6]);  Value q2_34526 = c[0]; Value e_34527 = c[1]; 
return ({ const Value t64504 = P15_34505; ({ const Value t64505[] = {Value((a2_34506 - 0.1)), Value(((h4_34516 - 0.06) - ((num(add(e_34527, Value(1.0))) * bh_34519) / 3.0))), Value((w_34507 + 0.2)), Value(((bh_34519 / 3.0) + 0.02)), ({ const Value t64506[] = {K2_34504, q2_34526, Value(on14_34518)}; call(G.lit6_3906, undefined, t64506, uint32_t(3)); }), Value(false)}; invoke(t64504, NM(476), SITE(39802), t64505, uint32_t(6)); }); });
}
// signal 124298
Value f3943(Value K2_34553, Value P15_34554, double a2_34555, double kind3_34556, Value s2_34557) { Globals& G = *now_; 
Value f3_34558 = ({ const Value t64634[] = {K2_34553}; call(G.near6_3171, undefined, t64634, uint32_t(1)); }); Value st6_34559 = ({ const Value t64640 = ({ Value t64636; t64636 = ({ const Value t64637 = get(K2_34553, NM(500), SITE(39857)); const Value t64638 = get(t64637, NM(1774), SITE(39858)); if (t64638.none()) goto L64635; ({ const Value t64639[] = {get(K2_34553, NM(103), SITE(39859)), s2_34557}; call(t64638, t64637, t64639, uint32_t(2)); }); }); L64635: t64636; }); !t64640.none() ? t64640 : Value(0.0); });
if (!truthy(kind3_34556)) {
{
(void)({ const Value t64641 = P15_34554; ({ const Value t64642[] = {listed({listed({listed({Value(a2_34555), Value(0.0)}), listed({Value(a2_34555), Value(5.7)})}), listed({listed({Value(a2_34555), Value(5.5)}), listed({Value((a2_34555 + 2.6)), Value(5.7)})})}), ({ const Value t64643[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_34558, undefined, t64643, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P15_34554, NM(302), SITE(39860))))))}; invoke(t64641, NM(210), SITE(39861), t64642, uint32_t(3)); }); });
(void)({ const Value t64644 = P15_34554; ({ const Value t64645[] = {Value((a2_34555 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t64646[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_34558, undefined, t64646, uint32_t(1)); })}; invoke(t64644, NM(476), SITE(39862), t64645, uint32_t(5)); }); });
(void)({ const Value t64647 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t64648[] = {Value(function(w3944, "", 2, {Value(a2_34555), st6_34559, P15_34554, K2_34553, f3_34558}, 2))}; invoke(t64647, NM(21), SITE(39863), t64648, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t64649 = P15_34554; ({ const Value t64650[] = {listed({listed({listed({Value(a2_34555), Value(0.0)}), listed({Value(a2_34555), Value(3.3)})})}), ({ const Value t64651[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_34558, undefined, t64651, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_34554, NM(302), SITE(39864))))))}; invoke(t64649, NM(210), SITE(39865), t64650, uint32_t(3)); }); });
(void)({ const Value t64652 = P15_34554; ({ const Value t64653[] = {Value((a2_34555 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t64654[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_34558, undefined, t64654, uint32_t(1)); })}; invoke(t64652, NM(476), SITE(39866), t64653, uint32_t(5)); }); });
bool go4_34564 = equal(st6_34559, Value(0.0));
(void)({ const Value t64655 = P15_34554; ({ const Value t64656[] = {Value((a2_34555 - 0.15)), Value((go4_34564 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t64657 = K2_34553; ({ const Value t64658[] = {(go4_34564 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t64657, NM(555), SITE(39867), t64658, uint32_t(1)); }); }), Value(false)}; invoke(t64655, NM(476), SITE(39868), t64656, uint32_t(6)); }); });
(void)({ const Value t64659[] = {K2_34553, ({ const Value t64660 = P15_34554; ({ const Value t64661[] = {Value(a2_34555)}; invoke(t64660, NM(477), SITE(39869), t64661, uint32_t(1)); }); }), ({ const Value t64662 = P15_34554; ({ const Value t64663[] = {Value((go4_34564 ? 2.7 : 3.1))}; invoke(t64662, NM(560), SITE(39870), t64663, uint32_t(1)); }); }), Value((1.1 * num(get(P15_34554, NM(302), SITE(39871))))), (go4_34564 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t64664[] = {K2_34553}; call(G.eve3_3904, undefined, t64664, uint32_t(1)); })))))}; call(G.glow3_3175, undefined, t64659, uint32_t(6)); });
}
}
return undefined;
}
// function 127292
Value w4019(const Call& c) { Globals& G = *now_; (void)c;   const Value z_35236 = c.fn->held_()[0]; const Value K2_35234 = c.fn->held_()[1]; const Value n3_35235 = c.fn->held_()[2]; const Value i0_35237 = c.fn->held_()[3]; const Value N8_35238 = c.fn->held_()[4]; const Value x02_35239 = c.fn->held_()[5]; const Value dx_35240 = c.fn->held_()[6]; const Value SP_35241 = c.fn->held_()[7]; const Value Y_35242 = c.fn->held_()[8]; const Value A3_35243 = c.fn->held_()[9]; const Value B14_35244 = c.fn->held_()[10];   
if (truthy(({ const bool t66553 = equal(z_35236, Value(15000.0)); !t66553 ? Value(t66553) : ({ const Value t66552 = f4018(TX(2558), A3_35243, B14_35244); truthy(t66552) ? t66552 : f4018(TX(2559), A3_35243, B14_35244); }); }))) {
(void)f3745(K2_35234);
}
if (truthy(({ const bool t66554 = (less(z_35236, Value(1800.0), 2) && less(z_35236, Value(480.0), 1)); !t66554 ? Value(t66554) : f4018(TX(2560), A3_35243, B14_35244); }))) {
(void)f3769(K2_35234, n3_35235, z_35236, i0_35237, N8_35238, x02_35239, dx_35240, SP_35241, Y_35242);
}
if (truthy(({ const Value t66557 = ({ const Value t66556 = element(G.FIELD4_4082, z_35236); truthy(t66556) ? t66556 : Value((equal(z_35236, Value(53.0)) && less(({ const Value t66555[] = {get(K2_35234, NM(500), SITE(40862)), get(K2_35234, NM(103), SITE(40863)), Value((-1.0))}; call(G.tarAt_1498, undefined, t66555, uint32_t(3)); }), Value(40.0), 0))); }); !truthy(t66557) ? t66557 : f4018(TX(2182), A3_35243, B14_35244); }))) {
(void)f3753(K2_35234, n3_35235, z_35236, i0_35237, N8_35238, x02_35239, dx_35240, SP_35241, Y_35242);
}
if (truthy(({ const Value t66558 = element(G.FIELD4_4082, z_35236); !truthy(t66558) ? t66558 : f4018(TX(1289), A3_35243, B14_35244); }))) {
(void)f3760(K2_35234, n3_35235, z_35236, i0_35237, N8_35238, x02_35239, dx_35240, SP_35241, Y_35242);
}
return undefined;
}
// function 135289
Value w4552(const Call& c) { Globals& G = *now_; (void)c;     Value x_39255 = c[0]; 
return listed({x_39255, Value(G.TZ_2106)});
}
// function 137575
Value w4611(const Call& c) { (void)c;     Value a2_39620 = c[0]; Value b_39621 = c[1]; 
return Value((num(a2_39620) - num(b_39621)));
}
// yy 137852
Value f4680(Value v_40000, Value xx_39990, Value t_39977, Value ax0_39984) { Globals& G = *now_; 
return ({ const Value t74269[] = {Value(f4679(xx_39990, true, t_39977)), get(t_39977, NM(369), SITE(45933)), Value(({ double t74271 = (num(v_40000) - num(xx_39990)); (t74271 / ({ const double t74270 = (num(ax0_39984) - num(xx_39990)); truthy(t74270) ? t74270 : 1.0; })); }))}; call(G.mix3_265, undefined, t74269, uint32_t(3)); });
}
// function 137904
Value w4689(const Call& c) { (void)c;     Value a2_40036 = c[0]; Value q2_40037 = c[1]; 
return listed({Value(({ Value t74399 = element(a2_40036, 0.0); Jmin(num(t74399), num(element(q2_40037, 0.0))); })), Value(({ Value t74400 = element(a2_40036, 1.0); Jmin(num(t74400), num(element(q2_40037, 1.0))); })), Value(({ Value t74401 = element(a2_40036, 2.0); Jmax(num(t74401), num(element(q2_40037, 2.0))); })), Value(({ Value t74402 = element(a2_40036, 3.0); Jmax(num(t74402), num(element(q2_40037, 3.0))); }))});
}
// portrait 139356
Value f4808(Value c2_40779, Value x_40780, Value y_40781, Value m3_40782, Value q2_40783, Value tone3_40784, Value line10_40785, Value time_40786) { Globals& G = *now_; if (missing(time_40786)) time_40786 = Value(0.0); 
Value o_40787 = made(SHAPE(721), {({ const Value t75647 = ({ const Value t75646 = get(q2_40783, NM(370), SITE(47076)); !t75646.none() ? t75646 : get(q2_40783, NM(1127), SITE(47077)); }); !t75647.none() ? t75647 : Value(1.0); }), get(q2_40783, NM(496), SITE(47078)), get(q2_40783, NM(617), SITE(47079)), time_40786, line10_40785, Value(0.75), get(q2_40783, NM(80), SITE(47080)), get(q2_40783, NM(111), SITE(47081)), Value((less(get(q2_40783, NM(171), SITE(47082)), Value(4.4), 1) && less(m3_40782, Value(18.0), 0)))});
if (((equal(get(q2_40783, NM(152), SITE(47083)), TX(1559)) || equal(get(q2_40783, NM(152), SITE(47084)), TX(1142))) || equal(get(q2_40783, NM(152), SITE(47085)), TX(966)))) {
(void)({ Value t75656 = get(q2_40783, NM(152), SITE(47086)); f1145(c2_40779, t75656, x_40780, y_40781, m3_40782, ({ Obj* t75648 = object(10); copyInto(t75648, o_40787); t75648->put(NM(168), tone3_40784); t75648->put(NM(193), tone3_40784); t75648->put(NM(204), ({ const Value t75649[] = {TX(2656)}; call(tone3_40784, undefined, t75649, uint32_t(1)); })); t75648->put(NM(239), ({ const Value t75650[] = {TX(2657)}; call(tone3_40784, undefined, t75650, uint32_t(1)); })); t75648->put(NM(1012), ({ const Value t75651[] = {TX(2658)}; call(tone3_40784, undefined, t75651, uint32_t(1)); })); t75648->put(NM(990), (({ Value t75653 = get(q2_40783, NM(496), SITE(47088)); equal(t75653, ({ 0.0; undefined; })); }) ? ({ const Value t75652 = get(q2_40783, NM(990), SITE(47087)); truthy(t75652) ? t75652 : Value(0.0); }) : Value(0.0))); t75648->put(NM(993), get(q2_40783, NM(993), SITE(47089))); t75648->put(NM(1010), ({ const Value t75655 = get(q2_40783, NM(1010), SITE(47090)); !truthy(t75655) ? t75655 : ({ const Value t75654[] = {TX(1787)}; call(tone3_40784, undefined, t75654, uint32_t(1)); }); })); t75648->put(NM(983), Value((num(time_40786) * 2.0))); Value{t75648}; })); });
} else {
if ((equal(get(q2_40783, NM(152), SITE(47091)), TX(1492)) || equal(get(q2_40783, NM(152), SITE(47092)), TX(1482)))) {
{
(void)({ double t75661 = (num(m3_40782) * (equal(get(q2_40783, NM(152), SITE(47093)), TX(1492)) ? 1.18 : 1.0)); f1145(c2_40779, TX(1482), x_40780, y_40781, Value(t75661), ({ Obj* t75657 = object(6); copyInto(t75657, o_40787); t75657->put(NM(168), tone3_40784); t75657->put(NM(193), tone3_40784); t75657->put(NM(204), ({ const Value t75658[] = {TX(2659)}; call(tone3_40784, undefined, t75658, uint32_t(1)); })); t75657->put(NM(239), ({ const Value t75659[] = {TX(2660)}; call(tone3_40784, undefined, t75659, uint32_t(1)); })); t75657->put(NM(990), ({ const Value t75660 = get(q2_40783, NM(990), SITE(47094)); truthy(t75660) ? t75660 : Value(0.0); })); Value{t75657}; })); });
if (equal(get(q2_40783, NM(152), SITE(47095)), TX(1492))) {
{
double e_40788 = ((num(get(o_40787, NM(370), SITE(47096))) * num(m3_40782)) * 1.18);
(void)f4809(listed({listed({Value((-0.13)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.37)), Value(0.53)}), listed({Value((-0.43)), Value(0.43)}), listed({Value((-0.41)), Value(0.3)}), listed({Value((-0.3)), Value(0.24)}), listed({Value((-0.16)), Value(0.2)})}), TX(2661), tone3_40784, c2_40779, x_40780, e_40788, y_40781, m3_40782);
(void)f4809(listed({listed({Value(0.09), Value(0.47)}), listed({Value(0.1), Value(0.53)}), listed({Value(0.13), Value(0.49)}), listed({Value(0.15), Value(0.54)}), listed({Value(0.17), Value(0.49)}), listed({Value(0.19), Value(0.51)}), listed({Value(0.19), Value(0.45)})}), TX(2662), tone3_40784, c2_40779, x_40780, e_40788, y_40781, m3_40782);
}
}
}
} else {
if (equal(get(q2_40783, NM(152), SITE(47097)), TX(2245))) {
{
double e_40795 = (num(get(o_40787, NM(370), SITE(47098))) * num(m3_40782)); Value g_40797 = TX(2663);
(void)({ const Value t75663 = ({ const Value t75662[] = {TX(2664)}; call(tone3_40784, undefined, t75662, uint32_t(1)); }); set(c2_40779, NM(27), t75663, SITE(47099)); t75663; });
(void)({ const Value t75664 = c2_40779; invoke(t75664, NM(119), SITE(47100), nullptr, uint32_t(0)); });
for (Walk t75665(({ const Value t75668 = listed({listed({Value((-0.28)), Value(0.44)}), listed({Value(0.36), Value(0.47)}), listed({Value(0.42), Value(0.78)}), listed({Value((-0.33)), Value(0.84)})}); invoke(t75668, NM(71), SITE(47101), nullptr, uint32_t(0)); })); t75665.next();) { const Value t75666 = listOf(t75665.now()); Value i_40804 = element(t75666, 0.0); const Value t75667 = listOf(element(t75666, 1.0)); Value a2_40805 = element(t75667, 0.0); Value b_40806 = element(t75667, 1.0);
if (truthy(i_40804)) { (void)({ const Value t75669 = c2_40779; ({ const Value t75670[] = {add(x_40780, Value((num(a2_40805) * e_40795))), Value((num(y_40781) - (num(b_40806) * num(m3_40782))))}; invoke(t75669, NM(276), SITE(47102), t75670, uint32_t(2)); }); });
 } else { (void)({ const Value t75671 = c2_40779; ({ const Value t75672[] = {add(x_40780, Value((num(a2_40805) * e_40795))), Value((num(y_40781) - (num(b_40806) * num(m3_40782))))}; invoke(t75671, NM(326), SITE(47103), t75672, uint32_t(2)); }); });
 }
}
(void)({ const Value t75673 = c2_40779; invoke(t75673, NM(204), SITE(47104), nullptr, uint32_t(0)); });
(void)({ const Value t75675 = ({ const Value t75674[] = {TX(2665)}; call(tone3_40784, undefined, t75674, uint32_t(1)); }); set(c2_40779, NM(27), t75675, SITE(47105)); t75675; });
(void)({ const Value t75676 = c2_40779; invoke(t75676, NM(119), SITE(47106), nullptr, uint32_t(0)); });
for (Walk t75677(({ const Value t75680 = listed({listed({Value((-0.34)), Value(0.7)}), listed({Value(0.1), Value(0.62)}), listed({Value(0.44), Value(0.76)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.1), Value(1.1)}), listed({Value((-0.36)), Value(1.02)})}); invoke(t75680, NM(71), SITE(47107), nullptr, uint32_t(0)); })); t75677.next();) { const Value t75678 = listOf(t75677.now()); Value i_40807 = element(t75678, 0.0); const Value t75679 = listOf(element(t75678, 1.0)); Value a2_40808 = element(t75679, 0.0); Value b_40809 = element(t75679, 1.0);
if (truthy(i_40807)) { (void)({ const Value t75681 = c2_40779; ({ const Value t75682[] = {add(x_40780, Value((num(a2_40808) * e_40795))), Value((num(y_40781) - (num(b_40809) * num(m3_40782))))}; invoke(t75681, NM(276), SITE(47108), t75682, uint32_t(2)); }); });
 } else { (void)({ const Value t75683 = c2_40779; ({ const Value t75684[] = {add(x_40780, Value((num(a2_40808) * e_40795))), Value((num(y_40781) - (num(b_40809) * num(m3_40782))))}; invoke(t75683, NM(326), SITE(47109), t75684, uint32_t(2)); }); });
 }
}
(void)({ const Value t75685 = c2_40779; invoke(t75685, NM(204), SITE(47110), nullptr, uint32_t(0)); });
(void)({ const Value t75687 = ({ const Value t75686 = TX(225); set(c2_40779, NM(325), t75686, SITE(47111)); t75686; }); set(c2_40779, NM(303), t75687, SITE(47112)); t75687; });
(void)f4811(listed({listed({Value((-0.42)), Value(0.2)}), listed({Value(0.44), Value(0.2)}), listed({Value(0.36), Value(0.32)}), listed({Value((-0.3)), Value(0.42)})}), 0.03, g_40797, tone3_40784, c2_40779, m3_40782, x_40780, e_40795, y_40781);
(void)f4811(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value(0.5), Value(0.84)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.3)), Value(0.42)}), listed({Value((-0.4)), Value(0.95)})}), 0.026, g_40797, tone3_40784, c2_40779, m3_40782, x_40780, e_40795, y_40781);
{ double i_40810 = 1.0;
for (; (i_40810 < 7.0); (i_40810 = (i_40810 + 1.0))) {
{
double u_40811 = (i_40810 / 7.0);
(void)f4811(listed({listed({Value(((-0.4) + (0.9 * u_40811))), Value((0.95 - (0.11 * u_40811)))}), listed({Value(((-0.3) + (0.7 * u_40811))), Value((0.42 + (0.04 * u_40811)))})}), 0.011, g_40797, tone3_40784, c2_40779, m3_40782, x_40780, e_40795, y_40781);
}
} }
for (Walk t75689(listed({Value(0.3), Value(0.62)})); t75689.next();) { Value v_40812 = t75689.now();
(void)f4811(listed({listed({Value(((-0.3) - (0.1 * num(v_40812)))), Value((0.42 + (0.53 * num(v_40812))))}), listed({Value((0.4 + (0.1 * num(v_40812)))), Value((0.46 + (0.38 * num(v_40812))))})}), 0.011, g_40797, tone3_40784, c2_40779, m3_40782, x_40780, e_40795, y_40781);
}
(void)f4811(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value((-0.55)), Value(1.02)})}), 0.04, TX(2666), tone3_40784, c2_40779, m3_40782, x_40780, e_40795, y_40781);
for (Walk t75690(listed({Value((-0.36)), Value(0.4)})); t75690.next();) { Value a2_40813 = t75690.now();
{
(void)({ const Value t75692 = ({ const Value t75691[] = {TX(2667)}; call(tone3_40784, undefined, t75691, uint32_t(1)); }); set(c2_40779, NM(27), t75692, SITE(47113)); t75692; });
(void)({ const Value t75693 = c2_40779; invoke(t75693, NM(119), SITE(47114), nullptr, uint32_t(0)); });
(void)({ const Value t75694 = c2_40779; ({ const Value t75695[] = {add(x_40780, Value((num(a2_40813) * e_40795))), Value((num(y_40781) - (0.07 * num(m3_40782)))), Value((0.07 * num(m3_40782))), Value(0.0), Value(G.TAU59_4588)}; invoke(t75694, NM(275), SITE(47115), t75695, uint32_t(5)); }); });
(void)({ const Value t75696 = c2_40779; invoke(t75696, NM(204), SITE(47116), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(get(q2_40783, NM(152), SITE(47117)), TX(2668))) {
{
double e_40814 = (num(get(o_40787, NM(370), SITE(47118))) * num(m3_40782));
(void)f4813((-0.72), 0.3, 0.16, 0.82, TX(2669), tone3_40784, c2_40779, x_40780, e_40814, y_40781, m3_40782, line10_40785);
(void)f4813(0.3, 0.78, 0.16, 0.5, TX(2669), tone3_40784, c2_40779, x_40780, e_40814, y_40781, m3_40782, line10_40785);
(void)f4813((-0.72), 0.78, 0.1, 0.18, TX(2670), tone3_40784, c2_40779, x_40780, e_40814, y_40781, m3_40782, line10_40785);
(void)f4813(0.62, 0.72, 0.5, 1.02, TX(2671), tone3_40784, c2_40779, x_40780, e_40814, y_40781, m3_40782, line10_40785);
(void)({ double t75699 = (num(x_40780) - (0.12 * e_40814)); double t75700 = (num(y_40781) - (0.4 * num(m3_40782))); f931(c2_40779, Value(t75699), Value(t75700), m3_40782, ({ Obj* t75697 = object(10); copyInto(t75697, get(G.CLOTH7_4593, NM(1778), SITE(47119))); t75697->put(NM(460), TX(2672)); t75697->put(NM(361), TX(1320)); t75697->put(NM(168), tone3_40784); t75697->put(NM(370), get(o_40787, NM(370), SITE(47120))); t75697->put(NM(49), line10_40785); t75697->put(NM(502), time_40786); t75697->put(NM(80), Value(9.0)); t75697->put(NM(297), Value(1.0)); t75697->put(NM(469), ({ const Value t75698[] = {TX(2672)}; call(tone3_40784, undefined, t75698, uint32_t(1)); })); Value{t75697}; })); });
for (Walk t75701(listed({Value((-0.5)), Value(0.5)})); t75701.next();) { Value a2_40821 = t75701.now();
{
(void)({ const Value t75703 = ({ const Value t75702[] = {TX(2673)}; call(tone3_40784, undefined, t75702, uint32_t(1)); }); set(c2_40779, NM(27), t75703, SITE(47121)); t75703; });
(void)({ const Value t75704 = c2_40779; invoke(t75704, NM(119), SITE(47122), nullptr, uint32_t(0)); });
(void)({ const Value t75705 = c2_40779; ({ const Value t75706[] = {add(x_40780, Value((num(a2_40821) * e_40814))), Value((num(y_40781) - (0.15 * num(m3_40782)))), Value((0.15 * num(m3_40782))), Value(0.0), Value(G.TAU59_4588)}; invoke(t75705, NM(275), SITE(47123), t75706, uint32_t(5)); }); });
(void)({ const Value t75707 = c2_40779; invoke(t75707, NM(204), SITE(47124), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75708 = glue({TX(2674), Value((0.35 + (0.65 * double((std::sin((num(time_40786) * 7.0)) > 0.0))))), TX(22)}); set(c2_40779, NM(27), t75708, SITE(47125)); t75708; });
(void)({ const Value t75709 = c2_40779; invoke(t75709, NM(119), SITE(47126), nullptr, uint32_t(0)); });
(void)({ const Value t75710 = c2_40779; ({ const Value t75711[] = {Value((num(x_40780) - (0.62 * e_40814))), Value((num(y_40781) - (0.92 * num(m3_40782)))), Value((0.07 * num(m3_40782))), Value(0.0), Value(G.TAU59_4588)}; invoke(t75710, NM(275), SITE(47127), t75711, uint32_t(5)); }); });
(void)({ const Value t75712 = c2_40779; invoke(t75712, NM(204), SITE(47128), nullptr, uint32_t(0)); });
(void)f4813(0.78, 0.92, 0.02, 0.2, TX(2675), tone3_40784, c2_40779, x_40780, e_40814, y_40781, m3_40782, line10_40785);
}
} else {
{
Value w_40822 = ({ const Value t75714 = ({ Value t75713 = G.CLOTH7_4593; element(t75713, get(q2_40783, NM(152), SITE(47129))); }); truthy(t75714) ? t75714 : get(G.CLOTH7_4593, NM(1901), SITE(47130)); });
(void)f931(c2_40779, x_40780, y_40781, m3_40782, ({ Obj* t75715 = object(12); copyInto(t75715, w_40822); t75715->put(NM(80), get(q2_40783, NM(80), SITE(47131))); t75715->put(NM(361), ({ const Value t75716 = get(q2_40783, NM(361), SITE(47132)); truthy(t75716) ? t75716 : (truthy(get(q2_40783, NM(96), SITE(47133))) ? TX(499) : TX(500)); })); t75715->put(NM(168), tone3_40784); t75715->put(NM(370), get(o_40787, NM(370), SITE(47134))); t75715->put(NM(496), get(q2_40783, NM(496), SITE(47135))); t75715->put(NM(617), ({ const Value t75717 = get(q2_40783, NM(617), SITE(47136)); !truthy(t75717) ? t75717 : Value(!equal(get(q2_40783, NM(152), SITE(47137)), TX(2676))); })); t75715->put(NM(502), time_40786); t75715->put(NM(49), line10_40785); t75715->put(NM(152), ({ const Value t75718 = get(w_40822, NM(152), SITE(47138)); truthy(t75718) ? t75718 : Value(1.0); })); copyInto(t75715, (truthy(({ const Value t75720 = get(q2_40783, NM(96), SITE(47139)); !truthy(t75720) ? t75720 : Value(({ Value t75719 = get(q2_40783, NM(496), SITE(47140)); !equal(t75719, ({ 0.0; undefined; })); })); })) ? made(SHAPE(722), {Value(1.0), made(SHAPE(160), {listed({Value(0.34), Value((0.1 + (0.16 * std::sin((num(time_40786) * 9.0)))))}), listed({Value((-0.2)), Value(((-0.2) + (0.1 * std::sin(((num(time_40786) * 9.0) + 1.0)))))})})}) : Value(0.0))); t75715->put(NM(84), (equal(get(q2_40783, NM(152), SITE(47141)), TX(2677)) ? TX(1389) : ({ 0.0; undefined; }))); Value{t75715}; }));
if (equal(get(q2_40783, NM(152), SITE(47142)), TX(2678))) {
{
double e_40823 = (num(get(o_40787, NM(370), SITE(47143))) * num(m3_40782)); Value g_40824 = ({ const Value t75721[] = {TX(883)}; call(tone3_40784, undefined, t75721, uint32_t(1)); });
(void)({ const Value t75722 = g_40824; set(c2_40779, NM(27), t75722, SITE(47144)); t75722; });
(void)({ const Value t75723 = c2_40779; invoke(t75723, NM(119), SITE(47145), nullptr, uint32_t(0)); });
(void)({ const Value t75724 = c2_40779; ({ const Value t75725[] = {add(x_40780, Value((0.3 * e_40823))), Value((num(y_40781) - (1.06 * num(m3_40782))))}; invoke(t75724, NM(326), SITE(47146), t75725, uint32_t(2)); }); });
(void)({ const Value t75726 = c2_40779; ({ const Value t75727[] = {add(x_40780, Value((0.46 * e_40823))), Value((num(y_40781) - (1.06 * num(m3_40782))))}; invoke(t75726, NM(276), SITE(47147), t75727, uint32_t(2)); }); });
(void)({ const Value t75728 = c2_40779; ({ const Value t75729[] = {add(x_40780, Value((0.42 * e_40823))), Value((num(y_40781) - (1.24 * num(m3_40782))))}; invoke(t75728, NM(276), SITE(47148), t75729, uint32_t(2)); }); });
(void)({ const Value t75730 = c2_40779; ({ const Value t75731[] = {add(x_40780, Value((0.34 * e_40823))), Value((num(y_40781) - (1.24 * num(m3_40782))))}; invoke(t75730, NM(276), SITE(47149), t75731, uint32_t(2)); }); });
(void)({ const Value t75732 = c2_40779; invoke(t75732, NM(277), SITE(47150), nullptr, uint32_t(0)); });
(void)({ const Value t75733 = c2_40779; invoke(t75733, NM(204), SITE(47151), nullptr, uint32_t(0)); });
for (Walk t75734(listed({listed({Value(0.05), Value(0.98)}), listed({Value(0.12), Value(0.94)})})); t75734.next();) { const Value t75735 = listOf(t75734.now()); Value a2_40825 = element(t75735, 0.0); Value b_40826 = element(t75735, 1.0);
{
(void)({ const Value t75736 = c2_40779; invoke(t75736, NM(119), SITE(47152), nullptr, uint32_t(0)); });
(void)({ const Value t75737 = c2_40779; ({ const Value t75738[] = {add(x_40780, Value((num(a2_40825) * e_40823))), Value((num(y_40781) - (num(b_40826) * num(m3_40782)))), Value((0.042 * num(m3_40782))), Value(0.0), Value(G.TAU59_4588)}; invoke(t75737, NM(275), SITE(47153), t75738, uint32_t(5)); }); });
(void)({ const Value t75740 = ({ const Value t75739[] = {TX(2679)}; call(tone3_40784, undefined, t75739, uint32_t(1)); }); set(c2_40779, NM(27), t75740, SITE(47154)); t75740; });
(void)({ const Value t75741 = c2_40779; invoke(t75741, NM(204), SITE(47155), nullptr, uint32_t(0)); });
(void)({ const Value t75742 = line10_40785; set(c2_40779, NM(289), t75742, SITE(47156)); t75742; });
(void)({ const double t75743 = 0.7; set(c2_40779, NM(290), Value(t75743), SITE(47157)); t75743; });
(void)({ const Value t75744 = c2_40779; invoke(t75744, NM(291), SITE(47158), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
return undefined;
}
// meet 139488
Value f4814(Value w_40827, Value m3_40828) { Globals& G = *now_; 
Value o_40829 = ({ const Value t75785 = global(NM(50), SITE(47184)); ({ const Value t75786[] = {w_40827}; invoke(t75785, NM(1608), SITE(47185), t75786, uint32_t(1)); }); }); Value WAY7_40830 = (equal(({ Value t75788; t75788 = ({ const Value t75792 = ({ Value t75791 = G.SITES_4393; element(t75791, ({ const Value t75790 = get(m3_40828, NM(1902), SITE(47186)); truthy(t75790) ? t75790 : ({ const Value t75789[] = {w_40827}; call(G.idOf2_4403, undefined, t75789, uint32_t(1)); }); })); }); if (t75792.none()) goto L75787; get(t75792, NM(749), SITE(47187)); }); L75787: t75788; }), TX(913)) ? G.LANE5_4604 : G.STRIP3_4603); Value H0_40831 = ({ const Value t75793 = w_40827; ({ const Value t75794[] = {get(m3_40828, NM(103), SITE(47188))}; invoke(t75793, NM(42), SITE(47189), t75794, uint32_t(1)); }); }); Value a0_40832 = ({ const Value t75795 = w_40827; ({ const Value t75796[] = {get(m3_40828, NM(103), SITE(47190))}; invoke(t75795, NM(694), SITE(47191), t75796, uint32_t(1)); }); }); Value height_40834 = Value(function(w4816, "height", 1, {H0_40831, w_40827, m3_40828}, 2));
(void)({ const Value t75798 = m3_40828; Value t75797 = get(t75798, NM(1902), SITE(47192)); if (!truthy(t75797)) { t75797 = ({ const Value t75799[] = {w_40827}; call(G.idOf2_4403, undefined, t75799, uint32_t(1)); }); set(t75798, NM(1902), t75797, SITE(47193)); } t75797; });
return ({ const Value t75800 = global(NM(50), SITE(47194)); ({ const Value t75801[] = {o_40829, made(SHAPE(723), {m3_40828, ({ Value t75802 = G.SITES_4393; element(t75802, get(m3_40828, NM(1902), SITE(47195))); }), a0_40832, height_40834, Value(function(w4817, "heading", 0, {a0_40832}, 2)), Value(function(w4818, "sky", 1, {w_40827, a0_40832}, 2)), Value(function(w4819, "across", 0, {WAY7_40830}, 2)), Value(function(w4820, "z", 2, {WAY7_40830}, 2)), Value(function(w4821, "lanes", 0, {}, 2)), Value(function(w4822, "lanesEach", 0, {}, 2)), Value(function(w4823, "blind", 0, {}, 2)), Value(function(w4824, "made", 0, {}, 2)), Value(function(w4825, "wires", 0, {}, 2)), Value(function(w4826, "list", 3, {w_40827}, 2)), null, null, Value(function(w4827, "at", 2, {w_40827, height_40834, a0_40832, H0_40831, m3_40828}, 0))})}; invoke(t75800, NM(55), SITE(47196), t75801, uint32_t(2)); }); });
}
Value w4814(const Call& c) { (void)c;  return Value(f4814(c[0], c[1])); }
// box11 139537
Value f4853(double X0_40993, Value X1_40994, double o0_40995, Value o1_40996, double y02_40997, double y12_40998, Value c2_40999, double k_41000, Value L5_40849, Value out10_40850, Value cache2_40855, Value sc_40848, Value S03_40852) { Globals& G = *now_; if (missing(k_41000)) k_41000 = 3.0; 
double s2_41001 = ({ const double t76257 = Jsign(({ double t76256 = (num(add(Value(o0_40995), o1_40996)) / 2.0); (t76256 - G.MID3_4606); })); truthy(t76257) ? t76257 : 1.0; }); double i_41002 = ((s2_41001 > 0.0) ? Jmin(o0_40995, num(o1_40996)) : Jmax(o0_40995, num(o1_40996)));
(void)f4851(Value(X0_40993), Value(X0_40993), o0_40995, o1_40996, y02_40997, Value(y12_40998), f4848(c2_40999, 0.86), k_41000, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852);
(void)f4851(Value(X0_40993), X1_40994, i_41002, Value(i_41002), y02_40997, Value(y12_40998), f4848(c2_40999, 0.76), k_41000, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852);
(void)f4852(Value(X0_40993), X1_40994, o0_40995, o1_40996, Value(y12_40998), f4848(c2_40999, 1.05), k_41000, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852);
if ((y02_40997 > 1.7)) {
(void)f4852(Value(X0_40993), X1_40994, o0_40995, o1_40996, Value(y02_40997), f4848(c2_40999, 0.5), k_41000, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852);
}
return undefined;
}
// seg2 140388
Value f4936(Value a2_41639, Value b_41640, Value col_41641, Value x_41642, Value y02_41643, double z0_41644, Value y12_41645, double z1_41646, Value L5_41612, Value at19_41613) { 
Value oa_41647 = ({ const Value t77215[] = {a2_41639}; call(x_41642, undefined, t77215, uint32_t(1)); }); Value ob_41648 = ({ const Value t77216[] = {b_41640}; call(x_41642, undefined, t77216, uint32_t(1)); });
(void)({ const Value t77217 = L5_41612; ({ const Value t77218[] = {({ const Value t77219[] = {a2_41639, add(oa_41647, Value(z0_41644)), add(get(a2_41639, NM(542), SITE(48026)), y02_41643)}; call(at19_41613, undefined, t77219, uint32_t(3)); }), ({ const Value t77220[] = {b_41640, add(ob_41648, Value(z0_41644)), add(get(b_41640, NM(542), SITE(48027)), y02_41643)}; call(at19_41613, undefined, t77220, uint32_t(3)); }), ({ const Value t77221[] = {b_41640, add(ob_41648, Value(z1_41646)), add(get(b_41640, NM(542), SITE(48028)), y12_41645)}; call(at19_41613, undefined, t77221, uint32_t(3)); }), ({ const Value t77222[] = {a2_41639, add(oa_41647, Value(z1_41646)), add(get(a2_41639, NM(542), SITE(48029)), y12_41645)}; call(at19_41613, undefined, t77222, uint32_t(3)); }), col_41641, Value(3.0)}; invoke(t77217, NM(1749), SITE(48030), t77218, uint32_t(6)); }); });
return undefined;
}
// draw 140436
Value w4938(const Call& c) { (void)c;     Value K2_41673 = c[0]; 
return f3878(K2_41673, Value(true));
}
// plain10 144100
Value f5070(double w_42397, double h4_42398, double belt2_42399, Value box11_42400) { 
double W9_42401 = (w_42397 / 2.0); Value sec7_42402 = (truthy(box11_42400) ? listed({listed({Value((W9_42401 * 0.8)), Value(26.0)}), listed({Value((W9_42401 * 0.97)), Value(34.0)}), listed({Value(W9_42401), Value(60.0)}), listed({Value(W9_42401), Value((h4_42398 * 0.93))}), listed({Value((W9_42401 * 0.97)), Value((h4_42398 * 0.98))}), listed({Value((W9_42401 * 0.8)), Value(h4_42398)}), listed({Value(0.0), Value(h4_42398)})}) : listed({listed({Value((W9_42401 * 0.78)), Value(16.0)}), listed({Value((W9_42401 * 0.92)), Value(22.0)}), listed({Value(W9_42401), Value(45.0)}), listed({Value((W9_42401 * 0.99)), Value((belt2_42399 * 0.85))}), listed({Value((W9_42401 * 0.93)), Value(belt2_42399)}), listed({Value((W9_42401 * 0.74)), Value((h4_42398 * 0.93))}), listed({Value((W9_42401 * 0.6)), Value((h4_42398 * 0.985))}), listed({Value((W9_42401 * 0.3)), Value(h4_42398)}), listed({Value(0.0), Value(h4_42398)})}));
Value glass3_42404 = glue({TX(89), Value(((-W9_42401) * 0.68)), TX(1), Value((belt2_42399 + 2.0)), TX(69), Value(((-W9_42401) * 0.56)), TX(1), Value((h4_42398 * 0.93)), TX(69), Value((W9_42401 * 0.56)), TX(1), Value((h4_42398 * 0.93)), TX(69), Value((W9_42401 * 0.68)), TX(1), Value((belt2_42399 + 2.0)), TX(91)}); double low9_42405 = Jmin(belt2_42399, 100.0);
return made(SHAPE(760), {Value(w_42397), Value(h4_42398), Value(belt2_42399), sec7_42402, (truthy(box11_42400) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w5076, "rear", 1, {box11_42400, glass3_42404, Value(h4_42398), Value(W9_42401), Value(low9_42405), sec7_42402}, 0)), Value(function(w5077, "front", 1, {box11_42400, Value(W9_42401), Value(h4_42398), glass3_42404, Value(low9_42405), sec7_42402}, 0))});
}
// f3 144537
Value w5146(const Call& c) { (void)c;   const double kS_42432 = num(c.fn->held_()[0]); const double S44_42424 = num(c.fn->held_()[1]); const double sideY_42433 = num(c.fn->held_()[2]); const double TT_42426 = num(c.fn->held_()[3]);  Value p_42846 = c[0]; 
return ({ Value t79461 = element(p_42846, 2.0); f5105(t79461, element(p_42846, 1.0), kS_42432, S44_42424, sideY_42433, TT_42426); });
}
// function 144715
Value w5194(const Call& c) { (void)c;   const Value p_43023 = c.fn->held_()[0]; const Value a2_43031 = c.fn->held_()[1]; const double kS_42432 = num(c.fn->held_()[2]); const double S44_42424 = num(c.fn->held_()[3]); const double sideY_42433 = num(c.fn->held_()[4]); const double TT_42426 = num(c.fn->held_()[5]);  Value v_43073 = c[0]; 
return (truthy(get(p_43023, NM(145), SITE(49406))) ? ({ Value t79649 = add(a2_43031, Value(3.0)); f5105(t79649, element(v_43073, 1.0), kS_42432, S44_42424, sideY_42433, TT_42426); }) : listed({Value(0.0), Value(0.0)}));
}
// ink3 144761
bool f5203(double x_43162, double y_43163, Value d_43156, double sideY_42433, double kS_42432, double S44_42424) { 
return less(element(d_43156, ((((Jround(((sideY_42433 - 3.0) - (y_43163 * kS_42432))) * S44_42424) + Jround(((3.0 * kS_42432) + (x_43162 * kS_42432)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// bubble2 162336
Value f5460(Value x_44974, Value text2_44975, Value a2_44976, double top3_44977, Value w_44978, double alpha_44979, Value wide4_44980) { Globals& G = *now_; if (missing(alpha_44979)) alpha_44979 = 1.0; if (missing(wide4_44980)) wide4_44980 = Value(128.0); 
if (!(alpha_44979 > 0.01)) {
return undefined;
}
(void)({ const Value t82757 = ({ const Value t82756[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t82756, uint32_t(2)); }); set(x_44974, NM(26), t82757, SITE(51521)); t82757; });
Value words2_44981 = ({ const Value t82758 = text2_44975; ({ const Value t82759[] = {TX(67)}; invoke(t82758, NM(20), SITE(51522), t82759, uint32_t(1)); }); }); Value L5_44982 = listed({TX(2)});
for (Walk t82760(words2_44981); t82760.next();) { Value q2_44988 = t82760.now();
{
Value s2_44989 = (truthy(({ const Value t82763 = L5_44982; ({ const Value t82764[] = {Value((-1.0))}; invoke(t82763, NM(81), SITE(51524), t82764, uint32_t(1)); }); })) ? add(add(({ const Value t82761 = L5_44982; ({ const Value t82762[] = {Value((-1.0))}; invoke(t82761, NM(81), SITE(51523), t82762, uint32_t(1)); }); }), TX(67)), q2_44988) : q2_44988);
if (truthy(({ const bool t82769 = less(get(({ const Value t82765 = x_44974; ({ const Value t82766[] = {s2_44989}; invoke(t82765, NM(28), SITE(51525), t82766, uint32_t(1)); }); }), NM(29), SITE(51526)), wide4_44980, 1); !t82769 ? Value(t82769) : ({ const Value t82767 = L5_44982; ({ const Value t82768[] = {Value((-1.0))}; invoke(t82767, NM(81), SITE(51527), t82768, uint32_t(1)); }); }); }))) {
(void)({ const Value t82770 = L5_44982; ({ const Value t82771[] = {q2_44988}; invoke(t82770, NM(2), SITE(51528), t82771, uint32_t(1)); }); });
} else {
(void)({ const Value t82772 = s2_44989; put(L5_44982, Value((num(lengthOf(L5_44982, SITE(51529))) - 1.0)), t82772); t82772; });
}
}
}
double W9_44983 = num(add(({ const Value t82773 = global(NM(14), SITE(51530)); ({ Arr* t82774 = array(1); spread(t82774, ({ const Value t82775 = L5_44982; ({ const Value t82776[] = {Value(function(w5461, "", 1, {x_44974}, 2))}; invoke(t82775, NM(16), SITE(51531), t82776, uint32_t(1)); }); })); const Value t82774r = invoke(t82773, NM(130), SITE(51532), t82774->a, uint32_t(t82774->n)); keep(t82774); t82774r; }); }), Value(14.0))); double H7_44984 = ((num(lengthOf(L5_44982, SITE(51533))) * 14.0) + 8.0); Value l_44985 = ({ const Value t82777[] = {Value((num(a2_44976) - (W9_44983 * 0.5))), Value(4.0), Value(((num(w_44978) - W9_44983) - 4.0))}; call(G.clamp26_5397, undefined, t82777, uint32_t(3)); }); double y_44986 = Jmax(3.0, ((top3_44977 - H7_44984) - 7.0)); Value p_44987 = ({ const Value t82778[] = {a2_44976, add(l_44985, Value(10.0)), Value((num(add(l_44985, Value(W9_44983))) - 10.0))}; call(G.clamp26_5397, undefined, t82778, uint32_t(3)); });
(void)({ const Value t82779 = x_44974; invoke(t82779, NM(35), SITE(51534), nullptr, uint32_t(0)); });
(void)({ const double t82780 = alpha_44979; set(x_44974, NM(30), Value(t82780), SITE(51535)); t82780; });
(void)({ const Value t82781 = TX(2892); set(x_44974, NM(27), t82781, SITE(51536)); t82781; });
(void)({ const Value t82782 = G.INK8_5400; set(x_44974, NM(289), t82782, SITE(51537)); t82782; });
(void)({ const double t82783 = 1.2; set(x_44974, NM(290), Value(t82783), SITE(51538)); t82783; });
(void)({ const Value t82784 = x_44974; invoke(t82784, NM(119), SITE(51539), nullptr, uint32_t(0)); });
(void)({ const Value t82785 = x_44974; ({ const Value t82786[] = {l_44985, Value(y_44986), Value(W9_44983), Value(H7_44984), Value(6.0)}; invoke(t82785, NM(1626), SITE(51540), t82786, uint32_t(5)); }); });
(void)({ const Value t82787 = x_44974; invoke(t82787, NM(291), SITE(51541), nullptr, uint32_t(0)); });
(void)({ const Value t82788 = x_44974; invoke(t82788, NM(204), SITE(51542), nullptr, uint32_t(0)); });
(void)({ const Value t82789 = x_44974; invoke(t82789, NM(119), SITE(51543), nullptr, uint32_t(0)); });
(void)({ const Value t82790 = x_44974; ({ const Value t82791[] = {Value((num(p_44987) - 5.0)), Value(((y_44986 + H7_44984) - 0.6))}; invoke(t82790, NM(326), SITE(51544), t82791, uint32_t(2)); }); });
(void)({ const Value t82792 = x_44974; ({ const Value t82793[] = {p_44987, Value(((y_44986 + H7_44984) + 6.0))}; invoke(t82792, NM(276), SITE(51545), t82793, uint32_t(2)); }); });
(void)({ const Value t82794 = x_44974; ({ const Value t82795[] = {add(p_44987, Value(5.0)), Value(((y_44986 + H7_44984) - 0.6))}; invoke(t82794, NM(276), SITE(51546), t82795, uint32_t(2)); }); });
(void)({ const Value t82796 = x_44974; invoke(t82796, NM(204), SITE(51547), nullptr, uint32_t(0)); });
(void)({ const Value t82797 = x_44974; invoke(t82797, NM(119), SITE(51548), nullptr, uint32_t(0)); });
(void)({ const Value t82798 = x_44974; ({ const Value t82799[] = {Value((num(p_44987) - 5.0)), Value((y_44986 + H7_44984))}; invoke(t82798, NM(326), SITE(51549), t82799, uint32_t(2)); }); });
(void)({ const Value t82800 = x_44974; ({ const Value t82801[] = {p_44987, Value(((y_44986 + H7_44984) + 6.0))}; invoke(t82800, NM(276), SITE(51550), t82801, uint32_t(2)); }); });
(void)({ const Value t82802 = x_44974; ({ const Value t82803[] = {add(p_44987, Value(5.0)), Value((y_44986 + H7_44984))}; invoke(t82802, NM(276), SITE(51551), t82803, uint32_t(2)); }); });
(void)({ const Value t82804 = x_44974; invoke(t82804, NM(291), SITE(51552), nullptr, uint32_t(0)); });
(void)({ const Value t82805 = TX(2893); set(x_44974, NM(27), t82805, SITE(51553)); t82805; });
(void)({ const Value t82806 = TX(11); set(x_44974, NM(31), t82806, SITE(51554)); t82806; });
(void)({ const Value t82807 = L5_44982; ({ const Value t82808[] = {Value(function(w5462, "", 2, {x_44974, l_44985, Value(W9_44983), Value(y_44986)}, 2))}; invoke(t82807, NM(21), SITE(51555), t82808, uint32_t(1)); }); });
(void)({ const Value t82809 = x_44974; invoke(t82809, NM(40), SITE(51556), nullptr, uint32_t(0)); });
(void)({ const Value t82810 = TX(13); set(x_44974, NM(31), t82810, SITE(51557)); t82810; });
return listed({l_44985, Value(y_44986), Value(W9_44983), Value(H7_44984)});
}
// row6 164601
Value w5481(const Call& c) { (void)c;     Value x_45096 = c[0]; Value L5_45097 = c[1]; Value l_45098 = c[2]; Value e_45099 = c[3]; Value y_45100 = c[4]; Value t83000 = c[5]; if (t83000.undef()) t83000 = Value(object()); const Value t83001 = t83000; needObject(t83001); Value t83002 = get(t83001, NM(2067), SITE(51718)); if (t83002.undef()) t83002 = Value(19.0); Value fz_45101 = t83002; Value t83003 = get(t83001, NM(1268), SITE(51719)); if (t83003.undef()) t83003 = TX(2921); Value grey2_45102 = t83003; Value t83004 = get(t83001, NM(3), SITE(51720)); if (t83004.undef()) t83004 = Value(46.0); Value most2_45103 = t83004; Value out10_45104 = get(t83001, NM(143), SITE(51721)); 
Box* T6_45105 = box(undefined); Value sum5_45106 = undefined; Box* z_45107 = box(undefined); Box* nz_45108 = box(undefined); Box* short2_45109 = box(undefined);
for (Walk t83005(listed({listed({fz_45101, Value(12.0), Value(0.0)}), listed({Value((num(fz_45101) - 2.0)), Value(11.5), Value(0.0)}), listed({Value((num(fz_45101) - 4.0)), Value(11.0), Value(0.0)}), listed({Value((num(fz_45101) - 5.0)), Value(10.5), Value(0.0)}), listed({Value((num(fz_45101) - 3.0)), Value(11.5), Value(1.0)})})); t83005.next();) { Value t_45113 = t83005.now();
{
(void)({ const Value t83006 = t_45113; const Value t83007 = listOf(t83006); z_45107->v = element(t83007, 0.0); nz_45108->v = element(t83007, 1.0); short2_45109->v = element(t83007, 2.0); t83006; });
(void)(T6_45105->v = ({ const Value t83008 = L5_45097; ({ const Value t83009[] = {Value(function(w5482, "", 1, {x_45096, Value(reinterpret_cast<uint64_t>(z_45107), 0), Value(reinterpret_cast<uint64_t>(nz_45108), 0), Value(reinterpret_cast<uint64_t>(short2_45109), 0)}, 2))}; invoke(t83008, NM(16), SITE(51722), t83009, uint32_t(1)); }); }));
(void)(sum5_45106 = ({ const Value t83010 = T6_45105->v; ({ const Value t83011[] = {Value(function(w5483, "", 2, {}, 2)), Value(0.0)}; invoke(t83010, NM(132), SITE(51723), t83011, uint32_t(2)); }); }));
if (({ Value t83013 = ({ Value t83012 = sum5_45106; add(t83012, Value((7.0 * (num(lengthOf(L5_45097, SITE(51724))) - 1.0)))); }); less(t83013, Value((num(e_45099) - num(l_45098))), 2); })) {
break;
}
}
}
double gap3_45110 = (less(lengthOf(L5_45097, SITE(51726)), Value(1.0), 1) ? Jmin(num(most2_45103), ({ double t83015 = ({ double t83014 = (num(e_45099) - num(l_45098)); (t83014 - num(sum5_45106)); }); (t83015 / (num(lengthOf(L5_45097, SITE(51725))) - 1.0)); })) : 0.0);
Box* X_45111 = box(add(l_45098, Value((truthy(out10_45104) ? Jmax(0.0, ({ double t83017 = ({ double t83016 = (num(e_45099) - num(l_45098)); (t83016 - num(sum5_45106)); }); (t83017 - (gap3_45110 * (num(lengthOf(L5_45097, SITE(51727))) - 1.0))); })) : 0.0))));
Value at19_45112 = Value(array());
(void)({ const Value t83018 = L5_45097; ({ const Value t83019[] = {Value(function(w5484, "", 2, {Value(reinterpret_cast<uint64_t>(T6_45105), 0), y_45100, Value(reinterpret_cast<uint64_t>(z_45107), 0), x_45096, Value(reinterpret_cast<uint64_t>(short2_45109), 0), Value(reinterpret_cast<uint64_t>(X_45111), 0), Value(reinterpret_cast<uint64_t>(nz_45108), 0), grey2_45102, at19_45112, Value(gap3_45110)}, 2))}; invoke(t83018, NM(21), SITE(51728), t83019, uint32_t(1)); }); });
return at19_45112;
}
// function 164880
Value w5501(const Call& c) { (void)c;     Value q2_45234 = c[0]; 
return get(q2_45234, NM(1062), SITE(51964));
}
// scene3 172175
Value f5717(Value s2_46056, Value when2_46057, Value x_46058) { Globals& G = *now_; if (missing(x_46058)) x_46058 = Value(object()); 
Value W9_46059 = get(s2_46056, NM(2074), SITE(53693)); Value q2_46060 = ({ Obj* t84976 = object(5); t84976->put(NM(103), s2_46056); t84976->put(NM(997), W9_46059); t84976->put(NM(116), ({ const Value t84980 = ({ Value t84978; t84978 = ({ const Value t84979 = get(s2_46056, NM(2196), SITE(53694)); if (t84979.none()) goto L84977; get(t84979, NM(116), SITE(53695)); }); L84977: t84978; }); truthy(t84980) ? t84980 : Value(object()); })); t84976->put(NM(1877), Value(!!truthy(({ Value t84982; t84982 = ({ const Value t84983 = get(s2_46056, NM(2196), SITE(53696)); if (t84983.none()) goto L84981; get(t84983, NM(49), SITE(53697)); }); L84981: t84982; })))); copyInto(t84976, x_46058); Value{t84976}; }); Value k_46061 = ({ const Value t84986 = ({ const Value t84984 = global(NM(50), SITE(53698)); ({ const Value t84985[] = {G.BEATS_5684}; invoke(t84984, NM(112), SITE(53699), t84985, uint32_t(1)); }); }); ({ const Value t84987[] = {Value(function(w5718, "", 1, {W9_46059, when2_46057, q2_46060}, 2))}; invoke(t84986, NM(208), SITE(53700), t84987, uint32_t(1)); }); });
return (truthy(k_46061) ? made(SHAPE(887), {k_46061, ({ const Value t84988 = element(G.BEATS_5684, k_46061); ({ const Value t84989[] = {q2_46060}; invoke(t84988, NM(210), SITE(53701), t84989, uint32_t(1)); }); })}) : null);
}
// function 172330
Value w5742(const Call& c) { (void)c;   const Value ref_46146 = c.fn->held_()[0];  Value c3_46158 = c[0]; 
return Value(({ Value t85305 = get(c3_46158, NM(80), SITE(54002)); equal(t85305, Value(num(ref_46146))); }));
}
// function 172465
Value w5755(const Call& c) { (void)c;     Value d_46180 = c[0]; 
return ({ const Value t85404 = get(d_46180, NM(1431), SITE(54127)); truthy(t85404) ? t85404 : Value(0.3); });
}
// dnf 172799
Value f5772(Value x_46272) { 
return ({ const bool t85650 = looseEqual(get(x_46272, NM(2089), SITE(54326)), null); t85650 ? Value(t85650) : get(x_46272, NM(143), SITE(54327)); });
}
// function 174521
Value w5885(const Call& c) { (void)c;     Value __46649 = c[0]; Value k3_46650 = c[1]; 
return k3_46650;
}
// function 175340
Value w5970(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46931 = c.fn->held_()[0]; const Value q2_46953 = c.fn->held_()[1];  Value r4_46965 = c[0]; 
return ({ const Value t88523[] = {s2_46931, q2_46953, made(SHAPE(583), {r4_46965})}; call(G.isThere_5924, undefined, t88523, uint32_t(3)); });
}
// geo 176955
Value f6079(Value i_47314, Value sc_47315) { Globals& G = *now_; 
Value A3_47316 = element(G.ART2_708, i_47314); Value first4_47317 = element(get(A3_47316, NM(236), SITE(57624)), 0.0); Value end2_47318 = ({ const Value t89329 = get(A3_47316, NM(236), SITE(57625)); ({ const Value t89330[] = {Value((-1.0))}; invoke(t89329, NM(81), SITE(57626), t89330, uint32_t(1)); }); }); Value c2_47319 = get(sc_47315, NM(186), SITE(57627)); Value wb_47320 = get(sc_47315, NM(435), SITE(57628)); bool rear2_47321 = ({ Value t89331 = get(c2_47319, NM(2133), SITE(57629)); less(t89331, Value((num(wb_47320) * 0.45)), 0); }); const Value t89335 = listOf(({ const Value t89334 = ({ Value t89333 = G.ENGINES_2421; element(t89333, ({ const Value t89332[] = {i_47314}; call(G.engineOf_128, undefined, t89332, uint32_t(1)); })); }); truthy(t89334) ? t89334 : listed({Value(4.0), TX(1825)}); })); Value n3_47322 = element(t89335, 0.0); Value kind3_47323 = element(t89335, 1.0); Value across4_47324 = element(t89335, 2.0); const Value t89337 = listOf(({ const Value t89336[] = {i_47314}; call(G.engineSize_2425, undefined, t89336, uint32_t(1)); })); Value W9_47325 = element(t89337, 0.0); Value H7_47326 = element(t89337, 1.0); Value D11_47327 = ({ Value t89339 = G.DOORS_4997; element(t89339, ({ const Value t89338[] = {i_47314}; call(G.bodyOf_127, undefined, t89338, uint32_t(1)); })); }); Value sill3_47328 = ({ const Value t89340[] = {({ const Value t89345 = ({ const Value t89344 = ({ Value t89342; t89342 = ({ const Value t89343 = get(sc_47315, NM(1067), SITE(57630)); if (t89343.none()) goto L89341; get(t89343, NM(796), SITE(57631)); }); L89341: t89342; }); !t89344.none() ? t89344 : get(c2_47319, NM(796), SITE(57632)); }); !t89345.none() ? t89345 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp42_6007, undefined, t89340, uint32_t(3)); }); bool side8_47329 = ((!!truthy(across4_47324) && equal(kind3_47323, TX(1825))) || !!truthy(across4_47324));
Value D22_47330 = ({ const Value t89346 = D11_47327; !truthy(t89346) ? t89346 : (rear2_47321 ? get(D11_47327, NM(408), SITE(57633)) : get(D11_47327, NM(164), SITE(57634))); }); Value L5_47331 = (truthy(D22_47330) ? ({ const Value t89349 = ({ const Value t89347 = D22_47330; ({ const Value t89348[] = {TX(67)}; invoke(t89347, NM(20), SITE(57635), t89348, uint32_t(1)); }); }); ({ const Value t89350[] = {Value(function(w6080, "", 1, {}, 2))}; invoke(t89349, NM(16), SITE(57636), t89350, uint32_t(1)); }); }) : null); Value lid6_47332 = (truthy(({ const Value t89355 = L5_47331; !truthy(t89355) ? t89355 : Value(less(lengthOf(L5_47331, SITE(57641)), Value(2.0), 1)); })) ? listed({({ const Value t89351 = global(NM(14), SITE(57637)); ({ Arr* t89352 = array(1); spread(t89352, L5_47331); const Value t89352r = invoke(t89351, NM(134), SITE(57638), t89352->a, uint32_t(t89352->n)); keep(t89352); t89352r; }); }), ({ const Value t89353 = global(NM(14), SITE(57639)); ({ Arr* t89354 = array(1); spread(t89354, L5_47331); const Value t89354r = invoke(t89353, NM(130), SITE(57640), t89354->a, uint32_t(t89354->n)); keep(t89354); t89354r; }); })}) : null);
Value box11_47333 = (side8_47329 ? Value((num(get(c2_47319, NM(2133), SITE(57642))) - 0.02)) : (rear2_47321 ? (less(get(c2_47319, NM(2133), SITE(57645)), Value(0.0), 0) ? add(({ Value t89356 = get(c2_47319, NM(2133), SITE(57643)); add(t89356, Value((num(W9_47325) / 2.0))); }), Value(0.36)) : Value((({ Value t89357 = get(c2_47319, NM(2133), SITE(57644)); (num(t89357) - (num(W9_47325) / 2.0)); }) - 0.36))) : Value((({ Value t89358 = get(c2_47319, NM(2133), SITE(57646)); (num(t89358) - (num(W9_47325) / 2.0)); }) - 0.36))));
return made(SHAPE(999), {i_47314, get(c2_47319, NM(2133), SITE(57647)), Value(rear2_47321), Value(side8_47329), W9_47325, H7_47326, ({ const Value t89366 = ({ const Value t89364 = ({ const Value t89362 = ({ const Value t89359 = G.BELOW_6009; ({ const Value t89360[] = {({ const Value t89361[] = {i_47314}; call(G.bodyOf_127, undefined, t89361, uint32_t(1)); })}; invoke(t89359, NM(84), SITE(57648), t89360, uint32_t(1)); }); }); truthy(t89362) ? t89362 : Value(!truthy(lid6_47332)); }); truthy(t89364) ? t89364 : Value(({ Value t89363 = get(c2_47319, NM(2133), SITE(57649)); less(t89363, Value((num(element(lid6_47332, 0.0)) - 0.12)), 0); })); }); truthy(t89366) ? t89366 : Value(({ Value t89365 = get(c2_47319, NM(2133), SITE(57650)); less(t89365, add(element(lid6_47332, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_47315, NM(83), SITE(57651)), TX(772)) || equal(get(sc_47315, NM(83), SITE(57652)), TX(4196))) || equal(get(sc_47315, NM(83), SITE(57653)), TX(1613)))), get(c2_47319, NM(83), SITE(57654)), Value((equal(get(sc_47315, NM(83), SITE(57655)), TX(2743)) || equal(get(sc_47315, NM(83), SITE(57656)), TX(769)))), Value((num(({ Value t89367 = get(A3_47316, NM(394), SITE(57657)); add(t89367, get(A3_47316, NM(166), SITE(57658))); })) / 2.0)), get(A3_47316, NM(394), SITE(57659)), get(A3_47316, NM(166), SITE(57660)), lengthOf(A3_47316, SITE(57661)), get(A3_47316, NM(42), SITE(57662)), wb_47320, sill3_47328, box11_47333, Value(((rear2_47321 && less(get(c2_47319, NM(2133), SITE(57663)), Value(0.0), 0)) ? (-1.0) : 1.0)), end2_47318, first4_47317, Value((num(lengthOf(get(A3_47316, NM(236), SITE(57664)), SITE(57665))) - 1.0)), listed({add(({ Value t89368 = get(first4_47317, NM(7), SITE(57666)); add(t89368, get(first4_47317, NM(61), SITE(57667))); }), Value(0.22)), Value((({ Value t89369 = get(end2_47318, NM(7), SITE(57668)); (num(t89369) - num(get(end2_47318, NM(61), SITE(57669)))); }) - 0.2))}), Value(less(get(c2_47319, NM(2135), SITE(57670)), Value(0.0), 1)), (truthy(({ const Value t89376 = D11_47327; !truthy(t89376) ? t89376 : (rear2_47321 ? get(D11_47327, NM(408), SITE(57678)) : get(D11_47327, NM(164), SITE(57679))); })) ? ({ const Value t89370 = global(NM(14), SITE(57671)); ({ Arr* t89371 = array(1); spread(t89371, ({ const Value t89374 = ({ const Value t89372 = (rear2_47321 ? get(D11_47327, NM(408), SITE(57672)) : get(D11_47327, NM(164), SITE(57673))); ({ const Value t89373[] = {TX(67)}; invoke(t89372, NM(20), SITE(57674), t89373, uint32_t(1)); }); }); ({ const Value t89375[] = {Value(function(w6081, "", 1, {}, 2))}; invoke(t89374, NM(16), SITE(57675), t89375, uint32_t(1)); }); })); const Value t89371r = invoke(t89370, NM(130), SITE(57676), t89371->a, uint32_t(t89371->n)); keep(t89371); t89371r; }); }) : Value((num(get(A3_47316, NM(42), SITE(57677))) * 0.7))), (truthy(get(sc_47315, NM(1067), SITE(57684))) ? listed({get(get(sc_47315, NM(1067), SITE(57680)), NM(321), SITE(57681)), get(get(sc_47315, NM(1067), SITE(57682)), NM(322), SITE(57683))}) : null), ({ const Value t89377 = get(sc_47315, NM(1067), SITE(57685)); truthy(t89377) ? t89377 : null; })});
}
// function 177035
Value w6088(const Call& c) { (void)c;     Value q2_47380 = c[0]; 
return listed({get(q2_47380, NM(80), SITE(57755)), q2_47380});
}
// act4 179896
Value f6334(Value id_48176, Value c2_48177, Value ACTS3_48178) { Globals& G = *now_; 
Value G22_48179 = get(c2_48177, NM(703), SITE(58959)); Value me_48180 = ({ Obj* t91702 = object(3); copyInto(t91702, c2_48177); t91702->put(NM(425), TX(3153)); t91702->put(NM(1473), TX(4643)); Value{t91702}; });
Value own9_48181 = ({ const bool t91703 = !truthy(get(G22_48179, NM(461), SITE(58960))); !t91703 ? Value(t91703) : f6105(id_48176, me_48180, ACTS3_48178); });
if (truthy(own9_48181)) {
return ({ const Value t91704[] = {own9_48181}; call(G.talk_6180, undefined, t91704, uint32_t(1)); });
}
if (truthy(({ const Value t91705 = get(G22_48179, NM(461), SITE(58961)); truthy(t91705) ? t91705 : Value(!truthy(element(ACTS3_48178, id_48176))); }))) {
return (truthy(({ const Value t91706 = get(G22_48179, NM(461), SITE(58962)); !truthy(t91706) ? t91706 : Value(equal(id_48176, TX(3018))); })) ? null : null);
}
Value a2_48182 = ({ const Value t91707 = ACTS3_48178; const Value t91708 = element(t91707, id_48176); ({ const Value t91709[] = {me_48180}; call(t91708, t91707, t91709, uint32_t(1)); }); });
return (truthy(get(a2_48182, NM(648), SITE(58965))) ? null : ({ const Value t91710[] = {({ const Value t91711[] = {a2_48182, ({ Value t91713; t91713 = ({ const Value t91714 = get(c2_48177, NM(806), SITE(58963)); if (t91714.none()) goto L91712; get(t91714, NM(715), SITE(58964)); }); L91712: t91713; })}; call(G.hired_6181, undefined, t91711, uint32_t(2)); })}; call(G.talk_6180, undefined, t91710, uint32_t(1)); }));
}
Value w6334(const Call& c) { (void)c;  return Value(f6334(c[0], c[1], c[2])); }
// function 180726
Value w6386(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48321 = c.fn->held_()[0]; const Value t2_48314 = c.fn->held_()[1]; const Value G22_48307 = c.fn->held_()[2]; const Value z_48313 = c.fn->held_()[3]; const Value P15_48306 = c.fn->held_()[4];  Value p_48327 = c[0]; 
if (less(t_48321, add(t2_48314, Value(0.7)), 1)) {
(void)({ const Value t92166[] = {p_48327, G22_48307}; call(G.wiper_6210, undefined, t92166, uint32_t(2)); });
}
if (less(t_48321, Value((num(get(z_48313, NM(174), SITE(59180))) - 1.5)), 1)) {
(void)({ const Value t92167 = p_48327; ({ const Value t92168[] = {Value((num(get(P15_48306, NM(117), SITE(59181))) - 0.5)), Value(1.06), Value(function(w6387, "", 1, {}, 2))}; invoke(t92167, NM(664), SITE(59182), t92168, uint32_t(3)); }); });
}
return undefined;
}
// function 184217
Value w6681(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49448 = c.fn->held_()[0]; const Value t_49460 = c.fn->held_()[1]; const Value in__49458 = c.fn->held_()[2]; const Value d_49447 = c.fn->held_()[3];  Value p_49469 = c[0]; 
return ({ const Value t94150[] = {p_49469, Value(({ double t94152 = (num(get(P15_49448, NM(186), SITE(60510))) - 0.1); (t94152 + (0.3 * num(({ const Value t94151[] = {t_49460, add(in__49458, Value(3.0)), add(in__49458, Value(3.6))}; call(G.S41_6335, undefined, t94151, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t94154 = ({ Value t94153 = listed({listed({TX(4867), TX(4868)}), listed({TX(4869), TX(4870)}), listed({TX(4871), TX(4872)})}); element(t94153, get(d_49447, NM(123), SITE(60511))); }); truthy(t94154) ? t94154 : listed({TX(4871), TX(4872)}); }), Value((-0.12))}; call(G.card3_6341, undefined, t94150, uint32_t(6)); });
}
// tryOut 193532
Value f6824() { Globals& G = *now_; 
(void)f6823(undefined);
if (truthy(({ const bool t95356 = (!truthy(get(G.S43_6759, NM(2545), SITE(61564))) || !truthy(get(G.S43_6759, NM(2546), SITE(61565)))); t95356 ? Value(t95356) : get(G.S43_6759, NM(680), SITE(61566)); }))) {
return undefined;
}
Value t0_49999 = ({ const Value t95357 = global(NM(218), SITE(61567)); invoke(t95357, NM(219), SITE(61568), nullptr, uint32_t(0)); });
Box* ran3_50000 = box(Value(0.0)); Box* key7_50001 = box(Value(false));
(void)({ const Value t95358 = G.host4_6740; ({ const Value t95359[] = {TX(2823), made(SHAPE(119), {Value(true)})}; invoke(t95358, NM(2527), SITE(61569), t95359, uint32_t(2)); }); });
(void)({ const Value t95360 = G.host4_6740; ({ const Value t95361[] = {TX(3008), made(SHAPE(1209), {Value(72.0), Value(0.0)})}; invoke(t95360, NM(2527), SITE(61570), t95361, uint32_t(2)); }); });
(void)(G.trial_6789 = ({ const Value t95362[] = {Value(function(w6825, "", 0, {t0_49999, Value(reinterpret_cast<uint64_t>(ran3_50000), 0), Value(reinterpret_cast<uint64_t>(key7_50001), 0)}, 2)), Value(60.0)}; call(global(NM(2547), SITE(61571)), undefined, t95362, uint32_t(2)); }));
return undefined;
}
// function 736
Value w7022(const Call& c) { (void)c;   const Value all6_50607 = c.fn->held_()[0];  Value k_50611 = c[0]; 
return element(all6_50607, k_50611);
}
// told 989
Value w7075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50793 = c[0]; Value n3_50794 = c[1]; Value l_50795 = c[2]; Value y_50796 = c[3]; Value v_50797 = c[4]; Value grey2_50798 = c[5]; Value close3_50799 = c[6]; 
(void)({ const Value t98662[] = {x_50793, n3_50794, l_50795, y_50796, Value(11.5), grey2_50798}; call(G.label_60, undefined, t98662, uint32_t(6)); });
(void)({ Value t98664 = add(l_50795, Value((truthy(close3_50799) ? 19.0 : 25.0))); Value t98665 = ({ const Value t98663[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t98663, uint32_t(2)); }); f4(x_50793, Value(std::ceil(num(v_50797))), t98664, y_50796, t98665, (less(v_50797, Value(60.0), 1) ? get(G.C_30, NM(39), SITE(64982)) : (less(v_50797, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(64983)) : get(G.C_30, NM(24), SITE(64984)))), TX(13)); });
return undefined;
}
// live 2210
Value w7204(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51174 = c.fn->held_()[0]; const Value water5_51173 = c.fn->held_()[1]; const Value oilP2_51171 = c.fn->held_()[2]; const Value clamp64_51170 = c.fn->held_()[3]; const Value TAU90_51178 = c.fn->held_()[4]; const Value clk2_51168 = c.fn->held_()[5]; const Value SOFT11_51186 = c.fn->held_()[6]; const Value TOP17_51190 = c.fn->held_()[7]; const Value bodyOf3_51180 = c.fn->held_()[8]; const Value U2_51179 = c.fn->held_()[9];  Value p_51568 = c[0]; Value S44_51569 = c[1]; Value D11_51570 = c[2]; Value v_51571 = c[3]; 
Value t_51572 = get(v_51571, NM(174), SITE(66348)); Value N8_51573 = TX(5779); Value d_51574 = construct(global(NM(768), SITE(66349)), nullptr, uint32_t(0));
(void)({ const Value t100493 = listed({({ const Value t100489[] = {t_51572, D11_51570}; call(fuel2_51174, undefined, t100489, uint32_t(2)); }), ({ const Value t100490[] = {t_51572}; call(water5_51173, undefined, t100490, uint32_t(1)); }), ({ const Value t100491[] = {t_51572}; call(oilP2_51171, undefined, t100491, uint32_t(1)); }), ({ const Value t100492[] = {Value((truthy(get(t_51572, NM(2531), SITE(66351))) ? 0.56 : (truthy(get(v_51571, NM(220), SITE(66350))) ? 0.36 : 0.5)))}; call(clamp64_51170, undefined, t100492, uint32_t(1)); })}); ({ const Value t100494[] = {Value(function(w7205, "", 2, {p_51568, N8_51573, self}, 2))}; invoke(t100493, NM(21), SITE(66352), t100494, uint32_t(1)); }); });
double h4_51575 = ({ double t100497 = Jmod(num(({ const Value t100495 = d_51574; invoke(t100495, NM(1381), SITE(66353), nullptr, uint32_t(0)); })), 12.0); (t100497 + (num(({ const Value t100496 = d_51574; invoke(t100496, NM(1382), SITE(66354), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_51576 = ({ const Value t100498 = d_51574; invoke(t100498, NM(1382), SITE(66355), nullptr, uint32_t(0)); });
(void)({ const Value t100499 = p_51568; ({ const Value t100500[] = {Value((-110.0)), Value(2.0), Value((((h4_51575 / 12.0) * num(TAU90_51178)) - (M_PI / 2.0))), TX(5533), Value(14.0), Value(2.4), TX(5780), Value(0.0)}; invoke(t100499, NM(1512), SITE(66356), t100500, uint32_t(8)); }); });
(void)({ const Value t100501 = p_51568; ({ const Value t100502[] = {Value((-110.0)), Value(2.0), Value((((num(m3_51576) / 60.0) * num(TAU90_51178)) - (M_PI / 2.0))), TX(5533), Value(21.0), Value(1.8), TX(5780), Value(0.0)}; invoke(t100501, NM(1512), SITE(66357), t100502, uint32_t(8)); }); });
(void)({ const Value t100503 = p_51568; ({ const Value t100504[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5781)}; invoke(t100503, NM(349), SITE(66358), t100504, uint32_t(4)); }); });
{
Value a2_51579 = ({ const Value t100505 = p_51568; ({ const Value t100506[] = {S44_51569, get(v_51571, NM(0), SITE(66359))}; invoke(t100505, NM(1502), SITE(66360), t100506, uint32_t(2)); }); }); double c2_51580 = std::cos(num(a2_51579)); double s2_51581 = std::sin(num(a2_51579));
(void)({ const Value t100507 = p_51568; ({ const Value t100508[] = {TX(5782), Value(4.6), Value(((-110.0) + (c2_51580 * 34.0))), Value((2.0 + (s2_51581 * 34.0))), Value(((-110.0) + (c2_51580 * 50.0))), Value((2.0 + (s2_51581 * 50.0)))}; invoke(t100507, NM(49), SITE(66361), t100508, uint32_t(6)); }); });
(void)({ const Value t100509 = p_51568; ({ const Value t100510[] = {TX(5782), Value(3.0), Value(((-110.0) + (c2_51580 * 48.0))), Value((2.0 + (s2_51581 * 48.0))), Value(((-110.0) + (c2_51580 * 64.0))), Value((2.0 + (s2_51581 * 64.0)))}; invoke(t100509, NM(49), SITE(66362), t100510, uint32_t(6)); }); });
}
(void)f7147(p_51568, get(v_51571, NM(1110), SITE(66363)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT11_51186);
(void)({ Value t100513 = get(v_51571, NM(38), SITE(66364)); f7147(p_51568, t100513, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t100511 = v_51571; ({ const Value t100512[] = {TX(5511), TX(5532)}; invoke(t100511, NM(190), SITE(66365), t100512, uint32_t(2)); }); }), undefined, SOFT11_51186); });
(void)({ const Value t100514 = p_51568; ({ const Value t100515[] = {Value(26.0), Value(2.0), ({ const Value t100516[] = {Value(((-130.0) + (260.0 * num(f7152(v_51571, f7148(D11_51570, TOP17_51190, bodyOf3_51180), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t100516, uint32_t(1)); }), TX(5533), Value(52.0), Value(4.0), N8_51573, Value(9.0)}; invoke(t100514, NM(1512), SITE(66366), t100515, uint32_t(8)); }); });
(void)({ const Value t100517 = p_51568; ({ const Value t100518[] = {Value(26.0), Value(2.0), Value(7.0), TX(5535)}; invoke(t100517, NM(349), SITE(66367), t100518, uint32_t(4)); }); });
(void)({ const Value t100519 = p_51568; ({ const Value t100520[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(5536)}; invoke(t100519, NM(48), SITE(66368), t100520, uint32_t(5)); }); });
return undefined;
}
// back 3209
Value w7290(const Call& c) { (void)c; Value self = c.self;  const Value figured_51198 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2]; const Value TOP17_51190 = c.fn->held_()[3]; const Value bodyOf3_51180 = c.fn->held_()[4];  Value p_52195 = c[0]; Value S44_52196 = c[1]; Value D11_52197 = c[2]; 
Value W9_52198 = TX(6039); Value st6_52199 = made(SHAPE(1269), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t102008 = p_52195; ({ const Value t102009[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t102010 = p_52195; ({ const Value t102011[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(6040), TX(6041), TX(5802)}; invoke(t102010, NM(335), SITE(67229), t102011, uint32_t(7)); }); }), TX(5886), Value(1.4)}; invoke(t102008, NM(581), SITE(67230), t102009, uint32_t(5)); }); });
(void)({ const Value t102012 = p_52195; ({ const Value t102013[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4851), TX(5539), Value(1.0)}; invoke(t102012, NM(581), SITE(67231), t102013, uint32_t(5)); }); });
(void)({ const Value t102014 = p_52195; ({ const Value t102015[] = {S44_52196, get(S44_52196, NM(24), SITE(67232)), get(S44_52196, NM(130), SITE(67233)), Value(53.6), Value(3.8), TX(5947)}; invoke(t102014, NM(1112), SITE(67234), t102015, uint32_t(6)); }); });
(void)({ const Value t102016 = p_52195; ({ const Value t102017[] = {S44_52196, Value(56.0), made(SHAPE(1324), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52198, W9_52198, TX(5948)}), Value(5.0), TX(5791)})}; invoke(t102016, NM(2732), SITE(67235), t102017, uint32_t(3)); }); });
(void)({ const Value t102018 = p_52195; ({ const Value t102019[] = {S44_52196, Value(40.6), Value(11.2), W9_52198, made(SHAPE(1296), {st6_52199, TX(5791)})}; invoke(t102018, NM(2733), SITE(67236), t102019, uint32_t(5)); }); });
(void)({ const Value t102020 = p_52195; ({ const Value t102021[] = {add(add(TX(5530), get(S44_52196, NM(2734), SITE(67237))), TX(2828)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5946), made(SHAPE(1299), {Value(44.0)})}; invoke(t102020, NM(440), SITE(67238), t102021, uint32_t(6)); }); });
(void)({ const Value t102022[] = {p_52195, Value(58.0), Value(6.0), Value(56.0), f7148(D11_52197, TOP17_51190, bodyOf3_51180), made(SHAPE(1323), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st6_52199, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_51198, undefined, t102022, uint32_t(6)); });
(void)({ const Value t102023 = p_52195; ({ const Value t102024[] = {get(U2_51179, NM(126), SITE(67239)), Value(58.0), Value((-16.0)), Value(6.4), TX(5946)}; invoke(t102023, NM(440), SITE(67240), t102024, uint32_t(5)); }); });
for (Walk t102025(get(self, NM(1253), SITE(67241))); t102025.next();) { const Value t102026 = listOf(t102025.now()); Value X_52200 = element(t102026, 0.0); Value y_52201 = element(t102026, 1.0); Value n3_52202 = element(t102026, 2.0); Value a2_52203 = element(t102026, 3.0); Value b_52204 = element(t102026, 4.0);
{
{ double k_52205 = 0.0;
for (; (k_52205 <= 8.0); (k_52205 = (k_52205 + 1.0))) {
{
Value w_52206 = ({ const Value t102028[] = {Value(((-120.0) + (30.0 * k_52205)))}; call(clk2_51168, undefined, t102028, uint32_t(1)); }); double c2_52207 = std::cos(num(w_52206)); double s2_52208 = std::sin(num(w_52206)); bool q2_52209 = (Jmod(k_52205, 4.0) == 0.0);
(void)({ const Value t102029 = p_52195; ({ const Value t102030[] = {((equal(n3_52202, TX(5488)) ? (k_52205 == 8.0) : (k_52205 == 0.0)) ? TX(5950) : W9_52198), Value((q2_52209 ? 1.9 : 1.0)), add(X_52200, Value((c2_52207 * 26.0))), add(y_52201, Value((s2_52208 * 26.0))), add(X_52200, Value((c2_52207 * (q2_52209 ? 20.0 : 22.6)))), add(y_52201, Value((s2_52208 * (q2_52209 ? 20.0 : 22.6))))}; invoke(t102029, NM(49), SITE(67242), t102030, uint32_t(6)); }); });
}
} }
for (Walk t102031(listed({listed({a2_52203, Value((-14.0))}), listed({b_52204, Value(14.0)})})); t102031.next();) { const Value t102032 = listOf(t102031.now()); Value q2_52210 = element(t102032, 0.0); Value u_52211 = element(t102032, 1.0);
if (truthy(({ const Value t102033[] = {q2_52210}; call(global(NM(344), SITE(67243)), undefined, t102033, uint32_t(1)); }))) {
(void)({ const Value t102034 = p_52195; ({ const Value t102035[] = {q2_52210, add(X_52200, u_52211), add(y_52201, Value(17.0)), Value(7.0), W9_52198, made(SHAPE(185), {Value(5.0)})}; invoke(t102034, NM(440), SITE(67244), t102035, uint32_t(6)); }); });
} else {
(void)({ const Value t102036 = p_52195; ({ const Value t102037[] = {q2_52210, add(X_52200, u_52211), add(y_52201, Value(17.0)), Value(6.4), W9_52198, st6_52199}; invoke(t102036, NM(2731), SITE(67245), t102037, uint32_t(6)); }); });
}
}
(void)({ const Value t102038 = p_52195; ({ const Value t102039[] = {n3_52202, X_52200, add(y_52201, Value(25.0)), Value(5.4), TX(5946), made(SHAPE(1314), {Value(26.0), Value(5.0)})}; invoke(t102038, NM(440), SITE(67246), t102039, uint32_t(6)); }); });
}
}
return undefined;
}
// win 4662
Value w7377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52780 = restArgs(c, 0); 
if (!truthy(get(self, NM(2334), SITE(67973)))) {
(void)({ const Value t103209 = self; ({ Arr* t103210 = array(1); spread(t103210, q2_52780); const Value t103210r = invoke(t103209, NM(476), SITE(67974), t103210->a, uint32_t(t103210->n)); keep(t103210); t103210r; }); });
}
return undefined;
}
// back 6315
Value w7540(const Call& c) { Globals& G = *now_; (void)c;     Value p_53617 = c[0]; Value S44_53618 = c[1]; Value D11_53619 = c[2]; 
(void)({ const Value t105650 = p_53617; ({ const Value t105651[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(6542)}; invoke(t105650, NM(48), SITE(69546), t105651, uint32_t(5)); }); });
(void)({ const Value t105652 = p_53617; ({ const Value t105653[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(6543)}; invoke(t105652, NM(48), SITE(69547), t105653, uint32_t(5)); }); });
(void)({ const Value t105654 = p_53617; ({ const Value t105655[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(6544)}; invoke(t105654, NM(48), SITE(69548), t105655, uint32_t(5)); }); });
{ double i_53620 = 0.0;
for (; (i_53620 < 40.0); (i_53620 = (i_53620 + 1.0))) {
{
double a2_53621 = (({ double t105657 = i_53620; (t105657 * G.TAU2_135); }) / 40.0);
(void)({ const Value t105658 = p_53617; ({ const Value t105659[] = {TX(6545), Value(1.0), Value((std::cos(a2_53621) * 89.0)), Value((std::sin(a2_53621) * 89.0)), Value((std::cos(a2_53621) * 99.0)), Value((std::sin(a2_53621) * 99.0))}; invoke(t105658, NM(49), SITE(69549), t105659, uint32_t(6)); }); });
}
} }
for (Walk t105660(listed({Value((-1.0)), Value(1.0)})); t105660.next();) { Value m3_53622 = t105660.now();
(void)({ const Value t105661 = p_53617; ({ const Value t105662[] = {listed({Value((num(m3_53622) * 70.0)), Value((-9.0)), Value((num(m3_53622) * 90.0)), Value((-7.0)), Value((num(m3_53622) * 90.0)), Value(7.0), Value((num(m3_53622) * 70.0)), Value(9.0)}), Value(0.0), TX(6140)}; invoke(t105661, NM(581), SITE(69550), t105662, uint32_t(3)); }); });
}
(void)({ const Value t105663 = p_53617; ({ const Value t105664[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t105665 = p_53617; ({ const Value t105666[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t105665, NM(1847), SITE(69551), t105666, uint32_t(3)); }); })}; invoke(t105663, NM(349), SITE(69552), t105664, uint32_t(4)); }); });
(void)({ const Value t105667 = p_53617; ({ const Value t105668[] = {Value(0.0), Value(0.0), Value(82.5), TX(1913)}; invoke(t105667, NM(349), SITE(69553), t105668, uint32_t(4)); }); });
(void)({ const Value t105669 = p_53617; ({ const Value t105670[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t105671 = p_53617; ({ const Value t105672[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t105671, NM(312), SITE(69554), t105672, uint32_t(3)); }); })}; invoke(t105669, NM(349), SITE(69555), t105670, uint32_t(4)); }); });
(void)({ const Value t105673 = p_53617; ({ const Value t105674[] = {Value(0.0), Value(4.0), Value(52.0), TX(5540)}; invoke(t105673, NM(349), SITE(69556), t105674, uint32_t(4)); }); });
(void)({ const Value t105675 = p_53617; ({ const Value t105676[] = {S44_53618, Value(51.0), made(SHAPE(1341), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(6013), TX(6013), Value(0.0)}), TX(6546)})}; invoke(t105675, NM(2732), SITE(69557), t105676, uint32_t(3)); }); });
(void)({ const Value t105677 = p_53617; ({ const Value t105678[] = {S44_53618, get(S44_53618, NM(24), SITE(69558)), get(S44_53618, NM(130), SITE(69559)), Value(50.6), Value(2.0), TX(6546)}; invoke(t105677, NM(1112), SITE(69560), t105678, uint32_t(6)); }); });
(void)({ const Value t105679 = p_53617; ({ const Value t105680[] = {S44_53618, Value(35.0), Value(11.5), TX(6013), made(SHAPE(1296), {G.SANS_166, TX(6547)})}; invoke(t105679, NM(2733), SITE(69561), t105680, uint32_t(5)); }); });
{ double i_53623 = 0.0;
for (; (i_53623 < 5.0); (i_53623 = (i_53623 + 1.0))) {
{
Value a2_53624 = ({ const Value t105682[] = {Value(((-76.0) + (i_53623 * 38.0)))}; call(G.clk_137, undefined, t105682, uint32_t(1)); });
(void)({ const Value t105683 = p_53617; ({ const Value t105684[] = {Value((std::cos(num(a2_53624)) * 68.0)), Value((4.0 + (std::sin(num(a2_53624)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1369), {Value(4.0), TX(5730), Value(1.0)})}; invoke(t105683, NM(461), SITE(69562), t105684, uint32_t(6)); }); });
}
} }
(void)({ const Value t105685 = p_53617; ({ const Value t105686[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(5513), TX(6347)}; invoke(t105685, NM(476), SITE(69563), t105686, uint32_t(7)); }); });
(void)({ const Value t105687 = p_53617; ({ const Value t105688[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(5513), TX(6347)}; invoke(t105687, NM(476), SITE(69564), t105688, uint32_t(7)); }); });
return undefined;
}
// pos 6632
Value w7582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53772 = c[0]; Value r4_53773 = c[1]; 
return listed({({ const Value t106133 = self; ({ const Value t106134[] = {({ const Value t106135[] = {Value((num(r4_53773) / num(get(S44_53772, NM(130), SITE(69866)))))}; call(G.clamp2_136, undefined, t106135, uint32_t(1)); })}; invoke(t106133, NM(477), SITE(69867), t106134, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// quiet 6981
Value w7616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_53910 = get(self, NM(550), SITE(70184));
return ({ const bool t106602 = !truthy(get(self, NM(34), SITE(70185))); !t106602 ? Value(t106602) : ({ const Value t106601 = call(G.few_83, undefined, nullptr, uint32_t(0)); truthy(t106601) ? t106601 : Value(((((less(get(G.EYE_113, NM(34), SITE(70186)), Value(0.0), 1) && less(global(NM(10), SITE(70187)), Value(520.0), 2)) && !truthy(get(D11_53910, NM(2169), SITE(70188)))) && !truthy(get(D11_53910, NM(2756), SITE(70189)))) && !truthy(({ const Value t106597 = G.DIGITAL_182; ({ const Value t106598[] = {({ const Value t106599 = G.DIALS_174; ({ const Value t106600[] = {D11_53910}; invoke(t106599, NM(229), SITE(70190), t106600, uint32_t(1)); }); })}; invoke(t106597, NM(84), SITE(70191), t106598, uint32_t(1)); }); })))); }); });
}
// mix2 7470
Value w7655(const Call& c) { (void)c;     Value a2_54216 = c[0]; Value b_54217 = c[1]; Value f3_54218 = c[2]; 
return add(a2_54216, Value(((num(b_54217) - num(a2_54216)) * num(f3_54218))));
}
// now 8582
Value w7791(const Call& c) { (void)c;      
return ({ const Value t108636 = global(NM(218), SITE(72264)); invoke(t108636, NM(219), SITE(72265), nullptr, uint32_t(0)); });
}
// ease 9034
Value w7864(const Call& c) { Globals& G = *now_; (void)c;     Value x_55034 = c[0]; Value a2_55035 = c[1]; Value b_55036 = c[2]; 
return ({ const Value t109280[] = {({ const Value t109281[] = {Value(({ double t109282 = (num(x_55034) - num(a2_55035)); (t109282 / (num(b_55036) - num(a2_55035))); }))}; call(G.clamp4_264, undefined, t109281, uint32_t(1)); })}; call(G.S2_266, undefined, t109280, uint32_t(1)); });
}
// tail 10138
Value w7929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55509 = c[0]; Value x_55510 = c[1]; Value y_55511 = c[2]; Value k_55512 = c[3]; Value len3_55513 = c[4]; Value dark5_55514 = c[5]; 
if (!truthy(get(self, NM(1195), SITE(73481)))) {
return undefined;
}
const Value t110150 = get(self, NM(1195), SITE(73482)); needObject(t110150); Value css12_55515 = get(t110150, NM(555), SITE(73483)); Value RED22_55516 = get(t110150, NM(1445), SITE(73484));
double n3_55517 = ({ double t110151 = (num(get(self, NM(2), SITE(73485))) * 0.6); (t110151 + (num(get(get(self, NM(529), SITE(73486)), NM(7), SITE(73487))) * 0.7)); }); double l_55518 = ({ double t110155 = ({ double t110154 = (({ Value t110152 = get(self, NM(1579), SITE(73488)); (num(t110152) * std::fabs(num(get(self, NM(296), SITE(73489))))); }) * num(k_55512)); (t110154 * ((0.1 * num(({ const Value t110153[] = {Value(std::fabs(num(get(self, NM(296), SITE(73490))))), Value(40.0), Value(80.0)}; call(G.ease_267, undefined, t110153, uint32_t(3)); }))) + (0.55 * n3_55517))); }); (t110155 * (truthy(dark5_55514) ? 1.0 : 0.55)); });
if (((l_55518 < 4.0) || less(get(self, NM(296), SITE(73491)), Value(1.0), 0))) {
return undefined;
}
Value g_55519 = ({ const Value t110156 = c2_55509; ({ const Value t110157[] = {Value((num(x_55510) - ((num(len3_55513) * 0.49) * num(k_55512)))), Value(0.0), Value(((num(x_55510) - ((num(len3_55513) * 0.49) * num(k_55512))) - l_55518)), Value(0.0)}; invoke(t110156, NM(301), SITE(73492), t110157, uint32_t(4)); }); });
(void)({ const Value t110158 = g_55519; ({ const Value t110159[] = {Value(0.0), ({ const Value t110160[] = {RED22_55516, Value((truthy(dark5_55514) ? 0.7 : 0.38))}; call(css12_55515, undefined, t110160, uint32_t(2)); })}; invoke(t110158, NM(45), SITE(73493), t110159, uint32_t(2)); }); });
(void)({ const Value t110161 = g_55519; ({ const Value t110162[] = {Value(1.0), ({ const Value t110163[] = {RED22_55516, Value(0.0)}; call(css12_55515, undefined, t110163, uint32_t(2)); })}; invoke(t110161, NM(45), SITE(73494), t110162, uint32_t(2)); }); });
(void)({ const Value t110164 = g_55519; set(c2_55509, NM(27), t110164, SITE(73495)); t110164; });
(void)({ const Value t110165 = c2_55509; ({ const Value t110166[] = {Value(((num(x_55510) - ((num(len3_55513) * 0.49) * num(k_55512))) - l_55518)), Value((num(y_55511) - (0.8 * num(k_55512)))), Value(l_55518), Value(1.8)}; invoke(t110165, NM(46), SITE(73496), t110166, uint32_t(4)); }); });
return undefined;
}
// next 10265
Value w7942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110219 = Jmod(num(add(get(self, NM(1221), SITE(73536)), Value(1.0))), 5.0); set(self, NM(1221), Value(t110219), SITE(73537)); t110219; });
if (truthy(({ const Value t110220 = get(self, NM(1891), SITE(73538)); !truthy(t110220) ? t110220 : Value(!truthy(get(self, NM(1221), SITE(73539)))); }))) {
(void)({ const double t110221 = 1.0; set(self, NM(1221), Value(t110221), SITE(73540)); t110221; });
}
(void)({ const double t110222 = 0.0; set(self, NM(723), Value(t110222), SITE(73541)); t110222; });
return ({ Value t110223 = G.WIPES_356; element(t110223, get(self, NM(1221), SITE(73542))); });
}
// roadster 10925
Value w8012(const Call& c) { (void)c;     Value q2_55846 = c[0]; 
return Value(function(w8013, "", 3, {q2_55846}, 2));
}
// function 11278
Value w8059(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56044 = c.fn->held_()[0];  Value s2_56047 = c[0]; 
return ({ const Value t111124[] = {K2_56044, listed({Value(172.0), Value(104.0), Value((num(s2_56047) * 24.0))}), listed({Value(168.0), Value(118.0), Value((num(s2_56047) * 34.0))}), Value(1.2), G.DARK3_418}; call(G.rod_433, undefined, t111124, uint32_t(5)); });
}
// function 11303
Value w8063(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56044 = c.fn->held_()[0];  Value s2_56054 = c[0]; 
for (Walk t111134(listed({Value((-171.0)), Value((-98.0)), Value((-30.0)), Value(38.0)})); t111134.next();) { Value x_56055 = t111134.now();
(void)({ const Value t111135[] = {K2_56044, listed({x_56055, Value(92.0), Value((num(s2_56054) * 60.0))}), listed({x_56055, Value(194.0), Value((num(s2_56054) * 60.0))}), Value(1.9), G.GOLD2_421}; call(G.rod_433, undefined, t111135, uint32_t(5)); });
}
(void)({ const Value t111136[] = {K2_56044, listed({Value((-171.0)), Value(122.0), Value((num(s2_56054) * 60.0))}), listed({Value((-98.0)), Value(122.0), Value((num(s2_56054) * 60.0))}), Value(1.5), G.GOLD2_421}; call(G.rod_433, undefined, t111136, uint32_t(5)); });
(void)({ const Value t111137[] = {K2_56044, listed({Value((-30.0)), Value(122.0), Value((num(s2_56054) * 60.0))}), listed({Value(38.0), Value(122.0), Value((num(s2_56054) * 60.0))}), Value(1.5), G.GOLD2_421}; call(G.rod_433, undefined, t111137, uint32_t(5)); });
return undefined;
}
// back 13215
Value w8215(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56452 = c[0]; 
(void)({ const Value t113144[] = {P15_56452, ({ const Value t113145[] = {G.TROL_514}; call(G.shell_450, undefined, t113145, uint32_t(1)); }), Value(function(w8216, "", 0, {P15_56452}, 2))}; call(G.inside3_452, undefined, t113144, uint32_t(3)); });
for (Walk t113146(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t113146.next();) { Value x_56453 = t113146.now();
(void)({ const Value t113147[] = {P15_56452, ({ const Value t113148[] = {Value((num(x_56453) - 32.0)), Value(146.0), add(x_56453, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx3_445, undefined, t113148, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one_488, undefined, t113147, uint32_t(5)); });
}
for (Walk t113149(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t113149.next();) { Value x_56454 = t113149.now();
(void)({ const Value t113150 = P15_56452; ({ const Value t113151[] = {({ const Value t113152[] = {Value((num(x_56454) - 34.6)), Value(143.4), add(x_56454, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx3_445, undefined, t113152, uint32_t(5)); }), Value(1.6), TX(165), Value(0.8)}; invoke(t113150, NM(117), SITE(74488), t113151, uint32_t(4)); }); });
}
for (Walk t113153(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t113153.next();) { Value x_56455 = t113153.now();
(void)({ const Value t113154 = P15_56452; ({ const Value t113155[] = {({ const Value t113156[] = {Value((num(x_56455) - 16.0)), Value(52.0), add(x_56455, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t113156, uint32_t(5)); }), Value(0.9), TX(165), Value(0.6)}; invoke(t113154, NM(117), SITE(74489), t113155, uint32_t(4)); }); });
}
(void)f96(P15_56452, TX(60), Value(100.0), 122.0, 6.4, TX(116), undefined);
(void)f96(P15_56452, TX(143), Value(84.0), 122.0, 5.0, TX(116), undefined);
(void)({ const Value t113157 = P15_56452; ({ const Value t113158[] = {TX(144), ({ const Value t113159[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov3_446, undefined, t113159, uint32_t(3)); })}; invoke(t113157, NM(133), SITE(74490), t113158, uint32_t(2)); }); });
(void)({ const Value t113160 = P15_56452; ({ const Value t113161[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t113160, NM(136), SITE(74491), t113161, uint32_t(4)); }); });
(void)({ const Value t113162 = P15_56452; ({ const Value t113163[] = {({ const Value t113164[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx3_445, undefined, t113164, uint32_t(5)); }), TX(119)}; invoke(t113162, NM(116), SITE(74492), t113163, uint32_t(2)); }); });
(void)({ const Value t113165 = P15_56452; ({ const Value t113166[] = {TX(287), ({ const Value t113167[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx3_445, undefined, t113167, uint32_t(5)); })}; invoke(t113165, NM(133), SITE(74493), t113166, uint32_t(2)); }); });
return undefined;
}
// face 13871
Value w8259(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56550 = c[0]; 
(void)({ const Value t113641 = P15_56550; ({ const Value t113642[] = {({ const Value t113643[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx3_445, undefined, t113643, uint32_t(4)); }), TX(70), Value(0.12)}; invoke(t113641, NM(116), SITE(74623), t113642, uint32_t(3)); }); });
return undefined;
}
// rigbox 14376
Value w8292(const Call& c) { Globals& G = *now_; (void)c;     Value h4_56654 = c[0]; Value more8_56655 = c[1]; 
return f109(({ Obj* t114177 = object(9); t114177->put(NM(152), Value(0.2)); t114177->put(NM(142), G.BOX_467); t114177->put(NM(174), G.DUAL_531); t114177->put(NM(138), Value(260.0)); t114177->put(NM(175), Value(80.0)); t114177->put(NM(176), Value(26.0)); t114177->put(NM(103), ({ const Value t114178[] = {Value(129.5), h4_56654, Value(114.0), Value(2.0)}; call(G.TR_526, undefined, t114178, uint32_t(4)); })); t114177->put(NM(166), Value(function(w8293, "nose", 1, {}, 0))); copyInto(t114177, more8_56655); Value{t114177}; }));
}
// back 14395
Value w8295(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56658 = c[0]; 
(void)({ const Value t114181 = P15_56658; ({ const Value t114182[] = {({ const Value t114183[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx3_445, undefined, t114183, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114181, NM(117), SITE(74801), t114182, uint32_t(4)); }); });
(void)({ const Value t114184[] = {P15_56658, ({ const Value t114185[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx3_445, undefined, t114185, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one_488, undefined, t114184, uint32_t(5)); });
for (Walk t114186(listed({Value(60.0)})); t114186.next();) { Value x_56659 = t114186.now();
(void)({ const Value t114187 = P15_56658; ({ const Value t114188[] = {glue({TX(89), x_56659, TX(7081), x_56659, TX(7120)}), Value(0.8), TX(123), Value(0.4)}; invoke(t114187, NM(128), SITE(74802), t114188, uint32_t(4)); }); });
}
(void)({ const Value t114189[] = {P15_56658}; call(G.bare_537, undefined, t114189, uint32_t(1)); });
(void)({ const Value t114190[] = {P15_56658, Value(92.0), Value(390.0)}; call(G.tops_524, undefined, t114190, uint32_t(3)); });
(void)({ const Value t114191 = P15_56658; ({ const Value t114192[] = {TX(7083), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t114191, NM(117), SITE(74803), t114192, uint32_t(4)); }); });
return undefined;
}
// first 14754
Value w8330(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56731 = c[0]; 
for (Walk t114626(listed({Value(0.0)})); t114626.next();) { Value x_56732 = t114626.now();
{
Value d_56733 = ({ const Value t114627[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan_447, undefined, t114627, uint32_t(5)); });
(void)({ const Value t114628 = P15_56731; ({ const Value t114629[] = {d_56733, TX(113)}; invoke(t114628, NM(116), SITE(74935), t114629, uint32_t(2)); }); });
(void)({ const Value t114630 = P15_56731; ({ const Value t114631[] = {d_56733, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t114630, NM(127), SITE(74936), t114631, uint32_t(4)); }); });
(void)({ const Value t114632 = P15_56731; ({ const Value t114633[] = {d_56733, Value(0.5), TX(123), Value(0.6)}; invoke(t114632, NM(117), SITE(74937), t114633, uint32_t(4)); }); });
}
}
return undefined;
}
// moveTo 18507
Value w8525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57589 = c[0]; Value y_57590 = c[1]; 
(void)({ const Value t120818 = listed({listed({x_57589, y_57590})}); set(self, NM(806), t120818, SITE(77100)); t120818; });
(void)({ const Value t120819 = get(self, NM(292), SITE(77101)); ({ const Value t120820[] = {get(self, NM(806), SITE(77102))}; invoke(t120819, NM(2), SITE(77103), t120820, uint32_t(1)); }); });
return undefined;
}
// function 19342
Value w8539(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_57640 = c.fn->held_()[0];  Value x_57641 = c[0]; 
double i_57642 = 0.0;
while ((({ double t120891 = i_57642; (t120891 < (num(lengthOf(P15_57640, SITE(77136))) - 2.0)); }) && less(x_57641, element(element(P15_57640, (i_57642 + 1.0)), 0.0), 1))) {
(i_57642 = (i_57642 + 1.0));
}
const Value t120892 = listOf(element(P15_57640, i_57642)); Value a2_57643 = element(t120892, 0.0); Value p_57644 = element(t120892, 1.0); const Value t120893 = listOf(element(P15_57640, (i_57642 + 1.0))); Value b_57645 = element(t120893, 0.0); Value q2_57646 = element(t120893, 1.0); Value t_57647 = ({ const Value t120894[] = {Value(({ double t120895 = (num(x_57641) - num(a2_57643)); (t120895 / (num(b_57645) - num(a2_57643))); }))}; call(G.clamp5_610, undefined, t120894, uint32_t(1)); });
return add(p_57644, Value(({ double t120896 = (((num(q2_57646) - num(p_57644)) * num(t_57647)) * num(t_57647)); (t120896 * (3.0 - (2.0 * num(t_57647)))); })));
}
// function 24049
Value w8686(const Call& c) { (void)c;   const Value on14_58054 = c.fn->held_()[0]; const Value a2_58053 = c.fn->held_()[1]; const double ux_58058 = num(c.fn->held_()[2]); const double uy_58059 = num(c.fn->held_()[3]);  Value k_58065 = c[0]; 
return f277(glue({f8684(1.0, (num(k_58065) * 2.4), 1.6, a2_58053, ux_58058, uy_58059), TX(67), ({ double t121786 = (3.0 + (8.0 * num(on14_58054))); f8684(t121786, (num(k_58065) * 4.0), 1.4, a2_58053, ux_58058, uy_58059); })}));
}
// paint 25452
Value w8709(const Call& c) { (void)c;     Value P15_58149 = c[0]; Value d_58150 = c[1]; Value w_58151 = c[2]; Value y02_58152 = c[3]; Value y12_58153 = c[4]; Value belt2_58154 = c[5]; 
(void)({ const Value t121896 = P15_58149; ({ const Value t121897[] = {d_58150}; invoke(t121896, NM(116), SITE(77680), t121897, uint32_t(1)); }); });
(void)({ const Value t121898 = P15_58149; ({ const Value t121899[] = {d_58150, y02_58152, y12_58153, listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.22), TX(1971), Value(0.25)}), listed({Value((({ double t121900 = (num(belt2_58154) - num(y02_58152)); (t121900 / (num(y12_58153) - num(y02_58152))); }) * 0.8)), TX(120), Value(0.0)}), listed({Value(({ double t121901 = (num(belt2_58154) - num(y02_58152)); (t121901 / (num(y12_58153) - num(y02_58152))); })), TX(113), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t121902 = (num(belt2_58154) - num(y02_58152)); (t121902 / (num(y12_58153) - num(y02_58152))); }) + 0.12))), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t121898, NM(127), SITE(77681), t121899, uint32_t(4)); }); });
(void)({ const Value t121903 = P15_58149; ({ const Value t121904[] = {d_58150, Value(((-num(w_58151)) / 2.0)), Value((num(w_58151) / 2.0)), listed({listed({Value(0.0), TX(1971), Value(0.62)}), listed({Value(0.1), TX(1971), Value(0.16)}), listed({Value(0.2), TX(1971), Value(0.0)}), listed({Value(0.8), TX(1971), Value(0.0)}), listed({Value(0.9), TX(1971), Value(0.16)}), listed({Value(1.0), TX(1971), Value(0.62)})})}; invoke(t121903, NM(131), SITE(77682), t121904, uint32_t(4)); }); });
return undefined;
}
// rim 25469
Value w8714(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58169 = c[0]; Value r4_58170 = c[1]; Value w_58171 = c[2]; Value col_58172 = c[3]; Value t121914 = c[4]; if (t121914.undef()) t121914 = Value(1.0); Value a2_58173 = t121914; 
Value e_58174 = ({ const Value t121915[] = {Value(0.0), Value(0.0), r4_58170}; call(G.ov4_741, undefined, t121915, uint32_t(3)); });
(void)({ const Value t121916 = P15_58169; ({ const Value t121917[] = {e_58174, w_58171, col_58172, Value(1.0)}; invoke(t121916, NM(117), SITE(77689), t121917, uint32_t(4)); }); });
(void)({ const Value t121918 = P15_58169; ({ const Value t121919[] = {e_58174, Value((num(w_58171) * 0.5)), TX(92), Value((0.035 * num(a2_58173)))}; invoke(t121918, NM(117), SITE(77690), t121919, uint32_t(4)); }); });
(void)({ const Value t121920 = P15_58169; ({ const Value t121921[] = {glue({TX(89), ({ const Value t121922[] = {Value(((-num(r4_58170)) * 0.94))}; call(G.R_733, undefined, t121922, uint32_t(1)); }), TX(1), ({ const Value t121923[] = {Value((num(r4_58170) * 0.42))}; call(G.R_733, undefined, t121923, uint32_t(1)); }), TX(6898), Value((num(r4_58170) * 1.03)), TX(1), Value((num(r4_58170) * 1.03)), TX(8176), ({ const Value t121924[] = {Value((num(r4_58170) * 0.94))}; call(G.R_733, undefined, t121924, uint32_t(1)); }), TX(1), ({ const Value t121925[] = {Value((num(r4_58170) * 0.42))}; call(G.R_733, undefined, t121925, uint32_t(1)); })}), Value((num(w_58171) * 0.22)), TX(92), Value((0.2 * num(a2_58173)))}; invoke(t121920, NM(117), SITE(77691), t121921, uint32_t(4)); }); });
(void)({ const Value t121926 = P15_58169; ({ const Value t121927[] = {({ const Value t121928[] = {Value(0.0), Value(0.0), Value((num(r4_58170) - (num(w_58171) / 2.0)))}; call(G.ov4_741, undefined, t121928, uint32_t(3)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t121926, NM(117), SITE(77692), t121927, uint32_t(4)); }); });
(void)({ const Value t121929 = P15_58169; ({ const Value t121930[] = {({ const Value t121931[] = {Value(0.0), Value(0.0), add(r4_58170, Value((num(w_58171) / 2.0)))}; call(G.ov4_741, undefined, t121931, uint32_t(3)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t121929, NM(117), SITE(77693), t121930, uint32_t(4)); }); });
return undefined;
}
// bonnet 28139
Value w8832(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58701 = c[0]; 
Value s2_58702 = ({ const Value t126335[] = {TX(8964)}; call(G.half_737, undefined, t126335, uint32_t(1)); });
(void)({ const Value t126336 = P15_58701; ({ const Value t126337[] = {s2_58702, listed({Value(176.0), Value(192.0), Value(200.0)}), Value(0.09)}; invoke(t126336, NM(116), SITE(79195), t126337, uint32_t(3)); }); });
(void)({ const Value t126338 = P15_58701; ({ const Value t126339[] = {({ const Value t126340[] = {TX(8965)}; call(G.arch_738, undefined, t126340, uint32_t(1)); }), Value(0.55), listed({Value(212.0), Value(220.0), Value(224.0)}), Value(0.7)}; invoke(t126338, NM(117), SITE(79196), t126339, uint32_t(4)); }); });
(void)({ const Value t126341 = P15_58701; ({ const Value t126342[] = {({ const Value t126343[] = {TX(8966)}; call(G.run2_740, undefined, t126343, uint32_t(1)); }), Value(0.5), TX(92), Value(0.35)}; invoke(t126341, NM(117), SITE(79197), t126342, uint32_t(4)); }); });
(void)({ const Value t126344 = P15_58701; ({ const Value t126345[] = {({ const Value t126346[] = {TX(8967)}; call(G.run2_740, undefined, t126346, uint32_t(1)); }), Value(0.35), TX(92), Value(0.22)}; invoke(t126344, NM(117), SITE(79198), t126345, uint32_t(4)); }); });
return undefined;
}
// dash 29977
Value w8934(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59254 = c[0]; 
(void)({ const Value t129410[] = {P15_59254, TX(9589), Value((-27.0)), Value((-14.4))}; call(G.lid2_849, undefined, t129410, uint32_t(4)); });
(void)({ const Value t129411 = P15_59254; ({ const Value t129412[] = {TX(9590), TX(70)}; invoke(t129411, NM(116), SITE(80416), t129412, uint32_t(2)); }); });
(void)({ const Value t129413 = P15_59254; ({ const Value t129414[] = {TX(9591), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t129413, NM(127), SITE(80417), t129414, uint32_t(4)); }); });
(void)({ const Value t129415[] = {P15_59254, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent4_846, undefined, t129415, uint32_t(6)); });
(void)({ const Value t129416 = P15_59254; ({ const Value t129417[] = {TX(9592), Value(0.5), TX(70), Value(0.8)}; invoke(t129416, NM(117), SITE(80418), t129417, uint32_t(4)); }); });
(void)({ const Value t129418[] = {P15_59254, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_847, undefined, t129418, uint32_t(4)); });
(void)({ const Value t129419 = P15_59254; ({ const Value t129420[] = {TX(9593), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t129419, NM(116), SITE(80419), t129420, uint32_t(2)); }); });
(void)({ const Value t129421 = P15_59254; ({ const Value t129422[] = {TX(9594), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t129421, NM(117), SITE(80420), t129422, uint32_t(4)); }); });
(void)({ const Value t129423[] = {P15_59254, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_846, undefined, t129423, uint32_t(6)); });
(void)({ const Value t129424[] = {P15_59254, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_846, undefined, t129424, uint32_t(6)); });
(void)({ const Value t129425 = P15_59254; ({ const Value t129426[] = {({ const Value t129427[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_837, undefined, t129427, uint32_t(5)); }), TX(70)}; invoke(t129425, NM(116), SITE(80421), t129426, uint32_t(2)); }); });
(void)({ const Value t129428 = P15_59254; ({ const Value t129429[] = {({ const Value t129430[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_837, undefined, t129430, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t129428, NM(116), SITE(80422), t129429, uint32_t(3)); }); });
(void)({ const Value t129431 = P15_59254; ({ const Value t129432[] = {({ const Value t129433[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_837, undefined, t129433, uint32_t(5)); }), TX(70)}; invoke(t129431, NM(116), SITE(80423), t129432, uint32_t(2)); }); });
for (Walk t129434(listed({Value(53.0), Value(55.6), Value(58.2)})); t129434.next();) { Value x_59255 = t129434.now();
for (Walk t129435(listed({Value((-37.8)), Value((-35.6))})); t129435.next();) { Value y_59256 = t129435.now();
(void)({ const Value t129436 = P15_59254; ({ const Value t129437[] = {({ const Value t129438[] = {x_59255, y_59256, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_837, undefined, t129438, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t129436, NM(116), SITE(80424), t129437, uint32_t(2)); }); });
}
}
for (Walk t129439(listed({Value(33.6), Value(45.0), Value(56.4)})); t129439.next();) { Value x_59257 = t129439.now();
(void)({ const Value t129440[] = {P15_59254, x_59257, Value((-44.6)), Value(2.8)}; call(G.knob_847, undefined, t129440, uint32_t(4)); });
}
(void)({ const Value t129441 = P15_59254; ({ const Value t129442[] = {TX(9595), Value(0.5), TX(70), Value(0.8)}; invoke(t129441, NM(117), SITE(80425), t129442, uint32_t(4)); }); });
(void)({ const Value t129443[] = {P15_59254, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent4_846, undefined, t129443, uint32_t(6)); });
(void)({ const Value t129444[] = {P15_59254, Value(34.0), Value(17.6)}; call(G.mirror2_850, undefined, t129444, uint32_t(3)); });
return undefined;
}
// draw 30750
Value w8961(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59397 = c[0]; 
Value c2_59398 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f8962(TX(9866), P15_59397, c2_59398);
(void)f8962(TX(9867), P15_59397, c2_59398);
(void)({ const Value t130786 = P15_59397; ({ const Value t130787[] = {TX(9868), Value(1.8), c2_59398, Value(1.0)}; invoke(t130786, NM(128), SITE(80938), t130787, uint32_t(4)); }); });
(void)({ const Value t130788[] = {P15_59397, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim2_848, undefined, t130788, uint32_t(5)); });
(void)({ const Value t130789 = P15_59397; ({ const Value t130790[] = {({ const Value t130791[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t130791, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t130789, NM(116), SITE(80939), t130790, uint32_t(2)); }); });
(void)({ const Value t130792 = P15_59397; ({ const Value t130793[] = {({ const Value t130794[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t130794, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t130792, NM(127), SITE(80940), t130793, uint32_t(4)); }); });
(void)({ const Value t130795 = P15_59397; ({ const Value t130796[] = {({ const Value t130797[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t130797, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t130795, NM(117), SITE(80941), t130796, uint32_t(4)); }); });
{ double i_59401 = 0.0;
for (; (i_59401 < 6.0); (i_59401 = (i_59401 + 1.0))) {
{
double q2_59402 = (((30.0 + (i_59401 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t130799 = P15_59397; ({ const Value t130800[] = {({ const Value t130801[] = {Value((std::cos(q2_59402) * 5.0)), Value((std::sin(q2_59402) * 5.0)), Value(0.65)}; call(G.el_838, undefined, t130801, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t130799, NM(116), SITE(80942), t130800, uint32_t(2)); }); });
}
} }
(void)({ const Value t130802 = P15_59397; ({ const Value t130803[] = {({ const Value t130804[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_838, undefined, t130804, uint32_t(3)); }), TX(70)}; invoke(t130802, NM(116), SITE(80943), t130803, uint32_t(2)); }); });
(void)({ const Value t130805 = P15_59397; ({ const Value t130806[] = {({ const Value t130807[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_838, undefined, t130807, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t130805, NM(117), SITE(80944), t130806, uint32_t(4)); }); });
return undefined;
}
// g 31687
Value f9004(double d_59668) { Globals& G = *now_; 
return ({ const Value t132351[] = {glue({TX(122), Value((61.0 - d_59668)), TX(10136), Value((61.4 - d_59668)), TX(124), Value((88.0 + d_59668)), TX(1), Value((61.5 - d_59668)), TX(67), Value((90.0 + d_59668)), TX(1), Value((62.6 - d_59668)), TX(67), Value((90.6 + d_59668)), TX(10168), Value((90.4 + d_59668)), TX(10169), Value((90.0 + d_59668)), TX(1), Value((78.6 + d_59668)), TX(67), Value((88.0 + d_59668)), TX(1), Value((79.6 + d_59668)), TX(10139), Value((79.8 + d_59668)), TX(10170), Value((80.6 + d_59668)), TX(7108), Value((80.8 + d_59668)), TX(160), Value((80.8 + d_59668))})}; call(G.sym_803, undefined, t132351, uint32_t(1)); });
}
// draw 32467
Value w9027(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59866 = c[0]; 
(void)({ const Value t133669 = P15_59866; ({ const Value t133670[] = {({ const Value t133671[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t133671, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t133669, NM(117), SITE(82081), t133670, uint32_t(4)); }); });
(void)({ const Value t133672 = P15_59866; ({ const Value t133673[] = {({ const Value t133674[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t133674, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t133672, NM(117), SITE(82082), t133673, uint32_t(4)); }); });
(void)({ const Value t133675 = P15_59866; ({ const Value t133676[] = {({ const Value t133677[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t133677, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t133675, NM(117), SITE(82083), t133676, uint32_t(4)); }); });
Value H7_59867 = TX(10454);
(void)({ const Value t133678 = P15_59866; ({ const Value t133679[] = {H7_59867, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t133678, NM(116), SITE(82084), t133679, uint32_t(2)); }); });
(void)({ const Value t133680 = P15_59866; ({ const Value t133681[] = {H7_59867, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t133680, NM(127), SITE(82085), t133681, uint32_t(4)); }); });
(void)({ const Value t133682 = P15_59866; ({ const Value t133683[] = {H7_59867, Value(0.35), TX(70), Value(0.8)}; invoke(t133682, NM(117), SITE(82086), t133683, uint32_t(4)); }); });
for (Walk t133684(listed({Value((-1.0)), Value(1.0)})); t133684.next();) { Value s2_59868 = t133684.now();
{
(void)({ const Value t133685 = P15_59866; ({ const Value t133686[] = {glue({TX(89), Value((num(s2_59868) * 9.0)), TX(10455), Value((num(s2_59868) * 9.6)), TX(484), Value((num(s2_59868) * 10.0)), TX(10456), Value((num(s2_59868) * 9.4)), TX(10457)}), Value(0.3), TX(70), Value(0.7)}; invoke(t133685, NM(117), SITE(82087), t133686, uint32_t(4)); }); });
}
}
(void)({ const Value t133687 = P15_59866; ({ const Value t133688[] = {({ const Value t133689[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_805, undefined, t133689, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t133687, NM(116), SITE(82088), t133688, uint32_t(2)); }); });
(void)({ const Value t133690 = P15_59866; ({ const Value t133691[] = {({ const Value t133692[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_805, undefined, t133692, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t133690, NM(127), SITE(82089), t133691, uint32_t(4)); }); });
{ double i_59869 = 0.0;
for (; (i_59869 < 6.0); (i_59869 = (i_59869 + 1.0))) {
{
double a2_59870 = (((i_59869 * M_PI) / 3.0) + 0.5);
(void)({ const Value t133694 = P15_59866; ({ const Value t133695[] = {({ const Value t133696[] = {Value((3.7 * std::cos(a2_59870))), Value((3.7 * std::sin(a2_59870))), Value(0.42)}; call(G.ell_805, undefined, t133696, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t133694, NM(116), SITE(82090), t133695, uint32_t(2)); }); });
}
} }
(void)({ const Value t133697 = P15_59866; ({ const Value t133698[] = {({ const Value t133699[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_805, undefined, t133699, uint32_t(3)); }), TX(70)}; invoke(t133697, NM(116), SITE(82091), t133698, uint32_t(2)); }); });
(void)({ const Value t133700 = P15_59866; ({ const Value t133701[] = {({ const Value t133702[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_805, undefined, t133702, uint32_t(3)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t133700, NM(117), SITE(82092), t133701, uint32_t(4)); }); });
(void)({ const Value t133703 = P15_59866; ({ const Value t133704[] = {({ const Value t133705[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t133705, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t133703, NM(116), SITE(82093), t133704, uint32_t(3)); }); });
return undefined;
}
// dash 33473
Value w9059(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60127 = c[0]; 
(void)({ const Value t135445 = P15_60127; ({ const Value t135446[] = {({ const Value t135447[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t135447, uint32_t(5)); }), TX(70)}; invoke(t135445, NM(116), SITE(82746), t135446, uint32_t(2)); }); });
(void)({ const Value t135448 = P15_60127; ({ const Value t135449[] = {({ const Value t135450[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box4_742, undefined, t135450, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t135448, NM(127), SITE(82747), t135449, uint32_t(4)); }); });
(void)({ const Value t135451 = P15_60127; ({ const Value t135452[] = {({ const Value t135453[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box4_742, undefined, t135453, uint32_t(4)); }), TX(70)}; invoke(t135451, NM(116), SITE(82748), t135452, uint32_t(2)); }); });
Value d_60128 = ({ const Value t135454[] = {TX(10783)}; call(G.shut_739, undefined, t135454, uint32_t(1)); });
(void)({ const Value t135455 = P15_60127; ({ const Value t135456[] = {d_60128, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t135455, NM(116), SITE(82749), t135456, uint32_t(2)); }); });
(void)({ const Value t135457 = P15_60127; ({ const Value t135458[] = {d_60128, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t135457, NM(127), SITE(82750), t135458, uint32_t(4)); }); });
Value w_60129 = ({ const Value t135459[] = {TX(10784)}; call(G.shut_739, undefined, t135459, uint32_t(1)); });
(void)({ const Value t135460 = P15_60127; ({ const Value t135461[] = {w_60129, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t135460, NM(127), SITE(82751), t135461, uint32_t(4)); }); });
{ double x_60130 = 34.0;
for (; (x_60130 < 128.0); (void)(x_60130 = (x_60130 + 3.0))) {
(void)({ const Value t135463 = P15_60127; ({ const Value t135464[] = {glue({TX(89), Value(x_60130), TX(10785)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t135463, NM(117), SITE(82752), t135464, uint32_t(4)); }); });
} }
for (Walk t135465(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t135465.next();) { Value y_60131 = t135465.now();
(void)({ const Value t135466 = P15_60127; ({ const Value t135467[] = {glue({TX(10219), y_60131, TX(10786), Value((num(y_60131) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t135466, NM(117), SITE(82753), t135467, uint32_t(4)); }); });
}
(void)({ const Value t135468 = P15_60127; ({ const Value t135469[] = {({ const Value t135470[] = {TX(10787)}; call(G.run2_740, undefined, t135470, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t135468, NM(117), SITE(82754), t135469, uint32_t(4)); }); });
(void)({ const Value t135471 = P15_60127; ({ const Value t135472[] = {({ const Value t135473[] = {TX(10788)}; call(G.shut_739, undefined, t135473, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t135471, NM(127), SITE(82755), t135472, uint32_t(4)); }); });
(void)({ const Value t135474 = P15_60127; ({ const Value t135475[] = {({ const Value t135476[] = {TX(10789)}; call(G.shut_739, undefined, t135476, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t135474, NM(127), SITE(82756), t135475, uint32_t(4)); }); });
(void)({ const Value t135477 = P15_60127; ({ const Value t135478[] = {({ const Value t135479[] = {TX(10790)}; call(G.run2_740, undefined, t135479, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t135477, NM(117), SITE(82757), t135478, uint32_t(4)); }); });
(void)({ const Value t135480 = P15_60127; ({ const Value t135481[] = {({ const Value t135482[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135482, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t135480, NM(116), SITE(82758), t135481, uint32_t(2)); }); });
(void)({ const Value t135483 = P15_60127; ({ const Value t135484[] = {({ const Value t135485[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135485, uint32_t(5)); }), Value(0.4), TX(152), Value(0.7)}; invoke(t135483, NM(117), SITE(82759), t135484, uint32_t(4)); }); });
(void)({ const Value t135486 = P15_60127; ({ const Value t135487[] = {({ const Value t135488[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t135488, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t135486, NM(116), SITE(82760), t135487, uint32_t(2)); }); });
for (Walk t135489(listed({Value(39.3), Value(52.7)})); t135489.next();) { Value x_60132 = t135489.now();
{
(void)({ const Value t135490 = P15_60127; ({ const Value t135491[] = {({ const Value t135492[] = {x_60132, Value((-35.8)), Value(1.5)}; call(G.ov4_741, undefined, t135492, uint32_t(3)); }), TX(152)}; invoke(t135490, NM(116), SITE(82761), t135491, uint32_t(2)); }); });
(void)({ const Value t135493 = P15_60127; ({ const Value t135494[] = {({ const Value t135495[] = {x_60132, Value((-35.8)), Value(0.7)}; call(G.ov4_741, undefined, t135495, uint32_t(3)); }), TX(70)}; invoke(t135493, NM(116), SITE(82762), t135494, uint32_t(2)); }); });
}
}
(void)({ const Value t135496 = P15_60127; ({ const Value t135497[] = {({ const Value t135498[] = {TX(10791)}; call(G.shut_739, undefined, t135498, uint32_t(1)); }), Value(0.4), TX(70), Value(0.9)}; invoke(t135496, NM(117), SITE(82763), t135497, uint32_t(4)); }); });
(void)({ const Value t135499 = P15_60127; ({ const Value t135500[] = {({ const Value t135501[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box4_742, undefined, t135501, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t135499, NM(116), SITE(82764), t135500, uint32_t(3)); }); });
(void)({ const Value t135502[] = {P15_60127, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent2_750, undefined, t135502, uint32_t(7)); });
for (Walk t135503(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t135503.next();) { const Value t135504 = listOf(t135503.now()); Value x_60133 = element(t135504, 0.0); Value c2_60134 = element(t135504, 1.0);
{
(void)({ const Value t135505 = P15_60127; ({ const Value t135506[] = {({ const Value t135507[] = {x_60133, Value((-39.4)), Value(1.7)}; call(G.ov4_741, undefined, t135507, uint32_t(3)); }), TX(70)}; invoke(t135505, NM(116), SITE(82765), t135506, uint32_t(2)); }); });
(void)({ const Value t135508 = P15_60127; ({ const Value t135509[] = {({ const Value t135510[] = {x_60133, Value((-39.4)), Value(1.3)}; call(G.ov4_741, undefined, t135510, uint32_t(3)); }), c2_60134}; invoke(t135508, NM(116), SITE(82766), t135509, uint32_t(2)); }); });
(void)({ const Value t135511 = P15_60127; ({ const Value t135512[] = {({ const Value t135513[] = {Value((num(x_60133) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov4_741, undefined, t135513, uint32_t(3)); }), TX(92), Value(0.35)}; invoke(t135511, NM(116), SITE(82767), t135512, uint32_t(3)); }); });
}
}
(void)({ const Value t135514 = P15_60127; ({ const Value t135515[] = {({ const Value t135516[] = {TX(10792)}; call(G.run2_740, undefined, t135516, uint32_t(1)); }), Value(1.3), TX(128), Value(1.0)}; invoke(t135514, NM(117), SITE(82768), t135515, uint32_t(4)); }); });
(void)({ const Value t135517 = P15_60127; ({ const Value t135518[] = {({ const Value t135519[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov4_741, undefined, t135519, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t135517, NM(116), SITE(82769), t135518, uint32_t(2)); }); });
(void)({ const Value t135520 = P15_60127; ({ const Value t135521[] = {({ const Value t135522[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov4_741, undefined, t135522, uint32_t(3)); }), TX(92), Value(0.3)}; invoke(t135520, NM(116), SITE(82770), t135521, uint32_t(3)); }); });
return undefined;
}
// draw 35351
Value w9166(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60760 = c[0]; Value L5_60761 = c[1]; Value X_60762 = c[2]; 
const Value t139014 = listOf(({ const Value t139013[] = {P15_60760, L5_60761, X_60762, made(SHAPE(1477), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap_926, undefined, t139013, uint32_t(4)); })); Value x_60763 = element(t139014, 0.0); Value y_60764 = element(t139014, 1.0);
(void)({ const Value t139015[] = {P15_60760, ({ const Value t139016[] = {Value((num(x_60763) * 0.8)), Value(0.0), Value((num(x_60763) * 0.3)), y_60764, Value(3.0)}; call(G.between_937, undefined, t139016, uint32_t(5)); }), Value(0.0), y_60764, Value(0.1)}; call(G.raise_929, undefined, t139015, uint32_t(5)); });
(void)({ const Value t139017[] = {P15_60760, ({ const Value t139018[] = {Value((num(x_60763) * 0.8)), Value(0.0), Value((num(x_60763) * 0.3)), y_60764, Value(3.0)}; call(G.two3_935, undefined, t139018, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139017, uint32_t(4)); });
(void)({ const Value t139019[] = {P15_60760, ({ const Value t139020[] = {Value((num(x_60763) * 1.55)), Value(0.0), Value((num(x_60763) * 1.62)), y_60764, Value(4.0)}; call(G.two3_935, undefined, t139020, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_928, undefined, t139019, uint32_t(4)); });
(void)({ const Value t139021[] = {P15_60760, Value((num(x_60763) * 1.62)), Value((num(x_60763) * 1.7)), Value(0.0), add(L5_60761, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(1473), {Value(4.0)})}; call(G.wing2_924, undefined, t139021, uint32_t(8)); });
(void)({ const Value t139022 = P15_60760; ({ const Value t139023[] = {glue({TX(89), ({ const Value t139024[] = {Value((num(x_60763) * 0.3))}; call(G.N3_922, undefined, t139024, uint32_t(1)); }), TX(1), ({ const Value t139025[] = {add(y_60764, Value(10.0))}; call(G.N3_922, undefined, t139025, uint32_t(1)); }), TX(69), ({ const Value t139026[] = {Value((num(x_60763) * 0.95))}; call(G.N3_922, undefined, t139026, uint32_t(1)); }), TX(1), ({ const Value t139027[] = {add(y_60764, Value(4.0))}; call(G.N3_922, undefined, t139027, uint32_t(1)); }), TX(69), ({ const Value t139028[] = {Value((num(x_60763) * 0.88))}; call(G.N3_922, undefined, t139028, uint32_t(1)); }), TX(1), ({ const Value t139029[] = {add(y_60764, Value(8.0))}; call(G.N3_922, undefined, t139029, uint32_t(1)); }), TX(69), ({ const Value t139030[] = {Value((num(x_60763) * 0.34))}; call(G.N3_922, undefined, t139030, uint32_t(1)); }), TX(1), ({ const Value t139031[] = {add(y_60764, Value(13.0))}; call(G.N3_922, undefined, t139031, uint32_t(1)); }), TX(91)}), TX(70), Value(0.85)}; invoke(t139022, NM(129), SITE(83923), t139023, uint32_t(3)); }); });
return undefined;
}
// draw 35419
Value w9174(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60806 = c[0]; Value L5_60807 = c[1]; Value X_60808 = c[2]; 
const Value t139112 = listOf(({ const Value t139111[] = {P15_60806, L5_60807, X_60808, made(SHAPE(1477), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap_926, undefined, t139111, uint32_t(4)); })); Value x_60809 = element(t139112, 0.0); Value y_60810 = element(t139112, 1.0);
(void)({ const Value t139113[] = {P15_60806, ({ const Value t139114[] = {Value((num(x_60809) * 1.1)), Value(0.0), Value((num(x_60809) * 0.92)), y_60810, Value(3.0)}; call(G.between_937, undefined, t139114, uint32_t(5)); }), Value(0.0), y_60810, Value(0.07)}; call(G.raise_929, undefined, t139113, uint32_t(5)); });
(void)({ const Value t139115[] = {P15_60806, ({ const Value t139116[] = {Value((num(x_60809) * 1.4)), Value(0.0), Value((num(x_60809) * 1.34)), y_60810, Value(5.0)}; call(G.two3_935, undefined, t139116, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_928, undefined, t139115, uint32_t(4)); });
(void)({ const Value t139117[] = {P15_60806, Value((num(x_60809) * 1.42)), Value((num(x_60809) * 1.4)), Value(0.0), add(L5_60807, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(1473), {Value(5.0)})}; call(G.wing2_924, undefined, t139117, uint32_t(8)); });
Value w_60811 = ({ const Value t139118[] = {Value((num(L5_60807) * 0.4))}; call(X_60808, undefined, t139118, uint32_t(1)); }); double a2_60812 = (num(w_60811) * 0.185); double b_60813 = (num(w_60811) * 0.12); double c2_60814 = (num(L5_60807) * 0.22); double d_60815 = (num(L5_60807) * 0.7);
(void)({ const Value t139119[] = {P15_60806, Value(a2_60812), Value(b_60813), Value(c2_60814), Value(d_60815), Value((-3.4)), Value(2.4), made(SHAPE(1486), {Value(2.0), Value((num(L5_60807) * 0.36))})}; call(G.swell_923, undefined, t139119, uint32_t(8)); });
(void)({ const Value t139120 = P15_60806; ({ const Value t139121[] = {glue({TX(89), ({ const Value t139122[] = {Value(((-num(w_60811)) * 0.42))}; call(G.N3_922, undefined, t139122, uint32_t(1)); }), TX(11323), ({ const Value t139123[] = {Value(((-num(w_60811)) * 0.39))}; call(G.N3_922, undefined, t139123, uint32_t(1)); }), TX(1), ({ const Value t139124[] = {Value((num(L5_60807) * 0.07))}; call(G.N3_922, undefined, t139124, uint32_t(1)); }), TX(125), ({ const Value t139125[] = {Value((num(L5_60807) * 0.13))}; call(G.N3_922, undefined, t139125, uint32_t(1)); }), TX(67), ({ const Value t139126[] = {Value((num(w_60811) * 0.39))}; call(G.N3_922, undefined, t139126, uint32_t(1)); }), TX(1), ({ const Value t139127[] = {Value((num(L5_60807) * 0.07))}; call(G.N3_922, undefined, t139127, uint32_t(1)); }), TX(69), ({ const Value t139128[] = {Value((num(w_60811) * 0.42))}; call(G.N3_922, undefined, t139128, uint32_t(1)); }), TX(11324)}), TX(70), Value(0.94)}; invoke(t139120, NM(116), SITE(83934), t139121, uint32_t(3)); }); });
Value D11_60816 = glue({TX(89), ({ const Value t139129[] = {Value((-a2_60812))}; call(G.N3_922, undefined, t139129, uint32_t(1)); }), TX(1), ({ const Value t139130[] = {Value(c2_60814)}; call(G.N3_922, undefined, t139130, uint32_t(1)); }), TX(69), ({ const Value t139131[] = {Value((-b_60813))}; call(G.N3_922, undefined, t139131, uint32_t(1)); }), TX(1), ({ const Value t139132[] = {Value(d_60815)}; call(G.N3_922, undefined, t139132, uint32_t(1)); }), TX(69), ({ const Value t139133[] = {Value(b_60813)}; call(G.N3_922, undefined, t139133, uint32_t(1)); }), TX(1), ({ const Value t139134[] = {Value(d_60815)}; call(G.N3_922, undefined, t139134, uint32_t(1)); }), TX(69), ({ const Value t139135[] = {Value(a2_60812)}; call(G.N3_922, undefined, t139135, uint32_t(1)); }), TX(1), ({ const Value t139136[] = {Value(c2_60814)}; call(G.N3_922, undefined, t139136, uint32_t(1)); }), TX(91)});
(void)({ const Value t139137 = P15_60806; ({ const Value t139138[] = {D11_60816, Value(c2_60814), Value(d_60815), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.16), TX(70), Value(0.24)}), listed({Value(0.6), TX(70), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t139137, NM(127), SITE(83935), t139138, uint32_t(4)); }); });
(void)({ const Value t139139 = P15_60806; ({ const Value t139140[] = {D11_60816, Value(0.5), TX(70), Value(0.5)}; invoke(t139139, NM(117), SITE(83936), t139140, uint32_t(4)); }); });
(void)({ const Value t139141[] = {P15_60806, glue({TX(89), ({ const Value t139142[] = {Value((a2_60812 + 0.8))}; call(G.N3_922, undefined, t139142, uint32_t(1)); }), TX(1), ({ const Value t139143[] = {Value(c2_60814)}; call(G.N3_922, undefined, t139143, uint32_t(1)); }), TX(69), ({ const Value t139144[] = {Value((b_60813 + 0.8))}; call(G.N3_922, undefined, t139144, uint32_t(1)); }), TX(1), ({ const Value t139145[] = {Value(d_60815)}; call(G.N3_922, undefined, t139145, uint32_t(1)); })}), Value(0.34), Value(1.0)}; call(G.fold_928, undefined, t139141, uint32_t(4)); });
return undefined;
}
// function 35806
Value w9253(const Call& c) { (void)c;     Value p_61212 = c[0]; 
return element(p_61212, 1.0);
}
// ea 37615
Value w9373(const Call& c) { (void)c;     Value p_61618 = c[0]; 
return ({ const Value t141952 = Value((num(p_61618) * 104.6)); ({ const Value t141953[] = {Value(1.0)}; invoke(t141952, NM(437), SITE(85231), t141953, uint32_t(1)); }); });
}
// high4 38672
Value w9471(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_61966 = c[0]; 
return ({ const Value t142567 = self; ({ const Value t142568[] = {X_61966}; invoke(t142567, NM(227), SITE(85688), t142568, uint32_t(1)); }); });
}
// zf 38835
double f9492(Value X_62125, Value edge7_62104, Value o_62086) { 
return ({ Value t142768 = ({ const Value t142767[] = {X_62125}; call(edge7_62104, undefined, t142767, uint32_t(1)); }); (num(t142768) - num(get(o_62086, NM(550), SITE(85884)))); });
}
// near 40459
Value w9576(const Call& c) { (void)c;     Value K2_62453 = c[0]; 
return ({ const Value t143282 = global(NM(50), SITE(86297)); ({ const Value t143283[] = {Value(function(w9577, "", 1, {K2_62453}, 2)), made(SHAPE(586), {Value(function(w9578, "sun", 1, {K2_62453}, 2))})}; invoke(t143282, NM(55), SITE(86298), t143283, uint32_t(2)); }); });
}
// rect 42251
Value w9775(const Call& c) { (void)c;   const Value B14_63422 = c.fn->held_()[0]; const Value y_63439 = c.fn->held_()[1];  Value x_63470 = c[0]; Value u_63471 = c[1]; Value w_63472 = c[2]; Value h4_63473 = c[3]; Value f3_63474 = c[4]; Value s2_63475 = c[5]; 
return ({ const Value t145880 = B14_63422; ({ const Value t145881[] = {Value((3.0 + (num(x_63470) * 1.5))), ({ Value t145882 = add(y_63439, Value(0.2)); add(t145882, Value((num(u_63471) * 1.5))); }), Value((num(w_63472) * 1.5)), Value((num(h4_63473) * 1.5)), f3_63474, s2_63475}; invoke(t145880, NM(120), SITE(87952), t145881, uint32_t(6)); }); });
}
// function 43244
Value w9888(const Call& c) { (void)c;   const Value K2_64039 = c.fn->held_()[0]; const Value i_64040 = c.fn->held_()[1]; const double w_64050 = num(c.fn->held_()[2]);  Value a2_64072 = c[0]; 
return Value((f9884(a2_64072, K2_64039, i_64040, w_64050) - 1.5));
}
// drydock 44914
Value w9969(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64739 = c[0]; Value i_64740 = c[1]; Value T6_64741 = c[2]; 
Value R6_64742 = ({ const Value t149645[] = {K2_64739}; call(G.river2_1370, undefined, t149645, uint32_t(1)); }); Value y_64743 = (truthy(R6_64742) ? ({ const Value t149646 = K2_64739; ({ const Value t149647[] = {get(R6_64742, NM(702), SITE(90572)), get(i_64740, NM(493), SITE(90573))}; invoke(t149646, NM(593), SITE(90574), t149647, uint32_t(2)); }); }) : get(T6_64741, NM(8), SITE(90575))); Value P15_64744 = ({ Value t149651 = ({ Obj* t149648 = object(2); copyInto(t149648, T6_64741); t149648->put(NM(8), y_64743); Value{t149648}; }); f477(K2_64739, t149651, made(SHAPE(272), {Value((less(({ const Value t149649 = T6_64741; ({ const Value t149650[] = {Value(1.0)}; invoke(t149649, NM(61), SITE(90576), t149650, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_64745 = ({ Value t149654 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t149654, double(i32((num(({ const Value t149652 = T6_64741; ({ const Value t149653[] = {Value(2.0)}; invoke(t149652, NM(61), SITE(90577), t149653, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t149655 = P15_64744; ({ const Value t149656[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t149655, NM(476), SITE(90578), t149656, uint32_t(5)); }); });
for (Walk t149657(listed({Value((-44.0)), Value(34.0)})); t149657.next();) { Value a2_64746 = t149657.now();
(void)({ const Value t149658 = P15_64744; ({ const Value t149659[] = {listed({listed({Value((num(a2_64746) - 2.4)), Value(11.0)}), listed({Value((num(a2_64746) - 2.4)), Value(35.0)})}), listed({listed({add(a2_64746, Value(2.4)), Value(11.0)}), listed({add(a2_64746, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t149658, NM(571), SITE(90579), t149659, uint32_t(5)); }); });
}
(void)({ const Value t149660 = P15_64744; ({ const Value t149661[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_64745}; invoke(t149660, NM(562), SITE(90580), t149661, uint32_t(2)); }); });
(void)({ const Value t149662 = P15_64744; ({ const Value t149663[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t149662, NM(562), SITE(90581), t149663, uint32_t(3)); }); });
(void)({ const Value t149664 = P15_64744; ({ const Value t149665[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t149664, NM(476), SITE(90582), t149665, uint32_t(5)); }); });
(void)({ const Value t149666 = P15_64744; ({ const Value t149667[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_64740, NM(492), SITE(90583))}; invoke(t149666, NM(569), SITE(90584), t149667, uint32_t(9)); }); });
(void)({ const Value t149668 = P15_64744; ({ const Value t149669[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t149668, NM(476), SITE(90585), t149669, uint32_t(5)); }); });
for (Walk t149670(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t149670.next();) { const Value t149671 = listOf(t149670.now()); Value a2_64747 = element(t149671, 0.0); Value w_64748 = element(t149671, 1.0);
{
(void)({ const Value t149672 = P15_64744; ({ const Value t149673[] = {a2_64747, Value(5.0), w_64748, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t149672, NM(476), SITE(90586), t149673, uint32_t(5)); }); });
(void)({ const Value t149674 = P15_64744; ({ const Value t149675[] = {add(a2_64747, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_64740, NM(492), SITE(90587)), a2_64747)}; invoke(t149674, NM(569), SITE(90588), t149675, uint32_t(9)); }); });
}
}
for (Walk t149676(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t149676.next();) { const Value t149677 = listOf(t149676.now()); Value a2_64749 = element(t149677, 0.0); Value d_64750 = element(t149677, 1.0); Value hook_64751 = element(t149677, 2.0);
{
(void)({ const Value t149678 = P15_64744; ({ const Value t149679[] = {listed({listed({Value((num(a2_64749) - 2.4)), Value(35.0)}), listed({Value((num(a2_64749) - 1.4)), Value(78.0)})}), listed({listed({add(a2_64749, Value(2.4)), Value(35.0)}), listed({add(a2_64749, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t149678, NM(571), SITE(90589), t149679, uint32_t(5)); }); });
(void)({ const Value t149680 = P15_64744; ({ const Value t149681[] = {listed({listed({listed({Value((num(a2_64749) - (14.0 * num(d_64750)))), Value(72.0)}), listed({a2_64749, Value(78.0)}), listed({add(a2_64749, Value((52.0 * num(d_64750)))), Value(90.0)})}), listed({listed({Value((num(a2_64749) - (14.0 * num(d_64750)))), Value(72.0)}), listed({a2_64749, Value(90.0)}), listed({add(a2_64749, Value((52.0 * num(d_64750)))), Value(90.0)})}), listed({listed({a2_64749, Value(78.0)}), listed({a2_64749, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64741, NM(302), SITE(90590))))))}; invoke(t149680, NM(210), SITE(90591), t149681, uint32_t(3)); }); });
(void)({ const Value t149682 = P15_64744; ({ const Value t149683[] = {listed({listed({listed({add(a2_64749, Value((48.0 * num(d_64750)))), Value(90.0)}), listed({add(a2_64749, Value((48.0 * num(d_64750)))), hook_64751})})}), get(P15_64744, NM(190), SITE(90592)), Value(0.7)}; invoke(t149682, NM(210), SITE(90593), t149683, uint32_t(3)); }); });
(void)({ const Value t149684 = P15_64744; ({ const Value t149685[] = {add(a2_64749, Value((47.2 * num(d_64750)))), Value((num(hook_64751) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t149684, NM(476), SITE(90594), t149685, uint32_t(6)); }); });
(void)({ const Value t149686 = P15_64744; ({ const Value t149687[] = {a2_64749, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149686, NM(133), SITE(90595), t149687, uint32_t(4)); }); });
}
}
(void)({ const Value t149688 = P15_64744; ({ const Value t149689[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t149688, NM(476), SITE(90596), t149689, uint32_t(5)); }); });
(void)({ const Value t149690 = P15_64744; ({ const Value t149691[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t149690, NM(476), SITE(90597), t149691, uint32_t(6)); }); });
if ((less(get(get(K2_64739, NM(207), SITE(90598)), NM(65), SITE(90599)), Value(0.3), 1) && (std::sin((num(get(K2_64739, NM(502), SITE(90600))) * 17.0)) > 0.55))) {
(void)({ const Value t149692 = P15_64744; ({ const Value t149693[] = {Value((40.0 + (20.0 * std::sin((num(get(K2_64739, NM(502), SITE(90601))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t149692, NM(133), SITE(90602), t149693, uint32_t(5)); }); });
}
(void)({ const Value t149694[] = {K2_64739, P15_64744, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror3_1168, undefined, t149694, uint32_t(5)); });
return undefined;
}
// bigbridge 44963
Value w9972(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64768 = c[0]; Value i_64769 = c[1]; Value T6_64770 = c[2]; 
Value P15_64771 = f477(K2_64768, T6_64770, made(SHAPE(272), {Value((less(({ const Value t149737 = T6_64770; ({ const Value t149738[] = {Value(1.0)}; invoke(t149737, NM(61), SITE(90624), t149738, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D11_64772 = 54.0; Value col_64773 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t149739 = P15_64771; ({ const Value t149740[] = {listed({listed({Value((-520.0)), Value((D11_64772 - 12.0))}), listed({Value((-162.0)), Value(D11_64772)}), listed({Value(162.0), Value(D11_64772)}), listed({Value(520.0), Value((D11_64772 - 14.0))}), listed({Value(520.0), Value((D11_64772 - 17.0))}), listed({Value(162.0), Value((D11_64772 - 4.0))}), listed({Value((-162.0)), Value((D11_64772 - 4.0))}), listed({Value((-520.0)), Value((D11_64772 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t149739, NM(562), SITE(90625), t149740, uint32_t(2)); }); });
{ double e_64774 = 0.0;
for (; (e_64774 < 9.0); (e_64774 = (e_64774 + 1.0))) {
for (Walk t149742(listed({Value((-1.0)), Value(1.0)})); t149742.next();) { Value d_64775 = t149742.now();
if ((e_64774 > 1.0)) {
(void)({ const Value t149743 = P15_64771; ({ const Value t149744[] = {Value(((num(d_64775) * (170.0 + (e_64774 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D11_64772 - 5.0) - (e_64774 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t149743, NM(476), SITE(90626), t149744, uint32_t(6)); }); });
}
}
} }
for (Walk t149745(listed({Value((-162.0)), Value(162.0)})); t149745.next();) { Value a2_64776 = t149745.now();
{
(void)({ const Value t149746 = P15_64771; ({ const Value t149747[] = {listed({listed({Value((num(a2_64776) - 9.0)), Value((-8.0))}), listed({Value((num(a2_64776) - 7.0)), Value(D11_64772)}), listed({Value((num(a2_64776) - 2.0)), Value(100.0)}), listed({Value((num(a2_64776) - 1.6)), Value(135.0)}), listed({add(a2_64776, Value(1.6)), Value(135.0)}), listed({add(a2_64776, Value(2.0)), Value(100.0)}), listed({add(a2_64776, Value(7.0)), Value(D11_64772)}), listed({add(a2_64776, Value(9.0)), Value((-8.0))}), listed({add(a2_64776, Value(5.0)), Value((-8.0))}), listed({add(a2_64776, Value(3.6)), Value(D11_64772)}), listed({a2_64776, Value(96.0)}), listed({Value((num(a2_64776) - 3.6)), Value(D11_64772)}), listed({Value((num(a2_64776) - 5.0)), Value((-8.0))})}), col_64773}; invoke(t149746, NM(562), SITE(90627), t149747, uint32_t(2)); }); });
Value l_64777 = Value(array());
{ double e_64778 = 1.0;
for (; (e_64778 < 9.0); (e_64778 = (e_64778 + 1.0))) {
for (Walk t149749(listed({Value((-1.0)), Value(1.0)})); t149749.next();) { Value d_64779 = t149749.now();
(void)({ const Value t149750 = l_64777; ({ const Value t149751[] = {listed({listed({a2_64776, Value((132.0 - (e_64778 * 3.0)))}), listed({add(a2_64776, Value(((num(d_64779) * e_64778) * 18.0))), Value(D11_64772)})})}; invoke(t149750, NM(2), SITE(90628), t149751, uint32_t(1)); }); });
}
} }
(void)({ const Value t149752 = P15_64771; ({ const Value t149753[] = {l_64777, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t149752, NM(210), SITE(90629), t149753, uint32_t(3)); }); });
(void)({ const Value t149754 = P15_64771; ({ const Value t149755[] = {a2_64776, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149754, NM(133), SITE(90630), t149755, uint32_t(4)); }); });
for (Walk t149756(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t149756.next();) { Value u_64780 = t149756.now();
(void)({ const Value t149757 = P15_64771; ({ const Value t149758[] = {a2_64776, u_64780, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t149757, NM(133), SITE(90631), t149758, uint32_t(5)); }); });
}
}
}
{ double e_64781 = (-8.0);
for (; (e_64781 < 9.0); (e_64781 = (e_64781 + 1.0))) {
{
Value x_64782 = ({ const Value t149760[] = {K2_64768, Value(1040.0), Value((17.0 + Jmod(e_64781, 3.0))), ({ const Value t149761[] = {get(i_64769, NM(492), SITE(90632)), Value((e_64781 + 20.0))}; call(G.hash_268, undefined, t149761, uint32_t(2)); }), Value((truthy(double(i32(e_64781) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run3_1163, undefined, t149760, uint32_t(5)); });
(void)({ const Value t149762 = P15_64771; ({ const Value t149763[] = {x_64782, Value((D11_64772 - (Jmax(0.0, (std::fabs(num(x_64782)) - 162.0)) * 0.036))), Value((less(({ const Value t149764[] = {get(i_64769, NM(492), SITE(90633)), Value((e_64781 + 40.0))}; call(G.hash_268, undefined, t149764, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t149765[] = {get(i_64769, NM(492), SITE(90634)), Value((e_64781 + 40.0))}; call(G.hash_268, undefined, t149765, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t149766 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t149766, Jmod((e_64781 + 9.0), 3.0)); }), Value(false)}; invoke(t149762, NM(476), SITE(90635), t149763, uint32_t(6)); }); });
(void)({ const Value t149767 = P15_64771; ({ const Value t149768[] = {x_64782, Value(((D11_64772 + 2.0) - (Jmax(0.0, (std::fabs(num(x_64782)) - 162.0)) * 0.036))), Value(1.4), G.WHITE3_1156, Value(0.8), Value(0.6)}; invoke(t149767, NM(133), SITE(90636), t149768, uint32_t(6)); }); });
}
} }
return undefined;
}
// pil 45330
Value f9997(double a2_64992, double w_64993, double h4_64994, double s2_64995, Value P15_64989, Value rock3_64990, Value K2_64986) { Globals& G = *now_; 
Value l_64996 = listed({listed({Value((a2_64992 - (w_64993 * 0.55))), Value((-10.0))})}); double n3_64997 = 7.0;
{ double e_64999 = 0.0;
for (; (e_64999 <= n3_64997); (e_64999 = (e_64999 + 1.0))) {
(void)({ const Value t150429 = l_64996; ({ const Value t150430[] = {listed({Value((a2_64992 - (w_64993 * (0.42 + (0.1 * num(({ const Value t150431[] = {Value(s2_64995), Value(e_64999)}; call(G.hash_268, undefined, t150431, uint32_t(2)); }))))))), Value(((h4_64994 * e_64999) / n3_64997))})}; invoke(t150429, NM(2), SITE(91040), t150430, uint32_t(1)); }); });
} }
(void)({ const Value t150432 = l_64996; ({ const Value t150433[] = {listed({Value((a2_64992 - (w_64993 * 0.28))), Value((h4_64994 + 2.0))}), listed({Value((a2_64992 + (w_64993 * 0.2))), Value((h4_64994 + 3.0))})}; invoke(t150432, NM(2), SITE(91041), t150433, uint32_t(2)); }); });
{ double e_65000 = n3_64997;
for (; (e_65000 >= 0.0); (e_65000 = (e_65000 - 1.0))) {
(void)({ const Value t150435 = l_64996; ({ const Value t150436[] = {listed({Value((a2_64992 + (w_64993 * (0.4 + (0.12 * num(({ const Value t150437[] = {Value(s2_64995), Value(e_65000), Value(1.0)}; call(G.hash_268, undefined, t150437, uint32_t(3)); }))))))), Value(((h4_64994 * e_65000) / n3_64997))})}; invoke(t150435, NM(2), SITE(91042), t150436, uint32_t(1)); }); });
} }
(void)({ const Value t150438 = l_64996; ({ const Value t150439[] = {listed({Value((a2_64992 + (w_64993 * 0.6))), Value((-10.0))})}; invoke(t150438, NM(2), SITE(91043), t150439, uint32_t(1)); }); });
(void)({ const Value t150440 = P15_64989; ({ const Value t150441[] = {l_64996, rock3_64990}; invoke(t150440, NM(562), SITE(91044), t150441, uint32_t(2)); }); });
Value q2_64998 = Value(array());
{ double e_65001 = 1.0;
for (; (e_65001 < 6.0); (e_65001 = (e_65001 + 1.0))) {
(void)({ const Value t150443 = q2_64998; ({ const Value t150444[] = {listed({listed({Value((a2_64992 - (w_64993 * 0.42))), Value(((h4_64994 * e_65001) / 6.0))}), listed({Value((a2_64992 + (w_64993 * (0.1 + (0.3 * num(({ const Value t150445[] = {Value(s2_64995), Value(e_65001), Value(2.0)}; call(G.hash_268, undefined, t150445, uint32_t(3)); }))))))), Value((((h4_64994 * e_65001) / 6.0) + 0.6))})})}; invoke(t150443, NM(2), SITE(91045), t150444, uint32_t(1)); }); });
} }
for (Walk t150446(listed({Value((-0.12)), Value(0.16)})); t150446.next();) { Value u_65002 = t150446.now();
(void)({ const Value t150447 = q2_64998; ({ const Value t150448[] = {listed({listed({Value((a2_64992 + (w_64993 * num(u_65002)))), Value((h4_64994 * 0.96))}), listed({Value((a2_64992 + ((w_64993 * num(u_65002)) * 1.2))), Value((h4_64994 * 0.2))})})}; invoke(t150447, NM(2), SITE(91046), t150448, uint32_t(1)); }); });
}
(void)({ const Value t150449 = P15_64989; ({ const Value t150450[] = {q2_64998, ({ const Value t150451 = K2_64986; ({ const Value t150452[] = {G.BLACK3_1158, Value(0.3)}; invoke(t150451, NM(555), SITE(91047), t150452, uint32_t(2)); }); }), Value(0.8)}; invoke(t150449, NM(210), SITE(91048), t150450, uint32_t(3)); }); });
(void)({ const Value t150453 = P15_64989; ({ const Value t150454[] = {listed({listed({Value((a2_64992 + (w_64993 * 0.16))), Value((h4_64994 + 2.0))}), listed({Value((a2_64992 + (w_64993 * 0.4))), Value(h4_64994)}), listed({Value((a2_64992 + (w_64993 * 0.5))), Value(0.0)}), listed({Value((a2_64992 + (w_64993 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t150453, NM(215), SITE(91049), t150454, uint32_t(2)); }); });
(void)({ const Value t150455 = P15_64989; ({ const Value t150456[] = {Value((a2_64992 - (w_64993 * 0.1))), Value((h4_64994 + 1.0)), Value(7.0), TX(537), Value(double(i32(s2_64995) & i32(3.0)))}; invoke(t150455, NM(574), SITE(91050), t150456, uint32_t(5)); }); });
return undefined;
}
// species 46912
Value w10133(const Call& c) { (void)c;     Value r4_65789 = c[0]; 
return (less(r4_65789, Value(0.4), 0) ? listed({TX(1979), Value(12.0), Value(18.0)}) : (less(r4_65789, Value(0.75), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : listed({TX(24), Value(1.0), Value(3.0)})));
}
// quayanglers 47363
Value w10161(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65893 = c[0]; Value q2_65894 = c[1]; Value T6_65895 = c[2]; 
Value P15_65896 = f477(K2_65893, T6_65895, undefined); Value R6_65897 = ({ const Value t152639 = get(({ Value t152637 = get(K2_65893, NM(646), SITE(92387)); element(t152637, get(K2_65893, NM(647), SITE(92388))); }), NM(701), SITE(92389)); truthy(t152639) ? t152639 : get(({ Value t152638 = get(K2_65893, NM(646), SITE(92390)); element(t152638, get(K2_65893, NM(649), SITE(92391))); }), NM(701), SITE(92392)); });
if (((!truthy(({ const Value t152640[] = {K2_65893}; call(G.out_1443, undefined, t152640, uint32_t(1)); })) || !truthy(R6_65897)) || ({ Value t152643 = ({ const Value t152641 = get(K2_65893, NM(104), SITE(92393)); ({ const Value t152642[] = {get(q2_65894, NM(103), SITE(92394)), Value(100.0)}; invoke(t152641, NM(81), SITE(92395), t152642, uint32_t(2)); }); }); less(t152643, add(get(R6_65897, NM(702), SITE(92396)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_65899 = 0.0;
for (; (e_65899 < 3.0); (e_65899 = (e_65899 + 1.0))) {
{
double a2_65900 = ((e_65899 - 1.0) * 4.4);
(void)({ const Value t152645[] = {K2_65893, q2_65894, Value(a2_65900), made(SHAPE(1583), {(truthy(double(i32(e_65899) & i32(1.0))) ? TX(530) : TX(1320)), TX(178), Value((-1.0)), Value((1.0 + double(i32(e_65899) & i32(1.0)))), ({ Value t152646 = listed({TX(839), TX(11746), TX(1511)}); element(t152646, e_65899); })}), Value(e_65899)}; call(G.one5_1445, undefined, t152645, uint32_t(5)); });
(void)({ const Value t152647 = P15_65896; ({ const Value t152648[] = {listed({listed({listed({Value((a2_65900 - 0.4)), Value(0.9)}), listed({Value((a2_65900 - 2.4)), Value(3.1)}), listed({Value((a2_65900 - 3.6)), Value(3.4)})})}), get(P15_65896, NM(190), SITE(92397)), Value(0.9)}; invoke(t152647, NM(210), SITE(92398), t152648, uint32_t(3)); }); });
(void)({ const Value t152649 = P15_65896; ({ const Value t152650[] = {Value((a2_65900 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t152649, NM(476), SITE(92399), t152650, uint32_t(5)); }); });
}
} }
const Value t152651 = K2_65893; needObject(t152651); Value c2_65898 = get(t152651, NM(186), SITE(92400));
(void)({ const Value t152652 = c2_65898; invoke(t152652, NM(119), SITE(92401), nullptr, uint32_t(0)); });
{ double e_65901 = 0.0;
for (; (e_65901 < 4.0); (e_65901 = (e_65901 + 1.0))) {
(void)({ const Value t152654 = K2_65893; ({ const Value t152655[] = {c2_65898, ({ const Value t152656 = P15_65896; ({ const Value t152657[] = {Value((std::sin(({ double t152658 = (num(get(K2_65893, NM(502), SITE(92402))) * 0.5); (t152658 + (e_65901 * 2.0)); })) * 6.0))}; invoke(t152656, NM(477), SITE(92403), t152657, uint32_t(1)); }); }), ({ const Value t152659 = P15_65896; ({ const Value t152660[] = {Value((6.0 + (1.5 * std::sin(({ double t152661 = (num(get(K2_65893, NM(502), SITE(92404))) * 0.8); (t152661 + e_65901); })))))}; invoke(t152659, NM(560), SITE(92405), t152660, uint32_t(1)); }); }), Value((0.55 * num(get(P15_65896, NM(302), SITE(92406))))), Value(({ double t152662 = (num(get(K2_65893, NM(502), SITE(92407))) * 19.0); (t152662 + e_65901); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t152654, NM(1604), SITE(92408), t152655, uint32_t(8)); }); });
} }
(void)({ const Value t152663 = get(T6_65895, NM(190), SITE(92409)); set(c2_65898, NM(289), t152663, SITE(92410)); t152663; });
(void)({ const double t152664 = 1.1; set(c2_65898, NM(290), Value(t152664), SITE(92411)); t152664; });
(void)({ const Value t152665 = c2_65898; invoke(t152665, NM(291), SITE(92412), nullptr, uint32_t(0)); });
return undefined;
}
// yard 50680
Value w10354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_66658 = c[0]; Value z_66659 = c[1]; 
(void)({ const Value t154401 = g_66658; Value t154400 = get(t154401, NM(80), SITE(93426)); if (t154400.none()) { t154400 = get(g_66658, NM(492), SITE(93428)); set(t154401, NM(80), t154400, SITE(93427)); } t154400; });
return ({ const Value t154402 = self; ({ const Value t154403[] = {made(SHAPE(1611), {get(g_66658, NM(152), SITE(93429)), get(g_66658, NM(85), SITE(93430)), get(g_66658, NM(80), SITE(93431)), get(g_66658, NM(103), SITE(93432)), Value(0.0), Value(1.0), z_66659}), ({ const Value t154404 = self; ({ const Value t154405[] = {({ const Value t154406[] = {get(get(self, NM(1253), SITE(93433)), NM(2074), SITE(93434)), ({ const Value t154407 = self; invoke(t154407, NM(1383), SITE(93435), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154406, uint32_t(2)); })}; invoke(t154404, NM(1437), SITE(93436), t154405, uint32_t(1)); }); }), TX(3121)}; invoke(t154402, NM(2942), SITE(93437), t154403, uint32_t(3)); }); });
}
// good 51317
Value w10393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66804 = c[0]; Value v_66805 = c[1]; Value here3_66806 = c[2]; Value k_66807 = c[3]; 
if (truthy(({ const Value t154809 = ({ const Value t154808 = ({ const Value t154807 = ({ const Value t154806 = get(here3_66806, NM(487), SITE(93858)); truthy(t154806) ? t154806 : get(here3_66806, NM(720), SITE(93859)); }); truthy(t154807) ? t154807 : Value(equal(get(here3_66806, NM(695), SITE(93860)), TX(492))); }); truthy(t154808) ? t154808 : Value(((!equal(k_66807, TX(752)) && !equal(k_66807, TX(754))) && equal(get(here3_66806, NM(695), SITE(93861)), TX(622)))); }); truthy(t154809) ? t154809 : Value(((equal(k_66807, TX(752)) || equal(k_66807, TX(754))) && !truthy(get(get(self, NM(790), SITE(93862)), NM(346), SITE(93863))))); }))) {
return Value(false);
}
for (Walk t154810(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t154810.next();) { Value a2_66808 = t154810.now();
{
Value c2_66809 = ({ const Value t154811 = get(get(self, NM(790), SITE(93864)), NM(474), SITE(93865)); ({ const Value t154812[] = {add(s2_66804, a2_66808)}; invoke(t154811, NM(81), SITE(93866), t154812, uint32_t(1)); }); });
if (truthy(({ const Value t154815 = ({ const Value t154813 = get(c2_66809, NM(487), SITE(93867)); truthy(t154813) ? t154813 : Value((equal(get(c2_66809, NM(695), SITE(93868)), TX(622)) && equal(k_66807, TX(756)))); }); truthy(t154815) ? t154815 : ({ const Value t154814 = get(c2_66809, NM(720), SITE(93869)); !truthy(t154814) ? t154814 : Value(equal(k_66807, TX(756))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// halfOf 52412
Value w10493(const Call& c) { (void)c;     Value o_67351 = c[0]; 
return Value((equal(get(o_67351, NM(152), SITE(95442)), TX(2164)) ? 0.3 : (truthy(({ const Value t156268 = ({ const Value t156266 = regex(TX(11827), ""); ({ const Value t156267[] = {get(o_67351, NM(152), SITE(95439))}; invoke(t156266, NM(72), SITE(95440), t156267, uint32_t(1)); }); }); truthy(t156268) ? t156268 : Value(less(get(o_67351, NM(85), SITE(95441)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_67351, NM(834), SITE(95438))) ? 1.27 : 0.95))));
}
// waits_ 52835
Value w10546(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67638 = c[0]; Value v_67639 = c[1]; Value t156825 = c[2]; if (t156825.undef()) t156825 = Value(1.7); Value secs2_67640 = t156825; 
Value T6_67641 = get(self, NM(790), SITE(95925));
for (Walk t156826(get(T6_67641, NM(117), SITE(95926))); t156826.next();) { Value o_67642 = t156826.now();
if ((less(get(o_67642, NM(370), SITE(95927)), Value(0.0), 0) && !truthy(get(o_67642, NM(780), SITE(95928))))) {
{
double d_67643 = (num(get(o_67642, NM(103), SITE(95929))) - num(s2_67638)); double h4_67644 = (num(({ Value t156827 = get(o_67642, NM(85), SITE(95930)); add(t156827, get(T6_67641, NM(85), SITE(95931))); })) / 2.0);
if (((d_67643 > ((-h4_67644) - 0.5)) && less(Value(((d_67643 - h4_67644) / Jmax(2.0, num(add(v_67639, get(o_67642, NM(296), SITE(95932))))))), secs2_67640, 0))) {
return o_67642;
}
}
}
}
return null;
}
// near 53069
Value w10562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67730 = c[0]; 
return Value(({ Value t157093 = add(({ Value t157092 = ({ const Value t157090[] = {o_67730}; call(G.halfOf_1700, undefined, t157090, uint32_t(1)); }); add(t157092, ({ const Value t157091[] = {get(self, NM(790), SITE(96210))}; call(G.halfOf_1700, undefined, t157091, uint32_t(1)); })); }), Value(0.2)); (num(t157093) / G.LANE_288); }));
}
// over 54465
Value w10670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_68368 = c[0]; 
return (truthy(({ const Value t159168 = get(self, NM(732), SITE(98372)); !truthy(t159168) ? t159168 : Value(less(out10_68368, Value(0.0), 1)); })) ? Value((num(({ const Value t159167[] = {get(self, NM(732), SITE(98371)), out10_68368}; call(G.oursAt_297, undefined, t159167, uint32_t(2)); })) / 3.7)) : out10_68368);
}
// function 55408
Value w10715(const Call& c) { (void)c;   const Value o_68714 = c.fn->held_()[0];  Value x_68740 = c[0]; 
return Value(((((less(get(x_68740, NM(370), SITE(100297)), Value(0.0), 1) && !truthy(get(x_68740, NM(780), SITE(100298)))) && less(get(x_68740, NM(81), SITE(100299)), Value(0.4), 1)) && (({ Value t160621 = get(o_68714, NM(103), SITE(100300)); (num(t160621) - num(get(x_68740, NM(103), SITE(100301)))); }) > (-8.0))) && ({ double t160624 = ({ Value t160622 = get(o_68714, NM(103), SITE(100302)); (num(t160622) - num(get(x_68740, NM(103), SITE(100303)))); }); (t160624 < (60.0 + (num(({ Value t160623 = get(o_68714, NM(296), SITE(100304)); add(t160623, get(x_68740, NM(296), SITE(100305))); })) * 5.0))); })));
}
// clearWall 55989
Value w10738(const Call& c) { Globals& G = *now_; (void)c;     Value w_68843 = c[0]; Value from4_68844 = c[1]; 
return Value(less(({ const Value t160857[] = {get(w_68843, NM(492), SITE(100548)), Value(4812.0), Value(std::floor((num(from4_68844) / 400.0)))}; call(G.hash_268, undefined, t160857, uint32_t(3)); }), Value(0.4), 0));
}
// function 56364
Value w10819(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69206 = c.fn->held_()[0]; const Value someLane_69211 = c.fn->held_()[1]; const Value on14_69209 = c.fn->held_()[2]; const Value line10_69210 = c.fn->held_()[3];  Value h4_69212 = c[0]; 
Value X_69213 = add(S03_69206, Value(({ Value t161534 = ({ const Value t161533[] = {Value(0.0)}; call(h4_69212, undefined, t161533, uint32_t(1)); }); (num(t161534) * G.CELL6_1813); }))); double l_69214 = (9.0 + (22.0 * num(({ const Value t161535[] = {Value(1.0)}; call(h4_69212, undefined, t161535, uint32_t(1)); })))); Value c2_69215 = ({ const Value t161536[] = {X_69213, ({ const Value t161537[] = {Value(2.0)}; call(h4_69212, undefined, t161537, uint32_t(1)); })}; call(someLane_69211, undefined, t161536, uint32_t(2)); }); double k_69216 = ((num(({ const Value t161538[] = {Value(3.0)}; call(h4_69212, undefined, t161538, uint32_t(1)); })) - 0.5) * 1.5); double b_69217 = (less(({ const Value t161539[] = {Value(4.0)}; call(h4_69212, undefined, t161539, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t161540[] = {X_69213, add(X_69213, Value(l_69214))}; call(on14_69209, undefined, t161540, uint32_t(2)); }))) {
return undefined;
}
for (Walk t161541(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t161541.next();) { Value u_69218 = t161541.now();
{
Value p_69219 = Value(array()); double e_69220 = (less(u_69218, Value(0.0), 1) ? (l_69214 * b_69217) : l_69214);
{ double i_69221 = 0.0;
for (; (i_69221 <= 5.0); (i_69221 = (i_69221 + 1.0))) {
{
Value s2_69222 = add(X_69213, Value(((e_69220 * i_69221) / 5.0))); Value q2_69223 = ({ const Value t161543 = get(self, NM(4), SITE(100853)); ({ const Value t161544[] = {s2_69222}; invoke(t161543, NM(497), SITE(100854), t161544, uint32_t(1)); }); });
(void)({ const Value t161545 = p_69219; ({ const Value t161546[] = {listed({s2_69222, ({ const Value t161547[] = {({ Value t161548 = add(c2_69215, u_69218); add(t161548, Value((k_69216 * Jpow((((i_69221 / 5.0) * e_69220) / l_69214), 2.0)))); }), Value((({ Value t161550 = ({ const Value t161549[] = {q2_69223}; call(G.nearOf_298, undefined, t161549, uint32_t(1)); }); (num(t161550) - G.OURS_289); }) + 0.2)), Value((({ Value t161552 = ({ const Value t161551[] = {q2_69223}; call(G.farOf_299, undefined, t161551, uint32_t(1)); }); (num(t161552) - G.OURS_289); }) - 0.2))}; call(G.clamp4_264, undefined, t161547, uint32_t(3)); })})}; invoke(t161545, NM(2), SITE(100855), t161546, uint32_t(1)); }); });
}
} }
(void)({ const Value t161553[] = {p_69219, Value(0.19), Value(0.7), made(SHAPE(1689), {Value(1.0)})}; call(line10_69210, undefined, t161553, uint32_t(4)); });
}
}
return undefined;
}
// way 56486
Value w10840(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69346 = c[0]; Value b_69347 = c[1]; Value side8_69348 = c[2]; 
return ({ const bool t161784 = less(side8_69348, Value(0.0), 1); !t161784 ? Value(t161784) : ({ const Value t161782 = get(({ const Value t161780 = self; ({ const Value t161781[] = {a2_69346}; invoke(t161780, NM(1477), SITE(100921), t161781, uint32_t(1)); }); }), NM(1150), SITE(100922)); ({ const Value t161783[] = {Value(function(w10841, "", 1, {b_69347, a2_69346}, 2))}; invoke(t161782, NM(73), SITE(100923), t161783, uint32_t(1)); }); }); });
}
// photo 56696
Value w10938(const Call& c) { (void)c;      
return made(SHAPE(714), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// out2 60720
Value w11046(const Call& c) { Globals& G = *now_; (void)c;     Value v_69847 = c[0]; 
return Value((255.0 * num(({ const Value t162625[] = {Value((less(v_69847, Value(0.0031308), 2) ? (12.92 * num(v_69847)) : ((1.055 * Jpow(num(v_69847), (1.0 / 2.4))) - 0.055)))}; call(G.clamp4_264, undefined, t162625, uint32_t(1)); }))));
}
// want 60868
Value w11060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69899 = c[0]; Value side8_69900 = c[1]; 
Value w_69901 = get(self, NM(4), SITE(101293)); const Value t162704 = listOf(({ const Value t162702 = w_69901; ({ const Value t162703[] = {X_69899}; invoke(t162702, NM(684), SITE(101294), t162703, uint32_t(1)); }); })); Value a2_69902 = element(t162704, 0.0); Value b_69903 = element(t162704, 1.0); Value t_69904 = element(t162704, 2.0); Value R6_69905 = ({ Value t162705 = get(get(w_69901, NM(104), SITE(101295)), NM(675), SITE(101296)); element(t162705, (less(t_69904, Value(0.5), 0) ? a2_69902 : b_69903)); }); Value q2_69906 = ({ const Value t162706 = w_69901; ({ const Value t162707[] = {X_69899}; invoke(t162706, NM(497), SITE(101297), t162707, uint32_t(1)); }); }); Value H7_69907 = ({ const Value t162708 = w_69901; ({ const Value t162709[] = {X_69899}; invoke(t162708, NM(42), SITE(101298), t162709, uint32_t(1)); }); }); Value out10_69908 = (truthy(({ const bool t162712 = less(get(q2_69906, NM(763), SITE(101301)), Value(0.6), 1); t162712 ? Value(t162712) : get(R6_69905, NM(706), SITE(101302)); })) ? Value(3.8) : ({ const Value t162711 = ({ Value t162710 = made(SHAPE(1738), {Value(8.0), Value(9.0)}); element(t162710, get(get(w_69901, NM(104), SITE(101299)), NM(80), SITE(101300))); }); !t162711.none() ? t162711 : Value(5.0); }));
if (truthy(({ const Value t162713 = get(self, NM(606), SITE(101303)); !truthy(t162713) ? t162713 : Value(!truthy(get(R6_69905, NM(706), SITE(101304)))); }))) {
return Value(false);
}
if (truthy(get(w_69901, NM(680), SITE(101305)))) {
{
Value b2_69912 = f885(w_69901, X_69899); Value far8_69913 = Value(function(w11061, "far8", 1, {H7_69907, X_69899, side8_69900, self}, 2));
if (truthy(({ const Value t162723 = ({ const Value t162715 = ({ const Value t162714 = b2_69912; !truthy(t162714) ? t162714 : Value(less(get(b2_69912, NM(61), SITE(101306)), Value(400.0), 0)); }); !truthy(t162715) ? t162715 : Value(equal(side8_69900, Value((-num(get(b2_69912, NM(474), SITE(101307))))))); }); !truthy(t162723) ? t162723 : ({ const bool t162722 = (({ Value t162717 = ({ const Value t162716[] = {Value(60.0)}; call(far8_69913, undefined, t162716, uint32_t(1)); }); less(t162717, Value((0.5 * num(out10_69908))), 1); }) || ({ Value t162719 = ({ const Value t162718[] = {Value(95.0)}; call(far8_69913, undefined, t162718, uint32_t(1)); }); less(t162719, Value((2.0 * num(out10_69908))), 1); })); t162722 ? Value(t162722) : ({ const Value t162720 = listed({Value(68.0), Value(80.0), Value(95.0), Value(110.0)}); ({ const Value t162721[] = {Value(function(w11062, "", 1, {X_69899, side8_69900, self}, 2))}; invoke(t162720, NM(73), SITE(101308), t162721, uint32_t(1)); }); }); }); }))) {
return Value(true);
}
}
}
if (truthy(({ const Value t162726 = ({ const Value t162725 = ({ const bool t162724 = equal(get(get(w_69901, NM(104), SITE(101309)), NM(80), SITE(101310)), TX(560)); !t162724 ? Value(t162724) : get(R6_69905, NM(256), SITE(101311)); }); !truthy(t162725) ? t162725 : Value(!truthy(get(R6_69905, NM(366), SITE(101312)))); }); !truthy(t162726) ? t162726 : Value(!equal(get(q2_69906, NM(80), SITE(101313)), TX(1803))); }))) {
return Value(false);
}
if (truthy(({ const Value t162730 = ({ const Value t162727 = self; ({ const Value t162728[] = {X_69899, side8_69900}; invoke(t162727, NM(754), SITE(101314), t162728, uint32_t(2)); }); }); !truthy(t162730) ? t162730 : Value((!equal(get(get(w_69901, NM(104), SITE(101315)), NM(80), SITE(101316)), TX(47)) || less(({ const Value t162729[] = {get(w_69901, NM(492), SITE(101317)), add(Value(90.0), side8_69900), Value((num(X_69899) / 900.0))}; call(G.noise_269, undefined, t162729, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_69909 = Value(function(w11063, "g", 1, {H7_69907, X_69899, side8_69900, self}, 2)); Value d_69910 = ({ const Value t162731[] = {Value(60.0)}; call(g_69909, undefined, t162731, uint32_t(1)); });
if (less(d_69910, out10_69908, 1)) {
{
Value a3_69917 = ({ const Value t162732[] = {Value(53.0)}; call(g_69909, undefined, t162732, uint32_t(1)); }); Value b2_69918 = ({ const Value t162733[] = {Value(56.0)}; call(g_69909, undefined, t162733, uint32_t(1)); });
if ((({ double t162735 = (num(a3_69917) / 15.0); double t162736 = ((num(b2_69918) - num(a3_69917)) / 3.0); double t162737 = ((num(d_69910) - num(b2_69918)) / 4.0); Jmax(Jmax(Jmax(t162735, t162736), t162737), ((num(({ const Value t162734[] = {Value(68.0)}; call(g_69909, undefined, t162734, uint32_t(1)); })) - num(d_69910)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t162739 = ({ const Value t162738[] = {Value(95.0)}; call(g_69909, undefined, t162738, uint32_t(1)); }); less(t162739, Value((5.0 * num(out10_69908))), 1); })) {
return Value(true);
}
for (Walk t162740(({ const Value t162741 = w_69901; ({ const Value t162742[] = {Value((num(X_69899) - 60.0)), add(X_69899, Value(60.0)), TX(495)}; invoke(t162741, NM(100), SITE(101318), t162742, uint32_t(3)); }); })); t162740.next();) { Value i_69919 = t162740.now();
if ((less(X_69899, Value((num(get(i_69919, NM(103), SITE(101319))) - 50.0)), 1) && less(X_69899, add(get(i_69919, NM(101), SITE(101320)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_69911 = ({ const Value t162744 = ({ Value t162743 = made(SHAPE(1739), {Value(0.72), Value(0.66), Value(0.7)}); element(t162743, get(get(w_69901, NM(104), SITE(101321)), NM(80), SITE(101322))); }); !t162744.none() ? t162744 : Value(0.5); });
return Value(((less(get(q2_69906, NM(763), SITE(101323)), Value(0.6), 1) && !equal(get(q2_69906, NM(80), SITE(101324)), TX(1803))) && less(({ const Value t162745[] = {get(w_69901, NM(492), SITE(101325)), add(Value(88.0), side8_69900), Value((num(X_69899) / 640.0))}; call(G.noise_269, undefined, t162745, uint32_t(3)); }), rare4_69911, 1)));
}
// verge 61026
Value w11094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_70057 = c[0]; Value side8_70058 = c[1]; 
return ({ const Value t163037[] = {({ const Value t163039 = self; Value t163038 = get(t163039, NM(789), SITE(101516)); if (!truthy(t163038)) { t163038 = construct(global(NM(679), SITE(101518)), nullptr, uint32_t(0)); set(t163039, NM(789), t163038, SITE(101517)); } t163038; }), Value(({ double t163040 = (std::floor((num(s2_70057) / 10.0)) * 2.0); (t163040 + (less(side8_70058, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w11095, "", 0, {s2_70057, side8_70058, self}, 2))}; call(G.keep_1990, undefined, t163037, uint32_t(3)); });
}
// yardLamps 61089
Value w11109(const Call& c) { (void)c;     Value i_70096 = c[0]; 
return ({ const Value t163137 = (equal(get(i_70096, NM(83), SITE(101580)), TX(54)) ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); ({ const Value t163138[] = {Value(function(w11110, "", 1, {i_70096}, 2))}; invoke(t163137, NM(16), SITE(101581), t163138, uint32_t(1)); }); });
}
// step 61249
Value w11125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t163223 = c[0]; needObject(t163223); Value s2_70143 = get(t163223, NM(103), SITE(101641)); Value v_70144 = get(t163223, NM(296), SITE(101642)); Value dt_70145 = get(t163223, NM(2636), SITE(101643)); Value len3_70146 = get(t163223, NM(85), SITE(101644)); Value d_70147 = get(t163223, NM(550), SITE(101645)); Value things21_70148 = get(t163223, NM(1477), SITE(101646)); Value t163224 = get(t163223, NM(804), SITE(101647)); if (t163224.undef()) t163224 = Value(0.0); Value pump_70149 = t163224; Value inside13_70150 = get(t163223, NM(1188), SITE(101648)); Value t163225 = get(t163223, NM(83), SITE(101649)); if (t163225.undef()) t163225 = TX(54); Value kind3_70151 = t163225; Value t163226 = get(t163223, NM(1185), SITE(101650)); if (t163226.undef()) t163226 = Value(array()); Value solid3_70152 = t163226; Value t163227 = get(t163223, NM(505), SITE(101651)); if (t163227.undef()) t163227 = Value(array()); Value folk4_70153 = t163227; 
double mid6_70154 = (num(s2_70143) - num(d_70147));
if (less(dt_70145, Value(0.0), 1)) {
{
(void)({ const Value t163228 = self; const Value t163230 = get(t163228, NM(60), SITE(101652)); const Value t163231 = add(t163230, Value(({ double t163233 = ({ double t163232 = ((num(v_70144) - num(get(self, NM(1305), SITE(101653)))) / num(dt_70145)); (t163232 - num(get(self, NM(60), SITE(101654)))); }); (t163233 * (1.0 - std::exp(((-num(dt_70145)) / 0.15)))); }))); set(t163228, NM(60), t163231, SITE(101655)); t163231; });
(void)({ const Value t163234 = v_70144; set(self, NM(1305), t163234, SITE(101656)); t163234; });
}
}
(void)({ const Value t163235 = kind3_70151; set(self, NM(83), t163235, SITE(101657)); t163235; });
if (!truthy(inside13_70150)) {
{
(void)({ const Value t163236 = TX(11858); set(self, NM(715), t163236, SITE(101658)); t163236; });
(void)({ const Value t163237 = null; set(self, NM(2177), t163237, SITE(101659)); t163237; });
}
}
if (((!truthy(inside13_70150) && less(({ const Value t163238[] = {Value(({ Value t163239 = get(self, NM(125), SITE(101660)); (num(t163239) - num(get(G.STOP_1480, NM(442), SITE(101661)))); }))}; call(G.abs5_1992, undefined, t163238, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(847), SITE(101662))))) {
{
(void)({ const Value t163240 = get(G.STOP_1480, NM(442), SITE(101663)); set(self, NM(125), t163240, SITE(101664)); t163240; });
(void)({ const Value t163241 = TX(11858); set(self, NM(776), t163241, SITE(101665)); t163241; });
return Value(0.0);
}
}
if ((!truthy(inside13_70150) && ({ Value t163242 = get(self, NM(125), SITE(101666)); less(t163242, get(G.STOP_1480, NM(442), SITE(101667)), 0); }))) {
{
(void)({ const Value t163243 = TX(11858); set(self, NM(776), t163243, SITE(101668)); t163243; });
(void)({ const double t163244 = 0.0; set(self, NM(847), Value(t163244), SITE(101669)); t163244; });
(void)({ const Value t163249 = ({ const Value t163245[] = {get(G.STOP_1480, NM(442), SITE(101670)), ({ Value t163248 = get(self, NM(125), SITE(101671)); add(t163248, Value(((num(({ const Value t163246[] = {({ const Value t163247[] = {v_70144}; call(G.abs5_1992, undefined, t163247, uint32_t(1)); }), Value(6.0)}; call(G.min6_1995, undefined, t163246, uint32_t(2)); })) * num(dt_70145)) * 0.5))); })}; call(G.min6_1995, undefined, t163245, uint32_t(2)); }); set(self, NM(125), t163249, SITE(101672)); t163249; });
return Value(({ Value t163250 = get(self, NM(125), SITE(101673)); (num(t163250) - num(get(G.STOP_1480, NM(442), SITE(101674)))); }));
}
}
Value V5_70155 = ({ const Value t163251[] = {v_70144}; call(G.abs5_1992, undefined, t163251, uint32_t(1)); }); Value o_70156 = made(SHAPE(1746), {s2_70143, get(self, NM(125), SITE(101675)), get(self, NM(847), SITE(101676)), len3_70146, V5_70155, Value(1.9)});
Value tightest_70157 = undefined;
if (truthy(({ const Value t163252 = get(self, NM(2177), SITE(101677)); !truthy(t163252) ? t163252 : Value(less(dt_70145, Value(0.0), 1)); }))) {
{
bool flip4_70161 = less(v_70144, Value(0.0), 0); Value all6_70162 = ({ Arr* t163253 = array(3); spread(t163253, things21_70148); spread(t163253, solid3_70152); spread(t163253, folk4_70153); Value{t163253}; }); Value T6_70163 = (flip4_70161 ? ({ const Value t163254 = all6_70162; ({ const Value t163255[] = {Value(function(w11126, "", 1, {Value(mid6_70154)}, 2))}; invoke(t163254, NM(16), SITE(101678), t163255, uint32_t(1)); }); }) : all6_70162);
if (truthy(({ const bool t163261 = less(V5_70155, Value(0.3), 1); !t163261 ? Value(t163261) : ({ const Value t163256 = self; ({ const Value t163257[] = {(flip4_70161 ? ({ Obj* t163258 = object(4); copyInto(t163258, o_70156); t163258->put(NM(211), Value(5.0)); t163258->put(NM(103), Value(((2.0 * mid6_70154) - num(s2_70143)))); t163258->put(NM(847), Value((-num(get(o_70156, NM(847), SITE(101679)))))); Value{t163258}; }) : ({ Obj* t163259 = object(2); copyInto(t163259, o_70156); t163259->put(NM(211), Value(5.0)); Value{t163259}; })), ({ Value t163260 = G.YARD_2000; element(t163260, get(self, NM(2177), SITE(101680))); }), Value(mid6_70154), T6_70163, V5_70155}; invoke(t163256, NM(735), SITE(101681), t163257, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t163263 = ({ const Value t163262 = get(self, NM(2177), SITE(101682)); set(self, NM(776), t163262, SITE(101683)); t163262; }); set(self, NM(715), t163263, SITE(101684)); t163263; });
(void)({ const Value t163264 = null; set(self, NM(2177), t163264, SITE(101685)); t163264; });
}
} else {
if ((less(V5_70155, Value(0.3), 1) ? (({ const Value t163265 = self; const Value t163267 = get(t163265, NM(12), SITE(101686)); const double t163268 = (num(t163267) - num(dt_70145)); set(t163265, NM(12), Value(t163268), SITE(101687)); t163268; }) < 0.0) : (({ const Value t163269 = self; const Value t163271 = get(t163269, NM(1764), SITE(101688)); const double t163272 = (num(t163271) - num(dt_70145)); set(t163269, NM(1764), Value(t163272), SITE(101689)); t163272; }) < 0.0))) {
(void)({ const Value t163273 = null; set(self, NM(2177), t163273, SITE(101690)); t163273; });
}
}
}
}
Value home2_70158 = get(self, NM(715), SITE(101691)); Value near15_70159 = (equal(home2_70158, TX(17)) ? listed({TX(17), TX(89), TX(11858)}) : ((equal(home2_70158, TX(1561)) || equal(home2_70158, TX(1387))) ? listed({TX(1561), TX(1387)}) : listed({TX(11858), TX(392), TX(1845)})));
if (!truthy(({ const Value t163274 = near15_70159; ({ const Value t163275[] = {get(self, NM(776), SITE(101692))}; invoke(t163274, NM(443), SITE(101693), t163275, uint32_t(1)); }); }))) {
(void)({ const Value t163276 = home2_70158; set(self, NM(776), t163276, SITE(101694)); t163276; });
}
if (truthy(({ const bool t163277 = less(V5_70155, Value(0.02), 1); !t163277 ? Value(t163277) : lengthOf(things21_70148, SITE(101695)); }))) {
{
bool flip4_70165 = less(v_70144, Value(0.0), 0); Value T6_70166 = (flip4_70165 ? ({ const Value t163278 = things21_70148; ({ const Value t163279[] = {Value(function(w11127, "", 1, {Value(mid6_70154)}, 2))}; invoke(t163278, NM(16), SITE(101696), t163279, uint32_t(1)); }); }) : things21_70148); Value q3_70167 = (flip4_70165 ? ({ Obj* t163280 = object(3); copyInto(t163280, o_70156); t163280->put(NM(103), Value(((2.0 * mid6_70154) - num(s2_70143)))); t163280->put(NM(847), Value((-num(get(o_70156, NM(847), SITE(101697)))))); Value{t163280}; }) : o_70156); double far8_70168 = ({ double t163281 = (9.0 + (num(V5_70155) * 3.0)); (t163281 + ((num(V5_70155) * num(V5_70155)) / 5.0)); }); Value n3_70170 = ({ const Value t163282[] = {len3_70146, Value(1.9)}; call(G.need_2027, undefined, t163282, uint32_t(2)); }); bool slow5_70171 = (({ Value t163284 = get(self, NM(60), SITE(101698)); (num(t163284) * num(({ const Value t163283[] = {v_70144}; call(G.sign_1999, undefined, t163283, uint32_t(1)); }))); }) < (-0.12)); double halt2_70172 = (slow5_70171 ? ({ double t163287 = (num(V5_70155) * num(V5_70155)); (t163287 / ({ double t163286 = (2.0 * (-num(get(self, NM(60), SITE(101699))))); (t163286 * num(({ const Value t163285[] = {v_70144}; call(G.sign_1999, undefined, t163285, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now4_70173 = f11128(get(self, NM(776), SITE(101700)), q3_70167, mid6_70154, T6_70166, far8_70168); Value trig_70174 = ({ const Value t163288[] = {({ Value t163289 = add(n3_70170, Value(0.5)); add(t163289, Value((num(V5_70155) * 1.2))); }), Value((less(V5_70155, Value(4.0), 1) ? ((2.0 * num(({ const Value t163290[] = {Value(((0.6 * num(V5_70155)) * num(V5_70155)))}; call(G.sqrt4_1998, undefined, t163290, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max6_1996, undefined, t163288, uint32_t(2)); });
if (!equal(get(self, NM(776), SITE(101701)), home2_70158)) {
{
Value h5_70178 = f11128(home2_70158, q3_70167, mid6_70154, T6_70166, far8_70168);
if ((!truthy(get(h5_70178, NM(1070), SITE(101702))) || (({ Value t163292 = get(h5_70178, NM(735), SITE(101703)); less(t163292, ({ const Value t163291[] = {add(n3_70170, Value(5.0)), add(trig_70174, Value(4.0))}; call(G.max6_1996, undefined, t163291, uint32_t(2)); }), 1); }) && ({ Value t163293 = get(h5_70178, NM(735), SITE(101704)); less(t163293, Value((num(get(now4_70173, NM(735), SITE(101705))) - 1.0)), 1); })))) {
(void)({ const Value t163294 = home2_70158; set(self, NM(776), t163294, SITE(101706)); t163294; });
}
}
}
if (truthy(({ const Value t163297 = ({ const Value t163296 = ({ const Value t163295 = get(now4_70173, NM(1070), SITE(101707)); !truthy(t163295) ? t163295 : Value(less(get(now4_70173, NM(735), SITE(101708)), trig_70174, 0)); }); !truthy(t163296) ? t163296 : Value(!(halt2_70172 < (num(get(now4_70173, NM(735), SITE(101709))) - 0.2))); }); !truthy(t163297) ? t163297 : Value(!((((slow5_70171 && !flip4_70165) && less(pump_70149, Value((-0.4)), 1)) && less(pump_70149, get(now4_70173, NM(735), SITE(101710)), 0)) && less(V5_70155, Value(5.0), 0))); }))) {
{
Value l_70179 = element(({ const Value t163302 = ({ const Value t163300 = ({ const Value t163298 = near15_70159; ({ const Value t163299[] = {Value(function(w11129, "", 1, {self}, 2))}; invoke(t163298, NM(70), SITE(101711), t163299, uint32_t(1)); }); }); ({ const Value t163301[] = {Value(function(w11130, "", 1, {q3_70167, Value(mid6_70154), T6_70166, Value(far8_70168)}, 2))}; invoke(t163300, NM(16), SITE(101712), t163301, uint32_t(1)); }); }); ({ const Value t163303[] = {Value(function(w11131, "", 2, {}, 2))}; invoke(t163302, NM(78), SITE(101713), t163303, uint32_t(1)); }); }), 0.0);
if (({ Value t163304 = element(l_70179, 1.0); less(t163304, add(get(now4_70173, NM(735), SITE(101714)), Value(1.5)), 1); })) {
(void)({ const Value t163305 = element(l_70179, 0.0); set(self, NM(776), t163305, SITE(101715)); t163305; });
} else {
if (equal(get(self, NM(776), SITE(101716)), home2_70158)) {
(void)({ const Value t163308 = ({ const Value t163306 = near15_70159; ({ const Value t163307[] = {Value(function(w11132, "", 1, {home2_70158}, 2))}; invoke(t163306, NM(208), SITE(101717), t163307, uint32_t(1)); }); }); set(self, NM(776), t163308, SITE(101718)); t163308; });
}
}
}
}
Value h4_70175 = f1165(q3_70167, ({ Value t163309 = G.YARD_2000; element(t163309, get(self, NM(776), SITE(101719))); }), Value(mid6_70154), T6_70166, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t163310 = get(h4_70175, NM(1070), SITE(101720)); !truthy(t163310) ? t163310 : Value(less(get(h4_70175, NM(735), SITE(101721)), Value(5.0), 0)); }))) {
(void)(tightest_70157 = ({ const Value t163311[] = {Value(1.1), Value((({ Value t163314 = ({ const Value t163312[] = {len3_70146}; call(G.tight_2018, undefined, t163312, uint32_t(1)); }); (num(t163314) * num(({ const Value t163313[] = {Value((num(add(get(h4_70175, NM(735), SITE(101722)), Value(0.4))) / num(n3_70170)))}; call(G.clamp01_2034, undefined, t163313, uint32_t(1)); }))); }) * 0.8))}; call(G.max6_1996, undefined, t163311, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things21_70148, SITE(101723)))) {
(void)({ const Value t163315 = home2_70158; set(self, NM(776), t163315, SITE(101724)); t163315; });
}
}
Value q2_70160 = made(SHAPE(1747), {s2_70143, get(self, NM(125), SITE(101725)), get(self, NM(847), SITE(101726))});
if (less(V5_70155, Value(0.0), 1)) {
(void)({ Value t163317 = ({ Value t163316 = G.YARD_2000; element(t163316, get(self, NM(776), SITE(101727))); }); double t163318 = (num(v_70144) * num(dt_70145)); f1164(q2_70160, t163317, Value(t163318), V5_70155, len3_70146, Value(5.0), tightest_70157); });
}
(void)({ const Value t163319 = get(q2_70160, NM(125), SITE(101728)); set(self, NM(125), t163319, SITE(101729)); t163319; });
(void)({ const Value t163320 = get(q2_70160, NM(847), SITE(101730)); set(self, NM(847), t163320, SITE(101731)); t163320; });
return Value(({ Value t163321 = get(self, NM(125), SITE(101732)); (num(t163321) - num(get(G.STOP_1480, NM(442), SITE(101733)))); }));
}
// inside13 61528
Value f11168(Value S44_70263, Value k_70266) { 
return lengthOf(({ const Value t163623 = get(S44_70263, NM(117), SITE(102020)); ({ const Value t163624[] = {Value(function(w11169, "", 1, {k_70266}, 2))}; invoke(t163623, NM(70), SITE(102021), t163624, uint32_t(1)); }); }), SITE(102022));
}
// r 62595
Value w11225(const Call& c) { Globals& G = *now_; (void)c;   const Value i_70585 = c.fn->held_()[0];  Value n3_70595 = c[0]; 
return ({ const Value t164659[] = {({ const Value t164660 = get(i_70585, NM(492), SITE(102547)); truthy(t164660) ? t164660 : Value(1.0); }), n3_70595}; call(G.hash_268, undefined, t164659, uint32_t(2)); });
}
// roofTop 62752
Value w11231(const Call& c) { Globals& G = *now_; (void)c;     Value id_70629 = c[0]; Value i_70630 = c[1]; Value front7_70631 = c[2]; 
Value known5_70632 = (truthy(front7_70631) ? ({ const Value t164810[] = {id_70629, i_70630}; call(G.topAhead_1316, undefined, t164810, uint32_t(2)); }) : ({ const Value t164811[] = {id_70629, i_70630}; call(G.topSide_1317, undefined, t164811, uint32_t(2)); }));
return ({ const Value t164812 = known5_70632; truthy(t164812) ? t164812 : Value(function(w11232, "", 1, {front7_70631, id_70629, i_70630}, 2)); });
}
// walkers 62884
Value w11245(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t165040 = ({ const Value t165039 = ({ Value t165036; t165036 = ({ const Value t165037 = self; const Value t165038 = get(t165037, NM(505), SITE(102798)); if (t165038.none()) goto L165035; call(t165038, t165037, nullptr, uint32_t(0)); }); L165035: t165036; }); truthy(t165039) ? t165039 : Value(array()); }); ({ const Value t165041[] = {Value(function(w11246, "", 1, {}, 2))}; invoke(t165040, NM(16), SITE(102799), t165041, uint32_t(1)); }); });
}
// function 63192
Value w11288(const Call& c) { (void)c;   const Value K2_70861 = c.fn->held_()[0]; const Value g_70863 = c.fn->held_()[1]; const Value z_70864 = c.fn->held_()[2];   
return ({ const Value t165686 = K2_70861; ({ const Value t165687[] = {g_70863, z_70864}; invoke(t165686, NM(1595), SITE(103531), t165687, uint32_t(2)); }); });
}
// function 63753
static Sleeper g11324(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_70982 = c.fn->held_()[0]; Value S44_70983 = c[0]; 
Value n3_70984 = ({ const Value t166203 = S44_70983; ({ const Value t166204[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t166203, NM(1128), SITE(103916), t166204, uint32_t(3)); }); }); Value t_70985 = ({ const Value t166205[] = {S44_70983}; call(G.table3_2131, undefined, t166205, uint32_t(1)); }); Value l_70986 = Value(array()); Value c2_70987 = ({ const Value t166206 = S44_70983; ({ const Value t166207[] = {TX(1746), Value((num(get(S44_70983, NM(7), SITE(103917))) - 1.8)), get(S44_70983, NM(493), SITE(103918)), made(SHAPE(279), {({ const Value t166208 = S44_70983; ({ const Value t166209[] = {TX(1415), TX(1277), TX(570)}; invoke(t166208, NM(1128), SITE(103919), t166209, uint32_t(3)); }); })})}; invoke(t166206, NM(411), SITE(103920), t166207, uint32_t(4)); }); });
(void)({ const bool t166211 = ({ const bool t166210 = true; set(c2_70987, NM(1158), Value(t166210), SITE(103921)); t166210; }); set(t_70985, NM(1158), Value(t166211), SITE(103922)); t166211; });
{ double i_70990 = 0.0;
for (; less(Value(i_70990), n3_70984, 0); (i_70990 = (i_70990 + 1.0))) {
{
Value a2_70991 = ({ const Value t166213 = S44_70983; ({ const Value t166214[] = {({ const Value t166215 = S44_70983; ({ const Value t166216[] = {({ const Value t166217 = get(o_70982, NM(425), SITE(103923)); truthy(t166217) ? t166217 : listed({TX(1119), TX(1342), TX(1399), TX(1168), TX(53), TX(1118)}); })}; invoke(t166215, NM(1128), SITE(103924), t166216, uint32_t(1)); }); }), TX(13)}; invoke(t166213, NM(1129), SITE(103925), t166214, uint32_t(2)); }); });
(void)({ const Value t166218 = a2_70991; const Value t166220 = get(t166218, NM(7), SITE(103926)); const double t166221 = (num(t166220) - (i_70990 * 0.9)); set(t166218, NM(7), Value(t166221), SITE(103927)); t166221; });
(void)({ const Value t166222 = l_70986; ({ const Value t166223[] = {a2_70991}; invoke(t166222, NM(2), SITE(103928), t166223, uint32_t(1)); }); });
}
} }
Value X_70988 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t166224 = S44_70983; ({ Arr* t166225 = array(1); spread(t166225, ({ const Value t166226 = l_70986; ({ const Value t166227[] = {Value(function(w11325, "", 2, {S44_70983, X_70988}, 2))}; invoke(t166226, NM(16), SITE(103929), t166227, uint32_t(1)); }); })); const Value t166225r = invoke(t166224, NM(292), SITE(103930), t166225->a, uint32_t(t166225->n)); keep(t166225); t166225r; }); })});
(void)(co_await Each{({ const Value t166228 = element(l_70986, 0.0); ({ const Value t166229[] = {TX(117), Value(2.4)}; invoke(t166228, NM(1131), SITE(103931), t166229, uint32_t(2)); }); })});
(void)({ const bool t166231 = ({ const bool t166230 = false; set(c2_70987, NM(1158), Value(t166230), SITE(103932)); t166230; }); set(t_70985, NM(1158), Value(t166231), SITE(103933)); t166231; });
Value seats3_70989 = ({ const Value t166232 = l_70986; ({ const Value t166233[] = {Value(function(w11326, "", 2, {X_70988, S44_70983}, 2))}; invoke(t166232, NM(16), SITE(103934), t166233, uint32_t(1)); }); });
{ double r4_70996 = 0.0;
for (; ({ double t166237 = r4_70996; less(Value(t166237), ({ const Value t166235 = S44_70983; ({ const Value t166236[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t166235, NM(1128), SITE(103935), t166236, uint32_t(3)); }); }), 0); }); (r4_70996 = (r4_70996 + 1.0))) {
{
(void)(co_await Each{({ const Value t166238 = S44_70983; ({ Arr* t166239 = array(1); spread(t166239, ({ const Value t166240 = l_70986; ({ const Value t166241[] = {Value(function(w11327, "", 1, {S44_70983, o_70982}, 2))}; invoke(t166240, NM(16), SITE(103936), t166241, uint32_t(1)); }); })); const Value t166239r = invoke(t166238, NM(292), SITE(103937), t166239->a, uint32_t(t166239->n)); keep(t166239); t166239r; }); })});
if (truthy(({ const Value t166242 = S44_70983; ({ const Value t166243[] = {Value(0.35)}; invoke(t166242, NM(124), SITE(103938), t166243, uint32_t(1)); }); }))) {
(void)({ const Value t166244 = S44_70983; ({ const Value t166245[] = {({ const Value t166246 = S44_70983; ({ const Value t166247[] = {TX(1180), TX(1488), TX(1412)}; invoke(t166246, NM(1128), SITE(103939), t166247, uint32_t(3)); }); }), Value((-22.0)), element(l_70986, 0.0)}; invoke(t166244, NM(1113), SITE(103940), t166245, uint32_t(3)); }); });
}
if (truthy(({ const Value t166248 = S44_70983; ({ const Value t166249[] = {Value(0.12)}; invoke(t166248, NM(124), SITE(103941), t166249, uint32_t(1)); }); }))) {
(void)({ const Value t166250 = S44_70983; ({ const Value t166251[] = {TX(1391), Value((-24.0)), element(l_70986, 0.0)}; invoke(t166250, NM(1113), SITE(103942), t166251, uint32_t(3)); }); });
}
if (truthy(({ const Value t166254 = get(o_70982, NM(814), SITE(103943)); !truthy(t166254) ? t166254 : ({ const Value t166252 = S44_70983; ({ const Value t166253[] = {Value(0.3)}; invoke(t166252, NM(124), SITE(103944), t166253, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t166255 = o_70982; ({ const Value t166256[] = {S44_70983, l_70986}; invoke(t166255, NM(814), SITE(103945), t166256, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t166257 = l_70986; ({ const Value t166258[] = {Value(function(w11328, "", 1, {}, 2))}; invoke(t166257, NM(21), SITE(103946), t166258, uint32_t(1)); }); });
(void)({ const Value t166259 = seats3_70989; ({ const Value t166260[] = {Value(function(w11329, "", 1, {}, 2))}; invoke(t166259, NM(21), SITE(103947), t166260, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166261 = S44_70983; ({ Arr* t166262 = array(2); t166262->push(({ const Value t166263 = element(l_70986, 0.0); ({ const Value t166264[] = {TX(117), Value(3.0)}; invoke(t166263, NM(1131), SITE(103948), t166264, uint32_t(2)); }); })); spread(t166262, ({ const Value t166267 = ({ const Value t166265 = l_70986; ({ const Value t166266[] = {Value(1.0)}; invoke(t166265, NM(74), SITE(103949), t166266, uint32_t(1)); }); }); ({ const Value t166268[] = {Value(function(w11330, "", 1, {S44_70983}, 2))}; invoke(t166267, NM(16), SITE(103950), t166268, uint32_t(1)); }); })); const Value t166262r = invoke(t166261, NM(292), SITE(103951), t166262->a, uint32_t(t166262->n)); keep(t166262); t166262r; }); })});
(void)({ const bool t166270 = ({ const bool t166269 = true; set(c2_70987, NM(1135), Value(t166269), SITE(103952)); t166269; }); set(t_70985, NM(1135), Value(t166270), SITE(103953)); t166270; });
(void)(co_await Each{({ const Value t166271 = S44_70983; ({ Arr* t166272 = array(1); spread(t166272, ({ const Value t166273 = l_70986; ({ const Value t166274[] = {Value(function(w11331, "", 1, {}, 2))}; invoke(t166273, NM(16), SITE(103954), t166274, uint32_t(1)); }); })); const Value t166272r = invoke(t166271, NM(292), SITE(103955), t166272->a, uint32_t(t166272->n)); keep(t166272); t166272r; }); })});
co_return undefined;
}
Value w11324(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11324(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 63786
Value w11331(const Call& c) { (void)c;     Value a2_71003 = c[0]; 
return ({ const Value t166299 = a2_71003; ({ const Value t166300[] = {Value(1.0)}; invoke(t166299, NM(143), SITE(103974), t166300, uint32_t(1)); }); });
}
// function 67386
static Sleeper g11361(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value q2_71078 = c.fn->held_()[0]; const Value a2_71076 = c.fn->held_()[1]; const Value b_71077 = c.fn->held_()[2];  
while (truthy(({ const Value t166519 = get(q2_71078, NM(220), SITE(104140)); !truthy(t166519) ? t166519 : Value(!truthy(get(a2_71076, NM(1135), SITE(104141)))); }))) {
{
(void)({ const bool t166521 = !!truthy(({ const Value t166520 = get(a2_71076, NM(1158), SITE(104142)); truthy(t166520) ? t166520 : get(a2_71076, NM(664), SITE(104143)); })); set(b_71077, NM(1158), Value(t166521), SITE(104144)); t166521; });
(void)({ const Value t166523 = ({ Value t166522 = get(a2_71076, NM(7), SITE(104145)); add(t166522, Value((num(get(a2_71076, NM(370), SITE(104146))) * 0.5))); }); set(b_71077, NM(7), t166523, SITE(104147)); t166523; });
(void)({ const double t166524 = (num(get(a2_71076, NM(493), SITE(104148))) - 0.05); set(b_71077, NM(493), Value(t166524), SITE(104149)); t166524; });
(void)(co_await Rest{undefined});
}
}
if (truthy(get(a2_71076, NM(1135), SITE(104150)))) {
(void)({ const bool t166525 = true; set(b_71077, NM(1135), Value(t166525), SITE(104151)); t166525; });
}
co_return undefined;
}
Value w11361(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11361(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68301
static Sleeper g11405(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71213 = c[0]; 
Value a2_71214 = ({ const Value t167652 = S44_71213; ({ const Value t167653[] = {TX(1131), TX(13)}; invoke(t167652, NM(1129), SITE(104945), t167653, uint32_t(2)); }); }); Value b_71215 = ({ const Value t167654 = S44_71213; ({ const Value t167655[] = {TX(1131), TX(9)}; invoke(t167654, NM(1129), SITE(104946), t167655, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167656 = S44_71213; ({ const Value t167657[] = {({ const Value t167658 = a2_71214; ({ const Value t167659[] = {Value((num(get(S44_71213, NM(7), SITE(104947))) - 0.5)), get(S44_71213, NM(493), SITE(104948)), made(SHAPE(334), {Value(function(w11406, "stop", 0, {}, 2))})}; invoke(t167658, NM(1127), SITE(104949), t167659, uint32_t(3)); }); }), ({ const Value t167660 = b_71215; ({ const Value t167661[] = {add(get(S44_71213, NM(7), SITE(104950)), Value(0.5)), get(S44_71213, NM(493), SITE(104951))}; invoke(t167660, NM(1127), SITE(104952), t167661, uint32_t(2)); }); })}; invoke(t167656, NM(292), SITE(104953), t167657, uint32_t(2)); }); })});
Value j_71216 = get(get(S44_71213, NM(219), SITE(104954)), NM(104), SITE(104955));
(void)(co_await Each{({ const Value t167662 = S44_71213; ({ const Value t167663[] = {({ const Value t167664 = a2_71214; ({ const Value t167665[] = {(equal(j_71216, TX(509)) ? TX(1480) : ({ const Value t167666 = S44_71213; ({ const Value t167667[] = {TX(1564), TX(1569), TX(1413)}; invoke(t167666, NM(1128), SITE(104956), t167667, uint32_t(3)); }); })), Value(2.0)}; invoke(t167664, NM(1131), SITE(104957), t167665, uint32_t(2)); }); }), ({ const Value t167668 = b_71215; ({ const Value t167669[] = {(equal(j_71216, TX(509)) ? TX(1480) : TX(1564)), Value(2.0)}; invoke(t167668, NM(1131), SITE(104958), t167669, uint32_t(2)); }); })}; invoke(t167662, NM(292), SITE(104959), t167663, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167670[] = {S44_71213, a2_71214, b_71215, ({ const Value t167671 = S44_71213; ({ const Value t167672[] = {Value(10.0), Value(26.0)}; invoke(t167671, NM(126), SITE(104960), t167672, uint32_t(2)); }); })}; call(G.chat_7498, undefined, t167670, uint32_t(4)); })});
(void)(co_await Each{({ const Value t167673 = S44_71213; ({ const Value t167674[] = {({ const Value t167675 = a2_71214; ({ const Value t167676[] = {TX(1413), Value(1.4)}; invoke(t167675, NM(1131), SITE(104961), t167676, uint32_t(2)); }); }), ({ const Value t167677 = b_71215; ({ const Value t167678[] = {TX(1413), Value(1.4)}; invoke(t167677, NM(1131), SITE(104962), t167678, uint32_t(2)); }); })}; invoke(t167673, NM(292), SITE(104963), t167674, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167679 = S44_71213; ({ const Value t167680[] = {({ const Value t167681 = a2_71214; ({ const Value t167682[] = {Value(1.0)}; invoke(t167681, NM(143), SITE(104964), t167682, uint32_t(1)); }); }), ({ const Value t167683 = b_71215; ({ const Value t167684[] = {Value((-1.0))}; invoke(t167683, NM(143), SITE(104965), t167684, uint32_t(1)); }); })}; invoke(t167679, NM(292), SITE(104966), t167680, uint32_t(2)); }); })});
co_return undefined;
}
Value w11405(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11405(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hx4 69413
Value w11465(const Call& c) { (void)c;     Value s2_71389 = c[0]; 
return ({ const Value t168609 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t168610[] = {Value(function(w11466, "", 1, {s2_71389}, 2))}; invoke(t168609, NM(16), SITE(105630), t168610, uint32_t(1)); }); });
}
// put 69786
Value w11498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_71520 = c[0]; Value t169102 = c[1]; if (t169102.undef()) t169102 = get(self, NM(7), SITE(106045)); Value x_71521 = t169102; Value t169103 = c[2]; if (t169103.undef()) t169103 = get(self, NM(493), SITE(106046)); Value z_71522 = t169103; 
Value a2_71523 = ({ const Value t169104[] = {self, (equal(Value(kindOf(o_71520)), TX(523)) ? ({ const Value t169105 = self; ({ const Value t169106[] = {o_71520}; invoke(t169105, NM(425), SITE(106047), t169106, uint32_t(1)); }); }) : o_71520), x_71521, z_71522}; construct(G.Actor_2203, t169104, uint32_t(4)); });
(void)({ const Value t169107 = get(self, NM(117), SITE(106048)); ({ const Value t169108[] = {a2_71523}; invoke(t169107, NM(2), SITE(106049), t169108, uint32_t(1)); }); });
return a2_71523;
}
// into 69896
static Sleeper g11522(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L5_71571 = c.fn->held_()[0]; const Value g_71570 = c.fn->held_()[1]; Value a2_71578 = c[0]; Value t169242 = c[1]; if (t169242.undef()) t169242 = Value(0.0); Value seat3_71579 = t169242; 
(void)(co_await Each{({ const Value t169243 = a2_71578; ({ const Value t169244[] = {Value(({ Value t169245 = add(get(self, NM(7), SITE(106167)), Value(0.3)); (num(t169245) - (num(seat3_71579) * 0.9)); })), ({ Value t169246 = get(self, NM(271), SITE(106168)); add(t169246, Value((num(seat3_71579) * 0.05))); })}; invoke(t169243, NM(1127), SITE(106169), t169244, uint32_t(2)); }); })});
(void)({ const Value t169247 = L5_71571; ({ const Value t169248[] = {(truthy(({ const Value t169249 = L5_71571; ({ const Value t169250[] = {Value(0.5)}; invoke(t169249, NM(124), SITE(106170), t169250, uint32_t(1)); }); })) ? TX(1519) : TX(1618)), Value((-14.0)), self}; invoke(t169247, NM(1113), SITE(106171), t169248, uint32_t(3)); }); });
(void)({ const bool t169251 = true; set(a2_71578, NM(1135), Value(t169251), SITE(106172)); t169251; });
if (!truthy(seat3_71579)) {
(void)({ const bool t169252 = true; set(g_71570, NM(1166), Value(t169252), SITE(106173)); t169252; });
}
co_return undefined;
}
Value w11522(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11522(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70263
Value w11570(const Call& c) { (void)c;     Value S44_71728 = c[0]; 
return get(S44_71728, NM(62), SITE(106742));
}
// locked 70445
Value w11613(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t170217 = ({ const Value t170215 = ({ const Value t170214 = self; invoke(t170214, NM(292), SITE(107105), nullptr, uint32_t(0)); }); ({ const Value t170216[] = {Value(function(w11614, "", 1, {}, 2))}; invoke(t170215, NM(70), SITE(107106), t170216, uint32_t(1)); }); }); ({ const Value t170218[] = {Value(function(w11615, "", 1, {self}, 2))}; invoke(t170217, NM(16), SITE(107107), t170218, uint32_t(1)); }); });
}
// table 70674
Value w11654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72081 = c[0]; Value a2_72082 = c[1]; Value x_72083 = c[2]; Value y_72084 = c[3]; Value m3_72085 = c[4]; Value t_72086 = c[5]; Value line10_72087 = c[6]; 
Value P15_72088 = ({ const Value t170525[] = {K2_72081, a2_72082, x_72083, y_72084, m3_72085, line10_72087}; call(G.pen2_2212, undefined, t170525, uint32_t(6)); }); Value w_72089 = ({ const Value t170526[] = {({ const Value t170527 = get(a2_72082, NM(512), SITE(107303)); truthy(t170527) ? t170527 : TX(11985); })}; call(t_72086, undefined, t170526, uint32_t(1)); });
(void)({ const Value t170528 = P15_72088; ({ const Value t170529[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_72089}; invoke(t170528, NM(476), SITE(107304), t170529, uint32_t(5)); }); });
(void)({ const Value t170530 = P15_72088; ({ const Value t170531[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_72089, Value(0.07)}; invoke(t170530, NM(49), SITE(107305), t170531, uint32_t(3)); }); });
(void)({ const Value t170532 = P15_72088; ({ const Value t170533[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_72089, Value(0.07)}; invoke(t170532, NM(49), SITE(107306), t170533, uint32_t(3)); }); });
(void)({ const Value t170534 = P15_72088; ({ const Value t170535[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_72089}; invoke(t170534, NM(476), SITE(107307), t170535, uint32_t(5)); }); });
if (truthy(get(a2_72082, NM(1169), SITE(107308)))) {
for (Walk t170536(({ const Value t170538 = listed({listed({Value((-0.5)), TX(11986), Value(0.07)}), listed({Value((-0.2)), TX(519), Value(0.14)}), listed({Value(0.05), TX(887), Value(0.09)}), listed({Value(0.3), TX(11987), Value(0.06)}), listed({Value(0.55), TX(11717), Value(0.18)})}); ({ const Value t170539[] = {Value(0.0), get(a2_72082, NM(1169), SITE(107309))}; invoke(t170538, NM(74), SITE(107310), t170539, uint32_t(2)); }); })); t170536.next();) { const Value t170537 = listOf(t170536.now()); Value u_72090 = element(t170537, 0.0); Value q2_72091 = element(t170537, 1.0); Value h4_72092 = element(t170537, 2.0);
(void)({ const Value t170540 = P15_72088; ({ const Value t170541[] = {u_72090, Value(0.76), Value(0.14), h4_72092, ({ const Value t170542[] = {q2_72091}; call(t_72086, undefined, t170542, uint32_t(1)); })}; invoke(t170540, NM(476), SITE(107311), t170541, uint32_t(5)); }); });
}
}
return undefined;
}
// within3 72856
Value w11849(const Call& c) { Globals& G = *now_; (void)c;     Value W9_72879 = c[0]; Value x_72880 = c[1]; Value wa_72881 = c[2]; 
double m3_72882 = ({ double t172153 = (num(W9_72879) * 0.5); Jmin(t172153, (({ double t172152 = (num(wa_72881) * 1.12); (t172152 + (num(W9_72879) * 0.035)); }) + 0.05)); });
return ({ const Value t172154[] = {x_72880, Value(m3_72882), Value((num(W9_72879) - m3_72882))}; call(G.clamp4_264, undefined, t172154, uint32_t(3)); });
}
// cbs 72892
Value w11853(const Call& c) { Globals& G = *now_; (void)c;     Value build9_72902 = c[0]; Value W9_72903 = c[1]; Value r4_72904 = c[2]; Value p_72905 = c[3]; Value l_72906 = c[4]; Value foot8_72907 = c[5]; 
Value age2_72908 = ({ const Value t172175 = ({ Value t172173; t172173 = ({ const Value t172174 = p_72905; if (t172174.none()) goto L172172; get(t172174, NM(1236), SITE(108466)); }); L172172: t172173; }); !t172175.none() ? t172175 : Value(1.0); }); Value how_72909 = made(SHAPE(1821), {Value(3.0), Value(7.0), foot8_72907, Value(1.0), Value(function(w11854, "calm", 2, {}, 2))});
if (equal(build9_72902, Value(1.0))) {
{
Value lean6_72918 = (less(call(r4_72904, undefined, nullptr, uint32_t(0)), Value(0.65), 0) ? ({ const Value t172176[] = {Value((-0.62)), Value((-0.26))}; call(r4_72904, undefined, t172176, uint32_t(2)); }) : ({ const Value t172177[] = {Value((-0.08)), Value(0.06)}; call(r4_72904, undefined, t172177, uint32_t(2)); })); Value k2_72919 = (less(age2_72908, Value(0.3), 0) ? ({ const Value t172178[] = {Value(0.74), Value(0.86)}; call(r4_72904, undefined, t172178, uint32_t(2)); }) : Value(0.87)); double wa2_72920 = (num(W9_72903) * num(({ const Value t172179[] = {Value(0.13), Value(0.18)}; call(r4_72904, undefined, t172179, uint32_t(2)); }))); double x2_72921 = ({ double t172180 = (num(W9_72903) * 0.5); (t172180 - (num(lean6_72918) * 0.38)); }); double n3_72922 = (1.0 + double(i32((num(call(r4_72904, undefined, nullptr, uint32_t(0))) * 2.4)) | i32(0.0)));
(void)({ double t172182 = (num(k2_72919) - num(foot8_72907)); f1962(l_72906, r4_72904, Value(x2_72921), foot8_72907, Value(t172182), Value(wa2_72920), ({ const Value t172181[] = {Value(3.0), Value(5.2)}; call(r4_72904, undefined, t172181, uint32_t(2)); }), lean6_72918, undefined); });
{ double i_72923 = 0.0;
for (; (i_72923 < n3_72922); (i_72923 = (i_72923 + 1.0))) {
{
double d_72924 = (less(call(r4_72904, undefined, nullptr, uint32_t(0)), Value(0.72), 0) ? 1.0 : (-1.0)); Value t_72925 = ({ const Value t172184[] = {Value(0.16), Value(0.52)}; call(r4_72904, undefined, t172184, uint32_t(2)); });
(void)({ Value t172190 = ({ const Value t172185[] = {Value((x2_72921 + ((d_72924 * wa2_72920) * num(({ const Value t172186[] = {Value(0.8), Value(1.5)}; call(r4_72904, undefined, t172186, uint32_t(2)); }))))), Value((num(W9_72903) * 0.15)), Value((num(W9_72903) * 0.85))}; call(G.clamp4_264, undefined, t172185, uint32_t(3)); }); double t172191 = (wa2_72920 * num(({ const Value t172187[] = {Value(0.38), Value(0.64)}; call(r4_72904, undefined, t172187, uint32_t(2)); }))); Value t172192 = ({ const Value t172188[] = {Value(1.6), Value(2.6)}; call(r4_72904, undefined, t172188, uint32_t(2)); }); double t172193 = (num(lean6_72918) * 0.8); f1962(l_72906, r4_72904, t172190, foot8_72907, t_72925, Value(t172191), t172192, Value(t172193), ({ const Value t172189[] = {Value((-0.05)), Value(0.12)}; call(r4_72904, undefined, t172189, uint32_t(2)); })); });
}
} }
(void)({ const Value t172194[] = {l_72906, r4_72904, Value((num(W9_72903) * num(({ const Value t172195[] = {Value(0.1), Value(0.22)}; call(r4_72904, undefined, t172195, uint32_t(2)); })))), Value((num(W9_72903) * num(({ const Value t172196[] = {Value(0.76), Value(0.9)}; call(r4_72904, undefined, t172196, uint32_t(2)); })))), foot8_72907, ({ const Value t172197[] = {Value(0.04), Value(0.08)}; call(r4_72904, undefined, t172197, uint32_t(2)); }), Value(9.0)}; call(G.bank2_2274, undefined, t172194, uint32_t(7)); });
return listed({({ const Value t172198[] = {l_72906, p_72905, Value(x2_72921), foot8_72907}; call(G.grown3_2275, undefined, t172198, uint32_t(4)); }), how_72909, made(SHAPE(1822), {foot8_72907, Value(0.95), Value(0.12), Value(0.42), Value(0.5), Value((x2_72921 + (num(lean6_72918) * (num(k2_72919) - num(foot8_72907))))), Value((wa2_72920 * 0.8)), k2_72919, listed({({ const Value t172199[] = {Value(0.16), Value(0.34)}; call(r4_72904, undefined, t172199, uint32_t(2)); }), ({ const Value t172200[] = {Value(0.1), Value(0.22)}; call(r4_72904, undefined, t172200, uint32_t(2)); })}), (less(call(r4_72904, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t172201[] = {Value(0.5), Value(0.9)}; call(r4_72904, undefined, t172201, uint32_t(2)); }) : Value(0.0)), listed({Value(0.1), Value(0.8)})})});
}
}
if (equal(build9_72902, Value(2.0))) {
{
double n3_72926 = (3.0 + double(i32((num(call(r4_72904, undefined, nullptr, uint32_t(0))) * 2.8)) | i32(0.0))); Value top3_72927 = ({ const Value t172202[] = {Value(0.35), Value(0.65)}; call(r4_72904, undefined, t172202, uint32_t(2)); }); double x2_72928 = (num(W9_72903) * num(top3_72927));
{ double i_72929 = 0.0;
for (; (i_72929 < n3_72926); (i_72929 = (i_72929 + 1.0))) {
{
double u_72930 = (num(({ double t172205 = i_72929; add(Value(t172205), ({ const Value t172204[] = {Value(0.2), Value(0.8)}; call(r4_72904, undefined, t172204, uint32_t(2)); })); })) / n3_72926); double e_72931 = (1.0 - ({ double t172207 = std::fabs((u_72930 - num(top3_72927))); (t172207 * num(({ const Value t172206[] = {Value(1.35), Value(2.1)}; call(r4_72904, undefined, t172206, uint32_t(2)); }))); })); Value t_72932 = ({ const Value t172208[] = {Value((num(({ const Value t172209[] = {Value(0.62), Value(0.78)}; call(r4_72904, undefined, t172209, uint32_t(2)); })) * e_72931)), Value(0.13), Value(0.76)}; call(G.clamp4_264, undefined, t172208, uint32_t(3)); }); double wa2_72933 = ({ double t172211 = (num(W9_72903) * 0.24); Jmin(t172211, (num(t_72932) * num(({ const Value t172210[] = {Value(0.42), Value(0.62)}; call(r4_72904, undefined, t172210, uint32_t(2)); })))); });
(void)({ Value t172217 = ({ const Value t172212[] = {W9_72903, Value((num(W9_72903) * num(({ const Value t172213[] = {Value(0.1), Value(0.9), Value(u_72930)}; call(G.mix3_265, undefined, t172213, uint32_t(3)); })))), Value(wa2_72933)}; call(G.within3_2273, undefined, t172212, uint32_t(3)); }); Value t172218 = ({ const Value t172214[] = {Value(1.5), Value(2.1)}; call(r4_72904, undefined, t172214, uint32_t(2)); }); Value t172219 = ({ const Value t172215[] = {Value((-0.16)), Value(0.02)}; call(r4_72904, undefined, t172215, uint32_t(2)); }); f1962(l_72906, r4_72904, t172217, foot8_72907, t_72932, Value(wa2_72933), t172218, t172219, ({ const Value t172216[] = {Value((-0.08)), Value(0.12)}; call(r4_72904, undefined, t172216, uint32_t(2)); })); });
}
} }
(void)({ const Value t172220[] = {l_72906, r4_72904, Value((num(W9_72903) * 0.08)), Value((num(W9_72903) * 0.92)), foot8_72907, ({ const Value t172221[] = {Value(0.1), Value(0.16)}; call(r4_72904, undefined, t172221, uint32_t(2)); }), Value(std::ceil((num(W9_72903) * 7.0)))}; call(G.bank2_2274, undefined, t172220, uint32_t(7)); });
return listed({({ const Value t172222[] = {l_72906, p_72905, Value(x2_72928), foot8_72907}; call(G.grown3_2275, undefined, t172222, uint32_t(4)); }), made(SHAPE(1823), {Value(3.0), Value(6.0), Value(0.014), foot8_72907, Value(1.35)}), made(SHAPE(1824), {foot8_72907, Value(0.45), Value(0.42), Value(0.4), Value(0.62), Value(0.42), Value(x2_72928), Value((num(W9_72903) * 0.15)), Value(0.74), listed({Value(0.2), Value(0.2)}), Value(0.0), listed({Value(0.0), Value(1.0)})})});
}
}
Value far8_72910 = call(r4_72904, undefined, nullptr, uint32_t(0)); double x_72911 = (num(W9_72903) * num((less(far8_72910, Value(0.4), 0) ? ({ const Value t172223[] = {Value(0.6), Value(0.72)}; call(r4_72904, undefined, t172223, uint32_t(2)); }) : (less(far8_72910, Value(0.7), 0) ? ({ const Value t172224[] = {Value(0.4), Value(0.52)}; call(r4_72904, undefined, t172224, uint32_t(2)); }) : ({ const Value t172225[] = {Value(0.46), Value(0.58)}; call(r4_72904, undefined, t172225, uint32_t(2)); }))))); Value wa_72912 = ({ const Value t172226[] = {Value(0.27), Value(0.4)}; call(r4_72904, undefined, t172226, uint32_t(2)); }); Value k_72913 = (less(age2_72908, Value(0.5), 0) ? ({ const Value t172227[] = {Value(0.72), Value(0.82)}; call(r4_72904, undefined, t172227, uint32_t(2)); }) : Value(0.87));
(void)({ const Value t172228[] = {l_72906, r4_72904, Value((x_72911 - (num(wa_72912) * num(({ const Value t172229[] = {Value(1.7), Value(2.3)}; call(r4_72904, undefined, t172229, uint32_t(2)); }))))), Value((x_72911 + (num(wa_72912) * num(({ const Value t172230[] = {Value(1.7), Value(2.3)}; call(r4_72904, undefined, t172230, uint32_t(2)); }))))), foot8_72907, ({ const Value t172231[] = {Value(0.05), Value(0.09)}; call(r4_72904, undefined, t172231, uint32_t(2)); }), Value(22.0)}; call(G.bank2_2274, undefined, t172228, uint32_t(7)); });
(void)({ double t172234 = (num(k_72913) - num(foot8_72907)); double t172235 = (3.0 + double(i32((num(call(r4_72904, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value t172236 = ({ const Value t172232[] = {Value((-0.14)), Value(0.02)}; call(r4_72904, undefined, t172232, uint32_t(2)); }); f1963(l_72906, r4_72904, x_72911, foot8_72907, Value(t172234), wa_72912, t172235, t172236, W9_72903, ({ const Value t172233[] = {Value((-0.3)), Value(0.2)}; call(r4_72904, undefined, t172233, uint32_t(2)); })); });
double right2_72914 = (less(call(r4_72904, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 1.0 : (-1.0)); double m3_72915 = (2.0 + double(i32((num(call(r4_72904, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)));
{ double i_72934 = 0.0;
for (; (i_72934 < m3_72915); (i_72934 = (i_72934 + 1.0))) {
{
double u_72935 = (num(({ double t172239 = i_72934; add(Value(t172239), ({ const Value t172238[] = {Value(0.1), Value(0.9)}; call(r4_72904, undefined, t172238, uint32_t(2)); })); })) / m3_72915);
(void)({ Value t172248 = ({ const Value t172240[] = {Value((x_72911 + ((right2_72914 * num(wa_72912)) * (1.0 + (1.3 * u_72935))))), Value((num(W9_72903) * 0.08)), Value((num(W9_72903) * 0.92))}; call(G.clamp4_264, undefined, t172240, uint32_t(3)); }); double t172249 = ({ double t172244 = ({ double t172242 = (num(k_72913) - num(foot8_72907)); (t172242 * num(({ const Value t172241[] = {Value(0.62), Value(0.14), Value(u_72935)}; call(G.mix3_265, undefined, t172241, uint32_t(3)); }))); }); (t172244 * num(({ const Value t172243[] = {Value(0.6), Value(1.15)}; call(r4_72904, undefined, t172243, uint32_t(2)); }))); }); double t172250 = (num(wa_72912) * num(({ const Value t172245[] = {Value(0.4), Value(0.18), Value(u_72935)}; call(G.mix3_265, undefined, t172245, uint32_t(3)); }))); Value t172251 = ({ const Value t172246[] = {Value(1.3), Value(2.0)}; call(r4_72904, undefined, t172246, uint32_t(2)); }); f1962(l_72906, r4_72904, t172248, foot8_72907, Value(t172249), Value(t172250), t172251, ({ const Value t172247[] = {Value((-0.2)), Value(0.0)}; call(r4_72904, undefined, t172247, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({({ const Value t172252[] = {l_72906, p_72905, Value(x_72911), foot8_72907}; call(G.grown3_2275, undefined, t172252, uint32_t(4)); }), how_72909, made(SHAPE(1822), {foot8_72907, Value(1.0), Value(0.1), Value(0.52), Value(0.5), Value(x_72911), wa_72912, k_72913, (less(far8_72910, Value(0.4), 0) ? listed({Value((x_72911 - (num(W9_72903) * 0.04))), Value((num(W9_72903) * num(({ const Value t172253[] = {Value(0.13), Value(0.2)}; call(r4_72904, undefined, t172253, uint32_t(2)); }))))}) : (less(far8_72910, Value(0.7), 0) ? listed({Value(({ double t172255 = (x_72911 - (num(W9_72903) * 0.04)); Jmin(t172255, (num(W9_72903) * num(({ const Value t172254[] = {Value(0.3), Value(0.42)}; call(r4_72904, undefined, t172254, uint32_t(2)); })))); })), Value(((num(W9_72903) * 0.95) - x_72911))}) : listed({Value((num(W9_72903) * num(({ const Value t172256[] = {Value(0.24), Value(0.34)}; call(r4_72904, undefined, t172256, uint32_t(2)); })))), Value((num(W9_72903) * num(({ const Value t172257[] = {Value(0.15), Value(0.24)}; call(r4_72904, undefined, t172257, uint32_t(2)); }))))}))), ({ const Value t172258[] = {Value(0.5), Value(1.1)}; call(r4_72904, undefined, t172258, uint32_t(2)); }), listed({({ const Value t172259[] = {Value((-0.2)), Value(0.5)}; call(r4_72904, undefined, t172259, uint32_t(2)); }), ({ const Value t172260[] = {Value(0.7), Value(1.15)}; call(r4_72904, undefined, t172260, uint32_t(2)); })})})});
}
// when 75583
Value w12011(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73961 = c[0]; 
return Value(({ Value t174730 = ({ const Value t174728[] = {get(q2_73961, NM(268), SITE(110242)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t174728, uint32_t(3)); }); (num(t174730) * (1.0 - num(({ const Value t174729[] = {get(q2_73961, NM(268), SITE(110243)), Value(0.85), Value(1.0)}; call(G.ease_267, undefined, t174729, uint32_t(3)); })))); }));
}
// function 78042
Value w12213(const Call& c) { Globals& G = *now_; (void)c;   const double L5_75526 = num(c.fn->held_()[0]); const Value n3_75523 = c.fn->held_()[1];  Value p2_75527 = c[0]; 
return ({ const Value t178316[] = {p2_75527, Value(L5_75526), (equal(n3_75523, Value(10.0)) ? TX(4385) : TX(4352))}; call(G.spanner_2439, undefined, t178316, uint32_t(3)); });
}
// function 78195
Value w12230(const Call& c) { (void)c;   const Value p_75585 = c.fn->held_()[0]; const Value l_75588 = c.fn->held_()[1];  Value q2_75589 = c[0]; Value n3_75590 = c[1]; 
return ({ const Value t178550 = p_75585; ({ const Value t178551[] = {q2_75589, Value(0.21), Value(({ double t178552 = (less(lengthOf(l_75588, SITE(113191)), Value(1.0), 1) ? 0.135 : 0.09); (t178552 - (num(n3_75590) * 0.085)); })), Value(((less(lengthOf(l_75588, SITE(113192)), Value(1.0), 1) || less(lengthOf(q2_75589, SITE(113193)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(4308)}; invoke(t178550, NM(174), SITE(113194), t178551, uint32_t(5)); }); });
}
// function 78585
Value w12297(const Call& c) { Globals& G = *now_; (void)c;   const bool late3_75759 = truthy(c.fn->held_()[0]);  Value p3_75770 = c[0]; 
(void)({ const Value t178978 = p3_75770; ({ const Value t178979[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1840), Value(0.03)}; invoke(t178978, NM(117), SITE(113442), t178979, uint32_t(3)); }); });
(void)({ const Value t178980 = p3_75770; ({ const Value t178981[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1840), Value(0.03)}; invoke(t178980, NM(117), SITE(113443), t178981, uint32_t(3)); }); });
(void)({ const Value t178982 = p3_75770; ({ const Value t178983[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f12294(TX(12293), TX(12294), late3_75759), G.INK5_2470, Value(0.01)}; invoke(t178982, NM(61), SITE(113444), t178983, uint32_t(7)); }); });
(void)({ const Value t178984 = p3_75770; ({ const Value t178985[] = {TX(12295), Value(0.0), Value(0.89), Value(0.25), TX(12296)}; invoke(t178984, NM(174), SITE(113445), t178985, uint32_t(5)); }); });
return undefined;
}
// r4 78881
Value f12335(double e_75902, Value s2_75895) { Globals& G = *now_; 
return ({ const Value t179220[] = {s2_75895, Value(e_75902)}; call(G.hash_268, undefined, t179220, uint32_t(2)); });
}
// clamp11 79631
Value w12380(const Call& c) { (void)c;     Value x_76203 = c[0]; Value t179823 = c[1]; if (t179823.undef()) t179823 = Value(0.0); Value a2_76204 = t179823; Value t179824 = c[2]; if (t179824.undef()) t179824 = Value(1.0); Value b_76205 = t179824; 
return (less(x_76203, a2_76204, 0) ? a2_76204 : (less(x_76203, b_76205, 1) ? b_76205 : x_76203));
}
// function 80358
Value w12404(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76345 = c[0]; 
return ({ Arr* t180000 = array(2); spread(t180000, ({ const Value t180001[] = {({ const Value t180002[] = {element(r4_76345, 1.0)}; call(G.hex5_2553, undefined, t180002, uint32_t(1)); })}; call(G.lab_2565, undefined, t180001, uint32_t(1)); })); spread(t180000, ({ const Value t180003[] = {({ const Value t180004[] = {element(r4_76345, 2.0)}; call(G.hex5_2553, undefined, t180004, uint32_t(1)); })}; call(G.lab_2565, undefined, t180003, uint32_t(1)); })); Value{t180000}; });
}
// function 80403
Value w12410(const Call& c) { (void)c;     Value v_76365 = c[0]; 
return Value(std::exp((-Jpow((num(v_76365) / 62.0), 1.9))));
}
// function 86962
Value w12538(const Call& c) { (void)c;     Value __77134 = c[0]; Value e_77135 = c[1]; 
return listed({add(Value(6.0), e_77135), Value((8.0 - (double(i32(num(e_77135)) & i32(1.0)) * 0.5)))});
}
// room2 87661
Value w12597(const Call& c) { (void)c;     Value K2_77576 = c[0]; Value X_77577 = c[1]; Value wide4_77578 = c[2]; 
return ({ const Value t182956 = get(K2_77576, NM(450), SITE(115883)); ({ const Value t182957[] = {Value(function(w12598, "", 1, {X_77577, wide4_77578}, 2))}; invoke(t182956, NM(73), SITE(115884), t182957, uint32_t(1)); }); });
}
// X 87894
Value f12626(double u_77706, Value i_77696, double d_77698) { 
return add(get(i_77696, NM(103), SITE(116148)), Value((d_77698 * (((30.0 * std::sin((u_77706 * 13.0))) * (1.0 - (0.3 * u_77706))) + (26.0 * u_77706)))));
}
// function 88088
Value w12658(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_77847 = c.fn->held_()[0];  Value K2_77848 = c[0]; Value l_77849 = c[1]; Value T6_77850 = c[2]; 
for (Walk t183616(l_77849); t183616.next();) { Value p_77851 = t183616.now();
{
Value P15_77852 = ({ const Value t183617 = global(NM(50), SITE(116255)); ({ const Value t183618[] = {f477(K2_77848, made(SHAPE(88), {get(p_77851, NM(7), SITE(116256)), get(p_77851, NM(8), SITE(116257)), get(T6_77850, NM(302), SITE(116258)), ({ const Value t183619[] = {K2_77848, get(T6_77850, NM(493), SITE(116259))}; call(G.near23_2756, undefined, t183619, uint32_t(2)); }), get(T6_77850, NM(190), SITE(116260)), get(T6_77850, NM(61), SITE(116261))}), undefined), made(SHAPE(507), {K2_77848})}; invoke(t183617, NM(55), SITE(116262), t183618, uint32_t(2)); }); });
(void)({ const Value t183620[] = {P15_77852, p_77851, T6_77850}; call(f3_77847, undefined, t183620, uint32_t(3)); });
}
}
return undefined;
}
// roof 89508
Value w12800(const Call& c) { (void)c;     Value K2_78429 = c[0]; Value i_78430 = c[1]; Value B14_78431 = c[2]; Value T6_78432 = c[3]; Value box11_78433 = c[4]; 
const Value t184798 = K2_78429; needObject(t184798); Value c2_78434 = get(t184798, NM(186), SITE(117022)); Value css12_78435 = get(t184798, NM(555), SITE(117023)); Value L5_78436 = get(t184798, NM(207), SITE(117024)); Value F6_78437 = ({ const Value t184799[] = {Value(22.0)}; call(box11_78433, undefined, t184799, uint32_t(1)); }); double y_78438 = 4.5; Value wood5_78439 = ({ const Value t184800 = T6_78432; ({ const Value t184801[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t184800, NM(876), SITE(117025), t184801, uint32_t(1)); }); }); Value snow2_78440 = get(K2_78429, NM(613), SITE(117026));
for (Walk t184802(listed({Value((-12.0)), Value(12.0)})); t184802.next();) { Value x_78442 = t184802.now();
{
(void)({ const Value t184803 = B14_78431; ({ const Value t184804[] = {Value((num(x_78442) - 0.16)), Value(0.0), Value(0.32), Value(y_78438), wood5_78439}; invoke(t184803, NM(120), SITE(117027), t184804, uint32_t(5)); }); });
(void)({ const Value t184805 = B14_78431; ({ const Value t184806[] = {listed({listed({listed({x_78442, Value(3.4)}), listed({add(x_78442, Value((less(x_78442, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_78438)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t184805, NM(210), SITE(117028), t184806, uint32_t(4)); }); });
}
}
(void)({ const Value t184807 = c2_78434; invoke(t184807, NM(119), SITE(117029), nullptr, uint32_t(0)); });
(void)({ const Value t184808 = c2_78434; ({ const Value t184809[] = {({ const Value t184810 = B14_78431; ({ const Value t184811[] = {Value((-13.4))}; invoke(t184810, NM(477), SITE(117030), t184811, uint32_t(1)); }); }), ({ const Value t184812 = B14_78431; ({ const Value t184813[] = {Value(y_78438)}; invoke(t184812, NM(560), SITE(117031), t184813, uint32_t(1)); }); })}; invoke(t184808, NM(326), SITE(117032), t184809, uint32_t(2)); }); });
(void)({ const Value t184814 = c2_78434; ({ const Value t184815[] = {({ const Value t184816 = B14_78431; ({ const Value t184817[] = {Value(13.4)}; invoke(t184816, NM(477), SITE(117033), t184817, uint32_t(1)); }); }), ({ const Value t184818 = B14_78431; ({ const Value t184819[] = {Value(y_78438)}; invoke(t184818, NM(560), SITE(117034), t184819, uint32_t(1)); }); })}; invoke(t184814, NM(276), SITE(117035), t184815, uint32_t(2)); }); });
(void)({ const Value t184820 = c2_78434; ({ const Value t184821[] = {({ const Value t184822 = F6_78437; ({ const Value t184823[] = {Value(13.4)}; invoke(t184822, NM(477), SITE(117036), t184823, uint32_t(1)); }); }), ({ const Value t184824 = F6_78437; ({ const Value t184825[] = {Value(y_78438)}; invoke(t184824, NM(560), SITE(117037), t184825, uint32_t(1)); }); })}; invoke(t184820, NM(276), SITE(117038), t184821, uint32_t(2)); }); });
(void)({ const Value t184826 = c2_78434; ({ const Value t184827[] = {({ const Value t184828 = F6_78437; ({ const Value t184829[] = {Value((-13.4))}; invoke(t184828, NM(477), SITE(117039), t184829, uint32_t(1)); }); }), ({ const Value t184830 = F6_78437; ({ const Value t184831[] = {Value(y_78438)}; invoke(t184830, NM(560), SITE(117040), t184831, uint32_t(1)); }); })}; invoke(t184826, NM(276), SITE(117041), t184827, uint32_t(2)); }); });
(void)({ const Value t184832 = c2_78434; invoke(t184832, NM(277), SITE(117042), nullptr, uint32_t(0)); });
(void)({ const Value t184838 = ({ const Value t184833[] = {({ const Value t184834 = K2_78429; ({ const Value t184835[] = {({ const Value t184836 = T6_78432; ({ const Value t184837[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t184836, NM(876), SITE(117043), t184837, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L5_78436, NM(65), SITE(117044)))))}; invoke(t184834, NM(556), SITE(117045), t184835, uint32_t(3)); }); })}; call(css12_78435, undefined, t184833, uint32_t(1)); }); set(c2_78434, NM(27), t184838, SITE(117046)); t184838; });
(void)({ const Value t184839 = c2_78434; invoke(t184839, NM(204), SITE(117047), nullptr, uint32_t(0)); });
(void)({ const Value t184840 = B14_78431; ({ const Value t184841[] = {listed({listed({Value((-14.0)), Value((y_78438 - 0.1))}), listed({Value((-12.6)), Value((y_78438 + 1.5))}), listed({Value(12.6), Value((y_78438 + 1.5))}), listed({Value(14.0), Value((y_78438 - 0.1))})}), ({ const Value t184842 = T6_78432; ({ const Value t184843[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t184842, NM(876), SITE(117048), t184843, uint32_t(1)); }); })}; invoke(t184840, NM(581), SITE(117049), t184841, uint32_t(2)); }); });
Value l_78441 = Value(array());
{ double e_78443 = 1.0;
for (; (e_78443 < 4.0); (e_78443 = (e_78443 + 1.0))) {
(void)({ const Value t184845 = l_78441; ({ const Value t184846[] = {listed({listed({Value(((-14.0) + ((1.4 * e_78443) / 4.0))), Value(((y_78438 - 0.1) + ((1.6 * e_78443) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_78443) / 4.0))), Value(((y_78438 - 0.1) + ((1.6 * e_78443) / 4.0)))})})}; invoke(t184845, NM(2), SITE(117050), t184846, uint32_t(1)); }); });
} }
(void)({ const Value t184847 = B14_78431; ({ const Value t184848[] = {l_78441, Value(0.8), Value(0.4)}; invoke(t184847, NM(210), SITE(117051), t184848, uint32_t(3)); }); });
if (less(snow2_78440, Value(0.3), 1)) {
(void)({ const Value t184849 = B14_78431; ({ const Value t184850[] = {listed({listed({Value((-14.0)), Value((y_78438 + 0.1))}), listed({Value((-12.7)), Value((y_78438 + 1.5))}), listed({Value((-12.4)), Value(((y_78438 + 1.5) + (0.4 * num(snow2_78440))))}), listed({Value(12.4), Value(((y_78438 + 1.5) + (0.4 * num(snow2_78440))))}), listed({Value(12.7), Value((y_78438 + 1.5))}), listed({Value(14.0), Value((y_78438 + 0.1))}), listed({Value(12.4), Value((y_78438 + 0.9))}), listed({Value(6.0), Value((y_78438 + 0.7))}), listed({Value(0.0), Value((y_78438 + 1.0))}), listed({Value((-7.0)), Value((y_78438 + 0.75))})}), ({ const Value t184851 = K2_78429; ({ const Value t184852[] = {get(L5_78436, NM(104), SITE(117052)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L5_78436, NM(576), SITE(117053))))))}; invoke(t184851, NM(556), SITE(117054), t184852, uint32_t(3)); }); }), Value(false)}; invoke(t184849, NM(581), SITE(117055), t184850, uint32_t(3)); }); });
}
(void)({ const Value t184853 = B14_78431; ({ const Value t184854[] = {Value((-13.8)), Value((y_78438 - 0.32)), Value(27.6), Value(0.3), wood5_78439}; invoke(t184853, NM(120), SITE(117056), t184854, uint32_t(5)); }); });
(void)({ const Value t184855 = B14_78431; ({ const Value t184856[] = {get(i_78430, NM(91), SITE(117057)), Value(0.0), Value((y_78438 + 0.45)), Value(0.74), ({ const Value t184857[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css12_78435, undefined, t184857, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t184855, NM(39), SITE(117058), t184856, uint32_t(7)); }); });
if (less(get(L5_78436, NM(65), SITE(117059)), Value(0.01), 1)) {
{
(void)({ const Value t184861 = ({ const Value t184858[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t184859 = L5_78436; ({ const Value t184860[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t184859, NM(220), SITE(117060), t184860, uint32_t(4)); }); }))))}; call(css12_78435, undefined, t184858, uint32_t(2)); }); set(c2_78434, NM(27), t184861, SITE(117061)); t184861; });
{ double e_78444 = (-10.0);
for (; (e_78444 <= 10.0); (void)(e_78444 = (e_78444 + 4.0))) {
(void)({ const Value t184863 = c2_78434; ({ const Value t184864[] = {({ const Value t184865 = B14_78431; ({ const Value t184866[] = {Value(e_78444)}; invoke(t184865, NM(477), SITE(117062), t184866, uint32_t(1)); }); }), ({ const Value t184867 = B14_78431; ({ const Value t184868[] = {Value((y_78438 - 0.34))}; invoke(t184867, NM(560), SITE(117063), t184868, uint32_t(1)); }); }), Value((1.4 * num(get(B14_78431, NM(302), SITE(117064))))), Value(1.6)}; invoke(t184863, NM(46), SITE(117065), t184864, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// pane6 89597
Value w12812(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78464 = c[0]; Value h4_78465 = c[1]; 
return ({ const Value t184899 = K2_78464; ({ const Value t184900[] = {({ const Value t184901 = K2_78464; ({ const Value t184902[] = {({ const Value t184903 = K2_78464; ({ const Value t184904[] = {({ const Value t184905 = get(K2_78464, NM(207), SITE(117084)); ({ const Value t184906[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t184905, NM(193), SITE(117085), t184906, uint32_t(1)); }); }), get(get(K2_78464, NM(207), SITE(117086)), NM(104), SITE(117087)), Value(0.3)}; invoke(t184903, NM(556), SITE(117088), t184904, uint32_t(3)); }); }), G.WARM12_2819, Value((0.92 * num(({ const Value t184907 = get(K2_78464, NM(207), SITE(117089)); ({ const Value t184908[] = {h4_78465, Value(Jmod((num(h4_78465) * 7.31), 1.0))}; invoke(t184907, NM(154), SITE(117090), t184908, uint32_t(2)); }); }))))}; invoke(t184901, NM(556), SITE(117091), t184902, uint32_t(3)); }); })}; invoke(t184899, NM(555), SITE(117092), t184900, uint32_t(1)); }); });
}
// longhorns 90905
Value w12924(const Call& c) { (void)c;     Value K2_79120 = c[0]; Value q2_79121 = c[1]; Value T6_79122 = c[2]; 
(void)({ const Value t186791 = K2_79120; ({ const Value t186792[] = {q2_79121, TX(1609), made(SHAPE(1522), {Value(double(i32((3.0 + (num(({ const Value t186793 = T6_79122; ({ const Value t186794[] = {Value(1.0)}; invoke(t186793, NM(61), SITE(118223), t186794, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(12546), TX(12547)}), listed({TX(12548), TX(12549)}), listed({TX(12550), TX(12551)}), listed({TX(12552), TX(12553)})})})}; invoke(t186791, NM(1570), SITE(118224), t186792, uint32_t(3)); }); });
return undefined;
}
// bikers 91001
Value w12943(const Call& c) { (void)c;     Value K2_79206 = c[0]; Value q2_79207 = c[1]; Value T6_79208 = c[2]; 
double n3_79209 = (2.0 + double(i32((num(({ const Value t187006 = T6_79208; ({ const Value t187007[] = {Value(1.0)}; invoke(t187006, NM(61), SITE(118381), t187007, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_79210 = 0.0;
for (; (j_79210 < n3_79209); (j_79210 = (j_79210 + 1.0))) {
(void)({ const Value t187009 = K2_79206; ({ const Value t187010[] = {made(SHAPE(520), {TX(259), ({ Value t187011 = get(q2_79207, NM(103), SITE(118382)); add(t187011, Value((j_79210 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t187014 = listed({TX(12578), TX(12579), TX(11748), TX(12580)}); element(t187014, double(i32((num(({ const Value t187012 = T6_79208; ({ const Value t187013[] = {Value((10.0 + j_79210))}; invoke(t187012, NM(61), SITE(118383), t187013, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_79207, NM(493), SITE(118384)), get(get(K2_79206, NM(500), SITE(118385)), NM(42), SITE(118386))}; invoke(t187009, NM(1596), SITE(118387), t187010, uint32_t(3)); }); });
} }
{ double j_79211 = 0.0;
for (; (j_79211 < Jmin(3.0, n3_79209)); (j_79211 = (j_79211 + 1.0))) {
(void)({ const Value t187016 = K2_79206; ({ const Value t187017[] = {Value(({ double t187018 = (num(get(q2_79207, NM(103), SITE(118388))) - 1.4); (t187018 + (j_79211 * 2.9)); })), Value((num(get(q2_79207, NM(493), SITE(118389))) - 0.6)), ({ Obj* t187019 = object(7); copyInto(t187019, ({ const Value t187020 = K2_79206; ({ const Value t187021[] = {({ Value t187022 = get(q2_79207, NM(495), SITE(118390)); add(t187022, Value(j_79211)); })}; invoke(t187020, NM(631), SITE(118391), t187021, uint32_t(1)); }); })); t187019->put(NM(460), TX(11769)); t187019->put(NM(258), TX(12581)); t187019->put(NM(283), (truthy(double(i32(j_79211) & i32(1.0))) ? TX(12582) : TX(12468))); t187019->put(NM(361), ({ Value t187023 = listed({TX(500), TX(498), TX(500)}); element(t187023, j_79211); })); t187019->put(NM(84), ((j_79211 == 2.0) ? TX(1074) : ({ 0.0; undefined; }))); t187019->put(NM(370), Value((truthy(double(i32(j_79211) & i32(1.0))) ? (-1.0) : 1.0))); Value{t187019}; })}; invoke(t187016, NM(505), SITE(118392), t187017, uint32_t(3)); }); });
} }
return undefined;
}
// plot 91206
Value w12962(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79349 = c[0]; Value i_79350 = c[1]; 
double b_79351 = std::floor((num(i_79350) / 16.0)); Value l_79352 = f2804(sd_79349, b_79351); Value k_79353 = element(l_79352, (num(i_79350) - (b_79351 * 16.0))); double N8_79354 = (equal(k_79353, Value(0.0)) ? 9.0 : 4.0); Value all6_79355 = lengthOf(({ const Value t187421 = l_79352; ({ const Value t187422[] = {Value(function(w12963, "", 1, {k_79353}, 2))}; invoke(t187421, NM(70), SITE(118655), t187422, uint32_t(1)); }); }), SITE(118656)); Value o_79356 = lengthOf(({ const Value t187425 = ({ const Value t187423 = l_79352; ({ const Value t187424[] = {Value(0.0), Value((num(i_79350) - (b_79351 * 16.0)))}; invoke(t187423, NM(74), SITE(118657), t187424, uint32_t(2)); }); }); ({ const Value t187426[] = {Value(function(w12964, "", 1, {k_79353}, 2))}; invoke(t187425, NM(70), SITE(118658), t187426, uint32_t(1)); }); }), SITE(118659)); double at19_79357 = ((N8_79354 == 9.0) ? Jmod((Jmod(num(add(o_79356, Value((b_79351 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_79355, Value(1.0)) ? (1.0 + double(i32(b_79351) & i32(1.0))) : (equal(o_79356, Value((num(all6_79355) - 1.0))) ? 3.0 : Jmod(num(o_79356), 3.0))));
return made(SHAPE(1935), {element(element(G.KIND12_2874, k_79353), 0.0), element(element(G.KIND12_2874, k_79353), 1.0), Value((less(k_79353, Value(2.0), 0) ? 6.0 : ((equal(k_79353, Value(3.0)) || equal(k_79353, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at19_79357 + 0.5) / N8_79354))});
}
// atSign 92134
Value w13047(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79693 = c[0]; Value X_79694 = c[1]; 
double i_79695 = Jround(((num(X_79694) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_79694) - (i_79695 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t187994[] = {K2_79693, Value(i_79695)}; call(G.kindOf5_2930, undefined, t187994, uint32_t(2)); }), Value(0.3))));
}
// function 92541
Value w13069(const Call& c) { Globals& G = *now_; (void)c;     Value e_79731 = c[0]; 
return ({ const Value t188056 = ({ const Value t188055[] = {e_79731}; call(G.warm8_2940, undefined, t188055, uint32_t(1)); }); !truthy(t188056) ? t188056 : Value(less(get(get(e_79731, NM(501), SITE(119024)), NM(490), SITE(119025)), Value(22.0), 1)); });
}
// skihill 94257
Value w13198(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80424 = c[0]; Value i_80425 = c[1]; Value T6_80426 = c[2]; 
Value P15_80427 = ({ const Value t189800[] = {K2_80424, T6_80426, made(SHAPE(1565), {({ const Value t189801 = K2_80424; ({ const Value t189802[] = {Value(0.55), get(T6_80426, NM(302), SITE(120047))}; invoke(t189801, NM(34), SITE(120048), t189802, uint32_t(2)); }); }), Value((less(({ const Value t189803 = T6_80426; ({ const Value t189804[] = {Value(1.0)}; invoke(t189803, NM(61), SITE(120049), t189804, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t189800, uint32_t(3)); }); Value run__80428 = (less(get(K2_80424, NM(613), SITE(120056)), Value(0.3), 1) ? ({ const Value t189805 = K2_80424; ({ const Value t189806[] = {({ const Value t189807 = K2_80424; ({ const Value t189808[] = {get(get(K2_80424, NM(207), SITE(120050)), NM(104), SITE(120051)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K2_80424, NM(207), SITE(120052)), NM(576), SITE(120053))))))}; invoke(t189807, NM(556), SITE(120054), t189808, uint32_t(3)); }); })}; invoke(t189805, NM(555), SITE(120055), t189806, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_80429 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_80430 = 0.0;
for (; (e_80430 <= 26.0); (e_80430 = (e_80430 + 1.0))) {
{
double a2_80431 = ((-300.0) + (e_80430 * 24.0));
(void)({ const Value t189810 = l_80429; ({ const Value t189811[] = {listed({Value(a2_80431), Value((((((116.0 * std::exp((-Jpow(((a2_80431 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_80431 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_80431 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t189812[] = {get(i_80425, NM(492), SITE(120057)), Value(e_80430)}; call(G.hash_268, undefined, t189812, uint32_t(2)); })))))})}; invoke(t189810, NM(2), SITE(120058), t189811, uint32_t(1)); }); });
}
} }
(void)({ const Value t189813 = l_80429; ({ const Value t189814[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t189813, NM(2), SITE(120059), t189814, uint32_t(1)); }); });
(void)({ const Value t189815 = P15_80427; ({ const Value t189816[] = {l_80429, ({ const Value t189817 = K2_80424; ({ const Value t189818[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t189817, NM(584), SITE(120060), t189818, uint32_t(2)); }); })}; invoke(t189815, NM(562), SITE(120061), t189816, uint32_t(2)); }); });
(void)({ const Value t189819 = P15_80427; ({ const Value t189820[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__80428, Value(false)}; invoke(t189819, NM(562), SITE(120062), t189820, uint32_t(3)); }); });
(void)({ const Value t189821 = P15_80427; ({ const Value t189822[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__80428, Value(false)}; invoke(t189821, NM(562), SITE(120063), t189822, uint32_t(3)); }); });
{ double e_80432 = 0.0;
for (; (e_80432 < 20.0); (e_80432 = (e_80432 + 1.0))) {
{
double a2_80433 = ((-88.0) + (e_80432 * 10.4));
(void)({ const Value t189824 = P15_80427; ({ const Value t189825[] = {Value(a2_80433), Value((4.0 + (14.0 * num(({ const Value t189826[] = {get(i_80425, NM(492), SITE(120064)), Value(e_80432), Value(2.0)}; call(G.hash_268, undefined, t189826, uint32_t(3)); }))))), Value(13.0), TX(537), Value(e_80432)}; invoke(t189824, NM(574), SITE(120065), t189825, uint32_t(5)); }); });
}
} }
(void)({ const Value t189827 = P15_80427; ({ const Value t189828[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P15_80427, NM(190), SITE(120066)), Value(0.7)}; invoke(t189827, NM(210), SITE(120067), t189828, uint32_t(3)); }); });
{ double e_80434 = 0.0;
for (; (e_80434 < 5.0); (e_80434 = (e_80434 + 1.0))) {
(void)({ const Value t189830 = P15_80427; ({ const Value t189831[] = {listed({listed({listed({Value((14.6 + (e_80434 * 1.7))), Value((2.0 + (e_80434 * 22.0)))}), listed({Value((14.6 + (e_80434 * 1.7))), Value((9.0 + (e_80434 * 22.0)))})})}), get(P15_80427, NM(190), SITE(120068)), Value(1.1)}; invoke(t189830, NM(210), SITE(120069), t189831, uint32_t(3)); }); });
} }
{ double e_80435 = 0.0;
for (; (e_80435 < 9.0); (e_80435 = (e_80435 + 1.0))) {
{
double u_80436 = Jmod(({ double t189833 = (num(get(K2_80424, NM(502), SITE(120070))) * 0.014); (t189833 + (e_80435 / 9.0)); }), 1.0);
(void)({ const Value t189834 = P15_80427; ({ const Value t189835[] = {Value((14.0 + (8.0 * u_80436))), Value(((-1.0) + (104.0 * u_80436))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t189834, NM(476), SITE(120071), t189835, uint32_t(6)); }); });
}
} }
(void)({ const Value t189836 = P15_80427; ({ const Value t189837[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t189836, NM(282), SITE(120072), t189837, uint32_t(8)); }); });
(void)({ const Value t189838 = P15_80427; ({ const Value t189839[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_80425, NM(492), SITE(120073))}; invoke(t189838, NM(569), SITE(120074), t189839, uint32_t(9)); }); });
if (less(get(K2_80424, NM(613), SITE(120075)), Value(0.4), 1)) {
{ double e_80437 = 0.0;
for (; (e_80437 < 5.0); (e_80437 = (e_80437 + 1.0))) {
(void)({ const Value t189841 = P15_80427; ({ const Value t189842[] = {Value((18.0 - (e_80437 * 8.0))), Value((90.0 - (e_80437 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t189841, NM(133), SITE(120076), t189842, uint32_t(6)); }); });
} }
}
return undefined;
}
// stonepier 94324
Value w13203(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80466 = c[0]; Value i_80467 = c[1]; Value T6_80468 = c[2]; 
Value o_80469 = ({ const Value t189906[] = {K2_80466, i_80467, T6_80468, Value(0.0), Value(1.0)}; call(G.afloat2_2700, undefined, t189906, uint32_t(5)); });
if (!truthy(o_80469)) {
return undefined;
}
Value P15_80470 = ({ const Value t189907[] = {K2_80466, get(o_80469, NM(790), SITE(120117))}; call(G.kit3_2978, undefined, t189907, uint32_t(2)); });
(void)({ const Value t189908 = P15_80470; ({ const Value t189909[] = {({ const Value t189910 = global(NM(122), SITE(120118)); ({ const Value t189911[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w13204, "", 2, {}, 2))}; invoke(t189910, NM(123), SITE(120119), t189911, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t189908, NM(210), SITE(120120), t189909, uint32_t(3)); }); });
(void)({ const Value t189912 = P15_80470; ({ const Value t189913[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t189912, NM(476), SITE(120121), t189913, uint32_t(5)); }); });
(void)({ const Value t189914 = P15_80470; ({ const Value t189915[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t189914, NM(476), SITE(120122), t189915, uint32_t(5)); }); });
(void)({ const Value t189916 = P15_80470; ({ const Value t189917[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t189918 = P15_80470; ({ const Value t189919[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t189918, NM(565), SITE(120123), t189919, uint32_t(1)); }); })}; invoke(t189916, NM(562), SITE(120124), t189917, uint32_t(2)); }); });
for (Walk t189920(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t189920.next();) { const Value t189921 = listOf(t189920.now()); Value a2_80473 = element(t189921, 0.0); Value q2_80474 = element(t189921, 1.0);
{
double b_80475 = (0.08 * std::sin(num(add(get(K2_80466, NM(502), SITE(120125)), a2_80473))));
(void)({ const Value t189922 = P15_80470; ({ const Value t189923[] = {listed({listed({Value((num(a2_80473) - 2.6)), Value(b_80475)}), listed({Value((num(a2_80473) - 2.8)), Value((0.9 + b_80475))}), listed({add(a2_80473, Value(2.0)), Value((0.9 + b_80475))}), listed({add(a2_80473, Value(3.2)), Value((1.0 + b_80475))}), listed({add(a2_80473, Value(2.4)), Value(b_80475)})}), q2_80474}; invoke(t189922, NM(562), SITE(120126), t189923, uint32_t(2)); }); });
(void)({ const Value t189924 = P15_80470; ({ const Value t189925[] = {listed({listed({Value((num(a2_80473) - 0.2)), Value((0.9 + b_80475))}), listed({a2_80473, Value((1.6 + b_80475))}), listed({add(a2_80473, Value(0.8)), Value((0.9 + b_80475))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t189924, NM(562), SITE(120127), t189925, uint32_t(2)); }); });
(void)({ const Value t189926[] = {K2_80466, P15_80470, Value((num(a2_80473) - 2.6)), add(a2_80473, Value(2.6)), Value(0.6)}; call(G.mirror3_1168, undefined, t189926, uint32_t(5)); });
}
}
if (truthy(({ const Value t189927[] = {K2_80466}; call(G.day6_2979, undefined, t189927, uint32_t(1)); }))) {
{
(void)({ const Value t189928 = P15_80470; ({ const Value t189929[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t189928, NM(476), SITE(120128), t189929, uint32_t(5)); }); });
(void)({ const Value t189930[] = {K2_80466, get(i_80467, NM(493), SITE(120129)), ({ const Value t189931 = P15_80470; ({ const Value t189932[] = {Value((-7.0))}; invoke(t189931, NM(477), SITE(120130), t189932, uint32_t(1)); }); }), ({ const Value t189933 = P15_80470; ({ const Value t189934[] = {Value(1.4)}; invoke(t189933, NM(560), SITE(120131), t189934, uint32_t(1)); }); }), get(i_80467, NM(492), SITE(120132)), made(SHAPE(56), {TX(1320), Value((-1.0))})}; call(G.manAt_3005, undefined, t189930, uint32_t(6)); });
}
}
(void)({ const double t189935 = 1.0; set(get(K2_80466, NM(186), SITE(120133)), NM(30), Value(t189935), SITE(120134)); t189935; });
return undefined;
}
// lakeanglers 95462
Value w13332(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81211 = c[0]; Value q2_81212 = c[1]; Value T6_81213 = c[2]; 
if (!truthy(({ const Value t191801[] = {K2_81211, q2_81212}; call(G.byWater_2999, undefined, t191801, uint32_t(2)); }))) {
return undefined;
}
Value P15_81214 = f477(K2_81211, T6_81213, undefined); double n3_81215 = (2.0 + double(i32((num(({ const Value t191802 = T6_81213; ({ const Value t191803[] = {Value(1.0)}; invoke(t191802, NM(61), SITE(121286), t191803, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_81216 = 0.0;
for (; (e_81216 < n3_81215); (e_81216 = (e_81216 + 1.0))) {
{
double a2_81217 = (((e_81216 - (n3_81215 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_81216) & i32(1.0)))) {
(void)({ const Value t191805[] = {K2_81211, add(get(q2_81212, NM(103), SITE(121287)), Value(a2_81217)), get(q2_81212, NM(493), SITE(121288)), Value(1.0), ({ Value t191806 = get(q2_81212, NM(495), SITE(121289)); add(t191806, Value(e_81216)); })}; call(G.chair_2998, undefined, t191805, uint32_t(5)); });
}
double y12_81218 = (truthy(double(i32(e_81216) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t191807[] = {K2_81211, q2_81212, Value(a2_81217), ({ Obj* t191808 = object(5); t191808->put(NM(361), (truthy(double(i32(e_81216) & i32(1.0))) ? TX(2385) : TX(500))); t191808->put(NM(370), Value(1.0)); t191808->put(NM(297), Value(2.0)); t191808->put(NM(469), TX(12454)); copyInto(t191808, (truthy(double(i32(e_81216) & i32(1.0))) ? Value(object()) : made(SHAPE(1039), {made(SHAPE(160), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t191808}; }), Value(e_81216)}; call(G.doer_3006, undefined, t191807, uint32_t(5)); });
Value at19_81219 = ({ const Value t191809[] = {K2_81211, add(add(get(q2_81212, NM(103), SITE(121290)), Value(a2_81217)), Value(2.6)), T6_81213, P15_81214}; call(G.shore3_3000, undefined, t191809, uint32_t(4)); });
if (!truthy(at19_81219)) {
continue;
}
(void)({ const Value t191810 = P15_81214; ({ const Value t191811[] = {listed({listed({listed({Value((a2_81217 + 0.3)), Value(y12_81218)}), listed({Value((a2_81217 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t191812 = get(K2_81211, NM(502), SITE(121291)); add(t191812, Value(e_81216)); }))))))})}), listed({listed({Value((a2_81217 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t191813 = get(K2_81211, NM(502), SITE(121292)); add(t191813, Value(e_81216)); }))))))}), at19_81219})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t191810, NM(210), SITE(121293), t191811, uint32_t(3)); }); });
}
} }
(void)({ const Value t191814 = P15_81214; ({ const Value t191815[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t191814, NM(476), SITE(121294), t191815, uint32_t(5)); }); });
return undefined;
}
// pool2 96136
Value w13420(const Call& c) { (void)c;     Value K2_81676 = c[0]; Value P15_81677 = c[1]; Value a2_81678 = c[2]; Value w_81679 = c[3]; Value t192875 = c[4]; if (t192875.undef()) t192875 = Value(0.5); Value y_81680 = t192875; 
(void)({ const Value t192876 = P15_81677; ({ const Value t192877[] = {Value((num(a2_81678) - 0.6)), Value((-1.4)), add(w_81679, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t192876, NM(476), SITE(121963), t192877, uint32_t(5)); }); });
(void)({ const Value t192878 = P15_81677; ({ const Value t192879[] = {listed({listed({a2_81678, y_81680}), listed({add(a2_81678, Value(1.4)), add(y_81680, Value(0.7))}), listed({Value((num(add(a2_81678, w_81679)) - 1.4)), add(y_81680, Value(0.7))}), listed({add(a2_81678, w_81679), y_81680})}), ({ const Value t192880 = K2_81676; ({ const Value t192881[] = {({ const Value t192882 = K2_81676; ({ const Value t192883[] = {({ const Value t192884 = K2_81676; ({ const Value t192885[] = {get(get(K2_81676, NM(207), SITE(121964)), NM(579), SITE(121965)), ({ const Value t192886 = get(K2_81676, NM(207), SITE(121966)); ({ const Value t192887[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t192886, NM(193), SITE(121967), t192887, uint32_t(1)); }); }), Value(0.4)}; invoke(t192884, NM(556), SITE(121968), t192885, uint32_t(3)); }); }), get(get(K2_81676, NM(207), SITE(121969)), NM(104), SITE(121970)), Value(0.2)}; invoke(t192882, NM(556), SITE(121971), t192883, uint32_t(3)); }); })}; invoke(t192880, NM(555), SITE(121972), t192881, uint32_t(1)); }); }), Value(false)}; invoke(t192878, NM(562), SITE(121973), t192879, uint32_t(3)); }); });
return undefined;
}
// termites 98041
Value w13601(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82584 = c[0]; Value q2_82585 = c[1]; Value T6_82586 = c[2]; 
Value P15_82587 = ({ const Value t194684[] = {K2_82584, q2_82585, T6_82586}; call(G.straight3_3097, undefined, t194684, uint32_t(3)); }); Value n3_82588 = ({ const Value t194685[] = {T6_82586, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_3098, undefined, t194685, uint32_t(4)); });
{ double j_82589 = 0.0;
for (; less(Value(j_82589), n3_82588, 0); (j_82589 = (j_82589 + 1.0))) {
{
double x_82590 = (j_82589 * 3.4); double h4_82591 = (1.3 + (1.7 * num(({ const Value t194687 = T6_82586; ({ const Value t194688[] = {Value((3.0 + j_82589))}; invoke(t194687, NM(61), SITE(122917), t194688, uint32_t(1)); }); })))); Value l_82592 = Value(array()); Value r4_82593 = Value(array());
{ double e_82594 = 0.0;
for (; (e_82594 <= 6.0); (e_82594 = (e_82594 + 1.0))) {
{
double u_82595 = (e_82594 / 6.0); double w_82596 = (((Jpow((1.0 - u_82595), 0.7) * h4_82591) * 0.36) + 0.05);
(void)({ const Value t194690 = l_82592; ({ const Value t194691[] = {listed({Value(((x_82590 - (w_82596 * (0.85 + (0.3 * num(({ const Value t194692 = T6_82586; ({ const Value t194693[] = {Value(({ double t194694 = (10.0 + (j_82589 * 9.0)); (t194694 + e_82594); }))}; invoke(t194692, NM(61), SITE(122918), t194693, uint32_t(1)); }); })))))) + (u_82595 * 0.14))), Value((u_82595 * h4_82591))})}; invoke(t194690, NM(2), SITE(122919), t194691, uint32_t(1)); }); });
(void)({ const Value t194695 = r4_82593; ({ const Value t194696[] = {listed({Value(((x_82590 + (w_82596 * (0.85 + (0.3 * num(({ const Value t194697 = T6_82586; ({ const Value t194698[] = {Value(({ double t194699 = (40.0 + (j_82589 * 9.0)); (t194699 + e_82594); }))}; invoke(t194697, NM(61), SITE(122920), t194698, uint32_t(1)); }); })))))) + (u_82595 * 0.14))), Value((u_82595 * h4_82591))})}; invoke(t194695, NM(1181), SITE(122921), t194696, uint32_t(1)); }); });
}
} }
(void)({ const Value t194700 = T6_82586; ({ const Value t194701[] = {({ const Value t194702 = P15_82587; ({ const Value t194703[] = {Value(x_82590)}; invoke(t194702, NM(477), SITE(122922), t194703, uint32_t(1)); }); }), ({ const Value t194704 = P15_82587; ({ const Value t194705[] = {Value(0.0)}; invoke(t194704, NM(560), SITE(122923), t194705, uint32_t(1)); }); }), Value(0.9)}; invoke(t194700, NM(239), SITE(122924), t194701, uint32_t(3)); }); });
(void)({ const Value t194706 = P15_82587; ({ const Value t194707[] = {({ Arr* t194708 = array(2); spread(t194708, l_82592); spread(t194708, r4_82593); Value{t194708}; }), ({ const Value t194709 = T6_82586; ({ const Value t194710[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t194709, NM(204), SITE(122925), t194710, uint32_t(1)); }); })}; invoke(t194706, NM(562), SITE(122926), t194707, uint32_t(2)); }); });
(void)({ const Value t194711 = P15_82587; ({ const Value t194712[] = {({ Arr* t194713 = array(3); t194713->push(listed({Value((x_82590 + 0.1)), Value((h4_82591 * 0.98))})); spread(t194713, ({ const Value t194714 = r4_82593; ({ const Value t194715[] = {Value(0.0), Value(7.0)}; invoke(t194714, NM(74), SITE(122927), t194715, uint32_t(2)); }); })); t194713->push(listed({Value((x_82590 + 0.1)), Value(0.0)})); Value{t194713}; }), ({ const Value t194716 = K2_82584; ({ const Value t194717[] = {G.BLACK10_3087, Value(0.15)}; invoke(t194716, NM(555), SITE(122928), t194717, uint32_t(2)); }); }), Value(false)}; invoke(t194711, NM(562), SITE(122929), t194712, uint32_t(3)); }); });
}
} }
return undefined;
}
// at9 98546
Value w13675(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82947 = c[0]; Value i_82948 = c[1]; Value T6_82949 = c[2]; Value t195756 = c[3]; if (t195756.undef()) t195756 = Value(0.0); Value a2_82950 = t195756; 
Value P15_82951 = ({ const Value t195757[] = {K2_82947, add(get(i_82948, NM(103), SITE(123577)), a2_82950), get(i_82948, NM(493), SITE(123578)), get(T6_82949, NM(49), SITE(123579))}; call(G.spot_3091, undefined, t195757, uint32_t(4)); });
(void)({ const double t195758 = 0.9; set(get(K2_82947, NM(186), SITE(123580)), NM(290), Value(t195758), SITE(123581)); t195758; });
(void)({ Value t195760 = get(K2_82947, NM(186), SITE(123583)); ({ const Value t195759 = get(T6_82949, NM(49), SITE(123582)); set(t195760, NM(289), t195759, SITE(123584)); t195759; }); });
return P15_82951;
}
// function 99721
Value w13767(const Call& c) { (void)c;     Value a2_83507 = c[0]; 
return listed({listed({a2_83507, Value(0.0)}), listed({a2_83507, Value(2.4)})});
}
// sheen 100895
Value w13949(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84192 = c[0]; 
const Value t199148 = K2_84192; needObject(t199148); Value c2_84193 = get(t199148, NM(186), SITE(125643)); Value L5_84194 = get(t199148, NM(207), SITE(125644)); Value css12_84195 = get(t199148, NM(555), SITE(125645)); Value mixc18_84196 = get(t199148, NM(556), SITE(125646));
if (truthy(get(K2_84192, NM(3314), SITE(125647)))) {
return get(K2_84192, NM(3314), SITE(125648));
}
double w_84197 = ({ Value t199149 = get(K2_84192, NM(595), SITE(125649)); (num(t199149) - num(get(get(K2_84192, NM(476), SITE(125650)), NM(7), SITE(125651)))); }); Value o_84198 = (less(get(get(get(K2_84192, NM(602), SITE(125660)), NM(575), SITE(125661)), NM(605), SITE(125662)), Value((-0.03)), 1) ? get(get(K2_84192, NM(602), SITE(125652)), NM(575), SITE(125653)) : ((less(get(get(get(K2_84192, NM(602), SITE(125656)), NM(606), SITE(125657)), NM(605), SITE(125658)), Value(0.0), 1) && less(get(L5_84194, NM(607), SITE(125659)), Value(0.4), 1)) ? get(get(K2_84192, NM(602), SITE(125654)), NM(606), SITE(125655)) : null)); Value base11_84199 = ({ const Value t199150[] = {({ const Value t199151[] = {get(L5_84194, NM(579), SITE(125663)), get(L5_84194, NM(13), SITE(125664)), Value(0.3)}; call(mixc18_84196, undefined, t199151, uint32_t(3)); }), ({ const Value t199152 = L5_84194; ({ const Value t199153[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t199152, NM(193), SITE(125665), t199153, uint32_t(1)); }); }), Value(0.16)}; call(mixc18_84196, undefined, t199150, uint32_t(3)); });
double d_84200 = (truthy(o_84198) ? ({ Value t199156 = get(o_84198, NM(608), SITE(125666)); (num(t199156) - (num(({ const Value t199154 = get(K2_84192, NM(500), SITE(125667)); ({ const Value t199155[] = {get(K2_84192, NM(103), SITE(125668))}; invoke(t199154, NM(694), SITE(125669), t199155, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_84200 = ({ double t199159 = d_84200; (t199159 - ({ double t199158 = G.TAU41_3163; (t199158 * Jround(({ double t199157 = d_84200; (t199157 / G.TAU41_3163); }))); })); }));
if ((std::fabs(d_84200) > 1.2)) {
return ({ const Value t199161 = ({ const Value t199160[] = {base11_84199}; call(css12_84195, undefined, t199160, uint32_t(1)); }); set(K2_84192, NM(3314), t199161, SITE(125670)); t199161; });
}
Value x_84201 = ({ Value t199164 = add(get(get(K2_84192, NM(476), SITE(125671)), NM(7), SITE(125672)), Value((w_84197 / 2.0))); add(t199164, Value(({ Value t199163 = get(K2_84192, NM(116), SITE(125673)); (num(t199163) * std::tan(num(({ const Value t199162[] = {Value(d_84200), Value((-1.2)), Value(1.2)}; call(G.clamp4_264, undefined, t199162, uint32_t(3)); })))); }))); }); Value g_84202 = ({ const Value t199165 = c2_84193; ({ const Value t199166[] = {Value((num(x_84201) - 170.0)), Value(0.0), add(x_84201, Value(170.0)), Value(0.0)}; invoke(t199165, NM(301), SITE(125674), t199166, uint32_t(4)); }); }); double a2_84203 = ({ double t199167 = (1.0 - (0.9 * num(get(get(K2_84192, NM(501), SITE(125675)), NM(533), SITE(125676))))); (t199167 * (equal(o_84198, get(get(K2_84192, NM(602), SITE(125679)), NM(575), SITE(125680))) ? (0.3 + (0.6 * num(get(L5_84194, NM(1431), SITE(125677))))) : (0.4 * num(get(o_84198, NM(66), SITE(125678)))))); }); Value hot3_84204 = (equal(o_84198, get(get(K2_84192, NM(602), SITE(125683)), NM(575), SITE(125684))) ? ({ const Value t199168[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L5_84194, NM(524), SITE(125681)), get(L5_84194, NM(1431), SITE(125682))}; call(mixc18_84196, undefined, t199168, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t199169 = g_84202; ({ const Value t199170[] = {Value(0.0), ({ const Value t199171[] = {base11_84199}; call(css12_84195, undefined, t199171, uint32_t(1)); })}; invoke(t199169, NM(45), SITE(125685), t199170, uint32_t(2)); }); });
(void)({ const Value t199172 = g_84202; ({ const Value t199173[] = {Value(0.36), ({ const Value t199174[] = {({ const Value t199175[] = {base11_84199, hot3_84204, Value((a2_84203 * 0.3))}; call(mixc18_84196, undefined, t199175, uint32_t(3)); })}; call(css12_84195, undefined, t199174, uint32_t(1)); })}; invoke(t199172, NM(45), SITE(125686), t199173, uint32_t(2)); }); });
(void)({ const Value t199176 = g_84202; ({ const Value t199177[] = {Value(0.5), ({ const Value t199178[] = {({ const Value t199179[] = {base11_84199, hot3_84204, Value(a2_84203)}; call(mixc18_84196, undefined, t199179, uint32_t(3)); })}; call(css12_84195, undefined, t199178, uint32_t(1)); })}; invoke(t199176, NM(45), SITE(125687), t199177, uint32_t(2)); }); });
(void)({ const Value t199180 = g_84202; ({ const Value t199181[] = {Value(0.64), ({ const Value t199182[] = {({ const Value t199183[] = {base11_84199, hot3_84204, Value((a2_84203 * 0.3))}; call(mixc18_84196, undefined, t199183, uint32_t(3)); })}; call(css12_84195, undefined, t199182, uint32_t(1)); })}; invoke(t199180, NM(45), SITE(125688), t199181, uint32_t(2)); }); });
(void)({ const Value t199184 = g_84202; ({ const Value t199185[] = {Value(1.0), ({ const Value t199186[] = {base11_84199}; call(css12_84195, undefined, t199186, uint32_t(1)); })}; invoke(t199184, NM(45), SITE(125689), t199185, uint32_t(2)); }); });
return ({ const Value t199187 = g_84202; set(K2_84192, NM(3314), t199187, SITE(125690)); t199187; });
}
// squid 102111
Value w13998(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84657 = c[0]; Value i_84658 = c[1]; Value T6_84659 = c[2]; 
const Value t200497 = K2_84657; needObject(t200497); Value c2_84660 = get(t200497, NM(186), SITE(126533)); Value css12_84661 = get(t200497, NM(555), SITE(126534)); Value L5_84662 = get(t200497, NM(207), SITE(126535)); const Value t200498 = T6_84659; needObject(t200498); Value r4_84663 = get(t200498, NM(61), SITE(126536)); Value y_84664 = ({ const Value t200499 = K2_84657; ({ const Value t200500[] = {Value(0.0), get(i_84658, NM(493), SITE(126537))}; invoke(t200499, NM(593), SITE(126538), t200500, uint32_t(2)); }); }); double n3_84665 = 6.0;
{ double j_84666 = 0.0;
for (; (j_84666 < n3_84665); (j_84666 = (j_84666 + 1.0))) {
{
Value x_84667 = ({ Value t200505 = get(T6_84659, NM(477), SITE(126539)); add(t200505, Value(({ double t200504 = ({ double t200503 = ((j_84666 - (n3_84665 / 2.0)) * 240.0); (t200503 + (160.0 * num(({ const Value t200502[] = {Value(j_84666)}; call(r4_84663, undefined, t200502, uint32_t(1)); })))); }); (t200504 * num(get(T6_84659, NM(302), SITE(126540)))); }))); });
if (less(get(L5_84662, NM(65), SITE(126541)), Value(0.9), 0)) {
{
(void)({ const Value t200508 = ({ const Value t200506 = T6_84659; ({ const Value t200507[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t200506, NM(559), SITE(126542), t200507, uint32_t(1)); }); }); set(c2_84660, NM(27), t200508, SITE(126543)); t200508; });
(void)({ const Value t200509 = c2_84660; ({ const Value t200510[] = {Value((num(x_84667) - 2.4)), Value((num(y_84664) - 1.6)), Value(4.8), Value(1.8)}; invoke(t200509, NM(46), SITE(126544), t200510, uint32_t(4)); }); });
(void)({ const Value t200511 = c2_84660; ({ const Value t200512[] = {Value((num(x_84667) - 1.0)), Value((num(y_84664) - 3.4)), Value(1.0), Value(2.0)}; invoke(t200511, NM(46), SITE(126545), t200512, uint32_t(4)); }); });
}
}
if (less(get(L5_84662, NM(65), SITE(126546)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t200513[] = {K2_84657, x_84667, Value((num(y_84664) - 2.0)), Value(30.0), (less(({ const Value t200514[] = {Value((10.0 + j_84666))}; call(r4_84663, undefined, t200514, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L5_84662, NM(65), SITE(126547)))))}; call(G.glow3_3175, undefined, t200513, uint32_t(6)); });
(void)({ const Value t200516 = ({ const Value t200515[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L5_84662, NM(65), SITE(126548))}; call(css12_84661, undefined, t200515, uint32_t(2)); }); set(c2_84660, NM(27), t200516, SITE(126549)); t200516; });
(void)({ const Value t200517 = c2_84660; ({ const Value t200518[] = {Value((num(x_84667) - 1.8)), Value((num(y_84664) - 2.4)), Value(3.6), Value(1.8)}; invoke(t200517, NM(46), SITE(126550), t200518, uint32_t(4)); }); });
(void)({ const Value t200520 = ({ const Value t200519[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L5_84662, NM(65), SITE(126551)))))}; call(css12_84661, undefined, t200519, uint32_t(2)); }); set(c2_84660, NM(27), t200520, SITE(126552)); t200520; });
(void)({ const Value t200521 = c2_84660; ({ const Value t200522[] = {Value((num(x_84667) - 0.8)), add(y_84664, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t200521, NM(46), SITE(126553), t200522, uint32_t(4)); }); });
}
} }
return undefined;
}
// egrets 102561
Value w14034(const Call& c) { (void)c;     Value K2_85000 = c[0]; Value q2_85001 = c[1]; Value T6_85002 = c[2]; 
double n3_85003 = (4.0 + double(i32((num(({ const Value t201513 = T6_85002; ({ const Value t201514[] = {Value(1.0)}; invoke(t201513, NM(61), SITE(127208), t201514, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_85004 = 0.0;
for (; (j_85004 < n3_85003); (j_85004 = (j_85004 + 1.0))) {
(void)({ const Value t201516 = K2_85000; ({ const Value t201517[] = {TX(13138), ({ Value t201520 = get(q2_85001, NM(103), SITE(127209)); add(t201520, Value(((num(({ const Value t201518 = T6_85002; ({ const Value t201519[] = {Value((3.0 + j_85004))}; invoke(t201518, NM(61), SITE(127210), t201519, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t201523 = get(q2_85001, NM(493), SITE(127211)); (num(t201523) - (2.0 * num(({ const Value t201521 = T6_85002; ({ const Value t201522[] = {Value((14.0 + j_85004))}; invoke(t201521, NM(61), SITE(127212), t201522, uint32_t(1)); }); })))); })), made(SHAPE(1545), {Value((less(({ const Value t201524 = T6_85002; ({ const Value t201525[] = {Value((20.0 + j_85004))}; invoke(t201524, NM(61), SITE(127213), t201525, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13144), ((std::sin(({ double t201526 = (num(get(K2_85000, NM(502), SITE(127215))) * 0.3); (t201526 + (j_85004 * 2.0)); })) > 0.7) ? Value((num(get(K2_85000, NM(502), SITE(127214))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t201516, NM(1152), SITE(127216), t201517, uint32_t(4)); }); });
} }
return undefined;
}
// function 104327
Value w14132(const Call& c) { (void)c;   const double u_85708 = num(c.fn->held_()[0]);  Value y_85716 = c[0]; 
double q2_85717 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_85716) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_85717) * u_85708)), Value((num(y_85716) * u_85708))}), listed({Value((q2_85717 * u_85708)), Value((num(y_85716) * u_85708))})});
}
// S14 104964
Value w14186(const Call& c) { (void)c;     Value w_86184 = c[0]; Value d_86185 = c[1]; Value h4_86186 = c[2]; Value at19_86187 = c[3]; Value m3_86188 = restArgs(c, 4); 
return made(SHAPE(2092), {listed({w_86184, d_86185, h4_86186}), at19_86187, m3_86188});
}
// night4 106478
Value w14318(const Call& c) { (void)c;     Value e_87033 = c[0]; 
return Value(less(get(e_87033, NM(65), SITE(130804)), Value(0.75), 1));
}
// function 107798
Value w14385(const Call& c) { (void)c;   const Value S44_87199 = c.fn->held_()[0];  Value x_87201 = c[0]; Value e_87202 = c[1]; 
if (less(({ const Value t207503 = S44_87199; ({ const Value t207504[] = {add(Value(80.0), e_87202)}; invoke(t207503, NM(61), SITE(130856), t207504, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t207505 = S44_87199; ({ const Value t207506[] = {x_87201, made(SHAPE(2111), {Value((1.0 + (0.3 * num(e_87202)))), Value((less(({ const Value t207507 = S44_87199; ({ const Value t207508[] = {add(Value(84.0), e_87202)}; invoke(t207507, NM(61), SITE(130857), t207508, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t207509 = S44_87199; ({ const Value t207510[] = {add(Value(88.0), e_87202)}; invoke(t207509, NM(61), SITE(130858), t207510, uint32_t(1)); }); }), Value(0.8), 1) ? TX(498) : TX(500)), (less(({ const Value t207511 = S44_87199; ({ const Value t207512[] = {add(Value(92.0), e_87202)}; invoke(t207511, NM(61), SITE(130859), t207512, uint32_t(1)); }); }), Value(0.3), 0) ? TX(780) : ({ 0.0; undefined; }))}), add(Value(9.0), e_87202)}; invoke(t207505, NM(505), SITE(130860), t207506, uint32_t(3)); }); });
}
return undefined;
}
// sawgrass 109287
Value w14524(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87684 = c[0]; 
Value m3_87685 = Value(array());
{ double i_87686 = 0.0;
for (; (i_87686 < 12.0); (i_87686 = (i_87686 + 1.0))) {
{
double a2_87687 = ({ double t208574 = ((-0.5) + (i_87686 / 11.0)); (t208574 + (0.12 * (num(({ const Value t208573[] = {s2_87684, Value(i_87686)}; call(G.hash_268, undefined, t208573, uint32_t(2)); })) - 0.5))); }); double L5_87688 = (0.66 + (0.34 * num(({ const Value t208575[] = {s2_87684, Value(i_87686), Value(2.0)}; call(G.hash_268, undefined, t208575, uint32_t(3)); })))); double x_87689 = (std::sin(a2_87687) * L5_87688); double y_87690 = (std::cos(a2_87687) * L5_87688);
(void)({ const Value t208576 = m3_87685; ({ const Value t208577[] = {listed({listed({Value(((a2_87687 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_87689 * 0.5) - 0.008)), Value((y_87690 * 0.62))}), listed({Value((x_87689 * 1.05)), Value(y_87690)}), listed({Value(((x_87689 * 0.5) + 0.012)), Value((y_87690 * 0.6))}), listed({Value(((a2_87687 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t208576, NM(2), SITE(131450), t208577, uint32_t(1)); }); });
}
} }
return ({ const Value t208578[] = {m3_87685}; call(G.many3_3183, undefined, t208578, uint32_t(1)); });
}
// mangrove 109308
Value w14534(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208606[] = {Value(5.0), ({ const Value t208607[] = {G.mangrove_3433}; call(G.mid3_3204, undefined, t208607, uint32_t(1)); })}; call(G.set7_3181, undefined, t208606, uint32_t(2)); });
}
// sawgrass 109308
Value w14537(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208611[] = {G.sawgrass_3436}; call(G.soft4_3438, undefined, t208611, uint32_t(1)); });
}
// planted2 109619
Value w14545(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87719 = c[0]; Value X_87720 = c[1]; Value z_87721 = c[2]; 
return Value(less(({ const Value t208633[] = {get(get(K2_87719, NM(500), SITE(131464)), NM(492), SITE(131465)), Value((1740.0 + (less(z_87721, Value(400.0), 1) ? 3.0 : (less(z_87721, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_87720) / ((num(z_87721) * 0.8) + 150.0)))}; call(G.noise_269, undefined, t208633, uint32_t(3)); }), Value((-0.12)), 1));
}
// w 109801
Value f14558(double y_87823, double H7_87818) { Globals& G = *now_; 
return ({ const Value t208982[] = {Value(3.4), Value(2.1), Value((y_87823 / H7_87818))}; call(G.mix3_265, undefined, t208982, uint32_t(3)); });
}
// function 110378
Value w14605(const Call& c) { (void)c;   const Value time_88220 = c.fn->held_()[0]; const double R6_88228 = num(c.fn->held_()[1]);  Value __88238 = c[0]; Value e_88239 = c[1]; 
double a2_88240 = ({ double t210451 = ((num(e_88239) / 8.0) * M_PI); (t210451 + (num(time_88220) * 0.06)); });
return listed({listed({Value((50.0 - (R6_88228 * std::cos(a2_88240)))), Value((27.0 - (R6_88228 * std::sin(a2_88240))))}), listed({Value((50.0 + (R6_88228 * std::cos(a2_88240)))), Value((27.0 + (R6_88228 * std::sin(a2_88240))))})});
}
// R6 110450
Value f14608(double x_88288, double d_88289, double h4_88290, Value f3_88291, Value P15_88283, Value b_88285) { 
(void)({ const Value t210569 = P15_88283; ({ const Value t210570[] = {listed({listed({Value((x_88288 - d_88289)), Value(0.0)}), listed({Value((x_88288 - d_88289)), Value((h4_88290 * 0.84))}), listed({Value((x_88288 - (d_88289 * 0.4))), Value((h4_88290 * 0.93))}), listed({Value(x_88288), Value(h4_88290)}), listed({Value((x_88288 + (d_88289 * 0.4))), Value((h4_88290 * 0.93))}), listed({Value((x_88288 + d_88289)), Value((h4_88290 * 0.84))}), listed({Value((x_88288 + d_88289)), Value(0.0)})}), f3_88291}; invoke(t210569, NM(562), SITE(132600), t210570, uint32_t(2)); }); });
(void)({ const Value t210571 = P15_88283; ({ const Value t210572[] = {listed({listed({Value((x_88288 - d_88289)), Value(0.0)}), listed({Value((x_88288 - (d_88289 * 2.1))), Value(0.0)}), listed({Value((x_88288 - d_88289)), Value((h4_88290 * 0.14))})}), b_88285}; invoke(t210571, NM(562), SITE(132601), t210572, uint32_t(2)); }); });
(void)({ const Value t210573 = P15_88283; ({ const Value t210574[] = {listed({listed({Value((x_88288 + d_88289)), Value(0.0)}), listed({Value((x_88288 + (d_88289 * 2.1))), Value(0.0)}), listed({Value((x_88288 + d_88289)), Value((h4_88290 * 0.14))})}), b_88285}; invoke(t210573, NM(562), SITE(132602), t210574, uint32_t(2)); }); });
(void)({ const Value t210575 = P15_88283; ({ const Value t210576[] = {Value((x_88288 - d_88289)), Value((h4_88290 * 0.4)), Value((d_88289 * 2.0)), Value((h4_88290 * 0.06)), b_88285, Value(false)}; invoke(t210575, NM(476), SITE(132603), t210576, uint32_t(6)); }); });
(void)({ const Value t210577 = P15_88283; ({ const Value t210578[] = {Value((x_88288 - d_88289)), Value((h4_88290 * 0.7)), Value(d_88289), Value((h4_88290 * 0.06)), b_88285, Value(false)}; invoke(t210577, NM(476), SITE(132604), t210578, uint32_t(6)); }); });
return undefined;
}
// conchbar 110502
Value w14611(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88313 = c[0]; Value i_88314 = c[1]; Value T6_88315 = c[2]; 
Value P15_88316 = ({ const Value t210653[] = {K2_88313, i_88314, T6_88315}; call(G.begin_3421, undefined, t210653, uint32_t(3)); }); Value mat5_88317 = ({ const Value t210654[] = {K2_88313}; call(G.near6_3171, undefined, t210654, uint32_t(1)); }); const Value t210655 = T6_88315; needObject(t210655); Value r4_88318 = get(t210655, NM(61), SITE(132646)); const Value t210656 = K2_88313; needObject(t210656); Value L5_88319 = get(t210656, NM(207), SITE(132647)); Value col_88320 = ({ Value t210658 = G.NEON3_3169; element(t210658, ({ Value t210657 = G.TUBES_3416; element(t210657, Jmod(num(get(i_88314, NM(492), SITE(132648))), 7.0)); })); });
(void)({ const Value t210659 = P15_88316; ({ const Value t210660[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t210661[] = {({ Value t210662 = G.CONCH_3420; element(t210662, Jmod(num(get(i_88314, NM(492), SITE(132649))), 6.0)); })}; call(mat5_88317, undefined, t210661, uint32_t(1)); })}; invoke(t210659, NM(476), SITE(132650), t210660, uint32_t(5)); }); });
(void)({ const Value t210663 = P15_88316; ({ const Value t210664[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t210665[] = {element(G.TIN4_3419, 0.0)}; call(mat5_88317, undefined, t210665, uint32_t(1)); })}; invoke(t210663, NM(562), SITE(132651), t210664, uint32_t(2)); }); });
(void)({ const Value t210666 = P15_88316; ({ const Value t210667[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t210668 = K2_88313; ({ const Value t210669[] = {({ const Value t210670 = K2_88313; ({ const Value t210671[] = {({ const Value t210672 = L5_88319; ({ const Value t210673[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t210672, NM(193), SITE(132652), t210673, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L5_88319, NM(65), SITE(132653)))))}; invoke(t210670, NM(556), SITE(132654), t210671, uint32_t(3)); }); })}; invoke(t210668, NM(555), SITE(132655), t210669, uint32_t(1)); }); })}; invoke(t210666, NM(476), SITE(132656), t210667, uint32_t(5)); }); });
(void)({ const Value t210674 = P15_88316; ({ const Value t210675[] = {({ const Value t210676 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t210677[] = {Value(function(w14612, "", 1, {}, 2))}; invoke(t210676, NM(16), SITE(132657), t210677, uint32_t(1)); }); }), ({ const Value t210678[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88317, undefined, t210678, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_88316, NM(302), SITE(132658))))))}; invoke(t210674, NM(210), SITE(132659), t210675, uint32_t(3)); }); });
(void)({ const Value t210679 = P15_88316; ({ const Value t210680[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t210681[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88317, undefined, t210681, uint32_t(1)); })}; invoke(t210679, NM(476), SITE(132660), t210680, uint32_t(5)); }); });
(void)({ const Value t210682 = P15_88316; ({ const Value t210683[] = {({ Arr* t210684 = array(2); t210684->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t210684, ({ const Value t210685 = global(NM(122), SITE(132661)); ({ const Value t210686[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w14613, "", 2, {}, 2))}; invoke(t210685, NM(123), SITE(132662), t210686, uint32_t(2)); }); })); Value{t210684}; }), ({ const Value t210687[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88317, undefined, t210687, uint32_t(1)); }), Value(0.9)}; invoke(t210682, NM(210), SITE(132663), t210683, uint32_t(3)); }); });
{ double e_88324 = 0.0;
for (; (e_88324 < 4.0); (e_88324 = (e_88324 + 1.0))) {
(void)({ const Value t210689 = P15_88316; ({ const Value t210690[] = {Value(((-8.0) + (e_88324 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t210691[] = {K2_88313, ({ const Value t210692[] = {Value(e_88324)}; call(r4_88318, undefined, t210692, uint32_t(1)); })}; call(G.pane7_3173, undefined, t210691, uint32_t(2)); })}; invoke(t210689, NM(476), SITE(132664), t210690, uint32_t(5)); }); });
} }
(void)({ const Value t210693 = P15_88316; ({ const Value t210694[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t210695[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_88317, undefined, t210695, uint32_t(1)); })}; invoke(t210693, NM(476), SITE(132665), t210694, uint32_t(5)); }); });
(void)({ const Value t210696[] = {K2_88313, P15_88316, ({ Value t210697 = listed({TX(13389), TX(13390), TX(13391)}); element(t210697, Jmod(num(get(i_88314, NM(492), SITE(132666))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_88320}; call(G.neonText2_3177, undefined, t210696, uint32_t(7)); });
(void)({ const Value t210698[] = {K2_88313, P15_88316, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_3169, NM(1107), SITE(132667)), Value(1.2)}; call(G.tube6_3176, undefined, t210698, uint32_t(5)); });
{ double e_88325 = 0.0;
for (; (e_88325 < 5.0); (e_88325 = (e_88325 + 1.0))) {
if (less(({ const Value t210700[] = {Value((20.0 + e_88325))}; call(r4_88318, undefined, t210700, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t210701 = K2_88313; ({ const Value t210702[] = {Value(({ double t210703 = (num(get(i_88314, NM(103), SITE(132668))) - 7.0); (t210703 + (e_88325 * 3.2)); })), Value((num(get(i_88314, NM(493), SITE(132669))) - 1.4)), ({ Obj* t210704 = object(4); copyInto(t210704, ({ const Value t210705 = K2_88313; ({ const Value t210706[] = {Value(({ double t210707 = Jmod(num(get(i_88314, NM(492), SITE(132670))), 90.0); (t210707 + e_88325); }))}; invoke(t210705, NM(631), SITE(132671), t210706, uint32_t(1)); }); })); t210704->put(NM(361), (truthy(double(i32(e_88325) & i32(1.0))) ? TX(1320) : TX(500))); t210704->put(NM(84), TX(1074)); t210704->put(NM(370), Value((less(({ const Value t210708[] = {Value((30.0 + e_88325))}; call(r4_88318, undefined, t210708, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t210704}; })}; invoke(t210701, NM(505), SITE(132672), t210702, uint32_t(3)); }); });
}
} }
(void)({ const Value t210709[] = {K2_88313, P15_88316, ({ const Value t210710 = global(NM(122), SITE(132673)); ({ const Value t210711[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14614, "", 2, {}, 2))}; invoke(t210710, NM(123), SITE(132674), t210711, uint32_t(2)); }); }), G.WARM18_3411, Value(1.0), Value(0.6)}; call(G.lampRow_3234, undefined, t210709, uint32_t(6)); });
{ double e_88328 = 0.0;
for (; (e_88328 < 3.0); (e_88328 = (e_88328 + 1.0))) {
(void)({ const Value t210713[] = {K2_88313, made(SHAPE(520), {TX(259), ({ Value t210714 = add(get(i_88314, NM(103), SITE(132675)), Value(12.4)); add(t210714, Value((e_88328 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t210716 = G.COATS5_3426; element(t210716, Jmod(num(({ Value t210715 = get(i_88314, NM(492), SITE(132676)); add(t210715, Value(e_88328)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_88314, NM(493), SITE(132677))) - 3.0)), Value(function(w14615, "", 1, {K2_88313, i_88314}, 2))}; call(G.park_3425, undefined, t210713, uint32_t(4)); });
} }
return undefined;
}
// jogger 110791
Value w14639(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88532 = c[0]; Value q2_88533 = c[1]; Value T6_88534 = c[2]; 
const Value t211222 = listOf(({ const Value t211218[] = {({ Value t211221 = get(K2_88532, NM(502), SITE(133011)); add(t211221, Value((num(({ const Value t211219 = T6_88534; ({ const Value t211220[] = {Value(2.0)}; invoke(t211219, NM(61), SITE(133012), t211220, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_3453, undefined, t211218, uint32_t(3)); })); Value at19_88535 = element(t211222, 0.0); Value dir_88536 = element(t211222, 1.0);
(void)({ const Value t211223[] = {K2_88532, add(get(q2_88533, NM(103), SITE(133013)), at19_88535), get(q2_88533, NM(493), SITE(133014)), get(q2_88533, NM(495), SITE(133015)), made(SHAPE(2121), {Value(0.0), Value(1.0), ({ Value t211224 = listed({TX(13405), TX(13406), TX(13407)}); element(t211224, Jmod(double(u32(num(get(q2_88533, NM(495), SITE(133016)))) >> (u32(0.0) & 31)), 3.0)); }), TX(13402), TX(2285), dir_88536, Value((num(get(K2_88532, NM(502), SITE(133017))) * 9.5)), Value(1.0)})}; call(G.swim_3428, undefined, t211223, uint32_t(5)); });
return undefined;
}
// grandhotel 112513
Value w14761(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89260 = c[0]; Value i_89261 = c[1]; Value T6_89262 = c[2]; 
Value P15_89263 = ({ const Value t213289[] = {K2_89260, i_89261, T6_89262}; call(G.PT3_3485, undefined, t213289, uint32_t(3)); }); const Value t213290 = T6_89262; needObject(t213290); Value mat5_89264 = get(t213290, NM(559), SITE(134286)); Value wall6_89265 = ({ const Value t213291[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_89264, undefined, t213291, uint32_t(1)); }); Value tile2_89266 = ({ const Value t213292[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_89264, undefined, t213292, uint32_t(1)); }); Value terra_89267 = ({ const Value t213293[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_89264, undefined, t213293, uint32_t(1)); }); Value dk_89268 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t213294 = P15_89263; ({ const Value t213295[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall6_89265}; invoke(t213294, NM(476), SITE(134287), t213295, uint32_t(5)); }); });
(void)({ const Value t213296 = P15_89263; ({ const Value t213297[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile2_89266}; invoke(t213296, NM(562), SITE(134288), t213297, uint32_t(2)); }); });
(void)({ const Value t213298[] = {K2_89260, P15_89263, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_89268, Value(double(i32(num(get(i_89261, NM(492), SITE(134289)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_3493, undefined, t213298, uint32_t(12)); });
{ double e_89269 = 0.0;
for (; (e_89269 < 17.0); (e_89269 = (e_89269 + 1.0))) {
{
double x_89270 = ((-40.0) + (e_89269 * 5.0));
if ((std::fabs(x_89270) < 7.0)) {
continue;
}
(void)({ const Value t213300 = P15_89263; ({ const Value t213301[] = {listed({listed({Value((x_89270 - 1.6)), Value(0.2)}), listed({Value((x_89270 - 1.6)), Value(2.6)}), listed({Value((x_89270 - 1.5)), Value(4.2), Value(x_89270), Value(4.3)}), listed({Value((x_89270 + 1.5)), Value(4.2), Value((x_89270 + 1.6)), Value(2.6)}), listed({Value((x_89270 + 1.6)), Value(0.2)})}), ({ const Value t213302 = K2_89260; ({ const Value t213303[] = {({ const Value t213304 = K2_89260; ({ const Value t213305[] = {({ const Value t213306 = get(K2_89260, NM(207), SITE(134290)); ({ const Value t213307[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t213306, NM(193), SITE(134291), t213307, uint32_t(1)); }); }), G.WARM19_3477, Value((0.6 * num(get(get(K2_89260, NM(207), SITE(134292)), NM(65), SITE(134293)))))}; invoke(t213304, NM(556), SITE(134294), t213305, uint32_t(3)); }); })}; invoke(t213302, NM(555), SITE(134295), t213303, uint32_t(1)); }); })}; invoke(t213300, NM(747), SITE(134296), t213301, uint32_t(2)); }); });
}
} }
(void)({ const Value t213308 = P15_89263; ({ const Value t213309[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_89267, Value(false)}; invoke(t213308, NM(476), SITE(134297), t213309, uint32_t(6)); }); });
(void)({ const Value t213310 = P15_89263; ({ const Value t213311[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall6_89265}; invoke(t213310, NM(476), SITE(134298), t213311, uint32_t(5)); }); });
(void)({ const Value t213312 = P15_89263; ({ const Value t213313[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_89267}; invoke(t213312, NM(747), SITE(134299), t213313, uint32_t(2)); }); });
(void)({ const Value t213314 = P15_89263; ({ const Value t213315[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t213316 = K2_89260; ({ const Value t213317[] = {({ const Value t213318 = K2_89260; ({ const Value t213319[] = {({ const Value t213320 = get(K2_89260, NM(207), SITE(134300)); ({ const Value t213321[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t213320, NM(193), SITE(134301), t213321, uint32_t(1)); }); }), G.WARM19_3477, Value((0.75 * num(get(get(K2_89260, NM(207), SITE(134302)), NM(65), SITE(134303)))))}; invoke(t213318, NM(556), SITE(134304), t213319, uint32_t(3)); }); })}; invoke(t213316, NM(555), SITE(134305), t213317, uint32_t(1)); }); })}; invoke(t213314, NM(747), SITE(134306), t213315, uint32_t(2)); }); });
(void)({ const Value t213322 = P15_89263; ({ const Value t213323[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile2_89266}; invoke(t213322, NM(747), SITE(134307), t213323, uint32_t(2)); }); });
(void)({ const Value t213324 = P15_89263; ({ const Value t213325[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall6_89265}; invoke(t213324, NM(476), SITE(134308), t213325, uint32_t(5)); }); });
(void)({ const Value t213326 = P15_89263; ({ const Value t213327[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile2_89266}; invoke(t213326, NM(562), SITE(134309), t213327, uint32_t(2)); }); });
for (Walk t213328(listed({Value((-1.0)), Value(1.0)})); t213328.next();) { Value d_89271 = t213328.now();
{
double x_89272 = (num(d_89271) * 17.0);
(void)({ const Value t213329 = P15_89263; ({ const Value t213330[] = {Value((x_89272 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall6_89265}; invoke(t213329, NM(476), SITE(134310), t213330, uint32_t(5)); }); });
(void)({ const Value t213331 = P15_89263; ({ const Value t213332[] = {Value((x_89272 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t213333[] = {K2_89260, Value(0.1)}; call(G.dark3_3486, undefined, t213333, uint32_t(2)); }), Value(false)}; invoke(t213331, NM(476), SITE(134311), t213332, uint32_t(6)); }); });
{ double e_89273 = 0.0;
for (; (e_89273 < 5.0); (e_89273 = (e_89273 + 1.0))) {
(void)({ const Value t213335 = P15_89263; ({ const Value t213336[] = {Value((x_89272 - 0.8)), Value((6.0 + (e_89273 * 5.6))), Value(1.6), Value(2.6), ({ const Value t213337[] = {K2_89260, ({ const Value t213338[] = {get(i_89261, NM(492), SITE(134312)), Value(e_89273), d_89271}; call(G.hash_268, undefined, t213338, uint32_t(3)); })}; call(G.pane7_3173, undefined, t213337, uint32_t(2)); }), Value(false)}; invoke(t213335, NM(476), SITE(134313), t213336, uint32_t(6)); }); });
} }
(void)({ const Value t213339 = P15_89263; ({ const Value t213340[] = {Value((x_89272 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_89267}; invoke(t213339, NM(476), SITE(134314), t213340, uint32_t(5)); }); });
(void)({ const Value t213341 = P15_89263; ({ const Value t213342[] = {listed({listed({Value((x_89272 - 1.8)), Value(34.4)}), listed({Value((x_89272 - 1.8)), Value(36.0)}), listed({Value(x_89272), Value(38.0), Value((x_89272 + 1.8)), Value(36.0)}), listed({Value((x_89272 + 1.8)), Value(34.4)})}), ({ const Value t213343[] = {K2_89260, Value(0.3)}; call(G.pane7_3173, undefined, t213343, uint32_t(2)); })}; invoke(t213341, NM(747), SITE(134315), t213342, uint32_t(2)); }); });
(void)({ const Value t213344 = P15_89263; ({ const Value t213345[] = {listed({listed({Value((x_89272 - 3.8)), Value(38.0)}), listed({Value((x_89272 - 1.6)), Value(43.0)}), listed({Value(x_89272), Value(48.6)}), listed({Value((x_89272 + 1.6)), Value(43.0)}), listed({Value((x_89272 + 3.8)), Value(38.0)})}), tile2_89266}; invoke(t213344, NM(562), SITE(134316), t213345, uint32_t(2)); }); });
(void)({ const Value t213346 = P15_89263; ({ const Value t213347[] = {listed({listed({listed({Value(x_89272), Value(48.6)}), listed({Value(x_89272), Value(50.6)})})}), ({ const Value t213348[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_89264, undefined, t213348, uint32_t(1)); }), Value(1.1)}; invoke(t213346, NM(210), SITE(134317), t213347, uint32_t(3)); }); });
}
}
if (less(get(get(K2_89260, NM(207), SITE(134318)), NM(65), SITE(134319)), Value(0.01), 1)) {
for (Walk t213349(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t213349.next();) { Value x_89274 = t213349.now();
(void)({ const Value t213350[] = {K2_89260, ({ const Value t213351 = P15_89263; ({ const Value t213352[] = {x_89274}; invoke(t213351, NM(477), SITE(134320), t213352, uint32_t(1)); }); }), ({ const Value t213353 = P15_89263; ({ const Value t213354[] = {Value(34.0)}; invoke(t213353, NM(560), SITE(134321), t213354, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89263, NM(302), SITE(134322))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K2_89260, NM(207), SITE(134323)), NM(65), SITE(134324)))))}; call(G.glow3_3175, undefined, t213350, uint32_t(6)); });
}
}
for (Walk t213355(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t213355.next();) { Value x_89275 = t213355.now();
(void)({ double t213358 = double(i32(num(add(get(i_89261, NM(492), SITE(134325)), x_89275))) & i32(1023.0)); Value t213359 = ({ const Value t213356 = T6_89262; ({ const Value t213357[] = {G.LEAF2_3480}; invoke(t213356, NM(559), SITE(134326), t213357, uint32_t(1)); }); }); f3283(K2_89260, P15_89263, x_89275, Value(12.0), Value(t213358), t213359, (truthy(double(i32(num(x_89275)) & i32(4.0))) ? TX(2240) : TX(2247))); });
}
(void)({ const Value t213360[] = {K2_89260, P15_89263, ({ const Value t213361 = global(NM(122), SITE(134327)); ({ const Value t213362[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14762, "", 2, {}, 2))}; invoke(t213361, NM(123), SITE(134328), t213362, uint32_t(2)); }); }), G.WARM19_3477, Value(1.0), Value(2.0)}; call(G.lampRow_3234, undefined, t213360, uint32_t(6)); });
return undefined;
}
// function 113055
Value w14813(const Call& c) { (void)c;     Value __89668 = c[0]; Value e_89669 = c[1]; 
return listed({add(Value(20.0), e_89669), Value((3.3 + (truthy(double(i32(num(e_89669)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// morningriders 113577
Value w14870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90035 = c[0]; Value q2_90036 = c[1]; Value T6_90037 = c[2]; 
double dir_90038 = (less(({ const Value t215805 = T6_90037; ({ const Value t215806[] = {Value(1.0)}; invoke(t215805, NM(61), SITE(135631), t215806, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_90039 = (2.0 + double(i32((num(({ const Value t215807 = T6_90037; ({ const Value t215808[] = {Value(2.0)}; invoke(t215807, NM(61), SITE(135632), t215808, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t215810 = listOf(({ const Value t215809[] = {K2_90035, T6_90037, Value(2.6), Value(36.0)}; call(G.pace3_3527, undefined, t215809, uint32_t(4)); })); Value u_90040 = element(t215810, 0.0); Value a2_90041 = element(t215810, 1.0);
(void)({ const Value t215811[] = {K2_90035, a2_90041, Value(function(w14871, "", 0, {Value(n3_90039), K2_90035, q2_90036, Value(dir_90038), u_90040, T6_90037}, 2))}; call(G.faded2_3528, undefined, t215811, uint32_t(3)); });
return undefined;
}
// species 114285
Value w14939(const Call& c) { (void)c;     Value r4_90286 = c[0]; 
return (less(r4_90286, Value(0.4), 0) ? listed({TX(2241), Value(9.0), Value(15.0)}) : (less(r4_90286, Value(0.62), 0) ? listed({TX(13511), Value(13.0), Value(22.0)}) : (less(r4_90286, Value(0.9), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : listed({TX(13508), Value(1.0), Value(2.0)}))));
}
// function 116729
Value w15181(const Call& c) { (void)c;   const Value h4_91283 = c.fn->held_()[0]; const Value w_91282 = c.fn->held_()[1];   

return made(SHAPE(2172), {h4_91283, add(TX(975), get(h4_91283, NM(492), SITE(137083))), get(h4_91283, NM(492), SITE(137084)), get(h4_91283, NM(83), SITE(137085)), Value(true), f15182(0.0, h4_91283), f15182(1.0, h4_91283), Value(function(w15184, "ground", 1, {w_91282, h4_91283}, 2)), Value(function(w15185, "roof", 2, {h4_91283, w_91282}, 2)), Value(function(w15186, "top", 1, {h4_91283}, 2)), Value(function(w15187, "may", 2, {h4_91283, w_91282}, 2))});
}
// b 117443
Value w15224(const Call& c) { (void)c;      
return Value(100000000.0);
}
// PY 119491
Value w15289(const Call& c) { (void)c;   const Value S44_91616 = c.fn->held_()[0];  Value y_91620 = c[0]; 
return Value(((-num(y_91620)) * num(S44_91616)));
}
// room4 120443
Value w15366(const Call& c) { (void)c;     Value c2_92098 = c[0]; Value x_92099 = c[1]; 
Value s2_92100 = add(get(c2_92098, NM(486), SITE(138319)), x_92099); Value t_92101 = get(c2_92098, NM(176), SITE(138320)); Value d_92102 = get(c2_92098, NM(1060), SITE(138321));
if (truthy(({ Value t220449; t220449 = ({ const Value t220452 = ({ const Value t220451 = ({ const Value t220450 = t_92101; truthy(t220450) ? t220450 : d_92102; }); if (t220451.none()) goto L220448; get(t220451, NM(3331), SITE(138322)); }); ({ const Value t220453[] = {Value(function(w15367, "", 1, {s2_92100}, 2))}; invoke(t220452, NM(73), SITE(138323), t220453, uint32_t(1)); }); }); L220448: t220449; }))) {
return Value(false);
}
if (truthy(({ const Value t220455 = ({ const Value t220454 = t_92101; !truthy(t220454) ? t220454 : Value(less(s2_92100, Value((num(get(t_92101, NM(103), SITE(138324))) - 300.0)), 1)); }); !truthy(t220455) ? t220455 : Value(less(s2_92100, add(get(t_92101, NM(101), SITE(138325)), Value(300.0)), 0)); }))) {
return ({ const Value t220456 = get(t_92101, NM(102), SITE(138326)); ({ const Value t220457[] = {Value(function(w15368, "", 1, {s2_92100}, 2))}; invoke(t220456, NM(73), SITE(138327), t220457, uint32_t(1)); }); });
}
if (truthy(({ const Value t220459 = ({ const Value t220458 = d_92102; !truthy(t220458) ? t220458 : Value(less(s2_92100, Value((num(get(d_92102, NM(103), SITE(138328))) - 300.0)), 1)); }); !truthy(t220459) ? t220459 : Value(less(s2_92100, add(get(d_92102, NM(101), SITE(138329)), Value(300.0)), 0)); }))) {
return Value((({ double t220460 = (num(s2_92100) - 190.0); less(Value(t220460), get(d_92102, NM(103), SITE(138330)), 1); }) && ({ Value t220461 = add(s2_92100, Value(190.0)); less(t220461, get(d_92102, NM(101), SITE(138331)), 0); })));
}
return Value(true);
}
// laid 121471
Value w15449(const Call& c) { (void)c;     Value f3_92563 = c[0]; 
return Value(function(w15450, "", 6, {f3_92563}, 2));
}
// function 125157
Value w15661(const Call& c) { (void)c;   const double a2_93723 = num(c.fn->held_()[0]);  Value __93724 = c[0]; Value k_93725 = c[1]; 
return listed({listed({Value(a2_93723), Value((0.4 + (num(k_93725) * 0.42)))}), listed({Value((a2_93723 + 2.8)), Value((0.4 + (num(k_93725) * 0.42)))})});
}
// function 125295
Value w15672(const Call& c) { (void)c;   const Value d_93828 = c.fn->held_()[0];  Value q2_93832 = c[0]; 
return Value((less(d_93828, element(q2_93832, 0.0), 3) && less(d_93828, element(q2_93832, 1.0), 0)));
}
// taxirank 126482
Value w15784(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94585 = c[0]; Value q2_94586 = c[1]; Value T6_94587 = c[2]; 
Value P15_94588 = ({ const Value t226296[] = {K2_94585, T6_94587}; call(G.at11_4051, undefined, t226296, uint32_t(2)); });
(void)({ const Value t226297[] = {K2_94585, P15_94588, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_4062, undefined, t226297, uint32_t(6)); });
(void)({ const Value t226298 = P15_94588; ({ const Value t226299[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t226301 = ({ const Value t226300[] = {K2_94585}; call(G.near6_3171, undefined, t226300, uint32_t(1)); }); ({ const Value t226302[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t226301, undefined, t226302, uint32_t(1)); }); }), Value(1.4)}; invoke(t226298, NM(210), SITE(141438), t226299, uint32_t(3)); }); });
(void)({ const Value t226303 = P15_94588; ({ const Value t226304[] = {TX(13761), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t226306 = ({ const Value t226305[] = {K2_94585}; call(G.near6_3171, undefined, t226305, uint32_t(1)); }); ({ const Value t226307[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t226306, undefined, t226307, uint32_t(1)); }); })}; invoke(t226303, NM(39), SITE(141439), t226304, uint32_t(5)); }); });
{ double e_94589 = 0.0;
for (; (e_94589 < 2.0); (e_94589 = (e_94589 + 1.0))) {
(void)({ const Value t226309[] = {K2_94585, Value(({ double t226310 = (num(get(q2_94586, NM(103), SITE(141440))) - 2.0); (t226310 + (e_94589 * 5.0)); })), get(q2_94586, NM(493), SITE(141441)), TX(2493), Value(1.0), ({ Value t226311 = get(q2_94586, NM(495), SITE(141442)); add(t226311, Value(e_94589)); })}; call(G.park3_4015, undefined, t226309, uint32_t(6)); });
} }
(void)({ const Value t226312 = K2_94585; ({ const Value t226313[] = {Value((num(get(q2_94586, NM(103), SITE(141443))) - 5.8)), Value((num(get(q2_94586, NM(493), SITE(141444))) - 0.2)), ({ Obj* t226314 = object(2); copyInto(t226314, ({ const Value t226315 = K2_94585; ({ const Value t226316[] = {get(q2_94586, NM(495), SITE(141445))}; invoke(t226315, NM(631), SITE(141446), t226316, uint32_t(1)); }); })); t226314->put(NM(361), TX(498)); Value{t226314}; })}; invoke(t226312, NM(505), SITE(141447), t226313, uint32_t(3)); }); });
return undefined;
}
// steamvent 126973
Value w15841(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94950 = c[0]; Value q2_94951 = c[1]; Value T6_94952 = c[2]; 
Value P15_94953 = ({ const Value t227388[] = {K2_94950, T6_94952}; call(G.at11_4051, undefined, t227388, uint32_t(2)); }); Value f3_94954 = ({ const Value t227389[] = {K2_94950}; call(G.near6_3171, undefined, t227389, uint32_t(1)); });
(void)({ const Value t227390 = T6_94952; ({ const Value t227391[] = {get(T6_94952, NM(7), SITE(142056)), get(T6_94952, NM(8), SITE(142057)), Value(0.8)}; invoke(t227390, NM(239), SITE(142058), t227391, uint32_t(3)); }); });
(void)({ const Value t227392 = P15_94953; ({ const Value t227393[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t227394[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_94954, undefined, t227394, uint32_t(1)); })}; invoke(t227392, NM(476), SITE(142059), t227393, uint32_t(5)); }); });
(void)({ const Value t227395 = P15_94953; ({ const Value t227396[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t227397[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_94954, undefined, t227397, uint32_t(1)); }), Value(2.2)}; invoke(t227395, NM(210), SITE(142060), t227396, uint32_t(3)); }); });
{ double e_94955 = 0.0;
for (; (e_94955 < 3.0); (e_94955 = (e_94955 + 1.0))) {
(void)({ const Value t227399 = P15_94953; ({ const Value t227400[] = {Value(((-0.6) + (e_94955 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t227401[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_94954, undefined, t227401, uint32_t(1)); }), Value(false)}; invoke(t227399, NM(476), SITE(142061), t227400, uint32_t(6)); }); });
} }
(void)({ const Value t227402[] = {K2_94950, P15_94953, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_94951, NM(495), SITE(142062))}; call(G.steam_3953, undefined, t227402, uint32_t(8)); });
return undefined;
}
// function 127224
Value w15864(const Call& c) { (void)c;   const Value K2_95059 = c.fn->held_()[0];  Value __95077 = c[0]; Value e_95078 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K2_95059, NM(502), SITE(142249)), e_95078)))))), Value((0.3 + (num(e_95078) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_95078) * 0.28)))})});
}
// at 130302
Value w16071(const Call& c) { (void)c;   const Value p_95879 = c.fn->held_()[0]; const Value v_95882 = c.fn->held_()[1]; const Value h4_95881 = c.fn->held_()[2]; const Value out10_95875 = c.fn->held_()[3];  Value a2_95883 = c[0]; Value y_95884 = c[1]; 
return listed({({ Value t229092 = ({ Value t229091 = get(p_95879, NM(7), SITE(143206)); add(t229091, element(v_95882, 0.0)); }); add(t229092, Value((num(get(p_95879, NM(126), SITE(143207))) * num(a2_95883)))); }), Value(({ Value t229093 = add(h4_95881, y_95884); (num(t229093) - num(get(out10_95875, NM(8), SITE(143208)))); })), Value(({ Value t229095 = ({ Value t229094 = get(p_95879, NM(493), SITE(143209)); add(t229094, element(v_95882, 1.0)); }); (num(t229095) - (num(get(p_95879, NM(186), SITE(143210))) * num(a2_95883))); }))});
}
// e 130665
Value f16081(Value x_95909, Value u_95910, Value o_95911, double y_95912, Value a2_95903) { 
return ({ const Value t229113[] = {add(element(x_95909, 0.0), u_95910), add(element(x_95909, 1.0), o_95911), add(element(x_95909, 2.0), Value(y_95912))}; call(a2_95903, undefined, t229113, uint32_t(3)); });
}
// ring4 130709
Value w16085(const Call& c) { Globals& G = *now_; (void)c;     Value T6_95963 = c[0]; Value L5_95964 = c[1]; Value s0_95965 = c[2]; Value s1_95966 = c[3]; Value o0_95967 = c[4]; Value o1_95968 = c[5]; Value y02_95969 = c[6]; Value y12_95970 = c[7]; Value c2_95971 = c[8]; 
const Value t229164 = T6_95963; needObject(t229164); Value a2_95972 = get(t229164, NM(60), SITE(143235));
(void)({ const Value t229165 = L5_95964; ({ const Value t229166[] = {({ const Value t229167[] = {s0_95965, o0_95967, y02_95969}; call(a2_95972, undefined, t229167, uint32_t(3)); }), ({ const Value t229168[] = {s0_95965, o1_95968, y02_95969}; call(a2_95972, undefined, t229168, uint32_t(3)); }), ({ const Value t229169[] = {s0_95965, o1_95968, y12_95970}; call(a2_95972, undefined, t229169, uint32_t(3)); }), ({ const Value t229170[] = {s0_95965, o0_95967, y12_95970}; call(a2_95972, undefined, t229170, uint32_t(3)); }), ({ const Value t229171[] = {c2_95971, Value(0.86)}; call(G.dim6_4271, undefined, t229171, uint32_t(2)); }), Value(3.0)}; invoke(t229165, NM(1749), SITE(143236), t229166, uint32_t(6)); }); });
(void)({ const Value t229172 = L5_95964; ({ const Value t229173[] = {({ const Value t229174[] = {s1_95966, o0_95967, y02_95969}; call(a2_95972, undefined, t229174, uint32_t(3)); }), ({ const Value t229175[] = {s0_95965, o0_95967, y02_95969}; call(a2_95972, undefined, t229175, uint32_t(3)); }), ({ const Value t229176[] = {s0_95965, o0_95967, y12_95970}; call(a2_95972, undefined, t229176, uint32_t(3)); }), ({ const Value t229177[] = {s1_95966, o0_95967, y12_95970}; call(a2_95972, undefined, t229177, uint32_t(3)); }), ({ const Value t229178[] = {c2_95971, Value(0.76)}; call(G.dim6_4271, undefined, t229178, uint32_t(2)); }), Value(3.0)}; invoke(t229172, NM(1749), SITE(143237), t229173, uint32_t(6)); }); });
(void)({ const Value t229179 = L5_95964; ({ const Value t229180[] = {({ const Value t229181[] = {s1_95966, o1_95968, y02_95969}; call(a2_95972, undefined, t229181, uint32_t(3)); }), ({ const Value t229182[] = {s1_95966, o0_95967, y02_95969}; call(a2_95972, undefined, t229182, uint32_t(3)); }), ({ const Value t229183[] = {s1_95966, o0_95967, y12_95970}; call(a2_95972, undefined, t229183, uint32_t(3)); }), ({ const Value t229184[] = {s1_95966, o1_95968, y12_95970}; call(a2_95972, undefined, t229184, uint32_t(3)); }), ({ const Value t229185[] = {c2_95971, Value(0.7)}; call(G.dim6_4271, undefined, t229185, uint32_t(2)); }), Value(3.0)}; invoke(t229179, NM(1749), SITE(143238), t229180, uint32_t(6)); }); });
(void)({ const Value t229186 = L5_95964; ({ const Value t229187[] = {({ const Value t229188[] = {s0_95965, o1_95968, y02_95969}; call(a2_95972, undefined, t229188, uint32_t(3)); }), ({ const Value t229189[] = {s1_95966, o1_95968, y02_95969}; call(a2_95972, undefined, t229189, uint32_t(3)); }), ({ const Value t229190[] = {s1_95966, o1_95968, y12_95970}; call(a2_95972, undefined, t229190, uint32_t(3)); }), ({ const Value t229191[] = {s0_95965, o1_95968, y12_95970}; call(a2_95972, undefined, t229191, uint32_t(3)); }), ({ const Value t229192[] = {c2_95971, Value(0.92)}; call(G.dim6_4271, undefined, t229192, uint32_t(2)); }), Value(3.0)}; invoke(t229186, NM(1749), SITE(143239), t229187, uint32_t(6)); }); });
return undefined;
}
// swept 130846
Value w16107(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96155 = c[0]; Value sc_96156 = c[1]; Value L5_96157 = c[2]; Value i_96158 = c[3]; 
const Value t229459 = T6_96155; needObject(t229459); Value a2_96159 = get(t229459, NM(60), SITE(143368)); Value box11_96160 = get(t229459, NM(476), SITE(143369)); Value m3_96161 = get(i_96158, NM(103), SITE(143370)); Value S44_96162 = G.SWEPT_1304; Value X_96163 = get(S44_96162, NM(1818), SITE(143371)); Value cream_96164 = listed({Value(239.0), Value(232.0), Value(216.0)}); Value red_96165 = listed({Value(200.0), Value(84.0), Value(58.0)});
{ double n3_96180 = 0.0;
for (; ({ double t229461 = n3_96180; (t229461 < (num(lengthOf(X_96163, SITE(143372))) - 1.0)); }); (n3_96180 = (n3_96180 + 1.0))) {
{
Value x_96181 = element(X_96163, n3_96180); Value z_96182 = element(X_96163, (n3_96180 + 1.0)); Value p_96183 = ({ const Value t229462 = S44_96162; ({ const Value t229463[] = {x_96181}; invoke(t229462, NM(450), SITE(143373), t229463, uint32_t(1)); }); }); Value q2_96184 = ({ const Value t229464 = S44_96162; ({ const Value t229465[] = {z_96182}; invoke(t229464, NM(450), SITE(143374), t229465, uint32_t(1)); }); }); Value r4_96185 = ({ const Value t229466 = S44_96162; ({ const Value t229467[] = {x_96181}; invoke(t229466, NM(57), SITE(143375), t229467, uint32_t(1)); }); }); Value t_96186 = ({ const Value t229468 = S44_96162; ({ const Value t229469[] = {z_96182}; invoke(t229468, NM(57), SITE(143376), t229469, uint32_t(1)); }); });
(void)({ const Value t229470 = L5_96157; ({ const Value t229471[] = {f16108(x_96181, p_96183, get(S44_96162, NM(68), SITE(143377)), a2_96159, m3_96161, S44_96162), f16108(x_96181, r4_96185, get(S44_96162, NM(68), SITE(143378)), a2_96159, m3_96161, S44_96162), f16108(z_96182, t_96186, get(S44_96162, NM(68), SITE(143379)), a2_96159, m3_96161, S44_96162), f16108(z_96182, q2_96184, get(S44_96162, NM(68), SITE(143380)), a2_96159, m3_96161, S44_96162), ({ const Value t229472 = sc_96156; ({ const Value t229473[] = {cream_96164}; invoke(t229472, NM(584), SITE(143381), t229473, uint32_t(1)); }); }), Value(3.0)}; invoke(t229470, NM(1749), SITE(143382), t229471, uint32_t(6)); }); });
(void)({ const Value t229474[] = {T6_96155, L5_96157, m3_96161, listed({listed({z_96182, q2_96184}), listed({z_96182, t_96186}), listed({x_96181, r4_96185}), listed({x_96181, p_96183})}), Value(function(w16109, "", 2, {S44_96162}, 2)), ({ const Value t229475[] = {cream_96164, Value(0.8)}; call(G.dim6_4271, undefined, t229475, uint32_t(2)); }), listed({get(S44_96162, NM(278), SITE(143383)), get(S44_96162, NM(101), SITE(143384)), Value(5.4), Value(19.4)})}; call(G.soffit_4276, undefined, t229474, uint32_t(7)); });
(void)({ const Value t229476 = L5_96157; ({ const Value t229477[] = {f16108(z_96182, q2_96184, undefined, a2_96159, m3_96161, S44_96162), f16108(x_96181, p_96183, undefined, a2_96159, m3_96161, S44_96162), f16108(x_96181, p_96183, get(S44_96162, NM(68), SITE(143385)), a2_96159, m3_96161, S44_96162), f16108(z_96182, q2_96184, get(S44_96162, NM(68), SITE(143386)), a2_96159, m3_96161, S44_96162), ({ const Value t229478[] = {red_96165, Value(0.82)}; call(G.dim6_4271, undefined, t229478, uint32_t(2)); }), Value(G.UNDER3_4273)}; invoke(t229476, NM(1749), SITE(143387), t229477, uint32_t(6)); }); });
(void)({ const Value t229479 = L5_96157; ({ const Value t229480[] = {f16108(x_96181, r4_96185, undefined, a2_96159, m3_96161, S44_96162), f16108(z_96182, t_96186, undefined, a2_96159, m3_96161, S44_96162), f16108(z_96182, t_96186, get(S44_96162, NM(68), SITE(143388)), a2_96159, m3_96161, S44_96162), f16108(x_96181, r4_96185, get(S44_96162, NM(68), SITE(143389)), a2_96159, m3_96161, S44_96162), ({ const Value t229481[] = {red_96165, Value((less(x_96181, Value((-10.5)), 0) ? 0.9 : 0.76))}; call(G.dim6_4271, undefined, t229481, uint32_t(2)); }), Value(G.UNDER3_4273)}; invoke(t229479, NM(1749), SITE(143390), t229480, uint32_t(6)); }); });
}
} }
(void)({ const Value t229482 = L5_96157; ({ const Value t229483[] = {({ Value t229486 = get(S44_96162, NM(101), SITE(143391)); f16108(t229486, ({ const Value t229484 = S44_96162; ({ const Value t229485[] = {get(S44_96162, NM(101), SITE(143392))}; invoke(t229484, NM(450), SITE(143393), t229485, uint32_t(1)); }); }), undefined, a2_96159, m3_96161, S44_96162); }), ({ Value t229489 = get(S44_96162, NM(101), SITE(143394)); f16108(t229489, ({ const Value t229487 = S44_96162; ({ const Value t229488[] = {get(S44_96162, NM(101), SITE(143395))}; invoke(t229487, NM(57), SITE(143396), t229488, uint32_t(1)); }); }), undefined, a2_96159, m3_96161, S44_96162); }), ({ Value t229492 = get(S44_96162, NM(101), SITE(143397)); Value t229493 = ({ const Value t229490 = S44_96162; ({ const Value t229491[] = {get(S44_96162, NM(101), SITE(143398))}; invoke(t229490, NM(57), SITE(143399), t229491, uint32_t(1)); }); }); f16108(t229492, t229493, get(S44_96162, NM(68), SITE(143400)), a2_96159, m3_96161, S44_96162); }), ({ Value t229496 = get(S44_96162, NM(101), SITE(143401)); Value t229497 = ({ const Value t229494 = S44_96162; ({ const Value t229495[] = {get(S44_96162, NM(101), SITE(143402))}; invoke(t229494, NM(450), SITE(143403), t229495, uint32_t(1)); }); }); f16108(t229496, t229497, get(S44_96162, NM(68), SITE(143404)), a2_96159, m3_96161, S44_96162); }), ({ const Value t229498[] = {red_96165, Value(0.74)}; call(G.dim6_4271, undefined, t229498, uint32_t(2)); }), Value(G.UNDER3_4273)}; invoke(t229482, NM(1749), SITE(143405), t229483, uint32_t(6)); }); });
(void)({ const Value t229499 = L5_96157; ({ const Value t229500[] = {({ Value t229503 = get(S44_96162, NM(278), SITE(143406)); f16108(t229503, ({ const Value t229501 = S44_96162; ({ const Value t229502[] = {get(S44_96162, NM(278), SITE(143407))}; invoke(t229501, NM(450), SITE(143408), t229502, uint32_t(1)); }); }), undefined, a2_96159, m3_96161, S44_96162); }), ({ Value t229506 = get(S44_96162, NM(278), SITE(143409)); f16108(t229506, ({ const Value t229504 = S44_96162; ({ const Value t229505[] = {get(S44_96162, NM(278), SITE(143410))}; invoke(t229504, NM(57), SITE(143411), t229505, uint32_t(1)); }); }), undefined, a2_96159, m3_96161, S44_96162); }), ({ Value t229509 = get(S44_96162, NM(278), SITE(143412)); Value t229510 = ({ const Value t229507 = S44_96162; ({ const Value t229508[] = {get(S44_96162, NM(278), SITE(143413))}; invoke(t229507, NM(57), SITE(143414), t229508, uint32_t(1)); }); }); f16108(t229509, t229510, get(S44_96162, NM(68), SITE(143415)), a2_96159, m3_96161, S44_96162); }), ({ Value t229513 = get(S44_96162, NM(278), SITE(143416)); Value t229514 = ({ const Value t229511 = S44_96162; ({ const Value t229512[] = {get(S44_96162, NM(278), SITE(143417))}; invoke(t229511, NM(450), SITE(143418), t229512, uint32_t(1)); }); }); f16108(t229513, t229514, get(S44_96162, NM(68), SITE(143419)), a2_96159, m3_96161, S44_96162); }), ({ const Value t229515[] = {red_96165, Value(0.9)}; call(G.dim6_4271, undefined, t229515, uint32_t(2)); }), Value(G.UNDER3_4273)}; invoke(t229499, NM(1749), SITE(143420), t229500, uint32_t(6)); }); });
for (Walk t229516(listed({Value(0.16), Value(0.5), Value(0.84)})); t229516.next();) { Value u_96189 = t229516.now();
{ double n3_96190 = 0.0;
for (; ({ double t229518 = n3_96190; (t229518 < (num(lengthOf(X_96163, SITE(143421))) - 1.0)); }); (n3_96190 = (n3_96190 + 1.0))) {
{
Value x_96191 = element(X_96163, n3_96190); Value z_96192 = element(X_96163, (n3_96190 + 1.0));
(void)({ const Value t229519[] = {L5_96157, listed({f16110(z_96192, (-0.1), S44_96162, a2_96159, m3_96161, u_96189), f16110(z_96192, 0.1, S44_96162, a2_96159, m3_96161, u_96189), f16110(x_96191, 0.1, S44_96162, a2_96159, m3_96161, u_96189), f16110(x_96191, (-0.1), S44_96162, a2_96159, m3_96161, u_96189)})}; call(G.pane8_4283, undefined, t229519, uint32_t(2)); });
}
} }
}
Value A3_96167 = listed({Value((num(m3_96161) - 15.2)), Value((G.P13_4270 - 0.3)), Value(0.15)}); Value B14_96168 = listed({Value((num(m3_96161) - 15.2)), Value((G.P13_4270 + 0.3)), Value(0.15)}); Value C7_96169 = listed({Value((num(m3_96161) - 16.6)), Value((G.P13_4270 - 0.7)), ({ const Value t229520 = S44_96162; ({ const Value t229521[] = {Value((-16.6)), Value((G.P13_4270 - 0.7))}; invoke(t229520, NM(140), SITE(143422), t229521, uint32_t(2)); }); })}); Value D11_96170 = listed({Value((num(m3_96161) - 14.4)), Value((G.P13_4270 + 0.5)), ({ const Value t229522 = S44_96162; ({ const Value t229523[] = {Value((-14.4)), Value((G.P13_4270 + 0.5))}; invoke(t229522, NM(140), SITE(143423), t229523, uint32_t(2)); }); })});
(void)({ const Value t229524[] = {L5_96157, a2_96159, A3_96167, C7_96169, Value(0.1), cream_96164}; call(G.strut_4274, undefined, t229524, uint32_t(6)); });
(void)({ const Value t229525[] = {L5_96157, a2_96159, B14_96168, D11_96170, Value(0.1), cream_96164}; call(G.strut_4274, undefined, t229525, uint32_t(6)); });
{ double n3_96203 = 0.0;
for (; (n3_96203 < 5.0); (n3_96203 = (n3_96203 + 1.0))) {
{
double u_96204 = (n3_96203 / 5.0); double v_96205 = ((n3_96203 + 1.0) / 5.0);
(void)({ const Value t229527[] = {L5_96157, a2_96159, ({ Value t229528 = (truthy(double(i32(n3_96203) & i32(1.0))) ? A3_96167 : B14_96168); f16111(t229528, (truthy(double(i32(n3_96203) & i32(1.0))) ? C7_96169 : D11_96170), u_96204); }), ({ Value t229529 = (truthy(double(i32(n3_96203) & i32(1.0))) ? B14_96168 : A3_96167); f16111(t229529, (truthy(double(i32(n3_96203) & i32(1.0))) ? D11_96170 : C7_96169), v_96205); }), Value(0.035), ({ const Value t229530[] = {cream_96164, Value(0.86)}; call(G.dim6_4271, undefined, t229530, uint32_t(2)); })}; call(G.strut_4274, undefined, t229527, uint32_t(6)); });
}
} }
for (Walk t229531(listed({Value((-3.3)), Value(3.3), Value(9.9)})); t229531.next();) { Value x_96206 = t229531.now();
(void)({ const Value t229532[] = {Value((num(add(m3_96161, x_96206)) - 0.09)), add(add(m3_96161, x_96206), Value(0.09)), Value((G.P13_4270 - 0.09)), Value((G.P13_4270 + 0.09)), Value(0.15), ({ const Value t229533 = S44_96162; ({ const Value t229534[] = {x_96206, Value(G.P13_4270)}; invoke(t229533, NM(140), SITE(143424), t229534, uint32_t(2)); }); }), cream_96164}; call(box11_96160, undefined, t229532, uint32_t(7)); });
}
double s2_96172 = (num(m3_96161) - 31.0); double o_96173 = 27.6; Value g_96174 = ({ const Value t229535 = T6_96155; ({ const Value t229536[] = {Value(s2_96172), Value(o_96173)}; invoke(t229535, NM(145), SITE(143425), t229536, uint32_t(2)); }); });
for (Walk t229537(listed({Value((-0.9)), Value(0.9)})); t229537.next();) { Value x_96213 = t229537.now();
(void)({ const Value t229538[] = {Value(s2_96172), Value((s2_96172 + 0.18)), Value((num(add(Value(o_96173), x_96213)) - 0.09)), add(add(Value(o_96173), x_96213), Value(0.09)), Value((num(g_96174) - 0.3)), add(g_96174, Value(12.4)), listed({Value(170.0), Value(166.0), Value(154.0)})}; call(box11_96160, undefined, t229538, uint32_t(7)); });
}
(void)f16113((-1.7), 8.2, 1.7, 9.7, listed({Value(84.0), Value(150.0), Value(148.0)}), 0.04, L5_96157, a2_96159, s2_96172, o_96173, g_96174);
(void)f16113((-1.3), 5.9, 1.3, 7.5, listed({Value(226.0), Value(178.0), Value(74.0)}), 0.04, L5_96157, a2_96159, s2_96172, o_96173, g_96174);

(void)f16114((-0.05), 1.0, a2_96159, s2_96172, o_96173, g_96174, red_96165, L5_96157);
(void)f16114(0.24, 0.7, a2_96159, s2_96172, o_96173, g_96174, red_96165, L5_96157);
return null;
}
// tube 131026
Value w16131(const Call& c) { (void)c;     Value T6_96313 = c[0]; Value sc_96314 = c[1]; Value L5_96315 = c[2]; Value i_96316 = c[3]; 
const Value t229715 = T6_96313; needObject(t229715); Value box11_96317 = get(t229715, NM(476), SITE(143501)); double s2_96318 = (num(get(i_96316, NM(103), SITE(143502))) - 2.6);
(void)({ const Value t229716[] = {Value((s2_96318 + 0.4)), Value((s2_96318 + 1.9)), Value(29.0), Value(30.5), Value(13.3), Value(14.7), listed({Value(196.0), Value(202.0), Value(204.0)})}; call(box11_96317, undefined, t229716, uint32_t(7)); });
return undefined;
}
// kiosk 131036
Value w16133(const Call& c) { Globals& G = *now_; (void)c;     Value l_96323 = c[0]; 
for (Walk t229720(listed({listed({Value(28.6), Value(1.0)}), listed({Value(28.6), Value(4.0)}), listed({Value(31.9), Value(4.0)})})); t229720.next();) { const Value t229721 = listOf(t229720.now()); Value o_96324 = element(t229721, 0.0); Value y_96325 = element(t229721, 1.0);
(void)({ const Value t229722[] = {l_96323, Value((-14.1)), o_96324, y_96325, Value(1.0), Value(1.7), listed({Value(74.0), Value(104.0), Value(84.0)})}; call(G.endWindow_4287, undefined, t229722, uint32_t(7)); });
}
return undefined;
}
// function 131469
Value w16159(const Call& c) { (void)c;   const double a2_96433 = num(c.fn->held_()[0]);  Value t_96437 = c[0]; 
return Value(less(get(t_96437, NM(101), SITE(143615)), Value(a2_96433), 1));
}
// sh4 131495
Value f16169(Value q2_96473, double k_96474) { 
return ({ const Value t230057 = q2_96473; ({ const Value t230058[] = {Value(function(w16170, "", 1, {Value(k_96474)}, 2))}; invoke(t230057, NM(16), SITE(143715), t230058, uint32_t(1)); }); });
}
// panes5 131645
Value f16196(double a2_96672, double z_96673, double y02_96674, double y12_96675, double w2_96676, double every2_96677, double wide4_96678, Value far8_96620, Value glass3_96637, double gk_96638, Value L5_96622, double near15_96630, Value m3_96627, Value U2_96625, Value V5_96626) { Globals& G = *now_; 
if ((std::fabs(num(far8_96620)) > 700.0)) {
{
(void)f16193(Value(a2_96672), Value(z_96673), y02_96674, y12_96675, w2_96676, ({ const Value t230235[] = {glass3_96637, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_4328, undefined, t230235, uint32_t(3)); }), gk_96638, 0.02, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
return undefined;
}
}
{ double u_96679 = a2_96672;
for (; ((u_96679 + wide4_96678) <= (z_96673 + 0.01)); (void)(u_96679 = (u_96679 + every2_96677))) {
(void)({ double t230237 = u_96679; f16193(Value(t230237), Value((u_96679 + wide4_96678)), y02_96674, y12_96675, w2_96676, glass3_96637, gk_96638, 0.02, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626); });
} }
return undefined;
}
// curb 133535
Value w16327(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97543 = c[0]; Value a2_97544 = c[1]; Value b_97545 = c[2]; 
(void)({ const Value t231730 = K2_97543; ({ const Value t231731[] = {a2_97544, b_97545, Value(0.0), Value(0.14), Value(0.1), ({ const Value t231732[] = {get(G.C2_4379, NM(3394), SITE(144538)), Value(0.8)}; call(G.dim10_4378, undefined, t231732, uint32_t(2)); })}; invoke(t231730, NM(621), SITE(144539), t231731, uint32_t(6)); }); });
(void)({ const Value t231733 = K2_97543; ({ const Value t231734[] = {a2_97544, b_97545, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_4379, NM(3394), SITE(144540))}; invoke(t231733, NM(700), SITE(144541), t231734, uint32_t(7)); }); });
return undefined;
}
// build 133656
Value w16337(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97619 = c[0]; Value X_97620 = c[1]; Value near15_97621 = c[2]; Value s2_97622 = c[3]; 
Value n3_97623 = get(K2_97619, NM(126), SITE(144634));
if (equal(n3_97623, Value((less(s2_97622, Value(0.0), 0) ? 1.0 : (-1.0))))) {
{
(void)({ const Value t231911 = K2_97619; ({ const Value t231912[] = {add(X_97620, Value(8.0)), Value(7.0)}; invoke(t231911, NM(81), SITE(144635), t231912, uint32_t(2)); }); });
(void)({ const Value t231913 = K2_97619; ({ const Value t231914[] = {add(X_97620, Value(2.0)), add(X_97620, Value(15.0)), Value(7.0), Value(14.0), Value(0.0), Value(3.0), Value(2.9), get(G.C2_4379, NM(53), SITE(144636)), listed({Value(92.0), Value(84.0), Value(78.0)}), Value(1.0)}; invoke(t231913, NM(568), SITE(144637), t231914, uint32_t(10)); }); });
(void)({ const Value t231915 = K2_97619; ({ const Value t231916[] = {add(X_97620, Value(2.0)), add(X_97620, Value(15.0)), Value(0.0), Value(0.8), Value(6.96), ({ const Value t231917[] = {get(G.C2_4379, NM(3394), SITE(144638)), Value(0.84)}; call(G.dim10_4378, undefined, t231917, uint32_t(2)); })}; invoke(t231915, NM(621), SITE(144639), t231916, uint32_t(6)); }); });
{ double i_97624 = 0.0;
for (; (i_97624 < 3.0); (i_97624 = (i_97624 + 1.0))) {
{
(void)({ const Value t231919 = K2_97619; ({ const Value t231920[] = {({ Value t231921 = add(X_97620, Value(3.0)); add(t231921, Value((i_97624 * 4.0))); }), ({ Value t231922 = add(X_97620, Value(4.3)); add(t231922, Value((i_97624 * 4.0))); }), Value(1.3), Value(2.4), Value(6.95), get(G.C2_4379, NM(228), SITE(144640))}; invoke(t231919, NM(621), SITE(144641), t231920, uint32_t(6)); }); });
(void)({ const Value t231923 = K2_97619; ({ const Value t231924[] = {({ Value t231925 = add(X_97620, Value(2.9)); add(t231925, Value((i_97624 * 4.0))); }), ({ Value t231926 = add(X_97620, Value(4.4)); add(t231926, Value((i_97624 * 4.0))); }), Value(1.1), Value(1.3), Value(6.8), listed({Value(142.0), Value(62.0), Value(50.0)})}; invoke(t231923, NM(621), SITE(144642), t231924, uint32_t(6)); }); });
for (Walk t231927(listed({Value((-0.5)), Value(1.35)})); t231927.next();) { Value e_97625 = t231927.now();
(void)({ const Value t231928 = K2_97619; ({ const Value t231929[] = {add(({ Value t231930 = add(X_97620, Value(3.0)); add(t231930, Value((i_97624 * 4.0))); }), e_97625), add(({ Value t231931 = add(X_97620, Value(3.45)); add(t231931, Value((i_97624 * 4.0))); }), e_97625), Value(1.25), Value(2.45), Value(6.93), listed({Value(84.0), Value(98.0), Value(74.0)})}; invoke(t231928, NM(621), SITE(144643), t231929, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t231932 = K2_97619; ({ const Value t231933[] = {add(X_97620, Value(5.2)), add(X_97620, Value(6.3)), Value(0.0), Value(2.2), Value(6.94), ({ const Value t231934[] = {get(G.C2_4379, NM(53), SITE(144644)), Value(0.6)}; call(G.dim10_4378, undefined, t231934, uint32_t(2)); })}; invoke(t231932, NM(621), SITE(144645), t231933, uint32_t(6)); }); });
(void)({ const Value t231935 = K2_97619; ({ const Value t231936[] = {add(X_97620, Value(2.2)), add(X_97620, Value(14.8)), Value(2.72), Value(2.78), Value(6.2), get(G.C2_4379, NM(133), SITE(144646)), Value(2.0)}; invoke(t231935, NM(621), SITE(144647), t231936, uint32_t(7)); }); });
(void)({ const Value t231937 = get(K2_97619, NM(197), SITE(144648)); ({ const Value t231938[] = {made(SHAPE(2251), {add(X_97620, Value(8.0)), Value(6.4), Value(2.7), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.4), Value(1.0)})}; invoke(t231937, NM(2), SITE(144649), t231938, uint32_t(1)); }); });
{ double i_97626 = 0.0;
for (; (i_97626 < 3.0); (i_97626 = (i_97626 + 1.0))) {
{
(void)({ const Value t231940 = K2_97619; ({ const Value t231941[] = {({ Value t231942 = add(X_97620, Value(4.0)); add(t231942, Value((i_97626 * 4.0))); }), Value(4.4)}; invoke(t231940, NM(81), SITE(144650), t231941, uint32_t(2)); }); });
(void)({ const Value t231943 = K2_97619; ({ const Value t231944[] = {({ Value t231945 = add(X_97620, Value(3.0)); add(t231945, Value((i_97626 * 4.0))); }), ({ Value t231946 = add(X_97620, Value(5.2)); add(t231946, Value((i_97626 * 4.0))); }), Value(4.2), Value(5.0), Value(0.68), Value(0.76), get(G.C2_4379, NM(53), SITE(144651))}; invoke(t231943, NM(476), SITE(144652), t231944, uint32_t(7)); }); });
(void)({ const Value t231947 = K2_97619; ({ const Value t231948[] = {({ Value t231949 = add(X_97620, Value(3.3)); add(t231949, Value((i_97626 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4379, NM(53), SITE(144653))}; invoke(t231947, NM(725), SITE(144654), t231948, uint32_t(6)); }); });
(void)({ const Value t231950 = K2_97619; ({ const Value t231951[] = {({ Value t231952 = add(X_97620, Value(4.9)); add(t231952, Value((i_97626 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4379, NM(53), SITE(144655))}; invoke(t231950, NM(725), SITE(144656), t231951, uint32_t(6)); }); });
(void)({ const Value t231953 = K2_97619; ({ const Value t231954[] = {({ Value t231955 = add(X_97620, Value(3.5)); add(t231955, Value((i_97626 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t231953, NM(1778), SITE(144657), t231954, uint32_t(4)); }); });
(void)({ const Value t231956 = K2_97619; ({ const Value t231957[] = {({ Value t231958 = add(X_97620, Value(4.5)); add(t231958, Value((i_97626 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t231956, NM(1778), SITE(144658), t231957, uint32_t(4)); }); });
}
} }
(void)({ const Value t231959 = K2_97619; ({ const Value t231960[] = {X_97620, add(X_97620, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t231959, NM(1837), SITE(144659), t231960, uint32_t(4)); }); });
}
} else {
if (equal(n3_97623, Value((less(s2_97622, Value(0.0), 0) ? 3.0 : 5.0)))) {
{
(void)({ const Value t231961 = K2_97619; ({ const Value t231962[] = {add(X_97620, Value(10.0)), Value(16.0)}; invoke(t231961, NM(81), SITE(144660), t231962, uint32_t(2)); }); });
(void)({ const Value t231963 = K2_97619; ({ const Value t231964[] = {X_97620, add(X_97620, Value(20.0)), Value(16.0), Value(30.0), Value(0.0), Value(4.6), Value(2.6), listed({Value(150.0), Value(146.0), Value(134.0)}), listed({Value(120.0), Value(78.0), Value(62.0)}), Value(0.6)}; invoke(t231963, NM(568), SITE(144661), t231964, uint32_t(10)); }); });
(void)({ const Value t231965 = K2_97619; ({ const Value t231966[] = {add(X_97620, Value(2.0)), add(X_97620, Value(18.0)), Value(0.0), Value(4.0), Value(15.95), listed({Value(66.0), Value(68.0), Value(68.0)})}; invoke(t231965, NM(621), SITE(144662), t231966, uint32_t(6)); }); });
{ double i_97627 = 0.0;
for (; (i_97627 < 4.0); (i_97627 = (i_97627 + 1.0))) {
(void)({ const Value t231968 = K2_97619; ({ const Value t231969[] = {({ Value t231970 = add(X_97620, Value(2.0)); add(t231970, Value((i_97627 * 1.4))); }), ({ Value t231971 = add(X_97620, Value(3.3)); add(t231971, Value((i_97627 * 1.4))); }), Value(0.0), Value(4.0), Value(15.92), listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t231968, NM(621), SITE(144663), t231969, uint32_t(6)); }); });
} }
(void)f4441(K2_97619, add(X_97620, Value(1.0)), 9.0);
(void)({ const Value t231972 = K2_97619; ({ const Value t231973[] = {X_97620, add(X_97620, Value(25.0)), Value(0.8), Value(0.9)}; invoke(t231972, NM(1837), SITE(144664), t231973, uint32_t(4)); }); });
}
} else {
(void)({ const Value t231974[] = {K2_97619, X_97620, near15_97621, s2_97622, made(SHAPE(2257), {Value(1.0), Value(1.0)})}; call(G.fields_8044, undefined, t231974, uint32_t(5)); });
}
}
if (((Jmod(num(n3_97623), 4.0) == 2.0) && less(near15_97621, Value(0.6), 0))) {
(void)f4441(K2_97619, add(X_97620, Value(6.0)), 9.0);
}
if ((Jmod(num(n3_97623), 2.0) == 0.0)) {
(void)({ const Value t231975 = K2_97619; ({ const Value t231976[] = {Value((num(X_97620) - 2.6)), Value(3.0)}; invoke(t231975, NM(3399), SITE(144665), t231976, uint32_t(2)); }); });
}
if ((Jmod(num(n3_97623), 3.0) == 0.0)) {
(void)({ const Value t231977 = K2_97619; ({ const Value t231978[] = {add(X_97620, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t231979 = K2_97619; ({ const Value t231980[] = {listed({get(G.C2_4379, NM(24), SITE(144666)), get(G.C2_4379, NM(613), SITE(144667)), get(G.C2_4379, NM(1656), SITE(144668))})}; invoke(t231979, NM(1128), SITE(144669), t231980, uint32_t(1)); }); }), get(G.C2_4379, NM(613), SITE(144670))}; invoke(t231977, NM(3400), SITE(144671), t231978, uint32_t(5)); }); });
}
return undefined;
}
// up 134226
Value w16369(const Call& c) { (void)c;      
return TX(3245);
}
// function 134228
Value w16372(const Call& c) { Globals& G = *now_; (void)c;   const Value end2_97798 = c.fn->held_()[0]; const Value K2_97790 = c.fn->held_()[1]; const Value wallc_97794 = c.fn->held_()[2]; const Value ZONES_97796 = c.fn->held_()[3];  Value x_97801 = c[0]; Value i_97802 = c[1]; 
if (less(x_97801, end2_97798, 1)) {
return undefined;
}
for (Walk t232911(listed({listed({Value(0.62), Value(0.5)}), listed({Value(6.6), Value(0.5)}), listed({Value(12.4), Value(0.5)})})); t232911.next();) { const Value t232912 = listOf(t232911.now()); Value d_97803 = element(t232912, 0.0); Value w_97804 = element(t232912, 1.0);
{
(void)({ const Value t232913 = K2_97790; ({ const Value t232914[] = {x_97801, d_97803}; invoke(t232913, NM(81), SITE(145149), t232914, uint32_t(2)); }); });
(void)({ const Value t232915 = K2_97790; ({ const Value t232916[] = {Value((num(x_97801) - (num(w_97804) / 2.0))), add(x_97801, Value((num(w_97804) / 2.0))), d_97803, add(d_97803, w_97804), Value(0.0), get(get(K2_97790, NM(1902), SITE(145150)), NM(565), SITE(145151)), wallc_97794}; invoke(t232915, NM(476), SITE(145152), t232916, uint32_t(7)); }); });
if (less(d_97803, Value(7.0), 0)) {
{
(void)({ const Value t232917 = K2_97790; ({ const Value t232918[] = {Value(((num(x_97801) - (num(w_97804) / 2.0)) - 0.01)), add(add(x_97801, Value((num(w_97804) / 2.0))), Value(0.01)), Value(0.12), Value(1.25), Value((num(d_97803) - 0.012)), f16371(x_97801, ZONES_97796)}; invoke(t232917, NM(621), SITE(145153), t232918, uint32_t(6)); }); });
(void)({ const Value t232919 = K2_97790; ({ const Value t232920[] = {Value(((num(x_97801) - (num(w_97804) / 2.0)) - 0.012)), d_97803, add(d_97803, w_97804), Value(0.12), Value(1.25), ({ const Value t232921[] = {f16371(x_97801, ZONES_97796), Value(0.9)}; call(G.dim10_4378, undefined, t232921, uint32_t(2)); })}; invoke(t232919, NM(271), SITE(145154), t232920, uint32_t(6)); }); });
}
}
if (less(d_97803, Value(1.0), 0)) {
{
Value t_97805 = ({ const Value t232922 = Value(toStr(Value(Jmod((Jmod(num(i_97802), 100.0) + 100.0), 100.0)))); ({ const Value t232923[] = {Value(2.0), TX(10)}; invoke(t232922, NM(1194), SITE(145155), t232923, uint32_t(2)); }); });
(void)({ const Value t232924 = K2_97790; ({ const Value t232925[] = {t_97805, x_97801, Value(1.42), Value((num(d_97803) - 0.015)), Value(0.34), get(G.C2_4379, NM(613), SITE(145156))}; invoke(t232924, NM(1900), SITE(145157), t232925, uint32_t(6)); }); });
(void)({ const Value t232926 = K2_97790; ({ const Value t232927[] = {t_97805, Value(((num(x_97801) - (num(w_97804) / 2.0)) - 0.015)), Value(2.15), add(d_97803, Value((num(w_97804) / 2.0))), Value(0.4), get(G.C2_4379, NM(613), SITE(145158)), made(SHAPE(2268), {Value(1.0)})}; invoke(t232926, NM(1900), SITE(145159), t232927, uint32_t(7)); }); });
if ((less(x_97801, Value((-10.0)), 1) && less(x_97801, add(get(K2_97790, NM(586), SITE(145160)), Value(60.0)), 0))) {
{
{ double j_97806 = 0.0;
for (; (j_97806 < 4.0); (j_97806 = (j_97806 + 1.0))) {
{
(void)({ const Value t232929 = K2_97790; ({ const Value t232930[] = {Value((num(x_97801) - 0.62)), Value((({ double t232931 = (num(x_97801) - 0.02); (t232931 - (num(w_97804) / 2.0)); }) + 0.3)), Value((num(d_97803) - 0.1)), add(d_97803, Value(0.62)), Value((j_97806 * 0.22)), Value(((j_97806 * 0.22) + 0.2)), (truthy(double(i32(j_97806) & i32(1.0))) ? ({ const Value t232932[] = {get(G.C2_4379, NM(979), SITE(145161)), Value(1.35)}; call(G.dim10_4378, undefined, t232932, uint32_t(2)); }) : ({ const Value t232933[] = {get(G.C2_4379, NM(613), SITE(145162)), Value(0.82)}; call(G.dim10_4378, undefined, t232933, uint32_t(2)); }))}; invoke(t232929, NM(476), SITE(145163), t232930, uint32_t(7)); }); });
}
} }
}
}
}
}
}
}
return undefined;
}
// flower 135597
Value w16429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_98022 = c[0]; 
return ({ const Value t233306 = self; ({ const Value t233307[] = {TX(11595), pick7_98022, Value(function(w16430, "", 2, {}, 2)), Value(1.4)}; invoke(t233306, NM(1726), SITE(145425), t233307, uint32_t(4)); }); });
}
// near 135857
Value w16463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98221 = c[0]; Value b_98222 = c[1]; 
Value w_98223 = get(self, NM(4), SITE(145715)); Value T6_98224 = construct(global(NM(306), SITE(145716)), nullptr, uint32_t(0));
for (Walk t233713(listed({a2_98221, b_98222})); t233713.next();) { Value s2_98228 = t233713.now();
{
Value t2_98229 = get(({ const Value t233714 = w_98223; ({ const Value t233715[] = {s2_98228}; invoke(t233714, NM(480), SITE(145717), t233715, uint32_t(1)); }); }), NM(176), SITE(145718));
if (truthy(({ const Value t233719 = ({ const Value t233717 = t2_98229; !truthy(t233717) ? t233717 : Value(({ Value t233716 = get(t2_98229, NM(101), SITE(145719)); less(t233716, Value((num(a2_98221) - 60.0)), 1); })); }); !truthy(t233719) ? t233719 : Value(({ Value t233718 = get(t2_98229, NM(103), SITE(145720)); less(t233718, add(b_98222, Value(60.0)), 0); })); }))) {
(void)({ const Value t233720 = T6_98224; ({ const Value t233721[] = {t2_98229}; invoke(t233720, NM(307), SITE(145721), t233721, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T6_98224, NM(111), SITE(145722)))) {
{
for (Walk t233722(({ const Value t233723 = w_98223; ({ const Value t233724[] = {Value((num(a2_98221) - 60.0)), add(b_98222, Value(60.0)), TX(61)}; invoke(t233723, NM(100), SITE(145723), t233724, uint32_t(3)); }); })); t233722.next();) { Value t2_98230 = t233722.now();
if ((({ Value t233725 = get(t2_98230, NM(101), SITE(145724)); less(t233725, Value((num(a2_98221) - 60.0)), 1); }) && ({ Value t233726 = get(t2_98230, NM(103), SITE(145725)); less(t233726, add(b_98222, Value(60.0)), 0); }))) {
(void)({ const Value t233727 = T6_98224; ({ const Value t233728[] = {({ const Value t233729 = self; ({ const Value t233730[] = {t2_98230}; invoke(t233729, NM(424), SITE(145726), t233730, uint32_t(1)); }); })}; invoke(t233727, NM(307), SITE(145727), t233728, uint32_t(1)); }); });
}
}
}
}
Value domes2_98225 = ({ const Value t233732 = ({ const Value t233731[] = {w_98223, Value((num(a2_98221) - 60.0)), add(b_98222, Value(60.0))}; call(G.domesNear_3617, undefined, t233731, uint32_t(3)); }); ({ const Value t233733[] = {Value(function(w16464, "", 1, {a2_98221, b_98222}, 2))}; invoke(t233732, NM(70), SITE(145728), t233733, uint32_t(1)); }); }); Value locks2_98226 = ({ const Value t233734[] = {w_98223, Value((num(a2_98221) - 20.0)), add(b_98222, Value(20.0))}; call(G.locksNear_3590, undefined, t233734, uint32_t(3)); });
if (((!truthy(get(T6_98224, NM(111), SITE(145729))) && !truthy(lengthOf(domes2_98225, SITE(145730)))) && !truthy(lengthOf(locks2_98226, SITE(145731))))) {
return null;
}
Value t_98227 = ({ const Value t233736 = element(({ Arr* t233735 = array(1); spread(t233735, T6_98224); Value{t233735}; }), 0.0); truthy(t233736) ? t233736 : null; });
return made(SHAPE(2279), {t_98227, (truthy(t_98227) ? ({ const Value t233737 = get(t_98227, NM(102), SITE(145732)); ({ const Value t233738[] = {Value(function(w16465, "", 1, {a2_98221, b_98222}, 2))}; invoke(t233737, NM(70), SITE(145733), t233738, uint32_t(1)); }); }) : Value(array())), domes2_98225, locks2_98226});
}
// function 135869
Value w16465(const Call& c) { (void)c;   const Value a2_98221 = c.fn->held_()[0]; const Value b_98222 = c.fn->held_()[1];  Value h4_98232 = c[0]; 
return Value((({ Value t233743 = get(h4_98232, NM(129), SITE(145738)); less(t233743, Value((num(a2_98221) - 60.0)), 1); }) && ({ Value t233744 = get(h4_98232, NM(60), SITE(145739)); less(t233744, add(b_98222, Value(60.0)), 0); })));
}
// RING 136039
Value w16504(const Call& c) { (void)c;     Value P15_98408 = c[0]; Value top3_98409 = c[1]; Value put7_98410 = c[2]; 
{ double j_98411 = 1.0;
for (; ({ double t233978 = (j_98411 + 2.0); less(Value(t233978), lengthOf(P15_98408, SITE(145946)), 0); }); (j_98411 = (j_98411 + 1.0))) {
(void)({ const Value t233979[] = {element(P15_98408, j_98411), element(P15_98408, (j_98411 + 1.0)), listed({element(element(P15_98408, (j_98411 + 1.0)), 0.0), top3_98409}), listed({element(element(P15_98408, j_98411), 0.0), top3_98409})}; call(put7_98410, undefined, t233979, uint32_t(4)); });
} }
return undefined;
}
// o 136556
Value w16651(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q6_99154 = c.fn->held_()[0]; const Value z_99156 = c.fn->held_()[1]; const Value e_99161 = c.fn->held_()[2];  Value f3_99163 = c[0]; 
return add(({ const Value t235044 = self; ({ const Value t235045[] = {get(Q6_99154, NM(271), SITE(146497)), f3_99163, z_99156}; invoke(t235044, NM(677), SITE(146498), t235045, uint32_t(3)); }); }), e_99161);
}
// Y 136850
Value f16700(double y_99414, double h4_99394, double q2_99391, Value d_99388) { 
return add(Value(((h4_99394 - y_99414) / q2_99391)), get(d_99388, NM(319), SITE(146892)));
}
// green4 137076
Value w16741(const Call& c) { (void)c;     Value c2_99640 = c[0]; 
return ({ const Value t235732 = ({ const Value t235730 = c2_99640; !truthy(t235730) ? t235730 : Value(({ Value t235729 = element(c2_99640, 1.0); less(t235729, Value((num(element(c2_99640, 0.0)) * 1.06)), 1); })); }); !truthy(t235732) ? t235732 : Value(({ Value t235731 = element(c2_99640, 1.0); less(t235731, Value((num(element(c2_99640, 2.0)) * 1.12)), 1); })); });
}
// feet 138475
Value w16796(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_8104;
}
// rnd2 138760
Value w16819(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_4562 = ({ double t236063 = G.seed_4562; double(i32(t236063) ^ i32(double(int32_t(u32(G.seed_4562) << (u32(13.0) & 31))))); }));
(void)(G.seed_4562 = ({ double t236064 = G.seed_4562; double(i32(t236064) ^ i32(double(u32(G.seed_4562) >> (u32(17.0) & 31)))); }));
(void)(G.seed_4562 = ({ double t236065 = G.seed_4562; double(i32(t236065) ^ i32(double(int32_t(u32(G.seed_4562) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_4562) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 140524
Value w16875(const Call& c) { (void)c;   const double mid6_100058 = num(c.fn->held_()[0]);  Value K2_100061 = c[0]; 
return f3811(K2_100061, mid6_100058, 1700.0);
}
// now 140881
Value w16904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100135 = c[0]; 
return (equal(Value(kindOf(q2_100135)), TX(543)) ? ({ const Value t236935[] = {get(self, NM(614), SITE(148049))}; call(q2_100135, undefined, t236935, uint32_t(1)); }) : q2_100135);
}
// right 140931
Value w16915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100166 = c[0]; Value z_100167 = c[1]; 
Value h4_100168 = ({ const Value t237023 = self; ({ const Value t237024[] = {X_100166, z_100167}; invoke(t237023, NM(3465), SITE(148113), t237024, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(148115)), NM(482), SITE(148116))) ? ({ const Value t237025 = self; ({ const Value t237026[] = {X_100166, Value((num(z_100167) - 45.0)), h4_100168}; invoke(t237025, NM(3461), SITE(148114), t237026, uint32_t(3)); }); }) : h4_100168);
}
// x 141589
Value w17006(const Call& c) { Globals& G = *now_; (void)c;     Value e_100797 = c[0]; 
return ({ const Value t238535[] = {get(e_100797, NM(103), SITE(149368))}; call(G.toFro3_4719, undefined, t238535, uint32_t(1)); });
}
// get 141597
Value f17012(Value s2_100809, Value K2_100801, Value line10_100685, Value span7_100729, Value fine2_100660, Value D11_100659, Value side8_100728) { 
Value l_100810 = ({ const Value t238547 = K2_100801; ({ const Value t238548[] = {f17009(s2_100809, fine2_100660, D11_100659, side8_100728)}; invoke(t238547, NM(75), SITE(149382), t238548, uint32_t(1)); }); });
if (!truthy(l_100810)) {
{
Value p_100811 = ({ const Value t238549[] = {s2_100809}; call(line10_100685, undefined, t238549, uint32_t(1)); });
(void)({ const Value t238550 = K2_100801; ({ const Value t238551[] = {f17009(s2_100809, fine2_100660, D11_100659, side8_100728), (l_100810 = ({ const Value t238553 = ({ const Value t238552[] = {p_100811}; call(span7_100729, undefined, t238552, uint32_t(1)); }); ({ const Value t238554[] = {Value(function(w17013, "", 1, {}, 2))}; invoke(t238553, NM(16), SITE(149383), t238554, uint32_t(1)); }); }))}; invoke(t238550, NM(76), SITE(149384), t238551, uint32_t(2)); }); });
}
}
return l_100810;
}
// function 141845
Value w17064(const Call& c) { (void)c;     Value i_100992 = c[0]; 
return Value((equal(get(i_100992, NM(83), SITE(149534)), TX(54)) || (equal(get(i_100992, NM(83), SITE(149535)), TX(55)) && ({ Value t238660 = get(i_100992, NM(492), SITE(149536)); !equal(t238660, ({ 0.0; undefined; })); }))));
}
// foot8 142842
Value f17211(Value X_101947, Value o_101948, double dx_101949, Value dy_101950, Value F6_101916, Value land2_101922) { 
double r4_101951 = 0.0; Value h4_101952 = F6_101916;
{ double e_101953 = 0.0;
for (; (e_101953 < 3.0); (e_101953 = (e_101953 + 1.0))) {
{
(void)(h4_101952 = Value(({ double t240656 = (num(F6_101916) - 0.05); Jmin(t240656, num(({ const Value t240655[] = {add(X_101947, Value((dx_101949 * r4_101951))), add(o_101948, Value((num(dy_101950) * r4_101951)))}; call(land2_101922, undefined, t240655, uint32_t(2)); }))); })));
(void)(r4_101951 = f17205(Jmax(0.0, (num(F6_101916) - num(h4_101952)))));
}
} }
return listed({add(X_101947, Value((dx_101949 * r4_101951))), add(o_101948, Value((num(dy_101950) * r4_101951))), Value((num(h4_101952) - 0.15))});
}
// turn8 145131
Value f17372(double a3_102743, Value b2_102744, Value z_102745, Value d_102736, double C7_102737, double S44_102738) { 
return listed({Value((num(d_102736) * ((26.0 + (a3_102743 * C7_102737)) + (num(b2_102744) * S44_102738)))), Value(((101.0 - (a3_102743 * S44_102738)) + (num(b2_102744) * C7_102737))), z_102745});
}
// ring7 145183
Value f17383(double a0_102810, double a1_102811, double b0_102812, double b1_102813, double u_102814, Value d_102803, double C7_102804, double y_102788) { 
return listed({f17382(a0_102810, b0_102812, u_102814, d_102803, C7_102804, y_102788), f17382(a1_102811, b0_102812, u_102814, d_102803, C7_102804, y_102788), f17382(a1_102811, b1_102813, u_102814, d_102803, C7_102804, y_102788), f17382(a0_102810, b1_102813, u_102814, d_102803, C7_102804, y_102788)});
}
// veils 146444
Value w17528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near15_103470 = c[0]; Value wide4_103471 = c[1]; Value O2_103472 = c[2]; 
Value gl_103473 = get(self, NM(522), SITE(154573)); Value g_103474 = get(gl_103473, NM(127), SITE(154574));
bool any2_103475 = false;
for (Walk t244067(listed({({ const Value t244069 = ({ Arr* t244068 = array(1); spread(t244068, wide4_103471); Value{t244068}; }); ({ const Value t244070[] = {Value(function(w17529, "", 2, {}, 2))}; invoke(t244069, NM(78), SITE(154575), t244070, uint32_t(1)); }); }), near15_103470})); t244067.next();) { Value l_103478 = t244067.now();
for (Walk t244071(l_103478); t244071.next();) { Value q2_103479 = t244071.now();
for (Walk t244072(get(q2_103479, NM(663), SITE(154576))); t244072.next();) { Value i_103480 = t244072.now();
if (truthy(({ const Value t244076 = ({ Value t244074; t244074 = ({ const Value t244075 = i_103480; if (t244075.none()) goto L244073; get(t244075, NM(302), SITE(154577)); }); L244073: t244074; }); !truthy(t244076) ? t244076 : Value(equal(get(get(i_103480, NM(302), SITE(154578)), NM(83), SITE(154579)), TX(2575))); }))) {
{
if (!any2_103475) {
{
(void)(any2_103475 = true);
(void)({ const Value t244077 = gl_103473; ({ const Value t244078[] = {TX(2575)}; invoke(t244077, NM(839), SITE(154580), t244078, uint32_t(1)); }); });
(void)({ const Value t244079 = g_103474; ({ const Value t244080[] = {Value(false)}; invoke(t244079, NM(1827), SITE(154581), t244080, uint32_t(1)); }); });
}
}
Value k_103481 = ({ const Value t244081 = get(q2_103479, NM(1945), SITE(154582)); !t244081.none() ? t244081 : Value(1.0); });
if ((!equal(l_103478, near15_103470) && less(k_103481, Value(0.0), 0))) {
continue;
}
(void)({ k_103481; undefined; });
(void)({ const Value t244082 = gl_103473; ({ const Value t244083[] = {TX(759), ({ const Value t244084[] = {q2_103479}; call(O2_103472, undefined, t244084, uint32_t(1)); })}; invoke(t244082, NM(76), SITE(154583), t244083, uint32_t(2)); }); });
(void)({ const Value t244085 = gl_103473; ({ const Value t244086[] = {get(i_103480, NM(302), SITE(154584))}; invoke(t244085, NM(451), SITE(154585), t244086, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(100), SITE(154586)), SITE(154587)))) {
{
Value n3_103482 = ({ const Value t244087 = self; invoke(t244087, NM(1711), SITE(154588), nullptr, uint32_t(0)); });
if (truthy(n3_103482)) {
{
if (!any2_103475) {
{
(void)(any2_103475 = true);
(void)({ const Value t244088 = gl_103473; ({ const Value t244089[] = {TX(2575)}; invoke(t244088, NM(839), SITE(154589), t244089, uint32_t(1)); }); });
(void)({ const Value t244090 = g_103474; ({ const Value t244091[] = {Value(false)}; invoke(t244090, NM(1827), SITE(154590), t244091, uint32_t(1)); }); });
}
}
(void)({ const Value t244092 = gl_103473; ({ const Value t244093[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244092, NM(76), SITE(154591), t244093, uint32_t(2)); }); });
(void)({ const Value t244094 = gl_103473; ({ const Value t244095[] = {TX(2575), get(self, NM(1190), SITE(154592)), n3_103482}; invoke(t244094, NM(1015), SITE(154593), t244095, uint32_t(3)); }); });
}
}
}
}
if (any2_103475) {
(void)({ const Value t244096 = g_103474; ({ const Value t244097[] = {Value(true)}; invoke(t244096, NM(1827), SITE(154594), t244097, uint32_t(1)); }); });
}
return undefined;
}
// keyOf 147622
Value w17582(const Call& c) { Globals& G = *now_; (void)c;     Value o_103835 = c[0]; Value land2_103836 = c[1]; 
return (truthy(get(o_103835, NM(1510), SITE(155450))) ? ({ const Value t245088 = o_103835; Value t245087 = get(t245088, NM(3603), SITE(155442)); if (!truthy(t245087)) { t245087 = ({ const Value t245089 = Value(function(w17583, "", 1, {o_103835}, 2)); ({ const Value t245090[] = {({ const Value t245092 = o_103835; Value t245091 = get(t245092, NM(1223), SITE(155444)); if (!truthy(t245091)) { t245091 = ({ const Value t245093[] = {get(o_103835, NM(152), SITE(155446)), ({ const Value t245094 = get(o_103835, NM(80), SITE(155447)); truthy(t245094) ? t245094 : Value(0.0); })}; call(G.other_387, undefined, t245093, uint32_t(2)); }); set(t245092, NM(1223), t245091, SITE(155445)); } t245091; })}; call(t245089, undefined, t245090, uint32_t(1)); }); }); set(t245088, NM(3603), t245087, SITE(155443)); } t245087; }) : ({ const Value t245096 = o_103835; Value t245095 = get(t245096, NM(3603), SITE(155448)); if (!truthy(t245095)) { t245095 = ({ const Value t245097[] = {o_103835, land2_103836}; call(G.specOf_4773, undefined, t245097, uint32_t(2)); }); set(t245096, NM(3603), t245095, SITE(155449)); } t245095; }));
}
// of4 148606
Value f17661(Value R6_104284, Value K2_104277) { 
Value g_104285 = ({ Value t246303; t246303 = ({ const Value t246304 = R6_104284; if (t246304.none()) goto L246302; get(t246304, NM(640), SITE(156554)); }); L246302: t246303; });
return ({ const Value t246306 = (equal(Value(kindOf(g_104285)), TX(543)) ? ({ const Value t246305[] = {get(K2_104277, NM(614), SITE(156555))}; call(g_104285, undefined, t246305, uint32_t(1)); }) : g_104285); truthy(t246306) ? t246306 : listed({Value(120.0), Value(124.0), Value(108.0)}); });
}
// function 148627
Value w17668(const Call& c) { (void)c;   const Value L5_104309 = c.fn->held_()[0];  Value v_104315 = c[0]; Value i_104316 = c[1]; 
return Value(({ double t246358 = (0.6 * num(v_104315)); (t246358 + (0.4 * num(element(get(L5_104309, NM(524), SITE(156600)), i_104316)))); }));
}
// function 148905
Value w17692(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104452 = c.fn->held_()[0]; const Value s2_104421 = c.fn->held_()[1]; const Value time_104426 = c.fn->held_()[2];   
return ({ const Value t247329 = get(self, NM(3602), SITE(157483)); ({ const Value t247330[] = {self, K2_104452, s2_104421, time_104426}; invoke(t247329, NM(451), SITE(157484), t247330, uint32_t(4)); }); });
}
// moths 149621
Value w17766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104990 = c[0]; Value much2_104991 = c[1]; Value time_104992 = c[2]; Value c2_104993 = c[3]; Value on14_104994 = c[4]; 
Value e_104995 = get(self, NM(287), SITE(158362)); double d_104996 = ({ double t248366 = ({ Value t248363 = element(p_104990, 0.0); (num(t248363) - num(element(e_104995, 0.0))); }); double t248367 = ({ Value t248364 = element(p_104990, 1.0); (num(t248364) - num(element(e_104995, 1.0))); }); Jhypot({t248366, t248367, ({ Value t248365 = element(p_104990, 2.0); (num(t248365) - num(element(e_104995, 2.0))); })}); }); double k_104997 = std::fabs(Jround(({ double t248368 = (num(element(p_104990, 0.0)) * 3.0); (t248368 + (num(element(p_104990, 2.0)) * 7.0)); })));
if (((d_104996 > 55.0) || ({ Value t248370 = ({ const Value t248369[] = {Value(k_104997), Value(1.0)}; call(G.hash_268, undefined, t248369, uint32_t(2)); }); less(t248370, Value((0.66 * num(much2_104991))), 1); }))) {
return undefined;
}
double n3_104998 = double(i32((2.0 + (4.0 * num(({ const Value t248371[] = {Value(k_104997), Value(2.0)}; call(G.hash_268, undefined, t248371, uint32_t(2)); }))))) | i32(0.0)); double a2_104999 = ({ double t248373 = (0.95 * num(on14_104994)); (t248373 * (1.0 - num(({ const Value t248372[] = {Value(d_104996), Value(34.0), Value(55.0)}; call(G.ease_267, undefined, t248372, uint32_t(3)); })))); }); Value w_105000 = listed({Value((0.5 + (0.5 * num(element(c2_104993, 0.0))))), Value((0.5 + (0.5 * num(element(c2_104993, 1.0))))), Value((0.5 + (0.5 * num(element(c2_104993, 2.0)))))});
{ double i_105001 = 0.0;
for (; (i_105001 < n3_104998); (i_105001 = (i_105001 + 1.0))) {
{
double q2_105002 = (1.6 + (2.2 * num(({ const Value t248375[] = {Value(k_104997), Value(3.0), Value(i_105001)}; call(G.hash_268, undefined, t248375, uint32_t(3)); })))); double r4_105003 = (0.28 + (0.55 * num(({ const Value t248376[] = {Value(k_104997), Value(4.0), Value(i_105001)}; call(G.hash_268, undefined, t248376, uint32_t(3)); })))); double f3_105004 = (6.0 * num(({ const Value t248377[] = {Value(k_104997), Value(5.0), Value(i_105001)}; call(G.hash_268, undefined, t248377, uint32_t(3)); }))); double t_105005 = ((num(time_104992) * q2_105002) + f3_105004);
(void)({ const Value t248378 = self; ({ const Value t248379[] = {listed({add(element(p_104990, 0.0), Value((r4_105003 * (std::sin(t_105005) + (0.4 * std::sin(((t_105005 * 2.7) + f3_105004))))))), Value((((num(element(p_104990, 1.0)) - 0.15) + ((0.45 * r4_105003) * std::sin(((t_105005 * 1.31) + (f3_105004 * 2.0))))) + (0.2 * std::sin((t_105005 * 3.1))))), add(element(p_104990, 2.0), Value((r4_105003 * (std::cos((t_105005 * 0.87)) + (0.4 * std::sin((t_105005 * 2.3)))))))}), Value((0.04 + (d_104996 * 0.0022))), w_105000, Value(a2_104999)}; invoke(t248378, NM(1044), SITE(158363), t248379, uint32_t(4)); }); });
}
} }
return undefined;
}
// SOFT6 150938
Value w17871(const Call& c) { (void)c;     Value v_105666 = c[0]; 
return Value((less(v_105666, Value(0.35), 0) ? ((num(v_105666) / 0.35) * 0.9) : (less(v_105666, Value(0.9), 0) ? (0.9 + (((num(v_105666) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_105666)) * 10.0))));
}
// pickup 151353
Value w17916(const Call& c) { Globals& G = *now_; (void)c;     Value o_105868 = c[0]; Value u_105869 = c[1]; Value d_105870 = c[2]; 
double s2_105871 = std::sin((num(({ const Value t250263[] = {Value((num(u_105869) / num(d_105870)))}; call(G.clamp19_5013, undefined, t250263, uint32_t(1)); })) * M_PI));
(void)({ const Value t250264[] = {o_105868, Value((G.STAND2_5032 - (0.36 * s2_105871))), Value((52.0 * s2_105871)), Value((20.0 * s2_105871)), TX(2299), TX(2299)}; call(G.pose3_5048, undefined, t250264, uint32_t(6)); });
(void)({ const Value t250266 = ({ const Value t250265[] = {Value(0.05), Value(0.3), Value(s2_105871)}; call(G.mix12_5014, undefined, t250265, uint32_t(3)); }); put(o_105868, Value(9.0), t250266); t250266; });
(void)({ const Value t250268 = ({ const Value t250267[] = {Value(0.03), Value(0.36), Value(s2_105871)}; call(G.mix12_5014, undefined, t250267, uint32_t(3)); }); put(o_105868, Value(11.0), t250268); t250268; });
return undefined;
}
// end 154475
Value w18110(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t254570 = self; invoke(t254570, NM(993), SITE(163643), nullptr, uint32_t(0)); });
(void)({ Value t254572; t254572 = ({ const Value t254573 = get(self, NM(1502), SITE(163644)); if (t254573.none()) goto L254571; invoke(t254573, NM(101), SITE(163645), nullptr, uint32_t(0)); }); L254571: t254572; });
(void)({ const Value t254574 = null; set(self, NM(1502), t254574, SITE(163646)); t254574; });
(void)({ const double t254575 = 0.0; set(self, NM(152), Value(t254575), SITE(163647)); t254575; });
(void)({ const bool t254576 = false; set(self, NM(3827), Value(t254576), SITE(163648)); t254576; });
return undefined;
}
// setCar 154775
Value w18150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107481 = c[0]; Value car3_107482 = c[1]; Value track3_107483 = c[2]; 
if (truthy(get(self, NM(3842), SITE(164197)))) {
(void)({ const double t255087 = 0.0; set(get(self, NM(3842), SITE(164198)), NM(126), Value(t255087), SITE(164199)); t255087; });
}
(void)({ const Value t255088 = i_107481; set(self, NM(495), t255088, SITE(164200)); t255088; });
(void)({ const Value t255089 = car3_107482; set(self, NM(1137), t255089, SITE(164201)); t255089; });
(void)({ const Value t255090 = track3_107483; set(self, NM(1556), t255090, SITE(164202)); t255090; });
(void)({ const Value t255092 = ({ const Value t255091[] = {i_107481}; call(G.shape11_5112, undefined, t255091, uint32_t(1)); }); set(self, NM(83), t255092, SITE(164203)); t255092; });
(void)({ const double t255093 = 0.0; set(self, NM(2436), Value(t255093), SITE(164204)); t255093; });
(void)({ const Value t255094 = get(self, NM(2201), SITE(164205)); ({ const Value t255095[] = {i_107481, ({ Obj* t255096 = object(2); copyInto(t255096, car3_107482); t255096->put(NM(1556), track3_107483); Value{t255096}; })}; invoke(t255094, NM(2526), SITE(164206), t255095, uint32_t(2)); }); });
return undefined;
}
// take 158302
Value w18479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108823 = c[0]; 
Value w_108824 = ({ const Value t259302 = self; ({ const Value t259303[] = {n3_108823}; invoke(t259302, NM(554), SITE(168466), t259303, uint32_t(1)); }); }); Value race2_108825 = ({ const Value t259304 = global(NM(2603), SITE(168467)); ({ const Value t259305[] = {w_108824}; invoke(t259304, NM(2604), SITE(168468), t259305, uint32_t(1)); }); });
if (!equal(race2_108825, get(self, NM(2493), SITE(168469)))) {
{
(void)({ const Value t259306 = race2_108825; set(self, NM(2493), t259306, SITE(168470)); t259306; });
(void)({ const Value t259307 = get(self, NM(695), SITE(168471)); invoke(t259307, NM(3871), SITE(168472), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t259308 = get(get(self, NM(60), SITE(168473)), NM(1128), SITE(168474)); ({ const Value t259309[] = {get(w_108824, NM(83), SITE(168475))}; invoke(t259308, NM(233), SITE(168476), t259309, uint32_t(1)); }); });
if (equal(get(w_108824, NM(83), SITE(168477)), TX(3354))) {
return undefined;
}
if (truthy(({ Value t259311; t259311 = ({ const Value t259312 = get(get(get(self, NM(60), SITE(168478)), NM(846), SITE(168479)), NM(617), SITE(168480)); if (t259312.none()) goto L259310; get(t259312, NM(610), SITE(168481)); }); L259310: t259311; }))) {
{
(void)({ const bool t259313 = true; set(self, NM(2161), Value(t259313), SITE(168482)); t259313; });
return undefined;
}
}
(void)({ const bool t259314 = false; set(self, NM(2161), Value(t259314), SITE(168483)); t259314; });
const Value t259315 = get(self, NM(60), SITE(168484)); needObject(t259315); Value S44_108826 = get(t259315, NM(846), SITE(168485)); Value venue2_108827 = get(t259315, NM(3842), SITE(168486)); Value d_108828 = ({ const Value t259316 = G.DIST2_24; ({ const Value t259317[] = {Value(function(w18480, "", 1, {n3_108823}, 2))}; invoke(t259316, NM(711), SITE(168487), t259317, uint32_t(1)); }); }); Value site_108829 = ({ const Value t259318 = n3_108823; ({ const Value t259319[] = {TX(5042)}; invoke(t259318, NM(3950), SITE(168488), t259319, uint32_t(1)); }); });
(void)({ const Value t259321 = self; Value t259320 = get(t259321, NM(1308), SITE(168489)); if (!truthy(t259320)) { t259320 = made(SHAPE(2554), {get(S44_108826, NM(57), SITE(168491)), get(S44_108826, NM(1450), SITE(168492)), get(S44_108826, NM(1894), SITE(168493))}); set(t259321, NM(1308), t259320, SITE(168490)); } t259320; });
Value moved2_108830 = ({ const Value t259327 = ({ const Value t259326 = ({ const Value t259324 = ({ const Value t259322 = global(NM(50), SITE(168494)); ({ const Value t259323[] = {G.SITES_4393}; invoke(t259322, NM(112), SITE(168495), t259323, uint32_t(1)); }); }); ({ const Value t259325[] = {site_108829}; invoke(t259324, NM(443), SITE(168496), t259325, uint32_t(1)); }); }); !truthy(t259326) ? t259326 : Value(!equal(site_108829, get(venue2_108827, NM(80), SITE(168497)))); }); truthy(t259327) ? t259327 : Value((less(d_108828, Value(0.0), 3) && (!equal(d_108828, get(S44_108826, NM(57), SITE(168498))) || !equal(d_108828, get(S44_108826, NM(1450), SITE(168499)))))); });
if (truthy(({ const Value t259330 = ({ const Value t259328 = global(NM(50), SITE(168500)); ({ const Value t259329[] = {G.SITES_4393}; invoke(t259328, NM(112), SITE(168501), t259329, uint32_t(1)); }); }); ({ const Value t259331[] = {site_108829}; invoke(t259330, NM(443), SITE(168502), t259331, uint32_t(1)); }); }))) {
(void)({ const Value t259332 = venue2_108827; ({ const Value t259333[] = {site_108829}; invoke(t259332, NM(1902), SITE(168503), t259333, uint32_t(1)); }); });
}
if (less(d_108828, Value(0.0), 3)) {
(void)({ const Value t259335 = ({ const Value t259334 = d_108828; set(S44_108826, NM(1450), t259334, SITE(168504)); t259334; }); set(S44_108826, NM(57), t259335, SITE(168505)); t259335; });
}
(void)({ const Value t259336 = self; ({ const Value t259337[] = {n3_108823}; invoke(t259336, NM(3963), SITE(168506), t259337, uint32_t(1)); }); });
(void)({ const double t259338 = (truthy(get(n3_108823, NM(1894), SITE(168507))) ? 1.0 : 0.0); set(S44_108826, NM(1894), Value(t259338), SITE(168508)); t259338; });
(void)({ Value t259340 = get(get(self, NM(60), SITE(168510)), NM(1266), SITE(168511)); ({ const Value t259339 = get(S44_108826, NM(1894), SITE(168509)); set(t259340, NM(1894), t259339, SITE(168512)); t259339; }); });
if (truthy(({ const Value t259341 = moved2_108830; !truthy(t259341) ? t259341 : Value(equal(get(S44_108826, NM(1221), SITE(168513)), TX(52))); }))) {
(void)({ const Value t259342 = get(self, NM(60), SITE(168514)); invoke(t259342, NM(3947), SITE(168515), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t259343 = get(self, NM(60), SITE(168516)); invoke(t259343, NM(1543), SITE(168517), nullptr, uint32_t(0)); });
}
return undefined;
}
// chatter 159003
Value w18528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108966 = c[0]; 
Value n3_108967 = get(self, NM(219), SITE(169306)); Value W9_108968 = get(self, NM(110), SITE(169307)); Value S44_108969 = get(self, NM(3978), SITE(169308));
if (truthy(({ const Value t260123 = ({ const Value t260122 = ({ const Value t260121 = ({ const bool t260120 = less(get(t_108966, NM(2502), SITE(169309)), Value(0.0), 1); t260120 ? Value(t260120) : lengthOf(get(self, NM(1474), SITE(169310)), SITE(169311)); }); truthy(t260121) ? t260121 : lengthOf(get(self, NM(142), SITE(169312)), SITE(169313)); }); truthy(t260122) ? t260122 : Value(less(get(self, NM(3982), SITE(169314)), Value(0.2), 1)); }); truthy(t260123) ? t260123 : get(self, NM(2365), SITE(169315)); }))) {
{
(void)({ const Value t260124 = add(get(self, NM(174), SITE(169316)), Value(2.0)); set(self, NM(3988), t260124, SITE(169317)); t260124; });
return undefined;
}
}
double step5_108970 = ({ double t260127 = ({ double t260126 = (9.0 + (16.0 * num(({ const Value t260125 = self; invoke(t260125, NM(1383), SITE(169318), nullptr, uint32_t(0)); })))); (t260126 / num(add(Value(0.35), get(self, NM(3977), SITE(169319))))); }); (t260127 * (1.0 + (num(get(n3_108967, NM(3989), SITE(169320))) * 0.55))); });
(void)({ const Value t260128 = add(get(self, NM(174), SITE(169321)), Value(step5_108970)); set(self, NM(3988), t260128, SITE(169322)); t260128; });
if (({ Value t260129 = get(n3_108967, NM(3989), SITE(169323)); less(t260129, Value((2.0 + (5.0 * num(get(self, NM(3977), SITE(169324)))))), 1); })) {
return undefined;
}
if (((((less(W9_108968, Value(0.5), 3) && (({ Value t260130 = get(self, NM(174), SITE(169325)); (num(t260130) - num(get(n3_108967, NM(3990), SITE(169326)))); }) > 55.0)) && !truthy(get(get(n3_108967, NM(2235), SITE(169327)), NM(1154), SITE(169328)))) && (({ Value t260131 = get(self, NM(617), SITE(169329)); (num(t260131) - num(get(get(self, NM(3014), SITE(169330)), NM(3987), SITE(169331)))); }) > 3.0)) && less(S44_108969, Value(1.0), 1))) {
{
(void)({ const double t260132 = 1.0; set(get(n3_108967, NM(2235), SITE(169332)), NM(1154), Value(t260132), SITE(169333)); t260132; });
(void)({ Value t260134 = get(self, NM(3014), SITE(169335)); ({ const Value t260133 = get(self, NM(617), SITE(169334)); set(t260134, NM(3987), t260133, SITE(169336)); t260133; }); });
({ const Value t260135 = n3_108967; const Value t260137 = get(t260135, NM(3989), SITE(169337)); const double t260138 = (num(t260137) + 1.0); set(t260135, NM(3989), Value(t260138), SITE(169338)); t260138; });
return ({ const Value t260139 = self; ({ const Value t260140[] = {Value(0.0), TX(14414), made(SHAPE(2561), {Value(0.3)})}; invoke(t260139, NM(1103), SITE(169339), t260140, uint32_t(3)); }); });
}
}
Value bag2_108971 = listed({TX(14407), TX(14407), TX(1179), TX(1179), TX(14421), TX(1399), TX(966), TX(1428)});
if (less(W9_108968, Value(0.3), 1)) {
(void)({ const Value t260141 = bag2_108971; ({ const Value t260142[] = {TX(1672), TX(14404), TX(1236)}; invoke(t260141, NM(2), SITE(169340), t260142, uint32_t(3)); }); });
}
if (less(W9_108968, Value(0.6), 1)) {
(void)({ const Value t260143 = bag2_108971; ({ const Value t260144[] = {TX(774), TX(14416), TX(1672)}; invoke(t260143, NM(2), SITE(169341), t260144, uint32_t(3)); }); });
}
({ const Value t260145 = n3_108967; const Value t260147 = get(t260145, NM(3989), SITE(169342)); const double t260148 = (num(t260147) + 1.0); set(t260145, NM(3989), Value(t260148), SITE(169343)); t260148; });
(void)({ const Value t260149 = self; ({ const Value t260150[] = {Value(0.0), element(bag2_108971, double(i32(({ Value t260152 = ({ const Value t260151 = self; invoke(t260151, NM(1383), SITE(169344), nullptr, uint32_t(0)); }); (num(t260152) * num(lengthOf(bag2_108971, SITE(169345)))); })) | i32(0.0))), made(SHAPE(2571), {Value(0.0), Value(true)})}; invoke(t260149, NM(1103), SITE(169346), t260150, uint32_t(3)); }); });
return undefined;
}
// function 159377
Value w18589(const Call& c) { (void)c;   const Value g_109162 = c.fn->held_()[0]; const Value s2_109161 = c.fn->held_()[1];   
{ try {
(void)({ const Value t260807 = g_109162; invoke(t260807, NM(3881), SITE(169992), nullptr, uint32_t(0)); });
(void)({ const Value t260808 = s2_109161; invoke(t260808, NM(3881), SITE(169993), nullptr, uint32_t(0)); });
}
 catch (Thrown& t260806) { (void)t260806; 
} }
return undefined;
}
// function 159502
Value w18627(const Call& c) { (void)c;     Value e_109230 = c[0]; 
return Value((({ double t261186 = ({ double t261183 = ({ Value t261180 = ({ const Value t261176 = e_109230; ({ const Value t261177[] = {TX(179), TX(265), TX(14430)}; invoke(t261176, NM(81), SITE(170235), t261177, uint32_t(3)); }); }); (num(t261180) * (truthy(({ const Value t261178 = e_109230; ({ const Value t261179[] = {TX(600)}; invoke(t261178, NM(81), SITE(170236), t261179, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t261183 * num(({ const Value t261181 = e_109230; ({ const Value t261182[] = {Value(6.0), Value(14.0)}; invoke(t261181, NM(651), SITE(170237), t261182, uint32_t(2)); }); }))); }); (t261186 * num(({ const Value t261184 = e_109230; ({ const Value t261185[] = {Value(55.0), Value(230.0)}; invoke(t261184, NM(678), SITE(170238), t261185, uint32_t(2)); }); }))); }) * 0.5));
}
// function 159525
Value w18649(const Call& c) { Globals& G = *now_; (void)c;     Value e_109252 = c[0]; 
return Value((({ double t261354 = ({ Value t261351 = ({ const Value t261348[] = {e_109252, TX(2106)}; call(G.at16_5322, undefined, t261348, uint32_t(2)); }); (num(t261351) * num(({ const Value t261349 = e_109252; ({ const Value t261350[] = {Value((-1.0)), Value(4.0)}; invoke(t261349, NM(651), SITE(170320), t261350, uint32_t(2)); }); }))); }); (t261354 * num(({ const Value t261352 = e_109252; ({ const Value t261353[] = {Value(100.0), Value(200.0)}; invoke(t261352, NM(678), SITE(170321), t261353, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159541
Value w18663(const Call& c) { Globals& G = *now_; (void)c;     Value e_109266 = c[0]; 
return Value((({ double t261450 = ({ Value t261447 = ({ const Value t261443[] = {e_109266, TX(14446), TX(14444)}; call(G.at16_5322, undefined, t261443, uint32_t(3)); }); (num(t261447) * num(({ Value t261446 = ({ Value t261445 = ({ Value t261444 = get(e_109266, NM(4061), SITE(170366)); add(t261444, get(e_109266, NM(426), SITE(170367))); }); add(t261445, Value((0.15 * num(get(e_109266, NM(576), SITE(170368)))))); }); add(t261446, Value((0.1 * num(get(e_109266, NM(607), SITE(170369)))))); }))); }); (t261450 * num(({ const Value t261448 = e_109266; ({ const Value t261449[] = {Value(40.0), Value(215.0)}; invoke(t261448, NM(678), SITE(170370), t261449, uint32_t(2)); }); }))); }) * 0.6));
}
// function 159609
Value w18725(const Call& c) { Globals& G = *now_; (void)c;     Value e_109328 = c[0]; 
return Value((({ Value t261859 = (equal(get(e_109328, NM(104), SITE(170564)), TX(49)) ? Value(({ Value t261850 = ({ const Value t261846 = e_109328; ({ const Value t261847[] = {TX(265), TX(179)}; invoke(t261846, NM(81), SITE(170558), t261847, uint32_t(2)); }); }); (num(t261850) * num(({ const Value t261848 = e_109328; ({ const Value t261849[] = {Value(140.0), Value(225.0)}; invoke(t261848, NM(678), SITE(170559), t261849, uint32_t(2)); }); }))); })) : (equal(get(e_109328, NM(104), SITE(170563)), TX(560)) ? Value(({ Value t261855 = ({ const Value t261851 = e_109328; ({ const Value t261852[] = {TX(3652)}; invoke(t261851, NM(81), SITE(170560), t261852, uint32_t(1)); }); }); (num(t261855) * num(({ const Value t261853 = e_109328; ({ const Value t261854[] = {Value(170.0), Value(280.0)}; invoke(t261853, NM(678), SITE(170561), t261854, uint32_t(2)); }); }))); })) : (equal(get(e_109328, NM(104), SITE(170562)), TX(493)) ? ({ const Value t261856[] = {e_109328, TX(14447), TX(14448), TX(14452)}; call(G.at16_5322, undefined, t261856, uint32_t(4)); }) : ({ const Value t261857[] = {e_109328, TX(1255), TX(2106), TX(12801), TX(2561)}; call(G.at16_5322, undefined, t261857, uint32_t(5)); })))); (num(t261859) * num(({ const Value t261858[] = {e_109328, Value(1.8), Value(4.0)}; call(G.airy_5327, undefined, t261858, uint32_t(3)); }))); }) * 0.7));
}
// function 159669
Value w18781(const Call& c) { Globals& G = *now_; (void)c;     Value e_109384 = c[0]; 
return Value(({ double t262280 = ({ double t262278 = ({ Value t262276 = ({ const Value t262273 = e_109384; ({ const Value t262274[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t262273, NM(678), SITE(170752), t262274, uint32_t(3)); }); }); (num(t262276) * num(({ Value t262275 = get(e_109384, NM(607), SITE(170753)); add(t262275, Value((0.5 * num(get(e_109384, NM(426), SITE(170754)))))); }))); }); (t262278 * num(({ const Value t262277[] = {get(e_109384, NM(490), SITE(170755)), Value(14.0), Value(18.0)}; call(G.up3_5320, undefined, t262277, uint32_t(3)); }))); }); (t262280 * num(({ const Value t262279[] = {e_109384, TX(11661), TX(11727), TX(1946)}; call(G.at16_5322, undefined, t262279, uint32_t(4)); }))); }));
}
// function 159776
Value w18831(const Call& c) { (void)c;     Value e_109442 = c[0]; 
return Value((({ double t262473 = ({ Value t262470 = ({ const Value t262466 = e_109442; ({ const Value t262467[] = {TX(2054), TX(14430)}; invoke(t262466, NM(81), SITE(170837), t262467, uint32_t(2)); }); }); (num(t262470) * num(({ const Value t262468 = e_109442; ({ const Value t262469[] = {Value((-2.0)), Value(3.0)}; invoke(t262468, NM(651), SITE(170838), t262469, uint32_t(2)); }); }))); }); (t262473 * num(({ const Value t262471 = e_109442; ({ const Value t262472[] = {Value(78.0), Value(265.0)}; invoke(t262471, NM(678), SITE(170839), t262472, uint32_t(2)); }); }))); }) * 0.7));
}
// function 159872
Value w18921(const Call& c) { (void)c;     Value e_109532 = c[0]; 
return Value(({ double t263092 = ({ Value t263089 = ({ const Value t263086 = e_109532; ({ const Value t263087[] = {TX(2054), TX(3652), TX(1966)}; invoke(t263086, NM(81), SITE(171179), t263087, uint32_t(3)); }); }); (num(t263089) * num(({ Value t263088 = get(e_109532, NM(607), SITE(171180)); add(t263088, Value((0.6 * num(get(e_109532, NM(426), SITE(171181)))))); }))); }); (t263092 * num(({ const Value t263090 = e_109532; ({ const Value t263091[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t263090, NM(678), SITE(171182), t263091, uint32_t(3)); }); }))); }));
}
// function 159897
Value w18949(const Call& c) { Globals& G = *now_; (void)c;     Value e_109560 = c[0]; 
return Value(({ double t263312 = ({ double t263309 = ({ Value t263307 = ({ const Value t263304 = e_109560; ({ const Value t263305[] = {Value(140.0), Value(300.0)}; invoke(t263304, NM(678), SITE(171296), t263305, uint32_t(2)); }); }); (num(t263307) * num(({ Value t263306 = get(e_109560, NM(607), SITE(171297)); add(t263306, Value((0.7 * num(get(e_109560, NM(426), SITE(171298)))))); }))); }); (t263309 * num(({ const Value t263308[] = {get(e_109560, NM(490), SITE(171299)), Value(12.0), Value(18.0)}; call(G.up4_5342, undefined, t263308, uint32_t(3)); }))); }); (t263312 * num(({ const Value t263310 = e_109560; ({ const Value t263311[] = {TX(14436), TX(492), TX(636), TX(26)}; invoke(t263310, NM(81), SITE(171300), t263311, uint32_t(4)); }); }))); }));
}
// stopMusic 161007
Value w19099(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t265347 = c[0]; if (t265347.undef()) t265347 = Value(0.3); Value s2_110083 = t265347; 
Value m3_110084 = get(self, NM(219), SITE(173152));
if (!truthy(m3_110084)) {
return undefined;
}
(void)({ const Value t265348 = null; set(self, NM(219), t265348, SITE(173153)); t265348; });
(void)({ const bool t265349 = true; set(m3_110084, NM(2359), Value(t265349), SITE(173154)); t265349; });
(void)({ Value t265351; t265351 = ({ const Value t265352 = self; const Value t265353 = get(t265352, NM(2088), SITE(173155)); if (t265353.none()) goto L265350; ({ const Value t265354[] = {made(SHAPE(2631), {get(self, NM(174), SITE(173156)), get(m3_110084, NM(152), SITE(173157))})}; call(t265353, t265352, t265354, uint32_t(1)); }); }); L265350: t265351; });
if (truthy(get(m3_110084, NM(870), SITE(173158)))) {
{ try {
Value a2_110085 = get(get(self, NM(2204), SITE(173159)), NM(4023), SITE(173160));
(void)({ const Value t265356 = get(get(m3_110084, NM(870), SITE(173161)), NM(870), SITE(173162)); ({ const Value t265357[] = {Value(0.0), a2_110085, Value((num(s2_110083) / 3.0))}; invoke(t265356, NM(4025), SITE(173163), t265357, uint32_t(3)); }); });
(void)({ const Value t265358 = get(m3_110084, NM(1061), SITE(173164)); ({ const Value t265359[] = {add(a2_110085, Value((num(s2_110083) * 1.6)))}; invoke(t265358, NM(1150), SITE(173165), t265359, uint32_t(1)); }); });
}
 catch (Thrown& t265355) { (void)t265355; 
} }
}
return undefined;
}
// G22 161847
Value f19183(Value v_110449, Value c2_110441) { 
Value g_110450 = ({ const Value t266593 = c2_110441; invoke(t266593, NM(4041), SITE(174391), nullptr, uint32_t(0)); });
(void)({ const Value t266594 = v_110449; set(get(g_110450, NM(870), SITE(174392)), NM(114), t266594, SITE(174393)); t266594; });
return g_110450;
}
// function 162156
Value w19248(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_110642 = c[0]; 
return Value((1.0 + (({ Value t267109 = get(get(self, NM(76), SITE(174777)), NM(110), SITE(174778)); (num(t267109) * num(get(c2_110642, NM(110), SITE(174779)))); }) * 2.5)));
}
// function 162285
Value w19291(const Call& c) { (void)c;     Value a2_110742 = c[0]; Value b_110743 = c[1]; 
return add(a2_110742, b_110743);
}
// function 162459
Value w19310(const Call& c) { (void)c;     Value q2_110798 = c[0]; 
return q2_110798;
}
// say6 162503
Value f19312(Value s3_110816) { 
return made(SHAPE(2668), {s3_110816});
}
// sweeps 162614
Value w19319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_110849 = c[0]; 
Value B14_110850 = get(get(self, NM(2201), SITE(175424)), NM(365), SITE(175425));
{ double i_110851 = 0.0;
for (; ({ double t267771 = i_110851; less(Value(t267771), lengthOf(B14_110850, SITE(175426)), 0); }); (void)(i_110851 = (i_110851 + 11.0))) {
if (((less(element(B14_110850, (i_110851 + 9.0)), Value(0.0), 1) && less(element(B14_110850, (i_110851 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t267772 = element(B14_110850, i_110851); (num(t267772) - num(get(m3_110849, NM(7), SITE(175427)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t267775 = i_110851; ({ const double t267774 = ({ double t267773 = (num(get(m3_110849, NM(7), SITE(175428))) - 0.5); (t267773 - (chance() * 0.16)); }); put(B14_110850, Value(t267775), Value(t267774)); t267774; }); });
(void)({ double t267777 = (i_110851 + 1.0); ({ const double t267776 = (0.02 + (chance() * 0.1)); put(B14_110850, Value(t267777), Value(t267776)); t267776; }); });
(void)({ const double t267778 = 3.0; put(B14_110850, Value((i_110851 + 9.0)), Value(t267778)); t267778; });
}
}
} }
return undefined;
}
// room 162665
Value w19330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_110892 = c[0]; Value w_110893 = c[1]; Value h4_110894 = c[2]; 
const Value t267857 = get(self, NM(296), SITE(175520)); needObject(t267857); Value k_110895 = get(t267857, NM(152), SITE(175521)); Value X_110896 = get(t267857, NM(477), SITE(175522)); Value g_110897 = get(get(self, NM(296), SITE(175523)), NM(8), SITE(175524)); Value A3_110898 = ({ Value t267858 = G.ART2_708; element(t267858, get(self, NM(495), SITE(175525))); }); bool plane2_110899 = equal(get(get(self, NM(2201), SITE(175526)), NM(83), SITE(175527)), TX(558)); Value W9_110900 = get(self, NM(158), SITE(175528)); Value B14_110901 = get(self, NM(481), SITE(175529)); double top3_110902 = Jmax(8.0, (num(h4_110894) * 0.055)); Value box11_110903 = Value(function(w19331, "box11", 5, {x_110892}, 2)); Value foot8_110904 = Value(function(w19332, "foot8", 3, {x_110892, k_110895}, 2));
Value G22_110905 = ({ const Value t267859 = x_110892; ({ const Value t267860[] = {Value(0.0), Value(top3_110902), Value(0.0), W9_110900}; invoke(t267859, NM(301), SITE(175530), t267860, uint32_t(4)); }); });
(void)({ const Value t267861 = G22_110905; ({ const Value t267862[] = {Value(0.0), TX(333)}; invoke(t267861, NM(45), SITE(175531), t267862, uint32_t(2)); }); });
(void)({ const Value t267863 = G22_110905; ({ const Value t267864[] = {Value(0.22), TX(14557)}; invoke(t267863, NM(45), SITE(175532), t267864, uint32_t(2)); }); });
(void)({ const Value t267865 = G22_110905; ({ const Value t267866[] = {Value(1.0), TX(14558)}; invoke(t267865, NM(45), SITE(175533), t267866, uint32_t(2)); }); });
(void)({ const Value t267867 = G22_110905; set(x_110892, NM(27), t267867, SITE(175534)); t267867; });
(void)({ const Value t267868 = x_110892; ({ const Value t267869[] = {Value(0.0), Value(0.0), w_110893, W9_110900}; invoke(t267868, NM(46), SITE(175535), t267869, uint32_t(4)); }); });
(void)({ const Value t267870 = TX(14559); set(x_110892, NM(27), t267870, SITE(175536)); t267870; });
double P15_110906 = (2.1 * num(k_110895));
{ double q3_110926 = Jmod(({ Value t267873 = ({ const Value t267872[] = {get(A3_110898, NM(394), SITE(175537))}; call(X_110896, undefined, t267872, uint32_t(1)); }); (num(t267873) - (0.9 * num(k_110895))); }), P15_110906);
for (; less(Value(q3_110926), w_110893, 0); (void)(q3_110926 = (q3_110926 + P15_110906))) {
(void)({ const Value t267874 = x_110892; ({ const Value t267875[] = {Value(q3_110926), Value(top3_110902), Value(1.0), Value((num(W9_110900) - top3_110902))}; invoke(t267874, NM(46), SITE(175538), t267875, uint32_t(4)); }); });
} }
(void)({ const Value t267876 = TX(14560); set(x_110892, NM(27), t267876, SITE(175539)); t267876; });
(void)({ const Value t267877 = x_110892; ({ const Value t267878[] = {Value(0.0), Value((num(W9_110900) - (2.1 * num(k_110895)))), w_110893, Value(1.0)}; invoke(t267877, NM(46), SITE(175540), t267878, uint32_t(4)); }); });
(void)({ const Value t267879 = TX(4222); set(x_110892, NM(27), t267879, SITE(175541)); t267879; });
(void)({ const Value t267880 = x_110892; ({ const Value t267881[] = {Value(0.0), Value((num(W9_110900) - (0.32 * num(k_110895)))), w_110893, Value((0.32 * num(k_110895)))}; invoke(t267880, NM(46), SITE(175542), t267881, uint32_t(4)); }); });
(void)({ const Value t267882 = G.RED21_5405; set(x_110892, NM(27), t267882, SITE(175543)); t267882; });
(void)({ const Value t267883 = x_110892; ({ const Value t267884[] = {Value(0.0), Value((num(W9_110900) - (0.34 * num(k_110895)))), w_110893, Value(Jmax(1.0, (0.025 * num(k_110895))))}; invoke(t267883, NM(46), SITE(175544), t267884, uint32_t(4)); }); });
(void)({ const Value t267885 = TX(14561); set(x_110892, NM(27), t267885, SITE(175545)); t267885; });
(void)({ const Value t267886 = x_110892; ({ const Value t267887[] = {Value(0.0), Value(0.0), w_110893, Value(top3_110902)}; invoke(t267886, NM(46), SITE(175546), t267887, uint32_t(4)); }); });
(void)({ const Value t267888 = TX(14562); set(x_110892, NM(27), t267888, SITE(175547)); t267888; });
(void)({ const Value t267889 = x_110892; ({ const Value t267890[] = {Value(0.0), Value((top3_110902 - 1.0)), w_110893, Value(1.0)}; invoke(t267889, NM(46), SITE(175548), t267890, uint32_t(4)); }); });
(void)(G22_110905 = ({ const Value t267891 = x_110892; ({ const Value t267892[] = {Value(0.0), W9_110900, Value(0.0), g_110897}; invoke(t267891, NM(301), SITE(175549), t267892, uint32_t(4)); }); }));
(void)({ const Value t267893 = G22_110905; ({ const Value t267894[] = {Value(0.0), TX(4202)}; invoke(t267893, NM(45), SITE(175550), t267894, uint32_t(2)); }); });
(void)({ const Value t267895 = G22_110905; ({ const Value t267896[] = {Value(1.0), TX(435)}; invoke(t267895, NM(45), SITE(175551), t267896, uint32_t(2)); }); });
(void)({ const Value t267897 = G22_110905; set(x_110892, NM(27), t267897, SITE(175552)); t267897; });
(void)({ const Value t267898 = x_110892; ({ const Value t267899[] = {Value(0.0), W9_110900, w_110893, Value((num(g_110897) - num(W9_110900)))}; invoke(t267898, NM(46), SITE(175553), t267899, uint32_t(4)); }); });
for (Walk t267900(listed({Value(0.17), Value(0.5), Value(0.83)})); t267900.next();) { Value f3_110927 = t267900.now();
{
double L5_110928 = (num(w_110893) * num(f3_110927)); double l_110929 = Jmin(130.0, (num(w_110893) * 0.2));
(void)({ double t267901 = (num(h4_110894) * 0.3); f2028(x_110892, Value(L5_110928), Value((top3_110902 + 4.0)), Value((l_110929 * 0.95)), Value(t267901), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t267902 = (num(h4_110894) * 0.28); f2028(x_110892, Value(L5_110928), W9_110900, Value((l_110929 * 0.8)), Value(t267902), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t267903 = TX(14563); set(x_110892, NM(27), t267903, SITE(175554)); t267903; });
(void)({ const Value t267904 = x_110892; ({ const Value t267905[] = {Value((L5_110928 - (l_110929 / 2.0))), Value((top3_110902 - 3.0)), Value(l_110929), Value(3.0)}; invoke(t267904, NM(46), SITE(175555), t267905, uint32_t(4)); }); });
(void)({ const Value t267906 = TX(4852); set(x_110892, NM(27), t267906, SITE(175556)); t267906; });
(void)({ const Value t267907 = x_110892; ({ const Value t267908[] = {Value((L5_110928 - (l_110929 * 0.45))), add(W9_110900, Value(((num(g_110897) - num(W9_110900)) * 0.45))), Value((l_110929 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_110895))))}; invoke(t267907, NM(46), SITE(175557), t267908, uint32_t(4)); }); });
}
}
Box* q2_110907 = box(Value((0.16 * num(k_110895))));
bool door5_110908 = ((num(get(self, NM(2241), SITE(175558))) * 0.47) > 1.5);
if (door5_110908) {
{
(void)({ Value t267909 = q2_110907->v; double t267910 = (num(W9_110900) - (2.15 * num(k_110895))); double t267911 = (1.05 * num(k_110895)); f19331(t267909, Value(t267910), Value(t267911), Value((2.15 * num(k_110895))), TX(14564), TX(14565), Value(1.4), undefined, x_110892); });
(void)({ const Value t267912 = TX(14044); set(x_110892, NM(289), t267912, SITE(175559)); t267912; });
(void)({ const double t267913 = (0.1 * num(k_110895)); set(x_110892, NM(290), Value(t267913), SITE(175560)); t267913; });
(void)({ const Value t267914 = x_110892; invoke(t267914, NM(119), SITE(175561), nullptr, uint32_t(0)); });
(void)({ const Value t267915 = x_110892; ({ const Value t267916[] = {({ Value t267917 = q2_110907->v; add(t267917, Value((0.22 * num(k_110895)))); }), Value((num(W9_110900) - (1.95 * num(k_110895))))}; invoke(t267915, NM(326), SITE(175562), t267916, uint32_t(2)); }); });
(void)({ const Value t267918 = x_110892; ({ const Value t267919[] = {({ Value t267920 = q2_110907->v; add(t267920, Value((0.62 * num(k_110895)))); }), Value((num(W9_110900) - (0.3 * num(k_110895))))}; invoke(t267918, NM(276), SITE(175563), t267919, uint32_t(2)); }); });
(void)({ const Value t267921 = x_110892; invoke(t267921, NM(291), SITE(175564), nullptr, uint32_t(0)); });
(void)({ Value t267923 = ({ Value t267922 = q2_110907->v; add(t267922, Value((0.9 * num(k_110895)))); }); double t267924 = (num(W9_110900) - (1.15 * num(k_110895))); double t267925 = (0.05 * num(k_110895)); double t267926 = (0.34 * num(k_110895)); f19331(t267923, Value(t267924), Value(t267925), Value(t267926), G.DARK16_5404, null, undefined, undefined, x_110892); });
(void)(q2_110907->v = ({ Value t267927 = q2_110907->v; add(t267927, Value((1.35 * num(k_110895)))); }));
}
}
{
double cw_110930 = (0.98 * num(k_110895)); double ch2_110931 = (1.5 * num(k_110895)); double y_110932 = ({ double t267928 = (num(B14_110901) - ch2_110931); (t267928 - (0.1 * num(k_110895))); });
(void)f19332(add(q2_110907->v, Value((cw_110930 / 2.0))), B14_110901, Value((cw_110930 * 0.62)), undefined, x_110892, k_110895);
(void)(G22_110905 = ({ const Value t267929 = x_110892; ({ const Value t267930[] = {q2_110907->v, Value(0.0), add(q2_110907->v, Value(cw_110930)), Value(0.0)}; invoke(t267929, NM(301), SITE(175565), t267930, uint32_t(4)); }); }));
(void)({ const Value t267931 = G22_110905; ({ const Value t267932[] = {Value(0.0), TX(12226)}; invoke(t267931, NM(45), SITE(175566), t267932, uint32_t(2)); }); });
(void)({ const Value t267933 = G22_110905; ({ const Value t267934[] = {Value(0.35), TX(4204)}; invoke(t267933, NM(45), SITE(175567), t267934, uint32_t(2)); }); });
(void)({ const Value t267935 = G22_110905; ({ const Value t267936[] = {Value(1.0), TX(12226)}; invoke(t267935, NM(45), SITE(175568), t267936, uint32_t(2)); }); });
(void)({ Value t267937 = q2_110907->v; Value t267938 = G22_110905; f19331(t267937, Value(y_110932), Value(cw_110930), Value(ch2_110931), t267938, G.INK8_5400, Value(1.1), Value(2.0), x_110892); });
double Y_110933 = (y_110932 + (0.07 * num(k_110895)));
for (Walk t267939(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t267939.next();) { Value d_110935 = t267939.now();
{
(void)({ Value t267941 = ({ Value t267940 = q2_110907->v; add(t267940, Value((0.06 * num(k_110895)))); }); double t267942 = Y_110933; double t267943 = (cw_110930 - (0.12 * num(k_110895))); f19331(t267941, Value(t267942), Value(t267943), Value(((num(d_110935) * num(k_110895)) - 1.0)), TX(14566), TX(14567), Value(0.7), Value(0.8), x_110892); });
(void)({ const Value t267944 = TX(4067); set(x_110892, NM(27), t267944, SITE(175569)); t267944; });
(void)({ const Value t267945 = x_110892; ({ const Value t267946[] = {({ Value t267947 = q2_110907->v; add(t267947, Value((0.27 * num(k_110895)))); }), Value(({ double t267948 = Y_110933; (t267948 + Jmax(1.0, (0.025 * num(k_110895)))); })), Value((cw_110930 - (0.54 * num(k_110895)))), Value(Jmax(1.0, (0.03 * num(k_110895))))}; invoke(t267945, NM(46), SITE(175570), t267946, uint32_t(4)); }); });
(void)(Y_110933 = ({ double t267950 = Y_110933; (t267950 + ({ double t267949 = (num(d_110935) * num(k_110895)); (t267949 + (0.02 * num(k_110895))); })); }));
}
}
(void)({ const Value t267951 = G.INK8_5400; set(x_110892, NM(27), t267951, SITE(175571)); t267951; });
for (Walk t267952(listed({Value(0.14), Value(0.84)})); t267952.next();) { Value e_110936 = t267952.now();
{
(void)({ const Value t267953 = x_110892; invoke(t267953, NM(119), SITE(175572), nullptr, uint32_t(0)); });
(void)({ const Value t267954 = x_110892; ({ const Value t267955[] = {({ Value t267956 = q2_110907->v; add(t267956, Value((num(e_110936) * num(k_110895)))); }), Value((num(B14_110901) - (0.05 * num(k_110895)))), Value((0.055 * num(k_110895))), Value(0.0), Value(G.TAU66_5398)}; invoke(t267954, NM(275), SITE(175573), t267955, uint32_t(5)); }); });
(void)({ const Value t267957 = x_110892; invoke(t267957, NM(204), SITE(175574), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t267958 = listed({q2_110907->v, Value(y_110932), Value(cw_110930)}); set(self, NM(254), t267958, SITE(175575)); t267958; });
(void)({ Value t267962 = get(self, NM(2201), SITE(175577)); ({ const double t267961 = (({ Value t267960 = ({ Value t267959 = add(q2_110907->v, Value(cw_110930)); add(t267959, Value((0.12 * num(k_110895)))); }); (num(t267960) - num(get(self, NM(331), SITE(175576)))); }) / num(k_110895)); set(t267962, NM(3446), Value(t267961), SITE(175578)); t267961; }); });
(void)({ const Value t267965 = listed({add(q2_110907->v, Value((cw_110930 / 2.0))), Value(({ double t267963 = (top3_110902 + (0.3 * num(k_110895))); Jmax(t267963, (y_110932 - (0.62 * num(k_110895)))); })), Value((({ double t267964 = (y_110932 - (0.62 * num(k_110895))); (t267964 > (top3_110902 + (0.27 * num(k_110895)))); }) ? (0.2 * num(k_110895)) : 0.0))}); set(self, NM(2290), t267965, SITE(175579)); t267965; });

(void)({ Value t267967 = ({ Value t267966 = q2_110907->v; add(t267966, Value((0.05 * num(k_110895)))); }); double t267968 = (y_110932 - (0.34 * num(k_110895))); double t267969 = (0.29 * num(k_110895)); double t267970 = (0.34 * num(k_110895)); f19331(t267967, Value(t267968), Value(t267969), Value(t267970), TX(4216), G.INK8_5400, Value(0.8), Value(1.5), x_110892); });
(void)({ const Value t267971 = G.DARK16_5404; set(x_110892, NM(27), t267971, SITE(175580)); t267971; });
(void)({ const Value t267972 = x_110892; ({ const Value t267973[] = {({ Value t267974 = q2_110907->v; add(t267974, Value((0.09 * num(k_110895)))); }), Value((y_110932 - (0.3 * num(k_110895)))), Value((0.21 * num(k_110895))), Value((0.07 * num(k_110895)))}; invoke(t267972, NM(46), SITE(175581), t267973, uint32_t(4)); }); });
(void)({ const Value t267975 = x_110892; ({ const Value t267976[] = {({ Value t267977 = q2_110907->v; add(t267977, Value((0.1 * num(k_110895)))); }), Value((y_110932 - (0.17 * num(k_110895)))), Value((0.19 * num(k_110895))), Value((0.13 * num(k_110895)))}; invoke(t267975, NM(46), SITE(175582), t267976, uint32_t(4)); }); });
(void)f19333(0.155, TX(2780), box11_110903, q2_110907, k_110895, y_110932, x_110892);
(void)f19333(0.385, TX(2780), box11_110903, q2_110907, k_110895, y_110932, x_110892);
(void)f19333(0.48, TX(2780), box11_110903, q2_110907, k_110895, y_110932, x_110892);
(void)f19333(0.585, G.RED21_5405, box11_110903, q2_110907, k_110895, y_110932, x_110892);
{
double a2_110939 = num(({ Value t267978 = q2_110907->v; add(t267978, Value((0.69 * num(k_110895)))); })); double b_110940 = (y_110932 - (0.17 * num(k_110895))); double c2_110941 = (0.27 * num(k_110895)); double d_110942 = (0.17 * num(k_110895));
(void)({ const Value t267979 = G.INK8_5400; set(x_110892, NM(289), t267979, SITE(175583)); t267979; });
(void)({ const double t267980 = Jmax(0.9, (0.02 * num(k_110895))); set(x_110892, NM(290), Value(t267980), SITE(175584)); t267980; });
(void)({ const Value t267981 = x_110892; invoke(t267981, NM(119), SITE(175585), nullptr, uint32_t(0)); });
(void)({ const Value t267982 = x_110892; ({ const Value t267983[] = {Value((a2_110939 + (0.04 * num(k_110895)))), Value(b_110940)}; invoke(t267982, NM(326), SITE(175586), t267983, uint32_t(2)); }); });
(void)({ const Value t267984 = x_110892; ({ const Value t267985[] = {Value((a2_110939 + (0.04 * num(k_110895)))), Value((b_110940 - (0.045 * num(k_110895))))}; invoke(t267984, NM(276), SITE(175587), t267985, uint32_t(2)); }); });
(void)({ const Value t267986 = x_110892; ({ const Value t267987[] = {Value(((a2_110939 + c2_110941) - (0.04 * num(k_110895)))), Value((b_110940 - (0.045 * num(k_110895))))}; invoke(t267986, NM(276), SITE(175588), t267987, uint32_t(2)); }); });
(void)({ const Value t267988 = x_110892; ({ const Value t267989[] = {Value(((a2_110939 + c2_110941) - (0.04 * num(k_110895)))), Value(b_110940)}; invoke(t267988, NM(276), SITE(175589), t267989, uint32_t(2)); }); });
(void)({ const Value t267990 = x_110892; invoke(t267990, NM(291), SITE(175590), nullptr, uint32_t(0)); });
(void)({ const double t267991 = Jmax(0.6, (0.008 * num(k_110895))); set(x_110892, NM(290), Value(t267991), SITE(175591)); t267991; });
(void)({ const Value t267992 = TX(12152); set(x_110892, NM(289), t267992, SITE(175592)); t267992; });
(void)({ const Value t267993 = x_110892; invoke(t267993, NM(119), SITE(175593), nullptr, uint32_t(0)); });
(void)({ const Value t267994 = x_110892; ({ const Value t267995[] = {Value(((a2_110939 + c2_110941) - (0.02 * num(k_110895)))), Value(b_110940)}; invoke(t267994, NM(326), SITE(175594), t267995, uint32_t(2)); }); });
(void)({ const Value t267996 = x_110892; ({ const Value t267997[] = {Value(((a2_110939 + c2_110941) + (0.1 * num(k_110895)))), Value((b_110940 - (0.34 * num(k_110895))))}; invoke(t267996, NM(276), SITE(175595), t267997, uint32_t(2)); }); });
(void)({ const Value t267998 = x_110892; invoke(t267998, NM(291), SITE(175596), nullptr, uint32_t(0)); });
(void)f19331(Value(a2_110939), Value(b_110940), Value(c2_110941), Value(d_110942), TX(14568), G.INK8_5400, Value(0.8), Value(1.5), x_110892);
(void)({ const Value t267999 = TX(14569); set(x_110892, NM(27), t267999, SITE(175597)); t267999; });
(void)({ const Value t268000 = x_110892; invoke(t268000, NM(119), SITE(175598), nullptr, uint32_t(0)); });
(void)({ const Value t268001 = x_110892; ({ const Value t268002[] = {Value((a2_110939 + (d_110942 * 0.5))), Value((b_110940 + (d_110942 * 0.52))), Value((d_110942 * 0.37)), Value(0.0), Value(G.TAU66_5398)}; invoke(t268001, NM(275), SITE(175599), t268002, uint32_t(5)); }); });
(void)({ const Value t268003 = x_110892; invoke(t268003, NM(204), SITE(175600), nullptr, uint32_t(0)); });
if (less(k_110895, Value(34.0), 1)) {
{
(void)({ const Value t268004 = TX(421); set(x_110892, NM(289), t268004, SITE(175601)); t268004; });
(void)({ const double t268005 = 0.5; set(x_110892, NM(290), Value(t268005), SITE(175602)); t268005; });
for (Walk t268006(listed({Value(0.14), Value(0.26)})); t268006.next();) { Value r4_110943 = t268006.now();
{
(void)({ const Value t268007 = x_110892; invoke(t268007, NM(119), SITE(175603), nullptr, uint32_t(0)); });
(void)({ const Value t268008 = x_110892; ({ const Value t268009[] = {Value((a2_110939 + (d_110942 * 0.5))), Value((b_110940 + (d_110942 * 0.52))), Value((d_110942 * num(r4_110943))), Value(0.0), Value(G.TAU66_5398)}; invoke(t268008, NM(275), SITE(175604), t268009, uint32_t(5)); }); });
(void)({ const Value t268010 = x_110892; invoke(t268010, NM(291), SITE(175605), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t268011 = TX(4979); set(x_110892, NM(27), t268011, SITE(175606)); t268011; });
(void)({ const Value t268012 = x_110892; ({ const Value t268013[] = {Value((a2_110939 + (d_110942 * 0.98))), Value((b_110940 + (d_110942 * 0.2))), Value((c2_110941 - (d_110942 * 1.1))), Value((d_110942 * 0.24))}; invoke(t268012, NM(46), SITE(175607), t268013, uint32_t(4)); }); });
(void)({ const Value t268014 = G.RED21_5405; set(x_110892, NM(27), t268014, SITE(175608)); t268014; });
(void)({ const Value t268015 = x_110892; ({ const Value t268016[] = {Value((a2_110939 + (d_110942 * 1.2))), Value((b_110940 + (d_110942 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_110895)))), Value((d_110942 * 0.24))}; invoke(t268015, NM(46), SITE(175609), t268016, uint32_t(4)); }); });
(void)({ const Value t268017 = TX(12152); set(x_110892, NM(27), t268017, SITE(175610)); t268017; });
for (Walk t268018(listed({Value(1.1), Value(1.42)})); t268018.next();) { Value e_110944 = t268018.now();
{
(void)({ const Value t268019 = x_110892; invoke(t268019, NM(119), SITE(175611), nullptr, uint32_t(0)); });
(void)({ const Value t268020 = x_110892; ({ const Value t268021[] = {Value((a2_110939 + (d_110942 * num(e_110944)))), Value((b_110940 + (d_110942 * 0.7))), Value((d_110942 * 0.1)), Value(0.0), Value(G.TAU66_5398)}; invoke(t268020, NM(275), SITE(175612), t268021, uint32_t(5)); }); });
(void)({ const Value t268022 = x_110892; invoke(t268022, NM(204), SITE(175613), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_110945 = (num(w_110893) - (0.1 * num(k_110895))); double s3_110946 = (0.34 * num(k_110895)); double y_110947 = (num(W9_110900) - (1.98 * num(k_110895))); const Value t268023 = listOf(get(self, NM(621), SITE(175614))); Value wx_110948 = element(t268023, 0.0); Value wy_110949 = element(t268023, 1.0); Value ww_110950 = element(t268023, 2.0); Value wh_110951 = element(t268023, 3.0); double r4_110952 = ({ Value t268026 = ({ Value t268025 = ({ const Value t268024[] = {get(A3_110898, NM(166), SITE(175615))}; call(X_110896, undefined, t268024, uint32_t(1)); }); add(t268025, Value((1.52 * num(k_110895)))); }); Jmax(num(t268026), num((less(Value(y_110947), add(add(wy_110949, wh_110951), Value(4.0)), 0) ? add(add(wx_110948, ww_110950), Value(8.0)) : Value(0.0)))); });
if (((r4_110952 + s3_110946) < e_110945)) {
{
(void)f19331(Value(r4_110952), Value(y_110947), Value(s3_110946), Value(s3_110946), TX(14570), G.INK8_5400, Value(0.7), Value((s3_110946 / 2.0)), x_110892);
(void)({ const Value t268027 = TX(200); set(x_110892, NM(289), t268027, SITE(175616)); t268027; });
(void)({ const double t268028 = Jmax(1.0, (0.035 * num(k_110895))); set(x_110892, NM(290), Value(t268028), SITE(175617)); t268028; });
(void)({ const Value t268029 = x_110892; invoke(t268029, NM(119), SITE(175618), nullptr, uint32_t(0)); });
(void)({ const Value t268030 = x_110892; ({ const Value t268031[] = {Value((r4_110952 + (s3_110946 / 2.0))), Value((y_110947 + (s3_110946 * 0.5))), Value((s3_110946 * 0.22)), Value(M_PI), Value(G.TAU66_5398)}; invoke(t268030, NM(275), SITE(175619), t268031, uint32_t(5)); }); });
(void)({ const Value t268032 = x_110892; invoke(t268032, NM(291), SITE(175620), nullptr, uint32_t(0)); });
(void)({ const Value t268033 = TX(200); set(x_110892, NM(27), t268033, SITE(175621)); t268033; });
for (Walk t268034(listed({Value((-1.0)), Value(1.0)})); t268034.next();) { Value d_110955 = t268034.now();
{
(void)({ const Value t268035 = x_110892; invoke(t268035, NM(119), SITE(175622), nullptr, uint32_t(0)); });
(void)({ const Value t268036 = x_110892; ({ const Value t268037[] = {Value(((r4_110952 + (s3_110946 / 2.0)) + ((num(d_110955) * s3_110946) * 0.22))), Value((y_110947 + (s3_110946 * 0.56))), Value((s3_110946 * 0.08)), Value((s3_110946 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU66_5398)}; invoke(t268036, NM(324), SITE(175623), t268037, uint32_t(7)); }); });
(void)({ const Value t268038 = x_110892; invoke(t268038, NM(204), SITE(175624), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_110956 = ({ Value t268040 = ({ const Value t268039[] = {get(A3_110898, NM(166), SITE(175625))}; call(X_110896, undefined, t268039, uint32_t(1)); }); add(t268040, Value((2.86 * num(k_110895)))); });
if ((less(add(a2_110956, Value((0.15 * num(k_110895)))), w_110893, 0) && !truthy(get(self, NM(2037), SITE(175626))))) {
{
(void)({ double t268041 = (num(W9_110900) - (1.2 * num(k_110895))); double t268042 = (0.155 * num(k_110895)); double t268043 = (0.5 * num(k_110895)); f19331(a2_110956, Value(t268041), Value(t268042), Value(t268043), TX(824), G.INK8_5400, Value(0.8), Value(2.5), x_110892); });
(void)({ Value t268044 = add(a2_110956, Value((0.048 * num(k_110895)))); double t268045 = (num(W9_110900) - (1.28 * num(k_110895))); double t268046 = (0.06 * num(k_110895)); double t268047 = (0.09 * num(k_110895)); f19331(t268044, Value(t268045), Value(t268046), Value(t268047), G.DARK16_5404, null, undefined, undefined, x_110892); });
(void)({ const Value t268048 = TX(2780); set(x_110892, NM(27), t268048, SITE(175627)); t268048; });
(void)({ const Value t268049 = x_110892; ({ const Value t268050[] = {add(a2_110956, Value((0.032 * num(k_110895)))), Value((num(W9_110900) - (1.0 * num(k_110895)))), Value((0.09 * num(k_110895))), Value((0.1 * num(k_110895)))}; invoke(t268049, NM(46), SITE(175628), t268050, uint32_t(4)); }); });
}
}
}
bool stand9_110953 = ((num(get(self, NM(2241), SITE(175629))) * 0.53) > 1.9);
double pw_110954 = ({ double t268053 = (1.5 * num(k_110895)); Jmin(t268053, ({ double t268052 = (e_110945 - num(({ const Value t268051[] = {get(A3_110898, NM(166), SITE(175630))}; call(X_110896, undefined, t268051, uint32_t(1)); }))); (t268052 - (3.2 * num(k_110895))); })); });
if (({ double t268054 = pw_110954; (t268054 > (1.05 * num(k_110895))); })) {
{
if (stand9_110953) {
(void)(pw_110954 = ({ double t268055 = pw_110954; Jmin(t268055, ((((num(B14_110901) - (1.28 * num(k_110895))) - top3_110902) - 5.0) / 0.56)); }));
}
double px3_110957 = ({ double t268056 = (e_110945 - pw_110954); (t268056 - (0.02 * num(k_110895))); }); double ph_110958 = (pw_110954 * 0.56); double py2_110959 = Jmax((top3_110902 + 5.0), ((num(W9_110900) - (2.62 * num(k_110895))) - (ph_110958 * 0.3)));
(void)({ double t268057 = pw_110954; f19331(Value(px3_110957), Value(py2_110959), Value(t268057), Value(ph_110958), TX(441), G.INK8_5400, Value(1.3), Value(0.5), x_110892); });
(void)({ double t268059 = ({ double t268058 = (px3_110957 + (pw_110954 * 0.5)); (t268058 - ((1.14 * pw_110954) * 0.185)); }); double t268060 = (pw_110954 * 0.185); f301(x_110892, Value(27.0), Value(t268059), Value((py2_110959 + (ph_110958 * 0.7))), Value(t268060), made(SHAPE(996), {TX(403), TX(1888)})); });
if ((pw_110954 > 58.0)) {
{
(void)({ const Value t268061 = TX(14571); set(x_110892, NM(27), t268061, SITE(175631)); t268061; });
(void)({ const Value t268063 = ({ const Value t268062[] = {Value(Jmax(7.0, (pw_110954 * 0.07))), Value(500.0)}; call(G.F_31, undefined, t268062, uint32_t(2)); }); set(x_110892, NM(26), t268063, SITE(175632)); t268063; });
(void)({ const Value t268064 = TX(11); set(x_110892, NM(31), t268064, SITE(175633)); t268064; });
(void)({ const Value t268065 = x_110892; ({ const Value t268066[] = {TX(14572), Value((px3_110957 + (pw_110954 / 2.0))), Value((py2_110959 + (ph_110958 * 0.92)))}; invoke(t268065, NM(33), SITE(175634), t268066, uint32_t(3)); }); });
}
}
}
}
if (stand9_110953) {
(void)({ const Value t268067 = self; ({ const Value t268068[] = {x_110892, Value((num(w_110893) - (0.95 * num(k_110895)))), B14_110901, k_110895, box11_110903, foot8_110904}; invoke(t268067, NM(875), SITE(175635), t268068, uint32_t(6)); }); });
}
}
(void)(G22_110905 = ({ const Value t268069 = x_110892; ({ const Value t268070[] = {Value(0.0), g_110897, Value(0.0), h4_110894}; invoke(t268069, NM(301), SITE(175636), t268070, uint32_t(4)); }); }));
(void)({ const Value t268071 = G22_110905; ({ const Value t268072[] = {Value(0.0), TX(6181)}; invoke(t268071, NM(45), SITE(175637), t268072, uint32_t(2)); }); });
(void)({ const Value t268073 = G22_110905; ({ const Value t268074[] = {Value(1.0), TX(2682)}; invoke(t268073, NM(45), SITE(175638), t268074, uint32_t(2)); }); });
(void)({ const Value t268075 = G22_110905; set(x_110892, NM(27), t268075, SITE(175639)); t268075; });
(void)({ const Value t268076 = x_110892; ({ const Value t268077[] = {Value(0.0), g_110897, w_110893, Value((num(h4_110894) - num(g_110897)))}; invoke(t268076, NM(46), SITE(175640), t268077, uint32_t(4)); }); });
Box* s2_110909 = box(Value(7.0));

{ double n3_110960 = double(i32(((num(w_110893) * (num(h4_110894) - num(g_110897))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t268079 = n3_110960; n3_110960 = (t268079 - 1.0); t268079; })); ) {
{
(void)({ const Value t268080 = ((f19334(s2_110909) < 0.5) ? TX(14573) : TX(945)); set(x_110892, NM(27), t268080, SITE(175641)); t268080; });
double r4_110961 = (0.5 + (f19334(s2_110909) * 1.1));
(void)({ const Value t268081 = x_110892; ({ const Value t268082[] = {Value((f19334(s2_110909) * num(w_110893))), ({ Value t268084 = add(g_110897, Value(3.0)); add(t268084, Value(({ double t268083 = f19334(s2_110909); (t268083 * (num(h4_110894) - num(g_110897))); }))); }), Value((r4_110961 * 1.6)), Value(r4_110961)}; invoke(t268081, NM(46), SITE(175642), t268082, uint32_t(4)); }); });
}
} }
(void)({ const Value t268085 = TX(4611); set(x_110892, NM(27), t268085, SITE(175643)); t268085; });
(void)({ const Value t268086 = x_110892; ({ const Value t268087[] = {Value(0.0), g_110897, w_110893, Value(1.2)}; invoke(t268086, NM(46), SITE(175644), t268087, uint32_t(4)); }); });
(void)({ const Value t268088 = TX(14054); set(x_110892, NM(27), t268088, SITE(175645)); t268088; });
(void)({ const Value t268089 = x_110892; ({ const Value t268090[] = {Value(0.0), add(g_110897, Value(1.2)), w_110893, Value(Jmax(1.0, (0.035 * num(k_110895))))}; invoke(t268089, NM(46), SITE(175646), t268090, uint32_t(4)); }); });
if (plane2_110899) {
return undefined;
}
double D11_110911 = (num(h4_110894) - num(g_110897)); Value rolls_110912 = get(self, NM(1177), SITE(175647)); Value ends4_110913 = Value(array());
for (Walk t268091(rolls_110912); t268091.next();) { Value a2_110962 = t268091.now();
{
Value c2_110963 = ({ const Value t268092[] = {get(a2_110962, NM(7), SITE(175648))}; call(X_110896, undefined, t268092, uint32_t(1)); }); double l_110964 = (num(c2_110963) - (0.92 * num(k_110895))); Value r4_110965 = add(c2_110963, Value((0.92 * num(k_110895))));
if (truthy(({ const Value t268096 = lengthOf(ends4_110913, SITE(175649)); !truthy(t268096) ? t268096 : Value(less(Value(l_110964), ({ Value t268095 = element(({ const Value t268093 = ends4_110913; ({ const Value t268094[] = {Value((-1.0))}; invoke(t268093, NM(81), SITE(175650), t268094, uint32_t(1)); }); }), 1.0); add(t268095, Value((0.2 * num(k_110895)))); }), 0)); }))) {
(void)({ const Value t268099 = r4_110965; put(({ const Value t268097 = ends4_110913; ({ const Value t268098[] = {Value((-1.0))}; invoke(t268097, NM(81), SITE(175651), t268098, uint32_t(1)); }); }), Value(1.0), t268099); t268099; });
} else {
(void)({ const Value t268100 = ends4_110913; ({ const Value t268101[] = {listed({Value(l_110964), r4_110965})}; invoke(t268100, NM(2), SITE(175652), t268101, uint32_t(1)); }); });
}
}
}
for (Walk t268102(ends4_110913); t268102.next();) { const Value t268103 = listOf(t268102.now()); Value l_110966 = element(t268103, 0.0); Value r4_110967 = element(t268103, 1.0);
{
(void)(G22_110905 = ({ const Value t268104 = x_110892; ({ const Value t268105[] = {Value(0.0), g_110897, Value(0.0), h4_110894}; invoke(t268104, NM(301), SITE(175653), t268105, uint32_t(4)); }); }));
(void)({ const Value t268106 = G22_110905; ({ const Value t268107[] = {Value(0.0), TX(14574)}; invoke(t268106, NM(45), SITE(175654), t268107, uint32_t(2)); }); });
(void)({ const Value t268108 = G22_110905; ({ const Value t268109[] = {Value(1.0), TX(14575)}; invoke(t268108, NM(45), SITE(175655), t268109, uint32_t(2)); }); });
(void)({ const Value t268110 = G22_110905; set(x_110892, NM(27), t268110, SITE(175656)); t268110; });
(void)({ const Value t268111 = x_110892; ({ const Value t268112[] = {l_110966, g_110897, Value((num(r4_110967) - num(l_110966))), Value((D11_110911 - (0.05 * num(k_110895))))}; invoke(t268111, NM(46), SITE(175657), t268112, uint32_t(4)); }); });
(void)({ const Value t268113 = TX(4198); set(x_110892, NM(289), t268113, SITE(175658)); t268113; });
(void)({ const double t268114 = 1.0; set(x_110892, NM(290), Value(t268114), SITE(175659)); t268114; });
(void)({ const Value t268115 = x_110892; ({ const Value t268116[] = {add(l_110966, Value(0.5)), add(g_110897, Value(0.5)), Value(((num(r4_110967) - num(l_110966)) - 1.0)), Value(((D11_110911 - (0.05 * num(k_110895))) - 1.0))}; invoke(t268115, NM(637), SITE(175660), t268116, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(2201), SITE(175661)), NM(2008), SITE(175662)), Value(2.0)) && less(lengthOf(rolls_110912, SITE(175663)), Value(1.0), 1))) {
{
Value a2_110968 = ({ const Value t268117[] = {get(element(rolls_110912, 0.0), NM(7), SITE(175664))}; call(X_110896, undefined, t268117, uint32_t(1)); }); Value b_110969 = ({ const Value t268118[] = {get(({ const Value t268119 = rolls_110912; ({ const Value t268120[] = {Value((-1.0))}; invoke(t268119, NM(81), SITE(175665), t268120, uint32_t(1)); }); }), NM(7), SITE(175666))}; call(X_110896, undefined, t268118, uint32_t(1)); }); Value y_110970 = add(g_110897, Value((G.DRUM_5399 * num(k_110895))));
(void)({ const Value t268121 = TX(14576); set(x_110892, NM(27), t268121, SITE(175667)); t268121; });
(void)({ const Value t268122 = x_110892; ({ const Value t268123[] = {a2_110968, Value((num(y_110970) - (0.09 * num(k_110895)))), Value((num(b_110969) - num(a2_110968))), Value((0.18 * num(k_110895)))}; invoke(t268122, NM(46), SITE(175668), t268123, uint32_t(4)); }); });
(void)({ double t268124 = (num(y_110970) - (0.035 * num(k_110895))); double t268125 = (num(b_110969) - num(a2_110968)); double t268126 = (0.07 * num(k_110895)); Value t268127 = G.STEEL12_5403; f19331(a2_110968, Value(t268124), Value(t268125), Value(t268126), t268127, G.INK8_5400, Value(0.7), Value(0.0), x_110892); });
}
}
for (Walk t268128(rolls_110912); t268128.next();) { Value a2_110971 = t268128.now();
{
Value c2_110972 = ({ const Value t268129[] = {get(a2_110971, NM(7), SITE(175669))}; call(X_110896, undefined, t268129, uint32_t(1)); }); Value y_110973 = add(g_110897, Value((G.DRUM_5399 * num(k_110895))));
(void)({ const Value t268130 = TX(14577); set(x_110892, NM(27), t268130, SITE(175670)); t268130; });
(void)({ const Value t268131 = G.INK8_5400; set(x_110892, NM(289), t268131, SITE(175671)); t268131; });
(void)({ const double t268132 = 0.8; set(x_110892, NM(290), Value(t268132), SITE(175672)); t268132; });
(void)({ const Value t268133 = x_110892; invoke(t268133, NM(119), SITE(175673), nullptr, uint32_t(0)); });
(void)({ const Value t268134 = x_110892; ({ const Value t268135[] = {Value((num(c2_110972) - (0.1 * num(k_110895)))), y_110973}; invoke(t268134, NM(326), SITE(175674), t268135, uint32_t(2)); }); });
(void)({ const Value t268136 = x_110892; ({ const Value t268137[] = {add(c2_110972, Value((0.1 * num(k_110895)))), y_110973}; invoke(t268136, NM(276), SITE(175675), t268137, uint32_t(2)); }); });
(void)({ const Value t268138 = x_110892; ({ const Value t268139[] = {add(c2_110972, Value((0.3 * num(k_110895)))), Value((num(h4_110894) - (0.05 * num(k_110895))))}; invoke(t268138, NM(276), SITE(175676), t268139, uint32_t(2)); }); });
(void)({ const Value t268140 = x_110892; ({ const Value t268141[] = {Value((num(c2_110972) - (0.3 * num(k_110895)))), Value((num(h4_110894) - (0.05 * num(k_110895))))}; invoke(t268140, NM(276), SITE(175677), t268141, uint32_t(2)); }); });
(void)({ const Value t268142 = x_110892; invoke(t268142, NM(277), SITE(175678), nullptr, uint32_t(0)); });
(void)({ const Value t268143 = x_110892; invoke(t268143, NM(204), SITE(175679), nullptr, uint32_t(0)); });
(void)({ const Value t268144 = x_110892; invoke(t268144, NM(291), SITE(175680), nullptr, uint32_t(0)); });
}
}
for (Walk t268145(ends4_110913); t268145.next();) { const Value t268146 = listOf(t268145.now()); Value l_110974 = element(t268146, 0.0); Value r4_110975 = element(t268146, 1.0);
{
Value cut3_110976 = ({ const Value t268149 = ({ const Value t268147 = rolls_110912; ({ const Value t268148[] = {Value(function(w19335, "", 1, {X_110896}, 2))}; invoke(t268147, NM(16), SITE(175681), t268148, uint32_t(1)); }); }); ({ const Value t268150[] = {Value(function(w19336, "", 1, {l_110974, r4_110975}, 2))}; invoke(t268149, NM(70), SITE(175682), t268150, uint32_t(1)); }); });
Value p_110977 = l_110974;
for (Walk t268151(({ Arr* t268152 = array(2); spread(t268152, cut3_110976); t268152->push(null); Value{t268152}; })); t268151.next();) { Value c2_110980 = t268151.now();
{
Value e_110981 = (equal(c2_110980, null) ? r4_110975 : Value((num(c2_110980) - (0.33 * num(k_110895)))));
if (less(e_110981, p_110977, 1)) {
{
(void)({ Value t268153 = p_110977; double t268154 = (num(g_110897) - 0.5); double t268155 = (num(e_110981) - num(p_110977)); double t268156 = Jmax(2.0, (0.05 * num(k_110895))); f19331(t268153, Value(t268154), Value(t268155), Value(t268156), TX(4197), G.INK8_5400, Value(0.6), Value(0.0), x_110892); });
{ Value u_110982 = add(p_110977, Value(1.0));
for (; ({ Value t268158 = u_110982; less(t268158, Value((num(e_110981) - 3.0)), 0); }); (void)(u_110982 = add(u_110982, Value(7.0)))) {
{
(void)({ const Value t268159 = TX(14578); set(x_110892, NM(27), t268159, SITE(175683)); t268159; });
(void)({ const Value t268160 = x_110892; ({ const Value t268161[] = {u_110982, add(g_110897, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_110895))))}; invoke(t268160, NM(46), SITE(175684), t268161, uint32_t(4)); }); });
}
} }
}
}
(void)(p_110977 = (equal(c2_110980, null) ? r4_110975 : add(c2_110980, Value((0.33 * num(k_110895))))));
}
}
}
}
{
const Value t268162 = listOf(element(ends4_110913, 0.0)); Value l_110983 = element(t268162, 0.0); double y_110984 = ((num(h4_110894) - (0.05 * num(k_110895))) - 1.0);
(void)({ const Value t268163 = TX(1864); set(x_110892, NM(27), t268163, SITE(175685)); t268163; });
(void)({ const Value t268164 = x_110892; ({ const Value t268165[] = {add(l_110983, Value((0.13 * num(k_110895)))), Value((y_110984 - (0.055 * num(k_110895)))), Value((0.075 * num(k_110895))), Value((0.055 * num(k_110895)))}; invoke(t268164, NM(46), SITE(175686), t268165, uint32_t(4)); }); });
(void)({ const Value t268166 = TX(14574); set(x_110892, NM(27), t268166, SITE(175687)); t268166; });
(void)({ const Value t268167 = x_110892; ({ const Value t268168[] = {add(l_110983, Value((0.15 * num(k_110895)))), Value((y_110984 - (0.055 * num(k_110895)))), Value((0.035 * num(k_110895))), Value((0.02 * num(k_110895)))}; invoke(t268167, NM(46), SITE(175688), t268168, uint32_t(4)); }); });
}
return undefined;
}
// lamp8 163925
Value f19431(Value q2_111526, Value L5_111450, Value lit8_111454, double hazy2_111458) { Globals& G = *now_; 
return ({ const Value t269805[] = {({ const Value t269806[] = {({ const Value t269807[] = {({ const Value t269808 = L5_111450; ({ const Value t269809[] = {({ const Value t269810[] = {q2_111526, Value(0.86)}; call(G.dim14_5420, undefined, t269810, uint32_t(2)); })}; invoke(t269808, NM(193), SITE(177060), t269809, uint32_t(1)); }); }), q2_111526, lit8_111454}; call(G.mixc3_2555, undefined, t269807, uint32_t(3)); }), get(L5_111450, NM(579), SITE(177061)), Value(hazy2_111458)}; call(G.mixc3_2555, undefined, t269806, uint32_t(3)); })}; call(G.css2_2554, undefined, t269805, uint32_t(1)); });
}
// PY 164015
double f19443(Value y_111608, Value d_111609, Value foot8_111565, double lift6_111579, Value sc_111581, Value m3_111567) { Globals& G = *now_; 
return ({ double t270030 = (num(foot8_111565) - ({ double t270029 = (lift6_111579 * num(d_111609)); (t270029 / num(add(Value(G.Z02_5419), d_111609))); })); (t270030 - (num(y_111608) * f19441(d_111609, m3_111567))); });
}
Value w19443(const Call& c) { (void)c; const Value foot8_111565 = c.fn->held_()[0]; const double lift6_111579 = num(c.fn->held_()[1]); const Value sc_111581 = c.fn->held_()[2]; const Value m3_111567 = c.fn->held_()[3]; return Value(f19443(c[0], c[1], foot8_111565, lift6_111579, sc_111581, m3_111567)); }
// NTH 164426
Value w19498(const Call& c) { (void)c;     Value n3_111929 = c[0]; 
return add(n3_111929, ({ const Value t270540 = ({ Value t270539 = listed({TX(1274), TX(1115), TX(14629), TX(14630)}); element(t270539, (((Jmod(num(n3_111929), 100.0) > 10.0) && (Jmod(num(n3_111929), 100.0) < 14.0)) ? 0.0 : Jmod(num(n3_111929), 10.0))); }); truthy(t270540) ? t270540 : TX(1274); }));
}
// function 165021
Value w19551(const Call& c) { (void)c;     Value p_112122 = c[0]; Value q2_112123 = c[1]; 
return Value(({ Value t271039 = get(p_112122, NM(103), SITE(178218)); (num(t271039) - num(get(q2_112123, NM(103), SITE(178219)))); }));
}
// constructor 165519
Value w19578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t271561 = 0.0; set(self, NM(1499), Value(t271561), SITE(178714)); t271561; });
return self;
}
// constructor 166262
Value w19638(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272626 = self; invoke(t272626, NM(1390), SITE(179739), nullptr, uint32_t(0)); });
return self;
}
// clamp35 166561
Value w19662(const Call& c) { (void)c;     Value x_112700 = c[0]; Value t273018 = c[1]; if (t273018.undef()) t273018 = Value(0.0); Value a2_112701 = t273018; Value t273019 = c[2]; if (t273019.undef()) t273019 = Value(1.0); Value b_112702 = t273019; 
return (less(x_112700, a2_112701, 0) ? a2_112701 : (less(x_112700, b_112702, 1) ? b_112702 : x_112700));
}
// function 166796
Value w19686(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  Box* go4_112755 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at19_112752 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_112751 = c.fn->held_()[2];  Value e_112758 = c[0]; 
if (!truthy(get(self, NM(1585), SITE(180506)))) {
{
(void)(go4_112755->v = made(SHAPE(2737), {get(e_112758, NM(2563), SITE(180507)), get(e_112758, NM(2558), SITE(180508)), get(e_112758, NM(2559), SITE(180509))}));
return undefined;
}
}
if (truthy(at19_112752->v)) {
return undefined;
}
(void)(at19_112752->v = made(SHAPE(2738), {get(e_112758, NM(2563), SITE(180510)), get(e_112758, NM(2558), SITE(180511)), get(self, NM(4196), SITE(180512)), ({ const Value t273344[] = {e_112758}; call(G.fingerTime_51, undefined, t273344, uint32_t(1)); })}));
{ try {
(void)({ const Value t273346 = el2_112751; ({ const Value t273347[] = {get(e_112758, NM(2563), SITE(180513))}; invoke(t273346, NM(2564), SITE(180514), t273347, uint32_t(1)); }); });
}
 catch (Thrown& t273345) { (void)t273345; 
} }
return undefined;
}
// drink 166994
Value w19716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112808 = c[0]; Value dt_112809 = c[1]; Value i_112810 = c[2]; 
double v_112811 = ({ const double t273533 = std::fabs(num(({ const Value t273532 = get(t_112808, NM(1519), SITE(180720)); !t273532.none() ? t273532 : Value((num(get(t_112808, NM(1991), SITE(180721))) / 3.6)); }))); truthy(t273533) ? t273533 : 0.0; }); Value f3_112812 = get(t_112808, NM(4202), SITE(180722));
if (!truthy(({ const Value t273534 = global(NM(305), SITE(180723)); ({ const Value t273535[] = {f3_112812}; invoke(t273534, NM(1335), SITE(180724), t273535, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_112813 = get(self, NM(4203), SITE(180725));
if ((!truthy(q2_112813) || !equal(get(q2_112813, NM(495), SITE(180726)), i_112810))) {
(void)(q2_112813 = ({ const Value t273536 = made(SHAPE(2739), {i_112810, f3_112812, Value(v_112811), f3_112812, Value(v_112811), Value(0.0), Value(false), TX(2), Value(false), Value(9.0), f3_112812, get(t_112808, NM(174), SITE(180727)), f3_112812}); set(self, NM(4203), t273536, SITE(180728)); t273536; }));
}
bool on14_112814 = less(get(t_112808, NM(2531), SITE(180729)), Value(0.0), 1); bool way4_112815 = (truthy(get(q2_112813, NM(474), SITE(180730))) ? ((v_112811 * 3.6) > 6.0) : ((v_112811 * 3.6) > 12.0)); double gone2_112816 = ({ Value t273537 = get(t_112808, NM(174), SITE(180731)); (num(t273537) - num(get(q2_112813, NM(81), SITE(180732)))); });
if (!((gone2_112816 >= 0.0) && (gone2_112816 < 1.0))) {
{
(void)({ Value t273539 = q2_112813; ({ const Value t273538 = get(t_112808, NM(174), SITE(180733)); set(t273539, NM(81), t273538, SITE(180734)); t273538; }); });
(void)({ Value t273542 = q2_112813; ({ const Value t273541 = ({ const Value t273540 = f3_112812; set(q2_112813, NM(219), t273540, SITE(180735)); t273540; }); set(t273542, NM(116), t273541, SITE(180736)); t273541; }); });
}
} else {
if ((gone2_112816 > 0.04)) {
{
(void)({ Value t273544 = q2_112813; ({ const double t273543 = Jmax(0.0, num(add(f3_112812, Value((((num(f3_112812) - num(get(q2_112813, NM(116), SITE(180737)))) / gone2_112816) * 5.0))))); set(t273544, NM(219), Value(t273543), SITE(180738)); t273543; }); });
(void)({ Value t273546 = q2_112813; ({ const Value t273545 = get(t_112808, NM(174), SITE(180739)); set(t273546, NM(81), t273545, SITE(180740)); t273545; }); });
(void)({ const Value t273547 = f3_112812; set(q2_112813, NM(116), t273547, SITE(180741)); t273547; });
}
}
}
if (truthy(({ const Value t273549 = ({ const bool t273548 = !way4_112815; !t273548 ? Value(t273548) : get(q2_112813, NM(474), SITE(180742)); }); truthy(t273549) ? t273549 : Value((on14_112814 && !truthy(get(q2_112813, NM(220), SITE(180743))))); }))) {
{
(void)({ const double t273550 = 0.0; set(q2_112813, NM(2516), Value(t273550), SITE(180744)); t273550; });
(void)({ const double t273551 = 1.0; set(q2_112813, NM(113), Value(t273551), SITE(180745)); t273551; });
}
}
(void)({ const bool t273552 = on14_112814; set(q2_112813, NM(220), Value(t273552), SITE(180746)); t273552; });
(void)({ const Value t273553 = q2_112813; const Value t273555 = get(t273553, NM(2516), SITE(180747)); const Value t273556 = add(t273555, dt_112809); set(t273553, NM(2516), t273556, SITE(180748)); t273556; });
Value l_112817 = (way4_112815 ? f3_112812 : get(q2_112813, NM(219), SITE(180749))); double k_112818 = (1.0 - std::exp(({ double t273557 = (-num(dt_112809)); (t273557 / (way4_112815 ? 3.2 : (less(get(q2_112813, NM(2516), SITE(180750)), Value(1.0), 0) ? 0.15 : 0.5))); })));
(void)({ const Value t273558 = q2_112813; const Value t273560 = get(t273558, NM(117), SITE(180751)); const Value t273561 = add(t273560, Value(((num(l_112817) - num(get(q2_112813, NM(117), SITE(180752)))) * k_112818))); set(t273558, NM(117), t273561, SITE(180753)); t273561; });
(void)({ const Value t273562 = q2_112813; const Value t273564 = get(t273562, NM(296), SITE(180754)); const Value t273565 = add(t273564, Value(((v_112811 - num(get(q2_112813, NM(296), SITE(180755)))) * k_112818))); set(t273562, NM(296), t273565, SITE(180756)); t273565; });
(void)({ const Value t273566 = q2_112813; const Value t273568 = get(t273566, NM(302), SITE(180757)); const Value t273569 = add(t273568, Value((({ Value t273570 = get(q2_112813, NM(117), SITE(180758)); (num(t273570) - num(get(q2_112813, NM(302), SITE(180759)))); }) * k_112818))); set(t273566, NM(302), t273569, SITE(180760)); t273569; });
(void)({ const Value t273571 = q2_112813; const Value t273573 = get(t273571, NM(4), SITE(180761)); const Value t273574 = add(t273573, Value((({ Value t273575 = get(q2_112813, NM(296), SITE(180762)); (num(t273575) - num(get(q2_112813, NM(4), SITE(180763)))); }) * k_112818))); set(t273571, NM(4), t273574, SITE(180764)); t273574; });
if (!equal(Value(way4_112815), get(q2_112813, NM(474), SITE(180765)))) {
{
(void)({ const bool t273576 = way4_112815; set(q2_112813, NM(474), Value(t273576), SITE(180766)); t273576; });
if (way4_112815) {
(void)({ const double t273577 = 0.0; set(q2_112813, NM(113), Value(t273577), SITE(180767)); t273577; });
}
}
}
if ((({ const Value t273578 = q2_112813; const Value t273580 = get(t273578, NM(113), SITE(180768)); const double t273581 = (num(t273580) - num(dt_112809)); set(t273578, NM(113), Value(t273581), SITE(180769)); t273581; }) > 0.0)) {
return undefined;
}
(void)({ const double t273582 = 1.0; set(q2_112813, NM(113), Value(t273582), SITE(180770)); t273582; });
(void)({ Value t273589 = q2_112813; ({ const Value t273588 = (way4_112815 ? ({ const Value t273583 = G.U_21; ({ const Value t273584[] = {Value(Jmin(999.0, (less(get(q2_112813, NM(302), SITE(180773)), Value(0.02), 0) ? 0.0 : (({ Value t273585 = get(q2_112813, NM(302), SITE(180771)); (num(t273585) / Jmax(1.5, (num(get(q2_112813, NM(4), SITE(180772))) * 3.6))); }) * 100.0))))}; invoke(t273583, NM(710), SITE(180774), t273584, uint32_t(1)); }); }) : (less(get(t_112808, NM(2531), SITE(180777)), Value(0.0), 1) ? glue({({ const Value t273586 = G.U_21; ({ const Value t273587[] = {TX(5322), get(q2_112813, NM(302), SITE(180775)), Value(1.0)}; invoke(t273586, NM(103), SITE(180776), t273587, uint32_t(3)); }); }), TX(14677)}) : TX(2))); set(t273589, NM(39), t273588, SITE(180778)); t273588; }); });
return undefined;
}
// clutch2 168885
Value w19895(const Call& c) { (void)c;     Value v_113734 = c[0]; 
return Value((less(v_113734, Value(0.2), 0) ? (num(v_113734) * 2.25) : (less(v_113734, Value(0.85), 0) ? (0.45 + (((num(v_113734) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_113734) - 0.85) / 0.75)))));
}
// on3 169744
Value w19965(const Call& c) { (void)c;     Value g_114040 = c[0]; Value dt_114041 = c[1]; 
(void)({ const Value t277437 = g_114040; const Value t277439 = get(t277437, NM(1236), SITE(184789)); const Value t277440 = add(t277439, dt_114041); set(t277437, NM(1236), t277440, SITE(184790)); t277440; });
if (less(get(g_114040, NM(1236), SITE(184791)), Value(0.25), 0)) {
{
Value v_114042 = get(g_114040, NM(296), SITE(184792));
(void)({ const Value t277441 = g_114040; const Value t277443 = get(t277441, NM(296), SITE(184793)); const Value t277444 = add(t277443, Value((num(get(g_114040, NM(60), SITE(184794))) * num(dt_114041)))); set(t277441, NM(296), t277444, SITE(184795)); t277444; });
if ((less(v_114042, Value(0.0), 1) && less(get(g_114040, NM(296), SITE(184796)), Value(0.0), 0))) {
(void)({ const double t277445 = 0.0; set(g_114040, NM(296), Value(t277445), SITE(184797)); t277445; });
}
}
}
if (less(get(g_114040, NM(1236), SITE(184798)), Value(0.3), 1)) {
(void)({ const Value t277446 = g_114040; const Value t277448 = get(t277446, NM(850), SITE(184799)); const double t277449 = (num(t277448) * std::exp(((-num(dt_114041)) / 0.15))); set(t277446, NM(850), Value(t277449), SITE(184800)); t277449; });
}
(void)({ const Value t277450 = g_114040; const Value t277452 = get(t277450, NM(103), SITE(184801)); const Value t277453 = add(t277452, Value((num(get(g_114040, NM(296), SITE(184802))) * num(dt_114041)))); set(t277450, NM(103), t277453, SITE(184803)); t277453; });
(void)({ const Value t277454 = g_114040; const Value t277456 = get(t277454, NM(8), SITE(184804)); const Value t277457 = add(t277456, Value((num(get(g_114040, NM(850), SITE(184805))) * num(dt_114041)))); set(t277454, NM(8), t277457, SITE(184806)); t277457; });
return undefined;
}
// seasonOf 170423
Value w20017(const Call& c) { Globals& G = *now_; (void)c;     Value week2_114263 = c[0]; 
Value d_114264 = ({ const Value t278262[] = {week2_114263}; call(G.yearDay_5647, undefined, t278262, uint32_t(1)); });
return (less(d_114264, Value(316.0), 3) ? TX(4370) : (less(d_114264, Value(152.0), 0) ? TX(4371) : (less(d_114264, Value(244.0), 0) ? TX(4372) : TX(4368))));
}
// log 171053
Value w20046(const Call& c) { (void)c;     Value x_114298 = c[0]; Value k_114299 = c[1]; 
return (equal(k_114299, TX(4245)) ? TX(14969) : TX(14970));
}
// lines 171100
Value w20062(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15029)}), listed({TX(3494), TX(15030), TX(15031)}), listed({TX(14944), TX(15032), TX(15033)}), listed({TX(3494), TX(15034), TX(15035)}), listed({TX(3159), TX(15036), TX(15037)}), listed({TX(3494), TX(15038), TX(6775)}), listed({TX(2), TX(15039)}), listed({TX(3494), TX(15040), TX(15041)}), listed({TX(3494), TX(15042), TX(15031)})});
}
// log 171288
Value w20119(const Call& c) { (void)c;     Value x_114364 = c[0]; Value k_114365 = c[1]; 
return glue({TX(15280), (equal(k_114365, TX(3230)) ? TX(15281) : (equal(get(get(x_114364, NM(116), SITE(185929)), NM(2194), SITE(185930)), TX(3231)) ? TX(15282) : TX(15283)))});
}
// none 171289
Value w20120(const Call& c) { (void)c;     Value x_114366 = c[0]; Value D11_114367 = c[1]; 
(void)f5661(x_114366, TX(2), D11_114367);
return (equal(get(get(x_114366, NM(116), SITE(185931)), NM(2194), SITE(185932)), TX(3231)) ? TX(15284) : TX(15285));
}
// ask 171400
Value w20153(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2896), TX(15400), TX(15401)}), listed({TX(499), TX(15402), TX(15403)})})});
}
// with 171680
Value w20230(const Call& c) { (void)c;      
return made(SHAPE(2800), {TX(15685)});
}
// with 171808
Value w20273(const Call& c) { Globals& G = *now_; (void)c;     Value x_114510 = c[0]; 
return made(SHAPE(2803), {glue({TX(15871), (truthy(({ const Value t278444[] = {x_114510}; call(G.comes_5666, undefined, t278444, uint32_t(1)); })) ? TX(15872) : TX(2))})});
}
// whose 172532
Value w20355(const Call& c) { Globals& G = *now_; (void)c;     Value i_114629 = c[0]; Value f3_114630 = c[1]; 
return (truthy(({ const Value t278567 = listed({TX(3026), TX(3027)}); ({ const Value t278568[] = {get(element(G.FAULTS_5738, f3_114630), NM(1945), SITE(186268))}; invoke(t278567, NM(443), SITE(186269), t278568, uint32_t(1)); }); })) ? ({ const Value t278565[] = {i_114629}; call(G.engineOf_128, undefined, t278565, uint32_t(1)); }) : ({ const Value t278566[] = {i_114629}; call(G.bodyOf_127, undefined, t278566, uint32_t(1)); }));
}
// SATURDAY 172570
Value w20364(const Call& c) { (void)c;     Value w_114644 = c[0]; 
return ((Jmod(num(w_114644), 2.0) == 0.0) ? ((equal(w_114644, Value(8.0)) || equal(w_114644, Value(16.0))) ? listed({TX(981), TX(3579)}) : listed({TX(981)})) : ({ const Value t278602 = element(made(SHAPE(2807), {listed({TX(3490)}), listed({TX(3355)}), listed({TX(3490), TX(2646)}), listed({TX(3490), TX(3355)}), listed({TX(3490)}), listed({TX(767), TX(3355)}), listed({TX(3490)}), listed({TX(3490), TX(3355), TX(2646)}), listed({TX(3490), TX(3603)}), listed({TX(3550), TX(767)})}), w_114644); truthy(t278602) ? t278602 : listed({TX(3490)}); }));
}
// spell3 172892
Value w20454(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114814 = c[0]; Value car3_114815 = c[1]; Value x_114816 = c[2]; Value t278906 = c[3]; if (t278906.undef()) t278906 = Value(true); Value sum5_114817 = t278906; 
Value w_114818 = ({ const Value t278907[] = {get(x_114816, NM(116), SITE(186507)), get(car3_114815, NM(495), SITE(186508))}; call(G.faultOf_5748, undefined, t278907, uint32_t(2)); });
if (!truthy(get(x_114816, NM(817), SITE(186509)))) {
return (truthy(get(x_114816, NM(2115), SITE(186512))) ? get(w_114818, NM(186), SITE(186510)) : get(w_114818, NM(2308), SITE(186511)));
}
Value p_114819 = ({ const Value t278916 = sum5_114817; !truthy(t278916) ? t278916 : ({ const Value t278908 = global(NM(14), SITE(186513)); ({ Arr* t278909 = array(1); spread(t278909, ({ const Value t278914 = ({ const Value t278912 = ({ const Value t278910 = listed({TX(3158), TX(3159)}); ({ const Value t278911[] = {Value(function(w20455, "", 1, {s2_114814, car3_114815, x_114816}, 2))}; invoke(t278910, NM(16), SITE(186514), t278911, uint32_t(1)); }); }); ({ const Value t278913[] = {Value(function(w20456, "", 1, {}, 2))}; invoke(t278912, NM(70), SITE(186515), t278913, uint32_t(1)); }); }); ({ const Value t278915[] = {Value(function(w20457, "", 1, {}, 2))}; invoke(t278914, NM(16), SITE(186516), t278915, uint32_t(1)); }); })); const Value t278909r = invoke(t278908, NM(134), SITE(186517), t278909->a, uint32_t(t278909->n)); keep(t278909); t278909r; }); }); });
return add(({ Value t278918 = get(w_114818, NM(91), SITE(186518)); add(t278918, (truthy(p_114819) ? glue({TX(2974), ({ const Value t278917[] = {p_114819}; call(G.money_5705, undefined, t278917, uint32_t(1)); })}) : TX(2))); }), TX(2883));
}
// function 173140
Value w20477(const Call& c) { (void)c;     Value q2_114849 = c[0]; 
return Value(equal(get(q2_114849, NM(152), SITE(186566)), TX(772)));
}
// ok 173312
Value w20509(const Call& c) { (void)c;      
return Value(true);
}
// title 173313
Value w20513(const Call& c) { (void)c;      
return TX(15953);
}
// text 173315
Value w20520(const Call& c) { Globals& G = *now_; (void)c;     Value r4_114905 = c[0]; 
return glue({({ const Value t279076[] = {({ const Value t279077[] = {r4_114905}; call(G.he_5777, undefined, t279077, uint32_t(1)); })}; call(G.cap3_5779, undefined, t279076, uint32_t(1)); }), TX(15958), ({ const Value t279078[] = {r4_114905}; call(G.he_5777, undefined, t279078, uint32_t(1)); }), TX(15959)});
}
// thing 175660
Value w20918(const Call& c) { (void)c;     Value s2_115693 = c[0]; Value n3_115694 = c[1]; Value t_115695 = c[2]; 
(void)({ const Value t282063 = ({ const Value t282062 = get(s2_115693, NM(2196), SITE(189354)); Value t282061 = get(t282062, NM(1477), SITE(189352)); if (!truthy(t282061)) { t282061 = Value(array()); set(t282062, NM(1477), t282061, SITE(189353)); } t282061; }); ({ const Value t282064[] = {made(SHAPE(1396), {n3_115694, t_115695})}; invoke(t282063, NM(2), SITE(189355), t282064, uint32_t(1)); }); });
return undefined;
}
// function 176610
Value w21022(const Call& c) { (void)c;   const Value on14_115929 = c.fn->held_()[0]; const Value n3_115932 = c.fn->held_()[1];  Value p_115933 = c[0]; 
Value u_115934 = element(on14_115929, n3_115932);
for (Walk t282764(listed({Value((-0.5)), Value(0.5)})); t282764.next();) { Value a2_115935 = t282764.now();
(void)({ const Value t282765 = p_115933; ({ const Value t282766[] = {listed({listed({a2_115935, Value(0.09)}), listed({a2_115935, Value(0.5)})}), TX(1840), Value(0.012)}; invoke(t282765, NM(117), SITE(190271), t282766, uint32_t(3)); }); });
}
(void)({ const Value t282767 = p_115933; ({ const Value t282768[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(16754), Value(1.0)}; invoke(t282767, NM(61), SITE(190272), t282768, uint32_t(6)); }); });
(void)({ const Value t282769 = p_115933; ({ const Value t282770[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_115934, Value(0.5), 1) ? TX(16755) : TX(16756))}; invoke(t282769, NM(61), SITE(190273), t282770, uint32_t(5)); }); });
if (less(u_115934, Value(0.06), 1)) {
{
(void)({ const Value t282771 = p_115933; ({ const Value t282772[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_115934))), Value(0.55)}; invoke(t282771, NM(524), SITE(190274), t282772, uint32_t(6)); }); });
(void)({ const Value t282773 = p_115933; ({ const Value t282774[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_115934))), Value(1.5)}; invoke(t282773, NM(524), SITE(190275), t282774, uint32_t(6)); }); });
}
}
return undefined;
}
// function 176704
Value w21050(const Call& c) { Globals& G = *now_; (void)c;   const double u_115995 = num(c.fn->held_()[0]);  Value p_115998 = c[0]; 
if ((u_115995 < 0.52)) {
(void)({ const Value t282913 = p_115998; ({ const Value t282914[] = {Value(0.0), Value((0.16 - ((4.9 * u_115995) * u_115995))), Value(0.008), Value(0.014), TX(16768), Value(0.0)}; invoke(t282913, NM(549), SITE(190452), t282914, uint32_t(6)); }); });
} else {
if ((u_115995 < 1.1)) {
{
double f3_115999 = ((u_115995 - 0.52) / 0.58);
(void)({ const Value t282915 = p_115998; ({ const Value t282916[] = {Value(0.0), Value(((-G.DEEP5_5997) + 0.2)), Value((0.12 * f3_115999)), Value((0.02 * f3_115999)), Value(0.0), glue({TX(16769), Value((0.6 * (1.0 - f3_115999))), TX(22)})}; invoke(t282915, NM(549), SITE(190453), t282916, uint32_t(6)); }); });
}
}
}
return undefined;
}
// at 177283
Value w21126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_116226 = c[0]; 
Value m3_116227 = ({ Value t283493 = get(self, NM(425), SITE(191004)); Value t283494 = get(self, NM(152), SITE(191005)); f6103(t_116226, t283493, t283494, get(get(self, NM(171), SITE(191006)), NM(481), SITE(191007))); });
if (truthy(get(m3_116227, NM(1135), SITE(191008)))) {
return null;
}
if (truthy(({ const Value t283496 = get(m3_116227, NM(84), SITE(191009)); !truthy(t283496) ? t283496 : Value(({ Value t283495 = get(m3_116227, NM(496), SITE(191010)); !equal(t283495, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t283497 = 1.0; set(m3_116227, NM(400), Value(t283497), SITE(191011)); t283497; });
}
return m3_116227;
}
// weeks 177327
Value w21161(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_6098;
}
// cat2 177648
Value w21194(const Call& c) { (void)c;     Value p_116323 = c[0]; Value t_116324 = c[1]; Value t283765 = c[2]; if (t283765.undef()) t283765 = Value(object()); Value s2_116325 = t283765; 
Value f3_116326 = TX(16849); Value d_116327 = TX(16850); double br_116328 = (std::sin((num(t_116324) * 1.7)) * 0.006); double ear_116329 = ((Jmod(num(t_116324), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_116325, NM(244), SITE(191148)))) {
{
(void)({ const Value t283766 = p_116323; ({ const Value t283767[] = {glue({TX(16851), Value((0.06 + (0.03 * std::sin((num(t_116324) * 1.6)))))}), Value(0.0), f3_116326, Value(0.035)}; invoke(t283766, NM(550), SITE(191149), t283767, uint32_t(4)); }); });
(void)({ const Value t283768 = p_116323; ({ const Value t283769[] = {TX(16852), f3_116326}; invoke(t283768, NM(550), SITE(191150), t283769, uint32_t(2)); }); });
(void)({ const Value t283770 = p_116323; ({ const Value t283771[] = {Value((-0.03)), Value(0.34), Value(function(w21195, "", 1, {t_116324, f3_116326, d_116327, Value(ear_116329)}, 2))}; invoke(t283770, NM(664), SITE(191151), t283771, uint32_t(3)); }); });
(void)({ const Value t283772 = p_116323; ({ const Value t283773[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(16853), Value(0.0)}; invoke(t283772, NM(61), SITE(191152), t283773, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t283774 = p_116323; ({ const Value t283775[] = {glue({TX(16854), Value((0.2 + br_116328)), TX(4043), Value((0.25 + br_116328)), TX(16855)}), f3_116326}; invoke(t283774, NM(550), SITE(191153), t283775, uint32_t(2)); }); });
for (Walk t283776(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t283776.next();) { const Value t283777 = listOf(t283776.now()); Value a2_116331 = element(t283777, 0.0); Value b_116332 = element(t283777, 1.0);
(void)({ const Value t283778 = p_116323; ({ const Value t283779[] = {listed({listed({a2_116331, add(b_116332, Value(br_116328))}), listed({add(a2_116331, Value(0.015)), Value((num(b_116332) - 0.07))})}), d_116327, Value(0.014)}; invoke(t283778, NM(117), SITE(191154), t283779, uint32_t(3)); }); });
}
(void)({ const Value t283780 = p_116323; ({ const Value t283781[] = {glue({TX(16856), Value(((-0.02) + (truthy(get(s2_116325, NM(2433), SITE(191155))) ? (0.02 * std::sin((num(t_116324) * 9.0))) : 0.0))), TX(16857)}), Value(0.0), f3_116326, Value(0.045)}; invoke(t283780, NM(550), SITE(191156), t283781, uint32_t(4)); }); });
(void)({ const Value t283782 = p_116323; ({ const Value t283783[] = {TX(16858), Value(0.0), TX(16853), Value(0.045)}; invoke(t283782, NM(550), SITE(191157), t283783, uint32_t(4)); }); });
(void)({ const Value t283784 = p_116323; ({ const Value t283785[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_116325, NM(145), SITE(191158))) ? 0.07 : 0.0))), Value(function(w21196, "", 1, {t_116324, f3_116326, d_116327, s2_116325, Value(ear_116329)}, 2))}; invoke(t283784, NM(664), SITE(191159), t283785, uint32_t(3)); }); });
return undefined;
}
// function 178098
Value w21234(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116440 = c.fn->held_()[0];  Value p_116441 = c[0]; 
return ({ const Value t284074[] = {p_116441, get(c2_116440, NM(174), SITE(191351)), made(SHAPE(2926), {get(get(c2_116440, NM(103), SITE(191352)), NM(639), SITE(191353))})}; call(G.lathe_6073, undefined, t284074, uint32_t(3)); });
}
// function 178419
Value w21294(const Call& c) { (void)c;   const Value P15_116608 = c.fn->held_()[0]; const double u_116613 = num(c.fn->held_()[1]);  Value p_116614 = c[0]; 
return ({ const Value t284447 = p_116614; ({ const Value t284448[] = {add(get(get(get(P15_116608, NM(81), SITE(191661)), NM(4370), SITE(191662)), NM(7), SITE(191663)), Value(0.16)), Value(0.26), Value(function(w21295, "", 1, {Value(u_116613)}, 2))}; invoke(t284447, NM(664), SITE(191664), t284448, uint32_t(3)); }); });
}
// function 178429
Value w21298(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116619 = c[0]; 
const Value t284460 = c2_116619; needObject(t284460); Value P15_116620 = get(t284460, NM(876), SITE(191671)); double x_116621 = (num(get(P15_116620, NM(1795), SITE(191672))) - 0.5); Value w_116622 = ({ const Value t284461[] = {TX(3158), get(P15_116620, NM(715), SITE(191673))}; construct(G.Way2_6032, t284461, uint32_t(2)); });
(void)({ const Value t284464 = ({ const Value t284462 = w_116622; ({ const Value t284463[] = {Value(x_116621), Value(1.05)}; invoke(t284462, NM(1127), SITE(191674), t284463, uint32_t(2)); }); }); ({ const Value t284465[] = {Value(1.0)}; invoke(t284464, NM(169), SITE(191675), t284465, uint32_t(1)); }); });
Value t0_116623 = get(w_116622, NM(174), SITE(191676));
(void)({ const Value t284476 = ({ const Value t284474 = ({ const Value t284472 = ({ const Value t284470 = ({ const Value t284468 = ({ const Value t284466 = w_116622; ({ const Value t284467[] = {TX(286), Value(1.6), made(SHAPE(1039), {made(SHAPE(2933), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t284466, NM(1131), SITE(191677), t284467, uint32_t(3)); }); }); ({ const Value t284469[] = {TX(1600), Value(0.5)}; invoke(t284468, NM(1131), SITE(191678), t284469, uint32_t(2)); }); }); ({ const Value t284471[] = {TX(272), Value(1.6)}; invoke(t284470, NM(1131), SITE(191679), t284471, uint32_t(2)); }); }); ({ const Value t284473[] = {TX(1209), Value(1.8), made(SHAPE(1039), {made(SHAPE(1063), {Value((-0.4))})})}; invoke(t284472, NM(1131), SITE(191680), t284473, uint32_t(3)); }); }); ({ const Value t284475[] = {get(P15_116620, NM(715), SITE(191681)), Value(1.05)}; invoke(t284474, NM(1127), SITE(191682), t284475, uint32_t(2)); }); }); invoke(t284476, NM(101), SITE(191683), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_116622, NM(174), SITE(191684)), listed({listed({add(t0_116623, Value(1.1)), TX(3158), TX(16932)})}), listed({listed({add(t0_116623, Value(1.6)), TX(4708), Value(0.0), Value(0.8), add(t0_116623, Value(3.2))})}), Value(function(w21299, "at", 1, {w_116622, t0_116623, Value(x_116621)}, 2))});
}
// function 179720
Value w21470(const Call& c) { (void)c;     Value c2_116947 = c[0]; 
return ({ const Value t285434 = c2_116947; ({ const Value t285435[] = {TX(77), Value(function(w21471, "", 1, {c2_116947}, 2))}; invoke(t285434, NM(2431), SITE(192373), t285435, uint32_t(2)); }); });
}
// function 180039
Value w21544(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180321
Value w21578(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117199 = c[0]; 
return ({ const Value t286263[] = {p3_117199, Value(1.0)}; call(G.lying_2414, undefined, t286263, uint32_t(2)); });
}
// function 182428
Value w21824(const Call& c) { (void)c;     Value q2_117899 = c[0]; 
return listed({q2_117899, TX(4240), Value((-3.0)), Value(0.15)});
}
// choose 182622
Value w21864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_117952 = c[0]; Value as_117953 = c[1]; 
if (truthy(({ const Value t287900 = ({ const Value t287897 = ({ const Value t287894 = as_117953; !truthy(t287894) ? t287894 : element(G.AS_6292, as_117953); }); !truthy(t287897) ? t287897 : ({ const Value t287895 = regex(TX(17267), ""); ({ const Value t287896[] = {id_117952}; invoke(t287895, NM(72), SITE(194133), t287896, uint32_t(1)); }); }); }); !truthy(t287900) ? t287900 : ({ const Value t287898 = self; ({ const Value t287899[] = {add(id_117952, element(G.AS_6292, as_117953))}; invoke(t287898, NM(84), SITE(194134), t287899, uint32_t(1)); }); }); }))) {
return add(id_117952, element(G.AS_6292, as_117953));
}
if (truthy(({ const Value t287905 = ({ const Value t287901 = regex(TX(17267), ""); ({ const Value t287902[] = {id_117952}; invoke(t287901, NM(72), SITE(194135), t287902, uint32_t(1)); }); }); truthy(t287905) ? t287905 : Value(!truthy(({ const Value t287903 = self; ({ const Value t287904[] = {add(id_117952, TX(17268))}; invoke(t287903, NM(84), SITE(194136), t287904, uint32_t(1)); }); }))); }))) {
return id_117952;
}
Value l_117954 = ({ const Value t287906 = listed({id_117952, add(id_117952, TX(17268))}); ({ const Value t287907[] = {Value(function(w21865, "", 1, {id_117952, self}, 2))}; invoke(t287906, NM(70), SITE(194137), t287907, uint32_t(1)); }); });
return ({ Value t287911 = get(self, NM(1286), SITE(194140)); ({ const Value t287910 = element(l_117954, double(i32(({ Value t287909 = ({ const Value t287908 = self; invoke(t287908, NM(1383), SITE(194138), nullptr, uint32_t(0)); }); (num(t287909) * num(lengthOf(l_117954, SITE(194139)))); })) | i32(0.0))); put(t287911, id_117952, t287910); t287910; }); });
}
// function 182922
Value w21891(const Call& c) { (void)c;   const Value c2_118022 = c.fn->held_()[0]; const Value b_118039 = c.fn->held_()[1];  Value ok2_118040 = c[0]; Value no_118041 = c[1]; 
Value p_118042 = ({ const Value t288203 = c2_118022; ({ const Value t288204[] = {b_118039, ok2_118040, no_118041}; invoke(t288203, NM(4044), SITE(194407), t288204, uint32_t(3)); }); });
(void)({ Value t288206; t288206 = ({ const Value t288207 = p_118042; if (t288207.none()) goto L288205; const Value t288208 = get(t288207, NM(1332), SITE(194408)); if (t288208.none()) goto L288205; ({ const Value t288209[] = {ok2_118040, no_118041}; call(t288208, t288207, t288209, uint32_t(2)); }); }); L288205: t288206; });
return undefined;
}
// away 184221
Value w22115(const Call& c) { Globals& G = *now_; (void)c;     Value G22_118679 = c[0]; Value t_118680 = c[1]; 
return Value((truthy(({ const Value t290318[] = {G22_118679}; call(G.pushed2_6350, undefined, t290318, uint32_t(1)); })) ? ({ double t290317 = ((-0.95) * num(({ const Value t290316[] = {Value(Jmin(1.0, (num(t_118680) / 1.2)))}; call(G.ease25_6333, undefined, t290316, uint32_t(1)); }))); (t290317 * Jmax(0.0, (num(t_118680) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_118680)), 2.0))));
}
// begin 184578
Value w22162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t290524 = ({ const Value t290523 = get(self, NM(617), SITE(196633)); truthy(t290523) ? t290523 : Value(!truthy(get(self, NM(806), SITE(196634)))); }); truthy(t290524) ? t290524 : get(self, NM(1072), SITE(196635)); }))) {
return Value(!!truthy(get(self, NM(617), SITE(196636))));
}
if (!truthy(get(self, NM(142), SITE(196637)))) {
{
if (!truthy(get(self, NM(4), SITE(196638)))) {
{
(void)({ Value t290526; t290526 = ({ const Value t290527 = get(self, NM(103), SITE(196639)); if (t290527.none()) goto L290525; invoke(t290527, NM(1285), SITE(196640), nullptr, uint32_t(0)); }); L290525: t290526; });
}
}
if (!truthy(get(self, NM(4), SITE(196641)))) {
return Value(false);
}
(void)({ const Value t290528 = self; ({ const Value t290529[] = {get(self, NM(4), SITE(196642)), get(self, NM(140), SITE(196643))}; invoke(t290528, NM(4270), SITE(196644), t290529, uint32_t(2)); }); });
}
}
Value a2_118796 = ({ const Value t290530 = get(self, NM(806), SITE(196645)); ({ const Value t290531[] = {({ Obj* t290532 = object(3); copyInto(t290532, ({ const Value t290533 = self; invoke(t290533, NM(2204), SITE(196646), nullptr, uint32_t(0)); })); t290532->put(NM(673), get(self, NM(673), SITE(196647))); t290532->put(NM(806), get(self, NM(806), SITE(196648))); Value{t290532}; })}; invoke(t290530, NM(1103), SITE(196649), t290531, uint32_t(1)); }); });
(void)({ const Value t290535 = ({ Obj* t290534 = object(10); t290534->put(NM(34), Value(1.0)); t290534->put(NM(485), listed({Value(0.0), get(a2_118796, NM(85), SITE(196650))})); t290534->put(NM(210), Value(array())); t290534->put(NM(2411), Value(array())); copyInto(t290534, a2_118796); t290534->put(NM(123), Value(0.0)); t290534->put(NM(428), get(a2_118796, NM(85), SITE(196651))); t290534->put(NM(125), Value(0.0)); t290534->put(NM(171), made(SHAPE(957), {Value(function(w22163, "engine", 1, {self}, 2))})); t290534->put(NM(1127), Value(function(w22164, "go", 0, {self}, 2))); Value{t290534}; }); set(self, NM(617), t290535, SITE(196652)); t290535; });
if (truthy(get(a2_118796, NM(603), SITE(196653)))) {
(void)({ const Value t290536 = global(NM(50), SITE(196654)); ({ const Value t290537[] = {get(self, NM(1456), SITE(196655)), ({ const Value t290538 = self; ({ const Value t290539[] = {get(self, NM(603), SITE(196656))}; invoke(t290538, NM(386), SITE(196657), t290539, uint32_t(1)); }); }), made(SHAPE(366), {Value(true)})}; invoke(t290536, NM(55), SITE(196658), t290537, uint32_t(3)); }); });
}
return Value(true);
}
// done 184680
Value w22182(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t290733 = self; invoke(t290733, NM(113), SITE(196808), nullptr, uint32_t(0)); });
}
// inked 185478
Value w22294(const Call& c) { (void)c;     Value p_119311 = c[0]; Value L5_119312 = c[1]; Value u_119313 = c[2]; Value col_119314 = c[3]; Value w_119315 = c[4]; 
double all6_119316 = 0.0; Box* was_119317 = box(null);
Value len3_119318 = Value(array());
for (Walk t291874(L5_119312); t291874.next();) { Value q2_119321 = t291874.now();
{
double d_119322 = (truthy(({ const Value t291878 = q2_119321; !truthy(t291878) ? t291878 : was_119317->v; })) ? ({ double t291877 = ({ Value t291875 = element(q2_119321, 0.0); (num(t291875) - num(element(was_119317->v, 0.0))); }); Jhypot(t291877, ({ Value t291876 = element(q2_119321, 1.0); (num(t291876) - num(element(was_119317->v, 1.0))); })); }) : 0.0);
(void)({ const Value t291879 = len3_119318; ({ const Value t291880[] = {Value(d_119322)}; invoke(t291879, NM(2), SITE(197442), t291880, uint32_t(1)); }); });
(void)(all6_119316 = (all6_119316 + d_119322));
(void)(was_119317->v = ({ const Value t291881 = q2_119321; truthy(t291881) ? t291881 : null; }));
}
}
Box* left_119319 = box(Value((all6_119316 * num(u_119313)))); Box* tip2_119320 = box(element(L5_119312, 0.0));
(void)(was_119317->v = null);
(void)({ const Value t291882 = get(p_119311, NM(7), SITE(197443)); invoke(t291882, NM(119), SITE(197444), nullptr, uint32_t(0)); });
(void)({ const Value t291883 = L5_119312; ({ const Value t291884[] = {Value(function(w22295, "", 2, {Value(reinterpret_cast<uint64_t>(was_119317), 0), Value(reinterpret_cast<uint64_t>(left_119319), 0), p_119311, len3_119318, Value(reinterpret_cast<uint64_t>(tip2_119320), 0)}, 2))}; invoke(t291883, NM(21), SITE(197445), t291884, uint32_t(1)); }); });
(void)({ const Value t291885 = col_119314; set(get(p_119311, NM(7), SITE(197446)), NM(289), t291885, SITE(197447)); t291885; });
(void)({ Value t291887 = get(p_119311, NM(7), SITE(197449)); ({ const double t291886 = Jmax(num(w_119315), (0.8 / num(get(p_119311, NM(152), SITE(197448))))); set(t291887, NM(290), Value(t291886), SITE(197450)); t291886; }); });
(void)({ Value t291890 = get(p_119311, NM(7), SITE(197453)); ({ const Value t291889 = ({ const Value t291888 = TX(225); set(get(p_119311, NM(7), SITE(197451)), NM(325), t291888, SITE(197452)); t291888; }); set(t291890, NM(303), t291889, SITE(197454)); t291889; }); });
if (less(u_119313, Value(0.0), 1)) {
(void)({ const Value t291891 = get(p_119311, NM(7), SITE(197455)); invoke(t291891, NM(291), SITE(197456), nullptr, uint32_t(0)); });
}
return tip2_119320->v;
}
// function 185490
Value w22295(const Call& c) { Globals& G = *now_; (void)c;   Box* was_119317 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_119319 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_119311 = c.fn->held_()[2]; const Value len3_119318 = c.fn->held_()[3]; Box* tip2_119320 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_119323 = c[0]; Value i_119324 = c[1]; 
if (!truthy(q2_119323)) {
{
(void)(was_119317->v = null);
return undefined;
}
}
if (truthy(({ const bool t291892 = less(left_119319->v, Value(0.0), 2); !t291892 ? Value(t291892) : i_119324; }))) {
return undefined;
}
if (!truthy(was_119317->v)) {
(void)({ const Value t291893 = get(p_119311, NM(7), SITE(197457)); ({ Arr* t291894 = array(1); spread(t291894, q2_119323); const Value t291894r = invoke(t291893, NM(326), SITE(197458), t291894->a, uint32_t(t291894->n)); keep(t291894); t291894r; }); });
} else {
{
double v_119325 = Jmin(1.0, ({ Value t291896 = left_119319->v; (num(t291896) / num(({ const Value t291895 = element(len3_119318, i_119324); truthy(t291895) ? t291895 : Value(1e-9); }))); })); Value e_119326 = listed({({ const Value t291897[] = {element(was_119317->v, 0.0), element(q2_119323, 0.0), Value(v_119325)}; call(G.mix34_6445, undefined, t291897, uint32_t(3)); }), ({ const Value t291898[] = {element(was_119317->v, 1.0), element(q2_119323, 1.0), Value(v_119325)}; call(G.mix34_6445, undefined, t291898, uint32_t(3)); })});
(void)({ const Value t291899 = get(p_119311, NM(7), SITE(197459)); ({ Arr* t291900 = array(1); spread(t291900, e_119326); const Value t291900r = invoke(t291899, NM(276), SITE(197460), t291900->a, uint32_t(t291900->n)); keep(t291900); t291900r; }); });
(void)(left_119319->v = Value(({ Value t291901 = left_119319->v; (num(t291901) - num(element(len3_119318, i_119324))); })));
(void)(tip2_119320->v = e_119326);
}
}
(void)(was_119317->v = q2_119323);
return undefined;
}
// plant 186122
Value w22350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t292826 = self; needObject(t292826); Value x_119604 = get(t292826, NM(7), SITE(198398)); Value L5_119605 = get(t292826, NM(207), SITE(198399)); Value T6_119606 = get(t292826, NM(790), SITE(198400)); Value P15_119607 = get(L5_119605, NM(2938), SITE(198401)); Value r4_119608 = get(L5_119605, NM(673), SITE(198402)); Value p_119609 = ({ const Value t292827[] = {x_119604, r4_119608}; construct(G.Pen5_6441, t292827, uint32_t(2)); });
(void)({ const Value t292828 = p_119609; ({ const Value t292829[] = {Value(({ Value t292832 = ({ Value t292830 = get(P15_119607, NM(7), SITE(198403)); add(t292830, get(P15_119607, NM(4), SITE(198404))); }); (num(t292832) - (num(r4_119608) * (({ Value t292831 = get(get(L5_119605, NM(2938), SITE(198405)), NM(4), SITE(198406)); less(t292831, Value((num(get(get(L5_119605, NM(2938), SITE(198407)), NM(140), SITE(198408))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t292834 = ({ Value t292833 = get(P15_119607, NM(8), SITE(198409)); add(t292833, get(P15_119607, NM(140), SITE(198410))); }); add(t292834, Value((num(r4_119608) * 0.046))); }), Value(function(w22351, "", 1, {T6_119606}, 2))}; invoke(t292828, NM(81), SITE(198411), t292829, uint32_t(3)); }); });
return undefined;
}
// function 186235
Value w22366(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_119696 = c.fn->held_()[0]; const double H7_119703 = num(c.fn->held_()[1]);  Value p2_119704 = c[0]; 
Value A3_119705 = (truthy(low9_119696) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t293033 = p2_119704; ({ Arr* t293034 = array(6); t293034->push(Value((0.05 * H7_119703))); t293034->push(Value(0.05)); t293034->push(Value(0.026)); spread(t293034, A3_119705); t293034->push(G.INK18_6443); t293034->push(Value(0.016)); const Value t293034r = invoke(t293033, NM(275), SITE(198553), t293034->a, uint32_t(t293034->n)); keep(t293034); t293034r; }); });
(void)({ const Value t293035 = p2_119704; ({ Arr* t293036 = array(6); t293036->push(Value((0.05 * H7_119703))); t293036->push(Value(0.05)); t293036->push(Value(0.026)); spread(t293036, A3_119705); t293036->push(TX(17662)); t293036->push(Value(0.01)); const Value t293036r = invoke(t293035, NM(275), SITE(198554), t293036->a, uint32_t(t293036->n)); keep(t293036); t293036r; }); });
(void)({ const Value t293037 = p2_119704; ({ const Value t293038[] = {TX(17663), ({ const Value t293039 = p2_119704; ({ const Value t293040[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(17664)}), listed({Value(0.45), TX(17665)}), listed({Value(1.0), TX(17666)})}; invoke(t293039, NM(127), SITE(198555), t293040, uint32_t(7)); }); })}; invoke(t293037, NM(550), SITE(198556), t293038, uint32_t(2)); }); });
(void)({ const Value t293041 = p2_119704; ({ const Value t293042[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(17667)}; invoke(t293041, NM(549), SITE(198557), t293042, uint32_t(5)); }); });
(void)({ const Value t293043 = p2_119704; ({ const Value t293044[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(17668), Value(0.0)}; invoke(t293043, NM(549), SITE(198558), t293044, uint32_t(6)); }); });
return undefined;
}
// reach 186639
Value w22437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_119932 = c[0]; Value a2_119933 = c[1]; 
const Value t293495 = listOf(({ const Value t293494 = ({ Value t293493 = G.SLEEVE_6485; element(t293493, get(a2_119933, NM(425), SITE(198852))); }); truthy(t293494) ? t293494 : G.YOU_6486; })); Value cloth4_119934 = element(t293495, 0.0); Value cuff2_119935 = element(t293495, 1.0); Value skin4_119936 = (equal(get(a2_119933, NM(425), SITE(198853)), TX(3879)) ? TX(8173) : TX(4448)); bool oil3_119937 = equal(cloth4_119934, TX(17707));
if (equal(get(a2_119933, NM(761), SITE(198854)), TX(511))) {
(void)({ const Value t293496 = self; ({ const Value t293497[] = {p_119932, Value((num(get(a2_119933, NM(7), SITE(198855))) - 0.03)), Value((num(get(a2_119933, NM(8), SITE(198856))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t293496, NM(510), SITE(198857), t293497, uint32_t(5)); }); });
}
if (equal(get(a2_119933, NM(761), SITE(198858)), TX(2211))) {
(void)({ const Value t293498 = self; ({ const Value t293499[] = {p_119932, Value((num(get(a2_119933, NM(7), SITE(198859))) - 0.03)), Value((num(get(a2_119933, NM(8), SITE(198860))) - 0.06))}; invoke(t293498, NM(1147), SITE(198861), t293499, uint32_t(3)); }); });
}
if (equal(get(a2_119933, NM(761), SITE(198862)), TX(4925))) {
{
(void)({ const Value t293500 = p_119932; ({ const Value t293501[] = {Value((num(get(a2_119933, NM(7), SITE(198863))) - 0.004)), Value((num(get(a2_119933, NM(8), SITE(198864))) - 0.008)), Value(0.0125), TX(4586)}; invoke(t293500, NM(171), SITE(198865), t293501, uint32_t(4)); }); });
(void)({ const Value t293502 = p_119932; ({ const Value t293503[] = {Value((num(get(a2_119933, NM(7), SITE(198866))) - 0.004)), Value((num(get(a2_119933, NM(8), SITE(198867))) - 0.008)), Value(0.0085), Value(0.0), TX(17718), Value(0.0014)}; invoke(t293502, NM(171), SITE(198868), t293503, uint32_t(6)); }); });
}
}
(void)({ const Value t293504 = p_119932; ({ const Value t293505[] = {get(a2_119933, NM(7), SITE(198869)), get(a2_119933, NM(8), SITE(198870)), Value(function(w22438, "", 1, {skin4_119936, Value(oil3_119937), cloth4_119934, cuff2_119935, a2_119933}, 2)), Value(0.3)}; invoke(t293504, NM(664), SITE(198871), t293505, uint32_t(4)); }); });
return undefined;
}
// cross 187029
Value w22486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120097 = c[0]; Value n3_120098 = c[1]; Value u_120099 = c[2]; 
const Value t294055 = listOf(({ const Value t294054[] = {n3_120098}; call(G.cell2_6510, undefined, t294054, uint32_t(1)); })); Value x_120100 = element(t294055, 0.0); Value y_120101 = element(t294055, 1.0); Value W9_120102 = element(t294055, 2.0); Value h4_120103 = element(t294055, 3.0); double a2_120104 = (num(W9_120102) * 0.3); double b_120105 = (num(h4_120103) * 0.28);
for (Walk t294056(listed({listed({({ const Value t294058[] = {Value((num(u_120099) / 0.4))}; call(G.clamp60_6495, undefined, t294058, uint32_t(1)); }), listed({Value(({ double t294059 = (num(x_120100) - a2_120104); (t294059 + f22487(1.0, n3_120098, W9_120102)); })), ({ Value t294060 = add(y_120101, Value(b_120105)); add(t294060, Value(f22487(2.0, n3_120098, W9_120102))); })}), listed({({ Value t294061 = add(x_120100, Value(a2_120104)); add(t294061, Value(f22487(3.0, n3_120098, W9_120102))); }), Value(({ double t294062 = (num(y_120101) - b_120105); (t294062 + f22487(4.0, n3_120098, W9_120102)); }))})}), listed({({ const Value t294063[] = {Value(((num(u_120099) - 0.6) / 0.4))}; call(G.clamp60_6495, undefined, t294063, uint32_t(1)); }), listed({({ Value t294064 = add(x_120100, Value(a2_120104)); add(t294064, Value(f22487(5.0, n3_120098, W9_120102))); }), ({ Value t294065 = add(y_120101, Value(b_120105)); add(t294065, Value(f22487(6.0, n3_120098, W9_120102))); })}), listed({Value(({ double t294066 = (num(x_120100) - a2_120104); (t294066 + f22487(7.0, n3_120098, W9_120102)); })), Value(({ double t294067 = (num(y_120101) - b_120105); (t294067 + f22487(8.0, n3_120098, W9_120102)); }))})})})); t294056.next();) { const Value t294057 = listOf(t294056.now()); Value q2_120108 = element(t294057, 0.0); Value s2_120109 = element(t294057, 1.0); Value e_120110 = element(t294057, 2.0);
if (less(q2_120108, Value(0.0), 1)) {
(void)({ const Value t294068 = p_120097; ({ const Value t294069[] = {listed({s2_120109, listed({({ const Value t294070[] = {element(s2_120109, 0.0), element(e_120110, 0.0), q2_120108}; call(G.mix36_6496, undefined, t294070, uint32_t(3)); }), ({ const Value t294071[] = {element(s2_120109, 1.0), element(e_120110, 1.0), q2_120108}; call(G.mix36_6496, undefined, t294071, uint32_t(3)); })})}), TX(17796), Value(0.0042)}; invoke(t294068, NM(117), SITE(199259), t294069, uint32_t(3)); }); });
}
}
return undefined;
}
// live 187811
Value w22605(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120583 = c.fn->held_()[0]; const double a2_120587 = num(c.fn->held_()[1]); const Value b_120588 = c.fn->held_()[2]; const Value la_120584 = c.fn->held_()[3];  Value p_120594 = c[0]; Value t_120595 = c[1]; 
(void)({ const Value t295142[] = {p_120594, get(q2_120583, NM(1062), SITE(199776)), Value(a2_120587)}; call(G.auto_6530, undefined, t295142, uint32_t(3)); });
(void)({ const Value t295143[] = {p_120594, get(q2_120583, NM(2959), SITE(199777)), b_120588}; call(G.auto_6530, undefined, t295143, uint32_t(3)); });
double u_120596 = (less(t_120595, Value(3.2), 0) ? (-1.0) : (less(t_120595, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_120595, Value(1.8), 0)) {
(void)({ const Value t295144[] = {p_120594, t_120595, get(q2_120583, NM(80), SITE(199778)), listed({listed({Value(0.0), add(la_120584, Value(2.9))}), listed({Value(1.8), add(la_120584, Value(1.7))})})}; call(G.walk4_6527, undefined, t295144, uint32_t(4)); });
} else {
(void)({ const Value t295145[] = {p_120594, add(la_120584, Value(1.7)), get(q2_120583, NM(80), SITE(199779)), ({ Obj* t295146 = object(4); t295146->put(NM(174), t_120595); t295146->put(NM(370), Value(u_120596)); t295146->put(NM(361), (less(t_120595, Value(4.6), 0) ? TX(1209) : TX(925))); copyInto(t295146, (less(t_120595, Value(4.6), 1) ? made(SHAPE(1039), {made(SHAPE(1088), {listed({({ const Value t295147[] = {Value(0.1), Value(0.52), ({ const Value t295148[] = {t_120595, Value(4.6), Value(5.0)}; call(G.st5_6473, undefined, t295148, uint32_t(3)); })}; call(G.mix37_6518, undefined, t295147, uint32_t(3)); }), ({ const Value t295149[] = {Value((-0.4)), Value((-0.02)), ({ const Value t295150[] = {t_120595, Value(4.6), Value(5.0)}; call(G.st5_6473, undefined, t295150, uint32_t(3)); })}; call(G.mix37_6518, undefined, t295149, uint32_t(3)); })})})}) : Value(0.0))); Value{t295146}; })}; call(G.man2_6526, undefined, t295145, uint32_t(4)); });
}
return undefined;
}
// function 188101
Value w22648(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120714 = c[0]; 
(void)({ const Value t295480 = p2_120714; ({ const Value t295481[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t295480, NM(239), SITE(199917), t295481, uint32_t(4)); }); });
(void)({ const Value t295482 = p2_120714; ({ const Value t295483[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(17096), G.INK21_6516, Value(0.003), Value(0.003)}; invoke(t295482, NM(61), SITE(199918), t295483, uint32_t(8)); }); });
(void)({ const Value t295484 = p2_120714; ({ const Value t295485[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(4424), G.INK21_6516, Value(0.003), Value(0.003)}; invoke(t295484, NM(61), SITE(199919), t295485, uint32_t(8)); }); });
(void)({ const Value t295486 = p2_120714; ({ const Value t295487[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(17953), Value(0.0)}; invoke(t295486, NM(61), SITE(199920), t295487, uint32_t(6)); }); });
{ double i_120715 = 0.0;
for (; (i_120715 < 5.0); (i_120715 = (i_120715 + 1.0))) {
(void)({ const Value t295489 = p2_120714; ({ const Value t295490[] = {Value((0.12 + (0.05 * num(({ const Value t295491[] = {Value(1.0), Value(i_120715)}; call(G.hash_268, undefined, t295491, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t295492[] = {Value(2.0), Value(i_120715)}; call(G.hash_268, undefined, t295492, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(4420), Value(0.0)}; invoke(t295489, NM(61), SITE(199921), t295490, uint32_t(6)); }); });
} }
return undefined;
}
// over 188200
Value w22668(const Call& c) { (void)c;     Value p_120751 = c[0]; 
(void)({ const Value t295625 = p_120751; ({ const Value t295626[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t295625, NM(524), SITE(199968), t295626, uint32_t(5)); }); });
(void)({ const Value t295627 = p_120751; ({ const Value t295628[] = {Value(0.68), Value(1.04), Value(0.05), TX(17976), Value(0.0)}; invoke(t295627, NM(171), SITE(199969), t295628, uint32_t(5)); }); });
return undefined;
}
// live 188304
Value w22683(const Call& c) { Globals& G = *now_; (void)c;     Value p_120801 = c[0]; Value t_120802 = c[1]; 
(void)({ const Value t295778 = p_120801; ({ const Value t295779[] = {Value(3.35), Value(0.0), Value(function(w22684, "", 1, {}, 2))}; invoke(t295778, NM(664), SITE(200012), t295779, uint32_t(3)); }); });
(void)({ const Value t295780[] = {p_120801, Value(2.25), TX(18008), ({ Obj* t295781 = object(2); t295781->put(NM(174), t_120802); copyInto(t295781, (less(t_120802, Value(3.4), 0) ? made(SHAPE(635), {TX(1209)}) : (less(t_120802, Value(5.8), 0) ? made(SHAPE(3074), {TX(925), made(SHAPE(1697), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t295782[] = {Value((num(t_120802) * 3.0))}; call(G.sin10_6521, undefined, t295782, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(635), {TX(1237)})))); Value{t295781}; })}; call(G.man2_6526, undefined, t295780, uint32_t(4)); });
(void)({ const Value t295783[] = {p_120801, Value(7.0), Value((-0.02)), Value(function(w22686, "", 2, {t_120802}, 2))}; call(G.px2_6398, undefined, t295783, uint32_t(4)); });
return undefined;
}
// live 189389
Value w22836(const Call& c) { Globals& G = *now_; (void)c;     Value p_121301 = c[0]; Value t_121302 = c[1]; Value q2_121303 = c[2]; 
if (equal(get(q2_121303, NM(1128), SITE(200646)), TX(1109))) {
(void)({ const Value t296980[] = {p_121301, Value(0.56), Value(0.03), TX(4381), Value(0.9)}; call(G.MUG_6632, undefined, t296980, uint32_t(5)); });
}
if (equal(get(q2_121303, NM(1128), SITE(200647)), TX(272))) {
{
(void)({ const Value t296981 = p_121301; ({ const Value t296982[] = {Value(0.095), Value(0.183), Value(0.05), Value(0.0145), TX(18147), G.INK22_6571, Value(0.003), Value(0.001)}; invoke(t296981, NM(61), SITE(200648), t296982, uint32_t(8)); }); });
(void)({ const Value t296983 = p_121301; ({ const Value t296984[] = {Value(0.103), Value(0.183), Value(0.018), Value(0.0145), TX(4784), Value(0.0)}; invoke(t296983, NM(61), SITE(200649), t296984, uint32_t(6)); }); });
}
}
return undefined;
}
// kiosk 189478
Value w22853(const Call& c) { (void)c;     Value q2_121343 = c[0]; 
return made(SHAPE(3123), {listed({Value(0.75), Value(0.5), Value(0.34)}), Value(5.4), Value(0.5), listed({Value(224.0), Value(210.0), Value(190.0)}), listed({listed({Value(2.9), Value(1.7), Value(1.7), Value(1.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4896), Value((-20.0)), Value(0.2), Value(0.9)}), listed({Value(1.6), TX(4707), Value((-9.0)), Value(0.6)}), listed({Value(3.2), TX(5029), Value((-17.0)), Value(0.1), Value(0.9)})}), Value(function(w22854, "back", 3, {}, 2)), Value(function(w22856, "live", 3, {}, 2))});
}
// live 189713
Value w22892(const Call& c) { Globals& G = *now_; (void)c;     Value p_121424 = c[0]; Value t_121425 = c[1]; Value q3_121426 = c[2]; 
(void)({ const Value t297462 = q3_121426; ({ const Value t297463[] = {p_121424, t_121425, TX(3246), Value(1.65), made(SHAPE(635), {TX(499)})}; invoke(t297462, NM(2189), SITE(200843), t297463, uint32_t(5)); }); });
(void)({ const Value t297464 = p_121424; ({ const Value t297465[] = {Value(3.2), Value(0.0), Value(function(w22893, "", 1, {}, 2))}; invoke(t297464, NM(664), SITE(200844), t297465, uint32_t(3)); }); });
(void)({ const Value t297466[] = {p_121424, t_121425, Value(3.22), Value(0.86)}; call(G.steam3_6534, undefined, t297466, uint32_t(4)); });
(void)({ const Value t297467 = q3_121426; ({ const Value t297468[] = {p_121424, t_121425, TX(3050), Value(4.05), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t297467, NM(2189), SITE(200845), t297468, uint32_t(5)); }); });
Value a2_121427 = ({ const Value t297469 = q3_121426; ({ const Value t297470[] = {p_121424, t_121425, TX(15171), Value(6.7), made(SHAPE(3146), {Value((-1.0)), TX(18303), TX(18303), Value(9.4), Value(1.0)}), Value(0.32)}; invoke(t297469, NM(2189), SITE(200846), t297470, uint32_t(6)); }); });
if (!equal(a2_121427, null)) {
{
(void)({ const Value t297471 = p_121424; ({ const Value t297472[] = {a2_121427, Value(0.0), Value(function(w22895, "", 1, {}, 2))}; invoke(t297471, NM(664), SITE(200847), t297472, uint32_t(3)); }); });
}
}
return undefined;
}
// function 189867
Value w22922(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121495 = c[0]; 
return ({ const Value t297669[] = {p2_121495}; call(G.pegboard_2440, undefined, t297669, uint32_t(1)); });
}
// live 190023
Value w22947(const Call& c) { Globals& G = *now_; (void)c;   const Value e_121549 = c.fn->held_()[0];  Value p_121554 = c[0]; Value t_121555 = c[1]; Value q3_121556 = c[2]; 
Value run9_121557 = ({ const Value t297855 = q3_121556; ({ const Value t297856[] = {TX(2743)}; invoke(t297855, NM(2516), SITE(201007), t297856, uint32_t(1)); }); });
if (less(run9_121557, Value(0.0), 3)) {
{
double x_121558 = (truthy(get(q3_121556, NM(780), SITE(201008))) ? 4.9 : ((11.0 * num(({ const Value t297857[] = {Value((num(run9_121557) / 2.6))}; call(G.clamp62_6572, undefined, t297857, uint32_t(1)); }))) - 2.0));
(void)({ const Value t297858[] = {p_121554, made(SHAPE(1199), {Value(6.0), Value(2.0)}), Value(x_121558), Value(1.0), made(SHAPE(3169), {Value((x_121558 * 3.0)), Value(1.0), Value(0.0)}), Value(0.42)}; call(G.auto_6530, undefined, t297858, uint32_t(6)); });
(void)({ const Value t297859 = p_121554; ({ const Value t297860[] = {Value((x_121558 + 2.3)), Value(0.95), Value(0.9), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t297859, NM(524), SITE(201009), t297860, uint32_t(6)); }); });
}
}
if (equal(e_121549, TX(3236))) {
{
(void)({ const Value t297861 = q3_121556; ({ const Value t297862[] = {p_121554, t_121555, TX(2651), Value(5.0), made(SHAPE(1194), {TX(1179), Value(1.0)})}; invoke(t297861, NM(2189), SITE(201010), t297862, uint32_t(5)); }); });
(void)({ const Value t297863 = q3_121556; ({ const Value t297864[] = {p_121554, t_121555, TX(2650), Value(5.75), made(SHAPE(1912), {Value((-1.0)), TX(1121), TX(1074)})}; invoke(t297863, NM(2189), SITE(201011), t297864, uint32_t(5)); }); });
(void)({ const Value t297865 = q3_121556; ({ const Value t297866[] = {p_121554, t_121555, TX(14921), Value(6.45), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t297865, NM(2189), SITE(201012), t297866, uint32_t(5)); }); });
(void)({ const Value t297867 = q3_121556; ({ const Value t297868[] = {p_121554, t_121555, TX(15599), Value(1.3), made(SHAPE(635), {TX(1209)})}; invoke(t297867, NM(2189), SITE(201013), t297868, uint32_t(5)); }); });
}
} else {
if (equal(e_121549, TX(2593))) {
{
(void)({ const Value t297869 = p_121554; ({ const Value t297870[] = {Value(5.2), Value(0.0), Value(function(w22948, "", 1, {}, 2))}; invoke(t297869, NM(664), SITE(201014), t297870, uint32_t(3)); }); });
(void)({ const Value t297871 = q3_121556; ({ const Value t297872[] = {p_121554, t_121555, TX(2651), Value(4.98), made(SHAPE(3170), {Value(1.0), TX(1463), TX(1074), Value(1.0), Value((-1.0))})}; invoke(t297871, NM(2189), SITE(201015), t297872, uint32_t(5)); }); });
(void)({ const Value t297873 = q3_121556; ({ const Value t297874[] = {p_121554, t_121555, TX(3050), Value(5.4), made(SHAPE(3171), {Value(1.0), TX(1320), Value(1.0)})}; invoke(t297873, NM(2189), SITE(201016), t297874, uint32_t(5)); }); });
(void)({ const Value t297875 = q3_121556; ({ const Value t297876[] = {p_121554, t_121555, TX(2650), Value(6.45), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t297875, NM(2189), SITE(201017), t297876, uint32_t(5)); }); });
(void)({ const Value t297877 = q3_121556; ({ const Value t297878[] = {p_121554, t_121555, TX(14921), Value(7.1), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t297877, NM(2189), SITE(201018), t297878, uint32_t(5)); }); });
}
} else {
{
if (equal(e_121549, TX(3237))) {
(void)({ const Value t297879 = q3_121556; ({ const Value t297880[] = {p_121554, t_121555, TX(2651), Value(4.4), made(SHAPE(1194), {TX(1396), Value(1.0)})}; invoke(t297879, NM(2189), SITE(201019), t297880, uint32_t(5)); }); });
}
(void)({ const Value t297881[] = {p_121554, G.BERTS_6611, Value(6.0), Value((-1.0)), listed({listed({Value(1.14), TX(14921), ({ Obj* t297882 = object(2); t297882->put(NM(174), t_121555); copyInto(t297882, (truthy(({ const Value t297883 = q3_121556; ({ const Value t297884[] = {TX(14921), t_121555}; invoke(t297883, NM(2502), SITE(201020), t297884, uint32_t(2)); }); })) ? made(SHAPE(635), {TX(1464)}) : Value(0.0))); Value{t297882}; })}), listed({Value(0.8), TX(2650), ({ Obj* t297885 = object(2); t297885->put(NM(174), t_121555); copyInto(t297885, (truthy(({ const Value t297886 = q3_121556; ({ const Value t297887[] = {TX(2650), t_121555}; invoke(t297886, NM(2502), SITE(201021), t297887, uint32_t(2)); }); })) ? made(SHAPE(635), {TX(1464)}) : Value(0.0))); Value{t297885}; })})}), made(SHAPE(636), {Value(1.0)})}; call(G.inside12_6599, undefined, t297881, uint32_t(6)); });
}
}
}
(void)({ const Value t297888 = q3_121556; ({ const Value t297889[] = {p_121554, t_121555, TX(2649), Value(2.95), made(SHAPE(635), {TX(1209)})}; invoke(t297888, NM(2189), SITE(201022), t297889, uint32_t(5)); }); });
(void)({ const Value t297890 = q3_121556; ({ const Value t297891[] = {p_121554, t_121555, TX(3233), Value(3.75), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t297890, NM(2189), SITE(201023), t297891, uint32_t(5)); }); });
(void)({ const Value t297892 = q3_121556; ({ const Value t297893[] = {p_121554, t_121555, TX(14944), Value(0.55), made(SHAPE(635), {TX(1396)})}; invoke(t297892, NM(2189), SITE(201024), t297893, uint32_t(5)); }); });
return undefined;
}
// function 190338
Value w22999(const Call& c) { (void)c;     Value p2_121721 = c[0]; 
(void)({ const Value t298255 = p2_121721; ({ const Value t298256[] = {Value(61.0), Value(0.0), Value(0.0), Value(0.13), made(SHAPE(984), {Value(0.0), Value(1.0)})}; invoke(t298255, NM(1137), SITE(201198), t298256, uint32_t(5)); }); });
(void)({ const Value t298257 = p2_121721; ({ const Value t298258[] = {Value(0.2), Value(0.12), Value(0.16), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.3)}; invoke(t298257, NM(524), SITE(201199), t298258, uint32_t(5)); }); });
return undefined;
}
// who 191316
Value w23187(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_122309 = c[0]; Value t299780 = c[1]; if (t299780.undef()) t299780 = get(S44_122309, NM(76), SITE(202072)); Value name_122310 = t299780; Value t299781 = c[2]; if (t299781.undef()) t299781 = Value(array()); Value more8_122311 = t299781; Value t299782 = c[3]; if (t299782.undef()) t299782 = TX(2); Value set8_122312 = t299782; 
Value l_122313 = ({ const Value t299783[] = {({ const Value t299790 = ({ const Value t299788 = ({ const Value t299787 = ({ Value t299785; t299785 = ({ const Value t299786 = get(S44_122309, NM(2040), SITE(202073)); if (t299786.none()) goto L299784; element(t299786, name_122310); }); L299784: t299785; }); truthy(t299787) ? t299787 : TX(2); }); ({ const Value t299789[] = {TX(67)}; invoke(t299788, NM(20), SITE(202074), t299789, uint32_t(1)); }); }); ({ const Value t299791[] = {global(NM(332), SITE(202075))}; invoke(t299790, NM(70), SITE(202076), t299791, uint32_t(1)); }); })}; construct(global(NM(306), SITE(202077)), t299783, uint32_t(1)); });
(void)({ Value t299792 = get(S44_122309, NM(210), SITE(202078)); f23188(t299792, get(S44_122309, NM(76), SITE(202079)), name_122310, l_122313); });
(void)f23188(more8_122311, set8_122312, name_122310, l_122313);
return l_122313;
}
// function 192044
Value w23330(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122784 = c.fn->held_()[0]; const Value t_122788 = c.fn->held_()[1]; const Value p_122787 = c.fn->held_()[2];  Value v_122791 = c[0]; Value k_122792 = c[1]; 
if (truthy(v_122791)) {
{
Value a2_122793 = ({ const Value t300962[] = {Value((num(W9_122784) * (0.3 + (num(k_122792) * 0.36)))), Value(({ double t300963 = (num(W9_122784) * 1.5); (t300963 + (num(k_122792) * 3.0)); })), ({ const Value t300964[] = {t_122788, Value((0.4 + (num(k_122792) * 0.5))), Value((6.5 - num(k_122792)))}; call(G.st5_6473, undefined, t300964, uint32_t(3)); })}; call(G.mix39_6656, undefined, t300962, uint32_t(3)); });
if (less(a2_122793, add(W9_122784, Value(3.0)), 0)) {
(void)({ const Value t300965 = p_122787; ({ const Value t300966[] = {a2_122793, Value(0.3), Value(function(w23331, "", 1, {v_122791, a2_122793}, 2)), Value(0.0), Value(0.84)}; invoke(t300965, NM(664), SITE(202961), t300966, uint32_t(5)); }); });
}
}
}
return undefined;
}
// back 192176
Value w23350(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122842 = c.fn->held_()[0];  Value p_122844 = c[0]; 
(void)({ const Value t301119[] = {p_122844, Value((-0.1)), W9_122842, Value(0.36), Value(object())}; call(G.rail3_6666, undefined, t301119, uint32_t(5)); });
return undefined;
}
// near14 192321
Value w23382(const Call& c) { (void)c;     Value v_122922 = c[0]; 
return ({ const Value t301301 = Value((less(v_122922, Value(1000.0), 3) ? (Jround((num(v_122922) / 1000.0)) * 1000.0) : (less(v_122922, Value(100.0), 3) ? (Jround((num(v_122922) / 10.0)) * 10.0) : Jround(num(v_122922))))); ({ const Value t301302[] = {TX(2041)}; invoke(t301301, NM(1576), SITE(203143), t301302, uint32_t(1)); }); });
}
// starts 194280
Value w23714(const Call& c) { Globals& G = *now_; (void)c;      
Value t_123546 = get(G.host4_6740, NM(219), SITE(205816)); double v_123547 = std::fabs(num(({ const Value t303911 = get(t_123546, NM(1991), SITE(205817)); truthy(t303911) ? t303911 : Value(0.0); })));
return Value(((equal(get(t_123546, NM(38), SITE(205818)), Value(1.0)) && !((num(get(t_123546, NM(2773), SITE(205819))) - v_123547) > 8.0)) && ((v_123547 < 3.0) || (equal(get(G.S43_6759, NM(1221), SITE(205820)), TX(52)) && (equal(get(t_123546, NM(1912), SITE(205821)), Value(0.0)) || (equal(get(t_123546, NM(1912), SITE(205822)), Value(1.0)) && less(get(t_123546, NM(97), SITE(205823)), Value(0.0), 0)))))));
}
// foot7 194288
Value w23715(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t303916 = G.S43_6759; ({ const double t303915 = ({ double t303912 = G.byUp_6848; double t303913 = G.byDown_6849; Value t303914 = G.byPad_6850; Jmax(Jmax(Jmax(t303912, t303913), num(t303914)), G.byKey2_6851); }); set(t303916, NM(2136), Value(t303915), SITE(205824)); t303915; }); });
(void)call(G.pedals_6814, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 194440
Value w23733(const Call& c) { (void)c;     Value r4_123561 = c[0]; 
return ({ const Value t303985 = r4_123561; invoke(t303985, NM(1329), SITE(205907), nullptr, uint32_t(0)); });
}
// noCruise 194960
Value w23819(const Call& c) { Globals& G = *now_; (void)c;     Value t_123641 = c[0]; 
return (truthy(get(get(G.S43_6759, NM(1137), SITE(206343)), NM(411), SITE(206344))) ? TX(2) : (!less(get(t_123641, NM(2531), SITE(206342)), Value(0.0), 1) ? TX(19273) : ((less(get(t_123641, NM(38), SITE(206339)), Value(0.0), 0) || (equal(get(t_123641, NM(38), SITE(206340)), Value(0.0)) && !truthy(get(t_123641, NM(2595), SITE(206341))))) ? TX(19274) : ((Jround(num(get(t_123641, NM(1991), SITE(206338)))) < 20.0) ? glue({TX(19275), Value(std::ceil((20.0 * num(get(G.U_21, NM(152), SITE(206335)))))), TX(67), get(G.U_21, NM(126), SITE(206336)), TX(2977)}) : (less(get(G.S43_6759, NM(392), SITE(206337)), Value(0.02), 1) ? TX(19276) : TX(2))))));
}
// half5 195151
Value w23847(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(call(G.flatWay_6998, undefined, nullptr, uint32_t(0))) ? ((num(global(NM(9), SITE(206436))) - 240.0) / 2.0) : Jmin(396.0, (num(global(NM(9), SITE(206437))) - 86.0))));
}
// unfold 195168
Value w23858(const Call& c) { Globals& G = *now_; (void)c;     Value k_123691 = c[0]; Value name_123692 = c[1]; 
return glue({TX(19307), name_123692, TX(19306), ({ const Value t304600[] = {TX(18632), k_123691, TX(2), name_123692}; call(G.hit2_7004, undefined, t304600, uint32_t(4)); }), TX(2848)});
}
// placeRow 195223
Value w23886(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304722[] = {TX(5042), TX(2898), ({ Arr* t304723 = array(2); t304723->push(listed({TX(2), TX(19342)})); spread(t304723, ({ const Value t304724 = G.WHERES_6760; ({ const Value t304725[] = {Value(function(w23887, "", 1, {}, 2))}; invoke(t304724, NM(16), SITE(206552), t304725, uint32_t(1)); }); })); Value{t304723}; }), get(G.S43_6759, NM(1902), SITE(206553)), add(({ const Value t304728 = ({ const Value t304726 = G.WHERES_6760; ({ const Value t304727[] = {Value(function(w23888, "", 1, {}, 2))}; invoke(t304726, NM(16), SITE(206554), t304727, uint32_t(1)); }); }); ({ const Value t304729[] = {TX(3037)}; invoke(t304728, NM(17), SITE(206555), t304729, uint32_t(1)); }); }), TX(19343))}; call(G.ask_7005, undefined, t304722, uint32_t(5)); });
}
// sky 195265
Value w23915(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_123788 = get(G.tour_7077, NM(76), SITE(206743));
return glue({(truthy(({ Value t304924; t304924 = get(({ const Value t304925 = get(G.tour_7077, NM(500), SITE(206744)); if (t304925.none()) goto L304923; get(t304925, NM(104), SITE(206745)); }), NM(1064), SITE(206746)); L304923: t304924; })) ? TX(19437) : TX(2)), (({ Value t304932 = get(q2_123788, NM(693), SITE(206752)); equal(t304932, Value(G.MINE_2340)); }) ? ({ const Value t304926[] = {TX(19438), ({ const Value t304927[] = {TX(19439), TX(19440), get(q2_123788, NM(1063), SITE(206747)), Value(1.0)}; call(G.slide3_7019, undefined, t304927, uint32_t(4)); }), ({ const Value t304928[] = {TX(19441), TX(12038), get(q2_123788, NM(489), SITE(206748)), Value(1.0), TX(19442)}; call(G.slide3_7019, undefined, t304928, uint32_t(5)); }), ({ const Value t304929[] = {TX(19443), TX(19444), get(q2_123788, NM(1246), SITE(206749)), Value(1.0)}; call(G.slide3_7019, undefined, t304929, uint32_t(4)); }), ({ const Value t304930[] = {TX(19445), TX(19446), get(q2_123788, NM(578), SITE(206750)), Value(1.0)}; call(G.slide3_7019, undefined, t304930, uint32_t(4)); }), ({ const Value t304931[] = {TX(19447), TX(14666), get(q2_123788, NM(1278), SITE(206751)), Value(1.0)}; call(G.slide3_7019, undefined, t304931, uint32_t(4)); })}; call(G.group7_7008, undefined, t304926, uint32_t(6)); }) : TX(2)), ({ const Value t304933[] = {TX(19448), ({ const Value t304934[] = {TX(19449), TX(19450), ({ const Value t304935 = G.KINDS__2342; ({ const Value t304936[] = {Value(function(w23916, "", 1, {}, 2))}; invoke(t304935, NM(16), SITE(206753), t304936, uint32_t(1)); }); }), get(q2_123788, NM(602), SITE(206754)), TX(19451)}; call(G.ask_7005, undefined, t304934, uint32_t(5)); }), ({ const Value t304937[] = {TX(19452), TX(19453), G.SEASONS_5547, get(q2_123788, NM(1460), SITE(206755)), TX(19454)}; call(G.ask_7005, undefined, t304937, uint32_t(5)); })}; call(G.group7_7008, undefined, t304933, uint32_t(3)); }), ({ const Value t304938[] = {TX(19455), (looseEqual(get(G.tour_7077, NM(488), SITE(206758)), null) ? TX(2) : ({ const Value t304939[] = {TX(19456), TX(19457), Value(num(({ const Value t304940 = Value(Jmod(num(get(G.tour_7077, NM(488), SITE(206756))), 24.0)); ({ const Value t304941[] = {Value(1.0)}; invoke(t304940, NM(437), SITE(206757), t304941, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide3_7019, undefined, t304939, uint32_t(4)); })), ({ const Value t304942[] = {TX(19458), TX(19459), G.PACES_5545, get(q2_123788, NM(746), SITE(206759))}; call(G.ask_7005, undefined, t304942, uint32_t(4)); })}; call(G.group7_7008, undefined, t304938, uint32_t(3)); })});
}
// tell 196078
Value w24082(const Call& c) { (void)c;     Value g_123964 = c[0]; 
return f6873(g_123964, undefined, undefined);
}
// pageNow 196510
Value w24148(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306274 = listed({get(call(G.room8_7118, undefined, nullptr, uint32_t(0)), NM(80), SITE(207843)), G.sheet9_6983, (equal(get(G.S43_6759, NM(603), SITE(207850)), TX(5098)) ? listed({get(G.career_7086, NM(81), SITE(207844)), ({ Value t306265; t306265 = ({ const Value t306266 = get(G.career_7086, NM(767), SITE(207845)); if (t306266.none()) goto L306264; get(t306266, NM(220), SITE(207846)); }); L306264: t306265; }), ({ Value t306268; t306268 = ({ const Value t306269 = get(G.career_7086, NM(2235), SITE(207847)); if (t306269.none()) goto L306267; get(t306269, NM(220), SITE(207848)); }); L306267: t306268; }), ({ Value t306271; t306271 = ({ const Value t306273 = ({ const Value t306272[] = {TX(19784)}; call(G.__6732, undefined, t306272, uint32_t(1)); }); if (t306273.none()) goto L306270; get(t306273, NM(109), SITE(207849)); }); L306270: t306271; })}) : TX(2))}); invoke(t306274, NM(17), SITE(207851), nullptr, uint32_t(0)); });
}
// turn7 196534
Value w24155(const Call& c) { Globals& G = *now_; (void)c;     Value d_124067 = c[0]; 
if ((equal(get(G.S43_6759, NM(603), SITE(207872)), TX(2385)) && less(get(get(G.host4_6740, NM(219), SITE(207873)), NM(2531), SITE(207874)), Value(0.0), 1))) {
(void)({ const Value t306312[] = {TX(19785), TX(2), Value(3000.0)}; call(G.say4_8449, undefined, t306312, uint32_t(3)); });
} else {
(void)({ const Value t306313[] = {d_124067}; call(G.next2_6939, undefined, t306313, uint32_t(1)); });
}
return Value(true);
}
// function 196726
Value w24209(const Call& c) { (void)c;     Value b_124096 = c[0]; 
return get(get(b_124096, NM(105), SITE(207986)), NM(1127), SITE(207987));
}
// function 197568
Value w24231(const Call& c) { (void)c;     Value w_124145 = c[0]; 
return ({ const Value t306678 = get(global(NM(5), SITE(208196)), NM(4419), SITE(208197)); ({ const Value t306679[] = {add(w_124145, TX(19815))}; invoke(t306678, NM(818), SITE(208198), t306679, uint32_t(1)); }); });
}
// function 197646
Value w24238(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S43_6759, NM(2546), SITE(208236)))) {
return undefined;
}
Value h4_124157 = get(global(NM(5), SITE(208237)), NM(1158), SITE(208238));
if (truthy(h4_124157)) {
{
(void)call(G.keepTank_6782, undefined, nullptr, uint32_t(0));
(void)({ const Value t306707[] = {Value(0.0)}; call(G.setGas_6827, undefined, t306707, uint32_t(1)); });
(void)({ const Value t306708[] = {Value(0.0)}; call(G.setBrake_6828, undefined, t306708, uint32_t(1)); });
(void)call(G.aUp_6916, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6937, undefined, nullptr, uint32_t(0));
(void)({ const Value t306709[] = {G.keyT_6906}; call(global(NM(1327), SITE(208239)), undefined, t306709, uint32_t(1)); });
(void)(G.keyT_6906 = Value(0.0));
if (truthy(({ const Value t306710 = G.cranking_6919; !truthy(t306710) ? t306710 : Value(!truthy(call(G.easy_6930, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t306711[] = {Value(false)}; call(G.crank7_6920, undefined, t306711, uint32_t(1)); });
}
(void)({ const Value t306712[] = {Value(false)}; call(G.horn2_6885, undefined, t306712, uint32_t(1)); });
(void)call(G.lampUp_6900, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_124157)) {
(void)({ const Value t306713 = G.rum_7147; invoke(t306713, NM(780), SITE(208240), nullptr, uint32_t(0)); });
}
(void)({ const Value t306714 = G.host4_6740; ({ const Value t306715[] = {({ const Value t306717 = ({ const Value t306716 = h4_124157; truthy(t306716) ? t306716 : Value(!!truthy(G.hello_6980)); }); truthy(t306717) ? t306717 : get(G.halt_6950, NM(220), SITE(208241)); })}; invoke(t306714, NM(1568), SITE(208242), t306715, uint32_t(1)); }); });
if (truthy(({ const bool t306718 = !truthy(h4_124157); !t306718 ? Value(t306718) : call(G.stands4_6869, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6877, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)w90, "traffic.js:26 function"},
{(const void*)w94, "traffic.js:27 function"},
{(const void*)f125, "traffic.js:376 stack"},
{(const void*)f131, "traffic.js:395 stern"},
{(const void*)w133, "traffic.js:438 function"},
{(const void*)f134, "traffic.js:442 ustail"},
{(const void*)f142, "traffic.js:587 suited"},
{(const void*)f232, "carpipes.js:34 tip"},
{(const void*)f235, "carpipes.js:43 line10"},
{(const void*)f609, "window.js:8 r4"},
{(const void*)w667, "road.js:10 function"},
{(const void*)f762, "road.js:42 joints"},
{(const void*)f771, "road.js:49 could"},
{(const void*)f867, "roadcars.js:120 paintwork"},
{(const void*)f953, "figure.js:171 at19"},
{(const void*)w956, "figure.js:174 function"},
{(const void*)w960, "figure.js:179 bubble"},
{(const void*)f966, "figure.js:201 straw3"},
{(const void*)w997, "figure.js:210 hose"},
{(const void*)w1075, "fauna.js:182 function"},
{(const void*)w1114, "wildkin.js:14 function"},
{(const void*)f1223, "roadstop.js:16 near15"}, {(const void*)w1223, "roadstop.js:16 near15"},
{(const void*)f1280, "restplace.js:41 stay"},
{(const void*)w1308, "restplace.js:66 function"},
{(const void*)f1311, "restplace.js:75 house"}, {(const void*)w1311, "restplace.js:75 house"},
{(const void*)w1328, "stationlocal.js:53 function"},
{(const void*)w1400, "stationlocal.js:95 function"},
{(const void*)g1412, "stationlocal.js:109 function"}, {(const void*)w1412, "stationlocal.js:109 function"},
{(const void*)w1421, "stationlocal.js:110 function"},
{(const void*)g1496, "stationlocal.js:154 moonhop"}, {(const void*)w1496, "stationlocal.js:154 moonhop"},
{(const void*)w1642, "stationwild.js:60 function"},
{(const void*)w1662, "stationwild.js:64 function"},
{(const void*)w1704, "stationrest.js:58 function"},
{(const void*)w1705, "stationrest.js:58 function"},
{(const void*)w1864, "stationmoon.js:30 function"},
{(const void*)w1865, "stationmoon.js:30 function"},
{(const void*)f1975, "skylight.js:26 mean"},
{(const void*)f2066, "roadcut.js:17 band7"},
{(const void*)f2128, "roadpaint.js:33 wide4"},
{(const void*)f2138, "roadpaint.js:47 dirt"},
{(const void*)f2148, "roadpaint.js:58 marks"},
{(const void*)w2283, "roadview.js:303 function"},
{(const void*)f2284, "roadview.js:370 show4"},
{(const void*)f2291, "roadview.js:381 end2"},
{(const void*)w2294, "roadview.js:384 function"},
{(const void*)f2315, "roadview.js:412 clod"},
{(const void*)w2405, "roadview.js:571 function"},
{(const void*)f2441, "roadview.js:635 shade10"}, {(const void*)w2441, "roadview.js:635 shade10"},
{(const void*)w2487, "roadview.js:745 function"},
{(const void*)f2511, "roadview.js:785 board10"}, {(const void*)w2511, "roadview.js:785 board10"},
{(const void*)f2614, "roadview.js:234 orb"},
{(const void*)w2672, "roadview.js:714 function"},
{(const void*)f2763, "nevadaview.js:81 haze2"},
{(const void*)f2805, "nevadaview.js:314 h4"},
{(const void*)f2854, "nevadaland.js:89 dim15"},
{(const void*)w2861, "nevadaland.js:107 function"},
{(const void*)f2912, "nevadacanyon.js:41 r4"},
{(const void*)f2923, "nevadacanyon.js:61 parapet"},
{(const void*)f2970, "africahouses.js:24 q2"},
{(const void*)w2995, "africalittles.js:107 function"},
{(const void*)w3035, "stalls.js:27 function"},
{(const void*)f3136, "asiaview.js:222 stilt"},
{(const void*)f3166, "asiaplaces.js:56 kind3"},
{(const void*)w3187, "asiaplaces.js:102 function"},
{(const void*)f3212, "africaplaces.js:40 snowcaps"},
{(const void*)f3257, "asiabazaar.js:44 q2"},
{(const void*)w3404, "moontown.js:143 put"},
{(const void*)w3427, "mooncity.js:42 function"},
{(const void*)w3464, "mooncity.js:100 function"},
{(const void*)f3512, "mooncity.js:133 sparks"},
{(const void*)w3578, "mooncity.js:217 function"},
{(const void*)w3589, "mooncity.js:231 function"},
{(const void*)f3637, "moonlockview.js:38 G22"},
{(const void*)f3695, "dreamview.js:29 over17"}, {(const void*)w3695, "dreamview.js:29 over17"},
{(const void*)f3733, "dreamview.js:171 r4"}, {(const void*)w3733, "dreamview.js:171 r4"},
{(const void*)w3859, "japantokyo.js:164 function"},
{(const void*)f3895, "japantokyo.js:217 at19"},
{(const void*)w3941, "japansights.js:21 function"},
{(const void*)f3943, "japansights.js:37 signal"},
{(const void*)w4019, "japanview.js:12 function"},
{(const void*)w4552, "stop.js:38 function"},
{(const void*)w4611, "form3.js:102 function"},
{(const void*)f4680, "form3.js:138 yy"},
{(const void*)w4689, "form3.js:172 function"},
{(const void*)f4808, "cast.js:47 portrait"},
{(const void*)f4814, "meet.js:7 meet"}, {(const void*)w4814, "meet.js:7 meet"},
{(const void*)f4853, "meet.js:19 box11"},
{(const void*)f4936, "tokyo.js:16 seg2"},
{(const void*)w4938, "tokyo.js:26 draw"},
{(const void*)f5070, "solid.js:23 plain10"},
{(const void*)w5146, "solid.js:80 f3"},
{(const void*)w5194, "solid.js:106 function"},
{(const void*)f5203, "solid.js:120 ink3"},
{(const void*)f5460, "stage.js:13 bubble2"},
{(const void*)w5481, "board.js:58 row6"},
{(const void*)w5501, "board.js:119 function"},
{(const void*)f5717, "careerroad.js:26 scene3"},
{(const void*)w5742, "careerroad.js:66 function"},
{(const void*)w5755, "career.js:75 function"},
{(const void*)f5772, "career.js:268 dnf"},
{(const void*)w5885, "career.js:733 function"},
{(const void*)w5970, "career.js:929 function"},
{(const void*)f6079, "shopcar.js:46 geo"},
{(const void*)w6088, "shopmarta.js:13 function"},
{(const void*)f6334, "shophome.js:124 act4"}, {(const void*)w6334, "shophome.js:124 act4"},
{(const void*)w6386, "shopshed.js:166 function"},
{(const void*)w6681, "shopdeal.js:77 function"},
{(const void*)f6824, "main.js:102 tryOut"},
{(const void*)w7022, "draw.js:193 function"},
{(const void*)w7075, "draw.js:259 told"},
{(const void*)w7204, "dials2.js:145 live"},
{(const void*)w7290, "dials2.js:358 back"},
{(const void*)w7377, "dials.js:82 win"},
{(const void*)w7540, "dials.js:392 back"},
{(const void*)w7582, "dials.js:433 pos"},
{(const void*)w7616, "dials.js:499 quiet"},
{(const void*)w7655, "clocks.js:6 mix2"},
{(const void*)w7791, "report.js:6 now"},
{(const void*)w7864, "noise.js:2 ease"},
{(const void*)w7929, "motion.js:138 tail"},
{(const void*)w7942, "wipers.js:11 next"},
{(const void*)w8012, "stands.js:14 roadster"},
{(const void*)w8059, "threewheel.js:65 function"},
{(const void*)w8063, "threewheel.js:71 function"},
{(const void*)w8215, "traffic.js:294 back"},
{(const void*)w8259, "traffic.js:400 face"},
{(const void*)w8292, "traffic.js:460 rigbox"},
{(const void*)w8295, "traffic.js:464 back"},
{(const void*)w8330, "traffic.js:509 first"},
{(const void*)w8525, "carlines.js:69 moveTo"},
{(const void*)w8539, "bodylight.js:6 function"},
{(const void*)w8686, "carart.js:1505 function"},
{(const void*)w8709, "young.js:19 paint"},
{(const void*)w8714, "young.js:24 rim"},
{(const void*)w8832, "bikes.js:552 bonnet"},
{(const void*)w8934, "icons.js:103 dash"},
{(const void*)w8961, "icons.js:440 draw"},
{(const void*)f9004, "cars3.js:69 g"},
{(const void*)w9027, "cars3.js:275 draw"},
{(const void*)w9059, "cars2.js:122 dash"},
{(const void*)w9166, "hoods.js:73 draw"},
{(const void*)w9174, "hoods.js:83 draw"},
{(const void*)w9253, "room.js:68 function"},
{(const void*)w9373, "peoples.js:21 ea"},
{(const void*)w9471, "townside.js:59 high4"},
{(const void*)f9492, "townside.js:85 zf"},
{(const void*)w9576, "germanyview.js:5 near"},
{(const void*)w9775, "pumproofs.js:70 rect"},
{(const void*)w9888, "alpsview.js:86 function"},
{(const void*)w9969, "germanysights.js:60 drydock"},
{(const void*)w9972, "germanysights.js:64 bigbridge"},
{(const void*)f9997, "germanysights.js:102 pil"},
{(const void*)w10133, "germanyregions.js:23 species"},
{(const void*)w10161, "germanylittles.js:28 quayanglers"},
{(const void*)w10354, "roadhorn.js:26 yard"},
{(const void*)w10393, "roadfast.js:23 good"},
{(const void*)w10493, "roadroom.js:8 halfOf"},
{(const void*)w10546, "roadhand.js:44 waits_"},
{(const void*)w10562, "roadhand.js:75 near"},
{(const void*)w10670, "traffic.js:73 over"},
{(const void*)w10715, "traffic.js:248 function"},
{(const void*)w10738, "roadlamps.js:17 clearWall"},
{(const void*)w10819, "roadage.js:141 function"},
{(const void*)w10840, "roadage.js:168 way"},
{(const void*)w10938, "figure.js:91 photo"},
{(const void*)w11046, "nature.js:6 out2"},
{(const void*)w11060, "roadside.js:39 want"},
{(const void*)w11094, "roadside.js:98 verge"},
{(const void*)w11109, "roadyard.js:24 yardLamps"},
{(const void*)w11125, "roadyard.js:77 step"},
{(const void*)f11168, "stationroom.js:47 inside13"},
{(const void*)w11225, "roadstop.js:48 r"},
{(const void*)w11231, "roadstop.js:92 roofTop"},
{(const void*)w11245, "roadstop.js:121 walkers"},
{(const void*)w11288, "roadstop.js:189 function"},
{(const void*)g11324, "stationlocal.js:35 function"}, {(const void*)w11324, "stationlocal.js:35 function"},
{(const void*)w11331, "stationlocal.js:38 function"},
{(const void*)g11361, "stationplays.js:20 function"}, {(const void*)w11361, "stationplays.js:20 function"},
{(const void*)g11405, "stationplays.js:104 function"}, {(const void*)w11405, "stationplays.js:104 function"},
{(const void*)w11465, "stationlife.js:17 hx4"},
{(const void*)w11498, "stationlife.js:86 put"},
{(const void*)g11522, "stationlife.js:106 into"}, {(const void*)w11522, "stationlife.js:106 into"},
{(const void*)w11570, "stationlife.js:174 function"},
{(const void*)w11613, "stationlife.js:219 locked"},
{(const void*)w11654, "stationlife.js:261 table"},
{(const void*)w11849, "cloudpaint.js:73 within3"},
{(const void*)w11853, "cloudpaint.js:83 cbs"},
{(const void*)w12011, "wild.js:20 when"},
{(const void*)w12213, "shopthings.js:103 function"},
{(const void*)w12230, "shopthings.js:118 function"},
{(const void*)w12297, "shopwrecks.js:88 function"},
{(const void*)f12335, "cropforms.js:11 r4"},
{(const void*)w12380, "roadpaint.js:6 clamp11"},
{(const void*)w12404, "light.js:29 function"},
{(const void*)w12410, "light.js:47 function"},
{(const void*)w12538, "alpssights.js:33 function"},
{(const void*)w12597, "alpsvillage.js:13 room2"},
{(const void*)f12626, "alpsvillage.js:67 X"},
{(const void*)w12658, "alpsland.js:23 function"},
{(const void*)w12800, "alps.js:81 roof"},
{(const void*)w12812, "nevadaview.js:10 pane6"},
{(const void*)w12924, "nevadaview.js:271 longhorns"},
{(const void*)w12943, "nevadaview.js:285 bikers"},
{(const void*)w12962, "nevadaview.js:317 plot"},
{(const void*)w13047, "nevadaland.js:154 atSign"},
{(const void*)w13069, "nevadaregions.js:37 function"},
{(const void*)w13198, "nevadasights.js:108 skihill"},
{(const void*)w13203, "nevadasights.js:114 stonepier"},
{(const void*)w13332, "nevadalittles.js:104 lakeanglers"},
{(const void*)w13420, "nevadacity.js:15 pool2"},
{(const void*)w13601, "africalittles.js:42 termites"},
{(const void*)w13675, "africaview.js:7 at9"},
{(const void*)w13767, "africaview.js:159 function"},
{(const void*)w13949, "asiaview.js:95 sheen"},
{(const void*)w13998, "asiaview.js:322 squid"},
{(const void*)w14034, "asiaview.js:373 egrets"},
{(const void*)w14132, "asiaplaces.js:191 function"},
{(const void*)w14186, "asiaplaces.js:258 S14"},
{(const void*)w14318, "africa.js:9 night4"},
{(const void*)w14385, "asiabazaar.js:9 function"},
{(const void*)w14524, "floridaview.js:27 sawgrass"},
{(const void*)w14534, "floridaview.js:30 mangrove"},
{(const void*)w14537, "floridaview.js:30 sawgrass"},
{(const void*)w14545, "floridaview.js:112 planted2"},
{(const void*)f14558, "floridaview.js:146 w"},
{(const void*)w14605, "floridaview.js:204 function"},
{(const void*)f14608, "floridaview.js:210 R6"},
{(const void*)w14611, "floridaview.js:213 conchbar"},
{(const void*)w14639, "floridaview.js:245 jogger"},
{(const void*)w14761, "floridaplaces.js:174 grandhotel"},
{(const void*)w14813, "floridaplaces.js:224 function"},
{(const void*)w14870, "floridaplaces.js:284 morningriders"},
{(const void*)w14939, "florida.js:50 species"},
{(const void*)w15181, "mooncity.js:15 function"},
{(const void*)w15224, "mooncity.js:127 b"},
{(const void*)w15289, "moonlockview.js:118 PY"},
{(const void*)w15366, "moonrest.js:48 room4"},
{(const void*)w15449, "dream.js:17 laid"},
{(const void*)w15661, "japanplaces.js:42 function"},
{(const void*)w15672, "japanplaces.js:55 function"},
{(const void*)w15784, "japanlittles.js:86 taxirank"},
{(const void*)w15841, "japanlittles.js:143 steamvent"},
{(const void*)w15864, "japancars.js:41 function"},
{(const void*)w16071, "sown.js:5 at"},
{(const void*)f16081, "roofs.js:7 e"},
{(const void*)w16085, "roofs.js:19 ring4"},
{(const void*)w16107, "roofs.js:64 swept"},
{(const void*)w16131, "roofs.js:113 tube"},
{(const void*)w16133, "roofs.js:118 kiosk"},
{(const void*)w16159, "rails.js:19 function"},
{(const void*)f16169, "rails.js:28 sh4"},
{(const void*)f16196, "rails.js:77 panes5"},
{(const void*)w16327, "sites.js:153 curb"},
{(const void*)w16337, "sites.js:178 build"},
{(const void*)w16369, "sites.js:251 up"},
{(const void*)w16372, "sites.js:254 function"},
{(const void*)w16429, "close.js:16 flower"},
{(const void*)w16463, "moon.js:23 near"},
{(const void*)w16465, "moon.js:23 function"},
{(const void*)w16504, "moon.js:67 RING"},
{(const void*)w16651, "moon.js:161 o"},
{(const void*)f16700, "moon.js:207 Y"},
{(const void*)w16741, "form3.js:11 green4"},
{(const void*)w16796, "meet.js:1 feet"},
{(const void*)w16819, "loose.js:5 rnd2"},
{(const void*)w16875, "skyline.js:10 function"},
{(const void*)w16904, "scene.js:43 now"},
{(const void*)w16915, "scene.js:55 right"},
{(const void*)w17006, "scene.js:199 x"},
{(const void*)f17012, "scene.js:202 get"},
{(const void*)w17064, "scene.js:237 function"},
{(const void*)f17211, "scene.js:420 foot8"},
{(const void*)f17372, "out.js:45 turn8"},
{(const void*)f17383, "out.js:62 ring7"},
{(const void*)w17528, "moonview.js:99 veils"},
{(const void*)w17582, "others.js:19 keyOf"},
{(const void*)f17661, "view.js:11 of4"},
{(const void*)w17668, "view.js:20 function"},
{(const void*)w17692, "view.js:63 function"},
{(const void*)w17766, "view.js:197 moths"},
{(const void*)w17871, "heat.js:5 SOFT6"},
{(const void*)w17916, "scene.js:147 pickup"},
{(const void*)w18110, "ride.js:14 end"},
{(const void*)w18150, "strip.js:14 setCar"},
{(const void*)w18479, "evening.js:98 take"},
{(const void*)w18528, "crowd.js:195 chatter"},
{(const void*)w18589, "crowd.js:290 function"},
{(const void*)w18627, "surroundlife.js:37 function"},
{(const void*)w18649, "surroundlife.js:60 function"},
{(const void*)w18663, "surroundlife.js:75 function"},
{(const void*)w18725, "surroundlife.js:141 function"},
{(const void*)w18781, "surroundlife.js:199 function"},
{(const void*)w18831, "surround.js:42 function"},
{(const void*)w18921, "surround.js:136 function"},
{(const void*)w18949, "surround.js:162 function"},
{(const void*)w19099, "station.js:130 stopMusic"},
{(const void*)f19183, "radio.js:53 G22"},
{(const void*)w19248, "announcer.js:82 function"},
{(const void*)w19291, "announcer.js:117 function"},
{(const void*)w19310, "stage.js:35 function"},
{(const void*)f19312, "stage.js:45 say6"},
{(const void*)w19319, "stage.js:67 sweeps"},
{(const void*)w19330, "stage.js:82 room"},
{(const void*)f19431, "venue.js:108 lamp8"},
{(const void*)f19443, "venue.js:121 PY"}, {(const void*)w19443, "venue.js:121 PY"},
{(const void*)w19498, "board.js:10 NTH"},
{(const void*)w19551, "roaddock.js:33 function"},
{(const void*)w19578, "roadaid.js:85 constructor"},
{(const void*)w19638, "offroad.js:9 constructor"},
{(const void*)w19662, "tour.js:18 clamp35"},
{(const void*)w19686, "tour.js:57 function"},
{(const void*)w19716, "tour.js:105 drink"},
{(const void*)w19895, "pad.js:27 clutch2"},
{(const void*)w19965, "fed.js:10 on3"},
{(const void*)w20017, "yearday.js:3 seasonOf"},
{(const void*)w20046, "story.js:56 log"},
{(const void*)w20062, "story.js:87 lines"},
{(const void*)w20119, "story.js:194 log"},
{(const void*)w20120, "story.js:195 none"},
{(const void*)w20153, "story.js:257 ask"},
{(const void*)w20230, "story.js:376 with"},
{(const void*)w20273, "story.js:445 with"},
{(const void*)w20355, "career.js:113 whose"},
{(const void*)w20364, "career.js:148 SATURDAY"},
{(const void*)w20454, "career.js:322 spell3"},
{(const void*)w20477, "career.js:409 function"},
{(const void*)w20509, "career.js:488 ok"},
{(const void*)w20513, "career.js:489 title"},
{(const void*)w20520, "career.js:491 text"},
{(const void*)w20918, "career.js:1074 thing"},
{(const void*)w21022, "shoprudy.js:63 function"},
{(const void*)w21050, "shoprudy.js:74 function"},
{(const void*)w21126, "shopway.js:26 at"},
{(const void*)w21161, "shopollie.js:1 weeks"},
{(const void*)w21194, "shopollie.js:41 cat2"},
{(const void*)w21234, "shopollie.js:106 function"},
{(const void*)w21294, "shopollie.js:181 function"},
{(const void*)w21298, "shopollie.js:182 function"},
{(const void*)w21470, "shophome.js:93 function"},
{(const void*)w21544, "shophome.js:146 function"},
{(const void*)w21578, "shopshed.js:54 function"},
{(const void*)w21824, "shoplife.js:49 function"},
{(const void*)w21864, "shopvoice.js:53 choose"},
{(const void*)w21891, "shopsound.js:30 function"},
{(const void*)w22115, "shopdeal.js:81 away"},
{(const void*)w22162, "shopfilm.js:26 begin"},
{(const void*)w22182, "shopfilm.js:44 done"},
{(const void*)w22294, "firstevening.js:28 inked"},
{(const void*)w22295, "firstevening.js:28 function"},
{(const void*)w22350, "firstevening.js:142 plant"},
{(const void*)w22366, "firstevening.js:163 function"},
{(const void*)w22437, "tin.js:60 reach"},
{(const void*)w22486, "lastweek.js:48 cross"},
{(const void*)w22605, "weekcard.js:114 live"},
{(const void*)w22648, "weekcard.js:143 function"},
{(const void*)w22668, "weekcard.js:153 over"},
{(const void*)w22683, "weekcard.js:170 live"},
{(const void*)w22836, "storyart.js:91 live"},
{(const void*)w22853, "storyart.js:97 kiosk"},
{(const void*)w22892, "storyart.js:120 live"},
{(const void*)w22922, "storyart.js:132 function"},
{(const void*)w22947, "storyart.js:142 live"},
{(const void*)w22999, "storyart.js:176 function"},
{(const void*)w23187, "storyview.js:32 who"},
{(const void*)w23330, "roadcards.js:81 function"},
{(const void*)w23350, "roadcards.js:98 back"},
{(const void*)w23382, "careerview.js:11 near14"},
{(const void*)w23714, "main.js:263 starts"},
{(const void*)w23715, "main.js:265 foot7"},
{(const void*)w23733, "main.js:280 function"},
{(const void*)w23819, "main.js:346 noCruise"},
{(const void*)w23847, "main.js:383 half5"},
{(const void*)w23858, "main.js:392 unfold"},
{(const void*)w23886, "main.js:412 placeRow"},
{(const void*)w23915, "main.js:431 sky"},
{(const void*)w24082, "main.js:557 tell"},
{(const void*)w24148, "main.js:629 pageNow"},
{(const void*)w24155, "main.js:634 turn7"},
{(const void*)w24209, "main.js:649 function"},
{(const void*)w24231, "main.js:819 function"},
{(const void*)w24238, "main.js:824 function"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
