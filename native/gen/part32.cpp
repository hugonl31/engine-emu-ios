#include "game.hpp"
// function 9509
Value w43(const Call& c) { (void)c;   const Value keep4_8950 = c.fn->held_()[0];  Value __8965 = c[0]; Value i_8966 = c[1]; 
return element(keep4_8950, i_8966);
}
// ustail 14281
Value f134(Value P15_9480, Value top3_9481, double w_9482) { Globals& G = *now_; if (missing(w_9482)) w_9482 = 124.0; 
(void)({ const Value t1659 = P15_9480; ({ const Value t1660[] = {({ const Value t1661[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_9481) - 12.0)), Value(1.0)}; call(G.bx3_445, undefined, t1661, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t1659, NM(129), SITE(771), t1660, uint32_t(2)); }); });
(void)({ const Value t1662 = P15_9480; ({ const Value t1663[] = {({ const Value t1664[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_9481) - 12.0)), Value(1.0)}; call(G.bx3_445, undefined, t1664, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t1662, NM(128), SITE(772), t1663, uint32_t(4)); }); });
(void)({ const Value t1665 = P15_9480; ({ const Value t1666[] = {({ const Value t1667[] = {Value(50.0), Value(50.0), Value(57.0), top3_9481}; call(G.bx3_445, undefined, t1667, uint32_t(4)); }), TX(129)}; invoke(t1665, NM(129), SITE(773), t1666, uint32_t(2)); }); });
(void)({ const Value t1668[] = {P15_9480, Value((num(top3_9481) - 14.0)), Value(w_9482), TX(129)}; call(G.deck_529, undefined, t1668, uint32_t(4)); });
Value d_9483 = ({ const Value t1669[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx3_445, undefined, t1669, uint32_t(5)); });
(void)({ const Value t1670 = P15_9480; ({ const Value t1671[] = {d_9483, TX(128)}; invoke(t1670, NM(116), SITE(774), t1671, uint32_t(2)); }); });
(void)({ const Value t1672 = P15_9480; ({ const Value t1673[] = {d_9483, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t1672, NM(127), SITE(775), t1673, uint32_t(4)); }); });
{ double x_9484 = 0.0;
for (; (x_9484 < 108.0); (void)(x_9484 = (x_9484 + 30.0))) {
{
(void)({ const Value t1675 = P15_9480; ({ const Value t1676[] = {({ const Value t1677[] = {Value(({ double t1678 = x_9484; (t1678 + (truthy(x_9484) ? 0.0 : 1.0)); })), Value(48.4), Value((x_9484 + 15.0)), Value(54.6)}; call(G.bx3_445, undefined, t1677, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t1675, NM(129), SITE(776), t1676, uint32_t(2)); }); });
(void)({ const Value t1679 = P15_9480; ({ const Value t1680[] = {({ const Value t1681[] = {Value((x_9484 + 15.0)), Value(48.4), Value(Jmin((x_9484 + 30.0), 111.0)), Value(54.6)}; call(G.bx3_445, undefined, t1681, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t1679, NM(129), SITE(777), t1680, uint32_t(2)); }); });
}
} }
(void)({ const Value t1682 = P15_9480; ({ const Value t1683[] = {({ const Value t1684[] = {Value(62.0), Value((num(top3_9481) - 28.0)), Value(122.0), Value((num(top3_9481) - 12.0)), Value(2.0)}; call(G.bx3_445, undefined, t1684, uint32_t(5)); }), TX(119)}; invoke(t1682, NM(129), SITE(778), t1683, uint32_t(2)); }); });
for (Walk t1685(listed({listed({TX(60), Value(112.0)}), listed({TX(143), Value(94.0)}), listed({TX(144), Value(76.0)})})); t1685.next();) { const Value t1686 = listOf(t1685.now()); Value k_9485 = element(t1686, 0.0); Value x_9486 = element(t1686, 1.0);
{
(void)({ const Value t1687 = P15_9480; ({ const Value t1688[] = {k_9485, ({ const Value t1689[] = {x_9486, Value((num(top3_9481) - 20.0)), Value(6.0)}; call(G.ov3_446, undefined, t1689, uint32_t(3)); })}; invoke(t1687, NM(133), SITE(779), t1688, uint32_t(2)); }); });
(void)({ const Value t1690 = P15_9480; ({ const Value t1691[] = {({ const Value t1692[] = {x_9486, Value((num(top3_9481) - 20.0)), Value(6.4)}; call(G.ov3_446, undefined, t1692, uint32_t(3)); }), Value(0.9), TX(70), Value(0.8)}; invoke(t1690, NM(128), SITE(780), t1691, uint32_t(4)); }); });
}
}
for (Walk t1693(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t1693.next();) { Value x_9487 = t1693.now();
(void)({ const Value t1694 = P15_9480; ({ const Value t1695[] = {({ const Value t1696[] = {Value((num(x_9487) - 4.0)), Value((num(top3_9481) - 9.0)), add(x_9487, Value(4.0)), Value((num(top3_9481) - 5.0)), Value(1.0)}; call(G.bx3_445, undefined, t1696, uint32_t(5)); }), TX(59)}; invoke(t1694, NM(116), SITE(781), t1695, uint32_t(2)); }); });
}
(void)({ const Value t1697 = P15_9480; ({ const Value t1698[] = {Value((-34.0)), Value((num(top3_9481) - 22.0)), Value(30.5), Value(14.0)}; invoke(t1697, NM(136), SITE(782), t1698, uint32_t(4)); }); });
return undefined;
}
// suited 15396
Value f142(Value P15_9536, Value x_9537, double y_9538, double front7_9539, double s2_9540, Value col_9541) { Globals& G = *now_; if (missing(s2_9540)) s2_9540 = 1.0; if (missing(col_9541)) col_9541 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P15_9536, NM(171), SITE(845)), NM(172), SITE(846)))) {
return undefined;
}
Value b_9543 = glue({TX(89), ({ const Value t1873[] = {Value((num(x_9537) - f143(25.0, s2_9540)))}; call(G.N2_442, undefined, t1873, uint32_t(1)); }), TX(1), ({ const Value t1874[] = {Value((y_9538 - f143(64.0, s2_9540)))}; call(G.N2_442, undefined, t1874, uint32_t(1)); }), TX(124), ({ const Value t1875[] = {Value((num(x_9537) - f143(30.0, s2_9540)))}; call(G.N2_442, undefined, t1875, uint32_t(1)); }), TX(1), ({ const Value t1876[] = {Value((y_9538 - f143(28.0, s2_9540)))}; call(G.N2_442, undefined, t1876, uint32_t(1)); }), TX(67), ({ const Value t1877[] = {Value((num(x_9537) - f143(22.0, s2_9540)))}; call(G.N2_442, undefined, t1877, uint32_t(1)); }), TX(1), ({ const Value t1878[] = {Value((y_9538 - f143(14.0, s2_9540)))}; call(G.N2_442, undefined, t1878, uint32_t(1)); }), TX(67), x_9537, TX(1), ({ const Value t1879[] = {Value((y_9538 - f143(13.0, s2_9540)))}; call(G.N2_442, undefined, t1879, uint32_t(1)); }), TX(124), ({ const Value t1880[] = {add(x_9537, Value(f143(22.0, s2_9540)))}; call(G.N2_442, undefined, t1880, uint32_t(1)); }), TX(1), ({ const Value t1881[] = {Value((y_9538 - f143(14.0, s2_9540)))}; call(G.N2_442, undefined, t1881, uint32_t(1)); }), TX(67), ({ const Value t1882[] = {add(x_9537, Value(f143(30.0, s2_9540)))}; call(G.N2_442, undefined, t1882, uint32_t(1)); }), TX(1), ({ const Value t1883[] = {Value((y_9538 - f143(28.0, s2_9540)))}; call(G.N2_442, undefined, t1883, uint32_t(1)); }), TX(67), ({ const Value t1884[] = {add(x_9537, Value(f143(25.0, s2_9540)))}; call(G.N2_442, undefined, t1884, uint32_t(1)); }), TX(1), ({ const Value t1885[] = {Value((y_9538 - f143(64.0, s2_9540)))}; call(G.N2_442, undefined, t1885, uint32_t(1)); }), TX(91)});
(void)({ const Value t1886 = P15_9536; ({ const Value t1887[] = {b_9543, col_9541}; invoke(t1886, NM(116), SITE(847), t1887, uint32_t(2)); }); });
(void)({ const Value t1888 = P15_9536; ({ const Value t1889[] = {b_9543, Value((y_9538 - f143(64.0, s2_9540))), Value((y_9538 - f143(13.0, s2_9540))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1888, NM(127), SITE(848), t1889, uint32_t(4)); }); });
(void)({ const Value t1890 = P15_9536; ({ const Value t1891[] = {b_9543, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t1890, NM(117), SITE(849), t1891, uint32_t(4)); }); });
if (!truthy(front7_9539)) {
{
Value k_9546 = ({ const Value t1892[] = {Value((num(x_9537) - f143(18.0, s2_9540))), Value((y_9538 - f143(58.0, s2_9540))), add(x_9537, Value(f143(18.0, s2_9540))), Value((y_9538 - f143(6.0, s2_9540))), Value(f143(5.0, s2_9540))}; call(G.bx3_445, undefined, t1892, uint32_t(5)); });
(void)({ const Value t1893 = P15_9536; ({ const Value t1894[] = {k_9546, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t1893, NM(116), SITE(850), t1894, uint32_t(2)); }); });
(void)({ const Value t1895 = P15_9536; ({ const Value t1896[] = {k_9546, Value((y_9538 - f143(58.0, s2_9540))), Value((y_9538 - f143(6.0, s2_9540))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1895, NM(127), SITE(851), t1896, uint32_t(4)); }); });
(void)({ const Value t1897 = P15_9536; ({ const Value t1898[] = {k_9546, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t1897, NM(117), SITE(852), t1898, uint32_t(4)); }); });
(void)({ const Value t1899 = P15_9536; ({ const Value t1900[] = {({ const Value t1901[] = {Value((num(x_9537) - f143(12.0, s2_9540))), Value((y_9538 - f143(20.0, s2_9540))), add(x_9537, Value(f143(12.0, s2_9540))), Value((y_9538 - f143(14.0, s2_9540))), Value(1.0)}; call(G.bx3_445, undefined, t1901, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t1899, NM(116), SITE(853), t1900, uint32_t(3)); }); });
}
}
Value h4_9544 = ({ const Value t1902[] = {x_9537, Value(y_9538), Value(f143(14.0, s2_9540)), Value(f143(15.0, s2_9540))}; call(G.ov3_446, undefined, t1902, uint32_t(4)); });
if (!truthy(front7_9539)) {
(void)({ const Value t1903 = get(P15_9536, NM(186), SITE(854)); invoke(t1903, NM(35), SITE(855), nullptr, uint32_t(0)); });
}
(void)({ const Value t1904 = P15_9536; ({ const Value t1905[] = {h4_9544, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t1904, NM(116), SITE(856), t1905, uint32_t(2)); }); });
if (truthy(front7_9539)) {
{
(void)({ const Value t1906 = P15_9536; ({ const Value t1907[] = {({ const Value t1908[] = {x_9537, Value((y_9538 - f143(0.6, s2_9540))), Value(f143(11.0, s2_9540)), Value(f143(10.6, s2_9540))}; call(G.ov3_446, undefined, t1908, uint32_t(4)); }), G.VISOR_561}; invoke(t1906, NM(116), SITE(857), t1907, uint32_t(2)); }); });
(void)({ const Value t1909 = P15_9536; ({ const Value t1910[] = {({ const Value t1911[] = {x_9537, Value((y_9538 - f143(0.6, s2_9540))), Value(f143(11.0, s2_9540)), Value(f143(10.6, s2_9540))}; call(G.ov3_446, undefined, t1911, uint32_t(4)); }), Value((y_9538 - f143(11.0, s2_9540))), Value((y_9538 + f143(10.0, s2_9540))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.45)})})}; invoke(t1909, NM(127), SITE(858), t1910, uint32_t(4)); }); });
(void)({ const Value t1912 = P15_9536; ({ const Value t1913[] = {({ const Value t1914[] = {x_9537, Value((y_9538 - f143(0.6, s2_9540))), Value(f143(11.0, s2_9540)), Value(f143(10.6, s2_9540))}; call(G.ov3_446, undefined, t1914, uint32_t(4)); }), Value(0.7), TX(119), Value(0.8)}; invoke(t1912, NM(117), SITE(859), t1913, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t1915 = get(P15_9536, NM(186), SITE(860)); invoke(t1915, NM(40), SITE(861), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1916 = P15_9536; ({ const Value t1917[] = {h4_9544, Value((y_9538 - f143(15.0, s2_9540))), Value((y_9538 + f143(15.0, s2_9540))), (truthy(front7_9539) ? listed({listed({Value(0.0), TX(70), Value(0.12)}), listed({Value(1.0), TX(70), Value(0.0)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})}))}; invoke(t1916, NM(127), SITE(862), t1917, uint32_t(4)); }); });
(void)({ const Value t1918 = P15_9536; ({ const Value t1919[] = {h4_9544, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t1918, NM(117), SITE(863), t1919, uint32_t(4)); }); });
return undefined;
}
// monowheel 15659
Value f145(Value P15_9549, double front7_9550) { Globals& G = *now_; 
double r4_9551 = 98.0; Value d_9552 = ({ const Value t1930[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r4_9551)), Value(7.5)}; call(G.bx3_445, undefined, t1930, uint32_t(5)); });
Value b_9553 = ({ const Value t1931[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_444, undefined, t1931, uint32_t(6)); });
if (!truthy(get(get(P15_9549, NM(171), SITE(867)), NM(172), SITE(868)))) {
{
Value c2_9554 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t1932 = P15_9549; ({ const Value t1933[] = {TX(167), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t1932, NM(128), SITE(869), t1933, uint32_t(4)); }); });
(void)({ const Value t1934 = P15_9549; ({ const Value t1935[] = {({ const Value t1936[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx3_445, undefined, t1936, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t1934, NM(129), SITE(870), t1935, uint32_t(2)); }); });
(void)({ const Value t1937 = P15_9549; ({ const Value t1938[] = {({ const Value t1939[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_444, undefined, t1939, uint32_t(4)); }), c2_9554}; invoke(t1937, NM(129), SITE(871), t1938, uint32_t(2)); }); });
(void)({ const Value t1940 = P15_9549; ({ const Value t1941[] = {TX(168), Value(8.0), c2_9554, Value(1.0)}; invoke(t1940, NM(128), SITE(872), t1941, uint32_t(4)); }); });
(void)({ const Value t1942 = P15_9549; ({ const Value t1943[] = {({ const Value t1944[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov3_446, undefined, t1944, uint32_t(3)); }), TX(119)}; invoke(t1942, NM(129), SITE(873), t1943, uint32_t(2)); }); });
}
}
(void)({ const Value t1945 = P15_9549; ({ const Value t1946[] = {b_9553, TX(120)}; invoke(t1945, NM(116), SITE(874), t1946, uint32_t(2)); }); });
(void)({ const Value t1947 = P15_9549; ({ const Value t1948[] = {b_9553, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t1947, NM(127), SITE(875), t1948, uint32_t(4)); }); });
(void)({ const Value t1949 = P15_9549; ({ const Value t1950[] = {b_9553, Value(0.6), TX(123), Value(0.7)}; invoke(t1949, NM(117), SITE(876), t1950, uint32_t(4)); }); });
if (!truthy(get(get(P15_9549, NM(171), SITE(877)), NM(172), SITE(878)))) {
{
(void)({ const Value t1951 = P15_9549; ({ const Value t1952[] = {({ const Value t1953[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov3_446, undefined, t1953, uint32_t(4)); }), TX(165)}; invoke(t1951, NM(116), SITE(879), t1952, uint32_t(2)); }); });
if (truthy(front7_9550)) {
(void)({ const Value t1954 = P15_9549; ({ const Value t1955[] = {({ const Value t1956[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov3_446, undefined, t1956, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t1954, NM(116), SITE(880), t1955, uint32_t(2)); }); });
}
(void)({ const Value t1957 = P15_9549; ({ const Value t1958[] = {({ const Value t1959[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov3_446, undefined, t1959, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t1957, NM(127), SITE(881), t1958, uint32_t(4)); }); });
(void)({ const Value t1960 = P15_9549; ({ const Value t1961[] = {({ const Value t1962[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov3_446, undefined, t1962, uint32_t(4)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t1960, NM(117), SITE(882), t1961, uint32_t(4)); }); });
}
}
(void)({ const Value t1963 = P15_9549; ({ const Value t1964[] = {d_9552, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t1963, NM(116), SITE(883), t1964, uint32_t(2)); }); });
(void)({ const Value t1965 = P15_9549; ({ const Value t1966[] = {d_9552, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(92), Value(0.1)}), listed({Value(0.7), TX(92), Value(0.02)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t1965, NM(131), SITE(884), t1966, uint32_t(4)); }); });
{ double y_9555 = 8.0;
for (; (y_9555 < 192.0); (void)(y_9555 = (y_9555 + 9.0))) {
(void)({ const Value t1968 = P15_9549; ({ const Value t1969[] = {glue({TX(169), Value(y_9555), TX(127), Value((y_9555 + 4.0)), TX(170), Value(y_9555)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t1968, NM(117), SITE(885), t1969, uint32_t(4)); }); });
} }
(void)({ const Value t1970 = P15_9549; ({ const Value t1971[] = {d_9552, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1970, NM(127), SITE(886), t1971, uint32_t(4)); }); });
(void)({ const Value t1972 = P15_9549; ({ const Value t1973[] = {d_9552, Value(0.7), TX(70), Value(0.8)}; invoke(t1972, NM(117), SITE(887), t1973, uint32_t(4)); }); });
(void)({ const Value t1974 = P15_9549; ({ const Value t1975[] = {({ const Value t1976[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx3_445, undefined, t1976, uint32_t(5)); }), TX(70)}; invoke(t1974, NM(129), SITE(888), t1975, uint32_t(2)); }); });
if (truthy(front7_9550)) {
(void)({ const Value t1977 = P15_9549; ({ const Value t1978[] = {TX(117), ({ const Value t1979[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx3_445, undefined, t1979, uint32_t(5)); })}; invoke(t1977, NM(133), SITE(889), t1978, uint32_t(2)); }); });
} else {
(void)({ const Value t1980 = P15_9549; ({ const Value t1981[] = {TX(60), ({ const Value t1982[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx3_445, undefined, t1982, uint32_t(5)); })}; invoke(t1980, NM(133), SITE(890), t1981, uint32_t(2)); }); });
}
(void)({ const Value t1983 = P15_9549; ({ const Value t1984[] = {TX(143), ({ const Value t1985[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx3_445, undefined, t1985, uint32_t(5)); })}; invoke(t1983, NM(133), SITE(891), t1984, uint32_t(2)); }); });
return undefined;
}
// one4 37921
Value f387(Value w_11328, Value c2_11329, double f3_11330, double j_11331, Value side8_11332, Value time_11333, Value a2_11334, Value b_11335, Value q2_11336, Value out10_11337, Value built3_11338) { Globals& G = *now_; 
Value T6_11340 = ({ const Value t5994[] = {c2_11329}; call(G.townOf_1045, undefined, t5994, uint32_t(1)); }); double s0_11341 = (f3_11330 * G.FIELD2_1034); double L5_11342 = (50.0 + (110.0 * Jpow(num(f388(0.0, w_11328, side8_11332, f3_11330, j_11331)), 2.0))); double x02_11343 = ((s0_11341 + ({ double t5995 = G.FIELD2_1034; (t5995 * num(f388(1.0, w_11328, side8_11332, f3_11330, j_11331))); })) - (L5_11342 / 2.0)); double x12_11344 = (x02_11343 + L5_11342);
if ((less(Value(x12_11344), a2_11334, 0) || less(Value(x02_11343), b_11335, 1))) {
return undefined;
}
if (truthy(({ const Value t6002 = ({ const Value t5996 = T6_11340; !truthy(t5996) ? t5996 : Value((less(Value(x02_11343), add(get(T6_11340, NM(103), SITE(3670)), Value(8.0)), 0) || (x12_11344 > (num(get(T6_11340, NM(101), SITE(3671))) - 8.0)))); }); truthy(t6002) ? t6002 : Value((!truthy(({ Value t5998; t5998 = ({ const Value t5999 = T6_11340; if (t5999.none()) goto L5997; get(t5999, NM(484), SITE(3672)); }); L5997: t5998; })) && !truthy(({ const Value t6000 = built3_11338; ({ const Value t6001[] = {Value(function(w389, "", 1, {Value(x02_11343), Value(x12_11344)}, 2))}; invoke(t6000, NM(73), SITE(3673), t6001, uint32_t(1)); }); })))); }))) {
return undefined;
}
if (truthy(({ const bool t6004 = less(side8_11332, Value(0.0), 1); !t6004 ? Value(t6004) : ({ const Value t6003[] = {w_11328, Value(x02_11343), Value(x12_11344)}; call(G.placeNear_1043, undefined, t6003, uint32_t(3)); }); }))) {
return undefined;
}
for (Walk t6005(({ const Value t6006 = w_11328; ({ const Value t6007[] = {Value((x02_11343 - 150.0)), Value((x12_11344 + 150.0))}; invoke(t6006, NM(100), SITE(3674), t6007, uint32_t(2)); }); })); t6005.next();) { Value i_11363 = t6005.now();
{
if ((((((equal(get(i_11363, NM(83), SITE(3675)), TX(495)) || equal(get(i_11363, NM(83), SITE(3676)), TX(61))) || equal(get(i_11363, NM(83), SITE(3677)), TX(62))) || equal(get(i_11363, NM(83), SITE(3678)), TX(496))) && less(get(i_11363, NM(103), SITE(3679)), Value((x12_11344 + 6.0)), 0)) && less(({ const Value t6010 = get(i_11363, NM(101), SITE(3680)); !t6010.none() ? t6010 : ({ Value t6009 = get(i_11363, NM(103), SITE(3681)); add(t6009, ({ const Value t6008 = get(i_11363, NM(85), SITE(3682)); truthy(t6008) ? t6008 : Value(0.0); })); }); }), Value((x02_11343 - 6.0)), 1))) {
return undefined;
}
}
}
Value what_11345 = f388(2.0, w_11328, side8_11332, f3_11330, j_11331); bool front7_11346 = less(f388(3.0, w_11328, side8_11332, f3_11330, j_11331), Value(0.5), 0); double id_11347 = (((f3_11330 * 16.0) + j_11331) + (less(side8_11332, Value(0.0), 1) ? 8.0 : 0.0)); double n3_11348 = std::floor(({ Value t6011 = f388(4.0, w_11328, side8_11332, f3_11330, j_11331); (num(t6011) * G.KINDS2_1033); })); bool kid3_11349 = (Jmod(n3_11348, 8.0) == 7.0);


if (less(what_11345, Value(0.2), 0)) {
{
double X2_11372 = (x02_11343 + (L5_11342 * num(f388(5.0, w_11328, side8_11332, f3_11330, j_11331))));
if ((less(Value(X2_11372), a2_11334, 0) || less(Value(X2_11372), b_11335, 1))) {
return undefined;
}
bool pair3_11373 = less(f388(6.0, w_11328, side8_11332, f3_11330, j_11331), Value(0.62), 0); Value m4_11374 = f388(7.0, w_11328, side8_11332, f3_11330, j_11331);
(void)f391(X2_11372, m4_11374, made(SHAPE(56), {(pair3_11373 ? TX(497) : ({ Value t6012 = listed({TX(498), TX(499), TX(500)}); element(t6012, double(i32((num(f388(8.0, w_11328, side8_11332, f3_11330, j_11331)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out10_11337, side8_11332, n3_11348, id_11347, w_11328, front7_11346, q2_11336);
if (pair3_11373) {
(void)f391((X2_11372 + 0.95), m4_11374, made(SHAPE(57), {TX(499), Value((-1.0)), Value(({ double t6013 = ((n3_11348 + 3.0) + double(i32((num(f388(9.0, w_11328, side8_11332, f3_11330, j_11331)) * 9.0)) | i32(0.0))); Jmod(t6013, G.KINDS2_1033); })), Value((id_11347 + 0.5))}), out10_11337, side8_11332, n3_11348, id_11347, w_11328, front7_11346, q2_11336);
}
return undefined;
}
}
Value v_11352 = (kid3_11349 ? Value(1.15) : ({ const Value t6014[] = {Value(1.05), Value(1.6), f388(5.0, w_11328, side8_11332, f3_11330, j_11331)}; call(G.mix3_265, undefined, t6014, uint32_t(3)); })); double trip4_11353 = (L5_11342 / num(v_11352)); double u_11354 = Jmod(({ double t6015 = (num(time_11333) / trip4_11353); (t6015 + (num(f388(6.0, w_11328, side8_11332, f3_11330, j_11331)) * 2.0)); }), 2.0); double dir_11355 = ((u_11354 < 1.0) ? 1.0 : (-1.0)); double k_11356 = ((u_11354 < 1.0) ? u_11354 : (2.0 - u_11354)); double X_11357 = (x02_11343 + (L5_11342 * k_11356));
if ((less(Value(X_11357), a2_11334, 0) || less(Value(X_11357), b_11335, 1))) {
return undefined;
}
double kk_11358 = (kid3_11349 ? 0.66 : 1.0); Value m3_11359 = f388(8.0, w_11328, side8_11332, f3_11330, j_11331); double walk6_11360 = ((((Jmod(u_11354, 1.0) * L5_11342) / (0.72 * kk_11358)) * M_PI) + (num(f388(9.0, w_11328, side8_11332, f3_11330, j_11331)) * 6.0));
(void)f391(X_11357, m3_11359, made(SHAPE(58), {Value(dir_11355), Value(walk6_11360), TX(501)}), out10_11337, side8_11332, n3_11348, id_11347, w_11328, front7_11346, q2_11336);
if (less(what_11345, Value(0.86), 1)) {
(void)({ Value t6016 = (less(m3_11359, Value(0.5), 1) ? Value((num(m3_11359) - 0.17)) : add(m3_11359, Value(0.17))); f391((X_11357 - (dir_11355 * 0.25)), t6016, made(SHAPE(59), {Value(dir_11355), Value((walk6_11360 + 1.1)), TX(501), Value(Jmod((n3_11348 + 5.0), G.KINDS2_1033)), Value((id_11347 + 0.5))}), out10_11337, side8_11332, n3_11348, id_11347, w_11328, front7_11346, q2_11336); });
}
return undefined;
}
// path 39629
Value w482(const Call& c) { (void)c;   const Value c2_11882 = c.fn->held_()[0]; const Value X_11893 = c.fn->held_()[1]; const Value Y_11894 = c.fn->held_()[2]; const Value x_11889 = c.fn->held_()[3]; Box* ox_11899 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_11887 = num(c.fn->held_()[5]); const Value dir_11888 = c.fn->held_()[6]; const double y_11890 = num(c.fn->held_()[7]);  Value l_11906 = c[0]; 
(void)({ const Value t6727 = c2_11882; invoke(t6727, NM(119), SITE(4214), nullptr, uint32_t(0)); });
{ double i_11907 = 0.0;
for (; ({ double t6729 = i_11907; less(Value(t6729), lengthOf(l_11906, SITE(4215)), 0); }); (i_11907 = (i_11907 + 1.0))) {
(void)({ const Value t6730 = c2_11882; const Value t6731 = element(t6730, (truthy(i_11907) ? TX(257) : TX(258))); ({ const Value t6732[] = {f478(element(element(l_11906, i_11907), 0.0), x_11889, ox_11899, m3_11887, dir_11888), Value(f479(element(element(l_11906, i_11907), 1.0), y_11890, m3_11887))}; call(t6731, t6730, t6732, uint32_t(2)); }); });
} }
(void)({ const Value t6733 = c2_11882; invoke(t6733, NM(277), SITE(4216), nullptr, uint32_t(0)); });
return undefined;
}
// function 39852
Value w507(const Call& c) { (void)c;   const Value w_12075 = c.fn->held_()[0]; const double A3_12082 = num(c.fn->held_()[1]); const Value sun_12083 = c.fn->held_()[2]; const double T7_12074 = num(c.fn->held_()[3]); const Value c2_11882 = c.fn->held_()[4]; const Value X_11893 = c.fn->held_()[5]; const Value a2_12066 = c.fn->held_()[6]; const Value Y_11894 = c.fn->held_()[7]; const Value b_12067 = c.fn->held_()[8]; const Value css12_11883 = c.fn->held_()[9]; const Value x_11889 = c.fn->held_()[10]; Box* ox_11899 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const double m3_11887 = num(c.fn->held_()[12]); const Value dir_11888 = c.fn->held_()[13]; const double y_11890 = num(c.fn->held_()[14]);  Value d_12090 = c[0]; Value share9_12091 = c[1]; 
double k_12092 = (less(d_12090, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t7068 = element(get(w_12075, NM(66), SITE(4373)), k_12092); Value t7069 = listed({Value(224.0), Value(226.0), Value(150.0)}); f506(t7068, t7069, (((0.13 * A3_12082) * num(sun_12083)) * num(share9_12091)), c2_11882, X_11893, a2_12066, T7_12074, Y_11894, b_12067, css12_11883, x_11889, ox_11899, m3_11887, dir_11888, y_11890); });
if ((T7_12074 > 72.0)) {
(void)({ Value t7070 = element(get(w_12075, NM(67), SITE(4374)), k_12092); Value t7071 = listed({Value(224.0), Value(226.0), Value(150.0)}); f506(t7070, t7071, (((0.15 * A3_12082) * num(sun_12083)) * num(share9_12091)), c2_11882, X_11893, a2_12066, T7_12074, Y_11894, b_12067, css12_11883, x_11889, ox_11899, m3_11887, dir_11888, y_11890); });
}
return undefined;
}
// idOf3 48573
double f751(double j_13883, double i_13884, Box* N8_13448) { 
return ((j_13883 * num(N8_13448->v)) + i_13884);
}
// on14 50004
Value f856(Value w2_14458, Value o_14459) { if (missing(o_14459)) o_14459 = Value(0.0); 
Value x_14460 = (less(lengthOf(w2_14458, SITE(7413)), Value(1.0), 1) ? ({ const Value t11692 = w2_14458; ({ const Value t11693[] = {Value(function(w857, "", 1, {o_14459}, 2))}; invoke(t11692, NM(16), SITE(7412), t11693, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t11697 = ({ Value t11695; t11695 = ({ const Value t11696 = element(w2_14458, 0.0); if (t11696.none()) goto L11694; element(t11696, 0.0); }); L11694: t11695; }); !t11697.none() ? t11697 : Value(0.0); }), o_14459)) - 0.6)), add(add(({ const Value t11701 = ({ Value t11699; t11699 = ({ const Value t11700 = element(w2_14458, 0.0); if (t11700.none()) goto L11698; element(t11700, 0.0); }); L11698: t11699; }); !t11701.none() ? t11701 : Value(0.0); }), o_14459), Value(0.6))}));
return listed({({ const Value t11702 = global(NM(14), SITE(7414)); ({ Arr* t11703 = array(1); spread(t11703, x_14460); const Value t11703r = invoke(t11702, NM(134), SITE(7415), t11703->a, uint32_t(t11703->n)); keep(t11703); t11703r; }); }), ({ const Value t11704 = global(NM(14), SITE(7416)); ({ Arr* t11705 = array(1); spread(t11705, x_14460); const Value t11705r = invoke(t11704, NM(130), SITE(7417), t11705->a, uint32_t(t11705->n)); keep(t11705); t11705r; }); })});
}
// paintwork 50297
Value f867(Value c2_14555, Value o_14556, Value q2_14557, Value al_14558, double w_14559) { 
Value T6_14560 = ({ const Value t11973 = get(o_14556, NM(372), SITE(7687)); truthy(t11973) ? t11973 : Value(function(w868, "", 1, {}, 2)); }); Value a2_14561 = get(q2_14557, NM(158), SITE(7688)); Value b_14562 = get(q2_14557, NM(166), SITE(7689));
Value word5_14564 = TX(705); Value ink2_14565 = TX(706); double y_14566 = 0.66; double x_14567 = (-0.4); double size2_14568 = 0.24;
(void)({ const Value t11974 = c2_14555; invoke(t11974, NM(35), SITE(7690), nullptr, uint32_t(0)); });
(void)({ const Value t11975 = c2_14555; ({ const Value t11976[] = {get(q2_14557, NM(129), SITE(7691))}; invoke(t11975, NM(121), SITE(7692), t11976, uint32_t(1)); }); });
if (equal(get(o_14556, NM(813), SITE(7693)), TX(707))) {
{
(void)f869(a2_14561, b_14562, 0.56, 0.94, TX(708), MISSING, al_14558, c2_14555, T6_14560);
(void)f869(a2_14561, b_14562, 0.47, 0.56, TX(709), MISSING, al_14558, c2_14555, T6_14560);
(void)f869(a2_14561, add(a2_14561, Value(0.5)), 0.56, 0.94, TX(709), MISSING, al_14558, c2_14555, T6_14560);
(void)f869(Value(1.15), b_14562, 0.9, 1.1, TX(708), MISSING, al_14558, c2_14555, T6_14560);
(void)(word5_14564 = TX(710));
}
} else {
if (equal(get(o_14556, NM(813), SITE(7694)), TX(711))) {
{
(void)f869(a2_14561, b_14562, 0.62, 0.8, TX(712), MISSING, al_14558, c2_14555, T6_14560);
(void)f869(a2_14561, b_14562, 0.53, 0.61, TX(713), MISSING, al_14558, c2_14555, T6_14560);
(void)(word5_14564 = TX(710));
(void)(ink2_14565 = TX(714));
(void)(size2_14568 = 0.19);
(void)(y_14566 = 0.83);
}
} else {
if (equal(get(o_14556, NM(813), SITE(7695)), TX(715))) {
{
(void)f869(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(716), MISSING, al_14558, c2_14555, T6_14560);
(void)(ink2_14565 = TX(717));
(void)(y_14566 = 0.64);
(void)(x_14567 = (-0.2));
}
} else {
if (equal(get(o_14556, NM(813), SITE(7696)), TX(718))) {
{
(void)f869(a2_14561, b_14562, 0.0, 0.74, TX(719), MISSING, al_14558, c2_14555, T6_14560);
(void)(ink2_14565 = TX(716));
(void)(y_14566 = 0.52);
(void)(x_14567 = (-0.3));
}
} else {
if (equal(get(o_14556, NM(813), SITE(7697)), TX(720))) {
{
(void)f869(a2_14561, b_14562, 0.66, 0.92, TX(712), MISSING, al_14558, c2_14555, T6_14560);
(void)f869(a2_14561, b_14562, 0.58, 0.66, TX(721), MISSING, al_14558, c2_14555, T6_14560);
(void)(y_14566 = 0.72);
}
} else {
if (equal(get(o_14556, NM(813), SITE(7698)), TX(722))) {
{
(void)f869(a2_14561, b_14562, 0.55, 0.79, TX(723), MISSING, al_14558, c2_14555, T6_14560);
(void)(word5_14564 = TX(724));
(void)(size2_14568 = 0.165);
(void)(y_14566 = 0.595);
(void)(x_14567 = 0.0);
}
} else {
if (equal(get(o_14556, NM(813), SITE(7699)), TX(725))) {
{
(void)f869(a2_14561, b_14562, 0.95, 2.0, TX(726), MISSING, al_14558, c2_14555, T6_14560);
(void)(y_14566 = 0.62);
(void)(x_14567 = (-0.2));
}
} else {
if (equal(get(o_14556, NM(813), SITE(7700)), TX(727))) {
{
(void)f869(a2_14561, b_14562, 0.52, 0.56, TX(728), MISSING, al_14558, c2_14555, T6_14560);
(void)(y_14566 = 0.66);
(void)(x_14567 = (-0.2));
}
} else {
if (equal(get(o_14556, NM(813), SITE(7701)), TX(729))) {
{
(void)f869(a2_14561, b_14562, 0.4, 0.6, TX(730), MISSING, al_14558, c2_14555, T6_14560);
(void)(word5_14564 = TX(731));
(void)(y_14566 = 0.7);
}
} else {
if (equal(get(o_14556, NM(813), SITE(7702)), TX(732))) {
{
(void)f869(a2_14561, b_14562, 0.56, 0.9, TX(733), MISSING, al_14558, c2_14555, T6_14560);
(void)(word5_14564 = TX(710));
(void)(ink2_14565 = TX(717));
(void)(y_14566 = 0.64);
}
} else {
if (equal(get(o_14556, NM(813), SITE(7703)), TX(734))) {
{
(void)f869(a2_14561, b_14562, 0.0, 0.7, TX(735), MISSING, al_14558, c2_14555, T6_14560);
(void)(y_14566 = 0.5);
}
} else {
if (equal(get(o_14556, NM(813), SITE(7704)), TX(736))) {
{
(void)f869(a2_14561, b_14562, 0.6, 0.74, TX(712), MISSING, al_14558, c2_14555, T6_14560);
(void)f869(a2_14561, b_14562, 0.52, 0.6, TX(713), MISSING, al_14558, c2_14555, T6_14560);
(void)(ink2_14565 = TX(714));
(void)(y_14566 = 0.78);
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
(void)({ const Value t11977 = c2_14555; invoke(t11977, NM(40), SITE(7705), nullptr, uint32_t(0)); });
(void)({ const Value t11978 = al_14558; set(c2_14555, NM(30), t11978, SITE(7706)); t11978; });
(void)({ const double t11979 = w_14559; set(c2_14555, NM(290), Value(t11979), SITE(7707)); t11979; });
(void)({ const Value t11980 = c2_14555; ({ const Value t11981[] = {get(q2_14557, NM(129), SITE(7708))}; invoke(t11980, NM(291), SITE(7709), t11981, uint32_t(1)); }); });
if (truthy(get(q2_14557, NM(146), SITE(7710)))) {
{
const Value t11982 = listOf(get(q2_14557, NM(146), SITE(7711))); Value x02_14576 = element(t11982, 0.0); Value x12_14577 = element(t11982, 1.0); Value h4_14578 = element(t11982, 2.0);
(void)({ const Value t11983 = c2_14555; invoke(t11983, NM(119), SITE(7712), nullptr, uint32_t(0)); });
(void)({ const Value t11984 = c2_14555; ({ const Value t11985[] = {x02_14576, Value((num(h4_14578) - 0.03)), Value((num(x12_14577) - num(x02_14576))), Value(0.12)}; invoke(t11984, NM(120), SITE(7713), t11985, uint32_t(4)); }); });
(void)({ const Value t11986 = TX(737); set(c2_14555, NM(27), t11986, SITE(7714)); t11986; });
(void)({ const Value t11987 = c2_14555; invoke(t11987, NM(204), SITE(7715), nullptr, uint32_t(0)); });
(void)({ const double t11988 = (w_14559 * 0.7); set(c2_14555, NM(290), Value(t11988), SITE(7716)); t11988; });
(void)({ const Value t11989 = c2_14555; invoke(t11989, NM(291), SITE(7717), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11990 = c2_14555; invoke(t11990, NM(35), SITE(7718), nullptr, uint32_t(0)); });
(void)({ const Value t11991 = c2_14555; ({ const Value t11992[] = {Value(x_14567), Value(y_14566)}; invoke(t11991, NM(187), SITE(7719), t11992, uint32_t(2)); }); });
(void)({ const Value t11993 = c2_14555; ({ const Value t11994[] = {get(o_14556, NM(370), SITE(7720)), Value((-1.0))}; invoke(t11993, NM(188), SITE(7721), t11994, uint32_t(2)); }); });
(void)({ const Value t11995 = glue({TX(738), Value(size2_14568), TX(739)}); set(c2_14555, NM(26), t11995, SITE(7722)); t11995; });
(void)({ const Value t11996 = TX(11); set(c2_14555, NM(31), t11996, SITE(7723)); t11996; });
(void)({ const Value t11998 = ({ const Value t11997[] = {ink2_14565}; call(T6_14560, undefined, t11997, uint32_t(1)); }); set(c2_14555, NM(27), t11998, SITE(7724)); t11998; });
(void)({ const double t11999 = (num(al_14558) * 0.95); set(c2_14555, NM(30), Value(t11999), SITE(7725)); t11999; });
(void)({ const Value t12000 = c2_14555; ({ const Value t12001[] = {word5_14564, Value(0.0), Value(0.0)}; invoke(t12000, NM(33), SITE(7726), t12001, uint32_t(3)); }); });
if (less(get(o_14556, NM(607), SITE(7727)), Value(0.3), 1)) {
{
(void)({ const double t12003 = ({ double t12002 = (num(al_14558) * 0.55); (t12002 * num(get(o_14556, NM(607), SITE(7728)))); }); set(c2_14555, NM(30), Value(t12003), SITE(7729)); t12003; });
(void)({ const Value t12004 = TX(740); set(c2_14555, NM(27), t12004, SITE(7730)); t12004; });
(void)({ const Value t12005 = c2_14555; ({ const Value t12006[] = {word5_14564, Value(0.0), Value(0.0)}; invoke(t12005, NM(33), SITE(7731), t12006, uint32_t(3)); }); });
}
}
(void)({ const Value t12007 = c2_14555; invoke(t12007, NM(40), SITE(7732), nullptr, uint32_t(0)); });
return undefined;
}
// nozzle 57450
Value w998(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value line10_15328 = c.fn->held_()[3]; const Value c2_15324 = c.fn->held_()[4]; const Value w_15325 = c.fn->held_()[5];   
(void)({ Value t14031 = listed({listed({Value((num(x_15335) - 0.04)), Value((num(y_15336) - 0.06))}), listed({x_15335, add(y_15336, Value(0.02))}), listed({add(x_15335, Value(0.12)), Value((num(y_15336) - 0.02))})}); f964(t14031, 0.05, ({ const Value t14030[] = {TX(514)}; call(tint4_15327, undefined, t14030, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
return undefined;
}
// skis 57650
Value w1054(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value it_15337 = c.fn->held_()[2]; const Value tint4_15327 = c.fn->held_()[3]; const Value line10_15328 = c.fn->held_()[4]; const Value c2_15324 = c.fn->held_()[5]; const Value w_15325 = c.fn->held_()[6];   
for (Walk t14279(listed({Value(0.0), Value(0.075)})); t14279.next();) { Value q2_15395 = t14279.now();
(void)({ Value t14281 = listed({listed({Value((num(x_15335) - 0.74)), add(add(y_15336, Value(0.02)), q2_15395)}), listed({add(x_15335, Value(0.8)), add(add(y_15336, Value(0.1)), q2_15395)}), listed({add(x_15335, Value(0.9)), add(add(y_15336, Value(0.16)), q2_15395)})}); f964(t14281, 0.035, (truthy(q2_15395) ? it_15337 : ({ const Value t14280[] = {TX(890)}; call(tint4_15327, undefined, t14280, uint32_t(1)); })), line10_15328, c2_15324, w_15325); });
}
(void)({ Value t14283 = listed({listed({Value((num(x_15335) - 0.5)), Value((num(y_15336) - 0.02))}), listed({add(x_15335, Value(0.66)), add(y_15336, Value(0.02))})}); f964(t14283, 0.016, ({ const Value t14282[] = {TX(891)}; call(tint4_15327, undefined, t14282, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
return undefined;
}
// function 57956
Value w1063(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_15472 = c.fn->held_()[0]; const Value elb_15473 = c.fn->held_()[1]; const Value q2_15422 = c.fn->held_()[2]; const Value leap3_15457 = c.fn->held_()[3]; const bool step5_15430 = truthy(c.fn->held_()[4]); const double ph_15456 = num(c.fn->held_()[5]); const Value OFF7_15459 = c.fn->held_()[6]; const Value o_15421 = c.fn->held_()[7]; const Value duty_15460 = c.fn->held_()[8]; const double down5_15462 = num(c.fn->held_()[9]); const bool fine2_15431 = truthy(c.fn->held_()[10]); const Value id_15428 = c.fn->held_()[11]; const double rise_15464 = num(c.fn->held_()[12]); const Value sit2_15465 = c.fn->held_()[13]; const Value itch_15448 = c.fn->held_()[14]; const Value T6_15429 = c.fn->held_()[15];  Value i_15514 = c[0]; 
bool hind_15515 = less(i_15514, Value(2.0), 0); bool far8_15516 = !truthy(double(i32(num(i_15514)) & i32(1.0)));
Value top3_15517 = (hind_15515 ? hip_15472 : elb_15473);
Value rest5_15518 = (hind_15515 ? get(q2_15422, NM(246), SITE(9372)) : get(q2_15422, NM(249), SITE(9373))); Value H7_15519 = element(rest5_15518, 1.0); Value X0_15520 = add(add(element(rest5_15518, 0.0), Value((hind_15515 ? (-0.05) : 0.01))), Value((far8_15516 ? (hind_15515 ? 0.07 : (-0.06)) : 0.0))); Value w_15521 = (hind_15515 ? get(q2_15422, NM(996), SITE(9374)) : get(q2_15422, NM(577), SITE(9375)));
Value fx2_15522 = X0_15520; Value fy2_15523 = Value(0.0);
if (truthy(leap3_15457)) {
{
double e_15530 = (far8_15516 ? 0.06 : 0.0);
if (hind_15515) {
{
(void)(fx2_15522 = ({ Value t14697 = fx2_15522; add(t14697, Value((num(({ const Value t14696[] = {Value((-0.36)), Value(0.16), leap3_15457}; call(G.mix3_265, undefined, t14696, uint32_t(3)); })) - e_15530))); }));
(void)(fy2_15523 = Value((num(({ const Value t14698[] = {Value(0.04), Value(0.3), leap3_15457}; call(G.mix3_265, undefined, t14698, uint32_t(3)); })) * num(H7_15519))));
}
} else {
{
(void)(fx2_15522 = ({ Value t14700 = fx2_15522; add(t14700, add(({ const Value t14699[] = {Value(0.02), Value(0.26), leap3_15457}; call(G.mix3_265, undefined, t14699, uint32_t(3)); }), Value(e_15530))); }));
(void)(fy2_15523 = Value((num(({ const Value t14701[] = {Value(0.42), Value(0.06), leap3_15457}; call(G.mix3_265, undefined, t14701, uint32_t(3)); })) * num(H7_15519))));
}
}
}
} else {
if (step5_15430) {
{
Value f3_15531 = ({ const Value t14702[] = {add(Value(ph_15456), element(OFF7_15459, i_15514)), ({ const Value t14703[] = {q2_15422, get(o_15421, NM(617), SITE(9376)), duty_15460}; call(G.reach__1899, undefined, t14703, uint32_t(3)); }), duty_15460, Value(((hind_15515 ? 0.1 : 0.13) * (truthy(get(o_15421, NM(617), SITE(9377))) ? 1.7 : 1.0)))}; call(G.foot__1902, undefined, t14702, uint32_t(4)); });
(void)(fx2_15522 = ({ Value t14704 = fx2_15522; add(t14704, element(f3_15531, 0.0)); }));
(void)(fy2_15523 = ({ Value t14705 = fy2_15523; add(t14705, element(f3_15531, 1.0)); }));
(void)(top3_15517 = listed({({ Value t14706 = element(top3_15517, 0.0); add(t14706, Value((num(element(f3_15531, 0.0)) * (hind_15515 ? 0.12 : 0.3)))); }), element(top3_15517, 1.0)}));
}
} else {
if ((!truthy(down5_15462) && fine2_15431)) {
(void)(fx2_15522 = ({ Value t14708 = fx2_15522; add(t14708, Value(((num(({ const Value t14707[] = {id_15428, add(Value(60.0), i_15514)}; call(G.hash_268, undefined, t14707, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t14709 = !hind_15515; !t14709 ? Value(t14709) : Value(rise_15464); }))) {
{
(void)(fy2_15523 = add(fy2_15523, Value(rise_15464)));
(void)(fx2_15522 = add(fx2_15522, Value(0.06)));
}
}
if (truthy(({ const Value t14710 = get(o_15421, NM(991), SITE(9378)); !truthy(t14710) ? t14710 : Value(hind_15515); }))) {
(void)(fx2_15522 = ({ Value t14711 = fx2_15522; add(t14711, Value((0.16 * num(get(o_15421, NM(991), SITE(9379)))))); }));
}
if (truthy(({ const Value t14712 = sit2_15465; !truthy(t14712) ? t14712 : Value(hind_15515); }))) {
{
Value hk_15532 = listed({add(add(element(top3_15517, 0.0), Value(0.06)), Value((far8_15516 ? 0.07 : 0.0))), Value((num(element(w_15521, 2.0)) * 1.3))}); Value kn2_15533 = listed({add(({ Value t14713 = element(top3_15517, 0.0); add(t14713, Value((0.36 * num(H7_15519)))); }), Value((far8_15516 ? 0.06 : 0.0))), ({ Value t14714 = element(top3_15517, 1.0); add(t14714, Value((0.28 * num(H7_15519)))); })});
return made(SHAPE(162), {Value(far8_15516), Value(hind_15515), listed({top3_15517, kn2_15533, hk_15532, listed({({ Value t14715 = element(hk_15532, 0.0); add(t14715, Value((0.14 * num(H7_15519)))); }), element(w_15521, 2.0)}), listed({({ Value t14716 = element(hk_15532, 0.0); add(t14716, Value((0.34 * num(H7_15519)))); }), Value((num(element(w_15521, 3.0)) * 0.8))})}), listed({Value((num(element(w_15521, 0.0)) * 1.15)), Value((num(element(w_15521, 1.0)) * 1.7)), Value((num(element(w_15521, 2.0)) * 1.2)), element(w_15521, 2.0), element(w_15521, 3.0)})});
}
}
if (truthy(down5_15462)) {
{
if (hind_15515) {
{
Value hk_15535 = listed({Value((num(add(element(get(q2_15422, NM(246), SITE(9380)), 0.0), Value(0.02))) - (far8_15516 ? (-0.08) : 0.0))), add(element(w_15521, 2.0), Value(0.01))});
return made(SHAPE(162), {Value(far8_15516), Value(hind_15515), listed({top3_15517, ({ const Value t14717[] = {element(top3_15517, 0.0), element(top3_15517, 1.0), element(hk_15535, 0.0), element(hk_15535, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_1896, undefined, t14717, uint32_t(7)); }), hk_15535, listed({({ Value t14718 = element(hk_15535, 0.0); add(t14718, Value((num(H7_15519) * 0.36))); }), element(w_15521, 2.0)}), listed({({ Value t14719 = element(hk_15535, 0.0); add(t14719, Value((num(H7_15519) * 0.42))); }), Value((num(element(w_15521, 3.0)) * 0.8))})}), listed({Value((num(element(w_15521, 0.0)) * 1.1)), Value((num(element(w_15521, 1.0)) * 1.2)), element(w_15521, 2.0), element(w_15521, 2.0), element(w_15521, 3.0)})});
}
}
Value kn2_15534 = listed({add(({ Value t14720 = element(get(q2_15422, NM(249), SITE(9381)), 0.0); add(t14720, Value((num(H7_15519) * 0.34))); }), Value((far8_15516 ? 0.1 : 0.0))), add(element(w_15521, 2.0), Value(0.01))});
return made(SHAPE(162), {Value(far8_15516), Value(hind_15515), listed({top3_15517, listed({({ const Value t14721[] = {element(top3_15517, 0.0), element(kn2_15534, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t14721, uint32_t(3)); }), ({ const Value t14722[] = {element(top3_15517, 1.0), element(kn2_15534, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t14722, uint32_t(3)); })}), kn2_15534, listed({Value(({ Value t14723 = element(kn2_15534, 0.0); (num(t14723) - (num(H7_15519) * 0.3)); })), Value((num(element(w_15521, 2.0)) * 0.9))}), listed({Value(({ Value t14724 = element(kn2_15534, 0.0); (num(t14724) - (num(H7_15519) * 0.36)); })), Value((num(element(w_15521, 3.0)) * 0.7))})}), listed({element(w_15521, 0.0), element(w_15521, 1.0), Value((num(element(w_15521, 1.0)) * 0.9)), element(w_15521, 2.0), element(w_15521, 3.0)})});
}
}
double turn8_15524 = 0.0;
if (truthy(({ const Value t14725 = get(o_15421, NM(882), SITE(9382)); !truthy(t14725) ? t14725 : Value(equal(i_15514, Value(1.0))); }))) {
{
(void)(fx2_15522 = Value(({ Value t14726 = element(get(q2_15422, NM(246), SITE(9383)), 0.0); (num(t14726) - (0.62 * num(H7_15519))); })));
(void)(fy2_15523 = Value((num(H7_15519) * 0.78)));
(void)(turn8_15524 = 1.35);
}
}
if (truthy(({ const Value t14727 = itch_15448; !truthy(t14727) ? t14727 : Value(equal(i_15514, Value(1.0))); }))) {
{
(void)(fx2_15522 = ({ const Value t14728[] = {fx2_15522, add(element(get(q2_15422, NM(249), SITE(9384)), 0.0), Value(0.12)), itch_15448}; call(G.mix3_265, undefined, t14728, uint32_t(3)); }));
(void)(fy2_15523 = ({ const Value t14729[] = {fy2_15523, Value((0.86 + (0.05 * num(({ const Value t14730[] = {Value((num(T6_15429) * 40.0))}; call(G.sin4_1864, undefined, t14730, uint32_t(1)); }))))), itch_15448}; call(G.mix3_265, undefined, t14729, uint32_t(3)); }));
(void)(turn8_15524 = ((-1.2) * num(itch_15448)));
}
}
double pn_15525 = (truthy(get(q2_15422, NM(995), SITE(9385))) ? 0.085 : 0.075); double up6_15526 = ({ Value t14732 = fy2_15523; (num(t14732) - (truthy(({ const double t14731 = rise_15464; !truthy(t14731) ? Value(t14731) : Value(!hind_15515); })) ? rise_15464 : 0.0)); });
if (hind_15515) {
{
Value lean6_15536 = ({ Value t14734 = add(({ const Value t14733[] = {Value(((num(X0_15520) - num(fx2_15522)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp4_264, undefined, t14733, uint32_t(3)); }), Value((up6_15526 * 1.6))); add(t14734, Value(turn8_15524)); }); double Mt_15537 = (num(H7_15519) * (truthy(get(q2_15422, NM(995), SITE(9386))) ? 0.3 : 0.33)); Value ft2_15538 = listed({Value(((num(fx2_15522) - 0.02) - (0.25 * up6_15526))), add(fy2_15523, Value(pn_15525))}); Value hk_15539 = listed({Value(({ Value t14737 = ({ Value t14736 = element(ft2_15538, 0.0); add(t14736, Value((num(({ const Value t14735[] = {lean6_15536}; call(G.sin4_1864, undefined, t14735, uint32_t(1)); })) * Mt_15537))); }); (num(t14737) - (truthy(get(q2_15422, NM(995), SITE(9387))) ? 0.045 : 0.02)); })), ({ Value t14739 = element(ft2_15538, 1.0); add(t14739, Value((num(({ const Value t14738[] = {lean6_15536}; call(G.cos3_1865, undefined, t14738, uint32_t(1)); })) * Mt_15537))); })}); Value d2_15540 = ({ const Value t14740[] = {Value(((num(element(get(q2_15422, NM(246), SITE(9388)), 0.0)) - num(X0_15520)) + 0.02)), Value(((num(H7_15519) - pn_15525) - Mt_15537))}; call(G.hypot3_1871, undefined, t14740, uint32_t(2)); }); double la_15541 = (num(d2_15540) * 0.56); double lb_15542 = (num(d2_15540) * 0.54);
return made(SHAPE(162), {Value(far8_15516), Value(hind_15515), listed({top3_15517, ({ const Value t14741[] = {element(top3_15517, 0.0), element(top3_15517, 1.0), element(hk_15539, 0.0), element(hk_15539, 1.0), Value(la_15541), Value(lb_15542), Value(1.0)}; call(G.bend_1896, undefined, t14741, uint32_t(7)); }), hk_15539, ft2_15538, listed({({ Value t14742 = fx2_15522; add(t14742, Value((truthy(get(q2_15422, NM(995), SITE(9389))) ? 0.03 : 0.012))); }), add(fy2_15523, Value(0.02))})}), listed({element(w_15521, 0.0), Value((num(element(w_15521, 1.0)) * 1.45)), Value((num(element(w_15521, 1.0)) * 0.8)), element(w_15521, 2.0), element(w_15521, 3.0)})});
}
}
Value ft_15527 = listed({Value(((num(fx2_15522) - 0.012) - (0.5 * up6_15526))), add(fy2_15523, Value(pn_15525))}); double d_15528 = (num(H7_15519) - pn_15525); Value kn_15529 = ({ const Value t14743[] = {element(top3_15517, 0.0), element(top3_15517, 1.0), element(ft_15527, 0.0), element(ft_15527, 1.0), Value((d_15528 * 0.52)), Value((d_15528 * 0.492)), Value(1.0)}; call(G.bend_1896, undefined, t14743, uint32_t(7)); });
return made(SHAPE(162), {Value(far8_15516), Value(hind_15515), listed({top3_15517, listed({({ const Value t14744[] = {element(top3_15517, 0.0), element(kn_15529, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t14744, uint32_t(3)); }), ({ const Value t14745[] = {element(top3_15517, 1.0), element(kn_15529, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t14745, uint32_t(3)); })}), kn_15529, ft_15527, listed({({ Value t14746 = fx2_15522; add(t14746, Value((truthy(get(q2_15422, NM(995), SITE(9390))) ? 0.03 : 0.012))); }), add(fy2_15523, Value(0.02))})}), listed({element(w_15521, 0.0), Value((num(element(w_15521, 1.0)) * 1.12)), Value((num(element(w_15521, 1.0)) * 0.88)), element(w_15521, 2.0), element(w_15521, 3.0)})});
}
// function 58681
Value w1097(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15422 = c.fn->held_()[0]; const bool near15_15432 = truthy(c.fn->held_()[1]); const double px3_15426 = num(c.fn->held_()[2]); const bool blink2_15449 = truthy(c.fn->held_()[3]); Box* c2_15416 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink2_15443 = c.fn->held_()[5]; const Value hcol_15442 = c.fn->held_()[6]; const Value pat_15440 = c.fn->held_()[7]; const Value face7_15490 = c.fn->held_()[8]; const bool fine2_15431 = truthy(c.fn->held_()[9]); const Value al_15454 = c.fn->held_()[10]; const Value line10_15435 = c.fn->held_()[11]; const double lw_15434 = num(c.fn->held_()[12]); const double hs_15481 = num(c.fn->held_()[13]); const Value id_15428 = c.fn->held_()[14]; const Value o_15421 = c.fn->held_()[15]; const Value pale2_15444 = c.fn->held_()[16]; const Value other2_15441 = c.fn->held_()[17]; const Value base11_15439 = c.fn->held_()[18]; const Value chew_15450 = c.fn->held_()[19]; const bool young2_15427 = truthy(c.fn->held_()[20]); const Value suit2_15436 = c.fn->held_()[21]; const Value T6_15429 = c.fn->held_()[22]; const Value itch_15448 = c.fn->held_()[23]; const Value eat_15455 = c.fn->held_()[24]; const Value name_15417 = c.fn->held_()[25]; const Value given3_15438 = c.fn->held_()[26]; const double m3_15425 = num(c.fn->held_()[27]); const bool close3_15433 = truthy(c.fn->held_()[28]); const double flick22_15452 = num(c.fn->held_()[29]); const double flick3_15451 = num(c.fn->held_()[30]); const Value ha_15484 = c.fn->held_()[31]; const bool step5_15430 = truthy(c.fn->held_()[32]); const double ph_15456 = num(c.fn->held_()[33]);   
Value iris_15729 = (truthy(get(q2_15422, NM(1024), SITE(9834))) ? TX(958) : (truthy(({ const Value t15405 = ({ const Value t15403 = ({ const Value t15402 = get(q2_15422, NM(1012), SITE(9829)); !truthy(t15402) ? t15402 : Value(!truthy(get(q2_15422, NM(387), SITE(9830)))); }); !truthy(t15403) ? t15403 : Value(!truthy(get(q2_15422, NM(1013), SITE(9831)))); }); truthy(t15405) ? t15405 : ({ const Value t15404 = get(q2_15422, NM(506), SITE(9832)); !truthy(t15404) ? t15404 : Value(!truthy(get(q2_15422, NM(1013), SITE(9833)))); }); })) ? TX(959) : TX(960))); Value eyeAt_15730 = Value(function(w1098, "eyeAt", 3, {Value(near15_15432), Value(px3_15426), Value(blink2_15449), Value(reinterpret_cast<uint64_t>(c2_15416), 0), ink2_15443, hcol_15442, iris_15729, q2_15422}, 2)); bool wmark_15731 = (((((equal(pat_15440, TX(906)) || equal(pat_15440, TX(961))) || equal(pat_15440, TX(913))) || equal(pat_15440, TX(962))) || equal(pat_15440, TX(963))) || equal(pat_15440, TX(201))); Value white2_15732 = (wmark_15731 ? (less(element(({ const Value t15406[] = {hcol_15442}; call(G.rgb6_1876, undefined, t15406, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(964)) : Value(0.0));
if (truthy(face7_15490)) {
{
const Value t15407 = listOf(get(q2_15422, NM(169), SITE(9835))); Value a2_15736 = element(t15407, 0.0); Value b_15737 = element(t15407, 1.0); Value l_15738 = element(t15407, 2.0); Value dy_15739 = element(get(q2_15422, NM(287), SITE(9836)), 1.0);
(void)f1069(true, q2_15422, young2_15427, o_15421, near15_15432, m3_15425, c2_15416, close3_15433, face7_15490, id_15428);
(void)f1069(false, q2_15422, young2_15427, o_15421, near15_15432, m3_15425, c2_15416, close3_15433, face7_15490, id_15428);
Value E2_15740 = get(q2_15422, NM(144), SITE(9837));
for (Walk t15408(listed({Value((-1.0)), Value(1.0)})); t15408.next();) { Value sg_15743 = t15408.now();
{
bool flap_15744 = (equal(element(E2_15740, 5.0), TX(923)) || equal(element(E2_15740, 5.0), TX(924))); bool up6_15745 = (equal(element(E2_15740, 5.0), TX(925)) || equal(element(E2_15740, 5.0), TX(225)));
(void)f1068(listed({Value(((num(sg_15743) * num(a2_15736)) * (up6_15745 ? 0.62 : 0.9))), Value((up6_15745 ? 0.13 : 0.075)), Value((num(element(E2_15740, 2.0)) * (up6_15745 ? 0.95 : 0.92))), element(E2_15740, 3.0), Value((up6_15745 ? 1.25 : (flap_15744 ? (-1.15) : (truthy(get(q2_15422, NM(1005), SITE(9838))) ? 1.25 : (0.12 + (less(element(E2_15740, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_15740, 5.0)}), false, sg_15743, undefined, hcol_15442, flick22_15452, flick3_15451, face7_15490, ha_15484, step5_15430, ph_15456, eat_15455, c2_15416, near15_15432, al_15454, line10_15435, lw_15434, hs_15481);
}
}
(void)({ const Value t15409 = c2_15416->v; invoke(t15409, NM(119), SITE(9839), nullptr, uint32_t(0)); });
(void)({ const Value t15410 = c2_15416->v; ({ const Value t15411[] = {Value(0.0), Value(0.15)}; invoke(t15410, NM(326), SITE(9840), t15411, uint32_t(2)); }); });
(void)({ const Value t15412 = c2_15416->v; ({ const Value t15413[] = {Value((num(a2_15736) * 1.05)), Value(0.16), Value((num(a2_15736) * 1.25)), Value(0.04), Value((num(a2_15736) * 0.95)), Value((-0.06))}; invoke(t15412, NM(338), SITE(9841), t15413, uint32_t(6)); }); });
(void)({ const Value t15414 = c2_15416->v; ({ const Value t15415[] = {Value((num(a2_15736) * 0.75)), Value(((-num(l_15738)) * 0.4)), Value((num(b_15737) * 1.25)), Value(((-num(l_15738)) * 0.5)), Value((num(b_15737) * 1.15)), Value(((-num(l_15738)) * 0.68))}; invoke(t15414, NM(338), SITE(9842), t15415, uint32_t(6)); }); });
(void)({ const Value t15416 = c2_15416->v; ({ const Value t15417[] = {Value((num(b_15737) * 1.05)), Value(((-num(l_15738)) * 0.86)), Value((num(b_15737) * 0.5)), Value(((-num(l_15738)) * 0.88)), Value(0.0), Value(((-num(l_15738)) * 0.88))}; invoke(t15416, NM(338), SITE(9843), t15417, uint32_t(6)); }); });
(void)({ const Value t15418 = c2_15416->v; ({ const Value t15419[] = {Value(((-num(b_15737)) * 0.5)), Value(((-num(l_15738)) * 0.88)), Value(((-num(b_15737)) * 1.05)), Value(((-num(l_15738)) * 0.86)), Value(((-num(b_15737)) * 1.15)), Value(((-num(l_15738)) * 0.68))}; invoke(t15418, NM(338), SITE(9844), t15419, uint32_t(6)); }); });
(void)({ const Value t15420 = c2_15416->v; ({ const Value t15421[] = {Value(((-num(b_15737)) * 1.25)), Value(((-num(l_15738)) * 0.5)), Value(((-num(a2_15736)) * 0.75)), Value(((-num(l_15738)) * 0.4)), Value(((-num(a2_15736)) * 0.95)), Value((-0.06))}; invoke(t15420, NM(338), SITE(9845), t15421, uint32_t(6)); }); });
(void)({ const Value t15422 = c2_15416->v; ({ const Value t15423[] = {Value(((-num(a2_15736)) * 1.25)), Value(0.04), Value(((-num(a2_15736)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t15422, NM(338), SITE(9846), t15423, uint32_t(6)); }); });
(void)({ const Value t15424 = c2_15416->v; invoke(t15424, NM(277), SITE(9847), nullptr, uint32_t(0)); });
if (fine2_15431) {
{
(void)({ Value t15426 = c2_15416->v; ({ const double t15425 = (num(al_15454) * 0.72); set(t15426, NM(30), Value(t15425), SITE(9848)); t15425; }); });
(void)({ const Value t15427 = line10_15435; set(c2_15416->v, NM(289), t15427, SITE(9849)); t15427; });
(void)({ const double t15428 = ((lw_15434 * 2.0) / hs_15481); set(c2_15416->v, NM(290), Value(t15428), SITE(9850)); t15428; });
(void)({ const Value t15429 = c2_15416->v; invoke(t15429, NM(291), SITE(9851), nullptr, uint32_t(0)); });
(void)({ const Value t15430 = al_15454; set(c2_15416->v, NM(30), t15430, SITE(9852)); t15430; });
}
}
(void)({ const Value t15431 = hcol_15442; set(c2_15416->v, NM(27), t15431, SITE(9853)); t15431; });
(void)({ const Value t15432 = c2_15416->v; invoke(t15432, NM(204), SITE(9854), nullptr, uint32_t(0)); });
(void)({ const Value t15433 = c2_15416->v; invoke(t15433, NM(35), SITE(9855), nullptr, uint32_t(0)); });
(void)({ const Value t15434 = c2_15416->v; invoke(t15434, NM(121), SITE(9856), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15437 = ({ const Value t15436 = get(q2_15422, NM(1025), SITE(9857)); !truthy(t15436) ? t15436 : Value(less(({ const Value t15435[] = {id_15428, Value(45.0)}; call(G.hash_268, undefined, t15435, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t15437) ? t15437 : white2_15732; }))) {
{
(void)({ const Value t15438 = c2_15416->v; invoke(t15438, NM(119), SITE(9858), nullptr, uint32_t(0)); });
(void)({ const Value t15439 = c2_15416->v; ({ const Value t15440[] = {Value((-0.02)), Value(0.16)}; invoke(t15439, NM(326), SITE(9859), t15440, uint32_t(2)); }); });
(void)({ const Value t15441 = c2_15416->v; ({ const Value t15442[] = {Value(0.02), Value(0.16)}; invoke(t15441, NM(276), SITE(9860), t15442, uint32_t(2)); }); });
(void)({ const Value t15443 = c2_15416->v; ({ const Value t15444[] = {Value((num(b_15737) * 0.5)), Value(((-num(l_15738)) * 0.8))}; invoke(t15443, NM(276), SITE(9861), t15444, uint32_t(2)); }); });
(void)({ const Value t15445 = c2_15416->v; ({ const Value t15446[] = {Value(((-num(b_15737)) * 0.5)), Value(((-num(l_15738)) * 0.8))}; invoke(t15445, NM(276), SITE(9862), t15446, uint32_t(2)); }); });
(void)({ const Value t15447 = c2_15416->v; invoke(t15447, NM(277), SITE(9863), nullptr, uint32_t(0)); });
(void)({ Value t15452 = c2_15416->v; ({ const Value t15451 = (truthy(({ const Value t15450 = white2_15732; !truthy(t15450) ? t15450 : get(o_15421, NM(168), SITE(9865)); })) ? ({ const Value t15448 = o_15421; ({ const Value t15449[] = {white2_15732}; invoke(t15448, NM(168), SITE(9864), t15449, uint32_t(1)); }); }) : pale2_15444); set(t15452, NM(27), t15451, SITE(9866)); t15451; }); });
(void)({ const Value t15453 = c2_15416->v; invoke(t15453, NM(204), SITE(9867), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15454 = get(q2_15422, NM(1013), SITE(9868)); truthy(t15454) ? t15454 : get(q2_15422, NM(36), SITE(9869)); }))) {
{
(void)({ const Value t15455 = c2_15416->v; invoke(t15455, NM(119), SITE(9870), nullptr, uint32_t(0)); });
(void)({ const Value t15456 = c2_15416->v; ({ const Value t15457[] = {Value(0.0), Value(((-num(l_15738)) * 0.74)), Value((num(b_15737) * 1.3)), Value((num(l_15738) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15456, NM(324), SITE(9871), t15457, uint32_t(7)); }); });
(void)({ Value t15461 = c2_15416->v; ({ const Value t15460 = (truthy(get(q2_15422, NM(36), SITE(9872))) ? pale2_15444 : (equal(pat_15440, TX(906)) ? ({ const Value t15458[] = {pale2_15444, TX(927), Value(0.5)}; call(G.blend3_1878, undefined, t15458, uint32_t(3)); }) : ({ const Value t15459[] = {hcol_15442, TX(941), Value(0.55)}; call(G.blend3_1878, undefined, t15459, uint32_t(3)); }))); set(t15461, NM(27), t15460, SITE(9873)); t15460; }); });
(void)({ const Value t15462 = c2_15416->v; invoke(t15462, NM(204), SITE(9874), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t15463 = equal(pat_15440, TX(965)); t15463 ? Value(t15463) : get(q2_15422, NM(896), SITE(9875)); }))) {
{
(void)({ Value t15466 = c2_15416->v; ({ const Value t15465 = ({ const Value t15464[] = {hcol_15442, TX(900), Value(0.72)}; call(G.blend3_1878, undefined, t15464, uint32_t(3)); }); set(t15466, NM(27), t15465, SITE(9876)); t15465; }); });
for (Walk t15467(listed({Value((-1.0)), Value(1.0)})); t15467.next();) { Value sg_15746 = t15467.now();
{
(void)({ const Value t15468 = c2_15416->v; invoke(t15468, NM(119), SITE(9877), nullptr, uint32_t(0)); });
(void)({ const Value t15469 = c2_15416->v; ({ const Value t15470[] = {Value(((num(sg_15746) * num(a2_15736)) * 0.5)), Value(0.1)}; invoke(t15469, NM(326), SITE(9878), t15470, uint32_t(2)); }); });
(void)({ const Value t15471 = c2_15416->v; ({ const Value t15472[] = {Value(((num(sg_15746) * num(a2_15736)) * 0.95)), Value(0.02)}; invoke(t15471, NM(276), SITE(9879), t15472, uint32_t(2)); }); });
(void)({ const Value t15473 = c2_15416->v; ({ const Value t15474[] = {Value(((num(sg_15746) * num(b_15737)) * 0.95)), Value(((-num(l_15738)) * 0.6))}; invoke(t15473, NM(276), SITE(9880), t15474, uint32_t(2)); }); });
(void)({ const Value t15475 = c2_15416->v; ({ const Value t15476[] = {Value(((num(sg_15746) * num(b_15737)) * 0.4)), Value(((-num(l_15738)) * 0.55))}; invoke(t15475, NM(276), SITE(9881), t15476, uint32_t(2)); }); });
(void)({ const Value t15477 = c2_15416->v; invoke(t15477, NM(277), SITE(9882), nullptr, uint32_t(0)); });
(void)({ const Value t15478 = c2_15416->v; invoke(t15478, NM(204), SITE(9883), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t15480 = ((((equal(pat_15440, TX(914)) || equal(pat_15440, TX(915))) || equal(pat_15440, TX(966))) || equal(pat_15440, TX(916))) || equal(pat_15440, TX(967))); t15480 ? Value(t15480) : ({ const bool t15479 = equal(pat_15440, TX(948)); !t15479 ? Value(t15479) : get(q2_15422, NM(995), SITE(9884)); }); }))) {
{
(void)({ const Value t15481 = c2_15416->v; invoke(t15481, NM(119), SITE(9885), nullptr, uint32_t(0)); });
(void)({ const Value t15482 = c2_15416->v; ({ const Value t15483[] = {Value(0.0), Value(((-num(l_15738)) * 0.7)), Value((num(a2_15736) * 0.8)), Value((num(l_15738) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15482, NM(324), SITE(9886), t15483, uint32_t(7)); }); });
(void)({ const Value t15484 = other2_15441; set(c2_15416->v, NM(27), t15484, SITE(9887)); t15484; });
(void)({ const Value t15485 = c2_15416->v; invoke(t15485, NM(204), SITE(9888), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t15487 = (equal(pat_15440, TX(916)) || equal(pat_15440, TX(968))); t15487 ? Value(t15487) : ({ const Value t15486 = get(q2_15422, NM(1026), SITE(9889)); !truthy(t15486) ? t15486 : Value(equal(pat_15440, TX(2))); }); }))) {
{
(void)({ const Value t15488 = c2_15416->v; invoke(t15488, NM(119), SITE(9890), nullptr, uint32_t(0)); });
(void)({ const Value t15489 = c2_15416->v; ({ const Value t15490[] = {Value(0.0), Value(-0.0), Value((num(a2_15736) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15489, NM(324), SITE(9891), t15490, uint32_t(7)); }); });
(void)({ Value t15493 = c2_15416->v; ({ const Value t15492 = ({ const Value t15491[] = {base11_15439, TX(900), Value(0.75)}; call(G.blend3_1878, undefined, t15491, uint32_t(3)); }); set(t15493, NM(27), t15492, SITE(9892)); t15492; }); });
(void)({ const Value t15494 = c2_15416->v; invoke(t15494, NM(204), SITE(9893), nullptr, uint32_t(0)); });
if (equal(pat_15440, TX(968))) {
{
(void)({ const Value t15495 = c2_15416->v; invoke(t15495, NM(119), SITE(9894), nullptr, uint32_t(0)); });
(void)({ const Value t15496 = c2_15416->v; ({ const Value t15497[] = {Value(0.0), Value(((-num(l_15738)) * 0.55)), Value((num(b_15737) * 1.3)), Value((num(l_15738) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15496, NM(324), SITE(9895), t15497, uint32_t(7)); }); });
(void)({ const Value t15498 = c2_15416->v; invoke(t15498, NM(204), SITE(9896), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15499 = c2_15416->v; invoke(t15499, NM(40), SITE(9897), nullptr, uint32_t(0)); });
double ex_15741 = (num(a2_15736) * (truthy(get(q2_15422, NM(995), SITE(9898))) ? 0.5 : 0.82)); double ey_15742 = (truthy(get(q2_15422, NM(995), SITE(9899))) ? 0.02 : 0.025);
(void)({ const Value t15500[] = {Value((-ex_15741)), Value(ey_15742), Value((num(element(get(q2_15422, NM(287), SITE(9900)), 2.0)) * 1.05))}; call(eyeAt_15730, undefined, t15500, uint32_t(3)); });
(void)({ const Value t15501[] = {Value(ex_15741), Value(ey_15742), Value((num(element(get(q2_15422, NM(287), SITE(9901)), 2.0)) * 1.05))}; call(eyeAt_15730, undefined, t15501, uint32_t(3)); });
if (near15_15432) {
{
double ny_15747 = ({ double t15502 = (-num(l_15738)); (t15502 * (truthy(get(q2_15422, NM(995), SITE(9902))) ? 0.52 : 0.7)); });
(void)({ Value t15504 = c2_15416->v; ({ const Value t15503 = (truthy(get(q2_15422, NM(1027), SITE(9903))) ? TX(969) : TX(941)); set(t15504, NM(27), t15503, SITE(9904)); t15503; }); });
if (truthy(({ const Value t15506 = ({ const Value t15505 = get(q2_15422, NM(387), SITE(9905)); truthy(t15505) ? t15505 : get(q2_15422, NM(1027), SITE(9906)); }); truthy(t15506) ? t15506 : get(q2_15422, NM(995), SITE(9907)); }))) {
{
(void)({ const Value t15507 = c2_15416->v; invoke(t15507, NM(119), SITE(9908), nullptr, uint32_t(0)); });
(void)({ const Value t15508 = c2_15416->v; ({ const Value t15509[] = {Value(0.0), Value(ny_15747), Value((num(b_15737) * 0.42)), Value((num(b_15737) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15508, NM(324), SITE(9909), t15509, uint32_t(7)); }); });
(void)({ const Value t15510 = c2_15416->v; invoke(t15510, NM(204), SITE(9910), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_15422, NM(349), SITE(9911)))) {
{
(void)({ const Value t15511 = c2_15416->v; invoke(t15511, NM(119), SITE(9912), nullptr, uint32_t(0)); });
(void)({ const Value t15512 = c2_15416->v; ({ const Value t15513[] = {Value(0.0), Value(ny_15747), Value((num(b_15737) * 0.8)), Value((num(b_15737) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15512, NM(324), SITE(9913), t15513, uint32_t(7)); }); });
(void)({ Value t15516 = c2_15416->v; ({ const Value t15515 = ({ const Value t15514[] = {base11_15439, TX(970), Value(0.5)}; call(G.blend3_1878, undefined, t15514, uint32_t(3)); }); set(t15516, NM(27), t15515, SITE(9914)); t15515; }); });
(void)({ const Value t15517 = c2_15416->v; invoke(t15517, NM(204), SITE(9915), nullptr, uint32_t(0)); });
(void)({ const Value t15518 = TX(971); set(c2_15416->v, NM(27), t15518, SITE(9916)); t15518; });
}
}
for (Walk t15519(listed({Value((-1.0)), Value(1.0)})); t15519.next();) { Value sg_15749 = t15519.now();
{
(void)({ const Value t15520 = c2_15416->v; invoke(t15520, NM(119), SITE(9917), nullptr, uint32_t(0)); });
(void)({ const Value t15521 = c2_15416->v; ({ const Value t15522[] = {Value(((num(sg_15749) * num(b_15737)) * 0.42)), Value(ny_15747), Value((num(b_15737) * 0.17)), Value((num(b_15737) * 0.22)), Value((num(sg_15749) * 0.5)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15521, NM(324), SITE(9918), t15522, uint32_t(7)); }); });
(void)({ const Value t15523 = c2_15416->v; invoke(t15523, NM(204), SITE(9919), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15524 = c2_15416->v; invoke(t15524, NM(119), SITE(9920), nullptr, uint32_t(0)); });
(void)({ const Value t15525 = c2_15416->v; ({ const Value t15526[] = {Value(0.0), Value((ny_15747 - (num(b_15737) * 0.3)))}; invoke(t15525, NM(326), SITE(9921), t15526, uint32_t(2)); }); });
(void)({ const Value t15527 = c2_15416->v; ({ const Value t15528[] = {Value(0.0), Value((ny_15747 - (num(b_15737) * 0.55)))}; invoke(t15527, NM(276), SITE(9922), t15528, uint32_t(2)); }); });
double w_15748 = (num(chew_15450) * 0.01);
(void)({ const Value t15529 = c2_15416->v; ({ const Value t15530[] = {Value((((-num(b_15737)) * 0.5) + w_15748)), Value((ny_15747 - (num(b_15737) * 0.8)))}; invoke(t15529, NM(326), SITE(9923), t15530, uint32_t(2)); }); });
(void)({ const Value t15531 = c2_15416->v; ({ const Value t15532[] = {Value(w_15748), Value((ny_15747 - (num(b_15737) * 0.52))), Value(((num(b_15737) * 0.5) + w_15748)), Value((ny_15747 - (num(b_15737) * 0.8)))}; invoke(t15531, NM(327), SITE(9924), t15532, uint32_t(4)); }); });
(void)({ const Value t15533 = TX(972); set(c2_15416->v, NM(289), t15533, SITE(9925)); t15533; });
(void)({ const double t15534 = 0.01; set(c2_15416->v, NM(290), Value(t15534), SITE(9926)); t15534; });
(void)({ const Value t15535 = c2_15416->v; invoke(t15535, NM(291), SITE(9927), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15536 = get(q2_15422, NM(506), SITE(9928)); !truthy(t15536) ? t15536 : Value(!young2_15427); }))) {
{
(void)({ const Value t15537 = c2_15416->v; invoke(t15537, NM(119), SITE(9929), nullptr, uint32_t(0)); });
(void)({ const Value t15538 = c2_15416->v; ({ const Value t15539[] = {Value(((-num(b_15737)) * 0.5)), Value(((-num(l_15738)) * 0.84))}; invoke(t15538, NM(326), SITE(9930), t15539, uint32_t(2)); }); });
(void)({ const Value t15540 = c2_15416->v; ({ const Value t15541[] = {Value(((-num(b_15737)) * 0.3)), Value(({ double t15542 = ((-num(l_15738)) * 0.84); (t15542 - (num(get(q2_15422, NM(506), SITE(9931))) * 0.8)); })), Value((num(b_15737) * 0.15)), Value(({ double t15543 = ((-num(l_15738)) * 0.84); (t15543 - num(get(q2_15422, NM(506), SITE(9932)))); }))}; invoke(t15540, NM(327), SITE(9933), t15541, uint32_t(4)); }); });
(void)({ const Value t15544 = c2_15416->v; ({ const Value t15545[] = {Value((num(b_15737) * 0.6)), Value(((-num(l_15738)) * 0.9)), Value((num(b_15737) * 0.5)), Value(((-num(l_15738)) * 0.84))}; invoke(t15544, NM(327), SITE(9934), t15545, uint32_t(4)); }); });
(void)({ const Value t15546 = c2_15416->v; invoke(t15546, NM(277), SITE(9935), nullptr, uint32_t(0)); });
(void)({ Value t15548 = c2_15416->v; ({ const Value t15547 = (truthy(get(q2_15422, NM(1013), SITE(9936))) ? ink2_15443 : pale2_15444); set(t15548, NM(27), t15547, SITE(9937)); t15547; }); });
(void)({ const Value t15549 = c2_15416->v; invoke(t15549, NM(204), SITE(9938), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15436)) {
{
(void)({ const Value t15550 = c2_15416->v; invoke(t15550, NM(119), SITE(9939), nullptr, uint32_t(0)); });
(void)({ const Value t15551 = c2_15416->v; ({ const Value t15552[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU17_1863)}; invoke(t15551, NM(275), SITE(9940), t15552, uint32_t(5)); }); });
(void)({ const Value t15553 = TX(973); set(c2_15416->v, NM(27), t15553, SITE(9941)); t15553; });
(void)({ const Value t15554 = c2_15416->v; invoke(t15554, NM(204), SITE(9942), nullptr, uint32_t(0)); });
(void)({ const Value t15555 = TX(782); set(c2_15416->v, NM(289), t15555, SITE(9943)); t15555; });
(void)({ const double t15556 = 0.012; set(c2_15416->v, NM(290), Value(t15556), SITE(9944)); t15556; });
(void)({ const Value t15557 = c2_15416->v; invoke(t15557, NM(291), SITE(9945), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t15559 = ({ const Value t15558 = get(q2_15422, NM(506), SITE(9946)); !truthy(t15558) ? t15558 : Value(!young2_15427); }); !truthy(t15559) ? t15559 : Value(!truthy(get(q2_15422, NM(987), SITE(9947)))); }))) {
{
double s1_15750 = (0.02 * num(({ const Value t15560[] = {add(Value((num(T6_15429) * 1.9)), id_15428)}; call(G.sin4_1864, undefined, t15560, uint32_t(1)); })));
(void)({ const Value t15561 = c2_15416->v; invoke(t15561, NM(119), SITE(9948), nullptr, uint32_t(0)); });
(void)({ const Value t15562 = c2_15416->v; ({ const Value t15563[] = {Value(0.13), Value((-0.09))}; invoke(t15562, NM(326), SITE(9949), t15563, uint32_t(2)); }); });
(void)({ const Value t15564 = c2_15416->v; ({ const Value t15565[] = {Value((0.13 + s1_15750)), Value(((-0.09) - (num(get(q2_15422, NM(506), SITE(9950))) * 0.7))), Value((0.19 + (s1_15750 * 2.0))), Value(((-0.1) - num(get(q2_15422, NM(506), SITE(9951)))))}; invoke(t15564, NM(327), SITE(9952), t15565, uint32_t(4)); }); });
(void)({ const Value t15566 = c2_15416->v; ({ const Value t15567[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t15566, NM(327), SITE(9953), t15567, uint32_t(4)); }); });
(void)({ const Value t15568 = c2_15416->v; invoke(t15568, NM(277), SITE(9954), nullptr, uint32_t(0)); });
(void)({ Value t15570 = c2_15416->v; ({ const Value t15569 = (truthy(get(q2_15422, NM(1013), SITE(9955))) ? ink2_15443 : pale2_15444); set(t15570, NM(27), t15569, SITE(9956)); t15569; }); });
(void)({ const Value t15571 = c2_15416->v; invoke(t15571, NM(204), SITE(9957), nullptr, uint32_t(0)); });
if (fine2_15431) {
{
(void)({ Value t15573 = c2_15416->v; ({ const double t15572 = (num(al_15454) * 0.5); set(t15573, NM(30), Value(t15572), SITE(9958)); t15572; }); });
(void)({ const Value t15574 = line10_15435; set(c2_15416->v, NM(289), t15574, SITE(9959)); t15574; });
(void)({ const double t15575 = lw_15434; set(c2_15416->v, NM(290), Value(t15575), SITE(9960)); t15575; });
(void)({ const Value t15576 = c2_15416->v; invoke(t15576, NM(291), SITE(9961), nullptr, uint32_t(0)); });
(void)({ const Value t15577 = al_15454; set(c2_15416->v, NM(30), t15577, SITE(9962)); t15577; });
}
}
}
}
if (truthy(({ const bool t15583 = near15_15432; !t15583 ? Value(t15583) : ({ const Value t15582 = chew_15450; truthy(t15582) ? t15582 : ({ const Value t15581 = ({ const Value t15579 = ({ const Value t15578 = get(q2_15422, NM(1016), SITE(9963)); !truthy(t15578) ? t15578 : Value(!truthy(itch_15448)); }); !truthy(t15579) ? t15579 : Value(!truthy(eat_15455)); }); !truthy(t15581) ? t15581 : Value(less(({ const Value t15580[] = {T6_15429, id_15428, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_1903, undefined, t15580, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_15751 = (truthy(chew_15450) ? (0.012 + (0.012 * num(chew_15450))) : 0.035); const Value t15584 = listOf(get(q2_15422, NM(1028), SITE(9964))); Value a2_15752 = element(t15584, 0.0); Value b_15753 = element(t15584, 1.0); Value d_15754 = element(t15584, 2.0); Value e_15755 = element(t15584, 3.0);
(void)({ const Value t15585 = c2_15416->v; invoke(t15585, NM(119), SITE(9965), nullptr, uint32_t(0)); });
(void)({ const Value t15586 = c2_15416->v; ({ const Value t15587[] = {d_15754, add(e_15755, Value(0.01))}; invoke(t15586, NM(326), SITE(9966), t15587, uint32_t(2)); }); });
(void)({ const Value t15588 = c2_15416->v; ({ const Value t15589[] = {Value((num(a2_15752) - 0.02)), Value(((num(b_15753) - 0.05) - j_15751)), Value((num(a2_15752) - 0.012)), Value((num(b_15753) - (j_15751 * 0.6)))}; invoke(t15588, NM(327), SITE(9967), t15589, uint32_t(4)); }); });
(void)({ const Value t15590 = c2_15416->v; ({ const Value t15591[] = {Value((num(a2_15752) - 0.02)), add(b_15753, Value(0.01))}; invoke(t15590, NM(276), SITE(9968), t15591, uint32_t(2)); }); });
(void)({ const Value t15592 = c2_15416->v; invoke(t15592, NM(277), SITE(9969), nullptr, uint32_t(0)); });
(void)({ Value t15595 = c2_15416->v; ({ const Value t15594 = ({ const Value t15593[] = {hcol_15442, TX(926), Value(0.16)}; call(G.blend3_1878, undefined, t15593, uint32_t(3)); }); set(t15595, NM(27), t15594, SITE(9970)); t15594; }); });
(void)({ const Value t15596 = c2_15416->v; invoke(t15596, NM(204), SITE(9971), nullptr, uint32_t(0)); });
if (!truthy(chew_15450)) {
{
(void)({ const Value t15597 = c2_15416->v; invoke(t15597, NM(119), SITE(9972), nullptr, uint32_t(0)); });
(void)({ const Value t15598 = c2_15416->v; ({ const Value t15599[] = {Value((num(a2_15752) - 0.06)), Value(({ double t15601 = (num(b_15753) - 0.045); (t15601 - (0.008 * num(({ const Value t15600[] = {Value((num(T6_15429) * 16.0))}; call(G.sin4_1864, undefined, t15600, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU17_1863)}; invoke(t15598, NM(324), SITE(9973), t15599, uint32_t(7)); }); });
(void)({ const Value t15602 = TX(974); set(c2_15416->v, NM(27), t15602, SITE(9974)); t15602; });
(void)({ const Value t15603 = c2_15416->v; invoke(t15603, NM(204), SITE(9975), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15604[] = {c2_15416->v, glue({TX(975), name_15417, TX(254), hcol_15442, TX(254), base11_15439, TX(254), other2_15441, TX(254), pat_15440, TX(254), ({ const Value t15605 = white2_15732; truthy(t15605) ? t15605 : TX(2); }), TX(254), Value(fine2_15431), Value(near15_15432), TX(254), Value((truthy(given3_15438) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f1090(Value(function(w1099, "", 0, {hcol_15442, Value(reinterpret_cast<uint64_t>(c2_15416), 0), q2_15422, Value(fine2_15431), white2_15732, o_15421, pat_15440, other2_15441, pale2_15444, base11_15439, Value(near15_15432), suit2_15436}, 2)), c2_15416)}; call(G.still5_1884, undefined, t15604, uint32_t(4)); });
(void)({ Arr* t15606 = array(1); spread(t15606, get(q2_15422, NM(287), SITE(9976))); const Value t15606r = call(eyeAt_15730, undefined, t15606->a, uint32_t(t15606->n)); keep(t15606); t15606r; });
if (near15_15432) {
{
const Value t15607 = listOf(get(q2_15422, NM(166), SITE(9977))); Value nx_15768 = element(t15607, 0.0); Value ny_15769 = element(t15607, 1.0); double n3_15770 = 0.014;
(void)({ Value t15610 = c2_15416->v; ({ const Value t15609 = (truthy(get(q2_15422, NM(1027), SITE(9979))) ? TX(969) : (truthy(get(q2_15422, NM(349), SITE(9978))) ? ({ const Value t15608[] = {base11_15439, TX(970), Value(0.5)}; call(G.blend3_1878, undefined, t15608, uint32_t(3)); }) : TX(786))); set(t15610, NM(27), t15609, SITE(9980)); t15609; }); });
(void)({ const Value t15611 = c2_15416->v; invoke(t15611, NM(119), SITE(9981), nullptr, uint32_t(0)); });
if (truthy(get(q2_15422, NM(349), SITE(9982)))) {
{
(void)({ const Value t15612 = c2_15416->v; ({ const Value t15613[] = {add(nx_15768, Value(0.015)), Value((num(ny_15769) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU17_1863)}; invoke(t15612, NM(324), SITE(9983), t15613, uint32_t(7)); }); });
(void)({ const Value t15614 = c2_15416->v; invoke(t15614, NM(204), SITE(9984), nullptr, uint32_t(0)); });
(void)({ const Value t15615 = c2_15416->v; invoke(t15615, NM(119), SITE(9985), nullptr, uint32_t(0)); });
(void)({ const Value t15616 = TX(971); set(c2_15416->v, NM(27), t15616, SITE(9986)); t15616; });
(void)({ const Value t15617 = c2_15416->v; ({ const Value t15618[] = {add(nx_15768, Value(0.02)), add(ny_15769, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15617, NM(324), SITE(9987), t15618, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t15620 = ({ const Value t15619 = get(q2_15422, NM(387), SITE(9988)); truthy(t15619) ? t15619 : get(q2_15422, NM(1027), SITE(9989)); }); truthy(t15620) ? t15620 : get(q2_15422, NM(995), SITE(9990)); }))) {
(void)({ const Value t15621 = c2_15416->v; ({ const Value t15622[] = {Value((num(nx_15768) - 0.004)), ny_15769, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15621, NM(324), SITE(9991), t15622, uint32_t(7)); }); });
} else {
(void)({ const Value t15623 = c2_15416->v; ({ const Value t15624[] = {Value((num(nx_15768) - 0.012)), ny_15769, Value((n3_15770 * 1.3)), Value((n3_15770 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15623, NM(324), SITE(9992), t15624, uint32_t(7)); }); });
}
}
(void)({ const Value t15625 = c2_15416->v; invoke(t15625, NM(204), SITE(9993), nullptr, uint32_t(0)); });
const Value t15626 = listOf(get(q2_15422, NM(1028), SITE(9994))); Value a2_15771 = element(t15626, 0.0); Value b_15772 = element(t15626, 1.0); Value d_15773 = element(t15626, 2.0); Value e_15774 = element(t15626, 3.0);
(void)({ const Value t15627 = c2_15416->v; invoke(t15627, NM(119), SITE(9995), nullptr, uint32_t(0)); });
(void)({ const Value t15628 = c2_15416->v; ({ const Value t15629[] = {a2_15771, b_15772}; invoke(t15628, NM(326), SITE(9996), t15629, uint32_t(2)); }); });
(void)({ const Value t15630 = c2_15416->v; ({ const Value t15631[] = {Value((num(add(a2_15771, d_15773)) / 2.0)), Value(({ double t15632 = (num(b_15772) - 0.012); (t15632 - (0.01 * num(chew_15450))); })), d_15773, e_15774}; invoke(t15630, NM(327), SITE(9997), t15631, uint32_t(4)); }); });
(void)({ const Value t15633 = TX(976); set(c2_15416->v, NM(289), t15633, SITE(9998)); t15633; });
(void)({ Value t15636 = c2_15416->v; ({ const Value t15635 = ({ const Value t15634[] = {Value(0.008), Value((0.6 / m3_15425))}; call(G.max4_1867, undefined, t15634, uint32_t(2)); }); set(t15636, NM(290), t15635, SITE(9999)); t15635; }); });
(void)({ const Value t15637 = c2_15416->v; invoke(t15637, NM(291), SITE(10000), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15638 = get(q2_15422, NM(1024), SITE(10001)); !truthy(t15638) ? t15638 : Value(close3_15433); }))) {
{
(void)({ const Value t15639 = c2_15416->v; invoke(t15639, NM(119), SITE(10002), nullptr, uint32_t(0)); });
for (Walk t15640(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t15640.next();) { Value e2_15775 = t15640.now();
{
(void)({ const Value t15641 = c2_15416->v; ({ const Value t15642[] = {Value(0.2), Value((0.0 + (num(e2_15775) * 0.4)))}; invoke(t15641, NM(326), SITE(10003), t15642, uint32_t(2)); }); });
(void)({ const Value t15643 = c2_15416->v; ({ const Value t15644[] = {Value(0.34), e2_15775}; invoke(t15643, NM(276), SITE(10004), t15644, uint32_t(2)); }); });
}
}
(void)({ const Value t15645 = TX(977); set(c2_15416->v, NM(289), t15645, SITE(10005)); t15645; });
(void)({ const double t15646 = 0.005; set(c2_15416->v, NM(290), Value(t15646), SITE(10006)); t15646; });
(void)({ const Value t15647 = c2_15416->v; invoke(t15647, NM(291), SITE(10007), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t15648 = get(q2_15422, NM(1029), SITE(10008)); !truthy(t15648) ? t15648 : Value(near15_15432); }))) {
{
(void)({ const Value t15649 = c2_15416->v; invoke(t15649, NM(119), SITE(10009), nullptr, uint32_t(0)); });
(void)({ const Value t15650 = c2_15416->v; ({ const Value t15651[] = {Value(0.27), Value((-0.08))}; invoke(t15650, NM(326), SITE(10010), t15651, uint32_t(2)); }); });
(void)({ const Value t15652 = c2_15416->v; ({ const Value t15653[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t15652, NM(327), SITE(10011), t15653, uint32_t(4)); }); });
(void)({ const Value t15654 = TX(978); set(c2_15416->v, NM(289), t15654, SITE(10012)); t15654; });
(void)({ const double t15655 = 0.02; set(c2_15416->v, NM(290), Value(t15655), SITE(10013)); t15655; });
(void)({ const Value t15656 = c2_15416->v; invoke(t15656, NM(291), SITE(10014), nullptr, uint32_t(0)); });
}
}
(void)f1069(false, q2_15422, young2_15427, o_15421, near15_15432, m3_15425, c2_15416, close3_15433, face7_15490, id_15428);
if (truthy(get(q2_15422, NM(144), SITE(10015)))) {
(void)({ Value t15657 = get(q2_15422, NM(144), SITE(10016)); f1068(t15657, false, Value(1.0), ((equal(pat_15440, TX(963)) || (equal(pat_15440, TX(979)) && !equal(element(get(q2_15422, NM(144), SITE(10017)), 5.0), TX(925)))) ? other2_15441 : (equal(pat_15440, TX(906)) ? hcol_15442 : hcol_15442)), hcol_15442, flick22_15452, flick3_15451, face7_15490, ha_15484, step5_15430, ph_15456, eat_15455, c2_15416, near15_15432, al_15454, line10_15435, lw_15434, hs_15481); });
}
if (truthy(({ const Value t15659 = ({ const Value t15658 = get(q2_15422, NM(1005), SITE(10018)); !truthy(t15658) ? t15658 : Value(fine2_15431); }); !truthy(t15659) ? t15659 : Value(!truthy(suit2_15436)); }))) {
{
(void)({ const Value t15660 = c2_15416->v; invoke(t15660, NM(119), SITE(10019), nullptr, uint32_t(0)); });
(void)({ const Value t15661 = c2_15416->v; ({ const Value t15662[] = {Value((-0.03)), Value(0.12)}; invoke(t15661, NM(326), SITE(10020), t15662, uint32_t(2)); }); });
(void)({ const Value t15663 = c2_15416->v; ({ const Value t15664[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t15663, NM(327), SITE(10021), t15664, uint32_t(4)); }); });
(void)({ const Value t15665 = c2_15416->v; ({ const Value t15666[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t15665, NM(327), SITE(10022), t15666, uint32_t(4)); }); });
(void)({ const Value t15667 = c2_15416->v; invoke(t15667, NM(277), SITE(10023), nullptr, uint32_t(0)); });
(void)({ Value t15670 = c2_15416->v; ({ const Value t15669 = (equal(pat_15440, TX(920)) ? other2_15441 : ({ const Value t15668[] = {base11_15439, TX(919), Value((equal(pat_15440, TX(905)) ? 0.15 : 0.72))}; call(G.blend3_1878, undefined, t15668, uint32_t(3)); })); set(t15670, NM(27), t15669, SITE(10024)); t15669; }); });
(void)({ const Value t15671 = c2_15416->v; invoke(t15671, NM(204), SITE(10025), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15436)) {
{
(void)({ const Value t15672 = c2_15416->v; invoke(t15672, NM(119), SITE(10026), nullptr, uint32_t(0)); });
(void)({ const Value t15673 = c2_15416->v; ({ const Value t15674[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU17_1863)}; invoke(t15673, NM(275), SITE(10027), t15674, uint32_t(5)); }); });
(void)({ const Value t15675 = TX(973); set(c2_15416->v, NM(27), t15675, SITE(10028)); t15675; });
(void)({ const Value t15676 = c2_15416->v; invoke(t15676, NM(204), SITE(10029), nullptr, uint32_t(0)); });
(void)({ const Value t15677 = TX(782); set(c2_15416->v, NM(289), t15677, SITE(10030)); t15677; });
(void)({ Value t15680 = c2_15416->v; ({ const Value t15679 = ({ const Value t15678[] = {Value(0.012), Value((0.8 / m3_15425))}; call(G.max4_1867, undefined, t15678, uint32_t(2)); }); set(t15680, NM(290), t15679, SITE(10031)); t15679; }); });
(void)({ const Value t15681 = c2_15416->v; invoke(t15681, NM(291), SITE(10032), nullptr, uint32_t(0)); });
if (near15_15432) {
{
(void)({ const Value t15682 = c2_15416->v; invoke(t15682, NM(119), SITE(10033), nullptr, uint32_t(0)); });
(void)({ const Value t15683 = c2_15416->v; ({ const Value t15684[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t15683, NM(275), SITE(10034), t15684, uint32_t(5)); }); });
(void)({ const Value t15685 = TX(783); set(c2_15416->v, NM(289), t15685, SITE(10035)); t15685; });
(void)({ const Value t15686 = c2_15416->v; invoke(t15686, NM(291), SITE(10036), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// far8 62442
Value f1224(Value X_16816, Value i_16792) { Globals& G = *now_; 
double d_16817 = std::fabs((num(X_16816) - num(get(i_16792, NM(103), SITE(12098)))));
return ({ const Value t19053[] = {Value(25.3), ({ const Value t19054[] = {Value(d_16817)}; call(G.fork_2005, undefined, t19054, uint32_t(1)); }), ({ const Value t19055[] = {Value(d_16817), Value(54.0), Value(74.0)}; call(G.ease_267, undefined, t19055, uint32_t(3)); })}; call(G.mix3_265, undefined, t19053, uint32_t(3)); });
}
Value w1224(const Call& c) { (void)c; const Value i_16792 = c.fn->held_()[0]; return Value(f1224(c[0], i_16792)); }
// shopFront 62597
Value f1249(Value K2_16944, Value i_16945, Value me_16946, Value live3_16947) { Globals& G = *now_; 
const Value t19257 = K2_16944; needObject(t19257); Value c2_16948 = get(t19257, NM(186), SITE(12217)); Value world_16949 = get(t19257, NM(500), SITE(12218)); Value css12_16950 = get(t19257, NM(555), SITE(12219)); Value mixc18_16951 = get(t19257, NM(556), SITE(12220)); Value L5_16952 = get(t19257, NM(207), SITE(12221)); Value PX_16953 = get(t19257, NM(592), SITE(12222)); Value dz_16954 = get(t19257, NM(587), SITE(12223)); Value line10_16955 = get(t19257, NM(49), SITE(12224)); Value ink2_16956 = ({ const Value t19258[] = {({ const Value t19259[] = {line10_16955, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_16951, undefined, t19259, uint32_t(3)); }), Value(0.9)}; call(css12_16950, undefined, t19258, uint32_t(2)); }); Value out10_16957 = Value(array());
(void)({ PX_16953; undefined; });
Value box11_16958 = f1233(K2_16944, i_16945, ink2_16956, undefined);
Value look7_16959 = ({ const Value t19260 = get(get(world_16949, NM(104), SITE(12225)), NM(779), SITE(12226)); truthy(t19260) ? t19260 : Value(object()); }); Value own9_16960 = ({ const Value t19265 = ({ const Value t19264 = ({ Value t19262 = G.LOOK4_2095; element(t19262, ({ const Value t19261[] = {get(get(world_16949, NM(104), SITE(12227)), NM(80), SITE(12228)), i_16945}; call(G.kindOf2_1303, undefined, t19261, uint32_t(2)); })); }); truthy(t19264) ? t19264 : ({ Value t19263 = G.LOOK4_2095; element(t19263, get(i_16945, NM(256), SITE(12229))); }); }); truthy(t19265) ? t19265 : get(G.LOOK4_2095, NM(779), SITE(12230)); }); Value P15_16961 = Value(function(w1250, "P15", 1, {mixc18_16951, L5_16952}, 2)); Value T6_16962 = made(SHAPE(175), {P15_16961, ink2_16956, Value(function(w1251, "glow", 0, {css12_16950, L5_16952}, 2)), get(L5_16952, NM(65), SITE(12231)), Value(function(w1252, "r", 1, {i_16945}, 2)), ({ const Value t19266[] = {get(K2_16944, NM(500), SITE(12232)), i_16945, ({ const Value t19267 = get(look7_16959, NM(1091), SITE(12233)); truthy(t19267) ? t19267 : G.ACCENT_2082; })}; call(G.accentOf_1313, undefined, t19266, uint32_t(3)); })});
(void)({ const Value t19268 = live3_16947; set(T6_16962, NM(1015), t19268, SITE(12234)); t19268; });
(void)({ const Value t19269 = Value(function(w1253, "", 1, {world_16949, i_16945, K2_16944, T6_16962, live3_16947, box11_16958}, 2)); set(T6_16962, NM(673), t19269, SITE(12235)); t19269; });
{
Value B14_16969 = ({ const Value t19270[] = {get(G.AT2_2077, NM(636), SITE(12236))}; call(box11_16958, undefined, t19270, uint32_t(1)); });
if (truthy(({ const Value t19271 = B14_16969; ({ Arr* t19272 = array(1); spread(t19272, (equal(({ const Value t19273[] = {get(get(world_16949, NM(104), SITE(12237)), NM(80), SITE(12238)), i_16945}; call(G.kindOf2_1303, undefined, t19273, uint32_t(2)); }), TX(561)) ? listed({Value((-47.0)), Value(47.0)}) : listed({Value((-22.0)), Value(24.0)}))); const Value t19272r = invoke(t19271, NM(1090), SITE(12239), t19272->a, uint32_t(t19272->n)); keep(t19272); t19272r; }); }))) {
(void)({ const Value t19274 = out10_16957; ({ const Value t19275[] = {listed({get(G.AT2_2077, NM(636), SITE(12240)), Value(function(w1254, "", 0, {world_16949, i_16945, look7_16959, own9_16960, K2_16944, B14_16969, T6_16962}, 2))})}; invoke(t19274, NM(2), SITE(12241), t19275, uint32_t(1)); }); });
}
}
{
Value B14_16970 = ({ const Value t19276[] = {get(G.AT2_2077, NM(1092), SITE(12242))}; call(box11_16958, undefined, t19276, uint32_t(1)); });
if (truthy(({ const Value t19277 = B14_16970; ({ const Value t19278[] = {Value((-19.0)), Value(19.0)}; invoke(t19277, NM(1090), SITE(12243), t19278, uint32_t(2)); }); }))) {
(void)({ const Value t19279 = out10_16957; ({ const Value t19280[] = {listed({get(G.AT2_2077, NM(1092), SITE(12244)), Value(function(w1255, "", 0, {K2_16944, i_16945, B14_16970, T6_16962, look7_16959, me_16946}, 2))})}; invoke(t19279, NM(2), SITE(12245), t19280, uint32_t(1)); }); });
}
}
{
double z_16971 = 26.3; Value B14_16972 = ({ const Value t19281[] = {Value(z_16971)}; call(box11_16958, undefined, t19281, uint32_t(1)); }); double x_16973 = (-58.0);
if (truthy(({ const Value t19282 = B14_16972; ({ const Value t19283[] = {Value((x_16973 - 3.0)), Value((x_16973 + 3.0))}; invoke(t19282, NM(1090), SITE(12246), t19283, uint32_t(2)); }); }))) {
(void)({ const Value t19284 = out10_16957; ({ const Value t19285[] = {listed({Value(z_16971), Value(function(w1256, "", 0, {look7_16959, K2_16944, i_16945, B14_16972, T6_16962, Value(x_16973)}, 2))})}; invoke(t19284, NM(2), SITE(12247), t19285, uint32_t(1)); }); });
}
}
{
Value B14_16974 = ({ const Value t19286[] = {get(G.AT2_2077, NM(565), SITE(12248))}; call(box11_16958, undefined, t19286, uint32_t(1)); });
if (truthy(({ const Value t19287 = B14_16974; ({ const Value t19288[] = {Value((-20.0)), Value(20.0)}; invoke(t19287, NM(1090), SITE(12249), t19288, uint32_t(2)); }); }))) {
(void)({ const Value t19289 = out10_16957; ({ const Value t19290[] = {listed({get(G.AT2_2077, NM(565), SITE(12250)), Value(function(w1257, "", 0, {world_16949, i_16945, K2_16944, T6_16962, box11_16958, look7_16959, own9_16960, B14_16974}, 2))})}; invoke(t19289, NM(2), SITE(12251), t19290, uint32_t(1)); }); });
}
}
return out10_16957;
}
// function 64063
Value w1369(const Call& c) { (void)c;     Value a2_17426 = c[0]; 
return ({ const Value t20882 = a2_17426; ({ const Value t20883[] = {Value(1.0)}; invoke(t20882, NM(143), SITE(13183), t20883, uint32_t(1)); }); });
}
// function 64538
static Sleeper g1453(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17595 = c[0]; 
Value a2_17596 = ({ const Value t21880 = S44_17595; ({ const Value t21881[] = {TX(1131), TX(13)}; invoke(t21880, NM(1129), SITE(13879), t21881, uint32_t(2)); }); });
(void)({ const Value t21882 = TX(1490); set(a2_17596, NM(84), t21882, SITE(13880)); t21882; });
(void)(co_await Each{({ const Value t21883 = a2_17596; ({ const Value t21884[] = {get(S44_17595, NM(7), SITE(13881)), get(S44_17595, NM(493), SITE(13882))}; invoke(t21883, NM(1127), SITE(13883), t21884, uint32_t(2)); }); })});
(void)({ const double t21885 = 1.0; set(a2_17596, NM(370), Value(t21885), SITE(13884)); t21885; });
(void)({ const Value t21886 = S44_17595; ({ const Value t21887[] = {({ const Value t21888 = a2_17596; ({ const Value t21889[] = {TX(1122), Value(6.0), made(SHAPE(181), {TX(1490)})}; invoke(t21888, NM(1131), SITE(13885), t21889, uint32_t(3)); }); })}; invoke(t21886, NM(453), SITE(13886), t21887, uint32_t(1)); }); });
Value m3_17597 = ({ const Value t21890 = S44_17595; ({ const Value t21891[] = {TX(1491), null, made(SHAPE(295), {add(element(get(S44_17595, NM(603), SITE(13887)), 1.0), Value(1.0)), Value((num(get(S44_17595, NM(493), SITE(13888))) - 0.1)), Value((-1.0))})}; invoke(t21890, NM(1130), SITE(13889), t21891, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21892 = m3_17597; ({ const Value t21893[] = {add(get(S44_17595, NM(7), SITE(13890)), Value(1.0)), Value((num(get(S44_17595, NM(493), SITE(13891))) - 0.1)), made(SHAPE(270), {Value(2.6)})}; invoke(t21892, NM(1127), SITE(13892), t21893, uint32_t(3)); }); })});
(void)({ const Value t21894 = TX(1032); set(m3_17597, NM(1152), t21894, SITE(13893)); t21894; });
(void)({ const Value t21895 = S44_17595; ({ const Value t21896[] = {TX(1031), Value((-14.0)), m3_17597}; invoke(t21895, NM(1113), SITE(13894), t21896, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21897 = S44_17595; ({ const Value t21898[] = {Value(2.0)}; invoke(t21897, NM(1069), SITE(13895), t21898, uint32_t(1)); }); })});
(void)({ const Value t21899 = TX(1491); set(m3_17597, NM(1152), t21899, SITE(13896)); t21899; });
(void)(co_await Each{({ const Value t21900 = m3_17597; ({ const Value t21901[] = {add(get(S44_17595, NM(7), SITE(13897)), Value(0.3)), Value((num(get(S44_17595, NM(493), SITE(13898))) - 0.1)), made(SHAPE(270), {Value(3.0)})}; invoke(t21900, NM(1127), SITE(13899), t21901, uint32_t(3)); }); })});
(void)({ const Value t21902 = ({ 0.0; undefined; }); set(a2_17596, NM(84), t21902, SITE(13900)); t21902; });
(void)({ const Value t21903 = S44_17595; ({ const Value t21904[] = {TX(1440), Value((-14.0)), a2_17596}; invoke(t21903, NM(1113), SITE(13901), t21904, uint32_t(3)); }); });
(void)({ const Value t21905 = S44_17595; ({ const Value t21906[] = {({ const Value t21907 = a2_17596; ({ const Value t21908[] = {TX(1382), Value(2.0)}; invoke(t21907, NM(1131), SITE(13902), t21908, uint32_t(2)); }); })}; invoke(t21905, NM(453), SITE(13903), t21906, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21909 = m3_17597; ({ const Value t21910[] = {add(get(S44_17595, NM(7), SITE(13904)), Value(3.4)), Value((num(get(S44_17595, NM(493), SITE(13905))) - 0.1)), made(SHAPE(270), {Value(3.4)})}; invoke(t21909, NM(1127), SITE(13906), t21910, uint32_t(3)); }); })});
(void)({ const Value t21911 = TX(1032); set(m3_17597, NM(1152), t21911, SITE(13907)); t21911; });
(void)({ const double t21912 = 1.0; set(m3_17597, NM(990), Value(t21912), SITE(13908)); t21912; });
(void)(co_await Each{({ const Value t21913 = S44_17595; ({ const Value t21914[] = {({ const Value t21915 = S44_17595; ({ const Value t21916[] = {Value(4.0), Value(8.0)}; invoke(t21915, NM(126), SITE(13909), t21916, uint32_t(2)); }); })}; invoke(t21913, NM(1069), SITE(13910), t21914, uint32_t(1)); }); })});
(void)({ const double t21917 = 0.0; set(m3_17597, NM(990), Value(t21917), SITE(13911)); t21917; });
(void)(co_await Each{({ const Value t21918 = a2_17596; ({ const Value t21919[] = {TX(1179), Value(2.4)}; invoke(t21918, NM(1131), SITE(13912), t21919, uint32_t(2)); }); })});
(void)({ const Value t21920 = TX(1491); set(m3_17597, NM(1152), t21920, SITE(13913)); t21920; });
(void)({ const Value t21921 = S44_17595; ({ const Value t21922[] = {({ const Value t21923 = Value(function(w1454, "", 0, {m3_17597, S44_17595}, 0)); call(t21923, undefined, nullptr, uint32_t(0)); })}; invoke(t21921, NM(453), SITE(13914), t21922, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21924 = a2_17596; ({ const Value t21925[] = {Value((-1.0))}; invoke(t21924, NM(143), SITE(13915), t21925, uint32_t(1)); }); })});
co_return undefined;
}
Value w1453(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1453(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64775
Value w1493(const Call& c) { (void)c;   const Value l_17673 = c.fn->held_()[0];   
return ({ const Value t22407 = l_17673; ({ const Value t22408[] = {Value(function(w1494, "", 1, {}, 2))}; invoke(t22407, NM(597), SITE(14253), t22408, uint32_t(1)); }); });
}
// function 65090
Value w1541(const Call& c) { (void)c;     Value b_17783 = c[0]; 
return Value(({ const double t23170 = (-1.0); set(b_17783, NM(370), Value(t23170), SITE(14712)); t23170; }));
}
// function 65351
Value w1568(const Call& c) { (void)c;   const Value S44_17847 = c.fn->held_()[0];  Value a2_17856 = c[0]; 
return ({ const Value t23727 = a2_17856; ({ const Value t23728[] = {Value((-1.0)), made(SHAPE(281), {({ const Value t23729 = S44_17847; ({ const Value t23730[] = {Value(0.5)}; invoke(t23729, NM(124), SITE(15098), t23730, uint32_t(1)); }); })})}; invoke(t23727, NM(143), SITE(15099), t23728, uint32_t(2)); }); });
}
// function 65843
static Sleeper g1616(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_17967 = c.fn->held_()[0]; const Value s2_17964 = c.fn->held_()[1]; const Value S44_17963 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24753 = g_17967; ({ const Value t24754[] = {(less(s2_17964, Value(0.0), 1) ? Value((num(element(get(S44_17963, NM(603), SITE(15817)), 0.0)) - 4.0)) : add(element(get(S44_17963, NM(603), SITE(15818)), 1.0), Value(4.0))), get(g_17967, NM(493), SITE(15819)), made(SHAPE(270), {Value(4.4)})}; invoke(t24753, NM(1127), SITE(15820), t24754, uint32_t(3)); }); })});
(void)({ const bool t24755 = true; set(g_17967, NM(1135), Value(t24755), SITE(15821)); t24755; });
co_return undefined;
}
Value w1616(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1616(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65850
static Sleeper g1617(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17973 = c[0]; 
Value l_17974 = Value(array());
{ double i_17978 = 0.0;
for (; (i_17978 < 5.0); (i_17978 = (i_17978 + 1.0))) {
(void)({ const Value t24757 = l_17974; ({ const Value t24758[] = {({ const Value t24759 = S44_17973; ({ const Value t24760[] = {TX(1602), null, made(SHAPE(274), {Value(({ double t24761 = (num(element(get(S44_17973, NM(603), SITE(15822)), 0.0)) - 1.0); (t24761 - (i_17978 * 1.3)); })), Value(({ double t24762 = (num(get(S44_17973, NM(493), SITE(15823))) - 0.3); (t24762 + (i_17978 * 0.12)); })), ({ const Value t24763 = S44_17973; ({ const Value t24764[] = {Value(0.75), Value(1.1)}; invoke(t24763, NM(126), SITE(15824), t24764, uint32_t(2)); }); })})}; invoke(t24759, NM(1130), SITE(15825), t24760, uint32_t(3)); }); })}; invoke(t24757, NM(2), SITE(15826), t24758, uint32_t(1)); }); });
} }
(void)({ const Value t24765 = S44_17973; ({ const Value t24766[] = {TX(1602), Value((-8.0)), element(l_17974, 0.0)}; invoke(t24765, NM(1113), SITE(15827), t24766, uint32_t(3)); }); });
Value a2_17975 = ({ const Value t24767 = S44_17973; ({ const Value t24768[] = {TX(1131), TX(9)}; invoke(t24767, NM(1129), SITE(15828), t24768, uint32_t(2)); }); });
(void)({ const Value t24769 = TX(178); set(a2_17975, NM(84), t24769, SITE(15829)); t24769; });
(void)({ const Value t24771 = ({ const Value t24770 = TX(1375); set(a2_17975, NM(361), t24770, SITE(15830)); t24770; }); set(a2_17975, NM(723), t24771, SITE(15831)); t24771; });
(void)({ const Value t24772 = S44_17973; ({ const Value t24773[] = {({ const Value t24774 = a2_17975; ({ const Value t24775[] = {add(get(S44_17973, NM(7), SITE(15832)), Value(2.0)), get(S44_17973, NM(493), SITE(15833)), made(SHAPE(277), {Value(true)})}; invoke(t24774, NM(1127), SITE(15834), t24775, uint32_t(3)); }); })}; invoke(t24772, NM(453), SITE(15835), t24773, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24776 = S44_17973; ({ Arr* t24777 = array(1); spread(t24777, ({ const Value t24778 = l_17974; ({ const Value t24779[] = {Value(function(w1618, "", 2, {S44_17973}, 2))}; invoke(t24778, NM(16), SITE(15836), t24779, uint32_t(1)); }); })); const Value t24777r = invoke(t24776, NM(292), SITE(15837), t24777->a, uint32_t(t24777->n)); keep(t24777); t24777r; }); })});
(void)({ const Value t24780 = S44_17973; ({ const Value t24781[] = {TX(1440), Value((-10.0)), a2_17975}; invoke(t24780, NM(1113), SITE(15838), t24781, uint32_t(3)); }); });
Value f3_17976 = ({ const Value t24782 = S44_17973; ({ const Value t24783[] = {TX(1384), Value((num(get(a2_17975, NM(7), SITE(15839))) - 0.3)), Value((num(get(S44_17973, NM(493), SITE(15840))) - 0.1))}; invoke(t24782, NM(411), SITE(15841), t24783, uint32_t(3)); }); });
(void)({ const Value t24784 = ({ 0.0; undefined; }); set(a2_17975, NM(84), t24784, SITE(15842)); t24784; });
(void)({ const double t24785 = 0.0; set(a2_17975, NM(723), Value(t24785), SITE(15843)); t24785; });
(void)({ const Value t24786 = S44_17973; ({ const Value t24787[] = {({ const Value t24788 = a2_17975; ({ const Value t24789[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t24788, NM(143), SITE(15844), t24789, uint32_t(2)); }); })}; invoke(t24786, NM(453), SITE(15845), t24787, uint32_t(1)); }); });
{ double r4_17981 = 0.0;
for (; (r4_17981 < 4.0); (r4_17981 = (r4_17981 + 1.0))) {
{
(void)(co_await Each{({ const Value t24791 = S44_17973; ({ Arr* t24792 = array(1); spread(t24792, ({ const Value t24793 = l_17974; ({ const Value t24794[] = {Value(function(w1619, "", 1, {f3_17976, S44_17973}, 2))}; invoke(t24793, NM(16), SITE(15846), t24794, uint32_t(1)); }); })); const Value t24792r = invoke(t24791, NM(292), SITE(15847), t24792->a, uint32_t(t24792->n)); keep(t24792); t24792r; }); })});
if (truthy(({ const Value t24795 = S44_17973; ({ const Value t24796[] = {Value(0.6)}; invoke(t24795, NM(124), SITE(15848), t24796, uint32_t(1)); }); }))) {
(void)({ const Value t24797 = S44_17973; ({ const Value t24798[] = {TX(1602), Value((-10.0)), ({ const Value t24799 = S44_17973; ({ const Value t24800[] = {l_17974}; invoke(t24799, NM(1128), SITE(15849), t24800, uint32_t(1)); }); })}; invoke(t24797, NM(1113), SITE(15850), t24798, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t24803 = get(S44_17973, NM(1062), SITE(15851)); !truthy(t24803) ? t24803 : ({ const Value t24801 = S44_17973; ({ const Value t24802[] = {Value(0.7)}; invoke(t24801, NM(124), SITE(15852), t24802, uint32_t(1)); }); }); }))) {
{
Value b_17983 = element(l_17974, 0.0);
(void)({ const Value t24804 = TX(1602); set(b_17983, NM(1152), t24804, SITE(15853)); t24804; });
(void)(co_await Each{({ const Value t24805 = b_17983; ({ const Value t24806[] = {Value((num(get(get(S44_17973, NM(1062), SITE(15854)), NM(7), SITE(15855))) - 1.0)), get(G.Z_2151, NM(450), SITE(15856)), made(SHAPE(270), {Value(2.0)})}; invoke(t24805, NM(1127), SITE(15857), t24806, uint32_t(3)); }); })});
(void)({ const Value t24807 = TX(1603); set(b_17983, NM(1152), t24807, SITE(15858)); t24807; });
(void)({ const double t24808 = (num(get(get(S44_17973, NM(1062), SITE(15859)), NM(493), SITE(15860))) - 0.05); set(b_17983, NM(493), Value(t24808), SITE(15861)); t24808; });
(void)({ const double t24809 = (num(get(get(S44_17973, NM(1062), SITE(15862)), NM(7), SITE(15863))) - 0.2); set(b_17983, NM(7), Value(t24809), SITE(15864)); t24809; });
(void)({ const double t24810 = 1.2; set(b_17983, NM(145), Value(t24810), SITE(15865)); t24810; });
(void)(co_await Each{({ const Value t24811 = S44_17973; ({ const Value t24812[] = {Value(function(w1621, "", 0, {S44_17973}, 2)), Value(16.0)}; invoke(t24811, NM(1142), SITE(15866), t24812, uint32_t(2)); }); })});
(void)({ const Value t24813 = S44_17973; ({ const Value t24814[] = {TX(1602), Value((-6.0)), b_17983}; invoke(t24813, NM(1113), SITE(15867), t24814, uint32_t(3)); }); });
(void)({ const double t24815 = 0.0; set(b_17983, NM(145), Value(t24815), SITE(15868)); t24815; });
(void)({ const Value t24816 = get(G.Z_2151, NM(450), SITE(15869)); set(b_17983, NM(493), t24816, SITE(15870)); t24816; });
}
}
(void)({ const bool t24817 = true; set(f3_17976, NM(1135), Value(t24817), SITE(15871)); t24817; });
Value m3_17977 = ({ const Value t24818 = S44_17973; ({ const Value t24819[] = {TX(1363), TX(9)}; invoke(t24818, NM(1129), SITE(15872), t24819, uint32_t(2)); }); });
(void)({ const Value t24820 = TX(1077); set(m3_17977, NM(84), t24820, SITE(15873)); t24820; });
(void)(co_await Each{({ const Value t24821 = m3_17977; ({ const Value t24822[] = {add(get(S44_17973, NM(7), SITE(15874)), Value(2.6)), get(S44_17973, NM(493), SITE(15875)), made(SHAPE(281), {Value(true)})}; invoke(t24821, NM(1127), SITE(15876), t24822, uint32_t(3)); }); })});
(void)({ const Value t24823 = S44_17973; ({ const Value t24824[] = {TX(1506), Value((-8.0)), m3_17977}; invoke(t24823, NM(1113), SITE(15877), t24824, uint32_t(3)); }); });
(void)({ const Value t24825 = l_17974; ({ const Value t24826[] = {Value(function(w1622, "", 1, {}, 2))}; invoke(t24825, NM(21), SITE(15878), t24826, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24827 = S44_17973; ({ Arr* t24828 = array(2); t24828->push(({ const Value t24829 = m3_17977; ({ const Value t24830[] = {TX(617), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t24829, NM(1131), SITE(15879), t24830, uint32_t(3)); }); })); spread(t24828, ({ const Value t24831 = l_17974; ({ const Value t24832[] = {Value(function(w1623, "", 1, {S44_17973}, 2))}; invoke(t24831, NM(16), SITE(15880), t24832, uint32_t(1)); }); })); const Value t24828r = invoke(t24827, NM(292), SITE(15881), t24828->a, uint32_t(t24828->n)); keep(t24828); t24828r; }); })});
(void)(co_await Each{({ const Value t24833 = m3_17977; ({ const Value t24834[] = {TX(1209), Value(3.0)}; invoke(t24833, NM(1131), SITE(15882), t24834, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24835 = m3_17977; ({ const Value t24836[] = {Value(1.0)}; invoke(t24835, NM(143), SITE(15883), t24836, uint32_t(1)); }); })});
co_return undefined;
}
Value w1617(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1617(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 66338
static Sleeper g1675(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18095 = c[0]; Value l_18096 = c[1]; 
Value a2_18097 = ({ const Value t25667 = S44_18095; ({ const Value t25668[] = {l_18096}; invoke(t25667, NM(1128), SITE(16431), t25668, uint32_t(1)); }); });
(void)({ const Value t25669 = S44_18095; ({ const Value t25670[] = {TX(1506), Value((-26.0)), a2_18097}; invoke(t25669, NM(1113), SITE(16432), t25670, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25671 = a2_18097; ({ const Value t25672[] = {TX(1464), Value(2.0)}; invoke(t25671, NM(1131), SITE(16433), t25672, uint32_t(2)); }); })});
co_return undefined;
}
Value w1675(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1675(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67181
Value w1773(const Call& c) { (void)c;   const Value S44_18389 = c.fn->held_()[0];  Value a2_18396 = c[0]; Value k_18397 = c[1]; 
return ({ const Value t27483 = a2_18396; ({ const Value t27484[] = {({ const Value t27485 = S44_18389; ({ const Value t27486[] = {TX(1129), TX(925), TX(1209), TX(1381)}; invoke(t27485, NM(1128), SITE(17606), t27486, uint32_t(4)); }); }), ({ const Value t27487 = S44_18389; ({ const Value t27488[] = {Value(3.0), Value(6.0)}; invoke(t27487, NM(126), SITE(17607), t27488, uint32_t(2)); }); }), made(SHAPE(181), {(truthy(k_18397) ? ({ 0.0; undefined; }) : ({ const Value t27489 = S44_18389; ({ const Value t27490[] = {({ 0.0; undefined; }), TX(1663)}; invoke(t27489, NM(1128), SITE(17608), t27490, uint32_t(2)); }); }))})}; invoke(t27483, NM(1131), SITE(17609), t27484, uint32_t(3)); }); });
}
// function 71882
Value w1936(const Call& c) { (void)c;   const Value q2_18984 = c.fn->held_()[0]; const double W9_19064 = num(c.fn->held_()[1]); const Value o_18983 = c.fn->held_()[2]; const Value c2_18978 = c.fn->held_()[3];   
return f1931(((truthy(get(q2_18984, NM(162), SITE(19620))) ? 0.05 : 0.12) + W9_19064), q2_18984, o_18983, c2_18978);
}
// function 74507
Value w1993(const Call& c) { (void)c;     Value q2_19974 = c[0]; 
return Value(equal(get(q2_19974, NM(83), SITE(20792)), TX(1797)));
}
// function 78430
Value w2047(const Call& c) { (void)c;   const double lo_20433 = num(c.fn->held_()[0]); const double hi_20434 = num(c.fn->held_()[1]);  Value p2_20437 = c[0]; 
return ({ const Value t32987 = p2_20437; ({ const Value t32988[] = {Value((-0.13)), Value(lo_20433), Value(0.26), Value((hi_20434 - lo_20433)), TX(1885), Value(0.0), Value(0.02)}; invoke(t32987, NM(61), SITE(21293), t32988, uint32_t(7)); }); });
}
// function 78959
Value w2076(const Call& c) { (void)c;   const Value c2_20539 = c.fn->held_()[0];  Value p_20598 = c[0]; Value i_20599 = c[1]; 
return ({ const Value t33519 = c2_20539; const Value t33520 = element(t33519, (truthy(i_20599) ? TX(257) : TX(258))); ({ const Value t33521[] = {element(p_20598, 0.0), element(p_20598, 1.0)}; call(t33520, t33519, t33521, uint32_t(2)); }); });
}
// function 79148
Value w2093(const Call& c) { (void)c;   const Value c2_20539 = c.fn->held_()[0];  const Value t33632 = listOf(c[0]); Value x_20752 = element(t33632, 0.0); Value y_20753 = element(t33632, 1.0); Value t_20754 = element(t33632, 2.0); Value i_20755 = c[1]; 
return ({ const Value t33633 = c2_20539; const Value t33634 = element(t33633, (truthy(i_20755) ? TX(257) : TX(258))); ({ const Value t33635[] = {x_20752, Value((num(y_20753) - num(t_20754)))}; call(t33634, t33633, t33635, uint32_t(2)); }); });
}
// function 79684
Value w2118(const Call& c) { Globals& G = *now_; (void)c;   const Value near15_20946 = c.fn->held_()[0]; const Value world_20932 = c.fn->held_()[1];  Value X_20962 = c[0]; 
return Value(({ Value t34058 = f2113(X_20962, world_20932); (num(t34058) - G.OURS_289); }));
}
// function 79820
Value w2132(const Call& c) { Globals& G = *now_; (void)c;   const double l_21049 = num(c.fn->held_()[0]);   
return Value((G.LANE_288 * l_21049));
}
// H7 82874
double f2287(Value i_22519, Value P15_22158, Value V5_22159) { 
return ({ Value t37758 = element(P15_22158, i_22519); (num(t37758) - num(element(V5_22159, i_22519))); });
}
// function 83505
Value w2347(const Call& c) { (void)c;   const Value FRONT4_22169 = c.fn->held_()[0]; const double mid6_23003 = num(c.fn->held_()[1]); Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_23001 = c.fn->held_()[3]; Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22021 = c.fn->held_()[6]; Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value q2_23032 = c[0]; 
return (truthy(({ const bool t38767 = less(q2_23032, Value(0.0), 3); !t38767 ? Value(t38767) : f2343(q2_23032, FRONT4_22169); })) ? f2346(q2_23032, mid6_23003, land2_22037, b_23001, PX_22055, PY_22056, world_22021, FRONT4_22169, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049) : null);
}
// function 83812
Value w2376(const Call& c) { (void)c;   const double X_23205 = num(c.fn->held_()[0]); const Value z_23206 = c.fn->held_()[1]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value b_23207 = c[0]; 
if (truthy(({ const Value t39163 = get(b_23207, NM(137), SITE(24889)); truthy(t39163) ? t39163 : Value(less(get(b_23207, NM(718), SITE(24890)), Value(7.0), 0)); }))) {
return Value(false);
}
double far8_23208 = std::fabs((X_23205 - num(f2372(b_23207, z_23206, land2_22037))));
return Value((((far8_23208 > 14.0) && (far8_23208 < (34.0 + (num(z_23206) * 0.05)))) && ({ Value t39166 = ({ const Value t39164 = land2_22037->v; ({ const Value t39165[] = {Value(X_23205), z_23206}; invoke(t39164, NM(599), SITE(24891), t39165, uint32_t(2)); }); }); less(t39166, Value((num(get(b_23207, NM(718), SITE(24892))) * 0.55)), 1); })));
}
// tone 84969
Value w2452(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23815 = c.fn->held_()[1]; Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22022 = c.fn->held_()[5]; Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_23826 = c[0]; 
return ({ const Value t41001[] = {({ const Value t41002[] = {f2592(z_23815, ({ const Value t41003 = L5_22077->v; ({ const Value t41004[] = {v2_23826}; invoke(t41003, NM(193), SITE(25995), t41004, uint32_t(1)); }); }), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047), get(L5_22077->v, NM(104), SITE(25996)), Value((0.35 * num(get(L5_22077->v, NM(65), SITE(25997)))))}; call(G.mixc3_2555, undefined, t41002, uint32_t(3)); })}; call(G.css2_2554, undefined, t41001, uint32_t(1)); });
}
// herd 84976
Value f2454(Value q2_23828, Value name_23829, Value more8_23830, Box* L5_22077, Box* c2_22019, Box* WX_22078, Box* here3_22047, Box* time_22034, Box* s2_22042, Box* v_22029, Box* land2_22037, Box* animal_22246, Box* lampK_22087, Box* glare2_22094, Box* PX_22055, Box* PY_22056, Box* f3_22040, Box* dz_22032, Box* note2_22125, Value box11_22020, Box* right2_22054, Value world_22021, Box* tone3_22120, Box* airy2_22118, Box* line10_22116, Box* carX_22050, Box* yh_22052, Box* H0_22049, Value st6_22022, Box* keep4_22131, Box* big4_22124, Box* turn8_22036, Box* sunX_22061, Box* view10_22057, Box* along4_22251, Box* inTunnel_22137, Box* vel_22028, Box* k_22039, Box* bot_22053, Box* X0_22155, Box* X1_22156, Box* pale2_22115, Box* white2_22071, Box* here__22075, Box* sky3_22058, Box* lamps4_22090, Box* thick_22096, Box* win3_22099, Box* hour_22095, Box* dew_22123, Box* doy_22066, Box* sunEl_22059, Box* bare6_22068, Box* autumn2_22067, Box* snow2_22069, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* RG_22033, Box* now4_22102, Box* own9_22027, Box* len3_22038, Box* water5_22136, Box* seaNow_22145, Box* FARS2_22150, Box* motor_22151, Box* across4_22203, Box* frost_22110, Box* dry6_22111, Box* ground8_22113, Box* rock3_22114, Box* smear_22121, Box* ride6_22288, Box* veh_22290, Box* folk4_22244, Box* lives_22240, Box* herd_22248, Box* stroll2_22245, Box* looks_22243, Box* dust2_22249, Box* blinkOn_22250, Box* headlamp_22292, Box* near15_22171, Box* clearOf_22178, Box* kit__22127) { Globals& G = *now_; if (missing(more8_23830)) more8_23830 = Value(object()); 
const Value t41008 = q2_23828; needObject(t41008); Value r4_23831 = get(t41008, NM(61), SITE(25999)); Value z_23832 = get(t41008, NM(493), SITE(26000)); double up__23833 = ((equal(name_23829, TX(2024)) || equal(name_23829, TX(2025))) ? 1.0 : (1.0 - num(({ const Value t41009[] = {get(L5_22077->v, NM(630), SITE(26001)), ({ const Value t41010[] = {Value(12.0)}; call(r4_23831, undefined, t41010, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_2590, undefined, t41009, uint32_t(5)); }))));
if ((up__23833 <= 0.0)) {
return undefined;
}
(void)({ const double t41011 = up__23833; set(c2_22019->v, NM(30), Value(t41011), SITE(26002)); t41011; });
Value k2_23834 = ({ const Value t41012 = element(G.HERD_2673, name_23829); truthy(t41012) ? t41012 : name_23829; }); bool few2_23835 = (((equal(name_23829, TX(2024)) || equal(name_23829, TX(2026))) || equal(name_23829, TX(934))) || equal(name_23829, TX(2025))); Value n3_23836 = ({ const Value t41017 = get(more8_23830, NM(126), SITE(26003)); truthy(t41017) ? t41017 : Value((few2_23835 ? double(i32((2.0 + (num(({ const Value t41013[] = {Value(1.0)}; call(r4_23831, undefined, t41013, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_23829, TX(1431)) ? double(i32((1.0 + (num(({ const Value t41014[] = {Value(1.0)}; call(r4_23831, undefined, t41014, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_23829, TX(2027)) ? double(i32((5.0 + (num(({ const Value t41015[] = {Value(1.0)}; call(r4_23831, undefined, t41015, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t41016[] = {Value(1.0)}; call(r4_23831, undefined, t41016, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_23837 = ({ const Value t41019 = ({ const Value t41018 = get(more8_23830, NM(1568), SITE(26004)); truthy(t41018) ? t41018 : element(G.HIDE_2674, name_23829); }); truthy(t41019) ? t41019 : get(G.HIDE_2674, NM(1569), SITE(26005)); }); Value wide4_23838 = ({ const Value t41020 = get(more8_23830, NM(62), SITE(26006)); truthy(t41020) ? t41020 : Value((few2_23835 ? 14.0 : (equal(name_23829, TX(2027)) ? 5.0 : ((equal(name_23829, TX(2028)) || equal(name_23829, TX(2029))) ? 9.0 : 24.0)))); }); Value one11_23839 = element(hide_23837, double(i32(({ Value t41022 = ({ const Value t41021[] = {Value(2.0)}; call(r4_23831, undefined, t41021, uint32_t(1)); }); (num(t41022) * num(lengthOf(hide_23837, SITE(26007)))); })) | i32(0.0))); Value base11_23840 = get(element(G.BEASTS_1948, k2_23834), NM(227), SITE(26008)); Value HD_23841 = ({ const Value t41025 = WX_22078->v; !truthy(t41025) ? t41025 : ({ const Value t41023 = WX_22078->v; ({ const Value t41024[] = {here3_22047->v}; invoke(t41023, NM(1570), SITE(26009), t41024, uint32_t(1)); }); }); });
{ Box* j_23842 = box(Value(0.0));
for (bool t41026 = false;; t41026 = true) { if (t41026) { j_23842 = box(j_23842->v); (j_23842->v = Value((num(j_23842->v) + 1.0)));
 } if (!less(j_23842->v, n3_23836, 0)) break;
{
double T7_23844 = (26.0 + (30.0 * num(f2455(4.0, j_23842, q2_23828)))); double u_23845 = Jmod(({ double t41027 = (num(time_22034->v) / T7_23844); (t41027 + (num(f2455(5.0, j_23842, q2_23828)) * 2.0)); }), 2.0); double half6_23846 = Jmod(u_23845, 1.0); Value step5_23847 = ({ const Value t41028[] = {Value(half6_23846), Value(0.78), Value(0.97)}; call(G.ease_267, undefined, t41028, uint32_t(3)); }); double D__23848 = (1.1 * Jmax(0.5, num(base11_23840))); double to2_23849 = ((u_23845 < 1.0) ? 1.0 : (-1.0)); double X12_23850 = (num(({ Value t41031 = ({ Value t41030 = get(q2_23828, NM(103), SITE(26010)); add(t41030, Value(({ double t41029 = (((num(f2455(0.0, j_23842, q2_23828)) - 0.5) * 2.0) * num(wide4_23838)); (t41029 * (truthy(HD_23841) ? (1.0 - (0.74 * num(get(HD_23841, NM(510), SITE(26011))))) : 1.0)); }))); }); add(t41031, Value(((num(((u_23845 < 1.0) ? step5_23847 : Value((1.0 - num(step5_23847))))) * D__23848) * 2.0))); })) - D__23848); bool walk6_23851 = ((half6_23846 > 0.78) && (half6_23846 < 0.97)); bool wary_23852 = (((few2_23835 && (std::fabs((X12_23850 - num(s2_22042->v))) < 90.0)) && less(v_22029->v, Value(8.0), 1)) || ((({ double t41033 = (num(time_22034->v) - num(({ const Value t41032 = get(land2_22037->v, NM(1447), SITE(26012)); !t41032.none() ? t41032 : Value((-99.0)); }))); (t41033 > (0.3 * num(f2455(0.0, j_23842, q2_23828)))); }) && ({ double t41035 = (num(time_22034->v) - num(({ const Value t41034 = get(land2_22037->v, NM(1447), SITE(26013)); !t41034.none() ? t41034 : Value((-99.0)); }))); (t41035 < (4.0 + (4.0 * num(f2455(3.0, j_23842, q2_23828))))); })) && (std::fabs((X12_23850 - num(s2_22042->v))) < 130.0))); Value col_23853 = (less(f2455(6.0, j_23842, q2_23828), Value(0.65), 0) ? one11_23839 : element(hide_23837, double(i32(({ Value t41036 = f2455(7.0, j_23842, q2_23828); (num(t41036) * num(lengthOf(hide_23837, SITE(26014)))); })) | i32(0.0))));
(void)({ Value t41050 = (truthy(({ const Value t41039 = ({ const Value t41038 = j_23842->v; !truthy(t41038) ? t41038 : Value(equal(k2_23834, TX(906))); }); !truthy(t41039) ? t41039 : Value(less(f2455(8.0, j_23842, q2_23828), Value(0.16), 0)); })) ? TX(2030) : (truthy(({ const bool t41037 = equal(k2_23834, TX(2032)); !t41037 ? Value(t41037) : j_23842->v; })) ? TX(2031) : k2_23834)); f2450(t41050, Value(X12_23850), z_23832, made(SHAPE(482), {(truthy(({ const Value t41042 = ({ const Value t41041 = HD_23841; !truthy(t41041) ? t41041 : Value(({ Value t41040 = get(HD_23841, NM(510), SITE(26016)); less(t41040, Value((0.35 + (0.3 * num(f2455(12.0, j_23842, q2_23828))))), 1); })); }); !truthy(t41042) ? t41042 : Value(!walk6_23851); })) ? get(HD_23841, NM(1571), SITE(26015)) : Value((to2_23849 * ((less(f2455(1.0, j_23842, q2_23828), Value(0.5), 0) && !walk6_23851) ? (-1.0) : 1.0)))), (walk6_23851 ? Value((({ double t41043 = ((num(step5_23847) * D__23848) * 2.0); (t41043 / (num(base11_23840) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk6_23851 || wary_23852) ? 0.0 : ({ double t41047 = (truthy(HD_23841) ? (0.42 * num(get(HD_23841, NM(510), SITE(26017)))) : 0.0); Jmax(t41047, ({ double t41046 = (truthy(HD_23841) ? (1.0 - num(get(HD_23841, NM(510), SITE(26018)))) : 1.0); (t41046 * num(({ const Value t41044[] = {Value(std::sin(({ double t41045 = (num(time_22034->v) * (0.1 + (0.08 * num(f2455(9.0, j_23842, q2_23828))))); (t41045 + (num(f2455(3.0, j_23842, q2_23828)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_267, undefined, t41044, uint32_t(3)); }))); })); }))), element(col_23853, 0.0), element(col_23853, 1.0), ({ double t41048 = (num(time_22034->v) * num(add(Value(1.0), f2455(2.0, j_23842, q2_23828)))); add(Value(t41048), j_23842->v); }), ({ const Value t41049 = get(more8_23830, NM(1010), SITE(26019)); !truthy(t41049) ? t41049 : Value(less(f2455(10.0, j_23842, q2_23828), Value(0.6), 0)); })}), note2_22125, c2_22019, PX_22055, box11_22020, right2_22054, f3_22040, dz_22032, PY_22056, world_22021, land2_22037, tone3_22120, L5_22077, airy2_22118, time_22034, line10_22116, WX_22078, here3_22047, carX_22050, s2_22042, yh_22052, H0_22049, st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, v_22029, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, pale2_22115, white2_22071, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); });
if ((equal(name_23829, TX(2024)) && ((num(lampK_22087->v) * num(glare2_22094->v)) > 0.02))) {
{
const Value t41053 = listOf(listed({f2571(Value(X12_23850), z_23832, carX_22050, s2_22042, f3_22040, dz_22032), Value(f2572(({ const Value t41051 = land2_22037->v; ({ const Value t41052[] = {Value(X12_23850), z_23832}; invoke(t41051, NM(81), SITE(26020), t41052, uint32_t(2)); }); }), z_23832, yh_22052, H0_22049, f3_22040, dz_22032))})); Value x12_23855 = element(t41053, 0.0); Value y12_23856 = element(t41053, 1.0); double m3_23857 = (num(f3_22040->v) / num(add(z_23832, dz_22032->v)));
(void)({ Value t41056 = c2_22019->v; ({ const Value t41055 = ({ const Value t41054[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_22087->v)) * num(glare2_22094->v)))}; call(G.css2_2554, undefined, t41054, uint32_t(2)); }); set(t41056, NM(27), t41055, SITE(26021)); t41055; }); });
(void)({ const Value t41057 = c2_22019->v; ({ const Value t41058[] = {add(x12_23855, Value((0.8 * m3_23857))), Value((num(y12_23856) - (1.5 * m3_23857))), Value(1.3), Value(1.3)}; invoke(t41057, NM(46), SITE(26022), t41058, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2454(const Call& c) { (void)c; Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_22078 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_22125 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box11_22020 = c.fn->held_()[16]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_22021 = c.fn->held_()[18]; Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st6_22022 = c.fn->held_()[25]; Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2454(c[0], c[1], c[2], L5_22077, c2_22019, WX_22078, here3_22047, time_22034, s2_22042, v_22029, land2_22037, animal_22246, lampK_22087, glare2_22094, PX_22055, PY_22056, f3_22040, dz_22032, note2_22125, box11_22020, right2_22054, world_22021, tone3_22120, airy2_22118, line10_22116, carX_22050, yh_22052, H0_22049, st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, pale2_22115, white2_22071, here__22075, sky3_22058, lamps4_22090, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127)); }
// function 86033
Value w2539(const Call& c) { (void)c;   Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24339 = c.fn->held_()[1]; Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_24377 = c[0]; 
return f2571(X_24377, z_24339, carX_22050, s2_22042, f3_22040, dz_22032);
}
// function 86181
Value w2549(const Call& c) { Globals& G = *now_; (void)c;   Box* X_24430 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_24439 = c[0]; 
return Value(((((equal(get(i_24439, NM(83), SITE(26972)), TX(61)) || equal(get(i_24439, NM(83), SITE(26973)), TX(495))) && ({ Value t42634 = X_24430->v; less(t42634, Value((num(get(i_24439, NM(103), SITE(26974))) - 5.0)), 1); })) && ({ Value t42635 = X_24430->v; less(t42635, add(get(i_24439, NM(101), SITE(26975)), Value(5.0)), 0); })) || (equal(get(i_24439, NM(83), SITE(26976)), TX(54)) && ({ double t42637 = std::fabs(({ Value t42636 = X_24430->v; (num(t42636) - num(get(i_24439, NM(103), SITE(26977)))); })); less(Value(t42637), add(get(G.STOP_1480, NM(123), SITE(26978)), Value(8.0)), 0); }))));
}
// PX 81926
Value f2571(Value X_24644, Value z_24645, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032) { 
return add(carX_22050->v, Value(({ double t43068 = ((num(X_24644) - num(s2_22042->v)) * num(f3_22040->v)); (t43068 / num(add(z_24645, dz_22032->v))); })));
}
Value w2571(const Call& c) { (void)c; Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2571(c[0], c[1], carX_22050, s2_22042, f3_22040, dz_22032)); }
// function 90170
Value w2797(const Call& c) { Globals& G = *now_; (void)c;   const double X_25780 = num(c.fn->held_()[0]);  Value q2_25781 = c[0]; Value i_25782 = c[1]; 
return Value(Jmin(num(q2_25781), num(({ const Value t44934[] = {Value(({ double t44936 = (num(get(i_25782, NM(103), SITE(28524))) - X_25780); Jmax(t44936, (X_25780 - num(({ const Value t44935 = get(i_25782, NM(101), SITE(28525)); truthy(t44935) ? t44935 : get(i_25782, NM(103), SITE(28526)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_267, undefined, t44934, uint32_t(3)); }))));
}
// porch 91232
Value f2814(double h4_25892, Value col_25893, Value P15_25865, double W9_25871, Value trim_25874, Value mat5_25867, Value L5_25869, Value K2_25864, Value c2_25870) { Globals& G = *now_; 
(void)({ const Value t45344 = P15_25865; ({ const Value t45345[] = {listed({listed({Value((-0.4)), Value(h4_25892)}), listed({Value((-0.1)), Value((h4_25892 + 0.75))}), listed({Value((W9_25871 + 0.1)), Value((h4_25892 + 0.75))}), listed({Value((W9_25871 + 0.4)), Value(h4_25892)})}), col_25893}; invoke(t45344, NM(562), SITE(28732), t45345, uint32_t(2)); }); });
Value l_25894 = Value(array());
{ double e_25895 = 0.0;
for (; (e_25895 <= 3.0); (e_25895 = (e_25895 + 1.0))) {
(void)({ const Value t45347 = l_25894; ({ const Value t45348[] = {listed({listed({Value((0.15 + ((e_25895 * (W9_25871 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_25895 * (W9_25871 - 0.3)) / 3.0))), Value(h4_25892)})})}; invoke(t45347, NM(2), SITE(28733), t45348, uint32_t(1)); }); });
} }
(void)({ const Value t45349 = P15_25865; ({ const Value t45350[] = {l_25894, trim_25874, Value(Jmax(1.3, (0.16 * num(get(P15_25865, NM(302), SITE(28734))))))}; invoke(t45349, NM(210), SITE(28735), t45350, uint32_t(3)); }); });
(void)({ const Value t45351 = P15_25865; ({ const Value t45352[] = {Value((-0.3)), Value(0.0), Value((W9_25871 + 0.6)), Value(0.26), ({ const Value t45353[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_25867, undefined, t45353, uint32_t(1)); })}; invoke(t45351, NM(476), SITE(28736), t45352, uint32_t(5)); }); });
if (less(get(L5_25869, NM(65), SITE(28737)), Value(0.01), 1)) {
{
(void)({ const Value t45356 = ({ const Value t45354 = K2_25864; ({ const Value t45355[] = {G.WARM12_2819, Value((0.1 * num(get(L5_25869, NM(65), SITE(28738)))))}; invoke(t45354, NM(555), SITE(28739), t45355, uint32_t(2)); }); }); set(c2_25870, NM(27), t45356, SITE(28740)); t45356; });
(void)({ const Value t45357 = c2_25870; ({ const Value t45358[] = {({ const Value t45359 = P15_25865; ({ const Value t45360[] = {Value(0.0)}; invoke(t45359, NM(477), SITE(28741), t45360, uint32_t(1)); }); }), ({ const Value t45361 = P15_25865; ({ const Value t45362[] = {Value(h4_25892)}; invoke(t45361, NM(560), SITE(28742), t45362, uint32_t(1)); }); }), Value((W9_25871 * num(get(P15_25865, NM(302), SITE(28743))))), Value((h4_25892 * num(get(P15_25865, NM(302), SITE(28744)))))}; invoke(t45357, NM(46), SITE(28745), t45358, uint32_t(4)); }); });
}
}
return undefined;
}
// function 92041
Value w2875(const Call& c) { (void)c;   const double X_26342 = num(c.fn->held_()[0]); const Value W9_26343 = c.fn->held_()[1];  Value t_26349 = c[0]; 
return Value(((X_26342 > (num(get(t_26349, NM(103), SITE(29194))) - 160.0)) && ({ Value t46072 = add(Value(X_26342), W9_26343); less(t46072, add(get(t_26349, NM(101), SITE(29195)), Value(200.0)), 0); })));
}
// tiles3 92241
Value f2896(double a2_26455, double b_26456, double W9_26457, double h4_26458, double e_26459, Value P15_26442, Value t_26448) { 
(void)({ const Value t46413 = P15_26442; ({ const Value t46414[] = {listed({listed({Value((a2_26455 - 0.5)), Value(b_26456)}), listed({Value((a2_26455 + e_26459)), Value((b_26456 + h4_26458))}), listed({Value(((a2_26455 + W9_26457) - e_26459)), Value((b_26456 + h4_26458))}), listed({Value(((a2_26455 + W9_26457) + 0.5)), Value(b_26456)})}), ({ const Value t46415 = P15_26442; ({ const Value t46416[] = {t_26448}; invoke(t46415, NM(565), SITE(29366), t46416, uint32_t(1)); }); })}; invoke(t46413, NM(562), SITE(29367), t46414, uint32_t(2)); }); });
if ((less(get(P15_26442, NM(302), SITE(29368)), Value(5.0), 1) && !truthy(get(P15_26442, NM(561), SITE(29369))))) {
(void)({ const Value t46417 = P15_26442; ({ const Value t46418[] = {({ const Value t46419 = global(NM(122), SITE(29370)); ({ const Value t46420[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w2897, "", 2, {Value(a2_26455), Value(e_26459), Value(b_26456), Value(h4_26458), Value(W9_26457)}, 2))}; invoke(t46419, NM(123), SITE(29371), t46420, uint32_t(2)); }); }), ({ const Value t46421 = t_26448; ({ const Value t46422[] = {Value(function(w2898, "", 1, {}, 2))}; invoke(t46421, NM(16), SITE(29372), t46422, uint32_t(1)); }); }), Value(0.7)}; invoke(t46417, NM(210), SITE(29373), t46418, uint32_t(3)); }); });
}
return undefined;
}
// r 96987
Value w2960(const Call& c) { (void)c;      
return Value(0.0);
}
// tint4 97969
Value f2987(Value q2_27126, Value K2_27116) { 
return ({ const Value t47855 = K2_27116; ({ const Value t47856[] = {({ const Value t47857 = K2_27116; ({ const Value t47858[] = {({ const Value t47859 = get(K2_27116, NM(207), SITE(30226)); ({ const Value t47860[] = {({ const Value t47861 = K2_27116; ({ const Value t47862[] = {q2_27126}; invoke(t47861, NM(1594), SITE(30227), t47862, uint32_t(1)); }); })}; invoke(t47859, NM(193), SITE(30228), t47860, uint32_t(1)); }); }), get(get(K2_27116, NM(207), SITE(30229)), NM(104), SITE(30230)), Value(0.15)}; invoke(t47857, NM(556), SITE(30231), t47858, uint32_t(3)); }); })}; invoke(t47855, NM(555), SITE(30232), t47856, uint32_t(1)); }); });
}
Value w2987(const Call& c) { (void)c; const Value K2_27116 = c.fn->held_()[0]; return Value(f2987(c[0], K2_27116)); }
// dark5 99327
bool f2999(Value c2_27184) { 
return less(({ Value t48068 = ({ Value t48067 = element(c2_27184, 0.0); add(t48067, element(c2_27184, 1.0)); }); add(t48068, element(c2_27184, 2.0)); }), Value(470.0), 0);
}
// function 99561
Value w3028(const Call& c) { (void)c;   const Value c2_27368 = c.fn->held_()[0]; const Value x_27387 = c.fn->held_()[1]; const double m3_27388 = num(c.fn->held_()[2]); const Value PY_27380 = c.fn->held_()[3]; const Value base11_27389 = c.fn->held_()[4]; const double z_27383 = num(c.fn->held_()[5]);  const Value t48541 = listOf(c[0]); Value a2_27398 = element(t48541, 0.0); Value h4_27399 = element(t48541, 1.0); Value i_27400 = c[1]; 
return ({ const Value t48542 = c2_27368; const Value t48543 = element(t48542, (truthy(i_27400) ? TX(257) : TX(258))); ({ const Value t48544[] = {add(x_27387, Value(((num(a2_27398) * 1000.0) * m3_27388))), ({ const Value t48545[] = {add(base11_27389, Value(((num(h4_27399) - 1000.0) * 1.12))), Value(z_27383)}; call(PY_27380, undefined, t48545, uint32_t(2)); })}; call(t48543, t48542, t48544, uint32_t(2)); }); });
}
// function 100439
Value w3067(const Call& c) { (void)c;   const Value K2_27635 = c.fn->held_()[0]; const Value X_27641 = c.fn->held_()[1]; const Value i_27639 = c.fn->held_()[2];   
{ double j_27687 = 0.0;
for (; (j_27687 < 4.0); (j_27687 = (j_27687 + 1.0))) {
(void)({ const Value t49053 = K2_27635; ({ const Value t49054[] = {({ Value t49055 = add(X_27641, Value(2.0)); add(t49055, Value((j_27687 * 1.5))); }), Value(59.4), ({ Obj* t49056 = object(4); copyInto(t49056, ({ const Value t49057 = K2_27635; ({ const Value t49058[] = {Value(double(i32(num(add(i_27639, Value(j_27687)))) & i32(1023.0)))}; invoke(t49057, NM(631), SITE(30954), t49058, uint32_t(1)); }); })); t49056->put(NM(361), (truthy(double(i32(j_27687) & i32(1.0))) ? TX(1320) : TX(500))); t49056->put(NM(801), TX(1384)); t49056->put(NM(370), Value((truthy(double(i32(j_27687) & i32(1.0))) ? (-1.0) : 1.0))); Value{t49056}; })}; invoke(t49053, NM(505), SITE(30955), t49054, uint32_t(3)); }); });
} }
return undefined;
}
// r4 100498
Value f3070(Value e_27711, Value world_27698, Value n3_27697, Box* i_27706) { Globals& G = *now_; 
return ({ const Value t49101[] = {get(world_27698, NM(492), SITE(30998)), add(Value((2780.0 + (num(n3_27697) * 31.0))), e_27711), i_27706->v}; call(G.hash_268, undefined, t49101, uint32_t(3)); });
}
Value w3070(const Call& c) { (void)c; const Value world_27698 = c.fn->held_()[0]; const Value n3_27697 = c.fn->held_()[1]; Box* i_27706 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3070(c[0], world_27698, n3_27697, i_27706)); }
// function 101110
Value w3097(const Call& c) { (void)c;     Value q2_27918 = c[0]; 
return Value((truthy(get(q2_27918, NM(1671), SITE(31283))) ? 1.0 : (truthy(get(q2_27918, NM(1680), SITE(31282))) ? 0.0 : 1.0)));
}
// function 101465
Value w3127(const Call& c) { (void)c;   const Value c2_28150 = c.fn->held_()[0];  Value p_28185 = c[0]; Value i_28186 = c[1]; 
return ({ const Value t50073 = c2_28150; const Value t50074 = element(t50073, (truthy(i_28186) ? TX(257) : TX(258))); ({ const Value t50075[] = {element(p_28185, 0.0), Value((num(element(p_28185, 1.0)) - 1.0))}; call(t50074, t50073, t50075, uint32_t(2)); }); });
}
// at19 102988
Value f3143(double e_28327, double id_28288, Value time_28287) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t50450[] = {Value(id_28288), Value(e_28327)}; call(G.hash_268, undefined, t50450, uint32_t(2)); })) - 0.5)))), Value(({ double t50452 = (num(add(Value(2.35), ({ const Value t50451[] = {Value(id_28288), Value(e_28327), Value(2.0)}; call(G.hash_268, undefined, t50451, uint32_t(3)); }))) - 0.3); (t50452 + (0.03 * std::sin(((num(time_28287) * 4.0) + e_28327)))); }))});
}
// over14 105283
Value f3224(Value K2_29115, Value n3_29116, Value z_29117, Value i0_29118, Value N8_29119, Value x02_29120, Value dx_29121, Value SP_29122, Value Y_29123) { Globals& G = *now_; 
(void)({ const Value t52061 = G.view4_3132; ({ const Value t52062[] = {K2_29115, n3_29116, z_29117, i0_29118, N8_29119, x02_29120, dx_29121, SP_29122, Y_29123}; invoke(t52061, NM(159), SITE(32670), t52062, uint32_t(9)); }); });
(void)f3068(K2_29115, z_29117, i0_29118, N8_29119, dx_29121, G.backhouse_3321);
Value A3_29124 = ({ Value t52063 = get(K2_29115, NM(646), SITE(32671)); element(t52063, get(K2_29115, NM(647), SITE(32672))); }); Value B14_29125 = ({ Value t52064 = get(K2_29115, NM(646), SITE(32673)); element(t52064, get(K2_29115, NM(649), SITE(32674))); });
if (truthy(({ const bool t52065 = less(z_29117, Value(7000.0), 3); !t52065 ? Value(t52065) : f3225(TX(2212), A3_29124, B14_29125); }))) {
(void)f3213(K2_29115, n3_29116, z_29117, i0_29118, N8_29119, x02_29120, dx_29121, SP_29122, Y_29123);
}
if (truthy(({ const bool t52066 = equal(z_29117, Value(1800.0)); !t52066 ? Value(t52066) : f3225(TX(2213), A3_29124, B14_29125); }))) {
(void)f3209(K2_29115);
}
if (truthy(({ const bool t52067 = less(z_29117, Value(260.0), 2); !t52067 ? Value(t52067) : f3225(TX(2214), A3_29124, B14_29125); }))) {
(void)f3220(K2_29115, z_29117, i0_29118, N8_29119, x02_29120, dx_29121, SP_29122, Y_29123);
}
if (truthy(({ const bool t52068 = (equal(z_29117, Value(95.0)) || equal(z_29117, Value(68.0))); !t52068 ? Value(t52068) : f3225(TX(2215), A3_29124, B14_29125); }))) {
(void)f3121(K2_29115, z_29117, i0_29118, N8_29119, x02_29120, dx_29121, SP_29122, Y_29123, undefined);
}
if (truthy(({ const bool t52069 = (((equal(z_29117, Value(1800.0)) || equal(z_29117, Value(900.0))) || equal(z_29117, Value(480.0))) || equal(z_29117, Value(260.0))); !t52069 ? Value(t52069) : f3225(TX(1991), A3_29124, B14_29125); }))) {
(void)({ const Value t52070[] = {K2_29115, z_29117, i0_29118, N8_29119, x02_29120, dx_29121, SP_29122, Y_29123}; call(G.skyline3_7704, undefined, t52070, uint32_t(8)); });
}
return undefined;
}
Value w3224(const Call& c) { (void)c;  return Value(f3224(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 111210
Value w3293(const Call& c) { Globals& G = *now_; (void)c;   const double id_29775 = num(c.fn->held_()[0]);  Value c2_29786 = c[0]; Value dim15_29787 = c[1]; Value put7_29788 = c[2]; 
(void)({ const Value t53466[] = {G.HULL_3461, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put7_29788, undefined, t53466, uint32_t(2)); });
(void)({ const Value t53467[] = {G.STRIPE_3462, element(G.SHADE_3417, Jmod(id_29775, 6.0)), Value(false)}; call(put7_29788, undefined, t53467, uint32_t(3)); });
return undefined;
}
// mover 112120
Value f3352(Value K2_30322, Value t_30323) { Globals& G = *now_; 
const Value t54699 = K2_30322; needObject(t54699); Value PX_30324 = get(t54699, NM(592), SITE(34043)); Value PY_30325 = get(t54699, NM(593), SITE(34044)); Value f3_30326 = get(t54699, NM(116), SITE(34045)); Value dz_30327 = get(t54699, NM(587), SITE(34046)); Value s2_30328 = get(t54699, NM(103), SITE(34047)); Value box11_30329 = get(t54699, NM(476), SITE(34048)); Value right2_30330 = get(t54699, NM(595), SITE(34049)); Value world_30331 = get(t54699, NM(500), SITE(34050)); double z_30332 = 58.0; double m3_30333 = (num(f3_30326) / num(add(Value(z_30332), dz_30327))); Value a2_30334 = add(get(t_30323, NM(103), SITE(34051)), Value(160.0)); double b_30335 = (num(get(t_30323, NM(101), SITE(34052))) - 180.0);
if (((b_30335 - num(a2_30334)) < 200.0)) {
return undefined;
}
Value mat5_30336 = ({ const Value t54700[] = {K2_30322}; call(G.near6_3171, undefined, t54700, uint32_t(1)); }); Value con_30338 = ({ const Value t54701[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_30336, undefined, t54701, uint32_t(1)); }); double x02_30339 = Jmax(num(a2_30334), (num(add(s2_30328, Value((({ Value t54703 = get(box11_30329, NM(7), SITE(34053)); (num(t54703) - num(({ const Value t54702[] = {s2_30328, Value(z_30332)}; call(PX_30324, undefined, t54702, uint32_t(2)); }))); }) / m3_30333)))) - 10.0)); double x12_30340 = Jmin(b_30335, num(add(add(s2_30328, Value(((num(right2_30330) - num(({ const Value t54704[] = {s2_30328, Value(z_30332)}; call(PX_30324, undefined, t54704, uint32_t(2)); }))) / m3_30333))), Value(10.0))));
if ((x12_30340 <= x02_30339)) {
return undefined;
}
(void)({ const double t54705 = 0.9; set(get(K2_30322, NM(186), SITE(34054)), NM(290), Value(t54705), SITE(34055)); t54705; });
{ double i_30345 = std::ceil(((x02_30339 - 4.0) / 27.0));
for (; ((i_30345 * 27.0) < (x12_30340 + 4.0)); (i_30345 = (i_30345 + 1.0))) {
{
double X_30346 = (i_30345 * 27.0);
if (((less(Value(X_30346), a2_30334, 0) || (X_30346 > b_30335)) || !truthy(({ const Value t54707 = K2_30322; ({ const Value t54708[] = {Value(X_30346), Value(6.0)}; invoke(t54707, NM(598), SITE(34056), t54708, uint32_t(2)); }); })))) {
continue;
}
Value P15_30347 = ({ const Value t54709[] = {K2_30322, ({ const Value t54710[] = {Value(X_30346), Value(z_30332)}; call(PX_30324, undefined, t54710, uint32_t(2)); }), f3353(Value(X_30346), PY_30325, world_30331, z_30332), Value(m3_30333), ({ const Value t54711 = K2_30322; ({ const Value t54712[] = {get(K2_30322, NM(49), SITE(34057)), Value(0.7)}; invoke(t54711, NM(555), SITE(34058), t54712, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t54709, uint32_t(5)); });
(void)({ const Value t54713 = P15_30347; ({ const Value t54714[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_3520 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_3520 - 0.2))}), listed({Value(1.3), Value((G.LINE_3520 - 0.2))}), listed({Value(0.45), Value((G.LINE_3520 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_30338}; invoke(t54713, NM(562), SITE(34059), t54714, uint32_t(2)); }); });
(void)({ const Value t54715 = P15_30347; ({ const Value t54716[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_3520 - 1.2))}), listed({Value(0.45), Value((G.LINE_3520 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t54717[] = {K2_30322, Value(0.13)}; call(G.dark3_3486, undefined, t54717, uint32_t(2)); }), Value(false)}; invoke(t54715, NM(562), SITE(34060), t54716, uint32_t(3)); }); });
}
} }
Value go4_30341 = ({ const Value t54718 = K2_30322; ({ const Value t54719[] = {Value(x02_30339), Value(x12_30340), Value(12.0)}; invoke(t54718, NM(642), SITE(34061), t54719, uint32_t(3)); }); }); const Value t54720 = K2_30322; needObject(t54720); Value c2_30342 = get(t54720, NM(186), SITE(34062));
for (Walk t54721(listed({Value(0.0), Value(1.0)})); t54721.next();) { Value k_30355 = t54721.now();
{
double L__30356 = ((b_30335 - num(a2_30334)) - 60.0); double u_30357 = Jmod(({ double t54723 = ({ double t54722 = (num(get(K2_30322, NM(502), SITE(34063))) * 9.0); (t54722 + (Jmod(num(get(t_30323, NM(103), SITE(34064))), 97.0) * 7.0)); }); (t54723 + (num(k_30355) * L__30356)); }), (2.0 * L__30356)); Value on14_30358 = ({ const Value t54724[] = {Value(((Jmin(u_30357, ((2.0 * L__30356) - u_30357)) > L__30356) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t54724, uint32_t(3)); }); Value X_30359 = add(add(a2_30334, Value(30.0)), Value(((u_30357 < L__30356) ? u_30357 : (-1000000.0)))); Value ends4_30360 = ({ const Value t54725[] = {Value(({ double t54726 = ((num(X_30359) - num(a2_30334)) - 30.0); Jmin(t54726, ((b_30335 - 30.0) - num(X_30359))); })), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t54725, uint32_t(3)); });
if (((u_30357 > L__30356) || less(ends4_30360, Value(0.0), 2))) {
continue;
}
Value g_30361 = get(c2_30342, NM(30), SITE(34065));
(void)({ const double t54727 = ((num(g_30361) * num(ends4_30360)) * num(on14_30358)); set(c2_30342, NM(30), Value(t54727), SITE(34066)); t54727; });
for (Walk t54728(listed({Value((-6.1)), Value(6.1)})); t54728.next();) { Value d_30362 = t54728.now();
{
Value P15_30363 = ({ const Value t54729[] = {K2_30322, ({ const Value t54730[] = {add(X_30359, d_30362), Value(z_30332)}; call(PX_30324, undefined, t54730, uint32_t(2)); }), f3353(add(X_30359, d_30362), PY_30325, world_30331, z_30332), Value(m3_30333), ({ const Value t54731 = K2_30322; ({ const Value t54732[] = {get(K2_30322, NM(49), SITE(34067)), Value(0.7)}; invoke(t54731, NM(555), SITE(34068), t54732, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t54729, uint32_t(5)); });
(void)({ const Value t54733 = P15_30363; ({ const Value t54734[] = {listed({listed({Value((-5.8)), Value((G.LINE_3520 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_3520 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_3520 + 3.5)), Value((-5.0)), Value((G.LINE_3520 + 3.5))}), listed({Value(5.0), Value((G.LINE_3520 + 3.5))}), listed({Value(5.6), Value((G.LINE_3520 + 3.5)), Value(5.8), Value((G.LINE_3520 + 2.9))}), listed({Value(5.8), Value((G.LINE_3520 + 0.3))})}), ({ const Value t54735[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_30336, undefined, t54735, uint32_t(1)); })}; invoke(t54733, NM(747), SITE(34069), t54734, uint32_t(2)); }); });
(void)({ const Value t54736 = P15_30363; ({ const Value t54737[] = {Value((-5.4)), Value((G.LINE_3520 + 1.4)), Value(10.8), Value(1.4), ({ const Value t54738 = K2_30322; ({ const Value t54739[] = {({ const Value t54740 = K2_30322; ({ const Value t54741[] = {({ const Value t54742 = get(K2_30322, NM(207), SITE(34070)); ({ const Value t54743[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t54742, NM(193), SITE(34071), t54743, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K2_30322, NM(207), SITE(34072)), NM(65), SITE(34073)))))}; invoke(t54740, NM(556), SITE(34074), t54741, uint32_t(3)); }); })}; invoke(t54738, NM(555), SITE(34075), t54739, uint32_t(1)); }); })}; invoke(t54736, NM(476), SITE(34076), t54737, uint32_t(5)); }); });
(void)({ const Value t54744 = P15_30363; ({ const Value t54745[] = {Value((-5.8)), Value((G.LINE_3520 + 0.6)), Value(11.6), Value(0.35), ({ const Value t54746[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_30355)}; call(mat5_30336, undefined, t54746, uint32_t(1)); }), Value(false)}; invoke(t54744, NM(476), SITE(34077), t54745, uint32_t(6)); }); });
{ double e_30364 = 0.0;
for (; (e_30364 < 4.0); (e_30364 = (e_30364 + 1.0))) {
if (less(({ const Value t54748[] = {Value(double(i32(num(get(t_30323, NM(103), SITE(34078)))) | i32(0.0))), k_30355, add(Value(e_30364), d_30362)}; call(G.hash_268, undefined, t54748, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t54749[] = {K2_30322, P15_30363, Value(((-4.0) + (e_30364 * 2.5))), Value((G.LINE_3520 + 1.3)), ({ const Value t54750[] = {({ Value t54752 = G.SHADE_3417; element(t54752, Jmod(({ double t54751 = e_30364; (t54751 + (num(k_30355) * 2.0)); }), 6.0)); })}; call(mat5_30336, undefined, t54750, uint32_t(1)); }), ({ const Value t54753[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_30336, undefined, t54753, uint32_t(1)); }), Value(true)}; call(G.body_3494, undefined, t54749, uint32_t(7)); });
}
} }
(void)({ const Value t54754 = P15_30363; ({ const Value t54755[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_3520 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_3520 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_3520 + 0.5))}), listed({Value(1.8), Value((G.LINE_3520 + 3.3))})})}), ({ const Value t54756[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_30336, undefined, t54756, uint32_t(1)); }), Value(1.4)}; invoke(t54754, NM(210), SITE(34079), t54755, uint32_t(3)); }); });
}
}
(void)({ const Value t54757 = g_30361; set(c2_30342, NM(30), t54757, SITE(34080)); t54757; });
}
}
(void)({ double t54758 = (G.LINE_3520 - 0.3); f3354(t54758, (G.LINE_3520 + 0.5), con_30338, Value(1.0), c2_30342, go4_30341, PX_30324, z_30332, m3_30333, K2_30322, PY_30325, world_30331); });
(void)({ double t54760 = (G.LINE_3520 - 0.3); double t54761 = (G.LINE_3520 - 0.05); f3354(t54760, t54761, ({ const Value t54759[] = {K2_30322, Value(0.16)}; call(G.dark3_3486, undefined, t54759, uint32_t(2)); }), undefined, c2_30342, go4_30341, PX_30324, z_30332, m3_30333, K2_30322, PY_30325, world_30331); });
return undefined;
}
// e 120555
Value f3700(double q2_32811, double X_32803, double m3_32798, Value Y_32759, Value N8_32755, Value dx_32757, Value i0_32754) { 
return add(f3698((X_32803 + (q2_32811 / m3_32798)), Y_32759, N8_32755, dx_32757, i0_32754), Value(0.5));
}
// W9 120826
Value f3725(double y_33002, double w0_32993, double w1_32994, Value h4_32995) { Globals& G = *now_; 
return ({ const Value t60844[] = {Value(w0_32993), Value(w1_32994), Value((y_33002 / num(h4_32995)))}; call(G.mix3_265, undefined, t60844, uint32_t(3)); });
}
// function 122261
Value w3753(const Call& c) { (void)c;   const Value c2_33116 = c.fn->held_()[0]; const Value x_33127 = c.fn->held_()[1]; const double u_33128 = num(c.fn->held_()[2]); const Value base11_33131 = c.fn->held_()[3]; const Value css12_33118 = c.fn->held_()[4]; const Value mixc18_33119 = c.fn->held_()[5]; const Value rock3_33136 = c.fn->held_()[6]; const Value L5_33117 = c.fn->held_()[7]; const Value far8_33123 = c.fn->held_()[8];  Value sun_33170 = c[0]; Value share9_33171 = c[1]; 
(void)({ const Value t61225 = c2_33116; invoke(t61225, NM(119), SITE(38156), nullptr, uint32_t(0)); });
{ double i_33172 = 0.0;
for (; (i_33172 <= 30.0); (i_33172 = (i_33172 + 1.0))) {
{
double r4_33173 = ((i_33172 / 30.0) * 9.0);
(void)({ const Value t61227 = c2_33116; const Value t61228 = element(t61227, (truthy(i_33172) ? TX(257) : TX(258))); ({ const Value t61229[] = {Value((num(x_33127) - ((num(sun_33170) * r4_33173) * u_33128))), Value(f3748((f3749(Value(((-num(sun_33170)) * r4_33173)), far8_33123) - 380.0), base11_33131, u_33128))}; call(t61228, t61227, t61229, uint32_t(2)); }); });
}
} }
(void)({ const Value t61230 = c2_33116; ({ const Value t61231[] = {Value((num(x_33127) - ((num(sun_33170) * 3.2) * u_33128))), base11_33131}; invoke(t61230, NM(276), SITE(38157), t61231, uint32_t(2)); }); });
(void)({ const Value t61232 = c2_33116; ({ const Value t61233[] = {add(x_33127, Value(((num(sun_33170) * 0.5) * u_33128))), base11_33131}; invoke(t61232, NM(276), SITE(38158), t61233, uint32_t(2)); }); });
(void)({ const Value t61234 = c2_33116; ({ const Value t61235[] = {Value((num(x_33127) - ((num(sun_33170) * 0.5) * u_33128))), Value(f3748(1700.0, base11_33131, u_33128))}; invoke(t61234, NM(276), SITE(38159), t61235, uint32_t(2)); }); });
(void)({ const Value t61236 = c2_33116; ({ const Value t61237[] = {add(x_33127, Value(((num(sun_33170) * 0.12) * u_33128))), Value(f3748(2700.0, base11_33131, u_33128))}; invoke(t61236, NM(276), SITE(38160), t61237, uint32_t(2)); }); });
(void)({ const Value t61238 = c2_33116; invoke(t61238, NM(277), SITE(38161), nullptr, uint32_t(0)); });
(void)({ const Value t61242 = ({ const Value t61239[] = {({ const Value t61240[] = {rock3_33136, ({ const Value t61241[] = {get(L5_33117, NM(13), SITE(38162)), get(L5_33117, NM(104), SITE(38163)), Value(0.4)}; call(mixc18_33119, undefined, t61241, uint32_t(3)); }), Value(0.5)}; call(mixc18_33119, undefined, t61240, uint32_t(3)); }), Value((((0.3 * num(get(L5_33117, NM(575), SITE(38164)))) + 0.1) * num(share9_33171)))}; call(css12_33118, undefined, t61239, uint32_t(2)); }); set(c2_33116, NM(27), t61242, SITE(38165)); t61242; });
(void)({ const Value t61243 = c2_33116; invoke(t61243, NM(204), SITE(38166), nullptr, uint32_t(0)); });
return undefined;
}
// function 122825
Value w3802(const Call& c) { (void)c;   const Value c2_33587 = c.fn->held_()[0]; const double top3_33601 = num(c.fn->held_()[1]); const Value K2_33578 = c.fn->held_()[2]; const Value mixc18_33590 = c.fn->held_()[3]; const Value tone3_33591 = c.fn->held_()[4]; const Value z_33579 = c.fn->held_()[5]; const Value L5_33588 = c.fn->held_()[6]; const double dim15_33597 = num(c.fn->held_()[7]); const Value css12_33589 = c.fn->held_()[8];  Value q2_33607 = c[0]; 
Value g_33608 = ({ const Value t62096 = c2_33587; ({ const Value t62097[] = {Value(0.0), Value(top3_33601), Value(0.0), get(K2_33578, NM(856), SITE(38700))}; invoke(t62096, NM(301), SITE(38701), t62097, uint32_t(4)); }); });
Value b_33609 = ({ const Value t62098[] = {({ const Value t62099[] = {z_33579, ({ const Value t62100 = L5_33588; ({ const Value t62101[] = {q2_33607}; invoke(t62100, NM(193), SITE(38702), t62101, uint32_t(1)); }); })}; call(tone3_33591, undefined, t62099, uint32_t(2)); }), get(L5_33588, NM(104), SITE(38703)), Value(dim15_33597)}; call(mixc18_33590, undefined, t62098, uint32_t(3)); });
(void)({ const Value t62102 = g_33608; ({ const Value t62103[] = {Value(0.0), ({ const Value t62104[] = {({ const Value t62105[] = {b_33609, get(L5_33588, NM(13), SITE(38704)), Value(((0.5 * num(get(L5_33588, NM(576), SITE(38705)))) + 0.06))}; call(mixc18_33590, undefined, t62105, uint32_t(3)); })}; call(css12_33589, undefined, t62104, uint32_t(1)); })}; invoke(t62102, NM(45), SITE(38706), t62103, uint32_t(2)); }); });
(void)({ const Value t62106 = g_33608; ({ const Value t62107[] = {Value(0.7), ({ const Value t62108[] = {({ const Value t62109[] = {b_33609, get(L5_33588, NM(579), SITE(38707)), Value(((0.34 * num(get(L5_33588, NM(576), SITE(38708)))) + 0.05))}; call(mixc18_33590, undefined, t62109, uint32_t(3)); })}; call(css12_33589, undefined, t62108, uint32_t(1)); })}; invoke(t62106, NM(45), SITE(38709), t62107, uint32_t(2)); }); });
(void)({ const Value t62110 = g_33608; ({ const Value t62111[] = {Value(1.0), ({ const Value t62112[] = {({ const Value t62113[] = {b_33609, get(L5_33588, NM(579), SITE(38710)), Value(((0.5 * num(get(L5_33588, NM(576), SITE(38711)))) + 0.08))}; call(mixc18_33590, undefined, t62113, uint32_t(3)); })}; call(css12_33589, undefined, t62112, uint32_t(1)); })}; invoke(t62110, NM(45), SITE(38712), t62111, uint32_t(2)); }); });
return g_33608;
}
// function 123945
Value w3920(const Call& c) { (void)c;   const double x_34381 = num(c.fn->held_()[0]); const double w_34397 = num(c.fn->held_()[1]); Box* y_34391 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_34398 = num(c.fn->held_()[3]);  Value u_34400 = c[0]; 
return listed({listed({Value((x_34381 + (num(u_34400) * w_34397))), y_34391->v}), listed({Value((x_34381 + (num(u_34400) * w_34397))), add(y_34391->v, Value(h4_34398))})});
}
// lampfall 125895
Value f4001(Value K2_35087) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66139 = get(K2_35087, NM(646), SITE(40595)); element(t66139, get(K2_35087, NM(647), SITE(40596))); }), NM(1244), SITE(40597))) && !truthy(get(({ Value t66140 = get(K2_35087, NM(646), SITE(40598)); element(t66140, get(K2_35087, NM(649), SITE(40599))); }), NM(1244), SITE(40600))))) {
return undefined;
}
Value n3_35088 = ({ const Value t66141[] = {K2_35087}; call(G.eve3_3904, undefined, t66141, uint32_t(1)); });
if (less(n3_35088, Value(0.04), 0)) {
return undefined;
}
const Value t66142 = K2_35087; needObject(t66142); Value c2_35089 = get(t66142, NM(186), SITE(40601)); Value f3_35090 = get(t66142, NM(116), SITE(40602)); Value dz_35091 = get(t66142, NM(587), SITE(40603)); Value PX_35092 = get(t66142, NM(592), SITE(40604)); Value PY_35093 = get(t66142, NM(593), SITE(40605)); Value world_35094 = get(t66142, NM(500), SITE(40606)); Value sm_35095 = ({ const Value t66143[] = {get(K2_35087, NM(645), SITE(40607)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t66143, uint32_t(3)); });
(void)({ const Value t66144 = c2_35089; invoke(t66144, NM(35), SITE(40608), nullptr, uint32_t(0)); });
(void)({ const Value t66145 = TX(742); set(c2_35089, NM(517), t66145, SITE(40609)); t66145; });
for (Walk t66146(({ double t66147 = (num(get(K2_35087, NM(498), SITE(40610))) - 30.0); f930(world_35094, Value(t66147), add(get(K2_35087, NM(499), SITE(40611)), Value(30.0)), undefined); })); t66146.next();) { Value e_35096 = t66146.now();
{
Value q2_35097 = ({ const Value t66148 = world_35094; ({ const Value t66149[] = {get(e_35096, NM(103), SITE(40612))}; invoke(t66148, NM(497), SITE(40613), t66149, uint32_t(1)); }); }); Value edge7_35098 = (less(get(e_35096, NM(271), SITE(40614)), Value(0.0), 0) ? ({ const Value t66150[] = {q2_35097}; call(G.farOf_299, undefined, t66150, uint32_t(1)); }) : ({ const Value t66151[] = {q2_35097}; call(G.nearOf_298, undefined, t66151, uint32_t(1)); })); Value z_35099 = add(edge7_35098, Value(({ Value t66153 = get(e_35096, NM(271), SITE(40615)); (num(t66153) * (({ Value t66152 = get(G.MAST_1801, NM(270), SITE(40616)); (num(t66152) - num(get(G.MAST_1801, NM(442), SITE(40617)))); }) + 1.4)); }))); double m3_35100 = (num(f3_35090) / num(add(z_35099, dz_35091))); Value H7_35101 = ({ const Value t66154 = world_35094; ({ const Value t66155[] = {get(e_35096, NM(103), SITE(40618))}; invoke(t66154, NM(42), SITE(40619), t66155, uint32_t(1)); }); }); Value x_35102 = ({ const Value t66156[] = {get(e_35096, NM(103), SITE(40620)), z_35099}; call(PX_35092, undefined, t66156, uint32_t(2)); }); Value y_35103 = ({ const Value t66157[] = {H7_35101, z_35099}; call(PY_35093, undefined, t66157, uint32_t(2)); }); double R6_35104 = (10.0 * m3_35100); Value col_35105 = (truthy(get(e_35096, NM(613), SITE(40621))) ? G.PALE2_1805 : G.SODIUM_1804);
(void)({ const Value t66158 = c2_35089; invoke(t66158, NM(35), SITE(40622), nullptr, uint32_t(0)); });
(void)({ const Value t66159 = c2_35089; invoke(t66159, NM(119), SITE(40623), nullptr, uint32_t(0)); });
double a2_35107 = (std::floor(((num(get(e_35096, NM(103), SITE(40624))) - 20.0) / 10.0)) * 10.0);
{ double X_35113 = a2_35107;
for (; (X_35113 <= (a2_35107 + 50.0)); (void)(X_35113 = (X_35113 + 10.0))) {
(void)({ const Value t66161 = c2_35089; ({ const Value t66162[] = {({ const Value t66163[] = {Value(X_35113), ({ const Value t66164[] = {q2_35097}; call(G.farOf_299, undefined, t66164, uint32_t(1)); })}; call(PX_35092, undefined, t66163, uint32_t(2)); }), ({ const Value t66165[] = {({ const Value t66166 = world_35094; ({ const Value t66167[] = {Value(X_35113)}; invoke(t66166, NM(42), SITE(40625), t66167, uint32_t(1)); }); }), ({ const Value t66168[] = {q2_35097}; call(G.farOf_299, undefined, t66168, uint32_t(1)); })}; call(PY_35093, undefined, t66165, uint32_t(2)); })}; invoke(t66161, NM(276), SITE(40626), t66162, uint32_t(2)); }); });
} }
{ double X_35114 = (a2_35107 + 50.0);
for (; (X_35114 >= a2_35107); (void)(X_35114 = (X_35114 - 10.0))) {
(void)({ const Value t66170 = c2_35089; ({ const Value t66171[] = {({ const Value t66172[] = {Value(X_35114), ({ const Value t66173[] = {q2_35097}; call(G.nearOf_298, undefined, t66173, uint32_t(1)); })}; call(PX_35092, undefined, t66172, uint32_t(2)); }), ({ const Value t66174[] = {({ const Value t66175 = world_35094; ({ const Value t66176[] = {Value(X_35114)}; invoke(t66175, NM(42), SITE(40627), t66176, uint32_t(1)); }); }), ({ const Value t66177[] = {q2_35097}; call(G.nearOf_298, undefined, t66177, uint32_t(1)); })}; call(PY_35093, undefined, t66174, uint32_t(2)); })}; invoke(t66170, NM(276), SITE(40628), t66171, uint32_t(2)); }); });
} }
(void)({ const Value t66178 = c2_35089; invoke(t66178, NM(277), SITE(40629), nullptr, uint32_t(0)); });
(void)({ const Value t66179 = c2_35089; invoke(t66179, NM(121), SITE(40630), nullptr, uint32_t(0)); });
(void)({ double t66180 = (1.0 + (0.25 * num(sm_35095))); f4002(x_35102, y_35103, t66180, 0.42, (less(get(e_35096, NM(271), SITE(40631)), Value(0.0), 0) ? 0.34 : 0.2), c2_35089, K2_35087, R6_35104, col_35105, n3_35088); });
(void)({ const Value t66181 = c2_35089; invoke(t66181, NM(40), SITE(40632), nullptr, uint32_t(0)); });
if (less(get(e_35096, NM(271), SITE(40633)), Value(0.0), 0)) {
{
Value zw_35115 = add(edge7_35098, get(G.WALL_1802, NM(442), SITE(40634))); double mw_35116 = (num(f3_35090) / num(add(zw_35115, dz_35091))); Value up6_35117 = (truthy(({ const Value t66182[] = {world_35094, get(e_35096, NM(103), SITE(40637))}; call(G.noiseAt_1811, undefined, t66182, uint32_t(2)); })) ? get(G.WALL_1802, NM(1415), SITE(40635)) : get(G.WALL_1802, NM(227), SITE(40636)));
(void)({ const Value t66183 = c2_35089; invoke(t66183, NM(35), SITE(40638), nullptr, uint32_t(0)); });
(void)({ const Value t66184 = c2_35089; invoke(t66184, NM(119), SITE(40639), nullptr, uint32_t(0)); });
(void)({ const Value t66185 = c2_35089; ({ const Value t66186[] = {Value((num(({ const Value t66187[] = {get(e_35096, NM(103), SITE(40640)), zw_35115}; call(PX_35092, undefined, t66187, uint32_t(2)); })) - (12.0 * mw_35116))), ({ const Value t66188[] = {add(H7_35101, up6_35117), zw_35115}; call(PY_35093, undefined, t66188, uint32_t(2)); }), Value((24.0 * mw_35116)), Value((num(up6_35117) * mw_35116))}; invoke(t66185, NM(120), SITE(40641), t66186, uint32_t(4)); }); });
(void)({ const Value t66189 = c2_35089; invoke(t66189, NM(121), SITE(40642), nullptr, uint32_t(0)); });
(void)({ Value t66192 = ({ const Value t66190[] = {get(e_35096, NM(103), SITE(40643)), zw_35115}; call(PX_35092, undefined, t66190, uint32_t(2)); }); Value t66193 = ({ const Value t66191[] = {add(add(H7_35101, up6_35117), Value(1.0)), zw_35115}; call(PY_35093, undefined, t66191, uint32_t(2)); }); f4002(t66192, t66193, (0.9 + (0.2 * num(sm_35095))), 0.5, 0.5, c2_35089, K2_35087, R6_35104, col_35105, n3_35088); });
(void)({ const Value t66194 = c2_35089; invoke(t66194, NM(40), SITE(40644), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t66195 = c2_35089; invoke(t66195, NM(40), SITE(40645), nullptr, uint32_t(0)); });
return undefined;
}
// sum5 129000
Value f4026(Value q2_35342) { 
return ({ Value t66688 = ({ Value t66687 = element(q2_35342, 0.0); add(t66687, element(q2_35342, 1.0)); }); add(t66688, element(q2_35342, 2.0)); });
}
// function 129111
Value w4040(const Call& c) { (void)c;     Value q2_35425 = c[0]; 
return ({ const Value t66818 = ({ const Value t66817 = ({ const Value t66816 = get(q2_35425, NM(1670), SITE(40958)); truthy(t66816) ? t66816 : get(q2_35425, NM(1669), SITE(40959)); }); truthy(t66817) ? t66817 : get(q2_35425, NM(1408), SITE(40960)); }); truthy(t66818) ? t66818 : Value(0.0); });
}
// e 129371
Value f4078(double k_35744, Value side8_35740) { 
return Value(function(w4079, "", 1, {side8_35740, Value(k_35744)}, 2));
}
// pt 129498
Value f4102(Value X_35907, Value o_35908, Value y_35909, Value C7_35904, Value sc_35895, Value out10_35897) { Globals& G = *now_; 
Value p_35910 = ({ const Value t67443 = C7_35904; ({ const Value t67444[] = {X_35907}; invoke(t67443, NM(75), SITE(41351), t67444, uint32_t(1)); }); });
if (!truthy(p_35910)) {
(void)({ const Value t67445 = C7_35904; ({ const Value t67446[] = {X_35907, (p_35910 = ({ const Value t67447 = sc_35895; ({ const Value t67448[] = {X_35907, out10_35897}; invoke(t67447, NM(178), SITE(41352), t67448, uint32_t(2)); }); }))}; invoke(t67445, NM(76), SITE(41353), t67446, uint32_t(2)); }); });
}
Value v_35911 = ({ const Value t67449[] = {p_35910, o_35908}; call(G.lay3_4147, undefined, t67449, uint32_t(2)); });
return listed({({ Value t67450 = get(p_35910, NM(7), SITE(41354)); add(t67450, element(v_35911, 0.0)); }), Value((num(y_35909) - num(get(out10_35897, NM(8), SITE(41355))))), ({ Value t67451 = get(p_35910, NM(493), SITE(41356)); add(t67451, element(v_35911, 1.0)); })});
}
// r4 130101
Value f4211(Value e_36585, Value sd_36511, Box* i_36529, Box* j_36525, Value side8_36527) { Globals& G = *now_; 
return ({ const Value t68683[] = {sd_36511, add(Value(1650.0), e_36585), ({ double t68684 = (num(i_36529->v) * 128.0); add(Value(t68684), j_36525->v); }), side8_36527}; call(G.hash_268, undefined, t68683, uint32_t(4)); });
}
Value w4211(const Call& c) { (void)c; const Value sd_36511 = c.fn->held_()[0]; Box* i_36529 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36525 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36527 = c.fn->held_()[3]; return Value(f4211(c[0], sd_36511, i_36529, j_36525, side8_36527)); }
// function 130142
Value w4214(const Call& c) { (void)c;   const Value r4_36530 = c.fn->held_()[0]; Box* m3_36595 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36511 = c.fn->held_()[2]; Box* i_36529 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36525 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36527 = c.fn->held_()[5];  Value e_36600 = c[0]; 
return f4211(add(e_36600, Value((60.0 * num(m3_36595->v)))), sd_36511, i_36529, j_36525, side8_36527);
}
// function 130180
Value w4224(const Call& c) { (void)c;   const Value m3_36661 = c.fn->held_()[0]; const Value z_36662 = c.fn->held_()[1];  Value q2_36664 = c[0]; 
return listed({Value((num(m3_36661) - num(get(q2_36664, NM(103), SITE(42449))))), Value(({ Value t68808 = get(q2_36664, NM(493), SITE(42450)); (num(t68808) - num(element(z_36662, 1.0))); })), Value(1.0)});
}
// function 131395
Value w4356(const Call& c) { (void)c;   const Value ro_37661 = c.fn->held_()[0];  Value p2_37684 = c[0]; 
return add(f4353(p2_37684), Value(0.4));
}
// wall6 132016
Value f4388(Value p_37948, Value e_37949) { 
return (less(e_37949, Value(0.0), 0) ? Value(((-num(get(p_37948, NM(1784), SITE(43911)))) - 1.0)) : add(get(p_37948, NM(1785), SITE(43912)), Value(1.0)));
}
// Y 132264
double f4420(Value v_38218, double h4_38188, double high4_38189, double k_38194) { 
return ((h4_38188 + (high4_38189 * 0.2)) + (num(v_38218) * k_38194));
}
// rag 134599
double f4462(Value k_38549, double j_38550, bool whole3_38540, Value h4_38538, double w_38536) { 
return (whole3_38540 ? 0.0 : ((0.34 * (num(({ const Value t71851[] = {Value((92.0 + j_38550)), k_38549}; call(h4_38538, undefined, t71851, uint32_t(2)); })) - 0.5)) * Jmin(1.0, (w_38536 / 1.4))));
}
// deep4 134665
double f4472(Value n3_38615, Value j_38611) { Globals& G = *now_; 
Value q3_38616 = ({ const Value t71924[] = {n3_38615, add(Value(653.0), j_38611)}; call(G.hash_268, undefined, t71924, uint32_t(2)); }); Value big4_38617 = ({ const Value t71925[] = {Value(std::floor((num(n3_38615) / 5.0))), add(Value(655.0), j_38611)}; call(G.hash_268, undefined, t71925, uint32_t(2)); });
return ({ double t71927 = (0.08 + (0.34 * num(q3_38616))); (t71927 + (less(big4_38617, Value(0.34), 0) ? (0.75 * num(({ const Value t71926[] = {n3_38615, add(Value(657.0), j_38611)}; call(G.hash_268, undefined, t71926, uint32_t(2)); }))) : 0.0)); });
}
// tint4 134851
Value f4497(Value f3_38766, Value t_38767) { Globals& G = *now_; if (missing(t_38767)) t_38767 = Value(1.0); 
return ({ Arr* t72146 = array(2); spread(t72146, ({ const Value t72147 = f3_38766; ({ const Value t72148[] = {Value(function(w4498, "", 1, {t_38767}, 2))}; invoke(t72147, NM(16), SITE(44265), t72148, uint32_t(1)); }); })); t72146->push(Value(250.0)); const Value t72146r = call(G.four2_4411, undefined, t72146->a, uint32_t(t72146->n)); keep(t72146); t72146r; });
}
// frost 135411
Value f4558(Value q2_39357, Value sc_39326) { 
return ({ const Value t73055 = sc_39326; ({ const Value t73056[] = {q2_39357}; invoke(t73055, NM(584), SITE(44669), t73056, uint32_t(1)); }); });
}
// settle 138221
Value f4726(Value sc_40261, Value i_40262, Value out10_40263, Value p_40264, Value what_40265, Value swim2_40266) { Globals& G = *now_; 
Value f3_40267 = get(i_40262, NM(655), SITE(46303)); Value c2_40268 = get(i_40262, NM(1820), SITE(46304)); Value sg_40269 = get(i_40262, NM(271), SITE(46305)); Value q2_40270 = get(i_40262, NM(806), SITE(46306)); Value H7_40271 = ({ const Value t74717[] = {what_40265}; call(G.hintOf_4538, undefined, t74717, uint32_t(1)); }); Value edge7_40272 = (less(sg_40269, Value(0.0), 0) ? get(p_40264, NM(1784), SITE(46307)) : get(p_40264, NM(1785), SITE(46308)));
(void)f4722(f3_40267);
double wide4_40273 = ({ double t74718 = (-num(get(f3_40267, NM(321), SITE(46309)))); Jmax(t74718, num(get(f3_40267, NM(322), SITE(46310)))); }); Value z0_40274 = (less(sg_40269, Value(0.0), 0) ? add(Value(30.0), get(p_40264, NM(1784), SITE(46311))) : Value(35.6));
Value off3_40275 = Value(Jmax(2.5, (num(get(q2_40270, NM(493), SITE(46312))) - num(z0_40274))));
double room9_40276 = Jmax(4.0, (num(off3_40275) - 3.0));
Box* phi_40277 = box(({ const Value t74719 = get(H7_40271, NM(639), SITE(46313)); !t74719.none() ? t74719 : Value(0.62); }));
if (((wide4_40273 * std::sin(num(phi_40277->v))) > room9_40276)) {
(void)(phi_40277->v = Value(std::asin(num(({ const Value t74720[] = {Value((room9_40276 / wide4_40273))}; call(G.clamp4_264, undefined, t74720, uint32_t(1)); })))));
}
if (less(sg_40269, Value(0.0), 0)) {
for (Walk t74721(({ const Value t74726 = ({ Value t74723; t74723 = ({ const Value t74724 = get(sc_40261, NM(342), SITE(46314)); if (t74724.none()) goto L74722; ({ const Value t74725[] = {Value((num(get(i_40262, NM(477), SITE(46315))) - 60.0)), add(get(i_40262, NM(477), SITE(46316)), Value(60.0))}; invoke(t74724, NM(450), SITE(46317), t74725, uint32_t(2)); }); }); L74722: t74723; }); truthy(t74726) ? t74726 : Value(array()); })); t74721.next();) { Value l_40301 = t74721.now();
{
bool back6_40302 = ({ Value t74727 = get(l_40301, NM(493), SITE(46318)); less(t74727, get(q2_40270, NM(493), SITE(46319)), 1); }); double gap3_40303 = (({ double t74729 = std::fabs(({ Value t74728 = get(l_40301, NM(493), SITE(46320)); (num(t74728) - num(get(q2_40270, NM(493), SITE(46321)))); })); (t74729 - num(get(l_40301, NM(62), SITE(46322)))); }) - 2.0);
while ((less(phi_40277->v, Value(0.05), 1) && less(({ const Value t74730 = global(NM(14), SITE(46323)); ({ Arr* t74731 = array(1); spread(t74731, ({ const Value t74732 = get(f3_40267, NM(117), SITE(46324)); ({ const Value t74733[] = {Value(function(w4727, "", 1, {Value(reinterpret_cast<uint64_t>(phi_40277), 0), Value(back6_40302)}, 2))}; invoke(t74732, NM(16), SITE(46325), t74733, uint32_t(1)); }); })); const Value t74731r = invoke(t74730, NM(130), SITE(46326), t74731->a, uint32_t(t74731->n)); keep(t74731); t74731r; }); }), Value(gap3_40303), 1))) {
(void)(phi_40277->v = Value((num(phi_40277->v) * 0.7)));
}
if ((back6_40302 && less(phi_40277->v, Value(0.05), 2))) {
{
Value o_40305 = add(({ double t74734 = (num(get(l_40301, NM(493), SITE(46327))) - num(z0_40274)); add(Value(t74734), get(l_40301, NM(62), SITE(46328))); }), Value(3.0)); Value h4_40306 = ({ const Value t74735 = sc_40261; ({ const Value t74736[] = {get(i_40262, NM(477), SITE(46329)), add(({ Value t74737 = get(l_40301, NM(493), SITE(46330)); add(t74737, get(l_40301, NM(62), SITE(46331))); }), Value(14.0))}; invoke(t74735, NM(12), SITE(46332), t74736, uint32_t(2)); }); });
if (equal(({ const Value t74738 = sc_40261; ({ const Value t74739[] = {get(i_40262, NM(477), SITE(46333)), add(({ Value t74740 = get(l_40301, NM(493), SITE(46334)); add(t74740, get(l_40301, NM(62), SITE(46335))); }), Value(14.0)), h4_40306}; invoke(t74738, NM(1592), SITE(46336), t74739, uint32_t(3)); }); }), null)) {
(void)(off3_40275 = o_40305);
} else {
{
Value k_40307 = ({ const Value t74741[] = {Value((gap3_40303 / num(({ const Value t74742 = global(NM(14), SITE(46337)); ({ Arr* t74743 = array(1); spread(t74743, ({ const Value t74744 = get(f3_40267, NM(117), SITE(46338)); ({ const Value t74745[] = {Value(function(w4728, "", 1, {}, 2))}; invoke(t74744, NM(16), SITE(46339), t74745, uint32_t(1)); }); })); const Value t74743r = invoke(t74742, NM(130), SITE(46340), t74743->a, uint32_t(t74743->n)); keep(t74743); t74743r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp4_264, undefined, t74741, uint32_t(3)); });
if (!truthy(get(f3_40267, NM(999), SITE(46341)))) {
for (Walk t74746(get(f3_40267, NM(117), SITE(46342))); t74746.next();) { Value s2_40309 = t74746.now();
{
(void)({ const Value t74747 = s2_40309; const Value t74749 = get(t74747, NM(129), SITE(46343)); const double t74750 = (num(t74749) * num(k_40307)); set(t74747, NM(129), Value(t74750), SITE(46344)); t74750; });
(void)({ const Value t74751 = s2_40309; const Value t74753 = get(t74751, NM(1074), SITE(46345)); const double t74754 = (num(t74753) * num(k_40307)); set(t74751, NM(1074), Value(t74754), SITE(46346)); t74754; });
}
}
}
(void)({ const bool t74755 = true; set(f3_40267, NM(999), Value(t74755), SITE(46347)); t74755; });
}
}
}
}
}
}
}
double cs2_40278 = std::cos(num(phi_40277->v)); double sn_40279 = std::sin(num(phi_40277->v));
double near15_40282 = (-1000000000.0);
for (Walk t74756(get(f3_40267, NM(117), SITE(46348))); t74756.next();) { Value s2_40314 = t74756.now();
for (Walk t74757(listed({get(s2_40314, NM(321), SITE(46349)), get(s2_40314, NM(322), SITE(46350))})); t74757.next();) { Value x_40315 = t74757.now();
for (Walk t74758(listed({get(s2_40314, NM(129), SITE(46351)), ({ Value t74759 = get(s2_40314, NM(129), SITE(46352)); add(t74759, get(s2_40314, NM(1074), SITE(46353))); })})); t74758.next();) { Value b_40316 = t74758.now();
(void)(near15_40282 = ({ double t74761 = near15_40282; Jmax(t74761, ({ double t74760 = (-num(sg_40269)); (t74760 * f4730(x_40315, b_40316, sn_40279, sg_40269, cs2_40278)); })); }));
}
}
}
for (Walk t74762(get(f3_40267, NM(1530), SITE(46354))); t74762.next();) { Value l_40317 = t74762.now();
for (Walk t74763(listed({element(l_40317, 0.0), element(l_40317, 2.0)})); t74763.next();) { Value x_40318 = t74763.now();
(void)(near15_40282 = ({ double t74765 = near15_40282; Jmax(t74765, ({ double t74764 = (-num(sg_40269)); (t74764 * f4730(x_40318, element(l_40317, 4.0), sn_40279, sg_40269, cs2_40278)); })); }));
}
}
double free4_40283 = 2.8;
{ double x_40319 = (-24.0);
for (; (x_40319 <= 24.0); (void)(x_40319 = (x_40319 + 8.0))) {
(void)(free4_40283 = ({ double t74778 = free4_40283; double t74779 = (truthy(({ Value t74768; t74768 = ({ const Value t74769 = get(sc_40261, NM(271), SITE(46355)); if (t74769.none()) goto L74767; ({ const Value t74770[] = {({ Value t74771 = get(i_40262, NM(477), SITE(46356)); add(t74771, Value(x_40319)); }), sg_40269}; invoke(t74769, NM(763), SITE(46357), t74770, uint32_t(2)); }); }); L74767: t74768; })) ? 4.2 : 0.0); Jmax(Jmax(t74778, t74779), num(add(({ const Value t74777 = ({ Value t74773; t74773 = ({ const Value t74774 = get(sc_40261, NM(271), SITE(46358)); if (t74774.none()) goto L74772; ({ const Value t74775[] = {({ Value t74776 = get(i_40262, NM(477), SITE(46359)); add(t74776, Value(x_40319)); }), sg_40269}; invoke(t74774, NM(1500), SITE(46360), t74775, uint32_t(2)); }); }); L74772: t74773; }); truthy(t74777) ? t74777 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_40284 = (num(sg_40269) * num(add(edge7_40272, Value(({ Value t74781 = off3_40275; Jmax(num(t74781), ({ double t74780 = near15_40282; (t74780 + free4_40283); })); }))))); Value l0_40285 = ({ const Value t74782[] = {p_40264, Value(lat2_40284)}; call(G.lay3_4147, undefined, t74782, uint32_t(2)); }); Value X_40286 = ({ Value t74783 = get(p_40264, NM(7), SITE(46361)); add(t74783, element(l0_40285, 0.0)); }); Value Z7_40287 = ({ Value t74784 = get(p_40264, NM(493), SITE(46362)); add(t74784, element(l0_40285, 1.0)); }); Value fx2_40288 = get(p_40264, NM(126), SITE(46363)); double fz_40289 = (-num(get(p_40264, NM(186), SITE(46364)))); Value rx_40290 = get(p_40264, NM(186), SITE(46365)); Value rz_40291 = get(p_40264, NM(126), SITE(46366));
Value ex_40292 = listed({Value(({ double t74785 = ((less(sg_40269, Value(0.0), 0) ? cs2_40278 : (-cs2_40278)) * num(fx2_40288)); (t74785 + (sn_40279 * num(rx_40290))); })), Value(({ double t74786 = ((less(sg_40269, Value(0.0), 0) ? cs2_40278 : (-cs2_40278)) * fz_40289); (t74786 + (sn_40279 * num(rz_40291))); }))}); Value eb_40293 = listed({Value(({ double t74787 = ((less(sg_40269, Value(0.0), 0) ? (-cs2_40278) : cs2_40278) * num(rx_40290)); (t74787 + (sn_40279 * num(fx2_40288))); })), Value((((less(sg_40269, Value(0.0), 0) ? (-cs2_40278) : cs2_40278) * num(rz_40291)) + (sn_40279 * fz_40289)))});
Value lots_40295 = construct(global(NM(679), SITE(46367)), nullptr, uint32_t(0));
for (Walk t74788(get(f3_40267, NM(117), SITE(46368))); t74788.next();) { Value s2_40322 = t74788.now();
if (!truthy(get(s2_40322, NM(176), SITE(46369)))) {
{
Value e_40323 = ({ const Value t74789 = lots_40295; ({ const Value t74790[] = {get(s2_40322, NM(1310), SITE(46370))}; invoke(t74789, NM(75), SITE(46371), t74790, uint32_t(1)); }); });
if (!truthy(e_40323)) {
(void)({ const Value t74791 = lots_40295; ({ const Value t74792[] = {get(s2_40322, NM(1310), SITE(46372)), (e_40323 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t74791, NM(76), SITE(46373), t74792, uint32_t(2)); }); });
}
for (Walk t74793(listed({Value(0.0), Value(0.5), Value(1.0)})); t74793.next();) { Value u_40324 = t74793.now();
for (Walk t74794(listed({Value(0.0), Value(0.5), Value(1.0)})); t74794.next();) { Value v_40325 = t74794.now();
{
Value h4_40326 = ({ Value t74797 = ({ const Value t74795[] = {get(s2_40322, NM(321), SITE(46374)), get(s2_40322, NM(322), SITE(46375)), u_40324}; call(G.mix3_265, undefined, t74795, uint32_t(3)); }); f4731(t74797, ({ Value t74796 = get(s2_40322, NM(129), SITE(46376)); add(t74796, Value((num(get(s2_40322, NM(1074), SITE(46377))) * num(v_40325)))); }), swim2_40266, sc_40261, out10_40263, X_40286, ex_40292, eb_40293, Z7_40287, i_40262, sg_40269, cs2_40278, sn_40279); });
(void)({ Value t74799 = e_40323; ({ const double t74798 = Jmin(num(element(e_40323, 0.0)), num(h4_40326)); put(t74799, Value(0.0), Value(t74798)); t74798; }); });
(void)({ Value t74801 = e_40323; ({ const double t74800 = Jmax(num(element(e_40323, 1.0)), num(h4_40326)); put(t74801, Value(1.0), Value(t74800)); t74800; }); });
}
}
}
}
}
}
for (Walk t74802(({ const Value t74803 = lots_40295; invoke(t74803, NM(1411), SITE(46378), nullptr, uint32_t(0)); })); t74802.next();) { Value e_40327 = t74802.now();
{
(void)({ const double t74806 = ({ Value t74805 = element(e_40327, 1.0); (num(t74805) - Jmin(0.6, (({ Value t74804 = element(e_40327, 1.0); (num(t74804) - num(element(e_40327, 0.0))); }) * 0.3))); }); put(e_40327, Value(2.0), Value(t74806)); t74806; });
}
}

Value sa_40298 = f4733(4.0, 0.0, swim2_40266, sc_40261, out10_40263, X_40286, ex_40292, eb_40293, Z7_40287, i_40262, sg_40269, cs2_40278, sn_40279); Value sb_40299 = f4733(0.0, 4.0, swim2_40266, sc_40261, out10_40263, X_40286, ex_40292, eb_40293, Z7_40287, i_40262, sg_40269, cs2_40278, sn_40279); Value lean6_40300 = listed({Value(({ double t74807 = (num(element(ex_40292, 0.0)) * num(sa_40298)); (t74807 + (num(element(eb_40293, 0.0)) * num(sb_40299))); })), Value(({ double t74808 = (num(element(ex_40292, 1.0)) * num(sa_40298)); (t74808 + (num(element(eb_40293, 1.0)) * num(sb_40299))); }))});
return made(SHAPE(707), {Value(std::fabs(lat2_40284)), Value(near15_40282), phi_40277->v, Value(lat2_40284), ex_40292, eb_40293, lean6_40300, listed({rx_40290, rz_40291}), Value(function(w4734, "body", 1, {lots_40295, out10_40263, ex_40292, eb_40293, H7_40271, swim2_40266, sc_40261, X_40286, Z7_40287, i_40262, sg_40269, Value(cs2_40278), Value(sn_40279)}, 2)), Value(function(w4736, "sheet", 3, {f3_40267, lots_40295, out10_40263, X_40286, ex_40292, eb_40293, Z7_40287, swim2_40266, sc_40261, i_40262, sg_40269, Value(cs2_40278), Value(sn_40279)}, 2))});
}
// at19 138269
Value f4732(Value x_40328, Value b_40329, Value X_40286, Value ex_40292, Value eb_40293, Value Z7_40287) { 
return listed({({ Value t74822 = add(X_40286, Value((num(element(ex_40292, 0.0)) * num(x_40328)))); add(t74822, Value((num(element(eb_40293, 0.0)) * num(b_40329)))); }), ({ Value t74823 = add(Z7_40287, Value((num(element(ex_40292, 1.0)) * num(x_40328)))); add(t74823, Value((num(element(eb_40293, 1.0)) * num(b_40329)))); })});
}
// body 138271
Value w4734(const Call& c) { (void)c;   const Value lots_40295 = c.fn->held_()[0]; const Value out10_40263 = c.fn->held_()[1]; const Value ex_40292 = c.fn->held_()[2]; const Value eb_40293 = c.fn->held_()[3]; const Value H7_40271 = c.fn->held_()[4]; const Value swim2_40266 = c.fn->held_()[5]; const Value sc_40261 = c.fn->held_()[6]; const Value X_40286 = c.fn->held_()[7]; const Value Z7_40287 = c.fn->held_()[8]; const Value i_40262 = c.fn->held_()[9]; const Value sg_40269 = c.fn->held_()[10]; const double cs2_40278 = num(c.fn->held_()[11]); const double sn_40279 = num(c.fn->held_()[12]);  Value s2_40332 = c[0]; 
Value e_40333 = ({ const Value t74828 = ({ const Value t74826 = lots_40295; ({ const Value t74827[] = {get(s2_40332, NM(1310), SITE(46388))}; invoke(t74826, NM(75), SITE(46389), t74827, uint32_t(1)); }); }); truthy(t74828) ? t74828 : listed({Value(0.0), Value(0.0), f4731(Value(0.0), Value(0.0), swim2_40266, sc_40261, out10_40263, X_40286, ex_40292, eb_40293, Z7_40287, i_40262, sg_40269, cs2_40278, sn_40279)}); }); double y02_40334 = ({ Value t74829 = element(e_40333, 2.0); (num(t74829) - num(get(out10_40263, NM(8), SITE(46390)))); });
return made(SHAPE(708), {Value(function(w4735, "at", 3, {Value(y02_40334), X_40286, ex_40292, eb_40293, Z7_40287}, 2)), ex_40292, eb_40293, get(H7_40271, NM(619), SITE(46391)), Value((truthy(({ const bool t74834 = !equal(swim2_40266, ({ 0.0; undefined; })); t74834 ? Value(t74834) : get(H7_40271, NM(756), SITE(46396)); })) ? 0.0 : (truthy(({ const Value t74833 = ({ const Value t74832 = get(s2_40332, NM(176), SITE(46393)); truthy(t74832) ? t74832 : Value(equal(get(s2_40332, NM(1869), SITE(46394)), TX(2611))); }); truthy(t74833) ? t74833 : Value(equal(get(s2_40332, NM(1869), SITE(46395)), TX(2299))); })) ? 0.0 : ({ double t74831 = (({ Value t74830 = element(e_40333, 2.0); (num(t74830) - num(element(e_40333, 0.0))); }) + 0.35); (t74831 + Jmax(0.0, num(get(s2_40332, NM(368), SITE(46392))))); }))))});
}
// turn4 139121
Value f4792(Value K2_40710, Value i0_40711, Value X_40712, Value d_40713, double a2_40714) { 
double u_40715 = std::cos(a2_40714); double v_40716 = std::sin(a2_40714);
{ Value i_40717 = i0_40711;
for (; ({ Value t75475 = i_40717; less(t75475, lengthOf(get(K2_40710, NM(116), SITE(46931)), SITE(46932)), 0); }); (i_40717 = Value((num(i_40717) + 1.0)))) {
{
Value f3_40718 = ({ Value t75476 = get(K2_40710, NM(116), SITE(46933)); element(t75476, i_40717); });
(void)({ const Value t75479 = ({ const Value t75477 = get(f3_40718, NM(124), SITE(46934)); ({ const Value t75478[] = {Value(function(w4793, "", 1, {X_40712, Value(u_40715), d_40713, Value(v_40716)}, 2))}; invoke(t75477, NM(16), SITE(46935), t75478, uint32_t(1)); }); }); set(f3_40718, NM(124), t75479, SITE(46936)); t75479; });
(void)({ const double t75483 = ({ Value t75480 = element(element(get(f3_40718, NM(124), SITE(46937)), 0.0), 2.0); Value t75481 = element(element(get(f3_40718, NM(124), SITE(46938)), 1.0), 2.0); Value t75482 = element(element(get(f3_40718, NM(124), SITE(46939)), 2.0), 2.0); Jmin(Jmin(Jmin(num(t75480), num(t75481)), num(t75482)), num(element(element(get(f3_40718, NM(124), SITE(46940)), 3.0), 2.0))); }); set(f3_40718, NM(550), Value(t75483), SITE(46941)); t75483; });
}
} }
return undefined;
}
// g 139398
Value f4810(Value pts3_40816, Value col_40817, Value tone3_40810, Value c2_40805, Value x_40806, double e_40814, Value y_40807, Value m3_40808) { 
(void)({ const Value t75780 = ({ const Value t75779[] = {col_40817}; call(tone3_40810, undefined, t75779, uint32_t(1)); }); set(c2_40805, NM(27), t75780, SITE(47171)); t75780; });
(void)({ const Value t75781 = c2_40805; invoke(t75781, NM(119), SITE(47172), nullptr, uint32_t(0)); });
(void)({ const Value t75782 = pts3_40816; ({ const Value t75783[] = {Value(function(w4811, "", 2, {c2_40805, x_40806, Value(e_40814), y_40807, m3_40808}, 2))}; invoke(t75782, NM(21), SITE(47173), t75783, uint32_t(1)); }); });
(void)({ const Value t75784 = c2_40805; invoke(t75784, NM(277), SITE(47174), nullptr, uint32_t(0)); });
(void)({ const Value t75785 = c2_40805; invoke(t75785, NM(204), SITE(47175), nullptr, uint32_t(0)); });
return undefined;
}
// function 144003
Value w5041(const Call& c) { (void)c;   const Value q2_42310 = c.fn->held_()[0];  Value x_42313 = c[0]; 
return Value((Jround((num(x_42313) - num(element(get(q2_42310, NM(7), SITE(48423)), 0.0)))) * 4.0));
}
// function 144126
Value w5076(const Call& c) { (void)c;     Value v_42436 = c[0]; 
return ({ const Value t78186 = v_42436; ({ const Value t78187[] = {Value(1.0)}; invoke(t78186, NM(437), SITE(48591), t78187, uint32_t(1)); }); });
}
// Y 144200
double f5084(Value v_42524, double y_42516, double th2_42461, double kE_42462) { 
return (((y_42516 + th2_42461) - 2.0) - (num(v_42524) * kE_42462));
}
// function 144318
Value w5097(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_42478 = c.fn->held_()[0]; const Value wideOf4_42490 = c.fn->held_()[1]; const Value form2_42487 = c.fn->held_()[2]; const Value E2_42441 = c.fn->held_()[3];  Value x_42569 = c[0]; Value y_42570 = c[1]; 
Value v_42571 = ({ const Value t79207[] = {y_42570, Value(0.0), Value((num(Lh_42478) - 1.0))}; call(G.clamp4_264, undefined, t79207, uint32_t(3)); }); Value W9_42572 = ({ const Value t79208[] = {element(wideOf4_42490, std::floor(num(v_42571))), element(wideOf4_42490, (std::floor(num(v_42571)) + 1.0)), Value(Jmod(num(v_42571), 1.0))}; call(G.mix3_265, undefined, t79208, uint32_t(3)); }); double a2_42573 = std::fabs(num(x_42569)); double q2_42574 = Jmin(1.0, (a2_42573 / num(W9_42572)));
double h5_42575 = 0.0;
for (Walk t79209(form2_42487); t79209.next();) { Value e_42576 = t79209.now();
{
Value t_42577 = ({ const Value t79210[] = {Value(({ double t79212 = (num(y_42570) - num(get(e_42576, NM(368), SITE(49189)))); (t79212 / ({ Value t79211 = get(e_42576, NM(369), SITE(49190)); (num(t79211) - num(get(e_42576, NM(368), SITE(49191)))); })); }))}; call(G.clamp4_264, undefined, t79210, uint32_t(1)); }); Value m3_42578 = ({ Value t79217 = ({ const Value t79213[] = {get(e_42576, NM(321), SITE(49192)), get(e_42576, NM(322), SITE(49193)), t_42577}; call(G.mix3_265, undefined, t79213, uint32_t(3)); }); add(t79217, Value(({ double t79216 = ({ double t79214 = (2.0 * num(t_42577)); (t79214 * (1.0 - num(t_42577))); }); (t79216 * num(({ const Value t79215 = get(e_42576, NM(1965), SITE(49194)); truthy(t79215) ? t79215 : Value(0.0); }))); }))); }); double b_42579 = (truthy(get(e_42576, NM(81), SITE(49196))) ? ({ double t79218 = std::fabs((a2_42573 - num(m3_42578))); (t79218 / num(get(e_42576, NM(103), SITE(49195)))); }) : 0.0);
(void)(h5_42575 = ({ double t79227 = h5_42575; (t79227 + ({ double t79226 = ({ double t79223 = ({ Value t79220 = get(e_42576, NM(140), SITE(49197)); (num(t79220) * (truthy(get(e_42576, NM(81), SITE(49199))) ? ((b_42579 < 1.0) ? ((1.0 + std::cos((b_42579 * M_PI))) / 2.0) : 0.0) : (1.0 - f5094(Value((({ double t79219 = (a2_42573 - num(m3_42578)); (t79219 / num(get(e_42576, NM(103), SITE(49198)))); }) + 0.5)))))); }); (t79223 * (less(get(e_42576, NM(368), SITE(49202)), Value(0.0), 1) ? f5094(Value(({ double t79222 = (num(y_42570) - num(get(e_42576, NM(368), SITE(49200)))); (t79222 / num(({ const Value t79221 = get(e_42576, NM(1966), SITE(49201)); truthy(t79221) ? t79221 : Value(8.0); }))); }))) : 1.0)); }); (t79226 * f5094(Value(({ double t79225 = (num(get(e_42576, NM(369), SITE(49203))) - num(y_42570)); (t79225 / num(({ const Value t79224 = get(e_42576, NM(549), SITE(49204)); truthy(t79224) ? t79224 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t79231 = ({ double t79229 = h5_42575; (t79229 * num(({ const Value t79228[] = {Value(((num(W9_42572) - a2_42573) / 5.0))}; call(G.clamp4_264, undefined, t79228, uint32_t(1)); }))); }); (t79231 + (num(({ const Value t79230 = get(get(E2_42441, NM(164), SITE(49205)), NM(1967), SITE(49206)); !t79230.none() ? t79230 : Value(2.4); })) * (1.0 - (q2_42574 * q2_42574)))); }));
}
// at20 144645
Value f5174(Value l_42955, Value m3_42715, double M7_42708, double x_42951) { Globals& G = *now_; 
{ double j_42956 = (num(m3_42715) - 1.0);
for (; (j_42956 > M7_42708); (j_42956 = (j_42956 - 1.0))) {
if (less(element(element(l_42955, (j_42956 - 1.0)), 0.0), Value(x_42951), 3)) {
return ({ const Value t79598[] = {element(element(l_42955, j_42956), 1.0), element(element(l_42955, (j_42956 - 1.0)), 1.0), Value(({ double t79600 = (x_42951 - num(element(element(l_42955, j_42956), 0.0))); (t79600 / Jmax(0.01, ({ Value t79599 = element(element(l_42955, (j_42956 - 1.0)), 0.0); (num(t79599) - num(element(element(l_42955, j_42956), 0.0))); }))); }))}; call(G.mix3_265, undefined, t79598, uint32_t(3)); });
}
} }
return element(element(l_42955, M7_42708), 1.0);
}
// function 144819
Value w5205(const Call& c) { (void)c;   const Value roof6_42702 = c.fn->held_()[0]; const double H7_43196 = num(c.fn->held_()[1]); Box* run9_43197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top3_43183 = c.fn->held_()[3]; const double dz_43187 = num(c.fn->held_()[4]); Box* best2_43198 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end2_43199 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_43206 = c[0]; Value i_43207 = c[1]; 
(void)(run9_43197->v = (truthy(({ const Value t79700 = ({ const Value t79699 = t_43206; !truthy(t79699) ? t79699 : Value(less(t_43206, add(roof6_42702, Value(((H7_43196 - num(roof6_42702)) * 0.55))), 1)); }); !truthy(t79700) ? t79700 : Value((!truthy(run9_43197->v) || (std::fabs((num(t_43206) - num(element(top3_43183, (num(i_43207) - 1.0))))) < 9.0))); })) ? add(run9_43197->v, Value(dz_43187)) : Value(0.0)));
if (({ Value t79701 = run9_43197->v; less(t79701, best2_43198->v, 1); })) {
{
(void)(best2_43198->v = run9_43197->v);
(void)(end2_43199->v = i_43207);
}
}
return undefined;
}
// sheet 144958
Value w5241(const Call& c) { Globals& G = *now_; (void)c;   const Value F6_43429 = c.fn->held_()[0];  Value l_43430 = c[0]; Value k_43431 = c[1]; Value n3_43432 = c[2]; 
Value g_43433 = ({ const Value t79798[] = {n3_43432}; call(G.norm2_4753, undefined, t79798, uint32_t(1)); }); Value m3_43434 = ({ const Value t79799 = g_43433; ({ const Value t79800[] = {Value(function(w5242, "", 1, {}, 2))}; invoke(t79799, NM(16), SITE(49454), t79800, uint32_t(1)); }); }); Value l2_43435 = ({ const Value t79801 = l_43430; ({ const Value t79802[] = {Value(function(w5243, "", 1, {g_43433}, 2))}; invoke(t79801, NM(16), SITE(49455), t79802, uint32_t(1)); }); });
for (Walk t79803(f5238(l_43430)); t79803.next();) { const Value t79804 = listOf(t79803.now()); Value a2_43440 = element(t79804, 0.0); Value b_43441 = element(t79804, 1.0); Value e_43442 = element(t79804, 2.0);
(void)({ const Value t79805[] = {a2_43440, b_43441, e_43442, g_43433, g_43433, g_43433, k_43431}; call(F6_43429, undefined, t79805, uint32_t(7)); });
}
for (Walk t79806(f5238(l2_43435)); t79806.next();) { const Value t79807 = listOf(t79806.now()); Value a2_43443 = element(t79807, 0.0); Value b_43444 = element(t79807, 1.0); Value e_43445 = element(t79807, 2.0);
(void)({ const Value t79808[] = {a2_43443, b_43444, e_43445, m3_43434, m3_43434, m3_43434, k_43431}; call(F6_43429, undefined, t79808, uint32_t(7)); });
}
return undefined;
}
// free 145015
Value w5261(const Call& c) { (void)c;   const Value gl_42439 = c.fn->held_()[0]; const Value tex2_42501 = c.fn->held_()[1];   
(void)({ const Value t79858 = gl_42439; ({ const Value t79859[] = {tex2_42501}; invoke(t79858, NM(1135), SITE(49484), t79859, uint32_t(1)); }); });
return undefined;
}
// put7 146170
Value f5289(double X2_43643, double z2_43644, Value o_43645, Value side8_43623, Value w_43606, Value out10_43611, double id_43639, double dir_43635) { Globals& G = *now_; 
double near15_43646 = (less(side8_43623, Value(0.0), 0) ? (z2_43644 - 30.0) : (((30.0 - num(({ const Value t80062[] = {({ const Value t80063 = w_43606; ({ const Value t80064[] = {Value(X2_43643)}; invoke(t80063, NM(497), SITE(49616), t80064, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t80062, uint32_t(1)); }))) + z2_43644) - 35.6));
(void)({ const Value t80065 = out10_43611; ({ const Value t80066[] = {({ Obj* t80067 = object(7); t80067->put(NM(477), Value(X2_43643)); t80067->put(NM(271), side8_43623); t80067->put(NM(493), Value(z2_43644)); t80067->put(NM(171), Value((num(side8_43623) * near15_43646))); t80067->put(NM(495), Value(id_43639)); t80067->put(NM(370), Value(dir_43635)); copyInto(t80067, o_43645); Value{t80067}; })}; invoke(t80065, NM(2), SITE(49617), t80066, uint32_t(1)); }); });
return undefined;
}
// limb3 151638
Value f5353(Value c2_44262, double w_44263, Value x02_44264, Value y02_44265, Value x12_44266, Value y12_44267, Value x2_44268, Value y2_44269, Value tint4_44270, Value fill_44271) { Globals& G = *now_; 
bool thin4_44272 = less(G.Fk_5058, Value(14.0), 0);
(void)({ const Value t81347 = c2_44262; invoke(t81347, NM(119), SITE(50531), nullptr, uint32_t(0)); });
(void)({ const Value t81348 = c2_44262; ({ const Value t81349[] = {x02_44264, y02_44265}; invoke(t81348, NM(326), SITE(50532), t81349, uint32_t(2)); }); });
(void)({ const Value t81350 = c2_44262; ({ const Value t81351[] = {x12_44266, y12_44267}; invoke(t81350, NM(276), SITE(50533), t81351, uint32_t(2)); }); });
(void)({ const Value t81352 = c2_44262; ({ const Value t81353[] = {x2_44268, y2_44269}; invoke(t81352, NM(276), SITE(50534), t81353, uint32_t(2)); }); });
(void)({ const double t81354 = (less(G.Fk_5058, Value(11.0), 0) ? Jmax(1.1, ((w_44263 * num(G.Fk_5058)) + 0.5)) : Jmax((thin4_44272 ? 2.2 : 3.0), ((w_44263 * num(G.Fk_5058)) + 1.7))); set(c2_44262, NM(290), Value(t81354), SITE(50535)); t81354; });
(void)({ const Value t81355 = (less(G.Fk_5058, Value(11.0), 0) ? fill_44271 : tint4_44270); set(c2_44262, NM(289), t81355, SITE(50536)); t81355; });
(void)({ const Value t81356 = c2_44262; invoke(t81356, NM(291), SITE(50537), nullptr, uint32_t(0)); });
if (less(G.Fk_5058, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t81357 = Jmax((thin4_44272 ? 0.7 : 1.0), (w_44263 * num(G.Fk_5058))); set(c2_44262, NM(290), Value(t81357), SITE(50538)); t81357; });
(void)({ const Value t81358 = fill_44271; set(c2_44262, NM(289), t81358, SITE(50539)); t81358; });
(void)({ const Value t81359 = c2_44262; invoke(t81359, NM(291), SITE(50540), nullptr, uint32_t(0)); });
return undefined;
}
// bag 154426
Value w5376(const Call& c) { Globals& G = *now_; (void)c;     Value x_44479 = c[0]; Value w_44480 = c[1]; const Value t81851 = c[2]; needObject(t81851); Value k_44481 = get(t81851, NM(152), SITE(50830)); Value X_44482 = get(t81851, NM(477), SITE(50831)); Value Y_44483 = get(t81851, NM(560), SITE(50832)); Value light5_44484 = get(t81851, NM(189), SITE(50833)); 
if ((((!less(get(get(w_44480, NM(186), SITE(50834)), NM(678), SITE(50835)), Value(1993.0), 3) || !equal(get(get(w_44480, NM(186), SITE(50836)), NM(83), SITE(50837)), TX(2743))) || !equal(get(w_44480, NM(83), SITE(50838)), TX(2787))) || less(({ Value t81853; t81853 = ({ const Value t81854 = get(w_44480, NM(196), SITE(50839)); if (t81854.none()) goto L81852; get(t81854, NM(1991), SITE(50840)); }); L81852: t81853; }), Value(25.0), 0))) {
return undefined;
}
double u_44485 = (num(get(w_44480, NM(174), SITE(50841))) - 0.015);
if ((u_44485 < 0.0)) {
return undefined;
}
Value f3_44486 = ((u_44485 < 0.035) ? ({ const Value t81855[] = {Value((u_44485 / 0.035))}; call(G.ease11_5088, undefined, t81855, uint32_t(1)); }) : ({ const Value t81856[] = {Value(1.0), Value(0.42), ({ const Value t81857[] = {Value(((u_44485 - 0.1) / 1.1))}; call(G.ease11_5088, undefined, t81857, uint32_t(1)); })}; call(G.mix13_5087, undefined, t81856, uint32_t(3)); })); double R6_44487 = ((33.0 * num(k_44481)) * std::sqrt(num(f3_44486))); Value sag_44488 = ({ const Value t81858[] = {Value(((u_44485 - 0.12) / 1.2))}; call(G.ease11_5088, undefined, t81858, uint32_t(1)); }); Value c2_44489 = ({ const Value t81859 = light5_44484; ({ const Value t81860[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t81859, NM(193), SITE(50842), t81860, uint32_t(1)); }); }); Value d_44490 = ({ const Value t81861 = light5_44484; ({ const Value t81862[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t81861, NM(193), SITE(50843), t81862, uint32_t(1)); }); }); double rx_44491 = (R6_44487 * (1.0 + (0.06 * num(sag_44488)))); double ry_44492 = (R6_44487 * (1.0 - (0.38 * num(sag_44488)))); Value cy_44493 = add(Y_44483, Value(((13.0 * num(k_44481)) * num(sag_44488))));
if ((R6_44487 < 2.0)) {
return undefined;
}
(void)({ const Value t81863 = x_44479; invoke(t81863, NM(35), SITE(50844), nullptr, uint32_t(0)); });
(void)({ const Value t81864 = x_44479; invoke(t81864, NM(119), SITE(50845), nullptr, uint32_t(0)); });
double N8_44494 = 26.0;
{ double i_44496 = 0.0;
for (; (i_44496 <= N8_44494); (i_44496 = (i_44496 + 1.0))) {
{
double a2_44497 = ({ double t81866 = (i_44496 / N8_44494); (t81866 * G.TAU64_5089); }); double q2_44498 = (1.0 + (num(sag_44488) * ((0.05 * std::sin(((a2_44497 * 5.0) + (num(element(get(w_44480, NM(492), SITE(50846)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_44497 * 9.0) + 2.0))))));
(void)({ const Value t81867 = x_44479; const Value t81868 = element(t81867, (truthy(i_44496) ? TX(257) : TX(258))); ({ const Value t81869[] = {add(X_44482, Value(((std::cos(a2_44497) * rx_44491) * q2_44498))), add(cy_44493, Value(((std::sin(a2_44497) * ry_44492) * q2_44498)))}; call(t81868, t81867, t81869, uint32_t(2)); }); });
}
} }
(void)({ const Value t81870 = x_44479; invoke(t81870, NM(277), SITE(50847), nullptr, uint32_t(0)); });
Value g_44495 = ({ const Value t81871 = x_44479; ({ const Value t81872[] = {Value((num(X_44482) - (R6_44487 * 0.25))), Value((num(cy_44493) - (ry_44492 * 0.3))), Value((R6_44487 * 0.1)), X_44482, cy_44493, Value((R6_44487 * 1.12))}; invoke(t81871, NM(44), SITE(50848), t81872, uint32_t(6)); }); });
(void)({ const Value t81873 = g_44495; ({ const Value t81874[] = {Value(0.0), ({ const Value t81875[] = {({ const Value t81876 = c2_44489; ({ const Value t81877[] = {Value(function(w5377, "", 1, {}, 2))}; invoke(t81876, NM(16), SITE(50849), t81877, uint32_t(1)); }); })}; call(G.css8_5097, undefined, t81875, uint32_t(1)); })}; invoke(t81873, NM(45), SITE(50850), t81874, uint32_t(2)); }); });
(void)({ const Value t81878 = g_44495; ({ const Value t81879[] = {Value(0.6), ({ const Value t81880[] = {({ const Value t81881 = c2_44489; ({ const Value t81882[] = {Value(function(w5378, "", 1, {}, 2))}; invoke(t81881, NM(16), SITE(50851), t81882, uint32_t(1)); }); })}; call(G.css8_5097, undefined, t81880, uint32_t(1)); })}; invoke(t81878, NM(45), SITE(50852), t81879, uint32_t(2)); }); });
(void)({ const Value t81883 = g_44495; ({ const Value t81884[] = {Value(1.0), ({ const Value t81885[] = {({ const Value t81886 = d_44490; ({ const Value t81887[] = {Value(function(w5379, "", 1, {}, 2))}; invoke(t81886, NM(16), SITE(50853), t81887, uint32_t(1)); }); })}; call(G.css8_5097, undefined, t81885, uint32_t(1)); })}; invoke(t81883, NM(45), SITE(50854), t81884, uint32_t(2)); }); });
(void)({ const Value t81888 = g_44495; set(x_44479, NM(27), t81888, SITE(50855)); t81888; });
(void)({ const Value t81889 = x_44479; invoke(t81889, NM(204), SITE(50856), nullptr, uint32_t(0)); });
(void)({ const Value t81890 = TX(2791); set(x_44479, NM(289), t81890, SITE(50857)); t81890; });
(void)({ const double t81891 = Jmax(1.0, (0.2 * num(k_44481))); set(x_44479, NM(290), Value(t81891), SITE(50858)); t81891; });
(void)({ const Value t81892 = x_44479; invoke(t81892, NM(291), SITE(50859), nullptr, uint32_t(0)); });
(void)({ const Value t81893 = x_44479; invoke(t81893, NM(121), SITE(50860), nullptr, uint32_t(0)); });
(void)({ const Value t81897 = ({ const Value t81894[] = {({ const Value t81895 = d_44490; ({ const Value t81896[] = {Value(function(w5380, "", 1, {}, 2))}; invoke(t81895, NM(16), SITE(50861), t81896, uint32_t(1)); }); }), Value(0.55)}; call(G.css8_5097, undefined, t81894, uint32_t(2)); }); set(x_44479, NM(289), t81897, SITE(50862)); t81897; });
(void)({ const double t81898 = Jmax(0.7, (0.16 * num(k_44481))); set(x_44479, NM(290), Value(t81898), SITE(50863)); t81898; });
(void)({ const Value t81899 = x_44479; invoke(t81899, NM(119), SITE(50864), nullptr, uint32_t(0)); });
(void)({ const Value t81900 = x_44479; ({ const Value t81901[] = {X_44482, cy_44493, Value((rx_44491 * 0.78)), Value((ry_44492 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU64_5089)}; invoke(t81900, NM(324), SITE(50865), t81901, uint32_t(7)); }); });
{ double i_44503 = 0.0;
for (; (i_44503 < 8.0); (i_44503 = (i_44503 + 1.0))) {
{
double a2_44504 = (({ double t81903 = (i_44503 / 8.0); (t81903 * G.TAU64_5089); }) + 0.3); double r4_44505 = (0.3 + (0.25 * num(({ const Value t81904[] = {Value((i_44503 + 4.0))}; call(G.rand_5092, undefined, t81904, uint32_t(1)); }))));
(void)({ const Value t81905 = x_44479; ({ const Value t81906[] = {add(X_44482, Value(((std::cos(a2_44504) * rx_44491) * 0.96))), add(cy_44493, Value(((std::sin(a2_44504) * ry_44492) * 0.96)))}; invoke(t81905, NM(326), SITE(50866), t81906, uint32_t(2)); }); });
(void)({ const Value t81907 = x_44479; ({ const Value t81908[] = {add(X_44482, Value(((std::cos((a2_44504 + 0.12)) * rx_44491) * 0.7))), add(cy_44493, Value(((std::sin((a2_44504 + 0.12)) * ry_44492) * 0.7))), add(X_44482, Value(((std::cos(a2_44504) * rx_44491) * num(({ const Value t81909[] = {Value(0.86), Value(r4_44505), sag_44488}; call(G.mix13_5087, undefined, t81909, uint32_t(3)); }))))), add(cy_44493, Value(((std::sin(a2_44504) * ry_44492) * num(({ const Value t81910[] = {Value(0.86), Value(r4_44505), sag_44488}; call(G.mix13_5087, undefined, t81910, uint32_t(3)); })))))}; invoke(t81907, NM(327), SITE(50867), t81908, uint32_t(4)); }); });
}
} }
(void)({ const Value t81911 = x_44479; invoke(t81911, NM(291), SITE(50868), nullptr, uint32_t(0)); });
(void)({ const Value t81912 = x_44479; invoke(t81912, NM(40), SITE(50869), nullptr, uint32_t(0)); });
return undefined;
}
// calm 156220
Value f5417(Value g_44655, double hold4_44656) { if (missing(hold4_44656)) hold4_44656 = 12.0; 
Value n3_44657 = lengthOf(g_44655, SITE(51141));
if (less(n3_44657, Value(8.0), 0)) {
return g_44655;
}

Value x_44659 = ({ const Value t82252 = global(NM(213), SITE(51142)); ({ const Value t82253[] = {g_44655}; invoke(t82252, NM(123), SITE(51143), t82253, uint32_t(1)); }); }); Value r4_44660 = ({ const Value t82254 = f5418(x_44659, n3_44657, hold4_44656); ({ const Value t82255[] = {Value(function(w5419, "", 2, {g_44655}, 2))}; invoke(t82254, NM(16), SITE(51144), t82255, uint32_t(1)); }); }); Value p_44661 = ({ const Value t82256 = global(NM(213), SITE(51145)); ({ const Value t82257[] = {r4_44660}; invoke(t82256, NM(123), SITE(51146), t82257, uint32_t(1)); }); });
Value rr2_44662 = ({ const Value t82258 = r4_44660; ({ const Value t82259[] = {Value(function(w5420, "", 2, {}, 2)), Value(0.0)}; invoke(t82258, NM(132), SITE(51147), t82259, uint32_t(2)); }); });
{ double k_44673 = 0.0;
for (; ((k_44673 < 120.0) && less(rr2_44662, Value(1e-10), 1)); (k_44673 = (k_44673 + 1.0))) {
{
Value q2_44674 = f5418(p_44661, n3_44657, hold4_44656); double al_44675 = ({ Value t82263 = rr2_44662; (num(t82263) / num(({ const Value t82261 = p_44661; ({ const Value t82262[] = {Value(function(w5421, "", 3, {q2_44674}, 2)), Value(0.0)}; invoke(t82261, NM(132), SITE(51148), t82262, uint32_t(2)); }); }))); });
double s2_44676 = 0.0;
{ double i_44680 = 0.0;
for (; less(Value(i_44680), n3_44657, 0); (i_44680 = (i_44680 + 1.0))) {
{
(void)({ const Value t82265 = x_44659; const Value t82266 = Value(i_44680); const Value t82267 = element(t82265, t82266); const Value t82268 = add(t82267, Value((al_44675 * num(element(p_44661, i_44680))))); put(t82265, t82266, t82268); t82268; });
(void)({ const Value t82269 = r4_44660; const Value t82270 = Value(i_44680); const Value t82271 = element(t82269, t82270); const double t82272 = (num(t82271) - (al_44675 * num(element(q2_44674, i_44680)))); put(t82269, t82270, Value(t82272)); t82272; });
(void)(s2_44676 = ({ double t82274 = s2_44676; (t82274 + ({ Value t82273 = element(r4_44660, i_44680); (num(t82273) * num(element(r4_44660, i_44680))); })); }));
}
} }
{ double i_44681 = 0.0;
for (; less(Value(i_44681), n3_44657, 0); (i_44681 = (i_44681 + 1.0))) {
(void)({ double t82280 = i_44681; ({ const Value t82279 = ({ Value t82278 = element(r4_44660, i_44681); add(t82278, Value(({ double t82277 = ({ double t82276 = s2_44676; (t82276 / num(rr2_44662)); }); (t82277 * num(element(p_44661, i_44681))); }))); }); put(p_44661, Value(t82280), t82279); t82279; }); });
} }
(void)(rr2_44662 = Value(s2_44676));
}
} }
Value out10_44663 = Value(array());
{ double i_44682 = 0.0;
for (; less(Value(i_44682), n3_44657, 0); (i_44682 = (i_44682 + 1.0))) {
{
double v_44683 = (({ Value t82283 = element(g_44655, ({ double t82282 = (num(n3_44657) - 1.0); Jmin(t82282, (i_44682 + 1.0)); })); (num(t82283) - num(element(g_44655, Jmax(0.0, (i_44682 - 1.0))))); }) * 5.0); double w_44684 = Jmax(0.0, Jmin(1.0, ((v_44683 - 2.0) / 6.0)));
(void)({ const Value t82284 = out10_44663; ({ const Value t82285[] = {Value(({ Value t82289 = ({ const Value t82286 = element(out10_44663, (i_44682 - 1.0)); !t82286.none() ? t82286 : Value((-1000000000.0)); }); Jmax(num(t82289), num(({ Value t82288 = element(g_44655, i_44682); add(t82288, Value((({ Value t82287 = element(x_44659, i_44682); (num(t82287) - num(element(g_44655, i_44682))); }) * w_44684))); }))); }))}; invoke(t82284, NM(2), SITE(51149), t82285, uint32_t(1)); }); });
}
} }
return out10_44663;
}
// cells3 164490
Value f5468(Value h4_45046, double v_45047) { Globals& G = *now_; if (missing(v_45047)) v_45047 = 0.0; 
Value n3_45048 = get(h4_45046, NM(219), SITE(51615)); Value s2_45049 = get(h4_45046, NM(81), SITE(51616)); Value names6_45050 = ({ const Value t82917 = ({ const Value t82915 = ({ const Value t82914 = get(n3_45048, NM(1558), SITE(51617)); truthy(t82914) ? t82914 : Value(array()); }); ({ const Value t82916[] = {Value(function(w5469, "", 1, {}, 2))}; invoke(t82915, NM(70), SITE(51618), t82916, uint32_t(1)); }); }); ({ const Value t82918[] = {Value(function(w5470, "", 1, {}, 2))}; invoke(t82917, NM(16), SITE(51619), t82918, uint32_t(1)); }); }); Value wide4_45051 = ({ const Value t82919 = names6_45050; ({ const Value t82920[] = {Value(function(w5471, "", 2, {}, 2)), TX(2)}; invoke(t82919, NM(132), SITE(51620), t82920, uint32_t(2)); }); }); Value k_45052 = ({ const Value t82921[] = {Value(Jmax(0.0, num(({ const Value t82922 = get(n3_45048, NM(12), SITE(51621)); truthy(t82922) ? t82922 : Value(0.0); }))))}; call(G.far6_5433, undefined, t82921, uint32_t(1)); }); bool rolls_45053 = (equal(get(n3_45048, NM(1912), SITE(51622)), TX(2895)) || (equal(get(n3_45048, NM(1912), SITE(51623)), TX(2896)) && ((v_45047 > 3.0) || less(get(n3_45048, NM(174), SITE(51624)), Value(3.0), 1))));
Value L5_45057 = listed({made(SHAPE(809), {TX(2897), TX(2898), glue({get(n3_45048, NM(1136), SITE(51625)), TX(255), get(n3_45048, NM(267), SITE(51626))}), TX(2899)}), made(SHAPE(810), {TX(13), TX(2900), ({ const Value t82923 = k_45052; ({ const Value t82924[] = {Value((less(k_45052, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t82923, NM(437), SITE(51627), t82924, uint32_t(1)); }); }), call(G.LEN_5434, undefined, nullptr, uint32_t(0)), (less(k_45052, Value(9.95), 3) ? TX(2901) : TX(2902))}), made(SHAPE(811), {TX(2903), (truthy(get(n3_45048, NM(682), SITE(51630))) ? glue({TX(2904), ({ const Value t82925[] = {get(get(n3_45048, NM(682), SITE(51628)), NM(91), SITE(51629))}; call(G.first2_5436, undefined, t82925, uint32_t(1)); })}) : TX(2905)), f5473(get(n3_45048, NM(682), SITE(51631)), rolls_45053), f5474(get(n3_45048, NM(682), SITE(51632)), rolls_45053), TX(2901), glue({TX(2904), wide4_45051}), TX(2905)}), made(SHAPE(812), {TX(2906), (truthy(get(n3_45048, NM(1499), SITE(51635))) ? glue({TX(2907), ({ const Value t82926[] = {get(get(n3_45048, NM(1499), SITE(51633)), NM(91), SITE(51634))}; call(G.first2_5436, undefined, t82926, uint32_t(1)); })}) : TX(2908)), f5473(get(n3_45048, NM(1499), SITE(51636)), rolls_45053), f5474(get(n3_45048, NM(1499), SITE(51637)), rolls_45053), TX(2901), (truthy(({ const Value t82928 = ({ const bool t82927 = rolls_45053; !t82927 ? Value(t82927) : get(n3_45048, NM(1499), SITE(51639)); }); !truthy(t82928) ? t82928 : Value(less(get(get(n3_45048, NM(1499), SITE(51640)), NM(359), SITE(51641)), Value(0.6), 0)); })) ? get(G.C_30, NM(32), SITE(51638)) : Value(0.0)), glue({TX(2907), wide4_45051}), TX(2908)})});
{
Value t_45066 = ({ const Value t82929 = get(h4_45046, NM(502), SITE(51642)); truthy(t82929) ? t82929 : Value(0.0); });
if (((!truthy(get(h4_45046, NM(653), SITE(51643))) || ((num(t_45066) - num(get(get(h4_45046, NM(653), SITE(51644)), NM(174), SITE(51645)))) > 0.33)) || less(t_45066, get(get(h4_45046, NM(653), SITE(51646)), NM(174), SITE(51647)), 0))) {
(void)({ const Value t82934 = made(SHAPE(813), {t_45066, f5465(h4_45046, s2_45049, v_45047, ({ Value t82931; t82931 = ({ const Value t82933 = ({ const Value t82932 = get(h4_45046, NM(653), SITE(51648)); if (t82932.none()) goto L82930; get(t82932, NM(806), SITE(51649)); }); if (t82933.none()) goto L82930; get(t82933, NM(845), SITE(51650)); }); L82930: t82931; }))}); set(h4_45046, NM(653), t82934, SITE(51651)); t82934; });
}
Value q2_45067 = get(get(h4_45046, NM(653), SITE(51652)), NM(806), SITE(51653)); const Value t82940 = listOf((truthy(q2_45067) ? ({ const Value t82936 = ({ const Value t82935[] = {Value(Jmax(10.0, num(get(q2_45067, NM(550), SITE(51654)))))}; call(G.near12_5435, undefined, t82935, uint32_t(1)); }); ({ const Value t82937[] = {TX(67)}; invoke(t82936, NM(20), SITE(51655), t82937, uint32_t(1)); }); }) : (({ Value t82939 = get(n3_45048, NM(12), SITE(51656)); less(t82939, Value(G.LOOK8_5439), 0); }) ? listed({TX(2909), TX(2)}) : listed({add(TX(2910), Value(Jround(num(({ const Value t82938[] = {Value(G.LOOK8_5439)}; call(G.far6_5433, undefined, t82938, uint32_t(1)); }))))), call(G.LEN_5434, undefined, nullptr, uint32_t(0))})))); Value a2_45068 = element(t82940, 0.0); Value u_45069 = element(t82940, 1.0); Value told5_45070 = ({ const Value t82942 = q2_45067; !truthy(t82942) ? t82942 : Value(({ Value t82941 = get(h4_45046, NM(702), SITE(51657)); less(t82941, Value(G.CALL_5431), 2); })); });
(void)({ const Value t82943 = L5_45057; ({ const Value t82944[] = {Value(1.0), Value(0.0), made(SHAPE(814), {TX(1001), (truthy(u_45069) ? TX(2911) : TX(2912)), (truthy(u_45069) ? TX(2913) : TX(2912)), a2_45068, u_45069, TX(2914), Value((truthy(q2_45067) ? ({ Value t82945 = get(q2_45067, NM(271), SITE(51658)); (num(t82945) * (truthy(get(h4_45046, NM(397), SITE(51659))) ? (-1.0) : 1.0)); }) : 0.0)), ({ Value t82947; t82947 = ({ const Value t82948 = q2_45067; if (t82948.none()) goto L82946; get(t82948, NM(2061), SITE(51660)); }); L82946: t82947; }), (truthy(told5_45070) ? Value(toStr(({ const Value t82949[] = {get(q2_45067, NM(296), SITE(51661))}; call(G.right_5442, undefined, t82949, uint32_t(1)); }))) : TX(2)), get(G.U_21, NM(126), SITE(51662)), Value(({ Value t82950 = get(h4_45046, NM(702), SITE(51663)); less(t82950, Value(G.CALL_5431), 2); })), (truthy(({ Value t82952; t82952 = ({ const Value t82953 = q2_45067; if (t82953.none()) goto L82951; get(t82953, NM(845), SITE(51665)); }); L82951: t82952; })) ? get(G.C_30, NM(32), SITE(51664)) : Value(0.0))})}; invoke(t82943, NM(526), SITE(51666), t82944, uint32_t(3)); }); });
}
if (truthy(get(h4_45046, NM(391), SITE(51667)))) {
{
Value q2_45071 = ({ const Value t82954[] = {L5_45057, TX(13)}; call(G.of3_5447, undefined, t82954, uint32_t(2)); });
(void)({ const Value t82955 = TX(2915); set(q2_45071, NM(529), t82955, SITE(51668)); t82955; });
(void)({ const Value t82956 = get(q2_45071, NM(125), SITE(51669)); set(q2_45071, NM(997), t82956, SITE(51670)); t82956; });
(void)({ const Value t82957 = TX(2901); set(q2_45071, NM(4), t82957, SITE(51671)); t82957; });
if (truthy(get(h4_45046, NM(2065), SITE(51672)))) {
(void)({ const Value t82958 = get(h4_45046, NM(2065), SITE(51677)); const Value t82959 = listOf(t82958); ({ const Value t82960 = element(t82959, 0.0); set(q2_45071, NM(126), t82960, SITE(51673)); t82960; }); ({ const Value t82961 = element(t82959, 1.0); set(q2_45071, NM(174), t82961, SITE(51674)); t82961; }); ({ const Value t82962 = element(t82959, 2.0); set(q2_45071, NM(125), t82962, SITE(51675)); t82962; }); ({ const Value t82963 = element(t82959, 3.0); set(q2_45071, NM(186), t82963, SITE(51676)); t82963; }); t82958; });
}
}
}
double H7_45058 = std::ceil(num(({ const Value t82964[] = {({ const Value t82965 = get(n3_45048, NM(2033), SITE(51678)); !t82965.none() ? t82965 : Value(100.0); }), Value(0.0), Value(100.0)}; call(G.clamp27_5426, undefined, t82964, uint32_t(3)); })));
(void)({ const Value t82966 = L5_45057; ({ const Value t82967[] = {made(SHAPE(815), {TX(2916), TX(2917), Value(toStr(Value(H7_45058))), TX(2918), ((H7_45058 > 60.0) ? Value(0.0) : ({ const Value t82968[] = {Value(H7_45058)}; call(G.well_5443, undefined, t82968, uint32_t(1)); })), Value((H7_45058 / 100.0)), ({ const Value t82969[] = {Value(H7_45058)}; call(G.well_5443, undefined, t82969, uint32_t(1)); })})}; invoke(t82966, NM(2), SITE(51679), t82967, uint32_t(1)); }); });
if (truthy(get(n3_45048, NM(143), SITE(51680)))) {
(void)({ const Value t82970 = TX(2919); set(element(L5_45057, 0.0), NM(174), t82970, SITE(51681)); t82970; });
}
if (truthy(({ const Value t82971 = get(n3_45048, NM(143), SITE(51682)); truthy(t82971) ? t82971 : Value(equal(get(n3_45048, NM(1912), SITE(51683)), TX(2895))); }))) {
{
for (Walk t82972(L5_45057); t82972.next();) { Value q2_45072 = t82972.now();
if (truthy(({ const bool t82975 = equal(get(q2_45072, NM(152), SITE(51684)), TX(1001)); t82975 ? Value(t82975) : ({ const Value t82974 = ({ const Value t82973 = get(n3_45048, NM(143), SITE(51685)); !truthy(t82973) ? t82973 : Value(!equal(get(q2_45072, NM(152), SITE(51686)), TX(2897))); }); !truthy(t82974) ? t82974 : Value(!equal(get(q2_45072, NM(152), SITE(51687)), TX(2916))); }); }))) {
{
(void)({ const Value t82981 = ({ const Value t82980 = ({ const Value t82979 = ({ const Value t82978 = ({ const Value t82977 = ({ const Value t82976 = TX(2); set(q2_45072, NM(125), t82976, SITE(51688)); t82976; }); set(q2_45072, NM(2063), t82977, SITE(51689)); t82977; }); set(q2_45072, NM(174), t82978, SITE(51690)); t82978; }); set(q2_45072, NM(529), t82979, SITE(51691)); t82979; }); set(q2_45072, NM(302), t82980, SITE(51692)); t82980; }); set(q2_45072, NM(126), t82981, SITE(51693)); t82981; });
(void)({ const double t82983 = ({ const double t82982 = 0.0; set(q2_45072, NM(186), Value(t82982), SITE(51694)); t82982; }); set(q2_45072, NM(271), Value(t82983), SITE(51695)); t82983; });
}
}
}
}
}
return L5_45057;
}
// sprite 168917
Value f5525(Value j_45378) { 
Value w_45379 = get(j_45378, NM(4), SITE(52146)); double h4_45380 = double(i32(num(get(j_45378, NM(140), SITE(52147)))) >> (u32(1.0) & 31)); Value D11_45381 = get(j_45378, NM(235), SITE(52148)); Value o_45382 = ({ const Value t83522[] = {Value(((num(w_45379) * h4_45380) * 4.0))}; construct(global(NM(241), SITE(52149)), t83522, uint32_t(1)); });
Value a2_45383 = w_45379; double b_45384 = 0.0; double low9_45385 = 0.0;
{ double y_45387 = 0.0; double i_45388 = 0.0;
for (; (y_45387 < h4_45380); (y_45387 = (y_45387 + 1.0))) {
{ double x_45389 = 0.0;
for (; less(Value(x_45389), w_45379, 0); (x_45389 = (x_45389 + 1.0)), (void)(i_45388 = (i_45388 + 4.0))) {
{
Value s2_45390 = element(D11_45381, (({ double t83525 = i_45388; (t83525 + ((num(w_45379) * h4_45380) * 4.0)); }) + 1.0));
(void)({ double t83527 = i_45388; ({ const Value t83526 = element(D11_45381, i_45388); put(o_45382, Value(t83527), t83526); t83526; }); });
(void)({ double t83529 = (i_45388 + 1.0); ({ const Value t83528 = element(D11_45381, (i_45388 + 1.0)); put(o_45382, Value(t83529), t83528); t83528; }); });
(void)({ double t83531 = (i_45388 + 2.0); ({ const Value t83530 = element(D11_45381, (i_45388 + 2.0)); put(o_45382, Value(t83531), t83530); t83530; }); });
(void)({ double t83533 = (i_45388 + 3.0); ({ const Value t83532 = (less(s2_45390, Value(6.0), 0) ? Value(0.0) : s2_45390); put(o_45382, Value(t83533), t83532); t83532; }); });
if (less(s2_45390, Value(236.0), 1)) {
{
if (({ double t83534 = x_45389; less(Value(t83534), a2_45383, 0); })) {
(void)(a2_45383 = Value(x_45389));
}
if (({ double t83535 = x_45389; (t83535 > b_45384); })) {
(void)(b_45384 = x_45389);
}
(void)(low9_45385 = y_45387);
}
}
}
} }
} }
Value c2_45386 = ({ const Value t83536[] = {w_45379, Value(h4_45380)}; construct(global(NM(2080), SITE(52150)), t83536, uint32_t(2)); });
(void)({ const Value t83539 = ({ const Value t83537 = c2_45386; ({ const Value t83538[] = {TX(20)}; invoke(t83537, NM(43), SITE(52151), t83538, uint32_t(1)); }); }); ({ const Value t83540[] = {({ const Value t83541[] = {o_45382, w_45379, Value(h4_45380)}; construct(global(NM(232), SITE(52152)), t83541, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t83539, NM(243), SITE(52153), t83540, uint32_t(3)); }); });
return made(SHAPE(827), {c2_45386, w_45379, Value(h4_45380), Value(({ double t83542 = b_45384; (t83542 - num(a2_45383)); })), Value((num(({ Value t83543 = a2_45383; add(t83543, Value(b_45384)); })) / 2.0)), Value((low9_45385 - 2.0))});
}
// function 174559
Value w5878(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46641 = c.fn->held_()[0]; const bool low__46659 = truthy(c.fn->held_()[1]);  Value id_46663 = c[0]; 
return Value((({ Value t87034 = get(element(get(s2_46641, NM(2166), SITE(55521)), id_46663), NM(143), SITE(55522)); less(t87034, ({ const Value t87033[] = {s2_46641}; call(G.stamp2_5821, undefined, t87033, uint32_t(1)); }), 2); }) && !truthy(({ const bool t87037 = low__46659; !t87037 ? Value(t87037) : ({ const Value t87036 = ({ const Value t87035[] = {get(element(G.RIVALS_5771, id_46663), NM(495), SITE(55523))}; call(G.noRoof_5925, undefined, t87035, uint32_t(1)); }); truthy(t87036) ? t87036 : Value(equal(id_46663, TX(2651))); }); }))));
}
// boots 177460
Value f6113(Value c2_47502, Value what_47503) { Globals& G = *now_; 
const Value t89698 = c2_47502; needObject(t89698); Value G22_47504 = get(t89698, NM(703), SITE(57907)); Value X_47505 = ({ const Value t89699[] = {get(G22_47504, NM(476), SITE(57908)), Value((num(get(G22_47504, NM(186), SITE(57909))) - 1.1)), add(get(G22_47504, NM(186), SITE(57910)), Value(1.1))}; call(G.clamp45_6038, undefined, t89699, uint32_t(3)); }); bool clu_47506 = equal(what_47503, TX(3006)); Value mx_47507 = add(X_47505, Value(0.98));
return made(SHAPE(1007), {what_47503, listed({add(X_47505, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t89700 = get(c2_47502, NM(1473), SITE(57911)); truthy(t89700) ? t89700 : get(c2_47502, NM(425), SITE(57912)); }), what_47503})}), ({ Arr* t89701 = array(2); spread(t89701, ({ const Value t89702[] = {({ const Value t89703[] = {Value(0.05), Value(1.1)}; call(G.backs2_6029, undefined, t89703, uint32_t(2)); }), TX(4241), Value((-2.0))}; call(G.cue_6033, undefined, t89702, uint32_t(3)); })); spread(t89701, ({ const Value t89704[] = {({ const Value t89705[] = {Value(3.8), Value(4.9)}; call(G.backs2_6029, undefined, t89705, uint32_t(2)); }), TX(4241), Value((-2.0))}; call(G.cue_6033, undefined, t89704, uint32_t(3)); })); Value{t89701}; }), Value(function(w6114, "at", 1, {X_47505, c2_47502, mx_47507, G22_47504, Value(clu_47506)}, 0))});
}
// function 178347
Value w6203(const Call& c) { (void)c;   const Value t_47775 = c.fn->held_()[0];  Value p3_47792 = c[0]; 
(void)({ const Value t90381 = p3_47792; ({ const Value t90382[] = {Value(0.0), Value(0.0), Value(function(w6204, "", 1, {t_47775}, 2)), Value(0.0), Value(1.1)}; invoke(t90381, NM(664), SITE(58267), t90382, uint32_t(5)); }); });
(void)({ const Value t90383 = p3_47792; ({ const Value t90384[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t90383, NM(524), SITE(58268), t90384, uint32_t(5)); }); });
return undefined;
}
// function 179542
Value w6280(const Call& c) { (void)c;   const Value s2_48048 = c.fn->held_()[0];  Value p2_48104 = c[0]; 
return ({ const Value t91418 = p2_48104; ({ const Value t91419[] = {Value(0.0), Value(0.0), Value(function(w6281, "", 1, {s2_48048}, 2)), Value(0.0), Value(0.95)}; invoke(t91418, NM(664), SITE(58802), t91419, uint32_t(5)); }); });
}
// function 179670
Value w6312(const Call& c) { (void)c;     Value p3_48154 = c[0]; 
(void)({ const Value t91615 = p3_48154; ({ const Value t91616[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(4384), Value(0.005)}; invoke(t91615, NM(117), SITE(58900), t91616, uint32_t(3)); }); });
(void)({ const Value t91617 = p3_48154; ({ const Value t91618[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(4307)}; invoke(t91617, NM(61), SITE(58901), t91618, uint32_t(5)); }); });
(void)({ const Value t91619 = p3_48154; ({ const Value t91620[] = {TX(4603), Value(0.005), Value(0.01), Value(0.035), TX(4604)}; invoke(t91619, NM(174), SITE(58902), t91620, uint32_t(5)); }); });
(void)({ const Value t91621 = p3_48154; ({ const Value t91622[] = {TX(4605), Value(0.005), Value((-0.032)), Value(0.035), TX(4377)}; invoke(t91621, NM(174), SITE(58903), t91622, uint32_t(5)); }); });
return undefined;
}
// function 179914
Value w6327(const Call& c) { (void)c;   const Value p2_48190 = c.fn->held_()[0];  const Value t91709 = listOf(c[0]); Value y_48191 = element(t91709, 0.0); Value q2_48192 = element(t91709, 1.0); 
(void)({ const Value t91710 = p2_48190; ({ const Value t91711[] = {listed({listed({Value(0.0), y_48191}), listed({Value(0.07), y_48191})}), TX(4550), Value(0.006)}; invoke(t91710, NM(117), SITE(58970), t91711, uint32_t(3)); }); });
(void)({ const Value t91712 = p2_48190; ({ const Value t91713[] = {q2_48192, Value(0.09), Value((num(y_48191) - 0.012)), Value(0.034), TX(4550), TX(13)}; invoke(t91712, NM(174), SITE(58971), t91713, uint32_t(6)); }); });
return undefined;
}
// function 180202
Value w6344(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_48251 = c.fn->held_()[0];  Value p2_48253 = c[0]; 
if (equal(n3_48251, Value(0.0))) {
(void)({ const Value t91856 = p2_48253; ({ const Value t91857[] = {({ const Value t91858 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t91859[] = {Value(function(w6345, "", 1, {}, 2))}; invoke(t91858, NM(16), SITE(59036), t91859, uint32_t(1)); }); }), TX(1864), G.INK14_6192, Value(0.004)}; invoke(t91856, NM(124), SITE(59037), t91857, uint32_t(4)); }); });
}
if (equal(n3_48251, Value(1.0))) {
{
(void)({ const Value t91860 = p2_48253; ({ const Value t91861[] = {Value(0.0), Value(0.0), Value(0.022), TX(1839), G.INK14_6192, Value(0.004)}; invoke(t91860, NM(171), SITE(59038), t91861, uint32_t(6)); }); });
(void)({ const Value t91862 = p2_48253; ({ const Value t91863[] = {Value(0.0), Value(0.0), Value(0.009), TX(4654), Value(0.0)}; invoke(t91862, NM(171), SITE(59039), t91863, uint32_t(5)); }); });
}
}
if (equal(n3_48251, Value(2.0))) {
{
(void)({ const Value t91864 = p2_48253; ({ const Value t91865[] = {Value(0.0), Value(0.0), Value(0.022), TX(1863), G.INK14_6192, Value(0.004)}; invoke(t91864, NM(171), SITE(59040), t91865, uint32_t(6)); }); });
(void)({ const Value t91866 = p2_48253; ({ const Value t91867[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4657), Value(0.007)}; invoke(t91866, NM(117), SITE(59041), t91867, uint32_t(3)); }); });
}
}
if (equal(n3_48251, Value(3.0))) {
{
(void)({ const Value t91868 = p2_48253; ({ const Value t91869[] = {Value(0.0), Value(0.0), Value(0.013), TX(4655), G.INK14_6192, Value(0.004)}; invoke(t91868, NM(171), SITE(59042), t91869, uint32_t(6)); }); });
for (Walk t91870(listed({Value((-1.0)), Value(1.0)})); t91870.next();) { Value d_48255 = t91870.now();
(void)({ const Value t91871 = p2_48253; ({ const Value t91872[] = {Value((num(d_48255) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4656), G.INK14_6192, Value(0.004)}; invoke(t91871, NM(549), SITE(59043), t91872, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 180826
Value w6392(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48377 = c.fn->held_()[0]; const Value t0_48368 = c.fn->held_()[1]; const Value G22_48363 = c.fn->held_()[2]; const Value c3_48371 = c.fn->held_()[3]; const double hx7_48374 = num(c.fn->held_()[4]); const double hy2_48375 = num(c.fn->held_()[5]); const Value l_48373 = c.fn->held_()[6]; const Value c22_48370 = c.fn->held_()[7]; const Value d_48361 = c.fn->held_()[8];  Value p_48379 = c[0]; 
if (less(t_48377, add(t0_48368, Value(0.8)), 0)) {
(void)({ const Value t92254[] = {p_48379, G22_48363}; call(G.wiper_6212, undefined, t92254, uint32_t(2)); });
}
if (truthy(({ const Value t92255[] = {t_48377, add(t0_48368, Value(0.9)), c3_48371}; call(G.on7_6194, undefined, t92255, uint32_t(3)); }))) {
(void)({ const Value t92256 = p_48379; ({ const Value t92257[] = {Value(hx7_48374), Value(hy2_48375), Value(function(w6393, "", 1, {l_48373}, 2))}; invoke(t92256, NM(664), SITE(59244), t92257, uint32_t(3)); }); });
}
if (truthy(({ const Value t92259 = ({ const Value t92258[] = {t_48377, c22_48370, c3_48371}; call(G.on7_6194, undefined, t92258, uint32_t(3)); }); !truthy(t92259) ? t92259 : Value(!equal(get(d_48361, NM(152), SITE(59245)), TX(2747))); }))) {
if (equal(get(d_48361, NM(152), SITE(59246)), TX(766))) { (void)({ const Value t92260[] = {p_48379, get(G22_48363, NM(186), SITE(59247)), Value(1.3)}; call(G.backseat_6223, undefined, t92260, uint32_t(3)); });
 } else { (void)({ const Value t92261[] = {p_48379, get(G22_48363, NM(186), SITE(59248)), Value(1.3), Value(equal(get(d_48361, NM(152), SITE(59249)), TX(4699)))}; call(G.onseat_6222, undefined, t92261, uint32_t(4)); });
 }
}
return undefined;
}
// at 181111
Value w6480(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48639 = c.fn->held_()[0]; const Value G22_48640 = c.fn->held_()[1]; const double hit3_48641 = num(c.fn->held_()[2]); const Value d_48645 = c.fn->held_()[3];  Value t_48649 = c[0]; 
double dx_48650 = f6477(t_48649, hit3_48641); Value a2_48651 = ({ Value t92658 = listed({listed({Value(0.0), add(get(P15_48639, NM(595), SITE(59546)), Value(0.4)), TX(500)}), listed({Value(3.0), add(get(P15_48639, NM(595), SITE(59547)), Value(0.4)), TX(500)}), listed({Value(5.4), add(get(G22_48640, NM(166), SITE(59548)), Value(0.85)), TX(1209)}), listed({Value(8.0), add(get(G22_48640, NM(166), SITE(59549)), Value(0.85)), TX(1381)})}); f6104(t_48649, TX(2775), t92658, made(SHAPE(272), {Value((-1.0))})); }); Value b_48652 = ({ Value t92659 = listed({listed({Value(0.0), add(get(P15_48639, NM(595), SITE(59550)), Value(1.1)), TX(500)}), listed({Value(3.4), add(get(P15_48639, NM(595), SITE(59551)), Value(1.1)), TX(500)}), listed({Value(6.2), add(get(G22_48640, NM(166), SITE(59552)), Value(1.45)), TX(4669)})}); f6104(t_48649, TX(4724), t92659, made(SHAPE(272), {Value((-1.0))})); }); Value r4_48653 = ({ Value t92660 = listed({listed({Value(0.0), Value((num(get(P15_48639, NM(12), SITE(59553))) - 0.6)), TX(500)}), listed({Value(5.8), Value((num(get(P15_48639, NM(12), SITE(59554))) - 0.6)), TX(500)}), listed({Value(7.2), Value((num(get(G22_48640, NM(394), SITE(59555))) - 1.35)), TX(1209)})}); f6104(t_48649, TX(3051), t92660, made(SHAPE(272), {Value(1.0)})); }); double q2_48654 = (1.0 - std::exp(((-Jmax(0.0, (num(t_48649) - hit3_48641))) * 2.4)));
Value w_48655 = ({ const Value t92661[] = {Value(((num(t_48649) - hit3_48641) / 0.9))}; call(G.clamp49_6189, undefined, t92661, uint32_t(1)); });
return made(SHAPE(1079), {made(SHAPE(1085), {Value(dx_48650), Value(({ double t92662 = ((-0.09) * num(w_48655)); (t92662 * (1.0 - num(w_48655))); })), Value((dx_48650 / 0.4)), Value((dx_48650 / 0.4)), Value(0.0), Value(false), Value((less(t_48649, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t92665 = listed({({ const Value t92663 = d_48645; ({ const Value t92664[] = {t_48649}; invoke(t92663, NM(81), SITE(59556), t92664, uint32_t(1)); }); }), a2_48651, b_48652, r4_48653}); ({ const Value t92666[] = {Value(function(w6481, "", 1, {P15_48639}, 2))}; invoke(t92665, NM(70), SITE(59557), t92666, uint32_t(1)); }); }), listed({Value(function(w6482, "", 1, {P15_48639, t_48649, Value(hit3_48641)}, 2))}), listed({Value(function(w6483, "", 1, {P15_48639, t_48649, Value(dx_48650), G22_48640, Value(hit3_48641), Value(q2_48654)}, 2))}), Value(function(w6486, "fx", 2, {Value(hit3_48641), t_48649}, 2))});
}
// function 181367
Value w6537(const Call& c) { (void)c;     Value p2_48874 = c[0]; 
return ({ const Value t93066 = p2_48874; ({ const Value t93067[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t93066, NM(239), SITE(59834), t93067, uint32_t(3)); }); });
}
// function 181409
Value w6540(const Call& c) { (void)c;   const Value wx_48884 = c.fn->held_()[0];  Value p3_48902 = c[0]; 
(void)({ const Value t93148 = p3_48902; ({ const Value t93149[] = {wx_48884, Value(1.12), Value(0.8), Value(0.82), ({ const Value t93150 = p3_48902; ({ const Value t93151[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4796)}), listed({Value(1.0), TX(4797)})}; invoke(t93150, NM(127), SITE(59883), t93151, uint32_t(6)); }); }), Value(0.0)}; invoke(t93148, NM(61), SITE(59884), t93149, uint32_t(6)); }); });
return undefined;
}
// over 190263
Value w6786(const Call& c) { (void)c;   const double held6_49921 = num(c.fn->held_()[0]);  Value p_49931 = c[0]; 
return ({ const Value t95063 = p_49931; ({ const Value t95064[] = {Value((truthy(held6_49921) ? 5.5 : 4.9)), Value(0.7), Value(1.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35), Value(0.7)}; invoke(t95063, NM(524), SITE(61214), t95064, uint32_t(6)); }); });
}
// keepWear 193492
Value f6818() { Globals& G = *now_; 
Value t_50023 = get(G.host4_6742, NM(219), SITE(61475));
if (truthy(({ const Value t95345 = ({ const Value t95342 = ({ const Value t95340 = ({ const Value t95338 = ({ const Value t95337 = get(G.S43_6761, NM(680), SITE(61476)); truthy(t95337) ? t95337 : get(G.tour_7079, NM(2529), SITE(61477)); }); truthy(t95338) ? t95338 : Value(!equal(get(get(G.S43_6761, NM(2537), SITE(61478)), NM(2538), SITE(61479)), Value(2.0))); }); truthy(t95340) ? t95340 : Value(({ Value t95339 = get(G.S43_6761, NM(2531), SITE(61480)); equal(t95339, ({ 0.0; undefined; })); })); }); truthy(t95342) ? t95342 : Value(({ Value t95341 = get(t_50023, NM(2000), SITE(61481)); equal(t95341, ({ 0.0; undefined; })); })); }); truthy(t95345) ? t95345 : Value((({ Value t95344 = ({ const Value t95343 = global(NM(218), SITE(61482)); invoke(t95343, NM(219), SITE(61483), nullptr, uint32_t(0)); }); (num(t95344) - num(get(G.S43_6761, NM(2535), SITE(61484)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t95347 = get(G.S43_6761, NM(504), SITE(61489)); Value t95348 = get(G.S43_6761, NM(2531), SITE(61490)); ({ const Value t95346 = listed({Value(Jmax(0.0, num(get(t_50023, NM(2000), SITE(61485))))), Value(Jmax(0.0, num(get(t_50023, NM(2007), SITE(61486))))), get(t_50023, NM(1844), SITE(61487)), Value((less(get(t_50023, NM(2139), SITE(61488)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t95347, t95348, t95346); t95346; }); });
(void)({ const Value t95349 = G.store4_5144; ({ const Value t95350[] = {TX(5052), get(G.S43_6761, NM(504), SITE(61491))}; invoke(t95349, NM(76), SITE(61492), t95350, uint32_t(2)); }); });
return undefined;
}
Value w6818(const Call& c) { (void)c;  return Value(f6818()); }
// function 193598
Value w6823(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_50027 = c.fn->held_()[0]; Box* n3_50028 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t95405 = call(G.mutedHere_6790, undefined, nullptr, uint32_t(0)); !truthy(t95405) ? t95405 : ({ const Value t95403 = G.host4_6742; ({ const Value t95404[] = {TX(3009), made(SHAPE(1209), {Value(26.0), Value((num(own9_50027) * (1.0 - (num(n3_50028->v) / 6.0))))})}; invoke(t95403, NM(2528), SITE(61592), t95404, uint32_t(2)); }); }); });
}
// letGrip 196559
Value f6889() { Globals& G = *now_; 
Value e_50251 = G.focusOn_7122;
(void)(G.grip_7123 = false);
if (truthy(({ const Value t96508[] = {e_50251}; call(G.typing_7125, undefined, t96508, uint32_t(1)); }))) {
{
(void)({ const Value t96509 = e_50251; ({ const Value t96510[] = {({ const Value t96511[] = {TX(5213), made(SHAPE(1243), {Value(true)})}; construct(global(NM(2607), SITE(62757)), t96511, uint32_t(2)); })}; invoke(t96509, NM(2608), SITE(62758), t96510, uint32_t(1)); }); });
if (truthy(get(e_50251, NM(2016), SITE(62759)))) {
(void)({ const Value t96512 = e_50251; ({ const Value t96513[] = {({ const Value t96514[] = {TX(5214), made(SHAPE(1243), {Value(true)})}; construct(global(NM(2607), SITE(62760)), t96514, uint32_t(2)); })}; invoke(t96512, NM(2608), SITE(62761), t96513, uint32_t(1)); }); });
}
if (truthy(get(e_50251, NM(2016), SITE(62762)))) {
{
(void)({ const Value t96515 = e_50251; invoke(t96515, NM(1399), SITE(62763), nullptr, uint32_t(0)); });
if (truthy(get(e_50251, NM(2016), SITE(62764)))) {
(void)({ Value t96517; t96517 = ({ const Value t96518 = e_50251; const Value t96519 = get(t96518, NM(2609), SITE(62765)); if (t96519.none()) goto L96516; call(t96519, t96518, nullptr, uint32_t(0)); }); L96516: t96517; });
}
}
}
}
}
return undefined;
}
// function 763
Value w7032(const Call& c) { Globals& G = *now_; (void)c;   const Value shot2_50659 = c.fn->held_()[0]; const Value t_50653 = c.fn->held_()[1]; const Value calm2_50654 = c.fn->held_()[2];  Value c2_50663 = c[0]; Value i_50664 = c[1]; 
return (truthy(({ const Value t98394 = shot2_50659; !truthy(t98394) ? t98394 : Value(!truthy(i_50664)); })) ? ({ const Value t98392[] = {t_50653}; call(G.nitrous_84, undefined, t98392, uint32_t(1)); }) : ({ const Value t98393[] = {c2_50663, t_50653, calm2_50654}; call(G.value_106, undefined, t98393, uint32_t(3)); }));
}
// function 1184
Value w7106(const Call& c) { Globals& G = *now_; (void)c;   const double far8_50998 = num(c.fn->held_()[0]); const double L5_50993 = num(c.fn->held_()[1]); const Value w_50975 = c.fn->held_()[2]; const Value cw_50986 = c.fn->held_()[3]; const double n3_50992 = num(c.fn->held_()[4]); const double up6_50974 = num(c.fn->held_()[5]); const double h4_50976 = num(c.fn->held_()[6]); const double side8_50994 = num(c.fn->held_()[7]); const double y02_50999 = num(c.fn->held_()[8]); const double ch2_50996 = num(c.fn->held_()[9]);  Value i_51009 = c[0]; 
return (truthy(({ const double t99154 = far8_50998; !truthy(t99154) ? Value(t99154) : Value(less(i_51009, Value(L5_50993), 3)); })) ? listed({Value((far8_50998 + (({ double t99151 = (num(i_51009) - L5_50993); (t99151 * ((num(w_50975) - far8_50998) - num(cw_50986))); }) / Jmax(1.0, ((n3_50992 - L5_50993) - 1.0))))), Value(({ double t99153 = (((up6_50974 + h4_50976) - 81.0) - num(call(G.keys_76, undefined, nullptr, uint32_t(0)))); (t99153 + (truthy(({ const Value t99152 = call(G.keys_76, undefined, nullptr, uint32_t(0)); !truthy(t99152) ? t99152 : call(G.lens_74, undefined, nullptr, uint32_t(0)); })) ? 10.0 : 0.0)); }))}) : listed({Value((less(i_51009, Value(L5_50993), 0) ? 0.0 : side8_50994)), Value((y02_50999 + (num((less(i_51009, Value(L5_50993), 0) ? i_51009 : Value((num(i_51009) - L5_50993)))) * ch2_50996)))}));
}
// function 2550
Value w7236(const Call& c) { (void)c;   const Value clk2_51199 = c.fn->held_()[0]; const Value clamp64_51201 = c.fn->held_()[1]; const Value p_51808 = c.fn->held_()[2]; const Value N8_51813 = c.fn->held_()[3]; const Value l_51814 = c.fn->held_()[4]; const Value q2_51816 = c.fn->held_()[5]; const Value m3_51815 = c.fn->held_()[6];  const Value t101084 = listOf(c[0]); Value f3_51823 = element(t101084, 0.0); Value s2_51824 = element(t101084, 1.0); 
Value w_51825 = ({ const Value t101085[] = {add(s2_51824, Value((76.0 * num(({ const Value t101086[] = {f3_51823, Value((-0.02)), Value(1.02)}; call(clamp64_51201, undefined, t101086, uint32_t(3)); })))))}; call(clk2_51199, undefined, t101085, uint32_t(1)); });
(void)({ const Value t101087 = p_51808; ({ const Value t101088[] = {N8_51813, Value(2.4), add(l_51814, Value(((std::cos(num(w_51825)) * num(q2_51816)) * 0.7))), add(m3_51815, Value(((std::sin(num(w_51825)) * num(q2_51816)) * 0.7))), add(l_51814, Value((std::cos(num(w_51825)) * (num(q2_51816) - 3.0)))), add(m3_51815, Value((std::sin(num(w_51825)) * (num(q2_51816) - 3.0))))}; invoke(t101087, NM(49), SITE(66707), t101088, uint32_t(6)); }); });
return undefined;
}
// live 2685
Value w7246(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51205 = c.fn->held_()[0]; const Value clamp64_51201 = c.fn->held_()[1]; const Value water5_51204 = c.fn->held_()[2]; const Value clk2_51199 = c.fn->held_()[3]; const Value U2_51210 = c.fn->held_()[4];  Value p_51886 = c[0]; Value S44_51887 = c[1]; Value D11_51888 = c[2]; Value v_51889 = c[3]; 
Value t_51890 = get(v_51889, NM(174), SITE(66809)); Value I2_51891 = TX(5918); Value O2_51892 = TX(5919); const Value t101265 = listOf(get(self, NM(997), SITE(66810))); Value X_51893 = element(t101265, 0.0); Value Y_51894 = element(t101265, 1.0); Value q2_51895 = TX(5920);
(void)({ const Value t101266 = p_51886; ({ const Value t101267[] = {TX(5491), Value((-80.0)), Value((num(Y_51894) - 7.4)), Value(6.2), I2_51891, made(SHAPE(1326), {Value(1.0), Value(700.0)})}; invoke(t101266, NM(39), SITE(66811), t101267, uint32_t(6)); }); });
(void)({ const Value t101268 = p_51886; ({ const Value t101269[] = {TX(5492), Value(80.0), Value((num(Y_51894) - 7.4)), Value(6.2), I2_51891, made(SHAPE(1326), {Value(1.0), Value(700.0)})}; invoke(t101268, NM(39), SITE(66812), t101269, uint32_t(6)); }); });
for (Walk t101270(listed({listed({Value((-92.0)), ({ const Value t101272[] = {t_51890, D11_51888}; call(fuel2_51205, undefined, t101272, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t101273[] = {({ const Value t101274[] = {t_51890}; call(water5_51204, undefined, t101274, uint32_t(1)); })}; call(clamp64_51201, undefined, t101273, uint32_t(1)); })})})); t101270.next();) { const Value t101271 = listOf(t101270.now()); Value x_51899 = element(t101271, 0.0); Value f3_51900 = element(t101271, 1.0);
{ double i_51901 = 0.0;
for (; (i_51901 < 9.0); (i_51901 = (i_51901 + 1.0))) {
(void)({ const Value t101276 = p_51886; ({ const Value t101277[] = {add(x_51899, Value((i_51901 * 5.8))), Value((num(Y_51894) - 1.4)), Value(4.4), Value(8.0), (({ double t101279 = i_51901; (t101279 < Jround((num(({ const Value t101278[] = {f3_51900}; call(clamp64_51201, undefined, t101278, uint32_t(1)); })) * 9.0))); }) ? I2_51891 : q2_51895)}; invoke(t101276, NM(120), SITE(66813), t101277, uint32_t(5)); }); });
} }
}
(void)({ const Value t101280 = p_51886; ({ const Value t101281[] = {get(v_51889, NM(1110), SITE(66814)), Value((-13.0)), Y_51894, Value(15.0), I2_51891, O2_51892, made(SHAPE(1300), {Value(3.0), Value(36.0)})}; invoke(t101280, NM(2739), SITE(66815), t101281, uint32_t(7)); }); });
(void)({ const Value t101282 = p_51886; ({ const Value t101283[] = {get(v_51889, NM(38), SITE(66816)), Value(20.0), Y_51894, Value(15.0), ({ const Value t101284 = v_51889; ({ const Value t101285[] = {I2_51891, TX(5921)}; invoke(t101284, NM(190), SITE(66817), t101285, uint32_t(2)); }); }), O2_51892, made(SHAPE(1299), {Value(14.0)})}; invoke(t101282, NM(2739), SITE(66818), t101283, uint32_t(7)); }); });
(void)({ const Value t101291 = listed({listed({TX(5833), ({ const Value t101286 = get(v_51889, NM(220), SITE(66819)); !truthy(t101286) ? t101286 : Value(!truthy(get(t_51890, NM(2532), SITE(66820)))); })}), listed({TX(5833), ({ const Value t101289 = ({ const Value t101287 = get(v_51889, NM(220), SITE(66821)); !truthy(t101287) ? t101287 : get(t_51890, NM(2532), SITE(66822)); }); !truthy(t101289) ? t101289 : Value(less(({ const Value t101288 = get(t_51890, NM(2695), SITE(66823)); truthy(t101288) ? t101288 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101290 = get(v_51889, NM(220), SITE(66824)); !truthy(t101290) ? t101290 : Value(!!truthy(get(t_51890, NM(2696), SITE(66825)))); })})}); ({ const Value t101292[] = {Value(function(w7247, "", 2, {p_51886}, 2))}; invoke(t101291, NM(21), SITE(66826), t101292, uint32_t(1)); }); });
(void)({ const Value t101293 = p_51886; ({ const Value t101294[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(834)}; invoke(t101293, NM(349), SITE(66827), t101294, uint32_t(4)); }); });
(void)({ const Value t101295 = p_51886; ({ const Value t101296[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_51889, NM(224), SITE(66828))) ? TX(5589) : TX(5922))}; invoke(t101295, NM(349), SITE(66829), t101296, uint32_t(4)); }); });
const Value t101297 = listOf(get(self, NM(329), SITE(66830))); Value a2_51896 = element(t101297, 0.0); Value b_51897 = element(t101297, 1.0); Value r4_51898 = element(t101297, 2.0);
if (truthy(({ const Value t101298 = get(v_51889, NM(667), SITE(66831)); !truthy(t101298) ? t101298 : Value(!truthy(get(p_51886, NM(2335), SITE(66832)))); }))) {
{
(void)({ const Value t101299 = p_51886; ({ const Value t101300[] = {Value((num(a2_51896) - 19.0)), add(b_51897, Value(36.0)), Value(38.0), Value(15.0), Value(2.5), TX(5916), TX(5917)}; invoke(t101299, NM(476), SITE(66833), t101300, uint32_t(7)); }); });
(void)({ const Value t101301 = p_51886; ({ const Value t101302[] = {get(v_51889, NM(1110), SITE(66834)), a2_51896, add(b_51897, Value(43.5)), Value(11.0), I2_51891, O2_51892, made(SHAPE(1300), {Value(3.0), Value(32.0)})}; invoke(t101301, NM(2739), SITE(66835), t101302, uint32_t(7)); }); });
}
}
for (Walk t101303(listed({listed({a2_51896, ({ const Value t101305[] = {Value(((-134.0) + (268.0 * num(f7153(v_51889, Value(280.0), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t101305, uint32_t(1)); }), Value((num(r4_51898) - 5.0))}), listed({Value((-76.0)), ({ const Value t101306 = p_51886; ({ const Value t101307[] = {S44_51887, get(v_51889, NM(0), SITE(66836))}; invoke(t101306, NM(1502), SITE(66837), t101307, uint32_t(2)); }); }), Value(59.0)})})); t101303.next();) { const Value t101304 = listOf(t101303.now()); Value x_51905 = element(t101304, 0.0); Value w_51906 = element(t101304, 1.0); Value n3_51907 = element(t101304, 2.0);
{
(void)({ const Value t101308 = p_51886; ({ const Value t101309[] = {x_51905, Value((-12.0)), w_51906, TX(5537), n3_51907, Value(3.8), TX(5923), Value(12.0)}; invoke(t101308, NM(1512), SITE(66838), t101309, uint32_t(8)); }); });
(void)({ const Value t101310 = p_51886; ({ const Value t101311[] = {x_51905, Value((-12.0)), Value(8.6), TX(5539)}; invoke(t101310, NM(349), SITE(66839), t101311, uint32_t(4)); }); });
(void)({ const Value t101312 = p_51886; ({ const Value t101313[] = {x_51905, Value((-12.0)), Value(8.6), Value(0.8), TX(5924)}; invoke(t101312, NM(48), SITE(66840), t101313, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3584
Value w7330(const Call& c) { (void)c;   const Value figured_51229 = c.fn->held_()[0]; const Value SOFT11_51217 = c.fn->held_()[1]; const Value U2_51210 = c.fn->held_()[2]; const double PI42_51225 = num(c.fn->held_()[3]); const Value TOP17_51221 = c.fn->held_()[4]; const Value bodyOf3_51211 = c.fn->held_()[5];  Value p_52493 = c[0]; Value S44_52494 = c[1]; Value D11_52495 = c[2]; 
Value W9_52496 = TX(5481); Value x_52497 = get(p_52493, NM(7), SITE(67608));
(void)({ const Value t102655 = p_52493; ({ const Value t102656[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t102657 = p_52493; ({ const Value t102658[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(6107), TX(6080), TX(1894)}; invoke(t102657, NM(335), SITE(67609), t102658, uint32_t(7)); }); }), TX(5799), Value(1.4)}; invoke(t102655, NM(581), SITE(67610), t102656, uint32_t(5)); }); });
(void)({ const Value t102659 = p_52493; ({ const Value t102660[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t102661 = p_52493; ({ const Value t102662[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(6108), TX(6109), TX(6110)}; invoke(t102661, NM(335), SITE(67611), t102662, uint32_t(7)); }); }), TX(6111), Value(1.2)}; invoke(t102659, NM(581), SITE(67612), t102660, uint32_t(5)); }); });
(void)({ const Value t102663 = p_52493; ({ const Value t102664[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(4420)}; invoke(t102663, NM(120), SITE(67613), t102664, uint32_t(5)); }); });
(void)({ const Value t102665 = p_52493; ({ const Value t102666[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t102667 = p_52493; ({ const Value t102668[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(6112), TX(6113), TX(6114)}; invoke(t102667, NM(335), SITE(67614), t102668, uint32_t(7)); }); })}; invoke(t102665, NM(349), SITE(67615), t102666, uint32_t(4)); }); });
(void)({ const Value t102669 = p_52493; ({ const Value t102670[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(6111)}; invoke(t102669, NM(48), SITE(67616), t102670, uint32_t(5)); }); });
(void)({ const Value t102671 = p_52493; ({ const Value t102672[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(5544)}; invoke(t102671, NM(349), SITE(67617), t102672, uint32_t(4)); }); });
(void)({ const Value t102673 = p_52493; ({ const Value t102674[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(408), TX(5791)}; invoke(t102673, NM(914), SITE(67618), t102674, uint32_t(5)); }); });
(void)({ const Value t102675 = p_52493; ({ const Value t102676[] = {Value(72.0), Value(8.0), Value(61.0), TX(5544)}; invoke(t102675, NM(349), SITE(67619), t102676, uint32_t(4)); }); });
(void)({ const Value t102677 = p_52493; ({ const Value t102678[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t102679 = p_52493; ({ const Value t102680[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t102679, NM(312), SITE(67620), t102680, uint32_t(3)); }); })}; invoke(t102677, NM(48), SITE(67621), t102678, uint32_t(5)); }); });
(void)({ const Value t102681 = p_52493; ({ const Value t102682[] = {Value(72.0), Value(8.0), Value(58.0), TX(408), TX(5791)}; invoke(t102681, NM(914), SITE(67622), t102682, uint32_t(5)); }); });
Value km_52498 = f7150(D11_52495, TOP17_51221, bodyOf3_51211);
(void)({ const Value t102683[] = {p_52493, Value((-64.0)), Value(8.0), Value(61.0), km_52498, made(SHAPE(1335), {Value((-132.0)), Value(132.0), Value(11.5), SOFT11_51217, Value((less(km_52498, Value(160.0), 1) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_51229, undefined, t102683, uint32_t(6)); });
(void)({ const Value t102684 = p_52493; ({ const Value t102685[] = {get(U2_51210, NM(126), SITE(67623)), Value((-64.0)), Value((-19.0)), Value(7.6), W9_52496}; invoke(t102684, NM(440), SITE(67624), t102685, uint32_t(5)); }); });
(void)({ const Value t102686 = p_52493; ({ const Value t102687[] = {S44_52494, Value(54.0), made(SHAPE(1298), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W9_52496, W9_52496, W9_52496})})}; invoke(t102686, NM(2733), SITE(67625), t102687, uint32_t(3)); }); });
(void)({ const Value t102688 = p_52493; ({ const Value t102689[] = {S44_52494, get(S44_52494, NM(24), SITE(67626)), get(S44_52494, NM(130), SITE(67627)), Value(47.0), Value(2.6), TX(6066)}; invoke(t102688, NM(1112), SITE(67628), t102689, uint32_t(6)); }); });
(void)({ const Value t102690 = p_52493; ({ const Value t102691[] = {S44_52494, Value(36.0), Value(11.5), W9_52496, made(SHAPE(1311), {SOFT11_51217})}; invoke(t102690, NM(2734), SITE(67629), t102691, uint32_t(5)); }); });
(void)({ const Value t102692 = p_52493; ({ const Value t102693[] = {TX(5941), Value(72.0), Value((-10.0)), Value(7.2), W9_52496}; invoke(t102692, NM(440), SITE(67630), t102693, uint32_t(5)); }); });
(void)({ const Value t102694 = p_52493; ({ const Value t102695[] = {add(TX(5534), get(S44_52494, NM(2735), SITE(67631))), Value(72.0), Value(30.0), Value(7.0), TX(6115)}; invoke(t102694, NM(440), SITE(67632), t102695, uint32_t(5)); }); });
(void)({ const Value t102696 = x_52497; invoke(t102696, NM(35), SITE(67633), nullptr, uint32_t(0)); });
(void)({ const Value t102697 = x_52497; ({ const Value t102698[] = {Value((-64.0)), Value(63.0)}; invoke(t102697, NM(187), SITE(67634), t102698, uint32_t(2)); }); });
(void)({ const Value t102699 = x_52497; ({ const Value t102700[] = {Value(PI42_51225)}; invoke(t102699, NM(279), SITE(67635), t102700, uint32_t(1)); }); });
(void)({ const Value t102701 = p_52493; ({ const Value t102702[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W9_52496}; invoke(t102701, NM(476), SITE(67636), t102702, uint32_t(6)); }); });
(void)({ const Value t102703 = x_52497; invoke(t102703, NM(40), SITE(67637), nullptr, uint32_t(0)); });
(void)({ const Value t102704 = p_52493; ({ const Value t102705[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(5527), TX(5690)}; invoke(t102704, NM(476), SITE(67638), t102705, uint32_t(7)); }); });
(void)({ const Value t102706 = p_52493; ({ const Value t102707[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(5690)}; invoke(t102706, NM(476), SITE(67639), t102707, uint32_t(6)); }); });
{ double i_52499 = 1.0;
for (; (i_52499 < 5.0); (i_52499 = (i_52499 + 1.0))) {
(void)({ const Value t102709 = p_52493; ({ const Value t102710[] = {TX(6116), Value(1.0), Value(137.0), Value((70.0 - (i_52499 * 17.0))), Value(142.0), Value((70.0 - (i_52499 * 17.0)))}; invoke(t102709, NM(49), SITE(67640), t102710, uint32_t(6)); }); });
} }
for (Walk t102711(listed({Value((-146.0))})); t102711.next();) { Value X_52500 = t102711.now();
{
(void)({ const Value t102712 = p_52493; ({ const Value t102713[] = {X_52500, Value(52.0), Value(9.6), TX(5527)}; invoke(t102712, NM(349), SITE(67641), t102713, uint32_t(4)); }); });
(void)({ const Value t102714 = p_52493; ({ const Value t102715[] = {X_52500, Value(52.0), Value(8.6), ({ const Value t102716 = p_52493; ({ const Value t102717[] = {X_52500, Value(43.0), X_52500, Value(61.0), TX(6117), TX(6118)}; invoke(t102716, NM(335), SITE(67642), t102717, uint32_t(6)); }); })}; invoke(t102714, NM(349), SITE(67643), t102715, uint32_t(4)); }); });
(void)({ const Value t102718 = p_52493; ({ const Value t102719[] = {X_52500, Value(52.0), Value(4.6), TX(6119)}; invoke(t102718, NM(349), SITE(67644), t102719, uint32_t(4)); }); });
}
}
return undefined;
}
// live 3673
Value w7334(const Call& c) { (void)c;   const Value SANS3_51213 = c.fn->held_()[0]; const Value clk2_51199 = c.fn->held_()[1]; const Value SOFT11_51217 = c.fn->held_()[2]; const Value clamp64_51201 = c.fn->held_()[3]; const Value U2_51210 = c.fn->held_()[4];  Value p_52526 = c[0]; Value S44_52527 = c[1]; Value D11_52528 = c[2]; Value v_52529 = c[3]; 
Value t_52530 = get(v_52529, NM(174), SITE(67690));
(void)f7148(p_52526, get(v_52529, NM(1110), SITE(67691)), Value((-66.0)), Value(26.0), 12.0, 3.0, undefined, undefined, SOFT11_51217);
(void)({ const Value t102794 = p_52526; ({ const Value t102795[] = {get(v_52529, NM(38), SITE(67692)), Value(84.0), Value(42.0), Value(16.0), ({ const Value t102796 = v_52529; ({ const Value t102797[] = {TX(5481), TX(6123)}; invoke(t102796, NM(190), SITE(67693), t102797, uint32_t(2)); }); }), ({ Obj* t102798 = object(2); copyInto(t102798, SANS3_51213); t102798->put(NM(1960), Value(18.0)); Value{t102798}; })}; invoke(t102794, NM(2732), SITE(67694), t102795, uint32_t(6)); }); });
for (Walk t102799(listed({listed({Value((-11.0)), TX(6130), ({ const Value t102802 = get(v_52529, NM(220), SITE(67695)); !truthy(t102802) ? t102802 : Value(less(({ const Value t102801 = get(t_52530, NM(2695), SITE(67696)); truthy(t102801) ? t102801 : Value(0.0); }), Value(0.5), 0)); })}), listed({Value(0.0), TX(5557), ({ const Value t102803 = get(v_52529, NM(220), SITE(67697)); !truthy(t102803) ? t102803 : Value(!!truthy(get(t_52530, NM(2696), SITE(67698)))); })}), listed({Value(11.0), TX(6131), ({ const Value t102804 = get(v_52529, NM(220), SITE(67699)); !truthy(t102804) ? t102804 : Value(equal(get(v_52529, NM(38), SITE(67700)), TX(18))); })})})); t102799.next();) { const Value t102800 = listOf(t102799.now()); Value X_52531 = element(t102800, 0.0); Value c2_52532 = element(t102800, 1.0); Value on14_52533 = element(t102800, 2.0);
(void)({ const Value t102805 = p_52526; ({ const Value t102806[] = {X_52531, Value(87.0), Value(3.6), c2_52532, on14_52533, TX(5878)}; invoke(t102805, NM(133), SITE(67701), t102806, uint32_t(6)); }); });
}
(void)({ const Value t102807 = p_52526; ({ const Value t102808[] = {Value((-66.0)), Value((-12.0)), ({ const Value t102809[] = {Value(((-140.0) + (280.0 * num(f7153(v_52529, Value(220.0), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t102809, uint32_t(1)); }), TX(5537), Value(64.0), Value(4.0), TX(6132), Value(14.0)}; invoke(t102807, NM(1512), SITE(67702), t102808, uint32_t(8)); }); });
(void)({ const Value t102810 = p_52526; ({ const Value t102811[] = {Value((-66.0)), Value((-12.0)), Value(9.4), TX(5568)}; invoke(t102810, NM(349), SITE(67703), t102811, uint32_t(4)); }); });
(void)({ const Value t102812 = p_52526; ({ const Value t102813[] = {Value(84.0), Value(2.0), ({ const Value t102814 = p_52526; ({ const Value t102815[] = {S44_52527, get(v_52529, NM(0), SITE(67704))}; invoke(t102814, NM(1502), SITE(67705), t102815, uint32_t(2)); }); }), TX(5537), Value(50.0), Value(3.6), TX(5481), Value(12.0)}; invoke(t102812, NM(1512), SITE(67706), t102813, uint32_t(8)); }); });
(void)({ const Value t102816 = p_52526; ({ const Value t102817[] = {Value(84.0), Value(2.0), Value(7.6), TX(6133)}; invoke(t102816, NM(349), SITE(67707), t102817, uint32_t(4)); }); });
return undefined;
}
// back 5209
Value w7456(const Call& c) { Globals& G = *now_; (void)c;     Value p_53170 = c[0]; Value S44_53171 = c[1]; 
for (Walk t104070(listed({Value((-1.0)), Value(1.0)})); t104070.next();) { Value m3_53172 = t104070.now();
{
(void)({ const Value t104071 = p_53170; ({ const Value t104072[] = {listed({Value((num(m3_53172) * 40.0)), Value((-52.0)), Value((num(m3_53172) * 134.0)), Value((-58.0)), Value((num(m3_53172) * 144.0)), Value((-46.0)), Value((num(m3_53172) * 138.0)), Value(64.0), Value((num(m3_53172) * 126.0)), Value(74.0), Value((num(m3_53172) * 40.0)), Value(80.0)}), Value(7.0), TX(6087), TX(6230), Value(1.2)}; invoke(t104071, NM(581), SITE(68540), t104072, uint32_t(5)); }); });
(void)({ const Value t104073 = p_53170; ({ const Value t104074[] = {listed({Value((num(m3_53172) * 48.0)), Value((-45.0)), Value((num(m3_53172) * 130.0)), Value((-51.0)), Value((num(m3_53172) * 137.0)), Value((-42.0)), Value((num(m3_53172) * 131.0)), Value(60.0), Value((num(m3_53172) * 121.0)), Value(67.0), Value((num(m3_53172) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t104075 = p_53170; ({ const Value t104076[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(6231), TX(6232)}; invoke(t104075, NM(335), SITE(68541), t104076, uint32_t(6)); }); })}; invoke(t104073, NM(581), SITE(68542), t104074, uint32_t(3)); }); });
}
}
(void)({ const Value t104077 = p_53170; ({ const Value t104078[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t104079 = p_53170; ({ const Value t104080[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5656), TX(5539), TX(5653)}; invoke(t104079, NM(335), SITE(68543), t104080, uint32_t(7)); }); })}; invoke(t104077, NM(349), SITE(68544), t104078, uint32_t(4)); }); });
(void)({ const Value t104081 = p_53170; ({ const Value t104082[] = {Value(0.0), Value(0.0), Value(96.5), TX(4852)}; invoke(t104081, NM(349), SITE(68545), t104082, uint32_t(4)); }); });
(void)({ const Value t104083 = p_53170; ({ const Value t104084[] = {Value(0.0), Value(0.0), Value(87.0), TX(6233), TX(6234)}; invoke(t104083, NM(914), SITE(68546), t104084, uint32_t(5)); }); });
(void)({ const Value t104085 = p_53170; ({ const Value t104086[] = {S44_53171, get(S44_53171, NM(24), SITE(68547)), get(S44_53171, NM(130), SITE(68548)), Value(83.0), Value(8.0), TX(6235)}; invoke(t104085, NM(1112), SITE(68549), t104086, uint32_t(6)); }); });
(void)({ const Value t104087 = p_53170; ({ const Value t104088[] = {S44_53171, Value(86.0), made(SHAPE(1295), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(200), TX(200), TX(6236)}), TX(6237)})}; invoke(t104087, NM(2733), SITE(68550), t104088, uint32_t(3)); }); });
(void)({ const Value t104089 = p_53170; ({ const Value t104090[] = {S44_53171, Value(64.0), Value(12.0), TX(309), made(SHAPE(1296), {G.WIDE_168, TX(6237)})}; invoke(t104089, NM(2734), SITE(68551), t104090, uint32_t(5)); }); });
(void)({ const Value t104091 = p_53170; ({ const Value t104092[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(309), ({ const Value t104093[] = {Value(190.0)}; call(G.clk_137, undefined, t104093, uint32_t(1)); }), ({ const Value t104094[] = {Value(440.0)}; call(G.clk_137, undefined, t104094, uint32_t(1)); })}; invoke(t104091, NM(48), SITE(68552), t104092, uint32_t(7)); }); });
(void)({ const Value t104095 = p_53170; ({ const Value t104096[] = {TX(5532), Value(28.0), Value((-14.0)), Value(8.0), TX(309), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t104095, NM(440), SITE(68553), t104096, uint32_t(6)); }); });
(void)({ const Value t104097 = p_53170; ({ const Value t104098[] = {add(TX(5534), get(S44_53171, NM(2735), SITE(68554))), Value(29.0), Value((-4.5)), Value(7.0), TX(309), made(SHAPE(1343), {TX(5979), Value(700.0), Value(27.0)})}; invoke(t104097, NM(440), SITE(68555), t104098, uint32_t(6)); }); });
if (!truthy(get(p_53170, NM(2335), SITE(68556)))) {
(void)({ const Value t104099 = p_53170; ({ const Value t104100[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(6238), TX(309), Value(1.2)}; invoke(t104099, NM(581), SITE(68557), t104100, uint32_t(5)); }); });
}
(void)({ const Value t104101 = p_53170; ({ const Value t104102[] = {TX(4146), Value((-120.0)), Value((-30.0)), Value(7.6), TX(6239)}; invoke(t104101, NM(440), SITE(68558), t104102, uint32_t(5)); }); });
(void)({ const Value t104103 = p_53170; ({ const Value t104104[] = {TX(5495), Value((-118.0)), Value(14.0), Value(7.6), TX(6239)}; invoke(t104103, NM(440), SITE(68559), t104104, uint32_t(5)); }); });
return undefined;
}
// X 6534
Value w7567(const Call& c) { (void)c;     Value f3_53755 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_53755))));
}
// on 7885
Value w7710(const Call& c) { Globals& G = *now_; (void)c;     Value p_54452 = c[0]; Value v_54453 = c[1]; 
Value I2_54454 = TX(6754);
(void)({ const Value t107695 = p_54452; ({ const Value t107696[] = {TX(650), Value((-7.2)), Value(0.0), Value(1.9), I2_54454}; invoke(t107695, NM(1622), SITE(71300), t107696, uint32_t(5)); }); });
(void)({ const Value t107697[] = {p_54452, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_54453, NM(710), SITE(71301)), I2_54454, TX(6755)}; call(G.bar_214, undefined, t107697, uint32_t(8)); });
(void)({ const Value t107698 = p_54452; ({ const Value t107699[] = {TX(5976), Value(1.2), Value(0.0), Value(1.9), I2_54454}; invoke(t107698, NM(1622), SITE(71302), t107699, uint32_t(5)); }); });
(void)({ const Value t107700[] = {p_54452, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_54453, NM(1592), SITE(71303))) - 40.0) / 90.0)), (less(get(v_54453, NM(1592), SITE(71304)), Value(116.0), 1) ? TX(6756) : I2_54454), TX(6755)}; call(G.bar_214, undefined, t107700, uint32_t(8)); });
return undefined;
}
// digits 8546
Value w7787(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54848 = c[0]; Value c2_54849 = c[1]; 
double h4_54850 = (truthy(get(c2_54849, NM(176), SITE(72253))) ? 1.15 : (truthy(get(c2_54849, NM(268), SITE(72252))) ? (num(get(c2_54849, NM(140), SITE(72250))) * 0.66) : Jmin((num(get(c2_54849, NM(140), SITE(72251))) * 0.5), 1.25)));
(void)({ const Value t108662 = self; ({ const Value t108663[] = {p_54848, get(c2_54849, NM(478), SITE(72254)), get(c2_54849, NM(7), SITE(72255)), (truthy(get(c2_54849, NM(176), SITE(72259))) ? Value(({ Value t108664 = get(c2_54849, NM(560), SITE(72256)); (num(t108664) - (num(get(c2_54849, NM(140), SITE(72257))) * 0.2)); })) : get(c2_54849, NM(560), SITE(72258))), Value(h4_54850), get(c2_54849, NM(178), SITE(72260))}; invoke(t108662, NM(233), SITE(72261), t108663, uint32_t(6)); }); });
if (truthy(get(c2_54849, NM(176), SITE(72262)))) {
(void)({ const Value t108665 = self; ({ const Value t108666[] = {p_54848, get(c2_54849, NM(176), SITE(72263)), get(c2_54849, NM(7), SITE(72264)), ({ Value t108667 = get(c2_54849, NM(560), SITE(72265)); add(t108667, Value((num(get(c2_54849, NM(140), SITE(72266))) * 0.22))); }), Value(h4_54850), get(c2_54849, NM(178), SITE(72267))}; invoke(t108665, NM(233), SITE(72268), t108666, uint32_t(6)); }); });
}
return undefined;
}
// push 8695
Value w7817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_54906 = c[0]; 
(void)({ const Value t108870 = get(self, NM(855), SITE(72447)); ({ const Value t108871[] = {({ Obj* t108872 = object(3); t108872->put(NM(495), Value(({ const Value t108873 = self; const Value t108875 = get(t108873, NM(126), SITE(72448)); const double t108876 = (num(t108875) + 1.0); set(t108873, NM(126), Value(t108876), SITE(72449)); t108876; }))); t108872->put(NM(174), ({ const Value t108877 = global(NM(768), SITE(72450)); invoke(t108877, NM(219), SITE(72451), nullptr, uint32_t(0)); })); copyInto(t108872, o_54906); Value{t108872}; })}; invoke(t108870, NM(2), SITE(72452), t108871, uint32_t(1)); }); });
if (({ Value t108878 = lengthOf(get(self, NM(855), SITE(72453)), SITE(72454)); less(t108878, Value(G.MOST_241), 1); })) {
(void)({ const Value t108879 = get(self, NM(855), SITE(72455)); ({ const Value t108880[] = {Value(0.0), Value(({ Value t108881 = lengthOf(get(self, NM(855), SITE(72456)), SITE(72457)); (num(t108881) - G.MOST_241); }))}; invoke(t108879, NM(526), SITE(72458), t108880, uint32_t(2)); }); });
}
return undefined;
}
// soft 9989
Value w7922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_55378 = c[0]; 
double v_55379 = std::fabs(num(get(self, NM(296), SITE(73314))));
return Value((truthy(get(self, NM(1579), SITE(73315))) ? ({ double t109962 = ((v_55379 * 0.017) * num(m3_55378)); (t109962 * num(({ const Value t109961[] = {Value(v_55379), Value(24.0), Value(60.0)}; call(G.ease_267, undefined, t109961, uint32_t(3)); }))); }) : 0.0));
}
// first 12818
Value w8181(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56409 = c[0]; 
(void)({ const Value t112692 = P15_56409; ({ const Value t112693[] = {({ const Value t112694[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx3_445, undefined, t112694, uint32_t(5)); }), TX(152)}; invoke(t112692, NM(116), SITE(74376), t112693, uint32_t(2)); }); });
(void)({ const Value t112695 = P15_56409; ({ const Value t112696[] = {({ const Value t112697[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_444, undefined, t112697, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t112695, NM(116), SITE(74377), t112696, uint32_t(2)); }); });
for (Walk t112698(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t112698.next();) { Value x_56410 = t112698.now();
(void)({ const Value t112699 = P15_56409; ({ const Value t112700[] = {glue({TX(89), x_56410, TX(7033), ({ const Value t112701[] = {Value((num(x_56410) * 0.3))}; call(G.N2_442, undefined, t112701, uint32_t(1)); }), TX(7034)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t112699, NM(117), SITE(74378), t112700, uint32_t(4)); }); });
}
(void)({ const Value t112702 = P15_56409; ({ const Value t112703[] = {TX(7035), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t112702, NM(116), SITE(74379), t112703, uint32_t(2)); }); });
(void)({ const Value t112704 = P15_56409; ({ const Value t112705[] = {TX(7035), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t112704, NM(127), SITE(74380), t112705, uint32_t(4)); }); });
return undefined;
}
// nose 13731
Value w8257(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56572 = c[0]; 
(void)f128(P15_56572, 0.0);
(void)({ const Value t113695 = P15_56572; ({ const Value t113696[] = {({ const Value t113697[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx3_445, undefined, t113697, uint32_t(4)); }), TX(119)}; invoke(t113695, NM(129), SITE(74663), t113696, uint32_t(2)); }); });
return undefined;
}
// nose 14611
Value w8323(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56744 = c[0]; 
(void)({ Value t114538 = ({ const Value t114537[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_444, undefined, t114537, uint32_t(4)); }); f97(P15_56744, t114538, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t114539 = P15_56744; ({ const Value t114540[] = {TX(143), ({ const Value t114541[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_444, undefined, t114541, uint32_t(4)); })}; invoke(t114539, NM(133), SITE(74927), t114540, uint32_t(2)); }); });
Value d_56745 = ({ const Value t114542[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan_447, undefined, t114542, uint32_t(7)); });
(void)({ const Value t114543[] = {P15_56744, d_56745, Value(58.0), Value(67.0)}; call(G.hole_470, undefined, t114543, uint32_t(4)); });
(void)({ const Value t114544[] = {P15_56744, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_469, undefined, t114544, uint32_t(6)); });
(void)({ const Value t114545[] = {P15_56744, ({ const Value t114546[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan_447, undefined, t114546, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole_470, undefined, t114545, uint32_t(4)); });
(void)({ const Value t114547 = P15_56744; ({ const Value t114548[] = {({ const Value t114549[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx3_445, undefined, t114549, uint32_t(5)); }), TX(119)}; invoke(t114547, NM(129), SITE(74928), t114548, uint32_t(2)); }); });
(void)({ const Value t114550 = P15_56744; ({ const Value t114551[] = {TX(7136), Value(3.4), TX(129), Value(1.0)}; invoke(t114550, NM(128), SITE(74929), t114551, uint32_t(4)); }); });
(void)({ const Value t114552 = P15_56744; ({ const Value t114553[] = {({ const Value t114554[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx3_445, undefined, t114554, uint32_t(5)); }), TX(119)}; invoke(t114552, NM(116), SITE(74930), t114553, uint32_t(2)); }); });
(void)({ const Value t114555 = P15_56744; ({ const Value t114556[] = {({ const Value t114557[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx3_445, undefined, t114557, uint32_t(5)); }), TX(119)}; invoke(t114555, NM(116), SITE(74931), t114556, uint32_t(2)); }); });
return undefined;
}
// first 15740
Value w8399(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56973 = c[0]; 
(void)({ const Value t115902[] = {P15_56973, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire_562, undefined, t115902, uint32_t(4)); });
Value d_56974 = ({ const Value t115903[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx3_445, undefined, t115903, uint32_t(5)); });
(void)({ const Value t115904 = P15_56973; ({ const Value t115905[] = {d_56974, TX(129)}; invoke(t115904, NM(116), SITE(75432), t115905, uint32_t(2)); }); });
(void)({ const Value t115906 = P15_56973; ({ const Value t115907[] = {d_56974, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115906, NM(127), SITE(75433), t115907, uint32_t(4)); }); });
(void)({ const Value t115908 = P15_56973; ({ const Value t115909[] = {d_56974, Value(0.6), TX(70), Value(0.7)}; invoke(t115908, NM(117), SITE(75434), t115909, uint32_t(4)); }); });
(void)({ const Value t115910 = P15_56973; ({ const Value t115911[] = {({ const Value t115912[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx3_445, undefined, t115912, uint32_t(4)); }), TX(152)}; invoke(t115910, NM(129), SITE(75435), t115911, uint32_t(2)); }); });
(void)({ const Value t115913 = P15_56973; ({ const Value t115914[] = {({ const Value t115915[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov3_446, undefined, t115915, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t115913, NM(129), SITE(75436), t115914, uint32_t(3)); }); });
return undefined;
}
// back 16064
Value w8429(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57032 = c[0]; 
(void)({ const Value t116277 = P15_57032; ({ const Value t116278[] = {({ const Value t116279[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx3_445, undefined, t116279, uint32_t(5)); }), Value(0.8), TX(123), Value(0.6)}; invoke(t116277, NM(117), SITE(75541), t116278, uint32_t(4)); }); });
(void)({ const Value t116280[] = {P15_57032, ({ const Value t116281[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx3_445, undefined, t116281, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one_488, undefined, t116280, uint32_t(5)); });
(void)({ const Value t116282 = P15_57032; ({ const Value t116283[] = {({ const Value t116284[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t116284, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t116282, NM(116), SITE(75542), t116283, uint32_t(2)); }); });
(void)({ const Value t116285 = P15_57032; ({ const Value t116286[] = {({ const Value t116287[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov3_446, undefined, t116287, uint32_t(4)); }), TX(129)}; invoke(t116285, NM(116), SITE(75543), t116286, uint32_t(2)); }); });
(void)({ const Value t116288 = P15_57032; ({ const Value t116289[] = {({ const Value t116290[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov3_446, undefined, t116290, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116288, NM(127), SITE(75544), t116289, uint32_t(4)); }); });
(void)({ const Value t116291 = P15_57032; ({ const Value t116292[] = {({ const Value t116293[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx3_445, undefined, t116293, uint32_t(4)); }), TX(70)}; invoke(t116291, NM(116), SITE(75545), t116292, uint32_t(2)); }); });
(void)({ const Value t116294[] = {P15_57032, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_508, undefined, t116294, uint32_t(6)); });
(void)({ const Value t116295[] = {P15_57032, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_508, undefined, t116295, uint32_t(6)); });
(void)({ const Value t116296[] = {P15_57032, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_569, undefined, t116296, uint32_t(5)); });
(void)({ const Value t116297[] = {P15_57032, Value(108.0), Value(82.0)}; call(G.moontail_567, undefined, t116297, uint32_t(3)); });
return undefined;
}
// s 16257
Value w8448(const Call& c) { Globals& G = *now_; (void)c;     Value t_57065 = c[0]; 
return ({ const Value t116436[] = {t_57065, Value(function(w8449, "", 0, {t_57065}, 2))}; call(G.memo_573, undefined, t116436, uint32_t(2)); });
}
// rear 17013
Value w8482(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57243 = c[0]; 
Value B14_57244 = ({ const Value t118010[] = {G.S46_591, TX(7621)}; call(G.hull_578, undefined, t118010, uint32_t(2)); });
(void)({ const Value t118011 = P15_57243; ({ const Value t118012[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t118011, NM(150), SITE(76132), t118012, uint32_t(3)); }); });
(void)({ const Value t118013 = P15_57243; ({ const Value t118014[] = {({ const Value t118015[] = {TX(7622)}; call(G.m_577, undefined, t118015, uint32_t(1)); }), TX(70)}; invoke(t118013, NM(116), SITE(76133), t118014, uint32_t(2)); }); });
(void)({ const Value t118016 = P15_57243; ({ const Value t118017[] = {B14_57244}; invoke(t118016, NM(116), SITE(76134), t118017, uint32_t(1)); }); });
(void)({ const Value t118018[] = {P15_57243, B14_57244, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round3_581, undefined, t118018, uint32_t(6)); });
(void)({ const Value t118019[] = {P15_57243, B14_57244, Value(112.0), Value(126.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t118019, uint32_t(6)); });
Value K2_57245 = ({ const Value t118020[] = {TX(7623)}; call(G.m_577, undefined, t118020, uint32_t(1)); });
(void)({ const Value t118021 = P15_57243; ({ const Value t118022[] = {K2_57245, TX(70)}; invoke(t118021, NM(116), SITE(76135), t118022, uint32_t(2)); }); });
(void)({ const Value t118023 = P15_57243; ({ const Value t118024[] = {({ const Value t118025[] = {TX(7624)}; call(G.m_577, undefined, t118025, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(273)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t118023, NM(127), SITE(76136), t118024, uint32_t(4)); }); });
(void)({ const Value t118026 = P15_57243; ({ const Value t118027[] = {({ const Value t118028[] = {TX(7625)}; call(G.s_576, undefined, t118028, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t118026, NM(128), SITE(76137), t118027, uint32_t(4)); }); });
{ double i_57250 = 0.0;
for (; (i_57250 < 9.0); (i_57250 = (i_57250 + 1.0))) {
{
double f3_57251 = (i_57250 / 9.0); double x_57252 = ((50.6 - (f3_57251 * 9.6)) - ((f3_57251 * f3_57251) * 1.2)); double y_57253 = (95.4 + (f3_57251 * 22.0));
(void)({ const Value t118030 = P15_57243; ({ const Value t118031[] = {({ const Value t118032[] = {glue({Value(x_57252), TX(1), Value(y_57253), TX(7305), Value((x_57252 + 4.6)), TX(1), Value((y_57253 + 0.4)), TX(7305), Value((x_57252 + 3.9)), TX(1), Value((y_57253 + 1.7)), TX(7305), Value((x_57252 - 0.6)), TX(1), Value((y_57253 + 1.4)), TX(7306)})}; call(G.s_576, undefined, t118032, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t118030, NM(129), SITE(76138), t118031, uint32_t(2)); }); });
}
} }
(void)({ const Value t118033 = P15_57243; ({ const Value t118034[] = {({ const Value t118035[] = {TX(7626)}; call(G.m_577, undefined, t118035, uint32_t(1)); }), TX(70)}; invoke(t118033, NM(116), SITE(76139), t118034, uint32_t(2)); }); });
(void)({ const Value t118036 = P15_57243; ({ const Value t118037[] = {TX(287), ({ const Value t118038[] = {TX(7627)}; call(G.m_577, undefined, t118038, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t118036, NM(133), SITE(76140), t118037, uint32_t(3)); }); });
(void)({ const Value t118039 = P15_57243; ({ const Value t118040[] = {({ const Value t118041[] = {TX(7628)}; call(G.s_576, undefined, t118041, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118039, NM(135), SITE(76141), t118040, uint32_t(4)); }); });
(void)({ const Value t118042 = P15_57243; ({ const Value t118043[] = {({ const Value t118044[] = {TX(7629)}; call(G.m_577, undefined, t118044, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.55), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t118042, NM(127), SITE(76142), t118043, uint32_t(4)); }); });
(void)({ const Value t118045 = P15_57243; ({ const Value t118046[] = {({ const Value t118047[] = {TX(7630)}; call(G.s_576, undefined, t118047, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t118045, NM(128), SITE(76143), t118046, uint32_t(4)); }); });
Value G22_57246 = ({ const Value t118048[] = {TX(7631)}; call(G.m_577, undefined, t118048, uint32_t(1)); });
(void)({ const Value t118049 = P15_57243; ({ const Value t118050[] = {G22_57246, TX(70)}; invoke(t118049, NM(116), SITE(76144), t118050, uint32_t(2)); }); });
(void)({ const Value t118051 = P15_57243; ({ const Value t118052[] = {({ const Value t118053[] = {TX(7632)}; call(G.s_576, undefined, t118053, uint32_t(1)); }), Value(0.4), TX(113), Value(0.5)}; invoke(t118051, NM(117), SITE(76145), t118052, uint32_t(4)); }); });
(void)({ const Value t118054 = P15_57243; ({ const Value t118055[] = {({ const Value t118056[] = {TX(7633)}; call(G.s_576, undefined, t118056, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t118054, NM(117), SITE(76146), t118055, uint32_t(4)); }); });
Value L5_57247 = TX(7634);
(void)({ const Value t118057 = P15_57243; ({ const Value t118058[] = {({ const Value t118059[] = {L5_57247}; call(G.s_576, undefined, t118059, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t118057, NM(129), SITE(76147), t118058, uint32_t(2)); }); });
(void)({ const Value t118060 = P15_57243; ({ const Value t118061[] = {({ const Value t118062[] = {L5_57247}; call(G.s_576, undefined, t118062, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t118060, NM(135), SITE(76148), t118061, uint32_t(4)); }); });
(void)({ const Value t118063 = P15_57243; ({ const Value t118064[] = {({ const Value t118065[] = {L5_57247}; call(G.s_576, undefined, t118065, uint32_t(1)); }), Value(0.45), TX(123), Value(0.85)}; invoke(t118063, NM(128), SITE(76149), t118064, uint32_t(4)); }); });
(void)({ const Value t118066 = P15_57243; ({ const Value t118067[] = {TX(279), ({ const Value t118068[] = {TX(7635)}; call(G.s_576, undefined, t118068, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t118066, NM(133), SITE(76150), t118067, uint32_t(3)); }); });
for (Walk t118069(listed({Value(60.4), Value(73.4)})); t118069.next();) { Value x_57254 = t118069.now();
{
(void)({ const Value t118070 = P15_57243; ({ const Value t118071[] = {({ const Value t118072[] = {glue({Value((num(x_57254) - 5.0)), TX(7636), add(x_57254, Value(4.6)), TX(7636), add(x_57254, Value(5.6)), TX(7637), add(x_57254, Value(4.0)), TX(7638), Value((num(x_57254) - 4.0)), TX(7639), Value((num(x_57254) - 5.4)), TX(7640)})}; call(G.s_576, undefined, t118072, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t118070, NM(129), SITE(76151), t118071, uint32_t(2)); }); });
(void)({ const Value t118073 = P15_57243; ({ const Value t118074[] = {TX(5217), ({ const Value t118075[] = {glue({Value((num(x_57254) - 3.6)), TX(7641), add(x_57254, Value(3.4)), TX(7641), add(x_57254, Value(4.0)), TX(7642), add(x_57254, Value(2.8)), TX(7643), Value((num(x_57254) - 2.8)), TX(7644), Value((num(x_57254) - 3.8)), TX(7645)})}; call(G.s_576, undefined, t118075, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t118073, NM(133), SITE(76152), t118074, uint32_t(3)); }); });
(void)({ const Value t118076 = P15_57243; ({ const Value t118077[] = {({ const Value t118078[] = {glue({Value((num(x_57254) - 1.9)), TX(7646), add(x_57254, Value(1.8)), TX(7646), add(x_57254, Value(1.8)), TX(7647), Value((num(x_57254) - 1.8)), TX(7648)})}; call(G.s_576, undefined, t118078, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t118076, NM(129), SITE(76153), t118077, uint32_t(2)); }); });
}
}
(void)({ const Value t118079 = P15_57243; ({ const Value t118080[] = {TX(143), ({ const Value t118081[] = {TX(7649)}; call(G.s_576, undefined, t118081, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t118079, NM(133), SITE(76154), t118080, uint32_t(3)); }); });
(void)({ const Value t118082 = P15_57243; ({ const Value t118083[] = {TX(144), ({ const Value t118084[] = {TX(7650)}; call(G.s_576, undefined, t118084, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t118082, NM(133), SITE(76155), t118083, uint32_t(3)); }); });
Value D11_57248 = ({ const Value t118085[] = {TX(7651)}; call(G.m_577, undefined, t118085, uint32_t(1)); });
(void)({ const Value t118086 = P15_57243; ({ const Value t118087[] = {D11_57248, TX(70)}; invoke(t118086, NM(116), SITE(76156), t118087, uint32_t(2)); }); });
(void)({ const Value t118088 = P15_57243; ({ const Value t118089[] = {D11_57248, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t118088, NM(127), SITE(76157), t118089, uint32_t(4)); }); });
(void)({ const Value t118090 = P15_57243; ({ const Value t118091[] = {({ const Value t118092[] = {TX(7652)}; call(G.s_576, undefined, t118092, uint32_t(1)); }), Value(0.6), TX(116), Value(0.8)}; invoke(t118090, NM(117), SITE(76158), t118091, uint32_t(4)); }); });
(void)({ const Value t118093 = P15_57243; ({ const Value t118094[] = {({ const Value t118095[] = {TX(7653)}; call(G.m_577, undefined, t118095, uint32_t(1)); })}; invoke(t118093, NM(116), SITE(76159), t118094, uint32_t(1)); }); });
(void)({ const Value t118096 = P15_57243; ({ const Value t118097[] = {({ const Value t118098[] = {TX(7653)}; call(G.m_577, undefined, t118098, uint32_t(1)); }), Value(40.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t118096, NM(127), SITE(76160), t118097, uint32_t(4)); }); });
(void)({ const Value t118099 = P15_57243; ({ const Value t118100[] = {({ const Value t118101[] = {TX(7654)}; call(G.s_576, undefined, t118101, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t118099, NM(128), SITE(76161), t118100, uint32_t(4)); }); });
(void)({ const Value t118102 = P15_57243; ({ const Value t118103[] = {({ const Value t118104[] = {TX(7655)}; call(G.s_576, undefined, t118104, uint32_t(1)); }), Value(0.45), TX(113), Value(0.4)}; invoke(t118102, NM(128), SITE(76162), t118103, uint32_t(4)); }); });
(void)({ const Value t118105 = P15_57243; ({ const Value t118106[] = {({ const Value t118107[] = {TX(7656)}; call(G.s_576, undefined, t118107, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t118105, NM(129), SITE(76163), t118106, uint32_t(2)); }); });
{ double y_57255 = 45.0;
for (; (y_57255 < 65.0); (void)(y_57255 = (y_57255 + 2.1))) {
(void)({ const Value t118109 = P15_57243; ({ const Value t118110[] = {glue({TX(89), ({ const Value t118111[] = {Value((47.4 - ((y_57255 - 43.0) * 0.25)))}; call(G.n2_574, undefined, t118111, uint32_t(1)); }), TX(1), ({ const Value t118112[] = {Value(y_57255)}; call(G.n2_574, undefined, t118112, uint32_t(1)); }), TX(7341), ({ const Value t118113[] = {Value((80.0 + ((y_57255 - 45.0) * 0.36)))}; call(G.n2_574, undefined, t118113, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t118109, NM(128), SITE(76164), t118110, uint32_t(4)); }); });
} }
{ double x_57256 = 46.0;
for (; (x_57256 < 85.0); (void)(x_57256 = (x_57256 + 2.6))) {
(void)({ const Value t118115 = P15_57243; ({ const Value t118116[] = {glue({TX(89), ({ const Value t118117[] = {Value(x_57256)}; call(G.n2_574, undefined, t118117, uint32_t(1)); }), TX(7657), ({ const Value t118118[] = {Value((x_57256 + 1.6))}; call(G.n2_574, undefined, t118118, uint32_t(1)); }), TX(7658)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t118115, NM(128), SITE(76165), t118116, uint32_t(4)); }); });
} }
for (Walk t118119(listed({listed({Value(62.2), Value(41.6), Value(88.4)}), listed({Value(57.4), Value(43.0), Value(87.8)}), listed({Value(52.6), Value(44.3), Value(86.4)}), listed({Value(47.8), Value(45.6), Value(83.4)})})); t118119.next();) { const Value t118120 = listOf(t118119.now()); Value y_57257 = element(t118120, 0.0); Value a2_57258 = element(t118120, 1.0); Value b_57259 = element(t118120, 2.0);
{
(void)({ const Value t118121 = P15_57243; ({ const Value t118122[] = {({ const Value t118123[] = {glue({a2_57258, TX(1), y_57257, TX(7305), b_57259, TX(1), add(y_57257, Value(0.5)), TX(7305), Value((num(b_57259) - 0.6)), TX(1), Value((num(y_57257) - 1.7)), TX(7305), Value((num(a2_57258) - 0.3)), TX(1), Value((num(y_57257) - 1.9)), TX(7306)})}; call(G.s_576, undefined, t118123, uint32_t(1)); }), Value((num(y_57257) - 2.0)), add(y_57257, Value(0.5)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t118121, NM(135), SITE(76166), t118122, uint32_t(4)); }); });
}
}
(void)({ const Value t118124 = P15_57243; ({ const Value t118125[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t118124, NM(136), SITE(76167), t118125, uint32_t(4)); }); });
(void)({ const Value t118126 = P15_57243; ({ const Value t118127[] = {({ const Value t118128[] = {TX(7659)}; call(G.m_577, undefined, t118128, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(281), Value(0.12)}), listed({Value(0.85), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.38)})})}; invoke(t118126, NM(127), SITE(76168), t118127, uint32_t(4)); }); });
(void)({ const Value t118129 = P15_57243; ({ const Value t118130[] = {({ const Value t118131[] = {TX(7660)}; call(G.s_576, undefined, t118131, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t118129, NM(128), SITE(76169), t118130, uint32_t(4)); }); });
(void)({ const Value t118132 = P15_57243; ({ const Value t118133[] = {({ const Value t118134[] = {TX(7661)}; call(G.s_576, undefined, t118134, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t118132, NM(129), SITE(76170), t118133, uint32_t(2)); }); });
for (Walk t118135(listed({Value((-1.0)), Value(1.0)})); t118135.next();) { Value k_57260 = t118135.now();
{
(void)({ const Value t118136 = P15_57243; ({ const Value t118137[] = {({ const Value t118138[] = {Value((num(k_57260) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring_579, undefined, t118138, uint32_t(4)); }), TX(281), Value(0.8)}; invoke(t118136, NM(116), SITE(76171), t118137, uint32_t(3)); }); });
(void)({ const Value t118139 = P15_57243; ({ const Value t118140[] = {({ const Value t118141[] = {Value((num(k_57260) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring_579, undefined, t118141, uint32_t(4)); }), TX(70)}; invoke(t118139, NM(116), SITE(76172), t118140, uint32_t(2)); }); });
(void)({ const Value t118142 = P15_57243; ({ const Value t118143[] = {({ const Value t118144[] = {Value((num(k_57260) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring_579, undefined, t118144, uint32_t(4)); }), Value(1.3), TX(116), Value(1.0)}; invoke(t118142, NM(117), SITE(76173), t118143, uint32_t(4)); }); });
(void)({ const Value t118145 = P15_57243; ({ const Value t118146[] = {({ const Value t118147[] = {Value((num(k_57260) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring_579, undefined, t118147, uint32_t(4)); }), Value(0.35), TX(92), Value(0.7)}; invoke(t118145, NM(117), SITE(76174), t118146, uint32_t(4)); }); });
(void)({ const Value t118148 = P15_57243; ({ const Value t118149[] = {({ const Value t118150[] = {Value((num(k_57260) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring_579, undefined, t118150, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t118148, NM(127), SITE(76175), t118149, uint32_t(4)); }); });
}
}
Value U2_57249 = ({ const Value t118151[] = {TX(7662)}; call(G.m_577, undefined, t118151, uint32_t(1)); });
(void)({ const Value t118152 = P15_57243; ({ const Value t118153[] = {U2_57249, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t118152, NM(116), SITE(76176), t118153, uint32_t(2)); }); });
(void)({ const Value t118154 = P15_57243; ({ const Value t118155[] = {U2_57249, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t118154, NM(127), SITE(76177), t118155, uint32_t(4)); }); });
(void)({ const Value t118156 = P15_57243; ({ const Value t118157[] = {({ const Value t118158[] = {TX(7663)}; call(G.s_576, undefined, t118158, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t118156, NM(117), SITE(76178), t118157, uint32_t(4)); }); });
(void)({ const Value t118159 = P15_57243; ({ const Value t118160[] = {({ const Value t118161[] = {TX(7664)}; call(G.s_576, undefined, t118161, uint32_t(1)); }), Value(0.45), TX(70), Value(0.9)}; invoke(t118159, NM(117), SITE(76179), t118160, uint32_t(4)); }); });
for (Walk t118162(listed({Value(15.0), Value(34.0)})); t118162.next();) { Value x_57261 = t118162.now();
{
(void)({ const Value t118163 = P15_57243; ({ const Value t118164[] = {({ const Value t118165[] = {glue({Value((num(x_57261) - 0.9)), TX(7665), add(x_57261, Value(0.9)), TX(7665), add(x_57261, Value(1.1)), TX(7666), Value((num(x_57261) - 1.1)), TX(7667)})}; call(G.s_576, undefined, t118165, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t118163, NM(129), SITE(76180), t118164, uint32_t(2)); }); });
(void)({ const Value t118166 = P15_57243; ({ const Value t118167[] = {glue({TX(89), add(x_57261, Value(1.0)), TX(7668)}), Value(0.4), TX(70), Value(0.9)}; invoke(t118166, NM(128), SITE(76181), t118167, uint32_t(4)); }); });
}
}
for (Walk t118168(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t118168.next();) { const Value t118169 = listOf(t118168.now()); Value x_57262 = element(t118169, 0.0); Value y_57263 = element(t118169, 1.0);
(void)({ const Value t118170 = P15_57243; ({ const Value t118171[] = {({ const Value t118172[] = {x_57262, y_57263, Value(0.9)}; call(G.ring_579, undefined, t118172, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t118170, NM(128), SITE(76182), t118171, uint32_t(4)); }); });
}
return undefined;
}
// moveTo 23777
Value w8631(const Call& c) { (void)c;   Box* ox_57955 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57956 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57951 = c.fn->held_()[2]; const Value B14_57953 = c.fn->held_()[3]; const Value P15_57954 = c.fn->held_()[4];  Value x_57972 = c[0]; Value y_57973 = c[1]; 
(void)({ Value t121559 = add(x_57972, ox_57955->v); f8630(t121559, add(y_57973, oy_57956->v), B14_57953, P15_57954); });
(void)({ const Value t121560 = p_57951; ({ const Value t121561[] = {add(x_57972, ox_57955->v), add(y_57973, oy_57956->v)}; invoke(t121560, NM(326), SITE(77509), t121561, uint32_t(2)); }); });
return undefined;
}
// tailAt 24010
Value w8666(const Call& c) { Globals& G = *now_; (void)c;     Value i_58047 = c[0]; 
if (truthy(element(G.TAILS_715, i_58047))) {
return element(G.TAILS_715, i_58047);
}
Value best2_58048 = null;
for (Walk t121735(({ const Value t121736 = get(element(G.D_685, i_58047), NM(394), SITE(77640)); ({ const Value t121737[] = {TX(243)}; invoke(t121736, NM(20), SITE(77641), t121737, uint32_t(1)); }); })); t121735.next();) { Value part3_58049 = t121735.now();
{
Value b_58050 = ({ const Value t121744 = ({ const Value t121738 = regex(TX(8174), ""); ({ const Value t121739[] = {part3_58049}; invoke(t121738, NM(72), SITE(77642), t121739, uint32_t(1)); }); }); !truthy(t121744) ? t121744 : ({ const Value t121742 = ({ const Value t121740 = part3_58049; ({ const Value t121741[] = {regex(TX(8175), "g")}; invoke(t121740, NM(309), SITE(77643), t121741, uint32_t(1)); }); }); ({ const Value t121743[] = {global(NM(305), SITE(77644))}; invoke(t121742, NM(16), SITE(77645), t121743, uint32_t(1)); }); }); });
if (truthy(b_58050)) {
{
Value q2_58054 = listed({({ Value t121745 = element(b_58050, 0.0); add(t121745, Value((num(element(b_58050, 2.0)) / 2.0))); }), ({ Value t121746 = element(b_58050, 1.0); add(t121746, Value((num(element(b_58050, 3.0)) / 2.0))); })});
if ((!truthy(best2_58048) || ({ Value t121747 = element(q2_58054, 0.0); less(t121747, element(best2_58048, 0.0), 0); }))) {
(void)(best2_58048 = q2_58054);
}
continue;
}
}
Value n3_58051 = ({ const Value t121751 = ({ const Value t121750 = ({ const Value t121748 = part3_58049; ({ const Value t121749[] = {regex(TX(256), "g")}; invoke(t121748, NM(309), SITE(77646), t121749, uint32_t(1)); }); }); truthy(t121750) ? t121750 : Value(array()); }); ({ const Value t121752[] = {Value(function(w8667, "", 1, {}, 2))}; invoke(t121751, NM(16), SITE(77647), t121752, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_58051, SITE(77648)))) {
continue;
}
double x_58052 = ({ Value t121755 = ({ const Value t121753 = n3_58051; ({ const Value t121754[] = {Value(function(w8668, "", 2, {}, 2)), Value(0.0)}; invoke(t121753, NM(132), SITE(77649), t121754, uint32_t(2)); }); }); (num(t121755) / num(lengthOf(n3_58051, SITE(77650)))); }); double y_58053 = ({ Value t121758 = ({ const Value t121756 = n3_58051; ({ const Value t121757[] = {Value(function(w8669, "", 2, {}, 2)), Value(0.0)}; invoke(t121756, NM(132), SITE(77651), t121757, uint32_t(2)); }); }); (num(t121758) / num(lengthOf(n3_58051, SITE(77652)))); });
if ((!truthy(best2_58048) || less(Value(x_58052), element(best2_58048, 0.0), 0))) {
(void)(best2_58048 = listed({Value(x_58052), Value(y_58053)}));
}
}
}
return ({ Value t121760 = G.TAILS_715; ({ const Value t121759 = best2_58048; put(t121760, i_58047, t121759); t121759; }); });
}
// t 24048
Value f8685(double f3_58092, double o_58093, double r4_58094, Value a2_58084, double ux_58089, double uy_58090) { 
return ({ const Value t121859 = ({ const Value t121857 = listed({Value((num(add(element(get(a2_58084, NM(183), SITE(77699)), 0.0), Value((ux_58089 * f3_58092)))) - (uy_58090 * o_58093))), add(add(element(get(a2_58084, NM(183), SITE(77700)), 1.0), Value((uy_58090 * f3_58092))), Value((ux_58089 * o_58093))), Value(r4_58094)}); ({ const Value t121858[] = {Value(function(w8686, "", 1, {}, 2))}; invoke(t121857, NM(16), SITE(77701), t121858, uint32_t(1)); }); }); invoke(t121859, NM(17), SITE(77702), nullptr, uint32_t(0)); });
}
// racer 24051
Value w8688(const Call& c) { Globals& G = *now_; (void)c;     Value i_58097 = c[0]; Value coat3_58098 = c[1]; Value bare6_58099 = c[2]; 
return ({ Obj* t121863 = object(4); t121863->put(NM(284), TX(8177)); t121863->put(NM(283), TX(8178)); t121863->put(NM(297), (truthy(bare6_58099) ? null : TX(438))); copyInto(t121863, ({ const Value t121864[] = {i_58097, coat3_58098}; call(G.dress_726, undefined, t121864, uint32_t(2)); })); Value{t121863}; });
}
// box4 25437
Value w8705(const Call& c) { (void)c;     Value x_58150 = c[0]; Value y_58151 = c[1]; Value w_58152 = c[2]; Value h4_58153 = c[3]; Value t121941 = c[4]; if (t121941.undef()) t121941 = Value(0.0); Value q2_58154 = t121941; 
return (truthy(q2_58154) ? glue({TX(89), add(x_58150, q2_58154), TX(1), y_58151, TX(2725), Value((num(w_58152) - (2.0 * num(q2_58154)))), TX(6931), q2_58154, TX(1), q2_58154, TX(8179), q2_58154, TX(1), q2_58154, TX(2726), Value((num(h4_58153) - (2.0 * num(q2_58154)))), TX(6931), q2_58154, TX(1), q2_58154, TX(8179), Value((-num(q2_58154))), TX(1), q2_58154, TX(2725), Value(((2.0 * num(q2_58154)) - num(w_58152))), TX(6931), q2_58154, TX(1), q2_58154, TX(8179), Value((-num(q2_58154))), TX(1), Value((-num(q2_58154))), TX(2726), Value(((2.0 * num(q2_58154)) - num(h4_58153))), TX(6931), q2_58154, TX(1), q2_58154, TX(8179), q2_58154, TX(1), Value((-num(q2_58154))), TX(91)}) : glue({TX(89), x_58150, TX(1), y_58151, TX(2725), w_58152, TX(2726), h4_58153, TX(2725), Value((-num(w_58152))), TX(91)}));
}
// rear 26003
Value w8734(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58341 = c[0]; 
Value wood5_58342 = listed({Value(168.0), Value(118.0), Value(66.0)}); Value steel_58343 = listed({Value(150.0), Value(156.0), Value(160.0)});
(void)({ const Value t123101 = P15_58341; ({ const Value t123102[] = {({ const Value t123103[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(5.0)}; call(G.box4_742, undefined, t123103, uint32_t(4)); }), Value(26.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58342})})}; invoke(t123101, NM(127), SITE(78097), t123102, uint32_t(4)); }); });
(void)({ const Value t123104 = P15_58341; invoke(t123104, NM(200), SITE(78098), nullptr, uint32_t(0)); });
for (Walk t123105(listed({Value((-1.0)), Value(1.0)})); t123105.next();) { Value s2_58344 = t123105.now();
{
(void)({ const Value t123106 = P15_58341; ({ const Value t123107[] = {({ const Value t123108[] = {Value(((num(s2_58344) * 14.0) - 2.0)), Value(13.0), Value(4.0), Value(14.0)}; call(G.box4_742, undefined, t123108, uint32_t(4)); }), listed({Value(112.0), Value(78.0), Value(44.0)})}; invoke(t123106, NM(116), SITE(78099), t123107, uint32_t(2)); }); });
}
}
(void)({ const Value t123109 = P15_58341; ({ const Value t123110[] = {({ const Value t123111[] = {Value((-20.0)), Value(25.0), Value(40.0), Value(5.6)}; call(G.box4_742, undefined, t123111, uint32_t(4)); }), Value(25.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58342})})}; invoke(t123109, NM(135), SITE(78100), t123110, uint32_t(4)); }); });
(void)({ const Value t123112 = P15_58341; ({ const Value t123113[] = {({ const Value t123114[] = {Value((-19.0)), Value(38.0), Value(38.0), Value(30.0), Value(2.0)}; call(G.box4_742, undefined, t123114, uint32_t(5)); }), Value(38.0), Value(68.0), listed({listed({Value(0.0), listed({Value(124.0), Value(84.0), Value(46.0)})}), listed({Value(1.0), listed({Value(180.0), Value(130.0), Value(76.0)})})})}; invoke(t123112, NM(135), SITE(78101), t123113, uint32_t(4)); }); });
for (Walk t123115(listed({Value(48.0), Value(58.0)})); t123115.next();) { Value y_58345 = t123115.now();
(void)({ const Value t123116 = P15_58341; ({ const Value t123117[] = {glue({TX(8378), y_58345, TX(8379)}), Value(0.5), TX(123), Value(0.6)}; invoke(t123116, NM(117), SITE(78102), t123117, uint32_t(4)); }); });
}
(void)({ const Value t123118 = P15_58341; ({ const Value t123119[] = {({ const Value t123120[] = {Value((-13.0)), Value(31.0), Value(26.0), Value(20.0), Value(2.0)}; call(G.box4_742, undefined, t123120, uint32_t(5)); }), Value(31.0), Value(51.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t123118, NM(135), SITE(78103), t123119, uint32_t(4)); }); });
(void)({ const Value t123121 = P15_58341; ({ const Value t123122[] = {({ const Value t123123[] = {Value(4.0), Value(42.0), Value(8.6)}; call(G.ov4_741, undefined, t123123, uint32_t(3)); }), listed({Value(158.0), Value(40.0), Value(32.0)})}; invoke(t123121, NM(116), SITE(78104), t123122, uint32_t(2)); }); });
(void)({ const Value t123124 = P15_58341; ({ const Value t123125[] = {({ const Value t123126[] = {Value(4.0), Value(42.0), Value(6.2)}; call(G.ov4_741, undefined, t123126, uint32_t(3)); }), Value(1.0), listed({Value(96.0), Value(22.0), Value(18.0)})}; invoke(t123124, NM(117), SITE(78105), t123125, uint32_t(3)); }); });
(void)({ const Value t123127 = P15_58341; ({ const Value t123128[] = {({ const Value t123129[] = {Value(4.0), Value(42.0), Value(2.4)}; call(G.ov4_741, undefined, t123129, uint32_t(3)); }), steel_58343}; invoke(t123127, NM(116), SITE(78106), t123128, uint32_t(2)); }); });
(void)({ const Value t123130 = P15_58341; ({ const Value t123131[] = {({ const Value t123132[] = {Value((-17.0)), Value(41.0), Value(8.0), Value(13.0), Value(1.4)}; call(G.box4_742, undefined, t123132, uint32_t(5)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(1.0), listed({Value(168.0), Value(174.0), Value(178.0)})})})}; invoke(t123130, NM(135), SITE(78107), t123131, uint32_t(4)); }); });
for (Walk t123133(listed({Value(43.5), Value(46.0), Value(48.5), Value(51.0)})); t123133.next();) { Value y_58346 = t123133.now();
(void)({ const Value t123134 = P15_58341; ({ const Value t123135[] = {glue({TX(8380), y_58346, TX(8381)}), Value(0.5), TX(123), Value(0.7)}; invoke(t123134, NM(117), SITE(78108), t123135, uint32_t(4)); }); });
}
(void)({ const Value t123136 = P15_58341; ({ const Value t123137[] = {({ const Value t123138[] = {Value((-12.0)), Value(56.0), Value(25.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123138, uint32_t(5)); }), Value(56.0), Value(65.0), listed({listed({Value(0.0), listed({Value(150.0), Value(154.0), Value(156.0)})}), listed({Value(1.0), listed({Value(236.0), Value(238.0), Value(238.0)})})})}; invoke(t123136, NM(135), SITE(78109), t123137, uint32_t(4)); }); });
(void)({ const Value t123139 = P15_58341; ({ const Value t123140[] = {({ const Value t123141[] = {Value((-3.0)), Value(65.0), Value(7.0), Value(2.2), Value(0.8)}; call(G.box4_742, undefined, t123141, uint32_t(5)); }), TX(70)}; invoke(t123139, NM(116), SITE(78110), t123140, uint32_t(2)); }); });
return undefined;
}
// dash 29364
Value w8890(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59044 = c[0]; 
(void)({ const Value t128424 = P15_59044; ({ const Value t128425[] = {TX(9386), Value(1.6), TX(70), Value(1.0)}; invoke(t128424, NM(117), SITE(80033), t128425, uint32_t(4)); }); });
(void)({ const Value t128426 = P15_59044; ({ const Value t128427[] = {TX(9387), Value(0.7), TX(152), Value(0.95)}; invoke(t128426, NM(117), SITE(80034), t128427, uint32_t(4)); }); });
(void)({ const Value t128428 = P15_59044; ({ const Value t128429[] = {TX(9388), Value(0.7), TX(152), Value(0.95)}; invoke(t128428, NM(117), SITE(80035), t128429, uint32_t(4)); }); });
(void)({ const Value t128430 = P15_59044; ({ const Value t128431[] = {TX(9389), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t128430, NM(116), SITE(80036), t128431, uint32_t(2)); }); });
(void)({ const Value t128432 = P15_59044; ({ const Value t128433[] = {TX(9390), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t128432, NM(127), SITE(80037), t128433, uint32_t(4)); }); });
(void)({ const Value t128434 = P15_59044; ({ const Value t128435[] = {({ const Value t128436[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box5_806, undefined, t128436, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t128434, NM(116), SITE(80038), t128435, uint32_t(2)); }); });
(void)({ const Value t128437 = P15_59044; ({ const Value t128438[] = {({ const Value t128439[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box5_806, undefined, t128439, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t128437, NM(117), SITE(80039), t128438, uint32_t(4)); }); });
(void)({ const Value t128440[] = {P15_59044, Value((-36.0)), Value((-31.0)), Value(5.4), TX(129)}; call(G.vent3_831, undefined, t128440, uint32_t(5)); });
(void)({ const Value t128441 = P15_59044; ({ const Value t128442[] = {({ const Value t128443[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box5_806, undefined, t128443, uint32_t(5)); }), TX(70)}; invoke(t128441, NM(116), SITE(80040), t128442, uint32_t(2)); }); });
(void)({ const Value t128444 = listed({listed({TX(59), Value(27.6)}), listed({TX(59), Value(29.2)}), listed({TX(92), Value(30.8)}), listed({TX(92), Value(32.4)})}); ({ const Value t128445[] = {Value(function(w8891, "", 2, {P15_59044}, 2))}; invoke(t128444, NM(21), SITE(80041), t128445, uint32_t(1)); }); });
(void)({ const Value t128446 = P15_59044; ({ const Value t128447[] = {({ const Value t128448[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box5_806, undefined, t128448, uint32_t(5)); }), TX(70)}; invoke(t128446, NM(116), SITE(80042), t128447, uint32_t(2)); }); });
(void)({ const Value t128449 = P15_59044; ({ const Value t128450[] = {({ const Value t128451[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box5_806, undefined, t128451, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t128449, NM(116), SITE(80043), t128450, uint32_t(2)); }); });
for (Walk t128452(listed({Value(37.8), Value(56.2)})); t128452.next();) { Value x_59049 = t128452.now();
(void)({ const Value t128453 = P15_59044; ({ const Value t128454[] = {({ const Value t128455[] = {x_59049, Value((-26.0)), Value(1.7)}; call(G.ell_805, undefined, t128455, uint32_t(3)); }), TX(152)}; invoke(t128453, NM(116), SITE(80044), t128454, uint32_t(2)); }); });
}
Value H7_59045 = TX(9391);
(void)({ const Value t128456 = P15_59044; ({ const Value t128457[] = {H7_59045, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t128456, NM(116), SITE(80045), t128457, uint32_t(2)); }); });
(void)({ const Value t128458 = P15_59044; ({ const Value t128459[] = {H7_59045, Value(0.5), TX(70), Value(0.8)}; invoke(t128458, NM(117), SITE(80046), t128459, uint32_t(4)); }); });
(void)({ const Value t128460 = P15_59044; ({ const Value t128461[] = {TX(9392), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t128460, NM(116), SITE(80047), t128461, uint32_t(2)); }); });
(void)({ const Value t128462 = P15_59044; ({ const Value t128463[] = {TX(9393)}; invoke(t128462, NM(116), SITE(80048), t128463, uint32_t(1)); }); });
(void)({ const Value t128464 = P15_59044; ({ const Value t128465[] = {TX(9393), TX(281), Value(0.6)}; invoke(t128464, NM(116), SITE(80049), t128465, uint32_t(3)); }); });
(void)({ const Value t128466 = P15_59044; ({ const Value t128467[] = {TX(9394), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t128466, NM(117), SITE(80050), t128467, uint32_t(4)); }); });
(void)({ const Value t128468[] = {P15_59044, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror_811, undefined, t128468, uint32_t(5)); });
return undefined;
}
// bonnet 30725
Value w8960(const Call& c) { (void)c;     Value P15_59419 = c[0]; 
Value m3_59420 = TX(9862); Value a2_59421 = TX(9863); Value b_59422 = TX(9864);
(void)({ const Value t130828 = P15_59419; ({ const Value t130829[] = {m3_59420, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.8), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130828, NM(127), SITE(80969), t130829, uint32_t(4)); }); });
{ double i_59423 = 0.0;
for (; (i_59423 < 4.0); (i_59423 = (i_59423 + 1.0))) {
(void)({ const Value t130831 = P15_59419; ({ const Value t130832[] = {glue({TX(89), Value((2.0 - (i_59423 * 2.0))), TX(1), Value(((-22.4) - (i_59423 * 1.1))), TX(69), Value((54.0 + (i_59423 * 2.0))), TX(1), Value(((-22.4) - (i_59423 * 1.1)))}), Value(0.35), TX(1971), Value(0.7)}; invoke(t130831, NM(117), SITE(80970), t130832, uint32_t(4)); }); });
} }
for (Walk t130833(listed({a2_59421, b_59422})); t130833.next();) { Value d_59424 = t130833.now();
{
(void)({ const Value t130834 = P15_59419; ({ const Value t130835[] = {d_59424, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1971)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130834, NM(127), SITE(80971), t130835, uint32_t(4)); }); });
(void)({ const Value t130836 = P15_59419; ({ const Value t130837[] = {d_59424, Value(0.4), TX(123), Value(0.5)}; invoke(t130836, NM(117), SITE(80972), t130837, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 31091
Value w8973(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59505 = c[0]; 
(void)({ const Value t131420[] = {P15_59505, TX(9989), Value((-28.0)), Value((-16.2))}; call(G.lid2_849, undefined, t131420, uint32_t(4)); });
(void)({ const Value t131421 = P15_59505; ({ const Value t131422[] = {TX(9990), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131421, NM(116), SITE(81207), t131422, uint32_t(2)); }); });
(void)({ const Value t131423 = P15_59505; ({ const Value t131424[] = {TX(9991), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131423, NM(116), SITE(81208), t131424, uint32_t(2)); }); });
(void)({ const Value t131425 = P15_59505; ({ const Value t131426[] = {TX(9992), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t131425, NM(117), SITE(81209), t131426, uint32_t(4)); }); });
(void)({ const Value t131427 = P15_59505; ({ const Value t131428[] = {TX(9993), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t131427, NM(117), SITE(81210), t131428, uint32_t(4)); }); });
Value c2_59506 = TX(9994);
(void)({ const Value t131429 = P15_59505; ({ const Value t131430[] = {c2_59506, TX(70)}; invoke(t131429, NM(116), SITE(81211), t131430, uint32_t(2)); }); });
(void)({ const Value t131431 = P15_59505; ({ const Value t131432[] = {c2_59506, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t131431, NM(127), SITE(81212), t131432, uint32_t(4)); }); });
(void)({ const Value t131433 = P15_59505; ({ const Value t131434[] = {c2_59506, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t131433, NM(117), SITE(81213), t131434, uint32_t(4)); }); });
(void)({ const Value t131435 = P15_59505; ({ const Value t131436[] = {({ const Value t131437[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131437, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t131435, NM(116), SITE(81214), t131436, uint32_t(2)); }); });
for (Walk t131438(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t131438.next();) { Value x_59507 = t131438.now();
(void)({ const Value t131439 = P15_59505; ({ const Value t131440[] = {({ const Value t131441[] = {Value((num(x_59507) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_837, undefined, t131441, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t131439, NM(116), SITE(81215), t131440, uint32_t(2)); }); });
}
(void)({ const Value t131442[] = {P15_59505, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131442, uint32_t(7)); });
(void)({ const Value t131443[] = {P15_59505, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_847, undefined, t131443, uint32_t(4)); });
(void)({ const Value t131444[] = {P15_59505, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131444, uint32_t(7)); });
(void)({ const Value t131445[] = {P15_59505, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131445, uint32_t(7)); });
(void)({ const Value t131446[] = {P15_59505, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131446, uint32_t(7)); });
(void)({ const Value t131447 = P15_59505; ({ const Value t131448[] = {TX(9995), Value(0.4), TX(70), Value(0.7)}; invoke(t131447, NM(117), SITE(81216), t131448, uint32_t(4)); }); });
(void)({ const Value t131449 = P15_59505; ({ const Value t131450[] = {({ const Value t131451[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131451, uint32_t(5)); }), TX(70)}; invoke(t131449, NM(116), SITE(81217), t131450, uint32_t(2)); }); });
(void)({ const Value t131452 = P15_59505; ({ const Value t131453[] = {({ const Value t131454[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_838, undefined, t131454, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t131452, NM(116), SITE(81218), t131453, uint32_t(2)); }); });
(void)({ const Value t131455 = P15_59505; ({ const Value t131456[] = {({ const Value t131457[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131457, uint32_t(5)); }), TX(70)}; invoke(t131455, NM(116), SITE(81219), t131456, uint32_t(2)); }); });
(void)({ const Value t131458 = P15_59505; ({ const Value t131459[] = {TX(9996), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t131458, NM(116), SITE(81220), t131459, uint32_t(2)); }); });
(void)({ const Value t131460 = P15_59505; ({ const Value t131461[] = {TX(9997), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t131460, NM(117), SITE(81221), t131461, uint32_t(4)); }); });
for (Walk t131462(listed({Value(37.0), Value(46.4), Value(55.8)})); t131462.next();) { Value x_59508 = t131462.now();
{
(void)({ const Value t131463 = P15_59505; ({ const Value t131464[] = {({ const Value t131465[] = {x_59508, Value((-46.6)), Value(3.3)}; call(G.el_838, undefined, t131465, uint32_t(3)); }), TX(70)}; invoke(t131463, NM(116), SITE(81222), t131464, uint32_t(2)); }); });
(void)({ const Value t131466 = P15_59505; ({ const Value t131467[] = {({ const Value t131468[] = {x_59508, Value((-46.6)), Value(3.3)}; call(G.el_838, undefined, t131468, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t131466, NM(117), SITE(81223), t131467, uint32_t(4)); }); });
(void)({ const Value t131469 = P15_59505; ({ const Value t131470[] = {({ const Value t131471[] = {Value((num(x_59508) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_837, undefined, t131471, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t131469, NM(116), SITE(81224), t131470, uint32_t(2)); }); });
}
}
(void)({ const Value t131472[] = {P15_59505, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror2_850, undefined, t131472, uint32_t(5)); });
return undefined;
}
// F6 31639
Value f9002(double d_59687) { Globals& G = *now_; 
return ({ const Value t132318[] = {glue({TX(122), Value((67.4 - d_59687)), TX(10136), Value((67.4 - d_59687)), TX(10137), Value((67.2 - d_59687)), TX(10138), Value((65.4 - d_59687)), TX(10139), Value((65.2 - d_59687)), TX(10140), Value((65.4 - d_59687)), TX(124), Value((86.0 + d_59687)), TX(1), Value((65.6 - d_59687)), TX(67), Value((88.6 + d_59687)), TX(10141), Value((89.0 + d_59687)), TX(6919), Value((89.2 + d_59687)), TX(10142), Value((89.0 + d_59687)), TX(1), Value((82.6 + d_59687)), TX(67), Value((87.4 + d_59687)), TX(1), Value((83.6 + d_59687)), TX(10143), Value((83.7 + d_59687)), TX(9214), Value((84.3 + d_59687)), TX(7112), Value((84.4 + d_59687)), TX(160), Value((84.4 + d_59687))})}; call(G.sym_803, undefined, t132318, uint32_t(1)); });
}
// draw 32467
Value w9028(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59897 = c[0]; 
(void)({ const Value t133745 = P15_59897; ({ const Value t133746[] = {({ const Value t133747[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t133747, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t133745, NM(117), SITE(82125), t133746, uint32_t(4)); }); });
(void)({ const Value t133748 = P15_59897; ({ const Value t133749[] = {({ const Value t133750[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t133750, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t133748, NM(117), SITE(82126), t133749, uint32_t(4)); }); });
(void)({ const Value t133751 = P15_59897; ({ const Value t133752[] = {({ const Value t133753[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t133753, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t133751, NM(117), SITE(82127), t133752, uint32_t(4)); }); });
Value H7_59898 = TX(10458);
(void)({ const Value t133754 = P15_59897; ({ const Value t133755[] = {H7_59898, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t133754, NM(116), SITE(82128), t133755, uint32_t(2)); }); });
(void)({ const Value t133756 = P15_59897; ({ const Value t133757[] = {H7_59898, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t133756, NM(127), SITE(82129), t133757, uint32_t(4)); }); });
(void)({ const Value t133758 = P15_59897; ({ const Value t133759[] = {H7_59898, Value(0.35), TX(70), Value(0.8)}; invoke(t133758, NM(117), SITE(82130), t133759, uint32_t(4)); }); });
for (Walk t133760(listed({Value((-1.0)), Value(1.0)})); t133760.next();) { Value s2_59899 = t133760.now();
{
(void)({ const Value t133761 = P15_59897; ({ const Value t133762[] = {glue({TX(89), Value((num(s2_59899) * 9.0)), TX(10459), Value((num(s2_59899) * 9.6)), TX(484), Value((num(s2_59899) * 10.0)), TX(10460), Value((num(s2_59899) * 9.4)), TX(10461)}), Value(0.3), TX(70), Value(0.7)}; invoke(t133761, NM(117), SITE(82131), t133762, uint32_t(4)); }); });
}
}
(void)({ const Value t133763 = P15_59897; ({ const Value t133764[] = {({ const Value t133765[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_805, undefined, t133765, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t133763, NM(116), SITE(82132), t133764, uint32_t(2)); }); });
(void)({ const Value t133766 = P15_59897; ({ const Value t133767[] = {({ const Value t133768[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_805, undefined, t133768, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t133766, NM(127), SITE(82133), t133767, uint32_t(4)); }); });
{ double i_59900 = 0.0;
for (; (i_59900 < 6.0); (i_59900 = (i_59900 + 1.0))) {
{
double a2_59901 = (((i_59900 * M_PI) / 3.0) + 0.5);
(void)({ const Value t133770 = P15_59897; ({ const Value t133771[] = {({ const Value t133772[] = {Value((3.7 * std::cos(a2_59901))), Value((3.7 * std::sin(a2_59901))), Value(0.42)}; call(G.ell_805, undefined, t133772, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t133770, NM(116), SITE(82134), t133771, uint32_t(2)); }); });
}
} }
(void)({ const Value t133773 = P15_59897; ({ const Value t133774[] = {({ const Value t133775[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_805, undefined, t133775, uint32_t(3)); }), TX(70)}; invoke(t133773, NM(116), SITE(82135), t133774, uint32_t(2)); }); });
(void)({ const Value t133776 = P15_59897; ({ const Value t133777[] = {({ const Value t133778[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_805, undefined, t133778, uint32_t(3)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t133776, NM(117), SITE(82136), t133777, uint32_t(4)); }); });
(void)({ const Value t133779 = P15_59897; ({ const Value t133780[] = {({ const Value t133781[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t133781, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t133779, NM(116), SITE(82137), t133780, uint32_t(3)); }); });
return undefined;
}
// q2 35445
Value f9182(Value d_60867, Value c2_60868, Value a2_60869, Value P15_60855) { 
return ({ const Value t139290 = P15_60855; ({ const Value t139291[] = {d_60867, c2_60868, a2_60869}; invoke(t139290, NM(129), SITE(83987), t139291, uint32_t(3)); }); });
}
// draw 35493
Value w9186(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60891 = c[0]; Value L5_60892 = c[1]; Value X_60893 = c[2]; 
const Value t139323 = listOf(({ const Value t139322[] = {P15_60891, L5_60892, X_60893, made(SHAPE(1477), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap_926, undefined, t139322, uint32_t(4)); })); Value x_60894 = element(t139323, 0.0); Value y_60895 = element(t139323, 1.0);
(void)({ const Value t139324[] = {P15_60891, ({ const Value t139325[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_60895) - 3.0)), Value(0.0)}; call(G.two3_935, undefined, t139325, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_928, undefined, t139324, uint32_t(4)); });
(void)({ const Value t139326 = P15_60891; ({ const Value t139327[] = {glue({TX(122), ({ const Value t139328[] = {Value((num(L5_60892) * 0.13))}; call(G.N3_922, undefined, t139328, uint32_t(1)); }), TX(11334), ({ const Value t139329[] = {Value((num(L5_60892) * 0.13))}; call(G.N3_922, undefined, t139329, uint32_t(1)); }), TX(10506), ({ const Value t139330[] = {Value((num(y_60895) - 4.0))}; call(G.N3_922, undefined, t139330, uint32_t(1)); }), TX(127), ({ const Value t139331[] = {Value((num(y_60895) - 4.0))}; call(G.N3_922, undefined, t139331, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t139326, NM(128), SITE(83988), t139327, uint32_t(4)); }); });
Value q2_60896 = ({ const Value t139332[] = {Value((num(L5_60892) - 40.0))}; call(X_60893, undefined, t139332, uint32_t(1)); });
(void)({ const Value t139333[] = {P15_60891, Value((num(q2_60896) * 0.52)), Value((num(q2_60896) * 0.9)), Value((num(L5_60892) - 76.0)), Value((num(L5_60892) - 44.0))}; call(G.lid3_933, undefined, t139333, uint32_t(5)); });
(void)({ x_60894; undefined; });
return undefined;
}
// function 37831
Value w9397(const Call& c) { (void)c;   const Value K2_61708 = c.fn->held_()[0]; const Value X_61709 = c.fn->held_()[1]; const Value X2_61710 = c.fn->held_()[2];  Value t_61711 = c[0]; 
if (truthy(({ const bool t142112 = !equal(get(t_61711, NM(83), SITE(85348)), TX(492)); t142112 ? Value(t142112) : get(t_61711, NM(484), SITE(85349)); }))) {
return Value(false);
}
const Value t142113 = listOf(f382(get(K2_61708, NM(500), SITE(85350)), t_61711)); Value a2_61712 = element(t142113, 0.0); Value b_61713 = element(t142113, 1.0);
return Value((less(X_61709, a2_61712, 1) && less(X2_61710, b_61713, 0)));
}
// transform 38342
Value w9429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61791 = c[0]; Value b_61792 = c[1]; Value d_61793 = c[2]; Value e_61794 = c[3]; Value x_61795 = c[4]; Value y_61796 = c[5]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)(G.kx_1063 = Value((num(G.kx_1063) * Jhypot(num(a2_61791), num(b_61792)))));
(void)(G.ky_1064 = Value((num(G.ky_1064) * Jhypot(num(d_61793), num(e_61794)))));
(void)({ const Value t142225 = get(G.P_1053, NM(1528), SITE(85440)); ({ const Value t142226[] = {self, a2_61791, b_61792, d_61793, e_61794, x_61795, y_61796}; invoke(t142225, NM(516), SITE(85441), t142226, uint32_t(7)); }); });
return undefined;
}
// words 39302
Value w9528(const Call& c) { (void)c;     Value t_62273 = c[0]; 
return ({ const Value t142998[] = {({ const Value t143000 = ({ const Value t142999 = t_62273; invoke(t142999, NM(328), SITE(86021), nullptr, uint32_t(0)); }); ({ const Value t143001[] = {regex(TX(244), "")}; invoke(t143000, NM(20), SITE(86022), t143001, uint32_t(1)); }); })}; construct(global(NM(306), SITE(86023)), t142998, uint32_t(1)); });
}
// fill 40811
Value w9618(const Call& c) { (void)c;   const Value K2_62741 = c.fn->held_()[0];  Value q2_62782 = c[0]; 
return ({ const Value t144234 = K2_62741; ({ const Value t144235[] = {({ const Value t144236 = K2_62741; ({ const Value t144237[] = {({ const Value t144238 = get(K2_62741, NM(207), SITE(86927)); ({ const Value t144239[] = {q2_62782}; invoke(t144238, NM(193), SITE(86928), t144239, uint32_t(1)); }); }), get(get(K2_62741, NM(207), SITE(86929)), NM(104), SITE(86930)), Value((0.35 * num(get(get(K2_62741, NM(207), SITE(86931)), NM(65), SITE(86932)))))}; invoke(t144236, NM(556), SITE(86933), t144237, uint32_t(3)); }); })}; invoke(t144234, NM(555), SITE(86934), t144235, uint32_t(1)); }); });
}
// draw 41166
Value w9646(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62939 = c[0]; Value r4_62940 = c[1]; Value s2_62941 = c[2]; 
Value q2_62942 = (less(({ const Value t144479[] = {Value(1.0)}; call(r4_62940, undefined, t144479, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_1209 : G.GREY2_1217); Value R6_62943 = (less(({ const Value t144480[] = {Value(2.0)}; call(r4_62940, undefined, t144480, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_1215 : G.TILE2_1216);
(void)({ const Value t144481[] = {P15_62939, Value(43.0), Value(15.0), Value(18.0), q2_62942, R6_62943, add(s2_62941, Value(5.0))}; call(G.apse_1222, undefined, t144481, uint32_t(7)); });
(void)({ const Value t144482 = P15_62939; ({ const Value t144483[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_62942}; invoke(t144482, NM(476), SITE(87076), t144483, uint32_t(5)); }); });
(void)({ const Value t144484 = P15_62939; ({ const Value t144485[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t144486 = P15_62939; ({ const Value t144487[] = {R6_62943}; invoke(t144486, NM(565), SITE(87077), t144487, uint32_t(1)); }); })}; invoke(t144484, NM(562), SITE(87078), t144485, uint32_t(2)); }); });
(void)({ const Value t144488[] = {P15_62939, ({ const Value t144489 = global(NM(122), SITE(87079)); ({ const Value t144490[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w9647, "", 2, {}, 2))}; invoke(t144489, NM(123), SITE(87080), t144490, uint32_t(2)); }); }), G.DARK4_1225}; call(G.gothic_1224, undefined, t144488, uint32_t(3)); });
(void)({ const Value t144491[] = {P15_62939, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_62941, Value(0.3)}; call(G.win_1219, undefined, t144491, uint32_t(9)); });
{ double e_62946 = 0.0;
for (; (e_62946 < 8.0); (e_62946 = (e_62946 + 1.0))) {
{
(void)({ const Value t144493 = P15_62939; ({ const Value t144494[] = {Value((12.0 + (e_62946 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_62942}; invoke(t144493, NM(476), SITE(87081), t144494, uint32_t(5)); }); });
(void)({ const Value t144495[] = {P15_62939, Value((12.0 + (e_62946 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_62942, Value(0.1)}; call(G.tri_1218, undefined, t144495, uint32_t(7)); });
}
} }
(void)({ const Value t144496 = P15_62939; ({ const Value t144497[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_62942}; invoke(t144496, NM(476), SITE(87082), t144497, uint32_t(5)); }); });
(void)({ const Value t144498[] = {P15_62939, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK4_1225}; call(G.gothic_1224, undefined, t144498, uint32_t(3)); });
(void)({ const Value t144499[] = {P15_62939, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_1221, undefined, t144499, uint32_t(4)); });
for (Walk t144500(listed({Value(0.0), Value(10.0)})); t144500.next();) { Value a2_62947 = t144500.now();
{
(void)({ const Value t144501 = P15_62939; ({ const Value t144502[] = {a2_62947, Value((-2.0)), Value(1.4), Value(44.0), q2_62942}; invoke(t144501, NM(476), SITE(87083), t144502, uint32_t(5)); }); });
(void)({ const Value t144503[] = {P15_62939, a2_62947, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_1215, Value(0.1)}; call(G.tri_1218, undefined, t144503, uint32_t(7)); });
}
}
(void)({ const Value t144504 = P15_62939; ({ const Value t144505[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t144506 = P15_62939; ({ const Value t144507[] = {(less(({ const Value t144508[] = {Value(3.0)}; call(r4_62940, undefined, t144508, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_1214 : G.SLATE2_1215)}; invoke(t144506, NM(565), SITE(87084), t144507, uint32_t(1)); }); })}; invoke(t144504, NM(562), SITE(87085), t144505, uint32_t(2)); }); });
(void)({ const Value t144509[] = {P15_62939, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross2_1220, undefined, t144509, uint32_t(4)); });
return undefined;
}
// draw 41188
Value w9648(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62948 = c[0]; Value r4_62949 = c[1]; Value s2_62950 = c[2]; 
(void)({ const Value t144510 = P15_62948; ({ const Value t144511[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED5_1210}; invoke(t144510, NM(476), SITE(87086), t144511, uint32_t(5)); }); });
(void)({ const Value t144512 = P15_62948; ({ const Value t144513[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t144514 = P15_62948; ({ const Value t144515[] = {G.SLATE2_1215}; invoke(t144514, NM(565), SITE(87087), t144515, uint32_t(1)); }); })}; invoke(t144512, NM(562), SITE(87088), t144513, uint32_t(2)); }); });
{ double e_62951 = 0.0;
for (; (e_62951 < 3.0); (e_62951 = (e_62951 + 1.0))) {
{
double a2_62952 = (13.0 + (e_62951 * 11.0));
(void)({ const Value t144517 = P15_62948; ({ const Value t144518[] = {listed({listed({Value(a2_62952), Value((-2.0))}), listed({Value(a2_62952), Value(13.0)}), listed({Value((a2_62952 + 4.6)), Value(21.5)}), listed({Value((a2_62952 + 9.2)), Value(13.0)}), listed({Value((a2_62952 + 9.2)), Value((-2.0))})}), G.RED5_1210}; invoke(t144517, NM(562), SITE(87089), t144518, uint32_t(2)); }); });
(void)({ const Value t144519 = P15_62948; ({ const Value t144520[] = {listed({listed({listed({Value(a2_62952), Value(13.0)}), listed({Value((a2_62952 + 4.6)), Value(21.5)}), listed({Value((a2_62952 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_62948, NM(302), SITE(87090))))))}; invoke(t144519, NM(210), SITE(87091), t144520, uint32_t(3)); }); });
(void)({ const Value t144521[] = {P15_62948, listed({listed({Value((a2_62952 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK4_1225}; call(G.gothic_1224, undefined, t144521, uint32_t(3)); });
(void)({ const Value t144522[] = {P15_62948, Value((a2_62952 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_62950, Value(e_62951)), Value(0.3)}; call(G.win_1219, undefined, t144522, uint32_t(9)); });
}
} }
(void)({ const Value t144523 = P15_62948; ({ const Value t144524[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED5_1210}; invoke(t144523, NM(476), SITE(87092), t144524, uint32_t(5)); }); });
for (Walk t144525(listed({Value(12.0), Value(24.0), Value(35.0)})); t144525.next();) { Value b_62953 = t144525.now();
(void)({ const Value t144526 = P15_62948; ({ const Value t144527[] = {listed({listed({listed({Value(0.0), b_62953}), listed({Value(10.0), b_62953})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P15_62948, NM(302), SITE(87093))))))}; invoke(t144526, NM(210), SITE(87094), t144527, uint32_t(3)); }); });
}
(void)({ const Value t144528[] = {P15_62948, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK4_1225}; call(G.gothic_1224, undefined, t144528, uint32_t(3)); });
(void)({ const Value t144529[] = {P15_62948, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_1221, undefined, t144529, uint32_t(4)); });
(void)({ const Value t144530 = P15_62948; ({ const Value t144531[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t144532 = P15_62948; ({ const Value t144533[] = {G.COPPER_1214}; invoke(t144532, NM(565), SITE(87095), t144533, uint32_t(1)); }); })}; invoke(t144530, NM(562), SITE(87096), t144531, uint32_t(2)); }); });
for (Walk t144534(listed({Value((-0.4)), Value(8.2)})); t144534.next();) { Value a2_62954 = t144534.now();
{
(void)({ const Value t144535 = P15_62948; ({ const Value t144536[] = {a2_62954, Value(33.0), Value(2.2), Value(5.0), G.RED5_1210}; invoke(t144535, NM(476), SITE(87097), t144536, uint32_t(5)); }); });
(void)({ const Value t144537[] = {P15_62948, a2_62954, Value(38.0), Value(2.2), Value(6.4), G.COPPER_1214, Value(0.2)}; call(G.tri_1218, undefined, t144537, uint32_t(7)); });
}
}
(void)({ const Value t144538[] = {P15_62948, Value(5.0), Value(63.0)}; call(G.cross2_1220, undefined, t144538, uint32_t(3)); });
return undefined;
}
// h4 41616
Value f9680(double q3_63111, Value T6_63101, Box* e_63106) { Globals& G = *now_; 
return ({ const Value t144970[] = {get(T6_63101, NM(127), SITE(87339)), e_63106->v, Value((q3_63111 + 80.0))}; call(G.hash_268, undefined, t144970, uint32_t(3)); });
}
// r 41682
Value w9698(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63170 = c.fn->held_()[0]; const Value e_63172 = c.fn->held_()[1];  Value q2_63174 = c[0]; 
return ({ const Value t145114[] = {get(i_63170, NM(492), SITE(87450)), e_63172, q2_63174}; call(G.hash_268, undefined, t145114, uint32_t(3)); });
}
// function 42644
Value w9828(const Call& c) { (void)c;   const Value K2_63769 = c.fn->held_()[0];  Value q2_63770 = c[0]; 
return ({ const Value t146757 = K2_63769; ({ const Value t146758[] = {({ const Value t146759 = K2_63769; ({ const Value t146760[] = {({ const Value t146761 = get(K2_63769, NM(207), SITE(88472)); ({ const Value t146762[] = {q2_63770}; invoke(t146761, NM(193), SITE(88473), t146762, uint32_t(1)); }); }), get(get(K2_63769, NM(207), SITE(88474)), NM(104), SITE(88475)), Value(0.14)}; invoke(t146759, NM(556), SITE(88476), t146760, uint32_t(3)); }); })}; invoke(t146757, NM(555), SITE(88477), t146758, uint32_t(1)); }); });
}
// green5 43123
double f9864(Value a3_63983, double h4_63951, Value i_63948, Value K2_63947, Value P15_63950, double peak3_63953, double W9_63952) { Globals& G = *now_; 
return ({ double t147299 = f9858(a3_63983, K2_63947, i_63948, P15_63950); (t147299 + ({ double t147298 = f9863(a3_63983, peak3_63953, W9_63952, h4_63951, i_63948, K2_63947, P15_63950); Jmin(t147298, ({ double t147297 = (h4_63951 * (0.38 + (0.15 * num(({ const Value t147294[] = {get(i_63948, NM(492), SITE(88864)), Value(11.0), Value((num(a3_63983) / 52.0))}; call(G.noise_269, undefined, t147294, uint32_t(3)); }))))); (t147297 + ({ double t147296 = (34.0 * num(({ const Value t147295[] = {get(i_63948, NM(492), SITE(88865)), Value(12.0), Value((num(a3_63983) / 13.0))}; call(G.noise_269, undefined, t147295, uint32_t(3)); }))); (t147296 * Jmin(1.0, (f9863(a3_63983, peak3_63953, W9_63952, h4_63951, i_63948, K2_63947, P15_63950) / 60.0))); })); })); })); });
}
Value w9864(const Call& c) { (void)c; const double h4_63951 = num(c.fn->held_()[0]); const Value i_63948 = c.fn->held_()[1]; const Value K2_63947 = c.fn->held_()[2]; const Value P15_63950 = c.fn->held_()[3]; const double peak3_63953 = num(c.fn->held_()[4]); const double W9_63952 = num(c.fn->held_()[5]); return Value(f9864(c[0], h4_63951, i_63948, K2_63947, P15_63950, peak3_63953, W9_63952)); }
// oldtimers 43984
Value w9923(const Call& c) { (void)c;     Value K2_64381 = c[0]; Value q2_64382 = c[1]; Value T6_64383 = c[2]; 
Value P15_64384 = listed({TX(11706), TX(11707), TX(11708), TX(11709), TX(11710)});
(void)({ const Value t148487 = listed({TX(225), TX(265), TX(11711), TX(11712), TX(265)}); ({ const Value t148488[] = {Value(function(w9924, "", 2, {K2_64381, q2_64382, P15_64384, T6_64383}, 2))}; invoke(t148487, NM(21), SITE(89738), t148488, uint32_t(1)); }); });
{ double j_64387 = 0.0;
for (; (j_64387 < 6.0); (j_64387 = (j_64387 + 1.0))) {
(void)({ const Value t148490 = K2_64381; ({ const Value t148491[] = {Value(({ double t148492 = (num(get(q2_64382, NM(103), SITE(89739))) - 13.0); (t148492 + (j_64387 * 4.7)); })), Value((num(get(q2_64382, NM(493), SITE(89740))) - 0.9)), ({ Obj* t148493 = object(6); copyInto(t148493, ({ const Value t148494 = K2_64381; ({ const Value t148495[] = {({ Value t148496 = get(q2_64382, NM(495), SITE(89741)); add(t148496, Value(j_64387)); })}; invoke(t148494, NM(631), SITE(89742), t148495, uint32_t(1)); }); })); t148493->put(NM(297), Value(Jmod(j_64387, 3.0))); t148493->put(NM(469), TX(11713)); t148493->put(NM(361), (truthy(Jmod(j_64387, 2.0)) ? TX(500) : TX(1076))); t148493->put(NM(84), ((Jmod(j_64387, 3.0) == 1.0) ? TX(1075) : ({ 0.0; undefined; }))); t148493->put(NM(370), Value((truthy(double(i32(j_64387) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t148493}; })}; invoke(t148490, NM(505), SITE(89743), t148491, uint32_t(3)); }); });
} }
return undefined;
}
// tr 46107
Value f10058(double b0_65515, double b1_65516, double w_65505, Value c2_65496, Value p_65502, Value m3_65500) { 

(void)({ const Value t151940 = c2_65496; invoke(t151940, NM(119), SITE(91938), nullptr, uint32_t(0)); });
(void)({ const Value t151941 = c2_65496; ({ const Value t151942[] = {Value(({ Value t151943 = get(p_65502, NM(7), SITE(91939)); (num(t151943) - f10059(b0_65515, w_65505)); })), Value(({ Value t151944 = get(p_65502, NM(8), SITE(91940)); (num(t151944) - (b0_65515 * num(m3_65500))); }))}; invoke(t151941, NM(326), SITE(91941), t151942, uint32_t(2)); }); });
(void)({ const Value t151945 = c2_65496; ({ const Value t151946[] = {Value(({ Value t151947 = get(p_65502, NM(7), SITE(91942)); (num(t151947) - f10059(b1_65516, w_65505)); })), Value(({ Value t151948 = get(p_65502, NM(8), SITE(91943)); (num(t151948) - (b1_65516 * num(m3_65500))); }))}; invoke(t151945, NM(276), SITE(91944), t151946, uint32_t(2)); }); });
(void)({ const Value t151949 = c2_65496; ({ const Value t151950[] = {({ Value t151951 = get(p_65502, NM(7), SITE(91945)); add(t151951, Value(f10059(b1_65516, w_65505))); }), Value(({ Value t151952 = get(p_65502, NM(8), SITE(91946)); (num(t151952) - (b1_65516 * num(m3_65500))); }))}; invoke(t151949, NM(276), SITE(91947), t151950, uint32_t(2)); }); });
(void)({ const Value t151953 = c2_65496; ({ const Value t151954[] = {({ Value t151955 = get(p_65502, NM(7), SITE(91948)); add(t151955, Value(f10059(b0_65515, w_65505))); }), Value(({ Value t151956 = get(p_65502, NM(8), SITE(91949)); (num(t151956) - (b0_65515 * num(m3_65500))); }))}; invoke(t151953, NM(276), SITE(91950), t151954, uint32_t(2)); }); });
(void)({ const Value t151957 = c2_65496; invoke(t151957, NM(277), SITE(91951), nullptr, uint32_t(0)); });
(void)({ const Value t151958 = c2_65496; invoke(t151958, NM(204), SITE(91952), nullptr, uint32_t(0)); });
return undefined;
}
// beachboat 47394
Value w10164(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65939 = c[0]; Value q2_65940 = c[1]; Value T6_65941 = c[2]; 
Value P15_65942 = f477(K2_65939, T6_65941, made(SHAPE(272), {Value((less(({ const Value t152771 = T6_65941; ({ const Value t152772[] = {Value(1.0)}; invoke(t152771, NM(61), SITE(92478), t152772, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_65943 = ({ Value t152775 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t152775, double(i32((num(({ const Value t152773 = T6_65941; ({ const Value t152774[] = {Value(2.0)}; invoke(t152773, NM(61), SITE(92479), t152774, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t152776 = T6_65941; ({ const Value t152777[] = {get(T6_65941, NM(7), SITE(92480)), get(T6_65941, NM(8), SITE(92481)), Value(4.0)}; invoke(t152776, NM(239), SITE(92482), t152777, uint32_t(3)); }); });
(void)({ const Value t152778 = P15_65942; ({ const Value t152779[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_65943}; invoke(t152778, NM(562), SITE(92483), t152779, uint32_t(2)); }); });
(void)({ const Value t152780 = P15_65942; ({ const Value t152781[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t152780, NM(210), SITE(92484), t152781, uint32_t(3)); }); });
(void)({ const Value t152782 = P15_65942; ({ const Value t152783[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t152782, NM(476), SITE(92485), t152783, uint32_t(5)); }); });
(void)({ const Value t152784 = P15_65942; ({ const Value t152785[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P15_65942, NM(190), SITE(92486)), Value(0.9)}; invoke(t152784, NM(210), SITE(92487), t152785, uint32_t(3)); }); });
(void)({ const Value t152786 = P15_65942; ({ const Value t152787[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t152786, NM(562), SITE(92488), t152787, uint32_t(2)); }); });
{ double e_65944 = 0.0;
for (; (e_65944 < 4.0); (e_65944 = (e_65944 + 1.0))) {
(void)({ const Value t152789 = P15_65942; ({ const Value t152790[] = {({ Arr* t152791 = array(2); t152791->push(listed({listed({Value((5.4 + (e_65944 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_65944 * 1.4))), Value(2.0)})})); spread(t152791, ((e_65944 < 3.0) ? listed({listed({listed({Value((5.4 + (e_65944 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_65944 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_65944 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t152791}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t152789, NM(210), SITE(92489), t152790, uint32_t(3)); }); });
} }
if (truthy(({ const Value t152792[] = {K2_65939}; call(G.out_1443, undefined, t152792, uint32_t(1)); }))) {
(void)({ const Value t152793[] = {K2_65939, q2_65940, Value(5.6), made(SHAPE(1584), {TX(1076), TX(11726), Value(1.0), Value(3.0), TX(839)})}; call(G.one5_1445, undefined, t152793, uint32_t(4)); });
}
return undefined;
}
// species 48136
Value w10229(const Call& c) { (void)c;     Value r4_66361 = c[0]; 
return (less(r4_66361, Value(0.62), 0) ? listed({TX(225), Value(9.0), Value(16.0)}) : (less(r4_66361, Value(0.78), 0) ? listed({TX(1979), Value(16.0), Value(25.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// tipOf 49449
Value w10275(const Call& c) { Globals& G = *now_; (void)c;     Value a2_66504 = c[0]; Value j_66505 = c[1]; 
return Value(({ double t154099 = (num(j_66505) / G.G3_1519); (t154099 / (1.0 + ({ double t154098 = ({ double t154097 = (num(a2_66504) * num(a2_66504)); (t154097 / G.G3_1519); }); (t154098 / G.G3_1519); }))); }));
}
// sitter 50103
Value w10338(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66657 = c[0]; Value kind3_66658 = c[1]; 
Value k_66659 = ({ const Value t154398[] = {q2_66657, kind3_66658}; call(G.nameOf_1599, undefined, t154398, uint32_t(2)); });
return (truthy(({ const Value t154402 = ({ const Value t154400 = get(q2_66657, NM(127), SITE(93397)); !truthy(t154400) ? t154400 : Value(!truthy(get(q2_66657, NM(294), SITE(93398)))); }); !truthy(t154402) ? t154402 : Value(!truthy(({ const Value t154401[] = {k_66659}; call(G.manned_1569, undefined, t154401, uint32_t(1)); }))); })) ? made(SHAPE(743), {k_66659, ({ const Value t154399[] = {k_66659, q2_66657}; call(G.closed_654, undefined, t154399, uint32_t(2)); })}) : null);
}
// function 51520
Value w10414(const Call& c) { (void)c;   const Value s2_66933 = c.fn->held_()[0];  Value o_66957 = c[0]; 
return Value(({ Value t155238 = get(o_66957, NM(103), SITE(94280)); less(t155238, add(s2_66933, Value(200.0)), 1); }));
}
// far8 51582
double f10421(Value o_66994) { Globals& G = *now_; 
return (truthy(get(o_66994, NM(822), SITE(94401))) ? G.WAIL_1673 : G.RANGE_1672);
}
// function 51798
Value w10445(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67086 = c.fn->held_()[0]; const Value v_67087 = c.fn->held_()[1];  Value o_67112 = c[0]; 
return Value((((!truthy(get(o_67112, NM(780), SITE(94721))) && ({ Value t155635 = get(o_67112, NM(103), SITE(94722)); less(t155635, Value((num(s2_67086) - 30.0)), 1); })) && ({ double t155637 = (num(get(o_67112, NM(103), SITE(94723))) - num(s2_67086)); (t155637 < ({ double t155636 = G.FAR_1677; (t155636 + (num(v_67087) * 9.0)); })); })) && (less(get(o_67112, NM(370), SITE(94726)), Value(0.0), 1) ? ({ double t155638 = (num(get(o_67112, NM(103), SITE(94724))) - num(s2_67086)); (t155638 < (num(v_67087) * 9.0)); }) : ((num(get(o_67112, NM(103), SITE(94725))) - num(s2_67086)) > 0.0))));
}
// stage 51818
Value w10450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67123 = c[0]; Value v_67124 = c[1]; Value st6_67125 = c[2]; Value hit3_67126 = c[3]; Value tail4_67127 = c[4]; Value three3_67128 = c[5]; 
if (truthy(({ const Value t155655 = self; ({ const Value t155656[] = {s2_67123}; invoke(t155655, NM(1719), SITE(94744), t155656, uint32_t(1)); }); }))) {
return Value(false);
}
Value T6_67129 = get(self, NM(790), SITE(94745)); Value l_67130 = get(T6_67129, NM(117), SITE(94746)); Value P15_67131 = ({ const Value t155657 = get(T6_67129, NM(474), SITE(94747)); ({ const Value t155658[] = {add(s2_67123, Value(200.0))}; invoke(t155657, NM(81), SITE(94748), t155658, uint32_t(1)); }); }); double top3_67132 = (truthy(get(P15_67131, NM(733), SITE(94752))) ? ({ double t155659 = (num(get(P15_67131, NM(733), SITE(94749))) / 3.6); (t155659 * num(element(get(get(T6_67129, NM(790), SITE(94750)), NM(159), SITE(94751)), 0.0))); }) : 99.0); double u_67133 = Jmin(top3_67132, ({ Value t155663 = ({ const Value t155660 = T6_67129; ({ const Value t155661[] = {P15_67131}; invoke(t155660, NM(2159), SITE(94753), t155661, uint32_t(1)); }); }); (num(t155663) * (0.9 + (0.15 * num(({ const Value t155662 = self; invoke(t155662, NM(1383), SITE(94754), nullptr, uint32_t(0)); }))))); })); double at19_67134 = ({ double t155664 = (num(tail4_67127) * (truthy(three3_67128) ? 0.55 : 1.0)); (t155664 + (truthy(three3_67128) ? 0.0 : 0.7)); }); double tm_67135 = Jmax(at19_67134, ({ double t155665 = (G.FAR_1677 + 6.0); (t155665 / num(add(v_67124, Value(u_67133)))); }));
if (truthy(({ const bool t155668 = less(Value(tm_67135), add(tail4_67127, Value((truthy(three3_67128) ? (-0.4) : 1.1))), 1); t155668 ? Value(t155668) : ({ const Value t155666 = l_67130; ({ const Value t155667[] = {Value(function(w10451, "", 1, {s2_67123, v_67124}, 2))}; invoke(t155666, NM(73), SITE(94755), t155667, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_67136 = add(add(s2_67123, Value((tm_67135 * num(add(v_67124, Value(u_67133)))))), Value(5.0));
if (!truthy(({ const Value t155669 = self; ({ const Value t155670[] = {s2_67123, add(x_67136, Value(60.0)), get(P15_67131, NM(733), SITE(94756))}; invoke(t155669, NM(1662), SITE(94757), t155670, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t155677 = !truthy(({ const Value t155671 = self; ({ const Value t155672[] = {s2_67123, add(x_67136, Value(60.0))}; invoke(t155671, NM(2997), SITE(94758), t155672, uint32_t(2)); }); })); t155677 ? Value(t155677) : ({ const Value t155675 = ({ const Value t155673 = get(T6_67129, NM(4), SITE(94759)); ({ const Value t155674[] = {Value((num(x_67136) - 60.0)), add(x_67136, Value(60.0))}; invoke(t155673, NM(100), SITE(94760), t155674, uint32_t(2)); }); }); ({ const Value t155676[] = {Value(function(w10452, "", 1, {}, 2))}; invoke(t155675, NM(73), SITE(94761), t155676, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_67140 = (num(lengthOf(l_67130, SITE(94762))) - 1.0);
for (; (i_67140 >= 0.0); (i_67140 = (i_67140 - 1.0))) {
if ((((less(get(element(l_67130, i_67140), NM(370), SITE(94763)), Value(0.0), 0) && !truthy(get(element(l_67130, i_67140), NM(780), SITE(94764)))) && less(get(element(l_67130, i_67140), NM(103), SITE(94765)), s2_67123, 1)) && ({ Value t155679 = get(element(l_67130, i_67140), NM(103), SITE(94766)); less(t155679, add(x_67136, Value(90.0)), 0); }))) {
(void)({ const Value t155680 = l_67130; ({ const Value t155681[] = {Value(i_67140), Value(1.0)}; invoke(t155680, NM(526), SITE(94767), t155681, uint32_t(2)); }); });
}
} }
Value o_67137 = ({ const Value t155682 = T6_67129; ({ const Value t155683[] = {x_67136, Value((-1.0)), ({ const Value t155684 = get(T6_67129, NM(4), SITE(94768)); ({ const Value t155685[] = {x_67136, Value(0.0)}; invoke(t155684, NM(81), SITE(94769), t155685, uint32_t(2)); }); }), Value(0.0), get(st6_67125, NM(1510), SITE(94770)), null, Value(function(w10453, "", 1, {Value(u_67133)}, 2))}; invoke(t155682, NM(307), SITE(94771), t155683, uint32_t(7)); }); });
if ((!truthy(o_67137) || (u_67133 < 11.0))) {
{
if (truthy(o_67137)) {
(void)({ const Value t155686 = l_67130; ({ const Value t155687[] = {({ const Value t155688 = l_67130; ({ const Value t155689[] = {o_67137}; invoke(t155688, NM(229), SITE(94772), t155689, uint32_t(1)); }); }), Value(1.0)}; invoke(t155686, NM(526), SITE(94773), t155687, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t155690 = regex(TX(11827), ""); ({ const Value t155691[] = {get(o_67137, NM(152), SITE(94774))}; invoke(t155690, NM(72), SITE(94775), t155691, uint32_t(1)); }); }))) {
{
(void)({ const Value t155692 = l_67130; ({ const Value t155693[] = {({ const Value t155694 = l_67130; ({ const Value t155695[] = {o_67137}; invoke(t155694, NM(229), SITE(94776), t155695, uint32_t(1)); }); }), Value(1.0)}; invoke(t155692, NM(526), SITE(94777), t155693, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t155696 = u_67133; set(o_67137, NM(296), Value(t155696), SITE(94778)); t155696; });
(void)({ const Value t155697 = made(SHAPE(1630), {o_67137, hit3_67126, add(get(T6_67129, NM(502), SITE(94779)), Value(tm_67135)), Value(u_67133), three3_67128, Value(top3_67132)}); set(self, NM(1245), t155697, SITE(94780)); t155697; });
({ const Value t155698 = get(self, NM(1972), SITE(94781)); const Value t155700 = get(t155698, NM(1049), SITE(94782)); const double t155701 = (num(t155700) + 1.0); set(t155698, NM(1049), Value(t155701), SITE(94783)); t155701; });
(void)({ const Value t155704 = ({ const Value t155702 = self; ({ const Value t155703[] = {st6_67125}; invoke(t155702, NM(597), SITE(94784), t155703, uint32_t(1)); }); }); set(self, NM(113), t155704, SITE(94785)); t155704; });
return Value(true);
}
// secs 51932
Value w10460(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67196 = c[0]; Value l_67197 = c[1]; 
return ({ const Value t155846 = get(get(get(self, NM(790), SITE(94922)), NM(1512), SITE(94923)), NM(846), SITE(94924)); ({ const Value t155847[] = {o_67196, Value(((num(l_67197) - num(({ const Value t155848 = self; ({ const Value t155849[] = {o_67196}; invoke(t155848, NM(776), SITE(94925), t155849, uint32_t(1)); }); }))) * 3.7))}; invoke(t155846, NM(166), SITE(94926), t155847, uint32_t(2)); }); });
}
// secs 52439
Value w10501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67391 = c[0]; Value dz_67392 = c[1]; 
return ({ Value t156368 = ({ const Value t156365 = self; ({ const Value t156366[] = {o_67391, dz_67392}; invoke(t156365, NM(166), SITE(95506), t156366, uint32_t(2)); }); }); add(t156368, ({ const Value t156367[] = {o_67391}; call(G.tailOf_1690, undefined, t156367, uint32_t(1)); })); });
}
// hold 54011
Value w10626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68212 = c[0]; Value gap3_68213 = c[1]; Value need3_68214 = c[2]; 
Value T6_68215 = get(self, NM(790), SITE(97840)); double u_68216 = ({ Value t158678 = get(o_68212, NM(296), SITE(97841)); (num(t158678) - num(get(T6_68215, NM(296), SITE(97842)))); }); double miss_68217 = Jmax(0.0, (num(need3_68214) - num(get(o_68212, NM(81), SITE(97843)))));
if (((equal(get(o_68212, NM(2986), SITE(97844)), Value(2.0)) && less(get(o_68212, NM(296), SITE(97845)), Value(4.0), 1)) && ({ double t158681 = (num(gap3_68213) / Jmax(0.5, u_68216)); less(Value(t158681), add(({ const Value t158679 = self; ({ const Value t158680[] = {o_68212, Value(miss_68217)}; invoke(t158679, NM(2743), SITE(97846), t158680, uint32_t(2)); }); }), Value(1.6)), 1); }))) {
return undefined;
}
(void)({ const Value t158682 = get(o_68212, NM(1136), SITE(97847)); set(o_68212, NM(2207), t158682, SITE(97848)); t158682; });
(void)({ const double t158683 = 0.2; set(o_68212, NM(2984), Value(t158683), SITE(97849)); t158683; });
(void)({ const bool t158684 = false; set(o_68212, NM(1224), Value(t158684), SITE(97850)); t158684; });
return undefined;
}
// within2 54128
Value w10637(const Call& c) { (void)c;     Value d_68258 = c[0]; Value l_68259 = c[1]; 
return Value((({ Value t158767 = element(l_68259, 0.0); less(t158767, element(l_68259, 1.0), 2); }) ? (less(d_68258, element(l_68259, 0.0), 3) && less(d_68258, element(l_68259, 1.0), 2)) : (less(d_68258, element(l_68259, 0.0), 3) || less(d_68258, element(l_68259, 1.0), 2))));
}
// ohno 56671
Value w10920(const Call& c) { Globals& G = *now_; (void)c;     Value t_69525 = c[0]; 
return made(SHAPE(1708), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t162119[] = {Value((num(t_69525) * 2.5))}; call(G.sin3_1842, undefined, t162119, uint32_t(1)); }))))), Value((-0.1))});
}
// function 60412
Value w11039(const Call& c) { (void)c;   const double X_69834 = num(c.fn->held_()[0]); const double Y_69835 = num(c.fn->held_()[1]);  Value p_69839 = c[0]; 
return Value(({ double t162633 = (num(element(p_69839, 0.0)) - X_69834); Jhypot(t162633, (num(element(p_69839, 1.0)) - Y_69835)); }));
}
// knee 60725
Value w11049(const Call& c) { (void)c;     Value r4_69883 = c[0]; Value k_69884 = c[1]; Value s2_69885 = c[2]; 
return (less(r4_69883, k_69884, 2) ? r4_69883 : add(k_69884, Value(((num(r4_69883) - num(k_69884)) * num(s2_69885)))));
}
// cell 60887
Value w11065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_69951 = c[0]; Value side8_69952 = c[1]; 
return ({ const Value t162828[] = {({ Value t162829 = get(self, NM(329), SITE(101373)); element(t162829, (less(side8_69952, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_69951, Value(function(w11066, "", 0, {n3_69951, side8_69952, self}, 2))}; call(G.keep_1990, undefined, t162828, uint32_t(3)); });
}
// on 60902
Value w11072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_69970 = c[0]; Value side8_69971 = c[1]; 
double m3_69972 = ({ double t162852 = G.CELL7_1971; (t162852 / G.STEP4_1972); }); double n3_69973 = std::floor((num(i_69970) / m3_69972));
return ({ Value t162855 = ({ const Value t162853 = self; ({ const Value t162854[] = {Value(n3_69973), side8_69971}; invoke(t162853, NM(1726), SITE(101383), t162854, uint32_t(2)); }); }); element(t162855, (num(i_69970) - (n3_69973 * m3_69972))); });
}
// open 60968
Value w11082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70036 = c[0]; Value side8_70037 = c[1]; 
for (Walk t163000(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t163000.next();) { Value d_70038 = t163000.now();
if (truthy(({ const Value t163001 = self; ({ const Value t163002[] = {Value(std::floor(({ Value t163003 = add(X_70036, d_70038); (num(t163003) / G.STEP4_1972); }))), side8_70037}; invoke(t163001, NM(220), SITE(101496), t163002, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t163004 = self; ({ const Value t163005[] = {X_70036, side8_70037, Value(10.0)}; invoke(t163004, NM(656), SITE(101497), t163005, uint32_t(3)); }); })) || equal(({ const Value t163006 = self; ({ const Value t163007[] = {X_70036, side8_70037, Value(10.0)}; invoke(t163006, NM(656), SITE(101498), t163007, uint32_t(3)); }); }), TX(492))));
}
// edge3 61086
Value w11107(const Call& c) { Globals& G = *now_; (void)c;     Value d_70123 = c[0]; Value side8_70124 = c[1]; 
return Value((30.0 - num(({ const Value t163202[] = {({ Value t163206 = ({ const Value t163203[] = {d_70123, get(G.STOP_1480, NM(442), SITE(101619))}; call(G.lat_2008, undefined, t163203, uint32_t(2)); }); add(t163206, Value((2.2 * (({ Value t163205 = ({ const Value t163204[] = {d_70123}; call(G.abs5_1992, undefined, t163204, uint32_t(1)); }); less(t163205, Value((num(get(G.STOP_1480, NM(123), SITE(101620))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t163207[] = {d_70123, add(get(G.STOP_1480, NM(442), SITE(101621)), side8_70124)}; call(G.lat_2008, undefined, t163207, uint32_t(2)); })}; call(G.max6_1996, undefined, t163202, uint32_t(2)); }))));
}
// function 61292
Value w11133(const Call& c) { (void)c;   const Value home2_70189 = c.fn->held_()[0];  Value q5_70215 = c[0]; 
return Value(!equal(q5_70215, home2_70189));
}
// function 61542
Value w11172(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(3118), SITE(102107))));
}
// top2 61926
Value w11182(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70350 = c[0]; Value T6_70351 = c[1]; Value q2_70352 = c[2]; 
return (less(get(K2_70350, NM(613), SITE(102218)), Value(0.3), 1) ? ({ const Value t163903 = K2_70350; ({ const Value t163904[] = {({ const Value t163905 = T6_70351; ({ const Value t163906[] = {q2_70352}; invoke(t163905, NM(876), SITE(102213), t163906, uint32_t(1)); }); }), ({ const Value t163907 = T6_70351; ({ const Value t163908[] = {G.SNOW_2063}; invoke(t163907, NM(876), SITE(102214), t163908, uint32_t(1)); }); }), Value(Jmin(1.0, (num(get(K2_70350, NM(613), SITE(102215))) * 1.3)))}; invoke(t163903, NM(556), SITE(102216), t163904, uint32_t(3)); }); }) : ({ const Value t163909 = T6_70351; ({ const Value t163910[] = {q2_70352}; invoke(t163909, NM(876), SITE(102217), t163910, uint32_t(1)); }); }));
}
// tube 62111
Value w11197(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70472 = c[0]; Value i_70473 = c[1]; Value B14_70474 = c[2]; Value T6_70475 = c[3]; 
Value P15_70476 = get(T6_70475, NM(876), SITE(102381)); Value wall6_70477 = ({ Value t164272 = listed({listed({Value(232.0), Value(200.0), Value(116.0)}), listed({Value(150.0), Value(196.0), Value(186.0)}), listed({Value(226.0), Value(170.0), Value(158.0)}), listed({Value(170.0), Value(190.0), Value(214.0)})}); element(t164272, Jmod(num(get(i_70473, NM(492), SITE(102382))), 4.0)); }); Value white2_70478 = listed({Value(244.0), Value(240.0), Value(228.0)}); Value sheet10_70479 = listed({Value(142.0), Value(150.0), Value(150.0)}); Value C7_70480 = get(get(K2_70472, NM(207), SITE(102383)), NM(65), SITE(102384));
(void)({ const Value t164273 = B14_70474; ({ const Value t164274[] = {Value(2.6), Value(0.0), Value(6.6), Value(3.1), ({ const Value t164275[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(P15_70476, undefined, t164275, uint32_t(1)); })}; invoke(t164273, NM(120), SITE(102385), t164274, uint32_t(5)); }); });
(void)({ const Value t164276 = B14_70474; ({ const Value t164277[] = {listed({listed({Value(2.6), Value(3.7)}), listed({Value(2.6), Value(3.0)}), listed({Value(9.8), Value(2.7)}), listed({Value(9.8), Value(3.1)})}), ({ const Value t164278[] = {sheet10_70479}; call(P15_70476, undefined, t164278, uint32_t(1)); })}; invoke(t164276, NM(581), SITE(102386), t164277, uint32_t(2)); }); });
(void)({ const Value t164279 = B14_70474; ({ const Value t164280[] = {Value((-3.0)), Value(0.0), Value(5.6), Value(13.0), ({ const Value t164281[] = {wall6_70477}; call(P15_70476, undefined, t164281, uint32_t(1)); })}; invoke(t164279, NM(120), SITE(102387), t164280, uint32_t(5)); }); });
(void)({ const Value t164282 = T6_70475; ({ const Value t164283[] = {B14_70474}; invoke(t164282, NM(673), SITE(102388), t164283, uint32_t(1)); }); });
(void)({ const Value t164284 = B14_70474; ({ const Value t164285[] = {Value((-3.0)), Value(2.95), Value(5.6), Value(0.8), ({ const Value t164286 = K2_70472; ({ const Value t164287[] = {({ const Value t164288[] = {listed({Value(94.0), Value(156.0), Value(138.0)})}; call(P15_70476, undefined, t164288, uint32_t(1)); })}; invoke(t164286, NM(555), SITE(102389), t164287, uint32_t(1)); }); })}; invoke(t164284, NM(120), SITE(102390), t164285, uint32_t(5)); }); });
(void)({ const Value t164289[] = {K2_70472, B14_70474, T6_70475, TX(11902), Value((-0.2)), Value(3.16), Value(0.43), listed({Value(250.0), Value(244.0), Value(226.0)})}; call(G.say2_2066, undefined, t164289, uint32_t(8)); });
{ double f3_70481 = 0.0;
for (; (f3_70481 < 3.0); (f3_70481 = (f3_70481 + 1.0))) {
{
double y_70482 = (4.1 + (f3_70481 * 3.0));
(void)({ const Value t164291[] = {B14_70474, Value((-2.3)), Value((y_70482 + 0.1)), Value(1.5), Value(2.1), ({ const Value t164292[] = {K2_70472, T6_70475, ({ const Value t164293[] = {get(i_70473, NM(492), SITE(102391)), Value(f3_70481)}; call(G.hash_268, undefined, t164293, uint32_t(2)); })}; call(G.lit4_2065, undefined, t164292, uint32_t(3)); })}; call(G.lone2_2073, undefined, t164291, uint32_t(6)); });
(void)({ const Value t164294[] = {B14_70474, Value(0.2), Value((y_70482 + 0.1)), Value(1.7), Value(2.1), ({ const Value t164295[] = {K2_70472, T6_70475, ({ const Value t164296[] = {get(i_70473, NM(492), SITE(102392)), Value((f3_70481 + 5.0))}; call(G.hash_268, undefined, t164296, uint32_t(2)); })}; call(G.lit4_2065, undefined, t164295, uint32_t(3)); })}; call(G.lone2_2073, undefined, t164294, uint32_t(6)); });
(void)({ const Value t164297 = B14_70474; ({ const Value t164298[] = {listed({listed({listed({Value((-1.55)), Value((y_70482 + 0.1))}), listed({Value((-1.55)), Value((y_70482 + 2.2))})}), listed({listed({Value(1.05), Value((y_70482 + 0.1))}), listed({Value(1.05), Value((y_70482 + 2.2))})})}), Value(1.1), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)})}; invoke(t164297, NM(210), SITE(102393), t164298, uint32_t(4)); }); });
(void)({ const Value t164299 = B14_70474; ({ const Value t164300[] = {Value((-3.1)), Value((y_70482 - 0.22)), Value(5.8), Value(0.24), ({ const Value t164301[] = {white2_70478}; call(P15_70476, undefined, t164301, uint32_t(1)); })}; invoke(t164299, NM(120), SITE(102394), t164300, uint32_t(5)); }); });
if (less(get(B14_70474, NM(302), SITE(102395)), Value(5.0), 1)) {
(void)({ const Value t164302 = B14_70474; ({ const Value t164303[] = {({ Arr* t164304 = array(2); spread(t164304, ({ const Value t164305[] = {Value(y_70482), Value((y_70482 + 0.85)), Value((-2.9)), Value(2.5), Value(0.36)}; call(G.cols_2068, undefined, t164305, uint32_t(5)); })); t164304->push(listed({listed({Value((-3.0)), Value((y_70482 + 0.85))}), listed({Value(2.6), Value((y_70482 + 0.85))})})); Value{t164304}; }), Value(0.9), Value(0.95), white2_70478}; invoke(t164302, NM(210), SITE(102396), t164303, uint32_t(4)); }); });
}
{ double e_70483 = 0.0;
for (; (e_70483 < 5.0); (e_70483 = (e_70483 + 1.0))) {
if (less(({ const Value t164307[] = {get(i_70473, NM(492), SITE(102397)), Value(f3_70481), Value((e_70483 + 9.0))}; call(G.hash_268, undefined, t164307, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t164308 = B14_70474; ({ const Value t164309[] = {Value(((-2.6) + (e_70483 * 1.15))), Value(((y_70482 + 0.95) + (0.1 * double(i32(e_70483) & i32(1.0))))), Value(0.26), ({ const Value t164310[] = {((Jmod(e_70483, 3.0) == 1.0) ? listed({Value(206.0), Value(84.0), Value(128.0)}) : listed({Value(96.0), Value(134.0), Value(76.0)}))}; call(P15_70476, undefined, t164310, uint32_t(1)); })}; invoke(t164308, NM(349), SITE(102398), t164309, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t164311 = B14_70474; ({ const Value t164312[] = {listed({listed({Value((-3.2)), Value(12.9)}), listed({Value((-3.2)), Value(13.35)}), listed({Value((-1.4)), Value(13.35)}), listed({Value((-0.2)), Value(14.3)}), listed({Value(1.0), Value(13.35)}), listed({Value(2.8), Value(13.35)}), listed({Value(2.8), Value(12.9)})}), ({ const Value t164313[] = {white2_70478}; call(P15_70476, undefined, t164313, uint32_t(1)); })}; invoke(t164311, NM(581), SITE(102399), t164312, uint32_t(2)); }); });
(void)({ const Value t164314[] = {K2_70472, B14_70474, T6_70475, TX(11903), Value(6.2), Value(3.02), Value(0.44), white2_70478}; call(G.say2_2066, undefined, t164314, uint32_t(8)); });
{ double e_70484 = 0.0;
for (; (e_70484 < 4.0); (e_70484 = (e_70484 + 1.0))) {
(void)({ const Value t164316 = B14_70474; ({ const Value t164317[] = {Value(9.6), Value((e_70484 * 0.24)), Value(0.86), Value(0.24), ({ const Value t164318[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_70476, undefined, t164318, uint32_t(1)); })}; invoke(t164316, NM(120), SITE(102400), t164317, uint32_t(5)); }); });
} }
if (!truthy(get(T6_70475, NM(682), SITE(102401)))) {
{
(void)({ const Value t164319 = B14_70474; ({ const Value t164320[] = {Value(1.0), Value(13.35), Value(1.3), Value(1.3), ({ const Value t164321[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(P15_70476, undefined, t164321, uint32_t(1)); })}; invoke(t164319, NM(120), SITE(102402), t164320, uint32_t(5)); }); });
(void)({ const Value t164322 = B14_70474; ({ const Value t164323[] = {Value(10.9), Value(0.3), Value(1.2), Value(0.5), ({ const Value t164324[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; call(P15_70476, undefined, t164324, uint32_t(1)); })}; invoke(t164322, NM(120), SITE(102403), t164323, uint32_t(5)); }); });
(void)({ const Value t164325 = B14_70474; ({ const Value t164326[] = {Value(11.1), Value(0.2), Value(0.2), ({ const Value t164327[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70476, undefined, t164327, uint32_t(1)); })}; invoke(t164325, NM(349), SITE(102404), t164326, uint32_t(4)); }); });
(void)({ const Value t164328 = B14_70474; ({ const Value t164329[] = {Value(11.9), Value(0.2), Value(0.2), ({ const Value t164330[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70476, undefined, t164330, uint32_t(1)); })}; invoke(t164328, NM(349), SITE(102405), t164329, uint32_t(4)); }); });
{ double e_70485 = 0.0;
for (; (e_70485 < 4.0); (e_70485 = (e_70485 + 1.0))) {
{
double x_70486 = ((-4.4) - (e_70485 * 0.62)); Value q2_70487 = ({ const Value t164332[] = {(truthy(double(i32(e_70485) & i32(1.0))) ? listed({Value(56.0), Value(104.0), Value(170.0)}) : listed({Value(196.0), Value(58.0), Value(48.0)}))}; call(P15_70476, undefined, t164332, uint32_t(1)); });
(void)({ const Value t164333 = B14_70474; ({ const Value t164334[] = {listed({listed({Value(x_70486), Value(0.0)}), listed({Value((x_70486 + 0.06)), Value(0.42)}), listed({Value((x_70486 + 0.4)), Value(0.42)}), listed({Value((x_70486 + 0.46)), Value(0.0)})}), q2_70487}; invoke(t164333, NM(581), SITE(102406), t164334, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t164335 = B14_70474; ({ const Value t164336[] = {listed({listed({Value(2.24), Value(0.0)}), listed({Value(2.24), Value(0.55)}), listed({Value(2.14), Value(0.55)}), listed({Value(2.52), Value(0.86)}), listed({Value(2.9), Value(0.55)}), listed({Value(2.8), Value(0.55)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t164337[] = {listed({Value(190.0), Value(60.0), Value(46.0)})}; call(P15_70476, undefined, t164337, uint32_t(1)); })}; invoke(t164335, NM(581), SITE(102407), t164336, uint32_t(2)); }); });
(void)({ const Value t164338 = B14_70474; ({ const Value t164339[] = {Value(2.36), Value(0.12), Value(0.32), Value(0.34), ({ const Value t164340 = K2_70472; ({ const Value t164341[] = {({ const Value t164342 = K2_70472; ({ const Value t164343[] = {({ const Value t164344[] = {listed({Value(222.0), Value(168.0), Value(60.0)})}; call(P15_70476, undefined, t164344, uint32_t(1)); }), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.7 * num(C7_70480)))}; invoke(t164342, NM(556), SITE(102408), t164343, uint32_t(3)); }); })}; invoke(t164340, NM(555), SITE(102409), t164341, uint32_t(1)); }); }), Value(false)}; invoke(t164338, NM(120), SITE(102410), t164339, uint32_t(6)); }); });
(void)({ const Value t164345 = B14_70474; ({ const Value t164346[] = {listed({listed({listed({Value(2.6), Value(0.4)}), listed({Value(2.6), Value(1.05)})})}), Value(0.8), Value(0.8), listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t164345, NM(210), SITE(102411), t164346, uint32_t(4)); }); });
(void)({ const Value t164347[] = {B14_70474, T6_70475, Value((-3.6)), Value(0.5), listed({Value(186.0), Value(104.0), Value(70.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}; call(G.pot_2071, undefined, t164347, uint32_t(6)); });
return undefined;
}
// palm 62391
Value w11216(const Call& c) { (void)c;     Value B14_70592 = c[0]; Value T6_70593 = c[1]; Value x_70594 = c[2]; Value h4_70595 = c[3]; Value t_70596 = c[4]; 
(void)({ const Value t164697 = B14_70592; ({ const Value t164698[] = {listed({listed({Value((num(x_70594) - 0.17)), Value(0.0)}), listed({Value((num(x_70594) - 0.02)), Value((num(h4_70595) * 0.5))}), listed({add(x_70594, Value(0.2)), h4_70595}), listed({add(x_70594, Value(0.36)), h4_70595}), listed({add(x_70594, Value(0.16)), Value((num(h4_70595) * 0.5))}), listed({add(x_70594, Value(0.15)), Value(0.0)})}), ({ const Value t164699 = T6_70593; ({ const Value t164700[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t164699, NM(876), SITE(102566), t164700, uint32_t(1)); }); })}; invoke(t164697, NM(581), SITE(102567), t164698, uint32_t(2)); }); });
{ double e_70597 = 0.0;
for (; (e_70597 < 11.0); (e_70597 = (e_70597 + 1.0))) {
{
double s2_70598 = (truthy(double(i32(e_70597) & i32(1.0))) ? (-1.0) : 1.0); double f3_70599 = (std::floor((e_70597 / 2.0)) / 5.0); double l_70600 = (2.7 - (0.9 * std::fabs((f3_70599 - 0.4)))); double up6_70601 = (1.7 - (2.3 * f3_70599)); double d_70602 = ((1.15 + (0.5 * f3_70599)) + (0.05 * std::sin(({ double t164702 = (num(t_70596) * 1.3); (t164702 + e_70597); })))); Value p_70604 = Value(array());
{ double g_70607 = 0.0;
for (; (g_70607 < 6.0); (g_70607 = (g_70607 + 1.0))) {
(void)({ const Value t164704 = p_70604; ({ const Value t164705[] = {f11217((g_70607 / 5.0), 0.0, x_70594, s2_70598, l_70600, f3_70599, h4_70595, up6_70601, d_70602)}; invoke(t164704, NM(2), SITE(102568), t164705, uint32_t(1)); }); });
} }
{ double g_70608 = 4.0;
for (; (g_70608 > 0.0); (g_70608 = (g_70608 - 1.0))) {
(void)({ const Value t164707 = p_70604; ({ const Value t164708[] = {({ double t164709 = (g_70608 / 5.0); f11217(t164709, ((0.42 * std::sin(((g_70608 / 5.0) * M_PI))) + 0.08), x_70594, s2_70598, l_70600, f3_70599, h4_70595, up6_70601, d_70602); })}; invoke(t164707, NM(2), SITE(102569), t164708, uint32_t(1)); }); });
} }
(void)({ const Value t164710 = B14_70592; ({ const Value t164711[] = {p_70604, ({ const Value t164712 = T6_70593; ({ const Value t164713[] = {(truthy(Jmod(e_70597, 3.0)) ? listed({Value(96.0), Value(128.0), Value(72.0)}) : listed({Value(118.0), Value(146.0), Value(82.0)}))}; invoke(t164712, NM(876), SITE(102570), t164713, uint32_t(1)); }); }), Value(false)}; invoke(t164710, NM(581), SITE(102571), t164711, uint32_t(3)); }); });
}
} }
(void)({ const Value t164714 = B14_70592; ({ const Value t164715[] = {add(x_70594, Value(0.28)), Value((num(h4_70595) - 0.1)), Value(0.2), ({ const Value t164716 = T6_70593; ({ const Value t164717[] = {listed({Value(134.0), Value(106.0), Value(70.0)})}; invoke(t164716, NM(876), SITE(102572), t164717, uint32_t(1)); }); })}; invoke(t164714, NM(349), SITE(102573), t164715, uint32_t(4)); }); });
return undefined;
}
// shop 62780
Value w11236(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70678 = c[0]; Value i_70679 = c[1]; Value B14_70680 = c[2]; Value T6_70681 = c[3]; 
(void)({ const Value t164922 = B14_70680; ({ const Value t164923[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t164924 = T6_70681; ({ const Value t164925[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t164924, NM(876), SITE(102684), t164925, uint32_t(1)); }); })}; invoke(t164922, NM(120), SITE(102685), t164923, uint32_t(5)); }); });
(void)({ const Value t164926 = B14_70680; ({ const Value t164927[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t164928 = T6_70681; ({ const Value t164929[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t164928, NM(876), SITE(102686), t164929, uint32_t(1)); }); })}; invoke(t164926, NM(581), SITE(102687), t164927, uint32_t(2)); }); });
(void)({ const Value t164930 = T6_70681; ({ const Value t164931[] = {B14_70680}; invoke(t164930, NM(673), SITE(102688), t164931, uint32_t(1)); }); });
(void)({ const Value t164932 = B14_70680; ({ const Value t164933[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t164934 = T6_70681; ({ const Value t164935[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t164934, NM(876), SITE(102689), t164935, uint32_t(1)); }); })}; invoke(t164932, NM(120), SITE(102690), t164933, uint32_t(5)); }); });
(void)({ const Value t164936 = B14_70680; ({ const Value t164937[] = {TX(2174), Value(3.15), Value(3.5), Value(0.6), ({ const Value t164938 = K2_70678; ({ const Value t164939[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t164938, NM(555), SITE(102691), t164939, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t164936, NM(39), SITE(102692), t164937, uint32_t(7)); }); });
(void)({ const Value t164940[] = {B14_70680, T6_70681, listed({listed({TX(5115), Value((-7.0))}), listed({TX(11908), Value((-4.9))}), listed({TX(1734), Value(4.02)}), listed({TX(1090), Value(8.1)})})}; call(G.front2_2085, undefined, t164940, uint32_t(3)); });
return undefined;
}
// room9 62924
Value f11258(Value x_70755, Value l_70746, Value len3_70739, Value lane3_70738, bool rest5_70744) { 
return ({ const Value t165226 = l_70746; ({ const Value t165227[] = {Value(function(w11259, "", 1, {x_70755, len3_70739, lane3_70738, Value(rest5_70744)}, 2))}; invoke(t165226, NM(597), SITE(102974), t165227, uint32_t(1)); }); });
}
// function 63318
Value w11295(const Call& c) { Globals& G = *now_; (void)c;   const Value b_70906 = c.fn->held_()[0]; const Value u_70907 = c.fn->held_()[1];  Value v_70908 = c[0]; Value q2_70909 = c[1]; 
return add(v_70908, Value(({ double t165785 = (num(element(b_70906, q2_70909)) - num(v_70908)); (t165785 * num(({ const Value t165784[] = {u_70907}; call(G.clamp4_264, undefined, t165784, uint32_t(1)); }))); })));
}
// function 63784
Value w11331(const Call& c) { (void)c;   const Value S44_71014 = c.fn->held_()[0];  Value a2_71033 = c[0]; 
return ({ const Value t166371 = a2_71033; ({ const Value t166372[] = {({ const Value t166373 = S44_71014; ({ const Value t166374[] = {TX(1178), TX(1133), TX(499)}; invoke(t166373, NM(1128), SITE(104016), t166374, uint32_t(3)); }); }), Value(3.0)}; invoke(t166371, NM(1131), SITE(104017), t166372, uint32_t(2)); }); });
}
// snack 67477
Value w11363(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71110 = c[0]; 
Value L5_71111 = get(get(S44_71110, NM(219), SITE(104196)), NM(104), SITE(104197)); Value l_71112 = ({ Arr* t166602 = array(1); spread(t166602, G.FOOD_2158); Value{t166602}; });
if (less(get(get(S44_71110, NM(219), SITE(104198)), NM(490), SITE(104199)), Value(10.0), 0)) {
(void)({ const Value t166603 = l_71112; ({ const Value t166604[] = {Value(4.0), Value(1.0)}; invoke(t166603, NM(526), SITE(104200), t166604, uint32_t(2)); }); });
}
if ((equal(L5_71111, TX(49)) || equal(L5_71111, TX(56)))) {
(void)({ const Value t166605 = l_71112; ({ const Value t166606[] = {listed({TX(1130), TX(1122)}), listed({TX(1148), TX(1121)})}; invoke(t166605, NM(2), SITE(104201), t166606, uint32_t(2)); }); });
}
if (equal(L5_71111, TX(509))) {
(void)({ const Value t166607 = l_71112; ({ const Value t166608[] = {listed({TX(1279), TX(1122)}), listed({TX(1136), TX(1122)}), listed({TX(1286), TX(1122)})}; invoke(t166607, NM(2), SITE(104202), t166608, uint32_t(3)); }); });
}
if (equal(L5_71111, TX(560))) {
(void)({ const Value t166609 = l_71112; ({ const Value t166610[] = {listed({TX(1279), TX(1122)}), listed({TX(998), TX(1409)}), listed({TX(1286), TX(1122)})}; invoke(t166609, NM(2), SITE(104203), t166610, uint32_t(3)); }); });
}
if (equal(L5_71111, TX(493))) {
(void)({ const Value t166611 = l_71112; ({ const Value t166612[] = {listed({TX(1136), TX(1122)}), listed({TX(1286), TX(1122)})}; invoke(t166611, NM(2), SITE(104204), t166612, uint32_t(2)); }); });
}
if (equal(L5_71111, TX(47))) {
(void)({ const Value t166613 = l_71112; ({ const Value t166614[] = {listed({TX(998), TX(1409)}), listed({TX(1286), TX(1122)})}; invoke(t166613, NM(2), SITE(104205), t166614, uint32_t(2)); }); });
}
return ({ const Value t166615 = S44_71110; ({ const Value t166616[] = {l_71112}; invoke(t166615, NM(1128), SITE(104206), t166616, uint32_t(1)); }); });
}
// me 69716
Value w11491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1083), SITE(105995)), NM(1062), SITE(105996));
}
// n 69719
Value w11492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71528 = c[0]; Value b_71529 = c[1]; 
return add(a2_71528, Value(({ double t169041 = (num(b_71529) - num(a2_71528)); (t169041 * num(({ const Value t169040 = self; invoke(t169040, NM(61), SITE(105997), nullptr, uint32_t(0)); }))); })));
}
// stool 70695
Value w11658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72144 = c[0]; Value a2_72145 = c[1]; Value x_72146 = c[2]; Value y_72147 = c[3]; Value m3_72148 = c[4]; Value t_72149 = c[5]; Value line10_72150 = c[6]; 
Value P15_72151 = ({ const Value t170645[] = {K2_72144, a2_72145, x_72146, y_72147, m3_72148, line10_72150}; call(G.pen2_2212, undefined, t170645, uint32_t(6)); });
(void)({ const Value t170646 = P15_72151; ({ const Value t170647[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t170648[] = {({ const Value t170649 = get(a2_72145, NM(512), SITE(107364)); truthy(t170649) ? t170649 : TX(1277); })}; call(t_72149, undefined, t170648, uint32_t(1)); })}; invoke(t170646, NM(581), SITE(107365), t170647, uint32_t(2)); }); });
return undefined;
}
// function 72178
Value w11740(const Call& c) { (void)c;   const double s2_72693 = num(c.fn->held_()[0]);  Value q3_72699 = c[0]; 
return Value(less(get(q3_72699, NM(101), SITE(108201)), Value((s2_72693 - 420.0)), 1));
}
// function 72642
Value w11837(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_72822 = c.fn->held_()[0]; const Value g_72824 = c.fn->held_()[1];  Value x_72827 = c[0]; Value y_72828 = c[1]; 
(void)(x_72827 = Value((num(x_72827) * num(P15_72822))));
(void)(y_72828 = Value((num(y_72828) * num(P15_72822))));
double i_72829 = std::floor(num(x_72827)); double j_72830 = std::floor(num(y_72828)); double u_72831 = (num(x_72827) - i_72829); double v_72832 = (num(y_72828) - j_72830); double s2_72834 = (((u_72831 * u_72831) * u_72831) * ((u_72831 * ((u_72831 * 6.0) - 15.0)) + 10.0)); double t_72835 = (((v_72832 * v_72832) * v_72832) * ((v_72832 * ((v_72832 * 6.0) - 15.0)) + 10.0));
return ({ const Value t172145[] = {({ const Value t172146[] = {Value(f11838(0.0, 0.0, u_72831, v_72832, j_72830, P15_72822, i_72829, g_72824)), Value(f11838(1.0, 0.0, (u_72831 - 1.0), v_72832, j_72830, P15_72822, i_72829, g_72824)), Value(s2_72834)}; call(G.mix3_265, undefined, t172146, uint32_t(3)); }), ({ const Value t172147[] = {Value(f11838(0.0, 1.0, u_72831, (v_72832 - 1.0), j_72830, P15_72822, i_72829, g_72824)), Value(f11838(1.0, 1.0, (u_72831 - 1.0), (v_72832 - 1.0), j_72830, P15_72822, i_72829, g_72824)), Value(s2_72834)}; call(G.mix3_265, undefined, t172147, uint32_t(3)); }), Value(t_72835)}; call(G.mix3_265, undefined, t172145, uint32_t(3)); });
}
// fb 72700
Value w11843(const Call& c) { Globals& G = *now_; (void)c;     Value x_72870 = c[0]; Value y_72871 = c[1]; 
return ({ const Value t172169[] = {G.F3_2256, x_72870, y_72871}; call(G.read3_2263, undefined, t172169, uint32_t(3)); });
}
// fall 73170
Value w11875(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73225 = c[0]; Value seed2_73226 = c[1]; Value ph_73227 = c[2]; 
Value r4_73228 = ({ const Value t172733[] = {seed2_73226, Value(20.0)}; call(G.dice3_2270, undefined, t172733, uint32_t(2)); }); double d_73229 = ({ call(r4_73228, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_73230 = (num(W9_73225) * num(((d_73229 > 0.0) ? ({ const Value t172734[] = {Value(0.5), Value(0.62)}; call(r4_73228, undefined, t172734, uint32_t(2)); }) : ({ const Value t172735[] = {Value(0.38), Value(0.5)}; call(r4_73228, undefined, t172735, uint32_t(2)); })))); double wide4_73231 = (num(W9_73225) * num(({ const Value t172736[] = {Value(0.16), Value(0.23)}; call(r4_73228, undefined, t172736, uint32_t(2)); }))); Value top3_73232 = ({ const Value t172737[] = {Value(0.72), Value(0.84)}; call(r4_73228, undefined, t172737, uint32_t(2)); }); Value long4_73233 = ({ const Value t172738[] = {Value(0.46), Value(0.62)}; call(r4_73228, undefined, t172738, uint32_t(2)); }); Value slant_73234 = ({ const Value t172739[] = {Value(0.5), Value(0.95)}; call(r4_73228, undefined, t172739, uint32_t(2)); }); Value s2_73235 = ({ const Value t172740[] = {Value(0.0), Value(9.0)}; call(r4_73228, undefined, t172740, uint32_t(2)); });
return Value(function(w11876, "", 2, {s2_73235, ph_73227, top3_73232, long4_73233, Value(x02_73230), Value(d_73229), slant_73234, Value(wide4_73231)}, 2));
}
// blend_ 73940
Value w11922(const Call& c) { (void)c;   const Value world_73528 = c.fn->held_()[0]; const Value s2_73529 = c.fn->held_()[1];  Value k_73537 = c[0]; 
return ({ const Value t173173 = world_73528; ({ const Value t173174[] = {s2_73529, Value(function(w11923, "", 1, {k_73537}, 2))}; invoke(t173173, NM(267), SITE(108688), t173174, uint32_t(2)); }); });
}
// function 74951
Value w11965(const Call& c) { (void)c;     Value e_73752 = c[0]; 
return Value(less(element(e_73752, 1.0), Value(0.0), 1));
}
// field 74991
Value w11973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_73771 = c[0]; Value s2_73772 = c[1]; Value t_73773 = c[2]; Value o_73774 = c[3]; Value F6_73775 = c[4]; 
Value n12_73776 = ({ const Value t173941[] = {get(self, NM(492), SITE(109539)), Value(111.0), Value(({ double t173942 = (num(t_73773) * 0.31); (t173942 + (num(s2_73772) / 61000.0)); }))}; call(G.noise_269, undefined, t173941, uint32_t(3)); }); Value n22_73777 = ({ const Value t173943[] = {get(self, NM(492), SITE(109540)), Value(112.0), Value(({ double t173944 = (num(t_73773) * 0.23); (t173944 - (num(s2_73772) / 83000.0)); }))}; call(G.noise_269, undefined, t173943, uint32_t(3)); }); Value n3_73778 = ({ const Value t173945[] = {get(self, NM(492), SITE(109541)), Value(113.0), Value(({ double t173946 = (num(t_73773) * 0.37); (t173946 + (num(s2_73772) / 47000.0)); }))}; call(G.noise_269, undefined, t173945, uint32_t(3)); });
if (equal(name_73771, TX(3548))) {
{
(void)({ const Value t173947 = get(o_73774, NM(533), SITE(109542)); set(F6_73775, NM(533), t173947, SITE(109543)); t173947; });
(void)({ const Value t173948 = get(o_73774, NM(481), SITE(109544)); set(F6_73775, NM(489), t173948, SITE(109545)); t173948; });
(void)({ const Value t173949 = get(o_73774, NM(641), SITE(109546)); set(F6_73775, NM(641), t173949, SITE(109547)); t173949; });
(void)({ const Value t173950 = get(o_73774, NM(490), SITE(109548)); set(F6_73775, NM(490), t173950, SITE(109549)); t173950; });
(void)({ const Value t173951 = get(o_73774, NM(600), SITE(109550)); set(F6_73775, NM(578), t173951, SITE(109551)); t173951; });
(void)({ const Value t173952 = get(o_73774, NM(370), SITE(109552)); set(F6_73775, NM(370), t173952, SITE(109553)); t173952; });
(void)({ const double t173957 = ({ const double t173956 = ({ const double t173955 = ({ const double t173954 = ({ const double t173953 = 0.0; set(F6_73775, NM(433), Value(t173953), SITE(109554)); t173953; }); set(F6_73775, NM(1458), Value(t173954), SITE(109555)); t173954; }); set(F6_73775, NM(3173), Value(t173955), SITE(109556)); t173955; }); set(F6_73775, NM(534), Value(t173956), SITE(109557)); t173956; }); set(F6_73775, NM(1368), Value(t173957), SITE(109558)); t173957; });
(void)({ const Value t173959 = ({ const Value t173958[] = {Value(((num(get(o_73774, NM(600), SITE(109559))) - 4.0) / 9.0))}; call(G.clamp4_264, undefined, t173958, uint32_t(1)); }); set(F6_73775, NM(1369), t173959, SITE(109560)); t173959; });
(void)({ const double t173960 = ((less(get(o_73774, NM(481), SITE(109562)), Value(0.75), 1) && less(get(o_73774, NM(490), SITE(109563)), Value(7.0), 1)) ? (0.67 * (num(get(o_73774, NM(481), SITE(109561))) - 0.55)) : 0.0); set(F6_73775, NM(1262), Value(t173960), SITE(109564)); t173960; });
double h4_73781 = Jmod(num(t_73773), 24.0); double early3_73782 = ({ Value t173963 = ({ const Value t173961[] = {Value(h4_73781), Value(2.5), Value(5.0)}; call(G.ease_267, undefined, t173961, uint32_t(3)); }); (num(t173963) * (1.0 - num(({ const Value t173962[] = {Value(h4_73781), Value(8.2), Value(10.5)}; call(G.ease_267, undefined, t173962, uint32_t(3)); })))); });
(void)({ const double t173977 = (((early3_73782 > 0.0) && less(get(o_73774, NM(481), SITE(109573)), Value(0.1), 0)) ? ({ double t173976 = ({ double t173974 = ({ double t173971 = ((truthy(({ Value t173965; t173965 = ({ const Value t173967 = ({ const Value t173966 = get(get(self, NM(104), SITE(109565)), NM(675), SITE(109566)); if (t173966.none()) goto L173964; element(t173966, get(o_73774, NM(650), SITE(109567))); }); if (t173967.none()) goto L173964; get(t173967, NM(744), SITE(109568)); }); L173964: t173965; })) ? 0.0 : 0.8) * early3_73782); (t173971 * num(({ const Value t173968[] = {({ const Value t173969[] = {get(self, NM(492), SITE(109569)), Value(91.0), Value(({ double t173970 = (num(s2_73772) / 7000.0); (t173970 + (std::floor((num(t_73773) / 24.0)) * 3.7)); }))}; call(G.noise_269, undefined, t173969, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_267, undefined, t173968, uint32_t(3)); }))); }); (t173974 * (1.0 - num(({ const Value t173972[] = {({ const Value t173973 = get(o_73774, NM(989), SITE(109570)); !t173973.none() ? t173973 : get(o_73774, NM(600), SITE(109571)); }), Value(3.5), Value(6.0)}; call(G.ease_267, undefined, t173972, uint32_t(3)); })))); }); (t173976 * (1.0 - num(({ const Value t173975[] = {get(o_73774, NM(533), SITE(109572)), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t173975, uint32_t(3)); })))); }) : 0.0); set(F6_73775, NM(1246), Value(t173977), SITE(109574)); t173977; });
Value c2_73783 = get(o_73774, NM(533), SITE(109575)); Value w_73784 = get(o_73774, NM(481), SITE(109576));
(void)({ const Value t173981 = ({ const Value t173978[] = {Value(({ double t173980 = ({ double t173979 = ((num(c2_73783) * 1.25) - 0.3); (t173979 + (0.2 * num(n12_73776))); }); (t173980 + (0.5 * num(w_73784))); }))}; call(G.clamp4_264, undefined, t173978, uint32_t(1)); }); set(F6_73775, NM(1366), t173981, SITE(109577)); t173981; });
(void)({ const Value t173986 = ({ const Value t173982[] = {Value(({ double t173985 = (num(c2_73783) * 0.8); (t173985 + ({ double t173984 = (0.25 * num(n22_73777)); (t173984 * num(({ const Value t173983[] = {c2_73783, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t173983, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t173982, uint32_t(1)); }); set(F6_73775, NM(1367), t173986, SITE(109578)); t173986; });
(void)({ const Value t173989 = ({ const Value t173987[] = {Value(({ double t173988 = (0.42 + (0.75 * num(n3_73778))); (t173988 * (1.0 - (0.8 * num(w_73784)))); }))}; call(G.clamp4_264, undefined, t173987, uint32_t(1)); }); set(F6_73775, NM(532), t173989, SITE(109579)); t173989; });
(void)({ const Value t173995 = ({ const Value t173990[] = {Value(({ double t173994 = ({ double t173991 = (1.12 - (0.95 * num(c2_73783))); (t173991 - (0.3 * num(w_73784))); }); (t173994 + ({ double t173993 = (0.3 * num(n22_73777)); (t173993 * num(({ const Value t173992[] = {c2_73783, Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t173992, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t173990, uint32_t(1)); }); set(F6_73775, NM(730), t173995, SITE(109580)); t173995; });
(void)({ const Value t174001 = ({ const Value t173996[] = {Value(({ double t174000 = ({ double t173997 = (1.05 - (0.8 * num(c2_73783))); (t173997 - (0.35 * num(w_73784))); }); (t174000 + ({ double t173999 = (0.55 * num(n12_73776)); (t173999 * num(({ const Value t173998[] = {c2_73783, Value(0.15), Value(0.5)}; call(G.ease_267, undefined, t173998, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t173996, uint32_t(1)); }); set(F6_73775, NM(359), t174001, SITE(109581)); t174001; });
return F6_73775;
}
}
if (equal(name_73771, TX(12030))) {
{
Value q2_73785 = get(self, NM(3163), SITE(109582)); Value w_73786 = get(q2_73785, NM(489), SITE(109583)); double c2_73787 = ({ Value t174003 = get(q2_73785, NM(1063), SITE(109584)); double t174004 = (0.92 * num(({ const Value t174002[] = {w_73786, Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t174002, uint32_t(3)); }))); Jmax(Jmax(num(t174003), t174004), (0.5 * num(get(q2_73785, NM(1278), SITE(109585))))); });
(void)({ const double t174005 = c2_73787; set(F6_73775, NM(533), Value(t174005), SITE(109586)); t174005; });
(void)({ const Value t174006 = w_73786; set(F6_73775, NM(489), t174006, SITE(109587)); t174006; });
(void)({ const double t174007 = (0.12 * c2_73787); set(F6_73775, NM(641), Value(t174007), SITE(109588)); t174007; });
(void)({ const Value t174008 = get(o_73774, NM(490), SITE(109589)); set(F6_73775, NM(490), t174008, SITE(109590)); t174008; });
(void)({ const double t174009 = (30.0 * Jpow(num(get(q2_73785, NM(578), SITE(109591))), 1.4)); set(F6_73775, NM(578), Value(t174009), SITE(109592)); t174009; });
(void)({ const double t174012 = ({ double t174011 = (258.0 + (34.0 * num(({ const Value t174010[] = {get(self, NM(492), SITE(109593)), Value(92.0), Value((num(get(self, NM(502), SITE(109594))) / 420.0))}; call(G.noise_269, undefined, t174010, uint32_t(3)); })))); (t174011 * G.RAD6_2336); }); set(F6_73775, NM(370), Value(t174012), SITE(109595)); t174012; });
(void)({ const double t174016 = ({ const double t174015 = ({ const double t174014 = ({ const double t174013 = 0.0; set(F6_73775, NM(1458), Value(t174013), SITE(109596)); t174013; }); set(F6_73775, NM(3173), Value(t174014), SITE(109597)); t174014; }); set(F6_73775, NM(534), Value(t174015), SITE(109598)); t174015; }); set(F6_73775, NM(1368), Value(t174016), SITE(109599)); t174016; });
(void)({ const double t174020 = ({ Value t174019 = ({ const Value t174017[] = {get(F6_73775, NM(578), SITE(109600)), Value(25.0), Value(34.0)}; call(G.ease_267, undefined, t174017, uint32_t(3)); }); (num(t174019) * num(({ const Value t174018[] = {w_73786, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t174018, uint32_t(3)); }))); }); set(F6_73775, NM(433), Value(t174020), SITE(109601)); t174020; });
(void)({ const Value t174022 = ({ const Value t174021[] = {Value(((num(get(F6_73775, NM(578), SITE(109602))) - 4.0) / 14.0))}; call(G.clamp4_264, undefined, t174021, uint32_t(1)); }); set(F6_73775, NM(1369), t174022, SITE(109603)); t174022; });
(void)({ const Value t174023 = get(q2_73785, NM(1278), SITE(109604)); set(F6_73775, NM(1262), t174023, SITE(109605)); t174023; });
(void)({ const double t174024 = (0.95 * Jpow(num(get(q2_73785, NM(1246), SITE(109606))), 1.7)); set(F6_73775, NM(1246), Value(t174024), SITE(109607)); t174024; });
(void)({ const Value t174026 = ({ const Value t174025[] = {Value((((c2_73787 * 1.25) - 0.3) + (0.5 * num(w_73786))))}; call(G.clamp4_264, undefined, t174025, uint32_t(1)); }); set(F6_73775, NM(1366), t174026, SITE(109608)); t174026; });
(void)({ const Value t174028 = ({ const Value t174027[] = {Value((c2_73787 * 0.8))}; call(G.clamp4_264, undefined, t174027, uint32_t(1)); }); set(F6_73775, NM(1367), t174028, SITE(109609)); t174028; });
(void)({ const Value t174031 = ({ const Value t174029[] = {Value(({ double t174030 = (0.42 + (0.4 * num(n3_73778))); (t174030 * (1.0 - (0.8 * num(w_73786)))); }))}; call(G.clamp4_264, undefined, t174029, uint32_t(1)); }); set(F6_73775, NM(532), t174031, SITE(109610)); t174031; });
(void)({ const Value t174033 = ({ const Value t174032[] = {Value(((1.12 - (0.95 * c2_73787)) - (0.3 * num(w_73786))))}; call(G.clamp4_264, undefined, t174032, uint32_t(1)); }); set(F6_73775, NM(730), t174033, SITE(109611)); t174033; });
(void)({ const Value t174035 = ({ const Value t174034[] = {Value(((1.05 - (0.8 * c2_73787)) - (0.35 * num(w_73786))))}; call(G.clamp4_264, undefined, t174034, uint32_t(1)); }); set(F6_73775, NM(359), t174035, SITE(109612)); t174035; });
return F6_73775;
}
}
Value p_73779 = (equal(name_73771, TX(12032)) ? ({ const Value t174036 = get(self, NM(1015), SITE(109613)); truthy(t174036) ? t174036 : get(G.P10_2343, NM(3195), SITE(109614)); }) : element(G.P10_2343, name_73771));
for (Walk t174037(G.KEYS_2346); t174037.next();) { Value k_73788 = t174037.now();
(void)({ const Value t174039 = ({ const Value t174038 = element(p_73779, k_73788); truthy(t174038) ? t174038 : Value(0.0); }); put(F6_73775, k_73788, t174039); t174039; });
}
{
Value l_73789 = (equal(name_73771, TX(12032)) ? null : element(G.LAYERS_2344, name_73771));
if (truthy(l_73789)) {
{
(void)({ const Value t174040 = element(l_73789, 0.0); set(F6_73775, NM(1366), t174040, SITE(109615)); t174040; });
(void)({ const Value t174043 = ({ const Value t174041[] = {Value(({ Value t174042 = element(l_73789, 1.0); (num(t174042) * (1.0 + (0.3 * num(n22_73777)))); }))}; call(G.clamp4_264, undefined, t174041, uint32_t(1)); }); set(F6_73775, NM(1367), t174043, SITE(109616)); t174043; });
(void)({ const Value t174046 = ({ const Value t174044[] = {Value(({ Value t174045 = element(l_73789, 2.0); (num(t174045) * (1.0 + (1.1 * num(n3_73778)))); }))}; call(G.clamp4_264, undefined, t174044, uint32_t(1)); }); set(F6_73775, NM(532), t174046, SITE(109617)); t174046; });
(void)({ const Value t174050 = ({ const Value t174047[] = {({ Value t174049 = element(l_73789, 3.0); add(t174049, Value(({ double t174048 = (0.22 * num(n22_73777)); (t174048 * num(element(l_73789, 1.0))); }))); })}; call(G.clamp4_264, undefined, t174047, uint32_t(1)); }); set(F6_73775, NM(730), t174050, SITE(109618)); t174050; });
(void)({ const Value t174055 = ({ const Value t174051[] = {({ Value t174054 = element(l_73789, 4.0); add(t174054, Value(({ double t174053 = ({ double t174052 = (0.4 * num(n12_73776)); (t174052 * Jmin(1.0, (3.0 * num(element(l_73789, 4.0))))); }); (t174053 * (less(element(l_73789, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp4_264, undefined, t174051, uint32_t(1)); }); set(F6_73775, NM(359), t174055, SITE(109619)); t174055; });
}
} else {
if (equal(({ Value t174057 = ({ Value t174056 = get(F6_73775, NM(1366), SITE(109620)); add(t174056, get(F6_73775, NM(1367), SITE(109621))); }); add(t174057, get(F6_73775, NM(532), SITE(109622))); }), Value(0.0))) {
{
(void)({ const Value t174058 = get(F6_73775, NM(533), SITE(109623)); set(F6_73775, NM(1366), t174058, SITE(109624)); t174058; });
}
}
}
}
(void)({ const Value t174060 = ({ const Value t174059 = get(p_73779, NM(641), SITE(109625)); !t174059.none() ? t174059 : Value((0.12 * num(get(F6_73775, NM(533), SITE(109626))))); }); set(F6_73775, NM(641), t174060, SITE(109627)); t174060; });
Value T6_73780 = (equal(name_73771, TX(12032)) ? ({ Value t174063 = get(p_73779, NM(490), SITE(109628)); add(t174063, Value((0.0065 * ({ Value t174062 = ({ const Value t174061 = get(p_73779, NM(1370), SITE(109629)); !t174061.none() ? t174061 : Value(500.0); }); (num(t174062) - num(get(o_73774, NM(42), SITE(109630)))); })))); }) : get(o_73774, NM(490), SITE(109631)));
if ((!equal(name_73771, TX(12032)) && ({ Value t174064 = get(self, NM(3174), SITE(109632)); !equal(t174064, Value(G.RANDOM_2339)); }))) {
{
if ((({ Value t174065 = get(p_73779, NM(458), SITE(109633)); !equal(t174065, ({ 0.0; undefined; })); }) && ({ Value t174066 = T6_73780; less(t174066, get(p_73779, NM(458), SITE(109634)), 1); }))) {
(void)(T6_73780 = Value(({ Value t174068 = get(p_73779, NM(458), SITE(109635)); Jmax(num(t174068), ({ Value t174067 = T6_73780; (num(t174067) - num(get(p_73779, NM(1122), SITE(109636)))); })); })));
}
if ((({ Value t174069 = get(p_73779, NM(457), SITE(109637)); !equal(t174069, ({ 0.0; undefined; })); }) && ({ Value t174070 = T6_73780; less(t174070, get(p_73779, NM(457), SITE(109638)), 0); }))) {
(void)(T6_73780 = Value(({ Value t174072 = get(p_73779, NM(457), SITE(109639)); Jmin(num(t174072), num(({ Value t174071 = T6_73780; add(t174071, get(p_73779, NM(882), SITE(109640))); }))); })));
}
if ((({ Value t174073 = get(p_73779, NM(2949), SITE(109641)); !equal(t174073, ({ 0.0; undefined; })); }) && ({ Value t174074 = T6_73780; less(t174074, get(p_73779, NM(2949), SITE(109642)), 0); }))) {
(void)(T6_73780 = Value(({ Value t174075 = get(p_73779, NM(2949), SITE(109643)); Jmin(num(t174075), num(add(T6_73780, Value(10.0)))); })));
}
}
} else {
if (({ Value t174076 = get(self, NM(3174), SITE(109644)); equal(t174076, Value(G.RANDOM_2339)); })) {
{
Value H7_73790 = get(self, NM(3181), SITE(109645)); Value a2_73791 = ({ const Value t174077[] = {get(self, NM(492), SITE(109646)), Value(131.0), Value((num(H7_73790) / 1.7))}; call(G.noise_269, undefined, t174077, uint32_t(3)); }); Value b_73792 = ({ const Value t174078[] = {get(self, NM(492), SITE(109647)), Value(132.0), Value((num(H7_73790) / 2.6))}; call(G.noise_269, undefined, t174078, uint32_t(3)); });
(void)({ const Value t174079 = F6_73775; const Value t174081 = get(t174079, NM(489), SITE(109648)); const double t174082 = (num(t174081) * (0.82 + (0.4 * num(a2_73791)))); set(t174079, NM(489), Value(t174082), SITE(109649)); t174082; });
(void)({ const Value t174086 = ({ const Value t174083[] = {({ Value t174085 = get(F6_73775, NM(533), SITE(109650)); add(t174085, Value(({ double t174084 = (0.16 * num(b_73792)); (t174084 * Jmin(1.0, (4.0 * num(get(F6_73775, NM(533), SITE(109651)))))); }))); })}; call(G.clamp4_264, undefined, t174083, uint32_t(1)); }); set(F6_73775, NM(533), t174086, SITE(109652)); t174086; });
(void)({ const Value t174090 = ({ const Value t174087[] = {({ Value t174089 = get(F6_73775, NM(1366), SITE(109653)); add(t174089, Value(({ double t174088 = (0.16 * num(b_73792)); (t174088 * Jmin(1.0, (4.0 * num(get(F6_73775, NM(1366), SITE(109654)))))); }))); })}; call(G.clamp4_264, undefined, t174087, uint32_t(1)); }); set(F6_73775, NM(1366), t174090, SITE(109655)); t174090; });
(void)({ const Value t174091 = F6_73775; const Value t174093 = get(t174091, NM(578), SITE(109656)); const double t174094 = (num(t174093) * (1.0 + (0.35 * num(a2_73791)))); set(t174091, NM(578), Value(t174094), SITE(109657)); t174094; });
if (truthy(get(p_73779, NM(457), SITE(109658)))) {
(void)(T6_73780 = add(T6_73780, Value(4.0)));
}
(void)(T6_73780 = Value(({ Value t174096 = T6_73780; (num(t174096) - (1.5 * num(({ const Value t174095[] = {get(F6_73775, NM(489), SITE(109659)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t174095, uint32_t(3)); })))); })));
}
}
}
(void)({ const Value t174097 = T6_73780; set(F6_73775, NM(490), t174097, SITE(109660)); t174097; });
(void)({ const Value t174101 = ({ const Value t174100 = get(p_73779, NM(370), SITE(109661)); !t174100.none() ? t174100 : Value(({ double t174099 = (258.0 + (34.0 * num(({ const Value t174098[] = {get(self, NM(492), SITE(109662)), Value(92.0), Value((num(get(self, NM(502), SITE(109663))) / 420.0))}; call(G.noise_269, undefined, t174098, uint32_t(3)); })))); (t174099 * G.RAD6_2336); })); }); set(F6_73775, NM(370), t174101, SITE(109664)); t174101; });
if (truthy(get(p_73779, NM(1735), SITE(109665)))) {
{
Value q0_73793 = ({ const Value t174102[] = {Value(({ double t174106 = (num(({ const Value t174103[] = {get(self, NM(492), SITE(109666)), Value(93.0), Value(({ Value t174104 = add(s2_73772, Value((num(get(self, NM(502), SITE(109667))) * 9.0))); (num(t174104) / num(get(p_73779, NM(1735), SITE(109668)))); }))}; call(G.noise_269, undefined, t174103, uint32_t(3)); })) * 0.8); (t174106 + (num(({ const Value t174105[] = {get(self, NM(492), SITE(109669)), Value(94.0), Value((num(s2_73772) / (num(get(p_73779, NM(1735), SITE(109670))) * 0.3)))}; call(G.noise_269, undefined, t174105, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_267, undefined, t174102, uint32_t(3)); }); Value k_73794 = get(self, NM(1308), SITE(109671)); Value beat3_73795 = (less(k_73794, Value(0.0), 1) ? ({ const Value t174107[] = {Value((0.15 - std::cos(((2.0 * M_PI) * ({ double t174109 = (num(get(self, NM(502), SITE(109672))) / 96.0); (t174109 + (0.1 * num(({ const Value t174108[] = {get(self, NM(492), SITE(109673)), Value(97.0), Value((num(get(self, NM(502), SITE(109674))) / 140.0))}; call(G.noise_269, undefined, t174108, uint32_t(3)); })))); }))))), Value((-0.5)), Value(0.6)}; call(G.ease_267, undefined, t174107, uint32_t(3)); }) : Value(0.0)); Value q2_73796 = ({ const Value t174110[] = {q0_73793, Value(Jmax(num(q0_73793), num(beat3_73795))), k_73794}; call(G.mix3_265, undefined, t174110, uint32_t(3)); });
(void)({ const Value t174111 = F6_73775; const Value t174113 = get(t174111, NM(489), SITE(109675)); const double t174114 = (num(t174113) * num(({ const Value t174115[] = {Value((0.12 + (0.88 * num(q2_73796)))), Value((0.34 + (0.66 * num(q2_73796)))), k_73794}; call(G.mix3_265, undefined, t174115, uint32_t(3)); }))); set(t174111, NM(489), Value(t174114), SITE(109676)); t174114; });
(void)({ const Value t174116 = F6_73775; const Value t174118 = get(t174116, NM(1368), SITE(109677)); const double t174119 = (num(t174118) * num((less(q2_73796, Value(0.6), 1) ? Value(1.0) : ({ const Value t174120[] = {q2_73796, Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t174120, uint32_t(3)); })))); set(t174116, NM(1368), Value(t174119), SITE(109678)); t174119; });
}
}
if (truthy(get(F6_73775, NM(1246), SITE(109679)))) {
{
Value k_73797 = ({ const Value t174121[] = {Value(({ double t174124 = (0.78 + (0.34 * num(({ const Value t174122[] = {get(self, NM(492), SITE(109680)), Value(95.0), Value((num(s2_73772) / 900.0))}; call(G.noise_269, undefined, t174122, uint32_t(3)); })))); (t174124 + (0.3 * num(({ const Value t174123[] = {get(self, NM(492), SITE(109681)), Value(96.0), Value((num(s2_73772) / 260.0))}; call(G.noise_269, undefined, t174123, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t174121, uint32_t(1)); });
(void)({ const Value t174125 = F6_73775; const Value t174127 = get(t174125, NM(1246), SITE(109682)); const double t174128 = (num(t174127) * num(({ const Value t174129[] = {k_73797, Value((0.72 + (0.3 * (num(k_73797) - 0.72)))), get(self, NM(1308), SITE(109683))}; call(G.mix3_265, undefined, t174129, uint32_t(3)); }))); set(t174125, NM(1246), Value(t174128), SITE(109684)); t174128; });
}
}
if (equal(name_73771, TX(12038))) {
{
Value e_73798 = get(self, NM(287), SITE(109685));
(void)({ const Value t174130 = F6_73775; const Value t174132 = get(t174130, NM(578), SITE(109686)); const double t174133 = (num(t174132) * num(({ const Value t174134[] = {Value(1.0), Value(0.07), e_73798}; call(G.mix3_265, undefined, t174134, uint32_t(3)); }))); set(t174130, NM(578), Value(t174133), SITE(109687)); t174133; });
(void)({ const Value t174135 = F6_73775; const Value t174137 = get(t174135, NM(489), SITE(109688)); const double t174138 = (num(t174137) * (1.0 - num(e_73798))); set(t174135, NM(489), Value(t174138), SITE(109689)); t174138; });
(void)({ const Value t174140 = ({ const Value t174139[] = {Value(1.0), Value(0.32), e_73798}; call(G.mix3_265, undefined, t174139, uint32_t(3)); }); set(F6_73775, NM(533), t174140, SITE(109690)); t174140; });
(void)({ const Value t174142 = ({ const Value t174141[] = {get(F6_73775, NM(1366), SITE(109691)), Value(0.2), e_73798}; call(G.mix3_265, undefined, t174141, uint32_t(3)); }); set(F6_73775, NM(1366), t174142, SITE(109692)); t174142; });
(void)({ const Value t174144 = ({ const Value t174143[] = {get(F6_73775, NM(1367), SITE(109693)), Value(0.2), e_73798}; call(G.mix3_265, undefined, t174143, uint32_t(3)); }); set(F6_73775, NM(1367), t174144, SITE(109694)); t174144; });
(void)({ const Value t174146 = ({ const Value t174145[] = {get(F6_73775, NM(532), SITE(109695)), Value(0.5), e_73798}; call(G.mix3_265, undefined, t174145, uint32_t(3)); }); set(F6_73775, NM(532), t174146, SITE(109696)); t174146; });
(void)({ const Value t174148 = ({ const Value t174147[] = {get(F6_73775, NM(730), SITE(109697)), Value(0.8), e_73798}; call(G.mix3_265, undefined, t174147, uint32_t(3)); }); set(F6_73775, NM(730), t174148, SITE(109698)); t174148; });
(void)({ const Value t174150 = ({ const Value t174149[] = {get(F6_73775, NM(359), SITE(109699)), Value(0.1), e_73798}; call(G.mix3_265, undefined, t174149, uint32_t(3)); }); set(F6_73775, NM(359), t174150, SITE(109700)); t174150; });
(void)({ const Value t174151 = F6_73775; const Value t174153 = get(t174151, NM(1369), SITE(109701)); const double t174154 = (num(t174153) * (1.0 - num(e_73798))); set(t174151, NM(1369), Value(t174154), SITE(109702)); t174154; });
if (({ Value t174155 = get(self, NM(1236), SITE(109703)); less(t174155, Value((G.EYE3_2365 + 100.0)), 1); })) {
(void)({ const Value t174156 = F6_73775; const Value t174158 = get(t174156, NM(370), SITE(109704)); const Value t174159 = add(t174158, Value(M_PI)); set(t174156, NM(370), t174159, SITE(109705)); t174159; });
}
}
}
return F6_73775;
}
// under 75381
Value w11993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73946 = c[0]; Value t174673 = c[1]; if (t174673.undef()) t174673 = Value(0.0); Value side8_73947 = t174673; 
Value o_73948 = ({ const Value t174674 = get(self, NM(1286), SITE(110185)); truthy(t174674) ? t174674 : Value(object()); });
(void)({ const double t174676 = ({ const double t174675 = 0.0; set(self, NM(3203), Value(t174675), SITE(110186)); t174675; }); set(self, NM(432), Value(t174676), SITE(110187)); t174676; });
if (truthy(get(o_73948, NM(720), SITE(110188)))) {
return Value(0.0);
}
double film2_73949 = ({ double t174678 = G.DEEP_2359; Jmin(t174678, num(({ const Value t174677 = get(o_73948, NM(2017), SITE(110189)); truthy(t174677) ? t174677 : Value(0.0); }))); });
double mm_73950 = film2_73949; double n3_73951 = 0.0; double deep4_73952 = 0.0;
for (Walk t174679(({ const Value t174680 = self; ({ const Value t174681[] = {Value(((num(s2_73946) - G.AXLE_2357) - 0.2)), add(add(s2_73946, Value(G.AXLE_2357)), Value(0.2))}; invoke(t174680, NM(1977), SITE(110190), t174681, uint32_t(2)); }); })); t174679.next();) { Value p_73953 = t174679.now();
for (Walk t174682(listed({Value((-G.AXLE_2357)), Value(G.AXLE_2357)})); t174682.next();) { Value y_73954 = t174682.now();
if (({ double t174684 = std::fabs(({ Value t174683 = add(s2_73946, y_73954); (num(t174683) - num(get(p_73953, NM(103), SITE(110191)))); })); less(Value(t174684), get(p_73953, NM(85), SITE(110192)), 0); })) {
{
for (Walk t174685(listed({Value((-G.WHEEL2_2356)), Value(G.WHEEL2_2356)})); t174685.next();) { Value e_73955 = t174685.now();
if (truthy(({ const bool t174690 = ({ double t174687 = std::fabs(({ Value t174686 = add(side8_73947, e_73955); (num(t174686) - num(get(p_73953, NM(7), SITE(110193)))); })); less(Value(t174687), add(get(p_73953, NM(4), SITE(110194)), Value(0.1)), 0); }); !t174690 ? Value(t174690) : ({ const Value t174688 = G.TREAD2_2358; ({ const Value t174689[] = {Value(function(w11994, "", 1, {p_73953, side8_73947, e_73955, s2_73946, y_73954}, 2))}; invoke(t174688, NM(73), SITE(110195), t174689, uint32_t(1)); }); }); }))) {
{
(n3_73951 = (n3_73951 + 1.0));
(void)(deep4_73952 = ({ double t174691 = deep4_73952; Jmax(t174691, num(get(p_73953, NM(64), SITE(110196)))); }));
}
}
}
}
}
}
}
if (truthy(({ const double t174693 = n3_73951; !truthy(t174693) ? Value(t174693) : Value(({ double t174692 = deep4_73952; (t174692 > mm_73950); })); }))) {
{
(void)(mm_73950 = deep4_73952);
(void)({ const double t174694 = (1.0 - (n3_73951 / 4.0)); set(self, NM(432), Value(t174694), SITE(110197)); t174694; });
(void)({ const double t174695 = ((n3_73951 > 3.0) ? 0.0 : film2_73949); set(self, NM(3203), Value(t174695), SITE(110198)); t174695; });
}
}
for (Walk t174696(({ const Value t174697 = self; ({ const Value t174698[] = {Value((num(s2_73946) - 3.0)), add(s2_73946, Value(3.0))}; invoke(t174697, NM(1978), SITE(110199), t174698, uint32_t(2)); }); })); t174696.next();) { Value f3_73957 = t174696.now();
if (((less(s2_73946, get(f3_73957, NM(123), SITE(110200)), 1) && less(s2_73946, get(f3_73957, NM(428), SITE(110201)), 0)) && ({ double t174702 = (({ Value t174701 = get(f3_73957, NM(13), SITE(110202)); (num(t174701) - num(({ const Value t174699 = get(self, NM(500), SITE(110203)); ({ const Value t174700[] = {s2_73946}; invoke(t174699, NM(42), SITE(110204), t174700, uint32_t(1)); }); }))); }) * 1000.0); (t174702 > mm_73950); }))) {
{
(void)(mm_73950 = (({ Value t174705 = get(f3_73957, NM(13), SITE(110205)); (num(t174705) - num(({ const Value t174703 = get(self, NM(500), SITE(110206)); ({ const Value t174704[] = {s2_73946}; invoke(t174703, NM(42), SITE(110207), t174704, uint32_t(1)); }); }))); }) * 1000.0));
(void)({ const double t174707 = ({ const double t174706 = 0.0; set(self, NM(3203), Value(t174706), SITE(110208)); t174706; }); set(self, NM(432), Value(t174707), SITE(110209)); t174707; });
}
}
}
return Value(mm_73950);
}
// hitch 76394
Value w12075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74322 = c[0]; Value out10_74323 = c[1]; 
const Value t176031 = K2_74322; needObject(t176031); Value here3_74324 = get(t176031, NM(501), SITE(111254));
if (truthy(({ const bool t176032 = !less(get(here3_74324, NM(2910), SITE(111255)), Value(1.4), 1); t176032 ? Value(t176032) : get(K2_74322, NM(366), SITE(111256)); }))) {
return undefined;
}
double G22_74325 = 5200.0; Value S44_74326 = get(get(self, NM(4), SITE(111257)), NM(492), SITE(111258));
{ Box* i_74327 = box(Value(std::floor(((num(get(K2_74322, NM(498), SITE(111259))) - 5.0) / G22_74325))));
for (bool t176033 = false;; t176033 = true) { if (t176033) { i_74327 = box(i_74327->v); (i_74327->v = Value((num(i_74327->v) + 1.0)));
 } if (!({ Value t176034 = i_74327->v; less(t176034, Value(std::floor((num(add(get(K2_74322, NM(499), SITE(111260)), Value(5.0))) / G22_74325))), 2); })) break;
{
double X_74328 = (num(({ Value t176036 = add(i_74327->v, Value(0.2)); add(t176036, Value((0.6 * num(({ const Value t176035[] = {S44_74326, Value(1340.0), i_74327->v}; call(G.hash_268, undefined, t176035, uint32_t(3)); }))))); })) * G22_74325);
if (((((X_74328 < (num(get(K2_74322, NM(498), SITE(111261))) - 3.0)) || less(Value(X_74328), add(get(K2_74322, NM(499), SITE(111262)), Value(3.0)), 1)) || less(({ const Value t176037[] = {S44_74326, Value(1341.0), i_74327->v}; call(G.hash_268, undefined, t176037, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t176038 = K2_74322; ({ const Value t176039[] = {Value(X_74328), Value(40.0)}; invoke(t176038, NM(598), SITE(111263), t176039, uint32_t(2)); }); })))) {
continue;
}
Value z_74329 = add(get(K2_74322, NM(1593), SITE(111264)), Value(1.6));
(void)({ const Value t176040 = out10_74323; ({ const Value t176041[] = {listed({z_74329, Value(function(w12076, "", 0, {K2_74322, z_74329, here3_74324, Value(X_74328), S44_74326, Value(reinterpret_cast<uint64_t>(i_74327), 0), self}, 2))})}; invoke(t176040, NM(2), SITE(111265), t176041, uint32_t(1)); }); });
}
} }
return undefined;
}
// stones 77358
Value w12150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75156 = c[0]; Value A3_75157 = c[1]; 
const Value t177575 = K2_75156; needObject(t177575); Value c2_75158 = get(t177575, NM(186), SITE(112586)); Value box11_75159 = get(t177575, NM(476), SITE(112587)); Value css12_75160 = get(t177575, NM(555), SITE(112588)); Value mixc18_75161 = get(t177575, NM(556), SITE(112589)); Value L5_75162 = get(t177575, NM(207), SITE(112590)); Value here3_75163 = get(t177575, NM(501), SITE(112591)); Value f3_75164 = get(t177575, NM(116), SITE(112592)); Value dz_75165 = get(t177575, NM(587), SITE(112593)); Value WHITE36_75166 = get(t177575, NM(1225), SITE(112594)); Value PX_75167 = get(t177575, NM(592), SITE(112595)); Value PY_75168 = get(t177575, NM(593), SITE(112596)); Value world_75169 = get(t177575, NM(500), SITE(112597)); Value time_75170 = get(t177575, NM(502), SITE(112598)); Value h4_75171 = get(here3_75163, NM(1368), SITE(112599)); Value own9_75172 = ({ const Value t177576 = get(get(K2_75156, NM(268), SITE(112600)), NM(296), SITE(112601)); truthy(t177576) ? t177576 : Value(0.0); }); Value speed_75173 = ({ Value t177579 = ({ const Value t177577 = self; ({ const Value t177578[] = {own9_75172}; invoke(t177577, NM(446), SITE(112602), t177578, uint32_t(1)); }); }); add(t177579, get(here3_75163, NM(578), SITE(112603))); }); double climb_75174 = (num(own9_75172) * num(({ const Value t177580 = get(here3_75163, NM(674), SITE(112604)); truthy(t177580) ? t177580 : Value(0.0); }))); Value sky3_75175 = ({ const Value t177581 = self; ({ const Value t177582[] = {K2_75156}; invoke(t177581, NM(3234), SITE(112605), t177582, uint32_t(1)); }); }); double big4_75176 = ({ double t177584 = std::sqrt((({ Value t177583 = get(box11_75159, NM(4), SITE(112606)); (num(t177583) * num(get(box11_75159, NM(140), SITE(112607)))); }) / 100000.0)); (t177584 * num(get(self, NM(802), SITE(112608)))); }); double fall3_75177 = 14.0; double fast_75178 = (fall3_75177 / 8.5); Value expo_75179 = ({ const Value t177585[] = {Value((1.15 * num(({ const Value t177586 = get(self, NM(1164), SITE(112609)); truthy(t177586) ? t177586 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp4_264, undefined, t177585, uint32_t(3)); }); Value ice_75180 = ({ const Value t177587[] = {get(L5_75162, NM(49), SITE(112610)), WHITE36_75166, Value(0.75)}; call(mixc18_75161, undefined, t177587, uint32_t(3)); });
(void)({ const Value t177588 = TX(225); set(c2_75158, NM(325), t177588, SITE(112611)); t177588; });
for (Walk t177589(listed({listed({Value(((120.0 * num(h4_75171)) * big4_75176)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_75171)) * big4_75176)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t177589.next();) { const Value t177590 = listOf(t177589.now()); Value n3_75184 = element(t177590, 0.0); Value z0_75185 = element(t177590, 1.0); Value z1_75186 = element(t177590, 2.0); Value w_75187 = element(t177590, 3.0); Value al_75188 = element(t177590, 4.0);
{
(void)({ const Value t177591 = c2_75158; invoke(t177591, NM(119), SITE(112612), nullptr, uint32_t(0)); });
double N8_75189 = Jround((num(n3_75184) * num(({ const Value t177592 = sky3_75175; ({ const Value t177593[] = {Value((num(add(z0_75185, z1_75186)) / 2.0))}; invoke(t177592, NM(147), SITE(112613), t177593, uint32_t(1)); }); }))));
{ double i_75190 = 0.0;
for (; (i_75190 < N8_75189); (i_75190 = (i_75190 + 1.0))) {
{
double k_75191 = (0.75 + (0.5 * num(({ const Value t177595[] = {Value(63.0), Value(i_75190), z0_75185}; call(G.hash_268, undefined, t177595, uint32_t(3)); })))); Value p_75192 = ({ const Value t177596 = sky3_75175; ({ const Value t177597[] = {add(z0_75185, Value(({ double t177599 = (num(z1_75186) - num(z0_75185)); (t177599 * num(({ const Value t177598[] = {Value(61.0), Value(i_75190), z0_75185}; call(G.hash_268, undefined, t177598, uint32_t(3)); }))); }))), ({ const Value t177600[] = {Value(62.0), Value(i_75190), z0_75185}; call(G.hash_268, undefined, t177600, uint32_t(3)); }), add(add(Value((i_75190 * 200.0)), z0_75185), Value(13.0)), Value((fast_75178 * k_75191)), Value(0.0), Value(0.0)}; invoke(t177596, NM(81), SITE(112614), t177597, uint32_t(6)); }); });
if (!truthy(p_75192)) {
continue;
}
double dx_75193 = ({ double t177601 = (num(speed_75173) * num(expo_75179)); (t177601 * num(get(p_75192, NM(302), SITE(112615)))); }); double dy_75194 = ({ double t177602 = (((fall3_75177 * k_75191) + climb_75174) * num(expo_75179)); (t177602 * num(get(p_75192, NM(302), SITE(112616)))); }); Value l_75195 = ({ const Value t177603[] = {Value(dx_75193), Value(dy_75194), Value(34.0)}; call(G.cut2_2388, undefined, t177603, uint32_t(3)); });
(void)({ const Value t177604 = c2_75158; ({ const Value t177605[] = {get(p_75192, NM(7), SITE(112617)), get(p_75192, NM(8), SITE(112618))}; invoke(t177604, NM(326), SITE(112619), t177605, uint32_t(2)); }); });
(void)({ const Value t177606 = c2_75158; ({ const Value t177607[] = {({ Value t177608 = get(p_75192, NM(7), SITE(112620)); add(t177608, Value((dx_75193 * num(l_75195)))); }), Value(({ Value t177609 = get(p_75192, NM(8), SITE(112621)); (num(t177609) - (dy_75194 * num(l_75195))); }))}; invoke(t177606, NM(276), SITE(112622), t177607, uint32_t(2)); }); });
}
} }
(void)({ const Value t177611 = ({ const Value t177610[] = {ice_75180, Value((num(al_75188) * (0.5 + (0.5 * num(get(L5_75162, NM(576), SITE(112623)))))))}; call(css12_75160, undefined, t177610, uint32_t(2)); }); set(c2_75158, NM(289), t177611, SITE(112624)); t177611; });
(void)({ const Value t177612 = w_75187; set(c2_75158, NM(290), t177612, SITE(112625)); t177612; });
(void)({ const Value t177613 = c2_75158; invoke(t177613, NM(291), SITE(112626), nullptr, uint32_t(0)); });
}
}
double P15_75181 = (((num(get(box11_75159, NM(4), SITE(112627))) * 62.0) / num(f3_75164)) + 6.0);
(void)({ const Value t177614 = c2_75158; invoke(t177614, NM(119), SITE(112628), nullptr, uint32_t(0)); });
{ double i_75199 = 0.0; double n3_75200 = Jround(({ double t177617 = ((90.0 * num(h4_75171)) * big4_75176); (t177617 * Jmax(1.0, (P15_75181 / ({ Value t177616 = get(K2_75156, NM(499), SITE(112629)); (num(t177616) - num(get(K2_75156, NM(498), SITE(112630)))); })))); }));
for (; (i_75199 < n3_75200); (i_75199 = (i_75199 + 1.0))) {
{
double top3_75201 = (0.06 + (0.42 * Jpow(num(({ const Value t177618[] = {Value(64.0), Value(i_75199)}; call(G.hash_268, undefined, t177618, uint32_t(2)); })), 2.0))); double T6_75202 = (2.0 * std::sqrt(((2.0 * top3_75201) / 9.81))); Value u_75203 = ({ double t177620 = (num(time_75170) / (T6_75202 + 0.25)); add(Value(t177620), ({ const Value t177619[] = {Value(65.0), Value(i_75199)}; call(G.hash_268, undefined, t177619, uint32_t(2)); })); }); double j_75204 = std::floor(num(u_75203)); double t_75205 = ((num(u_75203) - j_75204) * (T6_75202 + 0.25));
if ((t_75205 > T6_75202)) {
continue;
}
double z_75206 = (23.0 + (16.0 * num(({ const Value t177621[] = {Value(66.0), Value(i_75199), Value(j_75204)}; call(G.hash_268, undefined, t177621, uint32_t(3)); })))); Value X_75207 = ({ Value t177627 = ({ Value t177624 = get(K2_75156, NM(498), SITE(112631)); add(t177624, Value(Jmod((Jmod(({ double t177623 = (num(({ const Value t177622[] = {Value(67.0), Value(i_75199), Value(j_75204)}; call(G.hash_268, undefined, t177622, uint32_t(3)); })) * P15_75181); (t177623 - num(get(K2_75156, NM(498), SITE(112632)))); }), P15_75181) + P15_75181), P15_75181))); }); add(t177627, Value((({ double t177626 = (num(({ const Value t177625[] = {Value(68.0), Value(i_75199), Value(j_75204)}; call(G.hash_268, undefined, t177625, uint32_t(3)); })) - 0.5); (t177626 + (num(get(here3_75163, NM(578), SITE(112633))) * 0.04)); }) * t_75205))); }); double m3_75208 = (num(f3_75164) / num(add(Value(z_75206), dz_75165)));
(void)({ Value t177632 = ({ const Value t177628[] = {X_75207, Value(z_75206)}; call(PX_75167, undefined, t177628, uint32_t(2)); }); f12151(t177632, ({ const Value t177629[] = {Value((num(add(({ const Value t177630 = world_75169; ({ const Value t177631[] = {X_75207}; invoke(t177630, NM(42), SITE(112634), t177631, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top3_75201)) * t_75205)))) - ((4.905 * t_75205) * t_75205))), Value(z_75206)}; call(PY_75168, undefined, t177629, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_75208)), c2_75158); });
}
} }
Value B14_75183 = ({ Value t177633 = G.ART2_708; element(t177633, get(get(K2_75156, NM(268), SITE(112635)), NM(83), SITE(112636))); });
if (truthy(({ const Value t177634 = B14_75183; !truthy(t177634) ? t177634 : Value(less(lengthOf(B14_75183, SITE(112637)), Value(2.9), 1)); }))) {
{ double i_75209 = 0.0; double n3_75210 = Jround((16.0 * num(h4_75171)));
for (; (i_75209 < n3_75210); (i_75209 = (i_75209 + 1.0))) {
{
double top3_75211 = (0.1 + (0.5 * num(({ const Value t177636[] = {Value(71.0), Value(i_75209)}; call(G.hash_268, undefined, t177636, uint32_t(2)); })))); double vy_75212 = std::sqrt(((2.0 * 9.81) * top3_75211)); double T6_75213 = (0.42 + (0.2 * num(({ const Value t177637[] = {Value(72.0), Value(i_75209)}; call(G.hash_268, undefined, t177637, uint32_t(2)); })))); Value u_75214 = ({ double t177639 = (num(time_75170) / T6_75213); add(Value(t177639), ({ const Value t177638[] = {Value(73.0), Value(i_75209)}; call(G.hash_268, undefined, t177638, uint32_t(2)); })); }); double j_75215 = std::floor(num(u_75214)); double t_75216 = ((num(u_75214) - j_75215) * T6_75213); double q2_75217 = (num(({ const Value t177640[] = {Value(74.0), Value(i_75209), Value(j_75215)}; call(G.hash_268, undefined, t177640, uint32_t(3)); })) - 0.5); double y_75218 = ({ Value t177642 = get(B14_75183, NM(42), SITE(112638)); (num(t177642) * num(((q2_75217 > 0.2) ? ({ const Value t177641[] = {Value(0.7), Value(0.56), Value(((q2_75217 - 0.2) / 0.3))}; call(G.mix3_265, undefined, t177641, uint32_t(3)); }) : Value(((q2_75217 > 0.08) ? 0.84 : ((q2_75217 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t177649 = ({ Value t177647 = get(A3_75157, NM(1284), SITE(112639)); add(t177647, Value(({ double t177646 = ({ double t177645 = ({ double t177644 = (q2_75217 * num(get(A3_75157, NM(85), SITE(112640)))); (t177644 + (((num(({ const Value t177643[] = {Value(75.0), Value(i_75209), Value(j_75215)}; call(G.hash_268, undefined, t177643, uint32_t(3)); })) - 0.5) * 1.6) * t_75216)); }); (t177645 - (((num(speed_75173) * 0.35) * t_75216) * t_75216)); }); (t177646 * num(get(A3_75157, NM(1062), SITE(112641)))); }))); }); double t177650 = ({ Value t177648 = get(A3_75157, NM(1619), SITE(112642)); (num(t177648) - (Jmax(0.0, ((y_75218 + (vy_75212 * t_75216)) - ((4.905 * t_75216) * t_75216))) * num(get(A3_75157, NM(1062), SITE(112643))))); }); f12151(t177649, Value(t177650), Jmax(0.6, (0.015 * num(get(A3_75157, NM(1062), SITE(112644))))), c2_75158); });
}
} }
}
(void)({ const Value t177652 = ({ const Value t177651[] = {ice_75180, Value((0.9 * (0.45 + (0.55 * num(get(L5_75162, NM(576), SITE(112645)))))))}; call(css12_75160, undefined, t177651, uint32_t(2)); }); set(c2_75158, NM(27), t177652, SITE(112646)); t177652; });
(void)({ const Value t177653 = c2_75158; invoke(t177653, NM(204), SITE(112647), nullptr, uint32_t(0)); });
(void)({ const Value t177654 = c2_75158; invoke(t177654, NM(119), SITE(112648), nullptr, uint32_t(0)); });
for (Walk t177655(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t177655.next();) { Value z_75219 = t177655.now();
{
double m3_75220 = (num(f3_75164) / num(add(z_75219, dz_75165))); double G22_75221 = 0.42;
if (less(get(K2_75156, NM(645), SITE(112649)), Value(14.0), 1)) {
break;
}
{ double i_75222 = std::floor((num(get(K2_75156, NM(498), SITE(112650))) / G22_75221));
for (; ({ double t177657 = i_75222; (t177657 <= (num(get(K2_75156, NM(499), SITE(112651))) / G22_75221)); }); (i_75222 = (i_75222 + 1.0))) {
{
Value q2_75223 = ({ const Value t177658[] = {get(world_75169, NM(492), SITE(112652)), Value(double(i32((2150.0 + (num(z_75219) * 10.0))) | i32(0.0))), Value(i_75222)}; call(G.hash_268, undefined, t177658, uint32_t(3)); });
if (less(q2_75223, Value((0.75 * num(h4_75171))), 1)) {
continue;
}
double X_75224 = ({ double t177659 = (i_75222 * G22_75221); (t177659 + ((G22_75221 * num(q2_75223)) * 1.3)); }); double r4_75225 = Jmax(0.45, (0.012 * m3_75220));
(void)({ const Value t177660 = c2_75158; ({ const Value t177661[] = {Value((num(({ const Value t177662[] = {Value(X_75224), z_75219}; call(PX_75167, undefined, t177662, uint32_t(2)); })) - r4_75225)), Value((num(({ const Value t177663[] = {({ const Value t177664 = world_75169; ({ const Value t177665[] = {Value(X_75224)}; invoke(t177664, NM(42), SITE(112653), t177665, uint32_t(1)); }); }), add(z_75219, Value((0.8 * (num(({ const Value t177666[] = {get(world_75169, NM(492), SITE(112654)), Value(2151.0), Value(i_75222), z_75219}; call(G.hash_268, undefined, t177666, uint32_t(4)); })) - 0.5))))}; call(PY_75168, undefined, t177663, uint32_t(2)); })) - r4_75225)), Value((2.0 * r4_75225)), Value((1.6 * r4_75225))}; invoke(t177660, NM(120), SITE(112655), t177661, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t177668 = ({ const Value t177667[] = {ice_75180, Value((0.55 * (0.45 + (0.55 * num(get(L5_75162, NM(576), SITE(112656)))))))}; call(css12_75160, undefined, t177667, uint32_t(2)); }); set(c2_75158, NM(27), t177668, SITE(112657)); t177668; });
(void)({ const Value t177669 = c2_75158; invoke(t177669, NM(204), SITE(112658), nullptr, uint32_t(0)); });
(void)({ const Value t177670 = TX(241); set(c2_75158, NM(325), t177670, SITE(112659)); t177670; });
return undefined;
}
// jack 77774
Value w12192(const Call& c) { Globals& G = *now_; (void)c;     Value p_75477 = c[0]; Value t178092 = c[1]; if (t178092.undef()) t178092 = Value(0.14); Value h4_75478 = t178092; Value t178093 = c[2]; if (t178093.undef()) t178093 = Value(0.0); Value u_75479 = t178093; 
(void)({ const Value t178094 = p_75477; ({ const Value t178095[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(12076), Value(1.0), Value(0.02)}; invoke(t178094, NM(61), SITE(112959), t178095, uint32_t(7)); }); });
(void)({ const Value t178096 = p_75477; ({ const Value t178097[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5932)}; invoke(t178096, NM(171), SITE(112960), t178097, uint32_t(4)); }); });
(void)({ const Value t178098 = p_75477; ({ const Value t178099[] = {Value(0.47), Value(0.04), Value(0.035), TX(5932)}; invoke(t178098, NM(171), SITE(112961), t178099, uint32_t(4)); }); });
(void)({ const Value t178100 = p_75477; ({ const Value t178101[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_75478) - 0.03))})}), TX(4132), Value(0.045)}; invoke(t178100, NM(570), SITE(112962), t178101, uint32_t(3)); }); });
(void)({ const Value t178102 = p_75477; ({ const Value t178103[] = {Value((-0.03)), Value((num(h4_75478) - 0.012)), Value(0.06), Value(0.02), TX(1840)}; invoke(t178102, NM(549), SITE(112963), t178103, uint32_t(5)); }); });
(void)({ const Value t178104 = p_75477; ({ const Value t178105[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_75479))))})}), G.STEEL4_2406, Value(0.022)}; invoke(t178104, NM(570), SITE(112964), t178105, uint32_t(3)); }); });
(void)({ const Value t178106 = p_75477; ({ const Value t178107[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_75479))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_75479))))})}), G.BLACK6_2411, Value(0.034)}; invoke(t178106, NM(117), SITE(112965), t178107, uint32_t(3)); }); });
return undefined;
}
// hoist 77939
Value w12202(const Call& c) { Globals& G = *now_; (void)c;     Value p_75510 = c[0]; Value t178194 = c[1]; if (t178194.undef()) t178194 = Value(object()); Value s2_75511 = t178194; 
Value a2_75512 = ({ const Value t178195 = get(s2_75511, NM(270), SITE(113010)); truthy(t178195) ? t178195 : Value(0.0); }); Value L5_75513 = ({ const Value t178196 = get(s2_75511, NM(143), SITE(113011)); !t178196.none() ? t178196 : Value(1.05); }); Value e_75514 = listed({Value(((-num(add(L5_75513, Value(0.2)))) * std::cos(num(a2_75512)))), Value((1.42 + (num(add(L5_75513, Value(0.2))) * std::sin(num(a2_75512)))))}); Value Y_75515 = TX(4381);
(void)({ const Value t178197 = p_75510; ({ const Value t178198[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t178197, NM(239), SITE(113012), t178198, uint32_t(3)); }); });
(void)({ const Value t178199 = p_75510; ({ const Value t178200[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_75515, Value(0.07)}; invoke(t178199, NM(570), SITE(113013), t178200, uint32_t(3)); }); });
(void)({ const Value t178201 = p_75510; ({ const Value t178202[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_75515, Value(0.075)}; invoke(t178201, NM(570), SITE(113014), t178202, uint32_t(3)); }); });
(void)({ const Value t178203 = p_75510; ({ const Value t178204[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_75515, Value(0.04)}; invoke(t178203, NM(570), SITE(113015), t178204, uint32_t(3)); }); });
for (Walk t178205(listed({Value((-1.27)), Value(0.2)})); t178205.next();) { Value q2_75517 = t178205.now();
(void)({ const Value t178206 = p_75510; ({ const Value t178207[] = {q2_75517, Value(0.045), Value(0.045), TX(652)}; invoke(t178206, NM(171), SITE(113016), t178207, uint32_t(4)); }); });
}
Value m3_75516 = listed({Value(((-0.62) * std::cos(num(a2_75512)))), Value(((1.42 + (0.62 * std::sin(num(a2_75512)))) - 0.04))});
(void)({ const Value t178208 = p_75510; ({ const Value t178209[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t178210[] = {Value(0.06), element(m3_75516, 0.0), Value(0.62)}; call(G.mix7_2399, undefined, t178210, uint32_t(3)); }), ({ const Value t178211[] = {Value(0.62), element(m3_75516, 1.0), Value(0.62)}; call(G.mix7_2399, undefined, t178211, uint32_t(3)); })})}), TX(4429), Value(0.075)}; invoke(t178208, NM(570), SITE(113017), t178209, uint32_t(3)); }); });
(void)({ const Value t178212 = p_75510; ({ const Value t178213[] = {listed({listed({({ const Value t178214[] = {Value(0.06), element(m3_75516, 0.0), Value(0.55)}; call(G.mix7_2399, undefined, t178214, uint32_t(3)); }), ({ const Value t178215[] = {Value(0.62), element(m3_75516, 1.0), Value(0.55)}; call(G.mix7_2399, undefined, t178215, uint32_t(3)); })}), m3_75516}), TX(12107), Value(0.032)}; invoke(t178212, NM(570), SITE(113018), t178213, uint32_t(3)); }); });
(void)({ const Value t178216 = p_75510; ({ const Value t178217[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_75512)))), Value((1.42 + (0.62 * std::sin(num(a2_75512)))))})}), Y_75515, Value(0.085)}; invoke(t178216, NM(570), SITE(113019), t178217, uint32_t(3)); }); });
(void)({ const Value t178218 = p_75510; ({ const Value t178219[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_75512)))), Value((1.42 + (0.6 * std::sin(num(a2_75512)))))}), e_75514}), TX(12108), Value(0.06)}; invoke(t178218, NM(570), SITE(113020), t178219, uint32_t(3)); }); });
(void)({ const Value t178220 = p_75510; ({ const Value t178221[] = {Value(0.0), Value(1.42), Value(0.035), TX(1840)}; invoke(t178220, NM(171), SITE(113021), t178221, uint32_t(4)); }); });
if (({ Value t178222 = get(s2_75511, NM(804), SITE(113022)); !equal(t178222, ({ 0.0; undefined; })); })) {
(void)({ const Value t178223 = p_75510; ({ const Value t178224[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_75511, NM(804), SITE(113023))))))})}), G.STEEL4_2406, Value(0.022)}; invoke(t178223, NM(570), SITE(113024), t178224, uint32_t(3)); }); });
}
return e_75514;
}
// extinguisher 78166
Value w12226(const Call& c) { Globals& G = *now_; (void)c;     Value p_75603 = c[0]; Value t178564 = c[1]; if (t178564.undef()) t178564 = Value(object()); Value s2_75604 = t178564; 
(void)({ const Value t178565 = p_75603; ({ const Value t178566[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3997), Value(1.0), Value(0.035)}; invoke(t178565, NM(61), SITE(113204), t178566, uint32_t(7)); }); });
(void)({ const Value t178567 = p_75603; ({ const Value t178568[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK6_2411}; invoke(t178567, NM(61), SITE(113205), t178568, uint32_t(5)); }); });
(void)({ const Value t178569 = p_75603; ({ const Value t178570[] = {TX(12165), Value(0.0), G.BLACK6_2411, Value(0.018)}; invoke(t178569, NM(550), SITE(113206), t178570, uint32_t(4)); }); });
(void)({ const Value t178571 = p_75603; ({ const Value t178572[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2643), Value(0.7)}; invoke(t178571, NM(61), SITE(113207), t178572, uint32_t(6)); }); });
(void)({ const Value t178573 = p_75603; ({ const Value t178574[] = {({ const Value t178575 = get(s2_75604, NM(39), SITE(113208)); truthy(t178575) ? t178575 : TX(12166); }), Value(0.078), Value(0.225), Value(0.02), TX(4134), TX(11), Value(600.0)}; invoke(t178573, NM(174), SITE(113209), t178574, uint32_t(7)); }); });
(void)({ const Value t178576 = p_75603; ({ const Value t178577[] = {({ const Value t178578 = get(s2_75604, NM(678), SITE(113210)); truthy(t178578) ? t178578 : TX(12167); }), Value(0.078), Value(0.18), Value(0.036), G.RED8_2412}; invoke(t178576, NM(174), SITE(113211), t178577, uint32_t(5)); }); });
return undefined;
}
// constructor 80904
Value w12436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t180280 = construct(global(NM(679), SITE(114210)), nullptr, uint32_t(0)); set(self, NM(302), t180280, SITE(114211)); t180280; });
(void)({ const Value t180281 = construct(global(NM(306), SITE(114212)), nullptr, uint32_t(0)); set(self, NM(2239), t180281, SITE(114213)); t180281; });
(void)({ const double t180282 = 0.0; set(self, NM(3246), Value(t180282), SITE(114214)); t180282; });
(void)({ const double t180283 = 0.0; set(self, NM(126), Value(t180283), SITE(114215)); t180283; });
(void)({ const Value t180284 = Value(array()); set(self, NM(2700), t180284, SITE(114216)); t180284; });
(void)({ const double t180285 = 0.0; set(self, NM(550), Value(t180285), SITE(114217)); t180285; });
(void)({ const double t180287 = ({ const double t180286 = 0.0; set(self, NM(610), Value(t180286), SITE(114218)); t180286; }); set(self, NM(93), Value(t180287), SITE(114219)); t180287; });
return self;
}
// gorgeAt 81307
Value w12450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_76575 = c[0]; Value z_76576 = c[1]; Value side8_76577 = c[2]; 
double id_76578 = double(i32(num(get(b_76575, NM(103), SITE(114406)))) | i32(0.0)); double half6_76579 = ({ double t180559 = (num(get(b_76575, NM(85), SITE(114407))) / 2.0); (t180559 + ((num(z_76576) - 60.0) * 0.06)); }); double sg_76580 = (less(side8_76577, Value(0.0), 1) ? 20.0 : 0.0); Value zz_76581 = (less(side8_76577, Value(0.0), 1) ? Value((num(z_76576) - 13.0)) : z_76576); Value far8_76582 = ({ const Value t180560[] = {zz_76581, Value(35.0), Value(54.0)}; call(G.ease_267, undefined, t180560, uint32_t(3)); }); double lz_76583 = std::log(Jmax(20.0, num(zz_76581))); Value l_76584 = listed({({ const Value t180561 = self; ({ const Value t180562[] = {b_76575, z_76576, side8_76577}; invoke(t180561, NM(245), SITE(114408), t180562, uint32_t(3)); }); })});
for (Walk t180563(listed({Value(0.0), Value(10.0)})); t180563.next();) { Value e_76585 = t180563.now();
{

(void)({ const Value t180564 = l_76584; ({ const Value t180565[] = {Value(({ double t180574 = (half6_76579 * (1.0 + (num(far8_76582) * ({ double t180570 = ({ double t180568 = (0.14 + (0.3 * num(({ const Value t180566[] = {z_76576, Value(60.0), Value(300.0)}; call(G.ease_267, undefined, t180566, uint32_t(3)); })))); (t180568 + (0.34 * num(({ const Value t180567[] = {Value(id_76578), f12451(0.0, sg_76580, e_76585), Value((lz_76583 * 2.6))}; call(G.noise_269, undefined, t180567, uint32_t(3)); })))); }); (t180570 + (0.24 * num(({ const Value t180569[] = {Value(id_76578), f12451(1.0, sg_76580, e_76585), Value((lz_76583 * 6.5))}; call(G.noise_269, undefined, t180569, uint32_t(3)); })))); })))); (t180574 + ({ Value t180573 = ({ const Value t180571[] = {zz_76581, Value(38.0), Value(45.0)}; call(G.ease_267, undefined, t180571, uint32_t(3)); }); (num(t180573) * (2.5 + (5.0 * num(({ const Value t180572[] = {Value(id_76578), f12451(9.0, sg_76580, e_76585), Value((num(zz_76581) / 13.0))}; call(G.noise_269, undefined, t180572, uint32_t(3)); }))))); })); })), Value((0.2 + (0.15 * num(({ const Value t180575[] = {Value(id_76578), f12451(4.0, sg_76580, e_76585), Value((lz_76583 * 3.4))}; call(G.noise_269, undefined, t180575, uint32_t(3)); }))))), Value((1.75 + (0.65 * num(({ const Value t180576[] = {Value(id_76578), f12451(5.0, sg_76580, e_76585), Value((lz_76583 * 4.2))}; call(G.noise_269, undefined, t180576, uint32_t(3)); })))))}; invoke(t180564, NM(2), SITE(114409), t180565, uint32_t(3)); }); });
}
}
for (Walk t180577(listed({Value(0.0), Value(10.0)})); t180577.next();) { Value e_76588 = t180577.now();
{
(void)({ const Value t180578 = l_76584; ({ const Value t180579[] = {Value(({ double t180582 = (0.4 * num(({ const Value t180580[] = {Value(id_76578), add(Value((1742.0 + sg_76580)), e_76588), Value((num(zz_76581) / 70.0))}; call(G.noise_269, undefined, t180580, uint32_t(3)); }))); (t180582 + (((less(({ const Value t180581[] = {Value(id_76578), add(Value((1744.0 + sg_76580)), e_76588)}; call(G.hash_268, undefined, t180581, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * num(zz_76581)) / 62.0)); }))}; invoke(t180578, NM(2), SITE(114410), t180579, uint32_t(1)); }); });
{ double q2_76589 = 0.0;
for (; (q2_76589 < 6.0); (q2_76589 = (q2_76589 + 1.0))) {
(void)({ const Value t180584 = l_76584; ({ const Value t180585[] = {({ const Value t180586[] = {({ const Value t180587[] = {Value(id_76578), ({ Value t180588 = add(Value((1743.0 + sg_76580)), e_76588); add(t180588, Value(double(i32(q2_76589) & i32(3.0)))); }), Value(({ double t180589 = (num(zz_76581) / 31.0); (t180589 + (q2_76589 * 9.7)); }))}; call(G.noise_269, undefined, t180587, uint32_t(3)); }), Value((-0.35)), Value(0.3)}; call(G.ease_267, undefined, t180586, uint32_t(3)); })}; invoke(t180584, NM(2), SITE(114411), t180585, uint32_t(1)); }); });
} }
}
}
return l_76584;
}
// function 87869
Value w12623(const Call& c) { (void)c;   const Value a2_77714 = c.fn->held_()[0];  Value __77717 = c[0]; Value e_77718 = c[1]; 
return listed({listed({({ Value t183393 = add(a2_77714, Value(0.44)); add(t183393, Value((num(e_77718) * 0.62))); }), Value(0.0)}), listed({({ Value t183394 = add(a2_77714, Value(0.4)); add(t183394, Value((num(e_77718) * 0.62))); }), Value(1.66)})});
}
// regions3 88006
Value w12641(const Call& c) { Globals& G = *now_; (void)c;     Value village_77800 = c[0]; 
return made(SHAPE(1894), {({ Obj* t183608 = object(15); copyInto(t183608, village_77800); t183608->put(NM(91), TX(12340)); t183608->put(NM(714), TX(12341)); t183608->put(NM(1628), Value(true)); t183608->put(NM(192), G.shape6_2720); t183608->put(NM(138), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t183608->put(NM(479), Value(0.0)); t183608->put(NM(552), Value(0.3)); t183608->put(NM(1531), Value(0.0)); t183608->put(NM(1472), Value(0.02)); t183608->put(NM(175), Value(60.0)); t183608->put(NM(710), Value(6.0)); t183608->put(NM(177), listed({Value(1000.0), Value(1400.0)})); t183608->put(NM(721), listed({listed({TX(12338), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(12339), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(12342), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(12343), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(12344), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(12338), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(12339), Value(94.0), Value(94.5), Value(1.0)})})); t183608->put(NM(461), listed({listed({TX(12345), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2741}), listed({TX(12346), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2741}), listed({TX(12347), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2741}), listed({TX(12348), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_2741}), listed({TX(12349), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_2741}), listed({TX(12350), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2741}), listed({TX(12351), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2741}), listed({TX(12352), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2740}), listed({TX(11649), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2740}), listed({TX(11650), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2740}), listed({TX(3945), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_2740}), listed({TX(11654), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(12353), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(2013), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2317), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12354), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_2740}), listed({TX(2018), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2015), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2740})})); Value{t183608}; })});
}
// has4 88082
Value w12654(const Call& c) { (void)c;     Value K2_77866 = c[0]; Value k_77867 = c[1]; 
return ({ const Value t183677 = element(({ Value t183675 = get(K2_77866, NM(646), SITE(116283)); element(t183675, get(K2_77866, NM(647), SITE(116284))); }), k_77867); truthy(t183677) ? t183677 : element(({ Value t183676 = get(K2_77866, NM(646), SITE(116285)); element(t183676, get(K2_77866, NM(649), SITE(116286))); }), k_77867); });
}
// function 88285
Value w12685(const Call& c) { (void)c;     Value v_78015 = c[0]; 
return Value((num(v_78015) * 0.62));
}
// day2 88410
Value w12695(const Call& c) { (void)c;     Value e_78052 = c[0]; 
return Value(less(get(e_78052, NM(65), SITE(116539)), Value(0.6), 0));
}
// headframe 90402
Value w12877(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78817 = c[0]; Value i_78818 = c[1]; Value T6_78819 = c[2]; 
const Value t185646 = T6_78819; needObject(t185646); Value r4_78820 = get(t185646, NM(61), SITE(117460)); Value P15_78821 = ({ const Value t185647[] = {K2_78817, get(T6_78819, NM(477), SITE(117461)), add(get(T6_78819, NM(8), SITE(117462)), Value(1.0)), get(T6_78819, NM(302), SITE(117463)), get(T6_78819, NM(49), SITE(117464)), Value((less(({ const Value t185648[] = {Value(1.0)}; call(r4_78820, undefined, t185648, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2825, undefined, t185647, uint32_t(6)); }); Value wood5_78822 = ({ const Value t185649 = T6_78819; ({ const Value t185650[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t185649, NM(559), SITE(117465), t185650, uint32_t(1)); }); }); Value rust2_78823 = ({ const Value t185651 = T6_78819; ({ const Value t185652[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t185651, NM(559), SITE(117466), t185652, uint32_t(1)); }); });
(void)({ const double t185653 = 0.9; set(get(K2_78817, NM(186), SITE(117467)), NM(290), Value(t185653), SITE(117468)); t185653; });
for (Walk t185654(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t185654.next();) { const Value t185655 = listOf(t185654.now()); Value a2_78824 = element(t185655, 0.0); Value w_78825 = element(t185655, 1.0); Value h4_78826 = element(t185655, 2.0);
(void)({ const Value t185656 = P15_78821; ({ const Value t185657[] = {listed({listed({Value((num(a2_78824) - (num(w_78825) / 2.0))), Value((-1.0))}), listed({Value((num(a2_78824) - (num(w_78825) * 0.1))), h4_78826}), listed({add(a2_78824, Value((num(w_78825) * 0.12))), Value((num(h4_78826) * 0.96))}), listed({add(a2_78824, Value((num(w_78825) / 2.0))), Value((-1.0))})}), ({ const Value t185658 = T6_78819; ({ const Value t185659[] = {(less(({ const Value t185660[] = {Value(2.0)}; call(r4_78820, undefined, t185660, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t185658, NM(559), SITE(117469), t185659, uint32_t(1)); }); })}; invoke(t185656, NM(562), SITE(117470), t185657, uint32_t(2)); }); });
}
(void)({ const Value t185661 = P15_78821; ({ const Value t185662[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t185663 = T6_78819; ({ const Value t185664[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t185663, NM(559), SITE(117471), t185664, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T6_78819, NM(302), SITE(117472))))))}; invoke(t185661, NM(210), SITE(117473), t185662, uint32_t(3)); }); });
(void)({ const Value t185665 = P15_78821; ({ const Value t185666[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t185665, NM(349), SITE(117474), t185666, uint32_t(5)); }); });
(void)({ const Value t185667 = P15_78821; ({ const Value t185668[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t185667, NM(210), SITE(117475), t185668, uint32_t(1)); }); });
(void)({ const Value t185669 = P15_78821; ({ const Value t185670[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood5_78822}; invoke(t185669, NM(476), SITE(117476), t185670, uint32_t(5)); }); });
(void)({ const Value t185671 = P15_78821; ({ const Value t185672[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_78823}; invoke(t185671, NM(562), SITE(117477), t185672, uint32_t(2)); }); });
(void)({ const Value t185673 = P15_78821; ({ const Value t185674[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t185673, NM(210), SITE(117478), t185674, uint32_t(1)); }); });
(void)({ const Value t185675 = P15_78821; ({ const Value t185676[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_78823}; invoke(t185675, NM(476), SITE(117479), t185676, uint32_t(5)); }); });
(void)({ const Value t185677 = P15_78821; ({ const Value t185678[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t185679 = T6_78819; ({ const Value t185680[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t185679, NM(559), SITE(117480), t185680, uint32_t(1)); }); })}; invoke(t185677, NM(562), SITE(117481), t185678, uint32_t(2)); }); });
(void)({ const Value t185681 = P15_78821; ({ const Value t185682[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t185683 = T6_78819; ({ const Value t185684[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t185683, NM(559), SITE(117482), t185684, uint32_t(1)); }); })}; invoke(t185681, NM(476), SITE(117483), t185682, uint32_t(5)); }); });
(void)({ const Value t185685 = T6_78819; ({ const Value t185686[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t185685, NM(24), SITE(117484), t185686, uint32_t(3)); }); });
return undefined;
}
// function 90937
Value w12935(const Call& c) { (void)c;     Value a2_79195 = c[0]; 
return listed({listed({a2_79195, Value(0.0)}), listed({add(a2_79195, Value(0.1)), Value(0.34)}), listed({add(a2_79195, Value(0.3)), Value(0.4)})});
}
// function 91495
Value w12997(const Call& c) { (void)c;   const Value K2_79533 = c.fn->held_()[0]; const Value k_79534 = c.fn->held_()[1];  Value X_79535 = c[0]; 
return ({ const Value t187774 = get(K2_79533, NM(500), SITE(118837)); ({ const Value t187775[] = {X_79535, Value(function(w12998, "", 1, {k_79534}, 2))}; invoke(t187774, NM(267), SITE(118838), t187775, uint32_t(2)); }); });
}
// function 91495
Value w12998(const Call& c) { (void)c;   const Value k_79534 = c.fn->held_()[0];  Value R6_79536 = c[0]; 
return Value((truthy(element(R6_79536, k_79534)) ? 1.0 : 0.0));
}
// function 93425
Value w13117(const Call& c) { (void)c;     Value p_79940 = c[0]; 
return element(p_79940, 0.0);
}
// y 94572
Value f13227(double a2_80646) { Globals& G = *now_; 
return ((a2_80646 < 0.0) ? ({ const Value t190404[] = {Value(0.0), Value(36.0), ({ const Value t190405[] = {Value(a2_80646), Value((-66.0)), Value(0.0)}; call(G.ease_267, undefined, t190405, uint32_t(3)); })}; call(G.mix3_265, undefined, t190404, uint32_t(3)); }) : ({ const Value t190406[] = {Value(38.0), Value(0.0), ({ const Value t190407[] = {Value(a2_80646), Value(24.0), Value(86.0)}; call(G.ease_267, undefined, t190407, uint32_t(3)); })}; call(G.mix3_265, undefined, t190406, uint32_t(3)); }));
}
// byWater 94878
Value w13257(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80828 = c[0]; Value q2_80829 = c[1]; 
return ({ const Value t190936[] = {K2_80828, made(SHAPE(1959), {get(q2_80829, NM(103), SITE(120697)), Value(118.0)})}; call(G.wet3_2769, undefined, t190936, uint32_t(2)); });
}
// car2 94966
Value w13278(const Call& c) { (void)c;     Value P15_80939 = c[0]; Value a2_80940 = c[1]; Value len3_80941 = c[2]; Value q2_80942 = c[3]; Value t191104 = c[4]; if (t191104.undef()) t191104 = Value(1.45); Value top3_80943 = t191104; Value t191105 = c[5]; if (t191105.undef()) t191105 = Value(object()); Value o_80944 = t191105; 
(void)({ const Value t191106 = P15_80939; ({ const Value t191107[] = {listed({listed({Value((num(a2_80940) - (num(len3_80941) / 2.0))), Value(0.35)}), listed({Value((num(a2_80940) - (num(len3_80941) / 2.0))), Value(0.85)}), listed({Value(((num(a2_80940) - (num(len3_80941) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_80940) - (num(len3_80941) * 0.33))), Value(1.02)}), listed({Value((num(a2_80940) - (num(len3_80941) * 0.24))), top3_80943}), listed({add(a2_80940, Value((num(len3_80941) * num(({ const Value t191108 = get(o_80944, NM(282), SITE(120843)); truthy(t191108) ? t191108 : Value(0.16); }))))), top3_80943}), listed({add(a2_80940, Value((num(len3_80941) * num(add(({ const Value t191109 = get(o_80944, NM(282), SITE(120844)); truthy(t191109) ? t191109 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_80940, Value((num(len3_80941) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_80940, Value((num(len3_80941) / 2.0))), Value(0.7)}), listed({add(a2_80940, Value((num(len3_80941) / 2.0))), Value(0.35)})}), q2_80942}; invoke(t191106, NM(562), SITE(120845), t191107, uint32_t(2)); }); });
(void)({ const Value t191110 = P15_80939; ({ const Value t191111[] = {listed({listed({Value((num(a2_80940) - (num(len3_80941) * 0.3))), Value(1.02)}), listed({Value((num(a2_80940) - (num(len3_80941) * 0.225))), Value((num(top3_80943) - 0.1))}), listed({add(a2_80940, Value((num(len3_80941) * (num(({ const Value t191112 = get(o_80944, NM(282), SITE(120846)); truthy(t191112) ? t191112 : Value(0.16); })) - 0.01)))), Value((num(top3_80943) - 0.1))}), listed({add(a2_80940, Value((num(len3_80941) * num(add(({ const Value t191113 = get(o_80944, NM(282), SITE(120847)); truthy(t191113) ? t191113 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t191110, NM(562), SITE(120848), t191111, uint32_t(2)); }); });
for (Walk t191114(listed({Value((((-num(len3_80941)) / 2.0) + 0.85)), Value(((num(len3_80941) / 2.0) - 0.95))})); t191114.next();) { Value b_80945 = t191114.now();
{
(void)({ const Value t191115 = P15_80939; ({ const Value t191116[] = {add(a2_80940, b_80945), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t191115, NM(349), SITE(120849), t191116, uint32_t(4)); }); });
(void)({ const Value t191117 = P15_80939; ({ const Value t191118[] = {add(a2_80940, b_80945), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t191117, NM(349), SITE(120850), t191118, uint32_t(5)); }); });
}
}
(void)({ const Value t191119 = P15_80939; ({ const Value t191120[] = {add(a2_80940, Value((num(len3_80941) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t191119, NM(133), SITE(120851), t191120, uint32_t(4)); }); });
(void)({ const Value t191121 = P15_80939; ({ const Value t191122[] = {Value((num(a2_80940) - (num(len3_80941) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t191121, NM(133), SITE(120852), t191122, uint32_t(4)); }); });
return undefined;
}
// movieset 95214
Value w13307(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81092 = c[0]; Value q2_81093 = c[1]; Value T6_81094 = c[2]; 
Value P15_81095 = f477(K2_81092, T6_81094, undefined);
(void)({ const Value t191473 = P15_81095; ({ const Value t191474[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t191473, NM(210), SITE(121085), t191474, uint32_t(3)); }); });
double u_81096 = ((-3.6) + (1.8 * std::sin((num(get(K2_81092, NM(502), SITE(121086))) * 0.25))));
(void)({ const Value t191475 = P15_81095; ({ const Value t191476[] = {Value((u_81096 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t191475, NM(476), SITE(121087), t191476, uint32_t(5)); }); });
(void)({ const Value t191477 = P15_81095; ({ const Value t191478[] = {listed({listed({listed({Value(u_81096), Value(0.4)}), listed({Value(u_81096), Value(1.3)})})}), get(P15_81095, NM(190), SITE(121088)), Value(1.4)}; invoke(t191477, NM(210), SITE(121089), t191478, uint32_t(3)); }); });
(void)({ const Value t191479 = P15_81095; ({ const Value t191480[] = {Value((u_81096 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t191479, NM(476), SITE(121090), t191480, uint32_t(5)); }); });
(void)({ const Value t191481 = P15_81095; ({ const Value t191482[] = {Value((u_81096 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t191481, NM(349), SITE(121091), t191482, uint32_t(4)); }); });
(void)({ const Value t191483 = P15_81095; ({ const Value t191484[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P15_81095, NM(190), SITE(121092)), Value(1.0)}; invoke(t191483, NM(210), SITE(121093), t191484, uint32_t(3)); }); });
(void)({ const Value t191485 = P15_81095; ({ const Value t191486[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t191485, NM(562), SITE(121094), t191486, uint32_t(2)); }); });
(void)({ const Value t191487 = P15_81095; ({ const Value t191488[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t191487, NM(476), SITE(121095), t191488, uint32_t(5)); }); });
(void)({ const Value t191489[] = {K2_81092, q2_81093, Value((u_81096 - 0.8)), made(SHAPE(1947), {TX(1076), Value(1.0), Value(1.0)})}; call(G.one7_3004, undefined, t191489, uint32_t(4)); });
(void)({ const Value t191490[] = {K2_81092, q2_81093, Value((-7.4)), made(SHAPE(1947), {TX(1320), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one7_3004, undefined, t191490, uint32_t(5)); });
(void)({ const Value t191491[] = {K2_81092, q2_81093, Value(4.4), made(SHAPE(1971), {TX(500), Value((-1.0)), Value(2.0), TX(12896), TX(1435)}), Value(2.0)}; call(G.one7_3004, undefined, t191491, uint32_t(5)); });
(void)({ const Value t191492[] = {K2_81092, q2_81093, Value(1.6), made(SHAPE(56), {TX(1413), Value(1.0)}), Value(3.0)}; call(G.one7_3004, undefined, t191492, uint32_t(5)); });
(void)({ const Value t191493 = K2_81092; ({ const Value t191494[] = {TX(2138), add(get(q2_81093, NM(103), SITE(121096)), Value(8.6)), get(q2_81093, NM(493), SITE(121097)), made(SHAPE(1972), {Value((-1.0)), TX(1611), TX(2141), Value((num(get(K2_81092, NM(502), SITE(121098))) * 2.0))})}; invoke(t191493, NM(1152), SITE(121099), t191494, uint32_t(4)); }); });
return undefined;
}
// beachchairs 95628
Value w13350(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81334 = c[0]; Value q2_81335 = c[1]; Value T6_81336 = c[2]; 
if (!truthy(({ const Value t192108[] = {K2_81334, q2_81335}; call(G.byWater_2999, undefined, t192108, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t192109[] = {K2_81334}; call(G.day7_3003, undefined, t192109, uint32_t(1)); })) || less(get(get(K2_81334, NM(501), SITE(121472)), NM(489), SITE(121473)), Value(0.3), 1))) {
return undefined;
}
Value P15_81337 = f477(K2_81334, T6_81336, undefined);
{ double e_81338 = 0.0;
for (; (e_81338 < 4.0); (e_81338 = (e_81338 + 1.0))) {
{
double a2_81339 = ((-4.0) + (e_81338 * 2.2));
(void)({ const Value t192111 = P15_81337; ({ const Value t192112[] = {listed({listed({listed({Value((a2_81339 - 0.44)), Value(0.42)}), listed({Value((a2_81339 + 0.26)), Value(0.34)}), listed({Value((a2_81339 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_81339 - 0.4)), Value(0.0)}), listed({Value((a2_81339 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_81339 + 0.3)), Value(0.0)}), listed({Value((a2_81339 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_81339 - 0.44)), Value(0.66)}), listed({Value((a2_81339 + 0.38)), Value(0.62)})})}), ({ Value t192113 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t192113, double(i32(e_81338) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T6_81336, NM(302), SITE(121474))))))}; invoke(t192111, NM(210), SITE(121475), t192112, uint32_t(3)); }); });
if (!(e_81338 == 2.0)) {
(void)({ const Value t192114[] = {K2_81334, q2_81335, Value((a2_81339 + 0.06)), made(SHAPE(1996), {({ Value t192115 = listed({TX(1465), TX(1320), TX(1320), TX(1463)}); element(t192115, e_81338); }), ((e_81338 == 3.0) ? TX(1259) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_81338) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_81338)}; call(G.doer_3006, undefined, t192114, uint32_t(5)); });
}
}
} }
return undefined;
}
// parachutes 95749
Value w13367(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81405 = c[0]; Value q2_81406 = c[1]; Value T6_81407 = c[2]; 
Value P15_81408 = f477(K2_81405, T6_81407, undefined);
{ double e_81409 = 0.0;
for (; (e_81409 < 5.0); (e_81409 = (e_81409 + 1.0))) {
{
const Value t192266 = listOf(({ Value t192265 = get(K2_81405, NM(502), SITE(121561)); f418(t192265, Value(0.018), Value(e_81409), Value(43.0)); })); Value u_81410 = element(t192266, 0.0); Value r4_81411 = element(t192266, 1.0); double al_81412 = ({ Value t192269 = ({ const Value t192267[] = {u_81410, Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t192267, uint32_t(3)); }); (num(t192269) * (1.0 - num(({ const Value t192268[] = {u_81410, Value(0.92), Value(1.0)}; call(G.ease_267, undefined, t192268, uint32_t(3)); })))); }); double a2_81413 = ({ double t192273 = ({ double t192271 = ((-44.0) + (82.0 * num(({ const Value t192270[] = {Value(1.0)}; call(r4_81411, undefined, t192270, uint32_t(1)); })))); (t192271 + (14.0 * num(u_81410))); }); (t192273 + (2.0 * std::sin(({ double t192272 = (num(get(K2_81405, NM(502), SITE(121562))) * 0.4); (t192272 + e_81409); })))); }); double b_81414 = (78.0 * (1.0 - num(u_81410)));
if ((al_81412 < 0.02)) {
continue;
}
(void)({ const Value t192274 = get(K2_81405, NM(186), SITE(121563)); const Value t192276 = get(t192274, NM(30), SITE(121564)); const double t192277 = (num(t192276) * al_81412); set(t192274, NM(30), Value(t192277), SITE(121565)); t192277; });
(void)({ const Value t192278 = P15_81408; ({ const Value t192279[] = {listed({listed({Value((a2_81413 - 3.4)), Value((b_81414 + 5.0))}), listed({Value((a2_81413 - 2.6)), Value((b_81414 + 6.8))}), listed({Value(a2_81413), Value((b_81414 + 7.6))}), listed({Value((a2_81413 + 2.6)), Value((b_81414 + 6.8))}), listed({Value((a2_81413 + 3.4)), Value((b_81414 + 5.0))}), listed({Value((a2_81413 + 1.6)), Value((b_81414 + 5.5))}), listed({Value(a2_81413), Value((b_81414 + 5.1))}), listed({Value((a2_81413 - 1.6)), Value((b_81414 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t192278, NM(562), SITE(121566), t192279, uint32_t(2)); }); });
(void)({ const Value t192280 = P15_81408; ({ const Value t192281[] = {listed({listed({listed({Value((a2_81413 - 3.4)), Value((b_81414 + 5.0))}), listed({Value(a2_81413), Value((b_81414 + 1.5))})}), listed({listed({Value((a2_81413 + 3.4)), Value((b_81414 + 5.0))}), listed({Value(a2_81413), Value((b_81414 + 1.5))})}), listed({listed({Value(a2_81413), Value((b_81414 + 5.1))}), listed({Value(a2_81413), Value((b_81414 + 1.5))})})}), get(P15_81408, NM(190), SITE(121567)), Value(0.6)}; invoke(t192280, NM(210), SITE(121568), t192281, uint32_t(3)); }); });
(void)({ const Value t192282 = P15_81408; ({ const Value t192283[] = {listed({listed({listed({Value(a2_81413), Value(b_81414)}), listed({Value(a2_81413), Value((b_81414 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T6_81407, NM(302), SITE(121569))))))}; invoke(t192282, NM(210), SITE(121570), t192283, uint32_t(3)); }); });
(void)({ const Value t192284 = get(K2_81405, NM(186), SITE(121571)); const Value t192286 = get(t192284, NM(30), SITE(121572)); const double t192287 = (num(t192286) / al_81412); set(t192284, NM(30), Value(t192287), SITE(121573)); t192287; });
}
} }
return undefined;
}
// irrigator 95965
Value w13391(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81554 = c[0]; Value q2_81555 = c[1]; Value T6_81556 = c[2]; 
Value P15_81557 = f477(K2_81554, T6_81556, undefined);
(void)({ const Value t192622[] = {K2_81554, P15_81557, Value((-7.6)), Value(7.6), get(q2_81555, NM(495), SITE(121776))}; call(G.creek_3007, undefined, t192622, uint32_t(5)); });
{ double e_81558 = 0.0;
for (; (e_81558 < 8.0); (e_81558 = (e_81558 + 1.0))) {
(void)({ const Value t192624 = P15_81557; ({ const Value t192625[] = {listed({listed({listed({Value(((-5.6) + (e_81558 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_81558 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_81558 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_81558 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t192624, NM(210), SITE(121777), t192625, uint32_t(3)); }); });
} }
if (truthy(({ const Value t192626[] = {K2_81554}; call(G.out5_3001, undefined, t192626, uint32_t(1)); }))) {
(void)({ const Value t192627[] = {K2_81554, q2_81555, Value(1.0), made(SHAPE(2008), {TX(1076), Value((-1.0)), TX(1077), Value(2.0), TX(11764), TX(12966)})}; call(G.one7_3004, undefined, t192627, uint32_t(4)); });
}
return undefined;
}
// tractorold 95988
Value w13394(const Call& c) { (void)c;     Value K2_81572 = c[0]; Value q2_81573 = c[1]; Value T6_81574 = c[2]; 
Value P15_81575 = f477(K2_81572, T6_81574, made(SHAPE(272), {Value((less(({ const Value t192661 = T6_81574; ({ const Value t192662[] = {Value(1.0)}; invoke(t192661, NM(61), SITE(121802), t192662, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_81576 = ({ Value t192663 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t192663, Jmod(std::fabs(num(get(q2_81573, NM(495), SITE(121803)))), 3.0)); });
(void)({ const Value t192664 = T6_81574; ({ const Value t192665[] = {get(T6_81574, NM(7), SITE(121804)), get(T6_81574, NM(8), SITE(121805)), Value(1.8)}; invoke(t192664, NM(239), SITE(121806), t192665, uint32_t(3)); }); });
(void)({ const Value t192666 = P15_81575; ({ const Value t192667[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_81576}; invoke(t192666, NM(476), SITE(121807), t192667, uint32_t(5)); }); });
(void)({ const Value t192668 = P15_81575; ({ const Value t192669[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P15_81575, NM(190), SITE(121808)), Value(1.6)}; invoke(t192668, NM(210), SITE(121809), t192669, uint32_t(3)); }); });
(void)({ const Value t192670 = P15_81575; ({ const Value t192671[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P15_81575, NM(190), SITE(121810)), Value(2.2)}; invoke(t192670, NM(210), SITE(121811), t192671, uint32_t(3)); }); });
(void)({ const Value t192672 = P15_81575; ({ const Value t192673[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_81576}; invoke(t192672, NM(476), SITE(121812), t192673, uint32_t(5)); }); });
(void)({ const Value t192674 = P15_81575; ({ const Value t192675[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t192674, NM(349), SITE(121813), t192675, uint32_t(4)); }); });
(void)({ const Value t192676 = P15_81575; ({ const Value t192677[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_81576}; invoke(t192676, NM(349), SITE(121814), t192677, uint32_t(4)); }); });
(void)({ const Value t192678 = P15_81575; ({ const Value t192679[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t192678, NM(349), SITE(121815), t192679, uint32_t(4)); }); });
(void)({ const Value t192680 = P15_81575; ({ const Value t192681[] = {Value(1.3), Value(0.42), Value(0.2), c2_81576}; invoke(t192680, NM(349), SITE(121816), t192681, uint32_t(4)); }); });
return undefined;
}
// banana 97545
Value w13513(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82280 = c[0]; 
Value L5_82281 = Value(array()); double n3_82282 = 7.0;
{ double i_82283 = 0.0;
for (; (i_82283 < n3_82282); (i_82283 = (i_82283 + 1.0))) {
{
double a2_82284 = ({ double t194311 = ((-1.15) + ((2.3 * i_82283) / (n3_82282 - 1.0))); (t194311 + (0.2 * (num(({ const Value t194310[] = {s2_82280, Value(i_82283)}; call(G.hash_268, undefined, t194310, uint32_t(2)); })) - 0.5))); }); double r4_82285 = (0.62 + (0.2 * num(({ const Value t194312[] = {s2_82280, Value(i_82283), Value(2.0)}; call(G.hash_268, undefined, t194312, uint32_t(3)); })))); double x_82286 = ((std::sin(a2_82284) * r4_82285) * 0.8); double y_82287 = (0.28 + ((std::cos(a2_82284) * r4_82285) * 0.86)); double w_82288 = 0.07;
(void)({ const Value t194313 = L5_82281; ({ const Value t194314[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_82286 * 0.5) - w_82288)), Value((0.26 + ((y_82287 - 0.22) * 0.62)))}), listed({Value(((x_82286 * 0.86) - (w_82288 * 0.4))), Value(y_82287)}), listed({Value(x_82286), Value((y_82287 - 0.1))}), listed({Value(((x_82286 * 0.8) + w_82288)), Value((y_82287 - 0.16))}), listed({Value(((x_82286 * 0.4) + w_82288)), Value((0.26 + ((y_82287 - 0.3) * 0.4)))})})}; invoke(t194313, NM(2), SITE(122760), t194314, uint32_t(1)); }); });
}
} }
return ({ const Value t194315[] = {L5_82281, listed({({ const Value t194316[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_3055, undefined, t194316, uint32_t(6)); }), ({ const Value t194317[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_3055, undefined, t194317, uint32_t(6)); })})}; call(G.many2_3054, undefined, t194315, uint32_t(2)); });
}
// at19 97556
Value f13516(double u_82302, double x_82294, double bend4_82296, double t_82295) { 
return listed({Value((x_82294 + ((bend4_82296 * u_82302) * u_82302))), Value((t_82295 * u_82302))});
}
// fruitstall 98206
Value w13633(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82759 = c[0]; Value q2_82760 = c[1]; Value T6_82761 = c[2]; 
Value P15_82762 = ({ const Value t195074[] = {K2_82759, q2_82760, T6_82761}; call(G.straight3_3097, undefined, t195074, uint32_t(3)); }); Value wood5_82763 = ({ const Value t195075 = T6_82761; ({ const Value t195076[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t195075, NM(204), SITE(123146), t195076, uint32_t(1)); }); }); Value cl_82764 = ({ const Value t195077 = T6_82761; ({ const Value t195078[] = {({ Value t195081 = G.STRONG_3088; element(t195081, double(i32((num(({ const Value t195079 = T6_82761; ({ const Value t195080[] = {Value(2.0)}; invoke(t195079, NM(61), SITE(123147), t195080, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t195077, NM(204), SITE(123148), t195078, uint32_t(1)); }); });
if (less(({ const Value t195082 = T6_82761; ({ const Value t195083[] = {Value(3.0)}; invoke(t195082, NM(61), SITE(123149), t195083, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195084[] = {K2_82759, P15_82762, Value(0.0), Value(3.6), Value(2.15), cl_82764}; call(G.shade6_3107, undefined, t195084, uint32_t(6)); });
} else {
(void)({ const Value t195085[] = {K2_82759, P15_82762, Value(0.2), cl_82764}; call(G.parasol_3108, undefined, t195085, uint32_t(4)); });
}
(void)({ const Value t195086[] = {K2_82759, P15_82762, T6_82761, Value(0.0), Value(3.0), wood5_82763}; call(G.table6_3106, undefined, t195086, uint32_t(6)); });
(void)({ const Value t195087[] = {T6_82761, P15_82762, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_3110, undefined, t195087, uint32_t(6)); });
{ double e_82765 = 0.0;
for (; (e_82765 < 3.0); (e_82765 = (e_82765 + 1.0))) {
{
(void)({ const Value t195089 = P15_82762; ({ const Value t195090[] = {Value(((-1.4) + (e_82765 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t195091 = T6_82761; ({ const Value t195092[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t195091, NM(204), SITE(123150), t195092, uint32_t(1)); }); })}; invoke(t195089, NM(476), SITE(123151), t195090, uint32_t(5)); }); });
(void)({ const Value t195093[] = {T6_82761, P15_82762, Value(((-1.38) + (e_82765 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_3110, undefined, t195093, uint32_t(7)); });
}
} }
(void)({ Value t195094 = add(get(q2_82760, NM(103), SITE(123152)), Value(0.5)); Value t195095 = add(get(q2_82760, NM(493), SITE(123153)), Value(0.6)); Value t195096 = get(q2_82760, NM(495), SITE(123154)); f2984(K2_82759, t195094, t195095, t195096, made(SHAPE(635), {((Jmod(num(get(K2_82759, NM(502), SITE(123155))), 9.0) < 2.0) ? TX(1413) : TX(500))})); });
if (less(({ const Value t195097 = T6_82761; ({ const Value t195098[] = {Value(5.0)}; invoke(t195097, NM(61), SITE(123156), t195098, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t195099 = K2_82759; ({ const Value t195100[] = {Value((num(get(q2_82760, NM(103), SITE(123157))) - 2.6)), get(q2_82760, NM(493), SITE(123158)), ({ Obj* t195101 = object(2); copyInto(t195101, ({ const Value t195102 = K2_82759; ({ const Value t195103[] = {add(get(q2_82760, NM(495), SITE(123159)), Value(4.0))}; invoke(t195102, NM(631), SITE(123160), t195103, uint32_t(1)); }); })); t195101->put(NM(370), Value(1.0)); Value{t195101}; })}; invoke(t195099, NM(505), SITE(123161), t195100, uint32_t(3)); }); });
}
}
if (less(({ const Value t195104 = T6_82761; ({ const Value t195105[] = {Value(6.0)}; invoke(t195104, NM(61), SITE(123162), t195105, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t195106[] = {K2_82759, q2_82760, made(SHAPE(2043), {TX(1737), add(get(q2_82760, NM(103), SITE(123163)), Value(6.4)), Value(5.0), TX(13052)})}; call(G.van_3111, undefined, t195106, uint32_t(3)); });
}
return undefined;
}
// bigfive 98436
Value w13662(const Call& c) { (void)c;     Value K2_82910 = c[0]; Value q2_82911 = c[1]; Value T6_82912 = c[2]; 
Value l_82913 = ({ Value t195683 = listed({listed({TX(1604), Value(1.0)}), listed({TX(1791), Value(1.0)}), listed({TX(1792), Value(3.0)}), listed({TX(1331), Value(2.0)}), listed({TX(13036), Value(2.0)})}); element(t195683, double(i32((num(({ const Value t195681 = T6_82912; ({ const Value t195682[] = {Value(1.0)}; invoke(t195681, NM(61), SITE(123533), t195682, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t195685 = ({ Obj* t195684 = object(2); copyInto(t195684, q2_82911); t195684->put(NM(493), Value(Jmax(num(get(q2_82911, NM(493), SITE(123534))), 41.0))); Value{t195684}; }); Value t195686 = element(l_82913, 0.0); Value t195687 = element(l_82913, 1.0); f2981(K2_82910, t195685, T6_82912, t195686, t195687, 9.0, made(SHAPE(2050), {Value(0.0), Value(1.0)})); });
return undefined;
}
// function 100128
Value w13828(const Call& c) { (void)c;   const double x_83738 = num(c.fn->held_()[0]);  Value __83739 = c[0]; Value k_83740 = c[1]; 
return listed({listed({Value(((x_83738 - 0.46) + (num(k_83740) * 0.23))), Value(0.0)}), listed({Value(((x_83738 - 0.3) + (num(k_83740) * 0.15))), Value(0.66)})});
}
// pots 100212
Value w13840(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83772 = c[0]; 
const Value t198309 = S44_83772; needObject(t198309); Value P15_83773 = get(t198309, NM(876), SITE(125284)); Value mat5_83774 = get(t198309, NM(559), SITE(125285)); Value r4_83775 = get(t198309, NM(61), SITE(125286));
{ double e_83781 = 0.0;
for (; (e_83781 < 5.0); (e_83781 = (e_83781 + 1.0))) {
(void)({ double t198313 = ((-1.9) + (e_83781 * 0.84)); f13841(t198313, 0.0, 0.78, ({ Value t198312 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t198312, Jmod(num(({ double t198311 = e_83781; add(Value(t198311), get(S44_83772, NM(495), SITE(125287))); })), 3.0)); }), P15_83773, mat5_83774); });
} }
{ double e_83782 = 0.0;
for (; (e_83782 < 3.0); (e_83782 = (e_83782 + 1.0))) {
(void)({ double t198316 = ((-1.3) + (e_83782 * 0.92)); f13841(t198316, 0.7, 0.62, ({ Value t198315 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t198315, e_83782); }), P15_83773, mat5_83774); });
} }
(void)({ const Value t198317 = S44_83772; ({ const Value t198318[] = {Value(function(w13842, "", 0, {P15_83773, mat5_83774}, 2))}; invoke(t198317, NM(233), SITE(125288), t198318, uint32_t(1)); }); });
(void)({ const Value t198319[] = {S44_83772, Value(1.3)}; call(G.seller_3152, undefined, t198319, uint32_t(2)); });
(void)({ const Value t198320[] = {S44_83772, listed({Value((-2.7))})}; call(G.buyers_3153, undefined, t198320, uint32_t(2)); });
if (less(({ const Value t198321[] = {Value(4.0)}; call(r4_83775, undefined, t198321, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t198322[] = {S44_83772, Value(0.8), ({ const Value t198323 = S44_83772; ({ const Value t198324[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198323, NM(1128), SITE(125289), t198324, uint32_t(2)); }); })}; call(G.sunshade_7675, undefined, t198322, uint32_t(3)); });
}
return undefined;
}
// hills2 106538
Value w14330(const Call& c) { Globals& G = *now_; (void)c;     Value X_87124 = c[0]; Value z_87125 = c[1]; Value base11_87126 = c[2]; Value k_87127 = c[3]; Value sd_87128 = c[4]; 
Value n3_87129 = ({ const Value t207477[] = {sd_87128, k_87127, X_87124, z_87125}; call(G.roll3_3333, undefined, t207477, uint32_t(4)); }); double off3_87130 = Jmax(0.0, (num(z_87125) - 45.0));
return Value((num(({ Value t207484 = ({ Value t207481 = add(base11_87126, Value(((num(({ const Value t207478[] = {Value(off3_87130), Value(10.0), Value(220.0)}; call(G.ease_267, undefined, t207478, uint32_t(3)); })) * 7.0) * num(n3_87129)))); add(t207481, Value(({ Value t207480 = ({ const Value t207479[] = {z_87125, Value(120.0), Value(1800.0)}; call(G.ease_267, undefined, t207479, uint32_t(3)); }); (num(t207480) * (16.0 + (74.0 * num(add(n3_87129, Value(0.2)))))); }))); }); add(t207484, Value(({ Value t207483 = ({ const Value t207482[] = {z_87125, Value(1500.0), Value(15000.0)}; call(G.ease_267, undefined, t207482, uint32_t(3)); }); (num(t207483) * (120.0 + (330.0 * num(n3_87129)))); }))); })) - 1.2));
}
// raceboats 109868
Value w14561(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87877 = c[0]; Value i_87878 = c[1]; Value T6_87879 = c[2]; 
const Value t209059 = K2_87877; needObject(t209059); Value c2_87880 = get(t209059, NM(186), SITE(131707)); Value css12_87881 = get(t209059, NM(555), SITE(131708)); Value L5_87882 = get(t209059, NM(207), SITE(131709)); Value time_87883 = get(t209059, NM(502), SITE(131710)); Value t0_87884 = add(time_87883, Value((num(({ const Value t209060 = T6_87879; ({ const Value t209061[] = {Value(1.0)}; invoke(t209060, NM(61), SITE(131711), t209061, uint32_t(1)); }); })) * 120.0)));
{ double j_87885 = 0.0;
for (; (j_87885 < 3.0); (j_87885 = (j_87885 + 1.0))) {
{
const Value t209066 = listOf(({ const Value t209063[] = {Value(({ double t209065 = (num(t0_87884) - j_87885); (t209065 - (0.4 * std::sin(({ double t209064 = (num(time_87883) * 0.21); (t209064 + (j_87885 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_2972, undefined, t209063, uint32_t(4)); })); Value u_87886 = element(t209066, 0.0); Value off3_87887 = element(t209066, 1.0); Value h4_87888 = element(t209066, 2.0); Value z_87889 = add(Value(({ Value t209067 = get(i_87878, NM(493), SITE(131712)); (num(t209067) * (1.0 - (0.1 * j_87885))); })), off3_87887); double m3_87890 = ({ Value t209068 = get(K2_87877, NM(116), SITE(131713)); (num(t209068) / num(add(z_87889, get(K2_87877, NM(587), SITE(131714))))); }); Value X_87891 = add(get(i_87878, NM(103), SITE(131715)), u_87886); Value x_87892 = ({ const Value t209069 = K2_87877; ({ const Value t209070[] = {X_87891, z_87889}; invoke(t209069, NM(592), SITE(131716), t209070, uint32_t(2)); }); }); double hop2_87893 = (0.5 * std::fabs(std::sin(({ double t209071 = (num(time_87883) * 2.1); (t209071 + (j_87885 * 1.7)); })))); Value P15_87894 = ({ const Value t209072[] = {K2_87877, x_87892, Value((num(({ const Value t209073 = K2_87877; ({ const Value t209074[] = {Value(0.0), z_87889}; invoke(t209073, NM(593), SITE(131717), t209074, uint32_t(2)); }); })) - (hop2_87893 * m3_87890))), Value((m3_87890 * 1.5)), get(T6_87879, NM(49), SITE(131718)), ({ const Value t209075[] = {h4_87888, Value(0.26)}; call(G.broad_2974, undefined, t209075, uint32_t(2)); })}; call(G.pen5_3174, undefined, t209072, uint32_t(6)); });
if ((less(x_87892, Value((num(get(get(K2_87877, NM(476), SITE(131719)), NM(7), SITE(131720))) - 160.0)), 0) || less(x_87892, add(get(K2_87877, NM(595), SITE(131721)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t209076 = 0.8; set(c2_87880, NM(290), Value(t209076), SITE(131722)); t209076; });
Value g_87895 = ({ const Value t209077 = c2_87880; ({ const Value t209078[] = {({ const Value t209079 = P15_87894; ({ const Value t209080[] = {Value((-5.0))}; invoke(t209079, NM(477), SITE(131723), t209080, uint32_t(1)); }); }), Value(0.0), ({ const Value t209081 = P15_87894; ({ const Value t209082[] = {Value((-70.0))}; invoke(t209081, NM(477), SITE(131724), t209082, uint32_t(1)); }); }), Value(0.0)}; invoke(t209077, NM(301), SITE(131725), t209078, uint32_t(4)); }); });
(void)({ const Value t209083 = g_87895; ({ const Value t209084[] = {Value(0.0), ({ const Value t209085[] = {({ const Value t209086 = K2_87877; ({ const Value t209087[] = {get(L5_87882, NM(49), SITE(131726)), G.WHITE17_3410, Value((0.85 * num(get(L5_87882, NM(576), SITE(131727)))))}; invoke(t209086, NM(556), SITE(131728), t209087, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L5_87882, NM(576), SITE(131729))))))}; call(css12_87881, undefined, t209085, uint32_t(2)); })}; invoke(t209083, NM(45), SITE(131730), t209084, uint32_t(2)); }); });
(void)({ const Value t209088 = g_87895; ({ const Value t209089[] = {Value(1.0), ({ const Value t209090[] = {get(L5_87882, NM(49), SITE(131731)), Value(0.0)}; call(css12_87881, undefined, t209090, uint32_t(2)); })}; invoke(t209088, NM(45), SITE(131732), t209089, uint32_t(2)); }); });
(void)({ const Value t209091 = g_87895; set(c2_87880, NM(27), t209091, SITE(131733)); t209091; });
(void)({ const Value t209092 = c2_87880; invoke(t209092, NM(119), SITE(131734), nullptr, uint32_t(0)); });
(void)({ const Value t209093 = c2_87880; ({ const Value t209094[] = {({ const Value t209095 = P15_87894; ({ const Value t209096[] = {Value((-3.0))}; invoke(t209095, NM(477), SITE(131735), t209096, uint32_t(1)); }); }), ({ const Value t209097 = P15_87894; ({ const Value t209098[] = {Value((-0.4))}; invoke(t209097, NM(560), SITE(131736), t209098, uint32_t(1)); }); })}; invoke(t209093, NM(326), SITE(131737), t209094, uint32_t(2)); }); });
(void)({ const Value t209099 = c2_87880; ({ const Value t209100[] = {({ const Value t209101 = P15_87894; ({ const Value t209102[] = {Value((-12.0))}; invoke(t209101, NM(477), SITE(131738), t209102, uint32_t(1)); }); }), ({ const Value t209103 = P15_87894; ({ const Value t209104[] = {Value(4.4)}; invoke(t209103, NM(560), SITE(131739), t209104, uint32_t(1)); }); }), ({ const Value t209105 = P15_87894; ({ const Value t209106[] = {Value((-26.0))}; invoke(t209105, NM(477), SITE(131740), t209106, uint32_t(1)); }); }), ({ const Value t209107 = P15_87894; ({ const Value t209108[] = {Value(1.6)}; invoke(t209107, NM(560), SITE(131741), t209108, uint32_t(1)); }); })}; invoke(t209099, NM(327), SITE(131742), t209100, uint32_t(4)); }); });
(void)({ const Value t209109 = c2_87880; ({ const Value t209110[] = {({ const Value t209111 = P15_87894; ({ const Value t209112[] = {Value((-70.0))}; invoke(t209111, NM(477), SITE(131743), t209112, uint32_t(1)); }); }), ({ const Value t209113 = P15_87894; ({ const Value t209114[] = {Value(0.2)}; invoke(t209113, NM(560), SITE(131744), t209114, uint32_t(1)); }); })}; invoke(t209109, NM(276), SITE(131745), t209110, uint32_t(2)); }); });
(void)({ const Value t209115 = c2_87880; ({ const Value t209116[] = {({ const Value t209117 = P15_87894; ({ const Value t209118[] = {Value((-70.0))}; invoke(t209117, NM(477), SITE(131746), t209118, uint32_t(1)); }); }), ({ const Value t209119 = P15_87894; ({ const Value t209120[] = {Value((-0.5))}; invoke(t209119, NM(560), SITE(131747), t209120, uint32_t(1)); }); })}; invoke(t209115, NM(276), SITE(131748), t209116, uint32_t(2)); }); });
(void)({ const Value t209121 = c2_87880; invoke(t209121, NM(277), SITE(131749), nullptr, uint32_t(0)); });
(void)({ const Value t209122 = c2_87880; invoke(t209122, NM(204), SITE(131750), nullptr, uint32_t(0)); });
(void)({ const Value t209123 = P15_87894; ({ const Value t209124[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t209125 = T6_87879; ({ const Value t209126[] = {({ Value t209127 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t209127, j_87885); })}; invoke(t209125, NM(559), SITE(131751), t209126, uint32_t(1)); }); })}; invoke(t209123, NM(747), SITE(131752), t209124, uint32_t(2)); }); });
(void)({ const Value t209128 = P15_87894; ({ const Value t209129[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t209130 = T6_87879; ({ const Value t209131[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t209130, NM(559), SITE(131753), t209131, uint32_t(1)); }); })}; invoke(t209128, NM(562), SITE(131754), t209129, uint32_t(2)); }); });
(void)({ const Value t209132 = P15_87894; ({ const Value t209133[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t209134[] = {G.WHITE17_3410, Value(0.7)}; call(css12_87881, undefined, t209134, uint32_t(2)); }), Value(1.0)}; invoke(t209132, NM(210), SITE(131755), t209133, uint32_t(3)); }); });
if (less(get(L5_87882, NM(65), SITE(131756)), Value(0.1), 1)) {
(void)({ const Value t209135[] = {K2_87877, P15_87894, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE17_3410}; call(G.lampRow_3234, undefined, t209135, uint32_t(4)); });
}
}
} }
(void)({ const double t209136 = 1.0; set(c2_87880, NM(30), Value(t209136), SITE(131757)); t209136; });
return undefined;
}
// regatta 112260
Value w14737(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89106 = c[0]; Value i_89107 = c[1]; Value T6_89108 = c[2]; 
const Value t212745 = T6_89108; needObject(t212745); Value r4_89109 = get(t212745, NM(61), SITE(133989)); double w_89110 = (num(get(K2_89106, NM(502), SITE(133990))) * 1.1);
{ double e_89111 = 8.0;
for (; (e_89111 >= 0.0); (e_89111 = (e_89111 - 1.0))) {
{
const Value t212750 = listOf(({ const Value t212747[] = {Value(({ double t212749 = (w_89110 + (num(({ const Value t212748[] = {Value(e_89111)}; call(r4_89109, undefined, t212748, uint32_t(1)); })) * 60.0)); (t212749 + (e_89111 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_2972, undefined, t212747, uint32_t(4)); })); Value u_89112 = element(t212750, 0.0); Value off3_89113 = element(t212750, 1.0); Value turned3_89114 = element(t212750, 2.0); Value z_89115 = add(({ Value t212751 = get(i_89107, NM(493), SITE(133991)); add(t212751, Value((e_89111 * 14.0))); }), off3_89113); double cl_89116 = (1.0 - num(({ const Value t212752[] = {get(get(K2_89106, NM(207), SITE(133992)), NM(65), SITE(133993)), Value(0.55), Value(0.9)}; call(G.ease_267, undefined, t212752, uint32_t(3)); }))); double m3_89117 = ({ Value t212753 = get(K2_89106, NM(116), SITE(133994)); (num(t212753) / num(add(z_89115, get(K2_89106, NM(587), SITE(133995))))); });
if ((cl_89116 < 0.02)) {
continue;
}
Value P15_89118 = ({ const Value t212754[] = {K2_89106, ({ const Value t212755 = K2_89106; ({ const Value t212756[] = {add(get(i_89107, NM(103), SITE(133996)), u_89112), z_89115}; invoke(t212755, NM(592), SITE(133997), t212756, uint32_t(2)); }); }), ({ const Value t212757 = K2_89106; ({ const Value t212758[] = {Value((0.1 * std::sin(num(({ Value t212759 = get(K2_89106, NM(502), SITE(133998)); add(t212759, Value(e_89111)); }))))), z_89115}; invoke(t212757, NM(593), SITE(133999), t212758, uint32_t(2)); }); }), Value(m3_89117), get(T6_89108, NM(49), SITE(134000)), ({ const Value t212760[] = {turned3_89114, Value(0.3)}; call(G.broad_2974, undefined, t212760, uint32_t(2)); })}; call(G.pen5_3174, undefined, t212754, uint32_t(6)); }); const Value t212761 = K2_89106; needObject(t212761); Value c2_89119 = get(t212761, NM(186), SITE(134001)); double h4_89120 = (9.0 + (3.0 * num(({ const Value t212762[] = {Value((20.0 + e_89111))}; call(r4_89109, undefined, t212762, uint32_t(1)); })))); double lean6_89121 = (0.16 + (0.05 * std::sin(({ double t212763 = (num(get(K2_89106, NM(502), SITE(134002))) * 0.5); (t212763 + e_89111); })))); Value f3_89122 = get(T6_89108, NM(559), SITE(134003)); Value g0_89123 = get(c2_89119, NM(30), SITE(134004));
(void)({ const double t212764 = (num(g0_89123) * cl_89116); set(c2_89119, NM(30), Value(t212764), SITE(134005)); t212764; });

(void)({ const Value t212765[] = {K2_89106, P15_89118, Value(0.0), Value(7.4), ({ const Value t212766[] = {(truthy(Jmod(e_89111, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t212767 = G.TRIMS_3522; element(t212767, Jmod(e_89111, 5.0)); }))}; call(f3_89122, undefined, t212766, uint32_t(1)); }), made(SHAPE(574), {Value(0.7)})}; call(G.boat2_3408, undefined, t212765, uint32_t(6)); });
(void)({ const Value t212768 = P15_89118; ({ const Value t212769[] = {listed({f14738(0.2, 1.0, lean6_89121), f14738(0.2, h4_89120, lean6_89121), f14738((-3.2), 1.2, lean6_89121)}), ({ const Value t212770[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_89122, undefined, t212770, uint32_t(1)); })}; invoke(t212768, NM(562), SITE(134006), t212769, uint32_t(2)); }); });
(void)({ const Value t212771 = P15_89118; ({ const Value t212772[] = {listed({f14738(0.6, (h4_89120 * 0.86), lean6_89121), f14738(3.6, 0.9, lean6_89121), f14738(0.8, 1.0, lean6_89121)}), ({ const Value t212773[] = {(truthy(Jmod(e_89111, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t212775 = G.TRIMS_3522; element(t212775, Jmod(num(({ double t212774 = e_89111; add(Value(t212774), get(i_89107, NM(492), SITE(134007))); })), 5.0)); }))}; call(f3_89122, undefined, t212773, uint32_t(1)); })}; invoke(t212771, NM(562), SITE(134008), t212772, uint32_t(2)); }); });
(void)({ const Value t212776 = P15_89118; ({ const Value t212777[] = {listed({listed({f14738(0.4, 0.6, lean6_89121), f14738(0.4, (h4_89120 + 0.4), lean6_89121)})}), ({ const Value t212778[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_89122, undefined, t212778, uint32_t(1)); }), Value(1.0)}; invoke(t212776, NM(210), SITE(134009), t212777, uint32_t(3)); }); });
(void)({ const Value t212779[] = {K2_89106, P15_89118, Value((-2.2)), Value(0.8), ({ const Value t212780[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_89122, undefined, t212780, uint32_t(1)); }), ({ const Value t212781[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_89122, undefined, t212781, uint32_t(1)); })}; call(G.body_3494, undefined, t212779, uint32_t(6)); });
(void)({ const Value t212782 = g0_89123; set(c2_89119, NM(30), t212782, SITE(134010)); t212782; });
}
} }
return undefined;
}
// grandhotel 112534
Value w14762(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89291 = c[0]; Value i_89292 = c[1]; Value T6_89293 = c[2]; 
Value P15_89294 = ({ const Value t213365[] = {K2_89291, i_89292, T6_89293}; call(G.PT3_3485, undefined, t213365, uint32_t(3)); }); const Value t213366 = T6_89293; needObject(t213366); Value mat5_89295 = get(t213366, NM(559), SITE(134330)); Value wall6_89296 = ({ const Value t213367[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_89295, undefined, t213367, uint32_t(1)); }); Value tile2_89297 = ({ const Value t213368[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_89295, undefined, t213368, uint32_t(1)); }); Value terra_89298 = ({ const Value t213369[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_89295, undefined, t213369, uint32_t(1)); }); Value dk_89299 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t213370 = P15_89294; ({ const Value t213371[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall6_89296}; invoke(t213370, NM(476), SITE(134331), t213371, uint32_t(5)); }); });
(void)({ const Value t213372 = P15_89294; ({ const Value t213373[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile2_89297}; invoke(t213372, NM(562), SITE(134332), t213373, uint32_t(2)); }); });
(void)({ const Value t213374[] = {K2_89291, P15_89294, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_89299, Value(double(i32(num(get(i_89292, NM(492), SITE(134333)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_3493, undefined, t213374, uint32_t(12)); });
{ double e_89300 = 0.0;
for (; (e_89300 < 17.0); (e_89300 = (e_89300 + 1.0))) {
{
double x_89301 = ((-40.0) + (e_89300 * 5.0));
if ((std::fabs(x_89301) < 7.0)) {
continue;
}
(void)({ const Value t213376 = P15_89294; ({ const Value t213377[] = {listed({listed({Value((x_89301 - 1.6)), Value(0.2)}), listed({Value((x_89301 - 1.6)), Value(2.6)}), listed({Value((x_89301 - 1.5)), Value(4.2), Value(x_89301), Value(4.3)}), listed({Value((x_89301 + 1.5)), Value(4.2), Value((x_89301 + 1.6)), Value(2.6)}), listed({Value((x_89301 + 1.6)), Value(0.2)})}), ({ const Value t213378 = K2_89291; ({ const Value t213379[] = {({ const Value t213380 = K2_89291; ({ const Value t213381[] = {({ const Value t213382 = get(K2_89291, NM(207), SITE(134334)); ({ const Value t213383[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t213382, NM(193), SITE(134335), t213383, uint32_t(1)); }); }), G.WARM19_3477, Value((0.6 * num(get(get(K2_89291, NM(207), SITE(134336)), NM(65), SITE(134337)))))}; invoke(t213380, NM(556), SITE(134338), t213381, uint32_t(3)); }); })}; invoke(t213378, NM(555), SITE(134339), t213379, uint32_t(1)); }); })}; invoke(t213376, NM(747), SITE(134340), t213377, uint32_t(2)); }); });
}
} }
(void)({ const Value t213384 = P15_89294; ({ const Value t213385[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_89298, Value(false)}; invoke(t213384, NM(476), SITE(134341), t213385, uint32_t(6)); }); });
(void)({ const Value t213386 = P15_89294; ({ const Value t213387[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall6_89296}; invoke(t213386, NM(476), SITE(134342), t213387, uint32_t(5)); }); });
(void)({ const Value t213388 = P15_89294; ({ const Value t213389[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_89298}; invoke(t213388, NM(747), SITE(134343), t213389, uint32_t(2)); }); });
(void)({ const Value t213390 = P15_89294; ({ const Value t213391[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t213392 = K2_89291; ({ const Value t213393[] = {({ const Value t213394 = K2_89291; ({ const Value t213395[] = {({ const Value t213396 = get(K2_89291, NM(207), SITE(134344)); ({ const Value t213397[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t213396, NM(193), SITE(134345), t213397, uint32_t(1)); }); }), G.WARM19_3477, Value((0.75 * num(get(get(K2_89291, NM(207), SITE(134346)), NM(65), SITE(134347)))))}; invoke(t213394, NM(556), SITE(134348), t213395, uint32_t(3)); }); })}; invoke(t213392, NM(555), SITE(134349), t213393, uint32_t(1)); }); })}; invoke(t213390, NM(747), SITE(134350), t213391, uint32_t(2)); }); });
(void)({ const Value t213398 = P15_89294; ({ const Value t213399[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile2_89297}; invoke(t213398, NM(747), SITE(134351), t213399, uint32_t(2)); }); });
(void)({ const Value t213400 = P15_89294; ({ const Value t213401[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall6_89296}; invoke(t213400, NM(476), SITE(134352), t213401, uint32_t(5)); }); });
(void)({ const Value t213402 = P15_89294; ({ const Value t213403[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile2_89297}; invoke(t213402, NM(562), SITE(134353), t213403, uint32_t(2)); }); });
for (Walk t213404(listed({Value((-1.0)), Value(1.0)})); t213404.next();) { Value d_89302 = t213404.now();
{
double x_89303 = (num(d_89302) * 17.0);
(void)({ const Value t213405 = P15_89294; ({ const Value t213406[] = {Value((x_89303 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall6_89296}; invoke(t213405, NM(476), SITE(134354), t213406, uint32_t(5)); }); });
(void)({ const Value t213407 = P15_89294; ({ const Value t213408[] = {Value((x_89303 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t213409[] = {K2_89291, Value(0.1)}; call(G.dark3_3486, undefined, t213409, uint32_t(2)); }), Value(false)}; invoke(t213407, NM(476), SITE(134355), t213408, uint32_t(6)); }); });
{ double e_89304 = 0.0;
for (; (e_89304 < 5.0); (e_89304 = (e_89304 + 1.0))) {
(void)({ const Value t213411 = P15_89294; ({ const Value t213412[] = {Value((x_89303 - 0.8)), Value((6.0 + (e_89304 * 5.6))), Value(1.6), Value(2.6), ({ const Value t213413[] = {K2_89291, ({ const Value t213414[] = {get(i_89292, NM(492), SITE(134356)), Value(e_89304), d_89302}; call(G.hash_268, undefined, t213414, uint32_t(3)); })}; call(G.pane7_3173, undefined, t213413, uint32_t(2)); }), Value(false)}; invoke(t213411, NM(476), SITE(134357), t213412, uint32_t(6)); }); });
} }
(void)({ const Value t213415 = P15_89294; ({ const Value t213416[] = {Value((x_89303 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_89298}; invoke(t213415, NM(476), SITE(134358), t213416, uint32_t(5)); }); });
(void)({ const Value t213417 = P15_89294; ({ const Value t213418[] = {listed({listed({Value((x_89303 - 1.8)), Value(34.4)}), listed({Value((x_89303 - 1.8)), Value(36.0)}), listed({Value(x_89303), Value(38.0), Value((x_89303 + 1.8)), Value(36.0)}), listed({Value((x_89303 + 1.8)), Value(34.4)})}), ({ const Value t213419[] = {K2_89291, Value(0.3)}; call(G.pane7_3173, undefined, t213419, uint32_t(2)); })}; invoke(t213417, NM(747), SITE(134359), t213418, uint32_t(2)); }); });
(void)({ const Value t213420 = P15_89294; ({ const Value t213421[] = {listed({listed({Value((x_89303 - 3.8)), Value(38.0)}), listed({Value((x_89303 - 1.6)), Value(43.0)}), listed({Value(x_89303), Value(48.6)}), listed({Value((x_89303 + 1.6)), Value(43.0)}), listed({Value((x_89303 + 3.8)), Value(38.0)})}), tile2_89297}; invoke(t213420, NM(562), SITE(134360), t213421, uint32_t(2)); }); });
(void)({ const Value t213422 = P15_89294; ({ const Value t213423[] = {listed({listed({listed({Value(x_89303), Value(48.6)}), listed({Value(x_89303), Value(50.6)})})}), ({ const Value t213424[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_89295, undefined, t213424, uint32_t(1)); }), Value(1.1)}; invoke(t213422, NM(210), SITE(134361), t213423, uint32_t(3)); }); });
}
}
if (less(get(get(K2_89291, NM(207), SITE(134362)), NM(65), SITE(134363)), Value(0.01), 1)) {
for (Walk t213425(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t213425.next();) { Value x_89305 = t213425.now();
(void)({ const Value t213426[] = {K2_89291, ({ const Value t213427 = P15_89294; ({ const Value t213428[] = {x_89305}; invoke(t213427, NM(477), SITE(134364), t213428, uint32_t(1)); }); }), ({ const Value t213429 = P15_89294; ({ const Value t213430[] = {Value(34.0)}; invoke(t213429, NM(560), SITE(134365), t213430, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89294, NM(302), SITE(134366))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K2_89291, NM(207), SITE(134367)), NM(65), SITE(134368)))))}; call(G.glow3_3175, undefined, t213426, uint32_t(6)); });
}
}
for (Walk t213431(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t213431.next();) { Value x_89306 = t213431.now();
(void)({ double t213434 = double(i32(num(add(get(i_89292, NM(492), SITE(134369)), x_89306))) & i32(1023.0)); Value t213435 = ({ const Value t213432 = T6_89293; ({ const Value t213433[] = {G.LEAF2_3480}; invoke(t213432, NM(559), SITE(134370), t213433, uint32_t(1)); }); }); f3284(K2_89291, P15_89294, x_89306, Value(12.0), Value(t213434), t213435, (truthy(double(i32(num(x_89306)) & i32(4.0))) ? TX(2240) : TX(2247))); });
}
(void)({ const Value t213436[] = {K2_89291, P15_89294, ({ const Value t213437 = global(NM(122), SITE(134371)); ({ const Value t213438[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14763, "", 2, {}, 2))}; invoke(t213437, NM(123), SITE(134372), t213438, uint32_t(2)); }); }), G.WARM19_3477, Value(1.0), Value(2.0)}; call(G.lampRow_3234, undefined, t213436, uint32_t(6)); });
return undefined;
}
// small7 113851
Value w14895(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90181 = c[0]; Value name_90182 = c[1]; Value X_90183 = c[2]; Value z_90184 = c[3]; Value seed2_90185 = c[4]; 
double m3_90186 = ({ Value t216140 = get(K2_90181, NM(116), SITE(135827)); (num(t216140) / num(add(z_90184, get(K2_90181, NM(587), SITE(135828))))); }); Value y_90187 = ({ const Value t216141 = K2_90181; ({ const Value t216142[] = {({ const Value t216143 = get(K2_90181, NM(104), SITE(135829)); ({ const Value t216144[] = {X_90183, z_90184}; invoke(t216143, NM(81), SITE(135830), t216144, uint32_t(2)); }); }), z_90184}; invoke(t216141, NM(593), SITE(135831), t216142, uint32_t(2)); }); }); Value x_90188 = ({ const Value t216145 = K2_90181; ({ const Value t216146[] = {X_90183, z_90184}; invoke(t216145, NM(592), SITE(135832), t216146, uint32_t(2)); }); }); Value mat5_90189 = ({ const Value t216147[] = {K2_90181}; call(G.near6_3171, undefined, t216147, uint32_t(1)); });
if ((less(x_90188, Value((num(get(get(K2_90181, NM(476), SITE(135833)), NM(7), SITE(135834))) - 90.0)), 0) || less(x_90188, add(get(K2_90181, NM(595), SITE(135835)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t216149; t216149 = ({ const Value t216150 = get(G.view6_3470, NM(1557), SITE(135836)); const Value t216151 = element(t216150, name_90182); if (t216151.none()) goto L216148; ({ const Value t216152[] = {K2_90181, made(SHAPE(2133), {X_90183, z_90184, seed2_90185, name_90182, Value(function(w14896, "r", 1, {seed2_90185}, 2))}), made(SHAPE(2134), {Value(function(w14897, "r", 1, {seed2_90185}, 2)), Value(m3_90186), x_90188, y_90187, mat5_90189, ({ const Value t216153 = K2_90181; ({ const Value t216154[] = {get(K2_90181, NM(49), SITE(135837)), Value(0.7)}; invoke(t216153, NM(555), SITE(135838), t216154, uint32_t(2)); }); }), ({ const Value t216155 = K2_90181; ({ const Value t216156[] = {get(K2_90181, NM(49), SITE(135839)), Value(0.7)}; invoke(t216155, NM(555), SITE(135840), t216156, uint32_t(2)); }); }), Value(function(w14898, "shade", 0, {}, 0)), Value(function(w14899, "at", 1, {K2_90181, z_90184}, 2)), Value(function(w14900, "field", 1, {K2_90181, z_90184}, 2))})}; call(t216151, t216150, t216152, uint32_t(3)); }); }); L216148: t216149; });
return undefined;
}
// beds 116299
Value w15133(const Call& c) { (void)c;     Value E2_91125 = c[0]; 
for (Walk t217930(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t217930.next();) { const Value t217931 = listOf(t217930.now()); Value e_91126 = element(t217931, 0.0); Value dz_91127 = element(t217931, 1.0);
(void)({ const Value t217932 = E2_91125; ({ const Value t217933[] = {TX(11597), e_91126, dz_91127, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_91125, NM(495), SITE(136784))) * 3.0)), e_91126), Value(9.0)))) & i32(3.0)))}; invoke(t217932, NM(716), SITE(136785), t217933, uint32_t(6)); }); });
}
if (less(get(E2_91125, NM(1132), SITE(136786)), Value(0.3), 1)) {
{
(void)({ const Value t217934 = E2_91125; ({ const Value t217935[] = {Value(1.0), Value((-1.2)), made(SHAPE(2145), {(truthy(double(i32(num(get(E2_91125, NM(495), SITE(136787)))) & i32(1.0))) ? TX(1235) : TX(11935)), Value(2.0), TX(1197), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t217934, NM(425), SITE(136788), t217935, uint32_t(4)); }); });
if (less(({ const Value t217936 = E2_91125; ({ const Value t217937[] = {Value(3.0)}; invoke(t217936, NM(61), SITE(136789), t217937, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t217938 = E2_91125; ({ const Value t217939[] = {Value(2.0), Value(3.6), made(SHAPE(2146), {TX(1209), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t217938, NM(425), SITE(136790), t217939, uint32_t(4)); }); });
}
}
}
return undefined;
}
// lampDay 116721
Value w15176(const Call& c) { Globals& G = *now_; (void)c;     Value h4_91281 = c[0]; 
return Value(({ Value t218366 = ({ const Value t218364[] = {h4_91281, Value(5.4), Value(7.4)}; call(G.ease_267, undefined, t218364, uint32_t(3)); }); (num(t218366) * (1.0 - num(({ const Value t218365[] = {h4_91281, Value(19.6), Value(21.6)}; call(G.ease_267, undefined, t218365, uint32_t(3)); })))); }));
}
// base5 118882
Value w15263(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91505 = c[0]; Value col_91506 = c[1]; Value low9_91507 = c[2]; 
(void)({ const Value t218719 = B14_91505; ({ const Value t218720[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_91507, Value(0.3)}; invoke(t218719, NM(476), SITE(137378), t218720, uint32_t(6)); }); });
(void)({ const Value t218721 = B14_91505; ({ const Value t218722[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H4_3749 - 1.2)), col_91506, Value(0.0)}; invoke(t218721, NM(476), SITE(137379), t218722, uint32_t(6)); }); });
for (Walk t218723(listed({Value(2.9), Value(4.7)})); t218723.next();) { Value y_91508 = t218723.now();
(void)({ const Value t218724 = B14_91505; ({ const Value t218725[] = {listed({listed({Value((-6.0)), y_91508}), listed({Value(6.0), y_91508})}), null, Value(0.0), Value(0.22)}; invoke(t218724, NM(49), SITE(137380), t218725, uint32_t(4)); }); });
}
(void)({ const Value t218726 = B14_91505; ({ const Value t218727[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t218726, NM(476), SITE(137381), t218727, uint32_t(6)); }); });
return undefined;
}
// r4 119029
Value f15275(double n3_91584, Value sd_91577, Box* i_91578) { Globals& G = *now_; 
return ({ const Value t218968[] = {sd_91577, add(Value(20.0), i_91578->v), Value(n3_91584)}; call(G.hash_268, undefined, t218968, uint32_t(3)); });
}
// dayOf2 121733
Value w15457(const Call& c) { (void)c;     Value K2_92616 = c[0]; 
return Value(Jmod(num(({ Value t221702 = get(get(K2_92616, NM(500), SITE(139090)), NM(629), SITE(139091)); add(t221702, Value((num(get(get(K2_92616, NM(268), SITE(139092)), NM(174), SITE(139093))) / 24.0))); })), 365.0));
}
// lantern 123872
Value w15606(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93343 = c[0]; Value P15_93344 = c[1]; Value x_93345 = c[2]; Value t222855 = c[3]; if (t222855.undef()) t222855 = Value(1.9); Value h4_93346 = t222855; Value t222856 = c[4]; if (t222856.undef()) t222856 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_93347 = t222856; 
Value f3_93348 = ({ const Value t222858 = ({ const Value t222857[] = {K2_93343}; call(G.near6_3171, undefined, t222857, uint32_t(1)); }); ({ const Value t222859[] = {q2_93347}; call(t222858, undefined, t222859, uint32_t(1)); }); }); double k_93349 = (num(h4_93346) / 1.9); Value n3_93350 = ({ const Value t222860[] = {K2_93343}; call(G.eve3_3904, undefined, t222860, uint32_t(1)); });
(void)({ const Value t222861 = P15_93344; ({ const Value t222862[] = {Value((num(x_93345) - (0.34 * k_93349))), Value(0.0), Value((0.68 * k_93349)), Value((0.2 * k_93349)), f3_93348}; invoke(t222861, NM(476), SITE(139620), t222862, uint32_t(5)); }); });
(void)({ const Value t222863 = P15_93344; ({ const Value t222864[] = {Value((num(x_93345) - (0.11 * k_93349))), Value((0.2 * k_93349)), Value((0.22 * k_93349)), Value((0.8 * k_93349)), f3_93348}; invoke(t222863, NM(476), SITE(139621), t222864, uint32_t(5)); }); });
(void)({ const Value t222865 = P15_93344; ({ const Value t222866[] = {Value((num(x_93345) - (0.28 * k_93349))), Value((1.0 * k_93349)), Value((0.56 * k_93349)), Value((0.14 * k_93349)), f3_93348}; invoke(t222865, NM(476), SITE(139622), t222866, uint32_t(5)); }); });
(void)({ const Value t222867 = P15_93344; ({ const Value t222868[] = {Value((num(x_93345) - (0.2 * k_93349))), Value((1.14 * k_93349)), Value((0.4 * k_93349)), Value((0.34 * k_93349)), ({ const Value t222869 = K2_93343; ({ const Value t222870[] = {({ const Value t222871 = K2_93343; ({ const Value t222872[] = {({ const Value t222873 = get(K2_93343, NM(207), SITE(139623)); ({ const Value t222874[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t222873, NM(193), SITE(139624), t222874, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_93350}; invoke(t222871, NM(556), SITE(139625), t222872, uint32_t(3)); }); })}; invoke(t222869, NM(555), SITE(139626), t222870, uint32_t(1)); }); })}; invoke(t222867, NM(476), SITE(139627), t222868, uint32_t(5)); }); });
(void)({ const Value t222875 = P15_93344; ({ const Value t222876[] = {listed({listed({Value((num(x_93345) - (0.46 * k_93349))), Value((1.5 * k_93349))}), listed({Value((num(x_93345) - (0.34 * k_93349))), Value((1.5 * k_93349))}), listed({Value((num(x_93345) - (0.08 * k_93349))), Value((1.74 * k_93349))}), listed({x_93345, Value((1.94 * k_93349))}), listed({add(x_93345, Value((0.08 * k_93349))), Value((1.74 * k_93349))}), listed({add(x_93345, Value((0.34 * k_93349))), Value((1.5 * k_93349))}), listed({add(x_93345, Value((0.46 * k_93349))), Value((1.5 * k_93349))}), listed({add(x_93345, Value((0.42 * k_93349))), Value((1.44 * k_93349))}), listed({Value((num(x_93345) - (0.42 * k_93349))), Value((1.44 * k_93349))})}), f3_93348}; invoke(t222875, NM(562), SITE(139628), t222876, uint32_t(2)); }); });
if (less(n3_93350, Value(0.04), 1)) {
(void)({ const Value t222877[] = {K2_93343, ({ const Value t222878 = P15_93344; ({ const Value t222879[] = {x_93345}; invoke(t222878, NM(477), SITE(139629), t222879, uint32_t(1)); }); }), ({ const Value t222880 = P15_93344; ({ const Value t222881[] = {Value((1.3 * k_93349))}; invoke(t222880, NM(560), SITE(139630), t222881, uint32_t(1)); }); }), Value((1.6 * num(get(P15_93344, NM(302), SITE(139631))))), G.WARM25_3885, Value((0.4 * num(n3_93350)))}; call(G.glow3_3175, undefined, t222877, uint32_t(6)); });
}
return undefined;
}
// toriipath 125113
Value w15655(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93698 = c[0]; Value i_93699 = c[1]; Value T6_93700 = c[2]; 
Value P15_93701 = ({ const Value t223738[] = {K2_93698, T6_93700}; call(G.at10_4012, undefined, t223738, uint32_t(2)); }); Value s2_93702 = get(i_93699, NM(492), SITE(140073)); Value f3_93703 = ({ const Value t223739[] = {K2_93698}; call(G.near6_3171, undefined, t223739, uint32_t(1)); }); double n3_93704 = 26.0; double dir_93705 = (less(({ const Value t223740 = T6_93700; ({ const Value t223741[] = {Value(1.0)}; invoke(t223740, NM(61), SITE(140074), t223741, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t223742[] = {K2_93698, P15_93701, listed({listed({Value((-20.0)), Value(20.0), TX(2387)}), listed({Value((-13.0)), Value(24.0), TX(2387)}), listed({Value((-5.0)), Value(21.0), TX(2387)}), listed({Value(4.0), Value(25.0), TX(2387)}), listed({Value(12.0), Value(22.0), TX(2387)}), listed({Value(20.0), Value(19.0), TX(2387)})}), s2_93702}; call(G.trees_4017, undefined, t223742, uint32_t(4)); });

(void)({ const Value t223743 = P15_93701; ({ const Value t223744[] = {({ Arr* t223745 = array(4); t223745->push(listed({Value((num(element(f15656(Value(0.0), dir_93705), 0.0)) - (dir_93705 * 3.0))), Value((-1.0))})); spread(t223745, ({ const Value t223746 = global(NM(122), SITE(140075)); ({ const Value t223747[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15657, "", 2, {Value(dir_93705)}, 2))}; invoke(t223746, NM(123), SITE(140076), t223747, uint32_t(2)); }); })); t223745->push(listed({add(element(f15656(Value(1.0), dir_93705), 0.0), Value((dir_93705 * 4.0))), Value(10.6)})); t223745->push(listed({add(element(f15656(Value(1.0), dir_93705), 0.0), Value((dir_93705 * 9.0))), Value(8.0), add(element(f15656(Value(1.0), dir_93705), 0.0), Value((dir_93705 * 13.0))), Value((-1.0))})); Value{t223745}; }), ({ const Value t223748[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_93703, undefined, t223748, uint32_t(1)); })}; invoke(t223743, NM(747), SITE(140077), t223744, uint32_t(2)); }); });
(void)({ const Value t223749 = P15_93701; ({ const Value t223750[] = {listed({({ const Value t223751 = global(NM(122), SITE(140078)); ({ const Value t223752[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15658, "", 2, {Value(dir_93705)}, 2))}; invoke(t223751, NM(123), SITE(140079), t223752, uint32_t(2)); }); })}), ({ const Value t223753[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_93703, undefined, t223753, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P15_93701, NM(302), SITE(140080))))))}; invoke(t223749, NM(210), SITE(140081), t223750, uint32_t(3)); }); });
{ double e_93712 = n3_93704;
for (; (e_93712 >= 0.0); (e_93712 = (e_93712 - 1.0))) {
{
const Value t223755 = listOf(f15656(Value((e_93712 / n3_93704)), dir_93705)); Value x_93713 = element(t223755, 0.0); Value y_93714 = element(t223755, 1.0); Value h4_93715 = ({ const Value t223756[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_93712 / n3_93704)))}; call(G.mix3_265, undefined, t223756, uint32_t(3)); });
(void)({ const Value t223757 = get(K2_93698, NM(186), SITE(140082)); invoke(t223757, NM(35), SITE(140083), nullptr, uint32_t(0)); });
(void)({ const Value t223758 = get(K2_93698, NM(186), SITE(140084)); ({ const Value t223759[] = {Value(0.0), Value(({ double t223760 = (-num(y_93714)); (t223760 * num(get(P15_93701, NM(302), SITE(140085)))); }))}; invoke(t223758, NM(187), SITE(140086), t223759, uint32_t(2)); }); });
(void)({ const Value t223761[] = {K2_93698, P15_93701, x_93713, h4_93715, ((Jmod(e_93712, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_3889), made(SHAPE(2216), {Value(1.0)})}; call(G.torii_3915, undefined, t223761, uint32_t(6)); });
(void)({ const Value t223762 = get(K2_93698, NM(186), SITE(140087)); invoke(t223762, NM(40), SITE(140088), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t223763[] = {K2_93698, P15_93701, Value((num(element(f15656(Value(0.0), dir_93705), 0.0)) - (dir_93705 * 4.4))), Value(1.0)}; call(G.foxes_4038, undefined, t223763, uint32_t(4)); });
if (less(({ const Value t223764[] = {K2_93698}; call(G.eve3_3904, undefined, t223764, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t223765(listed({Value(0.1), Value(0.35), Value(0.6)})); t223765.next();) { Value u_93716 = t223765.now();
{
const Value t223766 = listOf(f15656(u_93716, dir_93705)); Value x_93717 = element(t223766, 0.0); Value y_93718 = element(t223766, 1.0);
(void)({ const Value t223767[] = {K2_93698, ({ const Value t223768 = P15_93701; ({ const Value t223769[] = {x_93717}; invoke(t223768, NM(477), SITE(140089), t223769, uint32_t(1)); }); }), ({ const Value t223770 = P15_93701; ({ const Value t223771[] = {add(y_93718, Value(2.4))}; invoke(t223770, NM(560), SITE(140090), t223771, uint32_t(1)); }); }), Value((4.0 * num(get(P15_93701, NM(302), SITE(140091))))), G.WARM25_3885, Value((0.4 * num(({ const Value t223772[] = {K2_93698}; call(G.eve3_3904, undefined, t223772, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t223767, uint32_t(6)); });
}
}
}
if (less(get(get(K2_93698, NM(207), SITE(140092)), NM(576), SITE(140093)), Value(0.3), 1)) {
(void)({ const Value t223773[] = {K2_93698, ({ Value t223774 = get(i_93699, NM(103), SITE(140094)); add(t223774, element(f15656(Value(0.0), dir_93705), 0.0)); }), Value((num(get(i_93699, NM(493), SITE(140095))) - 0.4)), Value(2.0), s2_93702, Value(5.0), made(SHAPE(181), {TX(1075)})}; call(G.crowd3_4014, undefined, t223773, uint32_t(7)); });
}
return undefined;
}
// stagehall 125547
Value w15693(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94013 = c[0]; Value i_94014 = c[1]; Value T6_94015 = c[2]; 
Value P15_94016 = ({ const Value t224764[] = {K2_94013, T6_94015}; call(G.at10_4012, undefined, t224764, uint32_t(2)); }); Value q2_94017 = ({ const Value t224765[] = {K2_94013}; call(G.near6_3171, undefined, t224765, uint32_t(1)); }); Value wood5_94018 = ({ const Value t224766[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_94017, undefined, t224766, uint32_t(1)); }); Value l_94019 = Value(array());
(void)({ const Value t224767[] = {K2_94013, P15_94016, ({ const Value t224768 = global(NM(122), SITE(140603)); ({ const Value t224769[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15694, "", 2, {T6_94015}, 2))}; invoke(t224768, NM(123), SITE(140604), t224769, uint32_t(2)); }); }), get(i_94014, NM(492), SITE(140605))}; call(G.trees_4017, undefined, t224767, uint32_t(4)); });
(void)({ const Value t224770 = P15_94016; ({ const Value t224771[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t224772[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_94017, undefined, t224772, uint32_t(1)); })}; invoke(t224770, NM(476), SITE(140606), t224771, uint32_t(5)); }); });
{ double e_94022 = 0.0;
for (; (e_94022 <= 9.0); (e_94022 = (e_94022 + 1.0))) {
(void)({ const Value t224774 = l_94019; ({ const Value t224775[] = {listed({listed({Value(((-18.0) + (e_94022 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_94022 * 4.0))), Value(13.0)})})}; invoke(t224774, NM(2), SITE(140607), t224775, uint32_t(1)); }); });
} }
for (Walk t224776(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t224776.next();) { Value y_94023 = t224776.now();
(void)({ const Value t224777 = l_94019; ({ const Value t224778[] = {listed({listed({Value((-18.0)), y_94023}), listed({Value(18.0), y_94023})})}; invoke(t224777, NM(2), SITE(140608), t224778, uint32_t(1)); }); });
}
(void)({ const Value t224779 = P15_94016; ({ const Value t224780[] = {l_94019, wood5_94018, Value(Jmax(1.3, (0.6 * num(get(P15_94016, NM(302), SITE(140609))))))}; invoke(t224779, NM(210), SITE(140610), t224780, uint32_t(3)); }); });
(void)({ const Value t224781 = P15_94016; ({ const Value t224782[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood5_94018}; invoke(t224781, NM(476), SITE(140611), t224782, uint32_t(5)); }); });
(void)({ const Value t224783 = P15_94016; ({ const Value t224784[] = {({ Arr* t224785 = array(2); t224785->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t224785, ({ const Value t224786 = global(NM(122), SITE(140612)); ({ const Value t224787[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w15695, "", 2, {}, 2))}; invoke(t224786, NM(123), SITE(140613), t224787, uint32_t(2)); }); })); Value{t224785}; }), wood5_94018, Value(1.2)}; invoke(t224783, NM(210), SITE(140614), t224784, uint32_t(3)); }); });
(void)({ const Value t224788 = get(K2_94013, NM(186), SITE(140615)); invoke(t224788, NM(35), SITE(140616), nullptr, uint32_t(0)); });
(void)({ const Value t224789 = get(K2_94013, NM(186), SITE(140617)); ({ const Value t224790[] = {Value(0.0), Value(((-13.4) * num(get(P15_94016, NM(302), SITE(140618)))))}; invoke(t224789, NM(187), SITE(140619), t224790, uint32_t(2)); }); });
(void)f3916(K2_94013, P15_94016, 0.0, 27.0, made(SHAPE(2221), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t224791 = get(K2_94013, NM(186), SITE(140620)); invoke(t224791, NM(40), SITE(140621), nullptr, uint32_t(0)); });
if (less(({ const Value t224792[] = {K2_94013}; call(G.eve3_3904, undefined, t224792, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224793[] = {K2_94013, P15_94016, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_3909, undefined, t224793, uint32_t(8)); });
}
if (less(get(get(K2_94013, NM(207), SITE(140622)), NM(576), SITE(140623)), Value(0.3), 1)) {
{ double e_94026 = 0.0;
for (; (e_94026 < 8.0); (e_94026 = (e_94026 + 1.0))) {
(void)({ const Value t224795 = P15_94016; ({ const Value t224796[] = {listed({listed({listed({({ double t224799 = ((-16.0) + (e_94026 * 4.4)); add(Value(t224799), ({ const Value t224797 = T6_94015; ({ const Value t224798[] = {Value(e_94026)}; invoke(t224797, NM(61), SITE(140624), t224798, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t224802 = ((-16.0) + (e_94026 * 4.4)); add(Value(t224802), ({ const Value t224800 = T6_94015; ({ const Value t224801[] = {Value(e_94026)}; invoke(t224800, NM(61), SITE(140625), t224801, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t224803[] = {({ Value t224804 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t224804, Jmod(e_94026, 3.0)); })}; call(q2_94017, undefined, t224803, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_94016, NM(302), SITE(140626))))))}; invoke(t224795, NM(210), SITE(140627), t224796, uint32_t(3)); }); });
} }
}
return undefined;
}
// cherrypicnic 126760
Value w15814(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94794 = c[0]; Value q2_94795 = c[1]; Value T6_94796 = c[2]; 
Value P15_94797 = ({ const Value t226988[] = {K2_94794, T6_94796}; call(G.at11_4051, undefined, t226988, uint32_t(2)); }); Value f3_94798 = ({ const Value t226989[] = {K2_94794}; call(G.near6_3171, undefined, t226989, uint32_t(1)); });
(void)({ const Value t226990[] = {K2_94794, P15_94797, Value((-1.4)), Value(7.0), TX(1820), ({ const Value t226991[] = {get(q2_94795, NM(495), SITE(141866)), Value(6.0)}; call(G.mod2_3958, undefined, t226991, uint32_t(2)); })}; call(G.grow2_3945, undefined, t226990, uint32_t(6)); });
(void)({ const Value t226992[] = {K2_94794, P15_94797, Value(4.6), Value(6.0), TX(1820), ({ const Value t226993[] = {add(get(q2_94795, NM(495), SITE(141867)), Value(1.0)), Value(6.0)}; call(G.mod2_3958, undefined, t226993, uint32_t(2)); })}; call(G.grow2_3945, undefined, t226992, uint32_t(6)); });
(void)({ const Value t226994 = P15_94797; ({ const Value t226995[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t226996[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_94798, undefined, t226996, uint32_t(1)); })}; invoke(t226994, NM(562), SITE(141868), t226995, uint32_t(2)); }); });
{ double e_94799 = 0.0;
for (; (e_94799 < 5.0); (e_94799 = (e_94799 + 1.0))) {
(void)({ const Value t226998[] = {K2_94794, Value(({ double t226999 = (num(get(q2_94795, NM(103), SITE(141869))) - 2.5); (t226999 + (e_94799 * 1.25)); })), Value((num(get(q2_94795, NM(493), SITE(141870))) - 0.25)), ({ Obj* t227000 = object(3); copyInto(t227000, ({ const Value t227001 = K2_94794; ({ const Value t227002[] = {({ Value t227003 = get(q2_94795, NM(495), SITE(141871)); add(t227003, Value((e_94799 * 13.0))); })}; invoke(t227001, NM(631), SITE(141872), t227002, uint32_t(1)); }); })); t227000->put(NM(361), ({ Value t227006 = listed({TX(1079), TX(13604), TX(13604), TX(1079), TX(13604)}); element(t227006, ({ const Value t227004[] = {({ double t227005 = e_94799; add(Value(t227005), get(q2_94795, NM(495), SITE(141873))); }), Value(5.0)}; call(G.mod2_3958, undefined, t227004, uint32_t(2)); })); })); t227000->put(NM(370), Value((((e_94799 > 2.0) || (e_94799 == 1.0)) ? (-1.0) : 1.0))); Value{t227000}; })}; call(G.onFloor_4050, undefined, t226998, uint32_t(4)); });
} }
(void)({ const Value t227007 = P15_94797; ({ const Value t227008[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t227009[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_94798, undefined, t227009, uint32_t(1)); })}; invoke(t227007, NM(476), SITE(141874), t227008, uint32_t(5)); }); });
(void)({ const Value t227010 = P15_94797; ({ const Value t227011[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t227012[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_94798, undefined, t227012, uint32_t(1)); })}; invoke(t227010, NM(476), SITE(141875), t227011, uint32_t(5)); }); });
return undefined;
}
// night8 127510
Value w15883(const Call& c) { (void)c;     Value e_95177 = c[0]; 
return Value(less(get(e_95177, NM(65), SITE(142372)), Value(0.6), 1));
}
// function 128661
Value w15981(const Call& c) { (void)c;     Value q2_95606 = c[0]; 
return Value(less(element(q2_95606, 5.0), Value(0.12), 1));
}
// function 129030
Value w16023(const Call& c) { (void)c;   const Value a2_95752 = c.fn->held_()[0]; const Value b_95753 = c.fn->held_()[1];  Value q2_95757 = c[0]; 
return Value((less(get(q2_95757, NM(103), SITE(143088)), a2_95752, 3) && less(get(q2_95757, NM(103), SITE(143089)), b_95753, 0)));
}
// winds 129425
Value w16036(const Call& c) { Globals& G = *now_; (void)c;     Value b_95789 = c[0]; 
double turn8_95790 = (less(({ const Value t229004[] = {Value(double(i32(num(get(b_95789, NM(103), SITE(143129)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t229004, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return Value(function(w16037, "", 1, {Value(turn8_95790)}, 2));
}
// function 131499
Value w16164(const Call& c) { (void)c;   const Value z_96475 = c.fn->held_()[0];  Value i_96476 = c[0]; 
return Value((equal(get(i_96476, NM(478), SITE(143670)), TX(627)) ? less(z_96475, Value((num(get(i_96476, NM(493), SITE(143668))) - 120.0)), 1) : (std::fabs((num(get(i_96476, NM(493), SITE(143669))) - num(z_96475))) < 42.0)));
}
// sh4 131656
Value f16192(Value c3_96683, double k_96684) { 
return ({ const Value t230300 = c3_96683; ({ const Value t230301[] = {Value(function(w16193, "", 1, {Value(k_96684)}, 2))}; invoke(t230300, NM(16), SITE(143880), t230301, uint32_t(1)); }); });
}
// function 131656
Value w16193(const Call& c) { (void)c;   const double k_96684 = num(c.fn->held_()[0]);  Value v_96685 = c[0]; 
return Value(Jmin(255.0, (num(v_96685) * k_96684)));
}
// wheels2 131663
Value f16196(double h4_96659, Value L5_96653, double near15_96661, Value m3_96658, Value U2_96656, Value V5_96657) { Globals& G = *now_; 
for (Walk t230308(listed({Value(((-h4_96659) * 0.64)), Value((h4_96659 * 0.64))})); t230308.next();) { Value u_96702 = t230308.now();
(void)({ double t230309 = (num(u_96702) - 1.5); Value t230310 = add(u_96702, Value(1.5)); f16194(Value(t230309), t230310, 0.0, 1.0, 1.05, G.DARK9_4321, MISSING, MISSING, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657); });
}
(void)f16194(Value(((-h4_96659) * 0.9)), Value((h4_96659 * 0.9)), 0.55, 1.0, 1.2, f16192(G.DARK9_4321, 0.8), MISSING, MISSING, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
return undefined;
}
// nose2 131676
Value f16199(double g_96713, double N8_96714, double y02_96715, double y12_96716, double w2_96717, Value c3_96718, double h4_96659, Value L5_96653, double near15_96661, double back6_96662, Value m3_96658, Value U2_96656, Value V5_96657) { 
double a2_96719 = (g_96713 * (h4_96659 - N8_96714)); double z_96720 = (g_96713 * h4_96659); double q2_96721 = (g_96713 * (h4_96659 - (N8_96714 * 0.42))); double y2_96722 = (y12_96716 - ((y12_96716 - y02_96715) * 0.34));
for (Walk t230316(listed({listed({Value(a2_96719), Value(q2_96721), Value(y12_96716), Value(y2_96722)}), listed({Value(q2_96721), Value(z_96720), Value(y2_96722), Value((y02_96715 + 0.5))})})); t230316.next();) { const Value t230317 = listOf(t230316.now()); Value u0_96723 = element(t230317, 0.0); Value u1_96724 = element(t230317, 1.0); Value a1_96725 = element(t230317, 2.0); Value b1_96726 = element(t230317, 3.0);
{
double lo_96727 = 1.0;
(void)({ const Value t230318 = L5_96653; ({ const Value t230319[] = {f16191(u0_96723, Value(lo_96727), Value((near15_96661 * w2_96717)), m3_96658, U2_96656, V5_96657), f16191(u1_96724, Value(lo_96727), Value((near15_96661 * w2_96717)), m3_96658, U2_96656, V5_96657), f16191(u1_96724, b1_96726, Value(((near15_96661 * w2_96717) * 0.96)), m3_96658, U2_96656, V5_96657), f16191(u0_96723, a1_96725, Value((near15_96661 * w2_96717)), m3_96658, U2_96656, V5_96657), c3_96718, Value(3.0)}; invoke(t230318, NM(1749), SITE(143886), t230319, uint32_t(6)); }); });
(void)({ const Value t230320 = L5_96653; ({ const Value t230321[] = {f16191(u0_96723, a1_96725, Value((-w2_96717)), m3_96658, U2_96656, V5_96657), f16191(u0_96723, a1_96725, Value(w2_96717), m3_96658, U2_96656, V5_96657), f16191(u1_96724, b1_96726, Value((w2_96717 * 0.96)), m3_96658, U2_96656, V5_96657), f16191(u1_96724, b1_96726, Value(((-w2_96717) * 0.96)), m3_96658, U2_96656, V5_96657), f16192(c3_96718, 1.04), Value(3.0)}; invoke(t230320, NM(1749), SITE(143887), t230321, uint32_t(6)); }); });
}
}
if ((back6_96662 == g_96713)) {
(void)({ const Value t230322 = L5_96653; ({ const Value t230323[] = {f16191(Value(z_96720), Value(1.0), Value((-w2_96717)), m3_96658, U2_96656, V5_96657), f16191(Value(z_96720), Value(1.0), Value(w2_96717), m3_96658, U2_96656, V5_96657), f16191(Value(z_96720), Value((y02_96715 + 0.5)), Value((w2_96717 * 0.96)), m3_96658, U2_96656, V5_96657), f16191(Value(z_96720), Value((y02_96715 + 0.5)), Value(((-w2_96717) * 0.96)), m3_96658, U2_96656, V5_96657), f16192(c3_96718, 0.82), Value(3.0)}; invoke(t230322, NM(1749), SITE(143888), t230323, uint32_t(6)); }); });
}
return undefined;
}
// bike 132951
Value w16262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97090 = c[0]; Value d_97091 = c[1]; Value c2_97092 = c[2]; Value t230866 = c[3]; if (t230866.undef()) t230866 = Value(0.0); Value turn8_97093 = t230866; 
Value i0_97094 = lengthOf(get(self, NM(116), SITE(144198)), SITE(144199));
(void)({ const Value t230867 = self; ({ const Value t230868[] = {X_97090, d_97091}; invoke(t230867, NM(81), SITE(144200), t230868, uint32_t(2)); }); });
for (Walk t230869(listed({Value(0.0), Value(1.05)})); t230869.next();) { Value q2_97095 = t230869.now();
{
{ double i_97096 = 0.0;
for (; (i_97096 < 6.0); (i_97096 = (i_97096 + 1.0))) {
{
double a2_97097 = (((i_97096 / 6.0) * M_PI) * 2.0); double b_97098 = (a2_97097 + (M_PI / 3.0)); double r4_97099 = 0.33;
(void)({ const Value t230871 = self; ({ const Value t230872[] = {add(add(X_97090, q2_97095), Value((std::cos(a2_97097) * r4_97099))), Value((0.33 + (std::sin(a2_97097) * r4_97099))), d_97091, add(add(X_97090, q2_97095), Value((std::cos(b_97098) * r4_97099))), Value((0.33 + (std::sin(b_97098) * r4_97099))), d_97091, Value(0.035), get(G.C2_4379, NM(979), SITE(144201))}; invoke(t230871, NM(146), SITE(144202), t230872, uint32_t(8)); }); });
}
} }
(void)({ const Value t230873 = self; ({ const Value t230874[] = {Value((num(add(X_97090, q2_97095)) - 0.3)), Value(0.32), d_97091, add(add(X_97090, q2_97095), Value(0.3)), Value(0.32), d_97091, Value(0.015), get(G.C2_4379, NM(1847), SITE(144203))}; invoke(t230873, NM(146), SITE(144204), t230874, uint32_t(8)); }); });
}
}
for (Walk t230875(listed({listed({Value(0.0), Value(0.33), Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33), Value(0.3), Value(0.78)}), listed({Value(0.38), Value(0.33), Value(0.3), Value(0.85)}), listed({Value(0.3), Value(0.78), Value(0.9), Value(0.82)}), listed({Value(0.38), Value(0.33), Value(0.92), Value(0.74)}), listed({Value(1.05), Value(0.33), Value(0.88), Value(0.95)})})); t230875.next();) { const Value t230876 = listOf(t230875.now()); Value a2_97100 = element(t230876, 0.0); Value b_97101 = element(t230876, 1.0); Value e_97102 = element(t230876, 2.0); Value f3_97103 = element(t230876, 3.0);
(void)({ const Value t230877 = self; ({ const Value t230878[] = {add(X_97090, a2_97100), b_97101, d_97091, add(X_97090, e_97102), f3_97103, d_97091, Value(0.035), c2_97092}; invoke(t230877, NM(146), SITE(144205), t230878, uint32_t(8)); }); });
}
(void)({ const Value t230879 = self; ({ const Value t230880[] = {add(X_97090, Value(0.18)), add(X_97090, Value(0.44)), Value(0.84), Value(0.9), d_97091, get(G.C2_4379, NM(65), SITE(144206))}; invoke(t230879, NM(621), SITE(144207), t230880, uint32_t(6)); }); });
(void)({ const Value t230881 = self; ({ const Value t230882[] = {add(X_97090, Value(0.8)), add(X_97090, Value(0.98)), Value(0.94), Value(0.98), d_97091, get(G.C2_4379, NM(1847), SITE(144208))}; invoke(t230881, NM(621), SITE(144209), t230882, uint32_t(6)); }); });
if (truthy(turn8_97093)) {
(void)({ const Value t230883 = self; ({ const Value t230884[] = {i0_97094, X_97090, d_97091, turn8_97093}; invoke(t230883, NM(639), SITE(144210), t230884, uint32_t(4)); }); });
}
return undefined;
}
// function 133497
Value w16318(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97441 = c.fn->held_()[0]; const Value bam_97446 = c.fn->held_()[1];  Value X_97526 = c[0]; Value i_97527 = c[1]; Value h4_97528 = c[2]; 
(void)({ double t231737 = (1.15 + (0.35 * num(call(h4_97528, undefined, nullptr, uint32_t(0))))); f16307(X_97526, 0.2, t231737, (0.1 * (num(({ const Value t231736[] = {Value(1.0)}; call(h4_97528, undefined, t231736, uint32_t(1)); })) - 0.5)), K2_97441, bam_97446); });
Value E2_97529 = add(X_97526, Value(2.3));
for (Walk t231738(listed({Value(0.42), Value(0.86)})); t231738.next();) { Value y_97530 = t231738.now();
{
(void)({ const Value t231739 = K2_97441; ({ const Value t231740[] = {Value((num(X_97526) - 0.15)), add(y_97530, Value((0.08 * (num(({ const Value t231741[] = {Value(2.0), y_97530}; call(h4_97528, undefined, t231741, uint32_t(2)); })) - 0.5)))), Value(0.15), add(E2_97529, Value(0.12)), add(y_97530, Value((0.1 * (num(({ const Value t231742[] = {Value(3.0), y_97530}; call(h4_97528, undefined, t231742, uint32_t(2)); })) - 0.5)))), Value(0.15), Value(0.07), ({ const Value t231743[] = {bam_97446, Value((0.84 + (0.2 * num(({ const Value t231744[] = {Value(4.0), y_97530}; call(h4_97528, undefined, t231744, uint32_t(2)); })))))}; call(G.dim10_4378, undefined, t231743, uint32_t(2)); })}; invoke(t231739, NM(146), SITE(144563), t231740, uint32_t(8)); }); });
}
}
if (less(({ const Value t231745[] = {Value(5.0)}; call(h4_97528, undefined, t231745, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t231746 = K2_97441; ({ const Value t231747[] = {X_97526, Value(0.1), Value(0.13), E2_97529, Value(0.82), Value(0.13), Value(0.05), ({ const Value t231748[] = {bam_97446, Value(0.8)}; call(G.dim10_4378, undefined, t231748, uint32_t(2)); })}; invoke(t231746, NM(146), SITE(144564), t231747, uint32_t(8)); }); });
}
for (Walk t231749(listed({Value(0.42), Value(0.86)})); t231749.next();) { Value y_97531 = t231749.now();
(void)({ const Value t231750 = K2_97441; ({ const Value t231751[] = {Value((num(X_97526) - 0.06)), add(X_97526, Value(0.07)), Value((num(y_97531) - 0.04)), add(y_97531, Value(0.13)), Value(0.12), listed({Value(120.0), Value(98.0), Value(66.0)})}; invoke(t231750, NM(621), SITE(144565), t231751, uint32_t(6)); }); });
}
if (less(({ const Value t231752[] = {Value(6.0)}; call(h4_97528, undefined, t231752, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t231753 = K2_97441; ({ const Value t231754[] = {listed({listed({add(X_97526, Value(0.7)), Value(0.28), Value(0.1)}), listed({add(X_97526, Value(1.7)), Value(0.24), Value(0.1)}), listed({add(X_97526, Value(1.66)), Value(0.93), Value(0.1)}), listed({add(X_97526, Value(0.7)), Value(0.95), Value(0.1)})}), ({ Value t231755 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)})}); element(t231755, Jmod(num(i_97527), 3.0)); })}; invoke(t231753, NM(169), SITE(144566), t231754, uint32_t(2)); }); });
}
return undefined;
}
// function 134119
Value w16361(const Call& c) { (void)c;   const Value K2_97732 = c.fn->held_()[0];  Value a2_97786 = c[0]; 
return ({ const Value t232790 = K2_97732; ({ const Value t232791[] = {a2_97786, Value(5.4), Value(2.8), Value(3.0)}; invoke(t232790, NM(3409), SITE(145090), t232791, uint32_t(4)); }); });
}
// japan 135541
Value w16421(const Call& c) { (void)c;     Value R6_98019 = c[0]; 
return (truthy(get(R6_98019, NM(1695), SITE(145409))) ? ({ Arr* t233291 = array(4); spread(t233291, (truthy(get(R6_98019, NM(487), SITE(145408))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t233291->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t233291->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t233291->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t233291}; }) : null);
}
// add11 135756
Value f16451(Value d_98173, double i_98174, Value q2_98175, Value h4_98176, Value col_98177, double sway2_98178, Value w_98123, Value s2_98144, Value side8_98142, Value all6_98133, Value bay4_98160, Value cut3_98159, Value sc_98117, Value out10_98118, Box* p_98158) { Globals& G = *now_; if (missing(sway2_98178)) sway2_98178 = 1.0; 
if (!truthy(q2_98175)) {
return undefined;
}
Value e_98179 = f16450(d_98173, (num(({ const Value t233727[] = {get(w_98123, NM(492), SITE(145705)), Value((6100.0 + i_98174)), s2_98144, side8_98142}; call(G.hash_268, undefined, t233727, uint32_t(4)); })) - 0.5), bay4_98160, cut3_98159, side8_98142, sc_98117, s2_98144, out10_98118, p_98158);
if (truthy(e_98179)) {
(void)({ const Value t233728 = all6_98133; ({ const Value t233729[] = {listed({s2_98144, d_98173, e_98179, q2_98175, h4_98176, col_98177, Value(sway2_98178), Value(less(({ const Value t233730[] = {get(w_98123, NM(492), SITE(145706)), Value((6120.0 + i_98174)), s2_98144}; call(G.hash_268, undefined, t233730, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t233728, NM(2), SITE(145707), t233729, uint32_t(1)); }); });
}
return undefined;
}
// function 135894
Value w16466(const Call& c) { (void)c;   const Value a2_98252 = c.fn->held_()[0]; const Value b_98253 = c.fn->held_()[1];  Value h4_98263 = c[0]; 
return Value((({ Value t233819 = get(h4_98263, NM(129), SITE(145782)); less(t233819, Value((num(a2_98252) - 60.0)), 1); }) && ({ Value t233820 = get(h4_98263, NM(60), SITE(145783)); less(t233820, add(b_98253, Value(60.0)), 0); })));
}
// function 136094
Value w16514(const Call& c) { (void)c;     Value f3_98486 = c[0]; 
return Value((-num(get(f3_98486, NM(1784), SITE(146041)))));
}
// function 136171
Value w16530(const Call& c) { (void)c;   const double last4_98568 = num(c.fn->held_()[0]);  Value v_98573 = c[0]; 
return Value(less(v_98573, Value((last4_98568 - 30.0)), 0));
}
// function 136284
Value w16561(const Call& c) { (void)c;   const Value r0_98726 = c.fn->held_()[0];  Value f3_98746 = c[0]; 
return add(f16551(f3_98746), Value(0.06));
}
// function 136474
Value w16602(const Call& c) { (void)c;     Value v_99013 = c[0]; 
return Value((num(v_99013) / 255.0));
}
// crane 136521
Value w16616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99069 = c[0]; Value h4_99070 = c[1]; Value Q6_99071 = c[2]; Value l_99072 = c[3]; const Value t234989 = c[4]; needObject(t234989); Value z_99073 = get(t234989, NM(493), SITE(146451)); Value H7_99074 = get(t234989, NM(542), SITE(146452)); Value a2_99075 = c[5]; Value b_99076 = c[6]; 
const Value t234990 = k_99069; needObject(t234990); Value L5_99077 = get(t234990, NM(207), SITE(146453)); Value F6_99078 = get(t234990, NM(586), SITE(146454)); Value pt_99079 = get(t234990, NM(3428), SITE(146455)); Value band7_99080 = get(t234990, NM(417), SITE(146456)); Value sc_99081 = get(t234990, NM(1245), SITE(146457)); Value o_99082 = Value(function(w16617, "o", 1, {Q6_99071, z_99073, self}, 2)); Value st6_99083 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at19_99084 = Value(function(w16618, "at19", 3, {pt_99079}, 2)); Value m3_99085 = ({ const Value t234991 = l_99072; ({ const Value t234992[] = {Value(function(w16619, "", 1, {h4_99070}, 2))}; invoke(t234991, NM(70), SITE(146458), t234992, uint32_t(1)); }); });
if (less(lengthOf(m3_99085, SITE(146459)), Value(2.0), 0)) {
return undefined;
}
double e_99086 = (less(H7_99074, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t234993[] = {m3_99085, Value(function(w16620, "", 1, {o_99082, Value(e_99086)}, 2)), Value((num(H7_99074) - e_99086)), Value(function(w16621, "", 1, {o_99082, Value(e_99086)}, 2)), add(H7_99074, Value(e_99086)), st6_99083, get(self, NM(3433), SITE(146460))}; call(band7_99080, undefined, t234993, uint32_t(7)); });
(void)({ const Value t234994[] = {m3_99085, Value(function(w16622, "", 1, {o_99082, Value(e_99086)}, 2)), Value((num(H7_99074) - e_99086)), Value(function(w16623, "", 1, {o_99082, Value(e_99086)}, 2)), add(H7_99074, Value(e_99086)), st6_99083, get(self, NM(3433), SITE(146461))}; call(band7_99080, undefined, t234994, uint32_t(7)); });
(void)({ const Value t234995[] = {m3_99085, Value(function(w16624, "", 1, {o_99082, Value(e_99086)}, 2)), Value((num(H7_99074) - e_99086)), Value(function(w16625, "", 1, {o_99082, Value(e_99086)}, 2)), Value((num(H7_99074) - e_99086)), ({ const Value t234996[] = {st6_99083, Value(0.5)}; call(G.dim12_4476, undefined, t234996, uint32_t(2)); }), get(self, NM(3433), SITE(146462))}; call(band7_99080, undefined, t234995, uint32_t(7)); });
{ double s2_99098 = (std::ceil((num(a2_99075) / 64.0)) * 64.0);
for (; less(Value(s2_99098), b_99076, 0); (void)(s2_99098 = (s2_99098 + 64.0))) {
if ((({ double t234998 = s2_99098; less(Value(t234998), add(get(h4_99070, NM(60), SITE(146463)), Value(26.0)), 1); }) && ({ double t234999 = s2_99098; (t234999 < (num(get(h4_99070, NM(129), SITE(146464))) - 26.0)); }))) {
(void)({ const Value t235000 = sc_99081; ({ const Value t235001[] = {L5_99077, ({ const Value t235002[] = {Value(s2_99098)}; call(F6_99078, undefined, t235002, uint32_t(1)); }), at19_99084, ({ const Value t235003[] = {({ const Value t235004[] = {Value(s2_99098)}; call(F6_99078, undefined, t235004, uint32_t(1)); })}; call(o_99082, undefined, t235003, uint32_t(1)); }), Value((e_99086 * 1.5)), H7_99074, Value((e_99086 * 1.5)), st6_99083, Value((-0.4)), get(self, NM(3433), SITE(146465))}; invoke(t235000, NM(1097), SITE(146466), t235001, uint32_t(10)); }); });
}
} }
{ double i_99099 = std::floor((num(a2_99075) / 230.0));
for (; less(Value(((i_99099 + 0.5) * 230.0)), b_99076, 0); (i_99099 = (i_99099 + 1.0))) {
{
double s2_99100 = ({ double t235007 = ((i_99099 + 0.5) * 230.0); (t235007 + (74.0 * std::sin((num(({ const Value t235006[] = {get(Q6_99071, NM(492), SITE(146467)), Value(7670.0), Value(double(i32(num(z_99073)) | i32(0.0))), Value(i_99099)}; call(G.hash_268, undefined, t235006, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_99100), a2_99075, 0) || less(Value(s2_99100), b_99076, 3)) || less(Value(s2_99100), add(get(h4_99070, NM(60), SITE(146468)), Value(30.0)), 0)) || (s2_99100 > (num(get(h4_99070, NM(129), SITE(146469))) - 30.0)))) {
continue;
}
Value p_99101 = ({ const Value t235008[] = {Value(s2_99100)}; call(F6_99078, undefined, t235008, uint32_t(1)); }); double dn_99102 = (num(H7_99074) * (0.35 + (0.3 * num(({ const Value t235009[] = {get(Q6_99071, NM(492), SITE(146470)), Value(7671.0), Value(i_99099)}; call(G.hash_268, undefined, t235009, uint32_t(3)); })))));
(void)({ const Value t235010 = sc_99081; ({ const Value t235011[] = {L5_99077, p_99101, at19_99084, ({ const Value t235012[] = {p_99101}; call(o_99082, undefined, t235012, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H7_99074) - 1.4)), get(self, NM(3433), SITE(146471))}; invoke(t235010, NM(1097), SITE(146472), t235011, uint32_t(10)); }); });
for (Walk t235013(listed({Value((-2.0)), Value(2.0)})); t235013.next();) { Value q2_99103 = t235013.now();
(void)({ const Value t235014 = sc_99081; ({ const Value t235015[] = {L5_99077, p_99101, at19_99084, add(({ const Value t235016[] = {p_99101}; call(o_99082, undefined, t235016, uint32_t(1)); }), q2_99103), Value(0.16), Value(dn_99102), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H7_99074) - 1.4) - dn_99102)), get(self, NM(3433), SITE(146473))}; invoke(t235014, NM(1097), SITE(146474), t235015, uint32_t(10)); }); });
}
(void)({ const Value t235017 = sc_99081; ({ const Value t235018[] = {L5_99077, p_99101, at19_99084, ({ const Value t235019[] = {p_99101}; call(o_99082, undefined, t235019, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t235020 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t235020, Jmod(std::fabs(i_99099), 3.0)); }), Value(((num(H7_99074) - 4.2) - dn_99102)), get(self, NM(3433), SITE(146475))}; invoke(t235017, NM(1097), SITE(146476), t235018, uint32_t(10)); }); });
}
} }
return undefined;
}
// isle 136659
Value w16676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99323 = c[0]; Value h4_99324 = c[1]; Value Q6_99325 = c[2]; Value l_99326 = c[3]; const Value t235261 = c[4]; needObject(t235261); Value X_99327 = get(t235261, NM(477), SITE(146633)); Value z_99328 = get(t235261, NM(493), SITE(146634)); Value wd_99329 = get(t235261, NM(4), SITE(146635)); Value a2_99330 = c[5]; Value b_99331 = c[6]; 
Value s2_99332 = ({ const Value t235262 = Q6_99325; ({ const Value t235263[] = {X_99327}; invoke(t235262, NM(103), SITE(146636), t235263, uint32_t(1)); }); }); const Value t235264 = k_99323; needObject(t235264); Value L5_99333 = get(t235264, NM(207), SITE(146637)); Value F6_99334 = get(t235264, NM(586), SITE(146638)); Value pt_99335 = get(t235264, NM(3428), SITE(146639));
if ((less(s2_99332, a2_99330, 0) || less(s2_99332, b_99331, 3))) {
return undefined;
}
Value f3_99336 = ({ const Value t235265[] = {s2_99332}; call(F6_99334, undefined, t235265, uint32_t(1)); }); Value o_99337 = ({ const Value t235266 = self; ({ const Value t235267[] = {get(Q6_99325, NM(271), SITE(146640)), f3_99336, z_99328}; invoke(t235266, NM(677), SITE(146641), t235267, uint32_t(3)); }); }); double g_99339 = ({ Value t235270 = ({ const Value t235268 = Q6_99325; ({ const Value t235269[] = {X_99327}; invoke(t235268, NM(640), SITE(146642), t235269, uint32_t(1)); }); }); (num(t235270) - num(get(f3_99336, NM(542), SITE(146643)))); });
{ double e_99345 = 0.0;
for (; (e_99345 < 20.0); (e_99345 = (e_99345 + 1.0))) {
{
double p_99346 = ((e_99345 / 20.0) * 6.2832); double q2_99347 = (((e_99345 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t235272 = L5_99333; ({ const Value t235273[] = {f16677(p_99346, 1.0, (g_99339 - 2.8), pt_99335, f3_99336, o_99337, Q6_99325, wd_99329), f16677(q2_99347, 1.0, (g_99339 - 2.8), pt_99335, f3_99336, o_99337, Q6_99325, wd_99329), f16677(q2_99347, 0.93, (g_99339 + 0.2), pt_99335, f3_99336, o_99337, Q6_99325, wd_99329), f16677(p_99346, 0.93, (g_99339 + 0.2), pt_99335, f3_99336, o_99337, Q6_99325, wd_99329), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(3433), SITE(146644))}; invoke(t235272, NM(1749), SITE(146645), t235273, uint32_t(6)); }); });
(void)({ const Value t235274 = L5_99333; ({ const Value t235275[] = {f16677(p_99346, 0.93, (g_99339 + 0.2), pt_99335, f3_99336, o_99337, Q6_99325, wd_99329), f16677(q2_99347, 0.93, (g_99339 + 0.2), pt_99335, f3_99336, o_99337, Q6_99325, wd_99329), f16677(q2_99347, 0.86, (g_99339 + 0.4), pt_99335, f3_99336, o_99337, Q6_99325, wd_99329), f16677(p_99346, 0.86, (g_99339 + 0.4), pt_99335, f3_99336, o_99337, Q6_99325, wd_99329), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(3433), SITE(146646))}; invoke(t235274, NM(1749), SITE(146647), t235275, uint32_t(6)); }); });
(void)({ const Value t235276 = L5_99333; ({ const Value t235277[] = {f16677(p_99346, 0.86, (g_99339 + 0.4), pt_99335, f3_99336, o_99337, Q6_99325, wd_99329), f16677(q2_99347, 0.86, (g_99339 + 0.4), pt_99335, f3_99336, o_99337, Q6_99325, wd_99329), f16677(0.0, 0.0, (g_99339 + 0.4), pt_99335, f3_99336, o_99337, Q6_99325, wd_99329), f16677(0.0, 0.0, (g_99339 + 0.4), pt_99335, f3_99336, o_99337, Q6_99325, wd_99329), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t235276, NM(1749), SITE(146648), t235277, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 137030
Value w16729(const Call& c) { (void)c;      
return Value((-8.2));
}
// board 138494
Value w16791(const Call& c) { Globals& G = *now_; (void)c;      
return G.board7_8109;
}
// stride 139379
Value w16850(const Call& c) { Globals& G = *now_; (void)c;     Value k_100022 = c[0]; 
return ({ const Value t236660 = element(made(SHAPE(2306), {Value(1.2), Value(1.3), Value(1.45)}), k_100022); truthy(t236660) ? t236660 : ({ const Value t236659 = ({ const Value t236658[] = {(equal(k_100022, TX(1492)) ? TX(1482) : k_100022), Value(false)}; call(G.STRIDE_1901, undefined, t236658, uint32_t(2)); }); truthy(t236659) ? t236659 : Value(1.4); }); });
}
// function 140548
Value w16875(const Call& c) { (void)c;   const double mid6_100089 = num(c.fn->held_()[0]);  Value K2_100091 = c[0]; 
return f3809(K2_100091, mid6_100089, 800.0);
}
// rowAt 141206
Value w16948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100406 = c[0]; Value side8_100407 = c[1]; Value j_100408 = c[2]; 
double n3_100409 = (less(side8_100407, Value(0.0), 0) ? 0.0 : 1.0);
Value h4_100410 = element(element(get(q2_100406, NM(140), SITE(148431)), n3_100409), j_100408);
if (!equal(h4_100410, ({ 0.0; undefined; }))) {
return h4_100410;
}
if (truthy(({ const Value t237485 = get(q2_100406, NM(319), SITE(148432)); !truthy(t237485) ? t237485 : Value(less(j_100408, get(q2_100406, NM(57), SITE(148433)), 3)); }))) {
{
Value y02_100418 = ({ const Value t237486 = self; ({ const Value t237487[] = {get(q2_100406, NM(319), SITE(148434)), side8_100407, j_100408}; invoke(t237486, NM(3477), SITE(148435), t237487, uint32_t(3)); }); }); Value y12_100419 = ({ const Value t237488 = self; ({ const Value t237489[] = {get(q2_100406, NM(320), SITE(148436)), side8_100407, j_100408}; invoke(t237488, NM(3477), SITE(148437), t237489, uint32_t(3)); }); });
(void)({ const Value t237491 = q2_100406; Value t237490 = get(t237491, NM(124), SITE(148438)); if (!truthy(t237490)) { t237490 = ({ const Value t237492 = self; ({ const Value t237493[] = {get(q2_100406, NM(103), SITE(148440)), get(q2_100406, NM(143), SITE(148441))}; invoke(t237492, NM(178), SITE(148442), t237493, uint32_t(2)); }); }); set(t237491, NM(124), t237490, SITE(148439)); } t237490; });
(void)({ Value t237496 = element(get(q2_100406, NM(61), SITE(148448)), n3_100409); ({ const Value t237495 = ({ const Value t237494[] = {element(element(get(get(q2_100406, NM(319), SITE(148443)), NM(61), SITE(148444)), n3_100409), j_100408), element(element(get(get(q2_100406, NM(320), SITE(148445)), NM(61), SITE(148446)), n3_100409), j_100408), get(q2_100406, NM(125), SITE(148447))}; call(G.mix3_265, undefined, t237494, uint32_t(3)); }); put(t237496, j_100408, t237495); t237495; }); });
return ({ Value t237499 = element(get(q2_100406, NM(140), SITE(148450)), n3_100409); ({ const Value t237498 = ({ const Value t237497[] = {y02_100418, y12_100419, get(q2_100406, NM(125), SITE(148449))}; call(G.mix3_265, undefined, t237497, uint32_t(3)); }); put(t237499, j_100408, t237498); t237498; }); });
}
}
if (truthy(({ const Value t237500 = get(q2_100406, NM(750), SITE(148451)); !truthy(t237500) ? t237500 : element(G.MORE_4697, j_100408); }))) {
{
const Value t237501 = listOf(element(G.MORE_4697, j_100408)); Value a2_100420 = element(t237501, 0.0); Value b_100421 = element(t237501, 1.0); Value u_100422 = element(t237501, 2.0); Value y02_100423 = ({ const Value t237502 = self; ({ const Value t237503[] = {q2_100406, side8_100407, a2_100420}; invoke(t237502, NM(3477), SITE(148452), t237503, uint32_t(3)); }); }); Value y12_100424 = ({ const Value t237504 = self; ({ const Value t237505[] = {q2_100406, side8_100407, b_100421}; invoke(t237504, NM(3477), SITE(148453), t237505, uint32_t(3)); }); });
(void)({ Value t237508 = element(get(q2_100406, NM(61), SITE(148456)), n3_100409); ({ const Value t237507 = ({ const Value t237506[] = {element(element(get(q2_100406, NM(61), SITE(148454)), n3_100409), a2_100420), element(element(get(q2_100406, NM(61), SITE(148455)), n3_100409), b_100421), u_100422}; call(G.mix3_265, undefined, t237506, uint32_t(3)); }); put(t237508, j_100408, t237507); t237507; }); });
return ({ Value t237511 = element(get(q2_100406, NM(140), SITE(148457)), n3_100409); ({ const Value t237510 = ({ const Value t237509[] = {y02_100423, y12_100424, u_100422}; call(G.mix3_265, undefined, t237509, uint32_t(3)); }); put(t237511, j_100408, t237510); t237510; }); });
}
}
Value p_100411 = ({ const Value t237513 = q2_100406; Value t237512 = get(t237513, NM(124), SITE(148458)); if (!truthy(t237512)) { t237512 = ({ const Value t237514 = self; ({ const Value t237515[] = {get(q2_100406, NM(103), SITE(148460)), get(q2_100406, NM(143), SITE(148461))}; invoke(t237514, NM(178), SITE(148462), t237515, uint32_t(2)); }); }); set(t237513, NM(124), t237512, SITE(148459)); } t237512; }); Value cut3_100412 = ((equal(j_100408, Value(2.0)) && !truthy(get(self, NM(606), SITE(148465)))) ? ({ const Value t237516[] = {get(self, NM(4), SITE(148463)), get(p_100411, NM(103), SITE(148464))}; call(G.front5_4344, undefined, t237516, uint32_t(2)); }) : null); Value d_100413 = (!equal(cut3_100412, null) ? ({ const Value t237517[] = {cut3_100412}; call(G.wing3_4343, undefined, t237517, uint32_t(1)); }) : element(get(q2_100406, NM(1074), SITE(148466)), j_100408)); Value e_100414 = (less(side8_100407, Value(0.0), 0) ? get(p_100411, NM(1784), SITE(148467)) : get(p_100411, NM(1785), SITE(148468)));
(void)({ Value t237520 = element(get(q2_100406, NM(61), SITE(148469)), n3_100409); ({ const double t237519 = std::fabs(num(({ const Value t237518[] = {p_100411, Value((num(side8_100407) * num(add(e_100414, d_100413))))}; call(G.bow2_4151, undefined, t237518, uint32_t(2)); }))); put(t237520, j_100408, Value(t237519)); t237519; }); });
Value M7_100415 = ({ const Value t237525 = get(self, NM(606), SITE(148470)); !truthy(t237525) ? t237525 : (({ Value t237524 = get(q2_100406, NM(1416), SITE(148477)); equal(t237524, ({ 0.0; undefined; })); }) ? ({ const Value t237523 = ({ const Value t237521 = get(self, NM(606), SITE(148471)); ({ const Value t237522[] = {get(p_100411, NM(103), SITE(148472)), get(p_100411, NM(103), SITE(148473))}; invoke(t237521, NM(450), SITE(148474), t237522, uint32_t(2)); }); }); set(q2_100406, NM(1416), t237523, SITE(148475)); t237523; }) : get(q2_100406, NM(1416), SITE(148476))); }); Value z_100416 = ({ const Value t237526 = self; ({ const Value t237527[] = {p_100411, Value((num(side8_100407) * num(add(e_100414, d_100413))))}; invoke(t237526, NM(1807), SITE(148478), t237527, uint32_t(2)); }); });
Value y_100417 = (truthy(({ const bool t237532 = (less(j_100408, Value(2.0), 0) && !truthy(({ const Value t237530[] = {get(self, NM(4), SITE(148481)), get(p_100411, NM(103), SITE(148482))}; call(G.at12_4188, undefined, t237530, uint32_t(2)); }))); !t237532 ? Value(t237532) : ({ const Value t237531 = M7_100415; truthy(t237531) ? t237531 : Value(!truthy(get(p_100411, NM(1793), SITE(148483)))); }); })) ? Value((num(get(p_100411, NM(542), SITE(148479))) - 0.02)) : ({ const Value t237528 = self; ({ const Value t237529[] = {q2_100406, side8_100407, j_100408, p_100411, add(e_100414, d_100413), z_100416}; invoke(t237528, NM(423), SITE(148480), t237529, uint32_t(6)); }); }));
if (truthy(M7_100415)) {
(void)(y_100417 = (truthy(get(p_100411, NM(1793), SITE(148488))) ? ({ const Value t237533 = get(self, NM(606), SITE(148484)); ({ const Value t237534[] = {M7_100415, p_100411, z_100416, d_100413, y_100417}; invoke(t237533, NM(1461), SITE(148485), t237534, uint32_t(5)); }); }) : ({ const Value t237535 = get(self, NM(606), SITE(148486)); ({ const Value t237536[] = {M7_100415, p_100411, d_100413, y_100417}; invoke(t237535, NM(654), SITE(148487), t237536, uint32_t(4)); }); })));
}
if (truthy(({ const bool t237537 = less(get(q2_100406, NM(302), SITE(148489)), Value(0.0), 1); !t237537 ? Value(t237537) : element(G.MORE_4697, j_100408); }))) {
{
const Value t237538 = listOf(element(G.MORE_4697, j_100408)); Value a2_100425 = element(t237538, 0.0); Value b_100426 = element(t237538, 1.0); Value u_100427 = element(t237538, 2.0);
(void)(y_100417 = ({ const Value t237539[] = {y_100417, ({ const Value t237540[] = {({ const Value t237541 = self; ({ const Value t237542[] = {q2_100406, side8_100407, a2_100425}; invoke(t237541, NM(3477), SITE(148490), t237542, uint32_t(3)); }); }), ({ const Value t237543 = self; ({ const Value t237544[] = {q2_100406, side8_100407, b_100426}; invoke(t237543, NM(3477), SITE(148491), t237544, uint32_t(3)); }); }), u_100427}; call(G.mix3_265, undefined, t237540, uint32_t(3)); }), get(q2_100406, NM(302), SITE(148492))}; call(G.mix3_265, undefined, t237539, uint32_t(3)); }));
(void)({ Value t237548 = element(get(q2_100406, NM(61), SITE(148497)), n3_100409); ({ const Value t237547 = ({ const Value t237545[] = {element(element(get(q2_100406, NM(61), SITE(148493)), n3_100409), j_100408), ({ const Value t237546[] = {element(element(get(q2_100406, NM(61), SITE(148494)), n3_100409), a2_100425), element(element(get(q2_100406, NM(61), SITE(148495)), n3_100409), b_100426), u_100427}; call(G.mix3_265, undefined, t237546, uint32_t(3)); }), get(q2_100406, NM(302), SITE(148496))}; call(G.mix3_265, undefined, t237545, uint32_t(3)); }); put(t237548, j_100408, t237547); t237547; }); });
}
}
return ({ Value t237550 = element(get(q2_100406, NM(140), SITE(148498)), n3_100409); ({ const Value t237549 = y_100417; put(t237550, j_100408, t237549); t237549; }); });
}
// function 141519
Value w16998(const Call& c) { (void)c;     Value g_100754 = c[0]; 
return Value(less(get(g_100754, NM(493), SITE(149267)), Value(420.0), 2));
}
// o 141818
double f17051(Value q2_100988, Value e_100986) { 
return (num(e_100986) * num(add((less(e_100986, Value(0.0), 0) ? get(q2_100988, NM(1784), SITE(149498)) : get(q2_100988, NM(1785), SITE(149499))), Value(0.5))));
}
// function 145220
Value w17385(const Call& c) { Globals& G = *now_; (void)c;   const double y_102819 = num(c.fn->held_()[0]);  const Value t242546 = listOf(c[0]); Value u_102850 = element(t242546, 0.0); 
return ({ const Value t242547[] = {Value(14.0), Value((y_102819 + 74.0)), Value((y_102819 + 95.0)), Value(f17381(u_102850)), Value(0.35)}; call(G.rounded_4765, undefined, t242547, uint32_t(5)); });
}
// q2 145225
Value f17386(double x_102855, Value e_102856, double k_102857, Value N8_102824) { 
return listed({Value(x_102855), ({ Value t242548 = element(e_102856, 1.0); add(t242548, Value(((num(element(N8_102824, 1.0)) * k_102857) * (-1.0)))); }), Value(({ Value t242549 = element(e_102856, 0.0); (num(t242549) - (num(element(N8_102824, 2.0)) * k_102857)); }))});
}
// lean3 145571
Value w17425(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t242873; t242873 = ({ const Value t242874 = G.spare2_4779; if (t242874.none()) goto L242872; invoke(t242874, NM(3562), SITE(153563), nullptr, uint32_t(0)); }); L242872: t242873; });
(void)({ Value t242876; t242876 = ({ const Value t242877 = G.spare22_4780; if (t242877.none()) goto L242875; invoke(t242877, NM(3562), SITE(153564), nullptr, uint32_t(0)); }); L242875: t242876; });
(void)(G.spare2_4779 = (G.spare22_4780 = null));
return undefined;
}
// gates 146311
Value w17515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_103348 = get(self, NM(1502), SITE(154432)); Value gl_103349 = get(self, NM(522), SITE(154433)); Value s2_103350 = get(A3_103348, NM(1305), SITE(154434)); Value w_103351 = get(self, NM(4), SITE(154435)); Value l_103352 = ({ const Value t243832 = ({ const Value t243830 = ({ const Value t243829[] = {w_103351, Value((num(s2_103350) - 40.0)), add(s2_103350, Value(1500.0))}; call(G.locksNear_3590, undefined, t243829, uint32_t(3)); }); ({ const Value t243831[] = {Value(function(w17516, "", 2, {}, 2))}; invoke(t243830, NM(78), SITE(154436), t243831, uint32_t(1)); }); }); set(self, NM(100), t243832, SITE(154437)); t243832; });
if (!truthy(lengthOf(l_103352, SITE(154438)))) {
return undefined;
}
Value t_103353 = ({ const Value t243833 = self; invoke(t243833, NM(1264), SITE(154439), nullptr, uint32_t(0)); }); Value v_103354 = get(self, NM(1190), SITE(154440));
Box* n3_103355 = box(Value(0.0));

double paints_103357 = 0.0;
for (Walk t243834(l_103352); t243834.next();) { Value q2_103372 = t243834.now();
{
Value S44_103373 = ({ const Value t243835[] = {w_103351, q2_103372}; call(G.lockState_3597, undefined, t243835, uint32_t(2)); }); double jr_103374 = ((30.0 - num(({ const Value t243836[] = {({ const Value t243837 = w_103351; ({ const Value t243838[] = {get(q2_103372, NM(60), SITE(154441))}; invoke(t243837, NM(497), SITE(154442), t243838, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t243836, uint32_t(1)); }))) + 0.7); double jl_103375 = (-7.7); double T6_103376 = 0.27; bool first4_103377 = equal(q2_103372, ({ const Value t243839 = l_103352; ({ const Value t243840[] = {Value((-1.0))}; invoke(t243839, NM(81), SITE(154443), t243840, uint32_t(1)); }); }));
if ((first4_103377 && ((num(get(q2_103372, NM(60), SITE(154444))) - num(s2_103350)) < 500.0))) {
{
if (({ Value t243841 = get(self, NM(267), SITE(154445)); !equal(t243841, get(q2_103372, NM(80), SITE(154446))); })) {
{
(void)({ const Value t243842 = get(q2_103372, NM(80), SITE(154447)); set(self, NM(267), t243842, SITE(154448)); t243842; });
(void)({ const Value t243843 = get(self, NM(554), SITE(154449)); invoke(t243843, NM(530), SITE(154450), nullptr, uint32_t(0)); });
}
}
Value all6_103378 = ({ const Value t243845 = self; Value t243844 = get(t243845, NM(1559), SITE(154451)); if (!truthy(t243844)) { t243844 = construct(global(NM(679), SITE(154453)), nullptr, uint32_t(0)); set(t243845, NM(1559), t243844, SITE(154452)); } t243844; });
Value list5_103379 = ({ const Value t243846 = all6_103378; ({ const Value t243847[] = {get(q2_103372, NM(80), SITE(154454))}; invoke(t243846, NM(75), SITE(154455), t243847, uint32_t(1)); }); });
if (!truthy(list5_103379)) {
{
(void)({ const Value t243848 = all6_103378; invoke(t243848, NM(530), SITE(154456), nullptr, uint32_t(0)); });
(void)({ const Value t243849 = all6_103378; ({ const Value t243850[] = {get(q2_103372, NM(80), SITE(154457)), (list5_103379 = ({ const Value t243851 = f3671(q2_103372); ({ const Value t243852[] = {Value(function(w17518, "", 1, {}, 2))}; invoke(t243851, NM(70), SITE(154458), t243852, uint32_t(1)); }); }))}; invoke(t243849, NM(76), SITE(154459), t243850, uint32_t(2)); }); });
}
}
for (Walk t243853(list5_103379); t243853.next();) { Value e_103381 = t243853.now();
{
if (({ Value t243854 = get(e_103381, NM(477), SITE(154460)); less(t243854, Value((num(s2_103350) - 30.0)), 0); })) {
continue;
}
double col_103382 = (equal(get(e_103381, NM(152), SITE(154461)), TX(2355)) ? 0.0 : 1.0); Value box11_103383 = ({ Value t243855 = G.BOARD3_3782; element(t243855, get(e_103381, NM(152), SITE(154462))); }); double W9_103384 = 512.0; double H7_103385 = 176.0; Value word5_103386 = ({ const Value t243856[] = {q2_103372, S44_103373, get(e_103381, NM(495), SITE(154463)), get(e_103381, NM(152), SITE(154464)), get(A3_103348, NM(1286), SITE(154465))}; call(G.boardWord_3783, undefined, t243856, uint32_t(5)); }); Value id_103387 = ({ Value t243857 = get(e_103381, NM(152), SITE(154466)); add(t243857, get(e_103381, NM(495), SITE(154467))); }); double d_103388 = std::fabs((num(get(e_103381, NM(477), SITE(154468))) - num(s2_103350)));
if ((!equal(({ const Value t243858 = get(self, NM(554), SITE(154469)); ({ const Value t243859[] = {id_103387}; invoke(t243858, NM(75), SITE(154470), t243859, uint32_t(1)); }); }), word5_103386) && (!truthy(({ const Value t243860 = get(self, NM(554), SITE(154471)); ({ const Value t243861[] = {id_103387}; invoke(t243860, NM(84), SITE(154472), t243861, uint32_t(1)); }); })) || (((paints_103357 < 2.0) && (d_103388 < 160.0)) && ({ double t243862 = Jmod(num(get(A3_103348, NM(126), SITE(154473))), 4.0); (t243862 == double(i32(num(get(e_103381, NM(495), SITE(154474)))) & i32(3.0))); }))))) {
{
(void)({ const Value t243863 = get(self, NM(554), SITE(154475)); ({ const Value t243864[] = {id_103387, word5_103386}; invoke(t243863, NM(76), SITE(154476), t243864, uint32_t(2)); }); });
(paints_103357 = (paints_103357 + 1.0));
Value c2_103398 = get(self, NM(186), SITE(154477));
(void)({ const double t243865 = W9_103384; set(get(c2_103398, NM(1618), SITE(154478)), NM(29), Value(t243865), SITE(154479)); t243865; });
(void)({ const double t243866 = H7_103385; set(get(c2_103398, NM(1618), SITE(154480)), NM(42), Value(t243866), SITE(154481)); t243866; });
(void)({ const Value t243867 = c2_103398; ({ const Value t243868[] = {Value((W9_103384 / ({ Value t243869 = element(box11_103383, 2.0); (num(t243869) - num(element(box11_103383, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H7_103385) / ({ Value t243870 = element(box11_103383, 3.0); (num(t243870) - num(element(box11_103383, 1.0))); }))), Value(({ double t243872 = ((-num(element(box11_103383, 0.0))) * W9_103384); (t243872 / ({ Value t243871 = element(box11_103383, 2.0); (num(t243871) - num(element(box11_103383, 0.0))); })); })), Value(({ double t243874 = (num(element(box11_103383, 3.0)) * H7_103385); (t243874 / ({ Value t243873 = element(box11_103383, 3.0); (num(t243873) - num(element(box11_103383, 1.0))); })); }))}; invoke(t243867, NM(118), SITE(154482), t243868, uint32_t(6)); }); });
(void)({ Value t243876 = ({ const Value t243875[] = {c2_103398, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_3634, t243875, uint32_t(3)); }); Value t243877 = get(e_103381, NM(495), SITE(154483)); Value t243878 = get(e_103381, NM(152), SITE(154484)); f3678(t243876, w_103351, q2_103372, S44_103373, t243877, t243878, get(A3_103348, NM(1286), SITE(154485))); });
(void)({ const Value t243879 = gl_103349; ({ const Value t243880[] = {t_103353, get(c2_103398, NM(1618), SITE(154486)), Value((col_103382 * 512.0)), Value((num(get(e_103381, NM(495), SITE(154487))) * 184.0)), Value(false)}; invoke(t243879, NM(204), SITE(154488), t243880, uint32_t(5)); }); });
(void)({ const bool t243881 = true; set(self, NM(2569), Value(t243881), SITE(154489)); t243881; });
}
}
double u0_103389 = (((col_103382 * 512.0) + 1.0) / 1024.0); double u1_103390 = (((col_103382 * 512.0) + 511.0) / 1024.0); double v0_103391 = (((num(get(e_103381, NM(495), SITE(154490))) * 184.0) + 175.0) / 1024.0); double v1_103392 = (((num(get(e_103381, NM(495), SITE(154491))) * 184.0) + 1.0) / 1024.0); double k_103393 = (num(get(e_103381, NM(997), SITE(154492))) / 12.0); Value a2_103394 = ({ Value t243882 = get(e_103381, NM(477), SITE(154493)); add(t243882, Value((num(element(box11_103383, 0.0)) * k_103393))); }); Value b_103395 = ({ Value t243883 = get(e_103381, NM(477), SITE(154494)); add(t243883, Value((num(element(box11_103383, 2.0)) * k_103393))); });
(void)({ Value t243892 = ({ const Value t243884 = self; ({ const Value t243885[] = {a2_103394, Value((jl_103375 - 0.46)), element(box11_103383, 1.0)}; invoke(t243884, NM(81), SITE(154495), t243885, uint32_t(3)); }); }); Value t243893 = ({ const Value t243886 = self; ({ const Value t243887[] = {b_103395, Value((jl_103375 - 0.46)), element(box11_103383, 1.0)}; invoke(t243886, NM(81), SITE(154496), t243887, uint32_t(3)); }); }); Value t243894 = ({ const Value t243888 = self; ({ const Value t243889[] = {b_103395, Value((jl_103375 - 0.46)), element(box11_103383, 3.0)}; invoke(t243888, NM(81), SITE(154497), t243889, uint32_t(3)); }); }); f17517(t243892, t243893, t243894, ({ const Value t243890 = self; ({ const Value t243891[] = {a2_103394, Value((jl_103375 - 0.46)), element(box11_103383, 3.0)}; invoke(t243890, NM(81), SITE(154498), t243891, uint32_t(3)); }); }), u0_103389, v0_103391, u1_103390, v1_103392, 0.96, n3_103355, v_103354); });
double a22_103396 = ({ Value t243895 = get(e_103381, NM(477), SITE(154499)); (num(t243895) - (num(element(box11_103383, 2.0)) * k_103393)); }); double b2_103397 = ({ Value t243896 = get(e_103381, NM(477), SITE(154500)); (num(t243896) - (num(element(box11_103383, 0.0)) * k_103393)); });
(void)({ Value t243905 = ({ const Value t243897 = self; ({ const Value t243898[] = {Value(b2_103397), Value((jr_103374 + 0.46)), element(box11_103383, 1.0)}; invoke(t243897, NM(81), SITE(154501), t243898, uint32_t(3)); }); }); Value t243906 = ({ const Value t243899 = self; ({ const Value t243900[] = {Value(a22_103396), Value((jr_103374 + 0.46)), element(box11_103383, 1.0)}; invoke(t243899, NM(81), SITE(154502), t243900, uint32_t(3)); }); }); Value t243907 = ({ const Value t243901 = self; ({ const Value t243902[] = {Value(a22_103396), Value((jr_103374 + 0.46)), element(box11_103383, 3.0)}; invoke(t243901, NM(81), SITE(154503), t243902, uint32_t(3)); }); }); f17517(t243905, t243906, t243907, ({ const Value t243903 = self; ({ const Value t243904[] = {Value(b2_103397), Value((jr_103374 + 0.46)), element(box11_103383, 3.0)}; invoke(t243903, NM(81), SITE(154504), t243904, uint32_t(3)); }); }), u0_103389, v0_103391, u1_103390, v1_103392, 0.96, n3_103355, v_103354); });
}
}
}
}
{ Value k_103399 = lengthOf(get(q2_103372, NM(1710), SITE(154505)), SITE(154506));
for (; truthy(({ const double t243909 = num(k_103399); k_103399 = Value((t243909 - 1.0)); t243909; })); ) {
{
Value g_103400 = ({ Value t243910 = get(q2_103372, NM(1710), SITE(154507)); element(t243910, k_103399); }); Value o_103401 = ({ Value t243911 = get(S44_103373, NM(171), SITE(154508)); element(t243911, k_103399); }); double up6_103402 = (2.8 * num(o_103401));
if ((less(o_103401, Value(0.999), 1) || less(g_103400, Value((num(s2_103350) - 30.0)), 0))) {
continue;
}
double inner_103403 = (truthy(({ const Value t243914 = get(q2_103372, NM(271), SITE(154509)); !truthy(t243914) ? t243914 : Value(equal(({ const Value t243912[] = {q2_103372, Value(({ double t243913 = (num(get(q2_103372, NM(1711), SITE(154510))) - 1.0); Jmin(t243913, num(k_103399)); }))}; call(G.role_3759, undefined, t243912, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_103404 = (((inner_103403 * 512.0) + 1.0) / 1024.0); double U1_103405 = (((inner_103403 * 512.0) + 511.0) / 1024.0);
for (Walk t243915((less(g_103400, s2_103350, 1) ? listed({Value(T6_103376), Value((-T6_103376))}) : listed({Value((-T6_103376)), Value(T6_103376)}))); t243915.next();) { Value d_103408 = t243915.now();
for (Walk t243916(listed({listed({Value(up6_103402), Value(2.8), Value((-up6_103402))}), listed({Value(2.8), Value((5.6 - up6_103402)), Value(up6_103402)})})); t243916.next();) { const Value t243917 = listOf(t243916.now()); Value y02_103409 = element(t243917, 0.0); Value y12_103410 = element(t243917, 1.0); Value dy_103411 = element(t243917, 2.0);
if (((num(y12_103410) - num(y02_103409)) > 0.01)) {
(void)({ Value t243926 = ({ const Value t243918 = self; ({ const Value t243919[] = {add(g_103400, d_103408), Value(jl_103375), add(y02_103409, dy_103411)}; invoke(t243918, NM(81), SITE(154511), t243919, uint32_t(3)); }); }); Value t243927 = ({ const Value t243920 = self; ({ const Value t243921[] = {add(g_103400, d_103408), Value(jr_103374), add(y02_103409, dy_103411)}; invoke(t243920, NM(81), SITE(154512), t243921, uint32_t(3)); }); }); Value t243928 = ({ const Value t243922 = self; ({ const Value t243923[] = {add(g_103400, d_103408), Value(jr_103374), add(y12_103410, dy_103411)}; invoke(t243922, NM(81), SITE(154513), t243923, uint32_t(3)); }); }); Value t243929 = ({ const Value t243924 = self; ({ const Value t243925[] = {add(g_103400, d_103408), Value(jl_103375), add(y12_103410, dy_103411)}; invoke(t243924, NM(81), SITE(154514), t243925, uint32_t(3)); }); }); double t243930 = f17519(y02_103409); double t243931 = f17519(y12_103410); f17517(t243926, t243927, t243928, t243929, U0_103404, t243930, U1_103405, t243931, (less(d_103408, Value(0.0), 0) ? 0.95 : 0.82), n3_103355, v_103354); });
}
}
}
for (Walk t243932(listed({Value((2.8 - up6_103402)), Value((2.8 + up6_103402))})); t243932.next();) { Value y_103412 = t243932.now();
if (less(o_103401, Value(0.004), 1)) {
(void)({ Value t243941 = ({ const Value t243933 = self; ({ const Value t243934[] = {Value((num(g_103400) - T6_103376)), Value(jl_103375), y_103412}; invoke(t243933, NM(81), SITE(154515), t243934, uint32_t(3)); }); }); Value t243942 = ({ const Value t243935 = self; ({ const Value t243936[] = {Value((num(g_103400) - T6_103376)), Value(jr_103374), y_103412}; invoke(t243935, NM(81), SITE(154516), t243936, uint32_t(3)); }); }); Value t243943 = ({ const Value t243937 = self; ({ const Value t243938[] = {add(g_103400, Value(T6_103376)), Value(jr_103374), y_103412}; invoke(t243937, NM(81), SITE(154517), t243938, uint32_t(3)); }); }); Value t243944 = ({ const Value t243939 = self; ({ const Value t243940[] = {add(g_103400, Value(T6_103376)), Value(jl_103375), y_103412}; invoke(t243939, NM(81), SITE(154518), t243940, uint32_t(3)); }); }); double t243945 = f17519(Value(2.72)); f17517(t243941, t243942, t243943, t243944, (U0_103404 + 0.01), t243945, (U0_103404 + 0.012), f17519(Value(2.7)), 0.9, n3_103355, v_103354); });
}
}
}
} }
}
}
if (truthy(({ const Value t243946 = get(self, NM(2569), SITE(154519)); !truthy(t243946) ? t243946 : Value((Jmod(num(get(A3_103348, NM(126), SITE(154520))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t243947 = gl_103349; ({ const Value t243948[] = {t_103353}; invoke(t243947, NM(3386), SITE(154521), t243948, uint32_t(1)); }); });
(void)({ const bool t243949 = false; set(self, NM(2569), Value(t243949), SITE(154522)); t243949; });
}
}
if (truthy(n3_103355->v)) {
{
(void)({ const Value t243950 = gl_103349; ({ const Value t243951[] = {t_103353}; invoke(t243950, NM(1128), SITE(154523), t243951, uint32_t(1)); }); });
(void)({ const Value t243952 = gl_103349; ({ const Value t243953[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243952, NM(76), SITE(154524), t243953, uint32_t(2)); }); });
(void)({ const Value t243954 = gl_103349; ({ const Value t243955[] = {TX(13615), v_103354, n3_103355->v}; invoke(t243954, NM(1015), SITE(154525), t243955, uint32_t(3)); }); });
}
}
return undefined;
}
// function 146383
Value w17521(const Call& c) { (void)c;   const Value m3_103414 = c.fn->held_()[0];  Value k_103418 = c[0]; 
return ({ Value t243994 = ({ Value t243993 = ({ Value t243992 = element(m3_103414, k_103418); add(t243992, element(m3_103414, add(Value(4.0), k_103418))); }); add(t243993, element(m3_103414, add(Value(8.0), k_103418))); }); add(t243994, element(m3_103414, add(Value(12.0), k_103418))); });
}
// share8 147373
Value w17576(const Call& c) { Globals& G = *now_; (void)c;     Value b_103841 = c[0]; Value wet7_103842 = c[1]; 
return ({ const Value t245114[] = {Value((1.0 - ({ double t245115 = (G.DARK14_4863 * Jmin(1.0, num(b_103841))); (t245115 * (1.0 - (0.5 * num(wet7_103842)))); })))}; call(G.one10_4858, undefined, t245114, uint32_t(1)); });
}
// function 148558
Value w17650(const Call& c) { Globals& G = *now_; (void)c;     Value o_104295 = c[0]; 
return ({ const Value t246300[] = {o_104295, Value(0.7)}; call(G.put5_4941, undefined, t246300, uint32_t(2)); });
}
// into 148764
Value w17682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_104432 = c[0]; Value s2_104433 = c[1]; Value st6_104434 = c[2]; Value dt_104435 = c[3]; Value jumped_104436 = c[4]; Value in__104437 = c[5]; Value cock_104438 = c[6]; 
Value T6_104439 = get(self, NM(1556), SITE(156732)); double v_104440 = std::fabs(num(({ const Value t246609 = get(st6_104434, NM(296), SITE(156733)); truthy(t246609) ? t246609 : Value(0.0); }))); double k_104441 = (12.0 + (0.35 * v_104440));
double a2_104442 = 0.0;
for (Walk t246610(listed({Value(1.0), Value(2.0), Value(3.0)})); t246610.next();) { Value d_104445 = t246610.now();
(void)(a2_104442 = ({ double t246614 = a2_104442; (t246614 + (({ Value t246613 = get(({ const Value t246611 = T6_104439; ({ const Value t246612[] = {add(s2_104433, Value((k_104441 * num(d_104445)))), G.PL_4954}; invoke(t246611, NM(81), SITE(156734), t246612, uint32_t(2)); }); }), NM(60), SITE(156735)); (num(t246613) - num(get(me_104432, NM(60), SITE(156736)))); }) / 3.0)); }));
}
Value go4_104443 = ({ const Value t246615[] = {Value(v_104440), Value(2.0), Value(12.0)}; call(G.ease_267, undefined, t246615, uint32_t(3)); }); double want_104444 = (num(({ const Value t246616[] = {Value(({ double t246621 = ({ double t246617 = a2_104442; (t246617 * (truthy(in__104437) ? 0.1 : 0.07)); }); (t246621 - (truthy(in__104437) ? 0.0 : ({ Value t246620 = get(me_104432, NM(60), SITE(156737)); (num(t246620) - num(get(({ const Value t246618 = T6_104439; ({ const Value t246619[] = {Value((num(s2_104433) - 14.0)), G.PL_4954}; invoke(t246618, NM(81), SITE(156738), t246619, uint32_t(2)); }); }), NM(60), SITE(156739)))); }))); })), Value((truthy(cock_104438) ? (-0.07) : (-0.11))), Value((truthy(cock_104438) ? 0.07 : 0.11))}; call(G.clamp4_264, undefined, t246616, uint32_t(3)); })) * num(go4_104443));
(void)({ const Value t246627 = (truthy(({ const Value t246626 = ({ const Value t246625 = jumped_104436; truthy(t246625) ? t246625 : Value(({ Value t246624 = get(self, NM(3627), SITE(156742)); equal(t246624, ({ 0.0; undefined; })); })); }); truthy(t246626) ? t246626 : Value(equal(get(self, NM(847), SITE(156743)), null)); })) ? Value(want_104444) : ({ Value t246623 = get(self, NM(3627), SITE(156740)); add(t246623, Value(({ double t246622 = (want_104444 - num(get(self, NM(3627), SITE(156741)))); (t246622 * (1.0 - std::exp(((-num(dt_104435)) * 2.2)))); }))); })); set(self, NM(3627), t246627, SITE(156744)); t246627; });
return ({ Value t246629 = get(self, NM(3627), SITE(156745)); add(t246629, Value((truthy(in__104437) ? ({ double t246628 = ((num(get(me_104432, NM(152), SITE(156746))) * v_104440) / 9.0); (t246628 + (truthy(get(st6_104434, NM(1015), SITE(156749))) ? (num(get(get(self, NM(1186), SITE(156747)), NM(639), SITE(156748))) * 0.5) : 0.0)); }) : 0.0))); });
}
// function 148972
Value w17695(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value st6_104448 = c.fn->held_()[0]; const Value s2_104452 = c.fn->held_()[1]; const Value back6_104464 = c.fn->held_()[2]; const Value wet__104490 = c.fn->held_()[3];   
return f5300(self, st6_104448, (({ Value t247408 = get(st6_104448, NM(3631), SITE(157530)); !equal(t247408, ({ 0.0; undefined; })); }) ? (num(s2_104452) - 300.0) : ((num(s2_104452) - num(back6_104464)) - 4.0)), wet__104490);
}
// tone 149152
Value w17720(const Call& c) { (void)c;     Value q2_104602 = c[0]; 
return q2_104602;
}
// wheelAt 149929
Value w17807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105194 = c[0]; 
Value C7_105195 = get(element(G.ENDS_940, i_105194), NM(1573), SITE(158676)); Value w_105196 = get(C7_105195, NM(150), SITE(158677));
if (truthy(get(element(G.ENDS_940, i_105194), NM(212), SITE(158678)))) {
return get(w_105196, NM(8), SITE(158679));
}
Value D11_105197 = ({ const Value t248750[] = {i_105194, C7_105195}; call(G.chief_236, undefined, t248750, uint32_t(2)); });
if (truthy(get(D11_105197, NM(150), SITE(158680)))) {
return Value(({ Value t248753 = get(w_105196, NM(8), SITE(158681)); Jmin(num(t248753), num(({ const Value t248751[] = {i_105194, get(w_105196, NM(7), SITE(158682)), add(get(w_105196, NM(61), SITE(158683)), Value(1.4)), ({ const Value t248752 = get(w_105196, NM(1228), SITE(158684)); truthy(t248752) ? t248752 : Value(1.0); })}; call(G.under_234, undefined, t248751, uint32_t(4)); }))); }));
}
double off3_105198 = std::fabs(({ Value t248754 = get(D11_105197, NM(7), SITE(158685)); (num(t248754) - num(get(w_105196, NM(7), SITE(158686)))); })); double dip2_105199 = ({ Value t248756 = get(w_105196, NM(61), SITE(158687)); (num(t248756) - std::sqrt(Jmax(0.0, (({ Value t248755 = get(w_105196, NM(61), SITE(158688)); (num(t248755) * num(get(w_105196, NM(61), SITE(158689)))); }) - (off3_105198 * off3_105198))))); });
return Value(({ Value t248763 = get(w_105196, NM(8), SITE(158690)); Value t248764 = ({ const Value t248757[] = {i_105194, get(w_105196, NM(7), SITE(158691)), add(get(w_105196, NM(61), SITE(158692)), Value(1.4)), ({ const Value t248758 = get(w_105196, NM(1228), SITE(158693)); truthy(t248758) ? t248758 : Value(1.0); })}; call(G.under_234, undefined, t248757, uint32_t(4)); }); Jmin(Jmin(num(t248763), num(t248764)), num((less(Value(off3_105198), get(w_105196, NM(61), SITE(158699)), 0) ? Value(({ double t248762 = ({ Value t248759 = get(D11_105197, NM(8), SITE(158694)); (num(t248759) - (num(get(D11_105197, NM(61), SITE(158695))) * 1.12)); }); (t248762 + ({ double t248761 = (dip2_105199 - num(get(w_105196, NM(61), SITE(158696)))); (t248761 * num(({ const Value t248760 = get(w_105196, NM(1228), SITE(158697)); truthy(t248760) ? t248760 : Value(1.0); }))); })); })) : get(w_105196, NM(8), SITE(158698))))); }));
}
// far 150392
Value w17837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_105428 = c[0]; Value a2_105429 = c[1]; 
double s2_105430 = std::sin((2.0 * num(a2_105429)));
return Value((1.0 + (((0.06 * num(get(A3_105428, NM(1535), SITE(159410)))) * s2_105430) * s2_105430)));
}
// waveBoth 151271
Value w17899(const Call& c) { Globals& G = *now_; (void)c;     Value o_105848 = c[0]; Value u_105849 = c[1]; 
(void)({ const Value t250212[] = {o_105848, Value(G.STAND2_5032), Value((-3.0)), Value((-10.0)), TX(1413), TX(1413)}; call(G.pose3_5048, undefined, t250212, uint32_t(6)); });
double s2_105850 = std::sin(((num(u_105849) * G.TAU63_5008) * 1.1));
(void)({ const Value t250213 = o_105848; const Value t250214 = Value(11.0); const Value t250215 = element(t250213, t250214); const Value t250216 = add(t250215, Value((0.14 * s2_105850))); put(t250213, t250214, t250216); t250216; });
(void)({ const Value t250217 = o_105848; const Value t250218 = Value(9.0); const Value t250219 = element(t250217, t250218); const Value t250220 = add(t250219, Value((0.14 * s2_105850))); put(t250217, t250218, t250220); t250220; });
(void)({ const double t250221 = 1.0; put(o_105848, Value(13.0), Value(t250221)); t250221; });
return undefined;
}
// fetchCap 152395
Value w17989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_106237 = c[0]; 
Value i_106238 = (truthy(get(self, NM(2195), SITE(160861))) ? get(get(self, NM(2195), SITE(160859)), NM(440), SITE(160860)) : Value((-1.0))); Value x_106239 = (less(i_106238, Value(0.0), 3) ? element(get(self, NM(365), SITE(160862)), i_106238) : Value(NAN)); Value more8_106240 = ((std::fabs((num(x_106239) - num(get(s2_106237, NM(7), SITE(160864))))) < 14.0) ? listed({({ const Value t251523[] = {add(x_106239, Value((less(x_106239, get(s2_106237, NM(7), SITE(160863)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_5063, undefined, t251523, uint32_t(1)); }), ({ const Value t251524[] = {TX(1735), Value(1.2)}; call(G.act_5067, undefined, t251524, uint32_t(2)); }), ({ const Value t251525[] = {Value(function(w17990, "", 1, {i_106238, self}, 2))}; call(G.call2_5068, undefined, t251525, uint32_t(1)); }), ({ const Value t251526[] = {Value(90.0), Value(0.4)}; call(G.turn5_5066, undefined, t251526, uint32_t(2)); }), ({ const Value t251527[] = {TX(625), Value(1.2)}; call(G.act_5067, undefined, t251527, uint32_t(2)); }), ({ const Value t251528[] = {Value(180.0), Value(0.4)}; call(G.turn5_5066, undefined, t251528, uint32_t(2)); })}) : listed({({ const Value t251529[] = {Value(90.0), Value(0.4)}; call(G.turn5_5066, undefined, t251529, uint32_t(2)); }), ({ const Value t251530[] = {TX(1237), Value(1.4)}; call(G.act_5067, undefined, t251530, uint32_t(2)); }), ({ const Value t251531[] = {Value(180.0), Value(0.4)}; call(G.turn5_5066, undefined, t251531, uint32_t(2)); })}));
(void)({ const Value t251532 = get(s2_106237, NM(806), SITE(160865)); ({ Arr* t251533 = array(3); t251533->push(add(get(s2_106237, NM(152), SITE(160866)), Value(1.0))); t251533->push(Value(0.0)); spread(t251533, more8_106240); const Value t251533r = invoke(t251532, NM(526), SITE(160867), t251533->a, uint32_t(t251533->n)); keep(t251533); t251533r; }); });
return undefined;
}
// wreck 153103
Value w18018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106557 = c[0]; Value ox_106558 = c[1]; Value y_106559 = c[2]; Value k_106560 = c[3]; Value c2_106561 = c[4]; Value o_106562 = c[5]; 
if (less(get(c2_106561, NM(174), SITE(161978)), Value(2.6), 0)) {
{
(void)({ const Value t252713 = self; ({ const Value t252714[] = {x_106557, ox_106558, y_106559, k_106560, c2_106561, o_106562}; invoke(t252713, NM(1990), SITE(161979), t252714, uint32_t(6)); }); });
return undefined;
}
}
Value g_106563 = get(self, NM(3448), SITE(161980)); Value q2_106564 = ({ const Value t252716 = get(({ const Value t252715 = x_106557; invoke(t252715, NM(548), SITE(161981), nullptr, uint32_t(0)); }), NM(60), SITE(161982)); truthy(t252716) ? t252716 : Value(1.0); }); double W9_106565 = std::ceil(((({ Value t252717 = get(g_106563, NM(166), SITE(161983)); (num(t252717) - num(get(g_106563, NM(394), SITE(161984)))); }) + 1.0) * num(k_106560))); double H7_106566 = std::ceil((num(add(get(g_106563, NM(227), SITE(161985)), Value(1.0))) * num(k_106560)));
Value p_106567 = get(self, NM(1961), SITE(161986));
if (!truthy(p_106567)) {
{
(void)(p_106567 = ({ const Value t252720 = ({ const Value t252718 = global(NM(5), SITE(161987)); ({ const Value t252719[] = {TX(19)}; invoke(t252718, NM(41), SITE(161988), t252719, uint32_t(1)); }); }); set(self, NM(1961), t252720, SITE(161989)); t252720; }));
(void)({ const double t252721 = 0.0; set(p_106567, NM(152), Value(t252721), SITE(161990)); t252721; });
}
}
if ((((std::fabs(((num(get(p_106567, NM(152), SITE(161991))) / num(k_106560)) - 1.0)) > 0.004) || !equal(get(p_106567, NM(806), SITE(161992)), q2_106564)) || !equal(get(p_106567, NM(267), SITE(161993)), c2_106561))) {
{
(void)({ Value t252723 = p_106567; ({ const double t252722 = (W9_106565 * num(q2_106564)); set(t252723, NM(29), Value(t252722), SITE(161994)); t252722; }); });
(void)({ Value t252725 = p_106567; ({ const double t252724 = (H7_106566 * num(q2_106564)); set(t252725, NM(42), Value(t252724), SITE(161995)); t252724; }); });
(void)({ const Value t252726 = k_106560; set(p_106567, NM(152), t252726, SITE(161996)); t252726; });
(void)({ const Value t252727 = q2_106564; set(p_106567, NM(806), t252727, SITE(161997)); t252727; });
(void)({ const Value t252728 = c2_106561; set(p_106567, NM(267), t252728, SITE(161998)); t252728; });
Value z_106568 = ({ const Value t252729 = p_106567; ({ const Value t252730[] = {TX(20)}; invoke(t252729, NM(43), SITE(161999), t252730, uint32_t(1)); }); });
(void)({ const Value t252731 = z_106568; ({ const Value t252732[] = {q2_106564, q2_106564}; invoke(t252731, NM(188), SITE(162000), t252732, uint32_t(2)); }); });
(void)({ const Value t252733 = self; ({ const Value t252734[] = {z_106568, Value(((0.5 - num(get(g_106563, NM(394), SITE(162001)))) * num(k_106560))), Value((H7_106566 - 4.0)), k_106560, c2_106561, o_106562}; invoke(t252733, NM(1990), SITE(162002), t252734, uint32_t(6)); }); });
}
}
(void)({ const Value t252735 = x_106557; ({ const Value t252736[] = {p_106567, Value((Jround(((num(ox_106558) - ((0.5 - num(get(g_106563, NM(394), SITE(162003)))) * num(k_106560))) * num(q2_106564))) / num(q2_106564))), Value((Jround((((num(y_106559) - H7_106566) + 4.0) * num(q2_106564))) / num(q2_106564))), Value((num(get(p_106567, NM(29), SITE(162004))) / num(q2_106564))), Value((num(get(p_106567, NM(42), SITE(162005))) / num(q2_106564)))}; invoke(t252735, NM(47), SITE(162006), t252736, uint32_t(5)); }); });
return undefined;
}
// full 154523
Value w18115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t254668 = ({ const Value t254666 = ({ const Value t254665 = ({ const Value t254664 = get(G.CHIP_48, NM(220), SITE(163710)); !truthy(t254664) ? t254664 : Value(less(get(self, NM(152), SITE(163711)), Value(1.0), 3)); }); !truthy(t254665) ? t254665 : Value(!!truthy(get(self, NM(1502), SITE(163712)))); }); !truthy(t254666) ? t254666 : Value(!truthy(get(self, NM(2360), SITE(163713)))); }); !truthy(t254668) ? t254668 : ({ const Value t254667 = self; invoke(t254667, NM(1522), SITE(163714), nullptr, uint32_t(0)); }); });
}
// up 154526
Value w18116(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107349 = c[0]; Value box11_107350 = c[1]; 
Value cv_107351 = get(get(self, NM(1502), SITE(163715)), NM(872), SITE(163716)); Value key7_107352 = glue({get(box11_107350, NM(7), SITE(163717)), TX(1), get(box11_107350, NM(8), SITE(163718)), TX(1), get(box11_107350, NM(4), SITE(163719)), TX(1), get(box11_107350, NM(140), SITE(163720)), TX(1), ({ const Value t254669 = get(box11_107350, NM(394), SITE(163721)); truthy(t254669) ? t254669 : Value(0.0); }), TX(1), global(NM(9), SITE(163722)), TX(1), global(NM(10), SITE(163723)), TX(1), get(get(self, NM(1502), SITE(163724)), NM(12), SITE(163725))});
if (!equal(get(cv_107351, NM(3829), SITE(163726)), el2_107349)) {
{
(void)({ const Value t254670 = el2_107349; ({ const Value t254671[] = {cv_107351}; invoke(t254670, NM(1291), SITE(163727), t254671, uint32_t(1)); }); });
(void)({ const Value t254672 = cv_107351; set(self, NM(2502), t254672, SITE(163728)); t254672; });
(void)({ const Value t254673 = TX(2); set(self, NM(2910), t254673, SITE(163729)); t254673; });
}
}
if (truthy(({ const bool t254678 = equal(key7_107352, get(self, NM(2910), SITE(163730))); !t254678 ? Value(t254678) : Value(Jmod(({ const Value t254674 = self; const Value t254676 = get(t254674, NM(3830), SITE(163731)); const double t254677 = (num(t254676) + 1.0); set(t254674, NM(3830), Value(t254677), SITE(163732)); t254677; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t254679 = key7_107352; set(self, NM(2910), t254679, SITE(163733)); t254679; });
(void)({ const double t254680 = 0.0; set(self, NM(3830), Value(t254680), SITE(163734)); t254680; });
Value S44_107353 = get(cv_107351, NM(22), SITE(163735)); Value set8_107354 = Value(function(w18117, "set8", 2, {S44_107353, self}, 2)); Value c2_107355 = ({ const Value t254681[] = {el2_107349}; call(global(NM(2644), SITE(163736)), undefined, t254681, uint32_t(1)); }); bool stay_107356 = equal(get(c2_107355, NM(3831), SITE(163737)), TX(14077)); Value r4_107357 = ({ const bool t254683 = stay_107356; !t254683 ? Value(t254683) : ({ const Value t254682 = el2_107349; invoke(t254682, NM(11), SITE(163738), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t254685; t254685 = ({ const Value t254686 = get(self, NM(3321), SITE(163739)); if (t254686.none()) goto L254684; get(t254686, NM(872), SITE(163740)); }); L254684: t254685; }), cv_107351)) {
(void)({ const Value t254687 = made(SHAPE(2486), {cv_107351}); set(self, NM(3321), t254687, SITE(163741)); t254687; });
}
(void)({ Value t254689 = get(cv_107351, NM(105), SITE(163743)); ({ const Value t254688 = get(el2_107349, NM(80), SITE(163742)); set(t254689, NM(220), t254688, SITE(163744)); t254688; }); });
if ((equal(get(c2_107355, NM(3831), SITE(163745)), TX(14078)) && !equal(get(get(el2_107349, NM(22), SITE(163746)), NM(3832), SITE(163747)), TX(10)))) {
{
(void)({ const Value t254690 = TX(10); set(get(el2_107349, NM(22), SITE(163748)), NM(3832), t254690, SITE(163749)); t254690; });
(void)({ const Value t254691 = el2_107349; set(self, NM(159), t254691, SITE(163750)); t254691; });
}
}
(void)({ const Value t254692[] = {TX(14079), (stay_107356 ? TX(14077) : TX(14080))}; call(set8_107354, undefined, t254692, uint32_t(2)); });
(void)({ const Value t254693[] = {TX(14081), get(c2_107355, NM(3832), SITE(163751))}; call(set8_107354, undefined, t254693, uint32_t(2)); });
(void)({ const Value t254694[] = {TX(14082), TX(305)}; call(set8_107354, undefined, t254694, uint32_t(2)); });
(void)({ const Value t254695[] = {TX(13), add(({ Value t254696 = (stay_107356 ? get(r4_107357, NM(12), SITE(163752)) : get(el2_107349, NM(3833), SITE(163753))); add(t254696, get(box11_107350, NM(7), SITE(163754))); }), TX(8))}; call(set8_107354, undefined, t254695, uint32_t(2)); });
(void)({ const Value t254697[] = {TX(80), add(({ Value t254698 = (stay_107356 ? get(r4_107357, NM(13), SITE(163755)) : get(el2_107349, NM(3834), SITE(163756))); add(t254698, get(box11_107350, NM(8), SITE(163757))); }), TX(8))}; call(set8_107354, undefined, t254697, uint32_t(2)); });
(void)({ const Value t254699[] = {TX(5385), add(get(box11_107350, NM(4), SITE(163758)), TX(8))}; call(set8_107354, undefined, t254699, uint32_t(2)); });
(void)({ const Value t254700[] = {TX(5386), add(({ Value t254702 = get(box11_107350, NM(140), SITE(163759)); add(t254702, ({ const Value t254701 = get(box11_107350, NM(394), SITE(163760)); truthy(t254701) ? t254701 : Value(0.0); })); }), TX(8))}; call(set8_107354, undefined, t254700, uint32_t(2)); });
(void)({ const Value t254703[] = {TX(14083), (truthy(get(get(self, NM(1502), SITE(163761)), NM(12), SITE(163762))) ? TX(14084) : TX(305))}; call(set8_107354, undefined, t254703, uint32_t(2)); });
return undefined;
}
// function 154612
Value w18128(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107394 = c.fn->held_()[0]; const Value r4_107396 = c.fn->held_()[1]; const Value t_107395 = c.fn->held_()[2]; const Value b_107397 = c.fn->held_()[3];  const Value t254778 = listOf(c[0]); Value x_107398 = element(t254778, 0.0); Value y_107399 = element(t254778, 1.0); Value q2_107400 = element(t254778, 2.0); 
return Value(({ double t254782 = ({ double t254781 = (num(({ const Value t254779[] = {x_107398, l_107394, r4_107396}; call(G.clamp21_5101, undefined, t254779, uint32_t(3)); })) - num(x_107398)); Jhypot(t254781, (num(({ const Value t254780[] = {y_107399, t_107395, b_107397}; call(G.clamp21_5101, undefined, t254780, uint32_t(3)); })) - num(y_107399))); }); (t254782 < (num(q2_107400) * 0.94)); }));
}
// raceFuel 156996
Value w18356(const Call& c) { (void)c;     const Value t257740 = c[0]; needObject(t257740); Value t257741 = get(t257740, NM(2002), SITE(166834)); if (t257741.undef()) t257741 = Value(150.0); Value kw_108260 = t257741; Value t257742 = get(t257740, NM(2011), SITE(166835)); if (t257742.undef()) t257742 = Value(220.0); Value vmax_108261 = t257742; Value t257743 = get(t257740, NM(130), SITE(166836)); if (t257743.undef()) t257743 = Value(60.0); Value max13_108262 = t257743; Value metres_108263 = c[1]; 
return Value(Jmin(num(max13_108262), std::ceil((({ double t257744 = (0.215 * num(max13_108262)); (t257744 + ((((num(metres_108263) / 1000.0) * num(kw_108260)) * 0.32) / num(vmax_108261))); }) + 0.5))));
}
// fresh 157022
Value w18362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257775 = c[0]; if (t257775.undef()) t257775 = Value(0.0); Value y_108280 = t257775; 
(void)({ const Value t257776 = y_108280; set(self, NM(8), t257776, SITE(166851)); t257776; });
(void)({ const double t257796 = ({ const double t257795 = ({ const double t257794 = ({ const double t257793 = ({ const double t257792 = ({ const double t257791 = ({ const double t257790 = ({ const double t257789 = ({ const double t257788 = ({ const double t257787 = ({ const double t257786 = ({ const double t257785 = ({ const double t257784 = ({ const double t257783 = ({ const double t257782 = ({ const double t257781 = ({ const double t257780 = ({ const double t257779 = ({ const double t257778 = ({ const double t257777 = 0.0; set(self, NM(1154), Value(t257777), SITE(166852)); t257777; }); set(self, NM(2895), Value(t257778), SITE(166853)); t257778; }); set(self, NM(2697), Value(t257779), SITE(166854)); t257779; }); set(self, NM(3914), Value(t257780), SITE(166855)); t257780; }); set(self, NM(2341), Value(t257781), SITE(166856)); t257781; }); set(self, NM(2062), Value(t257782), SITE(166857)); t257782; }); set(self, NM(3382), Value(t257783), SITE(166858)); t257783; }); set(self, NM(2995), Value(t257784), SITE(166859)); t257784; }); set(self, NM(412), Value(t257785), SITE(166860)); t257785; }); set(self, NM(2001), Value(t257786), SITE(166861)); t257786; }); set(self, NM(442), Value(t257787), SITE(166862)); t257787; }); set(self, NM(1538), Value(t257788), SITE(166863)); t257788; }); set(self, NM(2207), Value(t257789), SITE(166864)); t257789; }); set(self, NM(839), Value(t257790), SITE(166865)); t257790; }); set(self, NM(851), Value(t257791), SITE(166866)); t257791; }); set(self, NM(394), Value(t257792), SITE(166867)); t257792; }); set(self, NM(847), Value(t257793), SITE(166868)); t257793; }); set(self, NM(268), Value(t257794), SITE(166869)); t257794; }); set(self, NM(125), Value(t257795), SITE(166870)); t257795; }); set(self, NM(850), Value(t257796), SITE(166871)); t257796; });
(void)({ const bool t257797 = false; set(self, NM(761), Value(t257797), SITE(166872)); t257797; });
(void)({ const Value t257799 = ({ const Value t257798 = null; set(self, NM(639), t257798, SITE(166873)); t257798; }); set(self, NM(1070), t257799, SITE(166874)); t257799; });
return undefined;
}
// sideOf2 157206
Value w18377(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108356 = c[0]; Value t258047 = c[1]; if (t258047.undef()) t258047 = Value(0.0); Value v_108357 = t258047; Value t258048 = c[2]; if (t258048.undef()) t258048 = Value(1.0); Value mu_108358 = t258048; Value t258049 = c[3]; if (t258049.undef()) t258049 = get(q2_108356, NM(2010), SITE(167053)); Value kg_108359 = t258049; 
return Value(({ double t258052 = (num(({ const Value t258050[] = {q2_108356}; call(G.acrossOf_5246, undefined, t258050, uint32_t(1)); })) * num(mu_108358)); (t258052 * (1.0 + ({ double t258051 = (((0.5 * num(get(q2_108356, NM(993), SITE(167054)))) * num(v_108357)) * num(v_108357)); (t258051 / (num(kg_108359) * G.G20_5236)); }))); }));
}
// rpm 157450
Value w18398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t258252 = get(get(self, NM(302), SITE(167262)), NM(0), SITE(167263)); Jmax(num(t258252), num(get(self, NM(1153), SITE(167264)))); }));
}
// hour 158220
Value w18466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_108784 = get(get(self, NM(60), SITE(168242)), NM(3843), SITE(168243)); Value k_108785 = ({ const Value t259185 = listed({get(get(t_108784, NM(76), SITE(168244)), NM(488), SITE(168245)), get(get(t_108784, NM(76), SITE(168246)), NM(693), SITE(168247)), get(get(get(self, NM(60), SITE(168248)), NM(3842), SITE(168249)), NM(80), SITE(168250))}); invoke(t259185, NM(17), SITE(168251), nullptr, uint32_t(0)); });
if (!equal(({ Value t259187; t259187 = ({ const Value t259188 = get(self, NM(602), SITE(168252)); if (t259188.none()) goto L259186; get(t259188, NM(152), SITE(168253)); }); L259186: t259187; }), k_108785)) {
{
(void)({ const Value t259189 = t_108784; invoke(t259189, NM(137), SITE(168254), nullptr, uint32_t(0)); });
Value h4_108786 = ({ const Value t259191 = get(t_108784, NM(488), SITE(168255)); !t259191.none() ? t259191 : ({ const Value t259190 = t_108784; invoke(t259190, NM(1139), SITE(168256), nullptr, uint32_t(0)); }); });
(void)({ const Value t259193 = made(SHAPE(2552), {k_108785, Value((Jround((Jmod((Jmod(num(h4_108786), 24.0) + 24.0), 24.0) * 10.0)) / 10.0)), (({ Value t259192 = get(get(t_108784, NM(76), SITE(168259)), NM(693), SITE(168260)); equal(t259192, Value(G.LIVE2_2338)); }) ? Value(0.0) : get(get(t_108784, NM(76), SITE(168257)), NM(693), SITE(168258)))}); set(self, NM(602), t259193, SITE(168261)); t259193; });
}
}
return get(self, NM(602), SITE(168262));
}
// young2 159149
Value w18554(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_109088 = truthy(c.fn->held_()[0]);  Value v2_109093 = c[0]; 
return Value((!shock_109088 && (({ Value t260540 = get(self, NM(174), SITE(169678)); (num(t260540) - num(get(v2_109093, NM(123), SITE(169679)))); }) < 1.6)));
}
// mild 159500
Value w18602(const Call& c) { Globals& G = *now_; (void)c;     Value e_109236 = c[0]; 
return ({ const Value t261029[] = {get(e_109236, NM(490), SITE(170165)), Value(11.0), Value(17.0)}; call(G.up3_5322, undefined, t261029, uint32_t(3)); });
}
// function 159659
Value w18748(const Call& c) { Globals& G = *now_; (void)c;     Value e_109384 = c[0]; 
return Value((({ double t262140 = ({ Value t262138 = ({ const Value t262135 = e_109384; ({ const Value t262136[] = {Value(800.0)}; invoke(t262135, NM(450), SITE(170686), t262136, uint32_t(1)); }); }); (num(t262138) * num(({ Value t262137 = get(e_109384, NM(576), SITE(170687)); add(t262137, get(e_109384, NM(426), SITE(170688))); }))); }); (t262140 * (truthy(({ const Value t262139[] = {e_109384, TX(52), TX(2246), TX(14448)}; call(G.at16_5324, undefined, t262139, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 159665
Value w18754(const Call& c) { Globals& G = *now_; (void)c;     Value e_109390 = c[0]; 
return Value(({ double t262195 = ({ Value t262194 = (equal(get(e_109390, NM(104), SITE(170711)), TX(493)) ? ({ const Value t262186[] = {e_109390, TX(14453), TX(13078), TX(14456)}; call(G.at16_5324, undefined, t262186, uint32_t(4)); }) : (equal(get(e_109390, NM(104), SITE(170710)), TX(560)) ? Value(({ Value t262191 = ({ const Value t262187 = e_109390; ({ const Value t262188[] = {TX(3653)}; invoke(t262187, NM(81), SITE(170708), t262188, uint32_t(1)); }); }); (num(t262191) * num(({ const Value t262189 = e_109390; ({ const Value t262190[] = {Value(100.0), Value(300.0)}; invoke(t262189, NM(678), SITE(170709), t262190, uint32_t(2)); }); }))); })) : ({ const Value t262192[] = {e_109390, TX(2106), TX(1948), TX(2561)}; call(G.at16_5324, undefined, t262192, uint32_t(4)); }))); (num(t262194) * num(({ const Value t262193[] = {e_109390, Value(7.0), Value(17.5)}; call(G.hours_5325, undefined, t262193, uint32_t(3)); }))); }); (t262195 * (equal(get(e_109390, NM(2121), SITE(170712)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// open7 159706
Value w18793(const Call& c) { (void)c;     Value a2_109429 = c[0]; Value b_109430 = c[1]; Value t262437 = c[2]; if (t262437.undef()) t262437 = Value(8.0); Value t_109431 = t262437; 
return Value(function(w18794, "", 1, {a2_109429, b_109430, t_109431}, 2));
}
// function 159858
Value w18884(const Call& c) { (void)c;     Value e_109528 = c[0]; 
return Value((({ Value t262935 = ({ const Value t262931 = e_109528; ({ const Value t262932[] = {TX(646)}; invoke(t262931, NM(81), SITE(171087), t262932, uint32_t(1)); }); }); (num(t262935) * num(({ const Value t262933 = e_109528; ({ const Value t262934[] = {Value((-5.0)), Value(0.0)}; invoke(t262933, NM(651), SITE(171088), t262934, uint32_t(2)); }); }))); }) * 1.2));
}
// call 160764
Value w19072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_110007 = c[0]; 
if ((less(get(self, NM(500), SITE(172813)), Value(0.004), 0) || !truthy(({ Value t265009 = get(self, NM(3976), SITE(172814)); element(t265009, get(q2_110007, NM(152), SITE(172815))); })))) {
return null;
}
double from4_110008 = ({ double t265012 = ({ Value t265010 = get(q2_110007, NM(7), SITE(172816)); (num(t265010) - num(get(get(self, NM(4103), SITE(172817)), NM(1911), SITE(172818)))); }); Value t265013 = get(q2_110007, NM(493), SITE(172819)); Jhypot({t265012, num(t265013), num(({ const Value t265011 = get(q2_110007, NM(140), SITE(172820)); truthy(t265011) ? t265011 : Value(0.0); }))}); });
return ({ const Value t265014 = self; ({ const Value t265015[] = {made(SHAPE(2620), {get(q2_110007, NM(152), SITE(172821)), get(q2_110007, NM(296), SITE(172822)), made(SHAPE(661), {get(q2_110007, NM(7), SITE(172823)), get(q2_110007, NM(493), SITE(172824)), ({ const Value t265016 = get(q2_110007, NM(140), SITE(172825)); truthy(t265016) ? t265016 : Value(0.0); })}), ({ const Value t265017 = get(q2_110007, NM(2863), SITE(172826)); truthy(t265017) ? t265017 : Value(0.0); }), get(q2_110007, NM(4085), SITE(172827)), Value(Jmax(5.0, from4_110008)), Value(((-18.0) + (0.7 * (({ Value t265018 = get(q2_110007, NM(4085), SITE(172828)); Jmin(num(t265018), (46.0 + (0.5 * (num(get(q2_110007, NM(4085), SITE(172829))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t265019 = get(q2_110007, NM(1715), SITE(172830)); truthy(t265019) ? t265019 : Value(1.0); }), TX(1968), ({ const Value t265020 = get(q2_110007, NM(4007), SITE(172831)); truthy(t265020) ? t265020 : Value(1.0); }), ({ const Value t265021 = get(q2_110007, NM(732), SITE(172832)); truthy(t265021) ? t265021 : Value(0.0); }), Value((num(({ const Value t265022 = self; invoke(t265022, NM(1383), SITE(172833), nullptr, uint32_t(0)); })) * 99.0)), get(q2_110007, NM(123), SITE(172834))})}; invoke(t265014, NM(1139), SITE(172835), t265015, uint32_t(1)); }); });
}
// function 161559
Value w19147(const Call& c) { (void)c;   const Value t_110323 = c.fn->held_()[0];  Value s2_110324 = c[0]; 
return ({ const Value t266202 = s2_110324; ({ const Value t266203[] = {t_110323}; invoke(t266202, NM(1150), SITE(173995), t266203, uint32_t(1)); }); });
}
// function 162136
Value w19230(const Call& c) { (void)c;     Value e_110621 = c[0]; 
return ({ const Value t267083 = global(NM(2498), SITE(174759)); ({ const Value t267084[] = {TX(14549), e_110621}; invoke(t267083, NM(32), SITE(174760), t267084, uint32_t(2)); }); });
}
// X 162425
Value w19305(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_110806 = c[0]; 
return ({ Value t267571 = get(self, NM(331), SITE(175114)); add(t267571, Value((num(m3_110806) * num(get(get(self, NM(296), SITE(175115)), NM(152), SITE(175116)))))); });
}
// step 163590
Value w19379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_111299 = c[0]; Value t269123 = c[1]; if (t269123.undef()) t269123 = Value(object()); const Value t269124 = t269123; needObject(t269124); Value t269125 = get(t269124, NM(1266), SITE(176427)); if (t269125.undef()) t269125 = Value(true); Value strip6_111300 = t269125; Value t269126 = get(t269124, NM(680), SITE(176428)); if (t269126.undef()) t269126 = Value(false); Value race2_111301 = t269126; Value t269127 = get(t269124, NM(2528), SITE(176429)); if (t269127.undef()) t269127 = null; Value send2_111302 = t269127; Value t269128 = get(t269124, NM(1911), SITE(176430)); if (t269128.undef()) t269128 = Value(0.0); Value pos_111303 = t269128; Value t269129 = get(t269124, NM(296), SITE(176431)); if (t269129.undef()) t269129 = Value(0.0); Value v_111304 = t269129; 
(void)({ const Value t269130 = strip6_111300; set(self, NM(1266), t269130, SITE(176432)); t269130; });
(void)({ const Value t269131 = pos_111303; set(self, NM(81), t269131, SITE(176433)); t269131; });
(void)({ const Value t269132 = v_111304; set(self, NM(1110), t269132, SITE(176434)); t269132; });
Value T6_111305 = get(self, NM(3843), SITE(176435));
(void)({ const Value t269133 = T6_111305; invoke(t269133, NM(137), SITE(176436), nullptr, uint32_t(0)); });
Value w_111306 = get(T6_111305, NM(500), SITE(176437));
(void)({ const Value t269134 = self; const Value t269136 = get(t269134, NM(502), SITE(176438)); const Value t269137 = add(t269136, dt_111299); set(t269134, NM(502), t269137, SITE(176439)); t269137; });
(void)({ const Value t269138 = dt_111299; set(self, NM(1307), t269138, SITE(176440)); t269138; });
Value rate_111307 = ({ Value t269139 = get(get(T6_111305, NM(76), SITE(176441)), NM(746), SITE(176442)); f2023(w_111306, t269139, get(T6_111305, NM(488), SITE(176443))); });
(void)({ const Value t269141 = ({ const Value t269140[] = {get(T6_111305, NM(488), SITE(176444)), rate_111307, dt_111299}; call(G.clock2_1479, undefined, t269140, uint32_t(3)); }); set(T6_111305, NM(488), t269141, SITE(176445)); t269141; });
if ((!equal(get(self, NM(500), SITE(176446)), w_111306) || (std::fabs(({ Value t269142 = get(self, NM(123), SITE(176447)); (num(t269142) - num(get(T6_111305, NM(1911), SITE(176448)))); })) > 500.0))) {
{
(void)({ const Value t269143 = w_111306; set(self, NM(500), t269143, SITE(176449)); t269143; });
(void)({ const Value t269144 = get(T6_111305, NM(1911), SITE(176450)); set(self, NM(123), t269144, SITE(176451)); t269144; });
(void)({ const Value t269147 = ({ const Value t269145 = self; ({ const Value t269146[] = {w_111306, get(T6_111305, NM(1911), SITE(176452))}; invoke(t269145, NM(2910), SITE(176453), t269146, uint32_t(2)); }); }); set(self, NM(103), t269147, SITE(176454)); t269147; });
(void)({ const Value t269150 = ({ const Value t269148 = self; ({ const Value t269149[] = {w_111306}; invoke(t269148, NM(137), SITE(176455), t269149, uint32_t(1)); }); }); set(self, NM(212), t269150, SITE(176456)); t269150; });
(void)({ const Value t269152 = ({ const Value t269151[] = {get(self, NM(212), SITE(176457))}; construct(G.View_2396, t269151, uint32_t(1)); }); set(self, NM(603), t269152, SITE(176458)); t269152; });
(void)({ const Value t269155 = ({ const Value t269153[] = {({ const Value t269154[] = {w_111306}; call(G.siteOf_4402, undefined, t269154, uint32_t(1)); }), Value(Jround(num(get(self, NM(103), SITE(176459)))))}; construct(G.Cast_4594, t269153, uint32_t(2)); }); set(self, NM(234), t269155, SITE(176460)); t269155; });
}
}
Value o_111308 = ({ const Value t269156 = get(T6_111305, NM(2462), SITE(176461)); ({ const Value t269157[] = {dt_111299, made(SHAPE(2674), {get(self, NM(103), SITE(176462)), Value(0.0), get(T6_111305, NM(488), SITE(176463)), rate_111307})}; invoke(t269156, NM(681), SITE(176464), t269157, uint32_t(2)); }); });
(void)({ const Value t269162 = ({ const bool t269161 = !truthy(get(self, NM(2356), SITE(176465))); !t269161 ? Value(t269161) : ({ const bool t269160 = !!truthy(race2_111301); t269160 ? Value(t269160) : ({ const Value t269158 = G.FAIR_5416; ({ const Value t269159[] = {get(get(T6_111305, NM(2462), SITE(176466)), NM(3174), SITE(176467))}; invoke(t269158, NM(443), SITE(176468), t269159, uint32_t(1)); }); }); }); }); set(self, NM(1259), t269162, SITE(176469)); t269162; });
Value h4_111309 = ({ const Value t269164 = ({ Obj* t269163 = object(4); copyInto(t269163, o_111308); t269163->put(NM(42), Value(0.0)); t269163->put(NM(674), Value(0.0)); t269163->put(NM(720), null); Value{t269163}; }); set(self, NM(501), t269164, SITE(176470)); t269164; });
if (truthy(get(self, NM(1259), SITE(176471)))) {
{
(void)({ const double t269179 = ({ const double t269178 = ({ const double t269177 = ({ const double t269176 = ({ const double t269175 = ({ const double t269174 = ({ const double t269173 = ({ const double t269172 = ({ const double t269171 = ({ const double t269170 = ({ const double t269169 = ({ const double t269168 = ({ const double t269167 = ({ const double t269166 = ({ const double t269165 = 0.0; set(h4_111309, NM(433), Value(t269165), SITE(176472)); t269165; }); set(h4_111309, NM(899), Value(t269166), SITE(176473)); t269166; }); set(h4_111309, NM(3171), Value(t269167), SITE(176474)); t269167; }); set(h4_111309, NM(1385), Value(t269168), SITE(176475)); t269168; }); set(h4_111309, NM(567), Value(t269169), SITE(176476)); t269169; }); set(h4_111309, NM(1817), Value(t269170), SITE(176477)); t269170; }); set(h4_111309, NM(767), Value(t269171), SITE(176478)); t269171; }); set(h4_111309, NM(754), Value(t269172), SITE(176479)); t269172; }); set(h4_111309, NM(2017), Value(t269173), SITE(176480)); t269173; }); set(h4_111309, NM(1278), Value(t269174), SITE(176481)); t269174; }); set(h4_111309, NM(1458), Value(t269175), SITE(176482)); t269175; }); set(h4_111309, NM(1262), Value(t269176), SITE(176483)); t269176; }); set(h4_111309, NM(534), Value(t269177), SITE(176484)); t269177; }); set(h4_111309, NM(1368), Value(t269178), SITE(176485)); t269178; }); set(h4_111309, NM(489), Value(t269179), SITE(176486)); t269179; });
(void)({ const double t269180 = Jmin(num(get(h4_111309, NM(1246), SITE(176487))), 0.25); set(h4_111309, NM(1246), Value(t269180), SITE(176488)); t269180; });
(void)({ const double t269182 = Jmin(num(({ const Value t269181 = get(h4_111309, NM(1277), SITE(176489)); truthy(t269181) ? t269181 : Value(0.0); })), 0.25); set(h4_111309, NM(1277), Value(t269182), SITE(176490)); t269182; });
(void)({ const Value t269184 = ({ const Value t269183[] = {get(h4_111309, NM(578), SITE(176491)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t269183, uint32_t(3)); }); set(h4_111309, NM(578), t269184, SITE(176492)); t269184; });
(void)({ const double t269185 = 0.0; set(h4_111309, NM(271), Value(t269185), SITE(176493)); t269185; });
(void)({ const double t269186 = Jmin(num(get(h4_111309, NM(600), SITE(176494))), 4.0); set(h4_111309, NM(600), Value(t269186), SITE(176495)); t269186; });
(void)({ const double t269187 = 0.0; set(h4_111309, NM(1369), Value(t269187), SITE(176496)); t269187; });
(void)({ const double t269188 = Jmax(num(get(h4_111309, NM(531), SITE(176497))), 2500.0); set(h4_111309, NM(531), Value(t269188), SITE(176498)); t269188; });
}
}
if (truthy(get(self, NM(2356), SITE(176499)))) {
{
(void)({ const double t269189 = Jmin(Jmax(num(get(h4_111309, NM(489), SITE(176500))), 0.16), 0.3); set(h4_111309, NM(489), Value(t269189), SITE(176501)); t269189; });
(void)({ const double t269202 = ({ const double t269201 = ({ const double t269200 = ({ const double t269199 = ({ const double t269198 = ({ const double t269197 = ({ const double t269196 = ({ const double t269195 = ({ const double t269194 = ({ const double t269193 = ({ const double t269192 = ({ const double t269191 = ({ const double t269190 = 0.0; set(h4_111309, NM(1817), Value(t269190), SITE(176502)); t269190; }); set(h4_111309, NM(1369), Value(t269191), SITE(176503)); t269191; }); set(h4_111309, NM(271), Value(t269192), SITE(176504)); t269192; }); set(h4_111309, NM(433), Value(t269193), SITE(176505)); t269193; }); set(h4_111309, NM(3171), Value(t269194), SITE(176506)); t269194; }); set(h4_111309, NM(1385), Value(t269195), SITE(176507)); t269195; }); set(h4_111309, NM(567), Value(t269196), SITE(176508)); t269196; }); set(h4_111309, NM(1278), Value(t269197), SITE(176509)); t269197; }); set(h4_111309, NM(1458), Value(t269198), SITE(176510)); t269198; }); set(h4_111309, NM(1262), Value(t269199), SITE(176511)); t269199; }); set(h4_111309, NM(534), Value(t269200), SITE(176512)); t269200; }); set(h4_111309, NM(1368), Value(t269201), SITE(176513)); t269201; }); set(h4_111309, NM(1102), Value(t269202), SITE(176514)); t269202; });
(void)({ const double t269204 = ({ const double t269203 = G.FILM_5158; set(h4_111309, NM(767), Value(t269203), SITE(176515)); t269203; }); set(h4_111309, NM(2017), Value(t269204), SITE(176516)); t269204; });
(void)({ const double t269205 = 0.85; set(h4_111309, NM(754), Value(t269205), SITE(176517)); t269205; });
(void)({ const Value t269207 = ({ const Value t269206[] = {get(h4_111309, NM(578), SITE(176518)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t269206, uint32_t(3)); }); set(h4_111309, NM(578), t269207, SITE(176519)); t269207; });
(void)({ const double t269208 = Jmin(num(get(h4_111309, NM(600), SITE(176520))), 4.0); set(h4_111309, NM(600), Value(t269208), SITE(176521)); t269208; });
(void)({ const double t269209 = Jmax(num(get(h4_111309, NM(531), SITE(176522))), 2500.0); set(h4_111309, NM(531), Value(t269209), SITE(176523)); t269209; });
}
}
if (truthy(({ const Value t269210 = strip6_111300; !truthy(t269210) ? t269210 : get(self, NM(4165), SITE(176524)); }))) {
{
(void)({ const bool t269211 = true; set(self, NM(1259), Value(t269211), SITE(176525)); t269211; });
for (Walk t269212(listed({TX(12054), TX(14615), TX(12055), TX(1952), TX(1965), TX(14616), TX(14617), TX(1276), TX(14618), TX(4924), TX(2765), TX(2330), TX(14619), TX(1810), TX(1821), TX(117), TX(1798), TX(14620), TX(3245), TX(79), TX(14621), TX(14622), TX(14623), TX(14624), TX(1668), TX(1950), TX(52)})); t269212.next();) { Value k_111311 = t269212.now();
if (truthy(element(h4_111309, k_111311))) {
(void)({ const double t269213 = 0.0; put(h4_111309, k_111311, Value(t269213)); t269213; });
}
}
(void)({ const double t269214 = 17.0; set(h4_111309, NM(490), Value(t269214), SITE(176526)); t269214; });
(void)({ const double t269215 = 900.0; set(h4_111309, NM(531), Value(t269215), SITE(176527)); t269215; });
(void)({ const double t269216 = 0.1; set(h4_111309, NM(641), Value(t269216), SITE(176528)); t269216; });
(void)({ const double t269217 = 1.0; set(h4_111309, NM(533), Value(t269217), SITE(176529)); t269217; });
(void)({ const double t269218 = 1.0; set(h4_111309, NM(565), Value(t269218), SITE(176530)); t269218; });
}
}
double aim3_111310 = ({ Value t269229 = ({ const Value t269219[] = {Value(({ double t269226 = ({ double t269224 = ({ double t269223 = ({ double t269222 = (1.0 - (0.75 * num(({ const Value t269220[] = {get(h4_111309, NM(489), SITE(176531)), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t269220, uint32_t(3)); })))); (t269222 - (0.5 * num(({ const Value t269221[] = {get(h4_111309, NM(1278), SITE(176532)), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t269221, uint32_t(3)); })))); }); (t269223 - (0.4 * num(get(h4_111309, NM(1368), SITE(176533))))); }); (t269224 - (0.5 * num(get(h4_111309, NM(534), SITE(176534))))); }); (t269226 - (0.35 * num(({ const Value t269225[] = {Value((-num(get(h4_111309, NM(490), SITE(176535))))), Value(0.0), Value(10.0)}; call(G.ease_267, undefined, t269225, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t269219, uint32_t(1)); }); (num(t269229) * num(({ const Value t269227[] = {Value(1.0), Value(0.8), ({ const Value t269228[] = {get(h4_111309, NM(1246), SITE(176536)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t269228, uint32_t(3)); })}; call(G.mix3_265, undefined, t269227, uint32_t(3)); }))); });
(void)({ const Value t269230 = self; const Value t269232 = get(t269230, NM(3121), SITE(176537)); const Value t269233 = add(t269232, Value(({ double t269234 = (Jmax(0.05, aim3_111310) - num(get(self, NM(3121), SITE(176538)))); (t269234 * (1.0 - std::exp(((-num(dt_111299)) / 20.0)))); }))); set(t269230, NM(3121), t269233, SITE(176539)); t269233; });
if (truthy(({ const Value t269239 = send2_111302; !truthy(t269239) ? t269239 : Value((Jmod(({ const Value t269235 = self; const double t269237 = num(get(t269235, NM(126), SITE(176540))); const double t269238 = (t269237 + 1.0); set(t269235, NM(126), Value(t269238), SITE(176541)); t269237; }), 10.0) == 0.0)); }))) {
(void)({ const Value t269240 = self; ({ const Value t269241[] = {send2_111302, strip6_111300}; invoke(t269240, NM(2343), SITE(176542), t269241, uint32_t(2)); }); });
}
return h4_111309;
}
// function 164288
Value w19477(const Call& c) { (void)c;   const Value n3_111843 = c.fn->held_()[0];  Value q2_111847 = c[0]; 
double X_111848 = num(({ const Value t270421 = global(NM(14), SITE(177558)); ({ Arr* t270422 = array(1); spread(t270422, ({ const Value t270424 = ({ const Value t270423 = get(q2_111847, NM(124), SITE(177559)); truthy(t270423) ? t270423 : get(q2_111847, NM(117), SITE(177560)); }); ({ const Value t270425[] = {Value(function(w19478, "", 1, {}, 2))}; invoke(t270424, NM(16), SITE(177561), t270425, uint32_t(1)); }); })); const Value t270422r = invoke(t270421, NM(134), SITE(177562), t270422->a, uint32_t(t270422->n)); keep(t270422); t270422r; }); }));
return Value(((X_111848 >= (num(n3_111843) * 50.0)) && (X_111848 < ((num(n3_111843) * 50.0) + 50.0))));
}
// of3 164585
Value w19520(const Call& c) { (void)c;     Value L5_112039 = c[0]; Value k_112040 = c[1]; 
return ({ const Value t270720 = L5_112039; ({ const Value t270721[] = {Value(function(w19521, "", 1, {k_112040}, 2))}; invoke(t270720, NM(208), SITE(177771), t270721, uint32_t(1)); }); });
}
// constructor 164830
Value w19527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t270769 = null; set(self, NM(1305), t270769, SITE(177812)); t270769; });
(void)({ const Value t270770 = Value(array()); set(self, NM(806), t270770, SITE(177813)); t270770; });
(void)({ const double t270771 = 0.0; set(self, NM(1142), Value(t270771), SITE(177814)); t270771; });
(void)({ const bool t270772 = false; set(self, NM(1286), Value(t270772), SITE(177815)); t270772; });
return self;
}
// tail 166008
Value w19620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_112502 = get(self, NM(150), SITE(179284));
return (truthy(get(W9_112502, NM(639), SITE(179287))) ? get(W9_112502, NM(847), SITE(179285)) : get(W9_112502, NM(394), SITE(179286)));
}
// warm 166933
Value w19698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value race2_112810 = c[0]; 
if (!truthy(get(self, NM(2592), SITE(180660)))) {
(void)({ const Value t273530 = ({ const Value t273528 = global(NM(3239), SITE(180661)); ({ const Value t273529[] = {G.ride_exports_4803}; invoke(t273528, NM(3240), SITE(180662), t273529, uint32_t(1)); }); }); ({ const Value t273531[] = {Value(function(w19699, "", 1, {race2_112810, self}, 2)), Value(function(w19700, "", 0, {}, 2))}; invoke(t273530, NM(1332), SITE(180663), t273531, uint32_t(2)); }); });
}
return undefined;
}
// function 167986
Value w19811(const Call& c) { (void)c;     Value q2_113360 = c[0]; 
return listed({element(q2_113360, 0.0), element(q2_113360, 1.0), element(q2_113360, 3.0), element(q2_113360, 4.0)});
}
// step 169915
Value w19976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114098 = c[0]; Value H7_114099 = c[1]; 
Value X_114100 = get(self, NM(1556), SITE(184984)); Value g_114101 = get(self, NM(127), SITE(184985)); double x_114102 = ({ Value t277642 = get(g_114101, NM(103), SITE(184986)); (num(t277642) - num(get(X_114100, NM(486), SITE(184987)))); }); Value k_114103 = ({ const Value t277643 = X_114100; ({ const Value t277644[] = {Value(x_114102)}; invoke(t277643, NM(152), SITE(184988), t277644, uint32_t(1)); }); });
if (!truthy(get(self, NM(817), SITE(184989)))) {
return undefined;
}
(void)f5529(self, dt_114098);
Value m3_114104 = get(H7_114099, NM(1062), SITE(184990)); double a2_114105 = ({ Value t277645 = get(self, NM(103), SITE(184991)); (num(t277645) - num(get(m3_114104, NM(103), SITE(184992)))); }); double b_114106 = ({ Value t277646 = get(g_114101, NM(103), SITE(184993)); (num(t277646) - num(get(m3_114104, NM(103), SITE(184994)))); });
if ((((a2_114105 * b_114106) < 0.0) && (std::fabs(b_114106) > ((num(({ Value t277647 = get(self, NM(85), SITE(184995)); add(t277647, get(m3_114104, NM(85), SITE(184996))); })) / 2.0) + 0.5)))) {
{
(void)({ const Value t277648 = get(g_114101, NM(103), SITE(184997)); set(self, NM(103), t277648, SITE(184998)); t277648; });
(void)({ const Value t277649 = get(g_114101, NM(8), SITE(184999)); set(self, NM(8), t277649, SITE(185000)); t277649; });
}
}
if (less(get(g_114101, NM(1236), SITE(185001)), Value(0.6), 1)) {
{
Value lim9_114107 = ({ const Value t277650 = X_114100; ({ const Value t277651[] = {get(self, NM(142), SITE(185002)), Value(x_114102)}; invoke(t277650, NM(267), SITE(185003), t277651, uint32_t(2)); }); });
if (less(get(g_114101, NM(296), SITE(185004)), lim9_114107, 1)) {
(void)({ const double t277653 = Jmax(num(lim9_114107), ({ Value t277652 = get(g_114101, NM(296), SITE(185005)); (num(t277652) - (7.0 * num(dt_114098))); })); set(g_114101, NM(296), Value(t277653), SITE(185006)); t277653; });
}
(void)({ const Value t277657 = ({ const Value t277654[] = {get(g_114101, NM(8), SITE(185007)), ({ Value t277655 = element(get(X_114100, NM(595), SITE(185008)), k_114103); add(t277655, Value((num(get(self, NM(4), SITE(185009))) / 2.0))); }), Value(({ Value t277656 = element(get(X_114100, NM(12), SITE(185010)), k_114103); (num(t277656) - (num(get(self, NM(4), SITE(185011))) / 2.0)); }))}; call(G.clamp4_264, undefined, t277654, uint32_t(3)); }); set(g_114101, NM(8), t277657, SITE(185012)); t277657; });
}
}
(void)({ const Value t277658 = get(self, NM(302), SITE(185013)); const Value t277660 = get(t277658, NM(0), SITE(185014)); const Value t277661 = add(t277660, Value(({ double t277664 = ({ Value t277662 = get(self, NM(4290), SITE(185015)); (num(t277662) - num(get(get(self, NM(302), SITE(185016)), NM(0), SITE(185017)))); }); (t277664 * num(({ const Value t277663[] = {dt_114098, Value(0.05)}; call(G.near13_5623, undefined, t277663, uint32_t(2)); }))); }))); set(t277658, NM(0), t277661, SITE(185018)); t277661; });
(void)({ const Value t277665 = self; const Value t277667 = get(t277665, NM(847), SITE(185019)); const Value t277668 = add(t277667, Value(({ double t277671 = ({ Value t277669 = get(self, NM(4291), SITE(185020)); (num(t277669) - num(get(self, NM(847), SITE(185021)))); }); (t277671 * num(({ const Value t277670[] = {dt_114098, Value(0.1)}; call(G.near13_5623, undefined, t277670, uint32_t(2)); }))); }))); set(t277665, NM(847), t277668, SITE(185022)); t277668; });
(void)({ const Value t277674 = ({ Value t277673 = get(self, NM(8), SITE(185023)); add(t277673, ({ const Value t277672[] = {Value((num(get(self, NM(850), SITE(185024))) * 0.7)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t277672, uint32_t(3)); })); }); set(self, NM(792), t277674, SITE(185025)); t277674; });
(void)({ const double t277676 = (({ Value t277675 = get(self, NM(8), SITE(185026)); less(t277675, Value((G.LANE_288 / 2.0)), 1); }) ? 1.0 : 0.0); set(self, NM(776), Value(t277676), SITE(185027)); t277676; });
return undefined;
}
// function 170072
Value w19990(const Call& c) { Globals& G = *now_; (void)c;     Value b_114161 = c[0]; Value k_114162 = c[1]; 
(void)({ const Value t277921 = add(Value(G.RIVAL0_5202), k_114162); set(b_114161, NM(1283), t277921, SITE(185298)); t277921; });
return undefined;
}
// function 170112
Value w19996(const Call& c) { (void)c;     Value p2_114171 = c[0]; 
return get(p2_114171, NM(1223), SITE(185304));
}
// then 171562
Value w20191(const Call& c) { (void)c;     Value x_114467 = c[0]; Value k_114468 = c[1]; 
return (equal(k_114468, TX(3231)) ? listed({listed({TX(248), TX(15508)}), listed({TX(3247), TX(15509), TX(15510)}), listed({TX(3247), TX(15511), TX(15512)}), listed({TX(2), TX(15513)}), listed({TX(3247), TX(15514), TX(15515)})}) : ({ Arr* t278517 = array(4); t278517->push(listed({TX(248), TX(15508)})); spread(t278517, (equal(k_114468, TX(15503)) ? listed({listed({TX(3247), TX(15516), TX(5063)}), listed({TX(2), TX(15517)})}) : Value(array()))); t278517->push(listed({TX(3247), TX(15518), TX(15519)})); t278517->push(listed({TX(2), TX(15520)})); Value{t278517}; }));
}
// function 171937
Value w20291(const Call& c) { Globals& G = *now_; (void)c;     Value x_114570 = c[0]; 
return ({ const Value t278599[] = {x_114570}; call(G.know_5667, undefined, t278599, uint32_t(1)); });
}
// out7 171956
Value w20300(const Call& c) { (void)c;     Value x_114579 = c[0]; Value id_114580 = c[1]; 
return Value(({ Value t278605 = ({ const Value t278604 = ({ Value t278602; t278602 = ({ const Value t278603 = element(get(get(x_114579, NM(103), SITE(186321)), NM(2166), SITE(186322)), id_114580); if (t278603.none()) goto L278601; get(t278603, NM(143), SITE(186323)); }); L278601: t278602; }); truthy(t278604) ? t278604 : Value(0.0); }); less(t278605, get(x_114579, NM(1455), SITE(186324)), 1); }));
}
// function 172892
Value w20431(const Call& c) { (void)c;   const Value id_114816 = c.fn->held_()[0];  Value l_114817 = c[0]; 
return Value(equal(get(l_114817, NM(126), SITE(186576)), id_114816));
}
// function 172937
Value w20438(const Call& c) { (void)c;     const Value t278988 = listOf(c[0]); Value n3_114833 = element(t278988, 0.0); Value name_114834 = element(t278988, 1.0); Value note2_114835 = element(t278988, 2.0); Value price2_114836 = element(t278988, 3.0); Value joke_114837 = element(t278988, 4.0); Value too_114838 = element(t278988, 5.0); 
return made(SHAPE(2816), {n3_114833, name_114834, note2_114835, price2_114836, Value(!!truthy(joke_114837)), listed({TX(2743), too_114838}), Value(true)});
}
// learn 172956
Value w20449(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114850 = c[0]; Value k_114851 = c[1]; 
if (!truthy(get(car3_114850, NM(2167), SITE(186607)))) {
(void)({ const Value t279034 = ({ const Value t279029[] = {({ const Value t279030[] = {({ Value t279033 = ({ const Value t279031 = get(car3_114850, NM(2186), SITE(186608)); truthy(t279031) ? t279031 : Value(0.0); }); add(t279033, Value(((100.0 - num(({ const Value t279032 = get(car3_114850, NM(2186), SITE(186609)); truthy(t279032) ? t279032 : Value(0.0); }))) * num(k_114851)))); }), Value(0.0), Value(100.0)}; call(G.clamp40_5703, undefined, t279030, uint32_t(3)); })}; call(G.r2_5704, undefined, t279029, uint32_t(1)); }); set(car3_114850, NM(2186), t279034, SITE(186610)); t279034; });
}
return undefined;
}
// win 173323
Value w20500(const Call& c) { (void)c;      
return made(SHAPE(2820), {TX(264), Value(1.0), TX(15951)});
}
// text 173397
Value w20535(const Call& c) { (void)c;      
return TX(15975);
}
// title 173398
Value w20537(const Call& c) { (void)c;      
return TX(15976);
}
// ok 173405
Value w20561(const Call& c) { (void)c;     Value s2_114975 = c[0]; 
return ({ const Value t279265 = get(s2_114975, NM(1508), SITE(186796)); ({ const Value t279266[] = {Value(function(w20562, "", 1, {s2_114975}, 2))}; invoke(t279265, NM(73), SITE(186797), t279266, uint32_t(1)); }); });
}
// sell 173658
Value w20622(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115074 = c[0]; Value id_115075 = c[1]; 
(void)({ const Value t279553[] = {s2_115074}; call(G.free2_5895, undefined, t279553, uint32_t(1)); });
Value c2_115076 = ({ const Value t279554[] = {s2_115074, id_115075}; call(G.own8_5822, undefined, t279554, uint32_t(2)); });
(void)({ const Value t279555[] = {Value(!truthy(({ Value t279557; t279557 = ({ const Value t279558 = c2_115076; if (t279558.none()) goto L279556; get(t279558, NM(2146), SITE(187024)); }); L279556: t279557; }))), TX(16041)}; call(G.need2_5894, undefined, t279555, uint32_t(2)); });
(void)({ const Value t279559[] = {({ const Value t279563 = ({ const Value t279560 = c2_115076; !truthy(t279560) ? t279560 : Value(!truthy(get(c2_115076, NM(2133), SITE(187025)))); }); !truthy(t279563) ? t279563 : Value(({ Value t279562 = get(c2_115076, NM(143), SITE(187026)); less(t279562, ({ const Value t279561[] = {s2_115074}; call(G.stamp2_5821, undefined, t279561, uint32_t(1)); }), 2); })); }), TX(16042)}; call(G.need2_5894, undefined, t279559, uint32_t(2)); });
(void)({ const Value t279564[] = {Value(!truthy(get(c2_115076, NM(2322), SITE(187027)))), ({ const Value t279565[] = {c2_115076}; call(G.NOTYOURS_5943, undefined, t279565, uint32_t(1)); })}; call(G.need2_5894, undefined, t279564, uint32_t(2)); });
Value v_115077 = ({ const Value t279566[] = {c2_115076, ({ const Value t279567[] = {c2_115076}; call(G.dealer_5845, undefined, t279567, uint32_t(1)); })}; call(G.ofWorth_5847, undefined, t279566, uint32_t(2)); });
(void)f5763(s2_115074, v_115077, TX(3572));
(void)({ const Value t279570 = ({ const Value t279568 = get(s2_115074, NM(1508), SITE(187028)); ({ const Value t279569[] = {Value(function(w20623, "", 1, {c2_115076}, 2))}; invoke(t279568, NM(70), SITE(187029), t279569, uint32_t(1)); }); }); set(s2_115074, NM(1508), t279570, SITE(187030)); t279570; });
(void)({ const Value t279573 = ({ const Value t279571 = get(s2_115074, NM(2151), SITE(187031)); ({ const Value t279572[] = {Value(function(w20624, "", 1, {c2_115076}, 2))}; invoke(t279571, NM(70), SITE(187032), t279572, uint32_t(1)); }); }); set(s2_115074, NM(2151), t279573, SITE(187033)); t279573; });
(void)({ const Value t279574[] = {s2_115074, ({ const Value t279575[] = {s2_115074, TX(4892), listed({glue({TX(3212), ({ const Value t279576[] = {get(c2_115076, NM(495), SITE(187034))}; call(G.the_5728, undefined, t279576, uint32_t(1)); }), TX(16043), ({ const Value t279577[] = {v_115077}; call(G.money_5707, undefined, t279577, uint32_t(1)); }), TX(16044)}), glue({({ const Value t279578[] = {get(c2_115076, NM(495), SITE(187035))}; call(G.The_5729, undefined, t279578, uint32_t(1)); }), TX(16045), ({ const Value t279579[] = {v_115077}; call(G.money_5707, undefined, t279579, uint32_t(1)); }), TX(16046)})})}; call(G.say3_5716, undefined, t279575, uint32_t(3)); })}; call(G.note_5784, undefined, t279574, uint32_t(2)); });
return undefined;
}
// oneIn 175006
Value w20735(const Call& c) { Globals& G = *now_; (void)c;     Value p_115375 = c[0]; 
double n3_115376 = Jmax(2.0, Jround((1.0 / num(p_115375))));
return glue({TX(16238), ({ const Value t280673 = element(G.WORD2_5936, n3_115376); truthy(t280673) ? t280673 : ((n3_115376 < 18.0) ? TX(16239) : ((n3_115376 < 30.0) ? TX(16240) : TX(3604))); })});
}
// pays 175404
Value w20755(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115417 = c[0]; Value v_115418 = c[1]; 
return Value(Jround((num(v_115418) * num(({ Value t280761 = G.LEVELPAY_5757; element(t280761, get(s2_115417, NM(702), SITE(187968))); })))));
}
// function 175689
Value w20911(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115711 = c.fn->held_()[0];  Value n3_115720 = c[0]; Value k_115721 = c[1]; 
return ({ const Value t282187[] = {n3_115720, listed({TX(3248), k_115721}), made(SHAPE(858), {glue({element(G.LEVELLINE_5761, k_115721), TX(16703), Value(Jround((num(element(G.LEVELPAY_5757, k_115721)) * 100.0))), TX(16340)}), (equal(k_115721, get(s2_115711, NM(702), SITE(189447))) ? TX(16704) : TX(2))})}; call(G.ch_5964, undefined, t282187, uint32_t(3)); });
}
// function 176136
Value w21000(const Call& c) { (void)c;   const Value S44_115953 = c.fn->held_()[0]; const Value broke_115951 = c.fn->held_()[1];   
return ({ const Value t282868 = ({ Value t282866; t282866 = ({ const Value t282867 = get(S44_115953, NM(680), SITE(190343)); if (t282867.none()) goto L282865; get(t282867, NM(2179), SITE(190344)); }); L282865: t282866; }); !truthy(t282868) ? t282868 : call(broke_115951, undefined, nullptr, uint32_t(0)); });
}
// pumping 176165
Value w21010(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_6006;
}
// function 177180
Value w21091(const Call& c) { (void)c;   const Value c2_116183 = c.fn->held_()[0];  Value p_116190 = c[0]; 
return ({ const Value t283463 = p_116190; ({ const Value t283464[] = {add(TX(16799), get(get(c2_116183, NM(103), SITE(190926)), NM(4356), SITE(190927))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_116183, NM(789), SITE(190928)), NM(152), SITE(190929))))), TX(4220)}; invoke(t283463, NM(174), SITE(190930), t283464, uint32_t(5)); }); });
}
// LOW 177379
Value w21142(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_6060);
}
// cat 177385
Value w21148(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_6082;
}
// function 178533
Value w21312(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116690 = c[0]; 
const Value t284672 = c2_116690; needObject(t284672); Value P15_116691 = get(t284672, NM(876), SITE(191838)); Value w_116692 = ({ const Value t284673[] = {TX(3159), get(P15_116691, NM(715), SITE(191839))}; construct(G.Way2_6034, t284673, uint32_t(2)); });
(void)({ const Value t284682 = ({ const Value t284680 = ({ const Value t284678 = ({ const Value t284676 = ({ const Value t284674 = w_116692; ({ const Value t284675[] = {Value(1.0)}; invoke(t284674, NM(169), SITE(191840), t284675, uint32_t(1)); }); }); ({ const Value t284677[] = {TX(500), Value(3.4), made(SHAPE(2940), {made(SHAPE(1697), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(4247)})}; invoke(t284676, NM(1131), SITE(191841), t284677, uint32_t(3)); }); }); ({ const Value t284679[] = {TX(4669), Value(2.4), made(SHAPE(1039), {made(SHAPE(2941), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t284678, NM(1131), SITE(191842), t284679, uint32_t(3)); }); }); ({ const Value t284681[] = {TX(1261), Value(1.6)}; invoke(t284680, NM(1131), SITE(191843), t284681, uint32_t(2)); }); }); invoke(t284682, NM(101), SITE(191844), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116692, NM(174), SITE(191845)), listed({listed({Value(4.0), TX(3159), TX(16941)})}), ({ const Value t284683 = G.RING_6112; ({ const Value t284684[] = {Value(function(w21313, "", 1, {}, 2))}; invoke(t284683, NM(16), SITE(191846), t284684, uint32_t(1)); }); }), Value(function(w21314, "at", 1, {w_116692, P15_116691}, 2))});
}
// function 178584
Value w21332(const Call& c) { (void)c;      
return Value(1.0);
}
// function 178688
Value w21385(const Call& c) { (void)c;   const Value lamps4_116740 = c.fn->held_()[0]; const Value d_116741 = c.fn->held_()[1]; const Value dusk5_116742 = c.fn->held_()[2];  Value q2_116746 = c[0]; Value n3_116747 = c[1]; 
return Value(double(i32((num(q2_116746) * ({ double t284840 = Jmax(num(lamps4_116740), (0.24 + (0.76 * num(d_116741)))); (t284840 + (truthy(n3_116747) ? 0.0 : (0.05 * num(dusk5_116742)))); }))) | i32(0.0)));
}
// extras2 179152
Value w21413(const Call& c) { (void)c;      
return undefined;
}
// function 179754
Value w21463(const Call& c) { (void)c;   const Value f3_116966 = c.fn->held_()[0];  Value c2_116967 = c[0]; 
if (truthy(get(get(c2_116967, NM(876), SITE(192435)), NM(143), SITE(192436)))) {
(void)({ const Value t285519[] = {c2_116967}; call(f3_116966, undefined, t285519, uint32_t(1)); });
}
return undefined;
}
// function 179763
Value w21467(const Call& c) { (void)c;   const double o_116977 = num(c.fn->held_()[0]);  Value p_116979 = c[0]; 
(void)({ const Value t285536 = p_116979; ({ const Value t285537[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(6352)}; invoke(t285536, NM(61), SITE(192459), t285537, uint32_t(5)); }); });
(void)({ const Value t285538 = p_116979; ({ const Value t285539[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_116977 > 0.5) ? TX(17066) : TX(4535)), Value(0.0)}; invoke(t285538, NM(61), SITE(192460), t285539, uint32_t(6)); }); });
if ((o_116977 > 0.3)) {
{
(void)({ const Value t285540 = p_116979; ({ const Value t285541[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_116977)), Value(0.5)}; invoke(t285540, NM(524), SITE(192461), t285541, uint32_t(6)); }); });
(void)({ const Value t285542 = p_116979; ({ const Value t285543[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_116977)), Value(1.2)}; invoke(t285542, NM(524), SITE(192462), t285543, uint32_t(6)); }); });
}
}
return undefined;
}
// hired 179969
Value w21503(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117056 = c[0]; Value H7_117057 = c[1]; 
return (truthy(({ const Value t285746[] = {H7_117057, TX(2343)}; call(G.has9_6157, undefined, t285746, uint32_t(2)); })) ? a2_117056 : ({ Obj* t285745 = object(2); copyInto(t285745, a2_117056); t285745->put(NM(81), Value(function(w21504, "at", 1, {a2_117056}, 2))); Value{t285745}; }));
}
// at 179969
Value w21504(const Call& c) { (void)c;   const Value a2_117056 = c.fn->held_()[0];  Value t_117058 = c[0]; 
Value q2_117059 = ({ const Value t285747 = a2_117056; ({ const Value t285748[] = {t_117058}; invoke(t285747, NM(81), SITE(192664), t285748, uint32_t(1)); }); });
return ({ Obj* t285749 = object(2); copyInto(t285749, q2_117059); t285749->put(NM(158), ({ Arr* t285750 = array(1); spread(t285750, ({ const Value t285751 = get(q2_117059, NM(158), SITE(192665)); truthy(t285751) ? t285751 : Value(array()); })); Value{t285750}; })); Value{t285749}; });
}
// function 180494
Value w21601(const Call& c) { (void)c;     Value c2_117300 = c[0]; 
const Value t286528 = c2_117300; needObject(t286528); Value V5_117301 = get(t286528, NM(789), SITE(193147)); Value P15_117302 = get(t286528, NM(876), SITE(193148));
{ Box* n3_117303 = box(Value(0.0));
for (bool t286529 = false;; t286529 = true) { if (t286529) { n3_117303 = box(n3_117303->v); (n3_117303->v = Value((num(n3_117303->v) + 1.0)));
 } if (!less(n3_117303->v, Value(7.0), 0)) break;
{
Value a2_117304 = ({ Value t286531 = ({ Value t286530 = add(get(P15_117302, NM(12), SITE(193149)), Value(0.5)); add(t286530, Value((num(n3_117303->v) * 1.05))); }); add(t286531, Value((0.2 * std::sin((num(n3_117303->v) * 7.0))))); }); double j_117305 = (truthy(({ const Value t286532 = get(get(c2_117300, NM(103), SITE(193150)), NM(256), SITE(193151)); !truthy(t286532) ? t286532 : Value(Jmod(num(n3_117303->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t286533 = get(c2_117300, NM(124), SITE(193152)); ({ const Value t286534[] = {({ const Value t286535 = c2_117300; ({ const Value t286536[] = {a2_117304}; invoke(t286535, NM(477), SITE(193153), t286536, uint32_t(1)); }); }), Value(({ Value t286539 = get(V5_117301, NM(481), SITE(193154)); (num(t286539) - ({ double t286538 = (0.62 + (0.05 * std::sin(num(({ double t286537 = (num(get(c2_117300, NM(174), SITE(193155))) * 2.0); add(Value(t286537), n3_117303->v); }))))); (t286538 * num(get(V5_117301, NM(152), SITE(193156)))); })); })), Value(function(w21602, "", 1, {Value(reinterpret_cast<uint64_t>(n3_117303), 0)}, 2))}; invoke(t286533, NM(81), SITE(193157), t286534, uint32_t(3)); }); });
}
} }
return undefined;
}
// at 182294
Value w21768(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117758 = c.fn->held_()[0]; const Value t0_117759 = c.fn->held_()[1];  Value t_117760 = c[0]; 
return made(SHAPE(2987), {({ const Value t287423 = w_117758; ({ const Value t287424[] = {t_117760}; invoke(t287423, NM(81), SITE(193743), t287424, uint32_t(1)); }); }), made(SHAPE(1126), {Value(({ double t287428 = ({ Value t287427 = ({ const Value t287425[] = {t_117760, Value(0.0), Value(0.6)}; call(G.S40_6278, undefined, t287425, uint32_t(3)); }); (num(t287427) * (1.0 - num(({ const Value t287426[] = {t_117760, Value((num(get(w_117758, NM(174), SITE(193744))) - 1.2)), Value((num(get(w_117758, NM(174), SITE(193745))) - 0.5))}; call(G.S40_6278, undefined, t287426, uint32_t(3)); })))); }); (t287428 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_117760) - num(t0_117759)) - 2.7)) * 6.0))))); }))})});
}
// function 182462
Value w21816(const Call& c) { (void)c;   const Value x_117903 = c.fn->held_()[0]; const Value t_117907 = c.fn->held_()[1]; const Value t0_117905 = c.fn->held_()[2]; const bool shut3_117909 = truthy(c.fn->held_()[3]);  Value p_117910 = c[0]; 
return ({ const Value t287836 = p_117910; ({ const Value t287837[] = {Value((num(x_117903) - 0.5)), Value(0.0), Value(function(w21817, "", 1, {t_117907, t0_117905, Value(shut3_117909)}, 2))}; invoke(t287836, NM(664), SITE(194065), t287837, uint32_t(3)); }); });
}
// at 182488
Value w21823(const Call& c) { (void)c;   const Value w_117924 = c.fn->held_()[0];  Value t_117925 = c[0]; 
return made(SHAPE(2937), {({ const Value t287871 = w_117924; ({ const Value t287872[] = {t_117925}; invoke(t287871, NM(81), SITE(194091), t287872, uint32_t(1)); }); })});
}
// tone2 182620
Value w21859(const Call& c) { Globals& G = *now_; (void)c;     Value room9_117977 = c[0]; 
return get(({ const Value t287941 = ({ const Value t287940 = element(G.ROOMS4_6295, room9_117977); truthy(t287940) ? t287940 : ({ Value t287939 = G.ROOMS4_6295; element(t287939, element(G.SAME2_6293, room9_117977)); }); }); truthy(t287941) ? t287941 : get(G.ROOMS4_6295, NM(1525), SITE(194147)); }), NM(372), SITE(194148));
}
// hush 182811
Value w21878(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118052 = c[0]; 
Value q2_118053 = ({ const Value t288222 = get(self, NM(220), SITE(194403)); ({ const Value t288223[] = {who3_118052}; invoke(t288222, NM(75), SITE(194404), t288223, uint32_t(1)); }); });
if (!truthy(q2_118053)) {
return undefined;
}
(void)({ const Value t288224 = get(self, NM(220), SITE(194405)); ({ const Value t288225[] = {who3_118052}; invoke(t288224, NM(115), SITE(194406), t288225, uint32_t(1)); }); });
{ try {
Value t_118054 = get(get(self, NM(2205), SITE(194407)), NM(4023), SITE(194408));
(void)({ const Value t288227 = get(get(q2_118053, NM(296), SITE(194409)), NM(870), SITE(194410)); ({ const Value t288228[] = {Value(0.0), t_118054, Value(0.02)}; invoke(t288227, NM(4025), SITE(194411), t288228, uint32_t(3)); }); });
(void)({ const Value t288229 = get(q2_118053, NM(103), SITE(194412)); ({ const Value t288230[] = {add(t_118054, Value(0.12))}; invoke(t288229, NM(1150), SITE(194413), t288230, uint32_t(1)); }); });
}
 catch (Thrown& t288226) { (void)t288226; 
} }
return undefined;
}
// clock4 182830
Value w21880(const Call& c) { (void)c;      
return Value((num(({ const Value t288237 = global(NM(218), SITE(194418)); invoke(t288237, NM(219), SITE(194419), nullptr, uint32_t(0)); })) / 1000.0));
}
// drop 183147
Value w21920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118169 = c[0]; Value t288581 = c[1]; if (t288581.undef()) t288581 = Value(0.06); Value s2_118170 = t288581; 
(void)({ const Value t288582 = get(self, NM(1474), SITE(194716)); ({ const Value t288583[] = {v_118169}; invoke(t288582, NM(115), SITE(194717), t288583, uint32_t(1)); }); });
if (truthy(({ const bool t288584 = !truthy(get(v_118169, NM(1061), SITE(194718))); t288584 ? Value(t288584) : get(v_118169, NM(1135), SITE(194719)); }))) {
return undefined;
}
Value a2_118171 = get(get(v_118169, NM(2205), SITE(194720)), NM(4023), SITE(194721));
{ try {
if (({ Value t288586 = get(v_118169, NM(123), SITE(194722)); less(t288586, add(a2_118171, Value(0.005)), 1); })) {
{
(void)({ const Value t288587 = null; set(get(v_118169, NM(1061), SITE(194723)), NM(4053), t288587, SITE(194724)); t288587; });
(void)({ const Value t288588 = get(v_118169, NM(1061), SITE(194725)); invoke(t288588, NM(1150), SITE(194726), nullptr, uint32_t(0)); });
(void)({ const Value t288589 = get(v_118169, NM(127), SITE(194727)); invoke(t288589, NM(3881), SITE(194728), nullptr, uint32_t(0)); });
(void)({ const bool t288590 = true; set(v_118169, NM(1135), Value(t288590), SITE(194729)); t288590; });
return undefined;
}
}
(void)({ const Value t288591 = get(get(v_118169, NM(127), SITE(194730)), NM(870), SITE(194731)); ({ const Value t288592[] = {a2_118171}; invoke(t288591, NM(4024), SITE(194732), t288592, uint32_t(1)); }); });
(void)({ const Value t288593 = get(get(v_118169, NM(127), SITE(194733)), NM(870), SITE(194734)); ({ const Value t288594[] = {get(v_118169, NM(739), SITE(194735)), a2_118171}; invoke(t288593, NM(4048), SITE(194736), t288594, uint32_t(2)); }); });
(void)({ const Value t288595 = get(get(v_118169, NM(127), SITE(194737)), NM(870), SITE(194738)); ({ const Value t288596[] = {Value(0.0), add(a2_118171, s2_118170)}; invoke(t288595, NM(4049), SITE(194739), t288596, uint32_t(2)); }); });
(void)({ const Value t288597 = get(v_118169, NM(1061), SITE(194740)); ({ const Value t288598[] = {add(add(a2_118171, s2_118170), Value(0.02))}; invoke(t288597, NM(1150), SITE(194741), t288598, uint32_t(1)); }); });
}
 catch (Thrown& t288585) { (void)t288585; 
} }
return undefined;
}
// function 184224
Value w22108(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118689 = c.fn->held_()[0]; const Value kick_118690 = c.fn->held_()[1];  Value p2_118693 = c[0]; 
(void)({ const Value t290419 = p2_118693; ({ const Value t290420[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(5568), Value(0.0)}; invoke(t290419, NM(61), SITE(196565), t290420, uint32_t(6)); }); });
double j_118694 = (less(t_118689, kick_118690, 1) ? ({ double t290421 = (0.012 * std::sin((num(t_118689) * 40.0))); (t290421 * Jmax(0.0, (1.0 - (num(t_118689) - num(kick_118690))))); }) : 0.0);
Value R6_118695 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(17349)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(4438)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(4437)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(4161)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(4448)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(17349)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(4377)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(17360)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(1834)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(17349)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(4179)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(16964)})});
for (Walk t290422(R6_118695); t290422.next();) { const Value t290423 = listOf(t290422.now()); Value a2_118696 = element(t290423, 0.0); Value b_118697 = element(t290423, 1.0); Value w_118698 = element(t290423, 2.0); Value h4_118699 = element(t290423, 3.0); Value f3_118700 = element(t290423, 4.0);
(void)({ const Value t290424 = p2_118693; ({ const Value t290425[] = {add(a2_118696, Value((j_118694 * num(b_118697)))), b_118697, w_118698, h4_118699, f3_118700, G.INK15_6336, Value(0.02)}; invoke(t290424, NM(61), SITE(196566), t290425, uint32_t(7)); }); });
}
(void)({ const Value t290426 = p2_118693; ({ const Value t290427[] = {Value(1.2), Value(1.74), Value(function(w22109, "", 1, {}, 2))}; invoke(t290426, NM(664), SITE(196567), t290427, uint32_t(3)); }); });
(void)({ const Value t290428 = p2_118693; ({ const Value t290429[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(4448), G.INK15_6336, Value(0.01)}; invoke(t290428, NM(61), SITE(196568), t290429, uint32_t(7)); }); });
return undefined;
}
// see2 184261
Value w22117(const Call& c) { (void)c;     Value G22_118722 = c[0]; Value m3_118723 = c[1]; Value t_118724 = c[2]; Value u_118725 = c[3]; 
return made(SHAPE(3039), {listed({Value(function(w22118, "", 1, {G22_118722, m3_118723, u_118725}, 2))}), listed({Value(function(w22119, "", 1, {G22_118722, m3_118723, t_118724}, 2))})});
}
// show 185695
Value w22319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_119405 = c[0]; 
Value s2_119406 = get(self, NM(446), SITE(197713));
if (equal(get(s2_119406, NM(1136), SITE(197714)), p_119405)) {
return undefined;
}
(void)({ const Value t292204 = (less(get(s2_119406, NM(829), SITE(197717)), Value(0.5), 1) ? get(s2_119406, NM(1136), SITE(197715)) : get(s2_119406, NM(456), SITE(197716))); set(s2_119406, NM(456), t292204, SITE(197718)); t292204; });
(void)({ const Value t292205 = get(self, NM(4429), SITE(197719)); set(s2_119406, NM(4430), t292205, SITE(197720)); t292205; });
(void)({ const Value t292206 = p_119405; set(s2_119406, NM(1136), t292206, SITE(197721)); t292206; });
(void)({ const double t292207 = (truthy(get(self, NM(780), SITE(197722))) ? 1.0 : 0.0); set(s2_119406, NM(829), Value(t292207), SITE(197723)); t292207; });
(void)({ const Value t292208 = null; set(self, NM(4429), t292208, SITE(197724)); t292208; });
return undefined;
}
// function 186214
Value w22360(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_119669 = c.fn->held_()[0];  Value p2_119673 = c[0]; 
(void)({ const Value t293010 = p2_119673; ({ const Value t293011[] = {Value(0.0), Value(0.0), Value(1.0), TX(17647)}; invoke(t293010, NM(171), SITE(198550), t293011, uint32_t(4)); }); });
(void)({ const Value t293012 = p2_119673; ({ const Value t293013[] = {Value(0.0), Value(0.0), Value(0.86), TX(4348), G.INK18_6445, Value(0.02)}; invoke(t293012, NM(171), SITE(198551), t293013, uint32_t(6)); }); });
{ double n3_119678 = 0.0;
for (; (n3_119678 < 12.0); (n3_119678 = (n3_119678 + 1.0))) {
{
double a2_119679 = (({ double t293015 = n3_119678; (t293015 * num(G.TAU84_6444)); }) / 12.0); double l_119680 = (truthy(Jmod(n3_119678, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t293016 = p2_119673; ({ const Value t293017[] = {listed({listed({Value((std::sin(a2_119679) * 0.8)), Value((std::cos(a2_119679) * 0.8))}), listed({Value((std::sin(a2_119679) * (0.8 - l_119680))), Value((std::cos(a2_119679) * (0.8 - l_119680)))})}), TX(17648), Value((truthy(Jmod(n3_119678, 3.0)) ? 0.04 : 0.07))}; invoke(t293016, NM(117), SITE(198552), t293017, uint32_t(3)); }); });
}
} }
double sec7_119674 = std::floor(num(T6_119669)); double f3_119675 = (num(T6_119669) - sec7_119674); double m3_119676 = (47.0 + (sec7_119674 / 60.0));
(void)f22361(((9.0 + (m3_119676 / 60.0)) / 12.0), 0.46, 0.1, TX(17649), MISSING, p2_119673);
(void)f22361((m3_119676 / 60.0), 0.7, 0.07, TX(17649), MISSING, p2_119673);
(void)f22361(((sec7_119674 + ((f3_119675 < 0.12) ? ((f3_119675 / 0.12) + (0.25 * std::sin(((f3_119675 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(4447), 0.16, p2_119673);
(void)({ const Value t293018 = p2_119673; ({ const Value t293019[] = {Value(0.0), Value(0.0), Value(0.055), TX(17649), Value(0.0)}; invoke(t293018, NM(171), SITE(198553), t293019, uint32_t(5)); }); });
return undefined;
}
// heap 186357
Value w22381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_119778 = c[0]; 
const Value t293253 = self; needObject(t293253); Value L5_119779 = get(t293253, NM(207), SITE(198716)); Value w_119780 = get(t293253, NM(4), SITE(198717)); Value low9_119781 = get(t293253, NM(433), SITE(198718)); Value k_119782 = get(L5_119779, NM(152), SITE(198719));
if (truthy(low9_119781)) {
return listed({({ Value t293254 = element(get(L5_119779, NM(331), SITE(198720)), 1.0); add(t293254, Value((((num(s2_119778) - 2.0) * 0.168) * num(k_119782)))); }), add(({ Value t293260 = ({ Value t293256 = get(L5_119779, NM(790), SITE(198721)); add(t293256, Value(({ double t293255 = (0.036 * num(k_119782)); (t293255 * G.F5_6450); }))); }); add(t293260, Value((0.5 * ({ double t293259 = ({ Value t293257 = get(L5_119779, NM(13), SITE(198722)); (num(t293257) - num(get(L5_119779, NM(790), SITE(198723)))); }); (t293259 - ({ double t293258 = (0.066 * num(k_119782)); (t293258 * G.F5_6450); })); })))); }), Value(4.0))});
}
bool back6_119783 = less(s2_119778, Value(3.0), 0);
return (back6_119783 ? listed({Value(({ double t293261 = (num(w_119780) * 0.585); (t293261 + (((num(s2_119778) - 1.0) * 0.16) * num(k_119782))); })), add(({ Value t293263 = get(L5_119779, NM(790), SITE(198724)); add(t293263, Value(({ double t293262 = (0.045 * num(k_119782)); (t293262 * G.F5_6450); }))); }), Value(6.0))}) : listed({Value(({ double t293264 = (num(w_119780) * 0.585); (t293264 + (((num(s2_119778) - 3.5) * 0.16) * num(k_119782))); })), ({ Value t293268 = add(({ Value t293266 = get(L5_119779, NM(790), SITE(198725)); add(t293266, Value(({ double t293265 = (0.045 * num(k_119782)); (t293265 * G.F5_6450); }))); }), Value(8.0)); add(t293268, Value(({ double t293267 = (0.078 * num(k_119782)); (t293267 * G.F5_6450); }))); })}));
}
// function 186405
Value w22395(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_119830 = c[0]; 
return ({ const Value t293355 = self; ({ const Value t293356[] = {p3_119830, Value(true)}; invoke(t293355, NM(742), SITE(198756), t293356, uint32_t(2)); }); });
}
// function 186889
Value w22468(const Call& c) { (void)c;     Value p2_120071 = c[0]; 
return ({ const Value t293955 = p2_120071; ({ const Value t293956[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t293955, NM(239), SITE(199201), t293956, uint32_t(4)); }); });
}
// function 187747
Value w22579(const Call& c) { Globals& G = *now_; (void)c;   const Value w_120571 = c.fn->held_()[0]; const Value h4_120572 = c.fn->held_()[1]; const Value c2_120573 = c.fn->held_()[2];  Value p2_120575 = c[0]; 
(void)({ const Value t295153 = p2_120575; ({ const Value t295154[] = {Value(0.0), Value(0.0), w_120571, h4_120572, c2_120573, G.INK21_6518, Value(0.004)}; invoke(t295153, NM(61), SITE(199838), t295154, uint32_t(7)); }); });
(void)({ const Value t295155[] = {(truthy(get(p2_120575, NM(664), SITE(199839))) ? p2_120575 : p2_120575), Value(0.03), Value((num(h4_120572) - 0.06)), Value((num(w_120571) - 0.07)), Value(4.0)}; call(G.lines6_6552, undefined, t295155, uint32_t(5)); });
(void)({ const Value t295156 = p2_120575; ({ const Value t295157[] = {Value((num(w_120571) / 2.0)), Value((num(h4_120572) - 0.015)), Value(0.012), TX(17415), Value(0.0)}; invoke(t295156, NM(171), SITE(199840), t295157, uint32_t(5)); }); });
return undefined;
}
// function 188331
Value w22683(const Call& c) { (void)c;   const double u_120822 = num(c.fn->held_()[0]); const Value k_120821 = c.fn->held_()[1];  Value x_120823 = c[0]; Value m3_120824 = c[1]; 
{ double i_120825 = 0.0;
for (; (i_120825 < 5.0); (i_120825 = (i_120825 + 1.0))) {
{
double v_120826 = (u_120822 - (i_120825 * 0.05));
if ((v_120826 > 0.0)) {
(void)({ double t295866 = ((-(0.12 + ((v_120826 * 1.0) * num(k_120821)))) * num(m3_120824)); double t295867 = ((-((0.1 * i_120825) + ((0.7 * v_120826) * v_120826))) * num(m3_120824)); double t295868 = (((0.06 + (0.24 * v_120826)) * num(k_120821)) * num(m3_120824)); Value t295869 = listed({Value(222.0), Value(224.0), Value(222.0)}); f425(x_120823, Value(t295866), Value(t295867), t295868, t295869, Value(((0.7 * (1.0 - u_120822)) * Jmin(1.0, (v_120826 * 9.0)))), Value(i_120825)); });
}
}
} }
return undefined;
}
// at19 188722
Value w22751(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_121013 = c.fn->held_()[0];  Value f3_121015 = c[0]; 
return ({ const Value t296405 = p_121013; ({ const Value t296406[] = {Value(0.0), get(self, NM(368), SITE(200411)), f3_121015}; invoke(t296405, NM(81), SITE(200412), t296406, uint32_t(3)); }); });
}
// under11 189285
Value w22811(const Call& c) { Globals& G = *now_; (void)c;     Value p_121270 = c[0]; Value q2_121271 = c[1]; Value i_121272 = c[2]; 
Value c2_121273 = ({ const Value t296907[] = {q2_121271, made(SHAPE(1220), {i_121272}), get(p_121270, NM(152), SITE(200637))}; call(G.sheeted_6553, undefined, t296907, uint32_t(3)); });
(void)({ const Value t296908 = p_121270; ({ const Value t296909[] = {Value(0.0), Value((num(({ const Value t296910[] = {made(SHAPE(1220), {i_121272})}; call(G.long3_6530, undefined, t296910, uint32_t(1)); })) * 0.52)), Value(0.5), Value(0.06)}; invoke(t296908, NM(239), SITE(200638), t296909, uint32_t(4)); }); });
(void)({ const Value t296911 = get(p_121270, NM(7), SITE(200639)); invoke(t296911, NM(35), SITE(200640), nullptr, uint32_t(0)); });
(void)({ const Value t296912 = get(p_121270, NM(7), SITE(200641)); ({ const Value t296913[] = {Value((1.0 / num(get(p_121270, NM(152), SITE(200642))))), Value(((-1.0) / num(get(p_121270, NM(152), SITE(200643)))))}; invoke(t296912, NM(188), SITE(200644), t296913, uint32_t(2)); }); });
(void)({ const Value t296914 = get(p_121270, NM(7), SITE(200645)); ({ const Value t296915[] = {c2_121273, Value(((-num(get(c2_121273, NM(29), SITE(200646)))) / 2.0)), Value(({ double t296916 = (-num(get(c2_121273, NM(42), SITE(200647)))); (t296916 + (0.06 * num(get(p_121270, NM(152), SITE(200648))))); }))}; invoke(t296914, NM(47), SITE(200649), t296915, uint32_t(3)); }); });
(void)({ const Value t296917 = get(p_121270, NM(7), SITE(200650)); invoke(t296917, NM(40), SITE(200651), nullptr, uint32_t(0)); });
return undefined;
}
// FLAT3 189421
Value w22830(const Call& c) { (void)c;     Value w_121326 = c[0]; Value low9_121327 = c[1]; Value back6_121328 = c[2]; Value t297068 = c[3]; if (t297068.undef()) t297068 = Value(object()); Value o_121329 = t297068; 
return made(SHAPE(3128), {w_121326, low9_121327, Value(1.0), ({ const Value t297069 = get(o_121329, NM(1243), SITE(200736)); truthy(t297069) ? t297069 : listed({Value(236.0), Value(226.0), Value(206.0)}); }), get(o_121329, NM(197), SITE(200737)), get(o_121329, NM(2345), SITE(200738)), back6_121328, ({ const Value t297070 = get(o_121329, NM(1015), SITE(200739)); truthy(t297070) ? t297070 : Value(function(w22831, "", 0, {}, 2)); }), get(o_121329, NM(159), SITE(200740))});
}
// live 189627
Value w22871(const Call& c) { (void)c;     Value p_121418 = c[0]; Value t_121419 = c[1]; Value q2_121420 = c[2]; 
(void)({ const Value t297388 = p_121418; ({ const Value t297389[] = {Value(3.5), Value(0.0), Value(function(w22872, "", 1, {q2_121420}, 2))}; invoke(t297388, NM(664), SITE(200875), t297389, uint32_t(3)); }); });
(void)({ const Value t297390 = q2_121420; ({ const Value t297391[] = {p_121418, t_121419, TX(2651), Value(4.95), made(SHAPE(3138), {Value(1.0), TX(1320), Value(1.0), Value(0.0)}), Value(0.47)}; invoke(t297390, NM(2190), SITE(200876), t297391, uint32_t(6)); }); });
return undefined;
}
// function 189795
Value w22900(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121479 = c[0]; 
(void)({ const Value t297629 = p3_121479; ({ const Value t297630[] = {listed({listed({Value((-0.09)), Value(0.0)}), listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value(0.035)}), listed({Value(0.045), Value(0.035)}), listed({Value(0.045), Value(0.11)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.045)), Value(0.035)}), listed({Value((-0.09)), Value(0.035)})}), TX(4353)}; invoke(t297629, NM(124), SITE(200972), t297630, uint32_t(2)); }); });
for (Walk t297631(listed({Value((-0.07)), Value(0.07)})); t297631.next();) { Value a3_121480 = t297631.now();
(void)({ const Value t297632 = p3_121479; ({ const Value t297633[] = {a3_121480, Value(0.018), Value(0.008), TX(1840), Value(0.0)}; invoke(t297632, NM(171), SITE(200973), t297633, uint32_t(5)); }); });
}
(void)({ const Value t297634 = p3_121479; ({ const Value t297635[] = {Value((-0.035)), Value(0.04), Value(0.07), Value(0.26), TX(17828), G.INK22_6573, Value(0.015)}; invoke(t297634, NM(61), SITE(200974), t297635, uint32_t(7)); }); });
(void)({ const Value t297636 = p3_121479; ({ const Value t297637[] = {Value((-0.03)), Value(0.3), Value(0.06), Value(0.05), TX(1864)}; invoke(t297636, NM(61), SITE(200975), t297637, uint32_t(5)); }); });
return undefined;
}
// ninety4 190727
Value w23071(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121985 = c[0]; 
return ({ const Value t298943[] = {Value(0.86), Value(0.0), Value(function(w23072, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(58.0), Value(66.0), Value(92.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.4), Value(0.32), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(1.0)})}), listed({listed({Value(0.0), TX(12054), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(2.4), TX(1965), Value((-18.0)), Value(0.2), Value(0.9)})}), Value(function(w23073, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t298943, uint32_t(4)); });
}
// ricknear 191144
Value w23163(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122261 = c[0]; 
return ({ const Value t299580[] = {Value(1.7), Value(0.0), Value(function(w23164, "", 4, {}, 2)), made(SHAPE(3176), {listed({Value(238.0), Value(230.0), Value(212.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.3)})}), listed({listed({Value(1.2), TX(18168), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w23165, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t299580, uint32_t(4)); });
}
// busy 191173
Value w23167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(550), SITE(201883))) && !truthy(get(self, NM(1820), SITE(201884)))) && !truthy(get(self, NM(780), SITE(201885)))) && less(get(self, NM(2024), SITE(201886)), Value(45.0), 0)));
}
// over 192345
Value w23373(const Call& c) { (void)c;     Value p_122937 = c[0]; 
return ({ const Value t301365 = p_122937; ({ const Value t301366[] = {Value(3.7), Value(2.44), Value(0.45), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t301365, NM(524), SITE(203185), t301366, uint32_t(5)); }); });
}
// sum4 192456
Value w23398(const Call& c) { Globals& G = *now_; (void)c;     Value c2_122986 = c[0]; 
return (truthy(get(c2_122986, NM(743), SITE(203289))) ? ({ Value t301479 = (truthy(get(c2_122986, NM(2331), SITE(203285))) ? TX(5095) : TX(2)); add(t301479, ({ const Value t301478[] = {get(c2_122986, NM(743), SITE(203286))}; call(G.__2_6721, undefined, t301478, uint32_t(1)); })); }) : (truthy(get(c2_122986, NM(2194), SITE(203288))) ? add(TX(2973), ({ const Value t301480[] = {get(c2_122986, NM(2194), SITE(203287))}; call(G.__2_6721, undefined, t301480, uint32_t(1)); })) : TX(2)));
}
// look7 192908
Value f23466(Value c2_123105) { Globals& G = *now_; 
return made(SHAPE(1199), {get(c2_123105, NM(495), SITE(204104)), ({ const Value t302179[] = {c2_123105}; call(G.coatOf2_5797, undefined, t302179, uint32_t(1)); })});
}
// function 193034
Value w23536(const Call& c) { (void)c;     Value g_123254 = c[0]; 
return get(g_123254, NM(2168), SITE(204621));
}
// function 193038
Value w23539(const Call& c) { (void)c;   const Value q2_123258 = c.fn->held_()[0];  Value a2_123261 = c[0]; Value c2_123262 = c[1]; 
return (({ double t302729 = std::fabs((num(get(c2_123262, NM(2291), SITE(204624))) - num(q2_123258))); (t302729 < (std::fabs((num(get(a2_123261, NM(2291), SITE(204625))) - num(q2_123258))) - 1e-9)); }) ? c2_123262 : a2_123261);
}
// known 193068
Value w23549(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(103), SITE(204680)), NM(2089), SITE(204681)), NM(293), SITE(204682)), Value(0.0), 1));
}
// function 193125
Value w23581(const Call& c) { (void)c;   const Value g_123363 = c.fn->held_()[0];   
return glue({TX(19109), ({ const Value t302968 = ({ const Value t302966 = get(g_123363, NM(100), SITE(204889)); ({ const Value t302967[] = {Value(function(w23582, "", 1, {}, 2))}; invoke(t302966, NM(16), SITE(204890), t302967, uint32_t(1)); }); }); ({ const Value t302969[] = {TX(2)}; invoke(t302968, NM(17), SITE(204891), t302969, uint32_t(1)); }); }), TX(2848)});
}
// function 193172
Value w23606(const Call& c) { (void)c;   const Value main_123401 = c.fn->held_()[0];  Value c2_123411 = c[0]; 
return Value((!equal(c2_123411, main_123401) && !equal(({ Value t303211; t303211 = ({ const Value t303212 = get(c2_123411, NM(1131), SITE(205125)); if (t303212.none()) goto L303210; element(t303212, 0.0); }); L303210: t303211; }), TX(16635))));
}
// seated2 193423
Value w23648(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S43_6761, NM(680), SITE(205321))) ? ({ Value t303414; t303414 = ({ const Value t303415 = get(get(G.S43_6761, NM(680), SITE(205312)), NM(1137), SITE(205313)); if (t303415.none()) goto L303413; get(t303415, NM(495), SITE(205314)); }); L303413: t303414; }) : (truthy(get(G.tour_7079, NM(2529), SITE(205320))) ? get(get(G.tour_7079, NM(2529), SITE(205315)), NM(801), SITE(205316)) : ((((equal(get(G.S43_6761, NM(603), SITE(205318)), TX(52)) && equal(get(G.S43_6761, NM(1221), SITE(205319)), TX(52))) && less(call(G.phase_6940, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6940, undefined, nullptr, uint32_t(0)), Value(3.0), 2)) ? get(G.S43_6761, NM(2531), SITE(205317)) : ({ 0.0; undefined; }))));
}
// paced 193661
Value w23670(const Call& c) { (void)c;     Value g_123499 = c[0]; Value k_123500 = c[1]; 
return (equal(k_123500, Value(1.0)) ? g_123499 : ({ const Value t303488 = global(NM(122), SITE(205405)); ({ const Value t303489[] = {made(SHAPE(6), {Value((std::floor(((num(lengthOf(g_123499, SITE(205406))) - 1.0) / num(k_123500))) + 1.0))}), Value(function(w23671, "", 2, {g_123499, k_123500}, 2))}; invoke(t303488, NM(123), SITE(205407), t303489, uint32_t(2)); }); }));
}
// cycWipe 194561
Value w23752(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t304220 = (equal(get(G.S43_6761, NM(1221), SITE(206071)), TX(2385)) || !truthy(({ const Value t304219[] = {get(G.S43_6761, NM(495), SITE(206072))}; call(G.paneOf_983, undefined, t304219, uint32_t(1)); }))); t304220 ? Value(t304220) : get(get(G.S43_6761, NM(1137), SITE(206073)), NM(411), SITE(206074)); }))) {
return undefined;
}
Value s2_123626 = ({ const Value t304221 = G.wipers_6891; invoke(t304221, NM(113), SITE(206075), nullptr, uint32_t(0)); });
(void)({ const Value t304222[] = {Value(10.0)}; call(G.buzz_6800, undefined, t304222, uint32_t(1)); });
(void)call(G.wipeKey_6896, undefined, nullptr, uint32_t(0));
if (!less(get(get(G.host4_6742, NM(219), SITE(206076)), NM(449), SITE(206077)), Value(0.0), 1)) {
return ({ const Value t304223[] = {TX(19247), TX(2), Value(1400.0)}; call(G.say4_8456, undefined, t304223, uint32_t(3)); });
}
(void)({ const Value t304224[] = {s2_123626, TX(19248)}; call(G.showEar_6949, undefined, t304224, uint32_t(2)); });
return undefined;
}
// function 195077
Value w23834(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togAbs_6968, undefined, nullptr, uint32_t(0));
(void)({ const Value t304651[] = {glue({TX(19284), (truthy(get(call(G.ruled2_6845, undefined, nullptr, uint32_t(0)), NM(1799), SITE(206509))) ? TX(2612) : TX(3560))})}; call(G.spellOut_6973, undefined, t304651, uint32_t(1)); });
return undefined;
}
// drop3 195270
Value w23885(const Call& c) { Globals& G = *now_; (void)c;     Value y_123775 = c[0]; 
Value d_123776 = ({ const Value t304822 = G.shEl_6987; ({ const Value t304823[] = {TX(5134)}; invoke(t304822, NM(2575), SITE(206610), t304823, uint32_t(1)); }); }); Value me_123777 = ({ const Value t304824 = G.shEl_6987; ({ const Value t304825[] = {TX(5152)}; invoke(t304824, NM(2575), SITE(206611), t304825, uint32_t(1)); }); });
if ((!truthy(d_123776) || !truthy(me_123777))) {
return undefined;
}
Value b_123778 = ({ const Value t304826 = G.shEl_6987; invoke(t304826, NM(11), SITE(206612), nullptr, uint32_t(0)); }); Value r4_123779 = ({ const Value t304827 = me_123777; invoke(t304827, NM(11), SITE(206613), nullptr, uint32_t(0)); }); double floor9_123780 = (num(global(NM(10), SITE(206614))) - 22.0); bool two11_123781 = less(get(b_123778, NM(29), SITE(206615)), Value(620.0), 1);
Value h4_123782 = add(get(d_123776, NM(4450), SITE(206616)), Value(2.0)); Value top3_123783 = undefined; Value most2_123784 = undefined;
if (two11_123781) {
{
bool left_123786 = ({ Value t304829 = get(r4_123779, NM(12), SITE(206617)); less(t304829, ({ Value t304828 = get(b_123778, NM(12), SITE(206618)); add(t304828, Value((num(get(b_123778, NM(29), SITE(206619))) / 2.0))); }), 0); });
(void)({ Value t304831 = get(d_123776, NM(22), SITE(206621)); ({ const Value t304830 = add(Value(Jround(((num(get(b_123778, NM(29), SITE(206620))) / 2.0) - 32.0))), TX(8)); set(t304831, NM(29), t304830, SITE(206622)); t304830; }); });
(void)({ const Value t304832 = TX(307); set(get(d_123776, NM(22), SITE(206623)), NM(595), t304832, SITE(206624)); t304832; });
(void)({ Value t304834 = get(d_123776, NM(22), SITE(206626)); ({ const Value t304833 = add(Value((left_123786 ? Jround(((num(get(b_123778, NM(29), SITE(206625))) / 2.0) + 14.0)) : 16.0)), TX(8)); set(t304834, NM(12), t304833, SITE(206627)); t304833; }); });
(void)(h4_123782 = add(get(d_123776, NM(4450), SITE(206628)), Value(2.0)));
(void)(most2_123784 = Value(((floor9_123780 - num(get(b_123778, NM(13), SITE(206629)))) - 6.0)));
(void)(top3_123783 = Value(Jmax(6.0, ({ double t304838 = ({ Value t304835 = get(r4_123779, NM(13), SITE(206630)); (num(t304835) - num(get(b_123778, NM(13), SITE(206631)))); }); Jmin(t304838, ({ double t304837 = (floor9_123780 - num(get(b_123778, NM(13), SITE(206632)))); (t304837 - ({ Value t304836 = h4_123782; Jmin(num(t304836), num(most2_123784)); })); })); }))));
}
} else {
{
double under13_123787 = ((floor9_123780 - num(get(r4_123779, NM(2081), SITE(206633)))) - 2.0); double over25_123788 = (({ Value t304839 = get(r4_123779, NM(13), SITE(206634)); (num(t304839) - Jmin(num(get(b_123778, NM(13), SITE(206635))), 110.0)); }) - 6.0);
if ((less(h4_123782, Value(under13_123787), 2) || (under13_123787 >= over25_123788))) {
{
(void)(most2_123784 = Value(under13_123787));
(void)(top3_123783 = Value((({ Value t304840 = get(r4_123779, NM(2081), SITE(206636)); (num(t304840) - num(get(b_123778, NM(13), SITE(206637)))); }) + 1.0)));
}
} else {
{
(void)(most2_123784 = Value(over25_123788));
(void)(top3_123783 = Value((({ double t304842 = ({ Value t304841 = get(r4_123779, NM(13), SITE(206638)); (num(t304841) - num(get(b_123778, NM(13), SITE(206639)))); }); (t304842 - Jmin(num(h4_123782), over25_123788)); }) - 3.0)));
}
}
}
}
(void)({ Value t304844 = get(d_123776, NM(22), SITE(206640)); ({ const Value t304843 = add(Value(Jround(num(top3_123783))), TX(8)); set(t304844, NM(13), t304843, SITE(206641)); t304843; }); });
(void)({ Value t304846 = get(d_123776, NM(22), SITE(206642)); ({ const Value t304845 = add(Value(Jround(num(most2_123784))), TX(8)); set(t304846, NM(4492), t304845, SITE(206643)); t304845; }); });
Value on14_123785 = ({ const Value t304847 = d_123776; ({ const Value t304848[] = {TX(19330)}; invoke(t304847, NM(2575), SITE(206644), t304848, uint32_t(1)); }); });
if (!looseEqual(y_123775, null)) {
(void)({ const Value t304849 = y_123775; set(d_123776, NM(2576), t304849, SITE(206645)); t304849; });
} else {
if (truthy(({ const Value t304851 = on14_123785; !truthy(t304851) ? t304851 : Value(({ Value t304850 = h4_123782; less(t304850, most2_123784, 1); })); }))) {
(void)({ const double t304856 = Jmax(0.0, ({ double t304855 = ({ Value t304854 = get(({ const Value t304852 = on14_123785; invoke(t304852, NM(11), SITE(206646), nullptr, uint32_t(0)); }), NM(13), SITE(206647)); (num(t304854) - num(get(({ const Value t304853 = d_123776; invoke(t304853, NM(11), SITE(206648), nullptr, uint32_t(0)); }), NM(13), SITE(206649)))); }); (t304855 - (num(most2_123784) / 2.0)); })); set(d_123776, NM(2576), Value(t304856), SITE(206650)); t304856; });
}
}
return undefined;
}
// function 195299
Value w23887(const Call& c) { (void)c;     Value d_123790 = c[0]; 
return get(d_123790, NM(91), SITE(206659));
}
// function 195514
Value w23990(const Call& c) { Globals& G = *now_; (void)c;     Value k_123925 = c[0]; 
return Value(({ Value t305477 = element(get(G.tour_7079, NM(76), SITE(207177)), k_123925); equal(t305477, element(G.TOUR_5541, k_123925)); }));
}
// blip 196149
Value w24076(const Call& c) { Globals& G = *now_; (void)c;     Value on14_124006 = c[0]; 
return ({ const Value t305994 = G.runs4_7087; ({ const Value t305995[] = {on14_124006}; invoke(t305994, NM(4460), SITE(207629), t305995, uint32_t(1)); }); });
}
// function 196603
Value w24156(const Call& c) { (void)c;   const Value d_124109 = c.fn->held_()[0];  Value e_124113 = c[0]; 
return ({ const Value t306456 = ({ const Value t306449 = d_124109; !truthy(t306449) ? t306449 : lengthOf(({ const Value t306447 = global(NM(50), SITE(207979)); ({ const Value t306448[] = {d_124109}; invoke(t306447, NM(112), SITE(207980), t306448, uint32_t(1)); }); }), SITE(207981)); }); !truthy(t306456) ? t306456 : Value(({ Value t306455 = ({ const Value t306450 = global(NM(2604), SITE(207982)); ({ const Value t306451[] = {({ Obj* t306452 = object(1); copyInto(t306452, get(e_124113, NM(105), SITE(207983))); Value{t306452}; })}; invoke(t306450, NM(2605), SITE(207984), t306451, uint32_t(1)); }); }); equal(t306455, ({ const Value t306453 = global(NM(2604), SITE(207985)); ({ const Value t306454[] = {d_124109}; invoke(t306453, NM(2605), SITE(207986), t306454, uint32_t(1)); }); })); })); });
}
// topped 197026
Value w24228(const Call& c) { Globals& G = *now_; (void)c;     Value t_124175 = c[0]; 
Value now4_124176 = ({ const Value t306739 = global(NM(218), SITE(208216)); invoke(t306739, NM(219), SITE(208217), nullptr, uint32_t(0)); }); Value on14_124177 = ({ const Value t306747 = ({ const Value t306746 = ({ const Value t306744 = ({ const Value t306743 = ({ const Value t306742 = ({ const Value t306741 = ({ const Value t306740 = get(get(G.S43_6761, NM(2537), SITE(208218)), NM(63), SITE(208219)); !truthy(t306740) ? t306740 : Value(!equal(call(G.boxNow_6844, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t306741) ? t306741 : Value(!truthy(get(get(G.S43_6761, NM(1137), SITE(208220)), NM(411), SITE(208221)))); }); !truthy(t306742) ? t306742 : Value(less(get(t_124175, NM(2006), SITE(208222)), Value(0.0), 1)); }); !truthy(t306743) ? t306743 : Value(less(get(G.S43_6761, NM(2026), SITE(208223)), Value(0.5), 1)); }); !truthy(t306744) ? t306744 : Value(less(get(t_124175, NM(38), SITE(208224)), Value(0.0), 1)); }); !truthy(t306746) ? t306746 : Value(({ Value t306745 = get(t_124175, NM(38), SITE(208225)); less(t306745, lengthOf(get(get(G.S43_6761, NM(1137), SITE(208226)), NM(2025), SITE(208227)), SITE(208228)), 0); })); }); !truthy(t306747) ? t306747 : Value(!truthy(get(t_124175, NM(2596), SITE(208229)))); });
if (!truthy(on14_124177)) {
{
if ((((num(now4_124176) - num(G.topAt2_7174)) > 400.0) && !less(get(t_124175, NM(2006), SITE(208230)), Value(0.0), 1))) {
(void)(G.topAt2_7174 = Value(0.0));
}
return Value(false);
}
}
(void)({ Value t306748 = G.topAt2_7174; if (!truthy(t306748)) { t306748 = now4_124176; G.topAt2_7174 = t306748; } t306748; });
return Value(((num(now4_124176) - num(G.topAt2_7174)) > 700.0));
}
// show 197808
Value w24261(const Call& c) { Globals& G = *now_; (void)c;     Value v_124220 = c[0]; 
(void)({ const Value t306909 = v_124220; set(G.pick6_7089, NM(478), t306909, SITE(208419)); t306909; });
return undefined;
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)w43, "leafwork.js:97 function"},
{(const void*)f134, "traffic.js:442 ustail"},
{(const void*)f142, "traffic.js:587 suited"},
{(const void*)f145, "traffic.js:620 monowheel"},
{(const void*)f387, "townfolk.js:31 one4"},
{(const void*)w482, "germanykit.js:9 path"},
{(const void*)w507, "germanykit.js:35 function"},
{(const void*)f751, "road.js:31 idOf3"},
{(const void*)f856, "roadcars.js:75 on14"},
{(const void*)f867, "roadcars.js:120 paintwork"},
{(const void*)w998, "figure.js:211 nozzle"},
{(const void*)w1054, "figure.js:215 skis"},
{(const void*)w1063, "fauna.js:140 function"},
{(const void*)w1097, "fauna.js:221 function"},
{(const void*)f1224, "roadstop.js:16 far8"}, {(const void*)w1224, "roadstop.js:16 far8"},
{(const void*)f1249, "roadstop.js:49 shopFront"},
{(const void*)w1369, "stationlocal.js:71 function"},
{(const void*)g1453, "stationlocal.js:127 function"}, {(const void*)w1453, "stationlocal.js:127 function"},
{(const void*)w1493, "stationlocal.js:151 function"},
{(const void*)w1541, "stationwild.js:19 function"},
{(const void*)w1568, "stationwild.js:30 function"},
{(const void*)g1616, "stationwild.js:54 function"}, {(const void*)w1616, "stationwild.js:54 function"},
{(const void*)g1617, "stationwild.js:55 function"}, {(const void*)w1617, "stationwild.js:55 function"},
{(const void*)g1675, "stationrest.js:44 each"}, {(const void*)w1675, "stationrest.js:44 each"},
{(const void*)w1773, "stationmoonrest.js:32 function"},
{(const void*)w1936, "africabeasts.js:102 function"},
{(const void*)w1993, "clouds.js:245 function"},
{(const void*)w2047, "shopwrecks.js:36 function"},
{(const void*)w2076, "roadcut.js:21 function"},
{(const void*)w2093, "roadcut.js:48 function"},
{(const void*)w2118, "roadpaint.js:18 function"},
{(const void*)w2132, "roadpaint.js:38 function"},
{(const void*)f2287, "roadview.js:377 H7"},
{(const void*)w2347, "roadview.js:476 function"},
{(const void*)w2376, "roadview.js:522 function"},
{(const void*)w2452, "roadview.js:656 tone"},
{(const void*)f2454, "roadview.js:659 herd"}, {(const void*)w2454, "roadview.js:659 herd"},
{(const void*)w2539, "roadview.js:830 function"},
{(const void*)w2549, "roadview.js:871 function"},
{(const void*)f2571, "roadview.js:194 PX"}, {(const void*)w2571, "roadview.js:194 PX"},
{(const void*)w2797, "nevadaview.js:136 function"},
{(const void*)f2814, "nevadaview.js:324 porch"},
{(const void*)w2875, "nevadaland.js:130 function"},
{(const void*)f2896, "nevadaland.js:168 tiles3"},
{(const void*)w2960, "nevadacity.js:160 r"},
{(const void*)f2987, "africalittles.js:20 tint4"}, {(const void*)w2987, "africalittles.js:20 tint4"},
{(const void*)f2999, "africaview.js:87 dark5"},
{(const void*)w3028, "africaview.js:134 function"},
{(const void*)w3067, "africamarket.js:68 function"},
{(const void*)f3070, "africamarket.js:90 r4"}, {(const void*)w3070, "africamarket.js:90 r4"},
{(const void*)w3097, "asiaview.js:135 function"},
{(const void*)w3127, "asiaview.js:190 function"},
{(const void*)f3143, "asiaview.js:428 at19"},
{(const void*)f3224, "africaplaces.js:61 over14"}, {(const void*)w3224, "africaplaces.js:61 over14"},
{(const void*)w3293, "floridaview.js:305 function"},
{(const void*)f3352, "floridaplaces.js:125 mover"},
{(const void*)f3700, "dreamview.js:33 e"},
{(const void*)f3725, "dreamview.js:98 W9"},
{(const void*)w3753, "japankit.js:132 function"},
{(const void*)w3802, "japantokyo.js:58 function"},
{(const void*)w3920, "japantowns.js:20 function"},
{(const void*)f4001, "japanroad.js:25 lampfall"},
{(const void*)f4026, "stamps.js:71 sum5"},
{(const void*)w4040, "coarse.js:47 function"},
{(const void*)f4078, "bridges.js:16 e"},
{(const void*)f4102, "bridges.js:53 pt"},
{(const void*)f4211, "gorge.js:41 r4"}, {(const void*)w4211, "gorge.js:41 r4"},
{(const void*)w4214, "gorge.js:48 function"},
{(const void*)w4224, "gorge.js:62 function"},
{(const void*)w4356, "gallery.js:17 function"},
{(const void*)f4388, "borewall.js:7 wall6"},
{(const void*)f4420, "borewall.js:57 Y"},
{(const void*)f4462, "sites.js:318 rag"},
{(const void*)f4472, "sites.js:329 deep4"},
{(const void*)f4497, "mend.js:15 tint4"},
{(const void*)f4558, "stop.js:61 frost"},
{(const void*)f4726, "houses.js:15 settle"},
{(const void*)f4732, "houses.js:21 at19"},
{(const void*)w4734, "houses.js:23 body"},
{(const void*)f4792, "storypeople.js:13 turn4"},
{(const void*)f4810, "cast.js:50 g"},
{(const void*)w5041, "skin.js:39 function"},
{(const void*)w5076, "solid.js:24 function"},
{(const void*)f5084, "solid.js:39 Y"},
{(const void*)w5097, "solid.js:49 function"},
{(const void*)f5174, "solid.js:87 at20"},
{(const void*)w5205, "solid.js:123 function"},
{(const void*)w5241, "solid.js:151 sheet"},
{(const void*)w5261, "solid.js:163 free"},
{(const void*)f5289, "moonview.js:32 put7"},
{(const void*)f5353, "scene.js:200 limb3"},
{(const void*)w5376, "crash.js:141 bag"},
{(const void*)f5417, "rival.js:11 calm"},
{(const void*)f5468, "board.js:26 cells3"},
{(const void*)f5525, "hello.js:108 sprite"},
{(const void*)w5878, "career.js:722 function"},
{(const void*)f6113, "shopunder.js:24 boots"},
{(const void*)w6203, "shopollie.js:132 function"},
{(const void*)w6280, "shophome.js:55 function"},
{(const void*)w6312, "shophome.js:67 function"},
{(const void*)w6327, "shophome.js:110 function"},
{(const void*)w6344, "shopshed.js:26 function"},
{(const void*)w6392, "shopshed.js:173 function"},
{(const void*)w6480, "shopshed.js:269 at"},
{(const void*)w6537, "shoppaint.js:52 function"},
{(const void*)w6540, "shoppaint.js:65 function"},
{(const void*)w6786, "storyart.js:153 over"},
{(const void*)f6818, "main.js:80 keepWear"}, {(const void*)w6818, "main.js:80 keepWear"},
{(const void*)w6823, "main.js:100 function"},
{(const void*)f6889, "main.js:623 letGrip"},
{(const void*)w7032, "draw.js:201 function"},
{(const void*)w7106, "draw.js:302 function"},
{(const void*)w7236, "dials2.js:221 function"},
{(const void*)w7246, "dials2.js:252 live"},
{(const void*)w7330, "dials2.js:443 back"},
{(const void*)w7334, "dials2.js:461 live"},
{(const void*)w7456, "dials.js:196 back"},
{(const void*)w7567, "dials.js:421 X"},
{(const void*)w7710, "clocks.js:162 on"},
{(const void*)w7787, "clocks.js:338 digits"},
{(const void*)w7817, "report.js:25 push"},
{(const void*)w7922, "motion.js:105 soft"},
{(const void*)w8181, "traffic.js:257 first"},
{(const void*)w8257, "traffic.js:374 nose"},
{(const void*)w8323, "traffic.js:497 nose"},
{(const void*)w8399, "traffic.js:633 first"},
{(const void*)w8429, "traffic.js:664 back"},
{(const void*)w8448, "eight.js:12 s"},
{(const void*)w8482, "eight.js:298 rear"},
{(const void*)w8631, "carart.js:1429 moveTo"},
{(const void*)w8666, "carart.js:1495 tailAt"},
{(const void*)f8685, "carart.js:1505 t"},
{(const void*)w8688, "carart.js:1507 racer"},
{(const void*)w8705, "young.js:14 box4"},
{(const void*)w8734, "young.js:202 rear"},
{(const void*)w8890, "street.js:410 dash"},
{(const void*)w8960, "icons.js:426 bonnet"},
{(const void*)w8973, "icons.js:564 dash"},
{(const void*)f9002, "cars3.js:54 F6"},
{(const void*)w9028, "cars3.js:275 draw"},
{(const void*)f9182, "hoods.js:87 q2"},
{(const void*)w9186, "hoods.js:95 draw"},
{(const void*)w9397, "built.js:21 function"},
{(const void*)w9429, "form.js:44 transform"},
{(const void*)w9528, "many.js:4 words"},
{(const void*)w9618, "germanyview.js:89 fill"},
{(const void*)w9646, "germanchurches.js:23 draw"},
{(const void*)w9648, "germanchurches.js:26 draw"},
{(const void*)f9680, "germanydom.js:40 h4"},
{(const void*)w9698, "germanydom.js:58 r"},
{(const void*)w9828, "alpsview.js:7 function"},
{(const void*)f9864, "alpsview.js:63 green5"}, {(const void*)w9864, "alpsview.js:63 green5"},
{(const void*)w9923, "alpsview.js:150 oldtimers"},
{(const void*)f10058, "germanyland.js:37 tr"},
{(const void*)w10164, "germanylittles.js:32 beachboat"},
{(const void*)w10229, "europe.js:29 species"},
{(const void*)w10275, "roadlean.js:14 tipOf"},
{(const void*)w10338, "roadcars.js:92 sitter"},
{(const void*)w10414, "roadfast.js:62 function"},
{(const void*)f10421, "roadfast.js:76 far8"},
{(const void*)w10445, "roadclose.js:41 function"},
{(const void*)w10450, "roadclose.js:48 stage"},
{(const void*)w10460, "roadclose.js:75 secs"},
{(const void*)w10501, "roadroom.js:18 secs"},
{(const void*)w10626, "roadpast.js:66 hold"},
{(const void*)w10637, "roadcount.js:30 within2"},
{(const void*)w10920, "figure.js:72 ohno"},
{(const void*)w11039, "roadbeasts.js:31 function"},
{(const void*)w11049, "nature.js:6 knee"},
{(const void*)w11065, "roadside.js:49 cell"},
{(const void*)w11072, "roadside.js:55 on"},
{(const void*)w11082, "roadside.js:80 open"},
{(const void*)w11107, "roadyard.js:21 edge3"},
{(const void*)w11133, "roadyard.js:86 function"},
{(const void*)w11172, "stationroom.js:52 function"},
{(const void*)w11182, "stationkinds.js:22 top2"},
{(const void*)w11197, "stationkinds.js:74 tube"},
{(const void*)w11216, "stationkinds.js:151 palm"},
{(const void*)w11236, "roadstop.js:97 shop"},
{(const void*)f11258, "roadstop.js:134 room9"},
{(const void*)w11295, "restplace.js:33 function"},
{(const void*)w11331, "stationlocal.js:38 function"},
{(const void*)w11363, "stationplays.js:29 snack"},
{(const void*)w11491, "stationlife.js:72 me"},
{(const void*)w11492, "stationlife.js:73 n"},
{(const void*)w11658, "stationlife.js:262 stool"},
{(const void*)w11740, "roadherd.js:17 function"},
{(const void*)w11837, "cloudpaint.js:10 function"},
{(const void*)w11843, "cloudpaint.js:19 fb"},
{(const void*)w11875, "cloudpaint.js:166 fall"},
{(const void*)w11922, "clouds.js:129 blend_"},
{(const void*)w11965, "weather.js:88 function"},
{(const void*)w11973, "weather.js:108 field"},
{(const void*)w11993, "weather.js:213 under"},
{(const void*)w12075, "wild.js:139 hitch"},
{(const void*)w12150, "weatherview.js:177 stones"},
{(const void*)w12192, "shopthings.js:59 jack"},
{(const void*)w12202, "shopthings.js:92 hoist"},
{(const void*)w12226, "shopthings.js:115 extinguisher"},
{(const void*)w12436, "stills.js:15 constructor"},
{(const void*)w12450, "roadview.js:60 gorgeAt"},
{(const void*)w12623, "alpsvillage.js:57 function"},
{(const void*)w12641, "alpsvillage.js:84 regions3"},
{(const void*)w12654, "alpsland.js:22 has4"},
{(const void*)w12685, "alpsland.js:70 function"},
{(const void*)w12695, "alpsregions.js:5 day2"},
{(const void*)w12877, "nevadaview.js:189 headframe"},
{(const void*)w12935, "nevadaview.js:278 function"},
{(const void*)w12997, "nevadaland.js:23 function"},
{(const void*)w12998, "nevadaland.js:23 function"},
{(const void*)w13117, "nevadasights.js:17 function"},
{(const void*)f13227, "nevadasights.js:137 y"},
{(const void*)w13257, "nevadalittles.js:10 byWater"},
{(const void*)w13278, "nevadalittles.js:26 car2"},
{(const void*)w13307, "nevadalittles.js:72 movieset"},
{(const void*)w13350, "nevadalittles.js:125 beachchairs"},
{(const void*)w13367, "nevadalittles.js:139 parachutes"},
{(const void*)w13391, "nevadalittles.js:171 irrigator"},
{(const void*)w13394, "nevadalittles.js:174 tractorold"},
{(const void*)w13513, "africaplants.js:21 banana"},
{(const void*)f13516, "africaplants.js:23 at19"},
{(const void*)w13633, "africalittles.js:64 fruitstall"},
{(const void*)w13662, "africalittles.js:89 bigfive"},
{(const void*)w13828, "africamarket.js:23 function"},
{(const void*)w13840, "africamarket.js:33 pots"},
{(const void*)w14330, "africa.js:22 hills2"},
{(const void*)w14561, "floridaview.js:151 raceboats"},
{(const void*)w14737, "floridaplaces.js:149 regatta"},
{(const void*)w14762, "floridaplaces.js:174 grandhotel"},
{(const void*)w14895, "floridacity.js:25 small7"},
{(const void*)w15133, "moontown.js:79 beds"},
{(const void*)w15176, "mooncity.js:7 lampDay"},
{(const void*)w15263, "moonlockview.js:16 base5"},
{(const void*)f15275, "moonlockview.js:28 r4"},
{(const void*)w15457, "japankit.js:7 dayOf2"},
{(const void*)w15606, "japantowns.js:8 lantern"},
{(const void*)w15655, "japanplaces.js:40 toriipath"},
{(const void*)w15693, "japanplaces.js:76 stagehall"},
{(const void*)w15814, "japanlittles.js:114 cherrypicnic"},
{(const void*)w15883, "japan.js:4 night8"},
{(const void*)w15981, "stamps.js:22 function"},
{(const void*)w16023, "stamps.js:77 function"},
{(const void*)w16036, "bridges.js:36 winds"},
{(const void*)w16164, "rails.js:20 function"},
{(const void*)f16192, "rails.js:74 sh4"},
{(const void*)w16193, "rails.js:74 function"},
{(const void*)f16196, "rails.js:77 wheels2"},
{(const void*)f16199, "rails.js:80 nose2"},
{(const void*)w16262, "sites.js:72 bike"},
{(const void*)w16318, "sites.js:144 function"},
{(const void*)w16361, "sites.js:229 function"},
{(const void*)w16421, "backs.js:12 japan"},
{(const void*)f16451, "close.js:28 add11"},
{(const void*)w16466, "moon.js:23 function"},
{(const void*)w16514, "moon.js:74 function"},
{(const void*)w16530, "moon.js:89 function"},
{(const void*)w16561, "moon.js:114 function"},
{(const void*)w16602, "moon.js:146 function"},
{(const void*)w16616, "moon.js:155 crane"},
{(const void*)w16676, "moon.js:170 isle"},
{(const void*)w16729, "moon.js:240 function"},
{(const void*)w16791, "meet.js:1 board"},
{(const void*)w16850, "cast.js:44 stride"},
{(const void*)w16875, "skyline.js:10 function"},
{(const void*)w16948, "scene.js:118 rowAt"},
{(const void*)w16998, "scene.js:191 function"},
{(const void*)f17051, "scene.js:228 o"},
{(const void*)w17385, "out.js:65 function"},
{(const void*)f17386, "out.js:68 q2"},
{(const void*)w17425, "mirror.js:8 lean3"},
{(const void*)w17515, "moonview.js:71 gates"},
{(const void*)w17521, "moonview.js:85 function"},
{(const void*)w17576, "marks.js:6 share8"},
{(const void*)w17650, "hall.js:10 function"},
{(const void*)w17682, "view.js:38 into"},
{(const void*)w17695, "view.js:66 function"},
{(const void*)w17720, "view.js:89 tone"},
{(const void*)w17807, "cab.js:62 wheelAt"},
{(const void*)w17837, "glass.js:52 far"},
{(const void*)w17899, "scene.js:129 waveBoth"},
{(const void*)w17989, "scene.js:405 fetchCap"},
{(const void*)w18018, "scene.js:568 wreck"},
{(const void*)w18115, "ride.js:20 full"},
{(const void*)w18116, "ride.js:21 up"},
{(const void*)w18128, "ride.js:49 function"},
{(const void*)w18356, "wheel.js:15 raceFuel"},
{(const void*)w18362, "wheel.js:27 fresh"},
{(const void*)w18377, "pace.js:22 sideOf2"},
{(const void*)w18398, "rivals.js:74 rpm"},
{(const void*)w18466, "evening.js:51 hour"},
{(const void*)w18554, "crowd.js:241 young2"},
{(const void*)w18602, "surroundlife.js:9 mild"},
{(const void*)w18748, "surroundlife.js:163 function"},
{(const void*)w18754, "surroundlife.js:169 function"},
{(const void*)w18793, "surroundlife.js:206 open7"},
{(const void*)w18884, "surround.js:95 function"},
{(const void*)w19072, "station.js:70 call"},
{(const void*)w19147, "station.js:213 function"},
{(const void*)w19230, "announcer.js:67 function"},
{(const void*)w19305, "stage.js:22 X"},
{(const void*)w19379, "venue.js:16 step"},
{(const void*)w19477, "venue.js:161 function"},
{(const void*)w19520, "board.js:45 of3"},
{(const void*)w19527, "board.js:97 constructor"},
{(const void*)w19620, "reins.js:16 tail"},
{(const void*)w19698, "tour.js:74 warm"},
{(const void*)w19811, "tour.js:316 function"},
{(const void*)w19976, "fed.js:24 step"},
{(const void*)w19990, "heat.js:34 function"},
{(const void*)w19996, "heat.js:39 function"},
{(const void*)w20191, "story.js:305 then"},
{(const void*)w20291, "story.js:483 function"},
{(const void*)w20300, "story.js:502 out7"},
{(const void*)w20431, "career.js:276 function"},
{(const void*)w20438, "career.js:299 function"},
{(const void*)w20449, "career.js:315 learn"},
{(const void*)w20500, "career.js:462 win"},
{(const void*)w20535, "career.js:493 text"},
{(const void*)w20537, "career.js:494 title"},
{(const void*)w20561, "career.js:501 ok"},
{(const void*)w20622, "career.js:564 sell"},
{(const void*)w20735, "career.js:820 oneIn"},
{(const void*)w20755, "career.js:918 pays"},
{(const void*)w20911, "career.js:1056 function"},
{(const void*)w21000, "careerrun.js:128 function"},
{(const void*)w21010, "shoprudy.js:1 pumping"},
{(const void*)w21091, "shopmarta.js:33 function"},
{(const void*)w21142, "shopollie.js:1 LOW"},
{(const void*)w21148, "shopollie.js:1 cat"},
{(const void*)w21312, "shopollie.js:184 function"},
{(const void*)w21332, "shopollie.js:192 function"},
{(const void*)w21385, "shopdrive.js:27 function"},
{(const void*)w21413, "shopdrive.js:70 extras2"},
{(const void*)w21463, "shophome.js:85 function"},
{(const void*)w21467, "shophome.js:89 function"},
{(const void*)w21503, "shophome.js:123 hired"},
{(const void*)w21504, "shophome.js:123 at"},
{(const void*)w21601, "shopshed.js:72 function"},
{(const void*)w21768, "shoplife.js:30 at"},
{(const void*)w21816, "shoplife.js:45 function"},
{(const void*)w21823, "shoplife.js:47 at"},
{(const void*)w21859, "shopvoice.js:29 tone2"},
{(const void*)w21878, "shopvoice.js:70 hush"},
{(const void*)w21880, "shopvoice.js:75 clock4"},
{(const void*)w21920, "shopsound.js:55 drop"},
{(const void*)w22108, "shopdeal.js:54 function"},
{(const void*)w22117, "shopdeal.js:60 see2"},
{(const void*)w22319, "firstevening.js:51 show"},
{(const void*)w22360, "firstevening.js:145 function"},
{(const void*)w22381, "firstevening.js:172 heap"},
{(const void*)w22395, "firstevening.js:179 function"},
{(const void*)w22468, "tin.js:104 function"},
{(const void*)w22579, "weekcard.js:94 function"},
{(const void*)w22683, "weekcard.js:161 function"},
{(const void*)w22751, "weekcard.js:214 at19"},
{(const void*)w22811, "storyart.js:66 under11"},
{(const void*)w22830, "storyart.js:84 FLAT3"},
{(const void*)w22871, "storyart.js:102 live"},
{(const void*)w22900, "storyart.js:120 function"},
{(const void*)w23071, "storyart.js:201 ninety4"},
{(const void*)w23163, "storyart.js:232 ricknear"},
{(const void*)w23167, "storyart.js:245 busy"},
{(const void*)w23373, "roadcards.js:107 over"},
{(const void*)w23398, "careerview.js:63 sum4"},
{(const void*)f23466, "careerview.js:146 look7"},
{(const void*)w23536, "careerview.js:212 function"},
{(const void*)w23539, "careerview.js:214 function"},
{(const void*)w23549, "careerview.js:227 known"},
{(const void*)w23581, "careerview.js:264 function"},
{(const void*)w23606, "careerview.js:282 function"},
{(const void*)w23648, "main.js:60 seated2"},
{(const void*)w23670, "main.js:114 paced"},
{(const void*)w23752, "main.js:285 cycWipe"},
{(const void*)w23834, "main.js:352 function"},
{(const void*)w23885, "main.js:404 drop3"},
{(const void*)w23887, "main.js:408 function"},
{(const void*)w23990, "main.js:477 function"},
{(const void*)w24076, "main.js:557 blip"},
{(const void*)w24156, "main.js:630 function"},
{(const void*)w24228, "main.js:694 topped"},
{(const void*)w24261, "main.js:835 show"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
