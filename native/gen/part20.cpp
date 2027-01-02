#include "game.hpp"
// box11 10792
Value f69(double a0_9175, double b0_9176, double z0_9177, double a1_9178, double b1_9179, double z1_9180, Value pic4_9181, double a2_9182, Value put7_9150, Value uv_9157) { if (missing(a2_9182)) a2_9182 = 0.0; 
double X_9183 = ((a0_9175 + a1_9178) / 2.0); double Z7_9184 = ((z0_9177 + z1_9180) / 2.0); double s2_9185 = std::sin(a2_9182); double c2_9186 = std::cos(a2_9182);
(void)({ Value t828 = element(pic4_9181, 0.0); Value t829 = listed({f70(a0_9175, b0_9176, z0_9177, X_9183, c2_9186, Z7_9184, s2_9185), f70(a1_9178, b0_9176, z0_9177, X_9183, c2_9186, Z7_9184, s2_9185), f70(a1_9178, b1_9179, z0_9177, X_9183, c2_9186, Z7_9184, s2_9185), f70(a0_9175, b1_9179, z0_9177, X_9183, c2_9186, Z7_9184, s2_9185)}); f68(t828, t829, f71(0.0, (-1.0), c2_9186, s2_9185), MISSING, MISSING, put7_9150, uv_9157); });
(void)({ Value t830 = element(pic4_9181, 0.0); Value t831 = listed({f70(a1_9178, b0_9176, z1_9180, X_9183, c2_9186, Z7_9184, s2_9185), f70(a0_9175, b0_9176, z1_9180, X_9183, c2_9186, Z7_9184, s2_9185), f70(a0_9175, b1_9179, z1_9180, X_9183, c2_9186, Z7_9184, s2_9185), f70(a1_9178, b1_9179, z1_9180, X_9183, c2_9186, Z7_9184, s2_9185)}); f68(t830, t831, f71(0.0, 1.0, c2_9186, s2_9185), MISSING, MISSING, put7_9150, uv_9157); });
(void)({ Value t832 = element(pic4_9181, 1.0); Value t833 = listed({f70(a1_9178, b0_9176, z0_9177, X_9183, c2_9186, Z7_9184, s2_9185), f70(a1_9178, b0_9176, z1_9180, X_9183, c2_9186, Z7_9184, s2_9185), f70(a1_9178, b1_9179, z1_9180, X_9183, c2_9186, Z7_9184, s2_9185), f70(a1_9178, b1_9179, z0_9177, X_9183, c2_9186, Z7_9184, s2_9185)}); f68(t832, t833, f71(1.0, 0.0, c2_9186, s2_9185), MISSING, MISSING, put7_9150, uv_9157); });
(void)({ Value t834 = element(pic4_9181, 1.0); Value t835 = listed({f70(a0_9175, b0_9176, z1_9180, X_9183, c2_9186, Z7_9184, s2_9185), f70(a0_9175, b0_9176, z0_9177, X_9183, c2_9186, Z7_9184, s2_9185), f70(a0_9175, b1_9179, z0_9177, X_9183, c2_9186, Z7_9184, s2_9185), f70(a0_9175, b1_9179, z1_9180, X_9183, c2_9186, Z7_9184, s2_9185)}); f68(t834, t835, f71((-1.0), 0.0, c2_9186, s2_9185), MISSING, MISSING, put7_9150, uv_9157); });
(void)({ Value t836 = element(pic4_9181, 2.0); Value t837 = listed({f70(a0_9175, b1_9179, z0_9177, X_9183, c2_9186, Z7_9184, s2_9185), f70(a1_9178, b1_9179, z0_9177, X_9183, c2_9186, Z7_9184, s2_9185), f70(a1_9178, b1_9179, z1_9180, X_9183, c2_9186, Z7_9184, s2_9185), f70(a0_9175, b1_9179, z1_9180, X_9183, c2_9186, Z7_9184, s2_9185)}); f68(t836, t837, listed({Value(0.0), Value(1.0), Value(0.0)}), MISSING, MISSING, put7_9150, uv_9157); });
return undefined;
}
// function 11514
Value w106(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9395 = c.fn->held_()[0]; const Value v_9396 = c.fn->held_()[1]; const Value q2_9379 = c.fn->held_()[2]; const double at19_9400 = num(c.fn->held_()[3]);   
(void)({ const Value t1196[] = {P15_9395, Value((num(element(v_9396, 1.0)) * 0.5)), add(element(v_9396, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_456, undefined, t1196, uint32_t(5)); });
if (truthy(get(q2_9379, NM(170), SITE(569)))) { (void)({ const Value t1197 = q2_9379; ({ const Value t1198[] = {P15_9395}; invoke(t1197, NM(170), SITE(570), t1198, uint32_t(1)); }); });
 } else { (void)({ Value t1200 = ({ const Value t1199[] = {element(v_9396, 0.0), element(v_9396, 2.0), Value(0.62)}; call(G.I_443, undefined, t1199, uint32_t(3)); }); Value t1201 = ({ 0.0; undefined; }); f108(P15_9395, Value((at19_9400 * 1.06)), t1200, 1.0, TX(119), t1201, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// stern 13841
Value f131(Value P15_9526, double top3_9527, Value o_9528) { Globals& G = *now_; if (missing(o_9528)) o_9528 = Value(object()); 
Value w_9529 = ({ const Value t1629 = get(o_9528, NM(4), SITE(758)); !t1629.none() ? t1629 : Value(118.0); }); Value y_9530 = ({ const Value t1630 = get(o_9528, NM(8), SITE(759)); !t1630.none() ? t1630 : Value((top3_9527 - 20.0)); }); Value t_9531 = ({ const Value t1631 = get(o_9528, NM(199), SITE(760)); truthy(t1631) ? t1631 : TX(121); });
(void)({ const Value t1632 = P15_9526; ({ const Value t1633[] = {({ const Value t1634[] = {Value((num(w_9529) - 54.0)), Value(20.0), Value((num(w_9529) - 4.0)), Value((top3_9527 - 6.0)), Value(1.0)}; call(G.bx3_445, undefined, t1634, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t1632, NM(129), SITE(761), t1633, uint32_t(2)); }); });
(void)({ const Value t1635 = P15_9526; ({ const Value t1636[] = {({ const Value t1637[] = {Value(34.0), Value(46.0), Value(42.0), Value(top3_9527)}; call(G.bx3_445, undefined, t1637, uint32_t(4)); }), TX(119)}; invoke(t1635, NM(129), SITE(762), t1636, uint32_t(2)); }); });
(void)({ const Value t1638[] = {P15_9526, Value((top3_9527 - 12.0)), w_9529}; call(G.deck_529, undefined, t1638, uint32_t(3)); });
(void)({ const Value t1639 = P15_9526; ({ const Value t1640[] = {({ const Value t1641[] = {Value((num(w_9529) - 44.0)), Value((num(y_9530) - 14.0)), w_9529, add(y_9530, Value(2.0)), Value(2.0)}; call(G.bx3_445, undefined, t1641, uint32_t(5)); }), TX(119)}; invoke(t1639, NM(129), SITE(763), t1640, uint32_t(2)); }); });
(void)({ const Value t1642[] = {P15_9526, listed({listed({Value((num(w_9529) - 42.0)), Value((num(y_9530) - 12.0))}), listed({Value((num(w_9529) - 2.0)), Value((num(y_9530) - 12.0))}), listed({Value((num(w_9529) - 2.0)), y_9530}), listed({Value((num(w_9529) - 42.0)), y_9530})}), TX(130), Value(false), Value(1.0), TX(119)}; call(G.lam_7283, undefined, t1642, uint32_t(6)); });
if (!equal(get(o_9528, NM(146), SITE(764)), Value(0.0))) {
{
Value d_9532 = ({ const Value t1643[] = {Value(((-num(w_9529)) + 8.0)), Value(42.0), Value((num(w_9529) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx3_445, undefined, t1643, uint32_t(5)); });
(void)({ const Value t1644 = P15_9526; ({ const Value t1645[] = {d_9532, TX(129)}; invoke(t1644, NM(116), SITE(765), t1645, uint32_t(2)); }); });
(void)({ const Value t1646 = P15_9526; ({ const Value t1647[] = {d_9532, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1646, NM(127), SITE(766), t1647, uint32_t(4)); }); });
}
}
(void)({ const Value t1648[] = {P15_9526, Value((num(y_9530) - 6.0)), t_9531, ({ const Value t1649 = get(o_9528, NM(185), SITE(767)); !t1649.none() ? t1649 : Value(((-num(w_9529)) * 0.28)); }), get(o_9528, NM(168), SITE(768))}; call(G.plate_7287, undefined, t1648, uint32_t(5)); });
return undefined;
}
// monowheel 15655
Value f145(Value P15_9607, double front7_9608) { Globals& G = *now_; 
double r4_9609 = 98.0; Value d_9610 = ({ const Value t1930[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r4_9609)), Value(7.5)}; call(G.bx3_445, undefined, t1930, uint32_t(5)); });
Value b_9611 = ({ const Value t1931[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_444, undefined, t1931, uint32_t(6)); });
if (!truthy(get(get(P15_9607, NM(171), SITE(867)), NM(172), SITE(868)))) {
{
Value c2_9612 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t1932 = P15_9607; ({ const Value t1933[] = {TX(167), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t1932, NM(128), SITE(869), t1933, uint32_t(4)); }); });
(void)({ const Value t1934 = P15_9607; ({ const Value t1935[] = {({ const Value t1936[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx3_445, undefined, t1936, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t1934, NM(129), SITE(870), t1935, uint32_t(2)); }); });
(void)({ const Value t1937 = P15_9607; ({ const Value t1938[] = {({ const Value t1939[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_444, undefined, t1939, uint32_t(4)); }), c2_9612}; invoke(t1937, NM(129), SITE(871), t1938, uint32_t(2)); }); });
(void)({ const Value t1940 = P15_9607; ({ const Value t1941[] = {TX(168), Value(8.0), c2_9612, Value(1.0)}; invoke(t1940, NM(128), SITE(872), t1941, uint32_t(4)); }); });
(void)({ const Value t1942 = P15_9607; ({ const Value t1943[] = {({ const Value t1944[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov3_446, undefined, t1944, uint32_t(3)); }), TX(119)}; invoke(t1942, NM(129), SITE(873), t1943, uint32_t(2)); }); });
}
}
(void)({ const Value t1945 = P15_9607; ({ const Value t1946[] = {b_9611, TX(120)}; invoke(t1945, NM(116), SITE(874), t1946, uint32_t(2)); }); });
(void)({ const Value t1947 = P15_9607; ({ const Value t1948[] = {b_9611, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t1947, NM(127), SITE(875), t1948, uint32_t(4)); }); });
(void)({ const Value t1949 = P15_9607; ({ const Value t1950[] = {b_9611, Value(0.6), TX(123), Value(0.7)}; invoke(t1949, NM(117), SITE(876), t1950, uint32_t(4)); }); });
if (!truthy(get(get(P15_9607, NM(171), SITE(877)), NM(172), SITE(878)))) {
{
(void)({ const Value t1951 = P15_9607; ({ const Value t1952[] = {({ const Value t1953[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov3_446, undefined, t1953, uint32_t(4)); }), TX(165)}; invoke(t1951, NM(116), SITE(879), t1952, uint32_t(2)); }); });
if (truthy(front7_9608)) {
(void)({ const Value t1954 = P15_9607; ({ const Value t1955[] = {({ const Value t1956[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov3_446, undefined, t1956, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t1954, NM(116), SITE(880), t1955, uint32_t(2)); }); });
}
(void)({ const Value t1957 = P15_9607; ({ const Value t1958[] = {({ const Value t1959[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov3_446, undefined, t1959, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t1957, NM(127), SITE(881), t1958, uint32_t(4)); }); });
(void)({ const Value t1960 = P15_9607; ({ const Value t1961[] = {({ const Value t1962[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov3_446, undefined, t1962, uint32_t(4)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t1960, NM(117), SITE(882), t1961, uint32_t(4)); }); });
}
}
(void)({ const Value t1963 = P15_9607; ({ const Value t1964[] = {d_9610, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t1963, NM(116), SITE(883), t1964, uint32_t(2)); }); });
(void)({ const Value t1965 = P15_9607; ({ const Value t1966[] = {d_9610, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(92), Value(0.1)}), listed({Value(0.7), TX(92), Value(0.02)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t1965, NM(131), SITE(884), t1966, uint32_t(4)); }); });
{ double y_9613 = 8.0;
for (; (y_9613 < 192.0); (void)(y_9613 = (y_9613 + 9.0))) {
(void)({ const Value t1968 = P15_9607; ({ const Value t1969[] = {glue({TX(169), Value(y_9613), TX(127), Value((y_9613 + 4.0)), TX(170), Value(y_9613)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t1968, NM(117), SITE(885), t1969, uint32_t(4)); }); });
} }
(void)({ const Value t1970 = P15_9607; ({ const Value t1971[] = {d_9610, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1970, NM(127), SITE(886), t1971, uint32_t(4)); }); });
(void)({ const Value t1972 = P15_9607; ({ const Value t1973[] = {d_9610, Value(0.7), TX(70), Value(0.8)}; invoke(t1972, NM(117), SITE(887), t1973, uint32_t(4)); }); });
(void)({ const Value t1974 = P15_9607; ({ const Value t1975[] = {({ const Value t1976[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx3_445, undefined, t1976, uint32_t(5)); }), TX(70)}; invoke(t1974, NM(129), SITE(888), t1975, uint32_t(2)); }); });
if (truthy(front7_9608)) {
(void)({ const Value t1977 = P15_9607; ({ const Value t1978[] = {TX(117), ({ const Value t1979[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx3_445, undefined, t1979, uint32_t(5)); })}; invoke(t1977, NM(133), SITE(889), t1978, uint32_t(2)); }); });
} else {
(void)({ const Value t1980 = P15_9607; ({ const Value t1981[] = {TX(60), ({ const Value t1982[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx3_445, undefined, t1982, uint32_t(5)); })}; invoke(t1980, NM(133), SITE(890), t1981, uint32_t(2)); }); });
}
(void)({ const Value t1983 = P15_9607; ({ const Value t1984[] = {TX(143), ({ const Value t1985[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx3_445, undefined, t1985, uint32_t(5)); })}; invoke(t1983, NM(133), SITE(891), t1984, uint32_t(2)); }); });
return undefined;
}
// tip 20261
Value f232(Value c2_10320, Value q2_10321, Value A3_10322, Value tone3_10323, bool fine2_10324) { Globals& G = *now_; 
Value g_10325 = ({ const Value t3149 = c2_10320; ({ const Value t3150[] = {({ Value t3152 = get(q2_10321, NM(315), SITE(1521)); add(t3152, Value(({ Value t3151 = get(q2_10321, NM(317), SITE(1522)); (num(t3151) * num(get(q2_10321, NM(320), SITE(1523)))); }))); }), ({ Value t3154 = get(q2_10321, NM(316), SITE(1524)); add(t3154, Value(({ Value t3153 = get(q2_10321, NM(318), SITE(1525)); (num(t3153) * num(get(q2_10321, NM(320), SITE(1526)))); }))); }), ({ Value t3156 = get(q2_10321, NM(315), SITE(1527)); add(t3156, Value(({ Value t3155 = get(q2_10321, NM(317), SITE(1528)); (num(t3155) * num(get(q2_10321, NM(319), SITE(1529)))); }))); }), ({ Value t3158 = get(q2_10321, NM(316), SITE(1530)); add(t3158, Value(({ Value t3157 = get(q2_10321, NM(318), SITE(1531)); (num(t3157) * num(get(q2_10321, NM(319), SITE(1532)))); }))); })}; invoke(t3149, NM(301), SITE(1533), t3150, uint32_t(4)); }); }); double w_10326 = ({ Value t3159 = get(q2_10321, NM(322), SITE(1534)); (num(t3159) - num(get(q2_10321, NM(321), SITE(1535)))); });
(void)({ const Value t3160 = c2_10320; invoke(t3160, NM(35), SITE(1536), nullptr, uint32_t(0)); });
(void)({ const Value t3161 = A3_10322; set(c2_10320, NM(30), t3161, SITE(1537)); t3161; });
(void)({ const Value t3163 = ({ const Value t3162[] = {g_10325, get(G.METAL_675, NM(323), SITE(1538)), tone3_10323}; call(G.round5_676, undefined, t3162, uint32_t(3)); }); set(c2_10320, NM(27), t3163, SITE(1539)); t3163; });
(void)({ const Value t3164 = c2_10320; ({ const Value t3165[] = {get(q2_10321, NM(124), SITE(1540))}; invoke(t3164, NM(204), SITE(1541), t3165, uint32_t(1)); }); });
(void)({ const Value t3166 = c2_10320; ({ const Value t3167[] = {get(q2_10321, NM(124), SITE(1542))}; invoke(t3166, NM(121), SITE(1543), t3167, uint32_t(1)); }); });
Value s2_10327 = ({ const Value t3168 = c2_10320; ({ const Value t3169[] = {get(q2_10321, NM(321), SITE(1544)), Value(0.0), get(q2_10321, NM(322), SITE(1545)), Value(0.0)}; invoke(t3168, NM(301), SITE(1546), t3169, uint32_t(4)); }); });
(void)({ const Value t3170 = s2_10327; ({ const Value t3171[] = {Value(0.0), TX(230)}; invoke(t3170, NM(45), SITE(1547), t3171, uint32_t(2)); }); });
(void)({ const Value t3172 = s2_10327; ({ const Value t3173[] = {Value(0.45), TX(231)}; invoke(t3172, NM(45), SITE(1548), t3173, uint32_t(2)); }); });
(void)({ const Value t3174 = s2_10327; ({ const Value t3175[] = {Value(1.0), TX(232)}; invoke(t3174, NM(45), SITE(1549), t3175, uint32_t(2)); }); });
(void)({ const Value t3176 = s2_10327; set(c2_10320, NM(27), t3176, SITE(1550)); t3176; });
(void)({ const Value t3177 = c2_10320; ({ const Value t3178[] = {Value((num(get(q2_10321, NM(321), SITE(1551))) - 1.0)), Value((num(get(q2_10321, NM(316), SITE(1552))) - 20.0)), Value((w_10326 + 2.0)), Value(40.0)}; invoke(t3177, NM(46), SITE(1553), t3178, uint32_t(4)); }); });
if (fine2_10324) {
{
double h4_10328 = ({ Value t3179 = get(q2_10321, NM(320), SITE(1554)); (num(t3179) - num(get(q2_10321, NM(319), SITE(1555)))); }); double e_10329 = Jmin(1.5, (w_10326 * 0.16)); Value y_10330 = ({ Value t3183 = get(q2_10321, NM(316), SITE(1556)); add(t3183, Value(({ double t3182 = ({ Value t3180 = get(q2_10321, NM(321), SITE(1557)); (num(t3180) - num(get(q2_10321, NM(315), SITE(1558)))); }); (t3182 * ({ double t3181 = (-num(get(q2_10321, NM(317), SITE(1559)))); (t3181 / num(get(q2_10321, NM(318), SITE(1560)))); })); }))); });
(void)({ const Value t3185 = ({ const Value t3184[] = {TX(233)}; call(tone3_10323, undefined, t3184, uint32_t(1)); }); set(c2_10320, NM(27), t3185, SITE(1561)); t3185; });
(void)({ const Value t3186 = c2_10320; invoke(t3186, NM(119), SITE(1562), nullptr, uint32_t(0)); });
(void)({ const Value t3187 = c2_10320; ({ const Value t3188[] = {add(get(q2_10321, NM(321), SITE(1563)), Value((e_10329 * 0.45))), y_10330, Value((e_10329 * 0.62)), Value((h4_10328 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3187, NM(324), SITE(1564), t3188, uint32_t(7)); }); });
(void)({ const Value t3189 = c2_10320; invoke(t3189, NM(204), SITE(1565), nullptr, uint32_t(0)); });
(void)({ const Value t3190 = TX(234); set(c2_10320, NM(27), t3190, SITE(1566)); t3190; });
(void)({ const Value t3191 = c2_10320; ({ const Value t3192[] = {add(get(q2_10321, NM(321), SITE(1567)), Value((e_10329 * 1.35))), Value((num(y_10330) - h4_10328)), Value(0.35), Value((2.0 * h4_10328))}; invoke(t3191, NM(46), SITE(1568), t3192, uint32_t(4)); }); });
}
}
(void)({ const Value t3193 = c2_10320; invoke(t3193, NM(40), SITE(1569), nullptr, uint32_t(0)); });
return undefined;
}
// function 23546
Value w251(const Call& c) { (void)c;     Value t_10499 = c[0]; 
return ({ const Value t3509 = t_10499; invoke(t3509, NM(328), SITE(1811), nullptr, uint32_t(0)); });
}
// coat_ 24209
Value f319(Value q2_10921, double w_10922, double al_10923, Value c2_10924, Value P15_10794, Value fill_10797, Value base11_10805, Value ctx_10777, Value o_10782, Value lv_10790, Value d_10784, Value edge8_10810, Value grey2_10816, Value ink2_10796, double u_10803, Value sun_10799, Value lum2_10798, Value topL_10808, Value footL_10809, Value rgb12_10815) { Globals& G = *now_; 
if (!truthy(P15_10794)) {
return f304(q2_10921, fill_10797, Value(w_10922), Value(al_10923), base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803);
}
if (!truthy(q2_10921)) {
return undefined;
}
(void)({ const Value t4550 = base11_10805; set(ctx_10777, NM(30), t4550, SITE(2583)); t4550; });
(void)({ const Value t4552 = ({ const Value t4551 = c2_10924; truthy(t4551) ? t4551 : fill_10797; }); set(ctx_10777, NM(27), t4552, SITE(2584)); t4552; });
(void)({ const Value t4553 = ctx_10777; ({ const Value t4554[] = {q2_10921}; invoke(t4553, NM(204), SITE(2585), t4554, uint32_t(1)); }); });
{
Value m3_10925 = ({ const Value t4557 = ({ const Value t4555 = get(o_10782, NM(233), SITE(2586)); !truthy(t4555) ? t4555 : lv_10790; }); !truthy(t4557) ? t4557 : ({ double t4556 = Jmin(3.0, (1500.0 / num(get(d_10784, NM(85), SITE(2587))))); f183(q2_10921, d_10784, t4556, Value(((less(get(d_10784, NM(85), SITE(2588)), Value(800.0), 1) && !truthy(get(d_10784, NM(244), SITE(2589)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_10925)) {
(void)f315(m3_10925, 1.0, ctx_10777, base11_10805, o_10782, P15_10794, sun_10799, lum2_10798);
} else {
(void)f314(q2_10921, MISSING, ctx_10777, topL_10808, footL_10809, P15_10794, o_10782, rgb12_10815, lum2_10798, base11_10805);
}
}
(void)f303(Value(w_10922), Value(al_10923), u_10803, ctx_10777, base11_10805);
(void)({ const Value t4560 = (truthy(({ const Value t4559 = c2_10924; !truthy(t4559) ? t4559 : get(d_10784, NM(189), SITE(2590)); })) ? ({ const Value t4558[] = {c2_10924, TX(359), Value(0.62)}; call(G.mix4_712, undefined, t4558, uint32_t(3)); }) : edge8_10810); set(ctx_10777, NM(289), t4560, SITE(2591)); t4560; });
(void)({ const Value t4561 = ctx_10777; ({ const Value t4562[] = {q2_10921}; invoke(t4561, NM(291), SITE(2592), t4562, uint32_t(1)); }); });
return undefined;
}
// ring7 24485
Value f332(double r0_10995, double r12_10996, Value f3_10997, Value ctx_10777) { Globals& G = *now_; 
(void)({ const Value t4908 = ctx_10777; invoke(t4908, NM(119), SITE(2887), nullptr, uint32_t(0)); });
(void)({ const Value t4909 = ctx_10777; ({ const Value t4910[] = {Value(0.0), Value(0.0), Value(r12_10996), Value(0.0), Value(G.TAU6_678)}; invoke(t4909, NM(275), SITE(2888), t4910, uint32_t(5)); }); });
if (truthy(r0_10995)) {
{
(void)({ const Value t4911 = ctx_10777; ({ const Value t4912[] = {Value(r0_10995), Value(0.0)}; invoke(t4911, NM(326), SITE(2889), t4912, uint32_t(2)); }); });
(void)({ const Value t4913 = ctx_10777; ({ const Value t4914[] = {Value(0.0), Value(0.0), Value(r0_10995), Value(0.0), Value(G.TAU6_678), Value(true)}; invoke(t4913, NM(275), SITE(2890), t4914, uint32_t(6)); }); });
}
}
(void)({ const Value t4915 = f3_10997; set(ctx_10777, NM(27), t4915, SITE(2891)); t4915; });
(void)({ const Value t4916 = ctx_10777; ({ const Value t4917[] = {TX(194)}; invoke(t4916, NM(204), SITE(2892), t4917, uint32_t(1)); }); });
return undefined;
}
// function 43550
Value w564(const Call& c) { Globals& G = *now_; (void)c;     Value v_12794 = c[0]; Value i_12795 = c[1]; 
return ({ const Value t8809[] = {v_12794, element(G.GLASS4_1303, i_12795), Value(0.56)}; call(G.mix3_265, undefined, t8809, uint32_t(3)); });
}
// man4 43565
Value f567(double x_12804, double q2_12805, double up6_12806, Value P15_12769, Value a2_12770, Value b_12771, Value seed2_12775, Value K2_12768, Value L5_12777, double on14_12779) { Globals& G = *now_; if (missing(up6_12806)) up6_12806 = 0.5; 
double t_12807 = (1.6 + (0.16 * num(f562(q2_12805, 3.0, seed2_12775)))); double y_12808 = (-0.35);
(void)({ Value t8813; t8813 = ({ const Value t8814 = P15_12769; const Value t8815 = get(t8814, NM(349), SITE(5387)); if (t8815.none()) goto L8812; ({ const Value t8816[] = {add(a2_12770, Value(x_12804)), add(add(b_12771, Value(y_12808)), Value(t_12807)), Value(0.125), f563(G.SKIN_1309, up6_12806, K2_12768, L5_12777, on14_12779), Value(false)}; call(t8815, t8814, t8816, uint32_t(5)); }); }); L8812: t8813; });
if (!truthy(get(P15_12769, NM(349), SITE(5388)))) {
(void)f566((x_12804 - 0.11), ((y_12808 + t_12807) - 0.12), Value(0.22), 0.24, G.SKIN_1309, up6_12806, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779);
}
(void)f566((x_12804 - 0.22), (y_12808 + 0.72), Value(0.44), (t_12807 - 0.88), ({ Value t8817 = G.CLOTH2_1305; element(t8817, double(i32((num(f562(q2_12805, 4.0, seed2_12775)) * 6.0)) | i32(0.0))); }), up6_12806, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779);
(void)f566((x_12804 - 0.16), Jmax(0.0, y_12808), Value(0.32), (0.72 - Jmax(0.0, (-y_12808))), G.DARK5_1308, up6_12806, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779);
return undefined;
}
// h4 45360
Value f577(double q2_12898, Value sd_12881, Value o_12876) { Globals& G = *now_; 
return ({ const Value t8978[] = {sd_12881, Value((763.0 + q2_12898)), get(o_12876, NM(532), SITE(5489)), get(o_12876, NM(126), SITE(5490))}; call(G.hash_268, undefined, t8978, uint32_t(4)); });
}
// function 47570
Value w620(const Call& c) { (void)c;   const Value s2_13144 = c.fn->held_()[0];  Value a2_13147 = c[0]; Value b_13148 = c[1]; 
return Value(({ double t9491 = std::fabs((num(get(a2_13147, NM(103), SITE(5796))) - num(s2_13144))); (t9491 - std::fabs((num(get(b_13148, NM(103), SITE(5797))) - num(s2_13144)))); }));
}
// run9 47670
double f627(Value h4_13301, Value V5_13297, Value R6_13222) { 
return Jmax(900.0, ({ double t9988 = (1.5 * std::fabs((num(h4_13301) - num(V5_13297)))); (t9988 / ((num(get(R6_13222, NM(130), SITE(6116))) / 100.0) * 0.7)); }));
}
// function 47604
Value w702(const Call& c) { (void)c;     Value a2_13600 = c[0]; Value b_13601 = c[1]; 
return add(a2_13600, b_13601);
}
// moved2 47646
Value f728(Value j_13656, Value key7_13657, Value before2_13658, Box* seed2_13152, Box* REG_13155, Box* journeys9_13162, Box* JOURNEYS_13156) { 
Value c2_13659 = f727(j_13656, key7_13657, seed2_13152, REG_13155, journeys9_13162, JOURNEYS_13156);
if (!truthy(c2_13659)) {
return null;
}
Value p_13660 = ({ const Value t10399 = before2_13658; ({ const Value t10400[] = {global(NM(332), SITE(6398))}; invoke(t10399, NM(70), SITE(6399), t10400, uint32_t(1)); }); }); Value ok2_13661 = Value(function(w729, "ok2", 1, {p_13660}, 2));
return (truthy(f729(c2_13659, p_13660)) ? c2_13659 : ({ const Value t10403 = ({ const Value t10401 = f724(j_13656, key7_13657, REG_13155, journeys9_13162, JOURNEYS_13156, seed2_13152); ({ const Value t10402[] = {ok2_13661}; invoke(t10401, NM(208), SITE(6400), t10402, uint32_t(1)); }); }); truthy(t10403) ? t10403 : null; }));
}
// laneEnds 48100
Value f744(Value a2_13712, Value b_13713, Box* find2_13193, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188, Box* land3_13154, Box* REG_13155) { 
Value out10_13714 = Value(array());
Box* c2_13715 = box(f736(a2_13712, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188));
{ double n3_13716 = 0.0;
for (; truthy(({ const bool t10479 = (n3_13716 < 9.0); !t10479 ? Value(t10479) : c2_13715->v; })); (n3_13716 = (n3_13716 + 1.0))) {
{
Value l_13717 = ({ const Value t10481 = c2_13715->v; Value t10480 = get(t10481, NM(225), SITE(6484)); if (!truthy(t10480)) { t10480 = ({ const Value t10482 = Value(function(w745, "", 0, {Value(reinterpret_cast<uint64_t>(c2_13715), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(land3_13154), 0), Value(reinterpret_cast<uint64_t>(REG_13155), 0)}, 2)); call(t10482, undefined, nullptr, uint32_t(0)); }); set(t10481, NM(225), t10480, SITE(6485)); } t10480; });
for (Walk t10483(l_13717); t10483.next();) { Value q2_13727 = t10483.now();
if ((less(get(q2_13727, NM(103), SITE(6486)), a2_13712, 3) && less(get(q2_13727, NM(103), SITE(6487)), b_13713, 2))) {
(void)({ const Value t10484 = out10_13714; ({ const Value t10485[] = {q2_13727}; invoke(t10484, NM(2), SITE(6488), t10485, uint32_t(1)); }); });
}
}
if (less(get(c2_13715->v, NM(101), SITE(6489)), b_13713, 3)) {
break;
}
(void)(c2_13715->v = f736(add(get(c2_13715->v, NM(101), SITE(6490)), Value(1.0)), here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188));
}
} }
return out10_13714;
}
Value w744(const Call& c) { (void)c; Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land3_13154 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f744(c[0], c[1], find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188, land3_13154, REG_13155)); }
// sky3 48142
Value f752(Value s2_13746, Value t_13747, Box* seed2_13152, Box* of4_13207, Box* day0_13160, Box* blend4_13197, Box* REG_13155, Box* find2_13193, Box* EDGE8_13196, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { Globals& G = *now_; 
Value q2_13748 = ({ double t10530 = ({ double t10529 = (num(({ const Value t10525[] = {seed2_13152->v, Value(71.0), Value((({ double t10526 = (num(s2_13746) / 52000.0); (t10526 + (num(t_13747) * 0.21)); }) + 500.0))}; call(G.noise_269, undefined, t10525, uint32_t(3)); })) * 0.72); (t10529 + (num(({ const Value t10527[] = {seed2_13152->v, Value(72.0), Value((({ double t10528 = (num(s2_13746) / 17000.0); (t10528 - (num(t_13747) * 0.33)); }) + 900.0))}; call(G.noise_269, undefined, t10527, uint32_t(3)); })) * 0.28)); }); add(Value(t10530), f751(s2_13746, Value(function(w753, "", 1, {Value(reinterpret_cast<uint64_t>(day0_13160), 0), t_13747}, 2)), blend4_13197, REG_13155, find2_13193, EDGE8_13196, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188)); });
return made(SHAPE(113), {({ const Value t10531[] = {q2_13748, Value((-0.35)), Value(0.45)}; call(G.ease_267, undefined, t10531, uint32_t(3)); }), ({ const Value t10532[] = {q2_13748, Value(0.42), Value(0.72)}; call(G.ease_267, undefined, t10532, uint32_t(3)); }), ({ const Value t10533[] = {q2_13748, Value(0.36), Value(0.5)}; call(G.ease_267, undefined, t10533, uint32_t(3)); }), ({ double t10539 = ({ Value t10538 = ({ const Value t10534[] = {Value(({ Value t10537 = ({ const Value t10535[] = {seed2_13152->v, Value(73.0), Value(({ double t10536 = (num(s2_13746) / 38000.0); (t10536 + (num(t_13747) * 0.11)); }))}; call(G.noise_269, undefined, t10535, uint32_t(3)); }); (num(t10537) - (0.25 * num(q2_13748))); })), Value(0.25), Value(0.85)}; call(G.ease_267, undefined, t10534, uint32_t(3)); }); (num(t10538) * (1.0 - num(f751(s2_13746, Value(function(w754, "", 1, {}, 2)), blend4_13197, REG_13155, find2_13193, EDGE8_13196, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188)))); }); add(Value(t10539), f751(s2_13746, Value(function(w755, "", 1, {}, 2)), blend4_13197, REG_13155, find2_13193, EDGE8_13196, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188)); })});
}
Value w752(const Call& c) { (void)c; Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of4_13207 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_13160 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend4_13197 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE8_13196 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f752(c[0], c[1], seed2_13152, of4_13207, day0_13160, blend4_13197, REG_13155, find2_13193, EDGE8_13196, here3_13192, journeys9_13162, JOURNEYS_13156, N8_13170, chapters_13164, build9_13188)); }
// lo 48576
double f801(Value p_14011) { 
return ((-num(get(p_14011, NM(768), SITE(6742)))) - 0.5);
}
Value w801(const Call& c) { (void)c;  return Value(f801(c[0])); }
// seen 48629
Value f813(Value w_14053, double x_14054, Value side8_14055) { Globals& G = *now_; 
Value M7_14056 = ({ const Value t10858 = w_14053; Value t10857 = get(t10858, NM(771), SITE(6748)); if (!truthy(t10857)) { t10857 = construct(global(NM(653), SITE(6750)), nullptr, uint32_t(0)); set(t10858, NM(771), t10857, SITE(6749)); } t10857; }); double i_14057 = Jround((x_14054 / 40.0)); double key7_14058 = ((i_14057 * 2.0) + (less(side8_14055, Value(0.0), 1) ? 1.0 : 0.0));
Value v_14059 = ({ const Value t10859 = M7_14056; ({ const Value t10860[] = {Value(key7_14058)}; invoke(t10859, NM(75), SITE(6751), t10860, uint32_t(1)); }); });
if (({ Value t10861 = v_14059; !equal(t10861, ({ 0.0; undefined; })); })) {
return v_14059;
}
if (less(get(M7_14056, NM(111), SITE(6752)), Value(4000.0), 1)) {
(void)({ const Value t10862 = M7_14056; invoke(t10862, NM(478), SITE(6753), nullptr, uint32_t(0)); });
}
(void)(v_14059 = Value(0.0));
Value S44_14060 = get(w_14053, NM(518), SITE(6754)); double X_14061 = (i_14057 * 40.0); const Value t10865 = listOf(({ const Value t10863 = w_14053; ({ const Value t10864[] = {Value(X_14061)}; invoke(t10863, NM(658), SITE(6755), t10864, uint32_t(1)); }); })); Value a2_14062 = element(t10865, 0.0); Value b_14063 = element(t10865, 1.0); Value t_14064 = element(t10865, 2.0); Value A3_14065 = element(get(get(w_14053, NM(104), SITE(6756)), NM(649), SITE(6757)), a2_14062); Value B14_14066 = element(get(get(w_14053, NM(104), SITE(6758)), NM(649), SITE(6759)), b_14063); Value rv_14067 = (less(t_14064, Value(0.5), 0) ? ({ const Value t10866 = get(A3_14065, NM(676), SITE(6760)); truthy(t10866) ? t10866 : get(B14_14066, NM(676), SITE(6761)); }) : ({ const Value t10867 = get(B14_14066, NM(676), SITE(6762)); truthy(t10867) ? t10867 : get(A3_14065, NM(676), SITE(6763)); })); bool sea_14068 = !!truthy(({ const Value t10868 = get(A3_14065, NM(699), SITE(6764)); truthy(t10868) ? t10868 : get(B14_14066, NM(699), SITE(6765)); })); Value eye5_14069 = add(({ const Value t10869 = w_14053; ({ const Value t10870[] = {Value(X_14061)}; invoke(t10869, NM(42), SITE(6766), t10870, uint32_t(1)); }); }), Value(1.3));
if (!truthy(S44_14060)) {
return Value(0.0);
}
if (truthy(({ const Value t10871 = element(G.UNDER_1491, a2_14062); truthy(t10871) ? t10871 : element(G.UNDER_1491, b_14063); }))) {
{
(void)({ const Value t10872 = M7_14056; ({ const Value t10873[] = {Value(key7_14058), Value(0.0)}; invoke(t10872, NM(76), SITE(6767), t10873, uint32_t(2)); }); });
return Value(0.0);
}
}
bool lake4_14070 = (less(side8_14055, Value(0.0), 0) && less(({ const Value t10874 = get(get(S44_14060, NM(104), SITE(6768)), NM(561), SITE(6769)); ({ const Value t10875[] = {Value(X_14061), Value(60.0)}; invoke(t10874, NM(545), SITE(6770), t10875, uint32_t(2)); }); }), Value(0.9), 0));
double top3_14071 = (-9.0);
for (Walk t10876(G.LOOKS2_1492); t10876.next();) { Value z_14072 = t10876.now();
{
double d_14073 = (num(z_14072) - 34.0); Value h4_14074 = ({ const Value t10877 = S44_14060; ({ const Value t10878[] = {Value(X_14061), z_14072, side8_14055}; invoke(t10877, NM(611), SITE(6771), t10878, uint32_t(3)); }); }); Value wet7_14075 = ({ const bool t10885 = less(side8_14055, Value(0.0), 0); !t10885 ? Value(t10885) : ({ const Value t10884 = ({ const Value t10880 = ({ const Value t10879 = rv_14067; !truthy(t10879) ? t10879 : Value(less(h4_14074, get(rv_14067, NM(677), SITE(6772)), 0)); }); truthy(t10880) ? t10880 : Value((sea_14068 && less(h4_14074, Value(0.2), 0))); }); truthy(t10884) ? t10884 : ({ const bool t10883 = lake4_14070; !t10883 ? Value(t10883) : ({ const Value t10881 = get(get(S44_14060, NM(104), SITE(6773)), NM(561), SITE(6774)); ({ const Value t10882[] = {Value(X_14061), z_14072}; invoke(t10881, NM(729), SITE(6775), t10882, uint32_t(2)); }); }); }); }); }); Value at19_14076 = (truthy(({ const Value t10887 = ({ const Value t10886 = wet7_14075; !truthy(t10886) ? t10886 : rv_14067; }); !truthy(t10887) ? t10887 : Value(less(h4_14074, get(rv_14067, NM(677), SITE(6777)), 0)); })) ? get(rv_14067, NM(677), SITE(6776)) : Value(Jmax(num(h4_14074), 0.0))); double k_14077 = ((num(at19_14076) - num(eye5_14069)) / d_14073);
if (truthy(({ const Value t10888 = wet7_14075; !truthy(t10888) ? t10888 : Value((k_14077 > (top3_14071 - 0.012))); }))) {
{
(void)(v_14059 = Value(1.0));
break;
}
}
(void)(top3_14071 = Jmax(top3_14071, k_14077));
if (truthy(({ const Value t10895 = ({ const Value t10892 = ({ const Value t10891 = ({ const Value t10890 = ({ Value t10889 = G.DROPS_1490; element(t10889, get(get(w_14053, NM(104), SITE(6778)), NM(80), SITE(6779))); }); !truthy(t10890) ? t10890 : Value(less(z_14072, Value(120.0), 3)); }); !truthy(t10891) ? t10891 : Value(less(z_14072, Value(420.0), 2)); }); !truthy(t10892) ? t10892 : Value((k_14077 > (top3_14071 - 0.004))); }); !truthy(t10895) ? t10895 : Value(({ double t10894 = (num(eye5_14069) - num(h4_14074)); less(Value(t10894), ({ Value t10893 = G.DROPS_1490; element(t10893, get(get(w_14053, NM(104), SITE(6780)), NM(80), SITE(6781))); }), 1); })); }))) {
(void)(v_14059 = Value(Jmax(num(v_14059), 0.8)));
}
}
}
(void)({ const Value t10896 = M7_14056; ({ const Value t10897[] = {Value(key7_14058), v_14059}; invoke(t10896, NM(76), SITE(6782), t10897, uint32_t(2)); }); });
return v_14059;
}
// at19 57875
Value f981(double q2_15538, double d_15539, Value hx7_15432, Value ls_15434, Value lc_15435, Value h4_15431) { 
return listed({({ Value t13937 = add(hx7_15432, Value((num(ls_15434) * q2_15538))); add(t13937, Value((num(lc_15435) * d_15539))); }), Value(({ Value t13938 = add(h4_15431, Value((num(lc_15435) * q2_15538))); (num(t13938) - (num(ls_15434) * d_15539)); }))});
}
// jerry 58554
Value w1086(const Call& c) { (void)c;   const Value S44_15590 = c.fn->held_()[0]; const Value tint4_15585 = c.fn->held_()[1]; const Value area6_15588 = c.fn->held_()[2];   
(void)({ double t14693 = (num(element(S44_15590, 0.0)) - 0.16); Value t14694 = add(element(S44_15590, 1.0), Value(0.33)); f991(Value(t14693), t14694, 0.36, 0.36, ({ const Value t14692[] = {TX(899)}; call(tint4_15585, undefined, t14692, uint32_t(1)); }), undefined, area6_15588); });
return undefined;
}
// function 60690
Value w1156(const Call& c) { (void)c;   const Value base11_16254 = c.fn->held_()[0]; Box* c2_16244 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_16278 = c.fn->held_()[2]; const Value fine2_16257 = c.fn->held_()[3]; const double walks2_16250 = num(c.fn->held_()[4]);   
(void)({ const Value t17329 = base11_16254; set(c2_16244->v, NM(27), t17329, SITE(10981)); t17329; });
(void)({ const Value t17330 = c2_16244->v; ({ const Value t17331[] = {body3_16278}; invoke(t17330, NM(204), SITE(10982), t17331, uint32_t(1)); }); });
if (truthy(fine2_16257)) {
{
Value g_16326 = ({ const Value t17332 = c2_16244->v; ({ const Value t17333[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks2_16250) ? 0.24 : 0.0))}; invoke(t17332, NM(301), SITE(10983), t17333, uint32_t(4)); }); });
(void)({ const Value t17334 = g_16326; ({ const Value t17335[] = {Value(0.0), TX(1037)}; invoke(t17334, NM(45), SITE(10984), t17335, uint32_t(2)); }); });
(void)({ const Value t17336 = g_16326; ({ const Value t17337[] = {Value(0.4), TX(957)}; invoke(t17336, NM(45), SITE(10985), t17337, uint32_t(2)); }); });
(void)({ const Value t17338 = g_16326; ({ const Value t17339[] = {Value(1.0), TX(1038)}; invoke(t17338, NM(45), SITE(10986), t17339, uint32_t(2)); }); });
(void)({ const Value t17340 = g_16326; set(c2_16244->v, NM(27), t17340, SITE(10987)); t17340; });
(void)({ const Value t17341 = c2_16244->v; ({ const Value t17342[] = {body3_16278}; invoke(t17341, NM(204), SITE(10988), t17342, uint32_t(1)); }); });
}
}
return undefined;
}
// function 61989
Value w1197(const Call& c) { (void)c;   const Value o2_16691 = c.fn->held_()[0]; const double k_16692 = num(c.fn->held_()[1]); const Value v_16690 = c.fn->held_()[2]; const Value n3_16674 = c.fn->held_()[3];  Value e_16693 = c[0]; 
return Value(({ double t18839 = ((num(element(o2_16691, e_16693)) * 0.62) * (1.0 - k_16692)); (t18839 + ({ double t18838 = (({ Value t18837 = element(v_16690, e_16693); (num(t18837) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_16693))); }) * k_16692); (t18838 * (0.86 + (0.1 * num(n3_16674)))); })); }));
}
// function 64412
Value w1386(const Call& c) { (void)c;     Value a2_17585 = c[0]; 
return ({ const Value t21054 = a2_17585; ({ const Value t21055[] = {TX(1182), Value(3.3)}; invoke(t21054, NM(1140), SITE(13290), t21055, uint32_t(2)); }); });
}
// function 64547
Value w1409(const Call& c) { (void)c;   const Value S44_17630 = c.fn->held_()[0];  Value a2_17632 = c[0]; Value i_17633 = c[1]; 
return ({ const Value t21331 = a2_17632; ({ const Value t21332[] = {add(Value((num(get(S44_17630, NM(7), SITE(13480))) - 1.0)), i_17633), get(S44_17630, NM(522), SITE(13481))}; invoke(t21331, NM(1136), SITE(13482), t21332, uint32_t(2)); }); });
}
// function 64833
Value w1455(const Call& c) { (void)c;     Value a2_17725 = c[0]; 
return ({ const Value t21920 = a2_17725; ({ const Value t21921[] = {Value(1.0), made(SHAPE(271), {Value(0.8)})}; invoke(t21920, NM(143), SITE(13900), t21921, uint32_t(2)); }); });
}
// function 65804
Value w1606(const Call& c) { (void)c;   const Value R6_18049 = c.fn->held_()[0];  Value a2_18061 = c[0]; Value i_18062 = c[1]; 
(void)({ const Value t24252 = (truthy(i_18062) ? Value((-num(get(get(R6_18049, NM(124), SITE(15455)), NM(103), SITE(15456))))) : get(get(R6_18049, NM(124), SITE(15457)), NM(103), SITE(15458))); set(a2_18061, NM(370), t24252, SITE(15459)); t24252; });
(void)({ const Value t24254 = ({ const Value t24253 = (truthy(i_18062) ? TX(929) : TX(1597)); set(a2_18061, NM(698), t24253, SITE(15460)); t24253; }); set(a2_18061, NM(361), t24254, SITE(15461)); t24254; });
return undefined;
}
// function 65998
static Sleeper g1623(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18095 = c[0]; 
Value v_18096 = (co_await Each{({ const Value t24473 = S44_18095; ({ const Value t24474[] = {made(SHAPE(319), {TX(1565)})}; invoke(t24473, NM(1146), SITE(15624), t24474, uint32_t(1)); }); })});
if (!truthy(v_18096)) {
co_return undefined;
}
Value a2_18097 = ({ const Value t24475 = v_18096; ({ const Value t24476[] = {({ const Value t24477 = S44_18095; ({ const Value t24478[] = {TX(1169), TX(1123), TX(1594)}; invoke(t24477, NM(1137), SITE(15625), t24478, uint32_t(3)); }); })}; invoke(t24475, NM(143), SITE(15626), t24476, uint32_t(1)); }); });
(void)({ const double t24479 = 0.0; set(a2_18097, NM(912), Value(t24479), SITE(15627)); t24479; });
(void)(co_await Each{({ const Value t24480 = a2_18097; ({ const Value t24481[] = {add(get(v_18096, NM(158), SITE(15628)), Value(0.5)), get(v_18096, NM(271), SITE(15629))}; invoke(t24480, NM(1136), SITE(15630), t24481, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24482 = a2_18097; ({ const Value t24483[] = {TX(490), Value(13.0), made(SHAPE(299), {TX(1539), Value((-1.0))})}; invoke(t24482, NM(1140), SITE(15631), t24483, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24484 = a2_18097; ({ const Value t24485[] = {TX(637), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t24484, NM(1140), SITE(15632), t24485, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24486 = a2_18097; ({ const Value t24487[] = {TX(637), Value(1.4), made(SHAPE(273), {Value((-1.0))})}; invoke(t24486, NM(1140), SITE(15633), t24487, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24488 = v_18096; ({ const Value t24489[] = {a2_18097}; invoke(t24488, NM(1147), SITE(15634), t24489, uint32_t(1)); }); })});
(void)({ const Value t24490 = v_18096; invoke(t24490, NM(1148), SITE(15635), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24491 = S44_18095; ({ const Value t24492[] = {Value(1.0)}; invoke(t24491, NM(859), SITE(15636), t24492, uint32_t(1)); }); })});
(void)({ const Value t24493 = v_18096; invoke(t24493, NM(1170), SITE(15637), nullptr, uint32_t(0)); });
Value b_18098 = ({ const Value t24494 = S44_18095; ({ const Value t24495[] = {TX(1367), TX(78)}; invoke(t24494, NM(1138), SITE(15638), t24495, uint32_t(2)); }); });
(void)({ const Value t24496 = S44_18095; ({ const Value t24497[] = {TX(1510), Value((-8.0)), b_18098}; invoke(t24496, NM(1122), SITE(15639), t24497, uint32_t(3)); }); });
(void)({ const Value t24498 = TX(1081); set(b_18098, NM(84), t24498, SITE(15640)); t24498; });
(void)(co_await Each{({ const Value t24499 = b_18098; ({ const Value t24500[] = {add(({ const Value t24501[] = {S44_18095}; call(G.door_2159, undefined, t24501, uint32_t(1)); }), Value(6.0)), get(G.Z_2175, NM(1171), SITE(15641)), made(SHAPE(282), {Value(true)})}; invoke(t24499, NM(1136), SITE(15642), t24500, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24502 = b_18098; ({ const Value t24503[] = {TX(1383), Value(3.4)}; invoke(t24502, NM(1140), SITE(15643), t24503, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24504 = b_18098; ({ const Value t24505[] = {TX(1498), Value(3.0)}; invoke(t24504, NM(1140), SITE(15644), t24505, uint32_t(2)); }); })});
if (truthy(({ const Value t24506 = S44_18095; ({ const Value t24507[] = {Value(0.5)}; invoke(t24506, NM(124), SITE(15645), t24507, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t24508 = b_18098; ({ const Value t24509[] = {TX(1380), Value(4.0), made(SHAPE(182), {TX(1143)})}; invoke(t24508, NM(1140), SITE(15646), t24509, uint32_t(3)); }); })});
Value c2_18099 = (co_await Each{({ const Value t24510[] = {S44_18095, Value((num(({ const Value t24511[] = {S44_18095}; call(G.door_2159, undefined, t24511, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_7543, undefined, t24510, uint32_t(3)); })});
if (truthy(c2_18099)) {
{
(void)({ const double t24512 = (-1.0); set(b_18098, NM(370), Value(t24512), SITE(15647)); t24512; });
(void)(co_await Each{({ const Value t24513 = b_18098; ({ const Value t24514[] = {TX(929), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24513, NM(1140), SITE(15648), t24514, uint32_t(3)); }); })});
(void)({ const Value t24515 = S44_18095; ({ const Value t24516[] = {TX(1189), Value((-10.0)), c2_18099}; invoke(t24515, NM(1122), SITE(15649), t24516, uint32_t(3)); }); });
(void)({ const Value t24517 = c2_18099; invoke(t24517, NM(1170), SITE(15650), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24518 = b_18098; ({ const Value t24519[] = {TX(1265), Value(2.0)}; invoke(t24518, NM(1140), SITE(15651), t24519, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t24520 = b_18098; invoke(t24520, NM(690), SITE(15652), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1623(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1623(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66167
Value w1631(const Call& c) { (void)c;   const Value S44_18123 = c.fn->held_()[0]; const Value s2_18124 = c.fn->held_()[1];  Value a2_18130 = c[0]; Value i_18131 = c[1]; 
return ({ const Value t24916 = a2_18130; ({ const Value t24917[] = {({ Value t24918 = get(S44_18123, NM(7), SITE(15913)); add(t24918, Value((num(s2_18124) * (num(i_18131) * 0.9)))); }), get(S44_18123, NM(522), SITE(15914))}; invoke(t24916, NM(1136), SITE(15915), t24917, uint32_t(2)); }); });
}
// oil 67923
static Sleeper g1831(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18679 = c[0]; Value a2_18680 = c[1]; Value car3_18681 = c[2]; 
(void)({ const Value t28401 = S44_18679; ({ const Value t28402[] = {TX(1566), Value((-18.0)), a2_18680}; invoke(t28401, NM(1122), SITE(18206), t28402, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28403 = a2_18680; ({ const Value t28404[] = {TX(1567), ({ const Value t28405 = S44_18679; ({ const Value t28406[] = {Value(4.0), Value(9.0)}; invoke(t28405, NM(126), SITE(18207), t28406, uint32_t(2)); }); }), made(SHAPE(273), {Value((-1.0))})}; invoke(t28403, NM(1140), SITE(18208), t28404, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28407 = a2_18680; ({ const Value t28408[] = {TX(637), Value(2.0), made(SHAPE(182), {TX(1231)})}; invoke(t28407, NM(1140), SITE(18209), t28408, uint32_t(3)); }); })});
if (truthy(({ const Value t28409 = S44_18679; ({ const Value t28410[] = {Value(0.4)}; invoke(t28409, NM(124), SITE(18210), t28410, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28411 = a2_18680; ({ const Value t28412[] = {TX(1446), Value(2.0)}; invoke(t28411, NM(1140), SITE(18211), t28412, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1831(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1831(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69458
Value w1898(const Call& c) { (void)c;     Value a2_18882 = c[0]; 
return ({ const Value t29631 = a2_18882; ({ const Value t29632[] = {Value((-1.0))}; invoke(t29631, NM(143), SITE(19008), t29632, uint32_t(1)); }); });
}
// function 69488
Value w1903(const Call& c) { (void)c;   const Value S44_18889 = c.fn->held_()[0];  Value a2_18891 = c[0]; Value i_18892 = c[1]; 
return ({ const Value t29710 = a2_18891; ({ const Value t29711[] = {Value(({ double t29712 = (num(get(S44_18889, NM(7), SITE(19059))) - 2.0); (t29712 + (num(i_18892) * 1.3)); })), get(S44_18889, NM(522), SITE(19060))}; invoke(t29710, NM(1136), SITE(19061), t29711, uint32_t(2)); }); });
}
// function 72155
Value w1948(const Call& c) { (void)c;   const Value c2_19138 = c.fn->held_()[0]; const Value q2_19144 = c.fn->held_()[1]; const double turn8_19163 = num(c.fn->held_()[2]); const Value f3_19195 = c.fn->held_()[3];   
(void)({ const Value t30395 = c2_19138; ({ Arr* t30396 = array(1); spread(t30396, get(q2_19144, NM(124), SITE(19662))); const Value t30396r = invoke(t30395, NM(187), SITE(19663), t30396->a, uint32_t(t30396->n)); keep(t30396); t30396r; }); });
(void)({ const Value t30397 = c2_19138; ({ const Value t30398[] = {Value(turn8_19163)}; invoke(t30397, NM(279), SITE(19664), t30398, uint32_t(1)); }); });
(void)call(f3_19195, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 78157
Value w2054(const Call& c) { Globals& G = *now_; (void)c;   const Value C7_20536 = c.fn->held_()[0];  Value p2_20542 = c[0]; 
(void)({ const Value t33014 = p2_20542; ({ const Value t33015[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C7_20536}; invoke(t33014, NM(61), SITE(21335), t33015, uint32_t(5)); }); });
{ double e_20543 = 0.0;
for (; (e_20543 < 5.0); (e_20543 = (e_20543 + 1.0))) {
(void)({ const Value t33017 = p2_20542; ({ const Value t33018[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_20543 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_20543 * 0.05)))})}), G.BLACK6_2435, Value(0.008)}; invoke(t33017, NM(117), SITE(21336), t33018, uint32_t(3)); }); });
} }
return undefined;
}
// e1 80205
Value f2158(Value X_21271, Value world_21246, Value noise4_21255, Value sd_21259, Value calm2_21265) { Globals& G = *now_; 
return ({ Value t34430 = ({ Value t34428 = add(({ const Value t34424[] = {({ const Value t34425 = world_21246; ({ const Value t34426[] = {X_21271}; invoke(t34425, NM(661), SITE(22178), t34426, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t34424, uint32_t(1)); }), Value(0.3)); add(t34428, Value((0.6 * num(({ const Value t34427[] = {sd_21259, Value(1743.0), Value((num(X_21271) / 8.0))}; call(noise4_21255, undefined, t34427, uint32_t(3)); }))))); }); add(t34430, Value(((0.3 * num(({ const Value t34429[] = {sd_21259, Value(1744.0), Value((num(X_21271) / 2.1))}; call(noise4_21255, undefined, t34429, uint32_t(3)); }))) * num(calm2_21265)))); });
}
Value w2158(const Call& c) { (void)c; const Value world_21246 = c.fn->held_()[0]; const Value noise4_21255 = c.fn->held_()[1]; const Value sd_21259 = c.fn->held_()[2]; const Value calm2_21265 = c.fn->held_()[3]; return Value(f2158(c[0], world_21246, noise4_21255, sd_21259, calm2_21265)); }
// function 82791
Value w2299(const Call& c) { (void)c;   const double X_22647 = num(c.fn->held_()[0]);  Value i_22653 = c[0]; 
return Value((((equal(get(i_22653, NM(83), SITE(24240)), TX(61)) || equal(get(i_22653, NM(83), SITE(24241)), TX(592))) && (X_22647 > (num(get(i_22653, NM(103), SITE(24242))) - 5.0))) && less(Value(X_22647), add(get(i_22653, NM(101), SITE(24243)), Value(5.0)), 0)));
}
// function 83468
Value w2329(const Call& c) { (void)c;   const double lit8_22812 = num(c.fn->held_()[0]);  Value v2_22897 = c[0]; 
return Value(((num(v2_22897) * lit8_22812) * 0.72));
}
// across4 83495
Value f2332(Value z_22913, Value q2_22914, Value flat12_22915, Value al_22916, Box* ground9_22273, Box* c2_22179, Value box11_22180, Box* right3_22214, Box* L5_22237, Box* w_22184, Box* sunX_22221, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; if (missing(q2_22914)) q2_22914 = ground9_22273->v; if (missing(flat12_22915)) flat12_22915 = Value(false); if (missing(al_22916)) al_22916 = Value(1.0); 
Value g_22917 = ({ const Value t38276 = c2_22179->v; ({ const Value t38277[] = {get(box11_22180, NM(7), SITE(24458)), Value(0.0), right3_22214->v, Value(0.0)}; invoke(t38276, NM(301), SITE(24459), t38277, uint32_t(4)); }); }); double a2_22918 = f2610(z_22913, airy2_22278, L5_22237, st6_22182, here3_22207);
double lit__22919 = (less(get(L5_22237->v, NM(879), SITE(24461)), Value(0.01), 1) ? ({ double t38279 = (0.14 + (0.11 * num(({ const Value t38278[] = {z_22913, Value(60.0), Value(600.0)}; call(G.ease_267, undefined, t38278, uint32_t(3)); })))); (t38279 * num(get(L5_22237->v, NM(879), SITE(24460)))); }) : 0.0);
{ double i_22920 = 0.0;
for (; (i_22920 <= 4.0); (i_22920 = (i_22920 + 1.0))) {
{
double d_22921 = ({ double t38282 = (num(({ Value t38281 = get(box11_22180, NM(7), SITE(24462)); add(t38281, Value(((num(w_22184->v) * i_22920) / 4.0))); })) - num(sunX_22221->v)); (t38282 / (num(w_22184->v) * 0.42)); });
(void)({ const Value t38283 = g_22917; ({ const Value t38284[] = {Value((i_22920 / 4.0)), ({ const Value t38285[] = {({ const Value t38286[] = {({ const Value t38287[] = {q2_22914, (truthy(flat12_22915) ? get(L5_22237->v, NM(57), SITE(24463)) : ({ const Value t38288 = L5_22237->v; ({ const Value t38289[] = {Value((i_22920 / 4.0))}; invoke(t38288, NM(1446), SITE(24464), t38289, uint32_t(1)); }); })), Value(a2_22918)}; call(G.mixc3_2579, undefined, t38287, uint32_t(3)); }), ({ const Value t38290 = L5_22237->v; ({ const Value t38291[] = {Value((i_22920 / 4.0))}; invoke(t38290, NM(573), SITE(24465), t38291, uint32_t(1)); }); }), Value((lit__22919 + ((0.16 * num(get(L5_22237->v, NM(1447), SITE(24466)))) * std::exp(((-d_22921) * d_22921)))))}; call(G.mixc3_2579, undefined, t38286, uint32_t(3)); }), al_22916}; call(G.css2_2578, undefined, t38285, uint32_t(2)); })}; invoke(t38283, NM(45), SITE(24467), t38284, uint32_t(2)); }); });
}
} }
return g_22917;
}
Value w2332(const Call& c) { (void)c; Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box11_22180 = c.fn->held_()[2]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_22184 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22182 = c.fn->held_()[8]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2332(c[0], c[1], c[2], c[3], ground9_22273, c2_22179, box11_22180, right3_22214, L5_22237, w_22184, sunX_22221, airy2_22278, st6_22182, here3_22207)); }
// dim22 85333
Value f2471(Value q2_23990, Box* L5_22237) { Globals& G = *now_; 
return ({ const Value t41191 = L5_22237->v; ({ const Value t41192[] = {({ const Value t41193[] = {q2_23990}; call(G.hex5_2577, undefined, t41193, uint32_t(1)); })}; invoke(t41191, NM(193), SITE(26123), t41192, uint32_t(1)); }); });
}
// ok2 85689
bool f2486(double X_24113, Box* near14_22331, Box* blocked_22337, Value bridges_22332, Box* stop2_22335, Box* tunnels_22333, Box* stations_22334) { Globals& G = *now_; 
return ((((!truthy(({ const Value t41477 = near14_22331->v; ({ const Value t41478[] = {Value(function(w2487, "", 1, {Value(X_24113)}, 2))}; invoke(t41477, NM(73), SITE(26279), t41478, uint32_t(1)); }); })) && !f2647(Value(X_24113), tunnels_22333, stations_22334)) && !truthy(({ const Value t41479 = bridges_22332; ({ const Value t41480[] = {Value(function(w2488, "", 1, {Value(X_24113)}, 2))}; invoke(t41479, NM(73), SITE(26280), t41480, uint32_t(1)); }); }))) && !truthy(({ const Value t41482 = stop2_22335->v; !truthy(t41482) ? t41482 : Value(({ double t41481 = std::fabs((X_24113 - num(get(stop2_22335->v, NM(103), SITE(26281))))); less(Value(t41481), add(get(G.STOP_1423, NM(123), SITE(26282)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t41483 = near14_22331->v; ({ const Value t41484[] = {Value(function(w2489, "", 1, {Value(X_24113)}, 2))}; invoke(t41483, NM(73), SITE(26283), t41484, uint32_t(1)); }); })));
}
// function 85814
Value w2507(const Call& c) { (void)c;   const Value z__24194 = c.fn->held_()[0];   
return z__24194;
}
// touch3 86345
Value f2546(Value X_24485, Value x_24486, Value aside7_24487, Value world_22181, Box* L5_22237, Box* facing_22224, Box* sunX_22221, Box* w_22184, Box* near14_22331) { Globals& G = *now_; if (missing(aside7_24487)) aside7_24487 = Value(0.0); 
double kin6_24488 = f60(world_22181, X_24485);
if ((kin6_24488 > 0.45)) {
return ({ const Value t42504[] = {Value(0.0), Value(1.0), Value((0.45 * num(({ const Value t42505[] = {Value(kin6_24488), Value(0.45), Value(0.9)}; call(G.ease_267, undefined, t42505, uint32_t(3)); })))), TX(2053)}; call(G.from2_597, undefined, t42504, uint32_t(4)); });
}
Value best2_24489 = ((less(get(L5_22237->v, NM(1447), SITE(26907)), Value(0.05), 1) && less(facing_22224->v, Value(0.05), 1)) ? ({ const Value t42506[] = {({ const Value t42507[] = {Value(({ double t42508 = (num(sunX_22221->v) - num(x_24486)); (t42508 / (num(w_22184->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp4_264, undefined, t42507, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L5_22237->v, NM(1447), SITE(26905)))) * num(facing_22224->v))), ({ const Value t42509[] = {get(L5_22237->v, NM(349), SITE(26906))}; call(G.hexOf2_2640, undefined, t42509, uint32_t(1)); })}; call(G.from2_597, undefined, t42506, uint32_t(4)); }) : null);
for (Walk t42510(near14_22331->v); t42510.next();) { Value t_24490 = t42510.now();
if ((((equal(get(t_24490, NM(83), SITE(26908)), TX(486)) && !truthy(get(t_24490, NM(459), SITE(26909)))) && less(X_24485, get(t_24490, NM(103), SITE(26910)), 1)) && less(X_24485, get(t_24490, NM(101), SITE(26911)), 0))) {
{
double N8_24491 = Jround((num(X_24485) / 35.0)); Value on14_24492 = ((less(Value((N8_24491 * 35.0)), add(get(t_24490, NM(103), SITE(26913)), Value(20.0)), 1) && ((N8_24491 * 35.0) < (num(get(t_24490, NM(101), SITE(26914))) - 20.0))) ? ({ const Value t42511[] = {L5_22237->v, ({ const Value t42512[] = {get(world_22181, NM(516), SITE(26912)), Value(1400.0), Value(N8_24491)}; call(G.hash_268, undefined, t42512, uint32_t(3)); })}; call(G.street_2617, undefined, t42511, uint32_t(2)); }) : Value(0.0)); double d_24493 = ((N8_24491 * 35.0) - num(X_24485)); double k2_24494 = ({ double t42515 = ({ double t42513 = (0.8 * num(on14_24492)); (t42513 * num(get(L5_22237->v, NM(65), SITE(26915)))); }); (t42515 * (1.0 - num(({ const Value t42514[] = {Value(std::fabs(d_24493)), Value(5.0), Value(17.0)}; call(G.ease_267, undefined, t42514, uint32_t(3)); })))); });
if (less(Value(k2_24494), ({ const Value t42519 = ({ Value t42517; t42517 = ({ const Value t42518 = best2_24489; if (t42518.none()) goto L42516; get(t42518, NM(152), SITE(26916)); }); L42516: t42517; }); truthy(t42519) ? t42519 : Value(0.04); }), 1)) {
(void)(best2_24489 = ({ const Value t42520[] = {Value(d_24493), Value(7.0), Value(k2_24494), ({ const Value t42521[] = {G.WARM11_2654}; call(G.hexOf2_2640, undefined, t42521, uint32_t(1)); })}; call(G.from2_597, undefined, t42520, uint32_t(4)); }));
}
}
}
}
if ((less(get(L5_22237->v, NM(65), SITE(26917)), Value(0.05), 1) && !truthy(kin6_24488))) {
for (Walk t42522(({ double t42523 = (num(X_24485) - 17.0); f796(world_22181, Value(t42523), add(X_24485, Value(17.0)), near14_22331->v); })); t42522.next();) { Value e_24495 = t42522.now();
{
double d_24496 = (num(get(e_24495, NM(103), SITE(26918))) - num(X_24485)); double k2_24497 = ({ double t42527 = ({ double t42525 = (less(get(e_24495, NM(271), SITE(26919)), Value(0.0), 0) ? 0.8 : 0.55); (t42525 * num(({ const Value t42524[] = {get(L5_22237->v, NM(65), SITE(26920)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t42524, uint32_t(3)); }))); }); (t42527 * (1.0 - num(({ const Value t42526[] = {Value(std::fabs(d_24496)), Value(5.0), Value(17.0)}; call(G.ease_267, undefined, t42526, uint32_t(3)); })))); });
if (less(Value(k2_24497), ({ const Value t42531 = ({ Value t42529; t42529 = ({ const Value t42530 = best2_24489; if (t42530.none()) goto L42528; get(t42530, NM(152), SITE(26921)); }); L42528: t42529; }); truthy(t42531) ? t42531 : Value(0.04); }), 1)) {
(void)(best2_24489 = ({ const Value t42532[] = {Value(d_24496), Value(7.0), Value(k2_24497), ({ const Value t42533[] = {(truthy(get(e_24495, NM(559), SITE(26922))) ? G.PALE2_1466 : G.SODIUM_1465)}; call(G.hexOf2_2640, undefined, t42533, uint32_t(1)); })}; call(G.from2_597, undefined, t42532, uint32_t(4)); }));
}
}
}
}
if ((less(aside7_24487, Value(2.0), 1) && less(get(L5_22237->v, NM(65), SITE(26923)), Value(0.05), 1))) {
{
for (Walk t42534(near14_22331->v); t42534.next();) { Value t_24498 = t42534.now();
if (equal(get(t_24498, NM(83), SITE(26924)), TX(54))) {
{
double k2_24499 = ({ double t42538 = ({ double t42536 = (0.75 * num(get(L5_22237->v, NM(65), SITE(26925)))); (t42536 * num(({ const Value t42535[] = {aside7_24487, Value(2.0), Value(9.0)}; call(G.ease_267, undefined, t42535, uint32_t(3)); }))); }); (t42538 * (1.0 - num(({ const Value t42537[] = {Value(std::fabs((num(X_24485) - num(get(t_24498, NM(103), SITE(26926)))))), Value(14.0), Value(30.0)}; call(G.ease_267, undefined, t42537, uint32_t(3)); })))); });
if (less(Value(k2_24499), ({ const Value t42542 = ({ Value t42540; t42540 = ({ const Value t42541 = best2_24489; if (t42541.none()) goto L42539; get(t42541, NM(152), SITE(26927)); }); L42539: t42540; }); truthy(t42542) ? t42542 : Value(0.04); }), 1)) {
(void)(best2_24489 = ({ const Value t42543[] = {Value((num(get(t_24498, NM(103), SITE(26928))) - num(X_24485))), Value(9.0), Value(k2_24499), TX(2054)}; call(G.from2_597, undefined, t42543, uint32_t(4)); }));
}
}
}
}
}
}
return best2_24489;
}
// function 86403
Value w2558(const Call& c) { (void)c;   Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24505 = c.fn->held_()[1]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_24543 = c[0]; 
return f2590(X_24543, z_24505, carX_22210, s2_22202, f3_22200, dz_22192);
}
// beamOf 82284
Value f2601(Value o_24830, Box* L5_22237, Value world_22181, Box* need3_22245) { Globals& G = *now_; 
return (f2600(o_24830) ? Value(0.0) : ({ const Value t43282[] = {L5_22237->v, ({ const Value t43283[] = {get(world_22181, NM(516), SITE(27340)), Value(991.0), Value(double(i32(num(get(o_24830, NM(80), SITE(27341)))) | i32(0.0)))}; call(G.hash_268, undefined, t43283, uint32_t(3)); }), need3_22245->v}; call(G.driver2_2618, undefined, t43282, uint32_t(3)); }));
}
// mead 82287
Value f2602(Value q2_24831, Box* L5_22237) { Globals& G = *now_; 
return ({ const Value t43284[] = {q2_24831, get(L5_22237->v, NM(1467), SITE(27342))}; call(G.meadow_1599, undefined, t43284, uint32_t(2)); });
}
// Yb 88582
double f2758(Value b_25583, Value y_25558, Value m3_25559) { 
return (num(y_25558) - (num(b_25583) * num(m3_25559)));
}
Value w2758(const Call& c) { (void)c; const Value y_25558 = c.fn->held_()[0]; const Value m3_25559 = c.fn->held_()[1]; return Value(f2758(c[0], y_25558, m3_25559)); }
// function 90525
Value w2812(const Call& c) { (void)c;   const Value x_25913 = c.fn->held_()[0]; const double w_25914 = num(c.fn->held_()[1]); Box* y_25918 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_25917 = num(c.fn->held_()[3]);  const Value t45105 = listOf(c[0]); Value a2_25921 = element(t45105, 0.0); Value b_25922 = element(t45105, 1.0); 
return listed({add(x_25913, Value((num(a2_25921) * w_25914))), add(({ Value t45106 = y_25918->v; add(t45106, Value((num(a2_25921) * tilt2_25917))); }), b_25922)});
}
// shop2 91617
Value f2836(double a2_26066, double w_26067, double u_26068, Value P15_26035, Value K2_26034, Value L5_26039, Value r4_26036, bool all6_26046) { Globals& G = *now_; 
(void)({ const Value t45566 = P15_26035; ({ const Value t45567[] = {Value(a2_26066), Value(0.7), Value(w_26067), Value(1.7), ({ const Value t45568 = K2_26034; ({ const Value t45569[] = {({ const Value t45570 = K2_26034; ({ const Value t45571[] = {({ const Value t45572 = L5_26039; ({ const Value t45573[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t45572, NM(193), SITE(28878), t45573, uint32_t(1)); }); }), G.WARM12_2843, Value(({ double t45575 = (less(({ const Value t45574[] = {Value(u_26068)}; call(r4_26036, undefined, t45574, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t45575 * num(get(L5_26039, NM(65), SITE(28879)))); }))}; invoke(t45570, NM(480), SITE(28880), t45571, uint32_t(3)); }); })}; invoke(t45568, NM(479), SITE(28881), t45569, uint32_t(1)); }); })}; invoke(t45566, NM(488), SITE(28882), t45567, uint32_t(5)); }); });
if (all6_26046) {
(void)({ const Value t45576 = P15_26035; ({ const Value t45577[] = {listed({listed({listed({Value((a2_26066 + (w_26067 / 2.0))), Value(0.7)}), listed({Value((a2_26066 + (w_26067 / 2.0))), Value(2.4)})})}), ({ const Value t45578 = K2_26034; ({ const Value t45579[] = {G.BLACK9_2844, Value(0.35)}; invoke(t45578, NM(479), SITE(28883), t45579, uint32_t(2)); }); }), Value(0.7)}; invoke(t45576, NM(210), SITE(28884), t45577, uint32_t(3)); }); });
}
return undefined;
}
// function 98111
Value w2994(const Call& c) { (void)c;   const Value x_27145 = c.fn->held_()[0]; const Value w_27146 = c.fn->held_()[1]; const Value h4_27147 = c.fn->held_()[2];  Value a2_27160 = c[0]; 
return listed({listed({add(x_27145, Value((num(a2_27160) * num(w_27146)))), Value(0.0)}), listed({add(x_27145, Value((num(a2_27160) * num(w_27146)))), Value((num(h4_27147) - 0.3))})});
}
// function 98326
Value w3006(const Call& c) { (void)c;   const Value cl_27278 = c.fn->held_()[0];  Value e_27285 = c[0]; 
return ({ const Value t48046[] = {({ const Value t48047 = cl_27278; ({ const Value t48048[] = {e_27285, add(e_27285, Value(2.0))}; invoke(t48047, NM(74), SITE(30352), t48048, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(30351)), undefined, t48046, uint32_t(2)); });
}
// r4 101781
Value f3140(double e_28308, Value sd_28293, Value n3_28277, Box* i_28297) { Globals& G = *now_; 
return ({ const Value t50164[] = {sd_28293, Value(((1960.0 + (num(n3_28277) * 10.0)) + e_28308)), i_28297->v}; call(G.hash_268, undefined, t50164, uint32_t(3)); });
}
// r4 103275
Value f3160(double n3_28467, double id_28458) { Globals& G = *now_; 
return ({ const Value t50641[] = {Value(id_28458), Value(n3_28467), Value(91.0)}; call(G.hash_268, undefined, t50641, uint32_t(3)); });
}
// function 103782
Value w3182(const Call& c) { (void)c;   const Value z_28671 = c.fn->held_()[0];  Value q2_28694 = c[0]; 
return Value(((((equal(get(q2_28694, NM(83), SITE(32146)), TX(587)) && ({ Value t51059 = get(q2_28694, NM(522), SITE(32147)); less(t51059, add(z_28671, Value(60.0)), 0); })) && ({ Value t51060 = get(q2_28694, NM(522), SITE(32148)); less(t51060, Value((num(z_28671) - 60.0)), 1); })) || equal(get(q2_28694, NM(83), SITE(32149)), TX(54))) || equal(get(q2_28694, NM(83), SITE(32150)), TX(55))));
}
// over13 103945
Value f3198(Value K2_28830, Value n3_28831, Value z_28832, Value i0_28833, Value N8_28834, Value x02_28835, Value dx_28836, Value SP_28837, Value Y_28838) { Globals& G = *now_; 
(void)({ const Value t51334 = G.view5_3268; ({ const Value t51335[] = {K2_28830, n3_28831, z_28832, i0_28833, N8_28834, x02_28835, dx_28836, SP_28837, Y_28838}; invoke(t51334, NM(159), SITE(32323), t51335, uint32_t(9)); }); });
Value A3_28839 = ({ Value t51336 = get(K2_28830, NM(619), SITE(32324)); element(t51336, get(K2_28830, NM(620), SITE(32325))); }); Value B14_28840 = ({ Value t51337 = get(K2_28830, NM(619), SITE(32326)); element(t51337, get(K2_28830, NM(622), SITE(32327))); });
if (truthy(({ const bool t51338 = equal(z_28832, Value(15000.0)); !t51338 ? Value(t51338) : f3199(TX(2198), A3_28839, B14_28840); }))) {
(void)f3174(K2_28830);
}
if (truthy(({ const Value t51339 = element(G.FIELD3_3292, z_28832); !truthy(t51339) ? t51339 : f3199(TX(2199), A3_28839, B14_28840); }))) {
(void)f3180(K2_28830, z_28832, i0_28833, N8_28834, x02_28835, dx_28836, SP_28837, Y_28838);
}
if (truthy(({ const bool t51340 = ((equal(z_28832, Value(150.0)) || equal(z_28832, Value(95.0))) || equal(z_28832, Value(68.0))); !t51340 ? Value(t51340) : f3199(TX(2200), A3_28839, B14_28840); }))) {
(void)f3186(K2_28830, z_28832, i0_28833, N8_28834, x02_28835, dx_28836, SP_28837, Y_28838);
}
if (truthy(({ const bool t51341 = (((equal(z_28832, Value(1800.0)) || equal(z_28832, Value(900.0))) || equal(z_28832, Value(480.0))) || equal(z_28832, Value(260.0))); !t51341 ? Value(t51341) : f3199(TX(1994), A3_28839, B14_28840); }))) {
(void)({ const Value t51342[] = {K2_28830, z_28832, i0_28833, N8_28834, x02_28835, dx_28836, SP_28837, Y_28838}; call(G.skyline3_7761, undefined, t51342, uint32_t(8)); });
}
return undefined;
}
Value w3198(const Call& c) { (void)c;  return Value(f3198(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 110928
Value w3308(const Call& c) { (void)c;   const Value c2_29918 = c.fn->held_()[0]; const Value P15_29910 = c.fn->held_()[1]; const Value a2_29911 = c.fn->held_()[2]; const Value h4_29912 = c.fn->held_()[3];  const Value t53595 = listOf(c[0]); Value x_29927 = element(t53595, 0.0); Value y_29928 = element(t53595, 1.0); Value i_29929 = c[1]; 
return ({ const Value t53596 = c2_29918; const Value t53597 = element(t53596, (truthy(i_29929) ? TX(257) : TX(258))); ({ const Value t53598[] = {({ const Value t53599 = P15_29910; ({ const Value t53600[] = {add(a2_29911, Value((num(x_29927) * num(h4_29912))))}; invoke(t53599, NM(481), SITE(33561), t53600, uint32_t(1)); }); }), ({ const Value t53601 = P15_29910; ({ const Value t53602[] = {Value((num(y_29928) * num(h4_29912)))}; invoke(t53601, NM(485), SITE(33562), t53602, uint32_t(1)); }); })}; call(t53597, t53596, t53598, uint32_t(2)); }); });
}
// function 111737
Value w3334(const Call& c) { (void)c;   const double a2_30088 = num(c.fn->held_()[0]); const double w_30089 = num(c.fn->held_()[1]);  Value __30105 = c[0]; Value e_30106 = c[1]; 
return Value(((a2_30088 - 0.5) + ((num(e_30106) * (w_30089 + 1.0)) / 4.0)));
}
// tower4 114164
Value f3381(Value K2_30567, Value P15_30568, double i_30569, double w_30570, double fl_30571) { Globals& G = *now_; 
const Value t55057 = K2_30567; needObject(t55057); Value c2_30572 = get(t55057, NM(186), SITE(34276)); Value L5_30573 = get(t55057, NM(207), SITE(34277)); Value mat5_30575 = ({ const Value t55058[] = {K2_30567}; call(G.near6_3195, undefined, t55058, uint32_t(1)); }); double F6_30576 = 3.25; double form2_30577 = double(i32((num(f3382(1.0, i_30569)) * 4.0)) | i32(0.0)); double y02_30578 = 8.0; double H7_30579 = (y02_30578 + (fl_30571 * F6_30576)); Value wall6_30580 = ({ const Value t55059[] = {((form2_30577 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t55060 = G.PASTEL_3438; element(t55060, double(i32((num(f3382(2.0, i_30569)) * 8.0)) | i32(0.0))); }))}; call(mat5_30575, undefined, t55059, uint32_t(1)); }); Value pale2_30581 = ({ const Value t55061[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_30575, undefined, t55061, uint32_t(1)); }); Value glassy_30582 = ({ const Value t55062 = K2_30567; ({ const Value t55063[] = {({ const Value t55064 = K2_30567; ({ const Value t55065[] = {({ const Value t55066 = K2_30567; ({ const Value t55067[] = {({ const Value t55068 = L5_30573; ({ const Value t55069[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t55068, NM(193), SITE(34278), t55069, uint32_t(1)); }); }), get(L5_30573, NM(506), SITE(34279)), Value(0.28)}; invoke(t55066, NM(480), SITE(34280), t55067, uint32_t(3)); }); }), get(L5_30573, NM(104), SITE(34281)), Value(0.1)}; invoke(t55064, NM(480), SITE(34282), t55065, uint32_t(3)); }); })}; invoke(t55062, NM(479), SITE(34283), t55063, uint32_t(1)); }); }); Value col_30583 = ({ Value t55071 = G.NEON3_3193; element(t55071, ({ Value t55070 = listed({TX(2255), TX(2257), TX(2256), TX(2258)}); element(t55070, double(i32((num(f3382(3.0, i_30569)) * 4.0)) | i32(0.0))); })); }); bool big4_30584 = less(get(P15_30568, NM(302), SITE(34284)), Value(2.4), 1);
(void)({ const Value t55072 = P15_30568; ({ const Value t55073[] = {Value((-1.6)), Value((-1.5)), Value((w_30570 + 3.2)), Value((y02_30578 + 1.5)), ({ const Value t55074[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_30575, undefined, t55074, uint32_t(1)); })}; invoke(t55072, NM(488), SITE(34285), t55073, uint32_t(5)); }); });
(void)({ const Value t55075 = P15_30568; ({ const Value t55076[] = {Value(0.6), Value(0.4), Value((w_30570 - 1.2)), Value(4.0), ({ const Value t55077 = K2_30567; ({ const Value t55078[] = {({ const Value t55079 = K2_30567; ({ const Value t55080[] = {({ const Value t55081 = L5_30573; ({ const Value t55082[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t55081, NM(193), SITE(34286), t55082, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t55083 = L5_30573; ({ const Value t55084[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t55083, NM(220), SITE(34287), t55084, uint32_t(4)); }); }))))}; invoke(t55079, NM(480), SITE(34288), t55080, uint32_t(3)); }); })}; invoke(t55077, NM(479), SITE(34289), t55078, uint32_t(1)); }); })}; invoke(t55075, NM(488), SITE(34290), t55076, uint32_t(5)); }); });
(void)f568(K2_30567, P15_30568, Value(0.6), 0.4, (w_30570 - 1.2), 4.0, Value(i_30569), ({ const Value t55085 = L5_30573; ({ const Value t55086[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t55085, NM(220), SITE(34291), t55086, uint32_t(4)); }); }));
(void)({ const Value t55087 = P15_30568; ({ const Value t55088[] = {Value((-2.0)), Value((y02_30578 - 0.7)), Value((w_30570 + 4.0)), Value(0.9), pale2_30581}; invoke(t55087, NM(488), SITE(34292), t55088, uint32_t(5)); }); });
for (Walk t55089(listed({Value(0.06), Value(0.5), Value(0.94)})); t55089.next();) { Value e_30586 = t55089.now();
(void)({ Value t55096 = ({ const Value t55090[] = {K2_30567, ({ const Value t55091 = P15_30568; ({ const Value t55092[] = {Value(0.0)}; invoke(t55091, NM(481), SITE(34293), t55092, uint32_t(1)); }); }), ({ const Value t55093 = P15_30568; ({ const Value t55094[] = {Value(y02_30578)}; invoke(t55093, NM(485), SITE(34294), t55094, uint32_t(1)); }); }), get(P15_30568, NM(302), SITE(34295)), get(P15_30568, NM(190), SITE(34296))}; call(G.pen5_3198, undefined, t55090, uint32_t(5)); }); double t55097 = (w_30570 * num(e_30586)); double t55098 = double(i32((i_30569 + (num(e_30586) * 9.0))) | i32(0.0)); f3305(K2_30567, t55096, Value(t55097), Value(5.4), Value(t55098), ({ const Value t55095[] = {G.LEAF3_3560}; call(mat5_30575, undefined, t55095, uint32_t(1)); }), undefined); });
}
(void)({ const Value t55099 = P15_30568; ({ const Value t55100[] = {Value(0.0), Value(y02_30578), Value(w_30570), Value((H7_30579 - y02_30578)), wall6_30580}; invoke(t55099, NM(488), SITE(34297), t55100, uint32_t(5)); }); });
(void)({ const Value t55101 = P15_30568; ({ const Value t55102[] = {Value((w_30570 * 0.04)), Value(y02_30578), Value((w_30570 * 0.92)), Value((H7_30579 - y02_30578)), glassy_30582, Value(false)}; invoke(t55101, NM(488), SITE(34298), t55102, uint32_t(6)); }); });
if (less(get(L5_30573, NM(65), SITE(34299)), Value(0.01), 1)) {
{ double g_30587 = 0.0;
for (; (g_30587 < 7.0); (g_30587 = (g_30587 + 1.0))) {
{
Value on14_30588 = ({ const Value t55104 = L5_30573; ({ const Value t55105[] = {({ const Value t55106[] = {Value(i_30569), Value(g_30587), Value(5.0)}; call(G.hash_268, undefined, t55106, uint32_t(3)); }), ({ const Value t55107[] = {Value(i_30569), Value(g_30587), Value(6.0)}; call(G.hash_268, undefined, t55107, uint32_t(3)); })}; invoke(t55104, NM(154), SITE(34300), t55105, uint32_t(2)); }); });
if (less(on14_30588, Value(0.03), 0)) {
continue;
}
(void)({ const Value t55108 = c2_30572; invoke(t55108, NM(119), SITE(34301), nullptr, uint32_t(0)); });
double n3_30589 = 6.0;
{ double f3_30590 = 0.0;
for (; (f3_30590 < fl_30571); (f3_30590 = (f3_30590 + 1.0))) {
{ double e_30591 = 0.0;
for (; (e_30591 < n3_30589); (e_30591 = (e_30591 + 1.0))) {
if (({ double t55112 = double(i32((num(({ const Value t55111[] = {Value(i_30569), Value(f3_30590), Value(e_30591)}; call(G.hash_268, undefined, t55111, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t55112 == g_30587); })) {
(void)({ const Value t55113 = c2_30572; ({ const Value t55114[] = {({ const Value t55115 = P15_30568; ({ const Value t55116[] = {Value((w_30570 * (0.06 + ((e_30591 * 0.9) / n3_30589))))}; invoke(t55115, NM(481), SITE(34302), t55116, uint32_t(1)); }); }), ({ const Value t55117 = P15_30568; ({ const Value t55118[] = {Value(((y02_30578 + (f3_30590 * F6_30576)) + 2.7))}; invoke(t55117, NM(485), SITE(34303), t55118, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_30570 * 0.11) * num(get(P15_30568, NM(302), SITE(34304)))))), Value(Jmax(1.1, (2.0 * num(get(P15_30568, NM(302), SITE(34305))))))}; invoke(t55113, NM(120), SITE(34306), t55114, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t55121 = ({ const Value t55119 = K2_30567; ({ const Value t55120[] = {((g_30587 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM20_3559), Value((0.84 * num(on14_30588)))}; invoke(t55119, NM(479), SITE(34307), t55120, uint32_t(2)); }); }); set(c2_30572, NM(27), t55121, SITE(34308)); t55121; });
(void)({ const Value t55122 = c2_30572; invoke(t55122, NM(204), SITE(34309), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t55123 = c2_30572; invoke(t55123, NM(119), SITE(34310), nullptr, uint32_t(0)); });
{ double f3_30592 = 0.0;
for (; (f3_30592 <= fl_30571); (f3_30592 = (f3_30592 + 1.0))) {
{
Value y_30593 = ({ const Value t55125 = P15_30568; ({ const Value t55126[] = {Value((y02_30578 + (f3_30592 * F6_30576)))}; invoke(t55125, NM(485), SITE(34311), t55126, uint32_t(1)); }); }); double q2_30594 = ({ double t55127 = (f3_30592 * 0.42); (t55127 + (num(f3382(4.0, i_30569)) * 6.0)); }); double a2_30595 = ((form2_30577 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_30594))))) : ((form2_30577 == 1.0) ? (-0.3) : ((form2_30577 == 2.0) ? (truthy(Jmod(double(i32(f3_30592) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_30596 = ((form2_30577 == 0.0) ? ((w_30570 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_30594 + 2.4)))))) : ((form2_30577 == 1.0) ? (w_30570 + 0.3) : ((form2_30577 == 2.0) ? (truthy(Jmod(double(i32(f3_30592) >> (u32(2.0) & 31)), 2.0)) ? (w_30570 + 0.2) : (w_30570 + 1.6)) : (w_30570 + 1.2))));
(void)({ const Value t55128 = c2_30572; ({ const Value t55129[] = {({ const Value t55130 = P15_30568; ({ const Value t55131[] = {Value(a2_30595)}; invoke(t55130, NM(481), SITE(34312), t55131, uint32_t(1)); }); }), y_30593}; invoke(t55128, NM(326), SITE(34313), t55129, uint32_t(2)); }); });
(void)({ const Value t55132 = c2_30572; ({ const Value t55133[] = {({ const Value t55134 = P15_30568; ({ const Value t55135[] = {Value(b_30596)}; invoke(t55134, NM(481), SITE(34314), t55135, uint32_t(1)); }); }), y_30593}; invoke(t55132, NM(276), SITE(34315), t55133, uint32_t(2)); }); });
}
} }
(void)({ const Value t55136 = pale2_30581; set(c2_30572, NM(289), t55136, SITE(34316)); t55136; });
(void)({ const double t55137 = Jmax(1.1, (0.5 * num(get(P15_30568, NM(302), SITE(34317))))); set(c2_30572, NM(290), Value(t55137), SITE(34318)); t55137; });
(void)({ const Value t55138 = c2_30572; invoke(t55138, NM(291), SITE(34319), nullptr, uint32_t(0)); });
if (big4_30584) {
{
(void)({ const double t55139 = 0.7; set(c2_30572, NM(290), Value(t55139), SITE(34320)); t55139; });
(void)({ const Value t55142 = ({ const Value t55140 = K2_30567; ({ const Value t55141[] = {get(K2_30567, NM(49), SITE(34321)), Value(0.3)}; invoke(t55140, NM(479), SITE(34322), t55141, uint32_t(2)); }); }); set(c2_30572, NM(289), t55142, SITE(34323)); t55142; });
(void)({ const Value t55143 = c2_30572; invoke(t55143, NM(119), SITE(34324), nullptr, uint32_t(0)); });
{ double f3_30597 = 0.0;
for (; (f3_30597 < fl_30571); (f3_30597 = (f3_30597 + 1.0))) {
{
Value y_30598 = ({ const Value t55145 = P15_30568; ({ const Value t55146[] = {Value(((y02_30578 + (f3_30597 * F6_30576)) + 1.15))}; invoke(t55145, NM(485), SITE(34325), t55146, uint32_t(1)); }); });
(void)({ const Value t55147 = c2_30572; ({ const Value t55148[] = {({ const Value t55149 = P15_30568; ({ const Value t55150[] = {Value((-0.2))}; invoke(t55149, NM(481), SITE(34326), t55150, uint32_t(1)); }); }), y_30598}; invoke(t55147, NM(326), SITE(34327), t55148, uint32_t(2)); }); });
(void)({ const Value t55151 = c2_30572; ({ const Value t55152[] = {({ const Value t55153 = P15_30568; ({ const Value t55154[] = {Value((w_30570 * 0.3))}; invoke(t55153, NM(481), SITE(34328), t55154, uint32_t(1)); }); }), y_30598}; invoke(t55151, NM(276), SITE(34329), t55152, uint32_t(2)); }); });
(void)({ const Value t55155 = c2_30572; ({ const Value t55156[] = {({ const Value t55157 = P15_30568; ({ const Value t55158[] = {Value((w_30570 * 0.68))}; invoke(t55157, NM(481), SITE(34330), t55158, uint32_t(1)); }); }), y_30598}; invoke(t55155, NM(326), SITE(34331), t55156, uint32_t(2)); }); });
(void)({ const Value t55159 = c2_30572; ({ const Value t55160[] = {({ const Value t55161 = P15_30568; ({ const Value t55162[] = {Value((w_30570 + 0.2))}; invoke(t55161, NM(481), SITE(34332), t55162, uint32_t(1)); }); }), y_30598}; invoke(t55159, NM(276), SITE(34333), t55160, uint32_t(2)); }); });
}
} }
(void)({ const Value t55163 = c2_30572; invoke(t55163, NM(291), SITE(34334), nullptr, uint32_t(0)); });
}
}
if (!(form2_30577 == 1.0)) {
(void)({ const Value t55164 = P15_30568; ({ const Value t55165[] = {Value((w_30570 * 0.44)), Value(y02_30578), Value((w_30570 * 0.1)), Value(((H7_30579 - y02_30578) + 2.0)), wall6_30580}; invoke(t55164, NM(488), SITE(34335), t55165, uint32_t(5)); }); });
}
if ((form2_30577 == 1.0)) {
{
(void)({ const Value t55166 = P15_30568; ({ const Value t55167[] = {listed({listed({Value(0.0), Value(H7_30579)}), listed({Value((w_30570 * 0.2)), Value((H7_30579 + 3.4))}), listed({Value(w_30570), Value((H7_30579 + 6.4))}), listed({Value(w_30570), Value(H7_30579)})}), wall6_30580}; invoke(t55166, NM(487), SITE(34336), t55167, uint32_t(2)); }); });
(void)({ const Value t55168 = P15_30568; ({ const Value t55169[] = {listed({listed({Value((w_30570 * 0.08)), Value((H7_30579 + 0.5))}), listed({Value((w_30570 * 0.22)), Value((H7_30579 + 2.8))}), listed({Value((w_30570 * 0.94)), Value((H7_30579 + 5.4))}), listed({Value((w_30570 * 0.94)), Value((H7_30579 + 0.5))})}), glassy_30582}; invoke(t55168, NM(487), SITE(34337), t55169, uint32_t(2)); }); });
}
} else {
if ((form2_30577 == 3.0)) {
{ double e_30599 = 0.0;
for (; (e_30599 < 3.0); (e_30599 = (e_30599 + 1.0))) {
(void)({ const Value t55171 = P15_30568; ({ const Value t55172[] = {Value((w_30570 * (0.12 + (0.1 * e_30599)))), Value((H7_30579 + (e_30599 * 3.0))), Value((w_30570 * (0.76 - (0.2 * e_30599)))), Value(3.0), (truthy(double(i32(e_30599) & i32(1.0))) ? pale2_30581 : wall6_30580)}; invoke(t55171, NM(488), SITE(34338), t55172, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t55173 = P15_30568; ({ const Value t55174[] = {Value((w_30570 * 0.2)), Value(H7_30579), Value((w_30570 * 0.6)), Value(4.4), pale2_30581}; invoke(t55173, NM(488), SITE(34339), t55174, uint32_t(5)); }); });
}
}
if (less(get(L5_30573, NM(65), SITE(34340)), Value(0.01), 1)) {
{
(void)({ const Value t55175[] = {K2_30567, P15_30568, ((form2_30577 == 1.0) ? listed({listed({listed({Value(0.0), Value((H7_30579 + 0.3))}), listed({Value((w_30570 * 0.2)), Value((H7_30579 + 3.7))}), listed({Value(w_30570), Value((H7_30579 + 6.7))})})}) : listed({listed({listed({Value((w_30570 * 0.1)), Value((H7_30579 + 0.4))}), listed({Value((w_30570 * 0.9)), Value((H7_30579 + 0.4))})}), listed({listed({Value((w_30570 * 0.44)), Value(y02_30578)}), listed({Value((w_30570 * 0.44)), Value(H7_30579)})})})), col_30583, Value(1.3), ({ const Value t55176 = L5_30573; ({ const Value t55177[] = {f3382(7.0, i_30569), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t55176, NM(220), SITE(34341), t55177, uint32_t(4)); }); })}; call(G.tube6_3200, undefined, t55175, uint32_t(6)); });
(void)({ const Value t55178 = P15_30568; ({ const Value t55179[] = {Value((w_30570 * 0.5)), Value((H7_30579 + ((form2_30577 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t55180 = K2_30567; ({ const Value t55181[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L5_30573, NM(65), SITE(34342))}; invoke(t55180, NM(479), SITE(34343), t55181, uint32_t(2)); }); }), Value(false)}; invoke(t55178, NM(349), SITE(34344), t55179, uint32_t(5)); }); });
}
}
return undefined;
}
// down5 115546
bool f3406(Value k_30783, Box* S44_30700) { 
return ((equal(element(get(S44_30700->v, NM(171), SITE(34774)), k_30783), Value(0.0)) && equal(element(get(S44_30700->v, NM(296), SITE(34775)), k_30783), Value(0.0))) && !truthy(element(get(S44_30700->v, NM(527), SITE(34776)), k_30783)));
}
// y 117318
Value f3456(double X_31158, double h4_31159, Value K2_31140, Value Q6_31141, double H7_31143, double z_31142) { 
return ({ const Value t56491 = K2_31140; ({ const Value t56492[] = {add(add(({ const Value t56493 = Q6_31141; ({ const Value t56494[] = {Value(X_31158)}; invoke(t56493, NM(611), SITE(35262), t56494, uint32_t(1)); }); }), Value(H7_31143)), Value(h4_31159)), Value(z_31142)}; invoke(t56491, NM(524), SITE(35263), t56492, uint32_t(2)); }); });
}
// r4 117753
Value f3511(double n4_31439, Value Q6_31425, Value key7_31430, Box* i_31434) { Globals& G = *now_; 
return ({ const Value t57131[] = {add(get(Q6_31425, NM(516), SITE(35663)), key7_31430), Value((7380.0 + n4_31439)), i_31434->v}; call(G.hash_268, undefined, t57131, uint32_t(3)); });
}
// high4 122851
Value f3794(double v_33548, Value R6_33519, Value land3_33513, Value n3_33500, Value K2_33499, Value i0_33502) { Globals& G = *now_; 
double j_33549 = std::floor(v_33548);
return ({ const Value t61918[] = {f3795(j_33549, R6_33519, land3_33513, n3_33500, K2_33499, i0_33502), f3795((j_33549 + 1.0), R6_33519, land3_33513, n3_33500, K2_33499, i0_33502), Value((v_33548 - j_33549))}; call(G.mix3_265, undefined, t61918, uint32_t(3)); });
}
// function 124025
Value w3909(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34359 = c.fn->held_()[0]; const Value P15_34360 = c.fn->held_()[1]; const Value G23_34363 = c.fn->held_()[2]; const double n3_34366 = num(c.fn->held_()[3]); const Value X_34364 = c.fn->held_()[4]; const Value r4_34361 = c.fn->held_()[5];   
return ({ const Value t63870[] = {K2_34359, P15_34360, Value((num(G23_34363) * 0.5)), Value((num(G23_34363) * 0.46)), Value((n3_34366 + 1.0)), X_34364, Value((6.0 + double(i32((num(({ const Value t63871[] = {Value(4.0)}; call(r4_34361, undefined, t63871, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_4008, undefined, t63870, uint32_t(7)); });
}
// zojo 124854
Value f3981(Value K2_34879, Value i_34880, Value T6_34881) { Globals& G = *now_; 
Value P15_34882 = ({ const Value t65238[] = {K2_34879, T6_34881}; call(G.at10_4036, undefined, t65238, uint32_t(2)); }); Value s2_34883 = get(i_34880, NM(516), SITE(40163));
(void)({ const Value t65239[] = {K2_34879, P15_34882, listed({listed({Value((-17.0)), Value(12.0), TX(2441)}), listed({Value(17.0), Value(13.0), TX(2447)}), listed({Value((-23.0)), Value(11.0), TX(2433)}), listed({Value(23.0), Value(9.0), TX(2441)})}), s2_34883}; call(G.trees_4041, undefined, t65239, uint32_t(4)); });
(void)f3942(K2_34879, P15_34882, 0.0, 20.0, made(SHAPE(642), {Value(1.0), TX(2514), Value(1.0)}));
Value f3_34884 = ({ const Value t65240[] = {K2_34879}; call(G.near6_3195, undefined, t65240, uint32_t(1)); });
for (Walk t65241(listed({Value((-1.0)), Value(1.0)})); t65241.next();) { Value d_34885 = t65241.now();
{
(void)({ const Value t65242 = P15_34882; ({ const Value t65243[] = {Value(((num(d_34885) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t65244[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_34884, undefined, t65244, uint32_t(1)); })}; invoke(t65242, NM(488), SITE(40164), t65243, uint32_t(5)); }); });
(void)({ const Value t65245 = P15_34882; ({ const Value t65246[] = {listed({listed({Value(((num(d_34885) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_34885) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_34885) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_34885) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t65247[] = {element(G.TILE5_4024, 0.0)}; call(f3_34884, undefined, t65247, uint32_t(1)); })}; invoke(t65245, NM(487), SITE(40165), t65246, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3981(const Call& c) { (void)c;  return Value(f3981(c[0], c[1], c[2])); }
// kombinat 125112
Value f3996(Value K2_35065, Value i_35066, Value T6_35067) { Globals& G = *now_; 
Value P15_35068 = ({ const Value t65867[] = {K2_35065, T6_35067}; call(G.at10_4036, undefined, t65867, uint32_t(2)); }); Value q2_35069 = get(T6_35067, NM(484), SITE(40480)); const Value t65868 = K2_35065; needObject(t65868); Value L5_35070 = get(t65868, NM(207), SITE(40481)); double n3_35071 = 9.0; Value st6_35072 = ({ const Value t65869 = T6_35067; ({ const Value t65870[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t65869, NM(484), SITE(40482), t65870, uint32_t(1)); }); });
(void)({ const Value t65871[] = {K2_35065, P15_35068, Value(190.0), T6_35067}; call(G.quay3_4049, undefined, t65871, uint32_t(4)); });
{ double e_35075 = 0.0;
for (; (e_35075 < 7.0); (e_35075 = (e_35075 + 1.0))) {
{
double a2_35076 = ({ double t65875 = ((-150.0) + (e_35075 * 22.0)); (t65875 + (6.0 * num(({ const Value t65873 = T6_35067; ({ const Value t65874[] = {Value(e_35075)}; invoke(t65873, NM(61), SITE(40483), t65874, uint32_t(1)); }); })))); });
(void)({ const Value t65876 = P15_35068; ({ const Value t65877[] = {Value(a2_35076), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t65878 = T6_35067; ({ const Value t65879[] = {Value((20.0 + e_35075))}; invoke(t65878, NM(61), SITE(40484), t65879, uint32_t(1)); }); }))))), ({ const Value t65880[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_35069, undefined, t65880, uint32_t(1)); })}; invoke(t65876, NM(488), SITE(40485), t65877, uint32_t(5)); }); });
}
} }
{ double e_35077 = 0.0;
for (; (e_35077 < 6.0); (e_35077 = (e_35077 + 1.0))) {
{
double a2_35078 = (14.0 + (e_35077 * 21.0)); double h4_35079 = (34.0 + (40.0 * num(({ const Value t65882 = T6_35067; ({ const Value t65883[] = {Value((40.0 + e_35077))}; invoke(t65882, NM(61), SITE(40486), t65883, uint32_t(1)); }); }))));
(void)({ const Value t65884 = P15_35068; ({ const Value t65885[] = {Value(a2_35078), Value(0.0), Value(5.0), Value(h4_35079), st6_35072}; invoke(t65884, NM(488), SITE(40487), t65885, uint32_t(5)); }); });
(void)({ const Value t65886 = P15_35068; ({ const Value t65887[] = {({ const Value t65888 = global(NM(122), SITE(40488)); ({ const Value t65889[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3997, "", 2, {Value(a2_35078), Value(h4_35079)}, 2))}; invoke(t65888, NM(123), SITE(40489), t65889, uint32_t(2)); }); }), st6_35072, Value(1.0)}; invoke(t65886, NM(210), SITE(40490), t65887, uint32_t(3)); }); });
}
} }
Value l_35073 = Value(array());
{ double e_35082 = 0.0;
for (; (e_35082 < 14.0); (e_35082 = (e_35082 + 1.0))) {
(void)({ const Value t65891 = l_35073; ({ const Value t65892[] = {listed({listed({Value((10.0 + (e_35082 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_35082 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_35082 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t65893 = T6_35067; ({ const Value t65894[] = {Value((60.0 + e_35082))}; invoke(t65893, NM(61), SITE(40491), t65894, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_35082 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t65895 = T6_35067; ({ const Value t65896[] = {Value((60.0 + e_35082))}; invoke(t65895, NM(61), SITE(40492), t65896, uint32_t(1)); }); })))))})})}; invoke(t65891, NM(2), SITE(40493), t65892, uint32_t(2)); }); });
} }
(void)({ const Value t65897 = P15_35068; ({ const Value t65898[] = {l_35073, st6_35072, Value(1.1)}; invoke(t65897, NM(210), SITE(40494), t65898, uint32_t(3)); }); });
for (Walk t65899(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t65899.next();) { const Value t65900 = listOf(t65899.now()); Value a2_35083 = element(t65900, 0.0); Value h4_35084 = element(t65900, 1.0); Value red_35085 = element(t65900, 2.0);
{
(void)({ const Value t65901 = P15_35068; ({ const Value t65902[] = {listed({listed({Value((num(a2_35083) - 3.4)), Value(0.0)}), listed({Value((num(a2_35083) - 2.0)), h4_35084}), listed({add(a2_35083, Value(2.0)), h4_35084}), listed({add(a2_35083, Value(3.4)), Value(0.0)})}), ({ const Value t65903[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_35069, undefined, t65903, uint32_t(1)); })}; invoke(t65901, NM(487), SITE(40495), t65902, uint32_t(2)); }); });
if (truthy(red_35085)) {
{ double e_35086 = 0.0;
for (; (e_35086 < 4.0); (e_35086 = (e_35086 + 1.0))) {
(void)({ const Value t65905 = P15_35068; ({ const Value t65906[] = {Value(({ double t65907 = (num(a2_35083) - 2.8); (t65907 + (0.16 * e_35086)); })), Value((num(h4_35084) * (0.32 + (e_35086 * 0.19)))), Value((5.4 - (0.3 * e_35086))), Value((num(h4_35084) * 0.09)), ({ const Value t65908[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_35069, undefined, t65908, uint32_t(1)); }), Value(false)}; invoke(t65905, NM(488), SITE(40496), t65906, uint32_t(6)); }); });
} }
}
(void)({ const Value t65909[] = {K2_35065, P15_35068, a2_35083, h4_35084, Value(5.0), Value(60.0), Value(0.8), a2_35083}; call(G.steam_3977, undefined, t65909, uint32_t(8)); });
if ((less(({ const Value t65910[] = {K2_35065}; call(G.eve3_3928, undefined, t65910, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K2_35065, NM(507), SITE(40497))) * 2.2)), a2_35083))) > 0.0))) {
(void)({ const Value t65911 = T6_35067; ({ const Value t65912[] = {({ const Value t65913 = P15_35068; ({ const Value t65914[] = {a2_35083}; invoke(t65913, NM(481), SITE(40498), t65914, uint32_t(1)); }); }), ({ const Value t65915 = P15_35068; ({ const Value t65916[] = {h4_35084}; invoke(t65915, NM(485), SITE(40499), t65916, uint32_t(1)); }); }), Value(2.0), G.RED17_3912}; invoke(t65911, NM(66), SITE(40500), t65912, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t65917[] = {K2_35065}; call(G.eve3_3928, undefined, t65917, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_35087 = Value(array());
{ double e_35088 = 0.0;
for (; (e_35088 < 90.0); (e_35088 = (e_35088 + 1.0))) {
(void)({ const Value t65919 = pts3_35087; ({ const Value t65920[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t65921 = T6_35067; ({ const Value t65922[] = {Value((100.0 + e_35088))}; invoke(t65921, NM(61), SITE(40501), t65922, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t65923 = T6_35067; ({ const Value t65924[] = {Value((200.0 + e_35088))}; invoke(t65923, NM(61), SITE(40502), t65924, uint32_t(1)); }); })), 2.4))))})}; invoke(t65919, NM(2), SITE(40503), t65920, uint32_t(1)); }); });
} }
(void)({ const Value t65925[] = {K2_35065, P15_35068, pts3_35087, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t65926[] = {K2_35065}; call(G.eve3_3928, undefined, t65926, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_3258, undefined, t65925, uint32_t(6)); });
}
}
double fl_35074 = (6.0 + (2.0 * num(({ const Value t65927[] = {Value(3.0), Value(9.0), Value((num(get(K2_35065, NM(507), SITE(40504))) * 3.0))}; call(G.noise_269, undefined, t65927, uint32_t(3)); }))));
(void)({ const Value t65928 = P15_35068; ({ const Value t65929[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_35074 * 0.6))), Value((-60.0)), Value((58.0 + fl_35074))}), listed({Value((-57.6)), Value((58.0 + (fl_35074 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t65930 = K2_35065; ({ const Value t65931[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t65930, NM(479), SITE(40505), t65931, uint32_t(2)); }); })}; invoke(t65928, NM(722), SITE(40506), t65929, uint32_t(2)); }); });
(void)({ const Value t65932 = P15_35068; ({ const Value t65933[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st6_35072, Value(1.4)}; invoke(t65932, NM(210), SITE(40507), t65933, uint32_t(3)); }); });
if (less(({ const Value t65934[] = {K2_35065}; call(G.eve3_3928, undefined, t65934, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t65935[] = {K2_35065, ({ const Value t65936 = P15_35068; ({ const Value t65937[] = {Value((-60.0))}; invoke(t65936, NM(481), SITE(40508), t65937, uint32_t(1)); }); }), ({ const Value t65938 = P15_35068; ({ const Value t65939[] = {Value(62.0)}; invoke(t65938, NM(485), SITE(40509), t65939, uint32_t(1)); }); }), Value((30.0 * num(get(P15_35068, NM(302), SITE(40510))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t65940[] = {K2_35065}; call(G.eve3_3928, undefined, t65940, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t65935, uint32_t(6)); });
}
return undefined;
}
Value w3996(const Call& c) { (void)c;  return Value(f3996(c[0], c[1], c[2])); }
// function 126410
Value w4032(const Call& c) { (void)c;     Value v_35355 = c[0]; 
return Value((num(v_35355) * 0.9));
}
// spot7 129563
Value f4077(Value X_35719, Value z_35720, Value sc_35709, Value out10_35711, Value side8_35717) { 
Value p_35721 = ({ const Value t67215 = sc_35709; ({ const Value t67216[] = {X_35719, out10_35711}; invoke(t67215, NM(178), SITE(41239), t67216, uint32_t(2)); }); }); double o_35722 = (num(side8_35717) * (less(side8_35717, Value(0.0), 0) ? (num(z_35720) - 30.0) : (num(add(get(p_35721, NM(774), SITE(41240)), z_35720)) - 35.6))); double b_35723 = std::fabs(o_35722);
if (less(Value(b_35723), add((less(side8_35717, Value(0.0), 0) ? get(p_35721, NM(768), SITE(41241)) : get(p_35721, NM(774), SITE(41242))), Value(2.0)), 0)) {
return null;
}
double q2_35724 = (num(side8_35717) * b_35723); Value e_35725 = Value(function(w4078, "e", 2, {p_35721, Value(q2_35724), out10_35711}, 2));
return made(SHAPE(659), {p_35721, ({ const Value t67217 = sc_35709; ({ const Value t67218[] = {p_35721, side8_35717, Value(b_35723), X_35719}; invoke(t67217, NM(775), SITE(41243), t67218, uint32_t(4)); }); }), e_35725});
}
// band7 129749
Value f4098(Value o0_35905, double y02_35906, Value o1_35907, double y12_35908, Value col_35909, Value R6_35882, Value p_35902, Value q2_35903, Value at__35874, Value L5_35872) { 
return ({ Value t67443 = f4096(p_35902, ({ const Value t67439[] = {p_35902}; call(o0_35905, undefined, t67439, uint32_t(1)); }), Value(y02_35906), at__35874); Value t67444 = f4096(q2_35903, ({ const Value t67440[] = {q2_35903}; call(o0_35905, undefined, t67440, uint32_t(1)); }), Value(y02_35906), at__35874); Value t67445 = f4096(q2_35903, ({ const Value t67441[] = {q2_35903}; call(o1_35907, undefined, t67441, uint32_t(1)); }), Value(y12_35908), at__35874); f4097(t67443, t67444, t67445, f4096(p_35902, ({ const Value t67442[] = {p_35902}; call(o1_35907, undefined, t67442, uint32_t(1)); }), Value(y12_35908), at__35874), col_35909, L5_35872); });
}
// to2 130298
double f4214(Value p_36519, double bx4_36460, double bz_36461) { 
return ({ double t68497 = (num(element(p_36519, 0.0)) * bx4_36460); (t68497 + (num(element(p_36519, 2.0)) * bz_36461)); });
}
// function 130668
Value w4275(const Call& c) { (void)c;   const double X_37044 = num(c.fn->held_()[0]);  Value q3_37058 = c[0]; 
return Value((std::fabs((X_37044 - num(get(q3_37058, NM(103), SITE(42827))))) < 170.0));
}
// function 131500
Value w4358(const Call& c) { (void)c;   const Value W9_37681 = c.fn->held_()[0];  const Value t70382 = listOf(c[0]); Value x_37686 = element(t70382, 0.0); Value o_37687 = element(t70382, 1.0); 
return ({ const Value t70383 = W9_37681; ({ const Value t70384[] = {x_37686, o_37687}; invoke(t70383, NM(140), SITE(43516), t70384, uint32_t(2)); }); });
}
// glow4 132375
double f4408(double o_38118, double h4_38119, Value s2_38120, Value t_37994, Value rowsOf2_38025) { Globals& G = *now_; 
double ds_38121 = std::fabs(({ double t71412 = ({ double t71411 = ({ double t71410 = ({ double t71409 = (num(s2_38120) - num(get(t_37994, NM(103), SITE(44013)))); Jmod(t71409, G.LAMPS2_1540); }); (t71410 + (G.LAMPS2_1540 * 1.5)); }); Jmod(t71411, G.LAMPS2_1540); }); (t71412 - (G.LAMPS2_1540 / 2.0)); }));
double g_38122 = 0.0;
for (Walk t71413(rowsOf2_38025); t71413.next();) { Value r4_38123 = t71413.now();
(void)(g_38122 = ({ double t71414 = g_38122; (t71414 + (1.0 / (1.0 + (((Jpow((o_38118 - num(r4_38123)), 2.0) + Jpow((h4_38119 - 5.2), 2.0)) + (ds_38121 * ds_38121)) / 3.2)))); }));
}
return g_38122;
}
// function 134870
Value w4459(const Call& c) { (void)c;   const Value q2_38551 = c.fn->held_()[0]; const Value L5_38549 = c.fn->held_()[1]; const Value out10_38548 = c.fn->held_()[2]; const Value R6_38550 = c.fn->held_()[3];  Value i_38582 = c[0]; Value X_38583 = c[1]; Value h4_38584 = c[2]; 
if (({ Value t71890 = ({ const Value t71889[] = {Value(0.0)}; call(h4_38584, undefined, t71889, uint32_t(1)); }); less(t71890, Value((equal(q2_38551, TX(53)) ? 0.75 : 0.2)), 0); })) {
{
Value o_38585 = ({ Value t71892 = add(L5_38549, Value(1.0)); add(t71892, Value((7.0 * num(({ const Value t71891[] = {Value(1.0)}; call(h4_38584, undefined, t71891, uint32_t(1)); }))))); }); Value l_38586 = Value(array());
{ double k_38587 = 0.0;
for (; (k_38587 < 4.0); (k_38587 = (k_38587 + 1.0))) {
(void)({ const Value t71894 = l_38586; ({ const Value t71895[] = {listed({add(X_38583, Value(({ double t71897 = k_38587; (t71897 * (1.0 + (2.0 * num(({ const Value t71896[] = {Value(2.0)}; call(h4_38584, undefined, t71896, uint32_t(1)); }))))); }))), add(o_38585, Value(((num(({ const Value t71898[] = {Value(3.0), Value(k_38587)}; call(h4_38584, undefined, t71898, uint32_t(2)); })) - 0.5) * 1.6)))})}; invoke(t71894, NM(2), SITE(44232), t71895, uint32_t(1)); }); });
} }
(void)({ const Value t71899 = out10_38548; ({ const Value t71900[] = {made(SHAPE(684), {l_38586, Value(0.06), listed({Value(0.56), Value(0.56), Value(0.57)})})}; invoke(t71899, NM(2), SITE(44233), t71900, uint32_t(1)); }); });
}
}
if (({ Value t71902 = ({ const Value t71901[] = {Value(4.0)}; call(h4_38584, undefined, t71901, uint32_t(1)); }); less(t71902, Value((equal(q2_38551, TX(53)) ? 0.22 : 0.3)), 0); })) {
{
double w_38588 = (1.1 + (1.5 * num(({ const Value t71903[] = {Value(7.0)}; call(h4_38584, undefined, t71903, uint32_t(1)); })))); double k_38589 = (3.5 + (6.0 * num(({ const Value t71904[] = {Value(8.0)}; call(h4_38584, undefined, t71904, uint32_t(1)); })))); bool far8_38590 = less(({ const Value t71905[] = {Value(5.0)}; call(h4_38584, undefined, t71905, uint32_t(1)); }), Value(0.5), 0); Value o_38591 = ({ Value t71908 = (far8_38590 ? add(L5_38549, Value(0.45)) : Value((-1.45))); add(t71908, Value(({ double t71907 = ((num((far8_38590 ? Value(((-2.25) - num(L5_38549))) : add(R6_38550, Value(1.0)))) - 0.45) - w_38588); (t71907 * num(({ const Value t71906[] = {Value(9.0)}; call(h4_38584, undefined, t71906, uint32_t(1)); }))); }))); }); double v_38592 = (less(({ const Value t71909[] = {Value(6.0)}; call(h4_38584, undefined, t71909, uint32_t(1)); }), Value(0.6), 0) ? 0.84 : 1.09); Value p_38594 = listed({listed({add(X_38583, Value(f4460(0.0, h4_38584))), add(o_38591, Value(f4460(1.0, h4_38584)))}), listed({add(X_38583, Value((k_38589 * 0.46))), add(o_38591, Value((f4460(2.0, h4_38584) * 0.6)))}), listed({({ Value t71910 = add(X_38583, Value(k_38589)); add(t71910, Value(f4460(3.0, h4_38584))); }), add(o_38591, Value(f4460(4.0, h4_38584)))}), listed({({ Value t71911 = add(add(X_38583, Value(k_38589)), Value(0.3)); add(t71911, Value(f4460(5.0, h4_38584))); }), ({ Value t71912 = add(o_38591, Value(w_38588)); add(t71912, Value(f4460(6.0, h4_38584))); })}), listed({add(X_38583, Value((k_38589 * 0.6))), ({ Value t71913 = add(o_38591, Value(w_38588)); add(t71913, Value((f4460(7.0, h4_38584) * 0.6))); })}), listed({({ Value t71914 = add(X_38583, Value(0.25)); add(t71914, Value(f4460(8.0, h4_38584))); }), ({ Value t71915 = add(o_38591, Value(w_38588)); add(t71915, Value(f4460(9.0, h4_38584))); })})});
(void)({ const Value t71916 = out10_38548; ({ const Value t71917[] = {made(SHAPE(683), {p_38594, listed({Value(v_38592), Value(v_38592), Value(v_38592)})}), made(SHAPE(684), {({ Arr* t71918 = array(2); spread(t71918, p_38594); t71918->push(element(p_38594, 0.0)); Value{t71918}; }), Value(0.05), listed({Value(0.66), Value(0.66), Value(0.67)})})}; invoke(t71916, NM(2), SITE(44234), t71917, uint32_t(2)); }); });
}
}
return undefined;
}
// band6 135442
Value f4538(Value S44_39145, Value L5_39146, Value p_39147, Value at19_39148, double o_39149, double w_39150, double d_39151, Value y02_39152, Value y12_39153, Value tilt2_39154, Value col_39155) { Globals& G = *now_; 
Value a2_39156 = ({ const Value t72562 = S44_39145; ({ const Value t72563[] = {p_39147, Value(0.02)}; invoke(t72562, NM(158), SITE(44487), t72563, uint32_t(2)); }); }); Value b_39157 = ({ const Value t72564 = S44_39145; ({ const Value t72565[] = {p_39147, Value((-d_39151))}; invoke(t72564, NM(158), SITE(44488), t72565, uint32_t(2)); }); }); double l_39158 = (o_39149 - (w_39150 / 2.0)); double r4_39159 = (o_39149 + (w_39150 / 2.0)); double k_39160 = ((o_39149 > 0.0) ? 1.0 : (-1.0)); double hl_39161 = (((-num(tilt2_39154)) * k_39160) / 2.0); double hr_39162 = ((num(tilt2_39154) * k_39160) / 2.0);
(void)({ const Value t72566 = L5_39146; ({ const Value t72567[] = {f4539(a2_39156, l_39158, add(y02_39152, Value(hl_39161)), at19_39148, p_39147), f4539(a2_39156, r4_39159, add(y02_39152, Value(hr_39162)), at19_39148, p_39147), f4539(a2_39156, r4_39159, add(y12_39153, Value(hr_39162)), at19_39148, p_39147), f4539(a2_39156, l_39158, add(y12_39153, Value(hl_39161)), at19_39148, p_39147), ({ const Value t72568[] = {col_39155, Value(0.86)}; call(G.dim11_4450, undefined, t72568, uint32_t(2)); }), Value(3.0)}; invoke(t72566, NM(767), SITE(44489), t72567, uint32_t(6)); }); });
if ((o_39149 > 0.0)) {
(void)({ const Value t72569 = L5_39146; ({ const Value t72570[] = {f4539(b_39157, l_39158, add(y02_39152, Value(hl_39161)), at19_39148, p_39147), f4539(a2_39156, l_39158, add(y02_39152, Value(hl_39161)), at19_39148, p_39147), f4539(a2_39156, l_39158, add(y12_39153, Value(hl_39161)), at19_39148, p_39147), f4539(b_39157, l_39158, add(y12_39153, Value(hl_39161)), at19_39148, p_39147), ({ const Value t72571[] = {col_39155, Value(0.72)}; call(G.dim11_4450, undefined, t72571, uint32_t(2)); }), Value(3.0)}; invoke(t72569, NM(767), SITE(44490), t72570, uint32_t(6)); }); });
} else {
(void)({ const Value t72572 = L5_39146; ({ const Value t72573[] = {f4539(a2_39156, r4_39159, add(y02_39152, Value(hr_39162)), at19_39148, p_39147), f4539(b_39157, r4_39159, add(y02_39152, Value(hr_39162)), at19_39148, p_39147), f4539(b_39157, r4_39159, add(y12_39153, Value(hr_39162)), at19_39148, p_39147), f4539(a2_39156, r4_39159, add(y12_39153, Value(hr_39162)), at19_39148, p_39147), ({ const Value t72574[] = {col_39155, Value(0.72)}; call(G.dim11_4450, undefined, t72574, uint32_t(2)); }), Value(3.0)}; invoke(t72572, NM(767), SITE(44491), t72573, uint32_t(6)); }); });
}
(void)({ const Value t72575 = L5_39146; ({ const Value t72576[] = {f4539(b_39157, r4_39159, add(y02_39152, Value(hr_39162)), at19_39148, p_39147), f4539(b_39157, l_39158, add(y02_39152, Value(hl_39161)), at19_39148, p_39147), f4539(b_39157, l_39158, add(y12_39153, Value(hl_39161)), at19_39148, p_39147), f4539(b_39157, r4_39159, add(y12_39153, Value(hr_39162)), at19_39148, p_39147), ({ const Value t72577[] = {col_39155, Value(0.8)}; call(G.dim11_4450, undefined, t72577, uint32_t(2)); }), Value(3.0)}; invoke(t72575, NM(767), SITE(44492), t72576, uint32_t(6)); }); });
return undefined;
}
// function 137463
Value w4577(const Call& c) { (void)c;   const Value r4_39554 = c.fn->held_()[0];  Value q2_39568 = c[0]; 
return Value(((((((!equal(q2_39568, r4_39554) && ({ Value t73508 = get(q2_39568, NM(321), SITE(45162)); less(t73508, get(r4_39554, NM(321), SITE(45163)), 1); })) && ({ Value t73509 = get(q2_39568, NM(322), SITE(45164)); less(t73509, get(r4_39554, NM(322), SITE(45165)), 0); })) && ({ Value t73510 = get(q2_39568, NM(368), SITE(45166)); less(t73510, add(get(r4_39554, NM(368), SITE(45167)), Value(0.3)), 1); })) && ({ Value t73511 = get(q2_39568, NM(369), SITE(45168)); less(t73511, get(r4_39554, NM(369), SITE(45169)), 0); })) && less(get(q2_39568, NM(4), SITE(45170)), Value(3.0), 0)) && less(get(q2_39568, NM(140), SITE(45171)), Value(0.5), 1)));
}
// body 138688
Value w4761(const Call& c) { (void)c;   const Value lots_40526 = c.fn->held_()[0]; const Value out10_40515 = c.fn->held_()[1]; const Value at19_40524 = c.fn->held_()[2]; const double sg_40518 = num(c.fn->held_()[3]); const Value walk6_40520 = c.fn->held_()[4]; const Value sc_40513 = c.fn->held_()[5]; const Value off3_40517 = c.fn->held_()[6]; const Value mid6_40516 = c.fn->held_()[7]; const Value cols3_40522 = c.fn->held_()[8];  Value s2_40548 = c[0]; 
Value u_40549 = s2_40548;
while (truthy(get(u_40549, NM(176), SITE(46582)))) {
(void)(u_40549 = get(u_40549, NM(176), SITE(46583)));
}
Value e_40550 = ({ const Value t75041 = ({ const Value t75039 = lots_40526; ({ const Value t75040[] = {get(u_40549, NM(1318), SITE(46584))}; invoke(t75039, NM(75), SITE(46585), t75040, uint32_t(1)); }); }); truthy(t75041) ? t75041 : listed({Value(0.0), Value(0.0), f4759(Value(0.0), Value(0.0), walk6_40520, sc_40513, off3_40517, mid6_40516, sg_40518, cols3_40522, out10_40515), f4759(Value(0.0), Value(0.0), walk6_40520, sc_40513, off3_40517, mid6_40516, sg_40518, cols3_40522, out10_40515)}); }); Value p_40551 = f4757(Value((num(({ Value t75042 = get(s2_40548, NM(321), SITE(46586)); add(t75042, get(s2_40548, NM(322), SITE(46587))); })) / 2.0)), cols3_40522, sc_40513, mid6_40516, sg_40518, out10_40515); double y02_40552 = ({ Value t75043 = element(e_40550, 3.0); (num(t75043) - num(get(out10_40515, NM(8), SITE(46588)))); });
return made(SHAPE(711), {Value(function(w4762, "at", 3, {at19_40524, Value(y02_40552), off3_40517, cols3_40522, sc_40513, mid6_40516, Value(sg_40518), out10_40515}, 2)), listed({Value(((-sg_40518) * num(get(p_40551, NM(126), SITE(46589))))), Value((sg_40518 * num(get(p_40551, NM(186), SITE(46590)))))}), listed({get(p_40551, NM(186), SITE(46591)), get(p_40551, NM(126), SITE(46592))}), Value((truthy(({ const Value t75047 = ({ const Value t75046 = get(s2_40548, NM(176), SITE(46594)); truthy(t75046) ? t75046 : Value(equal(get(s2_40548, NM(1870), SITE(46595)), TX(2612))); }); truthy(t75047) ? t75047 : Value(equal(get(s2_40548, NM(1870), SITE(46596)), TX(2301))); })) ? 0.0 : ({ double t75045 = (({ Value t75044 = element(e_40550, 3.0); (num(t75044) - num(element(e_40550, 2.0))); }) + 0.3); (t75045 + Jmax(0.0, num(get(s2_40548, NM(368), SITE(46593))))); })))});
}
// sheet 138696
Value w4763(const Call& c) { (void)c;   const Value at19_40524 = c.fn->held_()[0]; const Value f3_40521 = c.fn->held_()[1]; const Value lots_40526 = c.fn->held_()[2]; const Value out10_40515 = c.fn->held_()[3]; const Value off3_40517 = c.fn->held_()[4]; const Value cols3_40522 = c.fn->held_()[5]; const Value sc_40513 = c.fn->held_()[6]; const Value mid6_40516 = c.fn->held_()[7]; const double sg_40518 = num(c.fn->held_()[8]); const Value walk6_40520 = c.fn->held_()[9];  Value x_40557 = c[0]; Value b_40558 = c[1]; Value low9_40559 = c[2]; 
Value q2_40560 = f4758(x_40557, b_40558, off3_40517, cols3_40522, sc_40513, mid6_40516, sg_40518, out10_40515);
Value y_40561 = Value(0.0);
if (truthy(low9_40559)) {
(void)(y_40561 = f4759(x_40557, b_40558, walk6_40520, sc_40513, off3_40517, mid6_40516, sg_40518, cols3_40522, out10_40515));
} else {
{
Value s2_40562 = null;
for (Walk t75048(get(f3_40521, NM(117), SITE(46597))); t75048.next();) { Value e_40563 = t75048.now();
if (((less(x_40557, Value((num(get(e_40563, NM(321), SITE(46598))) - 1.0)), 1) && less(x_40557, add(get(e_40563, NM(322), SITE(46599)), Value(1.0)), 0)) && !truthy(({ const Value t75050 = s2_40562; !truthy(t75050) ? t75050 : Value(({ Value t75049 = get(s2_40562, NM(369), SITE(46600)); less(t75049, get(e_40563, NM(369), SITE(46601)), 1); })); })))) {
(void)(s2_40562 = e_40563);
}
}
(void)(y_40561 = ({ const Value t75057 = ({ const Value t75056 = s2_40562; !truthy(t75056) ? t75056 : ({ Value t75052; t75052 = ({ const Value t75055 = ({ const Value t75053 = lots_40526; ({ const Value t75054[] = {get(s2_40562, NM(1318), SITE(46602))}; invoke(t75053, NM(75), SITE(46603), t75054, uint32_t(1)); }); }); if (t75055.none()) goto L75051; element(t75055, 3.0); }); L75051: t75052; }); }); truthy(t75057) ? t75057 : f4759(x_40557, b_40558, walk6_40520, sc_40513, off3_40517, mid6_40516, sg_40518, cols3_40522, out10_40515); }));
}
}
return listed({element(q2_40560, 0.0), Value(({ Value t75058 = y_40561; (num(t75058) - num(get(out10_40515, NM(8), SITE(46604)))); })), element(q2_40560, 1.0)});
}
// function 138709
Value w4765(const Call& c) { (void)c;   const Value t_40566 = c.fn->held_()[0];  Value v_40578 = c[0]; Value k_40579 = c[1]; 
return Value(({ double t75071 = (num(v_40578) * 0.55); (t75071 + (num(element(get(t_40566, NM(1113), SITE(46614)), k_40579)) * 0.25)); }));
}
// Q6 140373
Value f4894(Value x_41418, Value y_41419, Value c2_41406, Value X_41408, double r4_41404) { 
return listed({({ Value t76865 = element(c2_41406, 0.0); add(t76865, Value(((num(element(X_41408, 0.0)) * num(x_41418)) * r4_41404))); }), ({ Value t76866 = element(c2_41406, 1.0); add(t76866, Value(((num(y_41419) * r4_41404) * 0.92))); }), ({ Value t76867 = element(c2_41406, 2.0); add(t76867, Value(((num(element(X_41408, 2.0)) * num(x_41418)) * r4_41404))); })});
}
// disc2 140462
Value f4912(double X_41529, Value o_41530, double y_41531, double r4_41532, Value c2_41533, Value L5_41464, Value out10_41465, Value cache2_41470, Value sc_41463) { 
{ double i_41534 = 0.0;
for (; (i_41534 < 3.0); (i_41534 = (i_41534 + 1.0))) {
{

(void)({ const Value t77076 = L5_41464; ({ const Value t77077[] = {f4913(i_41534, X_41529, o_41530, r4_41532, y_41531, out10_41465, cache2_41470, sc_41463), f4913((i_41534 + 1.0), X_41529, o_41530, r4_41532, y_41531, out10_41465, cache2_41470, sc_41463), f4913((i_41534 + 3.0), X_41529, o_41530, r4_41532, y_41531, out10_41465, cache2_41470, sc_41463), f4913((i_41534 + 3.0), X_41529, o_41530, r4_41532, y_41531, out10_41465, cache2_41470, sc_41463), c2_41533, Value(2.0)}; invoke(t77076, NM(767), SITE(47930), t77077, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 144318
Value w5048(const Call& c) { (void)c;     Value v_42395 = c[0]; 
return Value((equal(v_42395, null) ? 0.0 : 1.0));
}
// at 144441
Value w5075(const Call& c) { Globals& G = *now_; (void)c;   const double k_42489 = num(c.fn->held_()[0]); const double W9_42490 = num(c.fn->held_()[1]); const Value top3_42494 = c.fn->held_()[2]; const Value low9_42495 = c.fn->held_()[3];  Value x_42511 = c[0]; 
Value i_42512 = ({ const Value t78274[] = {Value(Jround(((num(x_42511) * k_42489) + 4.0))), Value(4.0), Value((W9_42490 - 5.0))}; call(G.clamp4_264, undefined, t78274, uint32_t(3)); });
Value t_42513 = element(top3_42494, i_42512);
for (Walk t78275(listed({Value((num(i_42512) - 1.0)), add(i_42512, Value(1.0))})); t78275.next();) { Value e_42514 = t78275.now();
(void)(t_42513 = Value(({ Value t78277 = t_42513; Jmax(num(t78277), num(({ const Value t78276 = element(top3_42494, e_42514); !t78276.none() ? t78276 : Value(0.0); }))); })));
}
return listed({t_42513, element(low9_42495, i_42512)});
}
// a2 144448
double f5078(double q2_42522, double H7_42491, Value d_42492, double W9_42490, double i2_42519) { 
return (((q2_42522 >= 0.0) && (q2_42522 < H7_42491)) ? (num(element(d_42492, ((q2_42522 * W9_42490) + i2_42519))) / 255.0) : 0.0);
}
// function 144770
Value w5123(const Call& c) { (void)c;   const Value O2_42803 = c.fn->held_()[0]; const Value len3_42562 = c.fn->held_()[1];  Value __42846 = c[0]; Value i_42847 = c[1]; 
return element(({ const Value t79379 = O2_42803; ({ const Value t79380[] = {Value((num(len3_42562) * (0.36 + (num(i_42847) * 0.012))))}; invoke(t79379, NM(81), SITE(49306), t79380, uint32_t(1)); }); }), 1.0);
}
// function 146199
Value w5290(const Call& c) { Globals& G = *now_; (void)c;     Value e_43708 = c[0]; 
return Value(!truthy(({ const Value t80134 = G.SPECIAL_4800; ({ const Value t80135[] = {element(e_43708, 1.0)}; invoke(t80134, NM(84), SITE(49673), t80135, uint32_t(1)); }); })));
}
// function 156773
Value w5429(const Call& c) { (void)c;     Value a2_44779 = c[0]; Value v_44780 = c[1]; 
return add(a2_44779, Value((num(v_44780) * num(v_44780))));
}
// feed 170967
Value f5539(Value o_45609, Value age2_45610, Value q2_45611) { Globals& G = *now_; 
Value g_45612 = get(o_45609, NM(127), SITE(52460));
(void)({ const Value t83943 = get(q2_45611, NM(103), SITE(52461)); set(g_45612, NM(103), t83943, SITE(52462)); t83943; });
(void)({ const Value t83944 = get(q2_45611, NM(8), SITE(52463)); set(g_45612, NM(8), t83944, SITE(52464)); t83944; });
(void)({ const Value t83945 = get(q2_45611, NM(296), SITE(52465)); set(g_45612, NM(296), t83945, SITE(52466)); t83945; });
(void)({ const Value t83946 = get(q2_45611, NM(866), SITE(52467)); set(g_45612, NM(866), t83946, SITE(52468)); t83946; });
(void)({ const Value t83948 = ({ const Value t83947 = get(q2_45611, NM(60), SITE(52469)); truthy(t83947) ? t83947 : Value(0.0); }); set(g_45612, NM(60), t83948, SITE(52470)); t83948; });
(void)({ const double t83949 = 0.0; set(g_45612, NM(1245), Value(t83949), SITE(52471)); t83949; });
if (!truthy(get(o_45609, NM(833), SITE(52472)))) {
{
(void)({ const bool t83950 = true; set(o_45609, NM(833), Value(t83950), SITE(52473)); t83950; });
(void)({ const Value t83951 = get(q2_45611, NM(103), SITE(52474)); set(o_45609, NM(103), t83951, SITE(52475)); t83951; });
(void)({ const Value t83952 = get(q2_45611, NM(8), SITE(52476)); set(o_45609, NM(8), t83952, SITE(52477)); t83952; });
(void)({ const Value t83954 = ({ const Value t83953 = get(q2_45611, NM(296), SITE(52478)); set(o_45609, NM(2098), t83953, SITE(52479)); t83953; }); set(o_45609, NM(296), t83954, SITE(52480)); t83954; });
(void)({ const Value t83956 = ({ const Value t83955 = get(q2_45611, NM(866), SITE(52481)); set(o_45609, NM(2099), t83955, SITE(52482)); t83955; }); set(o_45609, NM(866), t83956, SITE(52483)); t83956; });
}
}
if (less(age2_45610, Value(0.0), 0)) {
{
(void)({ const Value t83957 = g_45612; const Value t83959 = get(t83957, NM(103), SITE(52484)); const Value t83960 = add(t83959, Value((num(get(g_45612, NM(296), SITE(52485))) * num(age2_45610)))); set(t83957, NM(103), t83960, SITE(52486)); t83960; });
(void)({ const Value t83961 = g_45612; const Value t83963 = get(t83961, NM(8), SITE(52487)); const Value t83964 = add(t83963, Value((num(get(g_45612, NM(866), SITE(52488))) * num(age2_45610)))); set(t83961, NM(8), t83964, SITE(52489)); t83964; });
}
}
{ double t_45613 = Jmin(num(age2_45610), 1.0);
for (; (t_45613 > 0.000001); (void)(t_45613 = (t_45613 - 0.05))) {
(void)({ const Value t83966[] = {g_45612, Value(Jmin(t_45613, 0.05))}; call(G.on3_5674, undefined, t83966, uint32_t(2)); });
} }
return undefined;
}
// gradeOf 173369
Value f5717(Value c2_46262, Value speedOf_46243, Value D11_46220) { Globals& G = *now_; 
return ({ const Value t85340 = G.GRADES_5737; ({ const Value t85341[] = {Value(function(w5718, "", 1, {speedOf_46243, c2_46262, D11_46220}, 2))}; invoke(t85340, NM(686), SITE(53944), t85341, uint32_t(1)); }); });
}
// settle 173466
Value w5742(const Call& c) { Globals& G = *now_; (void)c;   const Value need3_46224 = c.fn->held_()[0]; const Value own9_46236 = c.fn->held_()[1]; const Value CARS7_46221 = c.fn->held_()[2]; const Value simOf2_46232 = c.fn->held_()[3]; const Value D11_46220 = c.fn->held_()[4]; const Value round53_46230 = c.fn->held_()[5]; const Value prize2_46227 = c.fn->held_()[6]; const Value known5_46228 = c.fn->held_()[7]; const Value pay3_46226 = c.fn->held_()[8]; const Value stamp3_46223 = c.fn->held_()[9]; const Value the2_46238 = c.fn->held_()[10]; const Value money2_46229 = c.fn->held_()[11]; const Value The2_46239 = c.fn->held_()[12]; const Value cap5_46240 = c.fn->held_()[13]; const Value note2_46225 = c.fn->held_()[14];  Value s2_46328 = c[0]; Value res_46329 = c[1]; 
Value e_46330 = get(s2_46328, NM(2255), SITE(54094)); Value W9_46331 = get(s2_46328, NM(2090), SITE(54095));
(void)({ const Value t85494[] = {Value((equal(({ Value t85496; t85496 = ({ const Value t85497 = e_46330; if (t85497.none()) goto L85495; get(t85497, NM(83), SITE(54096)); }); L85495: t85496; }), TX(3298)) && equal(get(e_46330, NM(1913), SITE(54097)), TX(2398)))), TX(3301)}; call(need3_46224, undefined, t85494, uint32_t(2)); });
(void)eraseName(e_46330, NM(176));
(void)eraseName(e_46330, NM(1576));
(void)({ const Value t85498 = Value(array()); set(s2_46328, NM(2254), t85498, SITE(54098)); t85498; });
Value c2_46332 = ({ const Value t85499[] = {s2_46328, get(e_46330, NM(2252), SITE(54099))}; call(own9_46236, undefined, t85499, uint32_t(2)); }); Value C7_46333 = element(CARS7_46221, get(c2_46332, NM(532), SITE(54100))); Value k_46334 = ({ const Value t85500[] = {get(e_46330, NM(80), SITE(54101))}; call(G.courseIn_5748, undefined, t85500, uint32_t(1)); }); Value was_46335 = made(SHAPE(894), {get(c2_46332, NM(2001), SITE(54102)), get(c2_46332, NM(2008), SITE(54103)), get(c2_46332, NM(2152), SITE(54104))}); Value start3_46336 = ({ const Value t85501[] = {s2_46328, c2_46332}; call(simOf2_46232, undefined, t85501, uint32_t(2)); }); Value km_46337 = ({ const Value t85502[] = {Value(({ const double t85503 = num(get(res_46329, NM(1628), SITE(54105))); truthy(t85503) ? t85503 : 0.0; })), Value(0.0), Value(((num(get(k_46334, NM(85), SITE(54106))) / 1000.0) + 3.0))}; call(G.clamp42_5745, undefined, t85502, uint32_t(3)); }); bool quit_46338 = equal(get(res_46329, NM(143), SITE(54107)), TX(3302)); bool out10_46339 = !!truthy(get(res_46329, NM(143), SITE(54108)));
double r4_46341 = ({ double t85509 = ({ double t85506 = (num(km_46337) / G.UNIT_5742); (t85506 * num(({ const Value t85504 = D11_46220; ({ const Value t85505[] = {s2_46328}; invoke(t85504, NM(2256), SITE(54109), t85505, uint32_t(1)); }); }))); }); (t85509 * num(({ const Value t85507 = D11_46220; ({ const Value t85508[] = {c2_46332}; invoke(t85507, NM(2257), SITE(54110), t85508, uint32_t(1)); }); }))); });
(void)({ const Value t85510 = c2_46332; const Value t85512 = get(t85510, NM(2001), SITE(54111)); const double t85513 = (num(t85512) - ({ double t85522 = f5743(TX(1567), get(res_46329, NM(2001), SITE(54112)), start3_46336); (t85522 + ({ double t85521 = ({ double t85519 = ({ double t85516 = (num(get(C7_46333, NM(785), SITE(54113))) * r4_46341); (t85516 * num(({ const Value t85514 = D11_46220; ({ const Value t85515[] = {c2_46332, TX(3028)}; invoke(t85514, NM(2258), SITE(54114), t85515, uint32_t(2)); }); }))); }); (t85519 * num(({ const Value t85517 = D11_46220; ({ const Value t85518[] = {c2_46332}; invoke(t85517, NM(2259), SITE(54115), t85518, uint32_t(1)); }); }))); }); (t85521 * num(({ const Value t85520 = get(c2_46332, NM(2153), SITE(54116)); truthy(t85520) ? t85520 : Value(1.0); }))); })); })); set(t85510, NM(2001), Value(t85513), SITE(54117)); t85513; });
(void)({ const Value t85523 = c2_46332; const Value t85525 = get(t85523, NM(2008), SITE(54118)); const double t85526 = (num(t85525) - ({ double t85529 = f5743(TX(3006), get(res_46329, NM(2008), SITE(54119)), start3_46336); (t85529 + ((0.38 * r4_46341) * num(({ const Value t85527 = D11_46220; ({ const Value t85528[] = {c2_46332, TX(178)}; invoke(t85527, NM(2258), SITE(54120), t85528, uint32_t(2)); }); })))); })); set(t85523, NM(2008), Value(t85526), SITE(54121)); t85526; });
(void)({ const Value t85530 = c2_46332; const Value t85532 = get(t85530, NM(2152), SITE(54122)); const double t85533 = (num(t85532) - (0.5 * r4_46341)); set(t85530, NM(2152), Value(t85533), SITE(54123)); t85533; });
if (truthy(get(C7_46333, NM(2151), SITE(54124)))) {
(void)({ const double t85534 = (truthy(get(res_46329, NM(2154), SITE(54126))) ? 0.0 : Jmax(0.0, (num(get(c2_46332, NM(2154), SITE(54125))) - (0.35 * r4_46341)))); set(c2_46332, NM(2154), Value(t85534), SITE(54127)); t85534; });
}
(void)({ Value t85540 = get(c2_46332, NM(1845), SITE(54134)); ({ const double t85539 = (truthy(get(res_46329, NM(2260), SITE(54133))) ? 0.0 : Jmax(0.0, ({ Value t85538 = get(get(c2_46332, NM(1845), SITE(54128)), NM(12), SITE(54129)); (num(t85538) - ({ double t85537 = (f5743(TX(3303), get(res_46329, NM(1845), SITE(54130)), start3_46336) * 0.5); Jmax(t85537, (({ double t85536 = (num(km_46337) * G.RACEKM_5741); (t85536 / num(({ Value t85535 = G.TYREKM_5744; element(t85535, get(get(c2_46332, NM(1845), SITE(54131)), NM(83), SITE(54132))); }))); }) * 100.0)); })); }))); set(t85540, NM(12), Value(t85539), SITE(54135)); t85539; }); });
if (!looseEqual(get(c2_46332, NM(2164), SITE(54136)), null)) {
(void)({ const double t85541 = Jround(num(add(add(get(c2_46332, NM(2164), SITE(54137)), km_46337), Value(2.0)))); set(c2_46332, NM(2164), Value(t85541), SITE(54138)); t85541; });
}
(void)({ const Value t85542 = D11_46220; ({ const Value t85543[] = {c2_46332, Value(0.05)}; invoke(t85542, NM(2112), SITE(54139), t85543, uint32_t(2)); }); });
(void)({ const Value t85544 = D11_46220; ({ const Value t85545[] = {s2_46328, c2_46332, Value(1.0)}; invoke(t85544, NM(1245), SITE(54140), t85545, uint32_t(3)); }); });
Value broke_46342 = ({ const Value t85546 = listed({TX(1567), TX(3006)}); ({ const Value t85547[] = {Value(function(w5744, "", 1, {c2_46332}, 2))}; invoke(t85546, NM(70), SITE(54141), t85547, uint32_t(1)); }); }); Value lose_46343 = ({ const Value t85548[] = {Value((100.0 - num(({ const Value t85549 = get(res_46329, NM(2034), SITE(54142)); !t85549.none() ? t85549 : Value(100.0); })))), Value(0.0), Value(100.0)}; call(G.clamp42_5745, undefined, t85548, uint32_t(3)); });
double bill_46344 = ((({ double t85551 = (less(lose_46343, Value(4.0), 0) ? 0.0 : (num(lose_46343) * G.BENT_5743)); (t85551 * ({ Value t85550 = get(C7_46333, NM(2261), SITE(54143)); (num(t85550) - num(get(C7_46333, NM(2262), SITE(54144)))); })); }) / 55.0) * 1.9);
if (truthy(({ const Value t85552 = broke_46342; ({ const Value t85553[] = {TX(1567)}; invoke(t85552, NM(443), SITE(54145), t85553, uint32_t(1)); }); }))) {
(void)(bill_46344 = ({ double t85554 = bill_46344; (t85554 + (num(get(C7_46333, NM(2149), SITE(54146))) * 0.3)); }));
}
if (truthy(({ const Value t85555 = broke_46342; ({ const Value t85556[] = {TX(3006)}; invoke(t85555, NM(443), SITE(54147), t85556, uint32_t(1)); }); }))) {
(void)(bill_46344 = ({ double t85557 = bill_46344; (t85557 + (num(get(C7_46333, NM(488), SITE(54148))) * 0.3)); }));
}
for (Walk t85558(listed({TX(1567), TX(3006), TX(3007)})); t85558.next();) { Value f3_46363 = t85558.now();
(void)({ const double t85560 = ({ double t85559 = Jmin(num(element(was_46335, f3_46363)), 12.0); Jmax(t85559, num(element(c2_46332, f3_46363))); }); put(c2_46332, f3_46363, Value(t85560)); t85560; });
}
(void)(bill_46344 = (truthy(bill_46344) ? Jmax(15.0, num(({ const Value t85561[] = {Value(bill_46344)}; call(round53_46230, undefined, t85561, uint32_t(1)); }))) : 0.0));
bool wreck3_46345 = ((out10_46339 && !quit_46338) || less(lengthOf(broke_46342, SITE(54149)), Value(0.0), 1)); Value paid2_46346 = ((wreck3_46345 || out10_46339) ? Value(0.0) : ({ const Value t85563 = ({ Value t85562 = get(e_46330, NM(2248), SITE(54150)); element(t85562, (num(get(res_46329, NM(1145), SITE(54151))) - 1.0)); }); truthy(t85563) ? t85563 : Value(0.0); }));
if (equal(get(res_46329, NM(488), SITE(54152)), Value(2.0))) {
(void)({ const bool t85564 = true; set(e_46330, NM(2152), Value(t85564), SITE(54153)); t85564; });
}
({ const Value t85565 = W9_46331; const Value t85567 = get(t85565, NM(126), SITE(54154)); const double t85568 = (num(t85567) + 1.0); set(t85565, NM(126), Value(t85568), SITE(54155)); t85568; });
(void)({ const Value t85569 = get(W9_46331, NM(2104), SITE(54156)); ({ const Value t85570[] = {Value((wreck3_46345 ? 1.0 : 0.0))}; invoke(t85569, NM(2), SITE(54157), t85570, uint32_t(1)); }); });
if (less(lengthOf(get(W9_46331, NM(2104), SITE(54158)), SITE(54159)), Value(5.0), 1)) {
(void)({ const Value t85571 = get(W9_46331, NM(2104), SITE(54160)); invoke(t85571, NM(224), SITE(54161), nullptr, uint32_t(0)); });
}
Value got_46347 = (truthy(paid2_46346) ? ({ const Value t85572[] = {s2_46328, paid2_46346}; call(prize2_46227, undefined, t85572, uint32_t(2)); }) : Value(0.0)); bool won_46348 = (!out10_46339 && equal(get(res_46329, NM(1145), SITE(54162)), Value(1.0)));
if (won_46348) {
({ const Value t85573 = W9_46331; const Value t85575 = get(t85573, NM(2235), SITE(54163)); const double t85576 = (num(t85575) + 1.0); set(t85573, NM(2235), Value(t85576), SITE(54164)); t85576; });
}
(void)({ const Value t85577[] = {s2_46328, (out10_46339 ? Value(0.0) : ({ const Value t85579 = ({ Value t85578 = listed({Value(2.0), Value(0.8), Value(0.4)}); element(t85578, (num(get(res_46329, NM(1145), SITE(54165))) - 1.0)); }); !t85579.none() ? t85579 : Value(0.2); }))}; call(known5_46228, undefined, t85577, uint32_t(2)); });
double fuel2_46349 = ({ double t85584 = Jmax(0.0, num(get(s2_46328, NM(2121), SITE(54166)))); Jmin(t85584, Jround(({ double t85583 = ({ const double t85580 = num(get(res_46329, NM(2263), SITE(54167))); truthy(t85580) ? t85580 : 0.0; }); (t85583 * num(({ const Value t85581 = D11_46220; ({ const Value t85582[] = {s2_46328, get(e_46330, NM(104), SITE(54168))}; invoke(t85581, NM(2264), SITE(54169), t85582, uint32_t(2)); }); }))); }))); });
if (truthy(fuel2_46349)) {
(void)({ const Value t85585[] = {s2_46328, Value((-fuel2_46349)), TX(54)}; call(pay3_46226, undefined, t85585, uint32_t(3)); });
}
double mine7_46350 = ({ double t85587 = Jround((bill_46344 / 2.0)); Value t85588 = get(e_46330, NM(459), SITE(54170)); Jmin(Jmin(t85587, num(t85588)), Jmax(0.0, ({ Value t85586 = get(s2_46328, NM(2121), SITE(54171)); (num(t85586) - G.KEEP9_5747); }))); });
if (truthy(mine7_46350)) {
(void)({ const Value t85589[] = {s2_46328, Value((-mine7_46350)), TX(3304)}; call(pay3_46226, undefined, t85589, uint32_t(3)); });
}
double tow_46351 = (wreck3_46345 ? ({ double t85591 = G.TOW2_5746; Jmin(t85591, Jmax(0.0, ({ Value t85590 = get(s2_46328, NM(2121), SITE(54172)); (num(t85590) - G.KEEP9_5747); }))); }) : 0.0);
if (truthy(tow_46351)) {
(void)({ const Value t85592[] = {s2_46328, Value((-tow_46351)), TX(3305)}; call(pay3_46226, undefined, t85592, uint32_t(3)); });
}
Value old3_46352 = ({ Value t85593 = get(W9_46331, NM(2086), SITE(54173)); element(t85593, get(e_46330, NM(80), SITE(54174))); }); bool best2_46353 = ((!out10_46339 && less(get(res_46329, NM(507), SITE(54175)), Value(0.0), 1)) && (!truthy(old3_46352) || ({ Value t85594 = get(res_46329, NM(507), SITE(54176)); less(t85594, element(old3_46352, 0.0), 0); })));
if (best2_46353) {
(void)({ Value t85596 = get(W9_46331, NM(2086), SITE(54179)); Value t85597 = get(e_46330, NM(80), SITE(54180)); ({ const Value t85595 = listed({Value((Jround((num(get(res_46329, NM(507), SITE(54177))) * 10.0)) / 10.0)), get(c2_46332, NM(532), SITE(54178))}); put(t85596, t85597, t85595); t85595; }); });
}
Value his2_46354 = ({ const Value t85601 = get(e_46330, NM(1914), SITE(54181)); !truthy(t85601) ? t85601 : ({ const Value t85599 = ({ const Value t85598 = get(res_46329, NM(871), SITE(54182)); truthy(t85598) ? t85598 : Value(array()); }); ({ const Value t85600[] = {Value(function(w5745, "", 1, {e_46330}, 2))}; invoke(t85599, NM(208), SITE(54183), t85600, uint32_t(1)); }); }); }); bool beat3_46355 = ((!!truthy(his2_46354) && !out10_46339) && (!!truthy(get(his2_46354, NM(143), SITE(54184))) || ({ Value t85602 = get(his2_46354, NM(1145), SITE(54185)); less(t85602, get(res_46329, NM(1145), SITE(54186)), 1); })));
if (truthy(get(e_46330, NM(1914), SITE(54187)))) {
{
Value m3_46365 = ({ const Value t85604 = get(W9_46331, NM(2226), SITE(54188)); const Value t85605 = get(e_46330, NM(1914), SITE(54189)); Value t85603 = element(t85604, t85605); if (!truthy(t85603)) { t85603 = listed({Value(0.0), Value(0.0)}); put(t85604, t85605, t85603); } t85603; });
({ const Value t85606 = m3_46365; const Value t85607 = Value((beat3_46355 ? 0.0 : 1.0)); const Value t85608 = element(t85606, t85607); const double t85609 = (num(t85608) + 1.0); put(t85606, t85607, Value(t85609)); t85609; });
(void)({ const Value t85611 = element(({ Value t85610 = G.MEET_5734; element(t85610, get(e_46330, NM(1914), SITE(54190))); }), (beat3_46355 ? TX(3306) : TX(3307))); set(e_46330, NM(2265), t85611, SITE(54191)); t85611; });
}
}
(void)({ const Value t85612 = TX(2896); set(e_46330, NM(1913), t85612, SITE(54192)); t85612; });
(void)({ const bool t85613 = won_46348; set(e_46330, NM(2266), Value(t85613), SITE(54193)); t85613; });
(void)({ const Value t85626 = made(SHAPE(895), {get(res_46329, NM(1145), SITE(54194)), get(res_46329, NM(267), SITE(54195)), ({ const Value t85614 = get(res_46329, NM(143), SITE(54196)); truthy(t85614) ? t85614 : TX(2); }), (out10_46339 ? null : get(res_46329, NM(507), SITE(54197))), Value(Jround(num(({ const Value t85615 = get(res_46329, NM(13), SITE(54198)); truthy(t85615) ? t85615 : Value(0.0); })))), Value(Jround(num(lose_46343))), ({ const Value t85616 = get(res_46329, NM(1985), SITE(54199)); truthy(t85616) ? t85616 : Value(0.0); }), Value(!!truthy(get(res_46329, NM(2268), SITE(54200)))), Value((Jround((num(km_46337) * 10.0)) / 10.0)), ({ const Value t85620 = ({ Value t85618; t85618 = ({ const Value t85619 = old3_46352; if (t85619.none()) goto L85617; element(t85619, 0.0); }); L85617: t85618; }); truthy(t85620) ? t85620 : Value(0.0); }), Value(best2_46353), ({ const Value t85624 = ({ const Value t85622 = ({ const Value t85621 = get(res_46329, NM(871), SITE(54201)); truthy(t85621) ? t85621 : Value(array()); }); ({ const Value t85623[] = {Value(0.0), Value(4.0)}; invoke(t85622, NM(74), SITE(54202), t85623, uint32_t(2)); }); }); ({ const Value t85625[] = {Value(function(w5746, "", 1, {}, 2))}; invoke(t85624, NM(16), SITE(54203), t85625, uint32_t(1)); }); }), got_46347, Value(fuel2_46349), Value(bill_46344), Value(mine7_46350), Value((bill_46344 - mine7_46350)), Value(tow_46351), broke_46342, Value(wreck3_46345)}); set(e_46330, NM(1320), t85626, SITE(54204)); t85626; });
Value b_46356 = f5729(s2_46328, TX(2896), made(SHAPE(896), {e_46330, Value(out10_46339), Value(wreck3_46345), get(res_46329, NM(1145), SITE(54205)), Value(won_46348)}));
if (truthy(b_46356)) {
{
(void)({ const Value t85627 = b_46356; set(e_46330, NM(1449), t85627, SITE(54206)); t85627; });
(void)({ Value t85630 = get(W9_46331, NM(2251), SITE(54207)); Value t85631 = get(b_46356, NM(152), SITE(54208)); ({ const Value t85629 = ({ const Value t85628[] = {s2_46328}; call(stamp3_46223, undefined, t85628, uint32_t(1)); }); put(t85630, t85631, t85629); t85629; }); });
}
}
Value C22_46357 = ({ Value t85632 = G.CIRCLES_5733; element(t85632, get(e_46330, NM(104), SITE(54209))); }); Value at19_46358 = ({ const Value t85634 = ({ Value t85633 = G.NTH2_5732; element(t85633, get(res_46329, NM(1145), SITE(54210))); }); truthy(t85634) ? t85634 : TX(3308); }); Value line10_46359 = (won_46348 ? listed({glue({get(k_46334, NM(91), SITE(54211)), TX(2835), get(C22_46357, NM(91), SITE(54212)), TX(3309), ({ const Value t85635[] = {get(c2_46332, NM(532), SITE(54213))}; call(the2_46238, undefined, t85635, uint32_t(1)); }), TX(3039), ({ const Value t85636[] = {got_46347}; call(money2_46229, undefined, t85636, uint32_t(1)); }), TX(2884)}), glue({TX(3310), get(k_46334, NM(91), SITE(54214)), TX(3039), ({ const Value t85637[] = {got_46347}; call(money2_46229, undefined, t85637, uint32_t(1)); }), TX(3103), get(C22_46357, NM(922), SITE(54215)), TX(2884)}), glue({TX(3311), get(k_46334, NM(91), SITE(54216)), TX(3312), ({ const Value t85638[] = {got_46347}; call(money2_46229, undefined, t85638, uint32_t(1)); }), TX(2884)})}) : (quit_46338 ? listed({glue({get(k_46334, NM(91), SITE(54217)), TX(2835), get(C22_46357, NM(91), SITE(54218)), TX(3313)})}) : (wreck3_46345 ? listed({glue({get(k_46334, NM(91), SITE(54219)), TX(3039), ({ const Value t85639[] = {get(c2_46332, NM(532), SITE(54220))}; call(The2_46239, undefined, t85639, uint32_t(1)); }), TX(3314)}), glue({TX(3315), get(k_46334, NM(91), SITE(54221)), TX(3316)})}) : (truthy(got_46347) ? listed({glue({get(k_46334, NM(91), SITE(54222)), TX(2835), get(C22_46357, NM(91), SITE(54223)), TX(3039), ({ const Value t85640[] = {at19_46358}; call(cap5_46240, undefined, t85640, uint32_t(1)); }), TX(2835), ({ const Value t85641[] = {got_46347}; call(money2_46229, undefined, t85641, uint32_t(1)); }), TX(2884)}), glue({({ const Value t85642[] = {at19_46358}; call(cap5_46240, undefined, t85642, uint32_t(1)); }), TX(2861), get(k_46334, NM(91), SITE(54224)), TX(3039), ({ const Value t85643[] = {got_46347}; call(money2_46229, undefined, t85643, uint32_t(1)); }), TX(3317)})}) : listed({glue({get(k_46334, NM(91), SITE(54225)), TX(2835), get(C22_46357, NM(91), SITE(54226)), TX(3039), ({ const Value t85644[] = {at19_46358}; call(cap5_46240, undefined, t85644, uint32_t(1)); }), TX(2938), get(res_46329, NM(267), SITE(54227)), TX(3318)}), glue({TX(3319), at19_46358, TX(2861), get(k_46334, NM(91), SITE(54228)), TX(3320)})})))));
(void)({ const Value t85645[] = {s2_46328, ({ Value t85647 = f5715(s2_46328, 8.0, line10_46359, stamp3_46223); add(t85647, (truthy(mine7_46350) ? glue({TX(67), ({ const Value t85646[] = {Value(mine7_46350)}; call(money2_46229, undefined, t85646, uint32_t(1)); }), TX(3321)}) : TX(2))); }), (won_46348 ? TX(3062) : (wreck3_46345 ? TX(3031) : TX(2)))}; call(note2_46225, undefined, t85645, uint32_t(3)); });
(void)({ const Value t85648 = null; set(W9_46331, NM(219), t85648, SITE(54229)); t85648; });
return undefined;
}
// function 173540
Value w5755(const Call& c) { (void)c;   const Value D11_46220 = c.fn->held_()[0];  Value c3_46390 = c[0]; 
return ({ const Value t85732 = D11_46220; ({ const Value t85733[] = {get(c3_46390, NM(532), SITE(54304))}; invoke(t85732, NM(2247), SITE(54305), t85733, uint32_t(1)); }); });
}
// function 176223
Value w5932(const Call& c) { (void)c;     Value x_47054 = c[0]; 
return get(x_47054, NM(2105), SITE(56831));
}
// function 177690
Value w6060(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47475 = c[0]; 
(void)({ const Value t89584 = p3_47475; ({ const Value t89585[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(4152)}; invoke(t89584, NM(61), SITE(57842), t89585, uint32_t(5)); }); });
(void)({ const Value t89586 = p3_47475; ({ const Value t89587[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(4153), Value(0.0)}; invoke(t89586, NM(61), SITE(57843), t89587, uint32_t(6)); }); });
(void)({ const Value t89588 = p3_47475; ({ const Value t89589[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(998), {G.INK9_6046, TX(4154)})}; invoke(t89588, NM(1146), SITE(57844), t89589, uint32_t(5)); }); });
(void)({ const Value t89590 = p3_47475; ({ const Value t89591[] = {TX(4155), Value(0.0), Value((-0.54)), Value(0.1), TX(4135)}; invoke(t89590, NM(174), SITE(57845), t89591, uint32_t(5)); }); });
(void)({ const Value t89592 = p3_47475; ({ const Value t89593[] = {TX(4156), Value(0.0), Value((-0.62)), Value(0.055), TX(4135), TX(11), Value(500.0)}; invoke(t89592, NM(174), SITE(57846), t89593, uint32_t(7)); }); });
(void)({ const Value t89594 = p3_47475; ({ const Value t89595[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(4114), Value(0.0)}; invoke(t89594, NM(124), SITE(57847), t89595, uint32_t(3)); }); });
return undefined;
}
// function 179103
Value w6185(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47812 = c.fn->held_()[0];  Value p2_47913 = c[0]; 
return ({ const Value t90572[] = {p2_47913, made(SHAPE(1019), {get(s2_47812, NM(167), SITE(58433))})}; call(G.under9_6130, undefined, t90572, uint32_t(2)); });
}
// at 179570
Value w6228(const Call& c) { (void)c;   const Value a2_48064 = c.fn->held_()[0]; const double h4_48063 = num(c.fn->held_()[1]);  Value t_48065 = c[0]; 
Value q2_48066 = ({ const Value t90889 = a2_48064; ({ const Value t90890[] = {t_48065}; invoke(t90889, NM(81), SITE(58594), t90890, uint32_t(1)); }); });
return ({ Obj* t90891 = object(2); copyInto(t90891, q2_48066); t90891->put(NM(1146), ({ Obj* t90892 = object(2); copyInto(t90892, get(q2_48066, NM(1146), SITE(58595))); t90892->put(NM(145), Value(h4_48063)); Value{t90892}; })); Value{t90891}; });
}
// still10 179823
Value f6232(Value x_48085, Value V5_48086, Value P15_48087, Value s2_48088) { Globals& G = *now_; 
const Value t90905 = V5_48086; needObject(t90905); Value k_48089 = get(t90905, NM(152), SITE(58613)); Value X_48090 = get(t90905, NM(481), SITE(58614)); Value g_48091 = get(t90905, NM(8), SITE(58615)); Value w_48092 = get(t90905, NM(4), SITE(58616)); Value h4_48093 = get(t90905, NM(140), SITE(58617)); Value B14_48094 = get(V5_48086, NM(456), SITE(58618)); Value p_48095 = ({ const Value t90906[] = {x_48085, k_48089}; construct(G.Pen2_2429, t90906, uint32_t(2)); }); Value R6_48096 = ({ const Value t90907[] = {Value(17.0)}; call(G.rng4_6172, undefined, t90907, uint32_t(1)); }); Value D11_48097 = ({ Value t90908 = G.PLACES7_6180; element(t90908, get(P15_48087, NM(1145), SITE(58619))); }); const Value t90910 = ({ const Value t90909[] = {s2_48088, Value((equal(get(P15_48087, NM(1145), SITE(58620)), TX(3638)) ? 0.56 : 0.0))}; call(G.light4_6182, undefined, t90909, uint32_t(2)); }); needObject(t90910); Value d_48098 = get(t90910, NM(473), SITE(58621)); Value dim15_48099 = get(t90910, NM(215), SITE(58622)); Value up6_48100 = get(t90910, NM(145), SITE(58623)); Value lo_48101 = get(t90910, NM(319), SITE(58624)); double L5_48102 = (num(w_48092) / num(k_48089)); bool sn_48103 = equal(get(s2_48088, NM(729), SITE(58625)), Value(2.0)); Value hz_48104 = get(s2_48088, NM(1468), SITE(58626));
Value G23_48105 = undefined;
(void)(G23_48105 = ({ const Value t90911 = x_48085; ({ const Value t90912[] = {Value(0.0), Value(0.0), Value(0.0), B14_48094}; invoke(t90911, NM(301), SITE(58627), t90912, uint32_t(4)); }); }));
(void)({ const Value t90913 = G23_48105; ({ const Value t90914[] = {Value(0.0), ({ const Value t90915[] = {up6_48100}; call(G.css11_6178, undefined, t90915, uint32_t(1)); })}; invoke(t90913, NM(45), SITE(58628), t90914, uint32_t(2)); }); });
(void)({ const Value t90916 = G23_48105; ({ const Value t90917[] = {Value(1.0), ({ const Value t90918[] = {lo_48101}; call(G.css11_6178, undefined, t90918, uint32_t(1)); })}; invoke(t90916, NM(45), SITE(58629), t90917, uint32_t(2)); }); });
(void)({ const Value t90919 = G23_48105; set(x_48085, NM(27), t90919, SITE(58630)); t90919; });
(void)({ const Value t90920 = x_48085; ({ const Value t90921[] = {Value(0.0), Value(0.0), w_48092, B14_48094}; invoke(t90920, NM(46), SITE(58631), t90921, uint32_t(4)); }); });
if ((less(d_48098, Value(0.35), 0) && !truthy(get(s2_48088, NM(729), SITE(58632))))) {
{ double n3_48112 = 0.0;
for (; (n3_48112 < 40.0); (n3_48112 = (n3_48112 + 1.0))) {
{
(void)({ const Value t90924 = glue({TX(4084), Value(({ double t90923 = ((0.35 - num(d_48098)) * 2.0); (t90923 * num(call(R6_48096, undefined, nullptr, uint32_t(0)))); })), TX(22)}); set(x_48085, NM(27), t90924, SITE(58633)); t90924; });
(void)({ const Value t90925 = x_48085; ({ const Value t90926[] = {Value((num(call(R6_48096, undefined, nullptr, uint32_t(0))) * num(w_48092))), Value(((num(call(R6_48096, undefined, nullptr, uint32_t(0))) * num(B14_48094)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t90925, NM(46), SITE(58634), t90926, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_48088, NM(729), SITE(58635))) && less(d_48098, Value(0.3), 0))) {
(void)({ const Value t90927 = p_48095; ({ const Value t90928[] = {({ const Value t90929[] = {Value((num(get(P15_48087, NM(117), SITE(58636))) - 0.9))}; call(X_48090, undefined, t90929, uint32_t(1)); }), Value(Jmax(18.0, (num(B14_48094) - (3.5 * num(k_48089))))), Value(function(w6233, "", 1, {up6_48100}, 2))}; invoke(t90927, NM(81), SITE(58637), t90928, uint32_t(3)); }); });
}
if (!equal(get(D11_48097, NM(83), SITE(58638)), TX(3638))) {
(void)({ const Value t90930 = p_48095; ({ const Value t90931[] = {Value(0.0), B14_48094, Value(function(w6234, "", 1, {Value(L5_48102), dim15_48099, Value(sn_48103), d_48098, R6_48096, hz_48104}, 2))}; invoke(t90930, NM(81), SITE(58639), t90931, uint32_t(3)); }); });
}
const Value t90932 = listOf(get(P15_48087, NM(688), SITE(58640))); Value a0_48108 = element(t90932, 0.0); Value a1_48109 = element(t90932, 1.0); double W9_48111 = (num(a1_48109) - num(a0_48108));
if (equal(get(D11_48097, NM(83), SITE(58641)), TX(1111))) {
{
(void)f6240(Value(function(w6241, "", 1, {Value(W9_48111), dim15_48099, D11_48097, R6_48096, Value(sn_48103), d_48098}, 2)), p_48095, X_48090, a0_48108, B14_48094);
(void)f6239(TX(4396), Value(function(w6245, "", 1, {dim15_48099, D11_48097}, 2)), p_48095, X_48090, B14_48094, k_48089, P15_48087);
(void)f6239(TX(4397), Value(function(w6246, "", 1, {dim15_48099, D11_48097, d_48098}, 2)), p_48095, X_48090, B14_48094, k_48089, P15_48087);
(void)f6239(TX(4398), Value(function(w6247, "", 1, {dim15_48099}, 2)), p_48095, X_48090, B14_48094, k_48089, P15_48087);
(void)f6239(TX(1963), Value(function(w6248, "", 1, {dim15_48099, D11_48097}, 2)), p_48095, X_48090, B14_48094, k_48089, P15_48087);
(void)f6239(TX(4399), Value(function(w6249, "", 1, {d_48098, dim15_48099}, 2)), p_48095, X_48090, B14_48094, k_48089, P15_48087);
}
} else {
if (equal(get(D11_48097, NM(83), SITE(58642)), TX(4401))) {
{
(void)f6240(Value(function(w6250, "", 1, {Value(W9_48111), R6_48096, dim15_48099, D11_48097}, 2)), p_48095, X_48090, a0_48108, B14_48094);
(void)f6239(TX(4402), Value(function(w6251, "", 1, {dim15_48099, D11_48097}, 2)), p_48095, X_48090, B14_48094, k_48089, P15_48087);
(void)f6239(TX(4403), Value(function(w6252, "", 1, {dim15_48099}, 2)), p_48095, X_48090, B14_48094, k_48089, P15_48087);
(void)f6239(TX(4404), Value(function(w6253, "", 1, {dim15_48099}, 2)), p_48095, X_48090, B14_48094, k_48089, P15_48087);
(void)f6239(TX(2020), Value(function(w6254, "", 1, {dim15_48099, R6_48096}, 2)), p_48095, X_48090, B14_48094, k_48089, P15_48087);
}
} else {
if (equal(get(D11_48097, NM(83), SITE(58643)), TX(628))) {
{
(void)f6240(Value(function(w6255, "", 1, {Value(W9_48111), dim15_48099, D11_48097}, 2)), p_48095, X_48090, a0_48108, B14_48094);
(void)f6239(TX(1963), Value(function(w6256, "", 1, {dim15_48099}, 2)), p_48095, X_48090, B14_48094, k_48089, P15_48087);
(void)f6239(TX(2349), Value(function(w6257, "", 1, {dim15_48099}, 2)), p_48095, X_48090, B14_48094, k_48089, P15_48087);
(void)f6239(TX(4405), Value(function(w6259, "", 1, {dim15_48099}, 2)), p_48095, X_48090, B14_48094, k_48089, P15_48087);
}
}
}
}
if (equal(get(D11_48097, NM(83), SITE(58644)), TX(3638))) {
(void)({ const Value t90933 = p_48095; ({ const Value t90934[] = {Value(0.0), B14_48094, Value(function(w6261, "", 1, {Value(L5_48102), dim15_48099, R6_48096, d_48098}, 2))}; invoke(t90933, NM(81), SITE(58645), t90934, uint32_t(3)); }); });
}
(void)f6239(TX(1112), Value(function(w6262, "", 1, {dim15_48099}, 2)), p_48095, X_48090, B14_48094, k_48089, P15_48087);
(void)f6239(TX(4406), Value(function(w6263, "", 1, {dim15_48099}, 2)), p_48095, X_48090, B14_48094, k_48089, P15_48087);
(void)f6239(TX(4407), Value(function(w6267, "", 1, {dim15_48099}, 2)), p_48095, X_48090, B14_48094, k_48089, P15_48087);
if (equal(get(D11_48097, NM(83), SITE(58646)), TX(1111))) {
{
(void)f6239(TX(1737), Value(function(w6268, "", 1, {dim15_48099, D11_48097, s2_48088}, 2)), p_48095, X_48090, B14_48094, k_48089, P15_48087);
(void)f6239(TX(4400), Value(function(w6269, "", 1, {dim15_48099}, 2)), p_48095, X_48090, B14_48094, k_48089, P15_48087);
}
}
if (equal(get(D11_48097, NM(83), SITE(58647)), TX(1111))) {
(void)({ const Value t90935 = p_48095; ({ const Value t90936[] = {({ const Value t90937[] = {get(P15_48087, NM(2343), SITE(58648))}; call(X_48090, undefined, t90937, uint32_t(1)); }), B14_48094, Value(function(w6271, "", 1, {Value(L5_48102), X_48090, P15_48087, k_48089, dim15_48099, D11_48097, Value(sn_48103), d_48098}, 2))}; invoke(t90935, NM(81), SITE(58649), t90936, uint32_t(3)); }); });
}
(void)(G23_48105 = ({ const Value t90938 = x_48085; ({ const Value t90939[] = {Value(0.0), B14_48094, Value(0.0), g_48091}; invoke(t90938, NM(301), SITE(58650), t90939, uint32_t(4)); }); }));
(void)({ const Value t90940 = G23_48105; ({ const Value t90941[] = {Value(0.0), ({ const Value t90942[] = {({ const Value t90943[] = {({ const Value t90944[] = {get(D11_48097, NM(611), SITE(58651))}; call(G.hex13_6179, undefined, t90944, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc17_6177, undefined, t90943, uint32_t(3)); })}; call(dim15_48099, undefined, t90942, uint32_t(1)); })}; invoke(t90940, NM(45), SITE(58652), t90941, uint32_t(2)); }); });
(void)({ const Value t90945 = G23_48105; ({ const Value t90946[] = {Value(1.0), ({ const Value t90947[] = {get(D11_48097, NM(611), SITE(58653))}; call(dim15_48099, undefined, t90947, uint32_t(1)); })}; invoke(t90945, NM(45), SITE(58654), t90946, uint32_t(2)); }); });
(void)({ const Value t90948 = G23_48105; set(x_48085, NM(27), t90948, SITE(58655)); t90948; });
(void)({ const Value t90949 = x_48085; ({ const Value t90950[] = {Value(0.0), B14_48094, w_48092, Value((num(g_48091) - num(B14_48094)))}; invoke(t90949, NM(46), SITE(58656), t90950, uint32_t(4)); }); });
{ double n3_48214 = 0.0;
for (; (n3_48214 < (L5_48102 * 26.0)); (n3_48214 = (n3_48214 + 1.0))) {
{
(void)({ const Value t90955 = ({ const Value t90952[] = {({ const Value t90953[] = {({ const Value t90954[] = {get(D11_48097, NM(611), SITE(58657))}; call(G.hex13_6179, undefined, t90954, uint32_t(1)); }), (less(call(R6_48096, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc17_6177, undefined, t90953, uint32_t(3)); }), Value(0.7)}; call(dim15_48099, undefined, t90952, uint32_t(2)); }); set(x_48085, NM(27), t90955, SITE(58658)); t90955; });
(void)({ const Value t90956 = x_48085; ({ const Value t90957[] = {Value((num(call(R6_48096, undefined, nullptr, uint32_t(0))) * num(w_48092))), add(B14_48094, Value(({ Value t90958 = call(R6_48096, undefined, nullptr, uint32_t(0)); (num(t90958) * (num(g_48091) - num(B14_48094))); }))), Value(1.6), Value(1.1)}; invoke(t90956, NM(46), SITE(58659), t90957, uint32_t(4)); }); });
}
} }
(void)({ const Value t90959 = TX(4408); set(x_48085, NM(27), t90959, SITE(58660)); t90959; });
(void)({ const Value t90960 = x_48085; invoke(t90960, NM(119), SITE(58661), nullptr, uint32_t(0)); });
(void)({ const Value t90961 = x_48085; ({ const Value t90962[] = {({ const Value t90963[] = {add(get(P15_48087, NM(186), SITE(58662)), Value(0.8))}; call(X_48090, undefined, t90963, uint32_t(1)); }), Value((num(g_48091) - (0.17 * num(k_48089)))), Value((0.3 * num(k_48089))), Value((0.05 * num(k_48089))), Value(0.0), Value(0.0), G.TAU74_6168}; invoke(t90961, NM(324), SITE(58663), t90962, uint32_t(7)); }); });
(void)({ const Value t90964 = x_48085; ({ const Value t90965[] = {({ const Value t90966[] = {add(get(P15_48087, NM(186), SITE(58664)), Value(1.1))}; call(X_48090, undefined, t90966, uint32_t(1)); }), Value((num(g_48091) - (0.13 * num(k_48089)))), Value((0.12 * num(k_48089))), Value((0.03 * num(k_48089))), Value(0.0), Value(0.0), G.TAU74_6168}; invoke(t90964, NM(324), SITE(58665), t90965, uint32_t(7)); }); });
(void)({ const Value t90967 = x_48085; invoke(t90967, NM(204), SITE(58666), nullptr, uint32_t(0)); });
(void)({ const Value t90968 = p_48095; ({ const Value t90969[] = {Value(0.0), B14_48094, Value(function(w6272, "", 1, {Value(L5_48102), R6_48096, dim15_48099, Value(sn_48103)}, 2))}; invoke(t90968, NM(81), SITE(58667), t90969, uint32_t(3)); }); });
if (equal(get(s2_48088, NM(729), SITE(58668)), Value(1.0))) {
for (Walk t90970(listed({listed({Value((num(get(P15_48087, NM(186), SITE(58669))) - 0.7)), Value(0.5)}), listed({Value((num(get(P15_48087, NM(117), SITE(58670))) - 0.8)), Value(0.3)}), listed({add(get(P15_48087, NM(61), SITE(58671)), Value(0.7)), Value(0.35)})})); t90970.next();) { const Value t90971 = listOf(t90970.now()); Value a2_48217 = element(t90971, 0.0); Value r4_48218 = element(t90971, 1.0);
{
(void)({ const Value t90974 = ({ const Value t90972[] = {({ const Value t90973[] = {lo_48101, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc17_6177, undefined, t90973, uint32_t(3)); }), Value(0.5)}; call(G.css11_6178, undefined, t90972, uint32_t(2)); }); set(x_48085, NM(27), t90974, SITE(58672)); t90974; });
(void)({ const Value t90975 = x_48085; invoke(t90975, NM(119), SITE(58673), nullptr, uint32_t(0)); });
(void)({ const Value t90976 = x_48085; ({ const Value t90977[] = {({ const Value t90978[] = {a2_48217}; call(X_48090, undefined, t90978, uint32_t(1)); }), Value((num(g_48091) - (0.12 * num(k_48089)))), Value((num(r4_48218) * num(k_48089))), Value((0.05 * num(k_48089))), Value(0.0), Value(0.0), G.TAU74_6168}; invoke(t90976, NM(324), SITE(58674), t90977, uint32_t(7)); }); });
(void)({ const Value t90979 = x_48085; invoke(t90979, NM(204), SITE(58675), nullptr, uint32_t(0)); });
}
}
}
if (sn_48103) {
{
(void)({ const Value t90981 = ({ const Value t90980[] = {TX(4409), Value(0.82)}; call(dim15_48099, undefined, t90980, uint32_t(2)); }); set(x_48085, NM(27), t90981, SITE(58676)); t90981; });
(void)({ const Value t90982 = x_48085; ({ const Value t90983[] = {Value(0.0), B14_48094, w_48092, Value(((num(g_48091) - num(B14_48094)) * 0.42))}; invoke(t90982, NM(46), SITE(58677), t90983, uint32_t(4)); }); });
}
}
(void)(G23_48105 = ({ const Value t90984 = x_48085; ({ const Value t90985[] = {Value(0.0), g_48091, Value(0.0), h4_48093}; invoke(t90984, NM(301), SITE(58678), t90985, uint32_t(4)); }); }));
(void)({ const Value t90986 = G23_48105; ({ const Value t90987[] = {Value(0.0), ({ const Value t90988[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim15_48099, undefined, t90988, uint32_t(1)); })}; invoke(t90986, NM(45), SITE(58679), t90987, uint32_t(2)); }); });
(void)({ const Value t90989 = G23_48105; ({ const Value t90990[] = {Value(1.0), ({ const Value t90991[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim15_48099, undefined, t90991, uint32_t(1)); })}; invoke(t90989, NM(45), SITE(58680), t90990, uint32_t(2)); }); });
(void)({ const Value t90992 = G23_48105; set(x_48085, NM(27), t90992, SITE(58681)); t90992; });
(void)({ const Value t90993 = x_48085; ({ const Value t90994[] = {Value(0.0), g_48091, w_48092, Value((num(h4_48093) - num(g_48091)))}; invoke(t90993, NM(46), SITE(58682), t90994, uint32_t(4)); }); });
(void)({ const Value t90996 = ({ const Value t90995[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim15_48099, undefined, t90995, uint32_t(1)); }); set(x_48085, NM(27), t90996, SITE(58683)); t90996; });
(void)({ const Value t90997 = x_48085; ({ const Value t90998[] = {Value(0.0), g_48091, w_48092, Value((0.08 * num(k_48089)))}; invoke(t90997, NM(46), SITE(58684), t90998, uint32_t(4)); }); });
{ double n3_48219 = 0.0;
for (; (n3_48219 < (L5_48102 * 9.0)); (n3_48219 = (n3_48219 + 1.0))) {
{
(void)({ const Value t91001 = ({ const Value t91000[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim15_48099, undefined, t91000, uint32_t(2)); }); set(x_48085, NM(27), t91001, SITE(58685)); t91001; });
(void)({ const Value t91002 = x_48085; invoke(t91002, NM(119), SITE(58686), nullptr, uint32_t(0)); });
(void)({ const Value t91003 = x_48085; ({ const Value t91004[] = {Value((num(call(R6_48096, undefined, nullptr, uint32_t(0))) * num(w_48092))), add(g_48091, Value(((0.12 + (num(call(R6_48096, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_48089)))), Value(((0.02 + (num(call(R6_48096, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_48089))), Value((0.02 * num(k_48089))), Value(0.0), Value(0.0), G.TAU74_6168}; invoke(t91003, NM(324), SITE(58687), t91004, uint32_t(7)); }); });
(void)({ const Value t91005 = x_48085; invoke(t91005, NM(204), SITE(58688), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t91007 = ({ const Value t91006[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim15_48099, undefined, t91006, uint32_t(2)); }); set(x_48085, NM(27), t91007, SITE(58689)); t91007; });
(void)({ const Value t91008 = x_48085; ({ const Value t91009[] = {Value(0.0), g_48091, w_48092, Value(1.0)}; invoke(t91008, NM(46), SITE(58690), t91009, uint32_t(4)); }); });
return undefined;
}
Value w6232(const Call& c) { (void)c;  return Value(f6232(c[0], c[1], c[2], c[3])); }
// function 180774
Value w6317(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_48342 = c.fn->held_()[0];  Value p3_48343 = c[0]; 
return ({ const Value t91940[] = {p3_48343, L5_48342}; call(G.spanner_2463, undefined, t91940, uint32_t(2)); });
}
// function 181065
Value w6341(const Call& c) { (void)c;     Value p2_48396 = c[0]; 
(void)({ const Value t92098 = p2_48396; ({ const Value t92099[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4636)}; invoke(t92098, NM(61), SITE(59247), t92099, uint32_t(5)); }); });
(void)({ const Value t92100 = p2_48396; ({ const Value t92101[] = {TX(4637), Value(0.08), Value(0.055), Value(0.034), TX(4378)}; invoke(t92100, NM(174), SITE(59248), t92101, uint32_t(5)); }); });
(void)({ const Value t92102 = p2_48396; ({ const Value t92103[] = {TX(4638), Value(0.08), Value(0.03), Value(0.014), TX(4551)}; invoke(t92102, NM(174), SITE(59249), t92103, uint32_t(5)); }); });
(void)({ const Value t92104 = p2_48396; ({ const Value t92105[] = {TX(4639), Value(0.08), Value(0.01), Value(0.014), TX(4551)}; invoke(t92104, NM(174), SITE(59250), t92105, uint32_t(5)); }); });
return undefined;
}
// function 181849
Value w6375(const Call& c) { (void)c;   const Value u_48499 = c.fn->held_()[0]; const Value t_48498 = c.fn->held_()[1];  Value p2_48505 = c[0]; 
return f6357(p2_48505, Value(0.74), Value(1.06), u_48499, 1.02, 0.95, t_48498);
}
// function 182489
Value w6546(const Call& c) { (void)c;   const Value X_49057 = c.fn->held_()[0]; const double py2_49058 = num(c.fn->held_()[1]); const Value hot3_49056 = c.fn->held_()[2];  Value x_49064 = c[0]; Value V5_49065 = c[1]; Value X__49066 = c[2]; 
(void)({ const Value t93394 = x_49064; invoke(t93394, NM(35), SITE(60079), nullptr, uint32_t(0)); });
(void)({ const Value t93395 = TX(751); set(x_49064, NM(468), t93395, SITE(60080)); t93395; });
Value cx_49067 = ({ const Value t93396[] = {Value((num(X_49057) - 1.05))}; call(X__49066, undefined, t93396, uint32_t(1)); }); double y_49068 = ({ Value t93397 = get(V5_49065, NM(8), SITE(60081)); (num(t93397) - ((py2_49058 - 0.3) * num(get(V5_49065, NM(152), SITE(60082))))); });
(void)({ double t93398 = (0.85 * num(get(V5_49065, NM(152), SITE(60083)))); double t93399 = (0.5 * num(get(V5_49065, NM(152), SITE(60084)))); Value t93400 = listed({Value(255.0), Value(96.0), Value(30.0)}); f2046(x_49064, cx_49067, Value(y_49068), Value(t93398), Value(t93399), t93400, Value((0.4 * num(hot3_49056)))); });
(void)({ double t93402 = ({ Value t93401 = get(V5_49065, NM(8), SITE(60085)); (num(t93401) - ((py2_49058 - 0.06) * num(get(V5_49065, NM(152), SITE(60086))))); }); double t93403 = (0.55 * num(get(V5_49065, NM(152), SITE(60087)))); double t93404 = (0.12 * num(get(V5_49065, NM(152), SITE(60088)))); Value t93405 = listed({Value(255.0), Value(170.0), Value(90.0)}); f2046(x_49064, cx_49067, Value(t93402), Value(t93403), Value(t93404), t93405, Value((0.55 * num(hot3_49056)))); });
(void)({ const Value t93406 = x_49064; invoke(t93406, NM(40), SITE(60089), nullptr, uint32_t(0)); });
return undefined;
}
// service 182667
Value f6574(Value c2_49190) { Globals& G = *now_; 
const Value t93691 = c2_49190; needObject(t93691); Value G23_49191 = get(t93691, NM(678), SITE(60234)); Value d_49192 = ({ const Value t93692[] = {G23_49191}; call(G.side7_6307, undefined, t93692, uint32_t(1)); }); Value mx_49193 = ({ const Value t93693[] = {G23_49191}; call(G.lean5_6308, undefined, t93693, uint32_t(1)); }); Value ex_49194 = ({ const Value t93694[] = {get(G23_49191, NM(2149), SITE(60235)), Value((num(get(G23_49191, NM(186), SITE(60236))) - 1.35)), add(get(G23_49191, NM(186), SITE(60237)), Value(1.35))}; call(G.clamp54_6297, undefined, t93694, uint32_t(3)); }); bool lift6_49195 = equal(get(c2_49190, NM(425), SITE(60238)), TX(3161)); double up6_49196 = (lift6_49195 ? 1.62 : 0.0); double F6_49197 = (lift6_49195 ? 0.0 : (-G.DEEP5_6048)); double cut3_49198 = 2.5; Value wx_49199 = add(ex_49194, Value((less(ex_49194, get(G23_49191, NM(186), SITE(60239)), 1) ? (-0.6) : 0.6))); double dir_49200 = Jsign((num(ex_49194) - num(wx_49199))); double y02_49201 = (up6_49196 + Jmax(0.1, (num(get(G23_49191, NM(813), SITE(60240))) - 0.04))); double mouth2_49202 = (F6_49197 + (lift6_49195 ? 1.12 : 0.1));
return made(SHAPE(1009), {TX(4240), Value(function(w6575, "view", 1, {Value(cut3_49198), ex_49194, Value(lift6_49195), mx_49193, d_49192}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_49198)}), listed({listed({Value(1.0), get(c2_49190, NM(425), SITE(60241)), TX(4240)})}), listed({listed({Value(0.02), TX(4242)}), listed({Value(0.78), TX(4810), Value(0.0), Value(0.5), Value(cut3_49198)}), listed({Value((cut3_49198 + 0.5)), TX(4811), Value(0.0), Value(0.5), Value((cut3_49198 + 1.79))}), listed({Value((cut3_49198 + 2.18)), TX(4812)})}), Value(function(w6576, "at", 1, {Value(cut3_49198), c2_49190, wx_49199, Value(dir_49200), Value(F6_49197), ex_49194, Value(y02_49201), Value(up6_49196), Value(lift6_49195), Value(mouth2_49202), mx_49193, d_49192, G23_49191}, 0))});
}
Value w6574(const Call& c) { (void)c;  return Value(f6574(c[0])); }
// view 182669
Value w6575(const Call& c) { (void)c;   const double cut3_49198 = num(c.fn->held_()[0]); const Value ex_49194 = c.fn->held_()[1]; const bool lift6_49195 = truthy(c.fn->held_()[2]); const Value mx_49193 = c.fn->held_()[3]; const Value d_49192 = c.fn->held_()[4];  Value t_49203 = c[0]; 
return (less(t_49203, Value(cut3_49198), 0) ? listed({ex_49194, Value((lift6_49195 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_49193) - (num(d_49192) * 0.25))), Value(1.1), Value(1.8)}));
}
// actFor 182980
Value f6654(Value a2_49478) { 
const Value t94174 = listOf(a2_49478); Value n3_49479 = element(t94174, 0.0); Value x_49480 = element(t94174, 2.0);
if (equal(n3_49479, TX(1080))) {
return ({ const Value t94175 = element(made(SHAPE(1151), {TX(4240), TX(1567), TX(1567), TX(3006), TX(3007), TX(2876), TX(917), TX(4240), TX(4240), TX(1567), TX(1567), TX(1567), TX(1567), TX(3006), TX(3006), TX(3007), TX(2876), TX(4240), TX(917)}), x_49480); truthy(t94175) ? t94175 : TX(4240); });
}
if (equal(n3_49479, TX(1217))) {
return TX(528);
}
if ((equal(n3_49479, TX(3303)) || equal(n3_49479, TX(3020)))) {
return TX(3303);
}
if (equal(n3_49479, TX(2785))) {
return (truthy(({ const Value t94176 = listed({TX(3365), TX(3364), TX(3362)}); ({ const Value t94177[] = {element(a2_49478, 1.0)}; invoke(t94176, NM(443), SITE(60507), t94177, uint32_t(1)); }); })) ? TX(4823) : TX(4818));
}
if (equal(n3_49479, TX(2688))) {
return (equal(x_49480, TX(4836)) ? TX(3303) : TX(4818));
}
if (equal(n3_49479, TX(4837))) {
return TX(3006);
}
if (equal(n3_49479, TX(4838))) {
return TX(2559);
}
if (equal(n3_49479, TX(2584))) {
return TX(2584);
}
if (equal(n3_49479, TX(4839))) {
return TX(3020);
}
return null;
}
// function 185500
Value w6704(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49764 = c[0]; 
(void)({ const Value t94695 = p2_49764; ({ const Value t94696[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4887), G.INK15_6385, Value(0.02)}; invoke(t94695, NM(61), SITE(60911), t94696, uint32_t(7)); }); });
(void)({ const Value t94697 = p2_49764; ({ const Value t94698[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4888), G.INK15_6385, Value(0.01)}; invoke(t94697, NM(61), SITE(60912), t94698, uint32_t(7)); }); });
return undefined;
}
// function 185594
Value w6736(const Call& c) { Globals& G = *now_; (void)c;   const Value X_49854 = c.fn->held_()[0]; const Value Y_49853 = c.fn->held_()[1]; const double h4_49838 = num(c.fn->held_()[2]); const bool open11_49863 = truthy(c.fn->held_()[3]); const bool first4_49836 = truthy(c.fn->held_()[4]); const double g_49857 = num(c.fn->held_()[5]); const double land3_49861 = num(c.fn->held_()[6]); const double ly2_49862 = num(c.fn->held_()[7]); const Value t_49847 = c.fn->held_()[8]; const Value P15_49834 = c.fn->held_()[9];  Value p_49865 = c[0]; 
(void)({ const Value t94839 = p_49865; ({ const Value t94840[] = {X_49854, Y_49853, Value(function(w6737, "", 1, {Value(h4_49838), Value(open11_49863), Value(first4_49836)}, 2))}; invoke(t94839, NM(638), SITE(61019), t94840, uint32_t(3)); }); });
if (open11_49863) {
(void)({ const Value t94841 = p_49865; ({ const Value t94842[] = {((g_49857 < land3_49861) ? add(X_49854, Value((0.5 * g_49857))) : ({ Value t94844 = add(X_49854, Value((0.5 * land3_49861))); add(t94844, Value((0.22 * num(({ const Value t94843[] = {Value(((g_49857 - land3_49861) / 0.6))}; call(G.clamp58_6408, undefined, t94843, uint32_t(1)); }))))); })), Value(ly2_49862), Value(function(w6738, "", 1, {Value(h4_49838)}, 2)), Value(((g_49857 < land3_49861) ? (g_49857 * 5.0) : (land3_49861 * 5.0)))}; invoke(t94841, NM(638), SITE(61020), t94842, uint32_t(4)); }); });
}
if (!first4_49836) {
{ Box* n3_49868 = box(Value(0.0));
for (bool t94845 = false;; t94845 = true) { if (t94845) { n3_49868 = box(n3_49868->v); (n3_49868->v = Value((num(n3_49868->v) + 1.0)));
 } if (!less(n3_49868->v, Value(34.0), 0)) break;
{
double s2_49869 = ({ double t94846 = (num(t_49847) - 2.6); (t94846 - (Jmod(num(n3_49868->v), 9.0) * 0.16)); });
if ((s2_49869 < 0.0)) {
continue;
}
double yy_49870 = (3.1 - (s2_49869 * (0.55 + (Jmod(num(n3_49868->v), 5.0) * 0.1))));
if ((yy_49870 > 0.02)) {
(void)({ const Value t94847 = p_49865; ({ const Value t94848[] = {Value(({ double t94850 = ({ double t94849 = (num(get(P15_49834, NM(61), SITE(61021))) - 0.8); (t94849 + ((Jmod((num(n3_49868->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t94850 + (0.1 * std::sin(num(add(Value((s2_49869 * 3.0)), n3_49868->v))))); })), Value(yy_49870), Value(function(w6739, "", 1, {Value(reinterpret_cast<uint64_t>(n3_49868), 0)}, 2)), add(Value((s2_49869 * 4.0)), n3_49868->v)}; invoke(t94847, NM(638), SITE(61022), t94848, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 190023
Value w6782(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_50064 = c.fn->held_()[0];  Value p3_50083 = c[0]; 
return ({ const Value t95345[] = {p3_50083, Value(0.0), Value(0.0), Value(0.043), get(f3_50064, NM(911), SITE(61438)), Value(less(get(f3_50064, NM(1245), SITE(61439)), Value(0.3), 1))}; call(G.patch5_6617, undefined, t95345, uint32_t(6)); });
}
// back 191377
Value w6792(const Call& c) { Globals& G = *now_; (void)c;   const double held6_50121 = num(c.fn->held_()[0]);  Value p_50122 = c[0]; Value w_50123 = c[1]; Value h4_50124 = c[2]; 
(void)({ const Value t95401[] = {p_50122, w_50123, h4_50124, ({ Obj* t95402 = object(4); copyInto(t95402, G.NIGHTFIELD_6664); t95402->put(NM(2525), Value(1.0)); t95402->put(NM(2526), Value(0.8)); t95402->put(NM(2527), Value(0.22)); Value{t95402}; })}; call(G.strip3_6659, undefined, t95401, uint32_t(4)); });
if (truthy(held6_50121)) {
{
(void)({ const Value t95403[] = {p_50122, Value((-0.1)), Value(2.0), Value(0.3)}; call(G.rail2_6635, undefined, t95403, uint32_t(4)); });
(void)({ const Value t95404[] = {p_50122, Value(3.5), Value(6.0), Value(0.3)}; call(G.rail2_6635, undefined, t95404, uint32_t(4)); });
(void)({ const Value t95405 = p_50122; ({ const Value t95406[] = {TX(5023), ({ const Value t95407 = p_50122; ({ const Value t95408[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.94), listed({Value(0.0), TX(5024)}), listed({Value(0.45), TX(5025)}), listed({Value(1.0), TX(1832)})}; invoke(t95407, NM(127), SITE(61470), t95408, uint32_t(7)); }); })}; invoke(t95405, NM(473), SITE(61471), t95406, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t95409[] = {p_50122, Value((-0.1)), Value(1.7), Value(0.3), made(SHAPE(1195), {Value(1.0)})}; call(G.rail2_6635, undefined, t95409, uint32_t(5)); });
(void)({ const Value t95410[] = {p_50122, Value(4.1), Value(6.0), Value(0.3), made(SHAPE(1195), {Value(1.0)})}; call(G.rail2_6635, undefined, t95410, uint32_t(5)); });
(void)({ const Value t95411 = p_50122; ({ const Value t95412[] = {Value(1.7), Value(0.62), Value(function(w6793, "", 1, {}, 2)), Value((-0.55))}; invoke(t95411, NM(638), SITE(61472), t95412, uint32_t(4)); }); });
(void)({ const Value t95413 = p_50122; ({ const Value t95414[] = {Value(4.1), Value(0.62), Value(function(w6794, "", 1, {}, 2)), Value(0.5)}; invoke(t95413, NM(638), SITE(61473), t95414, uint32_t(4)); }); });
}
}
(void)({ const Value t95415[] = {p_50122, w_50123, Value(0.08), TX(5026), TX(5027), Value(80.0)}; call(G.grass2_6630, undefined, t95415, uint32_t(6)); });
return undefined;
}
// restage 195192
Value f6850() { Globals& G = *now_; 
if (truthy(get(G.S43_6810, NM(654), SITE(62134)))) {
{
if (truthy(({ Value t96051; t96051 = ({ const Value t96052 = get(G.S43_6810, NM(563), SITE(62135)); if (t96052.none()) goto L96050; get(t96052, NM(555), SITE(62136)); }); L96050: t96051; }))) {
(void)f6877(TX(5101), undefined);
}
return undefined;
}
}
if (truthy(({ const bool t96053 = equal(get(G.S43_6810, NM(1230), SITE(62137)), TX(52)); !t96053 ? Value(t96053) : call(G.asked4_5207, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t96056 = G.S43_6810; ({ const double t96055 = ({ const double t96054 = 0.0; set(G.S43_6810, NM(2027), Value(t96054), SITE(62138)); t96054; }); set(t96056, NM(392), Value(t96055), SITE(62139)); t96055; }); });
(void)call(G.pedals_6865, undefined, nullptr, uint32_t(0));
Value t_50305 = get(G.host4_6791, NM(219), SITE(62140)); bool dead2_50306 = less(get(t_50305, NM(2001), SITE(62141)), Value(0.0), 2);
(void)({ const Value t96057 = G.host4_6791; ({ const Value t96058[] = {TX(5102)}; invoke(t96057, NM(2539), SITE(62142), t96058, uint32_t(1)); }); });
if ((less(get(get(G.S43_6810, NM(2548), SITE(62143)), NM(2549), SITE(62144)), Value(2.0), 0) && (((less(get(t_50305, NM(2001), SITE(62145)), Value(100.0), 0) || less(get(t_50305, NM(2008), SITE(62146)), Value(100.0), 0)) || less(get(t_50305, NM(1845), SITE(62147)), Value(100.0), 0)) || less(get(t_50305, NM(2154), SITE(62148)), Value(0.0), 1)))) {
{
(void)f6830();
if ((equal(get(get(G.S43_6810, NM(2548), SITE(62149)), NM(2549), SITE(62150)), Value(0.0)) && dead2_50306)) {
(void)({ const Value t96059 = G.host4_6791; ({ const Value t96060[] = {TX(3503), made(SHAPE(1212), {Value(false)})}; invoke(t96059, NM(2539), SITE(62151), t96060, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S43_6810, NM(2548), SITE(62152)), NM(2549), SITE(62153)), Value(0.0)) && !dead2_50306) && equal(get(t_50305, NM(1913), SITE(62154)), Value(5.0))) && !less(get(t_50305, NM(449), SITE(62155)), Value(0.0), 1))) {
(void)({ const Value t96061 = G.host4_6791; ({ const Value t96062[] = {TX(3503), made(SHAPE(1212), {Value(false)})}; invoke(t96061, NM(2539), SITE(62156), t96062, uint32_t(2)); }); });
}
(void)f6839();
(void)call(G.back4_5208, undefined, nullptr, uint32_t(0));
if (({ ({ Value t96065 = G.S43_6810; ({ const Value t96064 = add(({ const Value t96063 = get(G.S43_6810, NM(293), SITE(62157)); truthy(t96063) ? t96063 : Value(0.0); }), Value(1.0)); set(t96065, NM(293), t96064, SITE(62158)); t96064; }); }); ((Jmod(num(get(G.S43_6810, NM(293), SITE(62159))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t96067; t96067 = ({ const Value t96068 = get(G.S43_6810, NM(2562), SITE(62160)); if (t96068.none()) goto L96066; get(t96068, NM(532), SITE(62161)); }); L96066: t96067; }), null) && ({ Value t96069 = get(get(G.S43_6810, NM(2562), SITE(62162)), NM(532), SITE(62163)); !equal(t96069, get(G.S43_6810, NM(532), SITE(62164))); }))) {
{
(void)({ const Value t96070 = G.pa_6792; ({ const Value t96071[] = {Value(1.0), Value(0.4), TX(40), add(TX(2744), ({ const Value t96072[] = {get(G.S43_6810, NM(532), SITE(62165))}; call(G.engineOf_128, undefined, t96072, uint32_t(1)); }))}; invoke(t96070, NM(1182), SITE(62166), t96071, uint32_t(4)); }); });
(void)({ const Value t96073 = G.pa_6792; ({ const Value t96074[] = {Value(1.0), Value(0.3), TX(5103), add(TX(2744), ({ const Value t96075[] = {get(get(G.S43_6810, NM(2562), SITE(62167)), NM(532), SITE(62168))}; call(G.engineOf_128, undefined, t96075, uint32_t(1)); }))}; invoke(t96073, NM(1182), SITE(62169), t96074, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t96078 = Jmod(num(get(G.S43_6810, NM(293), SITE(62170))), 2.0); !truthy(t96078) ? Value(t96078) : ({ const Value t96076 = G.pa_6792; ({ const Value t96077[] = {add(TX(5104), get(G.S43_6810, NM(532), SITE(62171)))}; invoke(t96076, NM(84), SITE(62172), t96077, uint32_t(1)); }); }); }))) {
(void)({ const Value t96079 = G.pa_6792; ({ const Value t96080[] = {Value(1.0), Value(0.4), add(TX(5104), get(G.S43_6810, NM(532), SITE(62173)))}; invoke(t96079, NM(1182), SITE(62174), t96080, uint32_t(3)); }); });
} else {
(void)({ const Value t96081 = G.pa_6792; ({ const Value t96082[] = {Value(1.0), Value(0.4), TX(40), add(TX(2744), ({ const Value t96083[] = {get(G.S43_6810, NM(532), SITE(62175))}; call(G.engineOf_128, undefined, t96083, uint32_t(1)); }))}; invoke(t96081, NM(1182), SITE(62176), t96082, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w6850(const Call& c) { (void)c;  return Value(f6850()); }
// function 195288
Value w6855(const Call& c) { (void)c;   Box* id_50320 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_50318 = c.fn->held_()[1]; const Value set8_50321 = c.fn->held_()[2]; const Value key7_50319 = c.fn->held_()[3];  Value e_50331 = c[0]; 
(void)({ const Value t96129 = e_50331; invoke(t96129, NM(2574), SITE(62219), nullptr, uint32_t(0)); });
(void)(id_50320->v = get(e_50331, NM(2575), SITE(62220)));
{ try {
(void)({ const Value t96131 = el2_50318; ({ const Value t96132[] = {id_50320->v}; invoke(t96131, NM(2576), SITE(62221), t96132, uint32_t(1)); }); });
}
 catch (Thrown& t96130) { (void)t96130; 
} }
(void)f6854(e_50331, el2_50318, set8_50321, key7_50319);
return undefined;
}
// function 197104
Value w6876(const Call& c) { Globals& G = *now_; (void)c;     Value k_50382 = c[0]; 
return glue({TX(3000), Value(((num(k_50382) * 4.0) + 0.5)), TX(2988), Value((11.0 - (2.5 * num(k_50382)))), TX(5190), Value((4.0 + (2.5 * num(k_50382)))), TX(5191), Value((less(k_50382, get(G.S43_6810, NM(677), SITE(62605)), 2) ? 1.0 : 0.28)), TX(3002)});
}
// begin3 198877
static Sleeper g6930(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t97966 = c[0]; if (t97966.undef()) t97966 = Value(true); Value sound_50579 = t97966; 
if (truthy(get(G.S43_6810, NM(2558), SITE(64247)))) {
co_return undefined;
}
(void)({ const bool t97967 = true; set(G.S43_6810, NM(2558), Value(t97967), SITE(64248)); t97967; });
(void)({ const bool t97969 = true; set(({ const Value t97968[] = {TX(5363)}; call(G.__6783, undefined, t97968, uint32_t(1)); }), NM(1167), Value(t97969), SITE(64249)); t97969; });
(void)({ const Value t97970 = get(G.body2_6784, NM(18), SITE(64250)); ({ const Value t97971[] = {TX(3561)}; invoke(t97970, NM(2593), SITE(64251), t97971, uint32_t(1)); }); });
(void)({ const Value t97972 = G.host4_6791; ({ const Value t97973[] = {TX(5365), made(SHAPE(107), {Value(false)})}; invoke(t97972, NM(2539), SITE(64252), t97973, uint32_t(2)); }); });
if (truthy(get(G.host4_6791, NM(2220), SITE(64253)))) {
(void)({ const Value t97974 = G.host4_6791; ({ const Value t97975[] = {Value(false)}; invoke(t97974, NM(1577), SITE(64254), t97975, uint32_t(1)); }); });
} else {
if (truthy(sound_50579)) {
{
(void)(co_await Wait{({ const Value t97976 = G.host4_6791; invoke(t97976, NM(2666), SITE(64255), nullptr, uint32_t(0)); })});
(void)({ const bool t97977 = true; set(G.pa_6792, NM(1314), Value(t97977), SITE(64256)); t97977; });
(void)({ const Value t97979 = ({ const Value t97978 = G.stand8_6793; invoke(t97978, NM(834), SITE(64257), nullptr, uint32_t(0)); }); ({ const Value t97980[] = {G.sets_8506}; invoke(t97979, NM(1340), SITE(64258), t97980, uint32_t(1)); }); });
}
}
}
{ bool t97983 = false; Value t97982; try {
(void)({ Value t97989 = G.S43_6810; ({ const Value t97988 = (co_await Wait{({ Value t97985; t97985 = ({ const Value t97986 = get(global(NM(2667), SITE(64259)), NM(2668), SITE(64260)); if (t97986.none()) goto L97984; ({ const Value t97987[] = {TX(396)}; invoke(t97986, NM(2669), SITE(64261), t97987, uint32_t(1)); }); }); L97984: t97985; })}); set(t97989, NM(1193), t97988, SITE(64262)); t97988; }); });
}
 catch (Thrown& t97981) { t97983 = true; t97982 = t97981.v; } if (t97983) { 
} }
co_return undefined;
}
Value w6930(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g6930(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// chip 362
Value w6984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_50671 = c[0]; 
Value F6_50672 = (truthy(({ const Value t98297 = on14_50671; !truthy(t98297) ? t98297 : get(self, NM(4), SITE(64575)); })) ? call(G.chip_49, undefined, nullptr, uint32_t(0)) : null); Value has10_50673 = (equal(({ Value t98299; t98299 = ({ const Value t98300 = get(G.CHIP_48, NM(514), SITE(64577)); if (t98300.none()) goto L98298; get(t98300, NM(2428), SITE(64578)); }); L98298: t98299; }), self) ? get(G.CHIP_48, NM(514), SITE(64576)) : null);
if (equal(F6_50672, has10_50673)) {
return undefined;
}
if (truthy(has10_50673)) {
{
(void)({ const Value t98301 = get(has10_50673, NM(888), SITE(64579)); ({ const Value t98302[] = {get(self, NM(459), SITE(64580))}; invoke(t98301, NM(2702), SITE(64581), t98302, uint32_t(1)); }); });
(void)({ const Value t98303 = get(self, NM(287), SITE(64582)); ({ const Value t98304[] = {get(has10_50673, NM(888), SITE(64583))}; invoke(t98303, NM(2703), SITE(64584), t98304, uint32_t(1)); }); });
(void)({ const Value t98305 = get(self, NM(459), SITE(64585)); set(self, NM(547), t98305, SITE(64586)); t98305; });
(void)({ const Value t98308 = ({ const Value t98306 = get(self, NM(547), SITE(64587)); ({ const Value t98307[] = {TX(20), get(self, NM(780), SITE(64588))}; invoke(t98306, NM(43), SITE(64589), t98307, uint32_t(2)); }); }); set(self, NM(7), t98308, SITE(64590)); t98308; });
(void)({ const Value t98309 = null; set(has10_50673, NM(2428), t98309, SITE(64591)); t98309; });
(void)({ Value t98312 = get(has10_50673, NM(888), SITE(64594)); ({ const double t98311 = ({ const double t98310 = 1.0; set(get(has10_50673, NM(888), SITE(64592)), NM(42), Value(t98310), SITE(64593)); t98310; }); set(t98312, NM(29), Value(t98311), SITE(64595)); t98311; }); });
(void)({ const Value t98313 = null; set(self, NM(459), t98313, SITE(64596)); t98313; });
(void)({ const bool t98314 = true; set(self, NM(2580), Value(t98314), SITE(64597)); t98314; });
return undefined;
}
}
if (truthy(get(F6_50672, NM(2428), SITE(64598)))) {
(void)({ const Value t98315 = get(F6_50672, NM(2428), SITE(64599)); ({ const Value t98316[] = {Value(false)}; invoke(t98315, NM(2650), SITE(64600), t98316, uint32_t(1)); }); });
}
Value o_50674 = ({ const Value t98317 = get(self, NM(547), SITE(64601)); set(self, NM(459), t98317, SITE(64602)); t98317; }); Value c2_50675 = get(F6_50672, NM(888), SITE(64603));
for (Walk t98318(({ Arr* t98319 = array(1); spread(t98319, get(c2_50675, NM(2704), SITE(64604))); Value{t98319}; })); t98318.next();) { Value a2_50676 = t98318.now();
if (!truthy(({ const Value t98320 = listed({TX(5383), TX(5384)}); ({ const Value t98321[] = {get(a2_50676, NM(91), SITE(64605))}; invoke(t98320, NM(443), SITE(64606), t98321, uint32_t(1)); }); }))) {
(void)({ const Value t98322 = c2_50675; ({ const Value t98323[] = {get(a2_50676, NM(91), SITE(64607))}; invoke(t98322, NM(2705), SITE(64608), t98323, uint32_t(1)); }); });
}
}
for (Walk t98324(get(o_50674, NM(2704), SITE(64609))); t98324.next();) { Value a2_50677 = t98324.now();
if (!truthy(({ const Value t98325 = listed({TX(5383), TX(5384)}); ({ const Value t98326[] = {get(a2_50677, NM(91), SITE(64610))}; invoke(t98325, NM(443), SITE(64611), t98326, uint32_t(1)); }); }))) {
(void)({ const Value t98327 = c2_50675; ({ const Value t98328[] = {get(a2_50677, NM(91), SITE(64612)), get(a2_50677, NM(114), SITE(64613))}; invoke(t98327, NM(106), SITE(64614), t98328, uint32_t(2)); }); });
}
}
(void)({ const Value t98329 = self; set(F6_50672, NM(2428), t98329, SITE(64615)); t98329; });
(void)({ const Value t98330 = c2_50675; set(self, NM(547), t98330, SITE(64616)); t98330; });
(void)({ const Value t98331 = get(F6_50672, NM(1401), SITE(64617)); set(self, NM(7), t98331, SITE(64618)); t98331; });
(void)({ const Value t98332 = o_50674; ({ const Value t98333[] = {c2_50675}; invoke(t98332, NM(2702), SITE(64619), t98333, uint32_t(1)); }); });
(void)({ const double t98335 = ({ const double t98334 = 1.0; set(o_50674, NM(42), Value(t98334), SITE(64620)); t98334; }); set(o_50674, NM(29), Value(t98335), SITE(64621)); t98335; });
(void)({ const Value t98336 = get(self, NM(287), SITE(64622)); ({ const Value t98337[] = {c2_50675}; invoke(t98336, NM(2701), SITE(64623), t98337, uint32_t(1)); }); });
(void)({ const bool t98338 = true; set(self, NM(2580), Value(t98338), SITE(64624)); t98338; });
return undefined;
}
// function 464
Value w6992(const Call& c) { (void)c;   const Value k_50696 = c.fn->held_()[0]; const Value d_50695 = c.fn->held_()[1];  Value m3_50697 = c[0]; Value r4_50698 = c[1]; Value i_50699 = c[2]; 
Value v_50700 = (truthy(k_50696) ? element(get(d_50695, NM(1), SITE(64707)), i_50699) : Value((((num(element(get(d_50695, NM(1), SITE(64708)), i_50699)) * num(r4_50698)) * M_PI) / 30000.0)));
return (less(v_50700, element(m3_50697, 1.0), 1) ? listed({Value((Jround((num(r4_50698) / 10.0)) * 10.0)), v_50700}) : m3_50697);
}
// setCar 943
Value w7074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_50999 = c[0]; 
(void)({ const Value t98999 = car3_50999; set(self, NM(1146), t98999, SITE(65207)); t98999; });
(void)({ const Value t99000 = null; set(self, NM(292), t99000, SITE(65208)); t99000; });
(void)({ const Value t99001 = get(self, NM(1005), SITE(65209)); invoke(t99001, NM(478), SITE(65210), nullptr, uint32_t(0)); });
Value all6_51000 = ({ const Value t99002 = global(NM(50), SITE(65211)); ({ const Value t99003[] = {({ const Value t99007 = ({ const Value t99005 = ({ const Value t99004[] = {car3_50999}; call(G.channels_63, undefined, t99004, uint32_t(1)); }); ({ const Value t99006[] = {Value(function(w7075, "", 1, {}, 2))}; invoke(t99005, NM(206), SITE(65212), t99006, uint32_t(1)); }); }); ({ const Value t99008[] = {Value(function(w7076, "", 1, {}, 2))}; invoke(t99007, NM(16), SITE(65213), t99008, uint32_t(1)); }); })}; invoke(t99002, NM(1388), SITE(65214), t99003, uint32_t(1)); }); });
Value want_51001 = ({ const Value t99011 = get(self, NM(2537), SITE(65215)); truthy(t99011) ? t99011 : ({ const Value t99009 = G.SIDE_STD_117; ({ const Value t99010[] = {Value(function(w7077, "", 1, {car3_50999}, 2))}; invoke(t99009, NM(16), SITE(65216), t99010, uint32_t(1)); }); }); });
if ((less(({ Value t99013; t99013 = ({ const Value t99014 = get(car3_50999, NM(2359), SITE(65217)); if (t99014.none()) goto L99012; get(t99014, NM(2304), SITE(65218)); }); L99012: t99013; }), Value(0.0), 1) && !truthy(({ const Value t99015 = want_51001; ({ const Value t99016[] = {TX(1263)}; invoke(t99015, NM(443), SITE(65219), t99016, uint32_t(1)); }); })))) {
{
(void)(want_51001 = ({ Arr* t99017 = array(1); spread(t99017, want_51001); Value{t99017}; }));
if (less(lengthOf(want_51001, SITE(65220)), Value(8.0), 0)) {
(void)({ const Value t99018 = want_51001; ({ const Value t99019[] = {TX(1263)}; invoke(t99018, NM(2), SITE(65221), t99019, uint32_t(1)); }); });
} else {
(void)({ Value t99025 = want_51001; ({ const Value t99024 = TX(1263); put(t99025, (truthy(({ const Value t99022 = want_51001; ({ const Value t99023[] = {TX(5411)}; invoke(t99022, NM(443), SITE(65224), t99023, uint32_t(1)); }); })) ? ({ const Value t99020 = want_51001; ({ const Value t99021[] = {TX(5411)}; invoke(t99020, NM(229), SITE(65222), t99021, uint32_t(1)); }); }) : Value((num(lengthOf(want_51001, SITE(65223))) - 1.0))), t99024); t99024; }); });
}
}
}
(void)(want_51001 = ({ const Value t99027 = ({ Arr* t99026 = array(1); spread(t99026, want_51001); Value{t99026}; }); ({ const Value t99028[] = {Value(function(w7078, "", 2, {}, 2))}; invoke(t99027, NM(78), SITE(65225), t99028, uint32_t(1)); }); }));
(void)({ const Value t99035 = ({ const Value t99033 = ({ const Value t99031 = ({ const Value t99029 = want_51001; ({ const Value t99030[] = {Value(function(w7079, "", 1, {car3_50999, all6_51000}, 2))}; invoke(t99029, NM(16), SITE(65226), t99030, uint32_t(1)); }); }); ({ const Value t99032[] = {global(NM(332), SITE(65227))}; invoke(t99031, NM(70), SITE(65228), t99032, uint32_t(1)); }); }); ({ const Value t99034[] = {Value(0.0), Value(8.0)}; invoke(t99033, NM(74), SITE(65229), t99034, uint32_t(2)); }); }); set(self, NM(186), t99035, SITE(65230)); t99035; });
{
Value L5_51011 = ({ const Value t99036 = G.RUN_91; ({ const Value t99037[] = {Value(function(w7080, "", 1, {all6_51000}, 2))}; invoke(t99036, NM(16), SITE(65231), t99037, uint32_t(1)); }); }); Value rest5_51012 = ({ const Value t99040 = ({ const Value t99038 = get(self, NM(186), SITE(65232)); ({ const Value t99039[] = {Value(function(w7081, "", 1, {}, 2))}; invoke(t99038, NM(70), SITE(65233), t99039, uint32_t(1)); }); }); ({ const Value t99041[] = {Value(function(w7082, "", 2, {}, 2))}; invoke(t99040, NM(78), SITE(65234), t99041, uint32_t(1)); }); }); Value sort2_51013 = Value(function(w7083, "sort2", 1, {self}, 2));
(void)({ const Value t99048 = ({ const Value t99042[] = {({ const Value t99046 = ({ Arr* t99043 = array(2); spread(t99043, ({ const Value t99044 = L5_51011; ({ const Value t99045[] = {Value(0.0), Value(4.0)}; invoke(t99044, NM(74), SITE(65235), t99045, uint32_t(2)); }); })); spread(t99043, rest5_51012); Value{t99043}; }); ({ const Value t99047[] = {Value(0.0), Value(Jmax(4.0, num(lengthOf(get(self, NM(186), SITE(65236)), SITE(65237)))))}; invoke(t99046, NM(74), SITE(65238), t99047, uint32_t(2)); }); })}; call(sort2_51013, undefined, t99042, uint32_t(1)); }); set(self, NM(293), t99048, SITE(65239)); t99048; });
(void)({ const Value t99053 = ({ const Value t99049[] = {({ const Value t99051 = ({ Arr* t99050 = array(2); spread(t99050, L5_51011); spread(t99050, rest5_51012); Value{t99050}; }); ({ const Value t99052[] = {Value(0.0), Value(6.0)}; invoke(t99051, NM(74), SITE(65240), t99052, uint32_t(2)); }); })}; call(sort2_51013, undefined, t99049, uint32_t(1)); }); set(self, NM(2713), t99053, SITE(65241)); t99053; });
}
(void)({ const Value t99057 = ({ const Value t99054[] = {({ const Value t99055 = get(self, NM(186), SITE(65242)); ({ const Value t99056[] = {Value(function(w7085, "", 1, {}, 2))}; invoke(t99055, NM(16), SITE(65243), t99056, uint32_t(1)); }); })}; construct(global(NM(306), SITE(65244)), t99054, uint32_t(1)); }); set(self, NM(112), t99057, SITE(65245)); t99057; });
(void)({ Value t99059 = G.HUD_71; ({ const Value t99058 = lengthOf(get(self, NM(186), SITE(65246)), SITE(65247)); set(t99059, NM(2714), t99058, SITE(65248)); t99058; }); });
(void)({ Value t99061 = G.HUD_71; ({ const Value t99060 = get(self, NM(186), SITE(65249)); set(t99061, NM(271), t99060, SITE(65250)); t99060; }); });
(void)({ const bool t99062 = true; set(get(self, NM(103), SITE(65251)), NM(2580), Value(t99062), SITE(65252)); t99062; });
return undefined;
}
// function 992
Value w7091(const Call& c) { (void)c;   const Value k_51062 = c.fn->held_()[0];  Value c2_51063 = c[0]; 
return Value(equal(get(c2_51063, NM(152), SITE(65467)), k_51062));
}
// function 996
Value w7095(const Call& c) { (void)c;     Value q2_51068 = c[0]; 
return ({ Value t99226 = element(q2_51068, 0.0); add(t99226, Value(std::ceil(num(element(q2_51068, 1.0))))); });
}
// speed 1006
Value f7096(Value l_51069, double y_51070, Value f3_51071, Value x_51058, double v_51043, Value S44_51040, Value race2_51039, Value G23_51038, Value grey2_51042) { Globals& G = *now_; 
(void)({ const Value t99228 = ({ const Value t99227[] = {f3_51071, Value(600.0)}; call(G.F_31, undefined, t99227, uint32_t(2)); }); set(x_51058, NM(26), t99228, SITE(65477)); t99228; });
Value n3_51072 = get(({ const Value t99229 = x_51058; ({ const Value t99230[] = {TX(5442)}; invoke(t99229, NM(28), SITE(65478), t99230, uint32_t(1)); }); }), NM(29), SITE(65479));
(void)({ Value t99233 = add(l_51069, n3_51072); Value t99234 = ({ const Value t99231[] = {f3_51071, Value(600.0)}; call(G.F_31, undefined, t99231, uint32_t(2)); }); f4(x_51058, Value(v_51043), t99233, Value(y_51070), t99234, (truthy(({ const Value t99232 = get(S44_51040, NM(159), SITE(65482)); !truthy(t99232) ? t99232 : Value(!truthy(race2_51039)); })) ? get(G.C_30, NM(32), SITE(65480)) : get(G.C_30, NM(39), SITE(65481))), undefined); });
(void)({ const Value t99235[] = {x_51058, get(G.U_21, NM(126), SITE(65483)), ({ Value t99236 = add(l_51069, n3_51072); add(t99236, Value((truthy(get(G23_51038, NM(145), SITE(65484))) ? 4.0 : 5.0))); }), Value(y_51070), Value(13.0), grey2_51042}; call(G.label_60, undefined, t99235, uint32_t(6)); });
return undefined;
}
// function 1404
Value w7148(const Call& c) { (void)c;   const Value b_51337 = c.fn->held_()[0]; const Value X_51331 = c.fn->held_()[1]; const Value Y_51344 = c.fn->held_()[2]; const Value ys2_51350 = c.fn->held_()[3];  Value r4_51354 = c[0]; Value i_51355 = c[1]; 
return (truthy(i_51355) ? ({ const Value t99811 = b_51337; ({ const Value t99812[] = {({ const Value t99813[] = {r4_51354}; call(X_51331, undefined, t99813, uint32_t(1)); }), ({ const Value t99814[] = {element(ys2_51350, i_51355)}; call(Y_51344, undefined, t99814, uint32_t(1)); })}; invoke(t99811, NM(276), SITE(65979), t99812, uint32_t(2)); }); }) : ({ const Value t99815 = b_51337; ({ const Value t99816[] = {({ const Value t99817[] = {r4_51354}; call(X_51331, undefined, t99817, uint32_t(1)); }), ({ const Value t99818[] = {element(ys2_51350, i_51355)}; call(Y_51344, undefined, t99818, uint32_t(1)); })}; invoke(t99815, NM(326), SITE(65980), t99816, uint32_t(2)); }); }));
}
// ticks 4936
Value w7427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value S44_53226 = c[0]; Value r4_53227 = c[1]; Value t104025 = c[2]; if (t104025.undef()) t104025 = Value(object()); Value o_53228 = t104025; 
(void)({ const Value t104026[] = {S44_53226, r4_53227, ({ Obj* t104027 = object(2); copyInto(t104027, o_53228); t104027->put(NM(186), ({ const Value t104029 = ({ const Value t104028 = get(o_53228, NM(186), SITE(68533)); truthy(t104028) ? t104028 : listed({TX(200), TX(200), TX(6158)}); }); ({ const Value t104030[] = {Value(function(w7428, "", 1, {self}, 2))}; invoke(t104029, NM(16), SITE(68534), t104030, uint32_t(1)); }); })); Value{t104027}; })}; call(superGet(HOMECLASS, NM(2748), false, self), self, t104026, uint32_t(3)); });
return undefined;
}
// water 5006
Value w7446(const Call& c) { (void)c;     Value t_53294 = c[0]; 
return Value(((num(({ const Value t104132 = get(t_53294, NM(2710), SITE(68598)); !t104132.none() ? t104132 : Value(20.0); })) - 20.0) / 110.0));
}
// live 5490
Value w7485(const Call& c) { Globals& G = *now_; (void)c;     Value p_53488 = c[0]; Value S44_53489 = c[1]; Value D11_53490 = c[2]; Value v_53491 = c[3]; 
Value x_53492 = get(p_53488, NM(7), SITE(69061));
(void)({ const Value t104873 = x_53492; invoke(t104873, NM(35), SITE(69062), nullptr, uint32_t(0)); });
(void)({ const Value t104874 = x_53492; invoke(t104874, NM(119), SITE(69063), nullptr, uint32_t(0)); });
(void)({ const Value t104875 = x_53492; ({ const Value t104876[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t104875, NM(120), SITE(69064), t104876, uint32_t(4)); }); });
(void)({ const Value t104877 = x_53492; ({ const Value t104878[] = {Value(91.0), Value((-8.0))}; invoke(t104877, NM(326), SITE(69065), t104878, uint32_t(2)); }); });
(void)({ const Value t104879 = x_53492; ({ const Value t104880[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU2_135), Value(true)}; invoke(t104879, NM(275), SITE(69066), t104880, uint32_t(6)); }); });
(void)({ const Value t104881 = x_53492; ({ const Value t104882[] = {TX(194)}; invoke(t104881, NM(121), SITE(69067), t104882, uint32_t(1)); }); });
(void)({ const Value t104883 = p_53488; ({ const Value t104884[] = {Value(84.0), Value(40.0), ({ const Value t104885[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t104886[] = {Value(({ Value t104887 = get(v_53491, NM(1992), SITE(69068)); (num(t104887) / num(get(get(D11_53490, NM(1146), SITE(69069)), NM(2536), SITE(69070)))); }))}; call(G.clamp2_136, undefined, t104886, uint32_t(1)); }))))))}; call(G.clk_137, undefined, t104885, uint32_t(1)); }), TX(5537), Value(40.0), Value(4.4), TX(6328), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104883, NM(1520), SITE(69071), t104884, uint32_t(9)); }); });
(void)({ const Value t104888 = p_53488; ({ const Value t104889[] = {Value((-84.0)), Value(40.0), ({ const Value t104890[] = {Value((200.0 + (132.0 * num(({ const Value t104891[] = {get(v_53491, NM(174), SITE(69072)), D11_53490}; call(G.fuel_157, undefined, t104891, uint32_t(2)); })))))}; call(G.clk_137, undefined, t104890, uint32_t(1)); }), TX(5537), Value(40.0), Value(4.4), TX(6328), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104888, NM(1520), SITE(69073), t104889, uint32_t(9)); }); });
(void)({ const Value t104892 = x_53492; invoke(t104892, NM(40), SITE(69074), nullptr, uint32_t(0)); });
(void)({ const Value t104893 = p_53488; ({ const Value t104894[] = {Value(43.0), Value(57.0), Value(4.6), TX(6322), get(v_53491, NM(224), SITE(69075)), TX(6329)}; invoke(t104893, NM(133), SITE(69076), t104894, uint32_t(6)); }); });
(void)({ const Value t104895 = p_53488; ({ const Value t104896[] = {get(v_53491, NM(38), SITE(69077)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t104897 = v_53491; ({ const Value t104898[] = {TX(5627), TX(6330)}; invoke(t104897, NM(190), SITE(69078), t104898, uint32_t(2)); }); }), TX(6331), made(SHAPE(1301), {Value(18.0)})}; invoke(t104895, NM(2754), SITE(69079), t104896, uint32_t(7)); }); });
(void)({ const Value t104899 = p_53488; ({ const Value t104900[] = {get(v_53491, NM(1119), SITE(69080)), Value(13.0), Value(52.0), Value(13.5), TX(5627), TX(6331), made(SHAPE(1302), {Value(3.0), Value(34.0)})}; invoke(t104899, NM(2754), SITE(69081), t104900, uint32_t(7)); }); });
(void)({ const Value t104901 = p_53488; ({ const Value t104902[] = {get(v_53491, NM(2755), SITE(69082)), Value(13.0), Value(64.0), Value(6.4), TX(6332), made(SHAPE(1303), {Value(1.0), Value(34.0)})}; invoke(t104901, NM(39), SITE(69083), t104902, uint32_t(6)); }); });
(void)({ const Value t104903 = p_53488; ({ const Value t104904[] = {Value(0.0), Value((-8.0)), ({ const Value t104905 = p_53488; ({ const Value t104906[] = {S44_53489, get(v_53491, NM(0), SITE(69084))}; invoke(t104905, NM(1510), SITE(69085), t104906, uint32_t(2)); }); }), TX(5537), Value(78.0), Value(5.4), TX(6333), Value(0.0)}; invoke(t104903, NM(1520), SITE(69086), t104904, uint32_t(8)); }); });
(void)({ const Value t104907 = p_53488; ({ const Value t104908[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(6334)}; invoke(t104907, NM(349), SITE(69087), t104908, uint32_t(4)); }); });
(void)({ const Value t104909 = p_53488; ({ const Value t104910[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(6335)}; invoke(t104909, NM(48), SITE(69088), t104910, uint32_t(5)); }); });
return undefined;
}
// back 5516
Value w7486(const Call& c) { Globals& G = *now_; (void)c;     Value p_53493 = c[0]; Value S44_53494 = c[1]; Value D11_53495 = c[2]; 
(void)({ const Value t104911 = p_53493; ({ const Value t104912[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5780), TX(5883), Value(1.4)}; invoke(t104911, NM(509), SITE(69089), t104912, uint32_t(5)); }); });
(void)({ const Value t104913 = p_53493; ({ const Value t104914[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(6336)}; invoke(t104913, NM(509), SITE(69090), t104914, uint32_t(3)); }); });
(void)({ const Value t104915 = p_53493; ({ const Value t104916[] = {Value(50.0), Value(3.0), Value(87.0), TX(6337)}; invoke(t104915, NM(349), SITE(69091), t104916, uint32_t(4)); }); });
(void)({ const Value t104917 = p_53493; ({ const Value t104918[] = {Value(50.0), Value(3.0), Value(85.6), TX(6338), TX(5580)}; invoke(t104917, NM(930), SITE(69092), t104918, uint32_t(5)); }); });
(void)({ const Value t104919 = p_53493; ({ const Value t104920[] = {S44_53494, Value(83.0), made(SHAPE(1297), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(6339), TX(6339), TX(6340)}), TX(5589)})}; invoke(t104919, NM(2748), SITE(69093), t104920, uint32_t(3)); }); });
(void)({ const Value t104921 = p_53493; ({ const Value t104922[] = {S44_53494, get(S44_53494, NM(24), SITE(69094)), get(S44_53494, NM(130), SITE(69095)), Value(84.2), Value(2.6), TX(5589)}; invoke(t104921, NM(1121), SITE(69096), t104922, uint32_t(6)); }); });
(void)({ const Value t104923 = p_53493; ({ const Value t104924[] = {S44_53494, Value(60.0), Value(13.5), TX(6339), made(SHAPE(1298), {made(SHAPE(1271), {Value(0.72), Value(0.13), Value(0.5)}), TX(6341)})}; invoke(t104923, NM(2749), SITE(69097), t104924, uint32_t(5)); }); });
(void)({ const Value t104925 = p_53493; ({ const Value t104926[] = {add(TX(5796), get(S44_53494, NM(2750), SITE(69098))), Value(50.0), Value(32.0), Value(8.0), TX(6342)}; invoke(t104925, NM(440), SITE(69099), t104926, uint32_t(5)); }); });
(void)({ const Value t104927 = p_53493; ({ const Value t104928[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(6343), TX(6344)}; invoke(t104927, NM(154), SITE(69100), t104928, uint32_t(7)); }); });
for (Walk t104929(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t104931[] = {D11_53495}; call(G.two_160, undefined, t104931, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(4147)}), listed({Value((-109.0)), Value(27.0), TX(5492)}), listed({Value((-61.0)), Value(27.0), TX(5491)})})); t104929.next();) { const Value t104930 = listOf(t104929.now()); Value px3_53496 = element(t104930, 0.0); Value py2_53497 = element(t104930, 1.0); Value n3_53498 = element(t104930, 2.0);
(void)({ const Value t104932 = p_53493; ({ const Value t104933[] = {px3_53496, py2_53497, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1355), {Value(4.0), n3_53498, TX(6339), TX(6337), Value(1.2), (equal(n3_53498, TX(5492)) ? TX(5589) : null), Value(8.4), Value(0.56)})}; invoke(t104932, NM(589), SITE(69101), t104933, uint32_t(6)); }); });
}
return undefined;
}
// function 6540
Value w7584(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53969 = c.fn->held_()[0]; const Value S44_53967 = c.fn->held_()[1]; const Value p_53966 = c.fn->held_()[2];  Value i_53970 = c[0]; Value f3_53971 = c[1]; 
if (truthy(({ const Value t106438 = v_53969; ({ const Value t106439[] = {Value((num(f3_53971) * num(get(S44_53967, NM(130), SITE(70071)))))}; invoke(t106438, NM(66), SITE(70072), t106439, uint32_t(1)); }); }))) {
(void)({ const Value t106440 = self; ({ const Value t106441[] = {p_53966, f3_53971, (({ double t106442 = (num(f3_53971) * num(get(S44_53967, NM(130), SITE(70073)))); less(Value(t106442), get(S44_53967, NM(24), SITE(70074)), 3); }) ? TX(6606) : TX(6607))}; invoke(t106440, NM(1734), SITE(70075), t106441, uint32_t(3)); }); });
}
return undefined;
}
// of4 8006
Value f7737(Value l2_54692, Value D11_54686) { 
return listed({({ const Value t108133 = global(NM(14), SITE(71622)); ({ Arr* t108134 = array(2); t108134->push(Value(({ Value t108135 = get(D11_54686, NM(7), SITE(71623)); (num(t108135) - num(get(D11_54686, NM(61), SITE(71624)))); }))); spread(t108134, ({ const Value t108136 = l2_54692; ({ const Value t108137[] = {Value(function(w7738, "", 1, {}, 2))}; invoke(t108136, NM(16), SITE(71625), t108137, uint32_t(1)); }); })); const Value t108134r = invoke(t108133, NM(134), SITE(71626), t108134->a, uint32_t(t108134->n)); keep(t108134); t108134r; }); }), ({ const Value t108138 = global(NM(14), SITE(71627)); ({ Arr* t108139 = array(2); t108139->push(({ Value t108140 = get(D11_54686, NM(7), SITE(71628)); add(t108140, get(D11_54686, NM(61), SITE(71629))); })); spread(t108139, ({ const Value t108141 = l2_54692; ({ const Value t108142[] = {Value(function(w7739, "", 1, {}, 2))}; invoke(t108141, NM(16), SITE(71630), t108142, uint32_t(1)); }); })); const Value t108139r = invoke(t108138, NM(130), SITE(71631), t108139->a, uint32_t(t108139->n)); keep(t108139); t108139r; }); })});
}
// reset 9747
Value w7918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109946 = null; set(self, NM(2594), t109946, SITE(73241)); t109946; });
return undefined;
}
// door 10701
Value w8010(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56037 = c[0]; Value w_56038 = c[1]; Value h4_56039 = c[2]; 
(void)({ const Value t111076 = P15_56037; ({ const Value t111077[] = {({ const Value t111078[] = {Value((-4.0)), Value((-4.0)), add(w_56038, Value(4.0)), add(h4_56039, Value(4.0))}; call(G.bx_400, undefined, t111078, uint32_t(4)); }), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t111076, NM(116), SITE(74052), t111077, uint32_t(2)); }); });
(void)({ const Value t111079 = P15_56037; ({ const Value t111080[] = {({ const Value t111081[] = {Value((-4.0)), Value((-4.0)), add(w_56038, Value(4.0)), add(h4_56039, Value(4.0))}; call(G.bx_400, undefined, t111081, uint32_t(4)); }), Value(0.0), w_56038, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.12), TX(92), Value(0.2)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.16)})})}; invoke(t111079, NM(131), SITE(74053), t111080, uint32_t(4)); }); });
(void)({ const Value t111082 = P15_56037; ({ const Value t111083[] = {({ const Value t111084[] = {Value((-4.0)), Value((-4.0)), add(w_56038, Value(4.0)), Value(7.0)}; call(G.bx_400, undefined, t111084, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t111082, NM(116), SITE(74054), t111083, uint32_t(2)); }); });
(void)({ const Value t111085 = P15_56037; ({ const Value t111086[] = {glue({TX(6908), w_56038, TX(6909)}), Value(2.6), TX(70), Value(0.75)}; invoke(t111085, NM(117), SITE(74055), t111086, uint32_t(4)); }); });
(void)({ const Value t111087 = P15_56037; ({ const Value t111088[] = {({ const Value t111089[] = {Value(1.0), Value(7.0), Value((num(w_56038) - 1.0)), Value((num(h4_56039) - 1.0))}; call(G.bx_400, undefined, t111089, uint32_t(4)); }), Value(1.4), TX(70), Value(0.4)}; invoke(t111087, NM(117), SITE(74056), t111088, uint32_t(4)); }); });
for (Walk t111090(listed({listed({Value(62.0), Value(94.0)}), listed({Value(106.0), Value(126.0)})})); t111090.next();) { const Value t111091 = listOf(t111090.now()); Value a2_56040 = element(t111091, 0.0); Value b_56041 = element(t111091, 1.0);
{
(void)({ const Value t111092 = P15_56037; ({ const Value t111093[] = {({ const Value t111094[] = {Value(7.0), a2_56040, Value(11.0), b_56041}; call(G.bx_400, undefined, t111094, uint32_t(4)); }), listed({Value(88.0), Value(94.0), Value(98.0)})}; invoke(t111092, NM(116), SITE(74057), t111093, uint32_t(2)); }); });
(void)({ const Value t111095 = P15_56037; ({ const Value t111096[] = {({ const Value t111097[] = {Value(8.0), add(a2_56040, Value(1.0)), Value(9.2), Value((num(b_56041) - 1.0))}; call(G.bx_400, undefined, t111097, uint32_t(4)); }), listed({Value(226.0), Value(230.0), Value(232.0)})}; invoke(t111095, NM(116), SITE(74058), t111096, uint32_t(2)); }); });
}
}
(void)({ const Value t111098 = P15_56037; ({ const Value t111099[] = {({ const Value t111100[] = {Value((num(w_56038) - 22.0)), Value(134.0), Value((num(w_56038) - 8.0)), Value(139.0)}; call(G.bx_400, undefined, t111100, uint32_t(4)); }), listed({Value(70.0), Value(92.0), Value(128.0)})}; invoke(t111098, NM(116), SITE(74059), t111099, uint32_t(2)); }); });
(void)f64(P15_56037, w_56038);
return undefined;
}
// nose 12052
Value w8143(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56476 = c[0]; 
(void)({ Value t112196 = ({ const Value t112195[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_444, undefined, t112195, uint32_t(4)); }); f97(P15_56476, t112196, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t112197 = P15_56476; ({ const Value t112198[] = {({ const Value t112199[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov3_446, undefined, t112199, uint32_t(3)); }), Value(0.5), TX(129), Value(0.8)}; invoke(t112197, NM(128), SITE(74389), t112198, uint32_t(4)); }); });
(void)({ const Value t112200 = P15_56476; ({ const Value t112201[] = {TX(143), ({ const Value t112202[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_444, undefined, t112202, uint32_t(4)); })}; invoke(t112200, NM(133), SITE(74390), t112201, uint32_t(2)); }); });
Value d_56477 = ({ const Value t112203[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112203, uint32_t(7)); });
(void)({ const Value t112204[] = {P15_56476, d_56477, Value(58.0), Value(72.0)}; call(G.hole_470, undefined, t112204, uint32_t(4)); });
(void)({ const Value t112205[] = {P15_56476, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(152), Value(0.6)}; call(G.slats_469, undefined, t112205, uint32_t(8)); });
(void)({ const Value t112206 = P15_56476; ({ const Value t112207[] = {d_56477, Value(1.2), TX(116), Value(0.8)}; invoke(t112206, NM(117), SITE(74391), t112207, uint32_t(4)); }); });
(void)({ const Value t112208[] = {P15_56476, ({ const Value t112209[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t112209, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole_470, undefined, t112208, uint32_t(4)); });
if (equal(({ const Value t112210 = get(get(P15_56476, NM(171), SITE(74392)), NM(829), SITE(74393)); truthy(t112210) ? t112210 : TX(727); }), TX(727))) {
{
(void)({ const Value t112211 = P15_56476; ({ const Value t112212[] = {({ const Value t112213[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov3_446, undefined, t112213, uint32_t(3)); }), G.RDD_481}; invoke(t112211, NM(129), SITE(74394), t112212, uint32_t(2)); }); });
(void)({ const Value t112214 = P15_56476; ({ const Value t112215[] = {({ const Value t112216[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov3_446, undefined, t112216, uint32_t(3)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t112214, NM(128), SITE(74395), t112215, uint32_t(4)); }); });
}
}
return undefined;
}
// back 12628
Value w8180(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56594 = c[0]; 
(void)({ const Value t112866 = P15_56594; ({ const Value t112867[] = {({ const Value t112868[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx3_445, undefined, t112868, uint32_t(5)); }), Value(0.7), TX(123), Value(0.4)}; invoke(t112866, NM(117), SITE(74579), t112867, uint32_t(4)); }); });
(void)({ const Value t112869[] = {P15_56594, Value((-30.0)), Value(176.0), Value(40.0), TX(129)}; call(G.spare_491, undefined, t112869, uint32_t(5)); });
(void)({ const Value t112870[] = {P15_56594, ({ const Value t112871[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx3_445, undefined, t112871, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one_488, undefined, t112870, uint32_t(5)); });
(void)({ const Value t112872 = P15_56594; ({ const Value t112873[] = {({ const Value t112874[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx3_445, undefined, t112874, uint32_t(4)); }), TX(165), Value(0.55)}; invoke(t112872, NM(116), SITE(74580), t112873, uint32_t(3)); }); });
(void)({ const Value t112875[] = {P15_56594, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_489, undefined, t112875, uint32_t(6)); });
(void)({ const Value t112876 = P15_56594; ({ const Value t112877[] = {({ const Value t112878[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx3_445, undefined, t112878, uint32_t(5)); }), TX(119)}; invoke(t112876, NM(116), SITE(74581), t112877, uint32_t(2)); }); });
(void)({ const Value t112879 = P15_56594; ({ const Value t112880[] = {({ const Value t112881[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx3_445, undefined, t112881, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112879, NM(127), SITE(74582), t112880, uint32_t(4)); }); });
(void)({ const Value t112882[] = {P15_56594, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(7023), Value(false), Value(1.2), TX(119)}; call(G.lam_7283, undefined, t112882, uint32_t(6)); });
(void)({ const Value t112883 = P15_56594; ({ const Value t112884[] = {({ const Value t112885[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx3_445, undefined, t112885, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t112883, NM(129), SITE(74583), t112884, uint32_t(2)); }); });
(void)({ const Value t112886[] = {P15_56594, Value(73.0), TX(121)}; call(G.plate_7287, undefined, t112886, uint32_t(3)); });
(void)({ const Value t112887 = P15_56594; ({ const Value t112888[] = {({ const Value t112889[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx3_445, undefined, t112889, uint32_t(5)); }), TX(59)}; invoke(t112887, NM(129), SITE(74584), t112888, uint32_t(2)); }); });
(void)({ const Value t112890[] = {P15_56594, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe_460, undefined, t112890, uint32_t(4)); });
return undefined;
}
// back 12982
Value w8208(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56647 = c[0]; 
Value top3_56648 = ({ const Value t113249[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113249, uint32_t(7)); });
(void)({ const Value t113250 = P15_56647; ({ const Value t113251[] = {top3_56648, Value(0.5), TX(123), Value(0.4)}; invoke(t113250, NM(117), SITE(74685), t113251, uint32_t(4)); }); });
(void)({ const Value t113252 = P15_56647; ({ const Value t113253[] = {({ const Value t113254[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx3_445, undefined, t113254, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113252, NM(116), SITE(74686), t113253, uint32_t(2)); }); });
(void)({ const Value t113255 = P15_56647; ({ const Value t113256[] = {({ const Value t113257[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx3_445, undefined, t113257, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(120), Value(0.35)}), listed({Value(1.0), TX(120), Value(0.35)})})}; invoke(t113255, NM(127), SITE(74687), t113256, uint32_t(4)); }); });
for (Walk t113258(listed({listed({TX(279), Value(88.0)}), listed({TX(143), Value(64.0)})})); t113258.next();) { const Value t113259 = listOf(t113258.now()); Value k_56649 = element(t113259, 0.0); Value x_56650 = element(t113259, 1.0);
{
(void)({ const Value t113260 = P15_56647; ({ const Value t113261[] = {({ const Value t113262[] = {x_56650, Value(279.0), Value(11.6)}; call(G.ov3_446, undefined, t113262, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113260, NM(129), SITE(74688), t113261, uint32_t(2)); }); });
(void)({ const Value t113263 = P15_56647; ({ const Value t113264[] = {({ const Value t113265[] = {x_56650, Value(279.0), Value(9.0)}; call(G.ov3_446, undefined, t113265, uint32_t(3)); }), (equal(k_56649, TX(279)) ? TX(59) : TX(149))}; invoke(t113263, NM(129), SITE(74689), t113264, uint32_t(2)); }); });
(void)({ const Value t113266 = P15_56647; ({ const Value t113267[] = {({ const Value t113268[] = {x_56650, Value(279.0), Value(9.0)}; call(G.ov3_446, undefined, t113268, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113266, NM(135), SITE(74690), t113267, uint32_t(4)); }); });
}
}
(void)({ const Value t113269 = P15_56647; ({ const Value t113270[] = {({ const Value t113271[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx3_445, undefined, t113271, uint32_t(5)); }), Value(1.0), TX(123), Value(0.9)}; invoke(t113269, NM(117), SITE(74691), t113270, uint32_t(4)); }); });
(void)({ const Value t113272[] = {P15_56647, ({ const Value t113273[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx3_445, undefined, t113273, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one_488, undefined, t113272, uint32_t(5)); });
(void)({ const Value t113274[] = {P15_56647, ({ const Value t113275[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx3_445, undefined, t113275, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one_488, undefined, t113274, uint32_t(5)); });
(void)({ const Value t113276 = P15_56647; ({ const Value t113277[] = {({ const Value t113278[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx3_445, undefined, t113278, uint32_t(4)); }), TX(120)}; invoke(t113276, NM(116), SITE(74692), t113277, uint32_t(2)); }); });
(void)({ const Value t113279 = P15_56647; ({ const Value t113280[] = {({ const Value t113281[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx3_445, undefined, t113281, uint32_t(5)); }), TX(119)}; invoke(t113279, NM(116), SITE(74693), t113280, uint32_t(2)); }); });
(void)({ const Value t113282[] = {P15_56647, ({ const Value t113283[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx3_445, undefined, t113283, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane_487, undefined, t113282, uint32_t(5)); });
for (Walk t113284(listed({listed({TX(60), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(143), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(144), Value(82.0), Value(146.0), Value(6.4)})})); t113284.next();) { const Value t113285 = listOf(t113284.now()); Value k_56651 = element(t113285, 0.0); Value x_56652 = element(t113285, 1.0); Value y_56653 = element(t113285, 2.0); Value r4_56654 = element(t113285, 3.0);
{
(void)({ const Value t113286 = P15_56647; ({ const Value t113287[] = {({ const Value t113288[] = {x_56652, y_56653, add(r4_56654, Value(1.4))}; call(G.ov3_446, undefined, t113288, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113286, NM(129), SITE(74694), t113287, uint32_t(2)); }); });
(void)({ const Value t113289 = P15_56647; ({ const Value t113290[] = {k_56651, ({ const Value t113291[] = {x_56652, y_56653, r4_56654}; call(G.ov3_446, undefined, t113291, uint32_t(3)); })}; invoke(t113289, NM(133), SITE(74695), t113290, uint32_t(2)); }); });
if (truthy(({ const Value t113292[] = {P15_56647}; call(G.dim_454, undefined, t113292, uint32_t(1)); }))) {
(void)({ const Value t113293 = P15_56647; ({ const Value t113294[] = {({ const Value t113295[] = {x_56652, y_56653, r4_56654}; call(G.ov3_446, undefined, t113295, uint32_t(3)); }), Value((num(y_56653) - num(r4_56654))), add(y_56653, r4_56654), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113293, NM(135), SITE(74696), t113294, uint32_t(4)); }); });
}
}
}
(void)({ const Value t113296 = P15_56647; ({ const Value t113297[] = {({ const Value t113298[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov3_446, undefined, t113298, uint32_t(3)); }), TX(59)}; invoke(t113296, NM(129), SITE(74697), t113297, uint32_t(2)); }); });
(void)({ const Value t113299 = P15_56647; ({ const Value t113300[] = {({ const Value t113301[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t113301, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113299, NM(116), SITE(74698), t113300, uint32_t(2)); }); });
(void)({ const Value t113302 = P15_56647; ({ const Value t113303[] = {({ const Value t113304[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t113304, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.8), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113302, NM(127), SITE(74699), t113303, uint32_t(4)); }); });
(void)({ const Value t113305 = P15_56647; ({ const Value t113306[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t113305, NM(136), SITE(74700), t113306, uint32_t(4)); }); });
(void)({ const Value t113307 = P15_56647; ({ const Value t113308[] = {({ const Value t113309[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx3_445, undefined, t113309, uint32_t(5)); }), TX(59)}; invoke(t113307, NM(116), SITE(74701), t113308, uint32_t(2)); }); });
(void)({ const Value t113310[] = {P15_56647, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe_460, undefined, t113310, uint32_t(4)); });
return undefined;
}
// back 15522
Value w8390(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57129 = c[0]; 
(void)({ const Value t116078 = P15_57129; ({ const Value t116079[] = {({ const Value t116080[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx3_445, undefined, t116080, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t116078, NM(116), SITE(75631), t116079, uint32_t(3)); }); });
(void)f96(P15_57129, TX(60), Value(56.0), 76.0, 10.0, TX(152), undefined);
(void)f96(P15_57129, TX(143), Value(56.0), 56.0, 4.6, TX(119), undefined);
(void)({ const Value t116081 = P15_57129; ({ const Value t116082[] = {({ const Value t116083[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan_447, undefined, t116083, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t116081, NM(117), SITE(75632), t116082, uint32_t(4)); }); });
(void)({ const Value t116084[] = {P15_57129, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents_508, undefined, t116084, uint32_t(6)); });
(void)({ const Value t116085[] = {P15_57129, Value(29.0), Value(42.0), TX(129), Value(73.0), Value(66.0)}; call(G.bump_7286, undefined, t116085, uint32_t(6)); });
(void)({ const Value t116086 = P15_57129; ({ const Value t116087[] = {TX(287), ({ const Value t116088[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx3_445, undefined, t116088, uint32_t(5)); })}; invoke(t116086, NM(133), SITE(75633), t116087, uint32_t(2)); }); });
return undefined;
}
// lid 15548
Value w8392(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57131 = c[0]; 
(void)({ const Value t116099 = P15_57131; ({ const Value t116100[] = {({ const Value t116101[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx3_445, undefined, t116101, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116099, NM(116), SITE(75637), t116100, uint32_t(3)); }); });
return undefined;
}
// nose 15639
Value w8403(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57146 = c[0]; 
(void)({ Value t116194 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f115(P15_57146, t116194, made(SHAPE(11), {Value(0.0), Value(2.4)})); });
(void)({ const Value t116195 = P15_57146; ({ const Value t116196[] = {({ const Value t116197[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_444, undefined, t116197, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t116195, NM(135), SITE(75662), t116196, uint32_t(4)); }); });
(void)({ const Value t116198[] = {P15_57146, TX(117), ({ const Value t116199[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_444, undefined, t116199, uint32_t(4)); })}; call(G.strip_564, undefined, t116198, uint32_t(3)); });
(void)({ const Value t116200[] = {P15_57146, TX(143), ({ const Value t116201[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx3_445, undefined, t116201, uint32_t(5)); })}; call(G.strip_564, undefined, t116200, uint32_t(3)); });
(void)({ const Value t116202 = P15_57146; ({ const Value t116203[] = {({ const Value t116204[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t116204, uint32_t(5)); }), TX(165)}; invoke(t116202, NM(116), SITE(75663), t116203, uint32_t(2)); }); });
return undefined;
}
// lid 16054
Value w8439(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57233 = c[0]; 
(void)({ const Value t116622 = P15_57233; ({ const Value t116623[] = {({ const Value t116624[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx3_445, undefined, t116624, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116622, NM(116), SITE(75785), t116623, uint32_t(3)); }); });
return undefined;
}
// box3 16263
Value w8469(const Call& c) { (void)c;     Value x_57283 = c[0]; Value y_57284 = c[1]; Value w_57285 = c[2]; Value h4_57286 = c[3]; Value t116810 = c[4]; if (t116810.undef()) t116810 = Value(0.0); Value r4_57287 = t116810; 
return glue({TX(89), add(Value((num(x_57283) - (num(w_57285) / 2.0))), r4_57287), TX(1), Value((num(y_57284) - (num(h4_57286) / 2.0))), TX(2726), Value((num(w_57285) - (2.0 * num(r4_57287)))), TX(483), r4_57287, TX(484), r4_57287, TX(1), r4_57287, TX(2727), Value((num(h4_57286) - (2.0 * num(r4_57287)))), TX(7252), r4_57287, TX(67), Value((-num(r4_57287))), TX(1), r4_57287, TX(2726), Value(((2.0 * num(r4_57287)) - num(w_57285))), TX(483), Value((-num(r4_57287))), TX(484), Value((-num(r4_57287))), TX(1), Value((-num(r4_57287))), TX(2727), Value(((2.0 * num(r4_57287)) - num(h4_57286))), TX(7252), Value((-num(r4_57287))), TX(67), r4_57287, TX(1), Value((-num(r4_57287))), TX(91)});
}
// hex 27348
Value w8802(const Call& c) { (void)c;     Value s2_58764 = c[0]; 
return ({ const Value t126173 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t126174[] = {Value(function(w8803, "", 1, {s2_58764}, 2))}; invoke(t126173, NM(16), SITE(79253), t126174, uint32_t(1)); }); });
}
// dash 28142
Value w8846(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58937 = c[0]; 
(void)({ const Value t126774 = P15_58937; ({ const Value t126775[] = {({ const Value t126776[] = {TX(8972)}; call(G.half_737, undefined, t126776, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t126774, NM(116), SITE(79489), t126775, uint32_t(2)); }); });
Value in__58938 = ({ const Value t126777[] = {TX(8973)}; call(G.shut_739, undefined, t126777, uint32_t(1)); });
(void)({ const Value t126778 = P15_58937; ({ const Value t126779[] = {in__58938, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t126778, NM(129), SITE(79490), t126779, uint32_t(2)); }); });
(void)({ const Value t126780 = P15_58937; ({ const Value t126781[] = {in__58938, Value((-40.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126780, NM(135), SITE(79491), t126781, uint32_t(4)); }); });
(void)({ const Value t126782 = P15_58937; ({ const Value t126783[] = {in__58938, Value(0.4), TX(70), Value(0.8)}; invoke(t126782, NM(128), SITE(79492), t126783, uint32_t(4)); }); });
for (Walk t126784(listed({listed({Value(12.6), Value((-16.0))}), listed({Value(18.0), Value((-19.0))}), listed({Value(23.4), Value((-22.2))}), listed({Value(28.6), Value((-25.8))}), listed({Value(33.4), Value((-30.6))})})); t126784.next();) { const Value t126785 = listOf(t126784.now()); Value x_58943 = element(t126785, 0.0); Value y2_58944 = element(t126785, 1.0);
(void)({ const Value t126786 = P15_58937; ({ const Value t126787[] = {({ const Value t126788[] = {x_58943, y2_58944, Value(0.55)}; call(G.ov4_741, undefined, t126788, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t126786, NM(129), SITE(79493), t126787, uint32_t(2)); }); });
}
Value low9_58939 = ({ const Value t126789[] = {TX(8974)}; call(G.shut_739, undefined, t126789, uint32_t(1)); });
(void)({ const Value t126790 = P15_58937; ({ const Value t126791[] = {low9_58939, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t126790, NM(129), SITE(79494), t126791, uint32_t(2)); }); });
(void)({ const Value t126792[] = {P15_58937, low9_58939, Value(23.0), Value(37.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.2)})})}; call(G.side22_789, undefined, t126792, uint32_t(5)); });
(void)({ const Value t126793 = P15_58937; ({ const Value t126794[] = {({ const Value t126795[] = {Value(11.9), Value((-24.8)), Value(2.5)}; call(G.ov4_741, undefined, t126795, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t126793, NM(129), SITE(79495), t126794, uint32_t(2)); }); });
(void)({ const Value t126796 = P15_58937; ({ const Value t126797[] = {({ const Value t126798[] = {Value(0.0), Value((-24.2)), Value(11.2), Value(11.4)}; call(G.ov4_741, undefined, t126798, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t126796, NM(116), SITE(79496), t126797, uint32_t(2)); }); });
(void)({ const Value t126799 = P15_58937; ({ const Value t126800[] = {({ const Value t126801[] = {Value(0.0), Value((-24.2)), Value(11.2), Value(11.4)}; call(G.ov4_741, undefined, t126801, uint32_t(4)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126799, NM(117), SITE(79497), t126800, uint32_t(4)); }); });
(void)({ const Value t126802 = P15_58937; ({ const Value t126803[] = {({ const Value t126804[] = {Value(12.0), Value((-24.8)), Value(1.3)}; call(G.ov4_741, undefined, t126804, uint32_t(3)); }), listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t126802, NM(129), SITE(79498), t126803, uint32_t(2)); }); });
(void)({ const Value t126805 = P15_58937; ({ const Value t126806[] = {({ const Value t126807[] = {Value(12.0), Value((-24.8)), Value(1.3)}; call(G.ov4_741, undefined, t126807, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t126805, NM(128), SITE(79499), t126806, uint32_t(4)); }); });
(void)({ const Value t126808 = P15_58937; ({ const Value t126809[] = {({ const Value t126810[] = {Value(0.0), Value((-24.2)), Value(9.9)}; call(G.ov4_741, undefined, t126810, uint32_t(3)); }), listed({Value(176.0), Value(181.0), Value(184.0)})}; invoke(t126808, NM(116), SITE(79500), t126809, uint32_t(2)); }); });
(void)({ const Value t126811 = P15_58937; ({ const Value t126812[] = {({ const Value t126813[] = {Value(0.0), Value((-24.2)), Value(9.9)}; call(G.ov4_741, undefined, t126813, uint32_t(3)); }), Value((-34.1)), Value((-14.3)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.55)})})}; invoke(t126811, NM(127), SITE(79501), t126812, uint32_t(4)); }); });
(void)({ const Value t126814 = P15_58937; ({ const Value t126815[] = {({ const Value t126816[] = {Value(0.0), Value((-24.2)), Value(9.9)}; call(G.ov4_741, undefined, t126816, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t126814, NM(117), SITE(79502), t126815, uint32_t(4)); }); });
(void)({ const Value t126817 = P15_58937; ({ const Value t126818[] = {({ const Value t126819[] = {TX(8975)}; call(G.run2_740, undefined, t126819, uint32_t(1)); }), Value(1.5), listed({Value(12.0), Value(13.0), Value(15.0)}), Value(1.0)}; invoke(t126817, NM(117), SITE(79503), t126818, uint32_t(4)); }); });
(void)({ const Value t126820 = P15_58937; ({ const Value t126821[] = {({ const Value t126822[] = {TX(8976)}; call(G.run2_740, undefined, t126822, uint32_t(1)); }), Value(0.35), TX(92), Value(0.25)}; invoke(t126820, NM(117), SITE(79504), t126821, uint32_t(4)); }); });
(void)({ const Value t126823 = P15_58937; ({ const Value t126824[] = {TX(8977), Value(1.1), listed({Value(12.0), Value(13.0), Value(15.0)}), Value(1.0)}; invoke(t126823, NM(117), SITE(79505), t126824, uint32_t(4)); }); });
(void)({ const Value t126825 = P15_58937; ({ const Value t126826[] = {({ const Value t126827[] = {Value(10.0), Value((-74.0)), Value(7.2), Value(28.0)}; call(G.box4_742, undefined, t126827, uint32_t(4)); }), listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t126825, NM(129), SITE(79506), t126826, uint32_t(2)); }); });
(void)({ const Value t126828[] = {P15_58937, ({ const Value t126829[] = {Value(10.0), Value((-74.0)), Value(7.2), Value(28.0)}; call(G.box4_742, undefined, t126829, uint32_t(4)); }), Value(10.0), Value(17.2), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(92), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.55)})})}; call(G.side22_789, undefined, t126828, uint32_t(5)); });
Value y_58940 = ({ const Value t126830[] = {TX(8978)}; call(G.half_737, undefined, t126830, uint32_t(1)); });
(void)({ const Value t126831 = P15_58937; ({ const Value t126832[] = {y_58940, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t126831, NM(116), SITE(79507), t126832, uint32_t(2)); }); });
(void)({ const Value t126833 = P15_58937; ({ const Value t126834[] = {y_58940, Value((-54.0)), Value((-41.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126833, NM(127), SITE(79508), t126834, uint32_t(4)); }); });
(void)({ const Value t126835 = P15_58937; ({ const Value t126836[] = {y_58940, Value(0.4), TX(70), Value(0.8)}; invoke(t126835, NM(117), SITE(79509), t126836, uint32_t(4)); }); });
(void)({ const Value t126837 = P15_58937; ({ const Value t126838[] = {({ const Value t126839[] = {Value(13.6), Value((-46.0)), Value(4.0), Value(3.6)}; call(G.ov4_741, undefined, t126839, uint32_t(4)); }), listed({Value(158.0), Value(163.0), Value(166.0)})}; invoke(t126837, NM(129), SITE(79510), t126838, uint32_t(2)); }); });
(void)({ const Value t126840 = P15_58937; ({ const Value t126841[] = {({ const Value t126842[] = {Value(13.6), Value((-46.0)), Value(4.0), Value(3.6)}; call(G.ov4_741, undefined, t126842, uint32_t(4)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t126840, NM(128), SITE(79511), t126841, uint32_t(4)); }); });

(void)({ const Value t126843 = P15_58937; ({ const Value t126844[] = {f8847(13.6, (-45.6), 2.7, MISSING), listed({Value(204.0), Value(207.0), Value(207.0)})}; invoke(t126843, NM(129), SITE(79512), t126844, uint32_t(2)); }); });
(void)({ const Value t126845 = P15_58937; ({ const Value t126846[] = {f8847(13.6, (-45.6), 2.7, MISSING), Value(0.3), TX(70), Value(0.6)}; invoke(t126845, NM(128), SITE(79513), t126846, uint32_t(4)); }); });
(void)({ const Value t126847 = P15_58937; ({ const Value t126848[] = {({ const Value t126849[] = {Value(0.0), Value((-47.6)), Value(3.9), Value(3.4)}; call(G.ov4_741, undefined, t126849, uint32_t(4)); }), listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t126847, NM(116), SITE(79514), t126848, uint32_t(2)); }); });
(void)({ const Value t126850 = P15_58937; ({ const Value t126851[] = {({ const Value t126852[] = {Value(0.0), Value((-47.6)), Value(3.9), Value(3.4)}; call(G.ov4_741, undefined, t126852, uint32_t(4)); }), Value((-51.0)), Value((-44.2)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t126850, NM(127), SITE(79515), t126851, uint32_t(4)); }); });
(void)({ const Value t126853 = P15_58937; ({ const Value t126854[] = {({ const Value t126855[] = {Value(0.0), Value((-47.6)), Value(3.9), Value(3.4)}; call(G.ov4_741, undefined, t126855, uint32_t(4)); }), Value(0.55), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.9)}; invoke(t126853, NM(117), SITE(79516), t126854, uint32_t(4)); }); });
(void)({ const Value t126856 = P15_58937; ({ const Value t126857[] = {({ const Value t126858[] = {Value(0.0), Value((-47.2)), Value(2.5), Value(2.2)}; call(G.ov4_741, undefined, t126858, uint32_t(4)); }), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t126856, NM(116), SITE(79517), t126857, uint32_t(2)); }); });
(void)({ const Value t126859 = P15_58937; ({ const Value t126860[] = {({ const Value t126861[] = {Value(0.0), Value((-47.2)), Value(1.0)}; call(G.ov4_741, undefined, t126861, uint32_t(3)); }), TX(70)}; invoke(t126859, NM(116), SITE(79518), t126860, uint32_t(2)); }); });
Value t_58942 = ({ const Value t126862[] = {TX(8979)}; call(G.half_737, undefined, t126862, uint32_t(1)); });
(void)({ const Value t126863 = P15_58937; ({ const Value t126864[] = {t_58942}; invoke(t126863, NM(116), SITE(79519), t126864, uint32_t(1)); }); });
(void)({ const Value t126865 = P15_58937; ({ const Value t126866[] = {t_58942, Value((-96.0)), Value((-56.4)), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.85)})})}; invoke(t126865, NM(127), SITE(79520), t126866, uint32_t(4)); }); });
(void)({ const Value t126867 = P15_58937; ({ const Value t126868[] = {TX(8980), TX(165)}; invoke(t126867, NM(129), SITE(79521), t126868, uint32_t(2)); }); });
(void)({ const Value t126869 = P15_58937; ({ const Value t126870[] = {t_58942, Value(0.45), TX(123), Value(0.7)}; invoke(t126869, NM(117), SITE(79522), t126870, uint32_t(4)); }); });
(void)({ const Value t126871 = P15_58937; ({ const Value t126872[] = {({ const Value t126873[] = {Value(0.0), Value((-84.0)), Value(11.0), Value(16.0)}; call(G.ov4_741, undefined, t126873, uint32_t(4)); }), listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t126871, NM(116), SITE(79523), t126872, uint32_t(2)); }); });
(void)({ const Value t126874 = P15_58937; ({ const Value t126875[] = {({ const Value t126876[] = {Value(0.0), Value((-84.0)), Value(11.0), Value(16.0)}; call(G.ov4_741, undefined, t126876, uint32_t(4)); }), Value((-100.0)), Value((-68.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t126874, NM(127), SITE(79524), t126875, uint32_t(4)); }); });
(void)({ const Value t126877 = P15_58937; ({ const Value t126878[] = {({ const Value t126879[] = {Value((-13.6)), Value((-63.4)), Value(4.9), Value(3.5)}; call(G.ov4_741, undefined, t126879, uint32_t(4)); }), TX(120)}; invoke(t126877, NM(116), SITE(79525), t126878, uint32_t(2)); }); });
(void)({ const Value t126880 = P15_58937; ({ const Value t126881[] = {({ const Value t126882[] = {Value((-13.6)), Value((-63.4)), Value(4.9), Value(3.5)}; call(G.ov4_741, undefined, t126882, uint32_t(4)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t126880, NM(117), SITE(79526), t126881, uint32_t(4)); }); });
(void)({ const Value t126883 = P15_58937; ({ const Value t126884[] = {({ const Value t126885[] = {Value((-13.6)), Value((-61.8)), Value(4.7), Value(3.2)}; call(G.ov4_741, undefined, t126885, uint32_t(4)); }), listed({Value(214.0), Value(198.0), Value(138.0)})}; invoke(t126883, NM(116), SITE(79527), t126884, uint32_t(2)); }); });
(void)({ const Value t126886 = P15_58937; ({ const Value t126887[] = {({ const Value t126888[] = {Value((-13.6)), Value((-61.8)), Value(4.7), Value(3.2)}; call(G.ov4_741, undefined, t126888, uint32_t(4)); }), Value((-65.0)), Value((-58.6)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126886, NM(127), SITE(79528), t126887, uint32_t(4)); }); });
(void)({ const Value t126889 = P15_58937; ({ const Value t126890[] = {({ const Value t126891[] = {Value((-13.6)), Value((-61.8)), Value(4.7), Value(3.2)}; call(G.ov4_741, undefined, t126891, uint32_t(4)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t126889, NM(117), SITE(79529), t126890, uint32_t(4)); }); });
return undefined;
}
// v 28412
Value f8869(double x_59061, double y_59062, double w_59063, double h4_59064, Value P15_59059) { Globals& G = *now_; 
(void)({ const Value t127232 = P15_59059; ({ const Value t127233[] = {({ const Value t127234[] = {Value(x_59061), Value(y_59062), Value(w_59063), Value(h4_59064), Value(1.0)}; call(G.box5_806, undefined, t127234, uint32_t(5)); }), TX(70)}; invoke(t127232, NM(116), SITE(79658), t127233, uint32_t(2)); }); });
{ double i_59065 = 1.0;
for (; (i_59065 < 5.0); (i_59065 = (i_59065 + 1.0))) {
(void)({ const Value t127236 = P15_59059; ({ const Value t127237[] = {glue({TX(89), Value(((x_59061 - (w_59063 / 2.0)) + 1.0)), TX(1), Value(((y_59062 - (h4_59064 / 2.0)) + ((i_59065 * h4_59064) / 5.0))), TX(69), Value(((x_59061 + (w_59063 / 2.0)) - 1.0)), TX(1), Value(((y_59062 - (h4_59064 / 2.0)) + ((i_59065 * h4_59064) / 5.0)))}), Value(0.5), TX(129), Value(0.55)}; invoke(t127236, NM(117), SITE(79659), t127237, uint32_t(4)); }); });
} }
(void)({ const Value t127238 = P15_59059; ({ const Value t127239[] = {glue({TX(89), Value(x_59061), TX(1), Value(((y_59062 - (h4_59064 / 2.0)) + 1.0)), TX(2727), Value((h4_59064 - 2.0))}), Value(0.5), TX(129), Value(0.6)}; invoke(t127238, NM(117), SITE(79660), t127239, uint32_t(4)); }); });
return undefined;
}
// rr 29771
Value w8926(const Call& c) { (void)c;     Value x_59383 = c[0]; Value y_59384 = c[1]; Value w_59385 = c[2]; Value h4_59386 = c[3]; Value t129478 = c[4]; if (t129478.undef()) t129478 = Value(1.0); Value r4_59387 = t129478; 
return glue({TX(89), add(x_59383, r4_59387), TX(1), y_59384, TX(69), Value((num(add(x_59383, w_59385)) - num(r4_59387))), TX(1), y_59384, TX(90), add(x_59383, w_59385), TX(1), y_59384, TX(67), add(x_59383, w_59385), TX(1), add(y_59384, r4_59387), TX(69), add(x_59383, w_59385), TX(1), Value((num(add(y_59384, h4_59386)) - num(r4_59387))), TX(90), add(x_59383, w_59385), TX(1), add(y_59384, h4_59386), TX(67), Value((num(add(x_59383, w_59385)) - num(r4_59387))), TX(1), add(y_59384, h4_59386), TX(69), add(x_59383, r4_59387), TX(1), add(y_59384, h4_59386), TX(90), x_59383, TX(1), add(y_59384, h4_59386), TX(67), x_59383, TX(1), Value((num(add(y_59384, h4_59386)) - num(r4_59387))), TX(69), x_59383, TX(1), add(y_59384, r4_59387), TX(90), x_59383, TX(1), y_59384, TX(67), add(x_59383, r4_59387), TX(1), y_59384, TX(91)});
}
// rear 29878
Value w8944(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59474 = c[0]; 
(void)({ const Value t129641 = P15_59474; ({ const Value t129642[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t129641, NM(150), SITE(80629), t129642, uint32_t(3)); }); });
(void)({ const Value t129643 = P15_59474; ({ const Value t129644[] = {TX(9546), TX(70)}; invoke(t129643, NM(116), SITE(80630), t129644, uint32_t(2)); }); });
(void)({ const Value t129645 = P15_59474; ({ const Value t129646[] = {TX(9547), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t129645, NM(116), SITE(80631), t129646, uint32_t(2)); }); });
(void)({ const Value t129647[] = {P15_59474, ({ const Value t129648[] = {G.S31_853}; call(G.hull2_835, undefined, t129648, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell2_839, undefined, t129647, uint32_t(4)); });
(void)({ const Value t129649[] = {P15_59474, ({ const Value t129650[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull2_835, undefined, t129650, uint32_t(1)); }), ({ const Value t129651[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull2_835, undefined, t129651, uint32_t(1)); }), Value(91.0), Value(130.0)}; call(G.pane4_840, undefined, t129649, uint32_t(5)); });
(void)({ const Value t129652 = P15_59474; ({ const Value t129653[] = {({ const Value t129654[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull2_835, undefined, t129654, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(281), Value(0.42)}), listed({Value(0.6), TX(120), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t129652, NM(127), SITE(80632), t129653, uint32_t(4)); }); });
(void)({ const Value t129655 = P15_59474; ({ const Value t129656[] = {TX(9548), Value(0.8), TX(123), Value(0.95)}; invoke(t129655, NM(117), SITE(80633), t129656, uint32_t(4)); }); });
(void)({ const Value t129657 = P15_59474; ({ const Value t129658[] = {TX(9549), Value(0.5), TX(123), Value(0.75)}; invoke(t129657, NM(128), SITE(80634), t129658, uint32_t(4)); }); });
(void)({ const Value t129659 = P15_59474; ({ const Value t129660[] = {TX(9550), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.55)}), listed({Value(1.0), TX(1974), Value(0.9)})})}; invoke(t129659, NM(127), SITE(80635), t129660, uint32_t(4)); }); });
(void)({ const Value t129661 = P15_59474; ({ const Value t129662[] = {TX(9551), Value(0.5), TX(123), Value(0.6)}; invoke(t129661, NM(117), SITE(80636), t129662, uint32_t(4)); }); });
(void)({ const Value t129663 = P15_59474; ({ const Value t129664[] = {({ const Value t129665[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_837, undefined, t129665, uint32_t(5)); }), TX(70)}; invoke(t129663, NM(116), SITE(80637), t129664, uint32_t(2)); }); });
(void)({ const Value t129666 = P15_59474; ({ const Value t129667[] = {({ const Value t129668[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_838, undefined, t129668, uint32_t(3)); }), TX(152)}; invoke(t129666, NM(116), SITE(80638), t129667, uint32_t(2)); }); });
(void)({ const Value t129669 = P15_59474; ({ const Value t129670[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t129669, NM(136), SITE(80639), t129670, uint32_t(4)); }); });
(void)({ const Value t129671 = P15_59474; ({ const Value t129672[] = {TX(9552), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t129671, NM(129), SITE(80640), t129672, uint32_t(2)); }); });
(void)({ const Value t129673 = P15_59474; ({ const Value t129674[] = {TX(143), TX(9553)}; invoke(t129673, NM(133), SITE(80641), t129674, uint32_t(2)); }); });
(void)({ const Value t129675 = P15_59474; ({ const Value t129676[] = {TX(60), TX(9554)}; invoke(t129675, NM(133), SITE(80642), t129676, uint32_t(2)); }); });
(void)({ const Value t129677 = P15_59474; ({ const Value t129678[] = {TX(9555), TX(59)}; invoke(t129677, NM(129), SITE(80643), t129678, uint32_t(2)); }); });
(void)({ const Value t129679 = P15_59474; ({ const Value t129680[] = {TX(60), TX(9556)}; invoke(t129679, NM(133), SITE(80644), t129680, uint32_t(2)); }); });
(void)({ const Value t129681 = P15_59474; ({ const Value t129682[] = {TX(144), TX(9557)}; invoke(t129681, NM(133), SITE(80645), t129682, uint32_t(2)); }); });
for (Walk t129683(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t129683.next();) { Value y_59475 = t129683.now();
(void)({ const Value t129684 = P15_59474; ({ const Value t129685[] = {glue({TX(9558), y_59475, TX(9559), y_59475}), Value(0.25), TX(70), Value(0.3)}; invoke(t129684, NM(128), SITE(80646), t129685, uint32_t(4)); }); });
}
(void)({ const Value t129686 = P15_59474; ({ const Value t129687[] = {TX(9560), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t129686, NM(135), SITE(80647), t129687, uint32_t(4)); }); });
(void)({ const Value t129688 = P15_59474; ({ const Value t129689[] = {TX(9561), Value(0.4), TX(123), Value(0.6)}; invoke(t129688, NM(128), SITE(80648), t129689, uint32_t(4)); }); });
(void)({ const Value t129690 = P15_59474; ({ const Value t129691[] = {TX(9562), Value(1.0), TX(123), Value(0.95)}; invoke(t129690, NM(117), SITE(80649), t129691, uint32_t(4)); }); });
(void)({ const Value t129692 = P15_59474; ({ const Value t129693[] = {({ const Value t129694[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull2_835, undefined, t129694, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129692, NM(127), SITE(80650), t129693, uint32_t(4)); }); });
(void)({ const Value t129695 = P15_59474; ({ const Value t129696[] = {({ const Value t129697[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull2_835, undefined, t129697, uint32_t(1)); }), TX(70)}; invoke(t129695, NM(116), SITE(80651), t129696, uint32_t(2)); }); });
(void)({ const Value t129698 = P15_59474; ({ const Value t129699[] = {({ const Value t129700[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull2_835, undefined, t129700, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1974), Value(0.85)}), listed({Value(1.0), TX(1974), Value(0.2)})})}; invoke(t129698, NM(127), SITE(80652), t129699, uint32_t(4)); }); });
(void)({ const Value t129701 = P15_59474; ({ const Value t129702[] = {({ const Value t129703[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_837, undefined, t129703, uint32_t(5)); }), TX(70)}; invoke(t129701, NM(116), SITE(80653), t129702, uint32_t(2)); }); });
(void)({ const Value t129704 = P15_59474; ({ const Value t129705[] = {({ const Value t129706[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t129706, uint32_t(5)); }), TX(281), Value(0.35)}; invoke(t129704, NM(129), SITE(80654), t129705, uint32_t(3)); }); });
(void)({ const Value t129707 = P15_59474; ({ const Value t129708[] = {({ const Value t129709[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t129709, uint32_t(5)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t129707, NM(128), SITE(80655), t129708, uint32_t(4)); }); });
(void)({ const Value t129710 = P15_59474; ({ const Value t129711[] = {({ const Value t129712[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull2_835, undefined, t129712, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(0.6), TX(120), Value(0.9)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t129710, NM(127), SITE(80656), t129711, uint32_t(4)); }); });
(void)({ const Value t129713 = P15_59474; ({ const Value t129714[] = {TX(9563), Value(0.4), TX(123), Value(0.5)}; invoke(t129713, NM(117), SITE(80657), t129714, uint32_t(4)); }); });
(void)({ const Value t129715 = P15_59474; ({ const Value t129716[] = {TX(9564), TX(70)}; invoke(t129715, NM(116), SITE(80658), t129716, uint32_t(2)); }); });
(void)({ const Value t129717 = P15_59474; ({ const Value t129718[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t129717, NM(153), SITE(80659), t129718, uint32_t(5)); }); });
(void)({ const Value t129719 = P15_59474; ({ const Value t129720[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t129719, NM(153), SITE(80660), t129720, uint32_t(5)); }); });
(void)({ const Value t129721 = P15_59474; ({ const Value t129722[] = {TX(9565), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129721, NM(135), SITE(80661), t129722, uint32_t(4)); }); });
(void)({ const Value t129723 = P15_59474; ({ const Value t129724[] = {({ const Value t129725[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull2_835, undefined, t129725, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t129723, NM(127), SITE(80662), t129724, uint32_t(4)); }); });
if (!truthy(get(get(P15_59474, NM(171), SITE(80663)), NM(1194), SITE(80664)))) {
{
(void)({ const Value t129726 = P15_59474; ({ const Value t129727[] = {TX(9566), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(120)})})}; invoke(t129726, NM(135), SITE(80665), t129727, uint32_t(4)); }); });
(void)({ const Value t129728 = P15_59474; ({ const Value t129729[] = {({ const Value t129730[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull2_835, undefined, t129730, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1974)}), listed({Value(0.45), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129728, NM(127), SITE(80666), t129729, uint32_t(4)); }); });
(void)({ const Value t129731 = P15_59474; ({ const Value t129732[] = {TX(9567), Value(0.35), TX(113), Value(0.6)}; invoke(t129731, NM(117), SITE(80667), t129732, uint32_t(4)); }); });
(void)({ const Value t129733 = P15_59474; ({ const Value t129734[] = {TX(9568), Value(0.4), TX(123), Value(0.8)}; invoke(t129733, NM(117), SITE(80668), t129734, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 30003
Value w8948(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59492 = c[0]; 
(void)({ const Value t129872 = P15_59492; ({ const Value t129873[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t129872, NM(150), SITE(80716), t129873, uint32_t(3)); }); });
(void)({ const Value t129874 = P15_59492; ({ const Value t129875[] = {TX(9600), TX(70)}; invoke(t129874, NM(116), SITE(80717), t129875, uint32_t(2)); }); });
(void)({ const Value t129876[] = {P15_59492, ({ const Value t129877[] = {G.S26_854}; call(G.hull2_835, undefined, t129877, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(1471), {Value(0.34)})}; call(G.shell2_839, undefined, t129876, uint32_t(5)); });
(void)({ const Value t129878[] = {P15_59492, ({ const Value t129879[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull2_835, undefined, t129879, uint32_t(1)); }), ({ const Value t129880[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull2_835, undefined, t129880, uint32_t(1)); }), Value(97.0), Value(135.0)}; call(G.pane4_840, undefined, t129878, uint32_t(5)); });
(void)({ const Value t129881 = P15_59492; ({ const Value t129882[] = {({ const Value t129883[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull2_835, undefined, t129883, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.7), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129881, NM(127), SITE(80718), t129882, uint32_t(4)); }); });
(void)({ const Value t129884 = P15_59492; ({ const Value t129885[] = {TX(9601), Value(0.5), TX(123), Value(0.75)}; invoke(t129884, NM(128), SITE(80719), t129885, uint32_t(4)); }); });
(void)({ const Value t129886 = P15_59492; ({ const Value t129887[] = {({ const Value t129888[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull2_835, undefined, t129888, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t129886, NM(127), SITE(80720), t129887, uint32_t(4)); }); });
(void)({ const Value t129889 = P15_59492; ({ const Value t129890[] = {TX(9602), Value(0.4), TX(123), Value(0.6)}; invoke(t129889, NM(128), SITE(80721), t129890, uint32_t(4)); }); });
(void)({ const Value t129891 = P15_59492; ({ const Value t129892[] = {({ const Value t129893[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_837, undefined, t129893, uint32_t(5)); }), TX(70)}; invoke(t129891, NM(116), SITE(80722), t129892, uint32_t(2)); }); });
(void)({ const Value t129894 = P15_59492; ({ const Value t129895[] = {({ const Value t129896[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_838, undefined, t129896, uint32_t(3)); }), TX(152)}; invoke(t129894, NM(116), SITE(80723), t129895, uint32_t(2)); }); });
(void)({ const Value t129897 = P15_59492; ({ const Value t129898[] = {TX(9603), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t129897, NM(127), SITE(80724), t129898, uint32_t(4)); }); });
(void)({ const Value t129899 = P15_59492; ({ const Value t129900[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t129899, NM(136), SITE(80725), t129900, uint32_t(4)); }); });
(void)({ const Value t129901 = P15_59492; ({ const Value t129902[] = {TX(9604), TX(70)}; invoke(t129901, NM(129), SITE(80726), t129902, uint32_t(2)); }); });
(void)({ const Value t129903 = P15_59492; ({ const Value t129904[] = {TX(9605), Value(0.7), TX(116), Value(0.85)}; invoke(t129903, NM(128), SITE(80727), t129904, uint32_t(4)); }); });
(void)({ const Value t129905 = P15_59492; ({ const Value t129906[] = {TX(9606), Value(0.7), TX(116), Value(0.85)}; invoke(t129905, NM(128), SITE(80728), t129906, uint32_t(4)); }); });
(void)({ const Value t129907 = P15_59492; ({ const Value t129908[] = {TX(143), TX(9607)}; invoke(t129907, NM(133), SITE(80729), t129908, uint32_t(2)); }); });
(void)({ const Value t129909 = P15_59492; ({ const Value t129910[] = {TX(144), TX(9608)}; invoke(t129909, NM(133), SITE(80730), t129910, uint32_t(2)); }); });
(void)({ const Value t129911 = P15_59492; ({ const Value t129912[] = {TX(9609), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t129911, NM(129), SITE(80731), t129912, uint32_t(2)); }); });
(void)({ const Value t129913 = P15_59492; ({ const Value t129914[] = {TX(9610), Value(0.4), TX(116), Value(0.55)}; invoke(t129913, NM(128), SITE(80732), t129914, uint32_t(4)); }); });
(void)({ const Value t129915 = P15_59492; ({ const Value t129916[] = {TX(5218), TX(9611)}; invoke(t129915, NM(133), SITE(80733), t129916, uint32_t(2)); }); });
(void)({ const Value t129917 = P15_59492; ({ const Value t129918[] = {TX(279), TX(9612)}; invoke(t129917, NM(133), SITE(80734), t129918, uint32_t(2)); }); });
(void)({ const Value t129919 = P15_59492; ({ const Value t129920[] = {TX(9613), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t129919, NM(129), SITE(80735), t129920, uint32_t(2)); }); });
for (Walk t129921(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t129921.next();) { Value y_59493 = t129921.now();
(void)({ const Value t129922 = P15_59492; ({ const Value t129923[] = {glue({TX(9614), y_59493, TX(9615), y_59493}), Value(0.22), TX(70), Value(0.28)}; invoke(t129922, NM(128), SITE(80736), t129923, uint32_t(4)); }); });
}
(void)({ const Value t129924 = P15_59492; ({ const Value t129925[] = {TX(9616), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t129924, NM(135), SITE(80737), t129925, uint32_t(4)); }); });
(void)({ const Value t129926 = P15_59492; ({ const Value t129927[] = {TX(9617), Value(0.7), TX(123), Value(0.8)}; invoke(t129926, NM(117), SITE(80738), t129927, uint32_t(4)); }); });
(void)({ const Value t129928 = P15_59492; ({ const Value t129929[] = {({ const Value t129930[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull2_835, undefined, t129930, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t129928, NM(127), SITE(80739), t129929, uint32_t(4)); }); });
(void)({ const Value t129931 = P15_59492; ({ const Value t129932[] = {({ const Value t129933[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull2_835, undefined, t129933, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1974), Value(0.0)}), listed({Value(1.0), TX(1974), Value(0.75)})})}; invoke(t129931, NM(127), SITE(80740), t129932, uint32_t(4)); }); });
(void)({ const Value t129934 = P15_59492; ({ const Value t129935[] = {TX(9618), Value(0.4), TX(123), Value(0.5)}; invoke(t129934, NM(117), SITE(80741), t129935, uint32_t(4)); }); });
(void)({ const Value t129936 = P15_59492; ({ const Value t129937[] = {TX(9619), Value(0.35), TX(123), Value(0.3)}; invoke(t129936, NM(117), SITE(80742), t129937, uint32_t(4)); }); });
(void)({ const Value t129938 = P15_59492; ({ const Value t129939[] = {TX(9620), TX(70)}; invoke(t129938, NM(116), SITE(80743), t129939, uint32_t(2)); }); });
(void)({ const Value t129940 = P15_59492; ({ const Value t129941[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t129940, NM(153), SITE(80744), t129941, uint32_t(5)); }); });
(void)({ const Value t129942 = P15_59492; ({ const Value t129943[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t129942, NM(153), SITE(80745), t129943, uint32_t(5)); }); });
(void)({ const Value t129944 = P15_59492; ({ const Value t129945[] = {TX(9621), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129944, NM(135), SITE(80746), t129945, uint32_t(4)); }); });
return undefined;
}
// q2 35441
Value f9194(Value d_61070, Value c2_61071, Value a2_61072, Value P15_61058) { 
return ({ const Value t139641 = P15_61058; ({ const Value t139642[] = {d_61070, c2_61071, a2_61072}; invoke(t139641, NM(129), SITE(84233), t139642, uint32_t(3)); }); });
}
// function 35734
Value w9249(const Call& c) { (void)c;     const Value t140128 = listOf(c[0]); Value u_61334 = element(t140128, 0.0); Value v_61335 = element(t140128, 1.0); Value c2_61336 = element(t140128, 2.0); 
return listed({Value((num(u_61334) - 4.6)), v_61335, c2_61336});
}
// function 36569
Value w9314(const Call& c) { (void)c;   const Value u_61589 = c.fn->held_()[0]; const Value v_61590 = c.fn->held_()[1];  const Value t141276 = listOf(c[0]); Value a2_61591 = element(t141276, 0.0); Value b_61592 = element(t141276, 1.0); 
return listed({add(u_61589, a2_61591), add(v_61590, b_61592)});
}
// mirror3 38482
Value w9411(const Call& c) { Globals& G = *now_; (void)c;     Value K2_61988 = c[0]; Value P15_61989 = c[1]; Value a2_61990 = c[2]; Value b_61991 = c[3]; Value h4_61992 = c[4]; Value t142581 = c[5]; if (t142581.undef()) t142581 = Value(0.0); Value y_61993 = t142581; 
return ({ const Value t142582[] = {K2_61988, Value(({ Value t142587 = ({ const Value t142583 = P15_61989; ({ const Value t142584[] = {a2_61990}; invoke(t142583, NM(481), SITE(85711), t142584, uint32_t(1)); }); }); Jmin(num(t142587), num(({ const Value t142585 = P15_61989; ({ const Value t142586[] = {b_61991}; invoke(t142585, NM(481), SITE(85712), t142586, uint32_t(1)); }); }))); })), Value(({ Value t142592 = ({ const Value t142588 = P15_61989; ({ const Value t142589[] = {a2_61990}; invoke(t142588, NM(481), SITE(85713), t142589, uint32_t(1)); }); }); Jmax(num(t142592), num(({ const Value t142590 = P15_61989; ({ const Value t142591[] = {b_61991}; invoke(t142590, NM(481), SITE(85714), t142591, uint32_t(1)); }); }))); })), ({ const Value t142593 = P15_61989; ({ const Value t142594[] = {y_61993}; invoke(t142593, NM(485), SITE(85715), t142594, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_61992) * num(get(P15_61989, NM(302), SITE(85716)))))), get(P15_61989, NM(302), SITE(85717))}; call(G.mirrorPx_1041, undefined, t142582, uint32_t(6)); });
}
// plain2 38799
Value w9441(const Call& c) { Globals& G = *now_; (void)c;     Value f3_62069 = c[0]; 
(G.off_1051 = (G.off_1051 + 1.0));
(void)({ const Value t142699 = global(NM(539), SITE(85802)); ({ const Value t142700[] = {Value(1.0)}; invoke(t142699, NM(442), SITE(85803), t142700, uint32_t(1)); }); });
{ Finally fin_142701([&] {
(G.off_1051 = (G.off_1051 - 1.0));
(void)({ const Value t142702 = global(NM(539), SITE(85804)); ({ const Value t142703[] = {Value((-1.0))}; invoke(t142702, NM(442), SITE(85805), t142703, uint32_t(1)); }); });
});
{
return call(f3_62069, undefined, nullptr, uint32_t(0));
}
}
}
// roughOf 39061
Value w9467(const Call& c) { (void)c;     Value K2_62196 = c[0]; 
return ({ const Value t142945 = K2_62196; Value t142944 = get(t142945, NM(2918), SITE(86039)); if (t142944.none()) { t142944 = ({ Value t142946 = get(K2_62196, NM(504), SITE(86041)); f465(t142946, get(get(K2_62196, NM(268), SITE(86042)), NM(174), SITE(86043))); }); set(t142945, NM(2918), t142944, SITE(86040)); } t142944; });
}
// has 40480
Value w9580(const Call& c) { (void)c;     Value R6_62854 = c[0]; 
return get(R6_62854, NM(2920), SITE(87085));
}
// lorries 41594
Value w9747(const Call& c) { (void)c;     Value K2_63532 = c[0]; Value i_63533 = c[1]; Value T6_63534 = c[2]; 
Value P15_63535 = f419(K2_63532, T6_63534, undefined); const Value t146395 = K2_63532; needObject(t146395); Value L5_63536 = get(t146395, NM(207), SITE(88188)); bool dusk5_63537 = less(get(L5_63536, NM(65), SITE(88189)), Value(0.1), 1); Value C7_63538 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(226.0), Value(218.0)}), listed({Value(52.0), Value(88.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(52.0)}), listed({Value(60.0), Value(116.0), Value(92.0)}), listed({Value(196.0), Value(196.0), Value(190.0)}), listed({Value(122.0), Value(62.0), Value(96.0)}), listed({Value(208.0), Value(104.0), Value(48.0)})});
{ double e_63539 = 0.0;
for (; (e_63539 < 7.0); (e_63539 = (e_63539 + 1.0))) {
{
double x_63540 = ((-13.6) + (e_63539 * 3.9)); Value q2_63541 = element(C7_63538, Jmod(num(({ double t146397 = (e_63539 * 3.0); add(Value(t146397), get(i_63533, NM(516), SITE(88190))); })), 8.0)); double sleeps_63542 = Jmod(num(({ double t146398 = e_63539; add(Value(t146398), get(i_63533, NM(516), SITE(88191))); })), 3.0);
(void)({ const Value t146399 = P15_63535; ({ const Value t146400[] = {Value(x_63540), Value(0.2), Value(2.5), Value(3.8), q2_63541}; invoke(t146399, NM(488), SITE(88192), t146400, uint32_t(5)); }); });
(void)({ const Value t146401 = P15_63535; ({ const Value t146402[] = {Value((x_63540 + 0.1)), Value(1.75), Value(2.3), Value(0.95), (truthy(sleeps_63542) ? ({ const Value t146403 = K2_63532; ({ const Value t146404[] = {({ const Value t146405 = K2_63532; ({ const Value t146406[] = {({ const Value t146407 = L5_63536; ({ const Value t146408[] = {listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t146407, NM(193), SITE(88193), t146408, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(120.0)}), Value((0.8 * num(({ const Value t146409 = L5_63536; ({ const Value t146410[] = {Value((0.3 + (0.1 * e_63539))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t146409, NM(220), SITE(88194), t146410, uint32_t(4)); }); }))))}; invoke(t146405, NM(480), SITE(88195), t146406, uint32_t(3)); }); })}; invoke(t146403, NM(479), SITE(88196), t146404, uint32_t(1)); }); }) : listed({Value(44.0), Value(56.0), Value(64.0)})), Value(false)}; invoke(t146401, NM(488), SITE(88197), t146402, uint32_t(6)); }); });
(void)({ const Value t146411 = P15_63535; ({ const Value t146412[] = {Value((x_63540 + 0.1)), Value(2.62), Value(2.3), Value(0.22), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t146411, NM(488), SITE(88198), t146412, uint32_t(6)); }); });
(void)({ const Value t146413 = P15_63535; ({ const Value t146414[] = {Value((x_63540 + 0.3)), Value(0.75), Value(1.9), Value(0.75), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(false)}; invoke(t146413, NM(488), SITE(88199), t146414, uint32_t(6)); }); });
(void)({ const Value t146415 = P15_63535; ({ const Value t146416[] = {Value(x_63540), Value(0.2), Value(2.5), Value(0.42), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t146415, NM(488), SITE(88200), t146416, uint32_t(6)); }); });
for (Walk t146417(listed({Value(0.15), Value(1.95)})); t146417.next();) { Value u_63543 = t146417.now();
(void)({ const Value t146418 = P15_63535; ({ const Value t146419[] = {add(Value(x_63540), u_63543), Value(0.72), Value(0.4), Value(0.24), listed({Value(232.0), Value(228.0), Value(206.0)}), Value(false)}; invoke(t146418, NM(488), SITE(88201), t146419, uint32_t(6)); }); });
}
for (Walk t146420(listed({Value(0.05), Value(2.0)})); t146420.next();) { Value u_63544 = t146420.now();
(void)({ const Value t146421 = P15_63535; ({ const Value t146422[] = {add(Value(x_63540), u_63544), Value(0.0), Value(0.45), Value(0.5), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(false)}; invoke(t146421, NM(488), SITE(88202), t146422, uint32_t(6)); }); });
}
for (Walk t146423(listed({Value((-0.22)), Value(2.5)})); t146423.next();) { Value u_63545 = t146423.now();
(void)({ const Value t146424 = P15_63535; ({ const Value t146425[] = {add(Value(x_63540), u_63545), Value(1.75), Value(0.22), Value(0.7), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t146424, NM(488), SITE(88203), t146425, uint32_t(6)); }); });
}
if (dusk5_63537) {
for (Walk t146426(listed({Value(0.2), Value(2.3)})); t146426.next();) { Value u_63546 = t146426.now();
(void)({ const Value t146427 = P15_63535; ({ const Value t146428[] = {add(Value(x_63540), u_63546), Value(3.8), Value(0.7), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.7), Value(0.1)}; invoke(t146427, NM(133), SITE(88204), t146428, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// isTrain 41660
Value w9754(const Call& c) { Globals& G = *now_; (void)c;     Value i_63551 = c[0]; 
return Value(!!truthy(({ Value t146433 = G.KINDS2_1277; element(t146433, get(i_63551, NM(603), SITE(88205))); })));
}
// cairn 43266
Value w9866(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64276 = c[0]; Value q2_64277 = c[1]; Value T6_64278 = c[2]; 
const Value t148616 = K2_64276; needObject(t148616); Value c2_64279 = get(t148616, NM(186), SITE(89822)); const Value t148617 = T6_64278; needObject(t148617); Value x_64280 = get(t148617, NM(7), SITE(89823)); Value y_64281 = get(t148617, NM(8), SITE(89824)); Value m3_64282 = get(t148617, NM(302), SITE(89825));
(void)({ const Value t148618 = T6_64278; ({ const Value t148619[] = {x_64280, y_64281, Value(0.6)}; invoke(t148618, NM(239), SITE(89826), t148619, uint32_t(3)); }); });
(void)({ const Value t148620 = get(T6_64278, NM(190), SITE(89827)); set(c2_64279, NM(289), t148620, SITE(89828)); t148620; });
(void)({ const double t148621 = 0.8; set(c2_64279, NM(290), Value(t148621), SITE(89829)); t148621; });
{ double e_64283 = 0.0;
for (; (e_64283 < 5.0); (e_64283 = (e_64283 + 1.0))) {
{
(void)({ const Value t148625 = ({ const Value t148623 = T6_64278; ({ const Value t148624[] = {listed({Value((124.0 + (e_64283 * 6.0))), Value((122.0 + (e_64283 * 5.0))), Value(118.0)})}; invoke(t148623, NM(204), SITE(89830), t148624, uint32_t(1)); }); }); set(c2_64279, NM(27), t148625, SITE(89831)); t148625; });
(void)({ const Value t148626 = c2_64279; invoke(t148626, NM(119), SITE(89832), nullptr, uint32_t(0)); });
(void)({ const Value t148627 = c2_64279; ({ const Value t148628[] = {add(x_64280, Value((((num(({ const Value t148629 = T6_64278; ({ const Value t148630[] = {Value(e_64283)}; invoke(t148629, NM(61), SITE(89833), t148630, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_64282)))), Value((num(y_64281) - ((0.16 + (e_64283 * 0.27)) * num(m3_64282)))), Value(((0.62 - (e_64283 * 0.1)) * num(m3_64282))), Value((0.16 * num(m3_64282))), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148627, NM(324), SITE(89834), t148628, uint32_t(7)); }); });
(void)({ const Value t148631 = c2_64279; invoke(t148631, NM(204), SITE(89835), nullptr, uint32_t(0)); });
(void)({ const Value t148632 = c2_64279; invoke(t148632, NM(291), SITE(89836), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// top3 44336
double f9921(Value a2_64780) { 
return (52.0 + (10.0 * std::cos((num(a2_64780) / 120.0))));
}
// viewtower 44701
Value w9946(const Call& c) { (void)c;     Value K2_64986 = c[0]; Value i_64987 = c[1]; Value T6_64988 = c[2]; 
Value P15_64989 = f419(K2_64986, T6_64988, made(SHAPE(1523), {Value(0.2)})); double h4_64990 = (30.0 + (12.0 * num(({ const Value t150761 = T6_64988; ({ const Value t150762[] = {Value(1.0)}; invoke(t150761, NM(61), SITE(91160), t150762, uint32_t(1)); }); })))); Value q2_64991 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t150763 = P15_64989; ({ const Value t150764[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_64990)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_64990)})}), Value(8.0), q2_64991, Value(Jmax(1.0, (0.3 * num(get(T6_64988, NM(302), SITE(91161))))))}; invoke(t150763, NM(497), SITE(91162), t150764, uint32_t(5)); }); });
(void)({ const Value t150765 = P15_64989; ({ const Value t150766[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_64990)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_64990)})})}), q2_64991, Value(Jmax(1.2, (0.5 * num(get(T6_64988, NM(302), SITE(91163))))))}; invoke(t150765, NM(210), SITE(91164), t150766, uint32_t(3)); }); });
Value l_64992 = Value(array());
{ double e_64993 = 0.0;
for (; (e_64993 < 9.0); (e_64993 = (e_64993 + 1.0))) {
(void)({ const Value t150768 = l_64992; ({ const Value t150769[] = {listed({listed({Value(((-3.0) + (double(i32(e_64993) & i32(1.0)) * 6.0))), Value(((h4_64990 * e_64993) / 9.0))}), listed({Value((3.0 - (double(i32(e_64993) & i32(1.0)) * 6.0))), Value(((h4_64990 * (e_64993 + 1.0)) / 9.0))})})}; invoke(t150768, NM(2), SITE(91165), t150769, uint32_t(1)); }); });
} }
(void)({ const Value t150770 = P15_64989; ({ const Value t150771[] = {l_64992, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t150770, NM(210), SITE(91166), t150771, uint32_t(3)); }); });
(void)({ const Value t150772 = P15_64989; ({ const Value t150773[] = {Value((-3.6)), Value(h4_64990), Value(7.2), Value(1.2), q2_64991}; invoke(t150772, NM(488), SITE(91167), t150773, uint32_t(5)); }); });
(void)({ const Value t150774 = P15_64989; ({ const Value t150775[] = {listed({listed({Value((-4.4)), Value((h4_64990 + 3.8))}), listed({Value(0.0), Value((h4_64990 + 6.4))}), listed({Value(4.4), Value((h4_64990 + 3.8))})}), ({ const Value t150776 = P15_64989; ({ const Value t150777[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t150776, NM(491), SITE(91168), t150777, uint32_t(1)); }); })}; invoke(t150774, NM(487), SITE(91169), t150775, uint32_t(2)); }); });
(void)({ const Value t150778 = P15_64989; ({ const Value t150779[] = {listed({listed({listed({Value((-3.2)), Value((h4_64990 + 1.0))}), listed({Value((-3.2)), Value((h4_64990 + 3.8))})}), listed({listed({Value(3.2), Value((h4_64990 + 1.0))}), listed({Value(3.2), Value((h4_64990 + 3.8))})})}), q2_64991, Value(1.0)}; invoke(t150778, NM(210), SITE(91170), t150779, uint32_t(3)); }); });
if (less(get(get(K2_64986, NM(207), SITE(91171)), NM(577), SITE(91172)), Value((-2.0)), 1)) {
for (Walk t150780(listed({Value((-1.6)), Value(0.8)})); t150780.next();) { Value a2_64994 = t150780.now();
(void)({ const Value t150781 = P15_64989; ({ const Value t150782[] = {a2_64994, Value((h4_64990 + 0.6)), Value(0.6), Value(1.5), ({ Value t150783 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t150783, (less(a2_64994, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t150781, NM(488), SITE(91173), t150782, uint32_t(6)); }); });
}
}
return undefined;
}
// function 45006
Value w9982(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_65210 = c.fn->held_()[0];  Value K2_65211 = c[0]; Value l_65212 = c[1]; Value T6_65213 = c[2]; 
const Value t151370 = K2_65211; needObject(t151370); Value c2_65214 = get(t151370, NM(186), SITE(91470)); Value css12_65215 = get(t151370, NM(479), SITE(91471)); Value mixc18_65216 = get(t151370, NM(480), SITE(91472)); Value L5_65217 = get(t151370, NM(207), SITE(91473)); const Value t151371 = T6_65213; needObject(t151371); Value m3_65218 = get(t151371, NM(302), SITE(91474)); Value doy_65219 = ({ const Value t151372[] = {K2_65211}; call(G.doyOf_1039, undefined, t151372, uint32_t(1)); }); double bloom4_65220 = ({ Value t151375 = ({ const Value t151373[] = {doy_65219, Value(108.0), Value(118.0)}; call(G.ease_267, undefined, t151373, uint32_t(3)); }); (num(t151375) * (1.0 - num(({ const Value t151374[] = {doy_65219, Value(134.0), Value(146.0)}; call(G.ease_267, undefined, t151374, uint32_t(3)); })))); }); double leaf4_65221 = ({ Value t151378 = ({ const Value t151376[] = {doy_65219, Value(112.0), Value(140.0)}; call(G.ease_267, undefined, t151376, uint32_t(3)); }); (num(t151378) * (1.0 - num(({ const Value t151377[] = {doy_65219, Value(304.0), Value(324.0)}; call(G.ease_267, undefined, t151377, uint32_t(3)); })))); }); double ripe_65222 = ({ Value t151381 = ({ const Value t151379[] = {doy_65219, Value(232.0), Value(250.0)}; call(G.ease_267, undefined, t151379, uint32_t(3)); }); (num(t151381) * (1.0 - num(({ const Value t151380[] = {doy_65219, Value(284.0), Value(300.0)}; call(G.ease_267, undefined, t151380, uint32_t(3)); })))); }); Value gold2_65223 = ({ const Value t151382[] = {doy_65219, Value(280.0), Value(306.0)}; call(G.ease_267, undefined, t151382, uint32_t(3)); }); bool all6_65224 = less(m3_65218, Value(3.0), 1);
(void)({ const Value t151383 = c2_65214; invoke(t151383, NM(119), SITE(91475), nullptr, uint32_t(0)); });
for (Walk t151384(l_65212); t151384.next();) { Value p_65227 = t151384.now();
{
(void)({ const Value t151385 = c2_65214; ({ const Value t151386[] = {get(p_65227, NM(7), SITE(91476)), get(p_65227, NM(8), SITE(91477))}; invoke(t151385, NM(326), SITE(91478), t151386, uint32_t(2)); }); });
(void)({ const Value t151387 = c2_65214; ({ const Value t151388[] = {get(p_65227, NM(7), SITE(91479)), Value(({ Value t151389 = get(p_65227, NM(8), SITE(91480)); (num(t151389) - (1.3 * num(m3_65218))); }))}; invoke(t151387, NM(276), SITE(91481), t151388, uint32_t(2)); }); });
if (((leaf4_65221 + bloom4_65220) < 0.35)) {
{ double e_65228 = 0.0;
for (; (e_65228 < 6.0); (e_65228 = (e_65228 + 1.0))) {
{
double a2_65229 = ((e_65228 - 2.5) * 0.42); double r4_65230 = ((1.2 + (0.45 * num(({ const Value t151391[] = {get(p_65227, NM(532), SITE(91482)), Value(e_65228)}; call(G.hash_268, undefined, t151391, uint32_t(2)); })))) * num(m3_65218));
(void)({ const Value t151392 = c2_65214; ({ const Value t151393[] = {get(p_65227, NM(7), SITE(91483)), Value(({ Value t151394 = get(p_65227, NM(8), SITE(91484)); (num(t151394) - (1.05 * num(m3_65218))); }))}; invoke(t151392, NM(326), SITE(91485), t151393, uint32_t(2)); }); });
(void)({ const Value t151395 = c2_65214; ({ const Value t151396[] = {add(get(p_65227, NM(7), SITE(91486)), Value((std::sin(a2_65229) * r4_65230))), Value((({ Value t151397 = get(p_65227, NM(8), SITE(91487)); (num(t151397) - (1.05 * num(m3_65218))); }) - (std::cos(a2_65229) * r4_65230)))}; invoke(t151395, NM(276), SITE(91488), t151396, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t151400 = ({ const Value t151398 = T6_65213; ({ const Value t151399[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t151398, NM(204), SITE(91489), t151399, uint32_t(1)); }); }); set(c2_65214, NM(289), t151400, SITE(91490)); t151400; });
(void)({ const double t151401 = Jmax(0.8, (0.1 * num(m3_65218))); set(c2_65214, NM(290), Value(t151401), SITE(91491)); t151401; });
(void)({ const Value t151402 = c2_65214; invoke(t151402, NM(291), SITE(91492), nullptr, uint32_t(0)); });
double full_65225 = Jmax(leaf4_65221, bloom4_65220);
if ((full_65225 > 0.05)) {
{
(void)({ const Value t151403 = c2_65214; invoke(t151403, NM(119), SITE(91493), nullptr, uint32_t(0)); });
for (Walk t151404(l_65212); t151404.next();) { Value p_65231 = t151404.now();
{
Value f3_65232 = ({ Value t151405 = G.FRUIT_1334; element(t151405, double(i32((num(get(p_65231, NM(140), SITE(91494))) * 7.0)) | i32(0.0))); }); double k_65233 = (((0.9 + (0.25 * num(get(p_65231, NM(140), SITE(91495))))) * (0.88 + (0.12 * full_65225))) * num(m3_65218));
(void)({ const Value t151406 = f3_65232; ({ const Value t151407[] = {Value(function(w9983, "", 2, {c2_65214, p_65231, Value(k_65233)}, 2))}; invoke(t151406, NM(21), SITE(91496), t151407, uint32_t(1)); }); });
(void)({ const Value t151408 = c2_65214; invoke(t151408, NM(277), SITE(91497), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151419 = ({ const Value t151409[] = {({ const Value t151410[] = {({ const Value t151411 = K2_65211; ({ const Value t151412[] = {get(T6_65213, NM(522), SITE(91498)), ({ const Value t151413 = K2_65211; ({ const Value t151414[] = {({ const Value t151415 = L5_65217; ({ const Value t151416[] = {({ const Value t151417[] = {({ const Value t151418[] = {listed({Value(95.0), Value(113.0), Value(70.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold2_65223}; call(mixc18_65216, undefined, t151418, uint32_t(3)); }), (equal(kind3_65210, TX(11727)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_65220))}; call(mixc18_65216, undefined, t151417, uint32_t(3)); })}; invoke(t151415, NM(193), SITE(91499), t151416, uint32_t(1)); }); }), Value(0.5)}; invoke(t151413, NM(512), SITE(91500), t151414, uint32_t(2)); }); })}; invoke(t151411, NM(372), SITE(91501), t151412, uint32_t(2)); }); }), get(L5_65217, NM(104), SITE(91502)), Value((0.35 * num(get(L5_65217, NM(65), SITE(91503)))))}; call(mixc18_65216, undefined, t151410, uint32_t(3)); }), Value((0.55 + (0.45 * full_65225)))}; call(css12_65215, undefined, t151409, uint32_t(2)); }); set(c2_65214, NM(27), t151419, SITE(91504)); t151419; });
(void)({ const Value t151420 = c2_65214; invoke(t151420, NM(204), SITE(91505), nullptr, uint32_t(0)); });
(void)({ const Value t151421 = get(T6_65213, NM(190), SITE(91506)); set(c2_65214, NM(289), t151421, SITE(91507)); t151421; });
(void)({ const double t151422 = 0.7; set(c2_65214, NM(290), Value(t151422), SITE(91508)); t151422; });
(void)({ const Value t151423 = c2_65214; invoke(t151423, NM(35), SITE(91509), nullptr, uint32_t(0)); });
(void)({ const Value t151424 = c2_65214; const Value t151426 = get(t151424, NM(30), SITE(91510)); const double t151427 = (num(t151426) * 0.45); set(t151424, NM(30), Value(t151427), SITE(91511)); t151427; });
(void)({ const Value t151428 = c2_65214; invoke(t151428, NM(291), SITE(91512), nullptr, uint32_t(0)); });
(void)({ const Value t151429 = c2_65214; invoke(t151429, NM(40), SITE(91513), nullptr, uint32_t(0)); });
if (less(m3_65218, Value(9.0), 1)) {
for (Walk t151430(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t151430.next();) { const Value t151431 = listOf(t151430.now()); Value col_65237 = element(t151431, 0.0); Value k_65238 = element(t151431, 1.0);
{
(void)({ const Value t151432 = c2_65214; invoke(t151432, NM(119), SITE(91514), nullptr, uint32_t(0)); });
for (Walk t151433(l_65212); t151433.next();) { Value p_65239 = t151433.now();
{ double e_65240 = 0.0;
for (; (e_65240 < 9.0); (e_65240 = (e_65240 + 1.0))) {
{
double u_65241 = ({ Value t151437 = ({ const Value t151435[] = {Value(({ double t151436 = (num(get(p_65239, NM(532), SITE(91515))) * 17.0); (t151436 + e_65240); })), get(T6_65213, NM(127), SITE(91516)), Value((num(k_65238) * 50.0))}; call(G.hash_268, undefined, t151435, uint32_t(3)); }); (num(t151437) * G.TAU7_1029); }); double v_65242 = ((std::sqrt(num(({ const Value t151438[] = {Value(({ double t151439 = (num(get(p_65239, NM(532), SITE(91517))) * 17.0); (t151439 + e_65240); })), get(T6_65213, NM(127), SITE(91518)), Value(((num(k_65238) * 50.0) + 1.0))}; call(G.hash_268, undefined, t151438, uint32_t(3)); }))) * 0.68) * num(m3_65218)); Value x_65243 = add(get(p_65239, NM(7), SITE(91519)), Value((std::cos(u_65241) * v_65242))); double y_65244 = (({ Value t151440 = get(p_65239, NM(8), SITE(91520)); (num(t151440) - (1.95 * num(m3_65218))); }) + ((std::sin(u_65241) * v_65242) * 1.25)); double w_65245 = ((0.13 + (0.12 * num(({ const Value t151441[] = {get(p_65239, NM(532), SITE(91521)), Value(e_65240)}; call(G.hash_268, undefined, t151441, uint32_t(2)); })))) * num(m3_65218));
(void)({ const Value t151442 = c2_65214; ({ const Value t151443[] = {Value((num(x_65243) - w_65245)), Value(y_65244)}; invoke(t151442, NM(326), SITE(91522), t151443, uint32_t(2)); }); });
(void)({ const Value t151444 = c2_65214; ({ const Value t151445[] = {x_65243, Value((y_65244 - (w_65245 * 1.1))), add(x_65243, Value(w_65245)), Value((y_65244 + (w_65245 * 0.1)))}; invoke(t151444, NM(327), SITE(91523), t151445, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t151449 = ({ const Value t151446[] = {({ const Value t151447 = get(K2_65211, NM(207), SITE(91524)); ({ const Value t151448[] = {col_65237}; invoke(t151447, NM(193), SITE(91525), t151448, uint32_t(1)); }); }), Value(((num(k_65238) * full_65225) * (1.0 - (0.6 * bloom4_65220))))}; call(css12_65215, undefined, t151446, uint32_t(2)); }); set(c2_65214, NM(289), t151449, SITE(91526)); t151449; });
(void)({ const double t151450 = Jmax(0.8, (0.06 * num(m3_65218))); set(c2_65214, NM(290), Value(t151450), SITE(91527)); t151450; });
(void)({ const Value t151451 = c2_65214; invoke(t151451, NM(291), SITE(91528), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t151452 = (equal(kind3_65210, TX(11727)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f9984((all6_65224 ? 12.0 : 4.0), t151452, Jmax(1.0, (0.17 * num(m3_65218))), (0.9 * bloom4_65220), c2_65214, l_65212, T6_65213, m3_65218, css12_65215, mixc18_65216, K2_65211, L5_65217); });
if (!equal(kind3_65210, TX(11727))) {
(void)({ Value t151453 = listed({Value(196.0), Value(52.0), Value(42.0)}); f9984((all6_65224 ? 11.0 : 4.0), t151453, Jmax(1.1, (0.16 * num(m3_65218))), (0.95 * ripe_65222), c2_65214, l_65212, T6_65213, m3_65218, css12_65215, mixc18_65216, K2_65211, L5_65217); });
}
return undefined;
}
// firstOld 45659
Value w10032(const Call& c) { (void)c;     Value world_65523 = c[0]; Value s2_65524 = c[1]; 
Value c2_65525 = ({ const Value t152007 = world_65523; ({ const Value t152008[] = {s2_65524}; invoke(t152007, NM(455), SITE(91898), t152008, uint32_t(1)); }); });
while (less(get(c2_65525, NM(461), SITE(91899)), Value(0.0), 1)) {
{
(void)(c2_65525 = ({ const Value t152009 = world_65523; ({ const Value t152010[] = {Value((num(get(c2_65525, NM(461), SITE(91900))) - 1.0))}; invoke(t152009, NM(455), SITE(91901), t152010, uint32_t(1)); }); }));
if (equal(get(c2_65525, NM(199), SITE(91902)), TX(11736))) {
return Value(false);
}
}
}
return Value(true);
}
// disc 46682
Value w10115(const Call& c) { (void)c;   const Value P15_65867 = c.fn->held_()[0];  Value a2_65870 = c[0]; Value b_65871 = c[1]; Value r4_65872 = c[2]; Value k_65873 = c[3]; Value s2_65874 = c[4]; 
return ({ const Value t152835 = P15_65867; ({ const Value t152836[] = {a2_65870, Value(((num(b_65871) * 0.25) + 0.5)), r4_65872, k_65873, s2_65874}; invoke(t152835, NM(349), SITE(92434), t152836, uint32_t(5)); }); });
}
// line10 49730
Value f10330(Value a2_66872, Value b_66873, Value d_66874, Value up6_66875, bool on14_66876_p, Value zb_66835, Value edge8_66849, Value c2_66842, Value PX_66847, Value PY_66848, Value high4_66850, Value dX_66851, Value X0_66853, Value O2_66852) { Box* on14_66876 = box(Value(on14_66876_p)); 
double s2_66878 = (less(b_66873, a2_66872, 1) ? 1.0 : (-1.0));
(void)f10331(a2_66872, zb_66835, edge8_66849, d_66874, c2_66842, on14_66876, PX_66847, PY_66848, high4_66850, up6_66875);
double j_66879 = (less(d_66874, Value(4.0), 1) ? 4.0 : 1.0); double g_66880 = (j_66879 * num(dX_66851)); Value o_66881 = (less(d_66874, Value(4.0), 1) ? Value((std::floor((num(X0_66853) / g_66880)) * g_66880)) : O2_66852);
{ double i_66884 = ((s2_66878 > 0.0) ? (std::floor(((num(a2_66872) - num(o_66881)) / g_66880)) + 1.0) : (std::ceil(((num(a2_66872) - num(o_66881)) / g_66880)) - 1.0));
for (; ((s2_66878 > 0.0) ? less(add(o_66881, Value((i_66884 * g_66880))), b_66873, 0) : less(add(o_66881, Value((i_66884 * g_66880))), b_66873, 1)); (void)(i_66884 = (i_66884 + s2_66878))) {
(void)f10331(add(o_66881, Value((i_66884 * g_66880))), zb_66835, edge8_66849, d_66874, c2_66842, on14_66876, PX_66847, PY_66848, high4_66850, up6_66875);
} }
(void)f10331(b_66873, zb_66835, edge8_66849, d_66874, c2_66842, on14_66876, PX_66847, PY_66848, high4_66850, up6_66875);
return undefined;
}
// function 50429
Value w10384(const Call& c) { (void)c;   const Value c2_67162 = c.fn->held_()[0];  Value q2_67164 = c[0]; Value i_67165 = c[1]; 
return ({ const Value t155353 = c2_67162; const Value t155354 = element(t155353, (truthy(i_67165) ? TX(257) : TX(258))); ({ const Value t155355[] = {element(q2_67164, 0.0), element(q2_67164, 1.0)}; call(t155354, t155353, t155355, uint32_t(2)); }); });
}
// row2 50652
Value w10405(const Call& c) { (void)c;     Value a2_67200 = c[0]; Value b_67201 = c[1]; Value n3_67202 = c[2]; Value y_67203 = c[3]; 
return ({ const Value t155422 = global(NM(122), SITE(94136)); ({ const Value t155423[] = {made(SHAPE(6), {n3_67202}), Value(function(w10406, "", 2, {a2_67200, b_67201, n3_67202, y_67203}, 2))}; invoke(t155422, NM(123), SITE(94137), t155423, uint32_t(2)); }); });
}
// sledge 50904
Value w10437(const Call& c) { (void)c;     Value c2_67291 = c[0]; Value a2_67292 = c[1]; Value b_67293 = c[2]; Value y_67294 = c[3]; 
double m3_67295 = (num(add(a2_67292, b_67293)) / 2.0);
(void)({ const Value t155608 = c2_67291; ({ const Value t155609[] = {Value((m3_67295 - 0.6)), add(y_67294, Value(0.08))}; invoke(t155608, NM(326), SITE(94226), t155609, uint32_t(2)); }); });
(void)({ const Value t155610 = c2_67291; ({ const Value t155611[] = {Value((m3_67295 + 0.4)), add(y_67294, Value(0.08))}; invoke(t155610, NM(276), SITE(94227), t155611, uint32_t(2)); }); });
(void)({ const Value t155612 = c2_67291; ({ const Value t155613[] = {Value((m3_67295 + 0.65)), add(y_67294, Value(0.1)), Value((m3_67295 + 0.6)), add(y_67294, Value(0.36))}; invoke(t155612, NM(327), SITE(94228), t155613, uint32_t(4)); }); });
(void)({ const Value t155614 = c2_67291; ({ const Value t155615[] = {Value((m3_67295 - 0.55)), add(y_67294, Value(0.3))}; invoke(t155614, NM(326), SITE(94229), t155615, uint32_t(2)); }); });
(void)({ const Value t155616 = c2_67291; ({ const Value t155617[] = {Value((m3_67295 + 0.5)), add(y_67294, Value(0.3))}; invoke(t155616, NM(276), SITE(94230), t155617, uint32_t(2)); }); });
(void)({ const Value t155618 = c2_67291; ({ const Value t155619[] = {Value((m3_67295 - 0.4)), add(y_67294, Value(0.08))}; invoke(t155618, NM(326), SITE(94231), t155619, uint32_t(2)); }); });
(void)({ const Value t155620 = c2_67291; ({ const Value t155621[] = {Value((m3_67295 - 0.4)), add(y_67294, Value(0.3))}; invoke(t155620, NM(276), SITE(94232), t155621, uint32_t(2)); }); });
(void)({ const Value t155622 = c2_67291; ({ const Value t155623[] = {Value((m3_67295 + 0.2)), add(y_67294, Value(0.08))}; invoke(t155622, NM(326), SITE(94233), t155623, uint32_t(2)); }); });
(void)({ const Value t155624 = c2_67291; ({ const Value t155625[] = {Value((m3_67295 + 0.2)), add(y_67294, Value(0.3))}; invoke(t155624, NM(276), SITE(94234), t155625, uint32_t(2)); }); });
return undefined;
}
// oncoming 52714
Value w10587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67870 = c[0]; Value v_67871 = c[1]; Value st6_67872 = c[2]; 
if (truthy(({ const Value t157144 = self; ({ const Value t157145[] = {s2_67870}; invoke(t157144, NM(1727), SITE(95803), t157145, uint32_t(1)); }); }))) {
return undefined;
}
Value T6_67873 = get(self, NM(807), SITE(95804)); Value l_67874 = get(T6_67873, NM(117), SITE(95805)); double dv3_67875 = (5.0 + (3.0 * num(({ const Value t157146 = self; invoke(t157146, NM(1391), SITE(95806), nullptr, uint32_t(0)); })))); Value P15_67876 = ({ const Value t157147 = get(T6_67873, NM(762), SITE(95807)); ({ const Value t157148[] = {add(s2_67870, Value(200.0))}; invoke(t157147, NM(81), SITE(95808), t157148, uint32_t(1)); }); }); double top3_67877 = (truthy(get(P15_67876, NM(708), SITE(95812))) ? ({ double t157149 = (num(get(P15_67876, NM(708), SITE(95809))) / 3.6); (t157149 * num(element(get(get(T6_67873, NM(807), SITE(95810)), NM(159), SITE(95811)), 0.0))); }) : 99.0); double u_67878 = Jmin((top3_67877 - dv3_67875), (num(({ const Value t157150 = T6_67873; ({ const Value t157151[] = {P15_67876}; invoke(t157150, NM(2174), SITE(95813), t157151, uint32_t(1)); }); })) * 0.8)); double tm_67879 = Jmax(3.4, ({ double t157152 = (G.FAR_1779 + 25.0); (t157152 / num(add(v_67871, Value(u_67878)))); })); Value x_67880 = add(add(s2_67870, Value((tm_67879 * num(add(v_67871, Value(u_67878)))))), Value(6.0));
if ((((u_67878 < 11.0) || !truthy(({ const Value t157153 = self; ({ const Value t157154[] = {s2_67870, add(add(x_67880, Value((dv3_67875 * tm_67879))), Value(60.0)), get(P15_67876, NM(708), SITE(95814))}; invoke(t157153, NM(1670), SITE(95815), t157154, uint32_t(3)); }); }))) || !truthy(({ const Value t157155 = self; ({ const Value t157156[] = {s2_67870, add(add(x_67880, Value((dv3_67875 * tm_67879))), Value(60.0))}; invoke(t157155, NM(3019), SITE(95816), t157156, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t157157(listed({Value(60.0), Value(200.0), Value(400.0)})); t157157.next();) { Value a3_67884 = t157157.now();
{
Value p_67885 = ({ const Value t157158 = get(T6_67873, NM(762), SITE(95817)); ({ const Value t157159[] = {add(s2_67870, a3_67884)}; invoke(t157158, NM(81), SITE(95818), t157159, uint32_t(1)); }); });
if (truthy(({ const Value t157163 = ({ const Value t157162 = ({ const Value t157161 = ({ const bool t157160 = less(get(p_67885, NM(722), SITE(95819)), Value((1.0 / 380.0)), 1); t157160 ? Value(t157160) : get(p_67885, NM(695), SITE(95820)); }); truthy(t157161) ? t157161 : get(p_67885, NM(462), SITE(95821)); }); truthy(t157162) ? t157162 : Value(less(get(p_67885, NM(126), SITE(95822)), Value(1.0), 1)); }); truthy(t157163) ? t157163 : Value(less(get(p_67885, NM(2018), SITE(95823)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t157170 = ({ const Value t157164 = l_67874; ({ const Value t157165[] = {Value(function(w10588, "", 1, {s2_67870, x_67880}, 2))}; invoke(t157164, NM(73), SITE(95824), t157165, uint32_t(1)); }); }); truthy(t157170) ? t157170 : ({ const Value t157168 = ({ const Value t157166 = get(T6_67873, NM(4), SITE(95825)); ({ const Value t157167[] = {s2_67870, add(x_67880, Value(60.0))}; invoke(t157166, NM(100), SITE(95826), t157167, uint32_t(2)); }); }); ({ const Value t157169[] = {Value(function(w10589, "", 1, {}, 2))}; invoke(t157168, NM(73), SITE(95827), t157169, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_67881 = Value(function(w10590, "calm2", 1, {Value(u_67878), Value(dv3_67875)}, 2)); Value a2_67882 = ({ const Value t157171 = T6_67873; ({ const Value t157172[] = {x_67880, Value((-1.0)), ({ const Value t157173 = get(T6_67873, NM(4), SITE(95828)); ({ const Value t157174[] = {x_67880, Value(0.0)}; invoke(t157173, NM(81), SITE(95829), t157174, uint32_t(2)); }); }), Value(0.0), get(st6_67872, NM(1518), SITE(95830)), null, calm2_67881}; invoke(t157171, NM(307), SITE(95831), t157172, uint32_t(7)); }); });
if (!truthy(a2_67882)) {
return undefined;
}
if (truthy(({ const Value t157175 = regex(TX(11840), ""); ({ const Value t157176[] = {get(a2_67882, NM(152), SITE(95832))}; invoke(t157175, NM(72), SITE(95833), t157176, uint32_t(1)); }); }))) {
{
(void)({ const Value t157177 = l_67874; ({ const Value t157178[] = {({ const Value t157179 = l_67874; ({ const Value t157180[] = {a2_67882}; invoke(t157179, NM(229), SITE(95834), t157180, uint32_t(1)); }); }), Value(1.0)}; invoke(t157177, NM(540), SITE(95835), t157178, uint32_t(2)); }); });
return undefined;
}
}
Value b_67883 = ({ const Value t157181 = T6_67873; ({ const Value t157182[] = {add(x_67880, Value((dv3_67875 * tm_67879))), Value((-1.0)), ({ const Value t157183 = get(T6_67873, NM(4), SITE(95836)); ({ const Value t157184[] = {x_67880, Value(0.0)}; invoke(t157183, NM(81), SITE(95837), t157184, uint32_t(2)); }); }), Value(0.0), get(st6_67872, NM(1518), SITE(95838)), null, calm2_67881}; invoke(t157181, NM(307), SITE(95839), t157182, uint32_t(7)); }); });
if (truthy(({ const bool t157185 = !truthy(b_67883); t157185 ? Value(t157185) : get(b_67883, NM(850), SITE(95840)); }))) {
{
for (Walk t157186(listed({a2_67882, b_67883})); t157186.next();) { Value o_67889 = t157186.now();
if (truthy(o_67889)) {
(void)({ const Value t157187 = l_67874; ({ const Value t157188[] = {({ const Value t157189 = l_67874; ({ const Value t157190[] = {o_67889}; invoke(t157189, NM(229), SITE(95841), t157190, uint32_t(1)); }); }), Value(1.0)}; invoke(t157187, NM(540), SITE(95842), t157188, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t157191 = u_67878; set(a2_67882, NM(296), Value(t157191), SITE(95843)); t157191; });
(void)({ const double t157192 = (u_67878 + dv3_67875); set(b_67883, NM(296), Value(t157192), SITE(95844)); t157192; });
(void)({ const double t157193 = 1.0; set(b_67883, NM(753), Value(t157193), SITE(95845)); t157193; });
(void)({ const double t157194 = (1.0 - num(get(get(b_67883, NM(779), SITE(95846)), NM(302), SITE(95847)))); set(b_67883, NM(81), Value(t157194), SITE(95848)); t157194; });
(void)({ const double t157195 = 1.0; set(b_67883, NM(3017), Value(t157195), SITE(95849)); t157195; });
(void)({ const Value t157196 = made(SHAPE(1643), {a2_67882, b_67883, Value(dv3_67875), null, add(get(T6_67873, NM(507), SITE(95850)), Value(tm_67879)), Value(u_67878), Value((top3_67877 - dv3_67875))}); set(self, NM(1254), t157196, SITE(95851)); t157196; });
({ const Value t157197 = get(self, NM(1973), SITE(95852)); const Value t157199 = get(t157197, NM(457), SITE(95853)); const double t157200 = (num(t157199) + 1.0); set(t157197, NM(457), Value(t157200), SITE(95854)); t157200; });
(void)({ const Value t157203 = ({ const Value t157201 = self; ({ const Value t157202[] = {st6_67872, Value(2.2)}; invoke(t157201, NM(529), SITE(95855), t157202, uint32_t(2)); }); }); set(self, NM(1563), t157203, SITE(95856)); t157203; });
return undefined;
}
// tailOf 53063
Value w10613(const Call& c) { Globals& G = *now_; (void)c;     Value o_68002 = c[0]; 
Value p_68003 = ({ const Value t157513[] = {o_68002}; call(G.partsOf_1790, undefined, t157513, uint32_t(1)); }); double way4_68004 = (truthy(({ Value t157516; t157516 = ({ const Value t157517 = p_68003; if (t157517.none()) goto L157515; element(t157517, 1.0); }); L157515: t157516; })) ? (num(get(element(p_68003, 1.0), NM(85), SITE(96192))) * 0.75) : (less(({ const Value t157514 = get(o_68002, NM(85), SITE(96194)); truthy(t157514) ? t157514 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_68002, NM(85), SITE(96193))) * 0.4) : 0.0));
return Value((truthy(way4_68004) ? Jmin(1.6, ((1.45 * way4_68004) / Jmax(5.0, num(({ const Value t157518 = get(o_68002, NM(296), SITE(96195)); truthy(t157518) ? t157518 : Value(0.0); }))))) : 0.0));
}
// lag 53327
Value w10637(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68137 = c[0]; Value dz_68138 = c[1]; Value a2_68139 = c[2]; 
double u_68140 = (({ Value t157840 = ({ const Value t157839 = get(o_68137, NM(803), SITE(96527)); truthy(t157839) ? t157839 : Value(0.0); }); (num(t157840) * num(get(o_68137, NM(370), SITE(96528)))); }) * Jsign(num(dz_68138)));
return Value(((u_68140 < (-0.05)) ? (((-2.0) * u_68140) / num(a2_68139)) : 0.0));
}
// at19 53411
Value w10647(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_68206 = c.fn->held_()[0]; const double hi_68207 = num(c.fn->held_()[1]); const Value o_68198 = c.fn->held_()[2]; const Value z0_68205 = c.fn->held_()[3]; const Value h4_68204 = c.fn->held_()[4]; const Value list5_68202 = c.fn->held_()[5]; const Value gap3_68208 = c.fn->held_()[6]; const Value E2_68203 = c.fn->held_()[7]; const Value me_68200 = c.fn->held_()[8]; Box* best2_68209 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_68211 = c[0]; Value k_68212 = c[1]; 
if ((less(z_68211, Value((num(lo_68206) - 0.000001)), 0) || less(z_68211, Value((hi_68207 + 0.000001)), 1))) {
return undefined;
}
Value slack_68213 = ({ const Value t157951 = self; ({ const Value t157952[] = {o_68198, z0_68205, z_68211, h4_68204, list5_68202, gap3_68208}; invoke(t157951, NM(72), SITE(96622), t157952, uint32_t(6)); }); });
if (truthy(({ const bool t157955 = equal(slack_68213, null); t157955 ? Value(t157955) : ({ const Value t157953 = self; ({ const Value t157954[] = {o_68198, z_68211, get(E2_68203, NM(58), SITE(96623))}; invoke(t157953, NM(3037), SITE(96624), t157954, uint32_t(3)); }); }); }))) {
return undefined;
}
bool wrong_68214 = (less(get(o_68198, NM(370), SITE(96627)), Value(0.0), 1) ? less(z_68211, get(E2_68203, NM(58), SITE(96625)), 1) : less(z_68211, get(E2_68203, NM(58), SITE(96626)), 0));
if (truthy(({ const Value t157957 = get(self, NM(459), SITE(96628)); !truthy(t157957) ? t157957 : Value((wrong_68214 || ({ Value t157956 = add(z_68211, h4_68204); less(t157956, add(get(E2_68203, NM(58), SITE(96629)), Value(0.2)), 1); }))); }))) {
return undefined;
}
Value u_68215 = ({ Value t157968 = ({ Value t157965 = add(({ Value t157961 = ({ const Value t157958 = self; ({ const Value t157959[] = {o_68198, Value((num(z_68211) - num(z0_68205)))}; invoke(t157958, NM(2758), SITE(96630), t157959, uint32_t(2)); }); }); add(t157961, Value((wrong_68214 ? (0.9 + (6.0 * num(({ const Value t157960 = get(self, NM(1005), SITE(96631)); truthy(t157960) ? t157960 : Value(0.0); })))) : 0.0))); }), k_68212); add(t157965, Value(((({ double t157964 = (num(z_68211) - (num(({ Value t157962 = get(me_68200, NM(60), SITE(96632)); add(t157962, get(me_68200, NM(129), SITE(96633))); })) / 2.0)); (t157964 * (num(z0_68205) - (num(({ Value t157963 = get(me_68200, NM(60), SITE(96634)); add(t157963, get(me_68200, NM(129), SITE(96635))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t157968, Value((0.4 * Jmax(0.0, (1.0 - ({ double t157967 = ({ double t157966 = (num(z_68211) - num(h4_68204)); (t157966 - num(get(me_68200, NM(129), SITE(96636)))); }); Jmax(t157967, ((num(get(me_68200, NM(60), SITE(96637))) - num(z_68211)) - num(h4_68204))); })))))); });
if ((!truthy(best2_68209->v) || less(u_68215, get(best2_68209->v, NM(125), SITE(96638)), 0))) {
(void)(best2_68209->v = made(SHAPE(1656), {z_68211, slack_68213, u_68215, Value(wrong_68214), Value(false), get(self, NM(177), SITE(96639))}));
}
return undefined;
}
// lane 53556
Value w10668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_68307 = c[0]; 
(void)({ const Value t158172 = null; set(self, NM(152), t158172, SITE(96814)); t158172; });
(void)({ const Value t158173 = x_68307; set(self, NM(117), t158173, SITE(96815)); t158173; });
(void)({ const bool t158174 = false; set(self, NM(3030), Value(t158174), SITE(96816)); t158174; });
return undefined;
}
// crouch 57485
Value w11014(const Call& c) { Globals& G = *now_; (void)c;     Value t_70215 = c[0]; 
return made(SHAPE(1715), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t163523[] = {Value((num(t_70215) * 5.0))}; call(G.sin4_1932, undefined, t163523, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// guitar 57535
Value w11036(const Call& c) { Globals& G = *now_; (void)c;     Value t_70246 = c[0]; 
return made(SHAPE(1724), {listed({Value((0.1 + (0.02 * num(({ const Value t163572[] = {Value((num(t_70246) * 9.0))}; call(G.sin4_1932, undefined, t163572, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t163573[] = {Value((num(t_70246) * 9.0))}; call(G.sin4_1932, undefined, t163573, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t163574[] = {Value((num(t_70246) * 2.0))}; call(G.sin4_1932, undefined, t163574, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t163575[] = {Value((num(t_70246) * 4.5))}; call(G.sin4_1932, undefined, t163575, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// clamp7 61697
Value w11187(const Call& c) { (void)c;     Value x_70633 = c[0]; Value t164238 = c[1]; if (t164238.undef()) t164238 = Value(0.0); Value a2_70634 = t164238; Value t164239 = c[2]; if (t164239.undef()) t164239 = Value(1.0); Value b_70635 = t164239; 
return (less(x_70633, a2_70634, 0) ? a2_70634 : (less(x_70633, b_70635, 1) ? b_70635 : x_70633));
}
// bait 62532
Value w11248(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70918 = c[0]; Value i_70919 = c[1]; Value B14_70920 = c[2]; Value T6_70921 = c[3]; 
Value P15_70922 = get(T6_70921, NM(892), SITE(102981)); Value wall6_70923 = ({ Value t165215 = listed({listed({Value(132.0), Value(162.0), Value(144.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(150.0), Value(180.0), Value(186.0)})}); element(t165215, Jmod(num(get(i_70919, NM(516), SITE(102982))), 3.0)); }); Value tin_70924 = listed({Value(190.0), Value(196.0), Value(194.0)}); Value white2_70925 = listed({Value(240.0), Value(238.0), Value(226.0)});
(void)({ const Value t165216 = B14_70920; ({ const Value t165217[] = {Value(5.0), Value(0.0), Value(4.8), Value(2.9), ({ const Value t165218[] = {({ const Value t165219 = wall6_70923; ({ const Value t165220[] = {Value(function(w11249, "", 1, {}, 2))}; invoke(t165219, NM(16), SITE(102983), t165220, uint32_t(1)); }); })}; call(P15_70922, undefined, t165218, uint32_t(1)); })}; invoke(t165216, NM(120), SITE(102984), t165217, uint32_t(5)); }); });
(void)({ const Value t165221 = B14_70920; ({ const Value t165222[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(5.0), Value(2.8)}), listed({Value(10.3), Value(2.4)}), listed({Value(10.3), Value(2.8)})}), ({ const Value t165223[] = {listed({Value(164.0), Value(150.0), Value(134.0)})}; call(P15_70922, undefined, t165223, uint32_t(1)); })}; invoke(t165221, NM(509), SITE(102985), t165222, uint32_t(2)); }); });
(void)({ const Value t165224 = B14_70920; ({ const Value t165225[] = {Value(6.2), Value(0.0), Value(1.4), Value(2.0), ({ const Value t165226[] = {listed({Value(112.0), Value(96.0), Value(78.0)})}; call(P15_70922, undefined, t165226, uint32_t(1)); })}; invoke(t165224, NM(120), SITE(102986), t165225, uint32_t(5)); }); });
(void)({ const Value t165227 = B14_70920; ({ const Value t165228[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(3.6), ({ const Value t165229[] = {wall6_70923}; call(P15_70922, undefined, t165229, uint32_t(1)); })}; invoke(t165227, NM(120), SITE(102987), t165228, uint32_t(5)); }); });
if (less(get(B14_70920, NM(302), SITE(102988)), Value(6.0), 1)) {
(void)({ const Value t165230 = B14_70920; ({ const Value t165231[] = {({ const Value t165232[] = {Value((-5.0)), Value(5.0), listed({Value(0.55), Value(0.9), Value(1.25), Value(1.6), Value(1.95), Value(2.3), Value(2.65)})}; call(G.rows3_2091, undefined, t165232, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t165230, NM(210), SITE(102989), t165231, uint32_t(3)); }); });
}
(void)({ const Value t165233 = B14_70920; ({ const Value t165234[] = {listed({listed({Value((-5.7)), Value(3.3)}), listed({Value(0.0), Value(7.2)}), listed({Value(5.7), Value(3.3)})}), ({ const Value t165235[] = {wall6_70923}; call(P15_70922, undefined, t165235, uint32_t(1)); })}; invoke(t165233, NM(509), SITE(102990), t165234, uint32_t(2)); }); });
(void)({ const Value t165236 = B14_70920; ({ const Value t165237[] = {listed({listed({Value((-6.3)), Value(3.1)}), listed({Value(0.0), Value(7.6)}), listed({Value(6.3), Value(3.1)}), listed({Value(5.75), Value(3.1)}), listed({Value(0.0), Value(7.15)}), listed({Value((-5.75)), Value(3.1)})}), ({ const Value t165238[] = {tin_70924}; call(P15_70922, undefined, t165238, uint32_t(1)); })}; invoke(t165236, NM(509), SITE(102991), t165237, uint32_t(2)); }); });
(void)({ const Value t165239 = T6_70921; ({ const Value t165240[] = {B14_70920}; invoke(t165239, NM(647), SITE(102992), t165240, uint32_t(1)); }); });
(void)({ const Value t165241 = B14_70920; ({ const Value t165242[] = {listed({listed({Value((-5.7)), Value(2.7)}), listed({Value((-5.3)), Value(3.3)}), listed({Value(5.3), Value(3.3)}), listed({Value(5.7), Value(2.7)})}), ({ const Value t165243[] = {tin_70924}; call(P15_70922, undefined, t165243, uint32_t(1)); })}; invoke(t165241, NM(509), SITE(102993), t165242, uint32_t(2)); }); });
(void)({ const Value t165244 = B14_70920; ({ const Value t165245[] = {Value((-5.5)), Value(2.62), Value(11.0), Value(0.12), ({ const Value t165246[] = {listed({Value(191.0), Value(213.0), Value(211.0)})}; call(P15_70922, undefined, t165246, uint32_t(1)); }), Value(false)}; invoke(t165244, NM(120), SITE(102994), t165245, uint32_t(6)); }); });
for (Walk t165247(listed({Value((-5.2)), Value((-1.6)), Value(1.6), Value(5.05)})); t165247.next();) { Value x_70927 = t165247.now();
(void)({ const Value t165248 = B14_70920; ({ const Value t165249[] = {x_70927, Value(0.0), Value(0.16), Value(2.7), ({ const Value t165250[] = {white2_70925}; call(P15_70922, undefined, t165250, uint32_t(1)); })}; invoke(t165248, NM(120), SITE(102995), t165249, uint32_t(5)); }); });
}
(void)({ const Value t165251 = B14_70920; ({ const Value t165252[] = {Value((-5.4)), Value(0.0), Value(10.8), Value(0.26), ({ const Value t165253[] = {listed({Value(168.0), Value(148.0), Value(118.0)})}; call(P15_70922, undefined, t165253, uint32_t(1)); })}; invoke(t165251, NM(120), SITE(102996), t165252, uint32_t(5)); }); });
(void)({ const Value t165254 = B14_70920; ({ const Value t165255[] = {listed({listed({Value((-3.1)), Value(4.55)}), listed({Value((-2.2)), Value(5.15)}), listed({Value((-0.6)), Value(5.4)}), listed({Value(1.1), Value(5.2)}), listed({Value(2.1), Value(4.75)}), listed({Value(3.0), Value(5.25)}), listed({Value(3.0), Value(3.85)}), listed({Value(2.1), Value(4.35)}), listed({Value(1.1), Value(3.9)}), listed({Value((-0.6)), Value(3.7)}), listed({Value((-2.2)), Value(3.95)})}), ({ const Value t165256[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_70922, undefined, t165256, uint32_t(1)); })}; invoke(t165254, NM(509), SITE(102997), t165255, uint32_t(2)); }); });
(void)({ const Value t165257 = B14_70920; ({ const Value t165258[] = {Value((-2.35)), Value(4.7), Value(0.11), ({ const Value t165259[] = {white2_70925}; call(P15_70922, undefined, t165259, uint32_t(1)); })}; invoke(t165257, NM(349), SITE(102998), t165258, uint32_t(4)); }); });
(void)({ const Value t165260[] = {K2_70918, B14_70920, T6_70921, TX(11906), Value((-0.1)), Value(4.3), Value(0.66), white2_70925}; call(G.say2_2090, undefined, t165260, uint32_t(8)); });
(void)({ const Value t165261 = B14_70920; ({ const Value t165262[] = {Value((-7.1)), Value(0.0), Value(1.5), Value(1.6), ({ const Value t165263[] = {listed({Value(222.0), Value(230.0), Value(232.0)})}; call(P15_70922, undefined, t165263, uint32_t(1)); })}; invoke(t165261, NM(120), SITE(102999), t165262, uint32_t(5)); }); });
(void)({ const Value t165264 = B14_70920; ({ const Value t165265[] = {TX(11894), Value((-6.35)), Value(0.8), Value(0.55), ({ const Value t165266 = K2_70918; ({ const Value t165267[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t165266, NM(479), SITE(103000), t165267, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t165264, NM(39), SITE(103001), t165265, uint32_t(7)); }); });
{ double e_70928 = 0.0;
for (; (e_70928 < 5.0); (e_70928 = (e_70928 + 1.0))) {
{
double x_70929 = ({ double t165269 = (10.1 + (Jmod(e_70928, 3.0) * 0.92)); (t165269 + ((e_70928 > 2.0) ? 0.4 : 0.0)); }); double y_70930 = ((e_70928 > 2.0) ? 0.62 : 0.0);
(void)({ const Value t165270 = B14_70920; ({ const Value t165271[] = {Value(x_70929), Value(y_70930), Value(0.86), Value(0.6), ({ const Value t165272[] = {listed({Value(196.0), Value(160.0), Value(92.0)})}; call(P15_70922, undefined, t165272, uint32_t(1)); })}; invoke(t165270, NM(120), SITE(103002), t165271, uint32_t(5)); }); });
(void)({ const Value t165273 = B14_70920; ({ const Value t165274[] = {listed({listed({listed({Value(x_70929), Value(y_70930)}), listed({Value((x_70929 + 0.86)), Value((y_70930 + 0.6))})}), listed({listed({Value((x_70929 + 0.86)), Value(y_70930)}), listed({Value(x_70929), Value((y_70930 + 0.6))})})}), Value(0.8), Value(0.7)}; invoke(t165273, NM(210), SITE(103003), t165274, uint32_t(3)); }); });
}
} }
if (!truthy(get(T6_70921, NM(656), SITE(103004)))) {
{
for (Walk t165275(listed({listed({Value((-4.0)), Value(1.0)}), listed({Value(2.5), Value((-1.0))})})); t165275.next();) { const Value t165276 = listOf(t165275.now()); Value x_70931 = element(t165276, 0.0); Value d_70932 = element(t165276, 1.0);
{
double a2_70933 = (0.07 * std::sin(num(add(Value((num(get(K2_70918, NM(507), SITE(103005))) * 1.3)), x_70931))));
(void)({ const Value t165277 = B14_70920; ({ const Value t165278[] = {listed({listed({f11250((-0.1), 0.04, x_70931, d_70932, a2_70933), f11250(0.35, 0.0, x_70931, d_70932, a2_70933), f11250(0.8, 0.06, x_70931, d_70932, a2_70933)}), listed({f11250(0.05, 0.02, x_70931, d_70932, a2_70933), f11250(0.0, 0.5, x_70931, d_70932, a2_70933), f11250((-0.22), 1.25, x_70931, d_70932, a2_70933)}), listed({f11250(0.6, 0.02, x_70931, d_70932, a2_70933), f11250(0.6, 0.46, x_70931, d_70932, a2_70933), f11250(0.0, 0.46, x_70931, d_70932, a2_70933)}), listed({f11250(0.62, 0.7, x_70931, d_70932, a2_70933), f11250((-0.05), 0.7, x_70931, d_70932, a2_70933)})}), Value(Jmax(1.2, (0.07 * num(get(B14_70920, NM(302), SITE(103006)))))), Value(1.0), white2_70925}; invoke(t165277, NM(210), SITE(103007), t165278, uint32_t(4)); }); });
}
}
(void)({ const Value t165279 = B14_70920; ({ const Value t165280[] = {listed({listed({Value((-14.6)), Value(1.25)}), listed({Value((-14.2)), Value(0.62)}), listed({Value((-9.6)), Value(0.62)}), listed({Value((-8.6)), Value(1.35)})}), ({ const Value t165281[] = {white2_70925}; call(P15_70922, undefined, t165281, uint32_t(1)); })}; invoke(t165279, NM(509), SITE(103008), t165280, uint32_t(2)); }); });
(void)({ const Value t165282 = B14_70920; ({ const Value t165283[] = {listed({listed({Value((-14.5)), Value(1.05)}), listed({Value((-14.4)), Value(0.9)}), listed({Value((-9.1)), Value(0.9)}), listed({Value((-8.85)), Value(1.1)})}), ({ const Value t165284[] = {listed({Value(206.0), Value(104.0), Value(88.0)})}; call(P15_70922, undefined, t165284, uint32_t(1)); }), Value(false)}; invoke(t165282, NM(509), SITE(103009), t165283, uint32_t(3)); }); });
(void)({ const Value t165285 = B14_70920; ({ const Value t165286[] = {Value((-12.6)), Value(1.3), Value(1.3), Value(0.62), ({ const Value t165287[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_70922, undefined, t165287, uint32_t(1)); })}; invoke(t165285, NM(120), SITE(103010), t165286, uint32_t(5)); }); });
(void)({ const Value t165288 = B14_70920; ({ const Value t165289[] = {Value((-14.9)), Value(0.9), Value(0.42), Value(0.9), ({ const Value t165290[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(P15_70922, undefined, t165290, uint32_t(1)); })}; invoke(t165288, NM(120), SITE(103011), t165289, uint32_t(5)); }); });
(void)({ const Value t165291 = B14_70920; ({ const Value t165292[] = {Value((-11.6)), Value(0.3), Value(0.3), ({ const Value t165293[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70922, undefined, t165293, uint32_t(1)); })}; invoke(t165291, NM(349), SITE(103012), t165292, uint32_t(4)); }); });
(void)({ const Value t165294 = B14_70920; ({ const Value t165295[] = {listed({listed({listed({Value((-14.2)), Value(0.5)}), listed({Value((-8.2)), Value(0.5)}), listed({Value((-7.7)), Value(0.3)})})}), Value(1.8), Value(1.0), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t165294, NM(210), SITE(103013), t165295, uint32_t(4)); }); });
}
}
return undefined;
}
// shop 63123
Value w11280(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71080 = c[0]; Value i_71081 = c[1]; Value B14_71082 = c[2]; Value T6_71083 = c[3]; 
(void)({ const Value t165706 = B14_71082; ({ const Value t165707[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t165708 = T6_71083; ({ const Value t165709[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t165708, NM(892), SITE(103213), t165709, uint32_t(1)); }); })}; invoke(t165706, NM(120), SITE(103214), t165707, uint32_t(5)); }); });
(void)({ const Value t165710 = B14_71082; ({ const Value t165711[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t165712 = T6_71083; ({ const Value t165713[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t165712, NM(892), SITE(103215), t165713, uint32_t(1)); }); })}; invoke(t165710, NM(120), SITE(103216), t165711, uint32_t(5)); }); });
(void)({ const Value t165714 = T6_71083; ({ const Value t165715[] = {B14_71082}; invoke(t165714, NM(647), SITE(103217), t165715, uint32_t(1)); }); });
(void)({ const Value t165716 = B14_71082; ({ const Value t165717[] = {TX(521), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t165718 = K2_71080; ({ const Value t165719[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t165718, NM(479), SITE(103218), t165719, uint32_t(2)); }); })}; invoke(t165716, NM(39), SITE(103219), t165717, uint32_t(5)); }); });
(void)({ const Value t165720[] = {B14_71082, T6_71083, listed({listed({TX(5217), Value((-8.8))}), listed({TX(1094), Value(5.1)}), listed({TX(1737), Value(7.95)}), listed({TX(11909), Value(8.6)}), listed({TX(11910), Value(12.9)})})}; call(G.front2_2109, undefined, t165720, uint32_t(3)); });
return undefined;
}
// function 68707
Value w11458(const Call& c) { (void)c;   const Value S44_71667 = c.fn->held_()[0];  Value a2_71672 = c[0]; Value i_71673 = c[1]; 
return ({ const Value t168682 = a2_71672; ({ const Value t168683[] = {Value(({ Value t168684 = get(S44_71667, NM(7), SITE(105637)); (num(t168684) - (num(i_71673) * 0.5)); })), get(S44_71667, NM(522), SITE(105638))}; invoke(t168682, NM(1136), SITE(105639), t168683, uint32_t(2)); }); });
}
// half 70169
Value w11548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71978 = c[0]; 
return element(f1909(a2_71978), 0.0);
}
// out 70240
Value w11567(const Call& c) { (void)c; Value self = c.self;  const Value L5_72008 = c.fn->held_()[0]; const bool near14_72010 = truthy(c.fn->held_()[1]);  Value who3_72012 = c[0]; Value t170102 = c[1]; if (t170102.undef()) t170102 = Value(0.0); Value seat3_72013 = t170102; 
(void)({ const Value t170103 = L5_72008; ({ const Value t170104[] = {TX(1584), Value((-16.0)), self}; invoke(t170103, NM(1122), SITE(106737), t170104, uint32_t(3)); }); });
(void)({ const Value t170105 = L5_72008; ({ const Value t170106[] = {TX(1523), Value((-15.0)), self, Value(1.3)}; invoke(t170105, NM(1122), SITE(106738), t170106, uint32_t(4)); }); });
Value a2_72014 = ({ const Value t170107 = L5_72008; ({ const Value t170108[] = {who3_72012, Value(({ Value t170109 = add(get(self, NM(7), SITE(106739)), Value(0.3)); (num(t170109) - (num(seat3_72013) * 0.9)); })), ({ Value t170110 = get(self, NM(271), SITE(106740)); add(t170110, Value(((near14_72010 ? (-0.05) : 0.05) * num(seat3_72013)))); })}; invoke(t170107, NM(691), SITE(106741), t170108, uint32_t(3)); }); });
(void)({ const Value t170111 = ({ Value t170115 = get(L5_72008, NM(1093), SITE(106744)); Value t170116 = get(a2_72014, NM(7), SITE(106745)); f1923(t170115, a2_72014, t170116, get(a2_72014, NM(522), SITE(106746)), undefined); }); const Value t170112 = listOf(t170111); ({ const Value t170113 = element(t170112, 0.0); set(a2_72014, NM(7), t170113, SITE(106742)); t170113; }); ({ const Value t170114 = element(t170112, 1.0); set(a2_72014, NM(522), t170114, SITE(106743)); t170114; }); t170111; });
return a2_72014;
}
// leave 70253
Value w11570(const Call& c) { (void)c; Value self = c.self;  const Value g_72007 = c.fn->held_()[0]; const Value L5_72008 = c.fn->held_()[1];   
(void)({ const bool t170130 = false; set(g_72007, NM(737), Value(t170130), SITE(106755)); t170130; });
(void)({ const Value t170131 = get(g_72007, NM(174), SITE(106756)); set(g_72007, NM(101), t170131, SITE(106757)); t170131; });
(void)({ const Value t170132 = L5_72008; ({ const Value t170133[] = {TX(5031), Value((-16.0)), self, Value(0.8)}; invoke(t170132, NM(1122), SITE(106758), t170133, uint32_t(4)); }); });
return undefined;
}
// step 71370
Value w11753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_72933 = c[0]; 
double dt_72934 = (({ Value t171976 = get(self, NM(507), SITE(108177)); equal(t171976, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t171975 = get(st6_72933, NM(507), SITE(108175)); (num(t171975) - num(get(self, NM(507), SITE(108176)))); })); bool jump_72935 = (((({ Value t171977 = get(self, NM(507), SITE(108178)); equal(t171977, ({ 0.0; undefined; })); }) || (dt_72934 < 0.0)) || (dt_72934 > 2.0)) || ({ double t171980 = std::fabs(({ double t171979 = ({ Value t171978 = get(st6_72933, NM(103), SITE(108179)); (num(t171978) - num(get(self, NM(103), SITE(108180)))); }); (t171979 - (num(get(st6_72933, NM(296), SITE(108181))) * dt_72934)); })); (t171980 > (60.0 + std::fabs(num(get(st6_72933, NM(296), SITE(108182)))))); }));
(void)({ const Value t171981 = get(st6_72933, NM(507), SITE(108183)); set(self, NM(507), t171981, SITE(108184)); t171981; });
(void)({ const Value t171982 = get(st6_72933, NM(103), SITE(108185)); set(self, NM(103), t171982, SITE(108186)); t171982; });
if (jump_72935) {
{
(void)({ const double t171983 = 0.0; set(get(self, NM(117), SITE(108187)), NM(82), Value(t171983), SITE(108188)); t171983; });
(void)({ const double t171985 = Jmod(std::fabs(({ double t171984 = (Jround(num(get(st6_72933, NM(103), SITE(108189)))) * 13.0); (t171984 + Jround(num(get(st6_72933, NM(507), SITE(108190))))); })), 1000000.0); set(self, NM(126), Value(t171985), SITE(108191)); t171985; });
(void)({ const double t171987 = (4.0 * num(({ const Value t171986 = self; invoke(t171986, NM(1391), SITE(108192), nullptr, uint32_t(0)); }))); set(self, NM(859), Value(t171987), SITE(108193)); t171987; });
if (less(({ const Value t171988 = self; invoke(t171988, NM(1391), SITE(108194), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t171989 = self; ({ const Value t171990[] = {st6_72933, Value(true)}; invoke(t171989, NM(3141), SITE(108195), t171990, uint32_t(2)); }); });
}
}
}
(void)({ const Value t171991 = self; const Value t171993 = get(t171991, NM(859), SITE(108196)); const double t171994 = (num(t171993) - num(({ const Value t171995[] = {Value(dt_72934), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t171995, uint32_t(3)); }))); set(t171991, NM(859), Value(t171994), SITE(108197)); t171994; });
if (less(get(self, NM(859), SITE(108198)), Value(0.0), 0)) {
{
(void)({ const Value t171998 = ({ const Value t171996[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t171997 = self; invoke(t171997, NM(1391), SITE(108199), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix3_265, undefined, t171996, uint32_t(3)); }); set(self, NM(859), t171998, SITE(108200)); t171998; });
(void)({ const Value t171999 = self; ({ const Value t172000[] = {st6_72933, Value(false)}; invoke(t171999, NM(3141), SITE(108201), t172000, uint32_t(2)); }); });
}
}
{ double i_72936 = (num(lengthOf(get(self, NM(117), SITE(108202)), SITE(108203))) - 1.0);
for (; (i_72936 >= 0.0); (i_72936 = (i_72936 - 1.0))) {
{
Value g_72937 = ({ Value t172002 = get(self, NM(117), SITE(108204)); element(t172002, i_72936); });
(void)({ const Value t172003 = g_72937; const Value t172005 = get(t172003, NM(174), SITE(108205)); const Value t172006 = add(t172005, ({ const Value t172007[] = {Value(dt_72934), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t172007, uint32_t(3)); })); set(t172003, NM(174), t172006, SITE(108206)); t172006; });
double blow3_72938 = (equal(get(get(g_72937, NM(1204), SITE(108208)), NM(1205), SITE(108209)), TX(12010)) ? 0.0 : ((-num(({ const Value t172008 = get(st6_72933, NM(505), SITE(108207)); truthy(t172008) ? t172008 : Value(0.0); }))) / 0.72));
if (less(get(g_72937, NM(174), SITE(108210)), Value(150.0), 1)) {
(void)({ const Value t172009 = g_72937; const Value t172011 = get(t172009, NM(296), SITE(108211)); const double t172012 = (num(t172011) * (1.0 + (0.02 * num(({ const Value t172013[] = {Value(dt_72934), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t172013, uint32_t(3)); }))))); set(t172009, NM(296), Value(t172012), SITE(108212)); t172012; });
}
if (truthy(get(get(g_72937, NM(1204), SITE(108213)), NM(1207), SITE(108214)))) {
{
double c2_72940 = ((({ Value t172014 = get(g_72937, NM(174), SITE(108215)); less(t172014, get(g_72937, NM(638), SITE(108216)), 1); }) && ({ Value t172015 = get(g_72937, NM(174), SITE(108217)); less(t172015, get(g_72937, NM(143), SITE(108218)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t172016 = g_72937; const Value t172018 = get(t172016, NM(186), SITE(108219)); const Value t172019 = add(t172018, ({ const Value t172020[] = {Value((c2_72940 - num(get(g_72937, NM(186), SITE(108220))))), Value(((-dt_72934) * 0.5)), Value((dt_72934 * 0.5))}; call(G.clamp4_264, undefined, t172020, uint32_t(3)); })); set(t172016, NM(186), t172019, SITE(108221)); t172019; });
(void)({ const Value t172021 = g_72937; const Value t172023 = get(t172021, NM(481), SITE(108222)); const Value t172024 = add(t172023, Value(((({ double t172026 = ({ Value t172025 = get(g_72937, NM(296), SITE(108223)); (num(t172025) * num(get(g_72937, NM(370), SITE(108224)))); }); (t172026 * (1.0 - num(get(g_72937, NM(186), SITE(108225))))); }) + blow3_72938) * dt_72934))); set(t172021, NM(481), t172024, SITE(108226)); t172024; });
(void)({ const Value t172027 = g_72937; const Value t172029 = get(t172027, NM(60), SITE(108227)); const Value t172030 = add(t172029, Value(({ double t172033 = ({ double t172032 = ({ double t172031 = (num(get(g_72937, NM(186), SITE(108228))) * dt_72934); (t172031 * num(get(g_72937, NM(296), SITE(108229)))); }); (t172032 / num(get(g_72937, NM(329), SITE(108230)))); }); (t172033 * num(get(g_72937, NM(412), SITE(108231)))); }))); set(t172027, NM(60), t172030, SITE(108232)); t172030; });
}
} else {
(void)({ const Value t172034 = g_72937; const Value t172036 = get(t172034, NM(481), SITE(108233)); const Value t172037 = add(t172036, Value((({ double t172041 = (({ Value t172038 = get(g_72937, NM(296), SITE(108234)); (num(t172038) * num(get(g_72937, NM(370), SITE(108235)))); }) + blow3_72938); (t172041 + (truthy(get(get(g_72937, NM(1204), SITE(108240)), NM(610), SITE(108241))) ? (4.0 * std::sin(num(({ double t172040 = ({ Value t172039 = get(g_72937, NM(174), SITE(108236)); (num(t172039) * num(get(get(g_72937, NM(1204), SITE(108237)), NM(610), SITE(108238)))); }); add(Value(t172040), get(g_72937, NM(2875), SITE(108239))); })))) : 0.0)); }) * dt_72934))); set(t172034, NM(481), t172037, SITE(108242)); t172037; });
}
double x_72939 = ({ double t172043 = ({ Value t172042 = get(g_72937, NM(481), SITE(108243)); (num(t172042) - num(get(st6_72933, NM(103), SITE(108244)))); }); (t172043 / num(get(g_72937, NM(522), SITE(108245)))); });
(void)({ const Value t172044 = g_72937; const Value t172046 = get(t172044, NM(552), SITE(108246)); const Value t172047 = add(t172046, Value((num(get(g_72937, NM(898), SITE(108247))) * dt_72934))); set(t172044, NM(552), t172047, SITE(108248)); t172047; });
if (less(get(g_72937, NM(898), SITE(108249)), Value(0.4), 1)) {
(void)({ const Value t172048 = g_72937; const Value t172050 = get(t172048, NM(898), SITE(108250)); const double t172051 = (num(t172050) - (dt_72934 * 0.25)); set(t172048, NM(898), Value(t172051), SITE(108251)); t172051; });
}
if ((less(Value(x_72939), add(({ Value t172053 = get(st6_72933, NM(526), SITE(108252)); add(t172053, Value(({ Value t172052 = get(g_72937, NM(985), SITE(108253)); (num(t172052) / num(get(g_72937, NM(522), SITE(108254)))); }))); }), Value(1.2)), 1) || (x_72939 < (({ double t172055 = (-num(get(st6_72933, NM(12), SITE(108255)))); (t172055 - ({ Value t172054 = get(g_72937, NM(985), SITE(108256)); (num(t172054) / num(get(g_72937, NM(522), SITE(108257)))); })); }) - 1.2)))) {
(void)({ const Value t172056 = get(self, NM(117), SITE(108258)); ({ const Value t172057[] = {Value(i_72936), Value(1.0)}; invoke(t172056, NM(540), SITE(108259), t172057, uint32_t(2)); }); });
}
}
} }
return self;
}
// television 72969
Value w11873(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_2469;
}
// function 73479
Value w11917(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_73574 = c.fn->held_()[0]; const Value ph_73569 = c.fn->held_()[1]; const Value l_73571 = c.fn->held_()[2];  Value x_73576 = c[0]; Value y_73577 = c[1]; 
Value m3_73578 = ({ const Value t173481[] = {add(Value((num(x_73576) * 0.1)), q0_73574), Value(({ double t173482 = (num(y_73577) * 0.1); (t173482 + (num(ph_73569) * 0.008)); }))}; call(G.fb_2288, undefined, t173481, uint32_t(2)); }); Value m22_73579 = ({ const Value t173483[] = {Value((num(x_73576) * 0.5)), add(Value((num(y_73577) * 0.5)), q0_73574)}; call(G.fb_2288, undefined, t173483, uint32_t(2)); });
double a2_73580 = 0.0;
for (Walk t173484(l_73571); t173484.next();) { const Value t173485 = listOf(t173484.now()); Value cx_73581 = element(t173485, 0.0); Value cy_73582 = element(t173485, 1.0); Value L5_73583 = element(t173485, 2.0); Value w_73584 = element(t173485, 3.0); Value an2_73585 = element(t173485, 4.0); Value bow4_73586 = element(t173485, 5.0); Value k_73587 = element(t173485, 6.0); Value s2_73588 = element(t173485, 7.0); Value fan2_73589 = element(t173485, 8.0);
{
double dx_73590 = (num(x_73576) - num(cx_73581)); double dy_73591 = (num(y_73577) - num(cy_73582)); double c2_73592 = std::cos(num(an2_73585)); double q2_73593 = std::sin(num(an2_73585)); double u_73594 = (((dx_73590 * c2_73592) + (dy_73591 * q2_73593)) / num(L5_73583));
if (((u_73594 < (-1.2)) || (u_73594 > 1.2))) {
continue;
}
double v_73595 = ({ double t173487 = ({ double t173486 = ((((-dx_73590) * q2_73593) + (dy_73591 * c2_73592)) - (((num(bow4_73586) * num(w_73584)) * 1.6) * ((u_73594 * u_73594) - 0.3))); (t173486 + (0.05 * num(m3_73578))); }); (t173487 / (num(w_73584) * (1.0 + (num(fan2_73589) * u_73594)))); });
if (((v_73595 < (-2.4)) || (v_73595 > 2.4))) {
continue;
}
Value th2_73596 = ({ const Value t173488[] = {add(Value((u_73594 * 0.055)), s2_73588), Value(((v_73595 * 0.16) + (num(s2_73588) * 0.7)))}; call(G.fb_2288, undefined, t173488, uint32_t(2)); }); Value t2_73597 = ({ const Value t173489[] = {Value(((u_73594 * 0.08) - num(s2_73588))), Value(((v_73595 * 0.46) + (0.012 * num(m22_73579))))}; call(G.fb_2288, undefined, t173489, uint32_t(2)); }); Value t3_73598 = ({ const Value t173490[] = {add(Value((u_73594 * 0.13)), s2_73588), Value(((v_73595 * 1.05) + (0.02 * num(m22_73579))))}; call(G.fb_2288, undefined, t173490, uint32_t(2)); }); double e_73599 = (std::exp((((-v_73595) * v_73595) * 1.3)) * (1.0 - num(({ const Value t173491[] = {Value(({ double t173492 = (std::fabs(u_73594) + (0.5 * num(th2_73596))); (t173492 + (0.35 * num(m22_73579))); })), Value(0.3), Value(1.0)}; call(G.ease_267, undefined, t173491, uint32_t(3)); }))));
(void)(a2_73580 = ({ double t173498 = a2_73580; (t173498 + ({ double t173497 = (e_73599 * num(k_73587)); (t173497 * num(({ const Value t173493[] = {Value(({ double t173496 = ({ double t173495 = ({ double t173494 = (0.3 + (1.15 * num(th2_73596))); (t173494 + (0.85 * num(t2_73597))); }); (t173495 + (0.5 * num(t3_73598))); }); (t173496 + (0.35 * num(m22_73579))); }))}; call(G.clamp4_264, undefined, t173493, uint32_t(1)); }))); })); }));
}
}
(void)(a2_73580 = (1.0 - std::exp(((-1.7) * a2_73580))));
(void)(G.A_2290 = Value(a2_73580));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = Value((0.22 * (1.0 - a2_73580))));
return undefined;
}
// when 75932
Value w12056(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74397 = c[0]; 
return ({ const Value t175602[] = {get(q2_74397, NM(268), SITE(110821)), Value(0.7), Value(0.95)}; call(G.ease_267, undefined, t175602, uint32_t(3)); });
}
// gnome 76262
Value w12082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74542 = c[0]; Value e_74543 = c[1]; Value c2_74544 = c[2]; Value P15_74545 = c[3]; Value t_74546 = c[4]; 
(void)({ const Value t176100 = c2_74544; ({ const Value t176101[] = {Value((0.16 * std::sin((num(t_74546) * 1.6))))}; invoke(t176100, NM(279), SITE(111201), t176101, uint32_t(1)); }); });
(void)({ const Value t176102 = self; ({ const Value t176103[] = {c2_74544, P15_74545, Value(0.0), Value(1.25)}; invoke(t176102, NM(3233), SITE(111202), t176103, uint32_t(4)); }); });
return undefined;
}
// shape12 76858
Value f12133(double a2_74825, double b_74826, double al_74827, Value col_74828, Value c2_74759, double N8_74779, Value hs_74780, double m3_74767, Value K2_74757, Value q2_74758, Value time_74764, Value z_74766, double slim4_74773, double H7_74769, double tip2_74772, Value G23_74768) { 
Value l_74829 = f12129((-1.0), a2_74825, hs_74780, m3_74767, K2_74757, q2_74758, time_74764, z_74766, slim4_74773, H7_74769, tip2_74772, G23_74768); Value r4_74830 = f12129(1.0, b_74826, hs_74780, m3_74767, K2_74757, q2_74758, time_74764, z_74766, slim4_74773, H7_74769, tip2_74772, G23_74768);
(void)({ const Value t177090 = c2_74759; invoke(t177090, NM(119), SITE(111975), nullptr, uint32_t(0)); });
(void)({ const Value t177091 = l_74829; ({ const Value t177092[] = {Value(function(w12134, "", 2, {c2_74759}, 2))}; invoke(t177091, NM(21), SITE(111976), t177092, uint32_t(1)); }); });
{ double i_74833 = N8_74779;
for (; (i_74833 >= 0.0); (i_74833 = (i_74833 - 1.0))) {
(void)({ const Value t177094 = c2_74759; ({ const Value t177095[] = {element(element(r4_74830, i_74833), 0.0), element(element(r4_74830, i_74833), 1.0)}; invoke(t177094, NM(276), SITE(111977), t177095, uint32_t(2)); }); });
} }
(void)({ const Value t177096 = c2_74759; invoke(t177096, NM(277), SITE(111978), nullptr, uint32_t(0)); });
(void)({ const double t177097 = al_74827; set(c2_74759, NM(30), Value(t177097), SITE(111979)); t177097; });
(void)({ const Value t177098 = col_74828; set(c2_74759, NM(27), t177098, SITE(111980)); t177098; });
(void)({ const Value t177099 = c2_74759; invoke(t177099, NM(204), SITE(111981), nullptr, uint32_t(0)); });
return undefined;
}
// herd 77094
Value w12151(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74948 = c[0]; 
return ({ const Value t177301 = get(self, NM(110), SITE(112195)); ({ const Value t177302[] = {o_74948}; invoke(t177301, NM(1579), SITE(112196), t177302, uint32_t(1)); }); });
}
// t 78003
Value w12221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_75730 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_75813 = c[0]; Value a2_75814 = c[1]; Value b_75815 = c[2]; Value size2_75816 = c[3]; Value col_75817 = c[4]; Value t178738 = c[5]; if (t178738.undef()) t178738 = TX(11); Value al_75818 = t178738; Value t178739 = c[6]; if (t178739.undef()) t178739 = Value(700.0); Value w_75819 = t178739; 
Value x_75820 = get(self, NM(7), SITE(113393)); double z_75821 = ({ double t178740 = (num(get(self, NM(152), SITE(113394))) * num(size2_75816)); (t178740 * num(get(_Pen_75730->v, NM(522), SITE(113395)))); });
if ((z_75821 < 2.2)) {
{
if ((z_75821 > 1.1)) {
{
double l_75822 = ((num(lengthOf(text2_75813, SITE(113396))) * num(size2_75816)) * 0.4);
(void)({ const Value t178741 = self; ({ const Value t178742[] = {(equal(al_75818, TX(13)) ? a2_75814 : Value((equal(al_75818, TX(9)) ? (num(a2_75814) - l_75822) : (num(a2_75814) - (l_75822 / 2.0))))), add(b_75815, Value((num(size2_75816) * 0.18))), Value(l_75822), Value((num(size2_75816) * 0.3)), col_75817, Value(0.0)}; invoke(t178741, NM(61), SITE(113397), t178742, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t178743 = x_75820; invoke(t178743, NM(35), SITE(113398), nullptr, uint32_t(0)); });
(void)({ const Value t178744 = x_75820; ({ const Value t178745[] = {a2_75814, b_75815}; invoke(t178744, NM(187), SITE(113399), t178745, uint32_t(2)); }); });
(void)({ const Value t178746 = x_75820; ({ const Value t178747[] = {Value((num(size2_75816) / 20.0)), Value(((-num(size2_75816)) / 20.0))}; invoke(t178746, NM(188), SITE(113400), t178747, uint32_t(2)); }); });
(void)({ const Value t178748 = glue({w_75819, TX(12071)}); set(x_75820, NM(26), t178748, SITE(113401)); t178748; });
(void)({ const Value t178749 = al_75818; set(x_75820, NM(31), t178749, SITE(113402)); t178749; });
(void)({ const Value t178750 = col_75817; set(x_75820, NM(27), t178750, SITE(113403)); t178750; });
(void)({ const Value t178751 = x_75820; ({ const Value t178752[] = {text2_75813, Value(0.0), Value(0.0)}; invoke(t178751, NM(33), SITE(113404), t178752, uint32_t(3)); }); });
(void)({ const Value t178753 = x_75820; invoke(t178753, NM(40), SITE(113405), nullptr, uint32_t(0)); });
return undefined;
}
// hub 78081
Value w12232(const Call& c) { Globals& G = *now_; (void)c;     Value p_75870 = c[0]; Value t178815 = c[1]; if (t178815.undef()) t178815 = Value(object()); Value s2_75871 = t178815; 
if (truthy(get(s2_75871, NM(346), SITE(113445)))) {
{
(void)({ const Value t178816 = p_75870; ({ const Value t178817[] = {Value(0.0), Value(0.0), Value(0.02), TX(12079), Value(0.8)}; invoke(t178816, NM(171), SITE(113446), t178817, uint32_t(5)); }); });
(void)({ const Value t178818 = p_75870; ({ const Value t178819[] = {Value(0.0), Value(0.0), Value(0.008), TX(661), Value(0.0)}; invoke(t178818, NM(171), SITE(113447), t178819, uint32_t(5)); }); });
(void)({ const Value t178820[] = {p_75870, Value(0.105), Value(0.1)}; call(G.caliper_2439, undefined, t178820, uint32_t(3)); });
return undefined;
}
}
Value R6_75872 = ({ const Value t178821 = get(s2_75871, NM(61), SITE(113448)); truthy(t178821) ? t178821 : Value(0.14); });
if (truthy(get(s2_75871, NM(209), SITE(113449)))) {
{
(void)({ const Value t178822 = p_75870; ({ const Value t178823[] = {Value(0.0), Value(0.0), get(s2_75871, NM(209), SITE(113450)), TX(404), Value(0.0)}; invoke(t178822, NM(171), SITE(113451), t178823, uint32_t(5)); }); });
(void)({ const Value t178824 = get(p_75870, NM(7), SITE(113452)); invoke(t178824, NM(35), SITE(113453), nullptr, uint32_t(0)); });
(void)({ const Value t178825 = get(p_75870, NM(7), SITE(113454)); invoke(t178825, NM(119), SITE(113455), nullptr, uint32_t(0)); });
(void)({ const Value t178826 = get(p_75870, NM(7), SITE(113456)); ({ const Value t178827[] = {Value(0.0), Value(0.0), get(s2_75871, NM(209), SITE(113457)), Value(0.0), Value(G.TAU29_2421)}; invoke(t178826, NM(275), SITE(113458), t178827, uint32_t(5)); }); });
(void)({ const Value t178828 = get(p_75870, NM(7), SITE(113459)); invoke(t178828, NM(121), SITE(113460), nullptr, uint32_t(0)); });
(void)({ const Value t178829 = p_75870; ({ const Value t178830[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_75871, NM(209), SITE(113461))) * 1.05))})}), TX(12080), Value(0.045)}; invoke(t178829, NM(496), SITE(113462), t178830, uint32_t(3)); }); });
{ double n3_75873 = 0.0;
for (; (n3_75873 < 5.0); (n3_75873 = (n3_75873 + 1.0))) {
(void)({ const Value t178832 = p_75870; ({ const Value t178833[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_75873 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_75873 * 0.042)))})}), TX(4148), Value(0.017)}; invoke(t178832, NM(117), SITE(113463), t178833, uint32_t(3)); }); });
} }
(void)({ const Value t178834 = p_75870; ({ const Value t178835[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(2717), Value(0.035)}; invoke(t178834, NM(496), SITE(113464), t178835, uint32_t(3)); }); });
(void)({ const Value t178836 = get(p_75870, NM(7), SITE(113465)); invoke(t178836, NM(40), SITE(113466), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178837 = p_75870; ({ const Value t178838[] = {Value(0.0), Value(0.0), Value(0.075), TX(1843)}; invoke(t178837, NM(171), SITE(113467), t178838, uint32_t(4)); }); });
if (!equal(get(s2_75871, NM(349), SITE(113468)), Value(0.0))) {
(void)({ const Value t178839 = p_75870; ({ const Value t178840[] = {Value(0.0), ({ const Value t178841 = get(s2_75871, NM(1580), SITE(113469)); truthy(t178841) ? t178841 : Value(0.0); }), Value(function(w12233, "", 1, {s2_75871, R6_75872}, 2))}; invoke(t178839, NM(638), SITE(113470), t178840, uint32_t(3)); }); });
}
(void)({ const Value t178842 = p_75870; ({ const Value t178843[] = {Value(0.0), Value(0.0), Value(0.034), TX(2717)}; invoke(t178842, NM(171), SITE(113471), t178843, uint32_t(4)); }); });
{ double n3_75877 = 0.0;
for (; (n3_75877 < 5.0); (n3_75877 = (n3_75877 + 1.0))) {
(void)({ const Value t178845 = p_75870; ({ const Value t178846[] = {Value((std::cos(((({ double t178847 = n3_75877; (t178847 * G.TAU29_2421); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t178848 = n3_75877; (t178848 * G.TAU29_2421); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(12079), Value(0.6)}; invoke(t178845, NM(171), SITE(113472), t178846, uint32_t(5)); }); });
} }
if (!equal(get(s2_75871, NM(438), SITE(113473)), null)) {
{
Value u_75878 = ({ const Value t178849 = get(s2_75871, NM(438), SITE(113474)); truthy(t178849) ? t178849 : Value(0.0); }); Value a2_75879 = ({ const Value t178850[] = {Value(0.0), Value(1.05), u_75878}; call(G.mix7_2423, undefined, t178850, uint32_t(3)); });
(void)({ const Value t178851 = p_75870; ({ const Value t178852[] = {Value(({ double t178853 = (((-std::cos(0.35)) * num(R6_75872)) * 0.78); (t178853 - (num(u_75878) * 0.02)); })), Value(({ double t178854 = ((std::sin(0.35) * num(R6_75872)) * 0.78); (t178854 + (num(u_75878) * 0.17)); })), Value(function(w12235, "", 1, {s2_75871}, 2)), add(Value(0.35), a2_75879)}; invoke(t178851, NM(638), SITE(113475), t178852, uint32_t(4)); }); });
if (less(u_75878, Value(0.5), 1)) {
(void)({ const Value t178855 = p_75870; ({ const Value t178856[] = {listed({listed({Value((((-std::cos(0.35)) * num(R6_75872)) * 0.78)), Value(((num(R6_75872) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t178857 = get(s2_75871, NM(209), SITE(113476)); truthy(t178857) ? t178857 : Value(0.34); })) * 0.96))})}), TX(12079), Value(0.009)}; invoke(t178855, NM(117), SITE(113477), t178856, uint32_t(3)); }); });
}
}
}
return undefined;
}
// hoist 78289
Value w12247(const Call& c) { Globals& G = *now_; (void)c;     Value p_75916 = c[0]; Value t178993 = c[1]; if (t178993.undef()) t178993 = Value(object()); Value s2_75917 = t178993; 
Value a2_75918 = ({ const Value t178994 = get(s2_75917, NM(270), SITE(113546)); truthy(t178994) ? t178994 : Value(0.0); }); Value L5_75919 = ({ const Value t178995 = get(s2_75917, NM(143), SITE(113547)); !t178995.none() ? t178995 : Value(1.05); }); Value e_75920 = listed({Value(((-num(add(L5_75919, Value(0.2)))) * std::cos(num(a2_75918)))), Value((1.42 + (num(add(L5_75919, Value(0.2))) * std::sin(num(a2_75918)))))}); Value Y_75921 = TX(4382);
(void)({ const Value t178996 = p_75916; ({ const Value t178997[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t178996, NM(239), SITE(113548), t178997, uint32_t(3)); }); });
(void)({ const Value t178998 = p_75916; ({ const Value t178999[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_75921, Value(0.07)}; invoke(t178998, NM(496), SITE(113549), t178999, uint32_t(3)); }); });
(void)({ const Value t179000 = p_75916; ({ const Value t179001[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_75921, Value(0.075)}; invoke(t179000, NM(496), SITE(113550), t179001, uint32_t(3)); }); });
(void)({ const Value t179002 = p_75916; ({ const Value t179003[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_75921, Value(0.04)}; invoke(t179002, NM(496), SITE(113551), t179003, uint32_t(3)); }); });
for (Walk t179004(listed({Value((-1.27)), Value(0.2)})); t179004.next();) { Value q2_75923 = t179004.now();
(void)({ const Value t179005 = p_75916; ({ const Value t179006[] = {q2_75923, Value(0.045), Value(0.045), TX(661)}; invoke(t179005, NM(171), SITE(113552), t179006, uint32_t(4)); }); });
}
Value m3_75922 = listed({Value(((-0.62) * std::cos(num(a2_75918)))), Value(((1.42 + (0.62 * std::sin(num(a2_75918)))) - 0.04))});
(void)({ const Value t179007 = p_75916; ({ const Value t179008[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t179009[] = {Value(0.06), element(m3_75922, 0.0), Value(0.62)}; call(G.mix7_2423, undefined, t179009, uint32_t(3)); }), ({ const Value t179010[] = {Value(0.62), element(m3_75922, 1.0), Value(0.62)}; call(G.mix7_2423, undefined, t179010, uint32_t(3)); })})}), TX(4430), Value(0.075)}; invoke(t179007, NM(496), SITE(113553), t179008, uint32_t(3)); }); });
(void)({ const Value t179011 = p_75916; ({ const Value t179012[] = {listed({listed({({ const Value t179013[] = {Value(0.06), element(m3_75922, 0.0), Value(0.55)}; call(G.mix7_2423, undefined, t179013, uint32_t(3)); }), ({ const Value t179014[] = {Value(0.62), element(m3_75922, 1.0), Value(0.55)}; call(G.mix7_2423, undefined, t179014, uint32_t(3)); })}), m3_75922}), TX(12108), Value(0.032)}; invoke(t179011, NM(496), SITE(113554), t179012, uint32_t(3)); }); });
(void)({ const Value t179015 = p_75916; ({ const Value t179016[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_75918)))), Value((1.42 + (0.62 * std::sin(num(a2_75918)))))})}), Y_75921, Value(0.085)}; invoke(t179015, NM(496), SITE(113555), t179016, uint32_t(3)); }); });
(void)({ const Value t179017 = p_75916; ({ const Value t179018[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_75918)))), Value((1.42 + (0.6 * std::sin(num(a2_75918)))))}), e_75920}), TX(12109), Value(0.06)}; invoke(t179017, NM(496), SITE(113556), t179018, uint32_t(3)); }); });
(void)({ const Value t179019 = p_75916; ({ const Value t179020[] = {Value(0.0), Value(1.42), Value(0.035), TX(1843)}; invoke(t179019, NM(171), SITE(113557), t179020, uint32_t(4)); }); });
if (({ Value t179021 = get(s2_75917, NM(821), SITE(113558)); !equal(t179021, ({ 0.0; undefined; })); })) {
(void)({ const Value t179022 = p_75916; ({ const Value t179023[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_75917, NM(821), SITE(113559))))))})}), G.STEEL4_2430, Value(0.022)}; invoke(t179022, NM(496), SITE(113560), t179023, uint32_t(3)); }); });
}
return e_75920;
}
// aero 78896
Value w12328(const Call& c) { (void)c;     Value p_76161 = c[0]; Value G23_76162 = c[1]; Value t179762 = c[2]; if (t179762.undef()) t179762 = Value(0.0); Value pitch_76163 = t179762; Value t179763 = c[3]; if (t179763.undef()) t179763 = Value(0.0); Value j_76164 = t179763; Value t179764 = c[4]; if (t179764.undef()) t179764 = Value(object()); Value o_76165 = t179764; 
return ({ const Value t179765 = p_76161; ({ const Value t179766[] = {Value(0.0), get(G23_76162, NM(61), SITE(113955)), Value(function(w12329, "", 1, {G23_76162, j_76164, o_76165}, 2)), pitch_76163}; invoke(t179765, NM(638), SITE(113956), t179766, uint32_t(4)); }); });
}
// function 79096
Value w12361(const Call& c) { Globals& G = *now_; (void)c;     Value m3_76270 = c[0]; 
(void)(G.W3_2518 = m3_76270);
return m3_76270;
}
// r4 79217
Value f12375(double e_76320, Value s2_76312) { Globals& G = *now_; 
return ({ const Value t180077[] = {s2_76312, Value(e_76320)}; call(G.hash_268, undefined, t180077, uint32_t(2)); });
}
// driver2 81081
Value w12464(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76822 = c[0]; Value r4_76823 = c[1]; Value t180960 = c[2]; if (t180960.undef()) t180960 = Value(0.0); Value need3_76824 = t180960; 
return Value(({ Value t180963 = ({ const Value t180961[] = {get(L5_76822, NM(577), SITE(114669)), Value((num(r4_76823) * num(r4_76823))), Value(3.6), Value((-2.6))}; call(G.lampAt_2614, undefined, t180961, uint32_t(4)); }); Jmax(num(t180963), num(({ const Value t180962[] = {need3_76824}; call(G.clamp4_264, undefined, t180962, uint32_t(1)); }))); }));
}
// constructor 81595
Value w12490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_76920 = c[0]; 
(void)({ const Value t181231 = w_76920; set(self, NM(4), t181231, SITE(114889)); t181231; });
(void)({ const Value t181233 = ({ const Value t181232[] = {w_76920}; construct(G.Waters_1086, t181232, uint32_t(1)); }); set(self, NM(561), t181233, SITE(114890)); t181233; });
(void)({ const Value t181234 = Value(array()); set(self, NM(555), t181234, SITE(114891)); t181234; });
(void)({ const Value t181235 = construct(global(NM(653), SITE(114892)), nullptr, uint32_t(0)); set(self, NM(3267), t181235, SITE(114893)); t181235; });
(void)({ const Value t181236 = get(get(w_76920, NM(104), SITE(114894)), NM(649), SITE(114895)); set(self, NM(619), t181236, SITE(114896)); t181236; });
(void)({ const Value t181239 = ({ const Value t181237 = G.Z3_2648; ({ const Value t181238[] = {Value(function(w12491, "", 0, {}, 2))}; invoke(t181237, NM(16), SITE(114897), t181238, uint32_t(1)); }); }); set(self, NM(871), t181239, SITE(114898)); t181239; });
(void)({ const double t181240 = 0.0; set(self, NM(116), Value(t181240), SITE(114899)); t181240; });
return self;
}
// function 81601
Value w12491(const Call& c) { (void)c;      
return made(SHAPE(1884), {({ const Value t181242 = ({ const Value t181241[] = {Value(1024.0)}; construct(global(NM(1411), SITE(114900)), t181241, uint32_t(1)); }); ({ const Value t181243[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t181242, NM(204), SITE(114901), t181243, uint32_t(1)); }); }), ({ const Value t181244[] = {Value(1024.0)}; construct(global(NM(205), SITE(114902)), t181244, uint32_t(1)); }), ({ const Value t181245[] = {Value(1024.0)}; construct(global(NM(77), SITE(114903)), t181245, uint32_t(1)); })});
}
// spans 81674
Value w12497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_76998 = c[0]; 
if ((({ Value t181402 = get(self, NM(1857), SITE(114953)); equal(t181402, ({ 0.0; undefined; })); }) || (std::fabs((num(s2_76998) - num(get(self, NM(1857), SITE(114954))))) > 1000.0))) {
{
(void)({ const Value t181403 = s2_76998; set(self, NM(1857), t181403, SITE(114955)); t181403; });
(void)({ const Value t181406 = ({ const Value t181404 = get(self, NM(4), SITE(114956)); ({ const Value t181405[] = {Value((num(s2_76998) - 6200.0)), add(s2_76998, Value(6200.0)), TX(592)}; invoke(t181404, NM(100), SITE(114957), t181405, uint32_t(3)); }); }); set(self, NM(1503), t181406, SITE(114958)); t181406; });
}
}
return undefined;
}
// valley 81680
Value w12498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76999 = c[0]; Value z_77000 = c[1]; Value t181407 = c[2]; if (t181407.undef()) t181407 = Value(0.0); Value side8_77001 = t181407; 
Value d_77002 = (truthy(get(get(get(self, NM(4), SITE(114960)), NM(104), SITE(114961)), NM(64), SITE(114962))) ? ({ const Value t181408 = self; ({ const Value t181409[] = {X_76999, z_77000}; invoke(t181408, NM(3111), SITE(114959), t181409, uint32_t(2)); }); }) : Value(0.0));
if (truthy(get(self, NM(458), SITE(114963)))) {
return d_77002;
}
Value w_77003 = get(self, NM(4), SITE(114964));
if ((({ Value t181410 = get(self, NM(2877), SITE(114965)); equal(t181410, ({ 0.0; undefined; })); }) || (std::fabs((num(X_76999) - num(get(self, NM(2877), SITE(114966))))) > 2000.0))) {
{
(void)({ const Value t181411 = X_76999; set(self, NM(2877), t181411, SITE(114967)); t181411; });
(void)({ const Value t181414 = ({ const Value t181412 = w_77003; ({ const Value t181413[] = {Value((num(X_76999) - 5200.0)), add(X_76999, Value(5200.0)), TX(592)}; invoke(t181412, NM(100), SITE(114968), t181413, uint32_t(3)); }); }); set(self, NM(3271), t181414, SITE(114969)); t181414; });
}
}
for (Walk t181415(get(self, NM(3271), SITE(114970))); t181415.next();) { Value b_77004 = t181415.now();
{
if (truthy(get(b_77004, NM(137), SITE(114971)))) {
{
if (less(z_77000, Value(2600.0), 1)) {
continue;
}
double e2_77014 = ({ double t181416 = (num(X_76999) - num(get(b_77004, NM(103), SITE(114972)))); Jmin(t181416, (num(get(b_77004, NM(101), SITE(114973))) - num(X_76999))); });
if ((e2_77014 > 0.0)) {
(void)(d_77002 = Value(({ Value t181422 = d_77002; Jmax(num(t181422), ({ double t181421 = ({ Value t181419 = get(b_77004, NM(693), SITE(114974)); Jmax(num(t181419), num(add(({ const Value t181417 = w_77003; ({ const Value t181418[] = {X_76999}; invoke(t181417, NM(42), SITE(114975), t181418, uint32_t(1)); }); }), Value(2.5)))); }); (t181421 * num(({ const Value t181420[] = {Value(e2_77014), Value(0.0), Value(34.0)}; call(G.ease_267, undefined, t181420, uint32_t(3)); }))); })); })));
}
continue;
}
}
if (less(z_77000, Value(2600.0), 1)) {
continue;
}
Value f3_77005 = ({ const Value t181423 = self; ({ const Value t181424[] = {b_77004, X_76999, z_77000, side8_77001}; invoke(t181423, NM(3272), SITE(114976), t181424, uint32_t(4)); }); });
if (less(f3_77005, Value(0.0), 2)) {
continue;
}
double e_77006 = ({ double t181425 = (num(X_76999) - num(get(b_77004, NM(103), SITE(114977)))); Jmin(t181425, (num(get(b_77004, NM(101), SITE(114978))) - num(X_76999))); }); double off3_77007 = Jmax(0.0, (num(z_77000) - (less(side8_77001, Value(0.0), 1) ? 49.0 : 35.0))); Value sd_77008 = get(w_77003, NM(516), SITE(114979)); Value free4_77009 = ({ const Value t181426[] = {Value(off3_77007), Value(5.0), Value(13.0)}; call(G.ease_267, undefined, t181426, uint32_t(3)); }); Value rib_77011 = ((off3_77007 > 3.5) ? ({ Value t181429 = ({ const Value t181427[] = {sd_77008, add(Value(2651.0), side8_77001), Value((num(add(X_76999, Value((0.3 * off3_77007)))) / 31.0))}; call(G.noise_269, undefined, t181427, uint32_t(3)); }); add(t181429, Value((0.45 * num(({ const Value t181428[] = {sd_77008, add(Value(2654.0), side8_77001), Value(((num(X_76999) - (0.4 * off3_77007)) / 13.0))}; call(G.noise_269, undefined, t181428, uint32_t(3)); }))))); }) : Value(0.0)); double toe_77012 = (3.5 + (4.0 * num(({ const Value t181430[] = {rib_77011, Value((-0.05)), Value(0.7)}; call(G.ease_267, undefined, t181430, uint32_t(3)); })))); double most2_77013 = ({ double t181441 = ({ double t181435 = (Jmax(0.0, (off3_77007 - toe_77012)) * ({ double t181433 = (1.3 - (0.22 * num(({ const Value t181431[] = {rib_77011, Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t181431, uint32_t(3)); })))); (t181433 - (0.55 * num(({ const Value t181432[] = {rib_77011, Value((-0.8)), Value(0.0)}; call(G.clamp4_264, undefined, t181432, uint32_t(3)); })))); })); (t181435 + ((e_77006 > 0.0) ? (1.2 * (1.0 - num(({ const Value t181434[] = {Value(off3_77007), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t181434, uint32_t(3)); })))) : 0.0)); }); (t181441 + ({ double t181440 = f12499(((e_77006 + (num(free4_77009) * (({ double t181438 = (7.0 * num(({ const Value t181436[] = {sd_77008, add(Value(2657.0), side8_77001), Value((num(z_77000) / 19.0))}; call(G.noise_269, undefined, t181436, uint32_t(3)); }))); (t181438 + (3.0 * num(({ const Value t181437[] = {sd_77008, add(Value(2660.0), side8_77001), Value((num(z_77000) / 7.0))}; call(G.noise_269, undefined, t181437, uint32_t(3)); })))); }) - 1.0))) - 1.5), free4_77009); (t181440 * num(({ const Value t181439[] = {Value(2.4), Value(2.0), free4_77009}; call(G.mix3_265, undefined, t181439, uint32_t(3)); }))); })); });
(void)(d_77002 = Value(({ Value t181444 = d_77002; Jmax(num(t181444), Jmin(most2_77013, ({ double t181443 = (num(get(b_77004, NM(693), SITE(114980))) * num(f3_77005)); (t181443 * (1.0 - num(({ const Value t181442[] = {z_77000, Value(500.0), Value(2600.0)}; call(G.ease_267, undefined, t181442, uint32_t(3)); })))); }))); })));
}
}
return d_77002;
}
// seen4 81870
bool f12517(Value q2_77147, Value tall3_77148, Value tan_77143) { 
double top3_77149 = (-9.0);
{ double p_77150 = 50.0;
for (; ({ double t181750 = p_77150; (t181750 < (num(q2_77147) - 1.0)); }); (void)(p_77150 = (p_77150 * 1.05))) {
(void)(top3_77149 = ({ double t181752 = top3_77149; Jmax(t181752, num(({ const Value t181751[] = {Value(p_77150)}; call(tan_77143, undefined, t181751, uint32_t(1)); }))); }));
} }
return ({ Value t181755 = ({ const Value t181753[] = {q2_77147}; call(tan_77143, undefined, t181753, uint32_t(1)); }); less(t181755, Value(({ double t181754 = top3_77149; (t181754 - ((0.06 * num(tall3_77148)) / num(q2_77147))); })), 3); });
}
// function 82118
Value w12548(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77336 = c[0]; 
return ({ const Value t182023[] = {s2_77336, Value(0.5)}; call(G.branches_2679, undefined, t182023, uint32_t(2)); });
}
// cypress 87170
Value w12570(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77429 = c[0]; Value a2_77430 = c[1]; Value b_77431 = c[2]; Value h4_77432 = c[3]; Value t182254 = c[4]; if (t182254.undef()) t182254 = Value(0.0); Value n3_77433 = t182254; 
double w_77434 = (num(h4_77432) * (0.085 + (0.02 * double(i32(num(n3_77433)) & i32(1.0))))); double N8_77435 = (((num(h4_77432) * num(get(P15_77429, NM(302), SITE(115503)))) > 40.0) ? 14.0 : 6.0); Value L__77437 = Value(array()); Value R_2_77438 = Value(array());
{ double e_77440 = 0.0;
for (; (e_77440 <= N8_77435); (e_77440 = (e_77440 + 1.0))) {
{
double u_77441 = (e_77440 / N8_77435);
(void)({ const Value t182256 = L__77437; ({ const Value t182257[] = {listed({Value((num(a2_77430) - f12571(u_77441, w_77434, n3_77433))), add(b_77431, Value((num(h4_77432) * u_77441)))})}; invoke(t182256, NM(2), SITE(115504), t182257, uint32_t(1)); }); });
(void)({ const Value t182258 = R_2_77438; ({ const Value t182259[] = {listed({add(a2_77430, Value((f12571(u_77441, w_77434, n3_77433) * 0.97))), add(b_77431, Value((num(h4_77432) * u_77441)))})}; invoke(t182258, NM(1190), SITE(115505), t182259, uint32_t(1)); }); });
}
} }
(void)({ const Value t182260 = P15_77429; ({ const Value t182261[] = {Value((num(a2_77430) - 0.16)), Value((num(b_77431) - 0.2)), Value(0.32), Value((num(h4_77432) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t182260, NM(488), SITE(115506), t182261, uint32_t(6)); }); });
(void)({ const Value t182262 = P15_77429; ({ const Value t182263[] = {({ Arr* t182264 = array(2); spread(t182264, L__77437); spread(t182264, R_2_77438); Value{t182264}; }), ({ const Value t182265 = get(P15_77429, NM(1204), SITE(115507)); ({ const Value t182266[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t182265, NM(512), SITE(115508), t182266, uint32_t(2)); }); })}; invoke(t182262, NM(487), SITE(115509), t182263, uint32_t(2)); }); });
(void)({ const Value t182267 = P15_77429; ({ const Value t182268[] = {({ Arr* t182269 = array(3); t182269->push(listed({add(a2_77430, Value((w_77434 * 0.1))), add(b_77431, Value((num(h4_77432) * 0.97)))})); spread(t182269, R_2_77438); t182269->push(listed({add(a2_77430, Value((w_77434 * 0.1))), b_77431})); Value{t182269}; }), Value(0.16)}; invoke(t182267, NM(215), SITE(115510), t182268, uint32_t(2)); }); });
if (truthy(({ const Value t182270 = get(P15_77429, NM(486), SITE(115511)); !truthy(t182270) ? t182270 : Value(((num(h4_77432) * num(get(P15_77429, NM(302), SITE(115512)))) > 20.0)); }))) {
{ double e_77442 = 0.0;
for (; (e_77442 < 6.0); (e_77442 = (e_77442 + 1.0))) {
{
double u_77443 = ({ double t182273 = (0.28 + (0.125 * e_77442)); (t182273 + (0.05 * num(({ const Value t182272[] = {n3_77433, Value(e_77442), Value(7.0)}; call(G.hash_268, undefined, t182272, uint32_t(3)); })))); }); double q2_77444 = f12571(u_77443, w_77434, n3_77433); double d_77445 = (less(({ const Value t182274[] = {n3_77433, Value(e_77442), Value(8.0)}; call(G.hash_268, undefined, t182274, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t182275 = P15_77429; ({ const Value t182276[] = {listed({listed({Value((num(a2_77430) - (q2_77444 * d_77445))), add(b_77431, Value((num(h4_77432) * (u_77443 - 0.035))))}), listed({Value((num(a2_77430) - ((q2_77444 * 0.7) * d_77445))), add(b_77431, Value((num(h4_77432) * (u_77443 + 0.02))))}), listed({add(a2_77430, Value(((q2_77444 * 0.5) * d_77445))), add(b_77431, Value((num(h4_77432) * (u_77443 + 0.035))))}), listed({add(a2_77430, Value(((q2_77444 * 0.1) * d_77445))), add(b_77431, Value((num(h4_77432) * u_77443)))})}), get(P15_77429, NM(486), SITE(115513)), Value(false)}; invoke(t182275, NM(487), SITE(115514), t182276, uint32_t(3)); }); });
}
} }
}
if ((N8_77435 > 6.0)) {
{
Value l_77446 = Value(array()); Value d_77447 = Value(array());
{ double e_77448 = 0.0;
for (; (e_77448 < 26.0); (e_77448 = (e_77448 + 1.0))) {
{
double u_77449 = (0.05 + ((0.84 * num(({ double t182279 = e_77448; add(Value(t182279), ({ const Value t182278[] = {n3_77433, Value(e_77448), Value(6.0)}; call(G.hash_268, undefined, t182278, uint32_t(3)); })); }))) / 26.0)); Value x_77450 = add(a2_77430, Value(({ double t182281 = (f12571(u_77449, w_77434, n3_77433) * 1.5); (t182281 * (num(({ const Value t182280[] = {n3_77433, Value(e_77448), Value(7.0)}; call(G.hash_268, undefined, t182280, uint32_t(3)); })) - 0.5)); }))); double s2_77451 = (w_77434 * (0.16 + (0.14 * num(({ const Value t182282[] = {n3_77433, Value(e_77448), Value(8.0)}; call(G.hash_268, undefined, t182282, uint32_t(3)); })))));
(void)({ const Value t182283 = (truthy(double(i32(e_77448) & i32(1.0))) ? l_77446 : d_77447); ({ const Value t182284[] = {listed({listed({Value((num(x_77450) - s2_77451)), add(b_77431, Value((num(h4_77432) * u_77449)))}), listed({x_77450, add(add(b_77431, Value((num(h4_77432) * u_77449))), Value((s2_77451 * 1.1)))}), listed({add(x_77450, Value(s2_77451)), Value((num(add(b_77431, Value((num(h4_77432) * u_77449)))) - (s2_77451 * 0.2)))})})}; invoke(t182283, NM(2), SITE(115515), t182284, uint32_t(1)); }); });
}
} }
(void)({ const Value t182285 = P15_77429; ({ const Value t182286[] = {d_77447, ({ const Value t182287 = get(P15_77429, NM(1204), SITE(115516)); ({ const Value t182288[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t182287, NM(479), SITE(115517), t182288, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_77429, NM(302), SITE(115518))))))}; invoke(t182285, NM(210), SITE(115519), t182286, uint32_t(3)); }); });
(void)({ const Value t182289 = P15_77429; ({ const Value t182290[] = {l_77446, ({ const Value t182291 = get(P15_77429, NM(1204), SITE(115520)); ({ const Value t182292[] = {({ const Value t182293 = get(get(P15_77429, NM(1204), SITE(115521)), NM(207), SITE(115522)); ({ const Value t182294[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t182293, NM(193), SITE(115523), t182294, uint32_t(1)); }); }), Value(0.4)}; invoke(t182291, NM(479), SITE(115524), t182292, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_77429, NM(302), SITE(115525))))))}; invoke(t182289, NM(210), SITE(115526), t182290, uint32_t(3)); }); });
}
}
return undefined;
}
// outside3 88358
Value w12682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78192 = c[0]; Value P15_78193 = c[1]; Value w_78194 = c[2]; Value r4_78195 = c[3]; 
double lit8_78196 = ({ Value t184374 = ({ const Value t184369 = get(K2_78192, NM(207), SITE(116794)); ({ const Value t184370[] = {({ const Value t184371[] = {Value(14.0)}; call(r4_78195, undefined, t184371, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t184369, NM(220), SITE(116795), t184370, uint32_t(4)); }); }); (num(t184374) * ((({ Value t184373 = get(K2_78192, NM(633), SITE(116796)); less(t184373, add(Value(21.5), ({ const Value t184372[] = {Value(15.0)}; call(r4_78195, undefined, t184372, uint32_t(1)); })), 1); }) || less(get(K2_78192, NM(633), SITE(116797)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t184375 = P15_78193; ({ const Value t184376[] = {Value((num(w_78194) * 0.08)), Value(0.35), Value((num(w_78194) * 0.52)), Value(1.95), ({ const Value t184377 = K2_78192; ({ const Value t184378[] = {({ const Value t184379 = K2_78192; ({ const Value t184380[] = {({ const Value t184381 = get(K2_78192, NM(207), SITE(116798)); ({ const Value t184382[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t184381, NM(193), SITE(116799), t184382, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit8_78196))}; invoke(t184379, NM(480), SITE(116800), t184380, uint32_t(3)); }); })}; invoke(t184377, NM(479), SITE(116801), t184378, uint32_t(1)); }); })}; invoke(t184375, NM(488), SITE(116802), t184376, uint32_t(5)); }); });
(void)({ const Value t184383 = P15_78193; ({ const Value t184384[] = {listed({listed({listed({Value((num(w_78194) * 0.34)), Value(0.35)}), listed({Value((num(w_78194) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t184383, NM(210), SITE(116803), t184384, uint32_t(3)); }); });
{ double e_78197 = 0.0;
for (; (e_78197 < 3.0); (e_78197 = (e_78197 + 1.0))) {
(void)({ const Value t184386 = P15_78193; ({ const Value t184387[] = {Value((num(w_78194) * (0.14 + (0.15 * e_78197)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t184390 = G.SUITS__2754; element(t184390, Jmod(double(i32(({ double t184389 = e_78197; (t184389 + (num(({ const Value t184388[] = {Value(34.0)}; call(r4_78195, undefined, t184388, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t184386, NM(490), SITE(116804), t184387, uint32_t(6)); }); });
} }
(void)({ const Value t184391 = P15_78193; ({ const Value t184392[] = {Value((num(w_78194) * 0.34)), Value(1.3), Value((num(w_78194) * 0.5)), G.WARM3_1031, Value((0.26 * lit8_78196))}; invoke(t184391, NM(498), SITE(116805), t184392, uint32_t(5)); }); });
if (less(get(get(K2_78192, NM(207), SITE(116806)), NM(577), SITE(116807)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t184393[] = {K2_78192}; call(G.snowy_2742, undefined, t184393, uint32_t(1)); }))) {
{
double a2_78198 = (num(w_78194) * 0.12);
(void)({ const Value t184394 = P15_78193; ({ const Value t184395[] = {listed({listed({listed({Value(a2_78198), Value(0.95)}), listed({Value((a2_78198 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_78198), Value(0.0)}), listed({Value(a2_78198), Value(0.95)})}), listed({listed({Value((a2_78198 + 2.8)), Value(0.0)}), listed({Value((a2_78198 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t184394, NM(210), SITE(116808), t184395, uint32_t(3)); }); });
(void)({ const Value t184396 = P15_78193; ({ const Value t184397[] = {({ const Value t184398 = global(NM(122), SITE(116809)); ({ const Value t184399[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w12683, "", 2, {Value(a2_78198)}, 2))}; invoke(t184398, NM(123), SITE(116810), t184399, uint32_t(2)); }); }), ({ Value t184401 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t184401, double(i32((num(({ const Value t184400[] = {Value(30.0)}; call(r4_78195, undefined, t184400, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t184396, NM(210), SITE(116811), t184397, uint32_t(3)); }); });
for (Walk t184402(listed({listed({Value(3.4), ({ Value t184405 = G.SUITS__2754; element(t184405, double(i32((num(({ const Value t184404[] = {Value(31.0)}; call(r4_78195, undefined, t184404, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t184407 = G.SUITS__2754; element(t184407, double(i32((num(({ const Value t184406[] = {Value(32.0)}; call(r4_78195, undefined, t184406, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t184402.next();) { const Value t184403 = listOf(t184402.now()); Value e_78201 = element(t184403, 0.0); Value q2_78202 = element(t184403, 1.0);
{
(void)({ const Value t184408 = P15_78193; ({ const Value t184409[] = {add(Value(a2_78198), e_78201), Value(0.82), Value(0.17), Value(0.82), q2_78202}; invoke(t184408, NM(490), SITE(116812), t184409, uint32_t(5)); }); });
}
}
}
} else {
{ double e_78203 = 0.0;
for (; (e_78203 < 3.0); (e_78203 = (e_78203 + 1.0))) {
{
double a2_78204 = ({ double t184411 = (num(w_78194) * 0.12); (t184411 + (e_78203 * 1.5)); });
for (Walk t184412(listed({Value(0.0), Value(1.02)})); t184412.next();) { Value b_78205 = t184412.now();
(void)({ const Value t184413 = P15_78193; ({ const Value t184414[] = {add(Value(a2_78204), b_78205), Value(0.35), Value(0.34), null}; invoke(t184413, NM(349), SITE(116813), t184414, uint32_t(4)); }); });
}
(void)({ const Value t184415 = P15_78193; ({ const Value t184416[] = {listed({listed({listed({Value(a2_78204), Value(0.35)}), listed({Value((a2_78204 + 0.36)), Value(0.84)}), listed({Value((a2_78204 + 0.84)), Value(0.88)}), listed({Value((a2_78204 + 0.46)), Value(0.36)}), listed({Value(a2_78204), Value(0.35)})}), listed({listed({Value((a2_78204 + 1.02)), Value(0.35)}), listed({Value((a2_78204 + 0.84)), Value(0.88)}), listed({Value((a2_78204 + 0.8)), Value(1.04)}), listed({Value((a2_78204 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_78204 + 0.46)), Value(0.36)}), listed({Value((a2_78204 + 0.3)), Value(1.0)})})}), ({ Value t184419 = G.SUITS__2754; element(t184419, Jmod(double(i32(({ double t184418 = e_78203; (t184418 + (num(({ const Value t184417[] = {Value(33.0)}; call(r4_78195, undefined, t184417, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t184415, NM(210), SITE(116814), t184416, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// board3 89076
Value w12776(const Call& c) { (void)c;     Value P15_78537 = c[0]; Value t_78538 = c[1]; Value a2_78539 = c[2]; Value b_78540 = c[3]; Value size2_78541 = c[4]; Value q2_78542 = c[5]; Value post2_78543 = c[6]; 
double w_78544 = (((num(lengthOf(t_78538, SITE(117161))) * num(size2_78541)) * 0.62) + 0.5);
if (!equal(post2_78543, ({ 0.0; undefined; }))) {
(void)({ const Value t184926 = P15_78537; ({ const Value t184927[] = {listed({listed({listed({Value((num(a2_78539) - (w_78544 * 0.4))), post2_78543}), listed({Value((num(a2_78539) - (w_78544 * 0.4))), b_78540})}), listed({listed({add(a2_78539, Value((w_78544 * 0.4))), post2_78543}), listed({add(a2_78539, Value((w_78544 * 0.4))), b_78540})})}), get(P15_78537, NM(190), SITE(117162)), Value(Jmax(1.0, (0.07 * num(get(P15_78537, NM(302), SITE(117163))))))}; invoke(t184926, NM(210), SITE(117164), t184927, uint32_t(3)); }); });
}
(void)({ const Value t184928 = P15_78537; ({ const Value t184929[] = {Value((num(a2_78539) - (w_78544 / 2.0))), b_78540, Value(w_78544), Value((num(size2_78541) * 1.3)), q2_78542}; invoke(t184928, NM(488), SITE(117165), t184929, uint32_t(5)); }); });
(void)({ const Value t184930 = P15_78537; ({ const Value t184931[] = {t_78538, a2_78539, add(b_78540, Value((num(size2_78541) * 0.32))), size2_78541, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t184930, NM(39), SITE(117166), t184931, uint32_t(5)); }); });
return undefined;
}
// glow2 90025
Value w12867(const Call& c) { (void)c;     Value K2_78944 = c[0]; Value x_78945 = c[1]; Value y_78946 = c[2]; Value r4_78947 = c[3]; Value col_78948 = c[4]; Value a2_78949 = c[5]; 
if (less(a2_78949, Value(0.02), 0)) {
return undefined;
}
const Value t185843 = K2_78944; needObject(t185843); Value c2_78950 = get(t185843, NM(186), SITE(117706)); Value g_78951 = ({ const Value t185844 = c2_78950; ({ const Value t185845[] = {x_78945, y_78946, Value(0.0), x_78945, y_78946, r4_78947}; invoke(t185844, NM(44), SITE(117707), t185845, uint32_t(6)); }); });
(void)({ const Value t185846 = g_78951; ({ const Value t185847[] = {Value(0.0), ({ const Value t185848 = K2_78944; ({ const Value t185849[] = {col_78948, a2_78949}; invoke(t185848, NM(479), SITE(117708), t185849, uint32_t(2)); }); })}; invoke(t185846, NM(45), SITE(117709), t185847, uint32_t(2)); }); });
(void)({ const Value t185850 = g_78951; ({ const Value t185851[] = {Value(0.4), ({ const Value t185852 = K2_78944; ({ const Value t185853[] = {col_78948, Value((num(a2_78949) * 0.34))}; invoke(t185852, NM(479), SITE(117710), t185853, uint32_t(2)); }); })}; invoke(t185850, NM(45), SITE(117711), t185851, uint32_t(2)); }); });
(void)({ const Value t185854 = g_78951; ({ const Value t185855[] = {Value(1.0), ({ const Value t185856 = K2_78944; ({ const Value t185857[] = {col_78948, Value(0.0)}; invoke(t185856, NM(479), SITE(117712), t185857, uint32_t(2)); }); })}; invoke(t185854, NM(45), SITE(117713), t185855, uint32_t(2)); }); });
(void)({ const Value t185858 = g_78951; set(c2_78950, NM(27), t185858, SITE(117714)); t185858; });
(void)({ const Value t185859 = c2_78950; ({ const Value t185860[] = {Value((num(x_78945) - num(r4_78947))), Value((num(y_78946) - num(r4_78947))), Value((num(r4_78947) * 2.0)), Value((num(r4_78947) * 2.0))}; invoke(t185859, NM(46), SITE(117715), t185860, uint32_t(4)); }); });
return undefined;
}
// sagebush 90167
Value w12888(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79076 = c[0]; 
Value l_79077 = Value(array()); double n3_79078 = 52.0; double p_79079 = (6.0 * num(({ const Value t186031[] = {s2_79076, Value(70.0)}; call(G.hash_268, undefined, t186031, uint32_t(2)); }))); double wide4_79080 = (0.5 + (0.08 * num(({ const Value t186032[] = {s2_79076, Value(71.0)}; call(G.hash_268, undefined, t186032, uint32_t(2)); })))); double tilt2_79081 = (0.12 * (num(({ const Value t186033[] = {s2_79076, Value(72.0)}; call(G.hash_268, undefined, t186033, uint32_t(2)); })) - 0.5));
{ double e_79083 = 0.0;
for (; (e_79083 <= n3_79078); (e_79083 = (e_79083 + 1.0))) {
{
double a2_79084 = (M_PI * (1.1 - ((1.2 * e_79083) / n3_79078))); double k_79085 = (({ double t186036 = (truthy(double(i32(e_79083) & i32(1.0))) ? 0.88 : 1.05); (t186036 + (0.2 * (num(({ const Value t186035[] = {s2_79076, Value(e_79083), Value(24.0)}; call(G.hash_268, undefined, t186035, uint32_t(3)); })) - 0.5))); }) + (0.07 * std::sin(((3.0 * a2_79084) + p_79079))));
(void)({ const Value t186037 = l_79077; ({ const Value t186038[] = {listed({Value((((std::cos(a2_79084) * wide4_79080) * k_79085) + (tilt2_79081 * std::sin(a2_79084)))), Value(Jmax(0.03, (0.16 + ((std::sin(a2_79084) * 0.8) * k_79085))))})}; invoke(t186037, NM(2), SITE(117788), t186038, uint32_t(1)); }); });
}
} }
{ double e_79086 = 1.0;
for (; (e_79086 < 8.0); (e_79086 = (e_79086 + 1.0))) {
(void)({ const Value t186040 = l_79077; ({ const Value t186041[] = {listed({Value((num(({ const Value t186042[] = {element(element(l_79077, n3_79078), 0.0), element(element(l_79077, 0.0), 0.0), Value((e_79086 / 8.0))}; call(G.mix3_265, undefined, t186042, uint32_t(3)); })) * 0.9)), Value(({ double t186044 = (0.05 + (0.05 * num(({ const Value t186043[] = {s2_79076, Value(e_79086), Value(25.0)}; call(G.hash_268, undefined, t186043, uint32_t(3)); })))); (t186044 + (truthy(double(i32(e_79086) & i32(1.0))) ? 0.03 : 0.0)); }))})}; invoke(t186040, NM(2), SITE(117789), t186041, uint32_t(1)); }); });
} }
Value m3_79082 = listed({l_79077});
{ double i_79087 = 0.0;
for (; (i_79087 < 4.0); (i_79087 = (i_79087 + 1.0))) {
(void)({ const Value t186046 = m3_79082; ({ const Value t186047[] = {({ const Value t186048[] = {Value(0.0), Value(0.0), Value(((i_79087 - 1.5) * 0.15)), Value(0.2), Value(0.022), Value(0.014)}; call(G.stick_2857, undefined, t186048, uint32_t(6)); })}; invoke(t186046, NM(2), SITE(117790), t186047, uint32_t(1)); }); });
} }
return ({ const Value t186049[] = {({ const Value t186050[] = {m3_79082}; call(G.many_2855, undefined, t186050, uint32_t(1)); }), Value(0.95)}; call(G.low3_2856, undefined, t186049, uint32_t(2)); });
}
// ghosttown 90733
Value w12920(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79207 = c[0]; Value i_79208 = c[1]; Value T6_79209 = c[2]; 
const Value t186386 = T6_79209; needObject(t186386); Value r4_79210 = get(t186386, NM(61), SITE(117961)); double n3_79211 = (6.0 + double(i32((num(({ const Value t186387[] = {Value(1.0)}; call(r4_79210, undefined, t186387, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole5_79213 = ({ const Value t186388 = T6_79209; ({ const Value t186389[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t186388, NM(484), SITE(117962), t186389, uint32_t(1)); }); }); Value P15_79214 = ({ const Value t186390[] = {K2_79207, get(T6_79209, NM(481), SITE(117963)), add(get(T6_79209, NM(8), SITE(117964)), Value(1.0)), get(T6_79209, NM(302), SITE(117965)), get(T6_79209, NM(49), SITE(117966))}; call(G.pen4_2849, undefined, t186390, uint32_t(5)); });
(void)({ const double t186391 = 0.9; set(get(K2_79207, NM(186), SITE(117967)), NM(290), Value(t186391), SITE(117968)); t186391; });
double a2_79215 = ((-n3_79211) * 5.6);
{ double j_79217 = 0.0;
for (; (j_79217 < n3_79211); (j_79217 = (j_79217 + 1.0))) {
{
double w_79218 = (6.0 + (4.0 * num(({ const Value t186393[] = {Value((10.0 + j_79217))}; call(r4_79210, undefined, t186393, uint32_t(1)); })))); double h4_79219 = (3.0 + (1.6 * num(({ const Value t186394[] = {Value((20.0 + j_79217))}; call(r4_79210, undefined, t186394, uint32_t(1)); })))); double lean6_79220 = ((num(({ const Value t186395[] = {Value((30.0 + j_79217))}; call(r4_79210, undefined, t186395, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_79221 = ({ const Value t186396[] = {Value((40.0 + j_79217))}; call(r4_79210, undefined, t186396, uint32_t(1)); }); Value f3_79222 = f12921(({ const Value t186397[] = {Value((50.0 + j_79217))}; call(r4_79210, undefined, t186397, uint32_t(1)); }), T6_79209);
if ((j_79217 == double(i32(n3_79211) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t186398 = P15_79214; ({ const Value t186399[] = {Value(a2_79215), Value(0.0), Value(7.0), Value(4.0), f3_79222}; invoke(t186398, NM(488), SITE(117969), t186399, uint32_t(5)); }); });
(void)({ const Value t186400 = P15_79214; ({ const Value t186401[] = {listed({listed({Value((a2_79215 - 0.4)), Value(3.9)}), listed({Value((a2_79215 + 3.5)), Value(7.4)}), listed({Value((a2_79215 + 7.4)), Value(3.9)})}), f3_79222}; invoke(t186400, NM(487), SITE(117970), t186401, uint32_t(2)); }); });
(void)({ const Value t186402 = P15_79214; ({ const Value t186403[] = {Value((a2_79215 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_79222}; invoke(t186402, NM(488), SITE(117971), t186403, uint32_t(5)); }); });
(void)({ const Value t186404 = P15_79214; ({ const Value t186405[] = {listed({listed({Value((a2_79215 + 2.2)), Value(9.6)}), listed({Value((a2_79215 + 3.5)), Value(13.6)}), listed({Value((a2_79215 + 4.8)), Value(9.6)})}), ({ const Value t186406 = T6_79209; ({ const Value t186407[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t186406, NM(484), SITE(117972), t186407, uint32_t(1)); }); })}; invoke(t186404, NM(487), SITE(117973), t186405, uint32_t(2)); }); });
(void)({ const Value t186408 = P15_79214; ({ const Value t186409[] = {Value((a2_79215 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole5_79213}; invoke(t186408, NM(488), SITE(117974), t186409, uint32_t(5)); }); });
(void)({ const Value t186410 = P15_79214; ({ const Value t186411[] = {listed({listed({listed({Value((a2_79215 + 3.5)), Value(13.6)}), listed({Value((a2_79215 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_79215 + 3.1)), Value(14.2)}), listed({Value((a2_79215 + 3.9)), Value(14.2)})})})}; invoke(t186410, NM(210), SITE(117975), t186411, uint32_t(1)); }); });
(void)(a2_79215 = (a2_79215 + 11.0));
continue;
}
}
(void)({ const Value t186412 = P15_79214; ({ const Value t186413[] = {listed({listed({Value(a2_79215), Value(0.0)}), listed({Value((a2_79215 + lean6_79220)), Value(h4_79219)}), listed({Value(((a2_79215 + w_79218) + lean6_79220)), Value(h4_79219)}), listed({Value((a2_79215 + w_79218)), Value(0.0)})}), f3_79222}; invoke(t186412, NM(487), SITE(117976), t186413, uint32_t(2)); }); });
if (less(kind3_79221, Value(0.45), 0)) {
(void)({ const Value t186414 = P15_79214; ({ const Value t186415[] = {listed({listed({Value(((a2_79215 + lean6_79220) - 0.3)), Value((h4_79219 - 0.3))}), listed({Value(((a2_79215 + lean6_79220) - 0.3)), Value((h4_79219 + 2.0))}), listed({Value(((a2_79215 + (w_79218 * 0.5)) + lean6_79220)), Value((h4_79219 + 2.5))}), listed({Value((((a2_79215 + w_79218) + lean6_79220) + 0.3)), Value((h4_79219 + 1.8))}), listed({Value((((a2_79215 + w_79218) + lean6_79220) + 0.3)), Value((h4_79219 - 0.3))})}), f3_79222}; invoke(t186414, NM(487), SITE(117977), t186415, uint32_t(2)); }); });
} else {
{
(void)({ const Value t186416 = P15_79214; ({ const Value t186417[] = {listed({listed({Value(((a2_79215 + lean6_79220) - 0.5)), Value(h4_79219)}), listed({Value(((a2_79215 + (w_79218 * 0.5)) + lean6_79220)), Value((h4_79219 + 2.4))}), listed({Value((((a2_79215 + w_79218) + lean6_79220) + 0.5)), Value(h4_79219)})}), f3_79222}; invoke(t186416, NM(487), SITE(117978), t186417, uint32_t(2)); }); });
if (less(({ const Value t186418[] = {Value((60.0 + j_79217))}; call(r4_79210, undefined, t186418, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t186419 = P15_79214; ({ const Value t186420[] = {listed({listed({Value(((a2_79215 + (w_79218 * 0.55)) + lean6_79220)), Value((h4_79219 + 0.4))}), listed({Value(((a2_79215 + (w_79218 * 0.6)) + lean6_79220)), Value((h4_79219 + 1.7))}), listed({Value(((a2_79215 + (w_79218 * 0.8)) + lean6_79220)), Value((h4_79219 + 0.6))})}), hole5_79213, Value(false)}; invoke(t186419, NM(487), SITE(117979), t186420, uint32_t(3)); }); });
}
}
}
(void)({ const Value t186421 = P15_79214; ({ const Value t186422[] = {Value((a2_79215 + (w_79218 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole5_79213}; invoke(t186421, NM(488), SITE(117980), t186422, uint32_t(5)); }); });
(void)({ const Value t186423 = P15_79214; ({ const Value t186424[] = {Value((a2_79215 + (w_79218 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole5_79213}; invoke(t186423, NM(488), SITE(117981), t186424, uint32_t(5)); }); });
if (less(get(T6_79209, NM(302), SITE(117982)), Value(1.8), 1)) {
{
Value l_79223 = Value(array());
{ double e_79224 = 1.0;
for (; (e_79224 < 6.0); (e_79224 = (e_79224 + 1.0))) {
(void)({ const Value t186426 = l_79223; ({ const Value t186427[] = {listed({listed({Value(({ double t186428 = a2_79215; (t186428 + ((w_79218 * e_79224) / 6.0)); })), Value(0.1)}), listed({Value((({ double t186429 = a2_79215; (t186429 + ((w_79218 * e_79224) / 6.0)); }) + lean6_79220)), Value((h4_79219 - 0.1))})})}; invoke(t186426, NM(2), SITE(117983), t186427, uint32_t(1)); }); });
} }
(void)({ const Value t186430 = P15_79214; ({ const Value t186431[] = {l_79223, ({ const Value t186432 = K2_79207; ({ const Value t186433[] = {G.BLACK9_2844, Value(0.16)}; invoke(t186432, NM(479), SITE(117984), t186433, uint32_t(2)); }); }), Value(0.6)}; invoke(t186430, NM(210), SITE(117985), t186431, uint32_t(3)); }); });
(void)({ const Value t186434 = P15_79214; ({ const Value t186435[] = {listed({listed({listed({Value((a2_79215 + (w_79218 * 0.5))), Value(0.9)}), listed({Value((a2_79215 + (w_79218 * 0.82))), Value(2.3)})})}), f3_79222, Value(1.4)}; invoke(t186434, NM(210), SITE(117986), t186435, uint32_t(3)); }); });
}
}
(void)(a2_79215 = ({ double t186437 = a2_79215; (t186437 + ((w_79218 + 1.5) + (4.0 * num(({ const Value t186436[] = {Value((70.0 + j_79217))}; call(r4_79210, undefined, t186436, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t186438[] = {Value(3.0)}; call(r4_79210, undefined, t186438, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t186439 = P15_79214; ({ const Value t186440[] = {listed({listed({listed({Value((a2_79215 + 3.0)), Value(0.0)}), listed({Value((a2_79215 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_79215 + 7.0)), Value(0.0)}), listed({Value((a2_79215 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_79215 + 3.0)), Value(0.0)}), listed({Value((a2_79215 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_79215 + 7.0)), Value(0.0)}), listed({Value((a2_79215 + 3.6)), Value(7.0)})})})}; invoke(t186439, NM(210), SITE(117987), t186440, uint32_t(1)); }); });
(void)({ const Value t186441 = P15_79214; ({ const Value t186442[] = {Value((a2_79215 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f12921(Value(0.5), T6_79209)}; invoke(t186441, NM(488), SITE(117988), t186442, uint32_t(5)); }); });
}
}
(void)({ const Value t186443 = P15_79214; ({ const Value t186444[] = {listed({listed({listed({Value((((-n3_79211) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_79211) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_79211) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_79211) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t186443, NM(210), SITE(117989), t186444, uint32_t(1)); }); });
if ((less(get(get(K2_79207, NM(207), SITE(117990)), NM(549), SITE(117991)), Value(0.4), 1) && (Jmod(num(get(i_79208, NM(516), SITE(117992))), 5.0) == 0.0))) {
{
(void)({ Value t186448 = get(K2_79207, NM(186), SITE(117994)); ({ const Value t186447 = ({ const Value t186445 = T6_79209; ({ const Value t186446[] = {Value(0.8)}; invoke(t186445, NM(66), SITE(117993), t186446, uint32_t(1)); }); }); set(t186448, NM(27), t186447, SITE(117995)); t186447; }); });
(void)({ const Value t186449 = get(K2_79207, NM(186), SITE(117996)); ({ const Value t186450[] = {({ const Value t186451 = P15_79214; ({ const Value t186452[] = {Value((((-n3_79211) * 5.6) + 5.0))}; invoke(t186451, NM(481), SITE(117997), t186452, uint32_t(1)); }); }), ({ const Value t186453 = P15_79214; ({ const Value t186454[] = {Value(1.8)}; invoke(t186453, NM(485), SITE(117998), t186454, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t186449, NM(46), SITE(117999), t186450, uint32_t(4)); }); });
}
}
return undefined;
}
// crater 90792
Value w12923(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79235 = c[0]; Value i_79236 = c[1]; Value T6_79237 = c[2]; 
const Value t186499 = T6_79237; needObject(t186499); Value r4_79238 = get(t186499, NM(61), SITE(118026)); const Value t186500 = K2_79235; needObject(t186500); Value c2_79239 = get(t186500, NM(186), SITE(118027)); Value css12_79240 = get(t186500, NM(479), SITE(118028)); Value mixc18_79241 = get(t186500, NM(480), SITE(118029)); Value L5_79242 = get(t186500, NM(207), SITE(118030)); double m3_79243 = (num(get(T6_79237, NM(302), SITE(118031))) * 1.7); Value P15_79244 = ({ const Value t186501[] = {K2_79235, get(T6_79237, NM(481), SITE(118032)), add(get(T6_79237, NM(8), SITE(118033)), Value(2.0)), Value(m3_79243), get(T6_79237, NM(49), SITE(118034))}; call(G.pen4_2849, undefined, t186501, uint32_t(5)); }); double w_79245 = 230.0; double h4_79246 = 78.0; Value col_79247 = ({ const Value t186502[] = {({ const Value t186503[] = {({ const Value t186504 = K2_79235; ({ const Value t186505[] = {get(i_79236, NM(522), SITE(118035)), ({ const Value t186506 = L5_79242; ({ const Value t186507[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t186506, NM(193), SITE(118036), t186507, uint32_t(1)); }); })}; invoke(t186504, NM(372), SITE(118037), t186505, uint32_t(2)); }); }), get(L5_79242, NM(104), SITE(118038)), Value(0.2)}; call(mixc18_79241, undefined, t186503, uint32_t(3)); })}; call(css12_79240, undefined, t186502, uint32_t(1)); });
(void)({ const Value t186508 = P15_79244; ({ const Value t186509[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t186510[] = {({ const Value t186511[] = {({ const Value t186512 = K2_79235; ({ const Value t186513[] = {get(i_79236, NM(522), SITE(118039)), ({ const Value t186514 = L5_79242; ({ const Value t186515[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t186514, NM(193), SITE(118040), t186515, uint32_t(1)); }); })}; invoke(t186512, NM(372), SITE(118041), t186513, uint32_t(2)); }); }), get(L5_79242, NM(104), SITE(118042)), Value(0.2)}; call(mixc18_79241, undefined, t186511, uint32_t(3)); })}; call(css12_79240, undefined, t186510, uint32_t(1)); }), Value(false)}; invoke(t186508, NM(487), SITE(118043), t186509, uint32_t(3)); }); });
(void)({ const Value t186516 = P15_79244; ({ const Value t186517[] = {listed({listed({Value((-w_79245)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_79246 - 6.0))}), listed({Value((-70.0)), Value(h4_79246)}), listed({Value((-30.0)), Value((h4_79246 - 9.0))}), listed({Value(24.0), Value((h4_79246 - 12.0))}), listed({Value(66.0), Value((h4_79246 - 3.0))}), listed({Value(80.0), Value((h4_79246 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_79245), Value(4.0)})}), col_79247}; invoke(t186516, NM(487), SITE(118044), t186517, uint32_t(2)); }); });
(void)({ const Value t186518 = P15_79244; ({ const Value t186519[] = {listed({listed({Value((-70.0)), Value(h4_79246)}), listed({Value((-30.0)), Value((h4_79246 - 9.0))}), listed({Value(24.0), Value((h4_79246 - 12.0))}), listed({Value(66.0), Value((h4_79246 - 3.0))}), listed({Value(30.0), Value((h4_79246 - 20.0))}), listed({Value((-34.0)), Value((h4_79246 - 17.0))})}), ({ const Value t186520[] = {G.BLACK9_2844, Value(0.35)}; call(css12_79240, undefined, t186520, uint32_t(2)); }), Value(false)}; invoke(t186518, NM(487), SITE(118045), t186519, uint32_t(3)); }); });
Value l_79248 = Value(array());
{ double e_79249 = 0.0;
for (; (e_79249 < 9.0); (e_79249 = (e_79249 + 1.0))) {
{
double a2_79250 = ((-1.0) + (e_79249 / 4.0));
(void)({ const Value t186522 = l_79248; ({ const Value t186523[] = {listed({listed({Value((a2_79250 * 66.0)), Value((h4_79246 - 12.0))}), listed({Value((a2_79250 * (120.0 + (20.0 * num(({ const Value t186524[] = {Value(e_79249)}; call(r4_79238, undefined, t186524, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_79250 * (170.0 + (30.0 * num(({ const Value t186525[] = {Value((e_79249 + 9.0))}; call(r4_79238, undefined, t186525, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t186522, NM(2), SITE(118046), t186523, uint32_t(1)); }); });
}
} }
(void)({ const Value t186526 = P15_79244; ({ const Value t186527[] = {l_79248, ({ const Value t186528[] = {G.BLACK9_2844, Value(0.22)}; call(css12_79240, undefined, t186528, uint32_t(2)); }), Value(0.8)}; invoke(t186526, NM(210), SITE(118047), t186527, uint32_t(3)); }); });
(void)({ const Value t186529[] = {({ const Value t186530[] = {K2_79235}; call(G.sunSide_1027, undefined, t186530, uint32_t(1)); }), Value(function(w12924, "", 2, {P15_79244, Value(h4_79246), Value(w_79245), css12_79240, L5_79242}, 2))}; call(G.halves_1028, undefined, t186529, uint32_t(2)); });
return undefined;
}
// burros 91273
Value w12968(const Call& c) { (void)c;     Value K2_79553 = c[0]; Value q2_79554 = c[1]; Value T6_79555 = c[2]; 
(void)({ const Value t187671 = K2_79553; ({ const Value t187672[] = {q2_79554, TX(1222), made(SHAPE(1516), {Value(double(i32((2.0 + (num(({ const Value t187673 = T6_79555; ({ const Value t187674[] = {Value(1.0)}; invoke(t187673, NM(61), SITE(118803), t187674, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_79554, NM(522), SITE(118804)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(12539), TX(12540)}), listed({TX(1225), TX(12541)}), listed({TX(12542), TX(12543)}), listed({TX(12544), TX(12545)})})})}; invoke(t187671, NM(1579), SITE(118805), t187672, uint32_t(3)); }); });
return undefined;
}
// function 92391
Value w13074(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80072 = c.fn->held_()[0]; const Value t_80073 = c.fn->held_()[1];  Value q2_80077 = c[0]; Value i_80078 = c[1]; 
return listed({({ const Value t188802[] = {get(get(K2_80072, NM(515), SITE(119469)), NM(516), SITE(119470)), add(Value(1935.0), i_80078), Value(double(i32(num(get(t_80073, NM(103), SITE(119471)))) | i32(0.0)))}; call(G.hash_268, undefined, t188802, uint32_t(3)); }), q2_80077});
}
// summer2 92700
Value w13104(const Call& c) { Globals& G = *now_; (void)c;     Value e_80150 = c[0]; 
return ({ const bool t188917 = (less(get(e_80150, NM(560), SITE(119578)), Value(130.0), 1) && less(get(e_80150, NM(560), SITE(119579)), Value(270.0), 0)); !t188917 ? Value(t188917) : ({ const Value t188916[] = {e_80150}; call(G.dry_2963, undefined, t188916, uint32_t(1)); }); });
}
// rockpile 93938
Value w13179(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80445 = c[0]; Value i_80446 = c[1]; Value T6_80447 = c[2]; 
Value P15_80448 = ({ const Value t189423[] = {K2_80445, T6_80447, made(SHAPE(965), {Value(Jmax(1.0, ((1.5 / num(get(T6_80447, NM(302), SITE(119850)))) * 0.7)))})}; call(G.kit3_3002, undefined, t189423, uint32_t(3)); }); Value s2_80449 = get(i_80446, NM(516), SITE(119851)); Value l_80450 = Value(array());
{ double e_80451 = 0.0;
for (; (e_80451 < 15.0); (e_80451 = (e_80451 + 1.0))) {
{
double u_80452 = ((num(({ const Value t189425[] = {s2_80449, Value(e_80451)}; call(G.hash_268, undefined, t189425, uint32_t(2)); })) * 2.0) - 1.0); double v_80453 = Jpow(num(({ const Value t189426[] = {s2_80449, Value(e_80451), Value(1.0)}; call(G.hash_268, undefined, t189426, uint32_t(3)); })), 1.3); double w_80454 = (4.0 + (6.0 * num(({ const Value t189427[] = {s2_80449, Value(e_80451), Value(2.0)}; call(G.hash_268, undefined, t189427, uint32_t(3)); }))));
(void)({ const Value t189428 = l_80450; ({ const Value t189429[] = {listed({Value(((u_80452 * 20.0) * (1.0 - (0.5 * v_80453)))), Value((((v_80453 * 12.0) * (1.0 - (0.5 * std::fabs(u_80452)))) - 1.4)), Value(w_80454), Value((w_80454 * (0.6 + (0.35 * num(({ const Value t189430[] = {s2_80449, Value(e_80451), Value(3.0)}; call(G.hash_268, undefined, t189430, uint32_t(3)); })))))), Value(e_80451)})}; invoke(t189428, NM(2), SITE(119852), t189429, uint32_t(1)); }); });
}
} }
(void)({ const Value t189431 = l_80450; ({ const Value t189432[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)})}; invoke(t189431, NM(2), SITE(119853), t189432, uint32_t(4)); }); });
(void)({ const Value t189433 = l_80450; ({ const Value t189434[] = {Value(function(w13180, "", 2, {}, 2))}; invoke(t189433, NM(78), SITE(119854), t189434, uint32_t(1)); }); });
(void)({ const Value t189435 = l_80450; ({ const Value t189436[] = {listed({Value(1.0), Value(9.0), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t189435, NM(2), SITE(119855), t189436, uint32_t(1)); }); });
{ double n3_80457 = 0.0;
for (; ({ double t189438 = n3_80457; less(Value(t189438), lengthOf(l_80450, SITE(119856)), 0); }); (n3_80457 = (n3_80457 + 1.0))) {
{
Value q2_80458 = element(l_80450, n3_80457);
double top3_80459 = (-1.4);
{ double k_80460 = 0.0;
for (; ({ double t189440 = k_80460; (t189440 < n3_80457); }); (k_80460 = (k_80460 + 1.0))) {
{
Value o_80461 = element(l_80450, k_80460);
if (({ double t189443 = std::fabs(({ Value t189441 = element(o_80461, 0.0); (num(t189441) - num(element(q2_80458, 0.0))); })); (t189443 < (num(({ Value t189442 = element(o_80461, 2.0); add(t189442, element(q2_80458, 2.0)); })) * 0.2)); })) {
(void)(top3_80459 = ({ double t189445 = top3_80459; Jmax(t189445, num(({ Value t189444 = element(o_80461, 1.0); add(t189444, Value((num(element(o_80461, 3.0)) * 0.72))); }))); }));
}
}
} }
(void)({ const double t189447 = ({ Value t189446 = element(q2_80458, 1.0); Jmin(num(t189446), top3_80459); }); put(q2_80458, Value(1.0), Value(t189447)); t189447; });
}
} }
(void)({ const Value t189448 = l_80450; ({ const Value t189449[] = {Value(function(w13181, "", 2, {}, 2))}; invoke(t189448, NM(78), SITE(119857), t189449, uint32_t(1)); }); });
for (Walk t189450(l_80450); t189450.next();) { const Value t189451 = listOf(t189450.now()); Value a2_80464 = element(t189451, 0.0); Value b_80465 = element(t189451, 1.0); Value w_80466 = element(t189451, 2.0); Value h4_80467 = element(t189451, 3.0); Value e_80468 = element(t189451, 4.0);
(void)({ const Value t189452[] = {K2_80445, P15_80448, a2_80464, b_80465, w_80466, h4_80467, add(s2_80449, Value((num(e_80468) * 11.0))), ({ Value t189453 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t189453, Jmod(num(e_80468), 3.0)); })}; call(G.block3_3013, undefined, t189452, uint32_t(8)); });
}
return undefined;
}
// function 96892
Value w13488(const Call& c) { (void)c;   const Value K2_82259 = c.fn->held_()[0]; const Value i_82260 = c.fn->held_()[1];  const Value t194439 = listOf(c[0]); Value a2_82319 = element(t194439, 0.0); Value o_82320 = element(t194439, 1.0); Value e_82321 = c[1]; 
return ({ const Value t194440 = K2_82259; ({ const Value t194441[] = {add(get(i_82260, NM(103), SITE(122932)), a2_82319), Value(({ double t194442 = (num(get(i_82260, NM(522), SITE(122933))) - 1.5); (t194442 + (Jmod(num(e_82321), 3.0) * 0.7)); })), ({ Obj* t194443 = object(2); copyInto(t194443, ({ const Value t194444 = K2_82259; ({ const Value t194445[] = {({ Value t194446 = get(i_82260, NM(516), SITE(122934)); add(t194446, Value((num(e_82321) * 5.0))); })}; invoke(t194444, NM(578), SITE(122935), t194445, uint32_t(1)); }); })); copyInto(t194443, o_82320); Value{t194443}; })}; invoke(t194440, NM(579), SITE(122936), t194441, uint32_t(3)); }); });
}
// meerkats 98501
Value w13664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83086 = c[0]; Value q2_83087 = c[1]; Value T6_83088 = c[2]; 
Value P15_83089 = ({ const Value t195672[] = {K2_83086, q2_83087, T6_83088}; call(G.straight3_3121, undefined, t195672, uint32_t(3)); }); Value n3_83090 = ({ const Value t195673[] = {T6_83088, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_3122, undefined, t195673, uint32_t(4)); });
(void)({ const Value t195674 = P15_83089; ({ const Value t195675[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t195676 = T6_83088; ({ const Value t195677[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t195676, NM(204), SITE(123558), t195677, uint32_t(1)); }); })}; invoke(t195674, NM(487), SITE(123559), t195675, uint32_t(2)); }); });
{ double j_83091 = 0.0;
for (; less(Value(j_83091), n3_83090, 0); (j_83091 = (j_83091 + 1.0))) {
(void)({ const Value t195679 = K2_83086; ({ const Value t195680[] = {TX(1344), Value(({ double t195684 = ({ double t195681 = (num(get(q2_83087, NM(103), SITE(123560))) - 1.2); (t195681 + ((j_83091 * 2.6) / num(n3_83090))); }); (t195684 + (0.2 * num(({ const Value t195682 = T6_83088; ({ const Value t195683[] = {Value((20.0 + j_83091))}; invoke(t195682, NM(61), SITE(123561), t195683, uint32_t(1)); }); })))); })), get(q2_83087, NM(522), SITE(123562)), made(SHAPE(2042), {Value(((std::sin(({ double t195685 = (num(get(K2_83086, NM(507), SITE(123563))) * 0.7); (t195685 + (j_83091 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t195686 = P15_83089; ({ const Value t195687[] = {Value((0.12 + (0.1 * double(i32(j_83091) & i32(1.0)))))}; invoke(t195686, NM(485), SITE(123564), t195687, uint32_t(1)); }); }), Value(1.15)})}; invoke(t195679, NM(1161), SITE(123565), t195680, uint32_t(4)); }); });
} }
return undefined;
}
// safaristop 98799
Value w13706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83311 = c[0]; Value q2_83312 = c[1]; Value T6_83313 = c[2]; 
(void)({ const Value t196468[] = {K2_83311, q2_83312, made(SHAPE(2045), {TX(688), get(q2_83312, NM(103), SITE(124058)), Value(5.4), TX(2172)})}; call(G.van_3135, undefined, t196468, uint32_t(3)); });
Value P15_83314 = ({ const Value t196469[] = {K2_83311, q2_83312, T6_83313}; call(G.straight3_3121, undefined, t196469, uint32_t(3)); });
if (!truthy(get(get(K2_83311, NM(268), SITE(124059)), NM(1463), SITE(124060)))) {
{ double j_83315 = 0.0;
for (; (j_83315 < 3.0); (j_83315 = (j_83315 + 1.0))) {
{
Value a2_83316 = ({ Value t196471 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t196471, j_83315); }); Value up6_83317 = ({ Value t196472 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t196472, j_83315); });
(void)({ const Value t196473 = P15_83314; ({ const Value t196474[] = {listed({listed({Value((num(a2_83316) - 0.2)), Value((num(up6_83317) - 0.98))}), listed({Value((num(a2_83316) - 0.21)), Value((num(up6_83317) - 0.26))}), listed({Value((num(a2_83316) - 0.1)), Value((num(up6_83317) - 0.13))}), listed({add(a2_83316, Value(0.1)), Value((num(up6_83317) - 0.13))}), listed({add(a2_83316, Value(0.2)), Value((num(up6_83317) - 0.28))}), listed({add(a2_83316, Value(0.34)), Value((num(up6_83317) - 0.62))}), listed({add(a2_83316, Value(0.3)), Value((num(up6_83317) - 0.7))}), listed({add(a2_83316, Value(0.16)), Value((num(up6_83317) - 0.5))}), listed({add(a2_83316, Value(0.18)), Value((num(up6_83317) - 0.98))})}), ({ const Value t196475 = T6_83313; ({ const Value t196476[] = {({ Value t196478 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t196478, Jmod(double(i32(num(({ double t196477 = j_83315; add(Value(t196477), get(q2_83312, NM(532), SITE(124061))); }))) & i32(7.0)), 3.0)); })}; invoke(t196475, NM(204), SITE(124062), t196476, uint32_t(1)); }); })}; invoke(t196473, NM(487), SITE(124063), t196474, uint32_t(2)); }); });
(void)({ const Value t196479 = P15_83314; ({ const Value t196480[] = {a2_83316, ({ Value t196481 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t196481, j_83315); }), Value(0.13), ({ const Value t196482 = T6_83313; ({ const Value t196483[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t196482, NM(204), SITE(124064), t196483, uint32_t(1)); }); }), Value(true)}; invoke(t196479, NM(349), SITE(124065), t196480, uint32_t(5)); }); });
(void)({ const Value t196484 = P15_83314; ({ const Value t196485[] = {listed({listed({Value((num(a2_83316) - 0.2)), Value((2.36 - (j_83315 * 0.1)))}), listed({Value((num(a2_83316) - 0.12)), Value((2.48 - (j_83315 * 0.1)))}), listed({add(a2_83316, Value(0.12)), Value((2.48 - (j_83315 * 0.1)))}), listed({add(a2_83316, Value(0.2)), Value((2.36 - (j_83315 * 0.1)))})}), ({ const Value t196486 = T6_83313; ({ const Value t196487[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t196486, NM(204), SITE(124066), t196487, uint32_t(1)); }); })}; invoke(t196484, NM(487), SITE(124067), t196485, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t196488 = K2_83311; ({ const Value t196489[] = {add(get(q2_83312, NM(103), SITE(124068)), Value(3.6)), Value((num(get(q2_83312, NM(522), SITE(124069))) - 0.2)), ({ Obj* t196490 = object(6); copyInto(t196490, ({ const Value t196491 = K2_83311; ({ const Value t196492[] = {get(q2_83312, NM(532), SITE(124070))}; invoke(t196491, NM(578), SITE(124071), t196492, uint32_t(1)); }); })); t196490->put(NM(588), TX(13070)); t196490->put(NM(258), TX(758)); t196490->put(NM(297), Value(2.0)); t196490->put(NM(597), TX(758)); t196490->put(NM(361), ((Jmod(num(get(K2_83311, NM(507), SITE(124072))), 7.0) < 3.0) ? TX(1417) : TX(509))); Value{t196490}; })}; invoke(t196488, NM(579), SITE(124073), t196489, uint32_t(3)); }); });
return undefined;
}
// function 99281
Value w13766(const Call& c) { (void)c;   const Value K2_83625 = c.fn->held_()[0]; const Value i_83626 = c.fn->held_()[1];   
{ double j_83633 = 0.0;
for (; (j_83633 < 5.0); (j_83633 = (j_83633 + 1.0))) {
(void)({ const Value t197403 = K2_83625; ({ const Value t197404[] = {({ Value t197405 = add(get(i_83626, NM(103), SITE(124688)), Value(10.0)); add(t197405, Value((j_83633 * 1.3))); }), Value((num(get(i_83626, NM(522), SITE(124689))) - 1.0)), ({ Obj* t197406 = object(4); copyInto(t197406, ({ const Value t197407 = K2_83625; ({ const Value t197408[] = {Value(Jmod(num(({ Value t197409 = get(i_83626, NM(516), SITE(124690)); add(t197409, Value(j_83633)); })), 67.0))}; invoke(t197407, NM(578), SITE(124691), t197408, uint32_t(1)); }); })); t197406->put(NM(588), ({ Value t197410 = listed({TX(12930), TX(13085), TX(12930), TX(13086), TX(1164)}); element(t197410, j_83633); })); t197406->put(NM(152), Value(((j_83633 == 2.0) ? 0.7 : 1.0))); t197406->put(NM(370), Value((truthy(double(i32(j_83633) & i32(1.0))) ? (-1.0) : 1.0))); Value{t197406}; })}; invoke(t197403, NM(579), SITE(124692), t197404, uint32_t(3)); }); });
} }
return undefined;
}
// function 100850
Value w13916(const Call& c) { (void)c;   const Value K2_84279 = c.fn->held_()[0]; const Value z_84282 = c.fn->held_()[1];  Value X_84286 = c[0]; 
return ({ const Value t199463 = get(K2_84279, NM(104), SITE(126016)); ({ const Value t199464[] = {X_84286, Value((num(z_84282) - 0.8))}; invoke(t199463, NM(81), SITE(126017), t199464, uint32_t(2)); }); });
}
// shrinerock 102524
Value w14045(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85107 = c[0]; Value i_85108 = c[1]; Value T6_85109 = c[2]; 
Value P15_85110 = ({ const Value t201411[] = {K2_85107, get(T6_85109, NM(481), SITE(127139)), add(get(T6_85109, NM(8), SITE(127140)), Value(2.0)), get(T6_85109, NM(302), SITE(127141)), get(T6_85109, NM(49), SITE(127142))}; call(G.pen5_3198, undefined, t201411, uint32_t(5)); }); const Value t201412 = T6_85109; needObject(t201412); Value r4_85111 = get(t201412, NM(61), SITE(127143)); const Value t201413 = K2_85107; needObject(t201413); Value c2_85112 = get(t201413, NM(186), SITE(127144));
(void)({ const double t201414 = 0.9; set(c2_85112, NM(290), Value(t201414), SITE(127145)); t201414; });
(void)({ const Value t201415 = P15_85110; ({ const Value t201416[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t201417 = T6_85109; ({ const Value t201418[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t201417, NM(484), SITE(127146), t201418, uint32_t(1)); }); })}; invoke(t201415, NM(487), SITE(127147), t201416, uint32_t(2)); }); });
(void)({ const Value t201419 = P15_85110; ({ const Value t201420[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t201421 = K2_85107; ({ const Value t201422[] = {G.BLACK12_3190, Value(0.3)}; invoke(t201421, NM(479), SITE(127148), t201422, uint32_t(2)); }); }), Value(0.9)}; invoke(t201419, NM(210), SITE(127149), t201420, uint32_t(3)); }); });
Value Q6_85113 = ({ const Value t201423[] = {K2_85107, ({ const Value t201424 = P15_85110; ({ const Value t201425[] = {Value((-1.0))}; invoke(t201424, NM(481), SITE(127150), t201425, uint32_t(1)); }); }), ({ const Value t201426 = P15_85110; ({ const Value t201427[] = {Value(5.2)}; invoke(t201426, NM(485), SITE(127151), t201427, uint32_t(1)); }); }), get(T6_85109, NM(302), SITE(127152)), get(T6_85109, NM(49), SITE(127153))}; call(G.pen5_3198, undefined, t201423, uint32_t(5)); });
(void)({ const Value t201428 = Q6_85113; ({ const Value t201429[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t201430 = T6_85109; ({ const Value t201431[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t201430, NM(484), SITE(127154), t201431, uint32_t(1)); }); })}; invoke(t201428, NM(488), SITE(127155), t201429, uint32_t(5)); }); });
(void)({ const Value t201432 = Q6_85113; ({ const Value t201433[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t201434[] = {K2_85107, Value(0.05), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t201434, uint32_t(3)); })}; invoke(t201432, NM(488), SITE(127156), t201433, uint32_t(5)); }); });
(void)({ const Value t201435 = Q6_85113; ({ const Value t201436[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t201437 = T6_85109; ({ const Value t201438[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t201437, NM(484), SITE(127157), t201438, uint32_t(1)); }); })}; invoke(t201435, NM(722), SITE(127158), t201436, uint32_t(2)); }); });
(void)({ const Value t201439[] = {K2_85107, Q6_85113, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_3193, NM(24), SITE(127159)), Value(1.0), Value(1.6)}; call(G.lampRow_3258, undefined, t201439, uint32_t(6)); });
(void)({ const Value t201440 = Q6_85113; ({ const Value t201441[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T6_85109, NM(49), SITE(127160)), Value(0.8)}; invoke(t201440, NM(210), SITE(127161), t201441, uint32_t(3)); }); });
for (Walk t201442(listed({Value((-2.9)), Value(2.9)})); t201442.next();) { Value d_85114 = t201442.now();
(void)({ const Value t201443 = Q6_85113; ({ const Value t201444[] = {d_85114, Value(1.6), Value(0.24), ({ const Value t201445 = T6_85109; ({ const Value t201446[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t201445, NM(484), SITE(127162), t201446, uint32_t(1)); }); })}; invoke(t201443, NM(349), SITE(127163), t201444, uint32_t(4)); }); });
}
{ double e_85115 = 0.0;
for (; (e_85115 < 4.0); (e_85115 = (e_85115 + 1.0))) {
{
Value u_85116 = ({ Value t201448 = get(K2_85107, NM(507), SITE(127164)); f379(t201448, 0.16, e_85115, Value(4.0), undefined); });
(void)({ Value t201457 = ({ const Value t201449 = Q6_85113; ({ const Value t201450[] = {Value((0.6 + (std::sin(({ double t201451 = (num(u_85116) * 7.0); (t201451 + e_85115); })) * 0.4)))}; invoke(t201449, NM(481), SITE(127165), t201450, uint32_t(1)); }); }); Value t201458 = ({ const Value t201452 = Q6_85113; ({ const Value t201453[] = {Value((0.8 + (num(u_85116) * 5.0)))}; invoke(t201452, NM(485), SITE(127166), t201453, uint32_t(1)); }); }); double t201459 = ({ double t201454 = (0.12 + (num(u_85116) * 0.6)); (t201454 * num(get(T6_85109, NM(302), SITE(127167)))); }); Value t201460 = ({ const Value t201455 = K2_85107; ({ const Value t201456[] = {get(get(K2_85107, NM(207), SITE(127168)), NM(506), SITE(127169)), G.WHITE14_3188, Value(0.3)}; invoke(t201455, NM(480), SITE(127170), t201456, uint32_t(3)); }); }); double t201461 = (0.38 * (1.0 - num(u_85116))); f417(c2_85112, t201457, t201458, t201459, t201460, Value(t201461), Value(e_85115)); });
}
} }
(void)({ const Value t201462 = P15_85110; ({ const Value t201463[] = {({ const Value t201464[] = {get(i_85108, NM(516), SITE(127171)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_3211, undefined, t201464, uint32_t(7)); }), ({ const Value t201465 = T6_85109; ({ const Value t201466[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t201465, NM(484), SITE(127172), t201466, uint32_t(1)); }); })}; invoke(t201462, NM(487), SITE(127173), t201463, uint32_t(2)); }); });
(void)({ const Value t201467 = P15_85110; ({ const Value t201468[] = {({ const Value t201469[] = {add(get(i_85108, NM(516), SITE(127174)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_3211, undefined, t201469, uint32_t(7)); }), ({ const Value t201470 = T6_85109; ({ const Value t201471[] = {listed({Value(93.0), Value(110.0), Value(69.0)})}; invoke(t201470, NM(484), SITE(127175), t201471, uint32_t(1)); }); })}; invoke(t201467, NM(487), SITE(127176), t201468, uint32_t(2)); }); });
(void)({ r4_85111; undefined; });
return undefined;
}
// tarp2 102717
Value w14058(const Call& c) { (void)c;     Value K2_85242 = c[0]; Value P15_85243 = c[1]; Value a2_85244 = c[2]; Value w_85245 = c[3]; Value h4_85246 = c[4]; Value col_85247 = c[5]; Value t201865 = c[6]; if (t201865.undef()) t201865 = Value(0.25); Value sag_85248 = t201865; 
(void)({ const Value t201866 = P15_85243; ({ const Value t201867[] = {listed({listed({a2_85244, h4_85246}), listed({add(a2_85244, Value((num(w_85245) / 2.0))), Value((num(h4_85246) - num(sag_85248))), add(a2_85244, w_85245), add(h4_85246, Value(0.15))}), listed({add(a2_85244, Value((num(w_85245) * 0.96))), add(h4_85246, Value(0.32))}), listed({add(a2_85244, Value((num(w_85245) / 2.0))), add(h4_85246, Value(0.06)), add(a2_85244, Value((num(w_85245) * 0.04))), add(h4_85246, Value(0.18))})}), col_85247}; invoke(t201866, NM(722), SITE(127428), t201867, uint32_t(2)); }); });
return undefined;
}
// gable 104624
Value f14169(double a2_86080, double w_86081, double y_86082, double h4_86083, Value P15_86073, Value wall6_86075, double k_86072, Value beam2_86076, Value T6_86070, Value roof6_86077, Value K2_86068, Value r4_86071) { Globals& G = *now_; 
(void)({ const Value t204285 = P15_86073; ({ const Value t204286[] = {listed({listed({Value((a2_86080 - w_86081)), Value(y_86082)}), listed({Value((a2_86080 - w_86081)), Value((y_86082 + 3.2))}), listed({Value(a2_86080), Value(((y_86082 + 3.2) + h4_86083))}), listed({Value((a2_86080 + w_86081)), Value((y_86082 + 3.2))}), listed({Value((a2_86080 + w_86081)), Value(y_86082)})}), wall6_86075}; invoke(t204285, NM(487), SITE(128991), t204286, uint32_t(2)); }); });
if (!(k_86072 == 1.0)) {
(void)({ const Value t204287 = P15_86073; ({ const Value t204288[] = {listed({listed({listed({Value((a2_86080 - w_86081)), Value((y_86082 + 3.2))}), listed({Value((a2_86080 + w_86081)), Value((y_86082 + 3.2))})}), listed({listed({Value((a2_86080 - (w_86081 * 0.5))), Value(y_86082)}), listed({Value((a2_86080 - (w_86081 * 0.5))), Value(((y_86082 + 3.2) + (h4_86083 * 0.5)))})}), listed({listed({Value((a2_86080 + (w_86081 * 0.5))), Value(y_86082)}), listed({Value((a2_86080 + (w_86081 * 0.5))), Value(((y_86082 + 3.2) + (h4_86083 * 0.5)))})}), listed({listed({Value(a2_86080), Value((y_86082 + 3.2))}), listed({Value(a2_86080), Value(((y_86082 + 3.2) + h4_86083))})}), listed({listed({Value((a2_86080 - w_86081)), Value((y_86082 + 1.0))}), listed({Value((a2_86080 - (w_86081 * 0.5))), Value((y_86082 + 3.2))})}), listed({listed({Value((a2_86080 + w_86081)), Value((y_86082 + 1.0))}), listed({Value((a2_86080 + (w_86081 * 0.5))), Value((y_86082 + 3.2))})})}), beam2_86076, Value(Jmax(1.0, (0.18 * num(get(T6_86070, NM(302), SITE(128992))))))}; invoke(t204287, NM(210), SITE(128993), t204288, uint32_t(3)); }); });
}
(void)({ const Value t204289 = P15_86073; ({ const Value t204290[] = {listed({listed({listed({Value(((a2_86080 - w_86081) - 0.7)), Value((y_86082 + 2.6))}), listed({Value(a2_86080), Value(((y_86082 + 3.4) + h4_86083))}), listed({Value(((a2_86080 + w_86081) + 0.7)), Value((y_86082 + 2.6))})})}), roof6_86077, Value(Jmax(1.6, (0.5 * num(get(T6_86070, NM(302), SITE(128994))))))}; invoke(t204289, NM(210), SITE(128995), t204290, uint32_t(3)); }); });
(void)({ const Value t204291 = P15_86073; ({ const Value t204292[] = {Value((a2_86080 - 0.8)), Value((y_86082 + 0.8)), Value(1.6), Value(1.6), ({ const Value t204293[] = {K2_86068, ({ const Value t204294[] = {Value(double(i32((30.0 + a2_86080)) | i32(0.0)))}; call(r4_86071, undefined, t204294, uint32_t(1)); })}; call(G.pane7_3197, undefined, t204293, uint32_t(2)); })}; invoke(t204291, NM(488), SITE(128996), t204292, uint32_t(5)); }); });
return undefined;
}
// function 105425
Value w14239(const Call& c) { (void)c;   const Value d_86644 = c.fn->held_()[0]; const Value P15_86641 = c.fn->held_()[1];  const Value t205875 = listOf(c[0]); Value x_86646 = element(t205875, 0.0); Value y_86647 = element(t205875, 1.0); 
return listed({Value(({ double t205876 = (num(x_86646) * (-num(d_86644))); (t205876 * num(get(P15_86641, NM(370), SITE(130015)))); })), y_86647});
}
// function 105427
Value w14242(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86648 = c[0]; 
return ({ const Value t205881[] = {add(s2_86648, Value(40.0))}; call(G.palm4_3213, undefined, t205881, uint32_t(1)); });
}
// herders 106651
Value w14334(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87292 = c[0]; Value q2_87293 = c[1]; Value T6_87294 = c[2]; 
double dir_87295 = (less(({ const Value t207756 = T6_87294; ({ const Value t207757[] = {Value(1.0)}; invoke(t207756, NM(61), SITE(131069), t207757, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207759 = listOf(({ const Value t207758[] = {K2_87292, T6_87294, Value(0.8), Value(36.0)}; call(G.pace2_3342, undefined, t207758, uint32_t(4)); })); Value u_87296 = element(t207759, 0.0); Value a2_87297 = element(t207759, 1.0); double n3_87298 = (5.0 + double(i32((num(({ const Value t207760 = T6_87294; ({ const Value t207761[] = {Value(2.0)}; invoke(t207760, NM(61), SITE(131070), t207761, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t207762[] = {K2_87292, a2_87297, Value(function(w14335, "", 0, {Value(n3_87298), K2_87292, q2_87293, Value(dir_87295), u_87296}, 2))}; call(G.faded_3343, undefined, t207762, uint32_t(3)); });
return undefined;
}
// function 108657
Value w14496(const Call& c) { (void)c;     Value e_87887 = c[0]; 
return Value(less(get(e_87887, NM(65), SITE(131863)), Value(0.4), 1));
}
// beach2 108705
Value w14513(const Call& c) { Globals& G = *now_; (void)c;     Value X_87950 = c[0]; Value z_87951 = c[1]; Value base11_87952 = c[2]; Value k_87953 = c[3]; Value sd_87954 = c[4]; 
Value shore6_87955 = ({ const Value t209208[] = {sd_87954, X_87950}; call(G.SHORE_3202, undefined, t209208, uint32_t(2)); }); Value n3_87956 = ({ const Value t209209[] = {sd_87954, k_87953, X_87950, Value(((num(z_87951) * 0.42) + 230.0)), Value(((num(z_87951) * 0.15) + 70.0)), Value(((num(z_87951) * 0.05) + 22.0))}; call(G.N32_3413, undefined, t209209, uint32_t(6)); });
if (less(z_87951, shore6_87955, 0)) {
return ({ Value t209214 = ({ const Value t209210[] = {Value((num(base11_87952) - 0.6)), ({ const Value t209211[] = {Value(Jmax(2.2, (num(base11_87952) - 3.4))), Value(0.9), ({ const Value t209212[] = {z_87951, Value(58.0), shore6_87955}; call(G.ease_267, undefined, t209212, uint32_t(3)); })}; call(G.mix3_265, undefined, t209211, uint32_t(3)); }), ({ const Value t209213[] = {z_87951, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t209213, uint32_t(3)); })}; call(G.mix3_265, undefined, t209210, uint32_t(3)); }); add(t209214, Value((0.2 * num(n3_87956)))); });
}
double cape2_87957 = (less(z_87951, Value(700.0), 1) ? (num(({ const Value t209215[] = {sd_87954, add(k_87953, Value(200.0)), Value((num(X_87950) / ((num(z_87951) * 0.5) + 700.0)))}; call(G.noise_269, undefined, t209215, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_87957 > 0.0) ? Value(({ double t209216 = ((1.0 - std::exp(((-cape2_87957) * 3.0))) * (90.0 + (num(z_87951) * 0.03))); (t209216 * (0.7 + (0.5 * num(n3_87956)))); })) : ({ const Value t209217[] = {Value(8.0), z_87951}; call(G.deep2_3418, undefined, t209217, uint32_t(2)); }));
}
// function 108722
Value w14516(const Call& c) { Globals& G = *now_; (void)c;     Value e_87968 = c[0]; 
return ({ const Value t209228 = ({ const Value t209227[] = {e_87968}; call(G.day12_3407, undefined, t209227, uint32_t(1)); }); !truthy(t209228) ? t209228 : Value(less(get(get(e_87968, NM(504), SITE(131875)), NM(729), SITE(131876)), Value(0.1), 0)); });
}
// function 109510
Value w14546(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87995 = c[0]; Value n3_87996 = c[1]; Value z_87997 = c[2]; Value l_87998 = restArgs(c, 3); 
(void)({ const Value t209241 = G.more4_3304; ({ Arr* t209242 = array(4); t209242->push(K2_87995); t209242->push(n3_87996); t209242->push(z_87997); spread(t209242, l_87998); const Value t209242r = invoke(t209241, NM(159), SITE(131879), t209242->a, uint32_t(t209242->n)); keep(t209242); t209242r; }); });
if ((equal(get(({ Value t209243 = get(K2_87995, NM(619), SITE(131880)); element(t209243, get(K2_87995, NM(620), SITE(131881))); }), NM(256), SITE(131882)), TX(2180)) || equal(get(({ Value t209244 = get(K2_87995, NM(619), SITE(131883)); element(t209244, get(K2_87995, NM(622), SITE(131884))); }), NM(256), SITE(131885)), TX(2180)))) {
(void)({ const Value t209245[] = {K2_87995, z_87997}; call(G.back2_3394, undefined, t209245, uint32_t(2)); });
}
return undefined;
}
// royal 109584
Value w14563(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88066 = c[0]; 
Value m3_88067 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_88069 = 0.0;
for (; (i_88069 < 10.0); (i_88069 = (i_88069 + 1.0))) {
{
Value a2_88070 = ({ Value t209354 = ({ const Value t209352[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_88069 / 9.0))}; call(G.mix3_265, undefined, t209352, uint32_t(3)); }); add(t209354, Value((0.1 * (num(({ const Value t209353[] = {s2_88066, Value(i_88069)}; call(G.hash_268, undefined, t209353, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t209355 = m3_88067; ({ const Value t209356[] = {({ const Value t209357[] = {Value(0.0), Value(0.84), a2_88070, Value((0.19 + (0.03 * num(({ const Value t209358[] = {s2_88066, Value(i_88069), Value(2.0)}; call(G.hash_268, undefined, t209358, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_88070)))))), Value(0.03)}; call(G.frond_3212, undefined, t209357, uint32_t(6)); })}; invoke(t209355, NM(2), SITE(132001), t209356, uint32_t(1)); }); });
}
} }
Value g_88068 = ({ const Value t209359[] = {m3_88067}; call(G.many3_3207, undefined, t209359, uint32_t(1)); });
(void)({ const Value t209360 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_88068, NM(52), t209360, SITE(132002)); t209360; });
(void)({ const double t209361 = 13.0; set(g_88068, NM(56), Value(t209361), SITE(132003)); t209361; });
(void)({ const Value t209362 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_88068, NM(57), t209362, SITE(132004)); t209362; });
return g_88068;
}
// liveoak 109703
Value w14578(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209490[] = {Value(5.0), ({ const Value t209491[] = {G.liveoak_3455}; call(G.mid3_3228, undefined, t209491, uint32_t(1)); })}; call(G.set7_3205, undefined, t209490, uint32_t(2)); });
}
// function 110182
Value w14602(const Call& c) { (void)c;     Value y_88244 = c[0]; 
return listed({listed({Value((-138.0)), y_88244}), listed({Value((88.0 - ((num(y_88244) - 18.0) * 0.6))), y_88244})});
}
// cinema 110389
Value w14617(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88417 = c[0]; Value i_88418 = c[1]; Value T6_88419 = c[2]; 
Value P15_88420 = ({ const Value t210208[] = {K2_88417, i_88418, T6_88419}; call(G.begin_3445, undefined, t210208, uint32_t(3)); }); Value mat5_88421 = ({ const Value t210209[] = {K2_88417}; call(G.near6_3195, undefined, t210209, uint32_t(1)); }); const Value t210210 = K2_88417; needObject(t210210); Value c2_88422 = get(t210210, NM(186), SITE(132463)); Value L5_88423 = get(t210210, NM(207), SITE(132464)); Value time_88424 = get(t210210, NM(507), SITE(132465)); Value col_88425 = ({ Value t210212 = G.NEON3_3193; element(t210212, ({ Value t210211 = G.TUBES_3440; element(t210211, Jmod(num(get(i_88418, NM(516), SITE(132466))), 3.0)); })); }); Value wall6_88426 = ({ const Value t210213[] = {({ Value t210214 = G.PASTEL_3438; element(t210214, Jmod(double(i32(num(get(i_88418, NM(516), SITE(132467)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_88421, undefined, t210213, uint32_t(1)); });
(void)({ const Value t210215 = P15_88420; ({ const Value t210216[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall6_88426}; invoke(t210215, NM(488), SITE(132468), t210216, uint32_t(5)); }); });
(void)({ const Value t210217 = P15_88420; ({ const Value t210218[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall6_88426}; invoke(t210217, NM(487), SITE(132469), t210218, uint32_t(2)); }); });
(void)({ const Value t210219 = P15_88420; ({ const Value t210220[] = {({ const Value t210221 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t210222[] = {Value(function(w14618, "", 1, {}, 2))}; invoke(t210221, NM(16), SITE(132470), t210222, uint32_t(1)); }); }), ({ const Value t210223[] = {({ Value t210224 = G.TRIM_3439; element(t210224, Jmod(num(get(i_88418, NM(516), SITE(132471))), 5.0)); })}; call(mat5_88421, undefined, t210223, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T6_88419, NM(302), SITE(132472))))))}; invoke(t210219, NM(210), SITE(132473), t210220, uint32_t(3)); }); });
(void)({ const Value t210225 = P15_88420; ({ const Value t210226[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t210227[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_88421, undefined, t210227, uint32_t(1)); })}; invoke(t210225, NM(487), SITE(132474), t210226, uint32_t(2)); }); });
Value t_88427 = listed({TX(17), TX(1828), TX(1829), TX(1828), TX(2094), TX(17), TX(11838)}); double n3_88428 = 7.0;
{ double e_88430 = 0.0;
for (; (e_88430 < n3_88428); (e_88430 = (e_88430 + 1.0))) {
(void)({ const Value t210229[] = {K2_88417, P15_88420, element(t_88427, e_88430), Value(0.0), Value((16.9 - (e_88430 * 1.75))), Value(1.5), col_88425, Value((({ double t210230 = Jmod(std::floor((num(time_88424) * 3.0)), 24.0); (t210230 == e_88430); }) ? 0.5 : 1.0))}; call(G.neonText2_3201, undefined, t210229, uint32_t(8)); });
} }
(void)({ const Value t210231[] = {K2_88417, P15_88420, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_3193, NM(1116), SITE(132475)), Value(1.4)}; call(G.tube6_3200, undefined, t210231, uint32_t(5)); });
(void)({ const Value t210232 = P15_88420; ({ const Value t210233[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t210234[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_88421, undefined, t210234, uint32_t(1)); })}; invoke(t210232, NM(488), SITE(132476), t210233, uint32_t(5)); }); });
(void)({ const Value t210237 = ({ const Value t210235 = K2_88417; ({ const Value t210236[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L5_88423, NM(65), SITE(132477)))))}; invoke(t210235, NM(479), SITE(132478), t210236, uint32_t(2)); }); }); set(c2_88422, NM(27), t210237, SITE(132479)); t210237; });
(void)({ const Value t210238 = c2_88422; ({ const Value t210239[] = {({ const Value t210240 = P15_88420; ({ const Value t210241[] = {Value((-9.3))}; invoke(t210240, NM(481), SITE(132480), t210241, uint32_t(1)); }); }), ({ const Value t210242 = P15_88420; ({ const Value t210243[] = {Value(5.1)}; invoke(t210242, NM(485), SITE(132481), t210243, uint32_t(1)); }); }), Value((18.6 * num(get(T6_88419, NM(302), SITE(132482))))), Value((1.5 * num(get(T6_88419, NM(302), SITE(132483)))))}; invoke(t210238, NM(46), SITE(132484), t210239, uint32_t(4)); }); });
(void)({ const Value t210244 = P15_88420; ({ const Value t210245[] = {({ Value t210246 = listed({TX(13348), TX(13349), TX(13350)}); element(t210246, Jmod(num(get(i_88418, NM(516), SITE(132485))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t210247 = K2_88417; ({ const Value t210248[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t210247, NM(479), SITE(132486), t210248, uint32_t(1)); }); })}; invoke(t210244, NM(39), SITE(132487), t210245, uint32_t(5)); }); });
(void)({ const Value t210249 = P15_88420; ({ const Value t210250[] = {TX(13351), Value(0.0), Value(3.62), Value(0.5), ({ const Value t210251 = K2_88417; ({ const Value t210252[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t210251, NM(479), SITE(132488), t210252, uint32_t(1)); }); })}; invoke(t210249, NM(39), SITE(132489), t210250, uint32_t(5)); }); });
(void)({ const Value t210253[] = {K2_88417, P15_88420, ({ const Value t210254 = global(NM(122), SITE(132490)); ({ const Value t210255[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w14619, "", 2, {}, 2))}; invoke(t210254, NM(123), SITE(132491), t210255, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_88424) * 6.0))))), Value(0.5)}; call(G.lampRow_3258, undefined, t210253, uint32_t(6)); });
(void)({ const Value t210256 = P15_88420; ({ const Value t210257[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t210258 = K2_88417; ({ const Value t210259[] = {({ const Value t210260 = K2_88417; ({ const Value t210261[] = {({ const Value t210262 = L5_88423; ({ const Value t210263[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t210262, NM(193), SITE(132492), t210263, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L5_88423, NM(65), SITE(132493)))))}; invoke(t210260, NM(480), SITE(132494), t210261, uint32_t(3)); }); })}; invoke(t210258, NM(479), SITE(132495), t210259, uint32_t(1)); }); })}; invoke(t210256, NM(488), SITE(132496), t210257, uint32_t(5)); }); });
(void)({ const Value t210264 = P15_88420; ({ const Value t210265[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t210266[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_88421, undefined, t210266, uint32_t(1)); })}; invoke(t210264, NM(488), SITE(132497), t210265, uint32_t(5)); }); });
{ double e_88433 = 0.0;
for (; (e_88433 < 4.0); (e_88433 = (e_88433 + 1.0))) {
(void)({ const Value t210268 = K2_88417; ({ const Value t210269[] = {Value(({ double t210270 = (num(get(i_88418, NM(103), SITE(132498))) - 5.4); (t210270 + (e_88433 * 1.1)); })), Value((num(get(i_88418, NM(522), SITE(132499))) - 1.6)), ({ Obj* t210271 = object(2); copyInto(t210271, ({ const Value t210272 = K2_88417; ({ const Value t210273[] = {Value(({ double t210274 = Jmod(num(get(i_88418, NM(516), SITE(132500))), 91.0); (t210274 + e_88433); }))}; invoke(t210272, NM(578), SITE(132501), t210273, uint32_t(1)); }); })); t210271->put(NM(370), Value(1.0)); Value{t210271}; })}; invoke(t210268, NM(579), SITE(132502), t210269, uint32_t(3)); }); });
} }
(void)({ const Value t210275[] = {K2_88417, i_88418, Value((num(get(i_88418, NM(522), SITE(132503))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(13352), Value(1.0)})})}; call(G.cars4_3448, undefined, t210275, uint32_t(4)); });
return undefined;
}
// dark3 111933
Value w14748(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89323 = c[0]; Value a2_89324 = c[1]; 
return ({ const Value t213194 = K2_89323; ({ const Value t213195[] = {G.BLACK16_3502, a2_89324}; invoke(t213194, NM(479), SITE(134367), t213195, uint32_t(2)); }); });
}
// glass2 111954
Value w14755(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89343 = c[0]; Value h4_89344 = c[1]; 
return ({ const Value t213227 = K2_89343; ({ const Value t213228[] = {({ const Value t213229 = K2_89343; ({ const Value t213230[] = {({ const Value t213231 = get(K2_89343, NM(207), SITE(134394)); ({ const Value t213232[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t213231, NM(193), SITE(134395), t213232, uint32_t(1)); }); }), G.WARM19_3501, Value(({ double t213233 = (0.75 * num(get(get(K2_89343, NM(207), SITE(134396)), NM(65), SITE(134397)))); (t213233 * (less(h4_89344, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t213229, NM(480), SITE(134398), t213230, uint32_t(3)); }); })}; invoke(t213227, NM(479), SITE(134399), t213228, uint32_t(1)); }); });
}
// lagoon 112013
Value w14765(const Call& c) { Globals& G = *now_; (void)c;     Value X_89413 = c[0]; Value z_89414 = c[1]; Value base11_89415 = c[2]; Value k_89416 = c[3]; Value sd_89417 = c[4]; 
Value n3_89418 = ({ const Value t213346[] = {sd_89417, k_89416, X_89413, z_89414}; call(G.roll4_3519, undefined, t213346, uint32_t(4)); }); double end2_89419 = (72.0 + (16.0 * num(({ const Value t213347[] = {sd_89417, Value(1627.0), Value((num(X_89413) / 420.0))}; call(G.noise_269, undefined, t213347, uint32_t(3)); }))));
if (less(z_89414, Value((end2_89419 + 16.0)), 0)) {
return ({ const Value t213348[] = {({ Value t213351 = ({ const Value t213349[] = {Value((num(base11_89415) - 0.6)), Value(Jmax(1.4, (num(base11_89415) - 3.0))), ({ const Value t213350[] = {z_89414, Value(40.0), Value(60.0)}; call(G.ease_267, undefined, t213350, uint32_t(3)); })}; call(G.mix3_265, undefined, t213349, uint32_t(3)); }); add(t213351, Value((0.2 * num(n3_89418)))); }), Value((-5.0)), ({ const Value t213352[] = {z_89414, Value((end2_89419 - 6.0)), Value((end2_89419 + 16.0))}; call(G.ease_267, undefined, t213352, uint32_t(3)); })}; call(G.mix3_265, undefined, t213348, uint32_t(3)); });
}
if (less(z_89414, Value(640.0), 0)) {
return Value(((less(z_89414, Value(200.0), 1) && less(({ const Value t213353[] = {sd_89417, add(k_89416, Value(220.0)), Value((num(X_89413) / ((num(z_89414) * 0.5) + 60.0)))}; call(G.noise_269, undefined, t213353, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_89418))) : (-8.0)));
}
return Value(({ double t213354 = (2.2 + (0.0006 * num(z_89414))); (t213354 + (0.5 * num(n3_89418))); }));
}
// function 113077
Value w14819(const Call& c) { (void)c;     Value x_89805 = c[0]; 
return listed({x_89805, Value(3.2)});
}
// harvesters 113447
Value w14858(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90099 = c[0]; Value i_90100 = c[1]; Value T6_90101 = c[2]; 
Value P15_90102 = ({ const Value t215470[] = {K2_90099, T6_90101}; call(G.P04_3508, undefined, t215470, uint32_t(2)); }); const Value t215471 = T6_90101; needObject(t215471); Value mat5_90103 = get(t215471, NM(484), SITE(135542)); Value r4_90104 = get(t215471, NM(61), SITE(135543));
(void)({ const Value t215472 = P15_90102; ({ const Value t215473[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t215474[] = {listed({Value(117.0), Value(137.0), Value(84.0)})}; call(mat5_90103, undefined, t215474, uint32_t(1)); })}; invoke(t215472, NM(488), SITE(135544), t215473, uint32_t(5)); }); });
(void)({ const Value t215475 = P15_90102; ({ const Value t215476[] = {listed({({ const Value t215477 = global(NM(122), SITE(135545)); ({ const Value t215478[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14859, "", 2, {}, 2))}; invoke(t215477, NM(123), SITE(135546), t215478, uint32_t(2)); }); })}), ({ const Value t215479[] = {listed({Value(130.0), Value(151.0), Value(95.0)})}; call(mat5_90103, undefined, t215479, uint32_t(1)); }), Value(1.4)}; invoke(t215475, NM(210), SITE(135547), t215476, uint32_t(3)); }); });
(void)({ const Value t215480 = P15_90102; ({ const Value t215481[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t215482[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_90103, undefined, t215482, uint32_t(1)); }), Value(false)}; invoke(t215480, NM(487), SITE(135548), t215481, uint32_t(3)); }); });
double u_90105 = (8.0 + (5.0 * std::sin((num(get(K2_90099, NM(507), SITE(135549))) * 0.05))));
(void)({ const Value t215483 = P15_90102; ({ const Value t215484[] = {Value((u_90105 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t215485[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_90103, undefined, t215485, uint32_t(1)); })}; invoke(t215483, NM(488), SITE(135550), t215484, uint32_t(5)); }); });
(void)({ const Value t215486 = P15_90102; ({ const Value t215487[] = {Value((u_90105 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t215488[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_90103, undefined, t215488, uint32_t(1)); })}; invoke(t215486, NM(488), SITE(135551), t215487, uint32_t(5)); }); });
(void)({ const Value t215489 = P15_90102; ({ const Value t215490[] = {Value((u_90105 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t215491[] = {K2_90099, Value(0.3)}; call(G.glass2_3516, undefined, t215491, uint32_t(2)); })}; invoke(t215489, NM(488), SITE(135552), t215490, uint32_t(5)); }); });
(void)({ const Value t215492 = P15_90102; ({ const Value t215493[] = {listed({listed({Value((u_90105 + 4.0)), Value(0.6)}), listed({Value((u_90105 + 6.6)), Value(0.1)}), listed({Value((u_90105 + 6.2)), Value(2.6)}), listed({Value((u_90105 + 4.0)), Value(3.2)})}), ({ const Value t215494[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_90103, undefined, t215494, uint32_t(1)); })}; invoke(t215492, NM(487), SITE(135553), t215493, uint32_t(2)); }); });
(void)({ const Value t215495 = P15_90102; ({ const Value t215496[] = {listed({listed({listed({Value((u_90105 - 3.6)), Value(3.0)}), listed({Value((u_90105 - 9.0)), Value(5.4)})})}), ({ const Value t215497[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_90103, undefined, t215497, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_90102, NM(302), SITE(135554))))))}; invoke(t215495, NM(210), SITE(135555), t215496, uint32_t(3)); }); });
(void)({ const Value t215498 = P15_90102; ({ const Value t215499[] = {Value((u_90105 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t215500[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_90103, undefined, t215500, uint32_t(1)); })}; invoke(t215498, NM(488), SITE(135556), t215499, uint32_t(5)); }); });
Value s2_90106 = ({ const bool t215503 = less(({ const Value t215501[] = {K2_90099}; call(G.season2_3512, undefined, t215501, uint32_t(1)); }), Value(0.2), 1); !t215503 ? Value(t215503) : ({ const Value t215502[] = {K2_90099}; call(G.day13_3513, undefined, t215502, uint32_t(1)); }); });
for (Walk t215504(listed({listed({Value((u_90105 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_90105 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t215504.next();) { const Value t215505 = listOf(t215504.now()); Value a2_90109 = element(t215505, 0.0); Value q2_90110 = element(t215505, 1.0);
{
(void)({ const Value t215506 = P15_90102; ({ const Value t215507[] = {Value((num(a2_90109) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t215508[] = {q2_90110}; call(mat5_90103, undefined, t215508, uint32_t(1)); })}; invoke(t215506, NM(488), SITE(135557), t215507, uint32_t(5)); }); });
(void)({ const Value t215509 = P15_90102; ({ const Value t215510[] = {listed({listed({Value((num(a2_90109) - 3.8)), Value(3.5)}), listed({a2_90109, Value(4.4)}), listed({add(a2_90109, Value(3.8)), Value(3.5)})}), ({ const Value t215511[] = {listed({Value(149.0), Value(146.0), Value(100.0)})}; call(mat5_90103, undefined, t215511, uint32_t(1)); })}; invoke(t215509, NM(487), SITE(135558), t215510, uint32_t(2)); }); });
for (Walk t215512(listed({Value((-2.0)), Value(2.0)})); t215512.next();) { Value x_90111 = t215512.now();
(void)({ const Value t215513 = P15_90102; ({ const Value t215514[] = {add(a2_90109, x_90111), Value(0.8), Value(0.8), ({ const Value t215515[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_90103, undefined, t215515, uint32_t(1)); })}; invoke(t215513, NM(349), SITE(135559), t215514, uint32_t(4)); }); });
}
}
}
if (truthy(s2_90106)) {
{
{ double e_90112 = 0.0;
for (; (e_90112 < 8.0); (e_90112 = (e_90112 + 1.0))) {
{
Value v_90113 = ({ Value t215517 = get(K2_90099, NM(507), SITE(135560)); f379(t215517, 1.6, e_90112, Value(8.0), undefined); });
(void)({ const Value t215518 = P15_90102; ({ const Value t215519[] = {Value(((u_90105 - 9.0) - (num(v_90113) * 2.0))), Value((5.4 - ((num(v_90113) * num(v_90113)) * 1.6))), Value(0.12), ({ const Value t215520[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_90103, undefined, t215520, uint32_t(1)); }), Value(false)}; invoke(t215518, NM(349), SITE(135561), t215519, uint32_t(5)); }); });
}
} }
{ double e_90114 = 0.0;
for (; (e_90114 < 4.0); (e_90114 = (e_90114 + 1.0))) {
(void)({ Value t215531 = get(K2_90099, NM(186), SITE(135562)); Value t215532 = ({ const Value t215522 = P15_90102; ({ const Value t215523[] = {Value(((u_90105 + 2.0) - (e_90114 * 3.0)))}; invoke(t215522, NM(481), SITE(135563), t215523, uint32_t(1)); }); }); Value t215533 = ({ const Value t215524 = P15_90102; ({ const Value t215525[] = {Value((1.6 + (e_90114 * 0.4)))}; invoke(t215524, NM(485), SITE(135564), t215525, uint32_t(1)); }); }); double t215534 = ({ double t215526 = (1.4 + (0.5 * e_90114)); (t215526 * num(get(P15_90102, NM(302), SITE(135565)))); }); Value t215535 = ({ const Value t215527 = K2_90099; ({ const Value t215528[] = {({ const Value t215529 = get(K2_90099, NM(207), SITE(135566)); ({ const Value t215530[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t215529, NM(193), SITE(135567), t215530, uint32_t(1)); }); }), get(get(K2_90099, NM(207), SITE(135568)), NM(506), SITE(135569)), Value(0.3)}; invoke(t215527, NM(480), SITE(135570), t215528, uint32_t(3)); }); }); f417(t215531, t215532, t215533, t215534, t215535, Value(0.16), Value(e_90114)); });
} }
}
}
{ double e_90115 = 0.0;
for (; (e_90115 < 7.0); (e_90115 = (e_90115 + 1.0))) {
(void)({ const Value t215537 = K2_90099; ({ const Value t215538[] = {TX(13142), Value(({ double t215541 = ({ double t215539 = (num(get(i_90100, NM(103), SITE(135571))) - 30.0); (t215539 + (e_90115 * 4.4)); }); (t215541 + (2.0 * num(({ const Value t215540[] = {Value(e_90115)}; call(r4_90104, undefined, t215540, uint32_t(1)); })))); })), Value(({ Value t215543 = get(i_90100, NM(522), SITE(135572)); (num(t215543) - (2.0 * num(({ const Value t215542[] = {Value((e_90115 + 9.0))}; call(r4_90104, undefined, t215542, uint32_t(1)); })))); })), made(SHAPE(1933), {Value((less(({ const Value t215544[] = {Value((e_90115 + 20.0))}; call(r4_90104, undefined, t215544, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13439)})}; invoke(t215537, NM(1161), SITE(135573), t215538, uint32_t(4)); }); });
} }
(void)({ const Value t215545 = K2_90099; ({ const Value t215546[] = {made(SHAPE(521), {TX(180), Value((num(add(get(i_90100, NM(103), SITE(135574)), Value(u_90105))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(1447), Value(0.0), Value(1.0), Value(!truthy(s2_90106))}), Value((num(get(i_90100, NM(522), SITE(135575))) - 1.0)), Value(function(w14860, "", 1, {K2_90099, i_90100}, 2))}; invoke(t215545, NM(1604), SITE(135576), t215546, uint32_t(3)); }); });
return undefined;
}
// function 113605
Value w14874(const Call& c) { Globals& G = *now_; (void)c;   const double H7_90197 = num(c.fn->held_()[0]); const double a0_90199 = num(c.fn->held_()[1]); const double R6_90196 = num(c.fn->held_()[2]);  Value __90205 = c[0]; Value e_90206 = c[1]; 
return listed({listed({Value(0.0), Value(H7_90197)}), f14873((a0_90199 + ({ double t215883 = (num(e_90206) / 24.0); (t215883 * G.TAU45_3499); })), MISSING, R6_90196, H7_90197)});
}
// morningriders 113972
Value w14916(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90474 = c[0]; Value q2_90475 = c[1]; Value T6_90476 = c[2]; 
double dir_90477 = (less(({ const Value t216693 = T6_90476; ({ const Value t216694[] = {Value(1.0)}; invoke(t216693, NM(61), SITE(136216), t216694, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_90478 = (2.0 + double(i32((num(({ const Value t216695 = T6_90476; ({ const Value t216696[] = {Value(2.0)}; invoke(t216695, NM(61), SITE(136217), t216696, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t216698 = listOf(({ const Value t216697[] = {K2_90474, T6_90476, Value(2.6), Value(36.0)}; call(G.pace3_3551, undefined, t216697, uint32_t(4)); })); Value u_90479 = element(t216698, 0.0); Value a2_90480 = element(t216698, 1.0);
(void)({ const Value t216699[] = {K2_90474, a2_90480, Value(function(w14917, "", 0, {Value(n3_90478), K2_90474, q2_90475, Value(dir_90477), u_90479, T6_90476}, 2))}; call(G.faded2_3552, undefined, t216699, uint32_t(3)); });
return undefined;
}
// isCity 114157
Value w14933(const Call& c) { (void)c;     Value K2_90565 = c[0]; Value X_90566 = c[1]; 
return Value(equal(get(({ const Value t216906 = get(K2_90565, NM(515), SITE(136332)); ({ const Value t216907[] = {X_90566, Value(12.0)}; invoke(t216906, NM(81), SITE(136333), t216907, uint32_t(2)); }); }), NM(623), SITE(136334)), TX(488)));
}
// N33 114431
Value w14966(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90671 = c[0]; Value k_90672 = c[1]; Value X_90673 = c[2]; Value a2_90674 = c[3]; Value b_90675 = c[4]; Value c2_90676 = c[5]; 
return Value(({ double t217197 = ({ double t217195 = (num(({ const Value t217193[] = {sd_90671, k_90672, Value((num(X_90673) / num(a2_90674)))}; call(G.noise_269, undefined, t217193, uint32_t(3)); })) * 0.6); (t217195 + (num(({ const Value t217194[] = {sd_90671, add(k_90672, Value(40.0)), Value((num(X_90673) / num(b_90675)))}; call(G.noise_269, undefined, t217194, uint32_t(3)); })) * 0.27)); }); (t217197 + (num(({ const Value t217196[] = {sd_90671, add(k_90672, Value(80.0)), Value((num(X_90673) / num(c2_90676)))}; call(G.noise_269, undefined, t217196, uint32_t(3)); })) * 0.13)); }));
}
// glades 114448
Value w14970(const Call& c) { Globals& G = *now_; (void)c;     Value X_90700 = c[0]; Value z_90701 = c[1]; Value base11_90702 = c[2]; Value k_90703 = c[3]; Value sd_90704 = c[4]; 
Value q2_90705 = ({ const Value t217221[] = {sd_90704, add(Value(1440.0), k_90703), Value((num(X_90700) / ((num(z_90701) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t217221, uint32_t(3)); }); double up6_90706 = Jmax(0.0, (num(base11_90702) - 5.5));
if (less(z_90701, Value(58.0), 0)) {
return Value(({ double t217222 = ((G.CANAL_3587 + 1.0) + up6_90706); Jmax(t217222, ((num(base11_90702) - 1.0) - (up6_90706 * 0.2))); }));
}
if (less(z_90701, Value(78.0), 0)) {
return Value(((G.CANAL_3587 + up6_90706) - 1.5));
}
return Value(({ double t217225 = (({ double t217224 = G.CANAL_3587; (t217224 + (up6_90706 * num(({ const Value t217223[] = {z_90701, Value(700.0), Value(90.0)}; call(G.ease_267, undefined, t217223, uint32_t(3)); })))); }) + 0.5); (t217225 + (0.22 * num(q2_90705))); }));
}
// roofOver 115706
Value w15058(const Call& c) { Globals& G = *now_; (void)c;     Value w_90889 = c[0]; Value s2_90890 = c[1]; 
Value c2_90891 = ({ const Value t217458[] = {w_90889, s2_90890}; call(G.chapter_3629, undefined, t217458, uint32_t(2)); }); Value q2_90892 = ({ const Value t217459 = get(c2_90891, NM(176), SITE(136746)); truthy(t217459) ? t217459 : get(c2_90891, NM(1075), SITE(136747)); });
if (!truthy(q2_90892)) {
return TX(2);
}
Value l_90893 = get(q2_90892, NM(2939), SITE(136748));
return ((less(s2_90890, element(get(element(l_90893, 0.0), NM(1718), SITE(136750)), 0.0), 1) && less(s2_90890, ({ const Value t217462 = get(({ const Value t217460 = l_90893; ({ const Value t217461[] = {Value((-1.0))}; invoke(t217460, NM(81), SITE(136751), t217461, uint32_t(1)); }); }), NM(1718), SITE(136752)); ({ const Value t217463[] = {Value((-1.0))}; invoke(t217462, NM(81), SITE(136753), t217463, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_90891, NM(176), SITE(136749))) ? TX(1969) : TX(273)) : TX(2));
}
// glow 115845
Value w15080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90977 = c[0]; Value y_90978 = c[1]; Value r4_90979 = c[2]; Value v_90980 = c[3]; Value a2_90981 = c[4]; 
const Value t217614 = self; needObject(t217614); Value c2_90982 = get(t217614, NM(186), SITE(136857)); Value g_90983 = ({ const Value t217615 = c2_90982; ({ const Value t217616[] = {x_90977, y_90978, Value(0.0), x_90977, y_90978, r4_90979}; invoke(t217615, NM(44), SITE(136858), t217616, uint32_t(6)); }); });
(void)({ const Value t217617 = g_90983; ({ const Value t217618[] = {Value(0.0), ({ const Value t217619[] = {v_90980, a2_90981}; call(G.css3_3646, undefined, t217619, uint32_t(2)); })}; invoke(t217617, NM(45), SITE(136859), t217618, uint32_t(2)); }); });
(void)({ const Value t217620 = g_90983; ({ const Value t217621[] = {Value(0.4), ({ const Value t217622[] = {v_90980, Value((num(a2_90981) * 0.3))}; call(G.css3_3646, undefined, t217622, uint32_t(2)); })}; invoke(t217620, NM(45), SITE(136860), t217621, uint32_t(2)); }); });
(void)({ const Value t217623 = g_90983; ({ const Value t217624[] = {Value(1.0), ({ const Value t217625[] = {v_90980, Value(0.0)}; call(G.css3_3646, undefined, t217625, uint32_t(2)); })}; invoke(t217623, NM(45), SITE(136861), t217624, uint32_t(2)); }); });
(void)({ const Value t217626 = g_90983; set(c2_90982, NM(27), t217626, SITE(136862)); t217626; });
(void)({ const Value t217627 = c2_90982; ({ const Value t217628[] = {Value((num(x_90977) - num(r4_90979))), Value((num(y_90978) - num(r4_90979))), Value((2.0 * num(r4_90979))), Value((2.0 * num(r4_90979)))}; invoke(t217627, NM(46), SITE(136863), t217628, uint32_t(4)); }); });
return undefined;
}
// function 115994
Value w15093(const Call& c) { (void)c;     Value v_91058 = c[0]; Value i_91059 = c[1]; 
return (truthy(double(i32(num(i_91059)) & i32(1.0))) ? v_91058 : Value((-num(v_91058))));
}
// r4 116410
Value f15141(double i_91388, Value sd_91375, Box* s2_91378) { Globals& G = *now_; 
return ({ const Value t218403[] = {add(sd_91375, Value((num(s2_91378->v) * 11.0))), Value(63.0), Value(i_91388)}; call(G.hash_268, undefined, t218403, uint32_t(3)); });
}
// quadOf 119640
Value w15330(const Call& c) { (void)c;     Value K2_92036 = c[0]; Value X_92037 = c[1]; 
Value G23_92038 = ({ const Value t219873 = get(K2_92036, NM(515), SITE(138061)); ({ const Value t219874[] = {X_92037}; invoke(t219873, NM(42), SITE(138062), t219874, uint32_t(1)); }); }); Value p_92039 = Value(function(w15331, "p", 2, {K2_92036, X_92037, G23_92038}, 2));
return made(SHAPE(2183), {G23_92038, p_92039, Value(function(w15332, "quad", 5, {K2_92036, p_92039, X_92037, G23_92038}, 2))});
}
// cablelayer 120266
Value w15372(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92277 = c[0]; Value q2_92278 = c[1]; Value T6_92279 = c[2]; 
Value P15_92280 = ({ const Value t220538[] = {K2_92277, T6_92279}; call(G.small8_3863, undefined, t220538, uint32_t(2)); }); Value f3_92281 = get(T6_92279, NM(204), SITE(138478));
(void)({ const Value t220539 = T6_92279; ({ const Value t220540[] = {get(T6_92279, NM(7), SITE(138479)), get(T6_92279, NM(8), SITE(138480)), Value(2.0)}; invoke(t220539, NM(239), SITE(138481), t220540, uint32_t(3)); }); });
(void)({ const Value t220541 = P15_92280; ({ const Value t220542[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t220541, NM(210), SITE(138482), t220542, uint32_t(3)); }); });
(void)({ const Value t220543 = P15_92280; ({ const Value t220544[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t220545[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_92281, undefined, t220545, uint32_t(1)); }), Value(true)}; invoke(t220543, NM(349), SITE(138483), t220544, uint32_t(5)); }); });
(void)({ const Value t220546 = P15_92280; ({ const Value t220547[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t220548[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_92281, undefined, t220548, uint32_t(1)); }), Value(true)}; invoke(t220546, NM(349), SITE(138484), t220547, uint32_t(5)); }); });
(void)({ const Value t220549 = P15_92280; ({ const Value t220550[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t220549, NM(210), SITE(138485), t220550, uint32_t(3)); }); });
(void)({ const Value t220551[] = {K2_92277, Value(({ double t220553 = (num(get(q2_92278, NM(103), SITE(138486))) - 3.4); (t220553 - (0.8 * std::sin(num(({ double t220552 = (num(get(K2_92277, NM(507), SITE(138487))) * 0.2); add(Value(t220552), get(q2_92278, NM(532), SITE(138488))); }))))); })), get(q2_92278, NM(522), SITE(138489)), made(SHAPE(2185), {Value((-1.0)), TX(1080), ({ Value t220554 = G.HUE2_3871; element(t220554, double(i32(num(get(q2_92278, NM(532), SITE(138490)))) & i32(3.0))); })})}; call(G.who_3872, undefined, t220551, uint32_t(4)); });
(void)({ const Value t220555[] = {K2_92277, add(get(q2_92278, NM(103), SITE(138491)), Value(2.2)), get(q2_92278, NM(522), SITE(138492)), made(SHAPE(2186), {Value((-1.0)), element(G.HUE2_3871, 2.0)})}; call(G.who_3872, undefined, t220555, uint32_t(4)); });
return undefined;
}
// sacks 120684
Value w15406(const Call& c) { Globals& G = *now_; (void)c;     Value B14_92502 = c[0]; Value P15_92503 = c[1]; Value line10_92504 = c[2]; Value h4_92505 = c[3]; Value sd_92506 = c[4]; 
Value p_92507 = line10_92504; Value up6_92508 = ({ const Value t221287 = p_92507; ({ const Value t221288[] = {Value(function(w15407, "", 2, {h4_92505, p_92507}, 2))}; invoke(t221287, NM(16), SITE(138874), t221288, uint32_t(1)); }); });
(void)({ const Value t221289 = B14_92502; ({ const Value t221290[] = {({ Arr* t221291 = array(2); spread(t221291, p_92507); spread(t221291, ({ const Value t221293 = ({ const Value t221292 = up6_92508; invoke(t221292, NM(74), SITE(138875), nullptr, uint32_t(0)); }); invoke(t221293, NM(59), SITE(138876), nullptr, uint32_t(0)); })); Value{t221291}; }), ({ const Value t221294[] = {G.GREY3_3841}; call(P15_92503, undefined, t221294, uint32_t(1)); })}; invoke(t221289, NM(509), SITE(138877), t221290, uint32_t(2)); }); });
Value l_92509 = Value(array());
for (Walk t221295(listed({Value(0.36), Value(0.68)})); t221295.next();) { Value u_92513 = t221295.now();
(void)({ const Value t221296 = l_92509; ({ const Value t221297[] = {({ const Value t221298 = p_92507; ({ const Value t221299[] = {Value(function(w15408, "", 2, {up6_92508, u_92513}, 2))}; invoke(t221298, NM(16), SITE(138878), t221299, uint32_t(1)); }); })}; invoke(t221296, NM(2), SITE(138879), t221297, uint32_t(1)); }); });
}
{ double i_92517 = 1.0;
for (; ({ double t221301 = i_92517; (t221301 < (num(lengthOf(p_92507, SITE(138880))) - 1.0)); }); (i_92517 = (i_92517 + 1.0))) {
{ double r4_92518 = 0.0;
for (; (r4_92518 < 3.0); (r4_92518 = (r4_92518 + 1.0))) {
{
double v_92519 = ({ double t221305 = ({ double t221304 = ({ double t221303 = i_92517; (t221303 + (double(i32(r4_92518) & i32(1.0)) * 0.5)); }); (t221304 / (num(lengthOf(p_92507, SITE(138881))) - 1.0)); }); (t221305 * (num(lengthOf(p_92507, SITE(138882))) - 1.0)); }); double a2_92520 = Jmin((num(lengthOf(p_92507, SITE(138883))) - 2.0), std::floor(v_92519)); double f3_92521 = (v_92519 - a2_92520); Value x_92522 = ({ Value t221307 = element(element(p_92507, a2_92520), 0.0); add(t221307, Value((({ Value t221306 = element(element(p_92507, (a2_92520 + 1.0)), 0.0); (num(t221306) - num(element(element(p_92507, a2_92520), 0.0))); }) * f3_92521))); }); Value y_92523 = ({ Value t221309 = element(element(p_92507, a2_92520), 1.0); add(t221309, Value((({ Value t221308 = element(element(p_92507, (a2_92520 + 1.0)), 1.0); (num(t221308) - num(element(element(p_92507, a2_92520), 1.0))); }) * f3_92521))); }); double H7_92524 = ({ Value t221310 = element(element(up6_92508, a2_92520), 1.0); (num(t221310) - num(element(element(p_92507, a2_92520), 1.0))); });
(void)({ const Value t221311 = l_92509; ({ const Value t221312[] = {listed({listed({x_92522, add(y_92523, Value((H7_92524 * num(({ Value t221313 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t221313, r4_92518); })))))}), listed({add(x_92522, Value((0.02 * (num(({ const Value t221314[] = {sd_92506, Value(i_92517)}; call(G.hash_268, undefined, t221314, uint32_t(2)); })) - 0.5)))), add(y_92523, Value((H7_92524 * num(({ Value t221315 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t221315, r4_92518); })))))})})}; invoke(t221311, NM(2), SITE(138884), t221312, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t221316 = B14_92502; ({ const Value t221317[] = {l_92509, Value(0.7), Value(0.42)}; invoke(t221316, NM(210), SITE(138885), t221317, uint32_t(3)); }); });
return undefined;
}
// habitat 121361
Value w15447(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92688 = c[0]; Value i_92689 = c[1]; Value T6_92690 = c[2]; 
Value P15_92691 = ({ const Value t221737[] = {K2_92688, i_92689, T6_92690}; call(G.begin2_3862, undefined, t221737, uint32_t(3)); }); Value mat5_92692 = ({ const Value t221738[] = {K2_92688, T6_92690}; call(G.matOf_3879, undefined, t221738, uint32_t(2)); }); const Value t221739 = K2_92688; needObject(t221739); Value L5_92693 = get(t221739, NM(207), SITE(139171)); bool red_92694 = false; Value wall6_92695 = ({ const Value t221740[] = {({ Value t221741 = G.HULL4_3859; element(t221741, Jmod(num(get(i_92689, NM(516), SITE(139172))), 3.0)); })}; call(mat5_92692, undefined, t221740, uint32_t(1)); }); double n3_92696 = (2.0 + Jmod(num(get(i_92689, NM(516), SITE(139173))), 2.0));
{ double e_92698 = 0.0;
for (; (e_92698 < n3_92696); (e_92698 = (e_92698 + 1.0))) {
{
double x2_92699 = ((-15.0) + (e_92698 * 12.0));
(void)({ const Value t221743 = P15_92691; ({ const Value t221744[] = {listed({listed({Value((x2_92699 - 5.4)), Value(1.2)}), listed({Value((x2_92699 - 5.4)), Value(4.6)}), listed({Value((x2_92699 - 5.0)), Value(6.4), Value(x2_92699), Value(6.4)}), listed({Value((x2_92699 + 5.0)), Value(6.4), Value((x2_92699 + 5.4)), Value(4.6)}), listed({Value((x2_92699 + 5.4)), Value(1.2)})}), wall6_92695}; invoke(t221743, NM(722), SITE(139174), t221744, uint32_t(2)); }); });
(void)({ const Value t221745 = P15_92691; ({ const Value t221746[] = {listed({listed({listed({Value((x2_92699 - 5.4)), Value(3.6)}), listed({Value((x2_92699 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_92699 - 2.6)), Value(1.2)}), listed({Value((x2_92699 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_92699 + 2.6)), Value(1.2)}), listed({Value((x2_92699 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t221745, NM(210), SITE(139175), t221746, uint32_t(3)); }); });
(void)({ const Value t221747 = P15_92691; ({ const Value t221748[] = {Value(x2_92699), Value(4.6), Value(0.8), ({ const Value t221749[] = {K2_92688, ({ const Value t221750[] = {get(i_92689, NM(516), SITE(139176)), Value(e_92698)}; call(G.hash_268, undefined, t221750, uint32_t(2)); })}; call(G.pane7_3197, undefined, t221749, uint32_t(2)); }), Value(true)}; invoke(t221747, NM(349), SITE(139177), t221748, uint32_t(5)); }); });
if (truthy(e_92698)) {
(void)({ const Value t221751 = P15_92691; ({ const Value t221752[] = {Value((x2_92699 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t221753[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_92692, undefined, t221753, uint32_t(1)); })}; invoke(t221751, NM(488), SITE(139178), t221752, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t221754 = P15_92691; ({ const Value t221755[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t221756[] = {(red_92694 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_92692, undefined, t221756, uint32_t(1)); })}; invoke(t221754, NM(722), SITE(139179), t221755, uint32_t(2)); }); });
double x_92697 = (((-15.0) + (n3_92696 * 12.0)) - 3.0);
(void)({ const Value t221757 = P15_92691; ({ const Value t221758[] = {Value(x_92697), Value(0.0), Value(4.4), Value(3.6), ({ const Value t221759[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_92692, undefined, t221759, uint32_t(1)); })}; invoke(t221757, NM(488), SITE(139180), t221758, uint32_t(5)); }); });
(void)({ const Value t221760 = P15_92691; ({ const Value t221761[] = {Value((x_92697 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t221762 = K2_92688; ({ const Value t221763[] = {({ const Value t221764 = K2_92688; ({ const Value t221765[] = {({ const Value t221766 = mat5_92692; ({ const Value t221767[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t221766, NM(1757), SITE(139181), t221767, uint32_t(1)); }); }), G.WARM24_3851, Value((0.8 * num(get(L5_92693, NM(65), SITE(139182)))))}; invoke(t221764, NM(480), SITE(139183), t221765, uint32_t(3)); }); })}; invoke(t221762, NM(479), SITE(139184), t221763, uint32_t(1)); }); })}; invoke(t221760, NM(488), SITE(139185), t221761, uint32_t(5)); }); });
if (less(get(L5_92693, NM(65), SITE(139186)), Value(0.02), 1)) {
(void)({ const Value t221768[] = {K2_92688, ({ const Value t221769 = P15_92691; ({ const Value t221770[] = {Value((x_92697 + 2.2))}; invoke(t221769, NM(481), SITE(139187), t221770, uint32_t(1)); }); }), ({ const Value t221771 = P15_92691; ({ const Value t221772[] = {Value(2.0)}; invoke(t221771, NM(485), SITE(139188), t221772, uint32_t(1)); }); }), Value((3.4 * num(get(P15_92691, NM(302), SITE(139189))))), G.WARM24_3851, Value((0.6 * num(get(L5_92693, NM(65), SITE(139190)))))}; call(G.glow3_3199, undefined, t221768, uint32_t(6)); });
}
(void)({ Value t221775 = ({ const Value t221773[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_92692, undefined, t221773, uint32_t(1)); }); f3743(K2_92688, P15_92691, (-24.0), Value(6.0), Value(2.2), Value(0.7), t221775, ({ const Value t221774[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_92692, undefined, t221774, uint32_t(1)); })); });
(void)({ const Value t221776 = P15_92691; ({ const Value t221777[] = {listed({listed({listed({Value((x_92697 + 7.0)), Value(0.0)}), listed({Value((x_92697 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t221776, NM(210), SITE(139191), t221777, uint32_t(3)); }); });
(void)({ const Value t221778[] = {K2_92688, P15_92691, Value((x_92697 + 7.0)), Value(9.2)}; call(G.blinker_3880, undefined, t221778, uint32_t(4)); });
(void)({ const Value t221779[] = {K2_92688, add(add(get(i_92689, NM(103), SITE(139192)), Value(x_92697)), Value(9.0)), Value((num(get(i_92689, NM(522), SITE(139193))) - 2.0)), ({ Obj* t221780 = object(2); t221780->put(NM(370), Value((-1.0))); copyInto(t221780, ({ const Value t221781[] = {K2_92688, get(i_92689, NM(103), SITE(139194)), Value(Jmod(num(get(i_92689, NM(516), SITE(139195))), 5.0))}; call(G.leap2_3873, undefined, t221781, uint32_t(3)); })); Value{t221780}; })}; call(G.who_3872, undefined, t221779, uint32_t(4)); });
return undefined;
}
// cityGlow 124173
Value w15646(const Call& c) { (void)c;     Value K2_93722 = c[0]; 
return f3920(K2_93722, Value((0.42 * Jmin(1.0, num(({ const Value t223625 = get(K2_93722, NM(515), SITE(140136)); ({ const Value t223626[] = {get(K2_93722, NM(103), SITE(140137)), Value(function(w15647, "", 1, {}, 2))}; invoke(t223625, NM(267), SITE(140138), t223626, uint32_t(2)); }); }))))));
}
// komainu 124255
Value w15652(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93759 = c[0]; Value P15_93760 = c[1]; Value x_93761 = c[2]; Value d_93762 = c[3]; 
Value f3_93763 = ({ const Value t223695 = ({ const Value t223694[] = {K2_93759}; call(G.near6_3195, undefined, t223694, uint32_t(1)); }); ({ const Value t223696[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t223695, undefined, t223696, uint32_t(1)); }); });
(void)({ const Value t223697 = P15_93760; ({ const Value t223698[] = {Value((num(x_93761) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_93763}; invoke(t223697, NM(488), SITE(140173), t223698, uint32_t(5)); }); });
(void)({ const Value t223699 = P15_93760; ({ const Value t223700[] = {listed({listed({Value((num(x_93761) - (0.34 * num(d_93762)))), Value(0.9)}), listed({Value((num(x_93761) - (0.4 * num(d_93762)))), Value(1.5)}), listed({Value((num(x_93761) - (0.16 * num(d_93762)))), Value(1.86)}), listed({add(x_93761, Value((0.02 * num(d_93762)))), Value(2.02)}), listed({add(x_93761, Value((0.3 * num(d_93762)))), Value(1.96)}), listed({add(x_93761, Value((0.36 * num(d_93762)))), Value(1.74)}), listed({add(x_93761, Value((0.2 * num(d_93762)))), Value(1.62)}), listed({add(x_93761, Value((0.3 * num(d_93762)))), Value(0.9)})}), f3_93763}; invoke(t223699, NM(487), SITE(140174), t223700, uint32_t(2)); }); });
return undefined;
}
// function 125907
Value w15736(const Call& c) { (void)c;   const double w_94414 = num(c.fn->held_()[0]);  Value __94417 = c[0]; Value e_94418 = c[1]; 
return listed({listed({Value((((-w_94414) / 2.0) + ((num(e_94418) * w_94414) / 5.0))), Value(0.4)}), listed({Value((((-w_94414) / 2.0) + ((num(e_94418) * w_94414) / 5.0))), Value(3.8)})});
}
// function 126830
Value w15824(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94978 = c.fn->held_()[0]; const Value q2_94979 = c.fn->held_()[1]; const Value T6_94980 = c.fn->held_()[2];  Value X_94981 = c[0]; Value j_94982 = c[1]; Value dir_94983 = c[2]; Value u_94984 = c[3]; 
(void)({ Value t227079 = get(q2_94979, NM(522), SITE(141958)); Value t227080 = add(get(q2_94979, NM(532), SITE(141959)), j_94982); f4031(K2_94978, X_94981, t227079, t227080, made(SHAPE(2225), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_94983, add(({ const Value t227078[] = {u_94984}; call(G.step3_4080, undefined, t227078, uint32_t(1)); }), j_94982), made(SHAPE(182), {TX(1393)})})); });
Value P15_94985 = ({ const Value t227081[] = {K2_94978, ({ const Value t227082 = K2_94978; ({ const Value t227083[] = {X_94981, get(q2_94979, NM(522), SITE(141960))}; invoke(t227082, NM(523), SITE(141961), t227083, uint32_t(2)); }); }), ({ const Value t227084 = K2_94978; ({ const Value t227085[] = {({ const Value t227086 = get(K2_94978, NM(515), SITE(141962)); ({ const Value t227087[] = {X_94981}; invoke(t227086, NM(42), SITE(141963), t227087, uint32_t(1)); }); }), get(q2_94979, NM(522), SITE(141964))}; invoke(t227084, NM(524), SITE(141965), t227085, uint32_t(2)); }); }), get(T6_94980, NM(302), SITE(141966)), get(T6_94980, NM(190), SITE(141967)), dir_94983}; call(G.pen6_3919, undefined, t227081, uint32_t(6)); });
(void)({ const Value t227088 = P15_94985; ({ const Value t227089[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t227091 = ({ const Value t227090[] = {K2_94978}; call(G.near6_3195, undefined, t227090, uint32_t(1)); }); ({ const Value t227092[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t227091, undefined, t227092, uint32_t(1)); }); })}; invoke(t227088, NM(487), SITE(141968), t227089, uint32_t(2)); }); });
(void)({ const Value t227093 = P15_94985; ({ const Value t227094[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t227096 = ({ const Value t227095[] = {K2_94978}; call(G.near6_3195, undefined, t227095, uint32_t(1)); }); ({ const Value t227097[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t227096, undefined, t227097, uint32_t(1)); }); }), Value(false)}; invoke(t227093, NM(488), SITE(141969), t227094, uint32_t(6)); }); });
return undefined;
}
// walkers 126848
Value w15827(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94995 = c[0]; Value q2_94996 = c[1]; Value T6_94997 = c[2]; 
double n3_94998 = (2.0 + double(i32((num(({ const Value t227112 = T6_94997; ({ const Value t227113[] = {Value(3.0)}; invoke(t227112, NM(61), SITE(141977), t227113, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_94999 = 0.0;
for (; (j_94999 < n3_94998); (j_94999 = (j_94999 + 1.0))) {
{
double s2_95000 = ({ double t227115 = (num(get(q2_94996, NM(532), SITE(141978))) * 5.0); (t227115 + j_94999); }); double dir_95001 = (less(({ const Value t227116[] = {Value(s2_95000), Value(1.0)}; call(G.hash_268, undefined, t227116, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t227120 = listOf(({ const Value t227117[] = {get(K2_94995, NM(507), SITE(141979)), Value((0.95 + (0.35 * num(({ const Value t227118[] = {Value(s2_95000), Value(2.0)}; call(G.hash_268, undefined, t227118, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t227119[] = {Value(s2_95000), Value(3.0)}; call(G.hash_268, undefined, t227119, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_3979, undefined, t227117, uint32_t(5)); })); Value u_95002 = element(t227120, 0.0); Value a2_95003 = element(t227120, 1.0); Value g_95004 = get(get(K2_94995, NM(186), SITE(141980)), NM(30), SITE(141981));
if (less(a2_95003, Value(0.02), 0)) {
continue;
}
(void)({ Value t227122 = get(K2_94995, NM(186), SITE(141982)); ({ const double t227121 = (num(g_95004) * num(a2_95003)); set(t227122, NM(30), Value(t227121), SITE(141983)); t227121; }); });
(void)({ const Value t227123 = K2_94995; ({ const Value t227124[] = {({ Value t227125 = get(q2_94996, NM(103), SITE(141984)); add(t227125, Value((dir_95001 * num(u_95002)))); }), Value((num(({ Value t227127 = get(q2_94996, NM(522), SITE(141985)); add(t227127, Value((0.5 * num(({ const Value t227126[] = {Value(s2_95000), Value(4.0)}; call(G.hash_268, undefined, t227126, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t227128 = object(4); copyInto(t227128, ({ const Value t227129 = K2_94995; ({ const Value t227130[] = {Value(s2_95000)}; invoke(t227129, NM(578), SITE(141986), t227130, uint32_t(1)); }); })); t227128->put(NM(370), Value(dir_95001)); t227128->put(NM(784), ({ const Value t227131[] = {u_95002}; call(G.step3_4080, undefined, t227131, uint32_t(1)); })); t227128->put(NM(84), element(listed({({ 0.0; undefined; }), TX(510), ({ 0.0; undefined; }), TX(1078)}), double(i32(s2_95000) & i32(3.0)))); Value{t227128}; })}; invoke(t227123, NM(579), SITE(141987), t227124, uint32_t(3)); }); });
(void)({ const Value t227132 = g_95004; set(get(K2_94995, NM(186), SITE(141988)), NM(30), t227132, SITE(141989)); t227132; });
}
} }
return undefined;
}
// postbox 126955
Value w15840(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95083 = c[0]; Value q2_95084 = c[1]; Value T6_95085 = c[2]; 
Value P15_95086 = ({ const Value t227395[] = {K2_95083, T6_95085}; call(G.at11_4075, undefined, t227395, uint32_t(2)); }); Value f3_95087 = ({ const Value t227396[] = {K2_95083}; call(G.near6_3195, undefined, t227396, uint32_t(1)); }); Value old3_95088 = ({ const bool t227403 = less(({ const Value t227397 = T6_95085; ({ const Value t227398[] = {Value(1.0)}; invoke(t227397, NM(61), SITE(142144), t227398, uint32_t(1)); }); }), Value(0.4), 0); t227403 ? Value(t227403) : ({ const Value t227399 = listed({TX(1783), TX(573), TX(2478)}); ({ const Value t227400[] = {get(get(({ const Value t227401 = get(K2_95083, NM(515), SITE(142145)); ({ const Value t227402[] = {get(q2_95084, NM(103), SITE(142146))}; invoke(t227401, NM(455), SITE(142147), t227402, uint32_t(1)); }); }), NM(329), SITE(142148)), NM(256), SITE(142149))}; invoke(t227399, NM(443), SITE(142150), t227400, uint32_t(1)); }); }); });
(void)({ const Value t227404 = T6_95085; ({ const Value t227405[] = {get(T6_95085, NM(7), SITE(142151)), get(T6_95085, NM(8), SITE(142152)), Value(0.4)}; invoke(t227404, NM(239), SITE(142153), t227405, uint32_t(3)); }); });
if (truthy(old3_95088)) {
{
(void)({ const Value t227406 = P15_95086; ({ const Value t227407[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t227408[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_95087, undefined, t227408, uint32_t(1)); })}; invoke(t227406, NM(488), SITE(142154), t227407, uint32_t(5)); }); });
(void)({ const Value t227409 = P15_95086; ({ const Value t227410[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t227411[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_95087, undefined, t227411, uint32_t(1)); })}; invoke(t227409, NM(488), SITE(142155), t227410, uint32_t(5)); }); });
(void)({ const Value t227412 = P15_95086; ({ const Value t227413[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t227414[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_95087, undefined, t227414, uint32_t(1)); })}; invoke(t227412, NM(722), SITE(142156), t227413, uint32_t(2)); }); });
(void)({ const Value t227415 = P15_95086; ({ const Value t227416[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t227417[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_95087, undefined, t227417, uint32_t(1)); }), Value(false)}; invoke(t227415, NM(488), SITE(142157), t227416, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t227418 = P15_95086; ({ const Value t227419[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t227420[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_95087, undefined, t227420, uint32_t(1)); })}; invoke(t227418, NM(488), SITE(142158), t227419, uint32_t(5)); }); });
(void)({ const Value t227421 = P15_95086; ({ const Value t227422[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t227423[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_95087, undefined, t227423, uint32_t(1)); })}; invoke(t227421, NM(488), SITE(142159), t227422, uint32_t(5)); }); });
(void)({ const Value t227424 = P15_95086; ({ const Value t227425[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t227426[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_95087, undefined, t227426, uint32_t(1)); }), Value(false)}; invoke(t227424, NM(488), SITE(142160), t227425, uint32_t(6)); }); });
}
}
(void)({ const Value t227427 = P15_95086; ({ const Value t227428[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t227429[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_95087, undefined, t227429, uint32_t(1)); }), Value(1.0)}; invoke(t227427, NM(210), SITE(142161), t227428, uint32_t(3)); }); });
return undefined;
}
// behind 127875
Value w15925(const Call& c) { (void)c;     Value K2_95583 = c[0]; 
(void)f3955(K2_95583);
(void)f3925(K2_95583, undefined);
(void)f4018(K2_95583);
(void)f4033(K2_95583);
return undefined;
}
// high3 127906
Value w15941(const Call& c) { Globals& G = *now_; (void)c;     Value X_95623 = c[0]; Value z_95624 = c[1]; Value base11_95625 = c[2]; Value k_95626 = c[3]; Value sd_95627 = c[4]; 
return Value(({ double t228780 = (less(z_95624, Value(52.0), 0) ? (num(base11_95625) - 1.0) : (num(base11_95625) - 14.0)); (t228780 + (less(z_95624, Value(9000.0), 1) ? (260.0 * num(({ const Value t228779[] = {sd_95627, add(k_95626, Value(100.0)), X_95623, Value((num(z_95624) * 0.3))}; call(G.ribs2_4127, undefined, t228779, uint32_t(4)); }))) : 0.0)); }));
}
// square 128917
Value w16005(const Call& c) { Globals& G = *now_; (void)c;     Value p_95896 = c[0]; Value o_95897 = c[1]; 
if ((!truthy(get(p_95896, NM(1856), SITE(143238))) || (std::fabs(num(o_95897)) <= G.PLAIN4_4162))) {
return p_95896;
}
Value a2_95898 = ({ const Value t229348 = get(p_95896, NM(1856), SITE(143239)); ({ const Value t229349[] = {get(p_95896, NM(1857), SITE(143240)), Value(std::fabs(num(o_95897)))}; invoke(t229348, NM(169), SITE(143241), t229349, uint32_t(2)); }); }); Value t_95899 = ({ const Value t229350 = get(p_95896, NM(1856), SITE(143242)); ({ const Value t229351[] = {get(p_95896, NM(1857), SITE(143243)), Value(std::fabs(num(o_95897))), a2_95898}; invoke(t229350, NM(1184), SITE(143244), t229351, uint32_t(3)); }); }); double c2_95900 = std::cos(num(a2_95898)); double n3_95901 = std::sin(num(a2_95898));
return ({ Obj* t229352 = object(6); copyInto(t229352, p_95896); t229352->put(NM(7), ({ Value t229353 = get(p_95896, NM(7), SITE(143245)); add(t229353, Value((n3_95901 * num(t_95899)))); })); t229352->put(NM(522), Value(({ Value t229354 = get(p_95896, NM(522), SITE(143246)); (num(t229354) - (c2_95900 * num(t_95899))); }))); t229352->put(NM(186), Value(c2_95900)); t229352->put(NM(126), Value(n3_95901)); t229352->put(NM(1856), ({ 0.0; undefined; })); Value{t229352}; });
}
// breathe 128993
Value w16017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95945 = c[0]; 
(void)({ const Value t229412 = self; ({ const Value t229413[] = {s2_95945, Value(function(w16018, "", 1, {self}, 2))}; invoke(t229412, NM(1937), SITE(143295), t229413, uint32_t(2)); }); });
return undefined;
}
// lodge 131119
Value w16133(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96415 = c[0]; Value sc_96416 = c[1]; Value L5_96417 = c[2]; Value i_96418 = c[3]; 
const Value t230091 = T6_96415; needObject(t230091); Value a2_96419 = get(t230091, NM(60), SITE(143832)); Value box11_96420 = get(t230091, NM(488), SITE(143833)); Value m3_96421 = get(i_96418, NM(103), SITE(143834)); Value M7_96422 = get(G.THATCH2_1245, NM(58), SITE(143835)); Value R6_96423 = get(G.THATCH2_1245, NM(802), SITE(143836)); Value reed3_96424 = listed({Value(168.0), Value(138.0), Value(92.0)}); Value wood5_96427 = listed({Value(116.0), Value(86.0), Value(64.0)});
{ double r4_96435 = 0.0;
for (; (r4_96435 < 2.0); (r4_96435 = (r4_96435 + 1.0))) {
{
const Value t230093 = listOf(element(R6_96423, r4_96435)); Value x02_96436 = element(t230093, 0.0); Value o0_96437 = element(t230093, 1.0); Value y02_96438 = element(t230093, 2.0); const Value t230094 = listOf(element(R6_96423, (r4_96435 + 1.0))); Value x12_96439 = element(t230094, 0.0); Value o1_96440 = element(t230094, 1.0); Value y12_96441 = element(t230094, 2.0); double N8_96442 = 6.0;
for (Walk t230095(listed({Value((-1.0)), Value(1.0)})); t230095.next();) { Value e_96443 = t230095.now();
{
{ double n3_96444 = 0.0;
for (; (n3_96444 < N8_96442); (n3_96444 = (n3_96444 + 1.0))) {
{
double u_96445 = (((n3_96444 / N8_96442) * 2.0) - 1.0); double v_96446 = ((((n3_96444 + 1.0) / N8_96442) * 2.0) - 1.0); Value c2_96447 = f16134(({ const Value t230097[] = {reed3_96424, Value(({ double t230100 = f16135(({ double t230099 = ({ double t230098 = n3_96444; (t230098 + (r4_96435 * 7.0)); }); (t230099 + (less(e_96443, Value(0.0), 1) ? 3.0 : 0.0)); })); (t230100 * (less(e_96443, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim7_4295, undefined, t230097, uint32_t(2)); }), sc_96416);
(void)({ const Value t230101 = L5_96417; ({ const Value t230102[] = {({ const Value t230103[] = {add(m3_96421, Value((u_96445 * num(x02_96436)))), add(M7_96422, Value((num(e_96443) * num(o0_96437)))), y02_96438}; call(a2_96419, undefined, t230103, uint32_t(3)); }), ({ const Value t230104[] = {add(m3_96421, Value((v_96446 * num(x02_96436)))), add(M7_96422, Value((num(e_96443) * num(o0_96437)))), y02_96438}; call(a2_96419, undefined, t230104, uint32_t(3)); }), ({ const Value t230105[] = {add(m3_96421, Value((v_96446 * num(x12_96439)))), add(M7_96422, Value((num(e_96443) * num(o1_96440)))), y12_96441}; call(a2_96419, undefined, t230105, uint32_t(3)); }), ({ const Value t230106[] = {add(m3_96421, Value((u_96445 * num(x12_96439)))), add(M7_96422, Value((num(e_96443) * num(o1_96440)))), y12_96441}; call(a2_96419, undefined, t230106, uint32_t(3)); }), c2_96447, Value(3.0)}; invoke(t230101, NM(767), SITE(143837), t230102, uint32_t(6)); }); });
}
} }
{ double n3_96448 = 0.0;
for (; (n3_96448 < 3.0); (n3_96448 = (n3_96448 + 1.0))) {
{
double u_96449 = (((n3_96448 / 3.0) * 2.0) - 1.0); double v_96450 = ((((n3_96448 + 1.0) / 3.0) * 2.0) - 1.0);
(void)({ const Value t230108 = L5_96417; ({ const Value t230109[] = {({ const Value t230110[] = {add(m3_96421, Value((num(e_96443) * num(x02_96436)))), add(M7_96422, Value((u_96449 * num(o0_96437)))), y02_96438}; call(a2_96419, undefined, t230110, uint32_t(3)); }), ({ const Value t230111[] = {add(m3_96421, Value((num(e_96443) * num(x02_96436)))), add(M7_96422, Value((v_96450 * num(o0_96437)))), y02_96438}; call(a2_96419, undefined, t230111, uint32_t(3)); }), ({ const Value t230112[] = {add(m3_96421, Value((num(e_96443) * num(x12_96439)))), add(M7_96422, Value((v_96450 * num(o1_96440)))), y12_96441}; call(a2_96419, undefined, t230112, uint32_t(3)); }), ({ const Value t230113[] = {add(m3_96421, Value((num(e_96443) * num(x12_96439)))), add(M7_96422, Value((u_96449 * num(o1_96440)))), y12_96441}; call(a2_96419, undefined, t230113, uint32_t(3)); }), f16134(({ const Value t230114[] = {reed3_96424, Value(({ double t230116 = f16135((({ double t230115 = n3_96448; (t230115 + (r4_96435 * 5.0)); }) + 2.0)); (t230116 * (less(e_96443, Value(0.0), 0) ? 0.95 : 0.8)); }))}; call(G.dim7_4295, undefined, t230114, uint32_t(2)); }), sc_96416), Value(3.0)}; invoke(t230108, NM(767), SITE(143838), t230109, uint32_t(6)); }); });
}
} }
}
}
}
} }
const Value t230117 = listOf(element(R6_96423, 0.0)); Value x_96428 = element(t230117, 0.0); Value o_96429 = element(t230117, 1.0); Value y_96430 = element(t230117, 2.0); double f3_96431 = (num(y_96430) - 0.34); Value d_96432 = listed({listed({Value((-num(x_96428))), Value((-num(o_96429)))}), listed({x_96428, Value((-num(o_96429)))}), listed({x_96428, o_96429}), listed({Value((-num(x_96428))), o_96429})});
{ double n3_96451 = 0.0;
for (; (n3_96451 < 4.0); (n3_96451 = (n3_96451 + 1.0))) {
{
Value p_96452 = element(d_96432, n3_96451); Value q2_96453 = element(d_96432, Jmod((n3_96451 + 1.0), 4.0));
(void)({ const Value t230119 = L5_96417; ({ const Value t230120[] = {({ const Value t230121[] = {add(m3_96421, element(p_96452, 0.0)), add(M7_96422, element(p_96452, 1.0)), Value(f3_96431)}; call(a2_96419, undefined, t230121, uint32_t(3)); }), ({ const Value t230122[] = {add(m3_96421, element(q2_96453, 0.0)), add(M7_96422, element(q2_96453, 1.0)), Value(f3_96431)}; call(a2_96419, undefined, t230122, uint32_t(3)); }), ({ const Value t230123[] = {add(m3_96421, element(q2_96453, 0.0)), add(M7_96422, element(q2_96453, 1.0)), y_96430}; call(a2_96419, undefined, t230123, uint32_t(3)); }), ({ const Value t230124[] = {add(m3_96421, element(p_96452, 0.0)), add(M7_96422, element(p_96452, 1.0)), y_96430}; call(a2_96419, undefined, t230124, uint32_t(3)); }), ({ const Value t230125[] = {reed3_96424, Value((truthy(double(i32(n3_96451) & i32(1.0))) ? 0.62 : 0.7))}; call(G.dim7_4295, undefined, t230125, uint32_t(2)); }), Value(3.0)}; invoke(t230119, NM(767), SITE(143839), t230120, uint32_t(6)); }); });
}
} }
(void)({ const Value t230126[] = {T6_96415, L5_96417, m3_96421, listed({listed({x_96428, Value((num(M7_96422) - num(o_96429)))}), listed({x_96428, add(M7_96422, o_96429)}), listed({Value((-num(x_96428))), add(M7_96422, o_96429)}), listed({Value((-num(x_96428))), Value((num(M7_96422) - num(o_96429)))})}), Value(function(w16136, "", 0, {Value(f3_96431)}, 2)), listed({Value(146.0), Value(114.0), Value(82.0)}), listed({Value((-num(x_96428))), x_96428, Value((num(M7_96422) - num(o_96429))), add(M7_96422, o_96429)}), Value(10.0)}; call(G.soffit_4300, undefined, t230126, uint32_t(8)); });
(void)({ const Value t230127[] = {Value(((num(m3_96421) - num(element(element(R6_96423, 2.0), 0.0))) - 0.3)), add(add(m3_96421, element(element(R6_96423, 2.0), 0.0)), Value(0.3)), Value((num(M7_96422) - 0.5)), add(M7_96422, Value(0.5)), Value((num(element(element(R6_96423, 2.0), 2.0)) - 0.3)), add(element(element(R6_96423, 2.0), 2.0), Value(0.28)), listed({Value(128.0), Value(100.0), Value(68.0)})}; call(box11_96420, undefined, t230127, uint32_t(7)); });
for (Walk t230128(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t230128.next();) { Value s2_96454 = t230128.now();
{
(void)({ const Value t230129[] = {Value((num(add(m3_96421, s2_96454)) - 0.16)), add(add(m3_96421, s2_96454), Value(0.16)), Value((G.P13_4294 - 0.16)), Value((G.P13_4294 + 0.16)), Value(0.15), Value(f3_96431), wood5_96427}; call(box11_96420, undefined, t230129, uint32_t(7)); });
for (Walk t230130(listed({Value((-1.0)), Value(1.0)})); t230130.next();) { Value e_96455 = t230130.now();
(void)({ const Value t230131[] = {L5_96417, a2_96419, listed({add(m3_96421, s2_96454), Value(G.P13_4294), Value(2.6)}), listed({add(m3_96421, s2_96454), Value(({ double t230132 = G.P13_4294; (t230132 + (num(e_96455) * 1.7)); })), Value(f3_96431)}), Value(0.07), wood5_96427}; call(G.strut_4298, undefined, t230131, uint32_t(6)); });
}
}
}
return Value(f3_96431);
}
// crowdOn 133638
Value w16333(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97778 = c[0]; Value X1_97779 = c[1]; Value d_97780 = c[2]; Value y_97781 = c[3]; 
{ Value X_97782 = add(X0_97778, Value(0.3));
for (; less(X_97782, X1_97779, 0); (void)(X_97782 = add(X_97782, Value(0.62)))) {
if (({ Value t232289 = ({ const Value t232287 = self; invoke(t232287, NM(61), SITE(145002), nullptr, uint32_t(0)); }); less(t232289, Value((0.82 * num(({ const Value t232288 = get(self, NM(280), SITE(145003)); !t232288.none() ? t232288 : Value(1.0); })))), 0); })) {
(void)({ const Value t232290 = self; ({ const Value t232291[] = {({ Value t232293 = X_97782; add(t232293, Value((0.12 * (num(({ const Value t232292 = self; invoke(t232292, NM(61), SITE(145004), nullptr, uint32_t(0)); })) - 0.5)))); }), d_97780, y_97781, Value(1.0)}; invoke(t232290, NM(1785), SITE(145005), t232291, uint32_t(4)); }); });
}
} }
return undefined;
}
// plastic 133690
Value w16339(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97814 = c[0]; Value a2_97815 = c[1]; Value b_97816 = c[2]; 
{ double X_97817 = (std::ceil((num(a2_97815) / 2.0)) * 2.0);
for (; less(Value(X_97817), b_97816, 0); (void)(X_97817 = (X_97817 + 2.0))) {
{
Value c2_97818 = (truthy(double(i32(Jround((X_97817 / 2.0))) & i32(1.0))) ? listed({Value(164.0), Value(74.0), Value(60.0)}) : listed({Value(198.0), Value(196.0), Value(188.0)}));
(void)({ const Value t232370 = K2_97814; ({ const Value t232371[] = {listed({listed({Value((X_97817 + 0.03)), Value(0.0), Value(0.0)}), listed({Value((X_97817 + 1.97)), Value(0.0), Value(0.0)}), listed({Value((X_97817 + 1.9)), Value(0.92), Value(0.16)}), listed({Value((X_97817 + 0.1)), Value(0.92), Value(0.16)})}), ({ const Value t232372[] = {c2_97818, Value(0.92)}; call(G.dim10_4391, undefined, t232372, uint32_t(2)); })}; invoke(t232370, NM(169), SITE(145029), t232371, uint32_t(2)); }); });
(void)({ const Value t232373 = K2_97814; ({ const Value t232374[] = {Value((X_97817 + 0.35)), Value((X_97817 + 1.65)), Value(0.3), Value(0.52), Value(0.03), ({ const Value t232375[] = {c2_97818, Value(0.78)}; call(G.dim10_4391, undefined, t232375, uint32_t(2)); })}; invoke(t232373, NM(568), SITE(145030), t232374, uint32_t(6)); }); });
(void)({ const Value t232376 = K2_97814; ({ const Value t232377[] = {Value((X_97817 + 0.1)), Value((X_97817 + 1.9)), Value(0.16), Value(0.36), Value(0.92), Value(0.92), ({ const Value t232378[] = {c2_97818, Value(1.06)}; call(G.dim10_4391, undefined, t232378, uint32_t(2)); })}; invoke(t232376, NM(675), SITE(145031), t232377, uint32_t(7)); }); });
}
} }
return undefined;
}
// reeds 133863
Value w16371(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97982 = c[0]; Value a2_97983 = c[1]; Value b_97984 = c[2]; Value d_97985 = c[3]; 
{ double X_97986 = (std::ceil((num(a2_97983) / 2.0)) * 2.0);
for (; less(Value(X_97986), b_97984, 0); (void)(X_97986 = (X_97986 + 2.0))) {
{
Value c2_97987 = ({ const Value t232622[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value((0.82 + (0.24 * num(({ const Value t232623[] = {Value(81.0), Value(X_97986), add(get(K2_97982, NM(103), SITE(145125)), Value(2.0))}; call(G.hash_268, undefined, t232623, uint32_t(3)); })))))}; call(G.dim10_4391, undefined, t232622, uint32_t(2)); });
(void)({ const Value t232624 = K2_97982; ({ const Value t232625[] = {Value(X_97986), Value((X_97986 + 1.98)), Value(0.0), Value((0.92 + (0.06 * num(({ const Value t232626[] = {Value(82.0), Value(X_97986), add(get(K2_97982, NM(103), SITE(145126)), Value(2.0))}; call(G.hash_268, undefined, t232626, uint32_t(3)); }))))), d_97985, c2_97987}; invoke(t232624, NM(568), SITE(145127), t232625, uint32_t(6)); }); });
for (Walk t232627(listed({Value(0.25), Value(0.62)})); t232627.next();) { Value y_97988 = t232627.now();
(void)({ const Value t232628 = K2_97982; ({ const Value t232629[] = {Value(X_97986), Value((X_97986 + 1.98)), y_97988, add(y_97988, Value(0.05)), Value((num(d_97985) - 0.02)), ({ const Value t232630[] = {c2_97987, Value(0.72)}; call(G.dim10_4391, undefined, t232630, uint32_t(2)); })}; invoke(t232628, NM(568), SITE(145128), t232629, uint32_t(6)); }); });
}
(void)({ const Value t232631 = K2_97982; ({ const Value t232632[] = {Value(X_97986), Value((num(d_97985) - 0.03)), Value(0.0), Value(1.1), Value(0.07), get(G.C2_4392, NM(52), SITE(145129))}; invoke(t232631, NM(700), SITE(145130), t232632, uint32_t(6)); }); });
}
} }
return undefined;
}
// build 133873
Value w16373(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97989 = c[0]; Value X_97990 = c[1]; Value near14_97991 = c[2]; Value s2_97992 = c[3]; 
if ((less(s2_97992, Value(0.0), 0) && equal(get(K2_97989, NM(126), SITE(145131)), Value(1.0)))) {
{
Value c2_97993 = listed({Value(196.0), Value(192.0), Value(180.0)}); Value g_97994 = listed({Value(54.0), Value(74.0), Value(86.0)}); Value D11_97995 = get(G.TOWER3_4411, NM(473), SITE(145132));
(void)({ const Value t232633 = K2_97989; ({ const Value t232634[] = {add(X_97990, Value(9.0)), D11_97995}; invoke(t232633, NM(81), SITE(145133), t232634, uint32_t(2)); }); });
(void)({ const Value t232635 = K2_97989; ({ const Value t232636[] = {add(X_97990, Value(3.0)), add(X_97990, Value(15.0)), D11_97995, add(D11_97995, Value(6.4)), Value(0.0), Value(6.4), c2_97993}; invoke(t232635, NM(488), SITE(145134), t232636, uint32_t(7)); }); });
(void)({ const Value t232637 = K2_97989; ({ const Value t232638[] = {add(X_97990, Value(2.4)), add(X_97990, Value(15.6)), Value((num(D11_97995) - 0.6)), add(D11_97995, Value(6.8)), Value(6.4), Value(9.0), ({ const Value t232639[] = {c2_97993, Value(0.96)}; call(G.dim10_4391, undefined, t232639, uint32_t(2)); })}; invoke(t232637, NM(488), SITE(145135), t232638, uint32_t(7)); }); });
(void)({ const Value t232640 = K2_97989; ({ const Value t232641[] = {add(X_97990, Value(2.0)), add(X_97990, Value(16.0)), Value((num(D11_97995) - 1.1)), add(D11_97995, Value(7.2)), Value(9.0), Value(9.35), ({ const Value t232642[] = {get(G.C2_4392, NM(65), SITE(145136)), Value(1.6)}; call(G.dim10_4391, undefined, t232642, uint32_t(2)); })}; invoke(t232640, NM(488), SITE(145137), t232641, uint32_t(7)); }); });
{ double q2_97996 = 0.0;
for (; (q2_97996 < 6.0); (q2_97996 = (q2_97996 + 1.0))) {
(void)({ const Value t232644 = K2_97989; ({ const Value t232645[] = {({ Value t232646 = add(X_97990, Value(2.9)); add(t232646, Value((q2_97996 * 2.1))); }), ({ Value t232647 = add(X_97990, Value(4.7)); add(t232647, Value((q2_97996 * 2.1))); }), Value(7.0), Value(8.6), Value((num(D11_97995) - 0.63)), ((q2_97996 == 2.0) ? listed({Value(236.0), Value(206.0), Value(140.0)}) : g_97994), Value(((q2_97996 == 2.0) ? 2.0 : 3.0))}; invoke(t232644, NM(568), SITE(145138), t232645, uint32_t(7)); }); });
} }
{ double q2_97997 = 0.0;
for (; (q2_97997 < 3.0); (q2_97997 = (q2_97997 + 1.0))) {
(void)({ const Value t232649 = K2_97989; ({ const Value t232650[] = {add(X_97990, Value(2.37)), Value(({ double t232651 = (num(D11_97995) - 0.3); (t232651 + (q2_97997 * 2.4)); })), ({ Value t232652 = add(D11_97995, Value(1.7)); add(t232652, Value((q2_97997 * 2.4))); }), Value(7.0), Value(8.6), g_97994}; invoke(t232649, NM(271), SITE(145139), t232650, uint32_t(6)); }); });
} }
for (Walk t232653(listed({Value(1.2), Value(3.8)})); t232653.next();) { Value y_97998 = t232653.now();
{ double q2_97999 = 0.0;
for (; (q2_97999 < 4.0); (q2_97999 = (q2_97999 + 1.0))) {
{
if (((q2_97999 == 0.0) && less(y_97998, Value(2.0), 1))) {
continue;
}
(void)({ const Value t232655 = K2_97989; ({ const Value t232656[] = {({ Value t232657 = add(X_97990, Value(4.0)); add(t232657, Value((q2_97999 * 2.7))); }), ({ Value t232658 = add(X_97990, Value(5.5)); add(t232658, Value((q2_97999 * 2.7))); }), y_97998, add(y_97998, Value(1.3)), Value((num(D11_97995) - 0.03)), listed({Value(62.0), Value(78.0), Value(88.0)})}; invoke(t232655, NM(568), SITE(145140), t232656, uint32_t(6)); }); });
(void)({ const Value t232659 = K2_97989; ({ const Value t232660[] = {({ Value t232661 = add(X_97990, Value(3.9)); add(t232661, Value((q2_97999 * 2.7))); }), ({ Value t232662 = add(X_97990, Value(5.6)); add(t232662, Value((q2_97999 * 2.7))); }), Value((num(y_97998) - 0.1)), y_97998, Value((num(D11_97995) - 0.05)), ({ const Value t232663[] = {c2_97993, Value(1.08)}; call(G.dim10_4391, undefined, t232663, uint32_t(2)); })}; invoke(t232659, NM(568), SITE(145141), t232660, uint32_t(6)); }); });
}
} }
}
for (Walk t232664(listed({Value(0.0), Value(1.0)})); t232664.next();) { Value e_98000 = t232664.now();
{
Value R6_98002 = get(G.TOWER3_4411, NM(61), SITE(145142));
{ double i_98008 = 0.0;
for (; (i_98008 < 16.0); (i_98008 = (i_98008 + 1.0))) {
{
const Value t232666 = listOf(listed({f16375(i_98008), f16375((i_98008 + 1.0))})); Value p_98009 = element(t232666, 0.0); Value q2_98010 = element(t232666, 1.0); double w_98011 = 1.13;
(void)({ const Value t232667 = K2_97989; ({ const Value t232668[] = {listed({f16374(0.0, 0.0, 0.0, e_98000, D11_97995), ({ double t232669 = ((num(element(p_98009, 0.0)) * num(R6_98002)) * w_98011); f16374(t232669, ((num(element(p_98009, 1.0)) * num(R6_98002)) * w_98011), 0.0, e_98000, D11_97995); }), ({ double t232670 = ((num(element(q2_98010, 0.0)) * num(R6_98002)) * w_98011); f16374(t232670, ((num(element(q2_98010, 1.0)) * num(R6_98002)) * w_98011), 0.0, e_98000, D11_97995); }), f16374(0.0, 0.0, 0.0, e_98000, D11_97995)}), listed({Value(58.0), Value(62.0), Value(64.0)})}; invoke(t232667, NM(169), SITE(145143), t232668, uint32_t(2)); }); });
(void)({ const Value t232671 = K2_97989; ({ const Value t232672[] = {listed({f16374(0.0, 0.0, 0.03, e_98000, D11_97995), ({ double t232673 = (num(element(p_98009, 0.0)) * num(R6_98002)); f16374(t232673, (num(element(p_98009, 1.0)) * num(R6_98002)), 0.03, e_98000, D11_97995); }), ({ double t232674 = (num(element(q2_98010, 0.0)) * num(R6_98002)); f16374(t232674, (num(element(q2_98010, 1.0)) * num(R6_98002)), 0.03, e_98000, D11_97995); }), f16374(0.0, 0.0, 0.03, e_98000, D11_97995)}), listed({Value(240.0), Value(235.0), Value(216.0)}), Value(2.0)}; invoke(t232671, NM(169), SITE(145144), t232672, uint32_t(3)); }); });
}
} }
{ double i_98012 = 0.0;
for (; (i_98012 < 12.0); (i_98012 = (i_98012 + 1.0))) {
{
double u_98013 = std::sin(((i_98012 * M_PI) / 6.0)); double v_98014 = std::cos(((i_98012 * M_PI) / 6.0)); double w_98015 = (truthy(Jmod(i_98012, 3.0)) ? 0.028 : 0.055); double r0_98016 = (truthy(Jmod(i_98012, 3.0)) ? 0.82 : 0.74);
(void)({ const Value t232676 = K2_97989; ({ const Value t232677[] = {listed({({ double t232678 = (((u_98013 * r0_98016) - (v_98014 * w_98015)) * num(R6_98002)); f16374(t232678, (((v_98014 * r0_98016) + (u_98013 * w_98015)) * num(R6_98002)), 0.05, e_98000, D11_97995); }), ({ double t232679 = (((u_98013 * r0_98016) + (v_98014 * w_98015)) * num(R6_98002)); f16374(t232679, (((v_98014 * r0_98016) - (u_98013 * w_98015)) * num(R6_98002)), 0.05, e_98000, D11_97995); }), ({ double t232680 = (((u_98013 * 0.94) + (v_98014 * w_98015)) * num(R6_98002)); f16374(t232680, (((v_98014 * 0.94) - (u_98013 * w_98015)) * num(R6_98002)), 0.05, e_98000, D11_97995); }), ({ double t232681 = (((u_98013 * 0.94) - (v_98014 * w_98015)) * num(R6_98002)); f16374(t232681, (((v_98014 * 0.94) + (u_98013 * w_98015)) * num(R6_98002)), 0.05, e_98000, D11_97995); })}), get(G.C2_4392, NM(65), SITE(145145))}; invoke(t232676, NM(169), SITE(145146), t232677, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t232682 = K2_97989; ({ const Value t232683[] = {add(X_97990, Value(9.0)), Value((num(D11_97995) - 0.5)), Value(7.8), made(SHAPE(2258), {Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(0.0)})}; invoke(t232682, NM(133), SITE(145147), t232683, uint32_t(4)); }); });
}
}
if ((less(s2_97992, Value(0.0), 0) && equal(get(K2_97989, NM(126), SITE(145148)), Value(1.0)))) {
{
Value x_98017 = add(X_97990, Value(18.0));
(void)({ const Value t232684 = K2_97989; ({ const Value t232685[] = {x_98017, Value(2.2), Value(3.4), listed({Value(150.0), Value(122.0), Value(66.0)}), made(SHAPE(2256), {({ const Value t232687 = ({ const Value t232686[] = {Value(7.0)}; call(global(NM(122), SITE(145149)), undefined, t232686, uint32_t(1)); }); ({ const Value t232688[] = {listed({Value(176.0), Value(182.0), Value(180.0)})}; invoke(t232687, NM(204), SITE(145150), t232688, uint32_t(1)); }); }), listed({Value(104.0), Value(128.0), Value(134.0)})})}; invoke(t232684, NM(1840), SITE(145151), t232685, uint32_t(5)); }); });
(void)({ const Value t232689 = K2_97989; ({ const Value t232690[] = {Value((num(x_98017) - 0.3)), add(x_98017, Value(3.7)), Value(3.6), Value(3.7), Value(2.62), Value(3.36), listed({Value(214.0), Value(208.0), Value(190.0)})}; invoke(t232689, NM(488), SITE(145152), t232690, uint32_t(7)); }); });
(void)({ const Value t232691 = K2_97989; ({ const Value t232692[] = {TX(13858), add(x_98017, Value(1.7)), Value(2.8), Value(3.58), Value(0.38), listed({Value(150.0), Value(58.0), Value(46.0)})}; invoke(t232691, NM(1901), SITE(145153), t232692, uint32_t(6)); }); });
(void)({ const Value t232693 = K2_97989; ({ const Value t232694[] = {TX(13859), add(x_98017, Value(1.7)), Value(0.42), Value(2.17), Value(0.24), listed({Value(232.0), Value(226.0), Value(206.0)})}; invoke(t232693, NM(1901), SITE(145154), t232694, uint32_t(6)); }); });
}
}
if ((std::fabs((num(get(K2_97989, NM(514), SITE(145155))) - 400.0)) < 0.5)) {
{
Value Q6_98018 = add(get(K2_97989, NM(514), SITE(145156)), Value(2.336));
if (((less(Q6_98018, X_97990, 3) && less(Q6_98018, add(X_97990, Value(34.0)), 0)) && less(near14_97991, Value(0.0), 3))) {
{
(void)({ const Value t232695 = K2_97989; ({ const Value t232696[] = {Q6_98018, Value(0.1)}; invoke(t232695, NM(81), SITE(145157), t232696, uint32_t(2)); }); });
for (Walk t232697(listed({Value((-0.19)), Value(0.19)})); t232697.next();) { Value e_98021 = t232697.now();
for (Walk t232698(listed({Value(0.36), Value(0.66)})); t232698.next();) { Value y_98022 = t232698.now();
{
(void)({ const Value t232699 = K2_97989; ({ const Value t232700[] = {add(Q6_98018, e_98021), y_98022, Value(0.052), Value((-0.012)), listed({Value(122.0), Value(126.0), Value(126.0)})}; invoke(t232699, NM(349), SITE(145158), t232700, uint32_t(5)); }); });
(void)({ const Value t232701 = K2_97989; ({ const Value t232702[] = {Value((num(add(Q6_98018, e_98021)) - 0.008)), add(add(Q6_98018, e_98021), Value(0.008)), Value((num(y_98022) - 0.24)), Value((num(y_98022) - 0.05)), Value((-0.01)), listed({Value(128.0), Value(96.0), Value(72.0)})}; invoke(t232701, NM(568), SITE(145159), t232702, uint32_t(6)); }); });
}
}
}
Value g_98019 = listed({Value(92.0), Value(104.0), Value(72.0)}); Value b_98020 = listed({Value(128.0), Value(88.0), Value(124.0)});
for (Walk t232703(listed({listed({Value((-0.05)), Value(0.5)}), listed({Value(0.02), Value(0.66)}), listed({Value(0.1), Value(0.42)})})); t232703.next();) { const Value t232704 = listOf(t232703.now()); Value a2_98023 = element(t232704, 0.0); Value h4_98024 = element(t232704, 1.0);
{
(void)({ const Value t232705 = K2_97989; ({ const Value t232706[] = {listed({listed({Value((num(add(Q6_98018, Value(0.62))) - 0.012)), Value(0.0), Value((-0.07))}), listed({add(add(Q6_98018, Value(0.62)), Value(0.012)), Value(0.0), Value((-0.07))}), listed({add(add(add(Q6_98018, Value(0.62)), a2_98023), Value(0.01)), h4_98024, Value((-0.07))}), listed({Value((num(add(add(Q6_98018, Value(0.62)), a2_98023)) - 0.01)), h4_98024, Value((-0.07))})}), g_98019}; invoke(t232705, NM(169), SITE(145160), t232706, uint32_t(2)); }); });
(void)({ const Value t232707 = K2_97989; ({ const Value t232708[] = {add(add(Q6_98018, Value(0.62)), a2_98023), add(h4_98024, Value(0.03)), Value(0.042), Value((-0.075)), b_98020}; invoke(t232707, NM(349), SITE(145161), t232708, uint32_t(5)); }); });
(void)({ const Value t232709 = K2_97989; ({ const Value t232710[] = {add(add(Q6_98018, Value(0.62)), a2_98023), Value((num(h4_98024) - 0.02)), Value(0.034), Value((-0.08)), ({ const Value t232711[] = {g_98019, Value(0.8)}; call(G.dim10_4391, undefined, t232711, uint32_t(2)); })}; invoke(t232709, NM(349), SITE(145162), t232710, uint32_t(5)); }); });
}
}
for (Walk t232712(listed({listed({Value((-0.16)), Value(0.1), Value(0.1)}), listed({Value(0.15), Value(0.16), Value(0.12)}), listed({Value((-0.12)), Value(0.28), Value(0.08)}), listed({Value(0.12), Value(0.34), Value(0.07)})})); t232712.next();) { const Value t232713 = listOf(t232712.now()); Value a2_98025 = element(t232713, 0.0); Value y_98026 = element(t232713, 1.0); Value w_98027 = element(t232713, 2.0);
(void)({ const Value t232714 = K2_97989; ({ const Value t232715[] = {listed({listed({add(Q6_98018, Value(0.62)), y_98026, Value((-0.072))}), listed({add(add(Q6_98018, Value(0.62)), a2_98025), add(y_98026, w_98027), Value((-0.072))}), listed({({ Value t232716 = add(Q6_98018, Value(0.62)); add(t232716, Value((num(a2_98025) * 0.7))); }), add(y_98026, Value((num(w_98027) * 0.3))), Value((-0.072))}), listed({add(Q6_98018, Value(0.62)), Value((num(y_98026) - 0.03)), Value((-0.072))})}), g_98019}; invoke(t232714, NM(169), SITE(145163), t232715, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// function 135713
Value w16452(const Call& c) { Globals& G = *now_; (void)c;     Value k_98415 = c[0]; 
return element(G.BAR_4468, k_98415);
}
// mixc10 135869
Value w16465(const Call& c) { (void)c;     Value a2_98434 = c[0]; Value b_98435 = c[1]; Value t_98436 = c[2]; 
return listed({({ Value t234126 = element(a2_98434, 0.0); add(t234126, Value((({ Value t234125 = element(b_98435, 0.0); (num(t234125) - num(element(a2_98434, 0.0))); }) * num(t_98436)))); }), ({ Value t234128 = element(a2_98434, 1.0); add(t234128, Value((({ Value t234127 = element(b_98435, 1.0); (num(t234127) - num(element(a2_98434, 1.0))); }) * num(t_98436)))); }), ({ Value t234130 = element(a2_98434, 2.0); add(t234130, Value((({ Value t234129 = element(b_98435, 2.0); (num(t234129) - num(element(a2_98434, 2.0))); }) * num(t_98436)))); })});
}
// function 136050
Value w16490(const Call& c) { (void)c;   const Value s2_98555 = c.fn->held_()[0];  Value q2_98578 = c[0]; 
return Value((less(s2_98555, add(get(q2_98578, NM(103), SITE(146240)), Value(40.0)), 1) && less(s2_98555, Value((num(get(q2_98578, NM(101), SITE(146241))) - 40.0)), 0)));
}
// rise 136245
Value w16517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_98706 = c[0]; Value p_98707 = c[1]; Value d_98708 = c[2]; Value h4_98709 = c[3]; 
Value t_98710 = get(M7_98706, NM(174), SITE(146400));
if ((!truthy(t_98710) || less(d_98708, Value(10.0), 0))) {
return h4_98709;
}
double e_98711 = ({ double t234703 = ({ Value t234701 = get(t_98710, NM(103), SITE(146401)); (num(t234701) - num(get(p_98707, NM(103), SITE(146402)))); }); Jmax(t234703, ({ Value t234702 = get(p_98707, NM(103), SITE(146403)); (num(t234702) - num(get(t_98710, NM(101), SITE(146404)))); })); }); double R6_98712 = (26.0 + (30.0 * num(({ const Value t234704[] = {d_98708, Value(17.0), Value(90.0)}; call(G.ease_267, undefined, t234704, uint32_t(3)); }))));
if (((e_98711 < 0.0) || (e_98711 >= R6_98712))) {
return h4_98709;
}
double T6_98713 = Jmax(num(h4_98709), num(({ Value t234706 = get(p_98707, NM(552), SITE(146405)); add(t234706, Value((10.3 * (1.0 - num(({ const Value t234705[] = {d_98708, Value(40.0), Value(460.0)}; call(G.ease_267, undefined, t234705, uint32_t(3)); })))))); })));
return add(h4_98709, Value(({ double t234708 = (T6_98713 - num(h4_98709)); (t234708 * (1.0 - num(({ const Value t234707[] = {Value(e_98711), Value(0.0), Value(R6_98712)}; call(G.ease_267, undefined, t234707, uint32_t(3)); })))); })));
}
// sheet 136269
Value w16522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98732 = c[0]; 
Value id_98733 = (truthy(get(q2_98732, NM(1718), SITE(146422))) ? add(TX(473), get(q2_98732, NM(80), SITE(146418))) : ({ double t234729 = Jround(num(({ const Value t234727 = get(q2_98732, NM(60), SITE(146419)); !t234727.none() ? t234727 : get(q2_98732, NM(103), SITE(146420)); }))); add(Value(t234729), (({ Value t234728 = get(q2_98732, NM(60), SITE(146421)); !equal(t234728, ({ 0.0; undefined; })); }) ? TX(979) : TX(75))); }));
Value A3_98734 = ({ const Value t234730 = get(self, NM(2810), SITE(146423)); ({ const Value t234731[] = {id_98733}; invoke(t234730, NM(75), SITE(146424), t234731, uint32_t(1)); }); });
if (!truthy(A3_98734)) {
(void)({ const Value t234732 = get(self, NM(2810), SITE(146425)); ({ const Value t234733[] = {id_98733, (A3_98734 = (truthy(get(q2_98732, NM(1718), SITE(146426))) ? ({ const Value t234734[] = {self, id_98733, q2_98732}; construct(G.LockSheet_4508, t234734, uint32_t(3)); }) : ({ const Value t234735[] = {self, id_98733, q2_98732}; construct(G.Sheet_4507, t234735, uint32_t(3)); })))}; invoke(t234732, NM(76), SITE(146427), t234733, uint32_t(2)); }); });
}
return A3_98734;
}
// function 136405
Value w16562(const Call& c) { (void)c;     Value f3_98904 = c[0]; 
return add(get(f3_98904, NM(770), SITE(146596)), Value(0.8));
}
// cross6 136690
Value f16620(Value p_99292, Value q2_99293) { 
return listed({Value(({ double t235591 = ({ Value t235589 = element(p_99292, 1.0); (num(t235589) * num(element(q2_99293, 2.0))); }); (t235591 - ({ Value t235590 = element(p_99292, 2.0); (num(t235590) * num(element(q2_99293, 1.0))); })); })), Value(({ double t235594 = ({ Value t235592 = element(p_99292, 2.0); (num(t235592) * num(element(q2_99293, 0.0))); }); (t235594 - ({ Value t235593 = element(p_99292, 0.0); (num(t235593) * num(element(q2_99293, 2.0))); })); })), Value(({ double t235597 = ({ Value t235595 = element(p_99292, 0.0); (num(t235595) * num(element(q2_99293, 1.0))); }); (t235597 - ({ Value t235596 = element(p_99292, 1.0); (num(t235596) * num(element(q2_99293, 0.0))); })); }))});
}
// function 136849
Value w16671(const Call& c) { (void)c;   const Value o_99528 = c.fn->held_()[0]; const Value e_99532 = c.fn->held_()[1];  Value f3_99534 = c[0]; 
return add(({ const Value t235879[] = {f3_99534}; call(o_99528, undefined, t235879, uint32_t(1)); }), e_99532);
}
// function 137021
Value w16725(const Call& c) { (void)c;   Box* d_99777 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_99778 = c[0]; 
(void)(d_99777->v = get(get(K2_99778, NM(207), SITE(147253)), NM(65), SITE(147254)));
return Value(1.0);
}
// function 137216
Value w16745(const Call& c) { (void)c;     Value a2_99876 = c[0]; Value b_99877 = c[1]; 
return Value(({ const double t236383 = ({ Value t236381 = get(b_99877, NM(552), SITE(147514)); (num(t236381) - num(get(a2_99876, NM(552), SITE(147515)))); }); truthy(t236383) ? t236383 : ({ Value t236382 = get(b_99877, NM(1013), SITE(147516)); (num(t236382) - num(get(a2_99876, NM(1013), SITE(147517)))); }); }));
}
// function 137280
Value w16751(const Call& c) { (void)c;     Value a2_99906 = c[0]; Value b_99907 = c[1]; 
return Value(({ Value t236474 = element(b_99907, 0.0); (num(t236474) - num(element(a2_99906, 0.0))); }));
}
// v 137284
double f16754(Value h4_99931, Value d_99909, Value NH2_99900) { 
return (num(({ Value t236481 = get(d_99909, NM(8), SITE(147622)); add(t236481, Value(({ double t236480 = (num(element(get(d_99909, NM(488), SITE(147623)), 3.0)) - num(h4_99931)); (t236480 * num(get(d_99909, NM(779), SITE(147624)))); }))); })) / num(NH2_99900));
}
// lean2 137737
Value w16791(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100113 = c[0]; Value y_100114 = c[1]; 
return (equal(get(s2_100113, NM(83), SITE(147800)), TX(1085)) ? ({ Value t236686 = get(s2_100113, NM(129), SITE(147782)); add(t236686, Value(({ Value t236685 = ({ const Value t236681[] = {Value(({ double t236682 = (num(y_100114) - num(get(s2_100113, NM(368), SITE(147783)))); (t236682 / num(get(s2_100113, NM(140), SITE(147784)))); }))}; call(G.clamp4_264, undefined, t236681, uint32_t(1)); }); (num(t236685) * num(({ const Value t236683[] = {Value((({ Value t236684 = get(s2_100113, NM(4), SITE(147785)); (num(t236684) - num(get(s2_100113, NM(13), SITE(147786)))); }) / 2.0)), Value(0.0), Value((num(get(s2_100113, NM(1084), SITE(147787))) / 2.0))}; call(G.clamp4_264, undefined, t236683, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t236692 = ({ const Value t236691 = get(s2_100113, NM(491), SITE(147795)); !truthy(t236691) ? t236691 : Value(!equal(get(get(s2_100113, NM(491), SITE(147796)), NM(83), SITE(147797)), TX(143))); }); !truthy(t236692) ? t236692 : Value(less(y_100114, get(get(s2_100113, NM(491), SITE(147798)), NM(368), SITE(147799)), 1)); })) ? ({ Value t236690 = get(s2_100113, NM(129), SITE(147788)); add(t236690, Value((({ Value t236689 = ({ const Value t236687[] = {Value(({ double t236688 = (num(y_100114) - num(get(get(s2_100113, NM(491), SITE(147789)), NM(368), SITE(147790)))); (t236688 / num(get(get(s2_100113, NM(491), SITE(147791)), NM(140), SITE(147792)))); }))}; call(G.clamp4_264, undefined, t236687, uint32_t(1)); }); (num(t236689) * num(get(s2_100113, NM(1084), SITE(147793)))); }) / 2.0))); }) : get(s2_100113, NM(129), SITE(147794))));
}
// BACK 138795
Value w16825(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK4_4618);
}
// function 140940
Value w16920(const Call& c) { (void)c;     Value q2_100508 = c[0]; 
return Value((truthy(get(q2_100508, NM(3343), SITE(148417))) ? 1.0 : 0.0));
}
// function 142118
Value w17085(const Call& c) { (void)c;   const Value X2_101379 = c.fn->held_()[0]; const Value r4_101380 = c.fn->held_()[1];  Value q2_101383 = c[0]; 
return Value((less(X2_101379, Value((num(get(q2_101383, NM(103), SITE(150036))) - num(r4_101380))), 1) && less(X2_101379, add(get(q2_101383, NM(101), SITE(150037)), r4_101380), 0)));
}
// function 142120
Value w17091(const Call& c) { (void)c;   const Value X2_101386 = c.fn->held_()[0]; const Value r4_101387 = c.fn->held_()[1];  Value q2_101391 = c[0]; 
return Value(({ double t239508 = std::fabs((num(X2_101386) - num(get(q2_101391, NM(103), SITE(150049))))); less(Value(t239508), add(Value(60.0), r4_101387), 0); }));
}
// m3 142345
Value f17129(Value q2_101570, Value e_101568) { Globals& G = *now_; 
return add(add(Value((((-({ double t240003 = ({ double t240002 = G.LANE_288; (t240002 * num(get(get(q2_101570, NM(779), SITE(150445)), NM(126), SITE(150446)))); }); (t240003 + (num(get(get(q2_101570, NM(779), SITE(150447)), NM(1430), SITE(150448))) / 2.0)); })) + 1.85) - 0.0)), e_101568), Value(0.0));
}
// plant 142551
Value w17171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101790 = c[0]; Value S03_101791 = c[1]; const Value t240252 = c[2]; needObject(t240252); Value tun_101792 = get(t240252, NM(1797), SITE(150656)); Value bri_101793 = get(t240252, NM(1813), SITE(150657)); Value town2_101794 = get(t240252, NM(462), SITE(150658)); Value stops2_101795 = get(t240252, NM(1814), SITE(150659)); 
Value w_101796 = get(self, NM(4), SITE(150660)); Value st6_101797 = get(self, NM(268), SITE(150661)); Value all6_101798 = ({ const Value t240254 = out10_101790; Value t240253 = get(t240254, NM(292), SITE(150662)); if (!truthy(t240253)) { t240253 = Value(array()); set(t240254, NM(292), t240253, SITE(150663)); } t240253; }); Value S110_101799 = add(S03_101791, Value(100.0)); Value Z7_101800 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S44_101801 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_101802 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land3_101803 = get(st6_101797, NM(104), SITE(150664));
if (!truthy(land3_101803)) {
return undefined;
}
Value w2_101804 = get(st6_101797, NM(4), SITE(150665)); Value ch2_101805 = ({ const Value t240255 = w2_101804; ({ const Value t240256[] = {add(S03_101791, Value(50.0))}; invoke(t240255, NM(455), SITE(150666), t240256, uint32_t(1)); }); }); Value RGN_101807 = Value(function(w17173, "RGN", 1, {w_101796, self}, 2));
Value domes2_101808 = ({ const Value t240262 = ({ Value t240258; t240258 = ({ const Value t240261 = ({ const Value t240259 = get(self, NM(548), SITE(150667)); if (t240259.none()) goto L240257; ({ const Value t240260[] = {S03_101791, S110_101799}; invoke(t240259, NM(450), SITE(150668), t240260, uint32_t(2)); }); }); if (t240261.none()) goto L240257; get(t240261, NM(3439), SITE(150669)); }); L240257: t240258; }); truthy(t240262) ? t240262 : Value(array()); }); Value rl2_101809 = ({ const Value t240267 = ({ Value t240264; t240264 = ({ const Value t240265 = get(self, NM(342), SITE(150670)); if (t240265.none()) goto L240263; ({ const Value t240266[] = {S03_101791, S110_101799}; invoke(t240265, NM(450), SITE(150671), t240266, uint32_t(2)); }); }); L240263: t240264; }); truthy(t240267) ? t240267 : Value(array()); });
for (Walk t240268(listed({Value((-1.0)), Value(1.0)})); t240268.next();) { Value side8_101816 = t240268.now();
{ double r4_101817 = 0.0;
for (; (r4_101817 < 5.0); (r4_101817 = (r4_101817 + 1.0))) {
{
Value n3_101818 = element(n0_101802, r4_101817); Value z_101819 = element(Z7_101800, r4_101817); Value slot_101820 = element(S44_101801, r4_101817);
Value g_101821 = ({ const Value t240270 = st6_101797; ({ const Value t240271[] = {n3_101818, add(S03_101791, Value(50.0))}; invoke(t240270, NM(1809), SITE(150672), t240271, uint32_t(2)); }); });
if (!truthy(g_101821)) {
continue;
}
{ double i_101822 = std::ceil((num(S03_101791) / num(slot_101820)));
for (; less(Value((i_101822 * num(slot_101820))), S110_101799, 0); (i_101822 = (i_101822 + 1.0))) {
{ double e_101823 = 0.0;
for (; (e_101823 < 3.0); (e_101823 = (e_101823 + 1.0))) {
{
Value thick_101824 = ({ const Value t240274[] = {Value(((num(({ const Value t240275[] = {Value(f17172(i_101822, slot_101820))}; call(RGN_101807, undefined, t240275, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp4_264, undefined, t240274, uint32_t(1)); }); bool more8_101825 = (e_101823 > 0.0);
if ((more8_101825 && less(({ const Value t240276[] = {get(w_101796, NM(516), SITE(150673)), Value(36.0), Value(i_101822), Value(({ double t240278 = ({ double t240277 = r4_101817; (t240277 + (7.0 * e_101823)); }); (t240278 + (less(side8_101816, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_268, undefined, t240276, uint32_t(4)); }), thick_101824, 1))) {
continue;
}
double X0_101826 = ((i_101822 + 0.3) * num(slot_101820)); double mir2_101827 = ((less(side8_101816, Value(0.0), 1) || more8_101825) ? ({ double t240280 = Jround(((num(({ Value t240279 = get(ch2_101805, NM(461), SITE(150674)); add(t240279, get(ch2_101805, NM(101), SITE(150675))); })) - X0_101826) / num(slot_101820))); (t240280 + (e_101823 * 97.0)); }) : i_101822);
Value o_101828 = ({ const Value t240281[] = {Value(mir2_101827)}; call(g_101821, undefined, t240281, uint32_t(1)); });
if (!truthy(o_101828)) {
continue;
}
Value X_101829 = ((less(side8_101816, Value(0.0), 1) || more8_101825) ? Value((X0_101826 + ({ double t240284 = (num(slot_101820) * 0.6); (t240284 * num(({ const Value t240282[] = {get(w_101796, NM(516), SITE(150676)), Value(33.0), Value(i_101822), Value(({ double t240283 = r4_101817; (t240283 + (9.0 * e_101823)); }))}; call(G.hash_268, undefined, t240282, uint32_t(4)); }))); }))) : get(o_101828, NM(481), SITE(150677)));
if (truthy(({ const Value t240301 = ({ const Value t240297 = ({ const Value t240294 = ({ const Value t240291 = ({ const bool t240288 = (less(X_101829, S03_101791, 0) || less(X_101829, S110_101799, 3)); t240288 ? Value(t240288) : ({ const Value t240287 = get(self, NM(548), SITE(150678)); !truthy(t240287) ? t240287 : ({ const Value t240285 = get(out10_101790, NM(100), SITE(150679)); ({ const Value t240286[] = {Value(function(w17174, "", 1, {X_101829}, 2))}; invoke(t240285, NM(73), SITE(150680), t240286, uint32_t(1)); }); }); }); }); truthy(t240291) ? t240291 : ({ const Value t240289 = tun_101792; ({ const Value t240290[] = {Value(function(w17175, "", 1, {X_101829}, 2))}; invoke(t240289, NM(73), SITE(150681), t240290, uint32_t(1)); }); }); }); truthy(t240294) ? t240294 : ({ const Value t240292 = bri_101793; ({ const Value t240293[] = {Value(function(w17176, "", 1, {X_101829, z_101819}, 2))}; invoke(t240292, NM(73), SITE(150682), t240293, uint32_t(1)); }); }); }); truthy(t240297) ? t240297 : ({ const Value t240295 = stops2_101795; ({ const Value t240296[] = {Value(function(w17177, "", 1, {X_101829, side8_101816, z_101819}, 2))}; invoke(t240295, NM(73), SITE(150683), t240296, uint32_t(1)); }); }); }); truthy(t240301) ? t240301 : ({ const bool t240300 = (r4_101817 < 2.0); !t240300 ? Value(t240300) : ({ const Value t240298 = town2_101794; ({ const Value t240299[] = {Value(function(w17178, "", 1, {X_101829}, 2))}; invoke(t240298, NM(73), SITE(150684), t240299, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_101830 = ({ const Value t240302 = self; ({ const Value t240303[] = {X_101829, out10_101790}; invoke(t240302, NM(178), SITE(150685), t240303, uint32_t(2)); }); }); double wide4_101831 = ((num(element(Z7_101800, (r4_101817 + 1.0))) - num(z_101819)) * 0.8); Value zz_101832 = add(z_101819, Value((wide4_101831 * num(({ const Value t240304[] = {get(w_101796, NM(516), SITE(150686)), Value((34.0 + (100.0 * e_101823))), Value(i_101822), Value(({ double t240305 = (r4_101817 * 2.0); (t240305 + (less(side8_101816, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_268, undefined, t240304, uint32_t(4)); }))))); Value lat2_101833 = (less(side8_101816, Value(0.0), 0) ? Value((30.0 - num(zz_101832))) : ({ Value t240307 = get(p_101830, NM(774), SITE(150687)); add(t240307, Value(({ double t240306 = (G.ROOM2_1509 + 1.2); Jmax(t240306, (num(zz_101832) - 47.5)); }))); }));
if (truthy(({ const Value t240310 = ({ const Value t240308 = get(w_101796, NM(457), SITE(150688)); !truthy(t240308) ? t240308 : Value((std::fabs(num(lat2_101833)) < 34.0)); }); !truthy(t240310) ? t240310 : ({ const Value t240309[] = {w_101796, X_101829}; call(G.near10_4628, undefined, t240309, uint32_t(2)); }); }))) {
continue;
}
Value zt_101834 = ({ const Value t240311 = self; ({ const Value t240312[] = {p_101830, lat2_101833}; invoke(t240311, NM(776), SITE(150689), t240312, uint32_t(2)); }); }); Value h4_101835 = ({ const Value t240313 = self; ({ const Value t240314[] = {p_101830, side8_101816, Value(std::fabs(num(lat2_101833))), X_101829}; invoke(t240313, NM(1812), SITE(150690), t240314, uint32_t(4)); }); });
if (equal(h4_101835, null)) {
continue;
}
if (({ Value t240315 = f814(w_101796, X_101829, side8_101816); less(t240315, Value(((std::fabs(num(lat2_101833)) - num((less(side8_101816, Value(0.0), 0) ? get(p_101830, NM(768), SITE(150691)) : get(p_101830, NM(774), SITE(150692))))) + 4.0)), 0); })) {
continue;
}
{
Value C7_101857 = f2075(w_101796, X_101829, side8_101816);
if (truthy(({ const Value t240317 = C7_101857; !truthy(t240317) ? t240317 : Value(({ double t240316 = (std::fabs(num(lat2_101833)) - num((less(side8_101816, Value(0.0), 0) ? get(p_101830, NM(768), SITE(150693)) : get(p_101830, NM(774), SITE(150694))))); less(Value(t240316), add(get(get(C7_101857, NM(1204), SITE(150695)), NM(428), SITE(150696)), Value(4.0)), 0); })); }))) {
continue;
}
}
if (truthy(({ const Value t240318 = domes2_101808; ({ const Value t240319[] = {Value(function(w17179, "", 1, {X_101829, side8_101816, zt_101834}, 2))}; invoke(t240318, NM(73), SITE(150697), t240319, uint32_t(1)); }); }))) {
continue;
}
if (((less(side8_101816, Value(0.0), 0) && !equal(({ const Value t240320 = self; ({ const Value t240321[] = {X_101829, zt_101834, h4_101835}; invoke(t240320, NM(777), SITE(150698), t240321, uint32_t(3)); }); }), null)) || less(h4_101835, Value((num(get(p_101830, NM(552), SITE(150699))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t240324 = ((std::fabs(num(lat2_101833)) > (equal(get(get(w_101796, NM(104), SITE(150700)), NM(80), SITE(150701)), TX(48)) ? 60.0 : 150.0)) && !truthy(get(self, NM(548), SITE(150702)))); !t240324 ? Value(t240324) : ({ const Value t240322 = listed({listed({Value(8.0), Value(0.0)}), listed({Value((-8.0)), Value(0.0)}), listed({Value(0.0), Value(8.0)}), listed({Value(0.0), Value((-8.0))})}); ({ const Value t240323[] = {Value(function(w17180, "", 1, {X_101829, out10_101790, p_101830, side8_101816, lat2_101833, h4_101835, w_101796, self}, 2))}; invoke(t240322, NM(73), SITE(150703), t240323, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const bool t240331 = (less(side8_101816, Value(0.0), 0) && ({ double t240326 = (-num(lat2_101833)); less(Value(t240326), add(({ Value t240325 = get(p_101830, NM(768), SITE(150704)); add(t240325, Value(G.ROOM2_1509)); }), Value(1.2)), 0); })); t240331 ? Value(t240331) : ({ const Value t240330 = ({ const bool t240327 = less(side8_101816, Value(0.0), 0); !t240327 ? Value(t240327) : lengthOf(rl2_101809, SITE(150705)); }); !truthy(t240330) ? t240330 : Value(less(({ const Value t240328 = get(self, NM(342), SITE(150706)); ({ const Value t240329[] = {rl2_101809, X_101829, Value((30.0 - num(lat2_101833)))}; invoke(t240328, NM(478), SITE(150707), t240329, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress9_101836 = ({ Value t240333 = (less(get(self, NM(559), SITE(150708)), Value(0.25), 1) ? TX(2290) : TX(2)); add(t240333, ({ const Value t240332 = get(st6_101797, NM(1468), SITE(150709)); truthy(t240332) ? t240332 : TX(2); })); }); Value q2_101837 = ({ const Value t240334 = st6_101797; ({ const Value t240335[] = {get(o_101828, NM(91), SITE(150710)), Value(std::floor((num(get(o_101828, NM(1137), SITE(150711))) * 4.0))), Value(double(i32(num(get(o_101828, NM(580), SITE(150712)))) & i32(1.0))), dress9_101836}; invoke(t240334, NM(500), SITE(150713), t240335, uint32_t(4)); }); }); double T6_101838 = ({ Value t240336 = get(o_101828, NM(227), SITE(150714)); (num(t240336) * ((r4_101817 < 2.0) ? 1.05 : 1.0)); }); double half6_101839 = ((T6_101838 * 0.5) / num(get(q2_101837, NM(111), SITE(150715)))); Value lb_101840 = ({ const Value t240337[] = {p_101830, lat2_101833}; call(G.lay3_4171, undefined, t240337, uint32_t(2)); }); Value x_101841 = ({ Value t240338 = get(p_101830, NM(7), SITE(150716)); add(t240338, element(lb_101840, 0.0)); }); Value zq_101842 = ({ Value t240339 = get(p_101830, NM(522), SITE(150717)); add(t240339, element(lb_101840, 1.0)); }); double y02_101843 = ({ double t240342 = ({ double t240340 = (num(h4_101835) - num(get(out10_101790, NM(8), SITE(150718)))); (t240340 - ((T6_101838 * 0.06) / num(get(q2_101837, NM(111), SITE(150719))))); }); (t240342 - (truthy(({ const bool t240341 = (std::fabs(num(lat2_101833)) > 60.0); t240341 ? Value(t240341) : get(self, NM(548), SITE(150720)); })) ? 0.5 : 0.3)); }); double y12_101844 = (y02_101843 + (T6_101838 / num(get(q2_101837, NM(111), SITE(150721))))); double fl_101845 = (less(({ const Value t240343[] = {get(w_101796, NM(516), SITE(150722)), Value(35.0), Value(i_101822), Value(r4_101817)}; call(G.hash_268, undefined, t240343, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out10_101790, NM(1810), SITE(150723)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t240345 = add(({ const Value t240344 = get(out10_101790, NM(1810), SITE(150724)); truthy(t240344) ? t240344 : Value(0.0); }), Value(1.0)); set(out10_101790, NM(1810), t240345, SITE(150725)); t240345; });
Value a2_101846 = listed({Value((num(x_101841) - (num(get(p_101830, NM(186), SITE(150726))) * half6_101839))), Value(y02_101843), Value((num(zq_101842) - (num(get(p_101830, NM(126), SITE(150727))) * half6_101839)))}); Value b_101847 = listed({add(x_101841, Value((num(get(p_101830, NM(186), SITE(150728))) * half6_101839))), Value(y02_101843), add(zq_101842, Value((num(get(p_101830, NM(126), SITE(150729))) * half6_101839)))}); Value u0_101848 = add(get(q2_101837, NM(125), SITE(150730)), Value(((fl_101845 > 0.0) ? 0.001 : 0.124))); Value u1_101849 = add(get(q2_101837, NM(125), SITE(150731)), Value(((fl_101845 > 0.0) ? 0.124 : 0.001))); Value v0_101850 = add(get(q2_101837, NM(296), SITE(150732)), Value(0.124)); Value v1_101851 = add(get(q2_101837, NM(296), SITE(150733)), Value(0.001));
(void)({ const Value t240346 = all6_101798; ({ const Value t240347[] = {listed({X_101829, ({ Arr* t240348 = array(24); spread(t240348, a2_101846); t240348->push(u0_101848); t240348->push(v0_101850); spread(t240348, b_101847); t240348->push(u1_101849); t240348->push(v0_101850); t240348->push(element(b_101847, 0.0)); t240348->push(Value(y12_101844)); t240348->push(element(b_101847, 2.0)); t240348->push(u1_101849); t240348->push(v1_101851); spread(t240348, a2_101846); t240348->push(u0_101848); t240348->push(v0_101850); t240348->push(element(b_101847, 0.0)); t240348->push(Value(y12_101844)); t240348->push(element(b_101847, 2.0)); t240348->push(u1_101849); t240348->push(v1_101851); t240348->push(element(a2_101846, 0.0)); t240348->push(Value(y12_101844)); t240348->push(element(a2_101846, 2.0)); t240348->push(u0_101848); t240348->push(v1_101851); Value{t240348}; })})}; invoke(t240346, NM(2), SITE(150734), t240347, uint32_t(1)); }); });
if (((r4_101817 < 3.0) && !truthy(get(self, NM(548), SITE(150735))))) {
{
double o1_101861 = std::fabs(num(lat2_101833)); double g1_101862 = (num(({ const Value t240349[] = {Value((({ Value t240354 = ({ const Value t240350 = self; ({ const Value t240351[] = {p_101830, side8_101816, Value((o1_101861 + 3.0)), X_101829}; invoke(t240350, NM(775), SITE(150736), t240351, uint32_t(4)); }); }); (num(t240354) - num(({ const Value t240352 = self; ({ const Value t240353[] = {p_101830, side8_101816, Value(Jmax((o1_101861 - 3.0), 0.1)), X_101829}; invoke(t240352, NM(775), SITE(150737), t240353, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t240349, uint32_t(3)); })) * num(side8_101816)); Value g2_101863 = ({ const Value t240355[] = {Value((({ Value t240360 = ({ const Value t240356 = w_101796; ({ const Value t240357[] = {add(X_101829, Value(6.0))}; invoke(t240356, NM(42), SITE(150738), t240357, uint32_t(1)); }); }); (num(t240360) - num(({ const Value t240358 = w_101796; ({ const Value t240359[] = {Value((num(X_101829) - 6.0))}; invoke(t240358, NM(42), SITE(150739), t240359, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t240355, uint32_t(3)); }); double gx_101864 = ({ double t240361 = (num(get(p_101830, NM(186), SITE(150740))) * g1_101862); (t240361 + (num(get(p_101830, NM(126), SITE(150741))) * num(g2_101863))); }); double gz_101865 = ({ double t240362 = (num(get(p_101830, NM(126), SITE(150742))) * g1_101862); (t240362 - (num(get(p_101830, NM(186), SITE(150743))) * num(g2_101863))); }); double y_101866 = (num(h4_101835) - num(get(out10_101790, NM(8), SITE(150744)))); Value V5_101867 = ({ const Value t240364 = out10_101790; Value t240363 = get(t240364, NM(1816), SITE(150745)); if (!truthy(t240363)) { t240363 = Value(array()); set(t240364, NM(1816), t240363, SITE(150746)); } t240363; });
for (Walk t240365(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t240365.next();) { const Value t240366 = listOf(t240365.now()); Value m3_101868 = element(t240366, 0.0); Value t_101869 = element(t240366, 1.0);
(void)({ const Value t240367 = V5_101867; ({ const Value t240368[] = {x_101841, Value(y_101866), zq_101842, (less(m3_101868, Value(0.0), 0) ? u0_101848 : u1_101849), (truthy(t_101869) ? v1_101851 : v0_101850), Value((num(m3_101868) * half6_101839)), Value(({ double t240369 = (num(t_101869) * T6_101838); (t240369 / num(get(q2_101837, NM(111), SITE(150747)))); })), Value(gx_101864), Value(gz_101865)}; invoke(t240367, NM(2), SITE(150748), t240368, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
if (truthy(({ const Value t240370 = lengthOf(bri_101793, SITE(150749)); !truthy(t240370) ? t240370 : Value(!truthy(get(w_101796, NM(457), SITE(150750)))); }))) {
{
(void)({ const Value t240372 = out10_101790; Value t240371 = get(t240372, NM(1807), SITE(150751)); if (!truthy(t240371)) { t240371 = ({ const Value t240373[] = {Value(600.0)}; construct(G.Heap_4727, t240373, uint32_t(1)); }); set(t240372, NM(1807), t240371, SITE(150752)); } t240371; });
(void)f4231(self, out10_101790, S03_101791, S110_101799, all6_101798, bri_101793);
(void)f4228(self, out10_101790, S03_101791, S110_101799, bri_101793);
}
}
if (((equal(get(get(w_101796, NM(104), SITE(150753)), NM(80), SITE(150754)), TX(531)) || equal(get(get(w_101796, NM(104), SITE(150755)), NM(80), SITE(150756)), TX(527))) && !truthy(get(w_101796, NM(457), SITE(150757))))) {
{
Value on14_101870 = made(SHAPE(2321), {tun_101792, bri_101793, town2_101794, stops2_101795});
if (equal(get(get(w_101796, NM(104), SITE(150758)), NM(80), SITE(150759)), TX(527))) {
{
(void)({ const Value t240375 = out10_101790; Value t240374 = get(t240375, NM(1807), SITE(150760)); if (!truthy(t240374)) { t240374 = ({ const Value t240376[] = {Value(600.0)}; construct(G.Heap_4727, t240376, uint32_t(1)); }); set(t240375, NM(1807), t240374, SITE(150761)); } t240374; });
(void)({ const Value t240377[] = {self, out10_101790, S03_101791, S110_101799, on14_101870, rl2_101809}; call(G.blocks3_8073, undefined, t240377, uint32_t(6)); });
}
}
(void)({ const Value t240378[] = {self, out10_101790, S03_101791, S110_101799, all6_101798, on14_101870, rl2_101809}; call(G.brush2_8074, undefined, t240378, uint32_t(7)); });
(void)({ const Value t240379[] = {self, out10_101790, S03_101791, S110_101799, all6_101798, on14_101870, rl2_101809}; call(G.mantle_8070, undefined, t240379, uint32_t(7)); });
}
}
if (!truthy(get(w_101796, NM(457), SITE(150762)))) {
{
(void)({ const Value t240380[] = {self, out10_101790, S03_101791, S110_101799, all6_101798, made(SHAPE(2321), {tun_101792, bri_101793, town2_101794, stops2_101795}), rl2_101809}; call(G.scrub2_8076, undefined, t240380, uint32_t(7)); });
if (truthy(({ const bool t240381 = equal(get(get(w_101796, NM(104), SITE(150763)), NM(80), SITE(150764)), TX(487)); !t240381 ? Value(t240381) : lengthOf(bri_101793, SITE(150765)); }))) {
(void)f4279(self, out10_101790, S03_101791, S110_101799, all6_101798, bri_101793);
}
}
}
if (!truthy(get(w_101796, NM(457), SITE(150766)))) {
{
(void)({ const Value t240382[] = {self, out10_101790, S03_101791, S110_101799, all6_101798, made(SHAPE(2321), {tun_101792, bri_101793, town2_101794, stops2_101795}), rl2_101809}; call(G.stand5_8075, undefined, t240382, uint32_t(7)); });
if ((equal(get(get(w_101796, NM(104), SITE(150767)), NM(80), SITE(150768)), TX(47)) || equal(get(get(w_101796, NM(104), SITE(150769)), NM(80), SITE(150770)), TX(49)))) {
(void)({ const Value t240384 = out10_101790; Value t240383 = get(t240384, NM(1807), SITE(150771)); if (!truthy(t240383)) { t240383 = ({ const Value t240385[] = {Value(600.0)}; construct(G.Heap_4727, t240385, uint32_t(1)); }); set(t240384, NM(1807), t240383, SITE(150772)); } t240383; });
}
(void)({ const Value t240386[] = {self, out10_101790, S03_101791, S110_101799, all6_101798, made(SHAPE(2321), {tun_101792, bri_101793, town2_101794, stops2_101795})}; call(G.fruit2_8083, undefined, t240386, uint32_t(6)); });
}
}
if ((!truthy(get(w_101796, NM(457), SITE(150773))) && (equal(get(get(w_101796, NM(104), SITE(150780)), NM(80), SITE(150781)), TX(531)) ? less(({ const Value t240387 = w_101796; ({ const Value t240388[] = {add(S03_101791, Value(50.0)), Value(function(w17181, "", 1, {}, 2))}; invoke(t240387, NM(267), SITE(150774), t240388, uint32_t(2)); }); }), Value(0.05), 1) : ((equal(get(get(w_101796, NM(104), SITE(150775)), NM(80), SITE(150776)), TX(56)) || equal(get(get(w_101796, NM(104), SITE(150777)), NM(80), SITE(150778)), TX(49))) && less(({ const Value t240389 = w_101796; ({ const Value t240390[] = {add(S03_101791, Value(50.0)), Value(function(w17182, "", 1, {}, 2))}; invoke(t240389, NM(267), SITE(150779), t240390, uint32_t(2)); }); }), Value(0.05), 1))))) {
(void)({ const Value t240391 = self; ({ const Value t240392[] = {out10_101790, S03_101791, S110_101799, tun_101792, all6_101798}; invoke(t240391, NM(2445), SITE(150782), t240392, uint32_t(5)); }); });
}
if (truthy(({ const bool t240393 = !truthy(get(self, NM(548), SITE(150783))); !t240393 ? Value(t240393) : lengthOf(tun_101792, SITE(150784)); }))) {
(void)({ const Value t240394 = self; ({ const Value t240395[] = {out10_101790, S03_101791, S110_101799, tun_101792, all6_101798, RGN_101807, rl2_101809}; invoke(t240394, NM(3516), SITE(150785), t240395, uint32_t(7)); }); });
}
return undefined;
}
// function 142959
Value w17233(const Call& c) { (void)c;   const Value st6_102119 = c.fn->held_()[0];  Value K2_102178 = c[0]; 
return ({ const Value t241321 = get(get(st6_102119, NM(4), SITE(151859)), NM(104), SITE(151860)); ({ const Value t241322[] = {K2_102178}; invoke(t241321, NM(1507), SITE(151861), t241322, uint32_t(1)); }); });
}
// want 143372
Value w17278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102623 = c[0]; Value most2_102624 = c[1]; Value t241897 = c[2]; if (t241897.undef()) t241897 = Value(0.0); Value lead_102625 = t241897; 
if (truthy(({ const Value t241898 = lengthOf(get(get(self, NM(268), SITE(152456)), NM(3394), SITE(152457)), SITE(152458)); !truthy(t241898) ? t241898 : Value(!truthy(get(self, NM(1576), SITE(152459)))); }))) {
return ({ const Value t241899 = get(self, NM(268), SITE(152460)); ({ const Value t241900[] = {Value(4.0)}; invoke(t241899, NM(1552), SITE(152461), t241900, uint32_t(1)); }); });
}
Box* n3_102626 = box(Value(0.0));
Value ring7_102627 = Value(function(w17279, "ring7", 5, {Value(reinterpret_cast<uint64_t>(n3_102626), 0), most2_102624, self}, 2));
Value S44_102628 = add(s2_102623, Value(Jmax(0.0, num(lead_102625)))); double B14_102629 = ((num(s2_102623) - 30.0) + Jmin(0.0, num(lead_102625)));
(void)({ const Value t241901[] = {get(self, NM(450), SITE(152462)), Value(std::floor((B14_102629 / G.PIECE_4692))), Value(std::floor(({ Value t241902 = add(S44_102628, Value(700.0)); (num(t241902) / G.PIECE_4692); }))), Value(function(w17280, "", 1, {self}, 2)), Value(1.0)}; call(ring7_102627, undefined, t241901, uint32_t(5)); });
(void)({ const Value t241903[] = {get(self, NM(53), SITE(152463)), Value(std::floor((B14_102629 / G.WOOD7_4696))), Value(std::floor(({ Value t241904 = add(S44_102628, Value(900.0)); (num(t241904) / G.WOOD7_4696); }))), Value(function(w17281, "", 1, {self}, 2)), Value(1.0)}; call(ring7_102627, undefined, t241903, uint32_t(5)); });
double a2_102630 = std::floor((B14_102629 / G.PIECE_4692)); double e_102631 = ({ double t241906 = std::ceil(({ Value t241905 = add(S44_102628, Value(G.SEE2_4693)); (num(t241905) / G.DEEP4_4694); })); (t241906 * G.DEEP4_4694); });
(void)({ const Value t241907[] = {get(self, NM(450), SITE(152464)), Value(a2_102630), Value(((e_102631 / G.PIECE_4692) - 1.0)), Value(function(w17282, "", 1, {self}, 2))}; call(ring7_102627, undefined, t241907, uint32_t(4)); });
(void)({ const Value t241908[] = {get(self, NM(62), SITE(152465)), Value(std::floor(({ Value t241909 = add(s2_102623, Value(G.SEE2_4693)); (num(t241909) / G.DEEP4_4694); }))), Value(std::floor(({ Value t241910 = add(S44_102628, Value(G.FAR9_4695)); (num(t241910) / G.DEEP4_4694); }))), Value(function(w17283, "", 1, {self}, 2))}; call(ring7_102627, undefined, t241908, uint32_t(4)); });
(void)({ const Value t241911[] = {get(self, NM(53), SITE(152466)), Value(std::floor((B14_102629 / G.WOOD7_4696))), Value(std::floor(({ Value t241912 = add(S44_102628, Value(G.TREES3_4697)); (num(t241912) / G.WOOD7_4696); }))), Value(function(w17284, "", 1, {self}, 2))}; call(ring7_102627, undefined, t241911, uint32_t(4)); });
return n3_102626->v;
}
// function 145942
Value w17471(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_103391 = c[0]; 
(void)({ const Value t243800 = global(NM(2510), SITE(154239)); ({ const Value t243801[] = {TX(13949), get(e_103391, NM(2831), SITE(154240))}; invoke(t243800, NM(32), SITE(154241), t243801, uint32_t(2)); }); });
(void)({ const Value t243802 = self; invoke(t243802, NM(690), SITE(154242), nullptr, uint32_t(0)); });
return undefined;
}
// stopsItself 146254
Value w17499(const Call& c) { (void)c;     Value v_103477 = c[0]; Value left_103478 = c[1]; Value since3_103479 = c[2]; Value foot8_103480 = c[3]; Value way4_103481 = c[4]; 
return Value(((less(v_103477, Value(0.1), 3) && (less(left_103478, Value((({ double t244125 = (num(({ const Value t244124[] = {v_103477}; call(way4_103481, undefined, t244124, uint32_t(1)); })) * 1.08); (t244125 + (0.3 * num(v_103477))); }) + 4.0)), 0) || (less(since3_103479, Value(1.0), 1) && less(foot8_103480, Value(0.2), 0)))) ? 1.0 : 0.0));
}
// ask 148181
Value w17645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104396 = c[0]; Value s2_104397 = c[1]; 
bool all6_104398 = true;
for (Walk t246395(({ const Value t246399 = ({ Value t246397; t246397 = ({ const Value t246398 = get(self, NM(807), SITE(156451)); if (t246398.none()) goto L246396; get(t246398, NM(117), SITE(156452)); }); L246396: t246397; }); truthy(t246399) ? t246399 : Value(array()); })); t246395.next();) { Value o_104399 = t246395.now();
{
double d_104400 = (num(get(o_104399, NM(103), SITE(156453))) - num(s2_104397));
if (((d_104400 < (-14.0)) || (d_104400 > 350.0))) {
continue;
}
const Value t246401 = listOf(({ const Value t246400[] = {o_104399, get(get(get(A3_104396, NM(4), SITE(156454)), NM(104), SITE(156455)), NM(80), SITE(156456))}; call(G.keyOf_4926, undefined, t246400, uint32_t(2)); })); Value key7_104401 = element(t246401, 0.0); Value spec2_104402 = element(t246401, 1.0);
if (!truthy(({ const Value t246402 = get(A3_104396, NM(173), SITE(156457)); ({ const Value t246403[] = {key7_104401, spec2_104402}; invoke(t246402, NM(1146), SITE(156458), t246403, uint32_t(2)); }); }))) {
(void)(all6_104398 = false);
}
}
}
return Value(all6_104398);
}
// put5 148990
Value w17699(const Call& c) { (void)c;     Value o_104777 = c[0]; Value k_104778 = c[1]; 
double g_104779 = (num(({ Value t247285 = ({ Value t247284 = element(o_104777, 0.0); add(t247284, element(o_104777, 1.0)); }); add(t247285, element(o_104777, 2.0)); })) / 3.0);
return listed({Value((((((num(element(o_104777, 0.0)) * 0.9) + (g_104779 * 0.1)) * num(k_104778)) * 0.99) + 5.0)), Value(((((num(element(o_104777, 1.0)) * 0.9) + (g_104779 * 0.1)) * num(k_104778)) + 6.0)), Value((((((num(element(o_104777, 2.0)) * 0.9) + (g_104779 * 0.1)) * num(k_104778)) * 0.97) + 6.0))});
}
// clamp18 150626
Value w17882(const Call& c) { (void)c;     Value x_105814 = c[0]; Value t250281 = c[1]; if (t250281.undef()) t250281 = Value(0.0); Value a2_105815 = t250281; Value t250282 = c[2]; if (t250282.undef()) t250282 = Value(1.0); Value b_105816 = t250282; 
return (less(x_105814, a2_105815, 0) ? a2_105815 : (less(x_105814, b_105816, 1) ? b_105816 : x_105814));
}
// heads 151838
Value w17972(const Call& c) { Globals& G = *now_; (void)c;     Value o_106407 = c[0]; 
return ({ const Value t251422[] = {o_106407, Value(G.STAND2_5056), Value((-2.0)), Value((-4.0)), TX(60), TX(60)}; call(G.pose3_5072, undefined, t251422, uint32_t(6)); });
}
// reset 152515
Value w18013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t251855 = self; invoke(t251855, NM(478), SITE(161130), nullptr, uint32_t(0)); });
(void)({ const double t251856 = 0.0; set(get(self, NM(200), SITE(161131)), NM(82), Value(t251856), SITE(161132)); t251856; });
(void)({ const Value t251865 = ({ const Value t251864 = ({ const Value t251863 = ({ const Value t251862 = ({ const Value t251861 = ({ const Value t251860 = ({ const Value t251859 = ({ const Value t251858 = ({ const Value t251857 = null; set(self, NM(945), t251857, SITE(161133)); t251857; }); set(self, NM(1785), t251858, SITE(161134)); t251858; }); set(self, NM(2270), t251859, SITE(161135)); t251859; }); set(self, NM(404), t251860, SITE(161136)); t251860; }); set(self, NM(2260), t251861, SITE(161137)); t251861; }); set(self, NM(488), t251862, SITE(161138)); t251862; }); set(self, NM(2073), t251863, SITE(161139)); t251863; }); set(self, NM(1930), t251864, SITE(161140)); t251864; }); set(self, NM(2210), t251865, SITE(161141)); t251865; });
(void)({ const double t251866 = (-1.0); set(self, NM(3765), Value(t251866), SITE(161142)); t251866; });
(void)({ const double t251886 = ({ const double t251885 = ({ const double t251884 = ({ const double t251883 = ({ const double t251882 = ({ const double t251881 = ({ const double t251880 = ({ const double t251879 = ({ const double t251878 = ({ const double t251877 = ({ const double t251876 = ({ const double t251875 = ({ const double t251874 = ({ const double t251873 = ({ const double t251872 = ({ const double t251871 = ({ const double t251870 = ({ const double t251869 = ({ const double t251868 = ({ const double t251867 = 0.0; set(self, NM(159), Value(t251867), SITE(161143)); t251867; }); set(self, NM(3766), Value(t251868), SITE(161144)); t251868; }); set(self, NM(3767), Value(t251869), SITE(161145)); t251869; }); set(self, NM(3768), Value(t251870), SITE(161146)); t251870; }); set(self, NM(1129), Value(t251871), SITE(161147)); t251871; }); set(self, NM(482), Value(t251872), SITE(161148)); t251872; }); set(self, NM(3769), Value(t251873), SITE(161149)); t251873; }); set(self, NM(164), Value(t251874), SITE(161150)); t251874; }); set(self, NM(3770), Value(t251875), SITE(161151)); t251875; }); set(self, NM(3771), Value(t251876), SITE(161152)); t251876; }); set(self, NM(3772), Value(t251877), SITE(161153)); t251877; }); set(self, NM(3773), Value(t251878), SITE(161154)); t251878; }); set(self, NM(79), Value(t251879), SITE(161155)); t251879; }); set(self, NM(3774), Value(t251880), SITE(161156)); t251880; }); set(self, NM(1326), Value(t251881), SITE(161157)); t251881; }); set(self, NM(1804), Value(t251882), SITE(161158)); t251882; }); set(self, NM(3775), Value(t251883), SITE(161159)); t251883; }); set(self, NM(1439), Value(t251884), SITE(161160)); t251884; }); set(self, NM(3776), Value(t251885), SITE(161161)); t251885; }); set(self, NM(2431), Value(t251886), SITE(161162)); t251886; });
(void)({ const double t251888 = ({ const double t251887 = (-1.0); set(self, NM(441), Value(t251887), SITE(161163)); t251887; }); set(self, NM(38), Value(t251888), SITE(161164)); t251888; });
(void)({ const double t251889 = 0.0; set(self, NM(1160), Value(t251889), SITE(161165)); t251889; });
(void)({ const bool t251890 = false; set(self, NM(1538), Value(t251890), SITE(161166)); t251890; });
(void)({ const bool t251895 = ({ const bool t251894 = ({ const bool t251893 = ({ const bool t251892 = ({ const bool t251891 = false; set(self, NM(137), Value(t251891), SITE(161167)); t251891; }); set(self, NM(2235), Value(t251892), SITE(161168)); t251892; }); set(self, NM(2086), Value(t251893), SITE(161169)); t251893; }); set(self, NM(2251), Value(t251894), SITE(161170)); t251894; }); set(self, NM(575), Value(t251895), SITE(161171)); t251895; });
(void)({ const bool t251896 = true; set(self, NM(3777), Value(t251896), SITE(161172)); t251896; });
(void)({ const double t251897 = 99.0; set(self, NM(3778), Value(t251897), SITE(161173)); t251897; });
(void)({ const double t251902 = ({ const double t251901 = ({ const double t251900 = ({ const double t251899 = ({ const double t251898 = (-1.0); set(self, NM(3779), Value(t251898), SITE(161174)); t251898; }); set(self, NM(163), Value(t251899), SITE(161175)); t251899; }); set(self, NM(3780), Value(t251900), SITE(161176)); t251900; }); set(self, NM(3781), Value(t251901), SITE(161177)); t251901; }); set(self, NM(3782), Value(t251902), SITE(161178)); t251902; });
Value p_106561 = get(self, NM(2040), SITE(161179));
(void)({ const double t251912 = ({ const double t251911 = ({ const double t251910 = ({ const double t251909 = ({ const double t251908 = ({ const double t251907 = ({ const double t251906 = ({ const double t251905 = ({ const double t251904 = ({ const double t251903 = 0.0; set(p_106561, NM(1053), Value(t251903), SITE(161180)); t251903; }); set(p_106561, NM(2450), Value(t251904), SITE(161181)); t251904; }); set(p_106561, NM(3760), Value(t251905), SITE(161182)); t251905; }); set(p_106561, NM(3783), Value(t251906), SITE(161183)); t251906; }); set(p_106561, NM(376), Value(t251907), SITE(161184)); t251907; }); set(p_106561, NM(898), Value(t251908), SITE(161185)); t251908; }); set(p_106561, NM(3784), Value(t251909), SITE(161186)); t251909; }); set(p_106561, NM(3759), Value(t251910), SITE(161187)); t251910; }); set(p_106561, NM(3785), Value(t251911), SITE(161188)); t251911; }); set(p_106561, NM(380), Value(t251912), SITE(161189)); t251912; });
(void)({ const bool t251913 = true; set(p_106561, NM(362), Value(t251913), SITE(161190)); t251913; });
return undefined;
}
// function 152806
Value w18037(const Call& c) { (void)c;     Value s2_106709 = c[0]; 
(void)({ const double t252398 = 1.0; set(s2_106709, NM(1964), Value(t252398), SITE(161593)); t252398; });
return undefined;
}
// function 154363
Value w18132(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_107454 = c.fn->held_()[0];  Value i_107458 = c[0]; 
return Value(((num(({ const Value t254921[] = {add(Value((num(n3_107454) * 7.0)), i_107458)}; call(G.rand_5116, undefined, t254921, uint32_t(1)); })) * 2.0) - 1.0));
}
// smoke 154753
Value w18155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107768 = c[0]; Value q2_107769 = c[1]; Value L5_107770 = c[2]; 
Value S44_107771 = ({ Value t255565; t255565 = ({ const Value t255566 = get(self, NM(744), SITE(164360)); if (t255566.none()) goto L255564; get(t255566, NM(863), SITE(164361)); }); L255564: t255565; });
if (!truthy(S44_107771)) {
return undefined;
}
Value C7_107772 = get(A3_107768, NM(3181), SITE(164362)); double wide4_107773 = (num(get(get(self, NM(186), SITE(164363)), NM(4), SITE(164364))) * 0.42);
{ double i_107774 = 0.0;
for (; ({ double t255568 = i_107774; less(Value(t255568), lengthOf(S44_107771, SITE(164365)), 0); }); (void)(i_107774 = (i_107774 + 9.0))) {
if (less(element(S44_107771, (i_107774 + 4.0)), Value(0.0), 1)) {
{
double n3_107775 = (i_107774 / 9.0); Value ty_107776 = element(S44_107771, (i_107774 + 6.0)); Value M7_107777 = element(G.SM_4579, ty_107776); double f3_107778 = ({ Value t255569 = element(S44_107771, (i_107774 + 5.0)); (num(t255569) / num(element(S44_107771, (i_107774 + 4.0)))); });
bool thick_107779 = (equal(ty_107776, Value(5.0)) && equal(get(self, NM(83), SITE(164366)), TX(2788))); bool dense_107780 = ((equal(ty_107776, Value(1.0)) || equal(ty_107776, Value(3.0))) && equal(get(self, NM(83), SITE(164367)), TX(1567)));
if (less(element(S44_107771, (i_107774 + 5.0)), Value(0.04), 0)) {
(void)({ Value t255571 = get(self, NM(753), SITE(164370)); ({ const Value t255570 = get(get(self, NM(124), SITE(164368)), NM(271), SITE(164369)); put(t255571, Value(n3_107775), t255570); t255570; }); });
}
Value r4_107781 = ({ Value t255574 = element(M7_107777, 2.0); add(t255574, Value(({ double t255573 = (({ Value t255572 = element(M7_107777, 3.0); (num(t255572) - num(element(M7_107777, 2.0))); }) * std::sqrt(f3_107778)); (t255573 * num(element(S44_107771, (i_107774 + 7.0)))); }))); }); double h4_107782 = std::fabs(std::sin(num(add(Value((n3_107775 * 12.9)), element(S44_107771, (i_107774 + 8.0)))))); Value side8_107783 = ({ Value t255575 = element(get(self, NM(753), SITE(164371)), n3_107775); add(t255575, Value(((equal(ty_107776, Value(0.0)) || equal(ty_107776, Value(5.0))) ? ((truthy(double(i32(n3_107775) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_107773 + ((h4_107782 - 0.5) * 0.3)) + ((f3_107778 * h4_107782) * 1.1))) : ((h4_107782 - 0.5) * (0.5 + (1.6 * f3_107778)))))); }); Value p_107784 = ({ const Value t255576 = self; ({ const Value t255577[] = {A3_107768, q2_107769, element(S44_107771, i_107774), side8_107783, Value(({ double t255578 = (num(r4_107781) * (thick_107779 ? 1.6 : 1.1)); Jmax(t255578, num(element(S44_107771, (i_107774 + 1.0)))); }))}; invoke(t255576, NM(81), SITE(164372), t255577, uint32_t(5)); }); }); Value c2_107785 = ({ const Value t255579[] = {({ const Value t255580 = element(M7_107777, 0.0); ({ const Value t255581[] = {Value(1.0)}; invoke(t255580, NM(74), SITE(164374), t255581, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(164373)), undefined, t255579, uint32_t(2)); });
double near14_107786 = (!truthy(get(A3_107768, NM(3634), SITE(164379))) ? ({ double t255586 = ({ double t255583 = ({ Value t255582 = element(p_107784, 0.0); (num(t255582) - num(element(get(A3_107768, NM(287), SITE(164375)), 0.0))); }); (t255583 * num(element(get(A3_107768, NM(1823), SITE(164376)), 0.0))); }); (t255586 + ({ double t255585 = ({ Value t255584 = element(p_107784, 2.0); (num(t255584) - num(element(get(A3_107768, NM(287), SITE(164377)), 2.0))); }); (t255585 * num(element(get(A3_107768, NM(1823), SITE(164378)), 2.0))); })); }) : 9.0);
if ((near14_107786 < 0.9)) {
continue;
}
(void)({ const Value t255587 = C7_107772; ({ const Value t255588[] = {element(p_107784, 0.0), element(p_107784, 1.0), element(p_107784, 2.0), Value((num(r4_107781) * (thick_107779 ? 1.9 : (dense_107780 ? 1.7 : 1.25)))), ({ const Value t255589 = L5_107770; ({ const Value t255590[] = {listed({Value(double(i32(num(c2_107785)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_107785)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_107785)) & i32(255.0)))})}; invoke(t255589, NM(193), SITE(164380), t255590, uint32_t(1)); }); }), Value(({ double t255594 = (((num(element(M7_107777, 6.0)) * ((thick_107779 || dense_107780) ? 0.95 : 0.55)) * Jpow((1.0 - f3_107778), 1.1)) * Jmin(1.0, (f3_107778 * 9.0))); (t255594 * ((near14_107786 < 3.0) ? ({ Value t255593 = ({ const Value t255591[] = {Value(((near14_107786 - 0.9) / 0.9))}; call(G.clamp22_5110, undefined, t255591, uint32_t(1)); }); (num(t255593) / num(({ const Value t255592[] = {Value(((near14_107786 - 0.6) / 2.4))}; call(G.clamp22_5110, undefined, t255592, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t255587, NM(261), SITE(164381), t255588, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// level 155096
Value w18185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107903 = c[0]; Value box11_107904 = c[1]; Value q2_107905 = c[2]; 
if (!truthy(get(q2_107905, NM(1464), SITE(164667)))) {
return get(q2_107905, NM(506), SITE(164668));
}
if (({ Value t255866 = get(box11_107904, NM(140), SITE(164669)); less(t255866, Value((num(get(box11_107904, NM(4), SITE(164670))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot8_107906 = ({ const Value t255867 = get(q2_107905, NM(191), SITE(164671)); !t255867.none() ? t255867 : Value(6.0); }); Value C7_107907 = ({ const bool t255871 = equal(get(q2_107905, NM(1464), SITE(164672)), Value(2.0)); !t255871 ? Value(t255871) : ({ Value t255869; t255869 = ({ const Value t255870 = element(G.ENDS_940, i_107903); if (t255870.none()) goto L255868; get(t255870, NM(1582), SITE(164673)); }); L255868: t255869; }); }); Value D11_107908 = ({ Value t255873; t255873 = ({ const Value t255874 = C7_107907; if (t255874.none()) goto L255872; get(t255874, NM(2306), SITE(164674)); }); L255872: t255873; });
if (truthy(({ const Value t255875 = C7_107907; !truthy(t255875) ? t255875 : Value(!truthy(D11_107908)); }))) {
return ({ 0.0; undefined; });
}
double y_107909 = (truthy(C7_107907) ? ({ double t255883 = ({ double t255879 = (num(get(box11_107904, NM(140), SITE(164675))) - num(foot8_107906)); (t255879 - ({ double t255878 = ({ double t255876 = (num(element(D11_107908, 2.0)) * 1.16); (t255876 - num(element(D11_107908, 1.0))); }); (t255878 * num(({ const Value t255877[] = {box11_107904}; call(G.scaleOf_5127, undefined, t255877, uint32_t(1)); }))); })); }); Jmin(t255883, (-num(({ const Value t255880 = G.Cab_5005; ({ const Value t255881[] = {i_107903, box11_107904, ({ const Value t255882[] = {box11_107904}; call(G.scaleOf_5127, undefined, t255882, uint32_t(1)); }), made(SHAPE(2491), {Value(1.0), Value(function(w18186, "floor", 2, {foot8_107906, box11_107904}, 2))})}; invoke(t255880, NM(3861), SITE(164676), t255881, uint32_t(4)); }); })))); }) : ({ double t255884 = (num(get(box11_107904, NM(140), SITE(164677))) - num(foot8_107906)); (t255884 - (0.29 * num(get(box11_107904, NM(4), SITE(164678))))); }));
Value low9_107910 = ({ const Value t255885[] = {Value((y_107909 / num(get(box11_107904, NM(140), SITE(164679))))), Value((truthy(C7_107907) ? 0.26 : 0.4)), Value((truthy(C7_107907) ? 0.64 : ({ double t255889 = (truthy(({ const Value t255886[] = {i_107903}; call(G.lensOf_5019, undefined, t255886, uint32_t(1)); })) ? 0.5 : 0.62); (t255889 * (1.0 - ({ Value t255888 = ({ const Value t255887 = get(q2_107905, NM(434), SITE(164680)); truthy(t255887) ? t255887 : Value(0.0); }); (num(t255888) / num(get(box11_107904, NM(140), SITE(164681)))); }))); })))}; call(G.clamp23_5125, undefined, t255885, uint32_t(3)); });
double up6_107911 = ({ double t255891 = ({ Value t255890 = get(self, NM(627), SITE(164682)); (num(t255890) * num(get(self, NM(627), SITE(164683)))); }); (t255891 * (3.0 - (2.0 * num(get(self, NM(627), SITE(164684)))))); }); double high4_107912 = Jmin(num(low9_107910), G.HIGH6_5129);
if (truthy(({ const Value t255894 = ({ const Value t255893 = C7_107907; !truthy(t255893) ? t255893 : ({ const Value t255892 = get(q2_107905, NM(710), SITE(164685)); truthy(t255892) ? t255892 : Value(less(get(self, NM(627), SITE(164686)), Value(0.0), 1)); }); }); !truthy(t255894) ? t255894 : Value(less(Value(high4_107912), low9_107910, 0)); }))) {
(void)({ const Value t255895 = listed({Value((high4_107912 * num(get(box11_107904, NM(140), SITE(164687))))), Value((num(low9_107910) * num(get(box11_107904, NM(140), SITE(164688)))))}); set(self, NM(604), t255895, SITE(164689)); t255895; });
}
return (truthy(C7_107907) ? add(low9_107910, Value(((high4_107912 - num(low9_107910)) * up6_107911))) : low9_107910);
}
// body3 155392
Value f18226(Value i_108078, Value k_108079, Value year_108080, Value coat3_108081, Value id_108082) { Globals& G = *now_; 
Value A3_108083 = element(G.ART2_708, i_108078); double mid6_108084 = (num(({ Value t256464 = get(A3_108083, NM(166), SITE(165279)); add(t256464, get(A3_108083, NM(394), SITE(165280))); })) / 2.0); Value ax2_108085 = get(A3_108083, NM(236), SITE(165281));
return made(SHAPE(2506), {id_108082, k_108079, lengthOf(A3_108083, SITE(165282)), Value((equal(k_108079, TX(776)) ? 0.5 : ((equal(k_108079, TX(770)) || equal(k_108079, TX(773))) ? 2.5 : (equal(k_108079, TX(4198)) ? 1.3 : 1.8)))), get(A3_108083, NM(42), SITE(165283)), Value((num(get(({ const Value t256465 = ax2_108085; ({ const Value t256466[] = {Value((-1.0))}; invoke(t256465, NM(81), SITE(165284), t256466, uint32_t(1)); }); }), NM(7), SITE(165285))) - mid6_108084)), Value((num(get(element(ax2_108085, 0.0), NM(7), SITE(165286))) - mid6_108084)), get(({ const Value t256467 = ax2_108085; ({ const Value t256468[] = {Value((-1.0))}; invoke(t256467, NM(81), SITE(165287), t256468, uint32_t(1)); }); }), NM(61), SITE(165288)), year_108080, coat3_108081});
}
// function 156333
Value w18314(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_108458 = c.fn->held_()[0]; const Value cars6_108457 = c.fn->held_()[1];  Value e_108461 = c[0]; 
Value d_108462 = get(e_108461, NM(235), SITE(166641));
if ((({ Value t257830 = get(d_108462, NM(532), SITE(166642)); !equal(t257830, get(self, NM(532), SITE(166643))); }) || ({ Value t257831 = get(d_108462, NM(221), SITE(166644)); !equal(t257831, get(self, NM(221), SITE(166645))); }))) {
return undefined;
}
if (truthy(get(d_108462, NM(862), SITE(166646)))) {
{
(void)({ const Value t257832 = store5_108458; ({ const Value t257833[] = {add(TX(14149), get(d_108462, NM(532), SITE(166647))), made(SHAPE(2527), {get(d_108462, NM(221), SITE(166648)), get(d_108462, NM(2066), SITE(166649))})}; invoke(t257832, NM(76), SITE(166650), t257833, uint32_t(2)); }); });
(void)({ const Value t257834 = null; set(self, NM(780), t257834, SITE(166651)); t257834; });
(void)({ const Value t257835 = get(self, NM(3876), SITE(166652)); invoke(t257835, NM(3898), SITE(166653), nullptr, uint32_t(0)); });
(void)({ const Value t257836 = self; invoke(t257836, NM(3897), SITE(166654), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_108462, NM(2066), SITE(166655)), NM(0), SITE(166656)), SITE(166657)), Value(1.0), 1)) {
{
(void)({ const Value t257837 = get(d_108462, NM(2066), SITE(166658)); set(self, NM(780), t257837, SITE(166659)); t257837; });
(void)({ const Value t257838 = get(self, NM(722), SITE(166660)); ({ const Value t257839[] = {({ const Value t257840 = self; invoke(t257840, NM(1146), SITE(166661), nullptr, uint32_t(0)); }), get(element(cars6_108457, get(d_108462, NM(532), SITE(166662))), NM(2066), SITE(166663)), get(d_108462, NM(2066), SITE(166664))}; invoke(t257838, NM(76), SITE(166665), t257839, uint32_t(3)); }); });
}
}
}
return undefined;
}
// leave 157387
Value w18415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(450), SITE(167589)))) {
return undefined;
}
(void)({ const Value t258782 = self; ({ const Value t258783[] = {get(G.SAY4_5229, NM(3930), SITE(167590))}; invoke(t258782, NM(1182), SITE(167591), t258783, uint32_t(1)); }); });
(void)({ const bool t258784 = false; set(self, NM(450), Value(t258784), SITE(167592)); t258784; });
return undefined;
}
// torque 157944
Value w18458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_108946 = c[0]; 
Value q2_108947 = get(self, NM(779), SITE(168046)); Value x_108948 = ({ const Value t259358[] = {Value((num(r4_108946) / num(get(q2_108947, NM(655), SITE(168047))))), Value(0.0), Value((G.GRID2_5281 - 0.001))}; call(G.clamp28_5280, undefined, t259358, uint32_t(3)); }); double k_108949 = double(i32(num(x_108948)) | i32(0.0));
return ({ Value t259361 = element(get(q2_108947, NM(2067), SITE(168048)), k_108949); add(t259361, Value(({ double t259360 = ({ Value t259359 = element(get(q2_108947, NM(2067), SITE(168049)), (k_108949 + 1.0)); (num(t259359) - num(element(get(q2_108947, NM(2067), SITE(168050)), k_108949))); }); (t259360 * (num(x_108948) - k_108949)); }))); });
}
// swims 158123
Value w18467(const Call& c) { Globals& G = *now_; (void)c;     Value mm_108996 = c[0]; Value v_108997 = c[1]; 
double f3_108998 = (22.2 * Jpow((num(mm_108996) / 7.0), (-0.259)));
return Value(({ Value t259467 = ({ const Value t259465[] = {Value(((num(mm_108996) - 0.6) / 1.2))}; call(G.soft01_5310, undefined, t259465, uint32_t(1)); }); (num(t259467) * num(({ const Value t259466[] = {Value(((num(v_108997) - (0.66 * f3_108998)) / (0.55 * f3_108998)))}; call(G.soft01_5310, undefined, t259466, uint32_t(1)); }))); }));
}
// fresh3 158127
Value w18468(const Call& c) { (void)c;     Value f3_108999 = c[0]; 
return Value((less(f3_108999, Value(0.45), 0) ? 1.0 : (less(f3_108999, Value(0.75), 1) ? (-1.5) : (1.0 - ((num(f3_108999) - 0.45) / 0.12)))));
}
// tell 158582
Value w18500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_109273 = c[0]; 
(void)({ const Value t260063 = get(self, NM(126), SITE(168754)); ({ const Value t260064[] = {l_109273}; invoke(t260063, NM(2356), SITE(168755), t260064, uint32_t(1)); }); });
return undefined;
}
// on 158607
Value w18505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(2609), SITE(168772))) && ({ Value t260086 = ({ Value t260083; t260083 = ({ const Value t260085 = ({ const Value t260084 = get(self, NM(60), SITE(168773)); invoke(t260084, NM(2540), SITE(168774), nullptr, uint32_t(0)); }); if (t260085.none()) goto L260082; get(t260085, NM(2609), SITE(168775)); }); L260082: t260083; }); equal(t260086, get(self, NM(2609), SITE(168776))); })));
}
// function 159680
Value w18605(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_109574 = c.fn->held_()[0];   
if (truthy(({ const Value t261473 = n3_109574; const double t261475 = num(get(t261473, NM(2263), SITE(170307))); const double t261476 = (t261475 + 1.0); set(t261473, NM(2263), Value(t261476), SITE(170308)); t261475; }))) {
return undefined;
}
(void)({ const Value t261477 = self; ({ const Value t261478[] = {Value(0.3)}; invoke(t261477, NM(3679), SITE(170309), t261478, uint32_t(1)); }); });
(void)({ const Value t261479 = self; ({ const Value t261480[] = {Value(0.35), Value(1.0), TX(14434), made(SHAPE(2568), {add(Value(0.5), ({ const Value t261481 = self; invoke(t261481, NM(1391), SITE(170310), nullptr, uint32_t(0)); }))})}; invoke(t261479, NM(4020), SITE(170311), t261480, uint32_t(4)); }); });
(void)({ const Value t261482 = self; ({ const Value t261483[] = {Value(0.75), Value(1.0), listed({TX(1240), TX(1676), TX(14420), TX(1240)}), made(SHAPE(2566), {Value(0.35)})}; invoke(t261482, NM(4020), SITE(170312), t261483, uint32_t(4)); }); });
return undefined;
}
// function 159830
Value w18618(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_109631 = c[0]; 
return Value(((num(get(self, NM(174), SITE(170450))) - num(t_109631)) < 60.0));
}
// function 159928
Value w18643(const Call& c) { (void)c;     const Value t261900 = listOf(c[0]); Value id_109702 = element(t261900, 0.0); Value group8_109703 = element(t261900, 1.0); Value size2_109704 = element(t261900, 2.0); Value wild3_109705 = element(t261900, 3.0); Value len3_109706 = element(t261900, 4.0); Value kB_109707 = element(t261900, 5.0); Value loop2_109708 = element(t261900, 6.0); Value who3_109709 = element(t261900, 7.0); Value say6_109710 = element(t261900, 8.0); 
return made(SHAPE(2584), {id_109702, group8_109703, size2_109704, wild3_109705, len3_109706, kB_109707, loop2_109708, who3_109709, say6_109710});
}
// function 160353
Value w18806(const Call& c) { Globals& G = *now_; (void)c;     Value e_109947 = c[0]; 
return Value((({ Value t263244 = ({ Value t263242 = ({ const Value t263240[] = {e_109947, TX(14478), TX(1293), TX(14474), TX(14479)}; call(G.at16_5367, undefined, t263240, uint32_t(5)); }); add(t263242, Value((equal(get(e_109947, NM(104), SITE(171578)), TX(2601)) ? (0.5 * num(({ const Value t263241[] = {e_109947, TX(34), TX(13264), TX(1293), TX(14468)}; call(G.at16_5367, undefined, t263241, uint32_t(5)); }))) : 0.0))); }); (num(t263244) * num(({ const Value t263243[] = {e_109947, Value(1.6), Value(3.5)}; call(G.airy_5372, undefined, t263243, uint32_t(3)); }))); }) * 0.8));
}
// function 160433
Value w18879(const Call& c) { Globals& G = *now_; (void)c;     Value e_110023 = c[0]; 
return Value(({ Value t263734 = ({ const Value t263732[] = {e_110023}; call(G.eve5_5383, undefined, t263732, uint32_t(1)); }); (num(t263734) * num(({ const Value t263733[] = {e_110023}; call(G.dry5_5381, undefined, t263733, uint32_t(1)); }))); }));
}
// function 160568
Value w18957(const Call& c) { (void)c;     Value e_110106 = c[0]; 
return Value(({ double t264198 = ({ double t264197 = ({ Value t264194 = ({ const Value t264190 = e_110106; ({ const Value t264191[] = {TX(24), TX(2103), TX(1955)}; invoke(t264190, NM(81), SITE(172036), t264191, uint32_t(3)); }); }); (num(t264194) * (truthy(({ const Value t264192 = e_110106; ({ const Value t264193[] = {TX(1952)}; invoke(t264192, NM(81), SITE(172037), t264193, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t264197 * num(({ const Value t264195 = e_110106; ({ const Value t264196[] = {Value(1.0), Value(6.0)}; invoke(t264195, NM(624), SITE(172038), t264196, uint32_t(2)); }); }))); }); (t264198 * (truthy(get(e_110106, NM(1886), SITE(172039))) ? 0.9 : 1.1)); }));
}
// function 160577
Value w18966(const Call& c) { (void)c;     Value e_110115 = c[0]; 
return Value((({ Value t264248 = ({ Value t264244 = ({ Value t264243 = get(e_110115, NM(549), SITE(172062)); add(t264243, Value((0.9 * num(get(e_110115, NM(426), SITE(172063)))))); }); add(t264244, Value((0.5 * num(get(e_110115, NM(4086), SITE(172064)))))); }); (num(t264248) * num(({ const Value t264247 = ({ const Value t264245 = e_110115; ({ const Value t264246[] = {TX(24), TX(1955), TX(13078), TX(618)}; invoke(t264245, NM(81), SITE(172065), t264246, uint32_t(4)); }); }); truthy(t264247) ? t264247 : Value(0.2); }))); }) * 1.2));
}
// function 161742
Value w19171(const Call& c) { (void)c;   const Value H7_110677 = c.fn->held_()[0];  Value k2_110692 = c[0]; 
return element(element(H7_110677, k2_110692), 0.0);
}
// function 161898
Value w19198(const Call& c) { (void)c;      
return null;
}
// function 162713
Value w19277(const Call& c) { (void)c;     Value w_111111 = c[0]; 
return Value(!equal(w_111111, TX(1974)));
}
// function 163320
Value w19395(const Call& c) { (void)c;     Value a2_111448 = c[0]; 
return listed({a2_111448, get(a2_111448, NM(7), SITE(176409))});
}
// straps 163845
Value w19429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111685 = c[0]; 
const Value t269799 = get(self, NM(296), SITE(176900)); needObject(t269799); Value k_111686 = get(t269799, NM(152), SITE(176901)); Value X_111687 = get(t269799, NM(481), SITE(176902)); Value g_111688 = get(get(self, NM(296), SITE(176903)), NM(8), SITE(176904)); Value A3_111689 = ({ Value t269800 = G.ART2_708; element(t269800, get(self, NM(532), SITE(176905))); }); Value kind3_111690 = get(get(self, NM(2217), SITE(176906)), NM(83), SITE(176907)); Value ax2_111691 = get(A3_111689, NM(236), SITE(176908)); Value first4_111692 = element(ax2_111691, 0.0); Value end2_111693 = ({ const Value t269801 = ax2_111691; ({ const Value t269802[] = {Value((-1.0))}; invoke(t269801, NM(81), SITE(176909), t269802, uint32_t(1)); }); }); double hold4_111694 = Jmin(0.3, (num(get(first4_111692, NM(61), SITE(176910))) * 0.95)); Value o_111695 = get(get(self, NM(2217), SITE(176911)), NM(321), SITE(176912)); Value u_111696 = get(self, NM(81), SITE(176913));
Value one11_111697 = Value(function(w19430, "one11", 4, {u_111696, X_111687, o_111695, g_111688, k_111686, x_111685, self}, 2));
if (equal(kind3_111690, TX(529))) {
{
(void)({ const Value t269803[] = {add(get(A3_111689, NM(394), SITE(176914)), Value(0.75)), Value(0.5), Value((num(get(A3_111689, NM(394), SITE(176915))) - 0.3))}; call(one11_111697, undefined, t269803, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t269804 = TX(241); set(x_111685, NM(325), t269804, SITE(176916)); t269804; });
if (equal(kind3_111690, TX(776))) {
{
(void)({ const Value t269805[] = {Value((num(get(end2_111693, NM(7), SITE(176917))) - 0.22)), Value((num(get(A3_111689, NM(42), SITE(176918))) * 0.74)), add(get(end2_111693, NM(7), SITE(176919)), Value(0.62))}; call(one11_111697, undefined, t269805, uint32_t(3)); });
(void)({ const Value t269806[] = {Value((-0.12)), Value((num(get(A3_111689, NM(42), SITE(176920))) * 0.5)), Value((num(get(A3_111689, NM(394), SITE(176921))) - 0.45))}; call(one11_111697, undefined, t269806, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t269807[] = {Value(0.05), Value(hold4_111694), Value((num(get(A3_111689, NM(394), SITE(176922))) - 0.72)), Value(true)}; call(one11_111697, undefined, t269807, uint32_t(4)); });
(void)({ const Value t269808[] = {Value((-0.1)), Value(hold4_111694), Value((num(get(A3_111689, NM(394), SITE(176923))) - 0.52))}; call(one11_111697, undefined, t269808, uint32_t(3)); });
(void)({ const Value t269809[] = {Value((num(get(end2_111693, NM(7), SITE(176924))) - 0.05)), Value(hold4_111694), add(get(A3_111689, NM(166), SITE(176925)), Value(0.5)), Value(true)}; call(one11_111697, undefined, t269809, uint32_t(4)); });
(void)({ const Value t269810[] = {add(get(end2_111693, NM(7), SITE(176926)), Value(0.1)), Value(hold4_111694), add(get(A3_111689, NM(166), SITE(176927)), Value(0.32))}; call(one11_111697, undefined, t269810, uint32_t(3)); });
return undefined;
}
// seen 164425
Value w19471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t270624 = ({ Value t270622; t270622 = ({ const Value t270623 = get(self, NM(515), SITE(177586)); if (t270623.none()) goto L270621; get(t270623, NM(1197), SITE(177587)); }); L270621: t270622; }); truthy(t270624) ? t270624 : get(self, NM(515), SITE(177588)); });
}
// lamp8 164666
Value f19509(Value q2_112142, Value L5_112066, Value lit8_112070, double hazy2_112074) { Globals& G = *now_; 
return ({ const Value t271169[] = {({ const Value t271170[] = {({ const Value t271171[] = {({ const Value t271172 = L5_112066; ({ const Value t271173[] = {({ const Value t271174[] = {q2_112142, Value(0.86)}; call(G.dim14_5465, undefined, t271174, uint32_t(2)); })}; invoke(t271172, NM(193), SITE(178067), t271173, uint32_t(1)); }); }), q2_112142, lit8_112070}; call(G.mixc3_2579, undefined, t271171, uint32_t(3)); }), get(L5_112066, NM(506), SITE(178068)), Value(hazy2_112074)}; call(G.mixc3_2579, undefined, t271170, uint32_t(3)); })}; call(G.css2_2578, undefined, t271169, uint32_t(1)); });
}
// sign 166666
Value w19686(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_113067 = c[0]; Value t273435 = c[1]; if (t273435.undef()) t273435 = Value(0.016); Value dt_113068 = t273435; 
Value q2_113069 = get(self, NM(113), SITE(180203)); Value T6_113070 = get(self, NM(2251), SITE(180204));
if (truthy(T6_113070)) {
{
(void)({ const Value t273436 = T6_113070; const Value t273438 = get(t273436, NM(1245), SITE(180205)); const Value t273439 = add(t273438, dt_113068); set(t273436, NM(1245), t273439, SITE(180206)); t273439; });
if (((!truthy(q2_113069) || (std::fabs(({ Value t273440 = get(q2_113069, NM(103), SITE(180207)); (num(t273440) - num(get(T6_113070, NM(103), SITE(180208)))); })) > 60.0)) || less(get(q2_113069, NM(473), SITE(180209)), Value(1.0), 0))) {
{
if (less(({ const Value t273441 = T6_113070; const Value t273443 = get(t273441, NM(1144), SITE(180210)); const Value t273444 = add(t273443, dt_113068); set(t273441, NM(1144), t273444, SITE(180211)); t273444; }), Value(0.4), 1)) {
(void)({ const Value t273445 = null; set(self, NM(2251), t273445, SITE(180212)); t273445; });
}
}
} else {
{
(void)({ const double t273446 = 0.0; set(T6_113070, NM(1144), Value(t273446), SITE(180213)); t273446; });
(void)({ const Value t273447 = get(q2_113069, NM(473), SITE(180214)); set(T6_113070, NM(473), t273447, SITE(180215)); t273447; });
if (less(v_113067, Value((num(get(q2_113069, NM(296), SITE(180216))) * 1.02)), 0)) {
{
if (less(({ const Value t273448 = T6_113070; const Value t273450 = get(t273448, NM(285), SITE(180217)); const Value t273451 = add(t273450, dt_113068); set(t273448, NM(285), t273451, SITE(180218)); t273451; }), Value(1.0), 1)) {
(void)({ const Value t273452 = null; set(self, NM(2251), t273452, SITE(180219)); t273452; });
}
}
} else {
(void)({ const double t273453 = 0.0; set(T6_113070, NM(285), Value(t273453), SITE(180220)); t273453; });
}
}
}
return get(self, NM(2251), SITE(180221));
}
}
if (truthy(({ const Value t273458 = ({ const Value t273457 = ({ const Value t273455 = q2_113069; !truthy(t273455) ? t273455 : Value(({ Value t273454 = get(q2_113069, NM(296), SITE(180222)); less(t273454, Value((num(v_113067) * 0.97)), 0); })); }); !truthy(t273457) ? t273457 : Value(({ Value t273456 = get(q2_113069, NM(473), SITE(180223)); less(t273456, Value(((num(v_113067) * 6.0) + 40.0)), 0); })); }); !truthy(t273458) ? t273458 : Value(less(get(q2_113069, NM(473), SITE(180224)), Value(5.0), 1)); }))) {
return ({ const Value t273459 = made(SHAPE(2714), {get(q2_113069, NM(103), SITE(180225)), get(q2_113069, NM(296), SITE(180226)), get(q2_113069, NM(473), SITE(180227)), get(q2_113069, NM(271), SITE(180228)), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2251), t273459, SITE(180229)); t273459; });
}
return null;
}
// step 167238
Value w19730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113322 = c[0]; Value q2_113323 = c[1]; Value v_113324 = c[2]; 
Value tour2_113325 = get(self, NM(3870), SITE(180847)); Value w_113326 = get(tour2_113325, NM(515), SITE(180848)); Value s2_113327 = get(tour2_113325, NM(1912), SITE(180849)); Value T6_113328 = get(({ const Value t274089[] = {w_113326}; call(G.liveOf_2693, undefined, t274089, uint32_t(1)); }), NM(843), SITE(180850)); Value g_113329 = ({ const Value t274090 = get(tour2_113325, NM(3876), SITE(180851)); invoke(t274090, NM(4223), SITE(180852), nullptr, uint32_t(0)); }); Value W9_113330 = get(self, NM(150), SITE(180853)); Value me_113331 = get(self, NM(1077), SITE(180854));
(void)({ const Value t274091 = self; ({ const Value t274092[] = {t_113322}; invoke(t274091, NM(1961), SITE(180855), t274092, uint32_t(1)); }); });
if (truthy(({ Value t274094; t274094 = ({ const Value t274095 = get(tour2_113325, NM(2540), SITE(180856)); if (t274095.none()) goto L274093; get(t274095, NM(655), SITE(180857)); }); L274093: t274094; }))) {
(void)({ const bool t274096 = true; set(get(tour2_113325, NM(2540), SITE(180858)), NM(2610), Value(t274096), SITE(180859)); t274096; });
}
if (truthy(({ const Value t274098 = ({ const bool t274097 = !equal(get(self, NM(515), SITE(180860)), w_113326); t274097 ? Value(t274097) : get(self, NM(4215), SITE(180861)); }); truthy(t274098) ? t274098 : Value((std::fabs((num(s2_113327) - num(get(me_113331, NM(103), SITE(180862))))) > 400.0)); }))) {
{
(void)({ const Value t274099 = w_113326; set(self, NM(515), t274099, SITE(180863)); t274099; });
(void)({ const bool t274100 = false; set(self, NM(4215), Value(t274100), SITE(180864)); t274100; });
(void)({ const Value t274101 = W9_113330; ({ const Value t274102[] = {({ const Value t274107 = ({ Value t274104; t274104 = ({ const Value t274106 = ({ const Value t274105 = get(tour2_113325, NM(2540), SITE(180865)); if (t274105.none()) goto L274103; get(t274105, NM(1145), SITE(180866)); }); if (t274106.none()) goto L274103; get(t274106, NM(8), SITE(180867)); }); L274103: t274104; }); !t274107.none() ? t274107 : Value(0.0); })}; invoke(t274101, NM(1398), SITE(180868), t274102, uint32_t(1)); }); });
(void)({ const Value t274108 = get(self, NM(683), SITE(180869)); invoke(t274108, NM(1398), SITE(180870), nullptr, uint32_t(0)); });
(void)({ const Value t274110 = ({ const Value t274109 = null; set(self, NM(117), t274109, SITE(180871)); t274109; }); set(self, NM(61), t274110, SITE(180872)); t274110; });
(void)({ const bool t274111 = false; set(self, NM(3200), Value(t274111), SITE(180873)); t274111; });
(void)({ const Value t274112 = null; set(self, NM(3064), t274112, SITE(180874)); t274112; });
}
}
(void)({ const Value t274113 = s2_113327; set(me_113331, NM(103), t274113, SITE(180875)); t274113; });
(void)({ const Value t274114 = v_113324; set(me_113331, NM(296), t274114, SITE(180876)); t274114; });
Value free4_113332 = get(self, NM(710), SITE(180877)); Value H7_113333 = get(tour2_113325, NM(2540), SITE(180878)); Value N8_113334 = ({ Value t274116; t274116 = ({ const Value t274117 = H7_113333; if (t274117.none()) goto L274115; get(t274117, NM(219), SITE(180879)); }); L274115: t274116; }); Value Q6_113335 = ({ const Value t274118 = self; invoke(t274118, NM(707), SITE(180880), nullptr, uint32_t(0)); }); double h4_113336 = (num(get(me_113331, NM(4), SITE(180881))) / 2.0); bool off3_113337 = less(({ Value t274120; t274120 = ({ const Value t274121 = get(tour2_113325, NM(1107), SITE(180882)); if (t274121.none()) goto L274119; get(t274121, NM(442), SITE(180883)); }); L274119: t274120; }), Value(0.3), 1);
(void)({ const Value t274123 = self; Value t274122 = get(t274123, NM(81), SITE(180884)); if (!truthy(t274122)) { t274122 = Value(function(w19731, "", 1, {self}, 2)); set(t274123, NM(81), t274122, SITE(180885)); } t274122; });
if ((!truthy(H7_113333) && (!truthy(get(self, NM(807), SITE(180886))) || !truthy(get(self, NM(3200), SITE(180887)))))) {
{
Value F6_113362 = get(self, NM(123), SITE(180888));
(void)({ const Value t274124 = W9_113330; ({ const Value t274125[] = {(truthy(F6_113362) ? get(F6_113362, NM(8), SITE(180889)) : ({ const Value t274126[] = {Q6_113335, get(T6_113328, NM(143), SITE(180890))}; call(G.oursAt_297, undefined, t274126, uint32_t(2)); }))}; invoke(t274124, NM(1398), SITE(180891), t274125, uint32_t(1)); }); });
(void)({ const Value t274129 = (truthy(F6_113362) ? get(F6_113362, NM(866), SITE(180892)) : Value(({ Value t274128 = ({ const Value t274127 = get(T6_113328, NM(1592), SITE(180893)); truthy(t274127) ? t274127 : Value(0.0); }); (num(t274128) * G.LANE_288); }))); set(W9_113330, NM(866), t274129, SITE(180894)); t274129; });
(void)({ const Value t274131 = ({ const Value t274130 = null; set(self, NM(117), t274130, SITE(180895)); t274130; }); set(self, NM(61), t274131, SITE(180896)); t274131; });
(void)({ const bool t274132 = false; set(W9_113330, NM(710), Value(t274132), SITE(180897)); t274132; });
(void)({ const bool t274133 = true; set(self, NM(3200), Value(t274133), SITE(180898)); t274133; });
}
}
(void)({ const Value t274134 = null; set(self, NM(123), t274134, SITE(180899)); t274134; });
if (!equal(get(W9_113330, NM(710), SITE(180900)), free4_113332)) {
(void)({ const Value t274135 = self; ({ const Value t274136[] = {free4_113332, v_113324}; invoke(t274135, NM(4224), SITE(180901), t274136, uint32_t(2)); }); });
}
(void)({ const Value t274137 = self; ({ const Value t274138[] = {T6_113328}; invoke(t274137, NM(304), SITE(180902), t274138, uint32_t(1)); }); });
(void)({ const Value t274141 = ({ const Value t274139[] = {({ const Value t274140 = q2_113323; truthy(t274140) ? t274140 : Value(0.0); }), Value(0.0), Value(0.05)}; call(G.clamp34_5549, undefined, t274139, uint32_t(3)); }); set(self, NM(2649), t274141, SITE(180903)); t274141; });
Value X_113338 = ({ const Value t274145 = ({ Value t274143; t274143 = ({ const Value t274144 = get(tour2_113325, NM(2475), SITE(180904)); if (t274144.none()) goto L274142; get(t274144, NM(1294), SITE(180905)); }); L274142: t274143; }); truthy(t274145) ? t274145 : Value(object()); }); Value here3_113339 = ({ const Value t274151 = ({ Value t274147; t274147 = ({ const Value t274148 = w_113326; const Value t274149 = get(t274148, NM(93), SITE(180906)); if (t274149.none()) goto L274146; ({ const Value t274150[] = {s2_113327}; call(t274149, t274148, t274150, uint32_t(1)); }); }); L274146: t274147; }); truthy(t274151) ? t274151 : TX(2); }); Value soft9_113340 = ({ const Value t274159 = ({ Value t274153; t274153 = ({ const Value t274158 = ({ const Value t274156 = ({ const Value t274154 = global(NM(50), SITE(180907)); ({ const Value t274155[] = {G.SOFT7_5550}; invoke(t274154, NM(71), SITE(180908), t274155, uint32_t(1)); }); }); ({ const Value t274157[] = {Value(function(w19732, "", 1, {here3_113339}, 2))}; invoke(t274156, NM(208), SITE(180909), t274157, uint32_t(1)); }); }); if (t274158.none()) goto L274152; element(t274158, 1.0); }); L274152: t274153; }); !t274159.none() ? t274159 : Value(1.0); }); bool easy2_113341 = equal(get(g_113329, NM(677), SITE(180910)), Value(0.0)); double by3_113342 = (num(soft9_113340) * num(({ const Value t274160[] = {made(SHAPE(2723), {get(X_113338, NM(729), SITE(180911)), get(X_113338, NM(1393), SITE(180912)), get(X_113338, NM(3189), SITE(180913)), Value(easy2_113341)})}; call(G.ground6_5272, undefined, t274160, uint32_t(1)); }))); Value way4_113343 = (less(({ Value t274162; t274162 = ({ const Value t274163 = t_113322; if (t274163.none()) goto L274161; get(t274163, NM(762), SITE(180915)); }); L274161: t274162; }), Value(0.0), 1) ? get(t_113322, NM(762), SITE(180914)) : Value(by3_113342)); double own9_113344 = ({ Value t274169 = get(get(self, NM(273), SITE(180916)), NM(2020), SITE(180917)); (num(t274169) * num(({ const Value t274168 = ({ Value t274165; t274165 = ({ const Value t274167 = ({ const Value t274166 = get(tour2_113325, NM(2540), SITE(180918)); if (t274166.none()) goto L274164; get(t274166, NM(2085), SITE(180919)); }); if (t274167.none()) goto L274164; get(t274167, NM(183), SITE(180920)); }); L274164: t274165; }); truthy(t274168) ? t274168 : Value(1.0); }))); }); double mu_113345 = ({ const double t274170 = (own9_113344 * num(way4_113343)); set(self, NM(2020), Value(t274170), SITE(180921)); t274170; }); double firm2_113346 = (own9_113344 * Jmax(num(way4_113343), (0.85 * by3_113342))); Value R6_113347 = (truthy(free4_113332) ? ({ const Value t274171 = self; ({ const Value t274172[] = {s2_113327, v_113324, Q6_113335, T6_113328, Value(h4_113336)}; invoke(t274171, NM(1472), SITE(180922), t274172, uint32_t(5)); }); }) : ({ const Value t274173 = self; ({ const Value t274174[] = {s2_113327, v_113324, Q6_113335, T6_113328, Value(h4_113336)}; invoke(t274173, NM(647), SITE(180923), t274174, uint32_t(5)); }); }));
if (equal(get(self, NM(61), SITE(180924)), null)) {
(void)({ const Value t274175 = get(R6_113347, NM(568), SITE(180927)); const Value t274176 = listOf(t274175); ({ const Value t274177 = element(t274176, 0.0); set(self, NM(61), t274177, SITE(180925)); t274177; }); ({ const Value t274178 = element(t274176, 1.0); set(self, NM(117), t274178, SITE(180926)); t274178; }); t274175; });
} else {
{

(void)({ const double t274181 = ({ Value t274180 = ({ Value t274179 = get(self, NM(61), SITE(180928)); add(t274179, Value(f19733(0.0, free4_113332, R6_113347, q2_113323))); }); Jmin(num(t274180), num(element(get(R6_113347, NM(568), SITE(180929)), 0.0))); }); set(self, NM(61), Value(t274181), SITE(180930)); t274181; });
(void)({ const double t274184 = ({ double t274183 = ({ Value t274182 = get(self, NM(117), SITE(180931)); (num(t274182) - f19733(1.0, free4_113332, R6_113347, q2_113323)); }); Jmax(t274183, num(element(get(R6_113347, NM(568), SITE(180932)), 1.0))); }); set(self, NM(117), Value(t274184), SITE(180933)); t274184; });
}
}
if (less(q2_113323, Value(0.0), 1)) {
{
Value a2_113366 = (equal(get(self, NM(1313), SITE(180935)), null) ? Value(0.0) : ({ const Value t274185[] = {Value(((num(v_113324) - num(get(self, NM(1313), SITE(180934)))) / num(q2_113323))), Value((-30.0)), Value(30.0)}; call(G.clamp34_5549, undefined, t274185, uint32_t(3)); }));
(void)({ const Value t274186 = self; const Value t274188 = get(t274186, NM(808), SITE(180936)); const Value t274189 = add(t274188, Value(({ double t274190 = (num(a2_113366) - num(get(self, NM(808), SITE(180937)))); (t274190 * (1.0 - std::exp(((-num(q2_113323)) / 0.12)))); }))); set(t274186, NM(808), t274189, SITE(180938)); t274189; });
(void)({ const Value t274191 = v_113324; set(self, NM(1313), t274191, SITE(180939)); t274191; });
}
}
double air_113348 = ({ double t274192 = ((num(get(self, NM(732), SITE(180940))) * num(v_113324)) * num(v_113324)); (t274192 / num(get(me_113331, NM(2011), SITE(180941)))); }); Value lon_113349 = ({ Value t274194 = add(get(self, NM(808), SITE(180942)), Value(air_113348)); add(t274194, ({ const Value t274193 = element(get(self, NM(2253), SITE(180943)), 151.0); truthy(t274193) ? t274193 : Value(0.0); })); }); Value at19_113350 = get(self, NM(81), SITE(180944)); double load_113351 = (1.0 + ((num(get(get(self, NM(273), SITE(180945)), NM(186), SITE(180946))) * num(v_113324)) * num(v_113324)));
double out10_113352 = (truthy(free4_113332) ? 0.0 : (({ Value t274196 = get(W9_113330, NM(8), SITE(180949)); less(t274196, Value((num(element(get(R6_113347, NM(647), SITE(180950)), 0.0)) - 0.05)), 0); }) ? 1.0 : (({ Value t274195 = get(W9_113330, NM(8), SITE(180947)); less(t274195, add(element(get(R6_113347, NM(647), SITE(180948)), 1.0), Value(0.05)), 1); }) ? (-1.0) : 0.0))); double home2_113353 = (truthy(({ const Value t274201 = ({ const Value t274200 = ({ const Value t274199 = ({ const double t274198 = out10_113352; !truthy(t274198) ? Value(t274198) : Value(!truthy(get(W9_113330, NM(2077), SITE(180951)))); }); !truthy(t274199) ? t274199 : Value(!truthy(get(W9_113330, NM(610), SITE(180952)))); }); !truthy(t274200) ? t274200 : Value(less(v_113324, Value(2.0), 1)); }); !truthy(t274201) ? t274201 : Value((std::fabs(num(get(self, NM(751), SITE(180953)))) < 0.08)); })) ? ((out10_113352 * 0.35) * num(({ const Value t274197[] = {Value(((28.0 - num(v_113324)) / 8.0))}; call(G.clamp34_5549, undefined, t274197, uint32_t(1)); }))) : 0.0);
double push_113354 = (truthy(({ const Value t274211 = ({ const Value t274210 = ({ const Value t274206 = free4_113332; !truthy(t274206) ? t274206 : Value(less(get(g_113329, NM(2027), SITE(180959)), Value(0.05), 1)); }); !truthy(t274210) ? t274210 : Value(less(({ Value t274208; t274208 = ({ const Value t274209 = t_113322; if (t274209.none()) goto L274207; get(t274209, NM(38), SITE(180960)); }); L274207: t274208; }), Value(0.0), 1)); }); !truthy(t274211) ? t274211 : Value(!truthy(get(t_113322, NM(2608), SITE(180961)))); })) ? ({ double t274205 = ({ double t274204 = (num(get(g_113329, NM(2027), SITE(180954))) * 1000.0); (t274204 * num(({ const Value t274203 = get(({ const Value t274202 = get(tour2_113325, NM(3876), SITE(180955)); invoke(t274202, NM(2444), SITE(180956), nullptr, uint32_t(0)); }), NM(2003), SITE(180957)); truthy(t274203) ? t274203 : Value(150.0); }))); }); (t274205 / (num(get(me_113331, NM(2011), SITE(180958))) * Jmax(4.0, num(v_113324)))); }) : 0.0);
(void)({ const Value t274212 = W9_113330; ({ const Value t274213[] = {made(SHAPE(2724), {v_113324, q2_113323, (off3_113337 ? Value(0.0) : (truthy(free4_113332) ? ({ const Value t274214[] = {({ const Value t274215 = self; ({ const Value t274216[] = {q2_113323, v_113324}; invoke(t274215, NM(4225), SITE(180962), t274216, uint32_t(2)); }); }), Value((-1.0)), Value(1.0)}; call(G.clamp34_5549, undefined, t274214, uint32_t(3)); }) : ({ const Value t274217[] = {add((truthy(({ const Value t274222 = get(tour2_113325, NM(662), SITE(180965)); !truthy(t274222) ? t274222 : ({ Value t274220; t274220 = ({ const Value t274221 = H7_113333; if (t274221.none()) goto L274219; get(t274221, NM(2609), SITE(180966)); }); L274219: t274220; }); })) ? ({ const Value t274218[] = {Value(((-num(get(W9_113330, NM(8), SITE(180963)))) * 0.3)), Value((-0.4)), Value(0.4)}; call(G.clamp34_5549, undefined, t274218, uint32_t(3)); }) : get(self, NM(751), SITE(180964))), Value(home2_113353)), Value((-1.0)), Value(1.0)}; call(G.clamp34_5549, undefined, t274217, uint32_t(3)); }))), ({ const Value t274223[] = {s2_113327}; call(at19_113350, undefined, t274223, uint32_t(1)); }), Value(mu_113345), Value(load_113351), get(R6_113347, NM(647), SITE(180967)), listed({get(self, NM(61), SITE(180968)), get(self, NM(117), SITE(180969))}), get(R6_113347, NM(203), SITE(180970)), Value(G.LOOSE3_5553), get(R6_113347, NM(2054), SITE(180971)), lon_113349, ({ const Value t274224 = get(g_113329, NM(2027), SITE(180972)); truthy(t274224) ? t274224 : Value(0.0); }), ({ const Value t274225 = get(g_113329, NM(392), SITE(180973)); truthy(t274225) ? t274225 : Value(0.0); }), Value((less(get(g_113329, NM(677), SITE(180974)), Value(1.0), 1) && !truthy(({ Value t274227; t274227 = ({ const Value t274228 = H7_113333; if (t274228.none()) goto L274226; get(t274228, NM(1005), SITE(180975)); }); L274226: t274227; })))), Value(push_113354), Value(!!truthy(get(get(g_113329, NM(2548), SITE(180976)), NM(2051), SITE(180977)))), Value(!!truthy(get(get(g_113329, NM(2548), SITE(180978)), NM(1803), SITE(180979)))), Value(less(({ Value t274230; t274230 = ({ const Value t274231 = t_113322; if (t274231.none()) goto L274229; get(t274231, NM(1520), SITE(180980)); }); L274229: t274230; }), Value(0.5), 1)), Value(!!truthy(H7_113333))})}; invoke(t274212, NM(655), SITE(180981), t274213, uint32_t(1)); }); });
if (!off3_113337) {
(void)({ const Value t274232 = self; invoke(t274232, NM(691), SITE(180982), nullptr, uint32_t(0)); });
}
(void)({ const Value t274233 = get(W9_113330, NM(8), SITE(180983)); set(me_113331, NM(8), t274233, SITE(180984)); t274233; });
(void)({ const Value t274234 = get(W9_113330, NM(866), SITE(180985)); set(me_113331, NM(866), t274234, SITE(180986)); t274234; });
(void)({ const Value t274235 = get(W9_113330, NM(857), SITE(180987)); set(me_113331, NM(857), t274235, SITE(180988)); t274235; });
(void)({ const Value t274239 = ({ const Value t274238 = ({ const Value t274236 = free4_113332; !truthy(t274236) ? t274236 : Value(less(v_113324, Value(2.0), 1)); }); !truthy(t274238) ? t274238 : Value((((std::fabs(num(({ const Value t274237[] = {s2_113327}; call(at19_113350, undefined, t274237, uint32_t(1)); }))) > (1.0 / 3000.0)) || (std::fabs(num(get(W9_113330, NM(645), SITE(180989)))) > 0.03)) || less(get(W9_113330, NM(442), SITE(180990)), Value(0.0), 1))); }); set(self, NM(2654), t274239, SITE(180991)); t274239; });
if (truthy(get(T6_113328, NM(1520), SITE(180992)))) {
{
(void)({ Value t274241 = get(T6_113328, NM(1520), SITE(180994)); ({ const bool t274240 = !!truthy(get(W9_113330, NM(2077), SITE(180993))); set(t274241, NM(2077), Value(t274240), SITE(180995)); t274240; }); });
(void)({ const Value t274242 = free4_113332; set(get(T6_113328, NM(1520), SITE(180996)), NM(1892), t274242, SITE(180997)); t274242; });
}
}
if (less(get(W9_113330, NM(452), SITE(180998)), Value(0.3), 1)) {
{
(void)({ const Value t274243 = get(tour2_113325, NM(1460), SITE(180999)); ({ const Value t274244[] = {Value((1.0 + (0.5 * Jmin(2.0, num(get(W9_113330, NM(452), SITE(181000)))))))}; invoke(t274243, NM(860), SITE(181001), t274244, uint32_t(1)); }); });
if (truthy(get(get(self, NM(3870), SITE(181002)), NM(2201), SITE(181003)))) {
(void)({ Value t274247 = get(get(self, NM(3870), SITE(181007)), NM(2201), SITE(181008)); ({ const double t274246 = Jmax(0.5, num(({ const Value t274245 = get(get(get(self, NM(3870), SITE(181004)), NM(2201), SITE(181005)), NM(1852), SITE(181006)); truthy(t274245) ? t274245 : Value(0.0); }))); set(t274247, NM(1852), Value(t274246), SITE(181009)); t274246; }); });
}
(void)({ const double t274248 = 0.0; set(W9_113330, NM(452), Value(t274248), SITE(181010)); t274248; });
}
} else {
(void)({ const double t274249 = 0.0; set(W9_113330, NM(452), Value(t274249), SITE(181011)); t274249; });
}
if (truthy(get(W9_113330, NM(2063), SITE(181012)))) {
{
if (truthy(({ const Value t274253 = ({ Value t274251; t274251 = ({ const Value t274252 = H7_113333; if (t274252.none()) goto L274250; get(t274252, NM(1077), SITE(181013)); }); L274250: t274251; }); !truthy(t274253) ? t274253 : Value(equal(get(N8_113334, NM(1913), SITE(181014)), TX(2897))); }))) {
(void)({ Value t274258 = get(H7_113333, NM(1077), SITE(181019)); ({ const double t274257 = Jmax(0.0, ({ Value t274256 = get(get(H7_113333, NM(1077), SITE(181015)), NM(2034), SITE(181016)); (num(t274256) - ({ double t274255 = (num(({ const Value t274254 = get(H7_113333, NM(3904), SITE(181017)); truthy(t274254) ? t274254 : Value(0.0); })) * 12.0); (t274255 * num(get(W9_113330, NM(2063), SITE(181018)))); })); })); set(t274258, NM(2034), Value(t274257), SITE(181020)); t274257; }); });
}
if (truthy(H7_113333)) {
(void)({ const Value t274259 = get(N8_113334, NM(174), SITE(181021)); set(H7_113333, NM(4202), t274259, SITE(181022)); t274259; });
}
(void)({ const Value t274260 = get(tour2_113325, NM(1460), SITE(181023)); ({ const Value t274261[] = {add(Value(1.0), get(W9_113330, NM(2063), SITE(181024)))}; invoke(t274260, NM(860), SITE(181025), t274261, uint32_t(1)); }); });
(void)({ const double t274262 = 0.0; set(W9_113330, NM(2063), Value(t274262), SITE(181026)); t274262; });
}
}
if (truthy(get(W9_113330, NM(860), SITE(181027)))) {
{
(void)({ const Value t274263 = self; ({ const Value t274264[] = {Value((num(get(get(W9_113330, NM(860), SITE(181028)), NM(296), SITE(181029))) / 5.0)), get(get(W9_113330, NM(860), SITE(181030)), NM(271), SITE(181031))}; invoke(t274263, NM(1852), SITE(181032), t274264, uint32_t(2)); }); });
(void)({ Value t274266; t274266 = ({ const Value t274267 = H7_113333; if (t274267.none()) goto L274265; const Value t274268 = get(t274267, NM(196), SITE(181033)); if (t274268.none()) goto L274265; ({ const Value t274269[] = {get(get(W9_113330, NM(860), SITE(181034)), NM(296), SITE(181035))}; call(t274268, t274267, t274269, uint32_t(1)); }); }); L274265: t274266; });
}
}
if (truthy(({ const Value t274274 = ({ const bool t274273 = (less(get(W9_113330, NM(2065), SITE(181036)), Value(1.5), 1) && (std::fabs(num(v_113324)) > 3.0)); !t274273 ? Value(t274273) : ({ Value t274271; t274271 = ({ const Value t274272 = H7_113333; if (t274272.none()) goto L274270; get(t274272, NM(1077), SITE(181037)); }); L274270: t274271; }); }); !truthy(t274274) ? t274274 : Value(equal(get(N8_113334, NM(1913), SITE(181038)), TX(2897))); }))) {
(void)({ Value t274279 = get(H7_113333, NM(1077), SITE(181043)); ({ const double t274278 = Jmax(0.0, ({ Value t274277 = get(get(H7_113333, NM(1077), SITE(181039)), NM(2034), SITE(181040)); (num(t274277) - (({ double t274276 = (num(({ const Value t274275 = get(H7_113333, NM(3904), SITE(181041)); truthy(t274275) ? t274275 : Value(0.0); })) * 0.3); (t274276 * num(get(W9_113330, NM(2065), SITE(181042)))); }) * num(q2_113323))); })); set(t274279, NM(2034), Value(t274278), SITE(181044)); t274278; }); });
}
if (truthy((truthy(free4_113332) ? ({ const bool t274281 = ((std::fabs(num(v_113324)) > 2.0) && less(get(W9_113330, NM(615), SITE(181045)), Value(0.0), 1)); !t274281 ? Value(t274281) : ({ Value t274280 = get(R6_113347, NM(203), SITE(181046)); element(t274280, (less(get(W9_113330, NM(2061), SITE(181047)), Value(0.0), 0) ? 0.0 : 1.0)); }); }) : ({ const bool t274290 = (std::fabs(num(v_113324)) > 2.0); !t274290 ? Value(t274290) : ({ const Value t274289 = ({ const bool t274285 = less(get(W9_113330, NM(2065), SITE(181048)), Value(1.5), 1); t274285 ? Value(t274285) : ({ const Value t274284 = ({ const Value t274283 = element(get(R6_113347, NM(203), SITE(181049)), 0.0); !truthy(t274283) ? t274283 : Value(({ Value t274282 = get(W9_113330, NM(8), SITE(181050)); less(t274282, add(get(self, NM(61), SITE(181051)), Value(0.02)), 0); })); }); !truthy(t274284) ? t274284 : Value(less(get(self, NM(751), SITE(181052)), Value((-0.1)), 0)); }); }); truthy(t274289) ? t274289 : ({ const Value t274288 = ({ const Value t274287 = element(get(R6_113347, NM(203), SITE(181053)), 1.0); !truthy(t274287) ? t274287 : Value(({ Value t274286 = get(W9_113330, NM(8), SITE(181054)); less(t274286, Value((num(get(self, NM(117), SITE(181055))) - 0.02)), 1); })); }); !truthy(t274288) ? t274288 : Value(less(get(self, NM(751), SITE(181056)), Value(0.1), 1)); }); }); })))) {
{
if (less(({ const Value t274292 = add(({ const Value t274291 = get(self, NM(3841), SITE(181057)); truthy(t274291) ? t274291 : Value(0.0); }), q2_113323); set(self, NM(3841), t274292, SITE(181058)); t274292; }), Value(0.1), 1)) {
{
(void)({ const double t274293 = 0.0; set(self, NM(3841), Value(t274293), SITE(181059)); t274293; });
(void)({ const Value t274294 = get(tour2_113325, NM(3876), SITE(181060)); ({ const Value t274295[] = {TX(3010), made(SHAPE(1211), {Value(145.0), Value(({ double t274296 = (less(get(W9_113330, NM(8), SITE(181061)), Value(0.0), 1) ? (-1.0) : 1.0); (t274296 * (truthy(get(tour2_113325, NM(2641), SITE(181062))) ? (-1.0) : 1.0)); }))})}; invoke(t274294, NM(2539), SITE(181063), t274295, uint32_t(2)); }); });
if (!truthy(free4_113332)) {
(void)({ const Value t274297 = W9_113330; const Value t274299 = get(t274297, NM(2057), SITE(181064)); const double t274300 = (num(t274299) - 0.1); set(t274297, NM(2057), Value(t274300), SITE(181065)); t274300; });
}
}
}
(void)({ const bool t274301 = true; set(self, NM(3050), Value(t274301), SITE(181066)); t274301; });
}
} else {
(void)({ const bool t274302 = false; set(self, NM(3050), Value(t274302), SITE(181067)); t274302; });
}
Value tow_113355 = ({ const Value t274306 = ({ Value t274304; t274304 = ({ const Value t274305 = N8_113334; if (t274305.none()) goto L274303; get(t274305, NM(2270), SITE(181068)); }); L274303: t274304; }); truthy(t274306) ? t274306 : Value(0.0); });
if (!truthy(({ Value t274308; t274308 = ({ const Value t274309 = H7_113333; if (t274309.none()) goto L274307; get(t274309, NM(655), SITE(181069)); }); L274307: t274308; }))) {
for (Walk t274310(get(T6_113328, NM(117), SITE(181070))); t274310.next();) { Value o_113367 = t274310.now();
{
if (truthy(({ const Value t274312 = ({ const bool t274311 = less(get(o_113367, NM(370), SITE(181071)), Value(0.0), 0); t274311 ? Value(t274311) : get(o_113367, NM(757), SITE(181072)); }); truthy(t274312) ? t274312 : Value(!less(get(o_113367, NM(296), SITE(181073)), Value(8.0), 1)); }))) {
continue;
}
double gap3_113368 = ({ double t274314 = (num(get(o_113367, NM(103), SITE(181074))) - num(s2_113327)); (t274314 - (num(({ Value t274313 = get(o_113367, NM(85), SITE(181075)); add(t274313, get(me_113331, NM(85), SITE(181076))); })) / 2.0)); });
if (((gap3_113368 > 0.0) && (gap3_113368 < 45.0))) {
(void)(tow_113355 = Value(({ Value t274318 = tow_113355; Jmax(num(t274318), num(({ const Value t274315[] = {Value(gap3_113368), Value(({ double t274317 = ({ double t274316 = G.LANE_288; (t274316 * num(get(o_113367, NM(81), SITE(181077)))); }); (t274317 - num(get(W9_113330, NM(8), SITE(181078)))); })), Value(!!truthy(get(o_113367, NM(850), SITE(181079))))}; call(G.wake4_5547, undefined, t274315, uint32_t(3)); }))); })));
}
}
}
}
(void)({ const Value t274319 = self; const Value t274321 = get(t274319, NM(2270), SITE(181080)); const Value t274322 = add(t274321, Value(({ double t274324 = ({ Value t274323 = tow_113355; (num(t274323) - num(get(self, NM(2270), SITE(181081)))); }); (t274324 * (1.0 - std::exp(((-num(q2_113323)) / 0.4)))); }))); set(t274319, NM(2270), t274322, SITE(181082)); t274322; });
(void)({ const Value t274325 = self; ({ const Value t274326[] = {Value(155.0), Value((truthy(H7_113333) ? 1.0 : 0.0))}; invoke(t274325, NM(1182), SITE(181083), t274326, uint32_t(2)); }); });
(void)({ const Value t274327 = self; ({ const Value t274328[] = {Value(151.0), Value((Jround((num(get(W9_113330, NM(1546), SITE(181084))) * 20.0)) / 20.0)), Value(0.04)}; invoke(t274327, NM(1182), SITE(181085), t274328, uint32_t(3)); }); });
(void)({ const Value t274329 = self; ({ const Value t274330[] = {Value(154.0), Value((Jround((num(get(W9_113330, NM(2060), SITE(181086))) * 50.0)) / 50.0))}; invoke(t274329, NM(1182), SITE(181087), t274330, uint32_t(2)); }); });
if (truthy(({ const double t274332 = Jmod(num(add(({ const Value t274331 = get(self, NM(126), SITE(181088)); truthy(t274331) ? t274331 : Value(0.0); }), Value(1.0))), 2.0); set(self, NM(126), Value(t274332), SITE(181089)); t274332; }))) {
{
(void)({ const Value t274333 = self; ({ const Value t274334[] = {Value(150.0), Value((Jround((({ double t274338 = ({ Value t274335 = get(W9_113330, NM(2222), SITE(181090)); (num(t274335) * (1.0 - (0.7 * num(get(W9_113330, NM(442), SITE(181091)))))); }); (t274338 * (1.0 - (0.22 * num(({ const Value t274336[] = {({ const Value t274337 = get(g_113329, NM(2027), SITE(181092)); truthy(t274337) ? t274337 : Value(0.0); })}; call(G.clamp34_5549, undefined, t274336, uint32_t(1)); }))))); }) * 25.0)) / 25.0))}; invoke(t274333, NM(1182), SITE(181093), t274334, uint32_t(2)); }); });
(void)({ const Value t274339 = self; ({ const Value t274340[] = {Value(152.0), Value((less(get(self, NM(2270), SITE(181095)), Value(0.015), 0) ? 0.0 : (Jround((num(get(self, NM(2270), SITE(181094))) * 50.0)) / 50.0)))}; invoke(t274339, NM(1182), SITE(181096), t274340, uint32_t(2)); }); });
}
}
if ((std::fabs(num(get(W9_113330, NM(2057), SITE(181097)))) > 0.02)) {
{
(void)({ const Value t274341 = get(tour2_113325, NM(3876), SITE(181098)); ({ const Value t274342[] = {TX(3010), made(SHAPE(1211), {Value(153.0), Value((Jround((num(get(W9_113330, NM(2057), SITE(181099))) * 100.0)) / 100.0))})}; invoke(t274341, NM(2539), SITE(181100), t274342, uint32_t(2)); }); });
(void)({ const double t274343 = 0.0; set(W9_113330, NM(2057), Value(t274343), SITE(181101)); t274343; });
}
}
(void)({ Value t274345; t274345 = ({ const Value t274346 = H7_113333; if (t274346.none()) goto L274344; const Value t274347 = get(t274346, NM(668), SITE(181102)); if (t274347.none()) goto L274344; ({ const Value t274348[] = {({ const Value t274349[] = {made(SHAPE(2725), {get(X_113338, NM(729), SITE(181103)), get(X_113338, NM(1393), SITE(181104)), get(X_113338, NM(3189), SITE(181105))})}; call(G.ground6_5272, undefined, t274349, uint32_t(1)); }), ({ const Value t274350 = get(X_113338, NM(2018), SITE(181106)); truthy(t274350) ? t274350 : Value(0.0); })}; call(t274347, t274346, t274348, uint32_t(2)); }); }); L274344: t274345; });
if (truthy(({ const Value t274361 = ({ const Value t274354 = ({ Value t274352; t274352 = ({ const Value t274353 = H7_113333; if (t274353.none()) goto L274351; get(t274353, NM(1077), SITE(181107)); }); L274351: t274352; }); !truthy(t274354) ? t274354 : Value(equal(get(N8_113334, NM(1913), SITE(181108)), TX(2897))); }); !truthy(t274361) ? t274361 : Value((less(({ Value t274356; t274356 = ({ const Value t274357 = t_113322; if (t274357.none()) goto L274355; get(t274357, NM(2001), SITE(181109)); }); L274355: t274356; }), Value(0.0), 2) || less(({ Value t274359; t274359 = ({ const Value t274360 = t_113322; if (t274360.none()) goto L274358; get(t274360, NM(2008), SITE(181110)); }); L274358: t274359; }), Value(0.0), 2))); }))) {
(void)({ const double t274362 = 0.0; set(get(H7_113333, NM(1077), SITE(181111)), NM(2034), Value(t274362), SITE(181112)); t274362; });
}
Value u_113356 = ({ Value t274364; t274364 = ({ const Value t274365 = H7_113333; if (t274365.none()) goto L274363; const Value t274366 = get(t274365, NM(655), SITE(181113)); if (t274366.none()) goto L274363; ({ const Value t274367[] = {q2_113323, me_113331}; call(t274366, t274365, t274367, uint32_t(2)); }); }); L274363: t274364; });
if (truthy(u_113356)) {
{
if (truthy(({ const Value t274368 = get(u_113356, NM(2057), SITE(181114)); truthy(t274368) ? t274368 : get(u_113356, NM(3926), SITE(181115)); }))) {
(void)({ const Value t274369 = W9_113330; ({ const Value t274370[] = {get(u_113356, NM(2057), SITE(181116)), get(u_113356, NM(3926), SITE(181117))}; invoke(t274369, NM(2), SITE(181118), t274370, uint32_t(2)); }); });
}
if (truthy(get(u_113356, NM(2048), SITE(181119)))) {
(void)({ const Value t274371 = W9_113330; ({ const Value t274372[] = {get(u_113356, NM(2048), SITE(181120))}; invoke(t274371, NM(2048), SITE(181121), t274372, uint32_t(1)); }); });
}
if (less(get(u_113356, NM(3006), SITE(181122)), Value(0.3), 1)) {
(void)({ const Value t274373 = self; ({ const Value t274374[] = {Value((num(get(u_113356, NM(3006), SITE(181123))) / 5.0)), Value(({ const double t274375 = (-num(get(u_113356, NM(271), SITE(181124)))); truthy(t274375) ? t274375 : 1.0; }))}; invoke(t274373, NM(1852), SITE(181125), t274374, uint32_t(2)); }); });
}
if (truthy(({ const Value t274376 = get(u_113356, NM(2048), SITE(181126)); !truthy(t274376) ? t274376 : Value(!off3_113337); }))) {
(void)({ const Value t274377 = self; invoke(t274377, NM(691), SITE(181127), nullptr, uint32_t(0)); });
}
(void)({ const Value t274378 = get(W9_113330, NM(8), SITE(181128)); set(me_113331, NM(8), t274378, SITE(181129)); t274378; });
}
}
if (!truthy(H7_113333)) {
(void)({ const Value t274379 = self; ({ const Value t274380[] = {q2_113323, made(SHAPE(2726), {s2_113327, get(W9_113330, NM(8), SITE(181130)), v_113324, Value(({ Value t274382 = ({ const Value t274381[] = {Value(((num(get(W9_113330, NM(2222), SITE(181131))) - 0.4) / 0.6))}; call(G.clamp34_5549, undefined, t274381, uint32_t(1)); }); (num(t274382) * (1.0 - num(get(W9_113330, NM(442), SITE(181132))))); })), (truthy(get(self, NM(3050), SITE(181134))) ? get(W9_113330, NM(2061), SITE(181133)) : Value(0.0))})}; invoke(t274379, NM(1033), SITE(181135), t274380, uint32_t(2)); }); });
}
if (truthy(({ Value t274384; t274384 = ({ const Value t274386 = ({ const Value t274385 = H7_113333; if (t274385.none()) goto L274383; get(t274385, NM(219), SITE(181136)); }); if (t274386.none()) goto L274383; get(t274386, NM(1567), SITE(181137)); }); L274383: t274384; }))) {
(void)({ const Value t274387 = get(self, NM(2131), SITE(181138)); ({ const Value t274388[] = {q2_113323, made(SHAPE(2727), {H7_113333, s2_113327, get(W9_113330, NM(8), SITE(181139)), Value(!!truthy(({ Value t274390; t274390 = ({ const Value t274391 = get(tour2_113325, NM(3876), SITE(181140)); const Value t274392 = get(t274391, NM(3196), SITE(181141)); if (t274392.none()) goto L274389; call(t274392, t274391, nullptr, uint32_t(0)); }); L274389: t274390; })))})}; invoke(t274387, NM(655), SITE(181142), t274388, uint32_t(2)); }); });
}
double slide4_113357 = ({ Value t274394 = ({ const Value t274393[] = {Value(((num(get(W9_113330, NM(2222), SITE(181143))) - 0.4) / 0.6))}; call(G.clamp34_5549, undefined, t274393, uint32_t(1)); }); (num(t274394) * (1.0 - num(get(W9_113330, NM(442), SITE(181144))))); });
if (truthy(get(tour2_113325, NM(2217), SITE(181145)))) { (void)({ Value t274397 = get(tour2_113325, NM(2217), SITE(181149)); ({ const double t274396 = (slide4_113357 * Jpow(num(({ const Value t274395[] = {made(SHAPE(2725), {Value((less(get(X_113338, NM(729), SITE(181146)), Value(0.2), 1) ? 1.0 : 0.0)), get(X_113338, NM(1393), SITE(181147)), get(X_113338, NM(3189), SITE(181148))})}; call(G.ground6_5272, undefined, t274395, uint32_t(1)); })), 2.0)); set(t274397, NM(1184), Value(t274396), SITE(181150)); t274396; }); });
 }
(void)({ Value t274399; t274399 = ({ const Value t274400 = get(self, NM(234), SITE(181151)); if (t274400.none()) goto L274398; const Value t274401 = get(t274400, NM(732), SITE(181152)); if (t274401.none()) goto L274398; ({ const Value t274402[] = {q2_113323, made(SHAPE(2728), {s2_113327, get(W9_113330, NM(8), SITE(181153)), v_113324, ({ const Value t274406 = ({ Value t274404; t274404 = ({ const Value t274405 = get(tour2_113325, NM(2217), SITE(181154)); if (t274405.none()) goto L274403; get(t274405, NM(1184), SITE(181155)); }); L274403: t274404; }); truthy(t274406) ? t274406 : Value(0.0); }), (truthy(get(self, NM(3050), SITE(181158))) ? ({ const Value t274408 = ({ const Value t274407 = free4_113332; !truthy(t274407) ? t274407 : get(W9_113330, NM(2061), SITE(181156)); }); truthy(t274408) ? t274408 : Value((less(get(W9_113330, NM(8), SITE(181157)), Value(0.0), 1) ? 1.0 : (-1.0))); }) : Value(0.0)), ({ const Value t274413 = ({ Value t274410; t274410 = ({ const Value t274412 = ({ const Value t274411 = N8_113334; if (t274411.none()) goto L274409; get(t274411, NM(785), SITE(181159)); }); if (t274412.none()) goto L274409; get(t274412, NM(499), SITE(181160)); }); L274409: t274410; }); truthy(t274413) ? t274413 : Value(0.0); }), Value(!!truthy(({ Value t274415; t274415 = ({ const Value t274417 = ({ const Value t274416 = N8_113334; if (t274416.none()) goto L274414; get(t274416, NM(785), SITE(181161)); }); if (t274417.none()) goto L274414; get(t274417, NM(1326), SITE(181162)); }); L274414: t274415; }))), ({ const Value t274418[] = {({ const Value t274419 = get(tour2_113325, NM(3876), SITE(181163)); invoke(t274419, NM(1146), SITE(181164), nullptr, uint32_t(0)); })}; call(G.bodyOf_127, undefined, t274418, uint32_t(1)); })})}; call(t274401, t274400, t274402, uint32_t(2)); }); }); L274398: t274399; });
if (truthy(get(tour2_113325, NM(2540), SITE(181165)))) {
(void)({ Value t274426 = get(tour2_113325, NM(2540), SITE(181170)); ({ const double t274425 = ({ double t274424 = (num(({ const Value t274423 = ({ Value t274421; t274421 = ({ const Value t274422 = f5451(get(self, NM(6), SITE(181166))); if (t274422.none()) goto L274420; get(t274422, NM(392), SITE(181167)); }); L274420: t274421; }); truthy(t274423) ? t274423 : Value(9.0); })) * firm2_113346); (t274424 / num(get(get(self, NM(273), SITE(181168)), NM(2020), SITE(181169)))); }); set(t274426, NM(1159), Value(t274425), SITE(181171)); t274425; }); });
}
Value B14_113358 = get(self, NM(683), SITE(181172)); bool kept17_113359 = (truthy(free4_113332) ? (less(get(g_113329, NM(677), SITE(181173)), Value(0.0), 1) && equal(get(get(g_113329, NM(2548), SITE(181174)), NM(683), SITE(181175)), Value(0.0))) : !truthy(({ const Value t274427 = get(get(g_113329, NM(2548), SITE(181176)), NM(683), SITE(181177)); !t274427.none() ? t274427 : Value((truthy(get(g_113329, NM(677), SITE(181178))) ? 1.0 : 0.0)); }))); bool told6_113360 = less(get(g_113329, NM(677), SITE(181179)), Value(2.0), 0);
if (truthy(({ const Value t274432 = ({ const bool t274428 = kept17_113359; !t274428 ? Value(t274428) : H7_113333; }); !truthy(t274432) ? t274432 : Value(equal(({ Value t274430; t274430 = ({ const Value t274431 = N8_113334; if (t274431.none()) goto L274429; get(t274431, NM(1913), SITE(181180)); }); L274429: t274430; }), TX(2897))); }))) {
(void)({ const bool t274433 = true; set(H7_113333, NM(1316), Value(t274433), SITE(181181)); t274433; });
}
if ((told6_113360 || kept17_113359)) {
(void)({ const Value t274434 = B14_113358; ({ const Value t274435[] = {made(SHAPE(2729), {s2_113327, v_113324, at19_113350, Value(firm2_113346), get(get(self, NM(273), SITE(181182)), NM(186), SITE(181183)), Value((kept17_113359 ? 0.78 : 0.86))})}; invoke(t274434, NM(256), SITE(181184), t274435, uint32_t(1)); }); });
}
(void)({ const Value t274449 = (((kept17_113359 && less(v_113324, Value(0.0), 1)) && !equal(({ Value t274446; t274446 = ({ const Value t274448 = ({ const Value t274447 = get(tour2_113325, NM(2540), SITE(181194)); if (t274447.none()) goto L274445; get(t274447, NM(219), SITE(181195)); }); if (t274448.none()) goto L274445; get(t274448, NM(1913), SITE(181196)); }); L274445: t274446; }), TX(2896))) ? ({ const Value t274436 = B14_113358; ({ const Value t274437[] = {made(SHAPE(2730), {v_113324, q2_113323, get(g_113329, NM(2027), SITE(181185)), get(g_113329, NM(392), SITE(181186)), Value(((firm2_113346 * 10.5) * load_113351))})}; invoke(t274436, NM(400), SITE(181187), t274437, uint32_t(1)); }); }) : (((((told6_113360 && !truthy(free4_113332)) && less(v_113324, Value(8.0), 1)) && less(v_113324, Value((num(get(B14_113358, NM(13), SITE(181190))) - 1.0)), 1)) && equal(({ Value t274442; t274442 = ({ const Value t274444 = ({ const Value t274443 = get(tour2_113325, NM(2540), SITE(181191)); if (t274443.none()) goto L274441; get(t274443, NM(219), SITE(181192)); }); if (t274444.none()) goto L274441; get(t274444, NM(1913), SITE(181193)); }); L274441: t274442; }), TX(2897))) ? made(SHAPE(2706), {Value(0.0), Value(({ Value t274440 = ({ const Value t274438 = get(g_113329, NM(2027), SITE(181188)); truthy(t274438) ? t274438 : Value(0.0); }); Jmin(num(t274440), num(({ const Value t274439[] = {Value(((num(add(get(B14_113358, NM(13), SITE(181189)), Value(2.0))) - num(v_113324)) / 3.0))}; call(G.clamp34_5549, undefined, t274439, uint32_t(1)); }))); })), Value(true), Value(array())}) : null)); set(self, NM(1583), t274449, SITE(181197)); t274449; });
(void)({ const Value t274452 = ((told6_113360 && !kept17_113359) ? ({ const Value t274450 = B14_113358; ({ const Value t274451[] = {v_113324, q2_113323}; invoke(t274450, NM(626), SITE(181198), t274451, uint32_t(2)); }); }) : null); set(self, NM(626), t274452, SITE(181199)); t274452; });
if (truthy(({ const Value t274457 = ({ const Value t274456 = get(tour2_113325, NM(662), SITE(181200)); !truthy(t274456) ? t274456 : ({ Value t274454; t274454 = ({ const Value t274455 = H7_113333; if (t274455.none()) goto L274453; get(t274455, NM(2609), SITE(181201)); }); L274453: t274454; }); }); !truthy(t274457) ? t274457 : Value(less(v_113324, Value((-1.0)), 1)); }))) {
{
(void)({ const Value t274458 = B14_113358; ({ const Value t274459[] = {made(SHAPE(2729), {s2_113327, v_113324, at19_113350, Value(firm2_113346), get(get(self, NM(273), SITE(181202)), NM(186), SITE(181203)), Value(0.74)})}; invoke(t274458, NM(256), SITE(181204), t274459, uint32_t(1)); }); });
double want_113369 = Jmin((num(get(B14_113358, NM(13), SITE(181205))) - 1.0), 50.0);
{ double i_113371 = 0.0;
for (; ({ double t274462 = i_113371; less(Value(t274462), ({ const Value t274461 = get(H7_113333, NM(126), SITE(181206)); truthy(t274461) ? t274461 : Value(0.0); }), 0); }); (i_113371 = (i_113371 + 1.0))) {
{
Value b_113372 = ({ Value t274463 = get(H7_113333, NM(292), SITE(181207)); element(t274463, i_113371); }); double gap3_113373 = ({ double t274466 = (num(get(b_113372, NM(103), SITE(181208))) - num(s2_113327)); (t274466 - (num(({ Value t274465 = ({ const Value t274464 = get(b_113372, NM(85), SITE(181209)); truthy(t274464) ? t274464 : Value(4.0); }); add(t274465, get(me_113331, NM(85), SITE(181210))); })) / 2.0)); });
if (truthy(({ const Value t274473 = ({ const Value t274469 = ({ const Value t274468 = ({ const bool t274467 = equal(b_113372, get(H7_113333, NM(1077), SITE(181211))); t274467 ? Value(t274467) : get(b_113372, NM(1077), SITE(181212)); }); truthy(t274468) ? t274468 : Value(less(get(b_113372, NM(103), SITE(181213)), s2_113327, 2)); }); truthy(t274469) ? t274469 : Value((gap3_113373 > 220.0)); }); truthy(t274473) ? t274473 : Value(({ double t274472 = std::fabs(({ Value t274470 = get(b_113372, NM(8), SITE(181214)); (num(t274470) - num(get(W9_113330, NM(8), SITE(181215)))); })); (t274472 > ((num(({ Value t274471 = get(b_113372, NM(4), SITE(181216)); add(t274471, get(me_113331, NM(4), SITE(181217))); })) / 2.0) + 0.4)); })); }))) {
continue;
}
(void)(want_113369 = ({ double t274475 = want_113369; Jmin(t274475, (({ double t274474 = Jmax(0.0, num(get(b_113372, NM(296), SITE(181218)))); (t274474 + std::sqrt(((2.0 * 5.0) * Jmax(0.0, ((gap3_113373 - 4.0) - (0.3 * num(v_113324))))))); }) - ((gap3_113373 < 4.0) ? 1.0 : 0.0))); }));
}
} }
double over25_113370 = (num(v_113324) - want_113369);
(void)({ const Value t274478 = made(SHAPE(2706), {((over25_113370 > 0.3) ? ({ const Value t274476[] = {Value((0.15 + (over25_113370 * 0.2)))}; call(G.clamp34_5549, undefined, t274476, uint32_t(1)); }) : Value(0.0)), Value((num(({ const Value t274477[] = {Value(((-over25_113370) / 3.0))}; call(G.clamp34_5549, undefined, t274477, uint32_t(1)); })) * 0.9)), Value(true), Value(array())}); set(self, NM(1583), t274478, SITE(181219)); t274478; });
if (truthy(({ const bool t274480 = !truthy(({ const Value t274479 = get(tour2_113325, NM(3876), SITE(181220)); invoke(t274479, NM(1495), SITE(181221), nullptr, uint32_t(0)); })); !t274480 ? Value(t274480) : t_113322; }))) {
{
double k_113374 = (truthy(get(t_113322, NM(2608), SITE(181228))) ? 0.0 : ((less(get(t_113322, NM(38), SITE(181225)), Value(1.0), 0) || (({ Value t274482 = get(t_113322, NM(0), SITE(181226)); less(t274482, Value((num(get(t_113322, NM(2006), SITE(181227))) * 0.9)), 1); }) && less(v_113324, Value(3.0), 1))) ? 1.0 : ((less(get(t_113322, NM(38), SITE(181222)), Value(1.0), 1) && ({ Value t274481 = get(t_113322, NM(0), SITE(181223)); less(t274481, Value((num(get(t_113322, NM(2006), SITE(181224))) * 0.42)), 0); })) ? (-1.0) : 0.0)));
if (less(get(self, NM(898), SITE(181229)), Value(0.0), 1)) {
{
(void)({ const double t274483 = 0.0; set(get(self, NM(1583), SITE(181230)), NM(2027), Value(t274483), SITE(181231)); t274483; });
if ((({ const Value t274484 = self; const Value t274486 = get(t274484, NM(898), SITE(181232)); const double t274487 = (num(t274486) - num(q2_113323)); set(t274484, NM(898), Value(t274487), SITE(181233)); t274487; }) <= 0.0)) {
{
(void)({ const double t274488 = 0.8; set(self, NM(224), Value(t274488), SITE(181234)); t274488; });
(void)({ const Value t274489 = get(tour2_113325, NM(3876), SITE(181235)); ({ const Value t274490[] = {TX(5200), made(SHAPE(107), {get(self, NM(4226), SITE(181236))})}; invoke(t274489, NM(2539), SITE(181237), t274490, uint32_t(2)); }); });
}
}
}
} else {
if (truthy(({ const bool t274493 = (({ const double t274492 = (num(({ const Value t274491 = get(self, NM(224), SITE(181238)); truthy(t274491) ? t274491 : Value(0.0); })) - num(q2_113323)); set(self, NM(224), Value(t274492), SITE(181239)); t274492; }) <= 0.0); !t274493 ? Value(t274493) : Value(k_113374); }))) {
{
(void)({ const double t274494 = k_113374; set(self, NM(4226), Value(t274494), SITE(181240)); t274494; });
(void)({ const double t274495 = 0.25; set(self, NM(898), Value(t274495), SITE(181241)); t274495; });
}
}
}
}
}
}
} else {
(void)({ const double t274496 = 0.0; set(self, NM(898), Value(t274496), SITE(181242)); t274496; });
}
if (truthy(get(W9_113330, NM(610), SITE(181243)))) {
(void)({ const Value t274497 = made(SHAPE(2706), {Value(0.0), Value(0.0), Value(true), Value(array())}); set(self, NM(1583), t274497, SITE(181244)); t274497; });
} else {
if (truthy(({ const Value t274501 = ({ Value t274499; t274499 = ({ const Value t274500 = N8_113334; if (t274500.none()) goto L274498; get(t274500, NM(785), SITE(181245)); }); L274498: t274499; }); !truthy(t274501) ? t274501 : Value(!truthy(get(get(N8_113334, NM(785), SITE(181246)), NM(449), SITE(181247)))); }))) {
(void)({ const Value t274502 = made(SHAPE(2731), {Value(0.0), Value(array()), Value(0.0), Value(true)}); set(self, NM(1583), t274502, SITE(181248)); t274502; });
}
}
return W9_113330;
}
// function 168999
Value w19899(const Call& c) { (void)c;   const Value x02_114068 = c.fn->held_()[0]; const double e_113893 = num(c.fn->held_()[1]); const double y_113888 = num(c.fn->held_()[2]); const Value soft9_113891 = c.fn->held_()[3]; const Value x_113866 = c.fn->held_()[4]; Box* pour_113908 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* fuel2_113909 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* level2_113911 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value L5_114092 = c[0]; Value k_114093 = c[1]; 
return f19892(x02_114068, e_113893, (y_113888 + (num(k_114093) * 18.0)), L5_114092, soft9_113891, x_113866, pour_113908, fuel2_113909, level2_113911);
}
// wide_ 169018
Value f19901(Value q2_114110, Value x_113866) { 
return ({ double t277372 = (truthy(element(q2_114110, 4.0)) ? 16.0 : 0.0); add(Value(t277372), get(({ const Value t277370 = x_113866; ({ const Value t277371[] = {element(q2_114110, 1.0)}; invoke(t277370, NM(28), SITE(184572), t277371, uint32_t(1)); }); }), NM(29), SITE(184573))); });
}
// function 169178
Value w19915(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_114151 = c[0]; 
if ((equal(get(e_114151, NM(4283), SITE(184594)), null) || equal(get(e_114151, NM(4284), SITE(184595)), null))) {
return undefined;
}
(void)({ const Value t277408 = TX(2613); set(self, NM(754), t277408, SITE(184596)); t277408; });
Value a2_114152 = ({ const Value t277413 = ({ const Value t277412 = ({ Value t277410; t277410 = ({ const Value t277411 = get(global(NM(2185), SITE(184597)), NM(4285), SITE(184598)); if (t277411.none()) goto L277409; get(t277411, NM(2664), SITE(184599)); }); L277409: t277410; }); !t277412.none() ? t277412 : Value(Jmod(num(add(get(global(NM(2420), SITE(184600)), NM(4285), SITE(184601)), Value(360.0))), 360.0)); }); !t277413.none() ? t277413 : Value(0.0); });
if (!equal(a2_114152, get(self, NM(610), SITE(184602)))) {
{
(void)({ const Value t277414 = a2_114152; set(self, NM(610), t277414, SITE(184603)); t277414; });
(void)({ const Value t277415 = self; invoke(t277415, NM(2665), SITE(184604), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t277416 = self; ({ const Value t277417[] = {Value(({ Value t277418 = get(e_114151, NM(4283), SITE(184605)); f5533(t277418, get(e_114151, NM(4284), SITE(184606)), a2_114152); })), ({ const Value t277419 = global(NM(218), SITE(184607)); invoke(t277419, NM(219), SITE(184608), nullptr, uint32_t(0)); })}; invoke(t277416, NM(655), SITE(184609), t277417, uint32_t(2)); }); });
return undefined;
}
// know 172204
Value w20147(const Call& c) { (void)c;     Value x_115119 = c[0]; 
return Value(!!truthy(get(get(x_115119, NM(116), SITE(187559)), NM(2229), SITE(187560))));
}
// act 172351
Value w20188(const Call& c) { (void)c;     Value x_115155 = c[0]; Value k_115156 = c[1]; 
(void)({ Value t280345 = get(x_115155, NM(116), SITE(187585)); ({ const double t280344 = (equal(k_115156, TX(15099)) ? 1.0 : 0.0); set(t280345, NM(100), Value(t280344), SITE(187586)); t280344; }); });
return undefined;
}
// none 172404
Value w20206(const Call& c) { (void)c;      
return TX(15165);
}
// then 172424
Value w20211(const Call& c) { (void)c;     Value x_115175 = c[0]; Value k_115176 = c[1]; 
return ({ Arr* t280353 = array(4); spread(t280353, (equal(k_115176, TX(15185)) ? listed({listed({TX(3052), TX(15191), TX(15192)}), listed({TX(2), TX(15193)}), listed({TX(3052), TX(15194), TX(15180)})}) : listed({listed({TX(2), TX(15195)}), listed({TX(3052), TX(15196), TX(15180)}), listed({TX(3052), TX(15197), TX(15180)})}))); t280353->push(listed({TX(248), TX(609)})); t280353->push(listed({TX(2), TX(15198)})); t280353->push(listed({TX(15199), TX(15200), TX(15201)})); Value{t280353}; });
}
// then 172631
Value w20277(const Call& c) { (void)c;     Value x_115232 = c[0]; Value k_115233 = c[1]; 
return (equal(k_115233, TX(3232)) ? listed({listed({TX(248), TX(15394)}), listed({TX(2), TX(15383)}), listed({TX(2652), TX(15306), TX(15124)}), listed({TX(2652), TX(15384), TX(15124)})}) : listed({listed({TX(2652), TX(15445), TX(6779)}), listed({TX(2), TX(15446)})}));
}
// tease 172644
Value w20282(const Call& c) { (void)c;      
return TX(15450);
}
// then 172978
Value w20370(const Call& c) { (void)c;     Value x_115337 = c[0]; Value k_115338 = c[1]; 
return (equal(k_115338, TX(3232)) ? listed({listed({TX(248), TX(15394)}), listed({TX(2), TX(15848)}), listed({TX(2652), TX(15849), TX(15155)}), listed({TX(2), (truthy(get(get(x_115337, NM(116), SITE(187847)), NM(133), SITE(187848))) ? TX(15850) : (equal(get(get(get(x_115337, NM(103), SITE(187844)), NM(2212), SITE(187845)), NM(101), SITE(187846)), TX(3239)) ? TX(15851) : TX(15852)))}), listed({TX(2652), (truthy(get(get(x_115337, NM(116), SITE(187852)), NM(133), SITE(187853))) ? TX(15853) : (equal(get(get(get(x_115337, NM(103), SITE(187849)), NM(2212), SITE(187850)), NM(101), SITE(187851)), TX(3239)) ? TX(15854) : TX(15855))), TX(14048)}), listed({TX(2652), TX(15306), TX(15856)}), listed({TX(248), TX(273)}), listed({TX(2), TX(15857)})}) : (equal(k_115338, TX(2681)) ? listed({listed({TX(2652), TX(15858), TX(15155)}), listed({TX(2), TX(15859)})}) : (equal(k_115338, TX(2578)) ? listed({listed({TX(2652), TX(15860), TX(14048)})}) : listed({listed({TX(2652), TX(15861), TX(14048)}), listed({TX(2), TX(15862)})}))));
}
// function 173097
Value w20419(const Call& c) { (void)c;     Value x_115376 = c[0]; 
return Value(equal(get(x_115376, NM(1458), SITE(187921)), Value(1.0)));
}
// whose 173742
Value w20470(const Call& c) { Globals& G = *now_; (void)c;     Value i_115465 = c[0]; Value f3_115466 = c[1]; 
return (truthy(({ const Value t280610 = listed({TX(3028), TX(3029)}); ({ const Value t280611[] = {get(element(G.FAULTS_5789, f3_115466), NM(1946), SITE(187972))}; invoke(t280610, NM(443), SITE(187973), t280611, uint32_t(1)); }); })) ? ({ const Value t280608[] = {i_115465}; call(G.engineOf_128, undefined, t280608, uint32_t(1)); }) : ({ const Value t280609[] = {i_115465}; call(G.bodyOf_127, undefined, t280609, uint32_t(1)); }));
}
// function 174070
Value w20547(const Call& c) { (void)c;     const Value t280881 = listOf(c[0]); Value n3_115619 = element(t280881, 0.0); Value name_115620 = element(t280881, 1.0); Value note2_115621 = element(t280881, 2.0); Value price2_115622 = element(t280881, 3.0); Value joke_115623 = element(t280881, 4.0); Value too_115624 = element(t280881, 5.0); 
return made(SHAPE(2826), {n3_115619, name_115620, note2_115621, price2_115622, Value(!!truthy(joke_115623)), listed({TX(2744), too_115624}), Value(true)});
}
// ok 174523
Value w20627(const Call& c) { (void)c;     Value s2_115737 = c[0]; 
return Value((Jmod(num(get(s2_115737, NM(2136), SITE(188345))), 2.0) == 0.0));
}
// text 174534
Value w20657(const Call& c) { Globals& G = *now_; (void)c;     Value r4_115753 = c[0]; 
return glue({TX(16003), ({ const Value t281142[] = {({ const Value t281143[] = {r4_115753}; call(G.he_5828, undefined, t281143, uint32_t(1)); })}; call(G.cap3_5830, undefined, t281142, uint32_t(1)); }), TX(16004)});
}
// function 174711
Value w20717(const Call& c) { (void)c;   const Value id_115820 = c.fn->held_()[0];  Value x_115828 = c[0]; 
return Value(({ Value t281333 = get(x_115828, NM(80), SITE(188519)); equal(t281333, Value(num(id_115820))); }));
}
// function 175270
Value w20777(const Call& c) { (void)c;     Value x_116015 = c[0]; 
return Value(!truthy(get(x_116015, NM(833), SITE(189159))));
}
// skyAt 175514
Value w20818(const Call& c) { Globals& G = *now_; (void)c;     Value e_116104 = c[0]; 
Value k_116105 = get(e_116104, NM(544), SITE(189366));
return ({ const Value t282455 = k_116105; !truthy(t282455) ? t282455 : made(SHAPE(619), {(truthy(get(e_116104, NM(729), SITE(189368))) ? TX(12042) : get(k_116105, NM(4), SITE(189367))), ({ const Value t282451[] = {Value(Jmod(num(({ Value t282454 = get(k_116105, NM(140), SITE(189369)); add(t282454, Value(({ Value t282453 = get(k_116105, NM(655), SITE(189370)); (num(t282453) * num((truthy(get(e_116104, NM(1177), SITE(189377))) ? Value(({ double t282452 = Jmax(0.0, (num(get(e_116104, NM(15), SITE(189371))) - 1.0)); (t282452 + (((equal(get(e_116104, NM(1230), SITE(189372)), TX(3356)) && less(get(e_116104, NM(2340), SITE(189373)), Value(1.0), 0)) && !truthy(get(e_116104, NM(1445), SITE(189374)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_116104, NM(2104), SITE(189375)), SITE(189376))))); }))); })), 24.0))}; call(G.r2_5753, undefined, t282451, uint32_t(1)); })}); });
}
// function 176529
Value w20859(const Call& c) { (void)c;     Value x_116198 = c[0]; 
return get(x_116198, NM(2311), SITE(189519));
}
// ch 176603
Value w20876(const Call& c) { (void)c;     Value label2_116227 = c[0]; Value d_116228 = c[1]; Value t282700 = c[2]; if (t282700.undef()) t282700 = Value(object()); Value x_116229 = t282700; 
return ({ Obj* t282701 = object(7); t282701->put(NM(2184), label2_116227); t282701->put(NM(1140), d_116228); t282701->put(NM(717), TX(2)); t282701->put(NM(718), Value(0.0)); t282701->put(NM(2188), Value(0.0)); t282701->put(NM(442), TX(2)); copyInto(t282701, x_116229); Value{t282701}; });
}
// function 176686
Value w20909(const Call& c) { Globals& G = *now_; (void)c;     Value x_116311 = c[0]; 
return ({ const Value t283200[] = {x_116311}; call(G.sec5_5758, undefined, t283200, uint32_t(1)); });
}
// function 176765
Value w20976(const Call& c) { Globals& G = *now_; (void)c;     Value x_116429 = c[0]; 
return get(element(G.GEAR_5872, x_116429), NM(91), SITE(190708));
}
// function 176784
Value w20984(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116433 = c.fn->held_()[0];  const Value t283814 = c[0]; needObject(t283814); Value q2_116441 = get(t283814, NM(779), SITE(190743)); Value m3_116442 = get(t283814, NM(302), SITE(190744)); Value n3_116443 = c[1]; 
return ({ const Value t283815[] = {glue({get(q2_116441, NM(502), SITE(190745)), TX(2954), get(q2_116441, NM(91), SITE(190746))}), listed({TX(3933), get(q2_116441, NM(221), SITE(190747))}), made(SHAPE(2898), {({ const Value t283816[] = {q2_116441, s2_116433}; call(G.shortly_6004, undefined, t283816, uint32_t(2)); }), ({ const Value t283817 = get(m3_116442, NM(2344), SITE(190748)); !t283817.none() ? t283817 : Value(0.0); }), (truthy(({ const Value t283820 = get(m3_116442, NM(442), SITE(190750)); !truthy(t283820) ? t283820 : Value(!truthy(({ const Value t283818 = regex(TX(3969), ""); ({ const Value t283819[] = {get(m3_116442, NM(442), SITE(190751))}; invoke(t283818, NM(72), SITE(190752), t283819, uint32_t(1)); }); }))); })) ? get(m3_116442, NM(442), SITE(190749)) : TX(2)), Value(!truthy(n3_116443))})}; call(G.go_6014, undefined, t283815, uint32_t(3)); });
}
// function 176794
Value w20989(const Call& c) { (void)c;   const Value c2_116448 = c.fn->held_()[0]; const Value now5_116449 = c.fn->held_()[1]; const Value s2_116446 = c.fn->held_()[2];  const Value t283847 = listOf(c[0]); Value k_116455 = element(t283847, 0.0); Value p_116456 = element(t283847, 1.0); 
return ({ Value t283848 = add(TX(4768), k_116455); f20987(t283848, get(p_116456, NM(126), SITE(190776)), c2_116448, now5_116449, s2_116446); });
}
// people 176808
Value w21005(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116483 = c[0]; 
return made(SHAPE(2904), {TX(3959), TX(3961), ({ Value t283982 = listed({TX(16680), TX(16681), TX(16682), TX(16683)}); element(t283982, ({ const Value t283981[] = {s2_116483}; call(G.tier_5926, undefined, t283981, uint32_t(1)); })); }), G.SCREENS_6016, ({ const Value t283985 = ({ const Value t283983 = global(NM(50), SITE(190941)); ({ const Value t283984[] = {G.RIVALS_5820}; invoke(t283983, NM(71), SITE(190942), t283984, uint32_t(1)); }); }); ({ const Value t283986[] = {Value(function(w21006, "", 1, {s2_116483}, 2))}; invoke(t283985, NM(16), SITE(190943), t283986, uint32_t(1)); }); })});
}
// function 176822
Value w21015(const Call& c) { (void)c;     Value x_116500 = c[0]; 
return element(x_116500, 1.0);
}
// quiet 177278
Value w21111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t284768; t284768 = ({ const Value t284769 = get(get(get(self, NM(3876), SITE(191935)), NM(863), SITE(191936)), NM(654), SITE(191937)); if (t284769.none()) goto L284767; get(t284769, NM(2194), SITE(191938)); }); L284767: t284768; }))) {
return undefined;
}
(void)({ const Value t284770[] = {get(self, NM(221), SITE(191940))}; call(global(NM(2556), SITE(191939)), undefined, t284770, uint32_t(1)); });
(void)({ const double t284771 = 0.0; set(self, NM(221), Value(t284771), SITE(191941)); t284771; });
(void)({ const Value t284772 = get(get(self, NM(3876), SITE(191942)), NM(2428), SITE(191943)); ({ const Value t284773[] = {TX(1601), made(SHAPE(107), {Value(false)})}; invoke(t284772, NM(2539), SITE(191944), t284773, uint32_t(2)); }); });
(void)({ const bool t284774 = true; set(get(get(get(self, NM(3876), SITE(191945)), NM(863), SITE(191946)), NM(654), SITE(191947)), NM(143), Value(t284774), SITE(191948)); t284774; });
(void)({ const Value t284775 = self; invoke(t284775, NM(40), SITE(191949), nullptr, uint32_t(0)); });
return undefined;
}
// key 178525
Value w21264(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_6150;
}
// lift 178527
Value w21266(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_6141;
}
// stove 178775
Value w21298(const Call& c) { Globals& G = *now_; (void)c;     Value p_117124 = c[0]; Value t_117125 = c[1]; Value t285669 = c[2]; if (t285669.undef()) t285669 = Value(object()); Value s2_117126 = t285669; 
double f3_117127 = (0.7 + ({ double t285670 = (0.3 * std::sin((num(t_117125) * 7.0))); (t285670 * std::sin((num(t_117125) * 4.3))); }));
(void)({ const Value t285671 = p_117124; ({ const Value t285672[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t285671, NM(239), SITE(192793), t285672, uint32_t(3)); }); });
for (Walk t285673(listed({Value(0.07), Value(0.35)})); t285673.next();) { Value a2_117128 = t285673.now();
(void)({ const Value t285674 = p_117124; ({ const Value t285675[] = {listed({listed({a2_117128, Value(0.0)}), listed({add(a2_117128, Value((less(a2_117128, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_6119, Value(0.035)}; invoke(t285674, NM(117), SITE(192794), t285675, uint32_t(3)); }); });
}
(void)({ const Value t285676 = p_117124; ({ const Value t285677[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_6119}; invoke(t285676, NM(61), SITE(192795), t285677, uint32_t(5)); }); });
(void)({ const Value t285678 = p_117124; ({ const Value t285679[] = {TX(16849), ({ const Value t285680 = p_117124; ({ const Value t285681[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16850)}), listed({Value(0.35), TX(16851)}), listed({Value(1.0), TX(5597)})}; invoke(t285680, NM(127), SITE(192796), t285681, uint32_t(7)); }); })}; invoke(t285678, NM(473), SITE(192797), t285679, uint32_t(2)); }); });
(void)({ const Value t285682 = p_117124; ({ const Value t285683[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(16852)}; invoke(t285682, NM(61), SITE(192798), t285683, uint32_t(5)); }); });
(void)({ const Value t285684 = p_117124; ({ const Value t285685[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5789)}; invoke(t285684, NM(61), SITE(192799), t285685, uint32_t(5)); }); });
(void)({ const Value t285686 = p_117124; ({ const Value t285687[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(16853)}; invoke(t285686, NM(61), SITE(192800), t285687, uint32_t(5)); }); });
(void)({ const Value t285688 = p_117124; ({ const Value t285689[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(16854), Value(1.0), Value(0.02)}; invoke(t285688, NM(61), SITE(192801), t285689, uint32_t(7)); }); });
{ double n3_117129 = 0.0;
for (; (n3_117129 < 4.0); (n3_117129 = (n3_117129 + 1.0))) {
(void)({ const Value t285691 = p_117124; ({ const Value t285692[] = {Value((0.145 + (n3_117129 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(348), Value(double(i32((130.0 + (60.0 * f3_117127))) | i32(0.0))), TX(16855), Value((0.6 + (0.4 * f3_117127))), TX(22)}), Value(0.0)}; invoke(t285691, NM(61), SITE(192802), t285692, uint32_t(6)); }); });
} }
(void)({ const Value t285693 = p_117124; ({ const Value t285694[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_6116}; invoke(t285693, NM(171), SITE(192803), t285694, uint32_t(4)); }); });
(void)({ const Value t285695 = p_117124; ({ const Value t285696[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(4367), Value(0.008)}; invoke(t285695, NM(117), SITE(192804), t285696, uint32_t(3)); }); });
(void)({ const Value t285697 = p_117124; ({ const Value t285698[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_117127))}; invoke(t285697, NM(470), SITE(192805), t285698, uint32_t(5)); }); });
return undefined;
}
// function 179136
Value w21320(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117198 = c[0]; 
for (Walk t285902(listed({Value((-1.12)), Value(1.16)})); t285902.next();) { Value a2_117199 = t285902.now();
{
(void)({ const Value t285903 = p3_117198; ({ const Value t285904[] = {a2_117199, Value(0.27), Value(0.27), TX(6670)}; invoke(t285903, NM(171), SITE(192909), t285904, uint32_t(4)); }); });
(void)({ const Value t285905 = p3_117198; ({ const Value t285906[] = {a2_117199, Value(0.27), Value(0.14), TX(1843)}; invoke(t285905, NM(171), SITE(192910), t285906, uint32_t(4)); }); });
}
}
(void)({ const Value t285907 = p3_117198; ({ const Value t285908[] = {TX(16898), ({ const Value t285909 = p3_117198; ({ const Value t285910[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(16862)}), listed({Value(1.0), TX(16899)})}; invoke(t285909, NM(127), SITE(192911), t285910, uint32_t(6)); }); })}; invoke(t285907, NM(473), SITE(192912), t285908, uint32_t(2)); }); });
(void)({ const Value t285911[] = {p3_117198, listed({TX(16900), TX(16901), TX(16902), TX(16903), TX(16904)})}; call(G.folds_6128, undefined, t285911, uint32_t(2)); });
(void)({ const Value t285912 = p3_117198; ({ const Value t285913[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(16868)}; invoke(t285912, NM(61), SITE(192913), t285913, uint32_t(5)); }); });
(void)({ const Value t285914 = p3_117198; ({ const Value t285915[] = {TX(16905), Value(0.01), Value(0.545), Value(0.085), TX(4605)}; invoke(t285914, NM(174), SITE(192914), t285915, uint32_t(5)); }); });
return undefined;
}
// function 179669
Value w21424(const Call& c) { (void)c;   const Value P15_117477 = c.fn->held_()[0]; const Value t_117480 = c.fn->held_()[1];  Value p_117481 = c[0]; 
return ({ const Value t286581 = p_117481; ({ const Value t286582[] = {add(get(P15_117477, NM(690), SITE(193431)), Value(0.36)), Value(1.5), Value(function(w21425, "", 1, {t_117480}, 2))}; invoke(t286581, NM(638), SITE(193432), t286582, uint32_t(3)); }); });
}
// function 179719
Value w21443(const Call& c) { (void)c;      
return Value(1.0);
}
// extras 179738
Value w21456(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_8407;
}
// things19 180996
Value w21605(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_117828 = c[0]; 
Value V5_117829 = get(shop2_117828, NM(806), SITE(194217)); Value P15_117830 = get(shop2_117828, NM(142), SITE(194218));
if (truthy(get(P15_117830, NM(143), SITE(194219)))) {
return Value(array());
}
return listed({(truthy(({ const Value t287617[] = {get(P15_117830, NM(552), SITE(194232)), TX(4503)}; call(G.has9_6206, undefined, t287617, uint32_t(2)); })) ? made(SHAPE(2941), {TX(1784), ({ const Value t287609 = V5_117829; ({ const Value t287610[] = {Value((num(get(P15_117830, NM(186), SITE(194220))) - 1.78))}; invoke(t287609, NM(481), SITE(194221), t287610, uint32_t(1)); }); }), Value(({ Value t287612 = get(V5_117829, NM(456), SITE(194222)); (num(t287612) - ({ double t287611 = (G.HIGH10_6198 - 0.0); (t287611 * num(get(V5_117829, NM(152), SITE(194223)))); })); })), Value((1.26 * num(get(V5_117829, NM(152), SITE(194224))))), Value((0.2 * num(get(V5_117829, NM(152), SITE(194225)))))}) : made(SHAPE(2941), {TX(1784), ({ const Value t287613 = V5_117829; ({ const Value t287614[] = {Value((num(get(P15_117830, NM(133), SITE(194226))) - 0.12))}; invoke(t287613, NM(481), SITE(194227), t287614, uint32_t(1)); }); }), Value(({ Value t287616 = get(V5_117829, NM(456), SITE(194228)); (num(t287616) - ({ double t287615 = G.HIGH10_6198; (t287615 * num(get(V5_117829, NM(152), SITE(194229)))); })); })), Value((0.28 * num(get(V5_117829, NM(152), SITE(194230))))), Value((0.6 * num(get(V5_117829, NM(152), SITE(194231)))))})), made(SHAPE(2941), {TX(1083), ({ const Value t287618 = V5_117829; ({ const Value t287619[] = {Value((num(get(P15_117830, NM(186), SITE(194233))) - 1.55))}; invoke(t287618, NM(481), SITE(194234), t287619, uint32_t(1)); }); }), ({ Value t287620 = get(V5_117829, NM(8), SITE(194235)); add(t287620, Value((0.14 * num(get(V5_117829, NM(152), SITE(194236)))))); }), Value((0.9 * num(get(V5_117829, NM(152), SITE(194237))))), Value((0.34 * num(get(V5_117829, NM(152), SITE(194238)))))})});
}
// function 181495
Value w21690(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118028 = c[0]; 
(void)({ const Value t288261 = p3_118028; ({ const Value t288262[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t288261, NM(239), SITE(194613), t288262, uint32_t(3)); }); });
(void)({ const Value t288263 = p3_118028; ({ const Value t288264[] = {TX(17172), TX(1926), G.INK14_6241, Value(0.012)}; invoke(t288263, NM(473), SITE(194614), t288264, uint32_t(4)); }); });
{ double n3_118029 = 0.0;
for (; (n3_118029 < 11.0); (n3_118029 = (n3_118029 + 1.0))) {
(void)({ const Value t288266 = p3_118028; ({ const Value t288267[] = {glue({TX(89), Value(((-0.42) + (n3_118029 * 0.08))), TX(17173), Value((0.05 * std::sin((n3_118029 * 3.0)))), TX(17174), Value((0.1 * std::cos((n3_118029 * 2.0)))), TX(67), Value((0.24 + (0.08 * std::sin(n3_118029))))}), Value(0.0), (truthy(double(i32(n3_118029) & i32(1.0))) ? TX(17175) : TX(1925)), Value(0.014)}; invoke(t288266, NM(473), SITE(194615), t288267, uint32_t(4)); }); });
} }
(void)({ const Value t288268 = p3_118028; ({ const Value t288269[] = {TX(17176), Value(0.0), TX(1925), Value(0.02)}; invoke(t288268, NM(473), SITE(194616), t288269, uint32_t(4)); }); });
return undefined;
}
// function 181972
Value w21777(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_118269 = c.fn->held_()[0];  Value p2_118270 = c[0]; 
(void)({ const Value t288819 = p2_118270; ({ const Value t288820[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(17234), G.INK14_6241, Value(0.12)}; invoke(t288819, NM(61), SITE(194956), t288820, uint32_t(7)); }); });
(void)({ const Value t288821 = p2_118270; ({ const Value t288822[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(17235), Value(0.0), Value(0.06)}; invoke(t288821, NM(61), SITE(194957), t288822, uint32_t(7)); }); });
{ double a2_118271 = (-0.24);
for (; (a2_118271 < 0.3); (void)(a2_118271 = (a2_118271 + 0.12))) {
{
(void)({ const Value t288824 = p2_118270; ({ const Value t288825[] = {listed({listed({Value(a2_118271), Value((-0.25))}), listed({Value(a2_118271), Value(0.29)})}), TX(17236), Value(0.016)}; invoke(t288824, NM(117), SITE(194958), t288825, uint32_t(3)); }); });
(void)({ const Value t288826 = p2_118270; ({ const Value t288827[] = {listed({listed({Value((-0.29)), Value(a2_118271)}), listed({Value(0.29), Value(a2_118271)})}), TX(17237), Value(0.009)}; invoke(t288826, NM(117), SITE(194959), t288827, uint32_t(3)); }); });
}
} }
(void)({ const Value t288828 = p2_118270; ({ const Value t288829[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(661), G.INK14_6241, Value(0.03)}; invoke(t288828, NM(61), SITE(194960), t288829, uint32_t(7)); }); });
(void)({ const Value t288830 = p2_118270; ({ const Value t288831[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4749), G.INK14_6241, Value(0.01)}; invoke(t288830, NM(61), SITE(194961), t288831, uint32_t(7)); }); });
if (truthy(bottle2_118269)) {
(void)({ const Value t288832 = p2_118270; ({ const Value t288833[] = {Value((-0.02)), Value(0.02), Value(function(w21778, "", 1, {}, 2)), Value(0.4)}; invoke(t288832, NM(638), SITE(194962), t288833, uint32_t(4)); }); });
} else {
(void)({ const Value t288834 = p2_118270; ({ const Value t288835[] = {Value(0.02), Value(0.02), Value(function(w21779, "", 1, {}, 2)), Value(0.5)}; invoke(t288834, NM(638), SITE(194963), t288835, uint32_t(4)); }); });
}
return undefined;
}
// S38 182383
Value w21792(const Call& c) { Globals& G = *now_; (void)c;     Value t_118316 = c[0]; Value a2_118317 = c[1]; Value b_118318 = c[2]; 
return ({ const Value t288918[] = {Value(({ double t288919 = (num(t_118316) - num(a2_118317)); (t288919 / (num(b_118318) - num(a2_118317))); }))}; call(G.ease5_2424, undefined, t288918, uint32_t(1)); });
}
// function 182408
Value w21798(const Call& c) { Globals& G = *now_; (void)c;   const Value col_118326 = c.fn->held_()[0]; const Value q2_118325 = c.fn->held_()[1]; const Value down5_118327 = c.fn->held_()[2];  Value x_118328 = c[0]; Value V5_118329 = c[1]; Value X_118330 = c[2]; 
Value k_118331 = get(V5_118329, NM(152), SITE(195006)); Value c2_118332 = ({ const Value t288927[] = {col_118326}; call(G.rgb11_6292, undefined, t288927, uint32_t(1)); }); Value gx_118333 = ({ const Value t288928[] = {Value(({ Value t288929 = get(q2_118325, NM(7), SITE(195007)); (num(t288929) - G.GAP5_6290); }))}; call(X_118330, undefined, t288928, uint32_t(1)); }); double y_118334 = ({ Value t288930 = get(V5_118329, NM(8), SITE(195008)); (num(t288930) - (num(get(q2_118325, NM(8), SITE(195009))) * num(k_118331))); }); Value tx_118335 = ({ const Value t288931[] = {get(q2_118325, NM(7), SITE(195010))}; call(X_118330, undefined, t288931, uint32_t(1)); }); double h4_118336 = ((G.FAN_6291 / 2.0) * num(k_118331)); Value g_118337 = ({ const Value t288932 = x_118328; ({ const Value t288933[] = {gx_118333, Value(0.0), tx_118335, Value(0.0)}; invoke(t288932, NM(301), SITE(195011), t288933, uint32_t(4)); }); });
(void)({ const Value t288934 = g_118337; ({ const Value t288935[] = {Value(0.0), f21799(0.9, c2_118332)}; invoke(t288934, NM(45), SITE(195012), t288935, uint32_t(2)); }); });
(void)({ const Value t288936 = g_118337; ({ const Value t288937[] = {Value(0.25), f21799(0.42, c2_118332)}; invoke(t288936, NM(45), SITE(195013), t288937, uint32_t(2)); }); });
(void)({ const Value t288938 = g_118337; ({ const Value t288939[] = {Value(1.0), f21799(0.1, c2_118332)}; invoke(t288938, NM(45), SITE(195014), t288939, uint32_t(2)); }); });
(void)({ const Value t288940 = g_118337; set(x_118328, NM(27), t288940, SITE(195015)); t288940; });
(void)({ const Value t288941 = x_118328; invoke(t288941, NM(119), SITE(195016), nullptr, uint32_t(0)); });
(void)({ const Value t288942 = x_118328; ({ const Value t288943[] = {gx_118333, Value((y_118334 - (0.008 * num(k_118331))))}; invoke(t288942, NM(326), SITE(195017), t288943, uint32_t(2)); }); });
(void)({ const Value t288944 = x_118328; ({ const Value t288945[] = {tx_118335, Value((y_118334 - h4_118336))}; invoke(t288944, NM(276), SITE(195018), t288945, uint32_t(2)); }); });
(void)({ const Value t288946 = x_118328; ({ const Value t288947[] = {add(tx_118335, Value((0.035 * num(k_118331)))), Value(y_118334), tx_118335, Value((y_118334 + h4_118336))}; invoke(t288946, NM(327), SITE(195019), t288947, uint32_t(4)); }); });
(void)({ const Value t288948 = x_118328; ({ const Value t288949[] = {gx_118333, Value((y_118334 + (0.008 * num(k_118331))))}; invoke(t288948, NM(276), SITE(195020), t288949, uint32_t(2)); }); });
(void)({ const Value t288950 = x_118328; invoke(t288950, NM(277), SITE(195021), nullptr, uint32_t(0)); });
(void)({ const Value t288951 = x_118328; invoke(t288951, NM(204), SITE(195022), nullptr, uint32_t(0)); });
{ double n3_118340 = 0.0;
for (; (n3_118340 < 7.0); (n3_118340 = (n3_118340 + 1.0))) {
{
Value u_118341 = ({ Value t288953 = get(q2_118325, NM(174), SITE(195023)); f379(t288953, 1.5, n3_118340, Value(7.0), undefined); }); double r4_118342 = ((0.06 + (0.2 * num(u_118341))) * num(k_118331)); double s2_118343 = std::sin((n3_118340 * 2.7));
(void)({ Value t288954 = add(tx_118335, Value((((0.02 - (num(u_118341) * 0.34)) + (0.1 * s2_118343)) * num(k_118331)))); double t288955 = (y_118334 + (((s2_118343 * 0.16) + (truthy(down5_118327) ? (num(u_118341) * num(add(get(q2_118325, NM(8), SITE(195024)), Value(0.1)))) : ((-num(u_118341)) * 0.18))) * num(k_118331))); f2046(x_118328, t288954, Value(t288955), Value(r4_118342), Value(r4_118342), c2_118332, Value((0.24 * (1.0 - num(u_118341))))); });
}
} }
return undefined;
}
// function 183351
Value w21848(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118465 = c[0]; 
const Value t289146 = c2_118465; needObject(t289146); Value P15_118466 = get(t289146, NM(892), SITE(195172)); Value G23_118467 = get(t289146, NM(678), SITE(195173)); double a2_118468 = (({ Value t289147 = get(P15_118466, NM(186), SITE(195174)); (num(t289147) - (num(get(G23_118467, NM(85), SITE(195175))) / 2.0)); }) - 0.15); Value b_118469 = add(({ Value t289148 = get(P15_118466, NM(186), SITE(195176)); add(t289148, Value((num(get(G23_118467, NM(85), SITE(195177))) / 2.0))); }), Value(0.55)); Value w_118470 = ({ const Value t289149[] = {TX(3159), get(P15_118466, NM(690), SITE(195178))}; construct(G.Way2_6083, t289149, uint32_t(2)); });
(void)({ const Value t289154 = ({ const Value t289152 = ({ const Value t289150 = w_118470; ({ const Value t289151[] = {Value((a2_118468 - 0.3))}; invoke(t289150, NM(1136), SITE(195179), t289151, uint32_t(1)); }); }); ({ const Value t289153[] = {Value(1.0)}; invoke(t289152, NM(169), SITE(195180), t289153, uint32_t(1)); }); }); ({ const Value t289155[] = {TX(1239), Value(1.0)}; invoke(t289154, NM(1140), SITE(195181), t289155, uint32_t(2)); }); });
Value t0_118471 = get(w_118470, NM(174), SITE(195182)); double slide4_118472 = Jmax(2.6, ((num(b_118469) - a2_118468) / 1.45)); Value t1_118473 = add(t0_118471, Value(slide4_118472)); Value t2_118474 = add(t1_118473, Value(2.6)); Value t3_118475 = add(t2_118474, Value(slide4_118472));
return made(SHAPE(2987), {({ Value t289156 = add(t3_118475, Value(2.0)); add(t289156, Value((std::fabs(((a2_118468 - 0.3) - num(get(P15_118466, NM(690), SITE(195183))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_118473, Value(0.4)), TX(3159), TX(17260)})}), listed({listed({add(t0_118471, Value(0.1)), TX(4249), Value(0.0), Value(0.35), Value((num(t1_118473) - 0.1))}), listed({add(t2_118474, Value(0.1)), TX(4249), Value(0.0), Value(0.6), Value((num(t3_118475) - 0.1))})}), Value(function(w21849, "at", 1, {t0_118471, w_118470, Value(a2_118468), t2_118474, t1_118473, t3_118475, b_118469, P15_118466}, 0))});
}
// function 183667
Value w21961(const Call& c) { Globals& G = *now_; (void)c;     Value r4_118749 = c[0]; 
return listed({r4_118749, ({ const Value t289823 = get(element(G.OWN9_6281, r4_118749), NM(4429), SITE(195729)); truthy(t289823) ? t289823 : Value(array()); })});
}
// function 184643
Value w22077(const Call& c) { (void)c;   const Value V5_119063 = c.fn->held_()[0];  Value q2_119066 = c[0]; 
return made(SHAPE(2941), {get(q2_119066, NM(80), SITE(196934)), ({ const Value t291076 = V5_119063; ({ const Value t291077[] = {get(q2_119066, NM(7), SITE(196935))}; invoke(t291076, NM(481), SITE(196936), t291077, uint32_t(1)); }); }), Value(({ Value t291080 = get(V5_119063, NM(456), SITE(196937)); (num(t291080) - ({ Value t291079 = ({ Value t291078 = get(q2_119066, NM(8), SITE(196938)); add(t291078, get(q2_119066, NM(140), SITE(196939))); }); (num(t291079) * num(get(V5_119063, NM(152), SITE(196940)))); })); })), Value(({ Value t291081 = get(q2_119066, NM(4), SITE(196941)); (num(t291081) * num(get(V5_119063, NM(152), SITE(196942)))); })), Value(({ Value t291082 = get(q2_119066, NM(140), SITE(196943)); (num(t291082) * num(get(V5_119063, NM(152), SITE(196944)))); }))});
}
// sec6 185606
Value w22253(const Call& c) { (void)c;     Value v_119567 = c[0]; 
return ({ const Value t292430 = Value(num(v_119567)); ({ const Value t292431[] = {Value(3.0)}; invoke(t292430, NM(437), SITE(198237), t292431, uint32_t(1)); }); });
}
// function 185696
Value w22260(const Call& c) { Globals& G = *now_; (void)c;   const double w_119589 = num(c.fn->held_()[0]); const double l_119588 = num(c.fn->held_()[1]);  Value p3_119590 = c[0]; 
return ({ const Value t292508 = p3_119590; ({ const Value t292509[] = {Value(0.0), Value(((-w_119589) / 2.0)), Value(l_119588), Value(w_119589), TX(4450), G.INK16_6411, Value((w_119589 / 2.0))}; invoke(t292508, NM(61), SITE(198274), t292509, uint32_t(7)); }); });
}
// tree5 186004
Value w22321(const Call& c) { (void)c;     Value p_119742 = c[0]; Value x_119743 = c[1]; Value y_119744 = c[2]; Value h4_119745 = c[3]; Value R6_119746 = c[4]; 
Box* arm3_119747 = box();
arm3_119747->v = Value(function(w22322, "arm3", 5, {p_119742, Value(reinterpret_cast<uint64_t>(arm3_119747), 0), R6_119746}, 2));
(void)({ const Value t292904[] = {x_119743, y_119744, Value((num(h4_119745) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_119745) * 0.032))}; call(arm3_119747->v, undefined, t292904, uint32_t(5)); });
return undefined;
}
// box 186535
Value w22387(const Call& c) { (void)c;     Value v_120070 = c[0]; 
return listed({Value((((-num(v_120070)) / 2.0) - 0.5)), Value(((num(v_120070) / 2.0) + 1.8))});
}
// hand7 187354
Value f22470(double u_120467, double l_120468, double w_120469, Value c2_120470, double b_120471, Value p2_120459) { Globals& G = *now_; if (missing(b_120471)) b_120471 = 0.0; 
return ({ const Value t294913 = p2_120459; ({ const Value t294914[] = {listed({listed({Value(((-std::sin((u_120467 * num(G.TAU84_6493)))) * b_120471)), Value(((-std::cos((u_120467 * num(G.TAU84_6493)))) * b_120471))}), listed({Value((std::sin((u_120467 * num(G.TAU84_6493))) * l_120468)), Value((std::cos((u_120467 * num(G.TAU84_6493))) * l_120468))})}), c2_120470, Value(w_120469)}; invoke(t294913, NM(117), SITE(200137), t294914, uint32_t(3)); }); });
}
// notes 187506
Value w22492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on14_120572 = equal(get(self, NM(220), SITE(200316)), TX(3344)); Value t_120573 = (on14_120572 ? get(self, NM(174), SITE(200317)) : Value(0.0)); double FLY2_120576 = 0.36; Value L5_120577 = get(self, NM(207), SITE(200318));
double out10_120578 = 0.0; double down5_120579 = 0.0;
if (on14_120572) {
{ double i_120594 = 0.0;
for (; (i_120594 < 50.0); (i_120594 = (i_120594 + 1.0))) {
{
if (less(t_120573, Value((num(f22494(i_120594)) - FLY2_120576)), 1)) {
(out10_120578 = (out10_120578 + 1.0));
}
if (less(t_120573, f22494(i_120594), 1)) {
(down5_120579 = (down5_120579 + 1.0));
}
}
} }
}
double full_120580 = (1.0 - ((out10_120578 / 50.0) * 0.86));
Value heap5_120582 = Value(function(w22496, "heap5", 2, {L5_120577, self}, 2));
{ double s2_120606 = 0.0;
for (; (s2_120606 < 5.0); (s2_120606 = (s2_120606 + 1.0))) {
{
Value m3_120607 = ({ const Value t295178[] = {Value(({ double t295179 = down5_120579; (t295179 - (s2_120606 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp61_6495, undefined, t295178, uint32_t(3)); });
if (truthy(m3_120607)) {
(void)({ const Value t295180[] = {Value(s2_120606), m3_120607}; call(heap5_120582, undefined, t295180, uint32_t(2)); });
}
}
} }
double th2_120583 = (0.003 + (0.021 * full_120580)); double w_120584 = 0.162; double h4_120585 = 0.108; double rot_120586 = 0.05;
(void)({ const Value t295181 = self; ({ const Value t295182[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t295181, NM(4473), SITE(200319), t295182, uint32_t(6)); }); });
Value face7_120587 = Value(function(w22499, "face7", 2, {Value(w_120584), Value(h4_120585), Value(rot_120586), self}, 2));
{ double z_120613 = 0.0;
for (; (z_120613 < th2_120583); (void)(z_120613 = (z_120613 + 0.0022))) {
(void)({ const Value t295184[] = {Value(z_120613), ((z_120613 < 0.001) ? TX(17708) : TX(17709)), ((z_120613 < 0.001) ? Value(1.0) : TX(17710))}; call(face7_120587, undefined, t295184, uint32_t(3)); });
} }
double mouth2_120588 = (num(({ const Value t295185[] = {t_120573, Value(0.25), Value(0.5)}; call(G.st4_6498, undefined, t295185, uint32_t(3)); })) * (on14_120572 ? 1.0 : 0.0));
if (((mouth2_120588 > 0.01) && (out10_120578 < 50.0))) {
(void)({ const Value t295186 = self; ({ const Value t295187[] = {Value(1.0), Value((th2_120583 * 0.6)), Value(function(w22502, "", 1, {Value(h4_120585), Value(mouth2_120588), Value(rot_120586), self}, 2))}; invoke(t295186, NM(1309), SITE(200320), t295187, uint32_t(3)); }); });
}
(void)({ const Value t295188[] = {Value(th2_120583), TX(17711)}; call(face7_120587, undefined, t295188, uint32_t(2)); });
(void)({ const Value t295189 = self; ({ const Value t295190[] = {Value(1.0), Value(th2_120583), Value(function(w22505, "", 1, {Value(w_120584), Value(h4_120585), Value(mouth2_120588), Value(rot_120586)}, 2))}; invoke(t295189, NM(1309), SITE(200321), t295190, uint32_t(3)); }); });
Value b_120589 = (on14_120572 ? ({ const Value t295191[] = {t_120573, Value(0.06), Value(0.3)}; call(G.st4_6498, undefined, t295191, uint32_t(3)); }) : Value(0.0));
if (less(b_120589, Value(1.0), 0)) {
{ Box* z_120619 = box(Value(0.0));
for (bool t295192 = false;; t295192 = true) { if (t295192) { z_120619 = box(z_120619->v); (void)(z_120619->v = add(z_120619->v, Value(0.004)));
 } if (!less(z_120619->v, Value((th2_120583 + 0.001)), 2)) break;
(void)({ const Value t295193 = self; ({ const Value t295194[] = {Value(1.0), z_120619->v, Value(function(w22507, "", 1, {b_120589, Value(h4_120585), Value(reinterpret_cast<uint64_t>(z_120619), 0), Value(th2_120583), Value(rot_120586)}, 2))}; invoke(t295193, NM(1309), SITE(200322), t295194, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t295195 = self; ({ const Value t295196[] = {Value(1.0), Value(0.001), Value(function(w22509, "", 1, {Value(w_120584)}, 2))}; invoke(t295195, NM(1309), SITE(200323), t295196, uint32_t(3)); }); });
}
if (on14_120572) {
{ Box* i_120624 = box(Value(0.0));
for (bool t295197 = false;; t295197 = true) { if (t295197) { i_120624 = box(i_120624->v); (i_120624->v = Value((num(i_120624->v) + 1.0)));
 } if (!less(i_120624->v, Value(50.0), 0)) break;
{
double u_120625 = (((num(t_120573) - num(f22494(num(i_120624->v)))) + FLY2_120576) / FLY2_120576);
if (((u_120625 <= 0.0) || (u_120625 >= 1.0))) {
continue;
}
double s2_120626 = double(i32((num(i_120624->v) / 10.0)) | i32(0.0)); const Value t295200 = listOf(({ const Value t295198 = self; ({ const Value t295199[] = {Value(s2_120626)}; invoke(t295198, NM(1807), SITE(200324), t295199, uint32_t(1)); }); })); Value X_120627 = element(t295200, 0.0); Value Y_120628 = element(t295200, 1.0); const Value t295201 = listOf(f22495(num(i_120624->v))); Value r4_120629 = element(t295201, 0.0); Value uu_120630 = element(t295201, 1.0); Value vv_120631 = element(t295201, 2.0); const Value t295204 = listOf(({ const Value t295202 = self; ({ const Value t295203[] = {Value(1.0), Value(0.0), Value(((h4_120585 / 2.0) + 0.02)), Value(0.0)}; invoke(t295202, NM(1059), SITE(200325), t295203, uint32_t(4)); }); })); Value X0_120632 = element(t295204, 0.0); Value Y0_120633 = element(t295204, 1.0); Value e_120634 = ({ const Value t295205[] = {Value(u_120625)}; call(G.ease29_6497, undefined, t295205, uint32_t(1)); }); double z_120635 = (((0.02 * (1.0 - u_120625)) + ((0.3 * u_120625) * (1.0 - u_120625))) + (Jmod(num(i_120624->v), 10.0) * 0.0011));
(void)({ const Value t295206 = self; ({ const Value t295207[] = {listed({({ const Value t295208[] = {X0_120632, X_120627, e_120634}; call(G.mix34_6496, undefined, t295208, uint32_t(3)); }), ({ const Value t295209[] = {Y0_120633, Y_120628, e_120634}; call(G.mix34_6496, undefined, t295209, uint32_t(3)); })}), Value(z_120635), Value(function(w22510, "", 1, {uu_120630, Value(u_120625), vv_120631, r4_120629, Value(reinterpret_cast<uint64_t>(i_120624), 0), self}, 2))}; invoke(t295206, NM(1309), SITE(200326), t295207, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// still 187730
Value w22537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t295404 = ({ Value t295401; t295401 = ({ const Value t295402 = get(self, NM(3876), SITE(200423)); const Value t295403 = get(t295402, NM(2584), SITE(200424)); if (t295403.none()) goto L295400; call(t295403, t295402, nullptr, uint32_t(0)); }); L295400: t295401; }); !t295404.none() ? t295404 : Value(2.0); })));
}
// function 187885
Value w22556(const Call& c) { (void)c;   const Value d_120778 = c.fn->held_()[0];  const Value t295606 = listOf(c[0]); Value k_120780 = element(t295606, 0.0); Value v_120781 = element(t295606, 1.0); 
return glue({({ const Value t295607 = d_120778; ({ const Value t295608[] = {k_120780}; invoke(t295607, NM(477), SITE(200615), t295608, uint32_t(1)); }); }), TX(67), (less(v_120781, Value(0.0), 1) ? TX(37) : TX(38)), TX(67), ({ const Value t295609 = d_120778; ({ const Value t295610[] = {Value(std::fabs(num(v_120781)))}; invoke(t295609, NM(2121), SITE(200616), t295610, uint32_t(1)); }); })});
}
// box 189321
Value w22765(const Call& c) { (void)c;     Value q2_121552 = c[0]; 
return made(SHAPE(3099), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4722), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(927), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(4247), Value((-10.0)), Value(0.2)})}), Value(function(w22766, "back", 3, {}, 2)), Value(function(w22770, "live", 2, {}, 2))});
}
// kid 189373
Value w22775(const Call& c) { (void)c;     Value q2_121576 = c[0]; 
return made(SHAPE(3117), {Value(8.6), Value(9.0), listed({TX(11733), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(1442), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(4242), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(1442), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(4242), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(1442), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(4242), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4727), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(11919), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w22776, "live", 2, {}, 2)), Value(function(w22783, "over", 1, {}, 2))});
}
// function 189859
Value w22862(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_121803 = c[0]; 
Value a2_121804 = ({ const Value t298302 = self; invoke(t298302, NM(270), SITE(201997), nullptr, uint32_t(0)); });
if (truthy(a2_121804)) {
(void)({ const Value t298303 = self; ({ const Value t298304[] = {p2_121803, a2_121804}; invoke(t298303, NM(214), SITE(201998), t298304, uint32_t(2)); }); });
}
return undefined;
}
// back 190335
Value w22904(const Call& c) { Globals& G = *now_; (void)c;   const Value morning_122021 = c.fn->held_()[0]; const Value stop2_122020 = c.fn->held_()[1];  Value p_122022 = c[0]; Value w_122023 = c[1]; Value h4_122024 = c[2]; 
(void)({ const Value t298662[] = {p_122022, w_122023, h4_122024, listed({TX(18157), TX(18158)}), made(SHAPE(1422), {TX(18159)})}; call(G.room7_6651, undefined, t298662, uint32_t(5)); });
(void)({ const Value t298663[] = {p_122022, Value(0.42), Value(1.12), Value(1.05), Value(1.15), (truthy(morning_122021) ? TX(18160) : TX(18161)), (truthy(morning_122021) ? TX(18162) : TX(17895))}; call(G.window_2_6649, undefined, t298663, uint32_t(7)); });
if (!truthy(morning_122021)) {
{ double i_122025 = 0.0;
for (; (i_122025 < 5.0); (i_122025 = (i_122025 + 1.0))) {
(void)({ const Value t298665 = p_122022; ({ const Value t298666[] = {Value((0.5 + (num(({ const Value t298667[] = {Value(i_122025), Value(1.0)}; call(G.hash_268, undefined, t298667, uint32_t(2)); })) * 0.9))), Value((1.2 + (0.3 * num(({ const Value t298668[] = {Value(i_122025), Value(2.0)}; call(G.hash_268, undefined, t298668, uint32_t(2)); }))))), Value(0.03), Value(0.03), TX(4419), Value(0.0)}; invoke(t298665, NM(61), SITE(202160), t298666, uint32_t(6)); }); });
} }
}
(void)({ const Value t298669 = p_122022; ({ const Value t298670[] = {Value(3.62), Value(0.0), Value(0.82), Value(1.78), ({ const Value t298671 = p_122022; ({ const Value t298672[] = {Value(3.62), Value(0.0), Value(4.44), Value(0.0), listed({Value(0.0), TX(18163)}), listed({Value(0.3), TX(18164)}), listed({Value(1.0), TX(18165)})}; invoke(t298671, NM(127), SITE(202161), t298672, uint32_t(7)); }); }), G.INK22_6622, Value(0.05)}; invoke(t298669, NM(61), SITE(202162), t298670, uint32_t(7)); }); });
(void)({ const Value t298673 = p_122022; ({ const Value t298674[] = {Value(3.62), Value(1.16), Value(0.82), Value(0.02), TX(4421), Value(0.0)}; invoke(t298673, NM(61), SITE(202163), t298674, uint32_t(6)); }); });
for (Walk t298675(listed({Value(0.8), Value(1.26)})); t298675.next();) { Value y_122026 = t298675.now();
(void)({ const Value t298676 = p_122022; ({ const Value t298677[] = {Value(3.7), y_122026, Value(0.035), Value(0.26), TX(4471)}; invoke(t298676, NM(61), SITE(202164), t298677, uint32_t(5)); }); });
}
(void)({ const Value t298678 = p_122022; ({ const Value t298679[] = {Value(3.92), Value(1.32), Value(0.28), Value(0.34), TX(18166), G.INK22_6622, Value(0.003), Value(0.006)}; invoke(t298678, NM(61), SITE(202165), t298679, uint32_t(8)); }); });
{ double i_122027 = 0.0;
for (; (i_122027 < 4.0); (i_122027 = (i_122027 + 1.0))) {
(void)({ const Value t298681 = p_122022; ({ const Value t298682[] = {Value(3.96), Value((1.58 - (i_122027 * 0.065))), ({ Value t298683 = listed({Value(0.13), Value(0.15), Value(0.2), Value(0.16)}); element(t298683, i_122027); }), Value(0.014), TX(1843), Value(0.0)}; invoke(t298681, NM(61), SITE(202166), t298682, uint32_t(6)); }); });
} }
(void)({ const Value t298684 = p_122022; ({ const Value t298685[] = {Value(4.06), Value(1.645), Value(0.018), TX(800)}; invoke(t298684, NM(171), SITE(202167), t298685, uint32_t(4)); }); });
(void)({ const Value t298686[] = {p_122022, Value(1.25), Value(1.9)}; call(G.table9_6648, undefined, t298686, uint32_t(3)); });
(void)({ const Value t298687 = p_122022; ({ const Value t298688[] = {Value(1.5), Value(0.74), Value(function(w22905, "", 1, {}, 2))}; invoke(t298687, NM(638), SITE(202168), t298688, uint32_t(3)); }); });
(void)({ const Value t298689 = p_122022; ({ const Value t298690[] = {TX(18167), Value(1.71), Value(0.84), Value(0.085), TX(6653)}; invoke(t298689, NM(174), SITE(202169), t298690, uint32_t(5)); }); });
(void)({ const Value t298691 = p_122022; ({ const Value t298692[] = {TX(18168), TX(18169)}; invoke(t298691, NM(473), SITE(202170), t298692, uint32_t(2)); }); });
(void)({ const Value t298693 = p_122022; ({ const Value t298694[] = {listed({listed({Value(2.08), Value(0.8)}), listed({Value(2.46), Value(0.8)})}), TX(18170), Value(0.02)}; invoke(t298693, NM(117), SITE(202171), t298694, uint32_t(3)); }); });
(void)({ const Value t298695 = p_122022; ({ const Value t298696[] = {Value(2.95), Value(1.25), Value(0.2), Value(0.3), TX(18171), G.INK22_6622, Value(0.02)}; invoke(t298695, NM(61), SITE(202172), t298696, uint32_t(7)); }); });
(void)({ const Value t298697 = p_122022; ({ const Value t298698[] = {Value(3.05), Value(1.37), Value(0.062), TX(18063)}; invoke(t298697, NM(171), SITE(202173), t298698, uint32_t(4)); }); });
{ double i_122029 = 0.0;
for (; (i_122029 < 8.0); (i_122029 = (i_122029 + 1.0))) {
(void)({ const Value t298700 = p_122022; ({ const Value t298701[] = {Value((3.05 + (num(({ const Value t298702[] = {Value((i_122029 * 0.7))}; call(G.cos11_6626, undefined, t298702, uint32_t(1)); })) * 0.04))), Value((1.37 + (num(({ const Value t298703[] = {Value((i_122029 * 0.7))}; call(G.sin12_6625, undefined, t298703, uint32_t(1)); })) * 0.04))), Value(0.008), TX(4033), Value(0.0)}; invoke(t298700, NM(171), SITE(202174), t298701, uint32_t(5)); }); });
} }
(void)({ const Value t298704 = p_122022; ({ const Value t298705[] = {Value(2.93), Value(1.53), Value(0.24), Value(0.04), TX(18172)}; invoke(t298704, NM(61), SITE(202175), t298705, uint32_t(5)); }); });
if (!truthy(stop2_122020)) {
{
(void)({ const Value t298706 = p_122022; ({ const Value t298707[] = {({ const Value t298708 = global(NM(122), SITE(202176)); ({ const Value t298709[] = {made(SHAPE(6), {Value(60.0)}), Value(function(w22906, "", 2, {}, 2))}; invoke(t298708, NM(123), SITE(202177), t298709, uint32_t(2)); }); }), TX(18172), Value(0.012)}; invoke(t298706, NM(117), SITE(202178), t298707, uint32_t(3)); }); });
}
} else {
(void)({ const Value t298710 = p_122022; ({ const Value t298711[] = {listed({listed({Value(2.94), Value(1.6)}), listed({Value(3.16), Value(1.6)})}), TX(18172), Value(0.05)}; invoke(t298710, NM(496), SITE(202179), t298711, uint32_t(3)); }); });
}
return undefined;
}
// live 190832
Value w22995(const Call& c) { Globals& G = *now_; (void)c;     Value p_122230 = c[0]; Value t_122231 = c[1]; Value q2_122232 = c[2]; 
(void)({ const Value t299368 = q2_122232; ({ const Value t299369[] = {p_122230, t_122231, TX(3493), Value(3.35), made(SHAPE(3155), {Value((-1.0)), TX(1238), TX(635)})}; invoke(t299368, NM(2205), SITE(202492), t299369, uint32_t(5)); }); });
(void)({ const Value t299370 = q2_122232; ({ const Value t299371[] = {p_122230, t_122231, TX(2650), Value(1.35), made(SHAPE(636), {TX(1213)})}; invoke(t299370, NM(2205), SITE(202493), t299371, uint32_t(5)); }); });
{ double i_122233 = 0.0;
for (; (i_122233 < 6.0); (i_122233 = (i_122233 + 1.0))) {
{
double u_122234 = Jmod(num(({ double t299374 = (num(t_122231) * 0.7); add(Value(t299374), ({ const Value t299373[] = {Value(i_122233), Value(3.0)}; call(G.hash_268, undefined, t299373, uint32_t(2)); })); })), 1.0);
(void)({ const Value t299375 = p_122230; ({ const Value t299376[] = {Value((2.84 + (0.1 * (num(({ const Value t299377[] = {Value(i_122233), Value(1.0)}; call(G.hash_268, undefined, t299377, uint32_t(2)); })) - 0.5)))), Value((0.4 - (0.4 * u_122234))), Value(0.014), Value(0.014), glue({TX(18296), Value((0.8 * (1.0 - u_122234))), TX(22)}), Value(0.0)}; invoke(t299375, NM(61), SITE(202494), t299376, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 191081
Value w23039(const Call& c) { Globals& G = *now_; (void)c;     Value p_122333 = c[0]; Value t_122334 = c[1]; Value q2_122335 = c[2]; 
(void)({ const Value t299714 = p_122333; ({ const Value t299715[] = {Value(2.3), Value(1.0), Value(0.5), Value(0.05)}; invoke(t299714, NM(239), SITE(202628), t299715, uint32_t(4)); }); });
(void)({ const Value t299716 = p_122333; ({ const Value t299717[] = {TX(18364), TX(18365), G.INK22_6622}; invoke(t299716, NM(473), SITE(202629), t299717, uint32_t(3)); }); });
(void)({ const Value t299718 = q2_122335; ({ const Value t299719[] = {p_122333, t_122334, TX(3248), Value(2.3), made(SHAPE(3169), {TX(1672), TX(1672), Value(1.0), Value(0.0)})}; invoke(t299718, NM(2205), SITE(202630), t299719, uint32_t(5)); }); });
double b_122336 = (0.008 * num(({ const Value t299720[] = {Value((num(t_122334) * 1.3))}; call(G.sin12_6625, undefined, t299720, uint32_t(1)); })));
(void)({ const Value t299721 = p_122333; ({ const Value t299722[] = {glue({TX(18366), Value((0.3 + b_122336)), TX(18367), Value((0.33 + b_122336)), TX(18368), Value((0.3 + b_122336)), TX(18369)}), TX(4923)}; invoke(t299721, NM(473), SITE(202631), t299722, uint32_t(2)); }); });
for (Walk t299723(listed({Value(2.05), Value(2.35), Value(2.65), Value(2.95)})); t299723.next();) { Value a2_122337 = t299723.now();
(void)({ const Value t299724 = p_122333; ({ const Value t299725[] = {listed({listed({a2_122337, Value((0.3 - ((num(a2_122337) - 2.05) * 0.08)))}), listed({add(a2_122337, Value(0.07)), Value(0.02)})}), TX(18370), Value(0.012)}; invoke(t299724, NM(117), SITE(202632), t299725, uint32_t(3)); }); });
}
(void)({ const Value t299726 = p_122333; ({ const Value t299727[] = {listed({listed({Value(1.93), Value(0.1)}), listed({Value(3.18), Value(0.08)})}), TX(1867), Value(0.02)}; invoke(t299726, NM(117), SITE(202633), t299727, uint32_t(3)); }); });
if (truthy(({ const Value t299728 = q2_122335; ({ const Value t299729[] = {TX(3336), TX(3248)}; invoke(t299728, NM(4479), SITE(202634), t299729, uint32_t(2)); }); }))) {
{
(void)({ const Value t299730 = p_122333; ({ const Value t299731[] = {Value(1.32), Value(0.0), Value(function(w23040, "", 1, {}, 2))}; invoke(t299730, NM(638), SITE(202635), t299731, uint32_t(3)); }); });
}
}
return undefined;
}
// live 191306
Value w23071(const Call& c) { Globals& G = *now_; (void)c;     Value p_122418 = c[0]; Value t_122419 = c[1]; Value q2_122420 = c[2]; 
if (truthy(get(q2_122420, NM(1077), SITE(202758)))) {
(void)({ const Value t300012[] = {p_122418, get(q2_122420, NM(1077), SITE(202759)), Value(5.2), Value(1.0), made(SHAPE(988), {Value(1.0)})}; call(G.auto_6581, undefined, t300012, uint32_t(5)); });
}
(void)({ const Value t300013 = q2_122420; ({ const Value t300014[] = {p_122418, t_122419, TX(3882), Value(2.4), made(SHAPE(636), {TX(1400)})}; invoke(t300013, NM(2205), SITE(202760), t300014, uint32_t(5)); }); });
double y_122421 = (2.1 + (0.1 * num(({ const Value t300015[] = {Value((num(t_122419) * 0.5))}; call(G.sin12_6625, undefined, t300015, uint32_t(1)); }))));
(void)({ const Value t300016 = p_122418; ({ const Value t300017[] = {listed({listed({Value(4.9), Value(3.4)}), listed({Value(4.9), Value((y_122421 + 0.2))})}), TX(4786), Value(0.015)}; invoke(t300016, NM(117), SITE(202761), t300017, uint32_t(3)); }); });
(void)({ const Value t300018 = p_122418; ({ const Value t300019[] = {Value(4.78), Value(y_122421), Value(0.24), Value(0.2), TX(4382)}; invoke(t300018, NM(61), SITE(202762), t300019, uint32_t(5)); }); });
return undefined;
}
// function 191565
Value w23119(const Call& c) { Globals& G = *now_; (void)c;     Value p_122567 = c[0]; Value w_122568 = c[1]; Value h4_122569 = c[2]; 
(void)({ const Value t300316[] = {p_122567, w_122568, h4_122569, made(SHAPE(3194), {Value(0.5), Value(0.17), listed({TX(18446), TX(18447)}), listed({TX(18448), TX(18449)}), TX(18450), TX(18451), TX(18452)})}; call(G.FAR15_6674, undefined, t300316, uint32_t(4)); });
{ double i_122570 = 0.0;
for (; (i_122570 < 5.0); (i_122570 = (i_122570 + 1.0))) {
(void)({ const Value t300318 = p_122567; ({ const Value t300319[] = {Value((0.1 + (0.17 * i_122570))), Value(((num(h4_122569) * 0.5) + 0.015)), Value(0.012), Value(0.012), TX(18453), Value(0.0)}; invoke(t300318, NM(61), SITE(202911), t300319, uint32_t(6)); }); });
} }
return undefined;
}
// function 191686
Value w23142(const Call& c) { Globals& G = *now_; (void)c;     Value p_122647 = c[0]; Value w_122648 = c[1]; Value h4_122649 = c[2]; Value q3_122650 = c[3]; 
(void)({ const Value t300546[] = {p_122647, Value((-0.1)), add(w_122648, Value(0.2)), add(h4_122649, Value(0.2)), TX(18496), TX(949), Value(0.13), Value(0.28)}; call(G.block7_6589, undefined, t300546, uint32_t(8)); });
if (equal(get(q3_122650, NM(1137), SITE(203011)), TX(14850))) {
{
(void)({ const Value t300547 = p_122647; ({ const Value t300548[] = {listed({listed({Value(0.98), Value((-0.1))}), listed({Value(1.0), Value((num(h4_122649) * 0.24))}), listed({Value(1.12), Value((num(h4_122649) * 0.4))}), listed({Value(1.3), Value((num(h4_122649) * 0.62))}), listed({Value(1.46), Value((num(h4_122649) * 0.66))}), listed({Value(2.0), Value((num(h4_122649) * 0.67))}), listed({Value(2.0), Value((-0.1))})}), ({ const Value t300549 = p_122647; ({ const Value t300550[] = {Value(1.0), Value((num(h4_122649) * 0.7)), Value(1.1), Value(0.0), listed({Value(0.0), TX(18497)}), listed({Value(1.0), TX(18498)})}; invoke(t300549, NM(127), SITE(203012), t300550, uint32_t(6)); }); }), G.INK22_6622, Value(0.012)}; invoke(t300547, NM(124), SITE(203013), t300548, uint32_t(4)); }); });
for (Walk t300551(listed({listed({Value(1.3), Value(0.62), Value(1.22), Value(0.02)}), listed({Value(1.46), Value(0.66), Value(1.44), Value(0.1)}), listed({Value(1.66), Value(0.665), Value(1.6), Value(0.02)}), listed({Value(1.86), Value(0.67), Value(1.8), Value(0.16)}), listed({Value(1.12), Value(0.4), Value(1.08), Value((-0.02))})})); t300551.next();) { const Value t300552 = listOf(t300551.now()); Value x_122651 = element(t300552, 0.0); Value y_122652 = element(t300552, 1.0); Value u_122653 = element(t300552, 2.0); Value v_122654 = element(t300552, 3.0);
{
(void)({ const Value t300553 = p_122647; ({ const Value t300554[] = {listed({listed({x_122651, Value((num(h4_122649) * num(y_122652)))}), listed({add(x_122651, Value(0.035)), Value((num(h4_122649) * num(y_122652)))}), listed({add(u_122653, Value(0.1)), Value((num(h4_122649) * num(v_122654)))}), listed({u_122653, Value((num(h4_122649) * num(v_122654)))})}), TX(18499), Value(0.0)}; invoke(t300553, NM(124), SITE(203014), t300554, uint32_t(3)); }); });
(void)({ const Value t300555 = p_122647; ({ const Value t300556[] = {listed({x_122651, Value((num(h4_122649) * num(y_122652))), u_122653, Value((num(h4_122649) * num(v_122654)))}), TX(18500), Value(0.006)}; invoke(t300555, NM(117), SITE(203015), t300556, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t300557 = p_122647; ({ const Value t300558[] = {listed({listed({Value(1.08), Value((num(h4_122649) * 0.1))}), listed({Value(2.0), Value((num(h4_122649) * 0.1))}), listed({Value(2.0), Value((num(h4_122649) * 0.62))}), listed({Value(1.3), Value((num(h4_122649) * 0.62))})}), ({ const Value t300559 = p_122647; ({ const Value t300560[] = {Value(1.0), Value(0.0), Value(2.0), h4_122649, listed({Value(0.0), TX(18501)}), listed({Value(1.0), TX(18491)})}; invoke(t300559, NM(127), SITE(203016), t300560, uint32_t(6)); }); }), G.INK22_6622, Value(0.008)}; invoke(t300557, NM(124), SITE(203017), t300558, uint32_t(4)); }); });
(void)({ const Value t300561 = p_122647; ({ const Value t300562[] = {Value(1.0), Value((-0.1)), Value(1.2), Value((num(h4_122649) * 0.2)), TX(18486), G.INK22_6622, Value(0.02)}; invoke(t300561, NM(61), SITE(203018), t300562, uint32_t(7)); }); });
(void)({ const Value t300563 = p_122647; ({ const Value t300564[] = {TX(18194), Value(1.58), Value((num(h4_122649) * 0.3)), Value(0.17), TX(18502), TX(11), Value(500.0)}; invoke(t300563, NM(174), SITE(203019), t300564, uint32_t(7)); }); });
}
}
return undefined;
}
// waltnear 191897
Value w23188(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122792 = c[0]; 
return ({ const Value t300890[] = {Value(1.8), Value(0.0), Value(function(w23189, "", 3, {}, 2)), made(SHAPE(3197), {listed({Value(118.0), Value(112.0), Value(122.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)}), listed({Value(1.0), Value(0.2), Value(0.8), Value(0.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.35)})}), listed({listed({Value(1.0), TX(4710), Value((-14.0)), Value(0.8)}), listed({Value(3.0), TX(4247), Value((-20.0)), Value(0.5)})}), Value(function(w23190, "live", 3, {}, 2)), Value(function(w23195, "over", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300890, uint32_t(4)); });
}
// function 191897
Value w23189(const Call& c) { Globals& G = *now_; (void)c;     Value p_122793 = c[0]; Value w_122794 = c[1]; Value h4_122795 = c[2]; 
(void)({ const Value t300891[] = {p_122793, Value((-0.1)), add(w_122794, Value(0.2)), add(h4_122795, Value(0.2)), TX(18203), Value(0.16)}; call(G.planks3_6598, undefined, t300891, uint32_t(6)); });
(void)({ const Value t300892 = p_122793; ({ const Value t300893[] = {Value(1.02), Value((num(h4_122795) * 0.4)), Value(0.9), Value((num(h4_122795) * 0.5)), ({ const Value t300894 = p_122793; ({ const Value t300895[] = {Value(0.0), Value((num(h4_122795) * 0.4)), Value(0.0), Value((num(h4_122795) * 0.9)), listed({Value(0.0), TX(18204)}), listed({Value(1.0), TX(18333)})}; invoke(t300894, NM(127), SITE(203179), t300895, uint32_t(6)); }); }), TX(18155), Value(0.0), Value(0.05)}; invoke(t300892, NM(61), SITE(203180), t300893, uint32_t(8)); }); });
{ double i_122796 = 0.0;
for (; (i_122796 < 6.0); (i_122796 = (i_122796 + 1.0))) {
(void)({ const Value t300897 = p_122793; ({ const Value t300898[] = {Value((1.1 + (i_122796 * 0.13))), Value(({ double t300900 = (num(h4_122795) * 0.56); (t300900 + (0.015 * num(({ const Value t300899[] = {Value(i_122796)}; call(G.sin12_6625, undefined, t300899, uint32_t(1)); })))); })), Value(0.011), TX(4427), Value(0.0)}; invoke(t300897, NM(171), SITE(203181), t300898, uint32_t(5)); }); });
} }
(void)({ const Value t300901 = p_122793; ({ const Value t300902[] = {Value((-0.1)), Value((-0.1)), add(w_122794, Value(0.2)), Value(((num(h4_122795) * 0.22) + 0.1)), ({ const Value t300903 = p_122793; ({ const Value t300904[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_122795) * 0.22)), listed({Value(0.0), TX(17743)}), listed({Value(1.0), TX(18550)})}; invoke(t300903, NM(127), SITE(203182), t300904, uint32_t(6)); }); }), G.INK22_6622, Value(0.0), Value(0.004)}; invoke(t300901, NM(61), SITE(203183), t300902, uint32_t(8)); }); });
return undefined;
}
// function 192134
Value w23238(const Call& c) { Globals& G = *now_; (void)c;     Value p_122948 = c[0]; Value w_122949 = c[1]; Value h4_122950 = c[2]; 
(void)({ const Value t301270[] = {p_122948, w_122949, h4_122950, TX(18607)}; call(G.boards11_6678, undefined, t301270, uint32_t(4)); });
return undefined;
}
// function 193600
Value w23514(const Call& c) { (void)c;      
return Value(0.0);
}
// steps 194205
Value w23659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_124072 = c[0]; 
Value c2_124073 = ({ const Value t304678 = ({ Value t304675; t304675 = ({ const Value t304676 = get(self, NM(3876), SITE(206266)); const Value t304677 = get(t304676, NM(4467), SITE(206267)); if (t304677.none()) goto L304674; call(t304677, t304676, nullptr, uint32_t(0)); }); L304674: t304675; }); truthy(t304678) ? t304678 : Value(object()); }); Value it_124074 = ({ const Value t304679[] = {get(get(r4_124072, NM(1146), SITE(206268)), NM(532), SITE(206269))}; call(G.ride5_5782, undefined, t304679, uint32_t(1)); }); bool foot8_124075 = equal(get(c2_124073, NM(488), SITE(206270)), Value(2.0)); Value keys4_124076 = get(c2_124073, NM(112), SITE(206271)); Value k_124077 = (truthy(keys4_124076) ? Value(function(w23660, "", 1, {keys4_124076}, 2)) : Value(function(w23661, "", 0, {}, 2))); bool pro2_124078 = equal(get(r4_124072, NM(500), SITE(206272)), TX(3655)); bool shift_124079 = less(get(c2_124073, NM(488), SITE(206273)), Value(0.0), 1); Value live3_124080 = ({ Value t304681; t304681 = get(({ const Value t304683 = ({ Value t304682 = G.LEVELS3_4808; element(t304682, get(r4_124072, NM(677), SITE(206274))); }); if (t304683.none()) goto L304680; get(t304683, NM(76), SITE(206275)); }), NM(780), SITE(206276)); L304680: t304681; }); Value l_124081 = ({ Arr* t304684 = array(6); spread(t304684, (truthy(live3_124080) ? listed({listed({TX(4879), glue({TX(19046), (equal(get(c2_124073, NM(488), SITE(206277)), Value(2.0)) ? glue({TX(19047), ({ const Value t304685[] = {TX(286)}; call(k_124077, undefined, t304685, uint32_t(1)); }), TX(19048)}) : TX(2))})})}) : Value(array()))); t304684->push(listed({TX(14434), glue({TX(19049), ({ const Value t304686[] = {TX(14434)}; call(k_124077, undefined, t304686, uint32_t(1)); }), TX(19050)})})); spread(t304684, (truthy(get(c2_124073, NM(49), SITE(206279))) ? listed({listed({TX(2007), glue({TX(19051), (foot8_124075 ? glue({TX(19052), ({ const Value t304687[] = {TX(286)}; call(k_124077, undefined, t304687, uint32_t(1)); }), TX(19053)}) : glue({TX(19054), ({ const Value t304688[] = {TX(5217)}; call(k_124077, undefined, t304688, uint32_t(1)); }), TX(19055)})), (equal(get(c2_124073, NM(1583), SITE(206278)), Value(2.0)) ? glue({TX(19056), it_124074, TX(19057)}) : glue({TX(19058), (equal(it_124074, TX(776)) ? TX(13900) : TX(11825)), TX(2884)}))})})}) : Value(array()))); t304684->push(listed({TX(60), glue({TX(19059), ({ const Value t304689[] = {TX(5218)}; call(k_124077, undefined, t304689, uint32_t(1)); }), TX(19060), ({ const Value t304690[] = {TX(5217)}; call(k_124077, undefined, t304690, uint32_t(1)); }), TX(19061), it_124074, TX(67), (truthy(get(c2_124073, NM(49), SITE(206280))) ? TX(19062) : TX(19063)), TX(19064), (foot8_124075 ? (truthy(get(c2_124073, NM(49), SITE(206281))) ? TX(19065) : glue({TX(19066), ({ const Value t304691[] = {TX(286)}; call(k_124077, undefined, t304691, uint32_t(1)); }), TX(19067)})) : TX(2))})})); t304684->push(listed({TX(2897), glue({TX(19068), (pro2_124078 ? TX(19069) : TX(19070)), TX(19071), (foot8_124075 ? glue({TX(19072)}) : TX(2))})})); t304684->push(listed({TX(2646), glue({(shift_124079 ? glue({TX(19073), ({ const Value t304692[] = {TX(286)}; call(k_124077, undefined, t304692, uint32_t(1)); }), TX(19074), (foot8_124075 ? TX(19075) : TX(2)), TX(3039)}) : TX(2)), TX(19076), (!truthy(({ const Value t304693[] = {get(r4_124072, NM(677), SITE(206282))}; call(G.stopsFor_4811, undefined, t304693, uint32_t(1)); })) ? TX(2) : glue({TX(19077), it_124074, TX(19078)})), TX(2884)})})); Value{t304684}; });
return glue({TX(19079), ({ const Value t304696 = ({ const Value t304694 = l_124081; ({ const Value t304695[] = {Value(function(w23662, "", 1, {keys4_124076, c2_124073, Value(shift_124079), self}, 2))}; invoke(t304694, NM(16), SITE(206283), t304695, uint32_t(1)); }); }); ({ const Value t304697[] = {TX(2)}; invoke(t304696, NM(17), SITE(206284), t304697, uint32_t(1)); }); }), TX(2849)});
}
// load 194341
Value w23722(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value people9_124204 = c[0]; 
Value x_124205 = ({ const Value t305125 = self; invoke(t305125, NM(123), SITE(206720), nullptr, uint32_t(0)); });
return (truthy(x_124205) ? ({ const Value t305126 = get(self, NM(296), SITE(206721)); ({ const Value t305127[] = {x_124205, ({ Arr* t305128 = array(1); spread(t305128, people9_124204); Value{t305128}; })}; invoke(t305126, NM(834), SITE(206722), t305127, uint32_t(2)); }); }) : ({ const Value t305129 = global(NM(3257), SITE(206723)); ({ const Value t305130[] = {Value(false)}; invoke(t305129, NM(3258), SITE(206724), t305130, uint32_t(1)); }); }));
}
// handTo 195355
Value w23815(const Call& c) { Globals& G = *now_; (void)c;     Value to2_124361 = c[0]; Value e_124362 = c[1]; 
(void)(G.passing_6881 = true);
(void)({ const Value t305829 = to2_124361; ({ const Value t305830[] = {({ const Value t305831[] = {TX(5109), made(SHAPE(3285), {get(e_124362, NM(2575), SITE(207367)), get(e_124362, NM(2570), SITE(207368)), get(e_124362, NM(2571), SITE(207369)), get(e_124362, NM(2692), SITE(207370)), Value(true)})}; construct(global(NM(2696), SITE(207371)), t305831, uint32_t(2)); })}; invoke(t305829, NM(2620), SITE(207372), t305830, uint32_t(1)); }); });
(void)(G.passing_6881 = false);
return undefined;
}
// dn 196218
Value f23945(Value e_124485) { Globals& G = *now_; 
if (!equal(get(G.S43_6810, NM(545), SITE(208089)), TX(3063))) {
return ({ const Value t306541 = G.host4_6791; ({ const Value t306542[] = {TX(19303)}; invoke(t306541, NM(2539), SITE(208090), t306542, uint32_t(1)); }); });
}
(void)({ Value t306544; t306544 = ({ const Value t306545 = e_124485; if (t306545.none()) goto L306543; const Value t306546 = get(t306545, NM(2574), SITE(208091)); if (t306546.none()) goto L306543; call(t306546, t306545, nullptr, uint32_t(0)); }); L306543: t306544; });
(void)f6881();
return undefined;
}
// function 196494
Value w24028(const Call& c) { (void)c;     Value e_124619 = c[0]; 
return glue({get(e_124619, NM(91), SITE(208497)), TX(2835), get(e_124619, NM(711), SITE(208498)), TX(67), get(e_124619, NM(652), SITE(208499))});
}
// function 196524
Value w24050(const Call& c) { Globals& G = *now_; (void)c;     Value p_124650 = c[0]; Value i_124651 = c[1]; 
return ({ const Value t307157[] = {p_124650, i_124651, TX(9)}; call(G.padPart_7079, undefined, t307157, uint32_t(3)); });
}
// function 196837
Value w24118(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124733 = c[0]; 
return Value(!equal(q2_124733, G.chosen_7076));
}
// pick 197262
Value w24153(const Call& c) { Globals& G = *now_; (void)c;     Value i_124763 = c[0]; 
(void)({ const Value t307831 = i_124763; set(G.S43_6810, NM(532), t307831, SITE(209168)); t307831; });
(void)f6823(undefined);
(void)f6836();
return undefined;
}
// function 197804
Value w24286(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_7016, undefined, nullptr, uint32_t(0));
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)f69, "loads.js:42 box11"},
{(const void*)w106, "traffic.js:56 function"},
{(const void*)f131, "traffic.js:395 stern"},
{(const void*)f145, "traffic.js:620 monowheel"},
{(const void*)f232, "carpipes.js:34 tip"},
{(const void*)w251, "carart.js:1378 function"},
{(const void*)f319, "carart.js:1540 coat_"},
{(const void*)f332, "carart.js:1576 ring7"},
{(const void*)w564, "window.js:9 function"},
{(const void*)f567, "window.js:11 man4"},
{(const void*)f577, "germanyland.js:83 h4"},
{(const void*)w620, "road.js:10 function"},
{(const void*)f627, "road.js:65 run9"},
{(const void*)w702, "road.js:27 function"},
{(const void*)f728, "road.js:50 moved2"},
{(const void*)f744, "road.js:192 laneEnds"}, {(const void*)w744, "road.js:192 laneEnds"},
{(const void*)f752, "road.js:201 sky3"}, {(const void*)w752, "road.js:201 sky3"},
{(const void*)f801, "gallery.js:15 lo"}, {(const void*)w801, "gallery.js:15 lo"},
{(const void*)f813, "groves.js:24 seen"},
{(const void*)f981, "figure.js:171 at19"},
{(const void*)w1086, "figure.js:215 jerry"},
{(const void*)w1156, "wildkin.js:56 function"},
{(const void*)w1197, "stationroom.js:73 function"},
{(const void*)w1386, "stationlocal.js:71 function"},
{(const void*)w1409, "stationlocal.js:92 function"},
{(const void*)w1455, "stationlocal.js:123 function"},
{(const void*)w1606, "stationwild.js:39 function"},
{(const void*)g1623, "stationwild.js:49 function"}, {(const void*)w1623, "stationwild.js:49 function"},
{(const void*)w1631, "stationwild.js:54 function"},
{(const void*)g1831, "stationplays.js:45 oil"}, {(const void*)w1831, "stationplays.js:45 oil"},
{(const void*)w1898, "stationmoon.js:33 function"},
{(const void*)w1903, "stationmoon.js:35 function"},
{(const void*)w1948, "africabeasts.js:95 function"},
{(const void*)w2054, "shopthings.js:72 function"},
{(const void*)f2158, "roadpaint.js:48 e1"}, {(const void*)w2158, "roadpaint.js:48 e1"},
{(const void*)w2299, "roadview.js:301 function"},
{(const void*)w2329, "roadview.js:407 function"},
{(const void*)f2332, "roadview.js:410 across4"}, {(const void*)w2332, "roadview.js:410 across4"},
{(const void*)f2471, "roadview.js:657 dim22"},
{(const void*)f2486, "roadview.js:725 ok2"},
{(const void*)w2507, "roadview.js:747 function"},
{(const void*)f2546, "roadview.js:821 touch3"},
{(const void*)w2558, "roadview.js:832 function"},
{(const void*)f2601, "roadview.js:204 beamOf"},
{(const void*)f2602, "roadview.js:205 mead"},
{(const void*)f2758, "alpsland.js:50 Yb"}, {(const void*)w2758, "alpsland.js:50 Yb"},
{(const void*)w2812, "nevadaview.js:131 function"},
{(const void*)f2836, "nevadaview.js:325 shop2"},
{(const void*)w2994, "africahouses.js:26 function"},
{(const void*)w3006, "africalittles.js:16 function"},
{(const void*)f3140, "asiaview.js:182 r4"},
{(const void*)f3160, "asiaview.js:418 r4"},
{(const void*)w3182, "asiaplaces.js:49 function"},
{(const void*)f3198, "asiaplaces.js:75 over13"}, {(const void*)w3198, "asiaplaces.js:75 over13"},
{(const void*)w3308, "floridaview.js:216 function"},
{(const void*)w3334, "floridaview.js:345 function"},
{(const void*)f3381, "floridacity.js:12 tower4"},
{(const void*)f3406, "moonlock.js:61 down5"},
{(const void*)f3456, "mooncity.js:52 y"},
{(const void*)f3511, "mooncity.js:115 r4"},
{(const void*)f3794, "japankit.js:170 high4"},
{(const void*)w3909, "japantokyo.js:204 function"},
{(const void*)f3981, "japansights.js:58 zojo"}, {(const void*)w3981, "japansights.js:58 zojo"},
{(const void*)f3996, "japansights.js:86 kombinat"}, {(const void*)w3996, "japansights.js:86 kombinat"},
{(const void*)w4032, "japanlittles.js:23 function"},
{(const void*)f4077, "coarse.js:76 spot7"},
{(const void*)f4098, "bridges.js:15 band7"},
{(const void*)f4214, "earth.js:126 to2"},
{(const void*)w4275, "stand.js:29 function"},
{(const void*)w4358, "roofs.js:139 function"},
{(const void*)f4408, "borewall.js:30 glow4"},
{(const void*)w4459, "sites.js:315 function"},
{(const void*)f4538, "stakes.js:5 band6"},
{(const void*)w4577, "form3.js:21 function"},
{(const void*)w4761, "houses.js:43 body"},
{(const void*)w4763, "houses.js:43 sheet"},
{(const void*)w4765, "houses.js:47 function"},
{(const void*)f4894, "meet.js:127 Q6"},
{(const void*)f4912, "gate.js:29 disc2"},
{(const void*)w5048, "skin.js:35 function"},
{(const void*)w5075, "solid.js:21 at"},
{(const void*)f5078, "solid.js:21 a2"},
{(const void*)w5123, "solid.js:65 function"},
{(const void*)w5290, "rows.js:10 function"},
{(const void*)w5429, "rival.js:13 function"},
{(const void*)f5539, "fed.js:11 feed"},
{(const void*)f5717, "careerroad.js:19 gradeOf"},
{(const void*)w5742, "careerroad.js:47 settle"},
{(const void*)w5755, "careerroad.js:66 function"},
{(const void*)w5932, "career.js:843 function"},
{(const void*)w6060, "shoprudy.js:36 function"},
{(const void*)w6185, "shopollie.js:72 function"},
{(const void*)w6228, "shopollie.js:171 at"},
{(const void*)f6232, "shopdrive.js:28 still10"}, {(const void*)w6232, "shopdrive.js:28 still10"},
{(const void*)w6317, "shophome.js:64 function"},
{(const void*)w6341, "shophome.js:114 function"},
{(const void*)w6375, "shopshed.js:130 function"},
{(const void*)w6546, "shoppaint.js:47 function"},
{(const void*)f6574, "shopacts.js:44 service"}, {(const void*)w6574, "shopacts.js:44 service"},
{(const void*)w6575, "shopacts.js:46 view"},
{(const void*)f6654, "shopacts.js:181 actFor"},
{(const void*)w6704, "shopdeal.js:100 function"},
{(const void*)w6736, "shopbig.js:34 function"},
{(const void*)w6782, "storynear.js:70 function"},
{(const void*)w6792, "storyart.js:153 back"},
{(const void*)f6850, "main.js:203 restage"}, {(const void*)w6850, "main.js:203 restage"},
{(const void*)w6855, "main.js:225 function"},
{(const void*)w6876, "main.js:529 function"},
{(const void*)g6930, "main.js:823 begin3"}, {(const void*)w6930, "main.js:823 begin3"},
{(const void*)w6984, "draw.js:59 chip"},
{(const void*)w6992, "draw.js:91 function"},
{(const void*)w7074, "draw.js:255 setCar"},
{(const void*)w7091, "draw.js:265 function"},
{(const void*)w7095, "draw.js:267 function"},
{(const void*)f7096, "draw.js:269 speed"},
{(const void*)w7148, "draw.js:364 function"},
{(const void*)w7427, "dials.js:137 ticks"},
{(const void*)w7446, "dials.js:151 water"},
{(const void*)w7485, "dials.js:252 live"},
{(const void*)w7486, "dials.js:256 back"},
{(const void*)w7584, "dials.js:422 function"},
{(const void*)f7737, "clocks.js:215 of4"},
{(const void*)w7918, "motion.js:41 reset"},
{(const void*)w8010, "loads.js:27 door"},
{(const void*)w8143, "traffic.js:143 nose"},
{(const void*)w8180, "traffic.js:231 back"},
{(const void*)w8208, "traffic.js:274 back"},
{(const void*)w8390, "traffic.js:602 back"},
{(const void*)w8392, "traffic.js:606 lid"},
{(const void*)w8403, "traffic.js:617 nose"},
{(const void*)w8439, "traffic.js:663 lid"},
{(const void*)w8469, "eight.js:17 box3"},
{(const void*)w8802, "bikes.js:8 hex"},
{(const void*)w8846, "bikes.js:553 dash"},
{(const void*)f8869, "street.js:97 v"},
{(const void*)w8926, "icons.js:6 rr"},
{(const void*)w8944, "icons.js:56 rear"},
{(const void*)w8948, "icons.js:120 rear"},
{(const void*)f9194, "hoods.js:87 q2"},
{(const void*)w9249, "room.js:45 function"},
{(const void*)w9314, "eight.js:85 function"},
{(const void*)w9411, "germanykit.js:69 mirror3"},
{(const void*)w9441, "form.js:55 plain2"},
{(const void*)w9467, "waterface.js:6 roughOf"},
{(const void*)w9580, "germanydom.js:45 has"},
{(const void*)w9747, "germanystation.js:106 lorries"},
{(const void*)w9754, "trains.js:9 isTrain"},
{(const void*)w9866, "alpsview.js:163 cairn"},
{(const void*)f9921, "germanysights.js:97 top3"},
{(const void*)w9946, "germanysights.js:135 viewtower"},
{(const void*)w9982, "germanyland.js:26 function"},
{(const void*)w10032, "germanyland.js:144 firstOld"},
{(const void*)w10115, "germanylittles.js:71 disc"},
{(const void*)f10330, "townside.js:60 line10"},
{(const void*)w10384, "roadfine.js:7 function"},
{(const void*)w10405, "roadfine.js:56 row2"},
{(const void*)w10437, "roadcars.js:84 sledge"},
{(const void*)w10587, "roadclose.js:56 oncoming"},
{(const void*)w10613, "roadsolid.js:28 tailOf"},
{(const void*)w10637, "roadroom.js:22 lag"},
{(const void*)w10647, "roadroom.js:44 at19"},
{(const void*)w10668, "roadhand.js:15 lane"},
{(const void*)w11014, "figure.js:36 crouch"},
{(const void*)w11036, "figure.js:59 guitar"},
{(const void*)w11187, "stationroom.js:5 clamp7"},
{(const void*)w11248, "stationkinds.js:97 bait"},
{(const void*)w11280, "roadstop.js:96 shop"},
{(const void*)w11458, "stationplays.js:107 function"},
{(const void*)w11548, "stationlife.js:92 half"},
{(const void*)w11567, "stationlife.js:106 out"},
{(const void*)w11570, "stationlife.js:106 leave"},
{(const void*)w11753, "roadsky.js:34 step"},
{(const void*)w11873, "shopthings.js:1 television"},
{(const void*)w11917, "cloudpaint.js:158 function"},
{(const void*)w12056, "wild.js:19 when"},
{(const void*)w12082, "wild.js:72 gnome"},
{(const void*)f12133, "wild.js:152 shape12"},
{(const void*)w12151, "weatherview.js:64 herd"},
{(const void*)w12221, "shopthings.js:34 t"},
{(const void*)w12232, "shopthings.js:51 hub"},
{(const void*)w12247, "shopthings.js:92 hoist"},
{(const void*)w12328, "shopwrecks.js:77 aero"},
{(const void*)w12361, "outside.js:8 function"},
{(const void*)f12375, "cropforms.js:9 r4"},
{(const void*)w12464, "light.js:152 driver2"},
{(const void*)w12490, "roadview.js:41 constructor"},
{(const void*)w12491, "roadview.js:41 function"},
{(const void*)w12497, "roadview.js:64 spans"},
{(const void*)w12498, "roadview.js:65 valley"},
{(const void*)f12517, "roadview.js:118 seen4"},
{(const void*)w12548, "roadview.js:159 function"},
{(const void*)w12570, "alpssights.js:10 cypress"},
{(const void*)w12682, "alpsvillage.js:82 outside3"},
{(const void*)w12776, "alpslittles.js:11 board3"},
{(const void*)w12867, "nevadaview.js:18 glow2"},
{(const void*)w12888, "nevadaview.js:42 sagebush"},
{(const void*)w12920, "nevadaview.js:181 ghosttown"},
{(const void*)w12923, "nevadaview.js:194 crater"},
{(const void*)w12968, "nevadaview.js:269 burros"},
{(const void*)w13074, "nevadaland.js:124 function"},
{(const void*)w13104, "nevadaregions.js:6 summer2"},
{(const void*)w13179, "nevadasights.js:36 rockpile"},
{(const void*)w13488, "nevadacity.js:72 function"},
{(const void*)w13664, "africalittles.js:52 meerkats"},
{(const void*)w13706, "africalittles.js:88 safaristop"},
{(const void*)w13766, "africaview.js:48 function"},
{(const void*)w13916, "africamarket.js:82 function"},
{(const void*)w14045, "asiaview.js:324 shrinerock"},
{(const void*)w14058, "asiaview.js:340 tarp2"},
{(const void*)f14169, "asiaplaces.js:182 gable"},
{(const void*)w14239, "africaplaces.js:8 function"},
{(const void*)w14242, "africaplaces.js:11 function"},
{(const void*)w14334, "africaplaces.js:207 herders"},
{(const void*)w14496, "asiabazaar.js:80 function"},
{(const void*)w14513, "asia.js:20 beach2"},
{(const void*)w14516, "asia.js:25 function"},
{(const void*)w14546, "asia.js:150 function"},
{(const void*)w14563, "floridaview.js:20 royal"},
{(const void*)w14578, "floridaview.js:30 liveoak"},
{(const void*)w14602, "floridaview.js:144 function"},
{(const void*)w14617, "floridaview.js:166 cinema"},
{(const void*)w14748, "floridaplaces.js:7 dark3"},
{(const void*)w14755, "floridaplaces.js:14 glass2"},
{(const void*)w14765, "floridaplaces.js:32 lagoon"},
{(const void*)w14819, "floridaplaces.js:188 function"},
{(const void*)w14858, "floridaplaces.js:224 harvesters"},
{(const void*)w14874, "floridaplaces.js:238 function"},
{(const void*)w14916, "floridaplaces.js:284 morningriders"},
{(const void*)w14933, "floridacity.js:8 isCity"},
{(const void*)w14966, "florida.js:7 N33"},
{(const void*)w14970, "florida.js:16 glades"},
{(const void*)w15058, "moonplace.js:30 roofOver"},
{(const void*)w15080, "moonstamp.js:19 glow"},
{(const void*)w15093, "moonstamp.js:54 function"},
{(const void*)f15141, "moontown.js:40 r4"},
{(const void*)w15330, "moonlockview.js:73 quadOf"},
{(const void*)w15372, "moonsights.js:52 cablelayer"},
{(const void*)w15406, "moonrest.js:9 sacks"},
{(const void*)w15447, "dreamview.js:116 habitat"},
{(const void*)w15646, "japantokyo.js:230 cityGlow"},
{(const void*)w15652, "japantowns.js:10 komainu"},
{(const void*)w15736, "japanplaces.js:74 function"},
{(const void*)w15824, "japanlittles.js:80 function"},
{(const void*)w15827, "japanlittles.js:83 walkers"},
{(const void*)w15840, "japanlittles.js:93 postbox"},
{(const void*)w15925, "japanview.js:38 behind"},
{(const void*)w15941, "japan.js:13 high3"},
{(const void*)w16005, "track.js:67 square"},
{(const void*)w16017, "stamps.js:15 breathe"},
{(const void*)w16133, "roofs.js:22 lodge"},
{(const void*)w16333, "sites.js:119 crowdOn"},
{(const void*)w16339, "sites.js:130 plastic"},
{(const void*)w16371, "sites.js:157 reeds"},
{(const void*)w16373, "sites.js:162 build"},
{(const void*)w16452, "stop.js:58 function"},
{(const void*)w16465, "close.js:5 mixc10"},
{(const void*)w16490, "close.js:26 function"},
{(const void*)w16517, "moon.js:34 rise"},
{(const void*)w16522, "moon.js:41 sheet"},
{(const void*)w16562, "moon.js:74 function"},
{(const void*)f16620, "moon.js:130 cross6"},
{(const void*)w16671, "moon.js:157 function"},
{(const void*)w16725, "moon.js:180 function"},
{(const void*)w16745, "moon.js:214 function"},
{(const void*)w16751, "moon.js:221 function"},
{(const void*)f16754, "moon.js:222 v"},
{(const void*)w16791, "form3.js:73 lean2"},
{(const void*)w16825, "meet.js:1 BACK"},
{(const void*)w16920, "wetland.js:6 function"},
{(const void*)w17085, "scene.js:231 function"},
{(const void*)w17091, "scene.js:232 function"},
{(const void*)f17129, "scene.js:274 m3"},
{(const void*)w17171, "scene.js:309 plant"},
{(const void*)w17233, "scene.js:385 function"},
{(const void*)w17278, "scene.js:466 want"},
{(const void*)w17471, "mirror.js:12 function"},
{(const void*)w17499, "rules.js:49 stopsItself"},
{(const void*)w17645, "others.js:38 ask"},
{(const void*)w17699, "hall.js:3 put5"},
{(const void*)w17882, "glass.js:7 clamp18"},
{(const void*)w17972, "scene.js:141 heads"},
{(const void*)w18013, "scene.js:279 reset"},
{(const void*)w18037, "scene.js:377 function"},
{(const void*)w18132, "crash.js:33 function"},
{(const void*)w18155, "crash.js:109 smoke"},
{(const void*)w18185, "ride.js:37 level"},
{(const void*)f18226, "strip.js:28 body3"},
{(const void*)w18314, "garage.js:26 function"},
{(const void*)w18415, "link.js:59 leave"},
{(const void*)w18458, "pace.js:29 torque"},
{(const void*)w18467, "rivals.js:59 swims"},
{(const void*)w18468, "rivals.js:60 fresh3"},
{(const void*)w18500, "eveningroad.js:5 tell"},
{(const void*)w18505, "eveningroad.js:10 on"},
{(const void*)w18605, "crowd.js:179 function"},
{(const void*)w18618, "crowd.js:227 function"},
{(const void*)w18643, "crowd.js:256 function"},
{(const void*)w18806, "surroundlife.js:144 function"},
{(const void*)w18879, "surroundlife.js:209 function"},
{(const void*)w18957, "surround.js:92 function"},
{(const void*)w18966, "surround.js:101 function"},
{(const void*)w19171, "station.js:127 function"},
{(const void*)w19198, "station.js:155 function"},
{(const void*)w19277, "announcer.js:31 function"},
{(const void*)w19395, "stage.js:60 function"},
{(const void*)w19429, "stage.js:131 straps"},
{(const void*)w19471, "venue.js:50 seen"},
{(const void*)f19509, "venue.js:108 lamp8"},
{(const void*)w19686, "bend.js:23 sign"},
{(const void*)w19730, "reins.js:101 step"},
{(const void*)w19899, "tour.js:302 function"},
{(const void*)f19901, "tour.js:311 wide_"},
{(const void*)w19915, "tilt.js:13 function"},
{(const void*)w20147, "story.js:24 know"},
{(const void*)w20188, "story.js:108 act"},
{(const void*)w20206, "story.js:136 none"},
{(const void*)w20211, "story.js:148 then"},
{(const void*)w20277, "story.js:269 then"},
{(const void*)w20282, "story.js:275 tease"},
{(const void*)w20370, "story.js:423 then"},
{(const void*)w20419, "story.js:511 function"},
{(const void*)w20470, "career.js:113 whose"},
{(const void*)w20547, "career.js:299 function"},
{(const void*)w20627, "career.js:489 ok"},
{(const void*)w20657, "career.js:497 text"},
{(const void*)w20717, "career.js:557 function"},
{(const void*)w20777, "career.js:615 function"},
{(const void*)w20818, "career.js:667 skyAt"},
{(const void*)w20859, "career.js:913 function"},
{(const void*)w20876, "career.js:956 ch"},
{(const void*)w20909, "career.js:997 function"},
{(const void*)w20976, "career.js:1031 function"},
{(const void*)w20984, "career.js:1039 function"},
{(const void*)w20989, "career.js:1044 function"},
{(const void*)w21005, "career.js:1054 people"},
{(const void*)w21015, "career.js:1056 function"},
{(const void*)w21111, "careerrun.js:131 quiet"},
{(const void*)w21264, "shopollie.js:1 key"},
{(const void*)w21266, "shopollie.js:1 lift"},
{(const void*)w21298, "shopollie.js:30 stove"},
{(const void*)w21320, "shopollie.js:81 function"},
{(const void*)w21424, "shopollie.js:184 function"},
{(const void*)w21443, "shopollie.js:192 function"},
{(const void*)w21456, "shophome.js:1 extras"},
{(const void*)w21605, "shophome.js:104 things19"},
{(const void*)w21690, "shopshed.js:52 function"},
{(const void*)w21777, "shopshed.js:177 function"},
{(const void*)w21792, "shoppaint.js:5 S38"},
{(const void*)w21798, "shoppaint.js:22 function"},
{(const void*)w21848, "shoplife.js:23 function"},
{(const void*)w21961, "shoplife.js:61 function"},
{(const void*)w22077, "shop.js:57 function"},
{(const void*)w22253, "shopbig.js:38 sec6"},
{(const void*)w22260, "shopbig.js:57 function"},
{(const void*)w22321, "firstplaces.js:18 tree5"},
{(const void*)w22387, "firstplaces.js:142 box"},
{(const void*)f22470, "firstevening.js:145 hand7"},
{(const void*)w22492, "firstevening.js:174 notes"},
{(const void*)w22537, "tin.js:42 still"},
{(const void*)w22556, "tin.js:71 function"},
{(const void*)w22765, "weekcard.js:145 box"},
{(const void*)w22775, "weekcard.js:149 kid"},
{(const void*)w22862, "weekcard.js:214 function"},
{(const void*)w22904, "storyart.js:52 back"},
{(const void*)w22995, "storyart.js:111 live"},
{(const void*)w23039, "storyart.js:132 live"},
{(const void*)w23071, "storyart.js:144 live"},
{(const void*)w23119, "storyart.js:180 function"},
{(const void*)w23142, "storyart.js:189 function"},
{(const void*)w23188, "storyart.js:205 waltnear"},
{(const void*)w23189, "storyart.js:205 function"},
{(const void*)w23238, "storyart.js:220 function"},
{(const void*)w23514, "careerview.js:70 function"},
{(const void*)w23659, "careerview.js:229 steps"},
{(const void*)w23722, "storyvoice.js:17 load"},
{(const void*)w23815, "main.js:237 handTo"},
{(const void*)f23945, "main.js:352 dn"},
{(const void*)w24028, "main.js:431 function"},
{(const void*)w24050, "main.js:447 function"},
{(const void*)w24118, "main.js:497 function"},
{(const void*)w24153, "main.js:548 pick"},
{(const void*)w24286, "main.js:634 function"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
