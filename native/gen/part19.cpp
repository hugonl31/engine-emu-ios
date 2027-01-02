#include "game.hpp"
// box11 10792
Value f69(double a0_9176, double b0_9177, double z0_9178, double a1_9179, double b1_9180, double z1_9181, Value pic4_9182, double a2_9183, Value put7_9151, Value uv_9158) { if (missing(a2_9183)) a2_9183 = 0.0; 
double X_9184 = ((a0_9176 + a1_9179) / 2.0); double Z7_9185 = ((z0_9178 + z1_9181) / 2.0); double s2_9186 = std::sin(a2_9183); double c2_9187 = std::cos(a2_9183);
(void)({ Value t828 = element(pic4_9182, 0.0); Value t829 = listed({f70(a0_9176, b0_9177, z0_9178, X_9184, c2_9187, Z7_9185, s2_9186), f70(a1_9179, b0_9177, z0_9178, X_9184, c2_9187, Z7_9185, s2_9186), f70(a1_9179, b1_9180, z0_9178, X_9184, c2_9187, Z7_9185, s2_9186), f70(a0_9176, b1_9180, z0_9178, X_9184, c2_9187, Z7_9185, s2_9186)}); f68(t828, t829, f71(0.0, (-1.0), c2_9187, s2_9186), MISSING, MISSING, put7_9151, uv_9158); });
(void)({ Value t830 = element(pic4_9182, 0.0); Value t831 = listed({f70(a1_9179, b0_9177, z1_9181, X_9184, c2_9187, Z7_9185, s2_9186), f70(a0_9176, b0_9177, z1_9181, X_9184, c2_9187, Z7_9185, s2_9186), f70(a0_9176, b1_9180, z1_9181, X_9184, c2_9187, Z7_9185, s2_9186), f70(a1_9179, b1_9180, z1_9181, X_9184, c2_9187, Z7_9185, s2_9186)}); f68(t830, t831, f71(0.0, 1.0, c2_9187, s2_9186), MISSING, MISSING, put7_9151, uv_9158); });
(void)({ Value t832 = element(pic4_9182, 1.0); Value t833 = listed({f70(a1_9179, b0_9177, z0_9178, X_9184, c2_9187, Z7_9185, s2_9186), f70(a1_9179, b0_9177, z1_9181, X_9184, c2_9187, Z7_9185, s2_9186), f70(a1_9179, b1_9180, z1_9181, X_9184, c2_9187, Z7_9185, s2_9186), f70(a1_9179, b1_9180, z0_9178, X_9184, c2_9187, Z7_9185, s2_9186)}); f68(t832, t833, f71(1.0, 0.0, c2_9187, s2_9186), MISSING, MISSING, put7_9151, uv_9158); });
(void)({ Value t834 = element(pic4_9182, 1.0); Value t835 = listed({f70(a0_9176, b0_9177, z1_9181, X_9184, c2_9187, Z7_9185, s2_9186), f70(a0_9176, b0_9177, z0_9178, X_9184, c2_9187, Z7_9185, s2_9186), f70(a0_9176, b1_9180, z0_9178, X_9184, c2_9187, Z7_9185, s2_9186), f70(a0_9176, b1_9180, z1_9181, X_9184, c2_9187, Z7_9185, s2_9186)}); f68(t834, t835, f71((-1.0), 0.0, c2_9187, s2_9186), MISSING, MISSING, put7_9151, uv_9158); });
(void)({ Value t836 = element(pic4_9182, 2.0); Value t837 = listed({f70(a0_9176, b1_9180, z0_9178, X_9184, c2_9187, Z7_9185, s2_9186), f70(a1_9179, b1_9180, z0_9178, X_9184, c2_9187, Z7_9185, s2_9186), f70(a1_9179, b1_9180, z1_9181, X_9184, c2_9187, Z7_9185, s2_9186), f70(a0_9176, b1_9180, z1_9181, X_9184, c2_9187, Z7_9185, s2_9186)}); f68(t836, t837, listed({Value(0.0), Value(1.0), Value(0.0)}), MISSING, MISSING, put7_9151, uv_9158); });
return undefined;
}
// function 10902
Value w82(const Call& c) { (void)c;     Value v_9299 = c[0]; 
return Value((num(v_9299) * 0.84));
}
// monowheel 15655
Value f145(Value P15_9608, double front7_9609) { Globals& G = *now_; 
double r4_9610 = 98.0; Value d_9611 = ({ const Value t1930[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r4_9610)), Value(7.5)}; call(G.bx3_445, undefined, t1930, uint32_t(5)); });
Value b_9612 = ({ const Value t1931[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_444, undefined, t1931, uint32_t(6)); });
if (!truthy(get(get(P15_9608, NM(171), SITE(867)), NM(172), SITE(868)))) {
{
Value c2_9613 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t1932 = P15_9608; ({ const Value t1933[] = {TX(167), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t1932, NM(128), SITE(869), t1933, uint32_t(4)); }); });
(void)({ const Value t1934 = P15_9608; ({ const Value t1935[] = {({ const Value t1936[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx3_445, undefined, t1936, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t1934, NM(129), SITE(870), t1935, uint32_t(2)); }); });
(void)({ const Value t1937 = P15_9608; ({ const Value t1938[] = {({ const Value t1939[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_444, undefined, t1939, uint32_t(4)); }), c2_9613}; invoke(t1937, NM(129), SITE(871), t1938, uint32_t(2)); }); });
(void)({ const Value t1940 = P15_9608; ({ const Value t1941[] = {TX(168), Value(8.0), c2_9613, Value(1.0)}; invoke(t1940, NM(128), SITE(872), t1941, uint32_t(4)); }); });
(void)({ const Value t1942 = P15_9608; ({ const Value t1943[] = {({ const Value t1944[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov3_446, undefined, t1944, uint32_t(3)); }), TX(119)}; invoke(t1942, NM(129), SITE(873), t1943, uint32_t(2)); }); });
}
}
(void)({ const Value t1945 = P15_9608; ({ const Value t1946[] = {b_9612, TX(120)}; invoke(t1945, NM(116), SITE(874), t1946, uint32_t(2)); }); });
(void)({ const Value t1947 = P15_9608; ({ const Value t1948[] = {b_9612, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t1947, NM(127), SITE(875), t1948, uint32_t(4)); }); });
(void)({ const Value t1949 = P15_9608; ({ const Value t1950[] = {b_9612, Value(0.6), TX(123), Value(0.7)}; invoke(t1949, NM(117), SITE(876), t1950, uint32_t(4)); }); });
if (!truthy(get(get(P15_9608, NM(171), SITE(877)), NM(172), SITE(878)))) {
{
(void)({ const Value t1951 = P15_9608; ({ const Value t1952[] = {({ const Value t1953[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov3_446, undefined, t1953, uint32_t(4)); }), TX(165)}; invoke(t1951, NM(116), SITE(879), t1952, uint32_t(2)); }); });
if (truthy(front7_9609)) {
(void)({ const Value t1954 = P15_9608; ({ const Value t1955[] = {({ const Value t1956[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov3_446, undefined, t1956, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t1954, NM(116), SITE(880), t1955, uint32_t(2)); }); });
}
(void)({ const Value t1957 = P15_9608; ({ const Value t1958[] = {({ const Value t1959[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov3_446, undefined, t1959, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t1957, NM(127), SITE(881), t1958, uint32_t(4)); }); });
(void)({ const Value t1960 = P15_9608; ({ const Value t1961[] = {({ const Value t1962[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov3_446, undefined, t1962, uint32_t(4)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t1960, NM(117), SITE(882), t1961, uint32_t(4)); }); });
}
}
(void)({ const Value t1963 = P15_9608; ({ const Value t1964[] = {d_9611, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t1963, NM(116), SITE(883), t1964, uint32_t(2)); }); });
(void)({ const Value t1965 = P15_9608; ({ const Value t1966[] = {d_9611, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(92), Value(0.1)}), listed({Value(0.7), TX(92), Value(0.02)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t1965, NM(131), SITE(884), t1966, uint32_t(4)); }); });
{ double y_9614 = 8.0;
for (; (y_9614 < 192.0); (void)(y_9614 = (y_9614 + 9.0))) {
(void)({ const Value t1968 = P15_9608; ({ const Value t1969[] = {glue({TX(169), Value(y_9614), TX(127), Value((y_9614 + 4.0)), TX(170), Value(y_9614)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t1968, NM(117), SITE(885), t1969, uint32_t(4)); }); });
} }
(void)({ const Value t1970 = P15_9608; ({ const Value t1971[] = {d_9611, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1970, NM(127), SITE(886), t1971, uint32_t(4)); }); });
(void)({ const Value t1972 = P15_9608; ({ const Value t1973[] = {d_9611, Value(0.7), TX(70), Value(0.8)}; invoke(t1972, NM(117), SITE(887), t1973, uint32_t(4)); }); });
(void)({ const Value t1974 = P15_9608; ({ const Value t1975[] = {({ const Value t1976[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx3_445, undefined, t1976, uint32_t(5)); }), TX(70)}; invoke(t1974, NM(129), SITE(888), t1975, uint32_t(2)); }); });
if (truthy(front7_9609)) {
(void)({ const Value t1977 = P15_9608; ({ const Value t1978[] = {TX(117), ({ const Value t1979[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx3_445, undefined, t1979, uint32_t(5)); })}; invoke(t1977, NM(133), SITE(889), t1978, uint32_t(2)); }); });
} else {
(void)({ const Value t1980 = P15_9608; ({ const Value t1981[] = {TX(60), ({ const Value t1982[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx3_445, undefined, t1982, uint32_t(5)); })}; invoke(t1980, NM(133), SITE(890), t1981, uint32_t(2)); }); });
}
(void)({ const Value t1983 = P15_9608; ({ const Value t1984[] = {TX(143), ({ const Value t1985[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx3_445, undefined, t1985, uint32_t(5)); })}; invoke(t1983, NM(133), SITE(891), t1984, uint32_t(2)); }); });
return undefined;
}
// tip 20261
Value f232(Value c2_10321, Value q2_10322, Value A3_10323, Value tone3_10324, bool fine2_10325) { Globals& G = *now_; 
Value g_10326 = ({ const Value t3149 = c2_10321; ({ const Value t3150[] = {({ Value t3152 = get(q2_10322, NM(315), SITE(1521)); add(t3152, Value(({ Value t3151 = get(q2_10322, NM(317), SITE(1522)); (num(t3151) * num(get(q2_10322, NM(320), SITE(1523)))); }))); }), ({ Value t3154 = get(q2_10322, NM(316), SITE(1524)); add(t3154, Value(({ Value t3153 = get(q2_10322, NM(318), SITE(1525)); (num(t3153) * num(get(q2_10322, NM(320), SITE(1526)))); }))); }), ({ Value t3156 = get(q2_10322, NM(315), SITE(1527)); add(t3156, Value(({ Value t3155 = get(q2_10322, NM(317), SITE(1528)); (num(t3155) * num(get(q2_10322, NM(319), SITE(1529)))); }))); }), ({ Value t3158 = get(q2_10322, NM(316), SITE(1530)); add(t3158, Value(({ Value t3157 = get(q2_10322, NM(318), SITE(1531)); (num(t3157) * num(get(q2_10322, NM(319), SITE(1532)))); }))); })}; invoke(t3149, NM(301), SITE(1533), t3150, uint32_t(4)); }); }); double w_10327 = ({ Value t3159 = get(q2_10322, NM(322), SITE(1534)); (num(t3159) - num(get(q2_10322, NM(321), SITE(1535)))); });
(void)({ const Value t3160 = c2_10321; invoke(t3160, NM(35), SITE(1536), nullptr, uint32_t(0)); });
(void)({ const Value t3161 = A3_10323; set(c2_10321, NM(30), t3161, SITE(1537)); t3161; });
(void)({ const Value t3163 = ({ const Value t3162[] = {g_10326, get(G.METAL_675, NM(323), SITE(1538)), tone3_10324}; call(G.round5_676, undefined, t3162, uint32_t(3)); }); set(c2_10321, NM(27), t3163, SITE(1539)); t3163; });
(void)({ const Value t3164 = c2_10321; ({ const Value t3165[] = {get(q2_10322, NM(124), SITE(1540))}; invoke(t3164, NM(204), SITE(1541), t3165, uint32_t(1)); }); });
(void)({ const Value t3166 = c2_10321; ({ const Value t3167[] = {get(q2_10322, NM(124), SITE(1542))}; invoke(t3166, NM(121), SITE(1543), t3167, uint32_t(1)); }); });
Value s2_10328 = ({ const Value t3168 = c2_10321; ({ const Value t3169[] = {get(q2_10322, NM(321), SITE(1544)), Value(0.0), get(q2_10322, NM(322), SITE(1545)), Value(0.0)}; invoke(t3168, NM(301), SITE(1546), t3169, uint32_t(4)); }); });
(void)({ const Value t3170 = s2_10328; ({ const Value t3171[] = {Value(0.0), TX(230)}; invoke(t3170, NM(45), SITE(1547), t3171, uint32_t(2)); }); });
(void)({ const Value t3172 = s2_10328; ({ const Value t3173[] = {Value(0.45), TX(231)}; invoke(t3172, NM(45), SITE(1548), t3173, uint32_t(2)); }); });
(void)({ const Value t3174 = s2_10328; ({ const Value t3175[] = {Value(1.0), TX(232)}; invoke(t3174, NM(45), SITE(1549), t3175, uint32_t(2)); }); });
(void)({ const Value t3176 = s2_10328; set(c2_10321, NM(27), t3176, SITE(1550)); t3176; });
(void)({ const Value t3177 = c2_10321; ({ const Value t3178[] = {Value((num(get(q2_10322, NM(321), SITE(1551))) - 1.0)), Value((num(get(q2_10322, NM(316), SITE(1552))) - 20.0)), Value((w_10327 + 2.0)), Value(40.0)}; invoke(t3177, NM(46), SITE(1553), t3178, uint32_t(4)); }); });
if (fine2_10325) {
{
double h4_10329 = ({ Value t3179 = get(q2_10322, NM(320), SITE(1554)); (num(t3179) - num(get(q2_10322, NM(319), SITE(1555)))); }); double e_10330 = Jmin(1.5, (w_10327 * 0.16)); Value y_10331 = ({ Value t3183 = get(q2_10322, NM(316), SITE(1556)); add(t3183, Value(({ double t3182 = ({ Value t3180 = get(q2_10322, NM(321), SITE(1557)); (num(t3180) - num(get(q2_10322, NM(315), SITE(1558)))); }); (t3182 * ({ double t3181 = (-num(get(q2_10322, NM(317), SITE(1559)))); (t3181 / num(get(q2_10322, NM(318), SITE(1560)))); })); }))); });
(void)({ const Value t3185 = ({ const Value t3184[] = {TX(233)}; call(tone3_10324, undefined, t3184, uint32_t(1)); }); set(c2_10321, NM(27), t3185, SITE(1561)); t3185; });
(void)({ const Value t3186 = c2_10321; invoke(t3186, NM(119), SITE(1562), nullptr, uint32_t(0)); });
(void)({ const Value t3187 = c2_10321; ({ const Value t3188[] = {add(get(q2_10322, NM(321), SITE(1563)), Value((e_10330 * 0.45))), y_10331, Value((e_10330 * 0.62)), Value((h4_10329 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3187, NM(324), SITE(1564), t3188, uint32_t(7)); }); });
(void)({ const Value t3189 = c2_10321; invoke(t3189, NM(204), SITE(1565), nullptr, uint32_t(0)); });
(void)({ const Value t3190 = TX(234); set(c2_10321, NM(27), t3190, SITE(1566)); t3190; });
(void)({ const Value t3191 = c2_10321; ({ const Value t3192[] = {add(get(q2_10322, NM(321), SITE(1567)), Value((e_10330 * 1.35))), Value((num(y_10331) - h4_10329)), Value(0.35), Value((2.0 * h4_10329))}; invoke(t3191, NM(46), SITE(1568), t3192, uint32_t(4)); }); });
}
}
(void)({ const Value t3193 = c2_10321; invoke(t3193, NM(40), SITE(1569), nullptr, uint32_t(0)); });
return undefined;
}
// trace2 23413
Value f239(Value p_10379, Value str_10380, Value ax2_10381, Value voids_10382) { Globals& G = *now_; 
for (Walk t3281(({ const Value t3282 = str_10380; ({ const Value t3283[] = {TX(243)}; invoke(t3282, NM(20), SITE(1632), t3283, uint32_t(1)); }); })); t3281.next();) { Value part3_10383 = t3281.now();
{
Value w_10384 = ({ const Value t3285 = ({ const Value t3284 = part3_10383; invoke(t3284, NM(328), SITE(1633), nullptr, uint32_t(0)); }); ({ const Value t3286[] = {regex(TX(244), "")}; invoke(t3285, NM(20), SITE(1634), t3286, uint32_t(1)); }); });
if (!truthy(element(w_10384, 0.0))) {
continue;
}
if (equal(element(w_10384, 0.0), TX(245))) {
{
{ double i_10391 = 1.0;
for (; ({ double t3288 = i_10391; less(Value(t3288), lengthOf(w_10384, SITE(1635)), 0); }); (i_10391 = (i_10391 + 1.0))) {
{
if (equal(element(w_10384, i_10391), TX(245))) {
continue;
}
const Value t3290 = listOf(({ const Value t3289[] = {element(w_10384, i_10391)}; call(G.num3_687, undefined, t3289, uint32_t(1)); })); Value x_10392 = element(t3290, 0.0); Value y_10393 = element(t3290, 1.0); Value r4_10394 = element(t3290, 2.0);
(void)({ const Value t3291 = p_10379; ({ const Value t3292[] = {add(x_10392, r4_10394), y_10393}; invoke(t3291, NM(326), SITE(1636), t3292, uint32_t(2)); }); });
(void)({ const Value t3293 = p_10379; ({ const Value t3294[] = {x_10392, y_10393, r4_10394, Value(0.0), Value(G.TAU6_678)}; invoke(t3293, NM(275), SITE(1637), t3294, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_10384, 0.0), TX(246))) {
{
{ double i_10395 = 1.0;
for (; ({ double t3296 = i_10395; less(Value(t3296), lengthOf(w_10384, SITE(1638)), 0); }); (i_10395 = (i_10395 + 1.0))) {
{
const Value t3298 = listOf(({ const Value t3297[] = {element(w_10384, i_10395)}; call(G.num3_687, undefined, t3297, uint32_t(1)); })); Value x_10396 = element(t3298, 0.0); Value y_10397 = element(t3298, 1.0); Value W9_10398 = element(t3298, 2.0); Value H7_10399 = element(t3298, 3.0); Value t3299 = element(t3298, 4.0); if (t3299.undef()) t3299 = Value(0.0); Value R6_10400 = t3299; Value t3300 = element(t3298, 5.0); if (t3300.undef()) t3300 = Value(0.0); Value deg_10401 = t3300; double a2_10402 = ((num(deg_10401) * G.TAU6_678) / 360.0); double c2_10403 = std::cos(a2_10402); double d_10404 = std::sin(a2_10402); double q2_10405 = ({ double t3301 = (num(W9_10398) / 2.0); Jmin(Jmin(num(R6_10400), t3301), (num(H7_10399) / 2.0)); });
for (Walk t3302(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t3302.next();) { const Value t3303 = listOf(t3302.now()); Value k_10409 = element(t3303, 0.0); Value sx_10410 = element(t3303, 1.0); Value sy_10411 = element(t3303, 2.0);
{
double u_10412 = (num(sx_10410) * ((num(W9_10398) / 2.0) - q2_10405)); double v_10413 = (num(sy_10411) * ((num(H7_10399) / 2.0) - q2_10405)); const Value t3304 = listOf(f240(u_10412, v_10413, x_10396, c2_10403, d_10404, y_10397)); Value X_10414 = element(t3304, 0.0); Value Y_10415 = element(t3304, 1.0); double b_10416 = (a2_10402 + (({ double t3305 = (num(k_10409) - 1.0); (t3305 * G.TAU6_678); }) / 4.0));
if (!truthy(k_10409)) {
(void)({ const Value t3306 = p_10379; ({ const Value t3307[] = {add(X_10414, Value((q2_10405 * std::cos(b_10416)))), add(Y_10415, Value((q2_10405 * std::sin(b_10416))))}; invoke(t3306, NM(326), SITE(1639), t3307, uint32_t(2)); }); });
}
if (truthy(q2_10405)) {
(void)({ const Value t3308 = p_10379; ({ const Value t3309[] = {X_10414, Y_10415, Value(q2_10405), Value(b_10416), Value((b_10416 + (G.TAU6_678 / 4.0)))}; invoke(t3308, NM(275), SITE(1640), t3309, uint32_t(5)); }); });
} else {
(void)({ const Value t3310 = p_10379; ({ const Value t3311[] = {X_10414, Y_10415}; invoke(t3310, NM(276), SITE(1641), t3311, uint32_t(2)); }); });
}
}
}
(void)({ const Value t3312 = p_10379; invoke(t3312, NM(277), SITE(1642), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_10385 = Value(array()); Box* open11_10386 = box(Value(false));
bool close3_10387 = equal(element(w_10384, (num(lengthOf(w_10384, SITE(1643))) - 1.0)), TX(247));
if (close3_10387) {
(void)({ const Value t3313 = w_10384; invoke(t3313, NM(79), SITE(1644), nullptr, uint32_t(0)); });
}
Value items_10388 = ({ const Value t3314 = w_10384; ({ const Value t3315[] = {Value(function(w241, "", 1, {ax2_10381}, 2))}; invoke(t3314, NM(16), SITE(1645), t3315, uint32_t(1)); }); });
(void)({ const Value t3316 = items_10388; ({ const Value t3317[] = {Value(function(w242, "", 2, {items_10388}, 2))}; invoke(t3316, NM(21), SITE(1646), t3317, uint32_t(1)); }); });
Value go4_10389 = Value(function(w243, "go4", 2, {Value(reinterpret_cast<uint64_t>(open11_10386), 0), p_10379}, 2));

if (!truthy(({ const Value t3318 = items_10388; ({ const Value t3319[] = {Value(function(w248, "", 1, {}, 2))}; invoke(t3318, NM(73), SITE(1647), t3319, uint32_t(1)); }); }))) {
{
(void)f244(items_10388, Value(close3_10387), go4_10389, p_10379);
if (close3_10387) {
(void)({ const Value t3320 = p_10379; invoke(t3320, NM(277), SITE(1648), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t3321(items_10388); t3321.next();) { Value t_10470 = t3321.now();
if (truthy(get(t_10470, NM(209), SITE(1649)))) {
{
double s2_10471 = std::sqrt(({ double t3324 = ({ Value t3322 = get(t_10470, NM(329), SITE(1650)); (num(t3322) * num(get(t_10470, NM(329), SITE(1651)))); }); (t3324 - Jpow(({ Value t3323 = get(t_10470, NM(60), SITE(1652)); (num(t3323) - num(get(t_10470, NM(330), SITE(1653)))); }), 2.0)); })); double e_10472 = std::sqrt(({ double t3327 = ({ Value t3325 = get(t_10470, NM(329), SITE(1654)); (num(t3325) * num(get(t_10470, NM(329), SITE(1655)))); }); (t3327 - Jpow(({ Value t3326 = get(t_10470, NM(129), SITE(1656)); (num(t3326) - num(get(t_10470, NM(330), SITE(1657)))); }), 2.0)); })); double a0_10473 = std::atan2(({ Value t3328 = get(t_10470, NM(60), SITE(1658)); (num(t3328) - num(get(t_10470, NM(330), SITE(1659)))); }), s2_10471); double a1_10474 = ({ double t3331 = std::atan2(({ Value t3329 = get(t_10470, NM(129), SITE(1660)); (num(t3329) - num(get(t_10470, NM(330), SITE(1661)))); }), (-e_10472)); (t3331 + (({ Value t3330 = get(t_10470, NM(129), SITE(1662)); less(t3330, get(t_10470, NM(330), SITE(1663)), 0); }) ? G.TAU6_678 : 0.0)); });
(void)({ const Value t3332 = run9_10385; ({ const Value t3333[] = {made(SHAPE(30), {add(get(t_10470, NM(331), SITE(1664)), Value(s2_10471)), get(t_10470, NM(60), SITE(1665)), Value(1.0)})}; invoke(t3332, NM(2), SITE(1666), t3333, uint32_t(1)); }); });
(void)f244(run9_10385, undefined, go4_10389, p_10379);
(void)({ const Value t3334 = p_10379; ({ const Value t3335[] = {get(t_10470, NM(331), SITE(1667)), get(t_10470, NM(330), SITE(1668)), get(t_10470, NM(329), SITE(1669)), Value(a0_10473), Value(a1_10474), Value(false)}; invoke(t3334, NM(275), SITE(1670), t3335, uint32_t(6)); }); });
(void)(run9_10385 = listed({made(SHAPE(30), {Value((num(get(t_10470, NM(331), SITE(1671))) - e_10472)), get(t_10470, NM(129), SITE(1672)), Value(1.0)})}));
if (truthy(voids_10382)) {
{
Value j_10475 = ({ const Value t3336 = items_10388; ({ const Value t3337[] = {t_10470}; invoke(t3336, NM(229), SITE(1673), t3337, uint32_t(1)); }); }); Value f3_10476 = ({ const Value t3339 = element(items_10388, (num(j_10475) - 1.0)); truthy(t3339) ? t3339 : ({ const bool t3338 = close3_10387; !t3338 ? Value(t3338) : element(items_10388, (num(lengthOf(items_10388, SITE(1674))) - 1.0)); }); }); Value g_10477 = ({ const Value t3341 = element(items_10388, add(j_10475, Value(1.0))); truthy(t3341) ? t3341 : ({ const bool t3340 = close3_10387; !t3340 ? Value(t3340) : element(items_10388, 0.0); }); });
if (truthy(f249(f3_10476, add(get(t_10470, NM(331), SITE(1675)), Value(s2_10471))))) {
{
(void)({ const Value t3342 = voids_10382; ({ const Value t3343[] = {get(f3_10476, NM(7), SITE(1676)), get(f3_10476, NM(8), SITE(1677))}; invoke(t3342, NM(326), SITE(1678), t3343, uint32_t(2)); }); });
(void)({ const Value t3344 = voids_10382; ({ const Value t3345[] = {add(get(t_10470, NM(331), SITE(1679)), Value(s2_10471)), get(t_10470, NM(60), SITE(1680))}; invoke(t3344, NM(276), SITE(1681), t3345, uint32_t(2)); }); });
}
} else {
(void)({ const Value t3346 = voids_10382; ({ const Value t3347[] = {add(get(t_10470, NM(331), SITE(1682)), Value(s2_10471)), get(t_10470, NM(60), SITE(1683))}; invoke(t3346, NM(326), SITE(1684), t3347, uint32_t(2)); }); });
}
(void)({ const Value t3348 = voids_10382; ({ const Value t3349[] = {get(t_10470, NM(331), SITE(1685)), get(t_10470, NM(330), SITE(1686)), get(t_10470, NM(329), SITE(1687)), Value(a0_10473), Value(a1_10474), Value(false)}; invoke(t3348, NM(275), SITE(1688), t3349, uint32_t(6)); }); });
if (truthy(f249(g_10477, Value((num(get(t_10470, NM(331), SITE(1689))) - e_10472))))) {
(void)({ const Value t3350 = voids_10382; ({ const Value t3351[] = {get(g_10477, NM(7), SITE(1690)), get(g_10477, NM(8), SITE(1691))}; invoke(t3350, NM(276), SITE(1692), t3351, uint32_t(2)); }); });
}
(void)({ const Value t3352 = voids_10382; invoke(t3352, NM(277), SITE(1693), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t3353 = run9_10385; ({ const Value t3354[] = {t_10470}; invoke(t3353, NM(2), SITE(1694), t3354, uint32_t(1)); }); });
}
}
(void)f244(run9_10385, undefined, go4_10389, p_10379);
if (close3_10387) {
(void)({ const Value t3355 = p_10379; invoke(t3355, NM(277), SITE(1695), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// coat_ 24209
Value f319(Value q2_10922, double w_10923, double al_10924, Value c2_10925, Value P15_10795, Value fill_10798, Value base11_10806, Value ctx_10778, Value o_10783, Value lv_10791, Value d_10785, Value edge8_10811, Value grey2_10817, Value ink2_10797, double u_10804, Value sun_10800, Value lum2_10799, Value topL_10809, Value footL_10810, Value rgb12_10816) { Globals& G = *now_; 
if (!truthy(P15_10795)) {
return f304(q2_10922, fill_10798, Value(w_10923), Value(al_10924), base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804);
}
if (!truthy(q2_10922)) {
return undefined;
}
(void)({ const Value t4550 = base11_10806; set(ctx_10778, NM(30), t4550, SITE(2583)); t4550; });
(void)({ const Value t4552 = ({ const Value t4551 = c2_10925; truthy(t4551) ? t4551 : fill_10798; }); set(ctx_10778, NM(27), t4552, SITE(2584)); t4552; });
(void)({ const Value t4553 = ctx_10778; ({ const Value t4554[] = {q2_10922}; invoke(t4553, NM(204), SITE(2585), t4554, uint32_t(1)); }); });
{
Value m3_10926 = ({ const Value t4557 = ({ const Value t4555 = get(o_10783, NM(233), SITE(2586)); !truthy(t4555) ? t4555 : lv_10791; }); !truthy(t4557) ? t4557 : ({ double t4556 = Jmin(3.0, (1500.0 / num(get(d_10785, NM(85), SITE(2587))))); f183(q2_10922, d_10785, t4556, Value(((less(get(d_10785, NM(85), SITE(2588)), Value(800.0), 1) && !truthy(get(d_10785, NM(244), SITE(2589)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_10926)) {
(void)f315(m3_10926, 1.0, ctx_10778, base11_10806, o_10783, P15_10795, sun_10800, lum2_10799);
} else {
(void)f314(q2_10922, MISSING, ctx_10778, topL_10809, footL_10810, P15_10795, o_10783, rgb12_10816, lum2_10799, base11_10806);
}
}
(void)f303(Value(w_10923), Value(al_10924), u_10804, ctx_10778, base11_10806);
(void)({ const Value t4560 = (truthy(({ const Value t4559 = c2_10925; !truthy(t4559) ? t4559 : get(d_10785, NM(189), SITE(2590)); })) ? ({ const Value t4558[] = {c2_10925, TX(359), Value(0.62)}; call(G.mix4_712, undefined, t4558, uint32_t(3)); }) : edge8_10811); set(ctx_10778, NM(289), t4560, SITE(2591)); t4560; });
(void)({ const Value t4561 = ctx_10778; ({ const Value t4562[] = {q2_10922}; invoke(t4561, NM(291), SITE(2592), t4562, uint32_t(1)); }); });
return undefined;
}
// function 37836
Value w397(const Call& c) { (void)c;   const Value Y_11373 = c.fn->held_()[0]; const Value c2_11403 = c.fn->held_()[1]; Box* M7_11377 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_11406 = c[0]; 
return ({ const Value t5946[] = {element(({ Value t5947 = element(q2_11406, 0.0); f393(c2_11403, t5947, element(q2_11406, 1.0), M7_11377); }), 1.0)}; call(Y_11373, undefined, t5946, uint32_t(1)); });
}
// P15 41208
Value f528(Value c2_12468, Value K2_12462) { 
return ({ const Value t7918 = K2_12462; ({ const Value t7919[] = {({ const Value t7920 = get(K2_12462, NM(207), SITE(4851)); ({ const Value t7921[] = {c2_12468}; invoke(t7920, NM(193), SITE(4852), t7921, uint32_t(1)); }); }), get(get(K2_12462, NM(207), SITE(4853)), NM(104), SITE(4854)), Value(0.1)}; invoke(t7918, NM(480), SITE(4855), t7919, uint32_t(3)); }); });
}
// function 41726
Value w541(const Call& c) { (void)c;   const Value c2_12526 = c.fn->held_()[0]; const Value x_12522 = c.fn->held_()[1]; const Value m3_12524 = c.fn->held_()[2]; const Value y_12523 = c.fn->held_()[3];  const Value t8209 = listOf(c[0]); Value a2_12562 = element(t8209, 0.0); Value b_12563 = element(t8209, 1.0); Value i_12564 = c[1]; 
return ({ const Value t8210 = c2_12526; const Value t8211 = element(t8210, (truthy(i_12564) ? TX(257) : TX(258))); ({ const Value t8212[] = {f538(a2_12562, x_12522, m3_12524), Value(f539(b_12563, y_12523, m3_12524))}; call(t8211, t8210, t8212, uint32_t(2)); }); });
}
// at19 42570
Value w552(const Call& c) { (void)c;   const Value a2_12667 = c.fn->held_()[0]; const double d_12623 = num(c.fn->held_()[1]); const Value m3_12619 = c.fn->held_()[2];  Value q2_12671 = c[0]; Value h4_12672 = c[1]; 
return listed({({ Value t8513 = element(a2_12667, 0.0); add(t8513, Value(((d_12623 * num(q2_12671)) * num(m3_12619)))); }), Value(({ Value t8514 = element(a2_12667, 1.0); (num(t8514) - (num(h4_12672) * num(m3_12619))); }))});
}
// sun 45364
Value f579(Value q2_12901, Value K2_12873, Value dim15_12886, Value css12_12879, Value mixc18_12880, Value o_12877, Value L5_12881) { 
return (less(get(K2_12873, NM(559), SITE(5501)), Value(0.3), 1) ? f578(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881) : ({ const Value t8985[] = {({ const Value t8986[] = {({ const Value t8987 = K2_12873; ({ const Value t8988[] = {get(o_12877, NM(522), SITE(5496)), ({ const Value t8989 = L5_12881; ({ const Value t8990[] = {q2_12901}; invoke(t8989, NM(624), SITE(5497), t8990, uint32_t(1)); }); })}; invoke(t8987, NM(372), SITE(5498), t8988, uint32_t(2)); }); }), get(L5_12881, NM(104), SITE(5499)), Value((0.2 + (0.5 * (1.0 - num(get(L5_12881, NM(502), SITE(5500)))))))}; call(mixc18_12880, undefined, t8986, uint32_t(3)); })}; call(css12_12879, undefined, t8985, uint32_t(1)); }));
}
// fronts2 45674
Value f600(Value K2_13054) { Globals& G = *now_; 
(void)({ const Value t9326[] = {K2_13054}; call(G.squares_1167, undefined, t9326, uint32_t(1)); });
const Value t9327 = K2_13054; needObject(t9327); Value world_13055 = get(t9327, NM(515), SITE(5708)); Value items_13056 = get(t9327, NM(450), SITE(5709)); Value f3_13057 = get(t9327, NM(116), SITE(5710)); Value dz_13058 = get(t9327, NM(517), SITE(5711)); double z_13059 = 60.0; double m3_13060 = (num(f3_13057) / num(add(Value(z_13059), dz_13058))); Value sd_13061 = get(world_13055, NM(516), SITE(5712)); double G23_13062 = 60.0; double a2_13063 = std::floor(((({ Value t9329 = get(K2_13054, NM(103), SITE(5713)); (num(t9329) - (({ Value t9328 = get(K2_13054, NM(103), SITE(5714)); (num(t9328) - num(get(K2_13054, NM(613), SITE(5715)))); }) * 1.4)); }) - 40.0) / G23_13062)); double b_13064 = std::ceil((num(({ Value t9331 = get(K2_13054, NM(103), SITE(5716)); add(t9331, Value((({ Value t9330 = get(K2_13054, NM(614), SITE(5717)); (num(t9330) - num(get(K2_13054, NM(103), SITE(5718)))); }) * 1.4))); })) / G23_13062));
{ Box* g_13065 = box(Value(a2_13063));
for (bool t9332 = false;; t9332 = true) { if (t9332) { g_13065 = box(g_13065->v); (g_13065->v = Value((num(g_13065->v) + 1.0)));
 } if (!less(g_13065->v, Value(b_13064), 2)) break;
{
double A3_13066 = (num(g_13065->v) * G23_13062); Value t_13067 = ({ const Value t9333[] = {K2_13054, Value(A3_13066), Value((A3_13066 + G23_13062))}; call(G.homeAt_996, undefined, t9333, uint32_t(3)); });
if ((!truthy(t_13067) || !truthy(({ const Value t9334 = K2_13054; ({ const Value t9335[] = {Value((A3_13066 + (G23_13062 / 2.0))), Value(46.0)}; invoke(t9334, NM(530), SITE(5719), t9335, uint32_t(2)); }); })))) {
continue;
}
double mid6_13068 = Jround(((num(({ Value t9336 = get(t_13067, NM(103), SITE(5720)); add(t9336, get(t_13067, NM(101), SITE(5721))); })) / 2.0) / G23_13062)); Value look7_13069 = ({ const Value t9337[] = {world_13055, Value((A3_13066 + (G23_13062 / 2.0))), g_13065->v}; call(G.lookOf2_1351, undefined, t9337, uint32_t(3)); }); bool dense_13071 = (((equal(look7_13069, TX(572)) || equal(look7_13069, TX(581))) || equal(look7_13069, TX(53))) || equal(look7_13069, TX(511))); bool heart2_13072 = ((!equal(look7_13069, TX(572)) && !equal(look7_13069, TX(511))) && equal(g_13065->v, Value(mid6_13068)));
if (heart2_13072) {
{
if (!truthy(get(K2_13054, NM(634), SITE(5722)))) {
(void)f597(K2_13054, t_13067);
}
if ((({ Value t9340 = ({ const Value t9338 = K2_13054; ({ const Value t9339[] = {Value((A3_13066 + 46.0)), Value(z_13059)}; invoke(t9338, NM(523), SITE(5723), t9339, uint32_t(2)); }); }); less(t9340, Value((num(get(get(K2_13054, NM(488), SITE(5724)), NM(7), SITE(5725))) - 40.0)), 1); }) && equal(look7_13069, TX(53)))) {
(void)({ const Value t9341[] = {K2_13054, Value((A3_13066 + 47.0)), Value(z_13059), f601(9.0, sd_13061, g_13065)}; call(G.fountain_1369, undefined, t9341, uint32_t(4)); });
}
continue;
}
}
if ((equal(look7_13069, TX(53)) && ({ Value t9342 = g_13065->v; equal(t9342, Value((std::floor((num(add(get(t_13067, NM(103), SITE(5726)), Value(120.0))) / G23_13062)) + 1.0))); }))) {
{
(void)({ const Value t9343[] = {K2_13054, Value((A3_13066 + 8.0)), Value(z_13059), Value(m3_13060), f601(2.0, sd_13061, g_13065)}; call(G.gate_1370, undefined, t9343, uint32_t(5)); });
continue;
}
}
bool chem_13073 = (equal(look7_13069, TX(53)) && ({ Value t9345 = g_13065->v; equal(t9345, ({ const Value t9344[] = {world_13055, t_13067}; call(G.chemistAt_1367, undefined, t9344, uint32_t(2)); })); }));
double at19_13074 = (A3_13066 + (dense_13071 ? 0.0 : (4.0 * num(f601(3.0, sd_13061, g_13065))))); Box* e_13075 = box(Value(0.0));
while ((at19_13074 < ((A3_13066 + G23_13062) - 8.0))) {
{
Value r4_13077 = Value(function(w602, "r4", 1, {sd_13061, Value(reinterpret_cast<uint64_t>(g_13065), 0), Value(reinterpret_cast<uint64_t>(e_13075), 0)}, 2)); Value range3_13078 = element(G.FLOORS_1363, look7_13069); Value fl_13079 = ({ Value t9348 = element(range3_13078, 0.0); add(t9348, Value(double(i32(({ Value t9347 = f602(Value(1.0), sd_13061, g_13065, e_13075); (num(t9347) * (({ Value t9346 = element(range3_13078, 1.0); (num(t9346) - num(element(range3_13078, 0.0))); }) + 1.0)); })) | i32(0.0)))); }); double w0_13080 = ((chem_13073 && equal(e_13075->v, Value(2.0))) ? 10.6 : ({ double t9352 = ((A3_13066 + G23_13062) - at19_13074); Jmin(t9352, num(({ Value t9351 = (equal(look7_13069, TX(572)) ? Value(15.0) : (equal(look7_13069, TX(53)) ? Value(7.5) : (equal(look7_13069, TX(511)) ? element(({ Value t9349 = G.DOM__1359; element(t9349, double(i32((num(f602(Value(14.0), sd_13061, g_13065, e_13075)) * 10.0)) | i32(0.0))); }), 1.0) : Value(8.6)))); add(t9351, Value(({ double t9350 = (equal(look7_13069, TX(572)) ? 6.0 : (equal(look7_13069, TX(511)) ? 3.0 : 5.0)); (t9350 * num(f602(Value(2.0), sd_13061, g_13065, e_13075))); }))); }))); })); double w_13081 = ((dense_13071 && ((((A3_13066 + G23_13062) - at19_13074) - w0_13080) < 3.0)) ? ((A3_13066 + G23_13062) - at19_13074) : w0_13080); Value x_13082 = ({ const Value t9353 = K2_13054; ({ const Value t9354[] = {Value(at19_13074), Value(z_13059)}; invoke(t9353, NM(523), SITE(5727), t9354, uint32_t(2)); }); }); Value y_13083 = add(({ const Value t9355 = K2_13054; ({ const Value t9356[] = {({ const Value t9357 = world_13055; ({ const Value t9358[] = {Value((at19_13074 + (w_13081 / 2.0)))}; invoke(t9357, NM(42), SITE(5728), t9358, uint32_t(1)); }); }), Value(z_13059)}; invoke(t9355, NM(524), SITE(5729), t9356, uint32_t(2)); }); }), Value(2.0));
if ((w_13081 < 6.2)) {
break;
}
(e_13075->v = Value((num(e_13075->v) + 1.0)));
bool third_13084 = (chem_13073 && equal(e_13075->v, Value(3.0))); double gap3_13085 = (dense_13071 ? ((less(f602(Value(3.0), sd_13061, g_13065, e_13075), Value(0.07), 0) && !third_13084) ? 7.0 : 0.0) : (less(f602(Value(3.0), sd_13061, g_13065, e_13075), Value(0.55), 0) ? (2.0 + (6.0 * num(f602(Value(4.0), sd_13061, g_13065, e_13075)))) : 0.0)); double here3_13086 = at19_13074;
(void)(at19_13074 = (at19_13074 + (w_13081 + gap3_13085)));
if ((less(x_13082, add(get(K2_13054, NM(526), SITE(5730)), Value(10.0)), 1) || ({ Value t9359 = add(x_13082, Value((w_13081 * m3_13060))); less(t9359, Value((num(get(get(K2_13054, NM(488), SITE(5731)), NM(7), SITE(5732))) - 10.0)), 0); }))) {
continue;
}
if ((!dense_13071 && less(f602(Value(5.0), sd_13061, g_13065, e_13075), Value(0.1), 0))) {
continue;
}
Value seed2_13087 = add(Value(({ double t9360 = (num(g_13065->v) * 31.0); (t9360 + (num(e_13075->v) * 7.0)); })), sd_13061);
if (equal(look7_13069, TX(511))) {
{
Value kind3_13089 = element(({ Value t9361 = G.DOM__1359; element(t9361, double(i32((num(f602(Value(14.0), sd_13061, g_13065, e_13075)) * 10.0)) | i32(0.0))); }), 0.0);
if (truthy(({ const Value t9362 = items_13056; ({ const Value t9363[] = {Value(function(w603, "", 1, {Value(here3_13086), Value(w_13081)}, 2))}; invoke(t9362, NM(73), SITE(5733), t9363, uint32_t(1)); }); }))) {
continue;
}
if (equal(kind3_13089, TX(582))) {
{
(void)f484(K2_13054, x_13082, y_13083, Value(m3_13060), made(SHAPE(81), {Value(((w_13081 > 11.0) ? 8.6 : w_13081)), Value(3.0), seed2_13087, ({ double t9364 = (num(g_13065->v) * 5.0); add(Value(t9364), e_13075->v); })}));
continue;
}
}
if ((equal(kind3_13089, TX(583)) || equal(kind3_13089, TX(584)))) {
{
Value P15_13091 = f419(K2_13054, made(SHAPE(76), {x_13082, y_13083, Value(m3_13060), ({ const Value t9365[] = {K2_13054}; call(G.near_1101, undefined, t9365, uint32_t(1)); }), get(K2_13054, NM(190), SITE(5734)), r4_13077}), undefined);
if (equal(kind3_13089, TX(583))) {
{
(void)({ double t9366 = (13.0 + (6.0 * num(f602(Value(9.0), sd_13061, g_13065, e_13075)))); f520(P15_13091, 0.0, (w_13081 + 0.03), t9366, double(i32(num(seed2_13087)) & i32(1023.0)), Value(m3_13060), Value(true)); });
(void)f596(K2_13054, P15_13091, w_13081, num(({ double t9367 = (num(g_13065->v) * 5.0); add(Value(t9367), e_13075->v); })), r4_13077);
}
} else {
{
(void)({ double t9369 = (13.0 + (5.0 * num(f602(Value(9.0), sd_13061, g_13065, e_13075)))); Value t9370 = ({ Value t9368 = listed({listed({Value(214.0), Value(176.0), Value(116.0)}), listed({Value(196.0), Value(128.0), Value(98.0)}), listed({Value(222.0), Value(208.0), Value(178.0)}), listed({Value(156.0), Value(176.0), Value(164.0)}), listed({Value(178.0), Value(188.0), Value(196.0)}), listed({Value(186.0), Value(112.0), Value(92.0)})}); element(t9368, double(i32((num(f602(Value(10.0), sd_13061, g_13065, e_13075)) * 6.0)) | i32(0.0))); }); f518(P15_13091, 0.0, (w_13081 + 0.03), t9369, t9370, double(i32(num(seed2_13087)) & i32(4095.0)), Value(m3_13060)); });
(void)f596(K2_13054, P15_13091, w_13081, num(({ double t9371 = (num(g_13065->v) * 5.0); add(Value(t9371), e_13075->v); })), r4_13077);
}
}
continue;
}
}
(void)f585(K2_13054, x_13082, y_13083, m3_13060, made(SHAPE(82), {TX(572), Value((w_13081 + 0.03)), fl_13079, seed2_13087, ({ double t9372 = (num(g_13065->v) * 5.0); add(Value(t9372), e_13075->v); }), G.STREET_1361, ({ Value t9373 = get(G.FORM2_1362, NM(635), SITE(5735)); element(t9373, double(i32((num(f602(Value(7.0), sd_13061, g_13065, e_13075)) * 4.0)) | i32(0.0))); }), Value(less(f602(Value(8.0), sd_13061, g_13065, e_13075), Value(0.7), 0))}));
continue;
}
}
if (third_13084) {
{
(void)f529(K2_13054, f419(K2_13054, made(SHAPE(76), {add(x_13082, Value(((w_13081 / 2.0) * m3_13060))), y_13083, Value(m3_13060), ({ const Value t9374[] = {K2_13054}; call(G.near_1101, undefined, t9374, uint32_t(1)); }), get(K2_13054, NM(190), SITE(5736)), r4_13077}), undefined));
continue;
}
}
if (((((equal(look7_13069, TX(582)) || equal(look7_13069, TX(53))) || equal(look7_13069, TX(585))) || equal(look7_13069, TX(586))) && ({ Value t9375 = f602(Value(6.0), sd_13061, g_13065, e_13075); less(t9375, element(made(SHAPE(83), {Value(0.5), Value(0.42), Value(0.34), Value(0.16)}), look7_13069), 0); }))) {
{
(void)f484(K2_13054, x_13082, y_13083, Value(m3_13060), made(SHAPE(84), {Value(((dense_13071 && (w_13081 < 10.5)) ? w_13081 : Jmin((w_13081 - 0.2), (6.6 + (4.0 * num(f602(Value(1.0), sd_13061, g_13065, e_13075))))))), Value(((equal(look7_13069, TX(53)) || less(f602(Value(16.0), sd_13061, g_13065, e_13075), Value(0.4), 0)) ? 3.0 : 2.0)), seed2_13087, ({ double t9376 = (num(g_13065->v) * 5.0); add(Value(t9376), e_13075->v); }), Value(equal(look7_13069, TX(586)))}));
continue;
}
}
(void)f585(K2_13054, x_13082, y_13083, m3_13060, made(SHAPE(85), {look7_13069, Value((w_13081 + (dense_13071 ? 0.03 : (-0.2)))), fl_13079, seed2_13087, ({ double t9377 = (num(g_13065->v) * 5.0); add(Value(t9377), e_13075->v); }), ({ Value t9379 = element(G.FORM2_1362, look7_13069); element(t9379, double(i32(({ Value t9378 = f602(Value(7.0), sd_13061, g_13065, e_13075); (num(t9378) * num(lengthOf(element(G.FORM2_1362, look7_13069), SITE(5737)))); })) | i32(0.0))); }), Value(({ Value t9381 = f602(Value(8.0), sd_13061, g_13065, e_13075); less(t9381, ({ const Value t9380 = element(made(SHAPE(86), {Value(0.62), Value(0.55), Value(0.5)}), look7_13069); truthy(t9380) ? t9380 : Value(0.36); }), 0); }))}));
if (((gap3_13085 > 3.0) && less(f602(Value(9.0), sd_13061, g_13065, e_13075), Value(0.7), 0))) {
{
Value P15_13092 = f419(K2_13054, made(SHAPE(76), {x_13082, y_13083, Value(m3_13060), ({ const Value t9382[] = {K2_13054}; call(G.near_1101, undefined, t9382, uint32_t(1)); }), get(K2_13054, NM(190), SITE(5738)), r4_13077}), undefined);
(void)({ const Value t9383 = P15_13092; ({ const Value t9384[] = {Value((w_13081 + (gap3_13085 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f602(Value(1.0), sd_13061, g_13065, e_13075))))), TX(225), e_13075->v}; invoke(t9383, NM(500), SITE(5739), t9384, uint32_t(5)); }); });
}
}
(void)({ here3_13086; undefined; });
}
}
}
} }
return undefined;
}
Value w600(const Call& c) { (void)c;  return Value(f600(c[0])); }
// straight5 47522
Value f613(Value l_13140, Value d_13093, Box* x_13102) { 
(void)(x_13102->v = ({ Value t9458 = x_13102->v; add(t9458, ({ const Value t9456 = d_13093; ({ const Value t9457[] = {element(l_13140, 0.0), element(l_13140, 1.0)}; invoke(t9456, NM(638), SITE(5772), t9457, uint32_t(2)); }); })); }));
return undefined;
}
// even 47624
Value f710(Value q2_13627, Box* REG_13156) { 
return ({ const Value t10354 = f693(q2_13627, TX(486), REG_13156); truthy(t10354) ? t10354 : f693(q2_13627, TX(617), REG_13156); });
}
// laneEnds 48100
Value f744(Value a2_13713, Value b_13714, Box* find2_13194, Box* here3_13193, Box* journeys9_13163, Box* JOURNEYS_13157, Box* seed2_13153, Box* N8_13171, Box* chapters_13165, Box* build9_13189, Box* land3_13155, Box* REG_13156) { 
Value out10_13715 = Value(array());
Box* c2_13716 = box(f736(a2_13713, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189));
{ double n3_13717 = 0.0;
for (; truthy(({ const bool t10479 = (n3_13717 < 9.0); !t10479 ? Value(t10479) : c2_13716->v; })); (n3_13717 = (n3_13717 + 1.0))) {
{
Value l_13718 = ({ const Value t10481 = c2_13716->v; Value t10480 = get(t10481, NM(225), SITE(6484)); if (!truthy(t10480)) { t10480 = ({ const Value t10482 = Value(function(w745, "", 0, {Value(reinterpret_cast<uint64_t>(c2_13716), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(land3_13155), 0), Value(reinterpret_cast<uint64_t>(REG_13156), 0)}, 2)); call(t10482, undefined, nullptr, uint32_t(0)); }); set(t10481, NM(225), t10480, SITE(6485)); } t10480; });
for (Walk t10483(l_13718); t10483.next();) { Value q2_13728 = t10483.now();
if ((less(get(q2_13728, NM(103), SITE(6486)), a2_13713, 3) && less(get(q2_13728, NM(103), SITE(6487)), b_13714, 2))) {
(void)({ const Value t10484 = out10_13715; ({ const Value t10485[] = {q2_13728}; invoke(t10484, NM(2), SITE(6488), t10485, uint32_t(1)); }); });
}
}
if (less(get(c2_13716->v, NM(101), SITE(6489)), b_13714, 3)) {
break;
}
(void)(c2_13716->v = f736(add(get(c2_13716->v, NM(101), SITE(6490)), Value(1.0)), here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189));
}
} }
return out10_13715;
}
Value w744(const Call& c) { (void)c; Box* find2_13194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13193 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13171 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13165 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13189 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land3_13155 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f744(c[0], c[1], find2_13194, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189, land3_13155, REG_13156)); }
// sky3 48142
Value f752(Value s2_13747, Value t_13748, Box* seed2_13153, Box* of4_13208, Box* day0_13161, Box* blend4_13198, Box* REG_13156, Box* find2_13194, Box* EDGE8_13197, Box* here3_13193, Box* journeys9_13163, Box* JOURNEYS_13157, Box* N8_13171, Box* chapters_13165, Box* build9_13189) { Globals& G = *now_; 
Value q2_13749 = ({ double t10530 = ({ double t10529 = (num(({ const Value t10525[] = {seed2_13153->v, Value(71.0), Value((({ double t10526 = (num(s2_13747) / 52000.0); (t10526 + (num(t_13748) * 0.21)); }) + 500.0))}; call(G.noise_269, undefined, t10525, uint32_t(3)); })) * 0.72); (t10529 + (num(({ const Value t10527[] = {seed2_13153->v, Value(72.0), Value((({ double t10528 = (num(s2_13747) / 17000.0); (t10528 - (num(t_13748) * 0.33)); }) + 900.0))}; call(G.noise_269, undefined, t10527, uint32_t(3)); })) * 0.28)); }); add(Value(t10530), f751(s2_13747, Value(function(w753, "", 1, {Value(reinterpret_cast<uint64_t>(day0_13161), 0), t_13748}, 2)), blend4_13198, REG_13156, find2_13194, EDGE8_13197, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189)); });
return made(SHAPE(113), {({ const Value t10531[] = {q2_13749, Value((-0.35)), Value(0.45)}; call(G.ease_267, undefined, t10531, uint32_t(3)); }), ({ const Value t10532[] = {q2_13749, Value(0.42), Value(0.72)}; call(G.ease_267, undefined, t10532, uint32_t(3)); }), ({ const Value t10533[] = {q2_13749, Value(0.36), Value(0.5)}; call(G.ease_267, undefined, t10533, uint32_t(3)); }), ({ double t10539 = ({ Value t10538 = ({ const Value t10534[] = {Value(({ Value t10537 = ({ const Value t10535[] = {seed2_13153->v, Value(73.0), Value(({ double t10536 = (num(s2_13747) / 38000.0); (t10536 + (num(t_13748) * 0.11)); }))}; call(G.noise_269, undefined, t10535, uint32_t(3)); }); (num(t10537) - (0.25 * num(q2_13749))); })), Value(0.25), Value(0.85)}; call(G.ease_267, undefined, t10534, uint32_t(3)); }); (num(t10538) * (1.0 - num(f751(s2_13747, Value(function(w754, "", 1, {}, 2)), blend4_13198, REG_13156, find2_13194, EDGE8_13197, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189)))); }); add(Value(t10539), f751(s2_13747, Value(function(w755, "", 1, {}, 2)), blend4_13198, REG_13156, find2_13194, EDGE8_13197, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189)); })});
}
Value w752(const Call& c) { (void)c; Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of4_13208 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_13161 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend4_13198 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find2_13194 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE8_13197 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_13193 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_13171 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_13165 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build9_13189 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f752(c[0], c[1], seed2_13153, of4_13208, day0_13161, blend4_13198, REG_13156, find2_13194, EDGE8_13197, here3_13193, journeys9_13163, JOURNEYS_13157, N8_13171, chapters_13165, build9_13189)); }
// pressure 48152
double f760(Value h4_13768) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_13768)) / 288.15)), 5.25588));
}
// function 48238
Value w776(const Call& c) { (void)c;   const double x_13817 = num(c.fn->held_()[0]);  Value w_13818 = c[0]; 
return Value((less(Value(x_13817), get(w_13818, NM(7), SITE(6578)), 3) && less(Value(x_13817), get(w_13818, NM(101), SITE(6579)), 0)));
}
// strider 49450
Value f842(Value c2_14284, Value o_14285, double phase2_14286, bool back6_14287, bool stand9_14288) { Globals& G = *now_; 
Value k_14289 = ({ const Value t11245 = get(o_14285, NM(152), SITE(7048)); truthy(t11245) ? t11245 : Value(1.0); }); Value ink2_14290 = TX(649); double s2_14291 = (stand9_14288 ? 0.0 : std::sin(phase2_14286)); double co_14292 = (stand9_14288 ? 0.0 : std::cos(phase2_14286)); double hip_14293 = (0.88 - (0.02 * std::fabs(s2_14291))); double sh4_14294 = (hip_14293 + 0.52); Value L5_14295 = Value(array()); double sway2_14299 = (0.018 * s2_14291); double fat_14300 = (1.0 + (num(({ const Value t11246 = get(o_14285, NM(787), SITE(7049)); truthy(t11246) ? t11246 : Value(0.0); })) * 0.35));


double first4_14303 = (((s2_14291 > 0.0) == !back6_14287) ? (-1.0) : 1.0);
(void)f846(first4_14303, s2_14291, co_14292, back6_14287, o_14285, sway2_14299, hip_14293, L5_14295);
(void)f846((-first4_14303), s2_14291, co_14292, back6_14287, o_14285, sway2_14299, hip_14293, L5_14295);
if (back6_14287) {
{
(void)f847((-1.0), s2_14291, o_14285, fat_14300, sh4_14294, sway2_14299, L5_14295);
(void)f847(1.0, s2_14291, o_14285, fat_14300, sh4_14294, sway2_14299, L5_14295);
}
}
if (truthy(get(o_14285, NM(151), SITE(7050)))) {
{
double w_14332 = (0.17 + (0.05 * num(get(o_14285, NM(151), SITE(7051))))); double y_14333 = (hip_14293 - (0.74 * num(get(o_14285, NM(151), SITE(7052)))));
(void)({ Value t11247 = listed({listed({Value((-0.14)), Value((hip_14293 + 0.06))}), listed({Value(0.14), Value((hip_14293 + 0.06))}), listed({Value((w_14332 + (0.03 * s2_14291))), Value(y_14333)}), listed({Value(((-w_14332) + (0.03 * s2_14291))), Value(y_14333)})}); f845(t11247, get(o_14285, NM(258), SITE(7053)), L5_14295); });
}
}
(void)({ Value t11248 = listed({listed({Value((((-0.145) * fat_14300) + sway2_14299)), Value((hip_14293 - 0.04))}), listed({Value(((0.145 * fat_14300) + sway2_14299)), Value((hip_14293 - 0.04))}), listed({Value((0.2 * fat_14300)), Value((sh4_14294 - 0.03))}), listed({Value(0.1), Value((sh4_14294 + 0.045))}), listed({Value((-0.1)), Value((sh4_14294 + 0.045))}), listed({Value(((-0.2) * fat_14300)), Value((sh4_14294 - 0.03))})}); f845(t11248, get(o_14285, NM(588), SITE(7054)), L5_14295); });
if (truthy(({ const bool t11249 = back6_14287; !t11249 ? Value(t11249) : get(o_14285, NM(790), SITE(7055)); }))) {
(void)({ Value t11250 = listed({listed({Value((-0.15)), Value((sh4_14294 - 0.02))}), listed({Value(0.15), Value((sh4_14294 - 0.02))}), listed({Value(0.17), Value((hip_14293 + 0.1))}), listed({Value((-0.17)), Value((hip_14293 + 0.1))})}); f845(t11250, get(o_14285, NM(790), SITE(7056)), L5_14295); });
}
if (truthy(({ const bool t11251 = !back6_14287; !t11251 ? Value(t11251) : get(o_14285, NM(790), SITE(7057)); }))) {
for (Walk t11252(listed({Value((-1.0)), Value(1.0)})); t11252.next();) { Value d_14334 = t11252.now();
(void)({ Value t11253 = listed({listed({Value((num(d_14334) * 0.12)), Value(sh4_14294)}), listed({Value((num(d_14334) * 0.13)), Value((sh4_14294 - 0.3))})}); f843(t11253, 0.035, get(o_14285, NM(790), SITE(7058)), L5_14295); });
}
}
Value hold4_14304 = null;
if (!back6_14287) {
{
(void)f847((-1.0), s2_14291, o_14285, fat_14300, sh4_14294, sway2_14299, L5_14295);
(void)(hold4_14304 = f847(1.0, s2_14291, o_14285, fat_14300, sh4_14294, sway2_14299, L5_14295));
}
}
double big4_14305 = (less(k_14289, Value(0.8), 0) ? 1.22 : 1.0); double hy2_14306 = (sh4_14294 + (0.22 * (less(k_14289, Value(0.8), 0) ? 1.1 : 1.0))); double R6_14307 = (0.105 * big4_14305); Value hair_14308 = ({ const Value t11254 = get(o_14285, NM(283), SITE(7059)); truthy(t11254) ? t11254 : TX(653); });
if (truthy(({ const bool t11256 = !back6_14287; !t11256 ? Value(t11256) : ({ const Value t11255 = get(o_14285, NM(282), SITE(7060)); truthy(t11255) ? t11255 : get(o_14285, NM(793), SITE(7061)); }); }))) {
(void)({ double t11257 = (hy2_14306 - (R6_14307 * (truthy(get(o_14285, NM(282), SITE(7062))) ? 0.55 : 0.2))); f844(Value(0.0), Value(t11257), (R6_14307 * 1.25), (R6_14307 * (truthy(get(o_14285, NM(282), SITE(7063))) ? 1.7 : 1.3)), hair_14308, L5_14295); });
}
(void)({ Value t11258 = listed({listed({Value(0.0), Value((sh4_14294 + 0.02))}), listed({Value(0.0), Value((hy2_14306 - 0.05))})}); f843(t11258, 0.085, get(o_14285, NM(284), SITE(7064)), L5_14295); });
(void)f844(Value(0.0), Value(hy2_14306), R6_14307, (R6_14307 * 1.2), get(o_14285, NM(284), SITE(7065)), L5_14295);
if (back6_14287) {
{
(void)f844(Value(0.0), Value((hy2_14306 + (R6_14307 * 0.12))), (R6_14307 * 1.06), (R6_14307 * 1.18), hair_14308, L5_14295);
if (truthy(get(o_14285, NM(282), SITE(7066)))) {
(void)f845(listed({listed({Value((-R6_14307)), Value(hy2_14306)}), listed({Value(R6_14307), Value(hy2_14306)}), listed({Value((R6_14307 * 0.8)), Value((hy2_14306 - (R6_14307 * 2.3)))}), listed({Value(((-R6_14307) * 0.8)), Value((hy2_14306 - (R6_14307 * 2.3)))})}), hair_14308, L5_14295);
}
if (truthy(get(o_14285, NM(793), SITE(7067)))) {
(void)f844(Value(0.0), Value((hy2_14306 - (R6_14307 * 0.4))), (R6_14307 * 1.15), (R6_14307 * 1.1), hair_14308, L5_14295);
}
}
} else {
{
(void)f845(listed({listed({Value(((-R6_14307) * 1.08)), Value(hy2_14306)}), listed({Value(((-R6_14307) * 1.05)), Value((hy2_14306 + (R6_14307 * 0.85)))}), listed({Value(((-R6_14307) * 0.5)), Value((hy2_14306 + (R6_14307 * 1.36)))}), listed({Value((R6_14307 * 0.5)), Value((hy2_14306 + (R6_14307 * 1.36)))}), listed({Value((R6_14307 * 1.05)), Value((hy2_14306 + (R6_14307 * 0.85)))}), listed({Value((R6_14307 * 1.08)), Value(hy2_14306)}), listed({Value((R6_14307 * 0.8)), Value((hy2_14306 + (R6_14307 * 0.55)))}), listed({Value(((-R6_14307) * 0.8)), Value((hy2_14306 + (R6_14307 * 0.55)))})}), hair_14308, L5_14295);
if (truthy(get(o_14285, NM(786), SITE(7068)))) {
(void)f845(listed({listed({Value(((-R6_14307) * 0.8)), Value((hy2_14306 - (R6_14307 * 0.25)))}), listed({Value((R6_14307 * 0.8)), Value((hy2_14306 - (R6_14307 * 0.25)))}), listed({Value((R6_14307 * 0.4)), Value((hy2_14306 - (R6_14307 * 1.25)))}), listed({Value(((-R6_14307) * 0.4)), Value((hy2_14306 - (R6_14307 * 1.25)))})}), hair_14308, L5_14295);
}
}
}
if (truthy(get(o_14285, NM(794), SITE(7069)))) {
(void)f844(Value(0.0), Value((hy2_14306 + (R6_14307 * 1.35))), (R6_14307 * 0.45), (R6_14307 * 0.42), hair_14308, L5_14295);
}
if (equal(get(o_14285, NM(297), SITE(7070)), Value(6.0))) {
(void)({ Value t11259 = listed({listed({Value(((-R6_14307) * 2.3)), Value((hy2_14306 + (R6_14307 * 0.5)))}), listed({Value((R6_14307 * 2.3)), Value((hy2_14306 + (R6_14307 * 0.5)))}), listed({Value(0.0), Value((hy2_14306 + (R6_14307 * 1.9)))})}); f845(t11259, get(o_14285, NM(597), SITE(7071)), L5_14295); });
} else {
if (truthy(get(o_14285, NM(297), SITE(7072)))) {
{
(void)({ Value t11260 = listed({listed({Value(((-R6_14307) * 1.12)), Value((hy2_14306 + (R6_14307 * 0.5)))}), listed({Value((R6_14307 * 1.12)), Value((hy2_14306 + (R6_14307 * 0.5)))}), listed({Value((R6_14307 * 0.85)), Value((hy2_14306 + (R6_14307 * 1.45)))}), listed({Value(((-R6_14307) * 0.85)), Value((hy2_14306 + (R6_14307 * 1.45)))})}); f845(t11260, get(o_14285, NM(597), SITE(7073)), L5_14295); });
if (equal(get(o_14285, NM(297), SITE(7074)), Value(2.0))) {
(void)({ Value t11261 = listed({listed({Value(((-R6_14307) * 1.8)), Value((hy2_14306 + (R6_14307 * 0.55)))}), listed({Value((R6_14307 * 1.8)), Value((hy2_14306 + (R6_14307 * 0.55)))})}); f843(t11261, 0.035, get(o_14285, NM(597), SITE(7075)), L5_14295); });
}
if (equal(get(o_14285, NM(297), SITE(7076)), Value(3.0))) {
(void)f844(Value(0.0), Value((hy2_14306 + (R6_14307 * 1.65))), (R6_14307 * 0.35), (R6_14307 * 0.35), TX(654), L5_14295);
}
if ((equal(get(o_14285, NM(297), SITE(7077)), Value(1.0)) && !back6_14287)) {
(void)({ Value t11262 = listed({listed({Value(((-R6_14307) * 0.8)), Value((hy2_14306 + (R6_14307 * 0.5)))}), listed({Value((R6_14307 * 0.8)), Value((hy2_14306 + (R6_14307 * 0.5)))})}); f843(t11262, 0.05, get(o_14285, NM(597), SITE(7078)), L5_14295); });
}
}
}
}
if (truthy(get(o_14285, NM(791), SITE(7079)))) {
{
double x_14335 = 0.12; double y_14336 = (hy2_14306 + 0.32);
(void)f843(listed({({ const Value t11263 = hold4_14304; truthy(t11263) ? t11263 : listed({Value(0.16), Value((sh4_14294 - 0.06))}); }), listed({Value(x_14335), Value((y_14336 + 0.2))})}), 0.02, TX(655), L5_14295);
(void)({ Value t11266 = ({ const Value t11264 = global(NM(122), SITE(7080)); ({ const Value t11265[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w848, "", 2, {Value(x_14335), Value(y_14336)}, 2))}; invoke(t11264, NM(123), SITE(7081), t11265, uint32_t(2)); }); }); f845(t11266, get(o_14285, NM(792), SITE(7082)), L5_14295); });
}
}
(void)({ const Value t11267 = c2_14284; invoke(t11267, NM(35), SITE(7083), nullptr, uint32_t(0)); });
(void)({ const Value t11268 = c2_14284; ({ const Value t11269[] = {k_14289, k_14289}; invoke(t11268, NM(188), SITE(7084), t11269, uint32_t(2)); }); });
(void)({ const Value t11271 = ({ const Value t11270 = TX(225); set(c2_14284, NM(303), t11270, SITE(7085)); t11270; }); set(c2_14284, NM(325), t11271, SITE(7086)); t11271; });
for (Walk t11272(L5_14295); t11272.next();) { const Value t11273 = listOf(t11272.now()); Value t_14340 = element(t11273, 0.0); Value p_14341 = element(t11273, 1.0); Value w_14342 = element(t11273, 2.0); Value col_14343 = element(t11273, 3.0);
for (Walk t11274(listed({Value(0.0), Value(1.0)})); t11274.next();) { Value pass2_14344 = t11274.now();
{
double g_14345 = (truthy(pass2_14344) ? 0.0 : 0.026);
(void)({ const Value t11276 = ({ const Value t11275 = (truthy(pass2_14344) ? col_14343 : ink2_14290); set(c2_14284, NM(289), t11275, SITE(7087)); t11275; }); set(c2_14284, NM(27), t11276, SITE(7088)); t11276; });
(void)({ const Value t11277 = c2_14284; invoke(t11277, NM(119), SITE(7089), nullptr, uint32_t(0)); });
if (equal(t_14340, Value(1.0))) {
{
(void)({ const Value t11278 = c2_14284; ({ const Value t11279[] = {element(p_14341, 0.0), element(p_14341, 1.0), add(element(p_14341, 2.0), Value((g_14345 / 2.0))), add(element(p_14341, 3.0), Value((g_14345 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU12_1547)}; invoke(t11278, NM(324), SITE(7090), t11279, uint32_t(7)); }); });
(void)({ const Value t11280 = c2_14284; invoke(t11280, NM(204), SITE(7091), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t11281 = p_14341; ({ const Value t11282[] = {Value(function(w849, "", 2, {c2_14284}, 2))}; invoke(t11281, NM(21), SITE(7092), t11282, uint32_t(1)); }); });
if (equal(t_14340, Value(0.0))) {
{
(void)({ const Value t11283 = add(w_14342, Value(g_14345)); set(c2_14284, NM(290), t11283, SITE(7093)); t11283; });
(void)({ const Value t11284 = c2_14284; invoke(t11284, NM(291), SITE(7094), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t11285 = c2_14284; invoke(t11285, NM(277), SITE(7095), nullptr, uint32_t(0)); });
(void)({ const Value t11286 = c2_14284; invoke(t11286, NM(204), SITE(7096), nullptr, uint32_t(0)); });
if (truthy(g_14345)) {
{
(void)({ const double t11287 = g_14345; set(c2_14284, NM(290), Value(t11287), SITE(7097)); t11287; });
(void)({ const Value t11288 = c2_14284; invoke(t11288, NM(291), SITE(7098), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t11289 = c2_14284; invoke(t11289, NM(40), SITE(7099), nullptr, uint32_t(0)); });
return undefined;
}
// shine2 50928
Value f892(Value c2_14731, Value x_14732, Value y_14733, double r4_14734, Value rgb12_14735) { 
Value g_14736 = ({ const Value t12030 = c2_14731; ({ const Value t12031[] = {x_14732, y_14733, Value(0.0), x_14732, y_14733, Value(r4_14734)}; invoke(t12030, NM(44), SITE(7635), t12031, uint32_t(6)); }); });
for (Walk t12032(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t12032.next();) { const Value t12033 = listOf(t12032.now()); Value q2_14737 = element(t12033, 0.0); Value a2_14738 = element(t12033, 1.0);
(void)({ const Value t12034 = g_14736; ({ const Value t12035[] = {q2_14737, glue({TX(218), rgb12_14735, TX(1), a2_14738, TX(22)})}; invoke(t12034, NM(45), SITE(7636), t12035, uint32_t(2)); }); });
}
(void)({ const Value t12036 = g_14736; set(c2_14731, NM(27), t12036, SITE(7637)); t12036; });
(void)({ const Value t12037 = c2_14731; ({ const Value t12038[] = {Value((num(x_14732) - r4_14734)), Value((num(y_14733) - r4_14734)), Value((2.0 * r4_14734)), Value((2.0 * r4_14734))}; invoke(t12037, NM(46), SITE(7638), t12038, uint32_t(4)); }); });
return undefined;
}
// set8 52341
Value f921(Value q2_15010, Value me_15012, Value mid6_15003) { Globals& G = *now_; 
(void)({ const Value t12838 = get(q2_15010, NM(103), SITE(8344)); set(me_15012, NM(7), t12838, SITE(8345)); t12838; });
(void)({ const Value t12840 = ({ const Value t12839[] = {Value((num(get(q2_15010, NM(103), SITE(8346))) - num(mid6_15003))), get(q2_15010, NM(125), SITE(8347))}; call(G.lat_1751, undefined, t12839, uint32_t(2)); }); set(me_15012, NM(8), t12840, SITE(8348)); t12840; });
Value a2_15019 = ({ Value t12844 = get(q2_15010, NM(857), SITE(8349)); add(t12844, (({ Value t12843 = ({ const Value t12842[] = {Value((num(get(q2_15010, NM(103), SITE(8352))) - num(mid6_15003)))}; call(G.abs_1735, undefined, t12842, uint32_t(1)); }); less(t12843, Value((num(get(G.STOP_1423, NM(428), SITE(8353))) - 2.0)), 1); }) ? ({ const Value t12841[] = {Value((num(get(q2_15010, NM(103), SITE(8350))) - num(mid6_15003))), get(q2_15010, NM(125), SITE(8351))}; call(G.slope_1756, undefined, t12841, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t12846 = ({ const Value t12845[] = {a2_15019}; call(G.cos2_1737, undefined, t12845, uint32_t(1)); }); set(me_15012, NM(186), t12846, SITE(8354)); t12846; });
(void)({ const Value t12848 = ({ const Value t12847[] = {a2_15019}; call(G.sin2_1736, undefined, t12847, uint32_t(1)); }); set(me_15012, NM(103), t12848, SITE(8355)); t12848; });
return undefined;
}
// high 56723
double f946(double a2_15291, double b_15292, double v_15293, Value gap3_15294) { Globals& G = *now_; if (missing(gap3_15294)) gap3_15294 = Value(0.55); 
if ((a2_15291 < 2.0)) {
return 0.0;
}
Value w_15295 = add(add(gap3_15294, Value(0.9)), Value((0.1 * a2_15291))); double u_15296 = Jmax(0.0, (v_15293 - (0.035 * a2_15291)));
return (({ double t13423 = (num(({ const Value t13422[] = {Value(a2_15291), Value(2.0), Value(34.0)}; call(G.ease_267, undefined, t13422, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_15291 - 34.0))) / 95.0))); (t13423 * std::exp((((-b_15292) * b_15292) / (num(w_15295) * num(w_15295))))); }) * std::exp((((-u_15296) * u_15296) / (0.3 + ((0.0016 * a2_15291) * a2_15291)))));
}
// foot8 57677
Value f961(Value b_15473, double run9_15471) { Globals& G = *now_; 
Value S45_15474 = ({ const Value t13790[] = {b_15473}; call(G.sin4_1932, undefined, t13790, uint32_t(1)); }); Value C7_15475 = ({ const Value t13791[] = {Value(0.0), ({ const Value t13792[] = {b_15473}; call(G.cos3_1933, undefined, t13792, uint32_t(1)); })}; call(G.max4_1935, undefined, t13791, uint32_t(2)); });
return listed({Value((num(S45_15474) * (truthy(run9_15471) ? 0.5 : 0.33))), Value((num(C7_15475) * (truthy(run9_15471) ? 0.3 : 0.09)))});
}
// function 57880
Value w983(const Call& c) { (void)c;   const Value c2_15418 = c.fn->held_()[0];  Value q2_15544 = c[0]; Value i_15545 = c[1]; 
return ({ const Value t13945 = c2_15418; const Value t13946 = element(t13945, (truthy(i_15545) ? TX(257) : TX(258))); ({ const Value t13947[] = {element(q2_15544, 0.0), element(q2_15544, 1.0)}; call(t13946, t13945, t13947, uint32_t(2)); }); });
}
// spraygun 58476
Value w1066(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value area6_15589 = c.fn->held_()[3]; const Value it_15596 = c.fn->held_()[4]; const Value line10_15587 = c.fn->held_()[5]; const Value c2_15583 = c.fn->held_()[6]; const Value w_15584 = c.fn->held_()[7];   
(void)({ Value t14586 = listed({listed({Value((num(x_15594) - 0.02)), Value((num(y_15595) - 0.09))}), listed({add(x_15594, Value(0.015)), add(y_15595, Value(0.015))})}); f992(t14586, 0.034, ({ const Value t14585[] = {TX(858)}; call(tint4_15586, undefined, t14585, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ double t14588 = (num(x_15594) - 0.035); Value t14589 = add(y_15595, Value(0.005)); f991(Value(t14588), t14589, 0.125, 0.034, ({ const Value t14587[] = {TX(856)}; call(tint4_15586, undefined, t14587, uint32_t(1)); }), undefined, area6_15589); });
(void)({ Value t14591 = listed({listed({add(x_15594, Value(0.09)), add(y_15595, Value(0.022))}), listed({add(x_15594, Value(0.115)), add(y_15595, Value(0.022))})}); f992(t14591, 0.046, ({ const Value t14590[] = {TX(879)}; call(tint4_15586, undefined, t14590, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ Value t14593 = listed({listed({add(x_15594, Value(0.045)), add(y_15595, Value(0.035))}), listed({add(x_15594, Value(0.045)), add(y_15595, Value(0.06))})}); f992(t14593, 0.022, ({ const Value t14592[] = {TX(858)}; call(tint4_15586, undefined, t14592, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ const Value t14594[] = {listed({listed({add(x_15594, Value(0.02)), add(y_15595, Value(0.058))}), listed({add(x_15594, Value(0.07)), add(y_15595, Value(0.058))}), listed({add(x_15594, Value(0.095)), add(y_15595, Value(0.1))}), listed({add(x_15594, Value(0.095)), add(y_15595, Value(0.17))}), listed({Value((num(x_15594) - 0.005)), add(y_15595, Value(0.17))}), listed({Value((num(x_15594) - 0.005)), add(y_15595, Value(0.1))})}), it_15596}; call(area6_15589, undefined, t14594, uint32_t(2)); });
(void)({ double t14596 = (num(x_15594) - 0.01); Value t14597 = add(y_15595, Value(0.165)); f991(Value(t14596), t14597, 0.11, 0.016, ({ const Value t14595[] = {TX(649)}; call(tint4_15586, undefined, t14595, uint32_t(1)); }), Value(false), area6_15589); });
return undefined;
}
// at19 58990
Value f1099(double t_15845, Value l_15838) { 
double u_15846 = (1.0 - t_15845);
if (equal(lengthOf(l_15838, SITE(9733)), Value(3.0))) {
return listed({Value(({ double t15292 = ({ double t15291 = ((u_15846 * u_15846) * num(element(element(l_15838, 0.0), 0.0))); (t15291 + (((2.0 * u_15846) * t_15845) * num(element(element(l_15838, 1.0), 0.0)))); }); (t15292 + ((t_15845 * t_15845) * num(element(element(l_15838, 2.0), 0.0)))); })), Value(({ double t15294 = ({ double t15293 = ((u_15846 * u_15846) * num(element(element(l_15838, 0.0), 1.0))); (t15293 + (((2.0 * u_15846) * t_15845) * num(element(element(l_15838, 1.0), 1.0)))); }); (t15294 + ((t_15845 * t_15845) * num(element(element(l_15838, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t15297 = ({ double t15296 = ({ double t15295 = (((u_15846 * u_15846) * u_15846) * num(element(element(l_15838, 0.0), 0.0))); (t15295 + ((((3.0 * u_15846) * u_15846) * t_15845) * num(element(element(l_15838, 1.0), 0.0)))); }); (t15296 + ((((3.0 * u_15846) * t_15845) * t_15845) * num(element(element(l_15838, 2.0), 0.0)))); }); (t15297 + (((t_15845 * t_15845) * t_15845) * num(element(element(l_15838, 3.0), 0.0)))); })), Value(({ double t15300 = ({ double t15299 = ({ double t15298 = (((u_15846 * u_15846) * u_15846) * num(element(element(l_15838, 0.0), 1.0))); (t15298 + ((((3.0 * u_15846) * u_15846) * t_15845) * num(element(element(l_15838, 1.0), 1.0)))); }); (t15299 + ((((3.0 * u_15846) * t_15845) * t_15845) * num(element(element(l_15838, 2.0), 1.0)))); }); (t15300 + (((t_15845 * t_15845) * t_15845) * num(element(element(l_15838, 3.0), 1.0)))); }))});
}
// function 59346
Value w1120(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15675 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_15676 = c.fn->held_()[1]; const Value base11_15698 = c.fn->held_()[2]; const Value other2_15700 = c.fn->held_()[3]; const Value pat_15699 = c.fn->held_()[4]; const bool fine2_15690 = truthy(c.fn->held_()[5]); const bool close3_15692 = truthy(c.fn->held_()[6]); const Value id_15687 = c.fn->held_()[7]; const Value given3_15697 = c.fn->held_()[8]; const Value suit2_15695 = c.fn->held_()[9]; const double drop4_15722 = num(c.fn->held_()[10]); const Value q2_15681 = c.fn->held_()[11]; const Value o_15680 = c.fn->held_()[12]; const double m3_15684 = num(c.fn->held_()[13]);   
return ({ const Value t15646[] = {c2_15675->v, glue({name_15676, TX(254), base11_15698, TX(254), other2_15700, TX(254), pat_15699, TX(254), Value(fine2_15690), Value(close3_15692), TX(254), Value(Jmod(num(id_15687), 997.0)), TX(254), Value((truthy(given3_15697) ? 1.0 : 0.0)), (truthy(suit2_15695) ? TX(295) : TX(2)), TX(254), ({ const Value t15647 = Value(drop4_15722); ({ const Value t15648[] = {Value(2.0)}; invoke(t15647, NM(437), SITE(9971), t15648, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f1118(Value(function(w1121, "", 0, {base11_15698, Value(reinterpret_cast<uint64_t>(c2_15675), 0), q2_15681, Value(fine2_15690), suit2_15695, pat_15699, other2_15700, id_15687, o_15680, Value(drop4_15722), Value(close3_15692), Value(m3_15684)}, 2)), c2_15675)}; call(G.still5_1974, undefined, t15646, uint32_t(4)); });
}
// on 60502
Value w1143(const Call& c) { (void)c;   Box* c2_16214 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_16232 = c[0]; 
(void)(c2_16214->v = x2_16232);
return undefined;
}
// function 61653
Value w1185(const Call& c) { (void)c;     Value q2_16615 = c[0]; Value i_16616 = c[1]; 
return (equal(i_16616, Value(2.0)) ? f1179(q2_16615, false) : q2_16615);
}
// function 62202
Value w1221(const Call& c) { (void)c;   const Value x_16823 = c.fn->held_()[0]; const Value w_16825 = c.fn->held_()[1]; const Value m3_16827 = c.fn->held_()[2]; const Value y_16824 = c.fn->held_()[3]; const Value h4_16826 = c.fn->held_()[4];  Value __16828 = c[0]; Value e_16829 = c[1]; 
return listed({listed({add(x_16823, Value(((num(add(e_16829, Value(1.0))) * num(w_16825)) / num(m3_16827)))), y_16824}), listed({add(x_16823, Value(((num(add(e_16829, Value(1.0))) * num(w_16825)) / num(m3_16827)))), add(y_16824, h4_16826)})});
}
// function 64204
Value w1346(const Call& c) { (void)c;   const Value S44_17499 = c.fn->held_()[0];  Value a2_17505 = c[0]; Value i_17506 = c[1]; 
return ({ const Value t20593 = a2_17505; ({ const Value t20594[] = {Value(({ Value t20595 = add(get(S44_17499, NM(7), SITE(12991)), Value(2.4)); (num(t20595) - (num(i_17506) * 1.5)); })), get(a2_17505, NM(522), SITE(12992)), made(SHAPE(271), {Value(0.95)})}; invoke(t20593, NM(1136), SITE(12993), t20594, uint32_t(3)); }); });
}
// function 65272
static Sleeper g1536(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17892 = c[0]; 
Value a2_17893 = ({ const Value t22939 = S44_17892; ({ const Value t22940[] = {TX(1123), TX(13)}; invoke(t22939, NM(1138), SITE(14584), t22940, uint32_t(2)); }); });
(void)({ const Value t22941 = TX(1471); set(a2_17893, NM(84), t22941, SITE(14585)); t22941; });
(void)(co_await Each{({ const Value t22942 = a2_17893; ({ const Value t22943[] = {get(S44_17892, NM(7), SITE(14586)), get(S44_17892, NM(522), SITE(14587)), made(SHAPE(271), {Value(0.8)})}; invoke(t22942, NM(1136), SITE(14588), t22943, uint32_t(3)); }); })});
(void)({ const double t22944 = 1.0; set(a2_17893, NM(370), Value(t22944), SITE(14589)); t22944; });
Value b_17894 = ({ const Value t22945 = S44_17892; ({ const Value t22946[] = {TX(1404), add(get(S44_17892, NM(7), SITE(14590)), Value(0.6)), get(S44_17892, NM(522), SITE(14591))}; invoke(t22945, NM(411), SITE(14592), t22946, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22947 = a2_17893; ({ const Value t22948[] = {TX(1472), Value(2.4)}; invoke(t22947, NM(1140), SITE(14593), t22948, uint32_t(2)); }); })});
double t_17895 = 0.0;
while ((t_17895 < 1.0)) {
{
(void)(t_17895 = ({ double t22949 = t_17895; (t22949 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t22950 = b_17894; const Value t22952 = get(t22950, NM(7), SITE(14594)); const Value t22953 = add(t22952, Value(0.06)); set(t22950, NM(7), t22953, SITE(14595)); t22953; });
(void)({ const double t22954 = (9.0 * t_17895); set(b_17894, NM(145), Value(t22954), SITE(14596)); t22954; });
}
}
(void)({ const bool t22955 = true; set(b_17894, NM(1144), Value(t22955), SITE(14597)); t22955; });
(void)(co_await Each{({ const Value t22956 = a2_17893; ({ const Value t22957[] = {TX(1133), Value(4.0)}; invoke(t22956, NM(1140), SITE(14598), t22957, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22958 = a2_17893; ({ const Value t22959[] = {TX(1240), Value(2.0)}; invoke(t22958, NM(1140), SITE(14599), t22959, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22960 = a2_17893; ({ const Value t22961[] = {Value((-1.0)), made(SHAPE(271), {Value(0.8)})}; invoke(t22960, NM(143), SITE(14600), t22961, uint32_t(2)); }); })});
co_return undefined;
}
Value w1536(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1536(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 65454
Value w1565(const Call& c) { (void)c;     Value N8_17950 = c[0]; 
return Value(less(get(N8_17950, NM(505), SITE(14827)), Value(9.0), 0));
}
// function 66001
static Sleeper g1623(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18096 = c[0]; 
Value v_18097 = (co_await Each{({ const Value t24473 = S44_18096; ({ const Value t24474[] = {made(SHAPE(319), {TX(1565)})}; invoke(t24473, NM(1146), SITE(15624), t24474, uint32_t(1)); }); })});
if (!truthy(v_18097)) {
co_return undefined;
}
Value a2_18098 = ({ const Value t24475 = v_18097; ({ const Value t24476[] = {({ const Value t24477 = S44_18096; ({ const Value t24478[] = {TX(1169), TX(1123), TX(1594)}; invoke(t24477, NM(1137), SITE(15625), t24478, uint32_t(3)); }); })}; invoke(t24475, NM(143), SITE(15626), t24476, uint32_t(1)); }); });
(void)({ const double t24479 = 0.0; set(a2_18098, NM(912), Value(t24479), SITE(15627)); t24479; });
(void)(co_await Each{({ const Value t24480 = a2_18098; ({ const Value t24481[] = {add(get(v_18097, NM(158), SITE(15628)), Value(0.5)), get(v_18097, NM(271), SITE(15629))}; invoke(t24480, NM(1136), SITE(15630), t24481, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24482 = a2_18098; ({ const Value t24483[] = {TX(490), Value(13.0), made(SHAPE(299), {TX(1539), Value((-1.0))})}; invoke(t24482, NM(1140), SITE(15631), t24483, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24484 = a2_18098; ({ const Value t24485[] = {TX(637), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t24484, NM(1140), SITE(15632), t24485, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24486 = a2_18098; ({ const Value t24487[] = {TX(637), Value(1.4), made(SHAPE(273), {Value((-1.0))})}; invoke(t24486, NM(1140), SITE(15633), t24487, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24488 = v_18097; ({ const Value t24489[] = {a2_18098}; invoke(t24488, NM(1147), SITE(15634), t24489, uint32_t(1)); }); })});
(void)({ const Value t24490 = v_18097; invoke(t24490, NM(1148), SITE(15635), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24491 = S44_18096; ({ const Value t24492[] = {Value(1.0)}; invoke(t24491, NM(859), SITE(15636), t24492, uint32_t(1)); }); })});
(void)({ const Value t24493 = v_18097; invoke(t24493, NM(1170), SITE(15637), nullptr, uint32_t(0)); });
Value b_18099 = ({ const Value t24494 = S44_18096; ({ const Value t24495[] = {TX(1367), TX(78)}; invoke(t24494, NM(1138), SITE(15638), t24495, uint32_t(2)); }); });
(void)({ const Value t24496 = S44_18096; ({ const Value t24497[] = {TX(1510), Value((-8.0)), b_18099}; invoke(t24496, NM(1122), SITE(15639), t24497, uint32_t(3)); }); });
(void)({ const Value t24498 = TX(1081); set(b_18099, NM(84), t24498, SITE(15640)); t24498; });
(void)(co_await Each{({ const Value t24499 = b_18099; ({ const Value t24500[] = {add(({ const Value t24501[] = {S44_18096}; call(G.door_2159, undefined, t24501, uint32_t(1)); }), Value(6.0)), get(G.Z_2175, NM(1171), SITE(15641)), made(SHAPE(282), {Value(true)})}; invoke(t24499, NM(1136), SITE(15642), t24500, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24502 = b_18099; ({ const Value t24503[] = {TX(1383), Value(3.4)}; invoke(t24502, NM(1140), SITE(15643), t24503, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24504 = b_18099; ({ const Value t24505[] = {TX(1498), Value(3.0)}; invoke(t24504, NM(1140), SITE(15644), t24505, uint32_t(2)); }); })});
if (truthy(({ const Value t24506 = S44_18096; ({ const Value t24507[] = {Value(0.5)}; invoke(t24506, NM(124), SITE(15645), t24507, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t24508 = b_18099; ({ const Value t24509[] = {TX(1380), Value(4.0), made(SHAPE(182), {TX(1143)})}; invoke(t24508, NM(1140), SITE(15646), t24509, uint32_t(3)); }); })});
Value c2_18100 = (co_await Each{({ const Value t24510[] = {S44_18096, Value((num(({ const Value t24511[] = {S44_18096}; call(G.door_2159, undefined, t24511, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_7543, undefined, t24510, uint32_t(3)); })});
if (truthy(c2_18100)) {
{
(void)({ const double t24512 = (-1.0); set(b_18099, NM(370), Value(t24512), SITE(15647)); t24512; });
(void)(co_await Each{({ const Value t24513 = b_18099; ({ const Value t24514[] = {TX(929), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24513, NM(1140), SITE(15648), t24514, uint32_t(3)); }); })});
(void)({ const Value t24515 = S44_18096; ({ const Value t24516[] = {TX(1189), Value((-10.0)), c2_18100}; invoke(t24515, NM(1122), SITE(15649), t24516, uint32_t(3)); }); });
(void)({ const Value t24517 = c2_18100; invoke(t24517, NM(1170), SITE(15650), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24518 = b_18099; ({ const Value t24519[] = {TX(1265), Value(2.0)}; invoke(t24518, NM(1140), SITE(15651), t24519, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t24520 = b_18099; invoke(t24520, NM(690), SITE(15652), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1623(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1623(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69307
Value w1870(const Call& c) { (void)c;     Value a2_18811 = c[0]; 
return Value(({ const double t29251 = 1.0; set(a2_18811, NM(370), Value(t29251), SITE(18751)); t29251; }));
}
// level2 74772
double f2003(double q2_20068) { 
return ((q2_20068 < 0.86) ? 0.0 : ((q2_20068 < 1.2) ? 1.2 : ((q2_20068 < 1.7) ? 1.7 : 2.4)));
}
// function 79697
Value w2130(const Call& c) { (void)c;   const Value g_21086 = c.fn->held_()[0];  Value v_21087 = c[0]; Value i_21088 = c[1]; 
return add(v_21087, Value(((num(element(g_21086, i_21088)) - num(v_21087)) * 0.75)));
}
// function 80360
Value w2192(const Call& c) { (void)c;   Box* l_21432 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21433 = c[0]; 
return Value(({ Value t34641 = get(q2_21433, NM(126), SITE(22315)); less(t34641, add(l_21432->v, Value(0.55)), 1); }));
}
// hornOn 82175
Value f2277(Value w_22172, double dark5_22173) { Globals& G = *now_; if (missing(dark5_22173)) dark5_22173 = 0.0; 
Value l_22174 = ({ const Value t35927[] = {w_22172}; call(G.landOf_2691, undefined, t35927, uint32_t(1)); }); Value t_22175 = ({ const Value t35928 = get(get(l_22174, NM(843), SITE(22909)), NM(507), SITE(22910)); !t35928.none() ? t35928 : Value(0.0); });
(void)({ const Value t35929 = get(get(l_22174, NM(843), SITE(22911)), NM(1454), SITE(22912)); invoke(t35929, NM(1028), SITE(22913), nullptr, uint32_t(0)); });
if (((num(t_22175) - num(({ const Value t35930 = get(l_22174, NM(1455), SITE(22914)); !t35930.none() ? t35930 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t35931 = t_22175; set(l_22174, NM(1455), t35931, SITE(22915)); t35931; });
if ((dark5_22173 < 0.4)) {
(void)({ const Value t35932 = get(l_22174, NM(732), SITE(22916)); invoke(t35932, NM(1456), SITE(22917), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t35937 = ({ const Value t35934 = ({ const Value t35933 = get(l_22174, NM(589), SITE(22918)); truthy(t35933) ? t35933 : Value(array()); }); ({ const Value t35935[] = {Value(function(w2278, "", 1, {l_22174}, 2))}; invoke(t35934, NM(73), SITE(22919), t35935, uint32_t(1)); }); }); !truthy(t35937) ? t35937 : Value(less(({ const Value t35936[] = {get(w_22172, NM(516), SITE(22920)), Value(990.0), Value(double(i32(num(t_22175)) | i32(0.0)))}; call(G.hash_268, undefined, t35936, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t35938 = get(l_22174, NM(1457), SITE(22921)); ({ const Value t35939[] = {made(SHAPE(423), {TX(970), Value(60.0), Value((num(({ const Value t35940[] = {Value(double(i32(num(t_22175)) | i32(0.0)))}; call(G.hash_268, undefined, t35940, uint32_t(1)); })) - 0.5))})}; invoke(t35938, NM(2), SITE(22922), t35939, uint32_t(1)); }); });
}
return undefined;
}
// r4 82617
Value f2289(double q2_22553, Value world_22189, Box* i_22543, Box* j_22544) { Globals& G = *now_; 
return ({ const Value t37538[] = {get(world_22189, NM(516), SITE(24060)), Value((921.0 + q2_22553)), i_22543->v, j_22544->v}; call(G.hash_268, undefined, t37538, uint32_t(4)); });
}
// sea 82698
bool f2294(Box* w_22192, Box* f3_22208, Value seaAt_22301, Box* s2_22210, Value world_22189, Box* L5_22245, Box* here3_22215, Box* c2_22187, Box* yh_22220, Box* bot_22221, Value box11_22188, Box* sunEl_22227, Box* right3_22222, Box* k_22207, Box* pale2_22283, Box* view10_22225, Value st6_22190, Box* sky3_22226, Box* PX_22223, Box* PY_22224, Box* dz_22200, Box* time_22202, Box* WX_22246, Box* H0_22217, Box* carX_22218) { 
double wide4_22600 = (((num(w_22192->v) * 0.5) * 2400.0) / num(f3_22208->v)); Value own__22601 = seaAt_22301; Value mid6_22603 = ({ const Value t37635[] = {s2_22210->v}; call(own__22601, undefined, t37635, uint32_t(1)); }); Value R6_22604 = f2295(1.0, own__22601, s2_22210, wide4_22600); Value Q6_22605 = f2295((-1.0), own__22601, s2_22210, wide4_22600);
if (((!truthy(mid6_22603) && equal(R6_22604, null)) && equal(Q6_22605, null))) {
return false;
}
return f2296(world_22189, s2_22210, L5_22245, here3_22215, c2_22187, yh_22220, bot_22221, box11_22188, w_22192, sunEl_22227, right3_22222, k_22207, pale2_22283, view10_22225, f3_22208, st6_22190, sky3_22226, PX_22223, PY_22224, dz_22200, time_22202, WX_22246, H0_22217, carX_22218);
}
// across4 83504
Value f2334(Value z_22921, Value q2_22922, Value flat12_22923, Value al_22924, Box* ground9_22281, Box* c2_22187, Value box11_22188, Box* right3_22222, Box* L5_22245, Box* w_22192, Box* sunX_22229, Box* airy2_22286, Value st6_22190, Box* here3_22215) { Globals& G = *now_; if (missing(q2_22922)) q2_22922 = ground9_22281->v; if (missing(flat12_22923)) flat12_22923 = Value(false); if (missing(al_22924)) al_22924 = Value(1.0); 
Value g_22925 = ({ const Value t38286 = c2_22187->v; ({ const Value t38287[] = {get(box11_22188, NM(7), SITE(24470)), Value(0.0), right3_22222->v, Value(0.0)}; invoke(t38286, NM(301), SITE(24471), t38287, uint32_t(4)); }); }); double a2_22926 = f2612(z_22921, airy2_22286, L5_22245, st6_22190, here3_22215);
double lit__22927 = (less(get(L5_22245->v, NM(879), SITE(24473)), Value(0.01), 1) ? ({ double t38289 = (0.14 + (0.11 * num(({ const Value t38288[] = {z_22921, Value(60.0), Value(600.0)}; call(G.ease_267, undefined, t38288, uint32_t(3)); })))); (t38289 * num(get(L5_22245->v, NM(879), SITE(24472)))); }) : 0.0);
{ double i_22928 = 0.0;
for (; (i_22928 <= 4.0); (i_22928 = (i_22928 + 1.0))) {
{
double d_22929 = ({ double t38292 = (num(({ Value t38291 = get(box11_22188, NM(7), SITE(24474)); add(t38291, Value(((num(w_22192->v) * i_22928) / 4.0))); })) - num(sunX_22229->v)); (t38292 / (num(w_22192->v) * 0.42)); });
(void)({ const Value t38293 = g_22925; ({ const Value t38294[] = {Value((i_22928 / 4.0)), ({ const Value t38295[] = {({ const Value t38296[] = {({ const Value t38297[] = {q2_22922, (truthy(flat12_22923) ? get(L5_22245->v, NM(57), SITE(24475)) : ({ const Value t38298 = L5_22245->v; ({ const Value t38299[] = {Value((i_22928 / 4.0))}; invoke(t38298, NM(1446), SITE(24476), t38299, uint32_t(1)); }); })), Value(a2_22926)}; call(G.mixc3_2579, undefined, t38297, uint32_t(3)); }), ({ const Value t38300 = L5_22245->v; ({ const Value t38301[] = {Value((i_22928 / 4.0))}; invoke(t38300, NM(573), SITE(24477), t38301, uint32_t(1)); }); }), Value((lit__22927 + ((0.16 * num(get(L5_22245->v, NM(1447), SITE(24478)))) * std::exp(((-d_22929) * d_22929)))))}; call(G.mixc3_2579, undefined, t38296, uint32_t(3)); }), al_22924}; call(G.css2_2578, undefined, t38295, uint32_t(2)); })}; invoke(t38293, NM(45), SITE(24479), t38294, uint32_t(2)); }); });
}
} }
return g_22925;
}
Value w2334(const Call& c) { (void)c; Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box11_22188 = c.fn->held_()[2]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_22192 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22190 = c.fn->held_()[8]; Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2334(c[0], c[1], c[2], c[3], ground9_22281, c2_22187, box11_22188, right3_22222, L5_22245, w_22192, sunX_22229, airy2_22286, st6_22190, here3_22215)); }
// little_ 85139
Value f2458(Value q2_23872, Box* f3_22208, Box* dz_22200, Box* PX_22223, Box* PY_22224, Value world_22189, Box* land3_22205, Box* line10_22284, Box* airy2_22286, Box* tone3_22288, Box* L5_22245, Box* c2_22187, Box* SOFT11_22248, Box* herd_22416, Box* time_22202, Box* here3_22215, Box* dust2_22417, Box* veh_22460, Box* turn8_22204, Box* white2_22239, Box* blinkOn_22418, Box* folk4_22412, Box* looks_22411, Box* RG_22201, Box* v_22197, Box* s2_22210, Box* frost_22278, Box* LEAFS2_22273, Box* stroll2_22413, Value st6_22190, Box* carX_22218, Box* yh_22220, Box* H0_22217, Box* keep4_22299, Box* big4_22292, Box* sunX_22229, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Value box11_22188, Box* right3_22222, Box* vel_22196, Box* k_22207, Box* bot_22221, Box* X0_22323, Box* X1_22324, Box* pale2_22283, Box* here__22243, Box* sky3_22226, Box* lamps4_22258, Box* lampK_22255, Box* glare2_22262, Box* thick_22264, Box* win3_22267, Box* hour_22263, Box* dew_22291, Box* doy_22234, Box* sunEl_22227, Box* bare6_22236, Box* autumn2_22235, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* now5_22270, Box* own9_22195, Box* len3_22206, Box* water5_22304, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* across4_22371, Box* dry6_22279, Box* ground9_22281, Box* rock3_22282, Box* smear_22289, Box* ride6_22458, Box* lives_22408, Box* animal_22414, Box* headlamp_22462, Box* near14_22339, Box* clearOf_22346, Box* kit__22295, Box* WX_22246, Box* note2_22293, Box* rests_22191, Box* gone__22203, Box* snowy7_22277, Box* mo_22194, Box* need3_22253, Box* LIT6_22330, Box* facing_22232, Box* w_22192) { Globals& G = *now_; 
const Value t40824 = q2_23872; needObject(t40824); Value z_23873 = get(t40824, NM(522), SITE(25885)); Value r4_23874 = get(t40824, NM(61), SITE(25886)); Value name_23875 = get(t40824, NM(91), SITE(25887)); double m3_23876 = (num(f3_22208->v) / num(add(z_23873, dz_22200->v))); Value X_23877 = get(q2_23872, NM(103), SITE(25888)); Value at19_23878 = Value(function(w2459, "at19", 1, {Value(reinterpret_cast<uint64_t>(PX_22223), 0), z_23873, Value(reinterpret_cast<uint64_t>(PY_22224), 0), world_22189, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0)}, 2)); Value ink2_23879 = ({ const Value t40825[] = {line10_22284->v, Value((0.66 * (1.0 - (f2611(z_23873, st6_22190, here3_22215) * 0.8))))}; call(G.css2_2578, undefined, t40825, uint32_t(2)); }); Value fill_23880 = Value(function(w2460, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_22288), 0), z_23873, Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), st6_22190, Value(reinterpret_cast<uint64_t>(here3_22215), 0)}, 2)); const Value t40827 = listOf((truthy(({ const bool t40826 = less(z_23873, Value(52.0), 3); !t40826 ? Value(t40826) : element(G.SPAN2_2686, name_23875); })) ? listed({f2592(X_23877, z_23873, carX_22218, s2_22210, f3_22208, dz_22200), Value((f2593(f2434(name_23875, X_23877, z_23873, st6_22190, land3_22205), z_23873, yh_22220, H0_22217, f3_22208, dz_22200) + 1.0))}) : f2459(X_23877, PX_22223, z_23873, PY_22224, world_22189, land3_22205, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217))); Value x_23881 = element(t40827, 0.0); Value y_23882 = element(t40827, 1.0);
(void)({ const Value t40828 = c2_22187->v; invoke(t40828, NM(35), SITE(25889), nullptr, uint32_t(0)); });
Value shade10_23883 = Value(function(w2461, "shade10", 3, {Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22248), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(m3_23876)}, 2)); Value put7_23884 = Value(function(w2462, "put7", 4, {Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(m3_23876), ink2_23879, fill_23880, Value(reinterpret_cast<uint64_t>(tone3_22288), 0), z_23873, Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), st6_22190, Value(reinterpret_cast<uint64_t>(here3_22215), 0)}, 2)); Value field5_23885 = Value(function(w2463, "field5", 1, {z_23873, world_22189, Value(reinterpret_cast<uint64_t>(land3_22205), 0)}, 2)); Value own10_23886 = ({ Value t40830; t40830 = ({ const Value t40831 = get(get(world_22189, NM(104), SITE(25890)), NM(1566), SITE(25891)); if (t40831.none()) goto L40829; element(t40831, name_23875); }); L40829: t40830; });
if (truthy(own10_23886)) {
(void)({ const Value t40832[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), q2_23872, made(SHAPE(475), {x_23881, y_23882, Value(m3_23876), X_23877, z_23873, r4_23874, at19_23878, ink2_23879, fill_23880, shade10_23883, put7_23884, field5_23885})}; call(own10_23886, undefined, t40832, uint32_t(3)); });
} else {
if (equal(name_23875, TX(2005))) {
{
double n3_23901 = double(i32((4.0 + (num(({ const Value t40833[] = {Value(1.0)}; call(r4_23874, undefined, t40833, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_23902 = 0.0;
for (; (j_23902 < n3_23901); (j_23902 = (j_23902 + 1.0))) {
{
const Value t40837 = listOf(f2459(({ Value t40836 = add(X_23877, Value(((j_23902 - (n3_23901 / 2.0)) * 7.0))); add(t40836, Value((4.0 * num(({ const Value t40835[] = {Value(971.0), Value(j_23902), get(q2_23872, NM(532), SITE(25892))}; call(G.hash_268, undefined, t40835, uint32_t(3)); }))))); }), PX_22223, z_23873, PY_22224, world_22189, land3_22205, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217)); Value x12_23903 = element(t40837, 0.0); Value y12_23904 = element(t40837, 1.0);
bool side8_23905 = less(({ const Value t40838[] = {Value(972.0), Value(j_23902), get(q2_23872, NM(532), SITE(25893))}; call(G.hash_268, undefined, t40838, uint32_t(3)); }), Value(0.45), 0); Value straw3_23906 = ({ Value t40839 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t40839, double(i32(j_23902) & i32(1.0))); });
(void)f2461(x12_23903, y12_23904, Value((side8_23905 ? 0.75 : 0.7)), L5_22245, SOFT11_22248, c2_22187, m3_23876);
(void)f2462((side8_23905 ? TX(2006) : TX(2007)), x12_23903, y12_23904, straw3_23906, undefined, c2_22187, m3_23876, ink2_23879, fill_23880, tone3_22288, z_23873, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215);
}
} }
}
} else {
if (truthy(element(G.HERD_2697, name_23875))) {
(void)f2474(q2_23872, name_23875, undefined, L5_22245, c2_22187, WX_22246, here3_22215, time_22202, s2_22210, v_22197, land3_22205, animal_22414, lampK_22255, glare2_22262, PX_22223, PY_22224, f3_22208, dz_22200, note2_22293, box11_22188, right3_22222, world_22189, tone3_22288, airy2_22286, line10_22284, carX_22218, yh_22220, H0_22217, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, pale2_22283, white2_22239, here__22243, sky3_22226, lamps4_22258, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295);
} else {
if (equal(name_23875, TX(180))) {
{
double T7_23907 = 66.0; double u_23908 = Jmod(num(({ double t40841 = (num(time_22202->v) / T7_23907); add(Value(t40841), ({ const Value t40840[] = {Value(1.0)}; call(r4_23874, undefined, t40840, uint32_t(1)); })); })), 2.0); double on14_23909 = ((u_23908 < 1.0) ? u_23908 : (2.0 - u_23908)); double dir_23910 = ((u_23908 < 1.0) ? 1.0 : (-1.0)); double X12_23911 = ((num(X_23877) - 90.0) + (180.0 * on14_23909));
if (less(get(here3_22215->v, NM(729), SITE(25894)), Value(0.3), 0)) {
(void)f2476(Value((X12_23911 - (dir_23910 * 2.5))), field5_23885, z_23873, Value(dir_23910), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_22208, dz_22200, time_22202, c2_22187, PX_22223, PY_22224, tone3_22288, L5_22245, here3_22215, carX_22218, s2_22210, yh_22220, H0_22217, ground9_22281, airy2_22286, st6_22190);
}
(void)f2549(made(SHAPE(476), {(less(({ const Value t40842[] = {Value(3.0)}; call(r4_23874, undefined, t40842, uint32_t(1)); }), Value(0.5), 0) ? TX(179) : TX(180)), (less(({ const Value t40843[] = {Value(3.0)}; call(r4_23874, undefined, t40843, uint32_t(1)); }), Value(0.5), 0) ? TX(181) : TX(2)), Value(X12_23911), Value(dir_23910), Value(2.7), Value(5.0), (less(({ const Value t40844[] = {Value(2.0)}; call(r4_23874, undefined, t40844, uint32_t(1)); }), Value(0.5), 0) ? TX(2008) : TX(2009)), Value((180.0 * on14_23909)), Value(1.0)}), z_23873, field5_23885, undefined, note2_22293, c2_22187, rests_22191, f3_22208, dz_22200, world_22189, tone3_22288, L5_22245, airy2_22286, pale2_22283, time_22202, PX_22223, PY_22224, mo_22194, need3_22253, LIT6_22330, near14_22339, carX_22218, s2_22210, yh_22220, H0_22217, facing_22232, sunX_22229, w_22192, st6_22190, keep4_22299, big4_22292, turn8_22204, view10_22225, along4_22419, inTunnel_22305, box11_22188, right3_22222, land3_22205, v_22197, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, line10_22284, white2_22239, here3_22215, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, clearOf_22346, kit__22295);
}
} else {
if (equal(name_23875, TX(1824))) {
{
double u_23912 = Jmod(num(({ double t40846 = (num(time_22202->v) / 95.0); add(Value(t40846), ({ const Value t40845[] = {Value(1.0)}; call(r4_23874, undefined, t40845, uint32_t(1)); })); })), 2.0); double dir_23913 = ((u_23912 < 1.0) ? 1.0 : (-1.0)); double X12_23914 = (num(add(X_23877, Value((((u_23912 < 1.0) ? u_23912 : (2.0 - u_23912)) * 640.0)))) - 320.0);
(void)f2476(Value((X12_23914 - (dir_23913 * 2.0))), field5_23885, z_23873, Value(dir_23913), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_22208, dz_22200, time_22202, c2_22187, PX_22223, PY_22224, tone3_22288, L5_22245, here3_22215, carX_22218, s2_22210, yh_22220, H0_22217, ground9_22281, airy2_22286, st6_22190);
(void)f2549(made(SHAPE(477), {TX(1738), Value(X12_23914), Value(dir_23913), Value(6.7), Value(5.2), TX(2010), Value((640.0 * ((u_23912 < 1.0) ? u_23912 : (2.0 - u_23912))))}), z_23873, field5_23885, undefined, note2_22293, c2_22187, rests_22191, f3_22208, dz_22200, world_22189, tone3_22288, L5_22245, airy2_22286, pale2_22283, time_22202, PX_22223, PY_22224, mo_22194, need3_22253, LIT6_22330, near14_22339, carX_22218, s2_22210, yh_22220, H0_22217, facing_22232, sunX_22229, w_22192, st6_22190, keep4_22299, big4_22292, turn8_22204, view10_22225, along4_22419, inTunnel_22305, box11_22188, right3_22222, land3_22205, v_22197, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, line10_22284, white2_22239, here3_22215, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, clearOf_22346, kit__22295);
}
} else {
if (equal(name_23875, TX(1425))) {
{
double u_23915 = Jmod(num(({ Value t40848 = add(TX(1425), Value(double(i32((num(({ const Value t40847[] = {Value(1.0)}; call(r4_23874, undefined, t40847, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2591(t40848, Value((1.2 + (0.35 * num(get(here3_22215->v, NM(541), SITE(25895)))))), gone__22203); })), 340.0); const Value t40849 = listOf(f2459(Value((num(add(X_23877, Value(170.0))) - u_23915)), PX_22223, z_23873, PY_22224, world_22189, land3_22205, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217)); Value x12_23916 = element(t40849, 0.0); Value y12_23917 = element(t40849, 1.0);
if (less(get(here3_22215->v, NM(729), SITE(25896)), Value(0.3), 0)) {
{
double hop2_23918 = (std::fabs(std::sin((u_23915 * 1.1))) * 0.45); double R6_23919 = (0.45 * m3_23876);
(void)f2461(x12_23916, y12_23917, Value((0.42 * (1.0 - (0.5 * hop2_23918)))), L5_22245, SOFT11_22248, c2_22187, m3_23876);
(void)({ const Value t40850 = c2_22187->v; ({ const Value t40851[] = {x12_23916, Value(((num(y12_23917) - (hop2_23918 * m3_23876)) - R6_23919))}; invoke(t40850, NM(187), SITE(25897), t40851, uint32_t(2)); }); });
(void)({ const Value t40852 = c2_22187->v; ({ const Value t40853[] = {Value(((-u_23915) / 0.45))}; invoke(t40852, NM(279), SITE(25898), t40853, uint32_t(1)); }); });
(void)({ Value t40855 = c2_22187->v; ({ const Value t40854 = f2460(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_22288, z_23873, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215); set(t40855, NM(289), t40854, SITE(25899)); t40854; }); });
(void)({ const double t40856 = 0.8; set(c2_22187->v, NM(290), Value(t40856), SITE(25900)); t40856; });
(void)({ const Value t40857 = c2_22187->v; invoke(t40857, NM(119), SITE(25901), nullptr, uint32_t(0)); });
{ double j_23920 = 0.0;
for (; (j_23920 < 7.0); (j_23920 = (j_23920 + 1.0))) {
{
double a2_23921 = (j_23920 * 0.9);
(void)({ const Value t40859 = c2_22187->v; ({ const Value t40860[] = {Value((std::cos(a2_23921) * R6_23919)), Value((std::sin(a2_23921) * R6_23919))}; invoke(t40859, NM(326), SITE(25902), t40860, uint32_t(2)); }); });
(void)({ const Value t40861 = c2_22187->v; ({ const Value t40862[] = {Value(((std::sin(j_23920) * R6_23919) * 0.7)), Value(((std::cos((j_23920 * 2.0)) * R6_23919) * 0.7)), Value((std::cos((a2_23921 + 2.4)) * R6_23919)), Value((std::sin((a2_23921 + 2.4)) * R6_23919))}; invoke(t40861, NM(327), SITE(25903), t40862, uint32_t(4)); }); });
}
} }
(void)({ const Value t40863 = c2_22187->v; ({ const Value t40864[] = {Value(0.0), Value(0.0), Value((R6_23919 * 0.9)), Value(0.0), Value(G.TAU35_2641)}; invoke(t40863, NM(275), SITE(25904), t40864, uint32_t(5)); }); });
(void)({ const Value t40865 = c2_22187->v; invoke(t40865, NM(291), SITE(25905), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_23875, TX(2011))) {
{
(void)f2461(x_23881, y_23882, Value(3.0), L5_22245, SOFT11_22248, c2_22187, m3_23876);
(void)f2462(TX(2011), x_23881, y_23882, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_22187, m3_23876, ink2_23879, fill_23880, tone3_22288, z_23873, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215);
double a2_23922 = (std::sin(({ double t40867 = (num(time_22202->v) * 0.9); (t40867 + (num(({ const Value t40866[] = {Value(1.0)}; call(r4_23874, undefined, t40866, uint32_t(1)); })) * 6.0)); })) * 0.3); double S44_23923 = std::sin(a2_23922); double K2_23924 = std::cos(a2_23922);
(void)({ const Value t40868 = ink2_23879; set(c2_22187->v, NM(289), t40868, SITE(25906)); t40868; });
(void)({ const double t40869 = Jmax(1.2, (0.28 * m3_23876)); set(c2_22187->v, NM(290), Value(t40869), SITE(25907)); t40869; });
(void)({ const Value t40870 = c2_22187->v; invoke(t40870, NM(119), SITE(25908), nullptr, uint32_t(0)); });
(void)({ const Value t40871 = c2_22187->v; ({ Arr* t40872 = array(1); spread(t40872, f2464((-1.9), 0.0, x_23881, K2_23924, S44_23923, m3_23876, y_23882)); const Value t40872r = invoke(t40871, NM(326), SITE(25909), t40872->a, uint32_t(t40872->n)); keep(t40872); t40872r; }); });
(void)({ const Value t40873 = c2_22187->v; ({ Arr* t40874 = array(1); spread(t40874, f2464(2.3, 0.0, x_23881, K2_23924, S44_23923, m3_23876, y_23882)); const Value t40874r = invoke(t40873, NM(276), SITE(25910), t40874->a, uint32_t(t40874->n)); keep(t40874); t40874r; }); });
(void)({ const Value t40875 = c2_22187->v; invoke(t40875, NM(291), SITE(25911), nullptr, uint32_t(0)); });
(void)({ const double t40876 = 1.0; set(c2_22187->v, NM(290), Value(t40876), SITE(25912)); t40876; });
(void)({ Value t40878 = c2_22187->v; ({ const Value t40877 = f2460(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_22288, z_23873, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215); set(t40878, NM(27), t40877, SITE(25913)); t40877; }); });
(void)({ const Value t40879 = c2_22187->v; invoke(t40879, NM(119), SITE(25914), nullptr, uint32_t(0)); });
(void)({ const Value t40880 = c2_22187->v; ({ Arr* t40881 = array(1); spread(t40881, f2464(2.2, 0.8, x_23881, K2_23924, S44_23923, m3_23876, y_23882)); const Value t40881r = invoke(t40880, NM(326), SITE(25915), t40881->a, uint32_t(t40881->n)); keep(t40881); t40881r; }); });
(void)({ const Value t40882 = c2_22187->v; ({ Arr* t40883 = array(2); spread(t40883, f2464(3.1, 0.0, x_23881, K2_23924, S44_23923, m3_23876, y_23882)); spread(t40883, f2464(2.2, (-1.1), x_23881, K2_23924, S44_23923, m3_23876, y_23882)); const Value t40883r = invoke(t40882, NM(327), SITE(25916), t40883->a, uint32_t(t40883->n)); keep(t40883); t40883r; }); });
(void)({ const Value t40884 = c2_22187->v; invoke(t40884, NM(277), SITE(25917), nullptr, uint32_t(0)); });
(void)({ const Value t40885 = c2_22187->v; invoke(t40885, NM(204), SITE(25918), nullptr, uint32_t(0)); });
(void)({ const Value t40886 = c2_22187->v; invoke(t40886, NM(291), SITE(25919), nullptr, uint32_t(0)); });
Value e_23926 = f2464(2.65, (-0.4), x_23881, K2_23924, S44_23923, m3_23876, y_23882);
(void)({ const Value t40887 = c2_22187->v; invoke(t40887, NM(119), SITE(25920), nullptr, uint32_t(0)); });
(void)({ const Value t40888 = c2_22187->v; ({ const Value t40889[] = {add(x_23881, Value((2.65 * m3_23876))), element(e_23926, 1.0)}; invoke(t40888, NM(326), SITE(25921), t40889, uint32_t(2)); }); });
(void)({ const Value t40890 = c2_22187->v; ({ const Value t40891[] = {add(x_23881, Value((2.65 * m3_23876))), y_23882}; invoke(t40890, NM(276), SITE(25922), t40891, uint32_t(2)); }); });
Value b_23927 = f2464((-1.8), 0.0, x_23881, K2_23924, S44_23923, m3_23876, y_23882);
(void)({ const Value t40892 = c2_22187->v; ({ const Value t40893[] = {element(b_23927, 0.0), element(b_23927, 1.0)}; invoke(t40892, NM(326), SITE(25923), t40893, uint32_t(2)); }); });
(void)({ const Value t40894 = c2_22187->v; ({ const Value t40895[] = {Value((num(x_23881) - (1.65 * m3_23876))), Value((num(y_23882) - (1.5 * m3_23876)))}; invoke(t40894, NM(276), SITE(25924), t40895, uint32_t(2)); }); });
(void)({ const Value t40896 = c2_22187->v; invoke(t40896, NM(291), SITE(25925), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23875, TX(2012))) {
{
(void)f2462(TX(2012), x_23881, y_23882, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_22187, m3_23876, ink2_23879, fill_23880, tone3_22288, z_23873, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215);
(void)({ const Value t40897 = ink2_23879; set(c2_22187->v, NM(289), t40897, SITE(25926)); t40897; });
(void)({ const double t40898 = 0.8; set(c2_22187->v, NM(290), Value(t40898), SITE(25927)); t40898; });
(void)({ const Value t40899 = c2_22187->v; invoke(t40899, NM(119), SITE(25928), nullptr, uint32_t(0)); });
Value t_23930 = f2591(TX(2013), Value((num(({ const Value t40900[] = {get(here3_22215->v, NM(541), SITE(25929)), Value(1.0), Value(8.0)}; call(G.clamp4_264, undefined, t40900, uint32_t(3)); })) * 0.35)), gone__22203);
{ double j_23931 = 0.0;
for (; (j_23931 < 9.0); (j_23931 = (j_23931 + 1.0))) {
{
Value a2_23932 = add(t_23930, Value((({ double t40902 = j_23931; (t40902 * G.TAU35_2641); }) / 9.0)));
(void)({ const Value t40903 = c2_22187->v; ({ const Value t40904[] = {x_23881, Value((num(y_23882) - (8.2 * m3_23876)))}; invoke(t40903, NM(326), SITE(25930), t40904, uint32_t(2)); }); });
(void)({ const Value t40905 = c2_22187->v; ({ const Value t40906[] = {add(x_23881, Value(((std::cos(num(a2_23932)) * 1.5) * m3_23876))), Value((num(y_23882) - ((8.2 + (std::sin(num(a2_23932)) * 1.7)) * m3_23876)))}; invoke(t40905, NM(276), SITE(25931), t40906, uint32_t(2)); }); });
}
} }
(void)({ const Value t40907 = c2_22187->v; ({ const Value t40908[] = {x_23881, Value((num(y_23882) - (8.2 * m3_23876)))}; invoke(t40907, NM(326), SITE(25932), t40908, uint32_t(2)); }); });
(void)({ const Value t40909 = c2_22187->v; ({ const Value t40910[] = {Value((num(x_23881) - (2.2 * m3_23876))), Value((num(y_23882) - (8.2 * m3_23876)))}; invoke(t40909, NM(276), SITE(25933), t40910, uint32_t(2)); }); });
(void)({ const Value t40911 = c2_22187->v; ({ const Value t40912[] = {Value((num(x_23881) - (2.2 * m3_23876))), Value((num(y_23882) - (8.7 * m3_23876)))}; invoke(t40911, NM(326), SITE(25934), t40912, uint32_t(2)); }); });
(void)({ const Value t40913 = c2_22187->v; ({ const Value t40914[] = {Value((num(x_23881) - (3.0 * m3_23876))), Value((num(y_23882) - (8.9 * m3_23876)))}; invoke(t40913, NM(276), SITE(25935), t40914, uint32_t(2)); }); });
(void)({ const Value t40915 = c2_22187->v; ({ const Value t40916[] = {Value((num(x_23881) - (3.0 * m3_23876))), Value((num(y_23882) - (7.5 * m3_23876)))}; invoke(t40915, NM(276), SITE(25936), t40916, uint32_t(2)); }); });
(void)({ const Value t40917 = c2_22187->v; ({ const Value t40918[] = {Value((num(x_23881) - (2.2 * m3_23876))), Value((num(y_23882) - (7.7 * m3_23876)))}; invoke(t40917, NM(276), SITE(25937), t40918, uint32_t(2)); }); });
(void)({ const Value t40919 = c2_22187->v; invoke(t40919, NM(277), SITE(25938), nullptr, uint32_t(0)); });
(void)({ const Value t40920 = c2_22187->v; invoke(t40920, NM(291), SITE(25939), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23875, TX(2014))) {
{
Value B15_23933 = ({ const Value t40921 = get(get(world_22189, NM(104), SITE(25940)), NM(1568), SITE(25941)); truthy(t40921) ? t40921 : Value(object()); }); Value l_23934 = ({ const Value t40923 = ({ const Value t40922 = element(B15_23933, get(here3_22215->v, NM(623), SITE(25942))); truthy(t40922) ? t40922 : element(B15_23933, TX(2)); }); truthy(t40923) ? t40923 : listed({TX(2015)}); }); Value t_23935 = element(l_23934, double(i32(({ Value t40925 = ({ const Value t40924[] = {get(world_22189, NM(516), SITE(25943)), get(q2_23872, NM(532), SITE(25944)), Value(5.0)}; call(G.spread_2701, undefined, t40924, uint32_t(3)); }); (num(t40925) * num(lengthOf(l_23934, SITE(25945)))); })) | i32(0.0)));
(void)({ Value t40927 = c2_22187->v; ({ const Value t40926 = f2460(listed({Value(96.0), Value(90.0), Value(82.0)}), undefined, tone3_22288, z_23873, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215); set(t40927, NM(27), t40926, SITE(25946)); t40926; }); });
for (Walk t40928(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t40928.next();) { Value u_23936 = t40928.now();
(void)({ const Value t40929 = c2_22187->v; ({ const Value t40930[] = {add(x_23881, Value(((num(u_23936) - 0.13) * m3_23876))), Value((num(y_23882) - (2.5 * m3_23876))), Value((0.26 * m3_23876)), Value((2.55 * m3_23876))}; invoke(t40929, NM(46), SITE(25947), t40930, uint32_t(4)); }); });
}
(void)f2462(TX(2014), x_23881, y_23882, ({ Value t40932 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t40932, double(i32((num(({ const Value t40931[] = {Value(2.0)}; call(r4_23874, undefined, t40931, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_22187, m3_23876, ink2_23879, fill_23880, tone3_22288, z_23873, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215);
(void)({ Value t40935 = c2_22187->v; ({ const Value t40934 = ({ const Value t40933[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_23876)), ((8.4 * m3_23876) / (num(lengthOf(t_23935, SITE(25948))) * 0.56)))), Value(700.0)}; call(G.F_31, undefined, t40933, uint32_t(2)); }); set(t40935, NM(26), t40934, SITE(25949)); t40934; }); });
(void)({ const Value t40936 = TX(11); set(c2_22187->v, NM(31), t40936, SITE(25950)); t40936; });
(void)({ Value t40939 = c2_22187->v; ({ const Value t40938 = ({ const Value t40937[] = {G.WHITE10_2655, Value((0.5 + (0.4 * num(get(L5_22245->v, NM(502), SITE(25951))))))}; call(G.css2_2578, undefined, t40937, uint32_t(2)); }); set(t40939, NM(27), t40938, SITE(25952)); t40938; }); });
(void)({ const Value t40940 = c2_22187->v; ({ const Value t40941[] = {t_23935, x_23881, Value((num(y_23882) - (3.45 * m3_23876)))}; invoke(t40940, NM(33), SITE(25953), t40941, uint32_t(3)); }); });
(void)({ const Value t40942 = TX(13); set(c2_22187->v, NM(31), t40942, SITE(25954)); t40942; });
}
} else {
if (equal(name_23875, TX(2016))) {
{
Value l_23937 = ({ const Value t40943 = get(get(get(world_22189, NM(104), SITE(25955)), NM(843), SITE(25956)), NM(1524), SITE(25957)); truthy(t40943) ? t40943 : G.PARK_2702; }); Value K_2_23938 = ({ Value t40946 = G.PARKED2_2703; element(t40946, double(i32(({ Value t40945 = ({ const Value t40944[] = {get(world_22189, NM(516), SITE(25958)), get(q2_23872, NM(532), SITE(25959)), Value(6.0)}; call(G.spread_2701, undefined, t40944, uint32_t(3)); }); (num(t40945) * num(lengthOf(G.PARKED2_2703, SITE(25960)))); })) | i32(0.0))); }); Value k2_23939 = (equal(l_23937, G.PARK_2702) ? K_2_23938 : element(element(l_23937, double(i32(({ Value t40948 = ({ const Value t40947[] = {get(world_22189, NM(516), SITE(25961)), get(q2_23872, NM(532), SITE(25962)), Value(6.0)}; call(G.spread_2701, undefined, t40947, uint32_t(3)); }); (num(t40948) * num(lengthOf(l_23937, SITE(25963)))); })) | i32(0.0))), 0.0)); Value len__23940 = get(f884(k2_23939, undefined), NM(85), SITE(25964)); Value P16_23941 = get(get(get(world_22189, NM(104), SITE(25965)), NM(843), SITE(25966)), NM(193), SITE(25967));
(void)({ Value t40965 = made(SHAPE(478), {k2_23939, X_23877, Value((less(({ const Value t40949[] = {Value(1.0)}; call(r4_23874, undefined, t40949, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__23940, element(P16_23941, double(i32(({ Value t40951 = ({ const Value t40950[] = {Value(2.0)}; call(r4_23874, undefined, t40950, uint32_t(1)); }); (num(t40951) * num(lengthOf(P16_23941, SITE(25968)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t40962 = less(({ const Value t40958[] = {Value(7.0)}; call(r4_23874, undefined, t40958, uint32_t(1)); }), Value(0.3), 0); !t40962 ? Value(t40962) : ({ Value t40960; t40960 = ({ const Value t40961 = get(get(get(world_22189, NM(104), SITE(25978)), NM(843), SITE(25979)), NM(1569), SITE(25980)); if (t40961.none()) goto L40959; element(t40961, k2_23939); }); L40959: t40960; }); })) ? element(element(element(element(get(get(get(world_22189, NM(104), SITE(25969)), NM(843), SITE(25970)), NM(1569), SITE(25971)), k2_23939), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_22189, NM(104), SITE(25975)), NM(843), SITE(25976)), NM(1569), SITE(25977)))), TX(505)) && less(({ const Value t40957[] = {Value(7.0)}; call(r4_23874, undefined, t40957, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t40953; t40953 = element(element(({ const Value t40956 = ({ const Value t40954 = get(get(world_22189, NM(104), SITE(25972)), NM(843), SITE(25973)); ({ const Value t40955[] = {k2_23939, made(SHAPE(479), {white2_22239->v})}; invoke(t40954, NM(1569), SITE(25974), t40955, uint32_t(2)); }); }); if (t40956.none()) goto L40952; element(t40956, 0.0); }), 0.0), 0.0); L40952: t40953; }) : null)), Value((({ Value t40964 = get(L5_22245->v, NM(577), SITE(25981)); less(t40964, Value((1.0 - (4.0 * num(({ const Value t40963[] = {Value(13.0)}; call(r4_23874, undefined, t40963, uint32_t(1)); }))))), 0); }) && f2477(Value(1.1), time_22202))), Value(1.0)}); f2549(t40965, z_23873, get(world_22189, NM(42), SITE(25982)), undefined, note2_22293, c2_22187, rests_22191, f3_22208, dz_22200, world_22189, tone3_22288, L5_22245, airy2_22286, pale2_22283, time_22202, PX_22223, PY_22224, mo_22194, need3_22253, LIT6_22330, near14_22339, carX_22218, s2_22210, yh_22220, H0_22217, facing_22232, sunX_22229, w_22192, st6_22190, keep4_22299, big4_22292, turn8_22204, view10_22225, along4_22419, inTunnel_22305, box11_22188, right3_22222, land3_22205, v_22197, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, line10_22284, white2_22239, here3_22215, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, clearOf_22346, kit__22295); });
double out__23942 = (1.0 - num(({ const Value t40966[] = {get(L5_22245->v, NM(577), SITE(25983)), ({ const Value t40967[] = {Value(12.0)}; call(r4_23874, undefined, t40967, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_2614, undefined, t40966, uint32_t(5)); })));
if ((less(({ const Value t40968[] = {Value(4.0)}; call(r4_23874, undefined, t40968, uint32_t(1)); }), Value(0.6), 0) && (out__23942 > 0.0))) {
{
(void)({ const double t40969 = out__23942; set(c2_22187->v, NM(30), Value(t40969), SITE(25984)); t40969; });
Value pose4_23943 = ({ Value t40971 = listed({TX(636), TX(509), TX(1079), TX(1078)}); element(t40971, double(i32((num(({ const Value t40970[] = {Value(5.0)}; call(r4_23874, undefined, t40970, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t40976 = ({ Value t40973 = add(add(X_23877, Value((num(len__23940) / 2.0))), Value(1.2)); add(t40973, ({ const Value t40972[] = {Value(6.0)}; call(r4_23874, undefined, t40972, uint32_t(1)); })); }); f2467(t40976, z_23873, ({ Obj* t40974 = object(4); copyInto(t40974, f2465(get(q2_23872, NM(532), SITE(25985)), world_22189, s2_22210, here3_22215)); t40974->put(NM(361), (equal(pose4_23943, TX(636)) ? TX(636) : TX(509))); t40974->put(NM(84), ((equal(pose4_23943, TX(1079)) || equal(pose4_23943, TX(1078))) ? pose4_23943 : ({ 0.0; undefined; }))); t40974->put(NM(370), Value((less(({ const Value t40975[] = {Value(6.0)}; call(r4_23874, undefined, t40975, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t40974}; }), note2_22293, c2_22187, PX_22223, box11_22188, right3_22222, WX_22246, f3_22208, dz_22200, PY_22224, world_22189, land3_22205, tone3_22288, L5_22245, line10_22284, airy2_22286, time_22202, carX_22218, s2_22210, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, v_22197, vel_22196, k_22207, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, pale2_22283, white2_22239, here3_22215, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); });
if (less(({ const Value t40977[] = {Value(8.0)}; call(r4_23874, undefined, t40977, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t40980 = ((num(X_23877) - (num(len__23940) / 2.0)) - 1.6); f2467(Value(t40980), z_23873, ({ Obj* t40978 = object(3); copyInto(t40978, f2465(add(get(q2_23872, NM(532), SITE(25986)), Value(7.0)), world_22189, s2_22210, here3_22215)); t40978->put(NM(152), Value((less(({ const Value t40979[] = {Value(9.0)}; call(r4_23874, undefined, t40979, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t40978->put(NM(370), Value(1.0)); Value{t40978}; }), note2_22293, c2_22187, PX_22223, box11_22188, right3_22222, WX_22246, f3_22208, dz_22200, PY_22224, world_22189, land3_22205, tone3_22288, L5_22245, line10_22284, airy2_22286, time_22202, carX_22218, s2_22210, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, v_22197, vel_22196, k_22207, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, pale2_22283, white2_22239, here3_22215, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); });
}
}
}
}
} else {
if (equal(name_23875, TX(764))) {
{
Value arid_23944 = get(element(RG_22201->v, get(here3_22215->v, NM(623), SITE(25987))), NM(719), SITE(25988)); Value fast_23945 = ({ const Value t40983 = ({ const Value t40982 = get(here3_22215->v, NM(708), SITE(25989)); !truthy(t40982) ? t40982 : Value(({ double t40981 = (num(v_22197->v) * 3.6); (t40981 > (num(get(here3_22215->v, NM(708), SITE(25990))) * 1.12)); })); }); !truthy(t40983) ? t40983 : Value((std::fabs((num(s2_22210->v) - num(X_23877))) < 130.0)); });
(void)({ Value t40987 = ({ Obj* t40984 = object(8); copyInto(t40984, ({ const Value t40985[] = {get(get(land3_22205->v, NM(843), SITE(25991)), NM(807), SITE(25992)), ({ const Value t40986[] = {world_22189, X_23877}; call(G.policeAt_1441, undefined, t40986, uint32_t(2)); })}; call(G.cop_1733, undefined, t40985, uint32_t(2)); })); t40984->put(NM(103), X_23877); t40984->put(NM(370), Value(1.0)); t40984->put(NM(296), Value(0.0)); t40984->put(NM(85), Value(4.7)); t40984->put(NM(374), Value(0.0)); t40984->put(NM(838), fast_23945); t40984->put(NM(442), Value(1.0)); Value{t40984}; }); f2549(t40987, z_23873, get(world_22189, NM(42), SITE(25993)), undefined, note2_22293, c2_22187, rests_22191, f3_22208, dz_22200, world_22189, tone3_22288, L5_22245, airy2_22286, pale2_22283, time_22202, PX_22223, PY_22224, mo_22194, need3_22253, LIT6_22330, near14_22339, carX_22218, s2_22210, yh_22220, H0_22217, facing_22232, sunX_22229, w_22192, st6_22190, keep4_22299, big4_22292, turn8_22204, view10_22225, along4_22419, inTunnel_22305, box11_22188, right3_22222, land3_22205, v_22197, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, line10_22284, white2_22239, here3_22215, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, clearOf_22346, kit__22295); });
if (truthy(fast_23945)) {
{
Value X__23948 = add(x_23881, Value((0.3 * m3_23876))); Value g_23949 = ({ const Value t40988 = c2_22187->v; ({ const Value t40989[] = {X__23948, Value((num(y_23882) - (1.5 * m3_23876))), Value(0.0), X__23948, Value((num(y_23882) - (1.5 * m3_23876))), Value((5.0 * m3_23876))}; invoke(t40988, NM(44), SITE(25994), t40989, uint32_t(6)); }); });
(void)({ const Value t40990 = g_23949; ({ const Value t40991[] = {Value(0.0), ({ const Value t40992[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css2_2578, undefined, t40992, uint32_t(2)); })}; invoke(t40990, NM(45), SITE(25995), t40991, uint32_t(2)); }); });
(void)({ const Value t40993 = g_23949; ({ const Value t40994[] = {Value(1.0), ({ const Value t40995[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css2_2578, undefined, t40995, uint32_t(2)); })}; invoke(t40993, NM(45), SITE(25996), t40994, uint32_t(2)); }); });
(void)({ const Value t40996 = g_23949; set(c2_22187->v, NM(27), t40996, SITE(25997)); t40996; });
(void)({ const Value t40997 = c2_22187->v; ({ const Value t40998[] = {Value((num(x_23881) - (5.0 * m3_23876))), Value((num(y_23882) - (7.0 * m3_23876))), Value((11.0 * m3_23876)), Value((8.0 * m3_23876))}; invoke(t40997, NM(46), SITE(25998), t40998, uint32_t(4)); }); });
}
}
Value n3_23946 = (truthy(arid_23944) ? TX(2017) : TX(24)); Value b_23947 = ({ Value t41000 = element(G.SHAPES2_2685, n3_23946); element(t41000, double(i32((num(({ const Value t40999[] = {Value(3.0)}; call(r4_23874, undefined, t40999, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t41001 = c2_22187->v; invoke(t41001, NM(119), SITE(25999), nullptr, uint32_t(0)); });
(void)({ const Value t41002[] = {c2_22187->v, b_23947, Value((num(x_23881) - (2.6 * m3_23876))), add(y_23882, Value(1.5)), Value((2.3 * m3_23876)), Value(1.1)}; call(G.poly_2696, undefined, t41002, uint32_t(6)); });
(void)({ const Value t41003[] = {c2_22187->v, b_23947, Value((num(x_23881) - (0.9 * m3_23876))), add(y_23882, Value(1.5)), Value((1.2 * m3_23876)), Value(1.2)}; call(G.poly_2696, undefined, t41003, uint32_t(6)); });
(void)({ Value t41008 = c2_22187->v; ({ const Value t41007 = ({ const Value t41004[] = {f2609(({ const Value t41005 = L5_22245->v; ({ const Value t41006[] = {element(LEAFS2_22273->v, n3_23946)}; invoke(t41005, NM(193), SITE(26000), t41006, uint32_t(1)); }); }), Value(0.5), snowy7_22277, white2_22239)}; call(G.css2_2578, undefined, t41004, uint32_t(1)); }); set(t41008, NM(27), t41007, SITE(26001)); t41007; }); });
(void)({ const Value t41009 = c2_22187->v; invoke(t41009, NM(204), SITE(26002), nullptr, uint32_t(0)); });
(void)({ Value t41012 = c2_22187->v; ({ const Value t41011 = ({ const Value t41010[] = {line10_22284->v, Value(0.4)}; call(G.css2_2578, undefined, t41010, uint32_t(2)); }); set(t41012, NM(289), t41011, SITE(26003)); t41011; }); });
(void)({ const double t41013 = 0.8; set(c2_22187->v, NM(290), Value(t41013), SITE(26004)); t41013; });
(void)({ const Value t41014 = c2_22187->v; invoke(t41014, NM(291), SITE(26005), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23875, TX(2018))) {
{
double out__23950 = (1.0 - num(({ const Value t41015[] = {get(L5_22245->v, NM(577), SITE(26006)), ({ const Value t41016[] = {Value(12.0)}; call(r4_23874, undefined, t41016, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_2614, undefined, t41015, uint32_t(5)); })));
(void)({ const double t41017 = out__23950; set(c2_22187->v, NM(30), Value(t41017), SITE(26007)); t41017; });
if ((out__23950 > 0.0)) {
(void)({ Value t41024 = ({ Obj* t41018 = object(4); copyInto(t41018, f2465(get(q2_23872, NM(532), SITE(26008)), world_22189, s2_22210, here3_22215)); t41018->put(NM(84), ({ Value t41020 = listed({TX(510), TX(1393), TX(1074), ({ 0.0; undefined; })}); element(t41020, double(i32((num(({ const Value t41019[] = {Value(2.0)}; call(r4_23874, undefined, t41019, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t41018->put(NM(297), Value((less(({ const Value t41021[] = {Value(5.0)}; call(r4_23874, undefined, t41021, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t41018->put(NM(597), TX(1384)); Value{t41018}; }); Value t41025 = (less(({ const Value t41022[] = {Value(3.0)}; call(r4_23874, undefined, t41022, uint32_t(1)); }), Value(0.35), 0) ? TX(970) : null); f2469(q2_23872, Value(60.0), Value(1.3), t41024, t41025, (less(({ const Value t41023[] = {Value(4.0)}; call(r4_23874, undefined, t41023, uint32_t(1)); }), Value(0.5), 0) ? f2465(add(get(q2_23872, NM(532), SITE(26009)), Value(3.0)), world_22189, s2_22210, here3_22215) : null), time_22202, folk4_22412, animal_22414, note2_22293, c2_22187, PX_22223, box11_22188, right3_22222, WX_22246, f3_22208, dz_22200, PY_22224, world_22189, land3_22205, tone3_22288, L5_22245, line10_22284, airy2_22286, carX_22218, s2_22210, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, v_22197, vel_22196, k_22207, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, pale2_22283, white2_22239, here3_22215, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, lives_22408, herd_22416, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); });
}
}
} else {
{
(void)f2461(x_23881, y_23882, Value((equal(name_23875, TX(2020)) ? 2.0 : (equal(name_23875, TX(2019)) ? 2.3 : 0.8))), L5_22245, SOFT11_22248, c2_22187, m3_23876);
(void)f2462(name_23875, x_23881, y_23882, ({ const Value t41026 = element(made(SHAPE(480), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_23875); truthy(t41026) ? t41026 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_22187, m3_23876, ink2_23879, fill_23880, tone3_22288, z_23873, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215);
double out__23951 = (1.0 - num(({ const Value t41027[] = {get(L5_22245->v, NM(577), SITE(26010)), ({ const Value t41028[] = {Value(12.0)}; call(r4_23874, undefined, t41028, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_2614, undefined, t41027, uint32_t(5)); })));
if (((equal(name_23875, TX(2021)) && less(({ const Value t41029[] = {Value(1.0)}; call(r4_23874, undefined, t41029, uint32_t(1)); }), Value(0.55), 0)) && (out__23951 > 0.0))) {
(void)({ const double t41030 = out__23951; set(c2_22187->v, NM(30), Value(t41030), SITE(26011)); t41030; });
(void)({ double t41032 = (num(X_23877) - 0.3); f2467(Value(t41032), z_23873, ({ Obj* t41031 = object(2); copyInto(t41031, f2465(get(q2_23872, NM(532), SITE(26012)), world_22189, s2_22210, here3_22215)); t41031->put(NM(361), TX(1324)); Value{t41031}; }), note2_22293, c2_22187, PX_22223, box11_22188, right3_22222, WX_22246, f3_22208, dz_22200, PY_22224, world_22189, land3_22205, tone3_22288, L5_22245, line10_22284, airy2_22286, time_22202, carX_22218, s2_22210, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, v_22197, vel_22196, k_22207, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, pale2_22283, white2_22239, here3_22215, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); });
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
}
(void)({ const Value t41033 = c2_22187->v; invoke(t41033, NM(40), SITE(26013), nullptr, uint32_t(0)); });
return undefined;
}
// at19 85787
Value f2502(Value z_24179, double d_24180, double z0_24174, Value q2_24173, Value world_22189, Box* land3_22205, Box* PX_22223, Box* PY_22224, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Box* yh_22220, Box* H0_22217) { Globals& G = *now_; 
double wide4_24181 = (1.35 + (1.5 * (1.0 - num(({ const Value t41627[] = {z_24179, Value(z0_24174), Value((z0_24174 + 5.0))}; call(G.ease_267, undefined, t41627, uint32_t(3)); }))))); Value X_24182 = add(get(q2_24173, NM(103), SITE(26366)), Value((d_24180 * wide4_24181))); Value h5_24183 = (less(z_24179, Value(46.0), 0) ? ({ const Value t41628 = world_22189; ({ const Value t41629[] = {X_24182}; invoke(t41628, NM(42), SITE(26367), t41629, uint32_t(1)); }); }) : (less(z_24179, Value(53.0), 0) ? ({ const Value t41630[] = {({ const Value t41631 = world_22189; ({ const Value t41632[] = {X_24182}; invoke(t41631, NM(42), SITE(26368), t41632, uint32_t(1)); }); }), ({ const Value t41633 = land3_22205->v; ({ const Value t41634[] = {X_24182, Value(53.0)}; invoke(t41633, NM(81), SITE(26369), t41634, uint32_t(2)); }); }), Value(((num(z_24179) - 46.0) / 7.0))}; call(G.mix3_265, undefined, t41630, uint32_t(3)); }) : ({ const Value t41635 = land3_22205->v; ({ const Value t41636[] = {X_24182, z_24179}; invoke(t41635, NM(81), SITE(26370), t41636, uint32_t(2)); }); })));
return listed({f2592(X_24182, z_24179, carX_22218, s2_22210, f3_22208, dz_22200), Value(f2593(h5_24183, z_24179, yh_22220, H0_22217, f3_22208, dz_22200))});
}
// function 86295
Value w2543(const Call& c) { (void)c;   Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_24467 = c[0]; 
return listed({({ Value t42441 = element(q2_24467, 0.0); f2592(t42441, element(q2_24467, 2.0), carX_22218, s2_22210, f3_22208, dz_22200); }), Value((({ Value t42442 = element(q2_24467, 1.0); f2593(t42442, element(q2_24467, 2.0), yh_22220, H0_22217, f3_22208, dz_22200); }) + 0.6))});
}
// touch3 86354
Value f2548(Value X_24493, Value x_24494, Value aside7_24495, Value world_22189, Box* L5_22245, Box* facing_22232, Box* sunX_22229, Box* w_22192, Box* near14_22339) { Globals& G = *now_; if (missing(aside7_24495)) aside7_24495 = Value(0.0); 
double kin6_24496 = f60(world_22189, X_24493);
if ((kin6_24496 > 0.45)) {
return ({ const Value t42514[] = {Value(0.0), Value(1.0), Value((0.45 * num(({ const Value t42515[] = {Value(kin6_24496), Value(0.45), Value(0.9)}; call(G.ease_267, undefined, t42515, uint32_t(3)); })))), TX(2053)}; call(G.from2_597, undefined, t42514, uint32_t(4)); });
}
Value best2_24497 = ((less(get(L5_22245->v, NM(1447), SITE(26919)), Value(0.05), 1) && less(facing_22232->v, Value(0.05), 1)) ? ({ const Value t42516[] = {({ const Value t42517[] = {Value(({ double t42518 = (num(sunX_22229->v) - num(x_24494)); (t42518 / (num(w_22192->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp4_264, undefined, t42517, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L5_22245->v, NM(1447), SITE(26917)))) * num(facing_22232->v))), ({ const Value t42519[] = {get(L5_22245->v, NM(349), SITE(26918))}; call(G.hexOf2_2640, undefined, t42519, uint32_t(1)); })}; call(G.from2_597, undefined, t42516, uint32_t(4)); }) : null);
for (Walk t42520(near14_22339->v); t42520.next();) { Value t_24498 = t42520.now();
if ((((equal(get(t_24498, NM(83), SITE(26920)), TX(486)) && !truthy(get(t_24498, NM(459), SITE(26921)))) && less(X_24493, get(t_24498, NM(103), SITE(26922)), 1)) && less(X_24493, get(t_24498, NM(101), SITE(26923)), 0))) {
{
double N8_24499 = Jround((num(X_24493) / 35.0)); Value on14_24500 = ((less(Value((N8_24499 * 35.0)), add(get(t_24498, NM(103), SITE(26925)), Value(20.0)), 1) && ((N8_24499 * 35.0) < (num(get(t_24498, NM(101), SITE(26926))) - 20.0))) ? ({ const Value t42521[] = {L5_22245->v, ({ const Value t42522[] = {get(world_22189, NM(516), SITE(26924)), Value(1400.0), Value(N8_24499)}; call(G.hash_268, undefined, t42522, uint32_t(3)); })}; call(G.street_2617, undefined, t42521, uint32_t(2)); }) : Value(0.0)); double d_24501 = ((N8_24499 * 35.0) - num(X_24493)); double k2_24502 = ({ double t42525 = ({ double t42523 = (0.8 * num(on14_24500)); (t42523 * num(get(L5_22245->v, NM(65), SITE(26927)))); }); (t42525 * (1.0 - num(({ const Value t42524[] = {Value(std::fabs(d_24501)), Value(5.0), Value(17.0)}; call(G.ease_267, undefined, t42524, uint32_t(3)); })))); });
if (less(Value(k2_24502), ({ const Value t42529 = ({ Value t42527; t42527 = ({ const Value t42528 = best2_24497; if (t42528.none()) goto L42526; get(t42528, NM(152), SITE(26928)); }); L42526: t42527; }); truthy(t42529) ? t42529 : Value(0.04); }), 1)) {
(void)(best2_24497 = ({ const Value t42530[] = {Value(d_24501), Value(7.0), Value(k2_24502), ({ const Value t42531[] = {G.WARM11_2654}; call(G.hexOf2_2640, undefined, t42531, uint32_t(1)); })}; call(G.from2_597, undefined, t42530, uint32_t(4)); }));
}
}
}
}
if ((less(get(L5_22245->v, NM(65), SITE(26929)), Value(0.05), 1) && !truthy(kin6_24496))) {
for (Walk t42532(({ double t42533 = (num(X_24493) - 17.0); f796(world_22189, Value(t42533), add(X_24493, Value(17.0)), near14_22339->v); })); t42532.next();) { Value e_24503 = t42532.now();
{
double d_24504 = (num(get(e_24503, NM(103), SITE(26930))) - num(X_24493)); double k2_24505 = ({ double t42537 = ({ double t42535 = (less(get(e_24503, NM(271), SITE(26931)), Value(0.0), 0) ? 0.8 : 0.55); (t42535 * num(({ const Value t42534[] = {get(L5_22245->v, NM(65), SITE(26932)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t42534, uint32_t(3)); }))); }); (t42537 * (1.0 - num(({ const Value t42536[] = {Value(std::fabs(d_24504)), Value(5.0), Value(17.0)}; call(G.ease_267, undefined, t42536, uint32_t(3)); })))); });
if (less(Value(k2_24505), ({ const Value t42541 = ({ Value t42539; t42539 = ({ const Value t42540 = best2_24497; if (t42540.none()) goto L42538; get(t42540, NM(152), SITE(26933)); }); L42538: t42539; }); truthy(t42541) ? t42541 : Value(0.04); }), 1)) {
(void)(best2_24497 = ({ const Value t42542[] = {Value(d_24504), Value(7.0), Value(k2_24505), ({ const Value t42543[] = {(truthy(get(e_24503, NM(559), SITE(26934))) ? G.PALE2_1466 : G.SODIUM_1465)}; call(G.hexOf2_2640, undefined, t42543, uint32_t(1)); })}; call(G.from2_597, undefined, t42542, uint32_t(4)); }));
}
}
}
}
if ((less(aside7_24495, Value(2.0), 1) && less(get(L5_22245->v, NM(65), SITE(26935)), Value(0.05), 1))) {
{
for (Walk t42544(near14_22339->v); t42544.next();) { Value t_24506 = t42544.now();
if (equal(get(t_24506, NM(83), SITE(26936)), TX(54))) {
{
double k2_24507 = ({ double t42548 = ({ double t42546 = (0.75 * num(get(L5_22245->v, NM(65), SITE(26937)))); (t42546 * num(({ const Value t42545[] = {aside7_24495, Value(2.0), Value(9.0)}; call(G.ease_267, undefined, t42545, uint32_t(3)); }))); }); (t42548 * (1.0 - num(({ const Value t42547[] = {Value(std::fabs((num(X_24493) - num(get(t_24506, NM(103), SITE(26938)))))), Value(14.0), Value(30.0)}; call(G.ease_267, undefined, t42547, uint32_t(3)); })))); });
if (less(Value(k2_24507), ({ const Value t42552 = ({ Value t42550; t42550 = ({ const Value t42551 = best2_24497; if (t42551.none()) goto L42549; get(t42551, NM(152), SITE(26939)); }); L42549: t42550; }); truthy(t42552) ? t42552 : Value(0.04); }), 1)) {
(void)(best2_24497 = ({ const Value t42553[] = {Value((num(get(t_24506, NM(103), SITE(26940))) - num(X_24493))), Value(9.0), Value(k2_24507), TX(2054)}; call(G.from2_597, undefined, t42553, uint32_t(4)); }));
}
}
}
}
}
}
return best2_24497;
}
// r4 90362
Value f2795(double e_25787, Value sd_25770, Value n3_25757, Box* i_25777) { Globals& G = *now_; 
return ({ const Value t44856[] = {sd_25770, Value(((1700.0 + (num(n3_25757) * 20.0)) + e_25787)), i_25777->v}; call(G.hash_268, undefined, t44856, uint32_t(3)); });
}
// function 92048
Value w2860(const Call& c) { (void)c;   const Value c2_26232 = c.fn->held_()[0]; const Value x02_26227 = c.fn->held_()[1]; const Value SP_26229 = c.fn->held_()[2]; const Value Y_26230 = c.fn->held_()[3]; const Value K2_26224 = c.fn->held_()[4]; const Value css12_26233 = c.fn->held_()[5]; const Value L5_26234 = c.fn->held_()[6]; const Value z_26231 = c.fn->held_()[7]; const double wet__26235 = num(c.fn->held_()[8]);  Value a2_26238 = c[0]; Value b_26239 = c[1]; 
(void)({ const Value t45792 = c2_26232; invoke(t45792, NM(119), SITE(29029), nullptr, uint32_t(0)); });
{ Value i_26240 = a2_26238;
for (; less(i_26240, b_26239, 2); (i_26240 = Value((num(i_26240) + 1.0)))) {
(void)({ const Value t45794 = c2_26232; ({ const Value t45795[] = {add(x02_26227, Value((num(i_26240) * num(SP_26229)))), element(Y_26230, i_26240)}; invoke(t45794, NM(276), SITE(29030), t45795, uint32_t(2)); }); });
} }
(void)({ const Value t45796 = c2_26232; ({ const Value t45797[] = {add(x02_26227, Value((num(b_26239) * num(SP_26229)))), get(K2_26224, NM(521), SITE(29031))}; invoke(t45796, NM(276), SITE(29032), t45797, uint32_t(2)); }); });
(void)({ const Value t45798 = c2_26232; ({ const Value t45799[] = {add(x02_26227, Value((num(a2_26238) * num(SP_26229)))), get(K2_26224, NM(521), SITE(29033))}; invoke(t45798, NM(276), SITE(29034), t45799, uint32_t(2)); }); });
(void)({ const Value t45800 = c2_26232; invoke(t45800, NM(277), SITE(29035), nullptr, uint32_t(0)); });
(void)({ const Value t45804 = ({ const Value t45801[] = {({ const Value t45802 = K2_26224; ({ const Value t45803[] = {get(L5_26234, NM(506), SITE(29036)), get(L5_26234, NM(13), SITE(29037)), Value((less(z_26231, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t45802, NM(480), SITE(29038), t45803, uint32_t(3)); }); }), Value((0.55 * wet__26235))}; call(css12_26233, undefined, t45801, uint32_t(2)); }); set(c2_26232, NM(27), t45804, SITE(29039)); t45804; });
(void)({ const Value t45805 = c2_26232; invoke(t45805, NM(204), SITE(29040), nullptr, uint32_t(0)); });
return undefined;
}
// function 97186
Value w2958(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26944 = c.fn->held_()[0]; const Value d_26945 = c.fn->held_()[1];  Value P15_26946 = c[0]; Value r4_26947 = c[1]; Value i_26948 = c[2]; Value X_26949 = c[3]; Value Q6_26950 = c[4]; Value K3_26951 = c[5]; Value on14_26952 = c[6]; 
Value town2_26953 = ({ const Value t47232[] = {K3_26951, X_26949}; call(G.townAt_989, undefined, t47232, uint32_t(2)); }); Value sorts_26954 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own9_26955 = ({ const Value t47234 = ({ const Value t47233[] = {get(K3_26951, NM(515), SITE(29853)), town2_26953, Value(26.0), Value(18.0), Value(4.0)}; call(G.once2_988, undefined, t47233, uint32_t(5)); }); ({ const Value t47235[] = {i_26948}; invoke(t47234, NM(229), SITE(29854), t47235, uint32_t(1)); }); }); double turn8_26956 = double(i32((num(({ const Value t47236[] = {get(get(K3_26951, NM(515), SITE(29855)), NM(516), SITE(29856)), Value(1911.0), Value(double(i32(num(get(town2_26953, NM(103), SITE(29857)))) | i32(0.0)))}; call(G.hash_268, undefined, t47236, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_26957 = (equal(own9_26955, Value(6.0)) ? Value(4.0) : (equal(own9_26955, Value(11.0)) ? Value(6.0) : (less(own9_26955, Value(0.0), 3) ? Value(((Jmod(num(own9_26955), 3.0) == 1.0) ? 1.0 : (equal(own9_26955, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_26954, Jmod((Jmod(num(i_26948), 6.0) + 6.0), 6.0))))); Value C7_26958 = ({ Value t47238 = G.NEON2_2846; element(t47238, ({ Value t47237 = G.COLS3_2881; element(t47237, Jmod((Jmod(num(i_26948), 6.0) + 6.0), 6.0)); })); }); Value D11_26959 = ({ Value t47240 = G.NEON2_2846; element(t47240, ({ Value t47239 = G.COLS3_2881; element(t47239, Jmod((Jmod(((num(i_26948) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_26957, Value(3.0), 0)) {
{
double h4_26960 = (10.0 + (4.0 * num(({ const Value t47241[] = {Value(1.0)}; call(r4_26947, undefined, t47241, uint32_t(1)); })))); Value n3_26961 = ({ Value t47244 = G.NAMES7_3059; element(t47244, Jmod(({ double t47243 = ({ Value t47242 = add(own9_26955, Value(turn8_26956)); (num(t47242) - double(less(own9_26955, Value(6.0), 1))); }); (t47243 - double(less(own9_26955, Value(11.0), 1))); }), 16.0)); });
(void)f2953(K3_26951, P15_26946, 1.0, 23.0, h4_26960, C7_26958, D11_26959, n3_26961, Value(double(i32(num(i_26948)) & i32(1023.0))));
if (equal(o_26957, Value(1.0))) {
{
(void)({ const Value t47245 = P15_26946; ({ const Value t47246[] = {listed({listed({listed({Value(4.0), Value((h4_26960 - 2.0))}), listed({Value(4.0), Value((h4_26960 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t47245, NM(210), SITE(29858), t47246, uint32_t(3)); }); });
(void)({ const Value t47247 = P15_26946; ({ const Value t47248[] = {Value(2.4), Value(h4_26960), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t47247, NM(488), SITE(29859), t47248, uint32_t(5)); }); });
(void)({ const Value t47249[] = {K3_26951, P15_26946, ({ const Value t47256 = element(({ const Value t47254 = ({ const Value t47252 = ({ const Value t47250 = n3_26961; ({ const Value t47251[] = {TX(2145), TX(2)}; invoke(t47250, NM(1662), SITE(29860), t47251, uint32_t(2)); }); }); ({ const Value t47253[] = {TX(67)}; invoke(t47252, NM(20), SITE(29861), t47253, uint32_t(1)); }); }); ({ const Value t47255[] = {Value(function(w2959, "", 2, {}, 2))}; invoke(t47254, NM(78), SITE(29862), t47255, uint32_t(1)); }); }), 0.0); ({ const Value t47257[] = {Value(0.0), Value(10.0)}; invoke(t47256, NM(74), SITE(29863), t47257, uint32_t(2)); }); }), Value(4.0), Value((h4_26960 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t47262 = ({ const Value t47260 = ({ const Value t47258 = n3_26961; ({ const Value t47259[] = {TX(2145), TX(2)}; invoke(t47258, NM(1662), SITE(29864), t47259, uint32_t(2)); }); }); ({ const Value t47261[] = {TX(67)}; invoke(t47260, NM(20), SITE(29865), t47261, uint32_t(1)); }); }); ({ const Value t47263[] = {Value(function(w2960, "", 2, {}, 2))}; invoke(t47262, NM(78), SITE(29866), t47263, uint32_t(1)); }); }), 0.0), SITE(29867)))) * 0.96))), D11_26959, on14_26952}; call(G.down_3052, undefined, t47249, uint32_t(8)); });
(void)({ const Value t47264[] = {K3_26951, P15_26946, listed({listed({listed({Value(2.4), Value(h4_26960)}), listed({Value(2.4), Value((h4_26960 + 11.0))}), listed({Value(5.6), Value((h4_26960 + 11.0))}), listed({Value(5.6), Value(h4_26960)})})}), C7_26958, Value(1.6)}; call(G.tube5_2851, undefined, t47264, uint32_t(5)); });
}
} else {
if (equal(o_26957, Value(2.0))) {
(void)({ const Value t47265[] = {K3_26951, P15_26946, Value(function(w2961, "", 2, {Value(h4_26960), C7_26958}, 2))}; call(G.alive_2632, undefined, t47265, uint32_t(3)); });
}
}
}
} else {
if (equal(o_26957, Value(3.0))) {
{
(void)({ const Value t47266 = P15_26946; ({ const Value t47267[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t47269 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t47269, double(i32((num(({ const Value t47268[] = {Value(6.0)}; call(r4_26947, undefined, t47268, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t47266, NM(488), SITE(29868), t47267, uint32_t(5)); }); });
{ double f3_26968 = 0.0;
for (; (f3_26968 < 2.0); (f3_26968 = (f3_26968 + 1.0))) {
{ double e_26969 = 0.0;
for (; (e_26969 < 6.0); (e_26969 = (e_26969 + 1.0))) {
{
(void)({ const Value t47272 = P15_26946; ({ const Value t47273[] = {Value((1.0 + (e_26969 * 4.0))), Value(((f3_26968 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t47275 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t47275, double(i32((num(({ const Value t47274[] = {Value(7.0)}; call(r4_26947, undefined, t47274, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t47272, NM(488), SITE(29869), t47273, uint32_t(5)); }); });
(void)({ const Value t47276 = P15_26946; ({ const Value t47277[] = {Value((2.4 + (e_26969 * 4.0))), Value(((f3_26968 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t47279 = ({ double t47278 = (double(i32(num(i_26948)) & i32(127.0)) * 7.0); (t47278 + (f3_26968 * 6.0)); }); (t47279 + e_26969); }))}; invoke(t47276, NM(495), SITE(29870), t47277, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t47280 = P15_26946; ({ const Value t47281[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t47280, NM(488), SITE(29871), t47281, uint32_t(5)); }); });
(void)({ const Value t47282 = P15_26946; ({ const Value t47283[] = {({ const Value t47286 = ({ const Value t47284 = global(NM(122), SITE(29872)); ({ const Value t47285[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w2962, "", 2, {}, 2))}; invoke(t47284, NM(123), SITE(29873), t47285, uint32_t(2)); }); }); ({ const Value t47287[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t47286, NM(358), SITE(29874), t47287, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t47282, NM(210), SITE(29875), t47283, uint32_t(3)); }); });
(void)({ const Value t47288 = P15_26946; ({ const Value t47289[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t47288, NM(488), SITE(29876), t47289, uint32_t(5)); }); });
{
Value q2_26972 = ({ Value t47291 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t47291, double(i32((num(({ const Value t47290[] = {Value(8.0)}; call(r4_26947, undefined, t47290, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_26973 = double(i32((num(({ const Value t47292[] = {Value(9.0)}; call(r4_26947, undefined, t47292, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t47293 = P15_26946; ({ const Value t47294[] = {((e_26973 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_26973 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_26972}; invoke(t47293, NM(487), SITE(29877), t47294, uint32_t(2)); }); });
}
(void)({ const Value t47295[] = {K3_26951, P15_26946, TX(2087), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_2846, NM(559), SITE(29878)), on14_26952}; call(G.word2_3051, undefined, t47295, uint32_t(8)); });
(void)({ const Value t47296[] = {K3_26951, P15_26946, (less(({ const Value t47297[] = {Value(5.0)}; call(r4_26947, undefined, t47297, uint32_t(1)); }), Value(0.5), 0) ? TX(2132) : TX(2146)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_2846, NM(1663), SITE(29879))}; call(G.word2_3051, undefined, t47296, uint32_t(7)); });
(void)({ const Value t47298[] = {K3_26951, P15_26946, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_3050, undefined, t47298, uint32_t(7)); });
(void)({ const Value t47299[] = {K3_26951, P15_26946, Value(function(w2963, "", 1, {X_26949, r4_26947}, 2))}; call(G.alive_2632, undefined, t47299, uint32_t(3)); });
}
} else {
if (equal(o_26957, Value(4.0))) {
{
(void)({ const Value t47300 = P15_26946; ({ const Value t47301[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t47300, NM(488), SITE(29880), t47301, uint32_t(5)); }); });
(void)({ const Value t47302 = P15_26946; ({ const Value t47303[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t47304 = P15_26946; ({ const Value t47305[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t47304, NM(491), SITE(29881), t47305, uint32_t(1)); }); })}; invoke(t47302, NM(487), SITE(29882), t47303, uint32_t(2)); }); });
(void)({ const Value t47306 = P15_26946; ({ const Value t47307[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t47306, NM(487), SITE(29883), t47307, uint32_t(2)); }); });
Value h4_26975 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t47308[] = {K3_26951, P15_26946, listed({h4_26975, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_2846, NM(1042), SITE(29884)), Value(1.8)}; call(G.tube5_2851, undefined, t47308, uint32_t(5)); });
(void)({ const Value t47309 = P15_26946; ({ const Value t47310[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t47309, NM(488), SITE(29885), t47310, uint32_t(5)); }); });
(void)({ const Value t47311 = P15_26946; ({ const Value t47312[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t47311, NM(488), SITE(29886), t47312, uint32_t(5)); }); });
(void)({ const Value t47313[] = {K3_26951, P15_26946, TX(2147), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_2846, NM(1042), SITE(29887)), on14_26952}; call(G.word2_3051, undefined, t47313, uint32_t(8)); });
(void)({ const Value t47314[] = {K3_26951, P15_26946, TX(2148), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_2846, NM(559), SITE(29888))}; call(G.word2_3051, undefined, t47314, uint32_t(7)); });
(void)({ const Value t47315[] = {P15_26946, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_26948)) & i32(15.0)))}; call(G.palm2_2727, undefined, t47315, uint32_t(5)); });
{ double e_26976 = 0.0;
for (; (e_26976 < 5.0); (e_26976 = (e_26976 + 1.0))) {
(void)({ const Value t47317 = P15_26946; ({ const Value t47318[] = {Value((14.0 + (e_26976 * 2.0))), Value(0.0), Value(0.8), TX(24), Value(e_26976)}; invoke(t47317, NM(500), SITE(29889), t47318, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_26957, Value(5.0))) {
{
double h4_26977 = 7.6;
(void)({ const Value t47319 = P15_26946; ({ const Value t47320[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_26977), ({ Value t47322 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t47322, double(i32((num(({ const Value t47321[] = {Value(6.0)}; call(r4_26947, undefined, t47321, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t47319, NM(488), SITE(29890), t47320, uint32_t(5)); }); });
{ double e_26978 = 0.0;
for (; (e_26978 < 4.0); (e_26978 = (e_26978 + 1.0))) {
{
double a2_26979 = (0.5 + (e_26978 * 6.3)); Value cc_26980 = ({ Value t47325 = G.NEON2_2846; element(t47325, ({ Value t47324 = G.COLS3_2881; element(t47324, Jmod((Jmod(num(add(i_26948, Value(e_26978))), 6.0) + 6.0), 6.0)); })); });
Value what_26981 = ({ Value t47328 = G.SIDE5_3060; element(t47328, Jmod((Jmod(({ double t47327 = ({ double t47326 = (std::floor((num(i_26948) / 6.0)) * 8.0); (t47326 + ((Jmod((Jmod(num(i_26948), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t47327 + e_26978); }), 16.0) + 16.0), 16.0)); });
(void)({ const Value t47329 = P15_26946; ({ const Value t47330[] = {Value(a2_26979), Value(0.3), Value(5.6), Value(2.9), ({ const Value t47331 = K3_26951; ({ const Value t47332[] = {({ const Value t47333 = K3_26951; ({ const Value t47334[] = {({ const Value t47335 = L5_26944; ({ const Value t47336[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t47335, NM(193), SITE(29891), t47336, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t47337 = L5_26944; ({ const Value t47338[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47337, NM(220), SITE(29892), t47338, uint32_t(4)); }); }))))}; invoke(t47333, NM(480), SITE(29893), t47334, uint32_t(3)); }); })}; invoke(t47331, NM(479), SITE(29894), t47332, uint32_t(1)); }); })}; invoke(t47329, NM(488), SITE(29895), t47330, uint32_t(5)); }); });
(void)({ const Value t47339[] = {K3_26951, P15_26946, Value(a2_26979), Value(0.3), Value(5.6), Value(2.9), made(SHAPE(79), {what_26981, Value(({ double t47340 = (num(i_26948) * 4.0); (t47340 + e_26978); })), ({ const Value t47341 = L5_26944; ({ const Value t47342[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47341, NM(220), SITE(29896), t47342, uint32_t(4)); }); })})}; call(G.goods_7402, undefined, t47339, uint32_t(7)); });
(void)({ const Value t47343 = P15_26946; ({ const Value t47344[] = {Value((a2_26979 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t47343, NM(488), SITE(29897), t47344, uint32_t(5)); }); });
(void)({ const Value t47345[] = {K3_26951, P15_26946, what_26981, Value((a2_26979 + 2.8)), Value(3.8), Value(1.2), cc_26980, ((e_26978 == 1.0) ? on14_26952 : Value(1.0))}; call(G.word2_3051, undefined, t47345, uint32_t(8)); });
}
} }
(void)({ const Value t47346 = P15_26946; ({ const Value t47347[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_26948)) & i32(255.0)))}; invoke(t47346, NM(495), SITE(29898), t47347, uint32_t(9)); }); });
}
} else {
if (equal(o_26957, Value(6.0))) {
{
(void)({ const Value t47348 = P15_26946; ({ const Value t47349[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t47348, NM(488), SITE(29899), t47349, uint32_t(5)); }); });
(void)({ const Value t47350 = P15_26946; ({ const Value t47351[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t47352 = K3_26951; ({ const Value t47353[] = {({ const Value t47354 = K3_26951; ({ const Value t47355[] = {({ const Value t47356 = L5_26944; ({ const Value t47357[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t47356, NM(193), SITE(29900), t47357, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_26945)))}; invoke(t47354, NM(480), SITE(29901), t47355, uint32_t(3)); }); })}; invoke(t47352, NM(479), SITE(29902), t47353, uint32_t(1)); }); })}; invoke(t47350, NM(487), SITE(29903), t47351, uint32_t(2)); }); });
(void)({ const Value t47358 = P15_26946; ({ const Value t47359[] = {({ Value t47361 = listed({TX(2149), TX(2150), TX(2151)}); element(t47361, double(i32((num(({ const Value t47360[] = {Value(3.0)}; call(r4_26947, undefined, t47360, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t47358, NM(39), SITE(29904), t47359, uint32_t(5)); }); });
(void)({ const Value t47362[] = {K3_26951, P15_26946, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_3050, undefined, t47362, uint32_t(7)); });
(void)({ const Value t47363[] = {K3_26951, P15_26946, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_3050, undefined, t47363, uint32_t(7)); });
(void)({ const Value t47364 = P15_26946; ({ const Value t47365[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t47364, NM(488), SITE(29905), t47365, uint32_t(5)); }); });
(void)({ const Value t47366[] = {K3_26951, P15_26946, TX(2152), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_2846, NM(1116), SITE(29906)), on14_26952}; call(G.down_3052, undefined, t47366, uint32_t(8)); });
(void)({ const Value t47367[] = {K3_26951, P15_26946, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_2846, NM(1664), SITE(29907)), Value(1.8)}; call(G.tube5_2851, undefined, t47367, uint32_t(5)); });
(void)({ const Value t47368 = P15_26946; ({ const Value t47369[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t47370 = K3_26951; ({ const Value t47371[] = {({ const Value t47372 = K3_26951; ({ const Value t47373[] = {({ const Value t47374 = L5_26944; ({ const Value t47375[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t47374, NM(193), SITE(29908), t47375, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t47376 = L5_26944; ({ const Value t47377[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47376, NM(220), SITE(29909), t47377, uint32_t(4)); }); }))))}; invoke(t47372, NM(480), SITE(29910), t47373, uint32_t(3)); }); })}; invoke(t47370, NM(479), SITE(29911), t47371, uint32_t(1)); }); }), Value(false)}; invoke(t47368, NM(488), SITE(29912), t47369, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t47378 = P15_26946; ({ const Value t47379[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t47378, NM(488), SITE(29913), t47379, uint32_t(5)); }); });
(void)({ const Value t47380[] = {P15_26946, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_26948)) & i32(15.0)))}; call(G.palm2_2727, undefined, t47380, uint32_t(5)); });
(void)({ const Value t47381[] = {P15_26946, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26948, Value(4.0)))) & i32(15.0)))}; call(G.palm2_2727, undefined, t47381, uint32_t(5)); });
(void)({ const Value t47382 = P15_26946; ({ const Value t47383[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t47382, NM(488), SITE(29914), t47383, uint32_t(5)); }); });
(void)({ const Value t47384 = P15_26946; ({ const Value t47385[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t47384, NM(487), SITE(29915), t47385, uint32_t(2)); }); });
(void)({ const Value t47386 = P15_26946; ({ const Value t47387[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_26948)) & i32(255.0))), made(SHAPE(514), {Value(1.0)})}; invoke(t47386, NM(495), SITE(29916), t47387, uint32_t(10)); }); });
(void)({ const Value t47388 = P15_26946; ({ const Value t47389[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t47388, NM(488), SITE(29917), t47389, uint32_t(5)); }); });
(void)({ const Value t47390[] = {K3_26951, P15_26946, ({ Value t47391 = listed({TX(2153), TX(2154), TX(2155), TX(2156)}); element(t47391, Jmod((Jmod(std::floor((num(i_26948) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_2846, NM(24), SITE(29918)), on14_26952}; call(G.word2_3051, undefined, t47390, uint32_t(8)); });
(void)({ const Value t47392[] = {K3_26951, P15_26946, TX(2157), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_2846, NM(1116), SITE(29919))}; call(G.word2_3051, undefined, t47392, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// function 99749
Value w3027(const Call& c) { (void)c;   const double W9_27358 = num(c.fn->held_()[0]);  Value __27379 = c[0]; Value e_27380 = c[1]; 
return listed({listed({Value(((W9_27358 * num(e_27380)) / 12.0)), Value(3.3)}), listed({Value(((W9_27358 * num(e_27380)) / 12.0)), Value(4.2)})});
}
// function 99793
Value w3038(const Call& c) { (void)c;     Value q2_27451 = c[0]; 
return Value((truthy(get(q2_27451, NM(676), SITE(30609))) ? 1.0 : 0.0));
}
// function 100281
Value w3065(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_27669 = c.fn->held_()[0]; const double out10_27671 = num(c.fn->held_()[1]); const Value P15_27666 = c.fn->held_()[2]; const Value K2_27658 = c.fn->held_()[3]; const double m3_27663 = num(c.fn->held_()[4]);  Value x_27692 = c[0]; Value b_27693 = c[1]; Value t48927 = c[2]; if (t48927.undef()) t48927 = Value(2.6); Value R6_27694 = t48927; Value t48928 = c[3]; if (t48928.undef()) t48928 = G.WARM14_3158; Value col_27695 = t48928; 
if (less(get(L5_27669, NM(65), SITE(30906)), Value(0.03), 0)) {
return undefined;
}
double v_27696 = (num(get(L5_27669, NM(65), SITE(30907))) * (0.35 + (0.65 * out10_27671)));
(void)({ const Value t48929 = P15_27666; ({ const Value t48930[] = {x_27692, b_27693, Value(0.1), ({ const Value t48931 = K2_27658; ({ const Value t48932[] = {col_27695, Value((0.95 * v_27696))}; invoke(t48931, NM(479), SITE(30908), t48932, uint32_t(2)); }); }), Value(false)}; invoke(t48929, NM(349), SITE(30909), t48930, uint32_t(5)); }); });
(void)({ const Value t48933[] = {K2_27658, ({ const Value t48934 = P15_27666; ({ const Value t48935[] = {x_27692}; invoke(t48934, NM(481), SITE(30910), t48935, uint32_t(1)); }); }), ({ const Value t48936 = P15_27666; ({ const Value t48937[] = {b_27693}; invoke(t48936, NM(485), SITE(30911), t48937, uint32_t(1)); }); }), Value((num(R6_27694) * m3_27663)), col_27695, Value((0.34 * v_27696))}; call(G.glow2_2850, undefined, t48933, uint32_t(6)); });
return undefined;
}
// r4 101727
Value f3138(double n3_28260, Value sd_28224, Value k_28257) { Globals& G = *now_; 
return ({ const Value t50129[] = {sd_28224, Value((1920.0 + n3_28260)), k_28257}; call(G.hash_268, undefined, t50129, uint32_t(3)); });
}
// function 103787
Value w3181(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_28647 = c.fn->held_()[0]; const double a2_28648 = num(c.fn->held_()[1]); const double w_28659 = num(c.fn->held_()[2]); const Value h4_28649 = c.fn->held_()[3]; const Value K2_28646 = c.fn->held_()[4];  Value d_28676 = c[0]; Value share9_28677 = c[1]; 
return ({ const Value t51019 = P15_28647; ({ const Value t51020[] = {listed({listed({Value((a2_28648 - ({ double t51021 = ((num(d_28676) * w_28659) * 0.3); (t51021 * num(get(P15_28647, NM(370), SITE(32119)))); }))), Value(0.0)}), listed({Value((a2_28648 - ({ double t51022 = ((num(d_28676) * w_28659) * 0.3); (t51022 * num(get(P15_28647, NM(370), SITE(32120)))); }))), Value((num(h4_28649) * 0.4))}), listed({Value((a2_28648 - ({ double t51023 = ((num(d_28676) * w_28659) * 0.05); (t51023 * num(get(P15_28647, NM(370), SITE(32121)))); }))), Value((num(h4_28649) * 0.7))}), listed({Value((a2_28648 - ({ double t51024 = ((num(d_28676) * w_28659) * 0.5); (t51024 * num(get(P15_28647, NM(370), SITE(32122)))); }))), Value((num(h4_28649) * 0.42))}), listed({Value((a2_28648 - ({ double t51025 = ((num(d_28676) * w_28659) * 0.84); (t51025 * num(get(P15_28647, NM(370), SITE(32123)))); }))), Value((num(h4_28649) * 0.3))}), listed({Value((a2_28648 - ({ double t51026 = ((num(d_28676) * w_28659) * 0.84); (t51026 * num(get(P15_28647, NM(370), SITE(32124)))); }))), Value(0.0)})}), ({ const Value t51027[] = {K2_28646, Value(((0.14 * num(get(get(K2_28646, NM(207), SITE(32125)), NM(501), SITE(32126)))) * num(share9_28677)))}; call(G.shade7_3279, undefined, t51027, uint32_t(2)); }), Value(false)}; invoke(t51019, NM(487), SITE(32127), t51020, uint32_t(3)); }); });
}
// oldhouse 104006
Value f3203(Value K2_28863, Value P15_28864, Value r4_28865, Value mat5_28866, double i_28867, double W9_28868, double X_28869) { Globals& G = *now_; 
const Value t51367 = K2_28863; needObject(t51367); Value L5_28870 = get(t51367, NM(207), SITE(32344)); bool big4_28871 = less(get(P15_28864, NM(302), SITE(32345)), Value(5.0), 1); double w_28872 = (W9_28868 + 0.03); double t_28873 = Jmod((Jmod(num(get(get(K2_28863, NM(268), SITE(32346)), NM(174), SITE(32347))), 24.0) + 24.0), 24.0); bool open11_28874 = ((t_28873 > 6.5) && less(Value(t_28873), add(Value(21.6), ({ const Value t51368[] = {Value(5.0)}; call(r4_28865, undefined, t51368, uint32_t(1)); })), 0)); double kind3_28875 = (less(({ const Value t51371[] = {Value(1.0)}; call(r4_28865, undefined, t51371, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t51370[] = {Value(1.0)}; call(r4_28865, undefined, t51370, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t51369[] = {Value(1.0)}; call(r4_28865, undefined, t51369, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood5_28876 = ({ const Value t51372[] = {({ Value t51374 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t51374, double(i32((num(({ const Value t51373[] = {Value(2.0)}; call(r4_28865, undefined, t51373, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28866, undefined, t51372, uint32_t(1)); }); Value tile2_28877 = ({ const Value t51375[] = {({ Value t51377 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t51377, double(i32((num(({ const Value t51376[] = {Value(3.0)}; call(r4_28865, undefined, t51376, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28866, undefined, t51375, uint32_t(1)); });

if ((kind3_28875 == 0.0)) {
{
Value wall6_28887 = ({ const Value t51378[] = {({ Value t51380 = G.OCHRE_3293; element(t51380, double(i32((num(({ const Value t51379[] = {Value(4.0)}; call(r4_28865, undefined, t51379, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28866, undefined, t51378, uint32_t(1)); });
(void)({ const Value t51381 = P15_28864; ({ const Value t51382[] = {Value(0.0), Value(0.0), Value(w_28872), Value(6.3), wall6_28887}; invoke(t51381, NM(488), SITE(32348), t51382, uint32_t(5)); }); });
(void)f3204(0.5, (w_28872 - 0.5), 2.6, P15_28864, open11_28874, K2_28863, L5_28870, wood5_28876, i_28867, mat5_28866, big4_28871, r4_28865, X_28869, w_28872);
(void)({ const Value t51383 = P15_28864; ({ const Value t51384[] = {Value((-0.05)), Value(2.95), Value((w_28872 + 0.1)), Value(0.3), wood5_28876}; invoke(t51383, NM(488), SITE(32349), t51384, uint32_t(5)); }); });
(void)f3202(K2_28863, P15_28864, 0.0, w_28872, 3.15, 0.55, 0.5, tile2_28877, false);
(void)({ const Value t51385[] = {K2_28863, P15_28864, Value((w_28872 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood5_28876, ({ const Value t51386[] = {Value(20.0)}; call(r4_28865, undefined, t51386, uint32_t(1)); }), Value(big4_28871)}; call(G.louvre_3297, undefined, t51385, uint32_t(9)); });
(void)({ const Value t51387[] = {K2_28863, P15_28864, Value((w_28872 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood5_28876, ({ const Value t51388[] = {Value(21.0)}; call(r4_28865, undefined, t51388, uint32_t(1)); }), Value(big4_28871)}; call(G.louvre_3297, undefined, t51387, uint32_t(9)); });
if (less(({ const Value t51389[] = {Value(6.0)}; call(r4_28865, undefined, t51389, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t51390 = P15_28864; ({ const Value t51391[] = {Value(0.2), Value(3.8), Value((w_28872 - 0.4)), Value(0.12), wood5_28876}; invoke(t51390, NM(488), SITE(32350), t51391, uint32_t(5)); }); });
(void)({ const Value t51392 = P15_28864; ({ const Value t51393[] = {({ Arr* t51394 = array(2); t51394->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_28872 - 0.2)), Value(4.55)})})); spread(t51394, ({ const Value t51395 = global(NM(122), SITE(32351)); ({ const Value t51396[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3206, "", 2, {Value(w_28872)}, 2))}; invoke(t51395, NM(123), SITE(32352), t51396, uint32_t(2)); }); })); Value{t51394}; }), wood5_28876, Value(0.9)}; invoke(t51392, NM(210), SITE(32353), t51393, uint32_t(3)); }); });
}
}
(void)f3202(K2_28863, P15_28864, 0.0, w_28872, 6.2, 1.9, 0.55, tile2_28877, big4_28871);
if (less(({ const Value t51397[] = {Value(7.0)}; call(r4_28865, undefined, t51397, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51398[] = {K2_28863, P15_28864, Value((less(({ const Value t51399[] = {Value(8.0)}; call(r4_28865, undefined, t51399, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_28872 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_28867) & i32(63.0))), mat5_28866}; call(G.bougain_3295, undefined, t51398, uint32_t(8)); });
}
{ double e_28890 = 0.0;
for (; (e_28890 < 3.0); (e_28890 = (e_28890 + 1.0))) {
if (less(({ const Value t51401[] = {Value(i_28867), Value(e_28890), Value(9.0)}; call(G.hash_268, undefined, t51401, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t51402[] = {K2_28863, P15_28864, Value((w_28872 * (0.2 + (0.3 * e_28890)))), Value(2.55), ({ Value t51404 = G.NEON3_3193; element(t51404, ({ Value t51403 = G.SILK_3294; element(t51403, Jmod(double(i32((i_28867 + e_28890)) & i32(255.0)), 6.0)); })); })}; call(G.silk_3296, undefined, t51402, uint32_t(5)); });
}
} }
if ((big4_28871 && less(({ const Value t51405[] = {Value(9.0)}; call(r4_28865, undefined, t51405, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t51406 = P15_28864; ({ const Value t51407[] = {Value((w_28872 * 0.28)), Value(3.36), Value((w_28872 * 0.44)), Value(0.5), ({ const Value t51408[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_28866, undefined, t51408, uint32_t(1)); })}; invoke(t51406, NM(488), SITE(32354), t51407, uint32_t(5)); }); });
(void)({ const Value t51409 = P15_28864; ({ const Value t51410[] = {({ Value t51412 = listed({TX(2201), TX(2202), TX(2203), TX(2204), TX(2205), TX(2206)}); element(t51412, double(i32((num(({ const Value t51411[] = {Value(10.0)}; call(r4_28865, undefined, t51411, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_28872 / 2.0)), Value(3.46), Value(0.36), ({ const Value t51413 = K2_28863; ({ const Value t51414[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t51413, NM(479), SITE(32355), t51414, uint32_t(2)); }); })}; invoke(t51409, NM(39), SITE(32356), t51410, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_28875 == 1.0)) {
{
Value wall6_28891 = ({ const Value t51415[] = {({ Value t51417 = G.WASH_3246; element(t51417, double(i32((num(({ const Value t51416[] = {Value(4.0)}; call(r4_28865, undefined, t51416, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_28866, undefined, t51415, uint32_t(1)); }); Value pale2_28892 = ({ const Value t51418[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_28866, undefined, t51418, uint32_t(1)); }); Value sh4_28893 = ({ const Value t51419[] = {({ Value t51421 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(100.0), Value(117.0), Value(80.0)})}); element(t51421, double(i32((num(({ const Value t51420[] = {Value(5.0)}; call(r4_28865, undefined, t51420, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28866, undefined, t51419, uint32_t(1)); });
(void)({ const Value t51422 = P15_28864; ({ const Value t51423[] = {Value(0.0), Value(0.0), Value(w_28872), Value(8.1), wall6_28891}; invoke(t51422, NM(488), SITE(32357), t51423, uint32_t(5)); }); });
(void)f3204(0.7, (w_28872 - 0.7), 2.7, P15_28864, open11_28874, K2_28863, L5_28870, wood5_28876, i_28867, mat5_28866, big4_28871, r4_28865, X_28869, w_28872);
(void)({ const Value t51424 = P15_28864; ({ const Value t51425[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_28872 / 2.0)), Value(3.4)}), listed({Value((w_28872 - 0.5)), Value(3.3), Value((w_28872 - 0.45)), Value(2.6)}), listed({Value((w_28872 - 0.45)), Value(0.0)}), listed({Value(w_28872), Value(0.0)}), listed({Value(w_28872), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall6_28891}; invoke(t51424, NM(722), SITE(32358), t51425, uint32_t(2)); }); });
(void)({ const Value t51426 = P15_28864; ({ const Value t51427[] = {Value((-0.05)), Value(3.65), Value((w_28872 + 0.1)), Value(0.25), pale2_28892}; invoke(t51426, NM(488), SITE(32359), t51427, uint32_t(5)); }); });
{ double e_28894 = 0.0;
for (; (e_28894 < 3.0); (e_28894 = (e_28894 + 1.0))) {
{
double a2_28895 = (w_28872 * (0.13 + (0.27 * e_28894))); Value q2_28896 = ({ const Value t51429[] = {Value((20.0 + e_28894))}; call(r4_28865, undefined, t51429, uint32_t(1)); });
(void)({ const Value t51430 = P15_28864; ({ const Value t51431[] = {Value(a2_28895), Value(4.0), Value((w_28872 * 0.2)), Value(0.7), ({ const Value t51432[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_28867, 3.0) + ((Jmod(i_28867, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_28866, undefined, t51432, uint32_t(1)); })}; invoke(t51430, NM(488), SITE(32360), t51431, uint32_t(5)); }); });
(void)({ const Value t51433 = P15_28864; ({ const Value t51434[] = {listed({listed({Value(a2_28895), Value(4.7)}), listed({Value(a2_28895), Value(6.3)}), listed({Value(a2_28895), Value(6.95), Value((a2_28895 + (w_28872 * 0.1))), Value(7.0)}), listed({Value((a2_28895 + (w_28872 * 0.2))), Value(6.95), Value((a2_28895 + (w_28872 * 0.2))), Value(6.3)}), listed({Value((a2_28895 + (w_28872 * 0.2))), Value(4.7)})}), (less(q2_28896, Value(0.5), 0) ? ({ const Value t51435[] = {K2_28863, Value((num(q2_28896) * 2.0))}; call(G.pane7_3197, undefined, t51435, uint32_t(2)); }) : sh4_28893)}; invoke(t51433, NM(722), SITE(32361), t51434, uint32_t(2)); }); });
if (big4_28871) {
(void)({ const Value t51436 = P15_28864; ({ const Value t51437[] = {({ Arr* t51438 = array(2); t51438->push(listed({listed({Value((a2_28895 + (w_28872 * 0.1))), Value(4.7)}), listed({Value((a2_28895 + (w_28872 * 0.1))), Value(7.0)})})); spread(t51438, (less(q2_28896, Value(0.5), 0) ? Value(array()) : ({ const Value t51439 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t51440[] = {Value(function(w3207, "", 1, {Value(a2_28895), Value(w_28872)}, 2))}; invoke(t51439, NM(16), SITE(32362), t51440, uint32_t(1)); }); }))); Value{t51438}; }), ({ const Value t51441[] = {K2_28863, Value(0.28)}; call(G.shade7_3279, undefined, t51441, uint32_t(2)); }), Value(0.6)}; invoke(t51436, NM(210), SITE(32363), t51437, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t51442 = P15_28864; ({ const Value t51443[] = {Value((-0.12)), Value(7.95), Value((w_28872 + 0.24)), Value(0.4), pale2_28892}; invoke(t51442, NM(488), SITE(32364), t51443, uint32_t(5)); }); });
if (less(({ const Value t51444[] = {Value(6.0)}; call(r4_28865, undefined, t51444, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51445 = P15_28864; ({ const Value t51446[] = {listed({listed({Value((w_28872 * 0.2)), Value(8.35)}), listed({Value((w_28872 * 0.3)), Value(9.3), Value((w_28872 / 2.0)), Value(9.4)}), listed({Value((w_28872 * 0.7)), Value(9.3), Value((w_28872 * 0.8)), Value(8.35)})}), wall6_28891}; invoke(t51445, NM(722), SITE(32365), t51446, uint32_t(2)); }); });
} else {
{
(void)({ const Value t51447 = P15_28864; ({ const Value t51448[] = {Value(0.0), Value(8.35), Value(w_28872), Value(0.7), wall6_28891}; invoke(t51447, NM(488), SITE(32366), t51448, uint32_t(5)); }); });
{ double e_28898 = 0.0;
for (; (e_28898 < 5.0); (e_28898 = (e_28898 + 1.0))) {
(void)({ const Value t51450 = P15_28864; ({ const Value t51451[] = {Value((0.3 + ((e_28898 * (w_28872 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_28892, Value(false)}; invoke(t51450, NM(488), SITE(32367), t51451, uint32_t(6)); }); });
} }
}
}
(void)f3202(K2_28863, P15_28864, 0.1, (w_28872 - 0.2), 8.6, 1.1, 0.0, tile2_28877, false);
if (less(({ const Value t51452[] = {Value(7.0)}; call(r4_28865, undefined, t51452, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_28899 = ({ Value t51453 = G.NEON3_3193; element(t51453, element(G.SILK_3294, (Jmod(i_28867, 6.0) + ((Jmod(i_28867, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t51454(listed({Value(0.45), Value((w_28872 - 0.45))})); t51454.next();) { Value d_28900 = t51454.now();
(void)({ const Value t51455[] = {K2_28863, P15_28864, d_28900, Value(2.4), q2_28899, Value(0.34)}; call(G.silk_3296, undefined, t51455, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_28875 == 2.0)) {
{
(void)({ const Value t51456 = P15_28864; ({ const Value t51457[] = {Value(0.0), Value(0.0), Value(w_28872), Value(2.9), ({ const Value t51458[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_28866, undefined, t51458, uint32_t(1)); })}; invoke(t51456, NM(488), SITE(32368), t51457, uint32_t(5)); }); });
(void)f3204(0.4, (w_28872 - 0.4), 2.3, P15_28864, open11_28874, K2_28863, L5_28870, wood5_28876, i_28867, mat5_28866, big4_28871, r4_28865, X_28869, w_28872);
(void)f3202(K2_28863, P15_28864, (-0.1), (w_28872 + 0.2), 2.75, 2.2, 0.7, ({ const Value t51459[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_28866, undefined, t51459, uint32_t(1)); }), big4_28871);
if (big4_28871) {
{ double e_28901 = 0.0;
for (; (e_28901 < 4.0); (e_28901 = (e_28901 + 1.0))) {
(void)({ const Value t51461 = P15_28864; ({ const Value t51462[] = {({ const Value t51463[] = {Value(((i_28867 * 3.0) + e_28901)), Value((w_28872 * (0.2 + (0.22 * e_28901)))), Value((3.4 + (1.1 * num(({ const Value t51464[] = {Value(i_28867), Value(e_28901)}; call(G.hash_268, undefined, t51464, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t51463, uint32_t(7)); }), ({ const Value t51465[] = {listed({Value(111.0), Value(123.0), Value(83.0)})}; call(mat5_28866, undefined, t51465, uint32_t(1)); }), Value(false)}; invoke(t51461, NM(487), SITE(32369), t51462, uint32_t(3)); }); });
} }
}
{ double e_28902 = 0.0;
for (; (e_28902 < 2.0); (e_28902 = (e_28902 + 1.0))) {
(void)({ const Value t51467[] = {K2_28863, P15_28864, Value((w_28872 * (0.3 + (0.4 * e_28902)))), Value(2.35), ({ Value t51469 = G.NEON3_3193; element(t51469, ({ Value t51468 = G.SILK_3294; element(t51468, Jmod(double(i32((i_28867 + e_28902)) & i32(255.0)), 6.0)); })); })}; call(G.silk_3296, undefined, t51467, uint32_t(5)); });
} }
(void)({ const Value t51470 = P15_28864; ({ const Value t51471[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood5_28876}; invoke(t51470, NM(488), SITE(32370), t51471, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t51472 = P15_28864; ({ const Value t51473[] = {Value(0.0), Value(0.0), Value(w_28872), Value(7.4), ({ const Value t51474[] = {({ Value t51476 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t51476, double(i32((num(({ const Value t51475[] = {Value(30.0)}; call(r4_28865, undefined, t51475, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28866, undefined, t51474, uint32_t(1)); })}; invoke(t51472, NM(488), SITE(32371), t51473, uint32_t(5)); }); });
(void)({ const Value t51477 = P15_28864; ({ const Value t51478[] = {Value(0.0), Value(7.3), Value(w_28872), Value(0.5), ({ const Value t51479[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_28866, undefined, t51479, uint32_t(1)); })}; invoke(t51477, NM(488), SITE(32372), t51478, uint32_t(5)); }); });
(void)({ const Value t51480 = P15_28864; ({ const Value t51481[] = {Value(0.1), Value(3.6), Value((w_28872 - 0.2)), Value(0.3), ({ const Value t51482[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_28866, undefined, t51482, uint32_t(1)); })}; invoke(t51480, NM(488), SITE(32373), t51481, uint32_t(5)); }); });
Value sh4_28903 = ({ const Value t51483[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_28866, undefined, t51483, uint32_t(1)); });
{ double e_28904 = 0.0;
for (; (e_28904 < 2.0); (e_28904 = (e_28904 + 1.0))) {
{
(void)({ const Value t51485[] = {K2_28863, P15_28864, Value((w_28872 * (0.22 + (0.42 * e_28904)))), Value(4.4), Value(0.75), Value(2.0), sh4_28903, ({ const Value t51486[] = {Value((20.0 + e_28904))}; call(r4_28865, undefined, t51486, uint32_t(1)); }), Value(big4_28871)}; call(G.louvre_3297, undefined, t51485, uint32_t(9)); });
(void)({ const Value t51487[] = {K2_28863, P15_28864, Value((w_28872 * (0.22 + (0.42 * e_28904)))), Value(0.9), Value(0.75), Value(1.9), sh4_28903, ({ const Value t51488[] = {Value((23.0 + e_28904))}; call(r4_28865, undefined, t51488, uint32_t(1)); }), Value(big4_28871)}; call(G.louvre_3297, undefined, t51487, uint32_t(9)); });
}
} }
(void)f3202(K2_28863, P15_28864, 0.3, (w_28872 - 0.6), 7.8, 1.3, 0.1, tile2_28877, big4_28871);
if (less(({ const Value t51489[] = {Value(27.0)}; call(r4_28865, undefined, t51489, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51490[] = {K2_28863, P15_28864, Value((less(({ const Value t51491[] = {Value(28.0)}; call(r4_28865, undefined, t51491, uint32_t(1)); }), Value(0.6), 0) ? (w_28872 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t51492[] = {Value(29.0)}; call(r4_28865, undefined, t51492, uint32_t(1)); }))))), Value(4.0), ({ const Value t51493[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; call(mat5_28866, undefined, t51493, uint32_t(1)); })}; call(G.plant4_3252, undefined, t51490, uint32_t(6)); });
} else {
if (less(({ const Value t51494[] = {Value(28.0)}; call(r4_28865, undefined, t51494, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t51495[] = {K2_28863, P15_28864, Value((w_28872 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_28867) & i32(63.0))), mat5_28866}; call(G.bougain_3295, undefined, t51495, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// function 104047
Value w3207(const Call& c) { (void)c;   const double a2_28895 = num(c.fn->held_()[0]); const double w_28872 = num(c.fn->held_()[1]);  Value y_28897 = c[0]; 
return listed({listed({Value(a2_28895), y_28897}), listed({Value((a2_28895 + (w_28872 * 0.2))), y_28897})});
}
// function 105584
Value w3242(const Call& c) { (void)c;   const Value c2_29175 = c.fn->held_()[0];   
return ({ const Value t52169 = c2_29175; invoke(t52169, NM(204), SITE(32751), nullptr, uint32_t(0)); });
}
// lit8 105615
Value f3245(Value v_29262, Value mixc18_29231, Value tone3_29233, Value z_29222, Value L5_29232) { 
return ({ const Value t52234[] = {({ const Value t52235[] = {z_29222, ({ const Value t52236 = L5_29232; ({ const Value t52237[] = {v_29262}; invoke(t52236, NM(193), SITE(32792), t52237, uint32_t(1)); }); })}; call(tone3_29233, undefined, t52235, uint32_t(2)); }), get(L5_29232, NM(104), SITE(32793)), Value((0.1 + (0.34 * (1.0 - num(get(L5_29232, NM(502), SITE(32794)))))))}; call(mixc18_29231, undefined, t52234, uint32_t(3)); });
}
// domes 109944
Value f3299(Value K2_29764, Value n3_29765, Value z_29766, Value i0_29767, Value N8_29768, Value x02_29769, Value dx_29770, Value SP_29771, Value Y_29772) { Globals& G = *now_; 
const Value t53315 = K2_29764; needObject(t53315); Value c2_29773 = get(t53315, NM(186), SITE(33374)); Value css12_29774 = get(t53315, NM(479), SITE(33375)); Value L5_29775 = get(t53315, NM(207), SITE(33376)); Value f3_29776 = get(t53315, NM(116), SITE(33377)); Value dz_29777 = get(t53315, NM(517), SITE(33378)); Value world_29778 = get(t53315, NM(515), SITE(33379)); Value land3_29779 = get(t53315, NM(104), SITE(33380)); double m3_29780 = (num(f3_29776) / num(add(z_29766, dz_29777))); Value G23_29781 = element(G.DOME_3471, z_29766); Value col_29782 = ({ const Value t53316 = K2_29764; ({ const Value t53317[] = {z_29766, ({ const Value t53318 = L5_29775; ({ const Value t53319[] = {listed({Value(98.0), Value(111.0), Value(77.0)})}; invoke(t53318, NM(193), SITE(33381), t53319, uint32_t(1)); }); })}; invoke(t53316, NM(372), SITE(33382), t53317, uint32_t(2)); }); }); double a2_29783 = (std::floor(((num(i0_29767) * num(dx_29770)) / num(G23_29781))) - 1.0); double b_29784 = (std::ceil(((num(add(i0_29767, N8_29768)) * num(dx_29770)) / num(G23_29781))) + 1.0);
(void)({ const double t53320 = 0.8; set(c2_29773, NM(290), Value(t53320), SITE(33383)); t53320; });
{ Box* i_29785 = box(Value(a2_29783));
for (bool t53321 = false;; t53321 = true) { if (t53321) { i_29785 = box(i_29785->v); (i_29785->v = Value((num(i_29785->v) + 1.0)));
 } if (!less(i_29785->v, Value(b_29784), 2)) break;
{

if (less(f3300(0.0, world_29778, n3_29765, i_29785), Value(0.52), 1)) {
continue;
}
double X_29787 = (num(({ Value t53322 = i_29785->v; add(t53322, f3300(1.0, world_29778, n3_29765, i_29785)); })) * num(G23_29781));
if (less(({ const Value t53323[] = {K2_29764, Value(X_29787), TX(2239)}; call(G.share5_3469, undefined, t53323, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W9_29788 = (num(G23_29781) * (0.16 + (0.26 * num(f3300(2.0, world_29778, n3_29765, i_29785))))); double H7_29789 = (less(z_29766, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f3300(3.0, world_29778, n3_29765, i_29785))))); double k_29790 = Jmax(10.0, Jround(((W9_29788 * 2.0) / 5.0))); Value y_29791 = add(({ const Value t53324 = K2_29764; ({ const Value t53325[] = {({ Value t53328 = get(element(get(land3_29779, NM(871), SITE(33384)), n3_29765), NM(140), SITE(33385)); element(t53328, ({ const Value t53326 = land3_29779; ({ const Value t53327[] = {n3_29765, f3_29776, Value(Jround((X_29787 / num(dx_29770))))}; invoke(t53326, NM(1502), SITE(33386), t53327, uint32_t(3)); }); })); }), z_29766}; invoke(t53324, NM(524), SITE(33387), t53325, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t53331 = ({ const Value t53329 = K2_29764; ({ const Value t53330[] = {Value((X_29787 + W9_29788)), z_29766}; invoke(t53329, NM(523), SITE(33388), t53330, uint32_t(2)); }); }); less(t53331, get(get(K2_29764, NM(488), SITE(33389)), NM(7), SITE(33390)), 0); }) || ({ Value t53334 = ({ const Value t53332 = K2_29764; ({ const Value t53333[] = {Value((X_29787 - W9_29788)), z_29766}; invoke(t53332, NM(523), SITE(33391), t53333, uint32_t(2)); }); }); less(t53334, get(K2_29764, NM(526), SITE(33392)), 1); }))) {
continue;
}
(void)({ const Value t53335 = c2_29773; invoke(t53335, NM(119), SITE(33393), nullptr, uint32_t(0)); });
(void)({ const Value t53336 = c2_29773; ({ const Value t53337[] = {({ const Value t53338 = K2_29764; ({ const Value t53339[] = {Value((X_29787 - W9_29788)), z_29766}; invoke(t53338, NM(523), SITE(33394), t53339, uint32_t(2)); }); }), y_29791}; invoke(t53336, NM(326), SITE(33395), t53337, uint32_t(2)); }); });
{ double e_29793 = 0.0;
for (; (e_29793 <= k_29790); (e_29793 = (e_29793 + 1.0))) {
{
double u_29794 = (((e_29793 / k_29790) * 2.0) - 1.0); double h4_29795 = ({ double t53342 = ((H7_29789 * (1.0 - ((u_29794 * u_29794) * 0.82))) * (0.72 + (0.28 * num(({ const Value t53341[] = {i_29785->v, Value(e_29793), n3_29765}; call(G.hash_268, undefined, t53341, uint32_t(3)); }))))); (t53342 * (truthy(double(i32(e_29793) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t53343 = c2_29773; ({ const Value t53344[] = {({ const Value t53345 = K2_29764; ({ const Value t53346[] = {Value((X_29787 + (u_29794 * W9_29788))), z_29766}; invoke(t53345, NM(523), SITE(33396), t53346, uint32_t(2)); }); }), Value((num(y_29791) - (h4_29795 * m3_29780)))}; invoke(t53343, NM(276), SITE(33397), t53344, uint32_t(2)); }); });
}
} }
(void)({ const Value t53347 = c2_29773; ({ const Value t53348[] = {({ const Value t53349 = K2_29764; ({ const Value t53350[] = {Value((X_29787 + W9_29788)), z_29766}; invoke(t53349, NM(523), SITE(33398), t53350, uint32_t(2)); }); }), y_29791}; invoke(t53347, NM(276), SITE(33399), t53348, uint32_t(2)); }); });
(void)({ const Value t53351 = c2_29773; invoke(t53351, NM(277), SITE(33400), nullptr, uint32_t(0)); });
(void)({ const Value t53355 = ({ const Value t53352[] = {(less(f3300(4.0, world_29778, n3_29765, i_29785), Value(0.4), 0) ? ({ const Value t53353 = K2_29764; ({ const Value t53354[] = {col_29782, get(L5_29775, NM(104), SITE(33401)), Value(0.2)}; invoke(t53353, NM(480), SITE(33402), t53354, uint32_t(3)); }); }) : col_29782)}; call(css12_29774, undefined, t53352, uint32_t(1)); }); set(c2_29773, NM(27), t53355, SITE(33403)); t53355; });
(void)({ const Value t53356 = c2_29773; invoke(t53356, NM(204), SITE(33404), nullptr, uint32_t(0)); });
(void)({ const Value t53362 = ({ const Value t53357[] = {({ const Value t53358 = K2_29764; ({ const Value t53359[] = {get(K2_29764, NM(49), SITE(33405)), get(L5_29775, NM(506), SITE(33406)), Value((num(({ const Value t53360 = K2_29764; ({ const Value t53361[] = {z_29766}; invoke(t53360, NM(519), SITE(33407), t53361, uint32_t(1)); }); })) * 0.8))}; invoke(t53358, NM(480), SITE(33408), t53359, uint32_t(3)); }); }), Value(0.5)}; call(css12_29774, undefined, t53357, uint32_t(2)); }); set(c2_29773, NM(289), t53362, SITE(33409)); t53362; });
(void)({ const Value t53363 = c2_29773; invoke(t53363, NM(291), SITE(33410), nullptr, uint32_t(0)); });
if ((less(z_29766, Value(1000.0), 0) && less(get(L5_29775, NM(502), SITE(33411)), Value(0.05), 1))) {
{
(void)({ const Value t53364 = c2_29773; invoke(t53364, NM(119), SITE(33412), nullptr, uint32_t(0)); });
{ double e_29796 = 1.0;
for (; (e_29796 < k_29790); (void)(e_29796 = (e_29796 + 2.0))) {
{
double u_29797 = (((e_29796 / k_29790) * 2.0) - 1.0); Value x_29798 = ({ const Value t53366 = K2_29764; ({ const Value t53367[] = {Value((X_29787 + (u_29797 * W9_29788))), z_29766}; invoke(t53366, NM(523), SITE(33413), t53367, uint32_t(2)); }); }); double h4_29799 = ((H7_29789 * (1.0 - ((u_29797 * u_29797) * 0.82))) * m3_29780);
(void)({ const Value t53368 = c2_29773; ({ const Value t53369[] = {x_29798, y_29791}; invoke(t53368, NM(326), SITE(33414), t53369, uint32_t(2)); }); });
(void)({ const Value t53370 = c2_29773; ({ const Value t53371[] = {x_29798, Value((num(y_29791) - (h4_29799 * 0.55)))}; invoke(t53370, NM(276), SITE(33415), t53371, uint32_t(2)); }); });
}
} }
(void)({ const Value t53377 = ({ const Value t53372[] = {({ const Value t53373 = K2_29764; ({ const Value t53374[] = {({ const Value t53375 = L5_29775; ({ const Value t53376[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t53375, NM(193), SITE(33416), t53376, uint32_t(1)); }); }), get(L5_29775, NM(104), SITE(33417)), Value(0.3)}; invoke(t53373, NM(480), SITE(33418), t53374, uint32_t(3)); }); }), Value(0.55)}; call(css12_29774, undefined, t53372, uint32_t(2)); }); set(c2_29773, NM(289), t53377, SITE(33419)); t53377; });
(void)({ const Value t53378 = c2_29773; invoke(t53378, NM(291), SITE(33420), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 110937
Value w3310(const Call& c) { (void)c;   const Value c2_29926 = c.fn->held_()[0]; const Value P15_29918 = c.fn->held_()[1]; const Value a2_29919 = c.fn->held_()[2]; const Value h4_29920 = c.fn->held_()[3];  const Value t53605 = listOf(c[0]); Value x_29935 = element(t53605, 0.0); Value y_29936 = element(t53605, 1.0); Value i_29937 = c[1]; 
return ({ const Value t53606 = c2_29926; const Value t53607 = element(t53606, (truthy(i_29937) ? TX(257) : TX(258))); ({ const Value t53608[] = {({ const Value t53609 = P15_29918; ({ const Value t53610[] = {add(a2_29919, Value((num(x_29935) * num(h4_29920))))}; invoke(t53609, NM(481), SITE(33573), t53610, uint32_t(1)); }); }), ({ const Value t53611 = P15_29918; ({ const Value t53612[] = {Value((num(y_29936) * num(h4_29920)))}; invoke(t53611, NM(485), SITE(33574), t53612, uint32_t(1)); }); })}; call(t53607, t53606, t53608, uint32_t(2)); }); });
}
// pussy 117446
Value f3470(Value K2_31251, Value x_31252, double y_31253, double m3_31254, Value id_31255) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_2038, NM(1735), SITE(35412)))) {
(void)({ Value t56677 = get(K2_31251, NM(186), SITE(35413)); f1173(t56677, TX(1370), x_31252, Value(y_31253), Value(m3_31254), made(SHAPE(559), {Value((truthy(Jmod(num(id_31255), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t56673 = K2_31251; ({ const Value t56674[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t56673, NM(479), SITE(35414), t56674, uint32_t(2)); }); }), add(Value((num(get(K2_31251, NM(507), SITE(35415))) * 2.0)), id_31255), get(K2_31251, NM(507), SITE(35416)), ({ Value t56675 = listed({TX(2307), TX(2308), TX(1491), TX(2309)}); element(t56675, Jmod(num(id_31255), 4.0)); }), ({ Value t56676 = listed({TX(2310), TX(2311), TX(2312), TX(2313)}); element(t56676, Jmod(num(id_31255), 4.0)); })})); });
}
return undefined;
}
// hauliers 118012
Value f3543(Value K2_31615, Value Q6_31616, double z_31617, double d_31618, double v_31619, double G23_31620) { Globals& G = *now_; 
double off3_31621 = ((d_31618 * v_31619) * num(get(K2_31615, NM(507), SITE(35915)))); const Value t57626 = listOf(({ const Value t57625[] = {K2_31615, Value(z_31617), Value(9.0)}; call(G.span3_3705, undefined, t57625, uint32_t(3)); })); Value x02_31622 = element(t57626, 0.0); Value x12_31623 = element(t57626, 1.0);
if (truthy(get(K2_31615, NM(1728), SITE(35916)))) {
{
{ double i_31624 = std::floor((num(x02_31622) / G23_31620));
for (; ({ double t57628 = i_31624; (t57628 <= std::ceil((num(x12_31623) / G23_31620))); }); (i_31624 = (i_31624 + 1.0))) {
if (((less(({ const Value t57629[] = {Value(double(i32(num(add(get(Q6_31616, NM(516), SITE(35917)), Value(z_31617)))) | i32(0.0))), Value(7391.0), Value(i_31624)}; call(G.hash_268, undefined, t57629, uint32_t(3)); }), Value(0.62), 0) && ({ double t57632 = (i_31624 * G23_31620); less(Value(t57632), add(({ const Value t57630 = Q6_31616; ({ const Value t57631[] = {Value(z_31617)}; invoke(t57630, NM(60), SITE(35918), t57631, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t57635 = (i_31624 * G23_31620); (t57635 < (num(({ const Value t57633 = Q6_31616; ({ const Value t57634[] = {Value(z_31617)}; invoke(t57633, NM(129), SITE(35919), t57634, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t57636[] = {K2_31615, Q6_31616, add(TX(2334), Value(d_31618)), Value(function(w3544, "", 2, {Value(z_31617), Value(d_31618)}, 2)), Value((i_31624 * G23_31620)), Value(z_31617), Value(0.0), Value(14.0), Value(7.0)}; call(G.still6_3738, undefined, t57636, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_31627 = (std::floor(((num(x02_31622) - off3_31621) / G23_31620)) - 1.0);
for (; ({ double t57638 = i_31627; (t57638 <= std::ceil(((num(x12_31623) - off3_31621) / G23_31620))); }); (i_31627 = (i_31627 + 1.0))) {
{
if (less(({ const Value t57639[] = {Value(double(i32(num(add(get(Q6_31616, NM(516), SITE(35920)), Value(z_31617)))) | i32(0.0))), Value(7391.0), Value(i_31627)}; call(G.hash_268, undefined, t57639, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_31628 = ((i_31627 * G23_31620) + off3_31621);
if ((less(Value(X_31628), add(({ const Value t57640 = Q6_31616; ({ const Value t57641[] = {Value(z_31617)}; invoke(t57640, NM(60), SITE(35921), t57641, uint32_t(1)); }); }), Value(20.0)), 0) || (X_31628 > (num(({ const Value t57642 = Q6_31616; ({ const Value t57643[] = {Value(z_31617)}; invoke(t57642, NM(129), SITE(35922), t57643, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_31629 = ({ Value t57644 = get(K2_31615, NM(116), SITE(35923)); (num(t57644) / num(add(Value(z_31617), get(K2_31615, NM(517), SITE(35924))))); }); Value P15_31630 = ({ const Value t57645[] = {K2_31615, ({ const Value t57646 = K2_31615; ({ const Value t57647[] = {Value(X_31628), Value(z_31617)}; invoke(t57646, NM(523), SITE(35925), t57647, uint32_t(2)); }); }), ({ const Value t57648 = K2_31615; ({ const Value t57649[] = {add(({ const Value t57650 = Q6_31616; ({ const Value t57651[] = {Value(X_31628)}; invoke(t57650, NM(611), SITE(35926), t57651, uint32_t(1)); }); }), Value(0.3)), Value(z_31617)}; invoke(t57648, NM(524), SITE(35927), t57649, uint32_t(2)); }); }), Value(m3_31629), ({ const Value t57652 = K2_31615; ({ const Value t57653[] = {get(K2_31615, NM(49), SITE(35928)), Value(0.7)}; invoke(t57652, NM(479), SITE(35929), t57653, uint32_t(2)); }); }), Value(d_31618)}; call(G.pen5_3198, undefined, t57645, uint32_t(6)); }); double roll6_31632 = ((X_31628 / 1.05) * d_31618);
(void)({ Value t57657 = get(K2_31615, NM(186), SITE(35931)); ({ const Value t57656 = ({ const Value t57654 = K2_31615; ({ const Value t57655[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t57654, NM(479), SITE(35930), t57655, uint32_t(2)); }); }); set(t57657, NM(27), t57656, SITE(35932)); t57656; }); });
(void)({ const Value t57658 = get(K2_31615, NM(186), SITE(35933)); invoke(t57658, NM(119), SITE(35934), nullptr, uint32_t(0)); });
(void)({ const Value t57659 = get(K2_31615, NM(186), SITE(35935)); ({ const Value t57660[] = {({ const Value t57661 = P15_31630; ({ const Value t57662[] = {Value(0.0)}; invoke(t57661, NM(481), SITE(35936), t57662, uint32_t(1)); }); }), ({ const Value t57663 = P15_31630; ({ const Value t57664[] = {Value(0.0)}; invoke(t57663, NM(485), SITE(35937), t57664, uint32_t(1)); }); }), Value((5.0 * m3_31629)), Value((0.35 * m3_31629)), Value(0.0), Value(0.0), Value(G.TAU49_3701)}; invoke(t57659, NM(324), SITE(35938), t57660, uint32_t(7)); }); });
(void)({ const Value t57665 = get(K2_31615, NM(186), SITE(35939)); invoke(t57665, NM(204), SITE(35940), nullptr, uint32_t(0)); });
(void)({ const Value t57666 = P15_31630; ({ const Value t57667[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f3545(listed({Value(222.0), Value(162.0), Value(48.0)}), K2_31615)}; invoke(t57666, NM(487), SITE(35941), t57667, uint32_t(2)); }); });
(void)({ const Value t57668 = P15_31630; ({ const Value t57669[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f3545(listed({Value(134.0), Value(122.0), Value(114.0)}), K2_31615)}; invoke(t57668, NM(722), SITE(35942), t57669, uint32_t(2)); }); });
(void)({ const Value t57670 = P15_31630; ({ const Value t57671[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f3545(listed({Value(60.0), Value(64.0), Value(70.0)}), K2_31615), Value(true)}; invoke(t57670, NM(488), SITE(35943), t57671, uint32_t(6)); }); });
(void)({ const Value t57672 = P15_31630; ({ const Value t57673[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f3545(listed({Value(222.0), Value(162.0), Value(48.0)}), K2_31615)}; invoke(t57672, NM(487), SITE(35944), t57673, uint32_t(2)); }); });
(void)({ const Value t57674 = P15_31630; ({ const Value t57675[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t57676 = K2_31615; ({ const Value t57677[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t57676, NM(479), SITE(35945), t57677, uint32_t(2)); }); })}; invoke(t57674, NM(487), SITE(35946), t57675, uint32_t(2)); }); });
(void)({ const Value t57678 = P15_31630; ({ const Value t57679[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f3545(listed({Value(214.0), Value(120.0), Value(50.0)}), K2_31615), Value(true)}; invoke(t57678, NM(488), SITE(35947), t57679, uint32_t(6)); }); });
(void)({ const Value t57680 = P15_31630; ({ const Value t57681[] = {Value(2.56), Value(3.0), Value(0.15), f3545(listed({Value(188.0), Value(146.0), Value(112.0)}), K2_31615), Value(true)}; invoke(t57680, NM(349), SITE(35948), t57681, uint32_t(5)); }); });
(void)({ const Value t57682 = P15_31630; ({ const Value t57683[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f3545(listed({Value(232.0), Value(210.0), Value(70.0)}), K2_31615), Value(true)}; invoke(t57682, NM(487), SITE(35949), t57683, uint32_t(3)); }); });
for (Walk t57684(listed({Value((-3.1)), Value(2.9)})); t57684.next();) { Value x_31634 = t57684.now();
{
(void)({ const Value t57685 = P15_31630; ({ const Value t57686[] = {x_31634, Value(1.05), Value(1.05), f3545(listed({Value(34.0), Value(36.0), Value(40.0)}), K2_31615), Value(true)}; invoke(t57685, NM(349), SITE(35950), t57686, uint32_t(5)); }); });
(void)({ const Value t57687 = P15_31630; ({ const Value t57688[] = {x_31634, Value(1.05), Value(0.5), f3545(listed({Value(170.0), Value(150.0), Value(90.0)}), K2_31615), Value(true)}; invoke(t57687, NM(349), SITE(35951), t57688, uint32_t(5)); }); });
(void)({ const Value t57689 = P15_31630; ({ const Value t57690[] = {listed({listed({listed({x_31634, Value(1.05)}), listed({add(x_31634, Value((0.45 * std::cos(roll6_31632)))), Value((1.05 - (0.45 * std::sin(roll6_31632))))})})}), f3545(listed({Value(60.0), Value(60.0), Value(60.0)}), K2_31615), Value(1.4)}; invoke(t57689, NM(210), SITE(35952), t57690, uint32_t(3)); }); });
}
}
(void)({ const Value t57691[] = {K2_31615, ({ const Value t57692 = P15_31630; ({ const Value t57693[] = {Value(4.6)}; invoke(t57692, NM(481), SITE(35953), t57693, uint32_t(1)); }); }), ({ const Value t57694 = P15_31630; ({ const Value t57695[] = {Value(2.0)}; invoke(t57694, NM(485), SITE(35954), t57695, uint32_t(1)); }); }), Value((2.4 * m3_31629)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow3_3199, undefined, t57691, uint32_t(6)); });
(void)({ const Value t57696 = TX(2333); set(get(K2_31615, NM(186), SITE(35955)), NM(27), t57696, SITE(35956)); t57696; });
(void)({ const Value t57697 = get(K2_31615, NM(186), SITE(35957)); ({ const Value t57698[] = {Value((num(({ const Value t57699 = P15_31630; ({ const Value t57700[] = {Value(4.55)}; invoke(t57699, NM(481), SITE(35958), t57700, uint32_t(1)); }); })) - 1.0)), ({ const Value t57701 = P15_31630; ({ const Value t57702[] = {Value(2.15)}; invoke(t57701, NM(485), SITE(35959), t57702, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_31629))}; invoke(t57697, NM(46), SITE(35960), t57698, uint32_t(4)); }); });
if ((Jmod((num(get(K2_31615, NM(507), SITE(35961))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t57703[] = {K2_31615, ({ const Value t57704 = P15_31630; ({ const Value t57705[] = {Value(2.4)}; invoke(t57704, NM(481), SITE(35962), t57705, uint32_t(1)); }); }), ({ const Value t57706 = P15_31630; ({ const Value t57707[] = {Value(3.9)}; invoke(t57706, NM(485), SITE(35963), t57707, uint32_t(1)); }); }), Value((1.8 * m3_31629)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow3_3199, undefined, t57703, uint32_t(6)); });
}
(void)({ const Value t57708[] = {K2_31615, P15_31630, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_31629), Value(i_31627), Value(4.0)}; call(G.dusty_3740, undefined, t57708, uint32_t(8)); });
}
} }
return undefined;
}
// css 118770
Value w3624(const Call& c) { (void)c;      
return TX(2);
}
// slab2 119800
Value f3684(Value K2_32680, Value q2_32681, Value S44_32682, double k_32683) { Globals& G = *now_; 
Value X_32684 = element(get(q2_32681, NM(1718), SITE(37397)), k_32683); Value o_32685 = element(get(S44_32682, NM(171), SITE(37398)), k_32683); const Value t60018 = K2_32680; needObject(t60018); Value c2_32686 = get(t60018, NM(186), SITE(37399)); const Value t60020 = ({ const Value t60019[] = {K2_32680, X_32684}; call(G.quadOf_3799, undefined, t60019, uint32_t(2)); }); needObject(t60020); Value p_32687 = get(t60020, NM(124), SITE(37400)); Value quad2_32688 = get(t60020, NM(767), SITE(37401)); double s2_32689 = (less(get(K2_32680, NM(103), SITE(37402)), X_32684, 1) ? G.T2_3800 : (-G.T2_3800)); Value inner_32690 = (truthy(get(q2_32681, NM(271), SITE(37404))) ? Value(equal(({ const Value t60021[] = {q2_32681, Value(Jmin((num(get(q2_32681, NM(1719), SITE(37403))) - 1.0), k_32683))}; call(G.role_3783, undefined, t60021, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face7_32691 = (truthy(inner_32690) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_32692 = (G.HALF4_3774 * num(o_32685)); double z1_32693 = (num(G.Z1_3772) - 0.5);
(void)({ const Value t60022 = c2_32686; invoke(t60022, NM(35), SITE(37405), nullptr, uint32_t(0)); });
(void)({ const Value t60023 = c2_32686; invoke(t60023, NM(119), SITE(37406), nullptr, uint32_t(0)); });
(void)({ const Value t60024 = c2_32686; ({ Arr* t60025 = array(1); spread(t60025, ({ const Value t60026[] = {G.Z0_3771, Value(0.0), Value(s2_32689)}; call(p_32687, undefined, t60026, uint32_t(3)); })); const Value t60025r = invoke(t60024, NM(326), SITE(37407), t60025->a, uint32_t(t60025->n)); keep(t60025); t60025r; }); });
(void)({ const Value t60027 = c2_32686; ({ Arr* t60028 = array(1); spread(t60028, ({ const Value t60029[] = {Value(z1_32693), Value(0.0), Value(s2_32689)}; call(p_32687, undefined, t60029, uint32_t(3)); })); const Value t60028r = invoke(t60027, NM(276), SITE(37408), t60028->a, uint32_t(t60028->n)); keep(t60028); t60028r; }); });
(void)({ const Value t60030 = c2_32686; ({ Arr* t60031 = array(1); spread(t60031, ({ const Value t60032[] = {Value(z1_32693), Value(G.H4_3773), Value(s2_32689)}; call(p_32687, undefined, t60032, uint32_t(3)); })); const Value t60031r = invoke(t60030, NM(276), SITE(37409), t60031->a, uint32_t(t60031->n)); keep(t60031); t60031r; }); });
(void)({ const Value t60033 = c2_32686; ({ Arr* t60034 = array(1); spread(t60034, ({ const Value t60035[] = {G.Z0_3771, Value(G.H4_3773), Value(s2_32689)}; call(p_32687, undefined, t60035, uint32_t(3)); })); const Value t60034r = invoke(t60033, NM(276), SITE(37410), t60034->a, uint32_t(t60034->n)); keep(t60034); t60034r; }); });
(void)({ const Value t60036 = c2_32686; invoke(t60036, NM(277), SITE(37411), nullptr, uint32_t(0)); });
(void)({ const Value t60037 = c2_32686; invoke(t60037, NM(121), SITE(37412), nullptr, uint32_t(0)); });
for (Walk t60038(listed({listed({Value((-up6_32692)), Value(0.0)}), listed({Value((G.HALF4_3774 + up6_32692)), Value(1.0)})})); t60038.next();) { const Value t60039 = listOf(t60038.now()); Value y_32694 = element(t60039, 0.0); Value e_32695 = element(t60039, 1.0);
{
(void)({ const Value t60040[] = {G.Z0_3771, Value(z1_32693), y_32694, add(y_32694, Value(G.HALF4_3774)), ({ const Value t60041[] = {K2_32680, face7_32691, Value((0.8 * num(({ const Value t60042[] = {K2_32680}; call(G.soft5_3780, undefined, t60042, uint32_t(1)); }))))}; call(G.lit5_3781, undefined, t60041, uint32_t(3)); }), Value(s2_32689)}; call(quad2_32688, undefined, t60040, uint32_t(6)); });
(void)({ const Value t60043[] = {G.Z0_3771, Value(z1_32693), (truthy(e_32695) ? y_32694 : Value((num(add(y_32694, Value(G.HALF4_3774))) - 0.16))), (truthy(e_32695) ? add(y_32694, Value(0.16)) : add(y_32694, Value(G.HALF4_3774))), ({ const Value t60044[] = {K2_32680, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3781, undefined, t60044, uint32_t(3)); }), Value(s2_32689), Value(s2_32689), Value(0.0)}; call(quad2_32688, undefined, t60043, uint32_t(8)); });
Value h4_32696 = (truthy(e_32695) ? add(y_32694, Value(0.3)) : Value((num(add(y_32694, Value(G.HALF4_3774))) - 0.75)));
{ double i_32697 = 0.0;
for (; (i_32697 < 9.0); (i_32697 = (i_32697 + 1.0))) {
{
Value a2_32698 = ({ const Value t60046[] = {G.Z0_3771, Value(z1_32693), Value((i_32697 / 9.0))}; call(G.mix3_265, undefined, t60046, uint32_t(3)); }); Value b_32699 = ({ const Value t60047[] = {G.Z0_3771, Value(z1_32693), Value(((i_32697 + 0.5) / 9.0))}; call(G.mix3_265, undefined, t60047, uint32_t(3)); }); Value g_32700 = ({ const Value t60048[] = {G.Z0_3771, Value(z1_32693), Value(Jmin(1.0, ((i_32697 + 0.75) / 9.0)))}; call(G.mix3_265, undefined, t60048, uint32_t(3)); }); Value d_32701 = ({ const Value t60049[] = {G.Z0_3771, Value(z1_32693), Value(((i_32697 + 0.25) / 9.0))}; call(G.mix3_265, undefined, t60049, uint32_t(3)); });
(void)({ const Value t60050 = c2_32686; invoke(t60050, NM(119), SITE(37413), nullptr, uint32_t(0)); });
(void)({ const Value t60051 = c2_32686; ({ Arr* t60052 = array(1); spread(t60052, ({ const Value t60053[] = {a2_32698, h4_32696, Value(s2_32689)}; call(p_32687, undefined, t60053, uint32_t(3)); })); const Value t60052r = invoke(t60051, NM(326), SITE(37414), t60052->a, uint32_t(t60052->n)); keep(t60052); t60052r; }); });
(void)({ const Value t60054 = c2_32686; ({ Arr* t60055 = array(1); spread(t60055, ({ const Value t60056[] = {b_32699, h4_32696, Value(s2_32689)}; call(p_32687, undefined, t60056, uint32_t(3)); })); const Value t60055r = invoke(t60054, NM(276), SITE(37415), t60055->a, uint32_t(t60055->n)); keep(t60055); t60055r; }); });
(void)({ const Value t60057 = c2_32686; ({ Arr* t60058 = array(1); spread(t60058, ({ const Value t60059[] = {g_32700, add(h4_32696, Value(0.45)), Value(s2_32689)}; call(p_32687, undefined, t60059, uint32_t(3)); })); const Value t60058r = invoke(t60057, NM(276), SITE(37416), t60058->a, uint32_t(t60058->n)); keep(t60058); t60058r; }); });
(void)({ const Value t60060 = c2_32686; ({ Arr* t60061 = array(1); spread(t60061, ({ const Value t60062[] = {d_32701, add(h4_32696, Value(0.45)), Value(s2_32689)}; call(p_32687, undefined, t60062, uint32_t(3)); })); const Value t60061r = invoke(t60060, NM(276), SITE(37417), t60061->a, uint32_t(t60061->n)); keep(t60061); t60061r; }); });
(void)({ const Value t60063 = c2_32686; invoke(t60063, NM(277), SITE(37418), nullptr, uint32_t(0)); });
(void)({ const Value t60066 = ({ const Value t60064[] = {K2_32680, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t60065[] = {K2_32680}; call(G.soft5_3780, undefined, t60065, uint32_t(1)); }))))}; call(G.lit5_3781, undefined, t60064, uint32_t(3)); }); set(c2_32686, NM(27), t60066, SITE(37419)); t60066; });
(void)({ const Value t60067 = c2_32686; invoke(t60067, NM(204), SITE(37420), nullptr, uint32_t(0)); });
}
} }
for (Walk t60068(listed({Value(0.9), Value(1.5), Value(2.1)})); t60068.next();) { Value r4_32702 = t60068.now();
{
Value hh_32703 = (truthy(e_32695) ? add(add(y_32694, r4_32702), Value(0.2)) : Value(((num(add(y_32694, Value(G.HALF4_3774))) - num(r4_32702)) - 0.4)));
(void)({ const Value t60069[] = {G.Z0_3771, Value(z1_32693), hh_32703, add(hh_32703, Value(0.14)), ({ const Value t60070[] = {K2_32680, ({ const Value t60071 = face7_32691; ({ const Value t60072[] = {Value(function(w3685, "", 1, {}, 2))}; invoke(t60071, NM(16), SITE(37421), t60072, uint32_t(1)); }); }), Value(0.8)}; call(G.lit5_3781, undefined, t60070, uint32_t(3)); }), Value(s2_32689), Value(s2_32689), Value(0.3)}; call(quad2_32688, undefined, t60069, uint32_t(8)); });
}
}
}
}
(void)({ const Value t60074 = ({ const Value t60073[] = {K2_32680, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit5_3781, undefined, t60073, uint32_t(3)); }); set(c2_32686, NM(27), t60074, SITE(37422)); t60074; });
for (Walk t60075(listed({Value(((G.HALF4_3774 + up6_32692) + 0.5)), Value(((G.HALF4_3774 + up6_32692) + 2.2)), Value(((G.HALF4_3774 - up6_32692) - 0.6))})); t60075.next();) { Value y_32705 = t60075.now();
{
const Value t60077 = listOf(({ const Value t60076[] = {Value(z1_32693), y_32705, Value(s2_32689)}; call(p_32687, undefined, t60076, uint32_t(3)); })); Value x_32706 = element(t60077, 0.0); Value yy_32707 = element(t60077, 1.0);
(void)({ const Value t60078 = c2_32686; invoke(t60078, NM(119), SITE(37423), nullptr, uint32_t(0)); });
(void)({ const Value t60079 = c2_32686; ({ const Value t60080[] = {x_32706, yy_32707, Value(Jmax(1.0, ({ double t60081 = (0.16 * num(get(K2_32680, NM(116), SITE(37424)))); (t60081 / num(add(Value(z1_32693), get(K2_32680, NM(517), SITE(37425))))); }))), Value(0.0), Value(7.0)}; invoke(t60079, NM(275), SITE(37426), t60080, uint32_t(5)); }); });
(void)({ const Value t60082 = c2_32686; invoke(t60082, NM(204), SITE(37427), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t60083 = c2_32686; invoke(t60083, NM(40), SITE(37428), nullptr, uint32_t(0)); });
return undefined;
}
// tea 122756
Value f3784(Value K2_33423, Value n3_33424, Value z_33425, Value i0_33426, Value N8_33427, Value x02_33428, Value dx_33429, Value SP_33430, Value Y_33431) { Globals& G = *now_; 
const Value t61585 = K2_33423; needObject(t61585); Value c2_33432 = get(t61585, NM(186), SITE(38383)); Value L5_33433 = get(t61585, NM(207), SITE(38384)); Value css12_33434 = get(t61585, NM(479), SITE(38385)); Value mixc18_33435 = get(t61585, NM(480), SITE(38386)); Value world_33436 = get(t61585, NM(515), SITE(38387)); Value land3_33437 = get(t61585, NM(104), SITE(38388)); Value PY_33438 = get(t61585, NM(524), SITE(38389)); Value tone3_33439 = get(t61585, NM(372), SITE(38390)); Value z2_33440 = ({ Value t61586 = G.ROWS6_3914; element(t61586, add(n3_33424, Value(1.0))); }); Value sd_33441 = get(world_33436, NM(516), SITE(38391)); double dx2_33442 = ({ double t61587 = (num(get(K2_33423, NM(1598), SITE(38392))) * num(z2_33440)); (t61587 / num(get(K2_33423, NM(116), SITE(38393)))); }); Value flush2_33443 = ({ const Value t61588[] = {({ const Value t61589[] = {K2_33423}; call(G.dayOf2_3916, undefined, t61589, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_3920, undefined, t61588, uint32_t(5)); }); Value H22_33444 = Value(array()); Value ok2_33445 = Value(array()); Value here3_33446 = Value(array());
bool any2_33447 = false;
{ double i_33455 = 0.0;
for (; less(Value(i_33455), N8_33427, 0); (i_33455 = (i_33455 + 1.0))) {
{
double X_33456 = (num(add(i0_33426, Value(i_33455))) * num(dx_33429)); Value x_33457 = add(x02_33428, Value((i_33455 * num(SP_33430)))); Value X2_33458 = ({ Value t61595 = get(K2_33423, NM(103), SITE(38394)); add(t61595, Value(({ double t61594 = ({ double t61593 = (num(x_33457) - num(({ const Value t61591 = K2_33423; ({ const Value t61592[] = {get(K2_33423, NM(103), SITE(38395)), z2_33440}; invoke(t61591, NM(523), SITE(38396), t61592, uint32_t(2)); }); }))); (t61593 * num(add(z2_33440, get(K2_33423, NM(517), SITE(38397))))); }); (t61594 / num(get(K2_33423, NM(116), SITE(38398)))); }))); });
(void)({ double t61600 = i_33455; ({ const Value t61599 = ({ const Value t61596[] = {({ const Value t61597 = land3_33437; ({ const Value t61598[] = {add(n3_33424, Value(1.0)), get(K2_33423, NM(116), SITE(38399)), Value((num(X2_33458) / dx2_33442))}; invoke(t61597, NM(1500), SITE(38400), t61598, uint32_t(3)); }); }), z2_33440}; call(PY_33438, undefined, t61596, uint32_t(2)); }); put(H22_33444, Value(t61600), t61599); t61599; }); });
Value a2_33459 = ({ const Value t61601 = world_33436; ({ const Value t61602[] = {Value(X_33456), Value(function(w3785, "", 1, {}, 2))}; invoke(t61601, NM(267), SITE(38401), t61602, uint32_t(2)); }); });
(void)({ double t61607 = i_33455; ({ const Value t61606 = (less(a2_33459, Value(0.5), 1) ? ({ const Value t61603[] = {({ Value t61605 = ({ const Value t61604[] = {sd_33441, add(Value(3500.0), n3_33424), Value((X_33456 / (90.0 + (num(z_33425) * 0.5))))}; call(G.noise_269, undefined, t61604, uint32_t(3)); }); add(t61605, Value((num(a2_33459) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_267, undefined, t61603, uint32_t(3)); }) : Value(0.0)); put(here3_33446, Value(t61607), t61606); t61606; }); });
(void)({ double t61610 = i_33455; ({ const Value t61609 = (({ Value t61608 = element(H22_33444, i_33455); less(t61608, add(element(Y_33431, i_33455), Value(2.5)), 1); }) ? element(here3_33446, i_33455) : Value(0.0)); put(ok2_33445, Value(t61610), t61609); t61609; }); });
if (less(element(ok2_33445, i_33455), Value(0.0), 1)) {
(void)(any2_33447 = true);
}
}
} }
if (!any2_33447) {
return undefined;
}
Value col_33449 = ({ const Value t61611[] = {z_33425, ({ const Value t61612 = K2_33423; ({ const Value t61613[] = {({ const Value t61614 = L5_33433; ({ const Value t61615[] = {({ const Value t61616[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_33443)))}; call(G.rgb9_3923, undefined, t61616, uint32_t(3)); })}; invoke(t61614, NM(193), SITE(38402), t61615, uint32_t(1)); }); }), Value(1.0)}; invoke(t61612, NM(512), SITE(38403), t61613, uint32_t(2)); }); })}; call(tone3_33439, undefined, t61611, uint32_t(2)); }); Value dk_33450 = ({ const Value t61617[] = {({ const Value t61618[] = {({ const Value t61619[] = {z_33425, ({ const Value t61620 = L5_33433; ({ const Value t61621[] = {listed({Value(52.0), Value(64.0), Value(40.0)})}; invoke(t61620, NM(193), SITE(38404), t61621, uint32_t(1)); }); })}; call(tone3_33439, undefined, t61619, uint32_t(2)); }), get(L5_33433, NM(104), SITE(38405)), Value(0.2)}; call(mixc18_33435, undefined, t61618, uint32_t(3)); })}; call(css12_33434, undefined, t61617, uint32_t(1)); }); Value top3_33451 = ({ const Value t61622[] = {({ const Value t61623[] = {col_33449, ({ const Value t61624 = L5_33433; ({ const Value t61625[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t61624, NM(66), SITE(38406), t61625, uint32_t(1)); }); }), Value((0.28 * num(get(L5_33433, NM(502), SITE(38407)))))}; call(mixc18_33435, undefined, t61623, uint32_t(3)); })}; call(css12_33434, undefined, t61622, uint32_t(1)); });

(void)f3786(Value(function(w3788, "", 1, {N8_33427, c2_33432, x02_33428, SP_33430, Y_33431, H22_33444, css12_33434, col_33449, here3_33446}, 2)), N8_33427, ok2_33445);
Value G23_33453 = ({ const Value t61626[] = {Value(Jround((({ double t61627 = (less(z2_33440, Value(60.0), 0) ? 9.0 : 7.0); (t61627 * ((num(z_33425) / num(z2_33440)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp4_264, undefined, t61626, uint32_t(3)); });
for (Walk t61628(listed({listed({Value(0.0), dk_33450, Value(1.0)}), listed({Value((-0.32)), top3_33451, Value(0.55)})})); t61628.next();) { const Value t61629 = listOf(t61628.now()); Value o_33478 = element(t61629, 0.0); Value st6_33479 = element(t61629, 1.0); Value w_33480 = element(t61629, 2.0);
{
(void)({ const Value t61630 = c2_33432; invoke(t61630, NM(119), SITE(38408), nullptr, uint32_t(0)); });
(void)f3786(Value(function(w3790, "", 1, {G23_33453, o_33478, H22_33444, Y_33431, c2_33432, x02_33428, SP_33430, sd_33441, n3_33424, i0_33426, dx_33429, z_33425, here3_33446}, 2)), N8_33427, ok2_33445);
(void)({ const Value t61631 = st6_33479; set(c2_33432, NM(289), t61631, SITE(38409)); t61631; });
(void)({ const double t61632 = (truthy(o_33478) ? 0.5 : 0.75); set(c2_33432, NM(30), Value(t61632), SITE(38410)); t61632; });
(void)({ const double t61636 = (num(({ const Value t61633[] = {Value((({ double t61635 = ({ double t61634 = (truthy(o_33478) ? 0.34 : 0.5); (t61634 * num(get(K2_33423, NM(116), SITE(38411)))); }); (t61635 / num(add(z2_33440, get(K2_33423, NM(517), SITE(38412))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp4_264, undefined, t61633, uint32_t(3)); })) * num(w_33480)); set(c2_33432, NM(290), Value(t61636), SITE(38413)); t61636; });
(void)({ const Value t61637 = c2_33432; invoke(t61637, NM(291), SITE(38414), nullptr, uint32_t(0)); });
(void)({ const double t61638 = 1.0; set(c2_33432, NM(30), Value(t61638), SITE(38415)); t61638; });
}
}
if (less(z_33425, Value(480.0), 2)) {
{
double m3_33491 = ({ Value t61639 = get(K2_33423, NM(116), SITE(38416)); (num(t61639) / num(add(z_33425, get(K2_33423, NM(517), SITE(38417))))); }); double Q6_33492 = 46.0;
{ double j_33493 = std::floor(((num(i0_33426) * num(dx_33429)) / Q6_33492));
for (; ({ double t61641 = j_33493; (t61641 <= (((num(add(i0_33426, N8_33427)) * num(dx_33429)) / Q6_33492) + 1.0)); }); (j_33493 = (j_33493 + 1.0))) {
{
double X_33494 = (({ double t61643 = j_33493; (t61643 + (0.6 * num(({ const Value t61642[] = {sd_33441, add(Value(3520.0), n3_33424), Value(j_33493)}; call(G.hash_268, undefined, t61642, uint32_t(3)); })))); }) * Q6_33492); double i_33495 = (Jround((X_33494 / num(dx_33429))) - num(i0_33426));
if ((((i_33495 < 1.0) || (i_33495 >= (num(N8_33427) - 1.0))) || less(element(ok2_33445, i_33495), Value(0.5), 0))) {
continue;
}
Value P15_33496 = ({ const Value t61644[] = {K2_33423, add(x02_33428, Value((i_33495 * num(SP_33430)))), add(element(Y_33431, i_33495), Value(2.0)), Value((m3_33491 * num(({ const Value t61645[] = {Value(((({ Value t61646 = element(H22_33444, i_33495); (num(t61646) - num(element(Y_33431, i_33495))); }) - 2.5) / 3.0))}; call(G.clamp4_264, undefined, t61645, uint32_t(1)); })))), ({ const Value t61647[] = {get(K2_33423, NM(49), SITE(38418)), Value(0.5)}; call(css12_33434, undefined, t61647, uint32_t(2)); })}; call(G.pen6_3919, undefined, t61644, uint32_t(5)); }); Value q2_33497 = ({ const Value t61648[] = {({ const Value t61649[] = {z_33425, ({ const Value t61650 = L5_33433; ({ const Value t61651[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t61650, NM(193), SITE(38419), t61651, uint32_t(1)); }); })}; call(tone3_33439, undefined, t61649, uint32_t(2)); })}; call(css12_33434, undefined, t61648, uint32_t(1)); }); Value a2_33498 = ({ const Value t61652 = K2_33423; ({ const Value t61653[] = {add(add(add(TX(1293), Value(j_33493)), TX(115)), n3_33424), Value((1.4 * (less(get(get(K2_33423, NM(504), SITE(38420)), NM(608), SITE(38421)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t61652, NM(610), SITE(38422), t61653, uint32_t(2)); }); });
(void)({ const Value t61654 = P15_33496; ({ const Value t61655[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_33497, Value(Jmax(1.0, (0.16 * m3_33491)))}; invoke(t61654, NM(210), SITE(38423), t61655, uint32_t(3)); }); });
if ((m3_33491 > 1.2)) {
(void)({ const Value t61656 = P15_33496; ({ const Value t61657[] = {({ const Value t61658 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t61659[] = {Value(function(w3791, "", 1, {a2_33498}, 2))}; invoke(t61658, NM(16), SITE(38424), t61659, uint32_t(1)); }); }), q2_33497, Value(Jmax(0.8, (0.1 * m3_33491)))}; invoke(t61656, NM(210), SITE(38425), t61657, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// function 122843
Value w3791(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33498 = c.fn->held_()[0];  Value e_33499 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_33498, Value(((num(e_33499) * G.TAU54_3907) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_33498, Value(((num(e_33499) * G.TAU54_3907) / 3.0))))))))})});
}
// function 123755
Value w3879(const Call& c) { (void)c;     Value v_34158 = c[0]; 
return Value((num(v_34158) * 0.94));
}
// Q6 129749
Value f4099(Value a2_35897, Value b_35898, Value c2_35899, Value d_35900, Value col_35901, Value L5_35880) { Globals& G = *now_; 
return ({ const Value t67447 = L5_35880; ({ const Value t67448[] = {a2_35897, b_35898, c2_35899, d_35900, col_35901, Value(3.0), G.DECK2_4207, G.DECK2_4207, G.DECK2_4207, G.DECK2_4207}; invoke(t67447, NM(767), SITE(41357), t67448, uint32_t(10)); }); });
}
// put4 130087
Value f4144(Value L5_36246, Value l_36247, double kind3_36248, Value col_36249, Value W9_36250, Value second4_36251, Value share9_36252) { Globals& G = *now_; 
for (Walk t68047(G.T3_4238); t68047.next();) { Value t_36253 = t68047.now();
for (Walk t68048(t_36253); t68048.next();) { Value i_36254 = t68048.now();
{
Value e_36255 = element(l_36247, i_36254); Value w_36256 = ({ const Value t68049[] = {e_36255}; call(W9_36250, undefined, t68049, uint32_t(1)); });
(void)({ const Value t68050 = L5_36246; ({ const Value t68051[] = {get(e_36255, NM(124), SITE(41784)), ({ const Value t68052[] = {e_36255}; call(col_36249, undefined, t68052, uint32_t(1)); }), Value(kind3_36248), element(w_36256, 0.0), element(w_36256, 1.0), (truthy(second4_36251) ? ({ const Value t68053[] = {e_36255}; call(second4_36251, undefined, t68053, uint32_t(1)); }) : null), (truthy(second4_36251) ? ({ const Value t68054[] = {e_36255, i_36254}; call(share9_36252, undefined, t68054, uint32_t(2)); }) : Value(0.0))}; invoke(t68050, NM(691), SITE(41785), t68051, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 130550
Value w4241(const Call& c) { (void)c;   const double X_36806 = num(c.fn->held_()[0]);  Value q2_36824 = c[0]; 
return Value((std::fabs((X_36806 - num(get(q2_36824, NM(103), SITE(42573))))) < 150.0));
}
// function 130641
Value w4271(const Call& c) { (void)c;   const double X_37007 = num(c.fn->held_()[0]);  Value q2_37026 = c[0]; 
return Value((less(Value(X_37007), get(q2_37026, NM(103), SITE(42794)), 1) && less(Value(X_37007), get(q2_37026, NM(101), SITE(42795)), 0)));
}
// function 132344
Value w4404(const Call& c) { Globals& G = *now_; (void)c;   const Value e_38089 = c.fn->held_()[0]; const double m3_38084 = num(c.fn->held_()[1]);  Value h4_38092 = c[0]; 
return Value((equal(get(h4_38092, NM(271), SITE(44017)), e_38089) && ({ double t71409 = std::fabs((num(get(h4_38092, NM(481), SITE(44018))) - m3_38084)); less(Value(t71409), get(({ const Value t71408[] = {h4_38092}; call(G.niche_1541, undefined, t71408, uint32_t(1)); }), NM(295), SITE(44019)), 0); })));
}
// function 134879
Value w4461(const Call& c) { (void)c;   const Value q2_38559 = c.fn->held_()[0]; const Value L5_38557 = c.fn->held_()[1]; const Value out10_38556 = c.fn->held_()[2]; const Value R6_38558 = c.fn->held_()[3];  Value i_38590 = c[0]; Value X_38591 = c[1]; Value h4_38592 = c[2]; 
if (({ Value t71900 = ({ const Value t71899[] = {Value(0.0)}; call(h4_38592, undefined, t71899, uint32_t(1)); }); less(t71900, Value((equal(q2_38559, TX(53)) ? 0.75 : 0.2)), 0); })) {
{
Value o_38593 = ({ Value t71902 = add(L5_38557, Value(1.0)); add(t71902, Value((7.0 * num(({ const Value t71901[] = {Value(1.0)}; call(h4_38592, undefined, t71901, uint32_t(1)); }))))); }); Value l_38594 = Value(array());
{ double k_38595 = 0.0;
for (; (k_38595 < 4.0); (k_38595 = (k_38595 + 1.0))) {
(void)({ const Value t71904 = l_38594; ({ const Value t71905[] = {listed({add(X_38591, Value(({ double t71907 = k_38595; (t71907 * (1.0 + (2.0 * num(({ const Value t71906[] = {Value(2.0)}; call(h4_38592, undefined, t71906, uint32_t(1)); }))))); }))), add(o_38593, Value(((num(({ const Value t71908[] = {Value(3.0), Value(k_38595)}; call(h4_38592, undefined, t71908, uint32_t(2)); })) - 0.5) * 1.6)))})}; invoke(t71904, NM(2), SITE(44244), t71905, uint32_t(1)); }); });
} }
(void)({ const Value t71909 = out10_38556; ({ const Value t71910[] = {made(SHAPE(684), {l_38594, Value(0.06), listed({Value(0.56), Value(0.56), Value(0.57)})})}; invoke(t71909, NM(2), SITE(44245), t71910, uint32_t(1)); }); });
}
}
if (({ Value t71912 = ({ const Value t71911[] = {Value(4.0)}; call(h4_38592, undefined, t71911, uint32_t(1)); }); less(t71912, Value((equal(q2_38559, TX(53)) ? 0.22 : 0.3)), 0); })) {
{
double w_38596 = (1.1 + (1.5 * num(({ const Value t71913[] = {Value(7.0)}; call(h4_38592, undefined, t71913, uint32_t(1)); })))); double k_38597 = (3.5 + (6.0 * num(({ const Value t71914[] = {Value(8.0)}; call(h4_38592, undefined, t71914, uint32_t(1)); })))); bool far8_38598 = less(({ const Value t71915[] = {Value(5.0)}; call(h4_38592, undefined, t71915, uint32_t(1)); }), Value(0.5), 0); Value o_38599 = ({ Value t71918 = (far8_38598 ? add(L5_38557, Value(0.45)) : Value((-1.45))); add(t71918, Value(({ double t71917 = ((num((far8_38598 ? Value(((-2.25) - num(L5_38557))) : add(R6_38558, Value(1.0)))) - 0.45) - w_38596); (t71917 * num(({ const Value t71916[] = {Value(9.0)}; call(h4_38592, undefined, t71916, uint32_t(1)); }))); }))); }); double v_38600 = (less(({ const Value t71919[] = {Value(6.0)}; call(h4_38592, undefined, t71919, uint32_t(1)); }), Value(0.6), 0) ? 0.84 : 1.09); Value p_38602 = listed({listed({add(X_38591, Value(f4462(0.0, h4_38592))), add(o_38599, Value(f4462(1.0, h4_38592)))}), listed({add(X_38591, Value((k_38597 * 0.46))), add(o_38599, Value((f4462(2.0, h4_38592) * 0.6)))}), listed({({ Value t71920 = add(X_38591, Value(k_38597)); add(t71920, Value(f4462(3.0, h4_38592))); }), add(o_38599, Value(f4462(4.0, h4_38592)))}), listed({({ Value t71921 = add(add(X_38591, Value(k_38597)), Value(0.3)); add(t71921, Value(f4462(5.0, h4_38592))); }), ({ Value t71922 = add(o_38599, Value(w_38596)); add(t71922, Value(f4462(6.0, h4_38592))); })}), listed({add(X_38591, Value((k_38597 * 0.6))), ({ Value t71923 = add(o_38599, Value(w_38596)); add(t71923, Value((f4462(7.0, h4_38592) * 0.6))); })}), listed({({ Value t71924 = add(X_38591, Value(0.25)); add(t71924, Value(f4462(8.0, h4_38592))); }), ({ Value t71925 = add(o_38599, Value(w_38596)); add(t71925, Value(f4462(9.0, h4_38592))); })})});
(void)({ const Value t71926 = out10_38556; ({ const Value t71927[] = {made(SHAPE(683), {p_38602, listed({Value(v_38600), Value(v_38600), Value(v_38600)})}), made(SHAPE(684), {({ Arr* t71928 = array(2); spread(t71928, p_38602); t71928->push(element(p_38602, 0.0)); Value{t71928}; }), Value(0.05), listed({Value(0.66), Value(0.66), Value(0.67)})})}; invoke(t71926, NM(2), SITE(44246), t71927, uint32_t(2)); }); });
}
}
return undefined;
}
// tape2 135049
Value f4491(double x_38786, double w_38787, double n3_38788, Value L5_38557, Value R6_38558, Value out10_38556) { 
{ double i_38789 = 0.0;
for (; (i_38789 < 24.0); (i_38789 = (i_38789 + 1.0))) {
{ double j_38790 = 0.0;
for (; (j_38790 < n3_38788); (j_38790 = (j_38790 + 1.0))) {
{
Value o_38791 = add(L5_38557, Value((({ double t72095 = (num(R6_38558) - num(L5_38557)); (t72095 * i_38789); }) / 24.0))); Value e_38792 = add(L5_38557, Value((({ double t72096 = (num(R6_38558) - num(L5_38557)); (t72096 * (i_38789 + 1.0)); }) / 24.0))); double u_38793 = (x_38786 + (j_38790 * w_38787));
(void)({ const Value t72097 = out10_38556; ({ const Value t72098[] = {made(SHAPE(682), {listed({listed({Value(u_38793), o_38791}), listed({Value((u_38793 + w_38787)), o_38791}), listed({Value((u_38793 + w_38787)), e_38792}), listed({Value(u_38793), e_38792})}), (truthy(double(i32(({ double t72099 = i_38789; (t72099 + j_38790); })) & i32(1.0))) ? listed({Value(214.0), Value(172.0), Value(44.0)}) : listed({Value(34.0), Value(34.0), Value(36.0)}))})}; invoke(t72097, NM(2), SITE(44269), t72098, uint32_t(1)); }); });
}
} }
} }
return undefined;
}
// band6 135451
Value f4540(Value S44_39153, Value L5_39154, Value p_39155, Value at19_39156, double o_39157, double w_39158, double d_39159, Value y02_39160, Value y12_39161, Value tilt2_39162, Value col_39163) { Globals& G = *now_; 
Value a2_39164 = ({ const Value t72572 = S44_39153; ({ const Value t72573[] = {p_39155, Value(0.02)}; invoke(t72572, NM(158), SITE(44499), t72573, uint32_t(2)); }); }); Value b_39165 = ({ const Value t72574 = S44_39153; ({ const Value t72575[] = {p_39155, Value((-d_39159))}; invoke(t72574, NM(158), SITE(44500), t72575, uint32_t(2)); }); }); double l_39166 = (o_39157 - (w_39158 / 2.0)); double r4_39167 = (o_39157 + (w_39158 / 2.0)); double k_39168 = ((o_39157 > 0.0) ? 1.0 : (-1.0)); double hl_39169 = (((-num(tilt2_39162)) * k_39168) / 2.0); double hr_39170 = ((num(tilt2_39162) * k_39168) / 2.0);
(void)({ const Value t72576 = L5_39154; ({ const Value t72577[] = {f4541(a2_39164, l_39166, add(y02_39160, Value(hl_39169)), at19_39156, p_39155), f4541(a2_39164, r4_39167, add(y02_39160, Value(hr_39170)), at19_39156, p_39155), f4541(a2_39164, r4_39167, add(y12_39161, Value(hr_39170)), at19_39156, p_39155), f4541(a2_39164, l_39166, add(y12_39161, Value(hl_39169)), at19_39156, p_39155), ({ const Value t72578[] = {col_39163, Value(0.86)}; call(G.dim11_4450, undefined, t72578, uint32_t(2)); }), Value(3.0)}; invoke(t72576, NM(767), SITE(44501), t72577, uint32_t(6)); }); });
if ((o_39157 > 0.0)) {
(void)({ const Value t72579 = L5_39154; ({ const Value t72580[] = {f4541(b_39165, l_39166, add(y02_39160, Value(hl_39169)), at19_39156, p_39155), f4541(a2_39164, l_39166, add(y02_39160, Value(hl_39169)), at19_39156, p_39155), f4541(a2_39164, l_39166, add(y12_39161, Value(hl_39169)), at19_39156, p_39155), f4541(b_39165, l_39166, add(y12_39161, Value(hl_39169)), at19_39156, p_39155), ({ const Value t72581[] = {col_39163, Value(0.72)}; call(G.dim11_4450, undefined, t72581, uint32_t(2)); }), Value(3.0)}; invoke(t72579, NM(767), SITE(44502), t72580, uint32_t(6)); }); });
} else {
(void)({ const Value t72582 = L5_39154; ({ const Value t72583[] = {f4541(a2_39164, r4_39167, add(y02_39160, Value(hr_39170)), at19_39156, p_39155), f4541(b_39165, r4_39167, add(y02_39160, Value(hr_39170)), at19_39156, p_39155), f4541(b_39165, r4_39167, add(y12_39161, Value(hr_39170)), at19_39156, p_39155), f4541(a2_39164, r4_39167, add(y12_39161, Value(hr_39170)), at19_39156, p_39155), ({ const Value t72584[] = {col_39163, Value(0.72)}; call(G.dim11_4450, undefined, t72584, uint32_t(2)); }), Value(3.0)}; invoke(t72582, NM(767), SITE(44503), t72583, uint32_t(6)); }); });
}
(void)({ const Value t72585 = L5_39154; ({ const Value t72586[] = {f4541(b_39165, r4_39167, add(y02_39160, Value(hr_39170)), at19_39156, p_39155), f4541(b_39165, l_39166, add(y02_39160, Value(hl_39169)), at19_39156, p_39155), f4541(b_39165, l_39166, add(y12_39161, Value(hl_39169)), at19_39156, p_39155), f4541(b_39165, r4_39167, add(y12_39161, Value(hr_39170)), at19_39156, p_39155), ({ const Value t72587[] = {col_39163, Value(0.8)}; call(G.dim11_4450, undefined, t72587, uint32_t(2)); }), Value(3.0)}; invoke(t72585, NM(767), SITE(44504), t72586, uint32_t(6)); }); });
return undefined;
}
// h4 135784
Value f4567(Value o_39507, Value top3_39497, Value o0_39494) { 
return add(top3_39497, Value(((num(o_39507) - num(o0_39494)) * 0.055)));
}
// function 138246
Value w4697(const Call& c) { (void)c;     Value a2_40160 = c[0]; Value q2_40161 = c[1]; 
return listed({Value(({ Value t74537 = element(a2_40160, 0.0); Jmin(num(t74537), num(element(q2_40161, 0.0))); })), Value(({ Value t74538 = element(a2_40160, 1.0); Jmin(num(t74538), num(element(q2_40161, 1.0))); })), Value(({ Value t74539 = element(a2_40160, 2.0); Jmax(num(t74539), num(element(q2_40161, 2.0))); })), Value(({ Value t74540 = element(a2_40160, 3.0); Jmax(num(t74540), num(element(q2_40161, 3.0))); }))});
}
// function 138548
Value w4734(const Call& c) { (void)c;   Box* phi_40375 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back6_40400 = truthy(c.fn->held_()[1]);  Value s2_40402 = c[0]; 
return Value(({ double t74917 = ({ double t74914 = ({ double t74913 = std::fabs(num(get(s2_40402, NM(321), SITE(46471)))); Jmax(t74913, std::fabs(num(get(s2_40402, NM(322), SITE(46472))))); }); (t74914 * std::sin(num(phi_40375->v))); }); (t74917 + ({ Value t74916 = (back6_40400 ? ({ Value t74915 = get(s2_40402, NM(129), SITE(46473)); add(t74915, get(s2_40402, NM(1084), SITE(46474))); }) : Value((-num(get(s2_40402, NM(129), SITE(46475)))))); (num(t74916) * std::cos(num(phi_40375->v))); })); }));
}
// at19 138618
Value f4750(Value x_40489, Value b_40490, Value off3_40469, Value sg_40473, Value cols3_40475, Value sc_40465, Value M7_40474, Value out10_40467) { Globals& G = *now_; 
Value p_40491 = f4749(x_40489, cols3_40475, sc_40465, M7_40474, sg_40473, out10_40467); Value o_40492 = ({ const Value t74974[] = {p_40491, ({ Value t74976 = ({ const Value t74975[] = {p_40491}; call(off3_40469, undefined, t74975, uint32_t(1)); }); add(t74976, Value((num(sg_40473) * num(b_40490)))); })}; call(G.lay3_4171, undefined, t74974, uint32_t(2)); });
return listed({({ Value t74977 = get(p_40491, NM(7), SITE(46528)); add(t74977, element(o_40492, 0.0)); }), ({ Value t74978 = get(p_40491, NM(522), SITE(46529)); add(t74978, element(o_40492, 1.0)); })});
}
Value w4750(const Call& c) { (void)c; const Value off3_40469 = c.fn->held_()[0]; const Value sg_40473 = c.fn->held_()[1]; const Value cols3_40475 = c.fn->held_()[2]; const Value sc_40465 = c.fn->held_()[3]; const Value M7_40474 = c.fn->held_()[4]; const Value out10_40467 = c.fn->held_()[5]; return Value(f4750(c[0], c[1], off3_40469, sg_40473, cols3_40475, sc_40465, M7_40474, out10_40467)); }
// body 138697
Value w4763(const Call& c) { (void)c;   const Value lots_40534 = c.fn->held_()[0]; const Value out10_40523 = c.fn->held_()[1]; const Value at19_40532 = c.fn->held_()[2]; const double sg_40526 = num(c.fn->held_()[3]); const Value walk6_40528 = c.fn->held_()[4]; const Value sc_40521 = c.fn->held_()[5]; const Value off3_40525 = c.fn->held_()[6]; const Value mid6_40524 = c.fn->held_()[7]; const Value cols3_40530 = c.fn->held_()[8];  Value s2_40556 = c[0]; 
Value u_40557 = s2_40556;
while (truthy(get(u_40557, NM(176), SITE(46594)))) {
(void)(u_40557 = get(u_40557, NM(176), SITE(46595)));
}
Value e_40558 = ({ const Value t75051 = ({ const Value t75049 = lots_40534; ({ const Value t75050[] = {get(u_40557, NM(1318), SITE(46596))}; invoke(t75049, NM(75), SITE(46597), t75050, uint32_t(1)); }); }); truthy(t75051) ? t75051 : listed({Value(0.0), Value(0.0), f4761(Value(0.0), Value(0.0), walk6_40528, sc_40521, off3_40525, mid6_40524, sg_40526, cols3_40530, out10_40523), f4761(Value(0.0), Value(0.0), walk6_40528, sc_40521, off3_40525, mid6_40524, sg_40526, cols3_40530, out10_40523)}); }); Value p_40559 = f4759(Value((num(({ Value t75052 = get(s2_40556, NM(321), SITE(46598)); add(t75052, get(s2_40556, NM(322), SITE(46599))); })) / 2.0)), cols3_40530, sc_40521, mid6_40524, sg_40526, out10_40523); double y02_40560 = ({ Value t75053 = element(e_40558, 3.0); (num(t75053) - num(get(out10_40523, NM(8), SITE(46600)))); });
return made(SHAPE(711), {Value(function(w4764, "at", 3, {at19_40532, Value(y02_40560), off3_40525, cols3_40530, sc_40521, mid6_40524, Value(sg_40526), out10_40523}, 2)), listed({Value(((-sg_40526) * num(get(p_40559, NM(126), SITE(46601))))), Value((sg_40526 * num(get(p_40559, NM(186), SITE(46602)))))}), listed({get(p_40559, NM(186), SITE(46603)), get(p_40559, NM(126), SITE(46604))}), Value((truthy(({ const Value t75057 = ({ const Value t75056 = get(s2_40556, NM(176), SITE(46606)); truthy(t75056) ? t75056 : Value(equal(get(s2_40556, NM(1870), SITE(46607)), TX(2612))); }); truthy(t75057) ? t75057 : Value(equal(get(s2_40556, NM(1870), SITE(46608)), TX(2301))); })) ? 0.0 : ({ double t75055 = (({ Value t75054 = element(e_40558, 3.0); (num(t75054) - num(element(e_40558, 2.0))); }) + 0.3); (t75055 + Jmax(0.0, num(get(s2_40556, NM(368), SITE(46605))))); })))});
}
// sheet 138705
Value w4765(const Call& c) { (void)c;   const Value at19_40532 = c.fn->held_()[0]; const Value f3_40529 = c.fn->held_()[1]; const Value lots_40534 = c.fn->held_()[2]; const Value out10_40523 = c.fn->held_()[3]; const Value off3_40525 = c.fn->held_()[4]; const Value cols3_40530 = c.fn->held_()[5]; const Value sc_40521 = c.fn->held_()[6]; const Value mid6_40524 = c.fn->held_()[7]; const double sg_40526 = num(c.fn->held_()[8]); const Value walk6_40528 = c.fn->held_()[9];  Value x_40565 = c[0]; Value b_40566 = c[1]; Value low9_40567 = c[2]; 
Value q2_40568 = f4760(x_40565, b_40566, off3_40525, cols3_40530, sc_40521, mid6_40524, sg_40526, out10_40523);
Value y_40569 = Value(0.0);
if (truthy(low9_40567)) {
(void)(y_40569 = f4761(x_40565, b_40566, walk6_40528, sc_40521, off3_40525, mid6_40524, sg_40526, cols3_40530, out10_40523));
} else {
{
Value s2_40570 = null;
for (Walk t75058(get(f3_40529, NM(117), SITE(46609))); t75058.next();) { Value e_40571 = t75058.now();
if (((less(x_40565, Value((num(get(e_40571, NM(321), SITE(46610))) - 1.0)), 1) && less(x_40565, add(get(e_40571, NM(322), SITE(46611)), Value(1.0)), 0)) && !truthy(({ const Value t75060 = s2_40570; !truthy(t75060) ? t75060 : Value(({ Value t75059 = get(s2_40570, NM(369), SITE(46612)); less(t75059, get(e_40571, NM(369), SITE(46613)), 1); })); })))) {
(void)(s2_40570 = e_40571);
}
}
(void)(y_40569 = ({ const Value t75067 = ({ const Value t75066 = s2_40570; !truthy(t75066) ? t75066 : ({ Value t75062; t75062 = ({ const Value t75065 = ({ const Value t75063 = lots_40534; ({ const Value t75064[] = {get(s2_40570, NM(1318), SITE(46614))}; invoke(t75063, NM(75), SITE(46615), t75064, uint32_t(1)); }); }); if (t75065.none()) goto L75061; element(t75065, 3.0); }); L75061: t75062; }); }); truthy(t75067) ? t75067 : f4761(x_40565, b_40566, walk6_40528, sc_40521, off3_40525, mid6_40524, sg_40526, cols3_40530, out10_40523); }));
}
}
return listed({element(q2_40568, 0.0), Value(({ Value t75068 = y_40569; (num(t75068) - num(get(out10_40523, NM(8), SITE(46616)))); })), element(q2_40568, 1.0)});
}
// at19 140277
Value f4884(Value X_41353, double o_41354, Value h4_41355, Value A3_41345, Value m3_41347, Value e_41350) { 
Value p_41356 = ({ const Value t76686 = get(A3_41345, NM(1565), SITE(47681)); ({ const Value t76687[] = {add(get(m3_41347, NM(103), SITE(47682)), X_41353), Value(o_41354), h4_41355}; invoke(t76686, NM(1059), SITE(47683), t76687, uint32_t(3)); }); });
return listed({Value(({ Value t76688 = element(p_41356, 0.0); (num(t76688) - num(element(e_41350, 0.0))); })), Value(({ Value t76689 = element(p_41356, 1.0); (num(t76689) - num(element(e_41350, 1.0))); })), Value(({ Value t76690 = element(p_41356, 2.0); (num(t76690) - num(element(e_41350, 2.0))); }))});
}
// doors3 140289
Value f4888(Value A3_41363, Value st6_41364) { Globals& G = *now_; 
Value c2_41365 = ({ Value t76712; t76712 = ({ const Value t76713 = get(st6_41364, NM(457), SITE(47698)); if (t76713.none()) goto L76711; get(t76713, NM(234), SITE(47699)); }); L76711: t76712; }); Value m3_41366 = get(get(A3_41363, NM(4), SITE(47700)), NM(457), SITE(47701));
if ((((!truthy(c2_41365) || !equal(get(c2_41365, NM(1145), SITE(47702)), TX(609))) || (({ Value t76714 = add(get(m3_41366, NM(103), SITE(47703)), Value(47.0)); (num(t76714) - num(get(st6_41364, NM(103), SITE(47704)))); }) > 160.0)) || ({ Value t76715 = add(get(m3_41366, NM(103), SITE(47705)), Value(47.0)); less(t76715, get(st6_41364, NM(103), SITE(47706)), 0); }))) {
return undefined;
}
Value H7_41367 = ({ const Value t76717 = A3_41363; Value t76716 = get(t76717, NM(1923), SITE(47707)); if (!truthy(t76716)) { t76716 = ({ const Value t76718[] = {Value(8.0)}; construct(G.Heap_4727, t76718, uint32_t(1)); }); set(t76717, NM(1923), t76716, SITE(47708)); } t76716; }); Value e_41368 = get(A3_41363, NM(287), SITE(47709)); double o_41369 = ((G.ER2_4614 + 0.15) + 13.94);
(void)({ const double t76719 = 0.0; set(H7_41367, NM(126), Value(t76719), SITE(47710)); t76719; });
double w_41371 = (1.0 - num(({ const Value t76720[] = {get(c2_41365, NM(1083), SITE(47711)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t76720, uint32_t(3)); })));
if ((w_41371 > 0.02)) {
for (Walk t76721(listed({listed({Value(46.0), Value((46.0 + w_41371)), Value(0.0)}), listed({Value((48.0 - w_41371)), Value(48.0), Value(1.0)})})); t76721.next();) { const Value t76722 = listOf(t76721.now()); Value x02_41375 = element(t76722, 0.0); Value x12_41376 = element(t76722, 1.0); Value k_41377 = element(t76722, 2.0);
(void)({ const Value t76723 = H7_41367; ({ const Value t76724[] = {f4889(x02_41375, 0.0, A3_41363, m3_41366, o_41369, e_41368), f4889(x12_41376, 0.0, A3_41363, m3_41366, o_41369, e_41368), f4889(x12_41376, 2.25, A3_41363, m3_41366, o_41369, e_41368), f4889(x02_41375, 2.25, A3_41363, m3_41366, o_41369, e_41368), (truthy(k_41377) ? listed({Value(150.0), Value(156.0), Value(156.0)}) : listed({Value(142.0), Value(148.0), Value(148.0)})), Value(3.0)}; invoke(t76723, NM(767), SITE(47712), t76724, uint32_t(6)); }); });
}
}
if (truthy(get(H7_41367, NM(126), SITE(47713)))) {
{
(void)({ const Value t76725 = get(A3_41363, NM(537), SITE(47714)); ({ const Value t76726[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76725, NM(76), SITE(47715), t76726, uint32_t(2)); }); });
(void)({ const Value t76727 = get(A3_41363, NM(537), SITE(47716)); ({ const Value t76728[] = {TX(1971), get(H7_41367, NM(116), SITE(47717)), Value((num(get(H7_41367, NM(126), SITE(47718))) * 7.0))}; invoke(t76727, NM(780), SITE(47719), t76728, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4888(const Call& c) { (void)c;  return Value(f4888(c[0], c[1])); }
// bar4 140544
Value f4921(double h4_41597, double t_41598, Value c2_41599, Value L5_41472, Value X0_41591, Value o_41593, double y_41594, Value X1_41592, double e_41595, Value out10_41473, Value cache2_41478, Value sc_41471) { 
return ({ const Value t77134 = L5_41472; ({ const Value t77135[] = {f4906(X0_41591, o_41593, Value((y_41594 + h4_41597)), out10_41473, cache2_41478, sc_41471), f4906(X1_41592, o_41593, Value((e_41595 + h4_41597)), out10_41473, cache2_41478, sc_41471), f4906(X1_41592, o_41593, Value(((e_41595 + h4_41597) + t_41598)), out10_41473, cache2_41478, sc_41471), f4906(X0_41591, o_41593, Value(((y_41594 + h4_41597) + t_41598)), out10_41473, cache2_41478, sc_41471), c2_41599, Value(3.0)}; invoke(t77134, NM(767), SITE(47966), t77135, uint32_t(6)); }); });
}
// inside 144461
Value w5081(const Call& c) { Globals& G = *now_; (void)c;   const double H7_42499 = num(c.fn->held_()[0]); const double k_42497 = num(c.fn->held_()[1]); const double W9_42498 = num(c.fn->held_()[2]); const Value d_42500 = c.fn->held_()[3];  Value y_42531 = c[0]; Value x_42532 = c[1]; Value dir_42533 = c[2]; 
double r4_42534 = Jround(((H7_42499 - 2.0) - (num(y_42531) * k_42497)));
if (((r4_42534 < 0.0) || (r4_42534 >= H7_42499))) {
return x_42532;
}
{ double q2_42535 = 0.0;
for (; (q2_42535 < 18.0); (void)(q2_42535 = (q2_42535 + (1.0 / k_42497)))) {
{
Value i_42536 = ({ const Value t78293[] = {Value(Jround(((num(add(x_42532, Value((num(dir_42533) * q2_42535)))) * k_42497) + 4.0))), Value(0.0), Value((W9_42498 - 1.0))}; call(G.clamp4_264, undefined, t78293, uint32_t(3)); });
if (less(element(d_42500, add(Value((r4_42534 * W9_42498)), i_42536)), Value(150.0), 1)) {
return add(x_42532, Value((num(dir_42533) * q2_42535)));
}
}
} }
return x_42532;
}
// h4 146637
Value f5306(double e_43780, Value w_43761, Value side8_43778, Box* i_43774) { Globals& G = *now_; 
return ({ const Value t80224[] = {get(w_43761, NM(516), SITE(49735)), Value(((7900.0 + e_43780) + (less(side8_43778, Value(0.0), 1) ? 40.0 : 0.0))), i_43774->v}; call(G.hash_268, undefined, t80224, uint32_t(3)); });
}
// function 165690
Value w5530(const Call& c) { (void)c;   const Value fx2_45527 = c.fn->held_()[0]; const Value fy2_45528 = c.fn->held_()[1];  Value i_45538 = c[0]; 
return ({ const Value t83804 = ({ const Value t83802 = listed({Value(0.0), Value(1.0)}); ({ const Value t83803[] = {Value(function(w5531, "", 1, {fx2_45527, i_45538, fy2_45528}, 2))}; invoke(t83802, NM(16), SITE(52389), t83803, uint32_t(1)); }); }); ({ const Value t83805[] = {TX(2)}; invoke(t83804, NM(17), SITE(52390), t83805, uint32_t(1)); }); });
}
// fell 172011
Value f5565(Value s2_45788, Value c2_45789, Value where_45790, Box* stamp3_45680, Box* note2_45673) { Globals& G = *now_; 
Value D11_45791 = ({ Value t84204 = G.DOOMED_131; element(t84204, get(c2_45789, NM(2161), SITE(52788))); });
(void)({ const double t84205 = 0.0; put(c2_45789, get(D11_45791, NM(225), SITE(52789)), Value(t84205)); t84205; });
Value d_45792 = get(get(s2_45788, NM(2158), SITE(52790)), NM(2161), SITE(52791));
if (truthy(d_45792)) {
(void)({ const Value t84206 = global(NM(50), SITE(52792)); ({ const Value t84207[] = {d_45792, made(SHAPE(839), {TX(3030), add(({ const Value t84208[] = {s2_45788}; call(stamp3_45680->v, undefined, t84208, uint32_t(1)); }), Value(1.0))})}; invoke(t84206, NM(55), SITE(52793), t84207, uint32_t(2)); }); });
}
(void)({ const Value t84209[] = {s2_45788, ({ const Value t84210 = element(get(D11_45791, NM(1800), SITE(52794)), where_45790); truthy(t84210) ? t84210 : get(get(D11_45791, NM(1800), SITE(52795)), NM(670), SITE(52796)); }), TX(3031)}; call(note2_45673->v, undefined, t84209, uint32_t(3)); });
return get(D11_45791, NM(2162), SITE(52797));
}
Value w5565(const Call& c) { (void)c; Box* stamp3_45680 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_45673 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f5565(c[0], c[1], c[2], stamp3_45680, note2_45673)); }
// restOf 172007
Value f5651(Value c2_46039, Box* round53_45701, Box* HANDS3_45669) { Globals& G = *now_; 
Value l_46040 = ({ const Value t84966 = get(({ Value t84965 = G.KITS_130; element(t84965, get(get(c2_46039, NM(692), SITE(53535)), NM(152), SITE(53536))); }), NM(885), SITE(53537)); ({ const Value t84967[] = {Value(function(w5652, "", 1, {c2_46039}, 2))}; invoke(t84966, NM(70), SITE(53538), t84967, uint32_t(1)); }); });
return made(SHAPE(872), {({ const Value t84968[] = {({ const Value t84969 = l_46040; ({ const Value t84970[] = {Value(function(w5653, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS3_45669), 0)}, 2)), Value(0.0)}; invoke(t84969, NM(132), SITE(53539), t84970, uint32_t(2)); }); })}; call(round53_45701->v, undefined, t84968, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t84971 = l_46040; ({ const Value t84972[] = {Value(function(w5654, "", 2, {}, 2)), Value(0.0)}; invoke(t84971, NM(132), SITE(53540), t84972, uint32_t(2)); }); })) / 8.0))))});
}
// function 173171
Value w5679(const Call& c) { (void)c;     Value q2_46118 = c[0]; 
return (equal(q2_46118, TX(3247)) ? listed({TX(3247), TX(773)}) : listed({q2_46118}));
}
// gradeOf 173403
Value f5719(Value c2_46270, Value speedOf_46251, Value D11_46228) { Globals& G = *now_; 
return ({ const Value t85350 = G.GRADES_5737; ({ const Value t85351[] = {Value(function(w5720, "", 1, {speedOf_46251, c2_46270, D11_46228}, 2))}; invoke(t85350, NM(686), SITE(53956), t85351, uint32_t(1)); }); });
}
// function 176416
Value w5953(const Call& c) { (void)c;     Value p_47130 = c[0]; 
return Value((less(get(p_47130, NM(2394), SITE(57096)), Value(2.0), 1) || less(get(p_47130, NM(1145), SITE(57097)), Value(4.0), 0)));
}
// function 176587
Value w5986(const Call& c) { (void)c;   const Value day17_47207 = c.fn->held_()[0];  Value r4_47211 = c[0]; 
return Value(equal(get(get(r4_47211, NM(779), SITE(57413)), NM(502), SITE(57414)), day17_47207));
}
// function 176592
Value w5992(const Call& c) { (void)c;     Value x_47217 = c[0]; 
return element(x_47217, 1.0);
}
// function 177619
Value w6038(const Call& c) { (void)c;     Value q2_47416 = c[0]; 
return listed({get(q2_47416, NM(80), SITE(57760)), q2_47416});
}
// function 177787
Value w6084(const Call& c) { (void)c;     Value p2_47526 = c[0]; 
(void)({ const Value t89709 = p2_47526; ({ const Value t89710[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(4180), Value(0.035)}; invoke(t89709, NM(117), SITE(57913), t89710, uint32_t(3)); }); });
for (Walk t89711(listed({Value((-0.12)), Value(0.12)})); t89711.next();) { Value q2_47527 = t89711.now();
for (Walk t89712(listed({Value((-0.022)), Value(0.022)})); t89712.next();) { Value e_47528 = t89712.now();
(void)({ const Value t89713 = p2_47526; ({ const Value t89714[] = {q2_47527, e_47528, Value(0.024), TX(4180), Value(0.0)}; invoke(t89713, NM(171), SITE(57914), t89714, uint32_t(5)); }); });
}
}
return undefined;
}
// function 178297
Value w6108(const Call& c) { (void)c;   const Value s2_47623 = c.fn->held_()[0];  Value p2_47639 = c[0]; 
(void)({ const Value t89932 = p2_47639; ({ const Value t89933[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2781), Value(1.0), Value(0.02)}; invoke(t89932, NM(61), SITE(58099), t89933, uint32_t(7)); }); });
(void)({ const Value t89934 = p2_47639; ({ const Value t89935[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(4219), Value(1.0), Value(0.02)}; invoke(t89934, NM(61), SITE(58100), t89935, uint32_t(7)); }); });
(void)({ const Value t89936 = p2_47639; ({ const Value t89937[] = {TX(4220), Value(0.31), Value(0.335), Value(0.066), TX(309)}; invoke(t89936, NM(174), SITE(58101), t89937, uint32_t(5)); }); });
(void)({ const Value t89938 = p2_47639; ({ const Value t89939[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2784), Value(1.0), Value(0.01)}; invoke(t89938, NM(61), SITE(58102), t89939, uint32_t(7)); }); });
(void)({ const Value t89940 = p2_47639; ({ const Value t89941[] = {Value(toStr(({ const Value t89942 = get(s2_47623, NM(1983), SITE(58103)); !t89942.none() ? t89942 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(4221)}; invoke(t89940, NM(174), SITE(58104), t89941, uint32_t(5)); }); });
return undefined;
}
// function 179275
Value w6202(const Call& c) { (void)c;     Value p3_47958 = c[0]; 
(void)({ const Value t90700 = p3_47958; ({ const Value t90701[] = {Value(0.0), Value(0.08), Value(0.08), TX(4381), TX(4354), Value(0.005)}; invoke(t90700, NM(171), SITE(58490), t90701, uint32_t(6)); }); });
(void)({ const Value t90702 = p3_47958; ({ const Value t90703[] = {Value(0.0), Value(0.2), Value(0.055), TX(4381), TX(4354), Value(0.005)}; invoke(t90702, NM(171), SITE(58491), t90703, uint32_t(6)); }); });
(void)({ const Value t90704 = p3_47958; ({ const Value t90705[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(4295), Value(0.0)}; invoke(t90704, NM(61), SITE(58492), t90705, uint32_t(6)); }); });
(void)({ const Value t90706 = p3_47958; ({ const Value t90707[] = {Value(0.02), Value(0.2), Value(function(w6203, "", 1, {}, 2)), Value((-1.5))}; invoke(t90706, NM(638), SITE(58493), t90707, uint32_t(4)); }); });
return undefined;
}
// function 182056
Value w6412(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48601 = c.fn->held_()[0]; const double x02_48597 = num(c.fn->held_()[1]);  Value p_48610 = c[0]; 
if (less(t_48601, Value(6.6), 1)) {
{
Value q2_48611 = ({ const Value t92667[] = {t_48601, Value(6.6), Value(9.6)}; call(G.S37_6242, undefined, t92667, uint32_t(3)); });
(void)({ const Value t92668[] = {p_48610, Value(x02_48597), q2_48611, t_48601}; call(G.glitter_6273, undefined, t92668, uint32_t(4)); });
double f3_48612 = Jmod((num(t_48601) * 1.1), 1.0);
if (less(t_48601, Value(12.0), 0)) {
(void)({ const Value t92669 = p_48610; ({ const Value t92670[] = {Value((x02_48597 + 0.01)), ({ const Value t92671[] = {Value(0.21), Value(0.015), Value((f3_48612 * f3_48612))}; call(G.mix24_6237, undefined, t92671, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4706), Value(0.0)}; invoke(t92669, NM(472), SITE(59540), t92670, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 182398
Value w6530(const Call& c) { (void)c;   const Value c2_48958 = c.fn->held_()[0];  Value q2_48963 = c[0]; 
return Value(({ Value t93306 = get(q2_48963, NM(80), SITE(59991)); equal(t93306, ({ Value t93304; t93304 = ({ const Value t93305 = c2_48958; if (t93305.none()) goto L93303; get(t93305, NM(80), SITE(59992)); }); L93303: t93304; })); }));
}
// function 182496
Value w6541(const Call& c) { Globals& G = *now_; (void)c;     Value v_49032 = c[0]; 
return Value(double(i32(num(({ const Value t93364[] = {v_49032, Value(255.0), Value(0.55)}; call(G.mix25_6284, undefined, t93364, uint32_t(3)); }))) | i32(0.0)));
}
// function 182802
Value w6601(const Call& c) { (void)c;   const Value X_49286 = c.fn->held_()[0]; const double F6_49284 = num(c.fn->held_()[1]); const Value y_49294 = c.fn->held_()[2]; const bool engine3_49285 = truthy(c.fn->held_()[3]); const Value G23_49281 = c.fn->held_()[4]; const double down5_49293 = num(c.fn->held_()[5]); const Value show4_49295 = c.fn->held_()[6]; const Value mx_49289 = c.fn->held_()[7]; const double dir_49290 = num(c.fn->held_()[8]); const bool fresh5_49296 = truthy(c.fn->held_()[9]);  Value p_49299 = c[0]; 
(void)({ const Value t93849 = p_49299; ({ const Value t93850[] = {X_49286, Value(F6_49284), Value(function(w6602, "", 1, {y_49294, Value(F6_49284)}, 2))}; invoke(t93849, NM(638), SITE(60328), t93850, uint32_t(3)); }); });
(void)({ const Value t93851 = p_49299; ({ const Value t93852[] = {X_49286, y_49294, Value(function(w6603, "", 1, {Value(engine3_49285), G23_49281, Value(down5_49293)}, 2))}; invoke(t93851, NM(638), SITE(60329), t93852, uint32_t(3)); }); });
if (truthy(show4_49295)) {
(void)({ const Value t93853 = p_49299; ({ const Value t93854[] = {add(mx_49289, Value((dir_49290 * 0.36))), Value((F6_49284 + 1.46)), Value(function(w6605, "", 1, {Value(fresh5_49296)}, 2)), Value(0.0), Value(1.15)}; invoke(t93853, NM(638), SITE(60330), t93854, uint32_t(5)); }); });
}
return undefined;
}
// function 182866
Value w6624(const Call& c) { (void)c;   const bool gas_49354 = truthy(c.fn->held_()[0]);  Value p2_49362 = c[0]; 
if (gas_49354) {
{
(void)({ const Value t93968 = p2_49362; ({ const Value t93969[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t93970 = p2_49362; ({ const Value t93971[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4819)}), listed({Value(0.6), TX(1941)}), listed({Value(1.0), TX(4820)})}; invoke(t93970, NM(127), SITE(60380), t93971, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t93968, NM(61), SITE(60381), t93969, uint32_t(7)); }); });
(void)({ const Value t93972 = p2_49362; ({ const Value t93973[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(4148)}; invoke(t93972, NM(61), SITE(60382), t93973, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t93974 = p2_49362; ({ const Value t93975[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1836), Value(1.0), Value(0.015)}; invoke(t93974, NM(61), SITE(60383), t93975, uint32_t(7)); }); });
(void)({ const Value t93976 = p2_49362; ({ const Value t93977[] = {Value(0.03), Value(0.005), Value(0.03), TX(798)}; invoke(t93976, NM(171), SITE(60384), t93977, uint32_t(4)); }); });
(void)({ const Value t93978 = p2_49362; ({ const Value t93979[] = {TX(4822), Value(0.0), TX(4285), Value(0.014)}; invoke(t93978, NM(473), SITE(60385), t93979, uint32_t(4)); }); });
}
}
return undefined;
}
// fx 182885
Value w6627(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_49371 = c.fn->held_()[0]; const double wx_49367 = num(c.fn->held_()[1]); const double wy_49368 = num(c.fn->held_()[2]); const Value t_49370 = c.fn->held_()[3];  Value x_49374 = c[0]; Value V5_49375 = c[1]; Value X_49376 = c[2]; 
if (truthy(arc2_49371)) {
(void)({ const Value t93990[] = {x_49374, ({ const Value t93991[] = {Value(wx_49367)}; call(X_49376, undefined, t93991, uint32_t(1)); }), Value(({ Value t93992 = get(V5_49375, NM(8), SITE(60393)); (num(t93992) - (wy_49368 * num(get(V5_49375, NM(152), SITE(60394))))); })), get(V5_49375, NM(152), SITE(60395)), t_49370, Value(22.0), Value(0.7)}; call(G.sparks2_6062, undefined, t93990, uint32_t(7)); });
}
return undefined;
}
// back 191411
Value w6794(const Call& c) { Globals& G = *now_; (void)c;   const double held6_50129 = num(c.fn->held_()[0]);  Value p_50130 = c[0]; Value w_50131 = c[1]; Value h4_50132 = c[2]; 
(void)({ const Value t95411[] = {p_50130, w_50131, h4_50132, ({ Obj* t95412 = object(4); copyInto(t95412, G.NIGHTFIELD_6664); t95412->put(NM(2525), Value(1.0)); t95412->put(NM(2526), Value(0.8)); t95412->put(NM(2527), Value(0.22)); Value{t95412}; })}; call(G.strip3_6659, undefined, t95411, uint32_t(4)); });
if (truthy(held6_50129)) {
{
(void)({ const Value t95413[] = {p_50130, Value((-0.1)), Value(2.0), Value(0.3)}; call(G.rail2_6635, undefined, t95413, uint32_t(4)); });
(void)({ const Value t95414[] = {p_50130, Value(3.5), Value(6.0), Value(0.3)}; call(G.rail2_6635, undefined, t95414, uint32_t(4)); });
(void)({ const Value t95415 = p_50130; ({ const Value t95416[] = {TX(5023), ({ const Value t95417 = p_50130; ({ const Value t95418[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.94), listed({Value(0.0), TX(5024)}), listed({Value(0.45), TX(5025)}), listed({Value(1.0), TX(1832)})}; invoke(t95417, NM(127), SITE(61482), t95418, uint32_t(7)); }); })}; invoke(t95415, NM(473), SITE(61483), t95416, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t95419[] = {p_50130, Value((-0.1)), Value(1.7), Value(0.3), made(SHAPE(1195), {Value(1.0)})}; call(G.rail2_6635, undefined, t95419, uint32_t(5)); });
(void)({ const Value t95420[] = {p_50130, Value(4.1), Value(6.0), Value(0.3), made(SHAPE(1195), {Value(1.0)})}; call(G.rail2_6635, undefined, t95420, uint32_t(5)); });
(void)({ const Value t95421 = p_50130; ({ const Value t95422[] = {Value(1.7), Value(0.62), Value(function(w6795, "", 1, {}, 2)), Value((-0.55))}; invoke(t95421, NM(638), SITE(61484), t95422, uint32_t(4)); }); });
(void)({ const Value t95423 = p_50130; ({ const Value t95424[] = {Value(4.1), Value(0.62), Value(function(w6796, "", 1, {}, 2)), Value(0.5)}; invoke(t95423, NM(638), SITE(61485), t95424, uint32_t(4)); }); });
}
}
(void)({ const Value t95425[] = {p_50130, w_50131, Value(0.08), TX(5026), TX(5027), Value(80.0)}; call(G.grass2_6630, undefined, t95425, uint32_t(6)); });
return undefined;
}
// function 194429
Value w6818(const Call& c) { (void)c;   const Value list5_50187 = c.fn->held_()[0];  Value f3_50192 = c[0]; 
return ({ const Value t95560 = list5_50187; ({ const Value t95561[] = {f3_50192}; invoke(t95560, NM(208), SITE(61570), t95561, uint32_t(1)); }); });
}
// restage 195226
Value f6852() { Globals& G = *now_; 
if (truthy(get(G.S43_6810, NM(654), SITE(62146)))) {
{
if (truthy(({ Value t96061; t96061 = ({ const Value t96062 = get(G.S43_6810, NM(563), SITE(62147)); if (t96062.none()) goto L96060; get(t96062, NM(555), SITE(62148)); }); L96060: t96061; }))) {
(void)f6879(TX(5101), undefined);
}
return undefined;
}
}
if (truthy(({ const bool t96063 = equal(get(G.S43_6810, NM(1230), SITE(62149)), TX(52)); !t96063 ? Value(t96063) : call(G.asked4_5207, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t96066 = G.S43_6810; ({ const double t96065 = ({ const double t96064 = 0.0; set(G.S43_6810, NM(2027), Value(t96064), SITE(62150)); t96064; }); set(t96066, NM(392), Value(t96065), SITE(62151)); t96065; }); });
(void)call(G.pedals_6865, undefined, nullptr, uint32_t(0));
Value t_50313 = get(G.host4_6791, NM(219), SITE(62152)); bool dead2_50314 = less(get(t_50313, NM(2001), SITE(62153)), Value(0.0), 2);
(void)({ const Value t96067 = G.host4_6791; ({ const Value t96068[] = {TX(5102)}; invoke(t96067, NM(2539), SITE(62154), t96068, uint32_t(1)); }); });
if ((less(get(get(G.S43_6810, NM(2548), SITE(62155)), NM(2549), SITE(62156)), Value(2.0), 0) && (((less(get(t_50313, NM(2001), SITE(62157)), Value(100.0), 0) || less(get(t_50313, NM(2008), SITE(62158)), Value(100.0), 0)) || less(get(t_50313, NM(1845), SITE(62159)), Value(100.0), 0)) || less(get(t_50313, NM(2154), SITE(62160)), Value(0.0), 1)))) {
{
(void)f6832();
if ((equal(get(get(G.S43_6810, NM(2548), SITE(62161)), NM(2549), SITE(62162)), Value(0.0)) && dead2_50314)) {
(void)({ const Value t96069 = G.host4_6791; ({ const Value t96070[] = {TX(3503), made(SHAPE(1212), {Value(false)})}; invoke(t96069, NM(2539), SITE(62163), t96070, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S43_6810, NM(2548), SITE(62164)), NM(2549), SITE(62165)), Value(0.0)) && !dead2_50314) && equal(get(t_50313, NM(1913), SITE(62166)), Value(5.0))) && !less(get(t_50313, NM(449), SITE(62167)), Value(0.0), 1))) {
(void)({ const Value t96071 = G.host4_6791; ({ const Value t96072[] = {TX(3503), made(SHAPE(1212), {Value(false)})}; invoke(t96071, NM(2539), SITE(62168), t96072, uint32_t(2)); }); });
}
(void)f6841();
(void)call(G.back4_5208, undefined, nullptr, uint32_t(0));
if (({ ({ Value t96075 = G.S43_6810; ({ const Value t96074 = add(({ const Value t96073 = get(G.S43_6810, NM(293), SITE(62169)); truthy(t96073) ? t96073 : Value(0.0); }), Value(1.0)); set(t96075, NM(293), t96074, SITE(62170)); t96074; }); }); ((Jmod(num(get(G.S43_6810, NM(293), SITE(62171))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t96077; t96077 = ({ const Value t96078 = get(G.S43_6810, NM(2562), SITE(62172)); if (t96078.none()) goto L96076; get(t96078, NM(532), SITE(62173)); }); L96076: t96077; }), null) && ({ Value t96079 = get(get(G.S43_6810, NM(2562), SITE(62174)), NM(532), SITE(62175)); !equal(t96079, get(G.S43_6810, NM(532), SITE(62176))); }))) {
{
(void)({ const Value t96080 = G.pa_6792; ({ const Value t96081[] = {Value(1.0), Value(0.4), TX(40), add(TX(2744), ({ const Value t96082[] = {get(G.S43_6810, NM(532), SITE(62177))}; call(G.engineOf_128, undefined, t96082, uint32_t(1)); }))}; invoke(t96080, NM(1182), SITE(62178), t96081, uint32_t(4)); }); });
(void)({ const Value t96083 = G.pa_6792; ({ const Value t96084[] = {Value(1.0), Value(0.3), TX(5103), add(TX(2744), ({ const Value t96085[] = {get(get(G.S43_6810, NM(2562), SITE(62179)), NM(532), SITE(62180))}; call(G.engineOf_128, undefined, t96085, uint32_t(1)); }))}; invoke(t96083, NM(1182), SITE(62181), t96084, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t96088 = Jmod(num(get(G.S43_6810, NM(293), SITE(62182))), 2.0); !truthy(t96088) ? Value(t96088) : ({ const Value t96086 = G.pa_6792; ({ const Value t96087[] = {add(TX(5104), get(G.S43_6810, NM(532), SITE(62183)))}; invoke(t96086, NM(84), SITE(62184), t96087, uint32_t(1)); }); }); }))) {
(void)({ const Value t96089 = G.pa_6792; ({ const Value t96090[] = {Value(1.0), Value(0.4), add(TX(5104), get(G.S43_6810, NM(532), SITE(62185)))}; invoke(t96089, NM(1182), SITE(62186), t96090, uint32_t(3)); }); });
} else {
(void)({ const Value t96091 = G.pa_6792; ({ const Value t96092[] = {Value(1.0), Value(0.4), TX(40), add(TX(2744), ({ const Value t96093[] = {get(G.S43_6810, NM(532), SITE(62187))}; call(G.engineOf_128, undefined, t96093, uint32_t(1)); }))}; invoke(t96091, NM(1182), SITE(62188), t96092, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w6852(const Call& c) { (void)c;  return Value(f6852()); }
// function 197113
Value w6876(const Call& c) { Globals& G = *now_; (void)c;     Value b_50383 = c[0]; 
return ({ const Value t96508 = get(b_50383, NM(18), SITE(62608)); ({ const Value t96509[] = {TX(2613), Value(({ Value t96510 = get(get(b_50383, NM(105), SITE(62609)), NM(1136), SITE(62610)); equal(t96510, call(G.lit7_7164, undefined, nullptr, uint32_t(0))); }))}; invoke(t96508, NM(19), SITE(62611), t96509, uint32_t(2)); }); });
}
// chip 362
Value w6986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_50679 = c[0]; 
Value F6_50680 = (truthy(({ const Value t98307 = on14_50679; !truthy(t98307) ? t98307 : get(self, NM(4), SITE(64587)); })) ? call(G.chip_49, undefined, nullptr, uint32_t(0)) : null); Value has10_50681 = (equal(({ Value t98309; t98309 = ({ const Value t98310 = get(G.CHIP_48, NM(514), SITE(64589)); if (t98310.none()) goto L98308; get(t98310, NM(2428), SITE(64590)); }); L98308: t98309; }), self) ? get(G.CHIP_48, NM(514), SITE(64588)) : null);
if (equal(F6_50680, has10_50681)) {
return undefined;
}
if (truthy(has10_50681)) {
{
(void)({ const Value t98311 = get(has10_50681, NM(888), SITE(64591)); ({ const Value t98312[] = {get(self, NM(459), SITE(64592))}; invoke(t98311, NM(2702), SITE(64593), t98312, uint32_t(1)); }); });
(void)({ const Value t98313 = get(self, NM(287), SITE(64594)); ({ const Value t98314[] = {get(has10_50681, NM(888), SITE(64595))}; invoke(t98313, NM(2703), SITE(64596), t98314, uint32_t(1)); }); });
(void)({ const Value t98315 = get(self, NM(459), SITE(64597)); set(self, NM(547), t98315, SITE(64598)); t98315; });
(void)({ const Value t98318 = ({ const Value t98316 = get(self, NM(547), SITE(64599)); ({ const Value t98317[] = {TX(20), get(self, NM(780), SITE(64600))}; invoke(t98316, NM(43), SITE(64601), t98317, uint32_t(2)); }); }); set(self, NM(7), t98318, SITE(64602)); t98318; });
(void)({ const Value t98319 = null; set(has10_50681, NM(2428), t98319, SITE(64603)); t98319; });
(void)({ Value t98322 = get(has10_50681, NM(888), SITE(64606)); ({ const double t98321 = ({ const double t98320 = 1.0; set(get(has10_50681, NM(888), SITE(64604)), NM(42), Value(t98320), SITE(64605)); t98320; }); set(t98322, NM(29), Value(t98321), SITE(64607)); t98321; }); });
(void)({ const Value t98323 = null; set(self, NM(459), t98323, SITE(64608)); t98323; });
(void)({ const bool t98324 = true; set(self, NM(2580), Value(t98324), SITE(64609)); t98324; });
return undefined;
}
}
if (truthy(get(F6_50680, NM(2428), SITE(64610)))) {
(void)({ const Value t98325 = get(F6_50680, NM(2428), SITE(64611)); ({ const Value t98326[] = {Value(false)}; invoke(t98325, NM(2650), SITE(64612), t98326, uint32_t(1)); }); });
}
Value o_50682 = ({ const Value t98327 = get(self, NM(547), SITE(64613)); set(self, NM(459), t98327, SITE(64614)); t98327; }); Value c2_50683 = get(F6_50680, NM(888), SITE(64615));
for (Walk t98328(({ Arr* t98329 = array(1); spread(t98329, get(c2_50683, NM(2704), SITE(64616))); Value{t98329}; })); t98328.next();) { Value a2_50684 = t98328.now();
if (!truthy(({ const Value t98330 = listed({TX(5383), TX(5384)}); ({ const Value t98331[] = {get(a2_50684, NM(91), SITE(64617))}; invoke(t98330, NM(443), SITE(64618), t98331, uint32_t(1)); }); }))) {
(void)({ const Value t98332 = c2_50683; ({ const Value t98333[] = {get(a2_50684, NM(91), SITE(64619))}; invoke(t98332, NM(2705), SITE(64620), t98333, uint32_t(1)); }); });
}
}
for (Walk t98334(get(o_50682, NM(2704), SITE(64621))); t98334.next();) { Value a2_50685 = t98334.now();
if (!truthy(({ const Value t98335 = listed({TX(5383), TX(5384)}); ({ const Value t98336[] = {get(a2_50685, NM(91), SITE(64622))}; invoke(t98335, NM(443), SITE(64623), t98336, uint32_t(1)); }); }))) {
(void)({ const Value t98337 = c2_50683; ({ const Value t98338[] = {get(a2_50685, NM(91), SITE(64624)), get(a2_50685, NM(114), SITE(64625))}; invoke(t98337, NM(106), SITE(64626), t98338, uint32_t(2)); }); });
}
}
(void)({ const Value t98339 = self; set(F6_50680, NM(2428), t98339, SITE(64627)); t98339; });
(void)({ const Value t98340 = c2_50683; set(self, NM(547), t98340, SITE(64628)); t98340; });
(void)({ const Value t98341 = get(F6_50680, NM(1401), SITE(64629)); set(self, NM(7), t98341, SITE(64630)); t98341; });
(void)({ const Value t98342 = o_50682; ({ const Value t98343[] = {c2_50683}; invoke(t98342, NM(2702), SITE(64631), t98343, uint32_t(1)); }); });
(void)({ const double t98345 = ({ const double t98344 = 1.0; set(o_50682, NM(42), Value(t98344), SITE(64632)); t98344; }); set(o_50682, NM(29), Value(t98345), SITE(64633)); t98345; });
(void)({ const Value t98346 = get(self, NM(287), SITE(64634)); ({ const Value t98347[] = {c2_50683}; invoke(t98346, NM(2701), SITE(64635), t98347, uint32_t(1)); }); });
(void)({ const bool t98348 = true; set(self, NM(2580), Value(t98348), SITE(64636)); t98348; });
return undefined;
}
// function 756
Value w7044(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_50865 = c.fn->held_()[0];  Value k_50866 = c[0]; 
Value o_50867 = ({ Arr* t98761 = array(1); spread(t98761, element(all6_50865, k_50866)); Value{t98761}; });
(void)({ const Value t98763 = ({ const Value t98762 = element(G.NAMES_88, k_50866); truthy(t98762) ? t98762 : element(G.SIDE_116, k_50866); }); put(o_50867, Value(1.0), t98763); t98763; });
return o_50867;
}
// setCar 943
Value w7076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51007 = c[0]; 
(void)({ const Value t99009 = car3_51007; set(self, NM(1146), t99009, SITE(65219)); t99009; });
(void)({ const Value t99010 = null; set(self, NM(292), t99010, SITE(65220)); t99010; });
(void)({ const Value t99011 = get(self, NM(1005), SITE(65221)); invoke(t99011, NM(478), SITE(65222), nullptr, uint32_t(0)); });
Value all6_51008 = ({ const Value t99012 = global(NM(50), SITE(65223)); ({ const Value t99013[] = {({ const Value t99017 = ({ const Value t99015 = ({ const Value t99014[] = {car3_51007}; call(G.channels_63, undefined, t99014, uint32_t(1)); }); ({ const Value t99016[] = {Value(function(w7077, "", 1, {}, 2))}; invoke(t99015, NM(206), SITE(65224), t99016, uint32_t(1)); }); }); ({ const Value t99018[] = {Value(function(w7078, "", 1, {}, 2))}; invoke(t99017, NM(16), SITE(65225), t99018, uint32_t(1)); }); })}; invoke(t99012, NM(1388), SITE(65226), t99013, uint32_t(1)); }); });
Value want_51009 = ({ const Value t99021 = get(self, NM(2537), SITE(65227)); truthy(t99021) ? t99021 : ({ const Value t99019 = G.SIDE_STD_117; ({ const Value t99020[] = {Value(function(w7079, "", 1, {car3_51007}, 2))}; invoke(t99019, NM(16), SITE(65228), t99020, uint32_t(1)); }); }); });
if ((less(({ Value t99023; t99023 = ({ const Value t99024 = get(car3_51007, NM(2359), SITE(65229)); if (t99024.none()) goto L99022; get(t99024, NM(2304), SITE(65230)); }); L99022: t99023; }), Value(0.0), 1) && !truthy(({ const Value t99025 = want_51009; ({ const Value t99026[] = {TX(1263)}; invoke(t99025, NM(443), SITE(65231), t99026, uint32_t(1)); }); })))) {
{
(void)(want_51009 = ({ Arr* t99027 = array(1); spread(t99027, want_51009); Value{t99027}; }));
if (less(lengthOf(want_51009, SITE(65232)), Value(8.0), 0)) {
(void)({ const Value t99028 = want_51009; ({ const Value t99029[] = {TX(1263)}; invoke(t99028, NM(2), SITE(65233), t99029, uint32_t(1)); }); });
} else {
(void)({ Value t99035 = want_51009; ({ const Value t99034 = TX(1263); put(t99035, (truthy(({ const Value t99032 = want_51009; ({ const Value t99033[] = {TX(5411)}; invoke(t99032, NM(443), SITE(65236), t99033, uint32_t(1)); }); })) ? ({ const Value t99030 = want_51009; ({ const Value t99031[] = {TX(5411)}; invoke(t99030, NM(229), SITE(65234), t99031, uint32_t(1)); }); }) : Value((num(lengthOf(want_51009, SITE(65235))) - 1.0))), t99034); t99034; }); });
}
}
}
(void)(want_51009 = ({ const Value t99037 = ({ Arr* t99036 = array(1); spread(t99036, want_51009); Value{t99036}; }); ({ const Value t99038[] = {Value(function(w7080, "", 2, {}, 2))}; invoke(t99037, NM(78), SITE(65237), t99038, uint32_t(1)); }); }));
(void)({ const Value t99045 = ({ const Value t99043 = ({ const Value t99041 = ({ const Value t99039 = want_51009; ({ const Value t99040[] = {Value(function(w7081, "", 1, {car3_51007, all6_51008}, 2))}; invoke(t99039, NM(16), SITE(65238), t99040, uint32_t(1)); }); }); ({ const Value t99042[] = {global(NM(332), SITE(65239))}; invoke(t99041, NM(70), SITE(65240), t99042, uint32_t(1)); }); }); ({ const Value t99044[] = {Value(0.0), Value(8.0)}; invoke(t99043, NM(74), SITE(65241), t99044, uint32_t(2)); }); }); set(self, NM(186), t99045, SITE(65242)); t99045; });
{
Value L5_51019 = ({ const Value t99046 = G.RUN_91; ({ const Value t99047[] = {Value(function(w7082, "", 1, {all6_51008}, 2))}; invoke(t99046, NM(16), SITE(65243), t99047, uint32_t(1)); }); }); Value rest5_51020 = ({ const Value t99050 = ({ const Value t99048 = get(self, NM(186), SITE(65244)); ({ const Value t99049[] = {Value(function(w7083, "", 1, {}, 2))}; invoke(t99048, NM(70), SITE(65245), t99049, uint32_t(1)); }); }); ({ const Value t99051[] = {Value(function(w7084, "", 2, {}, 2))}; invoke(t99050, NM(78), SITE(65246), t99051, uint32_t(1)); }); }); Value sort2_51021 = Value(function(w7085, "sort2", 1, {self}, 2));
(void)({ const Value t99058 = ({ const Value t99052[] = {({ const Value t99056 = ({ Arr* t99053 = array(2); spread(t99053, ({ const Value t99054 = L5_51019; ({ const Value t99055[] = {Value(0.0), Value(4.0)}; invoke(t99054, NM(74), SITE(65247), t99055, uint32_t(2)); }); })); spread(t99053, rest5_51020); Value{t99053}; }); ({ const Value t99057[] = {Value(0.0), Value(Jmax(4.0, num(lengthOf(get(self, NM(186), SITE(65248)), SITE(65249)))))}; invoke(t99056, NM(74), SITE(65250), t99057, uint32_t(2)); }); })}; call(sort2_51021, undefined, t99052, uint32_t(1)); }); set(self, NM(293), t99058, SITE(65251)); t99058; });
(void)({ const Value t99063 = ({ const Value t99059[] = {({ const Value t99061 = ({ Arr* t99060 = array(2); spread(t99060, L5_51019); spread(t99060, rest5_51020); Value{t99060}; }); ({ const Value t99062[] = {Value(0.0), Value(6.0)}; invoke(t99061, NM(74), SITE(65252), t99062, uint32_t(2)); }); })}; call(sort2_51021, undefined, t99059, uint32_t(1)); }); set(self, NM(2713), t99063, SITE(65253)); t99063; });
}
(void)({ const Value t99067 = ({ const Value t99064[] = {({ const Value t99065 = get(self, NM(186), SITE(65254)); ({ const Value t99066[] = {Value(function(w7087, "", 1, {}, 2))}; invoke(t99065, NM(16), SITE(65255), t99066, uint32_t(1)); }); })}; construct(global(NM(306), SITE(65256)), t99064, uint32_t(1)); }); set(self, NM(112), t99067, SITE(65257)); t99067; });
(void)({ Value t99069 = G.HUD_71; ({ const Value t99068 = lengthOf(get(self, NM(186), SITE(65258)), SITE(65259)); set(t99069, NM(2714), t99068, SITE(65260)); t99068; }); });
(void)({ Value t99071 = G.HUD_71; ({ const Value t99070 = get(self, NM(186), SITE(65261)); set(t99071, NM(271), t99070, SITE(65262)); t99070; }); });
(void)({ const bool t99072 = true; set(get(self, NM(103), SITE(65263)), NM(2580), Value(t99072), SITE(65264)); t99072; });
return undefined;
}
// X 1341
double f7137(double i_51319, double a2_51303, double b_51304, Value w_51300) { 
return (((i_51319 - a2_51303) / ((b_51304 - 1.0) - a2_51303)) * num(w_51300));
}
// mph 1510
bool f7165(Value U2_51421) { 
return equal(get(U2_51421, NM(126), SITE(66072)), TX(1110));
}
// engineOf 3728
Value w7353(const Call& c) { Globals& G = *now_; (void)c;     Value i_52760 = c[0]; 
return (truthy(({ const bool t103245 = less(i_52760, Value((-10.0)), 0); !t103245 ? Value(t103245) : element(G.ROWS_126, i_52760); })) ? element(element(G.ROWS_126, i_52760), 1.0) : i_52760);
}
// cell 4368
Value w7365(const Call& c) { (void)c;     Value p_52796 = c[0]; Value x_52797 = c[1]; Value y_52798 = c[2]; Value h4_52799 = c[3]; Value c2_52800 = c[4]; Value w_52801 = c[5]; 
double q2_52802 = (num(h4_52799) / 2.0);
(void)({ const Value t103292 = c2_52800; set(get(p_52796, NM(7), SITE(68030)), NM(289), t103292, SITE(68031)); t103292; });
(void)({ const Value t103293 = w_52801; set(get(p_52796, NM(7), SITE(68032)), NM(290), t103293, SITE(68033)); t103293; });
(void)({ const Value t103294 = get(p_52796, NM(7), SITE(68034)); ({ const Value t103295[] = {Value((num(x_52797) - (q2_52802 * 0.9))), Value((num(y_52798) - (q2_52802 * 0.4))), Value((q2_52802 * 1.8)), Value((q2_52802 * 1.1))}; invoke(t103294, NM(607), SITE(68035), t103295, uint32_t(4)); }); });
for (Walk t103296(listed({Value((-1.0)), Value(1.0)})); t103296.next();) { Value m3_52803 = t103296.now();
{
(void)({ const Value t103297 = p_52796; ({ const Value t103298[] = {c2_52800, w_52801, add(x_52797, Value(((num(m3_52803) * q2_52802) * 0.5))), Value((num(y_52798) - (q2_52802 * 0.4))), add(x_52797, Value(((num(m3_52803) * q2_52802) * 0.5))), Value((num(y_52798) - (q2_52802 * 0.7)))}; invoke(t103297, NM(49), SITE(68036), t103298, uint32_t(6)); }); });
(void)({ const Value t103299 = p_52796; ({ const Value t103300[] = {c2_52800, w_52801, Value((num(add(x_52797, Value(((num(m3_52803) * q2_52802) * 0.5)))) - (q2_52802 * 0.2))), add(y_52798, Value((q2_52802 * 0.15))), add(add(x_52797, Value(((num(m3_52803) * q2_52802) * 0.5))), Value((q2_52802 * 0.2))), add(y_52798, Value((q2_52802 * 0.15)))}; invoke(t103299, NM(49), SITE(68037), t103300, uint32_t(6)); }); });
}
}
(void)({ const Value t103301 = p_52796; ({ const Value t103302[] = {c2_52800, w_52801, add(x_52797, Value((q2_52802 * 0.5))), Value((num(y_52798) - (q2_52802 * 0.05))), add(x_52797, Value((q2_52802 * 0.5))), add(y_52798, Value((q2_52802 * 0.35)))}; invoke(t103301, NM(49), SITE(68038), t103302, uint32_t(6)); }); });
return undefined;
}
// function 4858
Value w7414(const Call& c) { (void)c;   const Value pitch_53147 = c.fn->held_()[0]; const double need3_53151 = num(c.fn->held_()[1]);  Value e_53152 = c[0]; 
return Value(((num(pitch_53147) * num(e_53152)) >= need3_53151));
}
// live 5490
Value w7487(const Call& c) { Globals& G = *now_; (void)c;     Value p_53496 = c[0]; Value S44_53497 = c[1]; Value D11_53498 = c[2]; Value v_53499 = c[3]; 
Value x_53500 = get(p_53496, NM(7), SITE(69073));
(void)({ const Value t104883 = x_53500; invoke(t104883, NM(35), SITE(69074), nullptr, uint32_t(0)); });
(void)({ const Value t104884 = x_53500; invoke(t104884, NM(119), SITE(69075), nullptr, uint32_t(0)); });
(void)({ const Value t104885 = x_53500; ({ const Value t104886[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t104885, NM(120), SITE(69076), t104886, uint32_t(4)); }); });
(void)({ const Value t104887 = x_53500; ({ const Value t104888[] = {Value(91.0), Value((-8.0))}; invoke(t104887, NM(326), SITE(69077), t104888, uint32_t(2)); }); });
(void)({ const Value t104889 = x_53500; ({ const Value t104890[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU2_135), Value(true)}; invoke(t104889, NM(275), SITE(69078), t104890, uint32_t(6)); }); });
(void)({ const Value t104891 = x_53500; ({ const Value t104892[] = {TX(194)}; invoke(t104891, NM(121), SITE(69079), t104892, uint32_t(1)); }); });
(void)({ const Value t104893 = p_53496; ({ const Value t104894[] = {Value(84.0), Value(40.0), ({ const Value t104895[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t104896[] = {Value(({ Value t104897 = get(v_53499, NM(1992), SITE(69080)); (num(t104897) / num(get(get(D11_53498, NM(1146), SITE(69081)), NM(2536), SITE(69082)))); }))}; call(G.clamp2_136, undefined, t104896, uint32_t(1)); }))))))}; call(G.clk_137, undefined, t104895, uint32_t(1)); }), TX(5537), Value(40.0), Value(4.4), TX(6328), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104893, NM(1520), SITE(69083), t104894, uint32_t(9)); }); });
(void)({ const Value t104898 = p_53496; ({ const Value t104899[] = {Value((-84.0)), Value(40.0), ({ const Value t104900[] = {Value((200.0 + (132.0 * num(({ const Value t104901[] = {get(v_53499, NM(174), SITE(69084)), D11_53498}; call(G.fuel_157, undefined, t104901, uint32_t(2)); })))))}; call(G.clk_137, undefined, t104900, uint32_t(1)); }), TX(5537), Value(40.0), Value(4.4), TX(6328), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104898, NM(1520), SITE(69085), t104899, uint32_t(9)); }); });
(void)({ const Value t104902 = x_53500; invoke(t104902, NM(40), SITE(69086), nullptr, uint32_t(0)); });
(void)({ const Value t104903 = p_53496; ({ const Value t104904[] = {Value(43.0), Value(57.0), Value(4.6), TX(6322), get(v_53499, NM(224), SITE(69087)), TX(6329)}; invoke(t104903, NM(133), SITE(69088), t104904, uint32_t(6)); }); });
(void)({ const Value t104905 = p_53496; ({ const Value t104906[] = {get(v_53499, NM(38), SITE(69089)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t104907 = v_53499; ({ const Value t104908[] = {TX(5627), TX(6330)}; invoke(t104907, NM(190), SITE(69090), t104908, uint32_t(2)); }); }), TX(6331), made(SHAPE(1301), {Value(18.0)})}; invoke(t104905, NM(2754), SITE(69091), t104906, uint32_t(7)); }); });
(void)({ const Value t104909 = p_53496; ({ const Value t104910[] = {get(v_53499, NM(1119), SITE(69092)), Value(13.0), Value(52.0), Value(13.5), TX(5627), TX(6331), made(SHAPE(1302), {Value(3.0), Value(34.0)})}; invoke(t104909, NM(2754), SITE(69093), t104910, uint32_t(7)); }); });
(void)({ const Value t104911 = p_53496; ({ const Value t104912[] = {get(v_53499, NM(2755), SITE(69094)), Value(13.0), Value(64.0), Value(6.4), TX(6332), made(SHAPE(1303), {Value(1.0), Value(34.0)})}; invoke(t104911, NM(39), SITE(69095), t104912, uint32_t(6)); }); });
(void)({ const Value t104913 = p_53496; ({ const Value t104914[] = {Value(0.0), Value((-8.0)), ({ const Value t104915 = p_53496; ({ const Value t104916[] = {S44_53497, get(v_53499, NM(0), SITE(69096))}; invoke(t104915, NM(1510), SITE(69097), t104916, uint32_t(2)); }); }), TX(5537), Value(78.0), Value(5.4), TX(6333), Value(0.0)}; invoke(t104913, NM(1520), SITE(69098), t104914, uint32_t(8)); }); });
(void)({ const Value t104917 = p_53496; ({ const Value t104918[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(6334)}; invoke(t104917, NM(349), SITE(69099), t104918, uint32_t(4)); }); });
(void)({ const Value t104919 = p_53496; ({ const Value t104920[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(6335)}; invoke(t104919, NM(48), SITE(69100), t104920, uint32_t(5)); }); });
return undefined;
}
// back 5516
Value w7488(const Call& c) { Globals& G = *now_; (void)c;     Value p_53501 = c[0]; Value S44_53502 = c[1]; Value D11_53503 = c[2]; 
(void)({ const Value t104921 = p_53501; ({ const Value t104922[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5780), TX(5883), Value(1.4)}; invoke(t104921, NM(509), SITE(69101), t104922, uint32_t(5)); }); });
(void)({ const Value t104923 = p_53501; ({ const Value t104924[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(6336)}; invoke(t104923, NM(509), SITE(69102), t104924, uint32_t(3)); }); });
(void)({ const Value t104925 = p_53501; ({ const Value t104926[] = {Value(50.0), Value(3.0), Value(87.0), TX(6337)}; invoke(t104925, NM(349), SITE(69103), t104926, uint32_t(4)); }); });
(void)({ const Value t104927 = p_53501; ({ const Value t104928[] = {Value(50.0), Value(3.0), Value(85.6), TX(6338), TX(5580)}; invoke(t104927, NM(930), SITE(69104), t104928, uint32_t(5)); }); });
(void)({ const Value t104929 = p_53501; ({ const Value t104930[] = {S44_53502, Value(83.0), made(SHAPE(1297), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(6339), TX(6339), TX(6340)}), TX(5589)})}; invoke(t104929, NM(2748), SITE(69105), t104930, uint32_t(3)); }); });
(void)({ const Value t104931 = p_53501; ({ const Value t104932[] = {S44_53502, get(S44_53502, NM(24), SITE(69106)), get(S44_53502, NM(130), SITE(69107)), Value(84.2), Value(2.6), TX(5589)}; invoke(t104931, NM(1121), SITE(69108), t104932, uint32_t(6)); }); });
(void)({ const Value t104933 = p_53501; ({ const Value t104934[] = {S44_53502, Value(60.0), Value(13.5), TX(6339), made(SHAPE(1298), {made(SHAPE(1271), {Value(0.72), Value(0.13), Value(0.5)}), TX(6341)})}; invoke(t104933, NM(2749), SITE(69109), t104934, uint32_t(5)); }); });
(void)({ const Value t104935 = p_53501; ({ const Value t104936[] = {add(TX(5796), get(S44_53502, NM(2750), SITE(69110))), Value(50.0), Value(32.0), Value(8.0), TX(6342)}; invoke(t104935, NM(440), SITE(69111), t104936, uint32_t(5)); }); });
(void)({ const Value t104937 = p_53501; ({ const Value t104938[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(6343), TX(6344)}; invoke(t104937, NM(154), SITE(69112), t104938, uint32_t(7)); }); });
for (Walk t104939(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t104941[] = {D11_53503}; call(G.two_160, undefined, t104941, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(4147)}), listed({Value((-109.0)), Value(27.0), TX(5492)}), listed({Value((-61.0)), Value(27.0), TX(5491)})})); t104939.next();) { const Value t104940 = listOf(t104939.now()); Value px3_53504 = element(t104940, 0.0); Value py2_53505 = element(t104940, 1.0); Value n3_53506 = element(t104940, 2.0);
(void)({ const Value t104942 = p_53501; ({ const Value t104943[] = {px3_53504, py2_53505, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1355), {Value(4.0), n3_53506, TX(6339), TX(6337), Value(1.2), (equal(n3_53506, TX(5492)) ? TX(5589) : null), Value(8.4), Value(0.56)})}; invoke(t104942, NM(589), SITE(69113), t104943, uint32_t(6)); }); });
}
return undefined;
}
// function 6336
Value w7557(const Call& c) { Globals& G = *now_; (void)c;   const Value p_53867 = c.fn->held_()[0];  Value f3_53872 = c[0]; Value i_53873 = c[1]; 
Value a2_53874 = ({ const Value t106151[] = {Value(((-76.0) + (num(i_53873) * 38.0)))}; call(G.clk_137, undefined, t106151, uint32_t(1)); });
(void)({ const Value t106152 = p_53867; ({ const Value t106153[] = {Value((std::cos(num(a2_53874)) * 68.0)), Value((4.0 + (std::sin(num(a2_53874)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_53872, TX(5562), Value(0.12)}; invoke(t106152, NM(2753), SITE(69881), t106153, uint32_t(8)); }); });
return undefined;
}
// worn 7307
Value w7655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54355 = c[0]; Value t_54356 = c[1]; 
if (truthy(({ const Value t107536 = call(G.eights_108, undefined, nullptr, uint32_t(0)); truthy(t107536) ? t107536 : get(G.EYE_113, NM(654), SITE(71083)); }))) {
return undefined;
}
double w_54357 = ((num(call(G.slim_77, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double hi_54358 = (truthy(({ const Value t107537 = call(G.roomy_75, undefined, nullptr, uint32_t(0)); !truthy(t107537) ? t107537 : Value(!truthy(get(G.EYE_113, NM(654), SITE(71084)))); })) ? 40.0 : 0.0); double y_54359 = (((truthy(({ const double t107538 = hi_54358; !truthy(t107538) ? Value(t107538) : Value(less(get(G.HUD_71, NM(2714), SITE(71087)), Value(6.0), 1)); })) ? 0.0 : ((num(get(get(self, NM(103), SITE(71085)), NM(140), SITE(71086))) - hi_54358) / 4.0)) - 6.0) + hi_54358); double l0_54360 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? ({ Value t107539 = get(get(self, NM(103), SITE(71088)), NM(4), SITE(71089)); (num(t107539) - num(call(G.slim_77, undefined, nullptr, uint32_t(0)))); }) : 0.0); Value at19_54361 = listed({Value(l0_54360), Value(((l0_54360 + w_54357) + 8.0))});
(void)({ const Value t107540 = listed({listed({TX(5453), get(t_54356, NM(2001), SITE(71090))}), listed({TX(5454), get(t_54356, NM(2008), SITE(71091))})}); ({ const Value t107541[] = {Value(function(w7656, "", 2, {x_54355, at19_54361, Value(y_54359), Value(w_54357), self}, 2))}; invoke(t107540, NM(21), SITE(71092), t107541, uint32_t(1)); }); });
return undefined;
}
// trip 8123
Value w7763(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_54783 = ({ Value t108307 = get(self, NM(762), SITE(71826)); (num(t108307) * num(get(G.U_21, NM(152), SITE(71827)))); });
return ((w_54783 < 1000.0) ? ({ const Value t108308 = Value(w_54783); ({ const Value t108309[] = {Value(1.0)}; invoke(t108308, NM(437), SITE(71828), t108309, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_54783)))));
}
// oursAt 9537
Value w7898(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55367 = c[0]; Value out10_55368 = c[1]; 
return Value((less(out10_55368, Value(0.0), 0) ? (2.4 * num(out10_55368)) : ({ double t109829 = (G.LANE_288 * num(out10_55368)); (t109829 + ({ Value t109828 = get(q2_55367, NM(1430), SITE(73168)); (num(t109828) * Jmax(0.0, Jmin(1.0, ((num(out10_55368) - num(get(q2_55367, NM(126), SITE(73169)))) + 1.0)))); })); })));
}
// door 10701
Value w8012(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56045 = c[0]; Value w_56046 = c[1]; Value h4_56047 = c[2]; 
(void)({ const Value t111086 = P15_56045; ({ const Value t111087[] = {({ const Value t111088[] = {Value((-4.0)), Value((-4.0)), add(w_56046, Value(4.0)), add(h4_56047, Value(4.0))}; call(G.bx_400, undefined, t111088, uint32_t(4)); }), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t111086, NM(116), SITE(74064), t111087, uint32_t(2)); }); });
(void)({ const Value t111089 = P15_56045; ({ const Value t111090[] = {({ const Value t111091[] = {Value((-4.0)), Value((-4.0)), add(w_56046, Value(4.0)), add(h4_56047, Value(4.0))}; call(G.bx_400, undefined, t111091, uint32_t(4)); }), Value(0.0), w_56046, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.12), TX(92), Value(0.2)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.16)})})}; invoke(t111089, NM(131), SITE(74065), t111090, uint32_t(4)); }); });
(void)({ const Value t111092 = P15_56045; ({ const Value t111093[] = {({ const Value t111094[] = {Value((-4.0)), Value((-4.0)), add(w_56046, Value(4.0)), Value(7.0)}; call(G.bx_400, undefined, t111094, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t111092, NM(116), SITE(74066), t111093, uint32_t(2)); }); });
(void)({ const Value t111095 = P15_56045; ({ const Value t111096[] = {glue({TX(6908), w_56046, TX(6909)}), Value(2.6), TX(70), Value(0.75)}; invoke(t111095, NM(117), SITE(74067), t111096, uint32_t(4)); }); });
(void)({ const Value t111097 = P15_56045; ({ const Value t111098[] = {({ const Value t111099[] = {Value(1.0), Value(7.0), Value((num(w_56046) - 1.0)), Value((num(h4_56047) - 1.0))}; call(G.bx_400, undefined, t111099, uint32_t(4)); }), Value(1.4), TX(70), Value(0.4)}; invoke(t111097, NM(117), SITE(74068), t111098, uint32_t(4)); }); });
for (Walk t111100(listed({listed({Value(62.0), Value(94.0)}), listed({Value(106.0), Value(126.0)})})); t111100.next();) { const Value t111101 = listOf(t111100.now()); Value a2_56048 = element(t111101, 0.0); Value b_56049 = element(t111101, 1.0);
{
(void)({ const Value t111102 = P15_56045; ({ const Value t111103[] = {({ const Value t111104[] = {Value(7.0), a2_56048, Value(11.0), b_56049}; call(G.bx_400, undefined, t111104, uint32_t(4)); }), listed({Value(88.0), Value(94.0), Value(98.0)})}; invoke(t111102, NM(116), SITE(74069), t111103, uint32_t(2)); }); });
(void)({ const Value t111105 = P15_56045; ({ const Value t111106[] = {({ const Value t111107[] = {Value(8.0), add(a2_56048, Value(1.0)), Value(9.2), Value((num(b_56049) - 1.0))}; call(G.bx_400, undefined, t111107, uint32_t(4)); }), listed({Value(226.0), Value(230.0), Value(232.0)})}; invoke(t111105, NM(116), SITE(74070), t111106, uint32_t(2)); }); });
}
}
(void)({ const Value t111108 = P15_56045; ({ const Value t111109[] = {({ const Value t111110[] = {Value((num(w_56046) - 22.0)), Value(134.0), Value((num(w_56046) - 8.0)), Value(139.0)}; call(G.bx_400, undefined, t111110, uint32_t(4)); }), listed({Value(70.0), Value(92.0), Value(128.0)})}; invoke(t111108, NM(116), SITE(74071), t111109, uint32_t(2)); }); });
(void)f64(P15_56045, w_56046);
return undefined;
}
// top 10722
Value w8014(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56053 = c[0]; Value w_56054 = c[1]; Value h4_56055 = c[2]; 
(void)({ const Value t111125 = P15_56053; ({ const Value t111126[] = {({ const Value t111127[] = {Value((-9.0)), Value((-9.0)), add(w_56054, Value(9.0)), add(h4_56055, Value(9.0))}; call(G.bx_400, undefined, t111127, uint32_t(4)); }), listed({Value(222.0), Value(226.0), Value(226.0)})}; invoke(t111125, NM(116), SITE(74077), t111126, uint32_t(2)); }); });
return undefined;
}
// function 10861
Value w8026(const Call& c) { (void)c;   const double g_56086 = num(c.fn->held_()[0]);  Value t_56087 = c[0]; 
return Value((num(t_56087) / g_56086));
}
// function 11063
Value w8047(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56199 = c.fn->held_()[0]; const Value x02_56200 = c.fn->held_()[1]; const Value y_56202 = c.fn->held_()[2]; const Value drop4_56206 = c.fn->held_()[3]; const Value w_56203 = c.fn->held_()[4]; const Value x12_56201 = c.fn->held_()[5]; const double mid6_56211 = num(c.fn->held_()[6]); const double rise_56212 = num(c.fn->held_()[7]); const Value k2_56207 = c.fn->held_()[8];  Value s2_56218 = c[0]; 
(void)({ const Value t111288[] = {K2_56199, listed({listed({x02_56200, Value((num(y_56202) - num(drop4_56206))), Value((num(s2_56218) * num(w_56203)))}), listed({x12_56201, Value((num(y_56202) - num(drop4_56206))), Value((num(s2_56218) * num(w_56203)))}), listed({x12_56201, add(y_56202, Value(0.5)), Value((num(s2_56218) * num(w_56203)))}), listed({Value(mid6_56211), add(add(y_56202, Value(rise_56212)), Value(0.5)), Value((num(s2_56218) * num(w_56203)))})}), k2_56207, listed({Value(0.0), Value(0.0), s2_56218})}; call(G.flat_431, undefined, t111288, uint32_t(4)); });
(void)({ const Value t111289[] = {K2_56199, listed({listed({x02_56200, Value((num(y_56202) - num(drop4_56206))), Value((num(s2_56218) * num(w_56203)))}), listed({Value(mid6_56211), add(add(y_56202, Value(rise_56212)), Value(0.5)), Value((num(s2_56218) * num(w_56203)))}), listed({x02_56200, add(y_56202, Value(0.5)), Value((num(s2_56218) * num(w_56203)))})}), k2_56207, listed({Value(0.0), Value(0.0), s2_56218})}; call(G.flat_431, undefined, t111289, uint32_t(4)); });
return undefined;
}
// shade 11079
Value w8050(const Call& c) { (void)c;     Value P15_56230 = c[0]; Value d_56231 = c[1]; Value y02_56232 = c[2]; Value y12_56233 = c[3]; 
return ({ const Value t111307 = P15_56230; ({ const Value t111308[] = {d_56231, y02_56232, y12_56233, listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t111307, NM(127), SITE(74138), t111308, uint32_t(4)); }); });
}
// function 11277
Value w8076(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56286 = c.fn->held_()[0];  Value s2_56291 = c[0]; 
(void)({ const Value t111564[] = {K2_56286, Value((-66.0)), Value(30.0), Value((num(s2_56291) * 66.0)), Value(9.0), TX(6929)}; call(G.roll_435, undefined, t111564, uint32_t(6)); });
(void)({ const Value t111565[] = {K2_56286, listed({Value(40.0), Value(48.0), Value((num(s2_56291) * 40.0))}), listed({Value(70.0), Value(74.0), Value(0.0)}), Value(2.4), G.DARK3_418}; call(G.rod_433, undefined, t111565, uint32_t(5)); });
return undefined;
}
// nose 12052
Value w8145(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56484 = c[0]; 
(void)({ Value t112206 = ({ const Value t112205[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_444, undefined, t112205, uint32_t(4)); }); f97(P15_56484, t112206, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t112207 = P15_56484; ({ const Value t112208[] = {({ const Value t112209[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov3_446, undefined, t112209, uint32_t(3)); }), Value(0.5), TX(129), Value(0.8)}; invoke(t112207, NM(128), SITE(74401), t112208, uint32_t(4)); }); });
(void)({ const Value t112210 = P15_56484; ({ const Value t112211[] = {TX(143), ({ const Value t112212[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_444, undefined, t112212, uint32_t(4)); })}; invoke(t112210, NM(133), SITE(74402), t112211, uint32_t(2)); }); });
Value d_56485 = ({ const Value t112213[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112213, uint32_t(7)); });
(void)({ const Value t112214[] = {P15_56484, d_56485, Value(58.0), Value(72.0)}; call(G.hole_470, undefined, t112214, uint32_t(4)); });
(void)({ const Value t112215[] = {P15_56484, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(152), Value(0.6)}; call(G.slats_469, undefined, t112215, uint32_t(8)); });
(void)({ const Value t112216 = P15_56484; ({ const Value t112217[] = {d_56485, Value(1.2), TX(116), Value(0.8)}; invoke(t112216, NM(117), SITE(74403), t112217, uint32_t(4)); }); });
(void)({ const Value t112218[] = {P15_56484, ({ const Value t112219[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t112219, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole_470, undefined, t112218, uint32_t(4)); });
if (equal(({ const Value t112220 = get(get(P15_56484, NM(171), SITE(74404)), NM(829), SITE(74405)); truthy(t112220) ? t112220 : TX(727); }), TX(727))) {
{
(void)({ const Value t112221 = P15_56484; ({ const Value t112222[] = {({ const Value t112223[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov3_446, undefined, t112223, uint32_t(3)); }), G.RDD_481}; invoke(t112221, NM(129), SITE(74406), t112222, uint32_t(2)); }); });
(void)({ const Value t112224 = P15_56484; ({ const Value t112225[] = {({ const Value t112226[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov3_446, undefined, t112226, uint32_t(3)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t112224, NM(128), SITE(74407), t112225, uint32_t(4)); }); });
}
}
return undefined;
}
// back 12628
Value w8182(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56602 = c[0]; 
(void)({ const Value t112876 = P15_56602; ({ const Value t112877[] = {({ const Value t112878[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx3_445, undefined, t112878, uint32_t(5)); }), Value(0.7), TX(123), Value(0.4)}; invoke(t112876, NM(117), SITE(74591), t112877, uint32_t(4)); }); });
(void)({ const Value t112879[] = {P15_56602, Value((-30.0)), Value(176.0), Value(40.0), TX(129)}; call(G.spare_491, undefined, t112879, uint32_t(5)); });
(void)({ const Value t112880[] = {P15_56602, ({ const Value t112881[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx3_445, undefined, t112881, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one_488, undefined, t112880, uint32_t(5)); });
(void)({ const Value t112882 = P15_56602; ({ const Value t112883[] = {({ const Value t112884[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx3_445, undefined, t112884, uint32_t(4)); }), TX(165), Value(0.55)}; invoke(t112882, NM(116), SITE(74592), t112883, uint32_t(3)); }); });
(void)({ const Value t112885[] = {P15_56602, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_489, undefined, t112885, uint32_t(6)); });
(void)({ const Value t112886 = P15_56602; ({ const Value t112887[] = {({ const Value t112888[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx3_445, undefined, t112888, uint32_t(5)); }), TX(119)}; invoke(t112886, NM(116), SITE(74593), t112887, uint32_t(2)); }); });
(void)({ const Value t112889 = P15_56602; ({ const Value t112890[] = {({ const Value t112891[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx3_445, undefined, t112891, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112889, NM(127), SITE(74594), t112890, uint32_t(4)); }); });
(void)({ const Value t112892[] = {P15_56602, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(7023), Value(false), Value(1.2), TX(119)}; call(G.lam_7283, undefined, t112892, uint32_t(6)); });
(void)({ const Value t112893 = P15_56602; ({ const Value t112894[] = {({ const Value t112895[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx3_445, undefined, t112895, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t112893, NM(129), SITE(74595), t112894, uint32_t(2)); }); });
(void)({ const Value t112896[] = {P15_56602, Value(73.0), TX(121)}; call(G.plate_7287, undefined, t112896, uint32_t(3)); });
(void)({ const Value t112897 = P15_56602; ({ const Value t112898[] = {({ const Value t112899[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx3_445, undefined, t112899, uint32_t(5)); }), TX(59)}; invoke(t112897, NM(129), SITE(74596), t112898, uint32_t(2)); }); });
(void)({ const Value t112900[] = {P15_56602, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe_460, undefined, t112900, uint32_t(4)); });
return undefined;
}
// function 12644
Value w8184(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56603 = c.fn->held_()[0];   
return ({ const Value t112939 = P15_56603; ({ const Value t112940[] = {({ const Value t112941[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx3_445, undefined, t112941, uint32_t(4)); }), TX(70), Value(0.34)}; invoke(t112939, NM(116), SITE(74607), t112940, uint32_t(3)); }); });
}
// face 14399
Value w8311(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56902 = c[0]; 
(void)({ const Value t114630 = P15_56902; ({ const Value t114631[] = {({ const Value t114632[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx3_445, undefined, t114632, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t114630, NM(116), SITE(75106), t114631, uint32_t(3)); }); });
return undefined;
}
// back 14440
Value w8318(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56912 = c[0]; 
(void)({ const Value t114690[] = {P15_56912, ({ const Value t114691[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t114691, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one_488, undefined, t114690, uint32_t(5)); });
(void)({ const Value t114692 = P15_56912; ({ const Value t114693[] = {({ const Value t114694[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx3_445, undefined, t114694, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114692, NM(117), SITE(75124), t114693, uint32_t(4)); }); });
(void)({ const Value t114695[] = {P15_56912}; call(G.bare_537, undefined, t114695, uint32_t(1)); });
return undefined;
}
// nose 15531
Value w8393(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57138 = c[0]; 
(void)({ const Value t116099 = P15_57138; ({ const Value t116100[] = {({ const Value t116101[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx3_445, undefined, t116101, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t116099, NM(116), SITE(75646), t116100, uint32_t(3)); }); });
(void)f96(P15_57138, TX(117), Value(54.0), 74.0, 11.0, TX(152), undefined);
(void)f96(P15_57138, TX(143), Value(54.0), 54.0, 4.6, TX(119), undefined);
(void)({ const Value t116102 = P15_57138; ({ const Value t116103[] = {({ const Value t116104[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan_447, undefined, t116104, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t116102, NM(117), SITE(75647), t116103, uint32_t(4)); }); });
(void)({ const Value t116105 = P15_57138; ({ const Value t116106[] = {({ const Value t116107[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx3_445, undefined, t116107, uint32_t(5)); }), TX(119)}; invoke(t116105, NM(116), SITE(75648), t116106, uint32_t(2)); }); });
(void)({ const Value t116108[] = {P15_57138, Value(29.0), Value(42.0), TX(129), Value(73.0), Value(66.0)}; call(G.bump_7286, undefined, t116108, uint32_t(6)); });
return undefined;
}
// function 16258
Value w8467(const Call& c) { (void)c;     Value v_57282 = c[0]; 
return ({ Obj* t116811 = object(2); copyInto(t116811, v_57282); t116811->put(NM(7), Value((-num(get(v_57282, NM(7), SITE(75853)))))); Value{t116811}; });
}
// room 19364
Value w8556(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_57899 = 0.0;
for (Walk t121347(({ const Value t121348 = G.kept3_617; invoke(t121348, NM(1419), SITE(77441), nullptr, uint32_t(0)); })); t121347.next();) { Value m3_57900 = t121347.now();
(void)(sum5_57899 = ({ double t121350 = sum5_57899; (t121350 + (truthy(m3_57900) ? (({ Value t121349 = get(get(m3_57900, NM(189), SITE(77442)), NM(29), SITE(77443)); (num(t121349) * num(get(get(m3_57900, NM(189), SITE(77444)), NM(42), SITE(77445)))); }) * 8.0) : 0.0)); }));
}
for (Walk t121351(G.kept3_617); t121351.next();) { const Value t121352 = listOf(t121351.now()); Value k_57901 = element(t121352, 0.0); Value m3_57902 = element(t121352, 1.0);
{
if (({ double t121353 = sum5_57899; (t121353 <= G.ROOM_619); })) {
break;
}
if (truthy(({ const Value t121354 = m3_57902; !truthy(t121354) ? t121354 : Value(less(get(G.kept3_617, NM(111), SITE(77446)), Value(1.0), 1)); }))) {
{
(void)(sum5_57899 = ({ double t121356 = sum5_57899; (t121356 - (({ Value t121355 = get(get(m3_57902, NM(189), SITE(77447)), NM(29), SITE(77448)); (num(t121355) * num(get(get(m3_57902, NM(189), SITE(77449)), NM(42), SITE(77450)))); }) * 8.0)); }));
(void)({ Value t121359 = get(m3_57902, NM(189), SITE(77453)); ({ const double t121358 = ({ const double t121357 = 0.0; set(get(m3_57902, NM(239), SITE(77451)), NM(29), Value(t121357), SITE(77452)); t121357; }); set(t121359, NM(29), Value(t121358), SITE(77454)); t121358; }); });
if (truthy(get(m3_57902, NM(216), SITE(77455)))) {
(void)({ const double t121360 = 0.0; set(get(m3_57902, NM(216), SITE(77456)), NM(29), Value(t121360), SITE(77457)); t121360; });
}
(void)({ const Value t121361 = G.kept3_617; ({ const Value t121362[] = {k_57901}; invoke(t121361, NM(115), SITE(77458), t121362, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// add 19676
Value w8558(const Call& c) { (void)c;     Value a2_57908 = c[0]; Value b_57909 = c[1]; Value t121378 = c[2]; if (t121378.undef()) t121378 = Value(1.0); Value k_57910 = t121378; 
return listed({({ Value t121379 = element(a2_57908, 0.0); add(t121379, Value((num(element(b_57909, 0.0)) * num(k_57910)))); }), ({ Value t121380 = element(a2_57908, 1.0); add(t121380, Value((num(element(b_57909, 1.0)) * num(k_57910)))); }), ({ Value t121381 = element(a2_57908, 2.0); add(t121381, Value((num(element(b_57909, 2.0)) * num(k_57910)))); })});
}
// function 19786
Value w8588(const Call& c) { Globals& G = *now_; (void)c;     Value e_58006 = c[0]; 
return made(SHAPE(1446), {get(e_58006, NM(267), SITE(77593)), ({ const Value t121558[] = {get(e_58006, NM(117), SITE(77594))}; call(G.over_645, undefined, t121558, uint32_t(1)); }), (truthy(lengthOf(get(e_58006, NM(2894), SITE(77596)), SITE(77597))) ? ({ const Value t121559[] = {get(e_58006, NM(2894), SITE(77595))}; call(G.over_645, undefined, t121559, uint32_t(1)); }) : null)});
}
// f3 23877
Value f8656(Value r4_58214, double e_58215, Box* l_58210, double t_58212, Value R6_58207) { 
return ({ const Value t121972 = l_58210->v; ({ const Value t121973[] = {listed({Value((num(r4_58214) * std::cos((t_58212 + (e_58215 / num(R6_58207)))))), Value((num(r4_58214) * std::sin((t_58212 + (e_58215 / num(R6_58207))))))})}; invoke(t121972, NM(2), SITE(77787), t121973, uint32_t(1)); }); });
}
// fit 25986
Value w8747(const Call& c) { (void)c;     Value tube8_58548 = c[0]; Value wheel6_58549 = c[1]; 
for (Walk t123453(listed({Value(0.0), Value(145.0)})); t123453.next();) { Value x_58550 = t123453.now();
{
(void)({ const Value t123454[] = {listed({listed({x_58550, Value(13.0), Value((-37.0)), Value(1.6), Value(1.6)}), listed({x_58550, Value(13.0), Value(37.0), Value(1.6), Value(1.6)})}), TX(6444), Value(6.0)}; call(tube8_58548, undefined, t123454, uint32_t(3)); });
for (Walk t123455(listed({Value((-38.0)), Value(38.0)})); t123455.next();) { Value z_58551 = t123455.now();
{
(void)({ const Value t123456[] = {listed({listed({x_58550, Value(13.0), Value((num(z_58551) - 4.6)), Value(11.4), Value(11.4)}), listed({x_58550, Value(13.0), Value((num(z_58551) - 3.6)), Value(13.0), Value(13.0)}), listed({x_58550, Value(13.0), add(z_58551, Value(3.6)), Value(13.0), Value(13.0)}), listed({x_58550, Value(13.0), add(z_58551, Value(4.6)), Value(11.4), Value(11.4)})}), TX(2711), Value(16.0), Value(1.0), Value(0.04)}; call(tube8_58548, undefined, t123456, uint32_t(5)); });
(void)({ const Value t123457[] = {listed({listed({x_58550, Value(13.0), Value((num(z_58551) - 5.1)), Value(6.4), Value(6.4)}), listed({x_58550, Value(13.0), add(z_58551, Value(5.1)), Value(6.4), Value(6.4)})}), TX(6929), Value(12.0), Value(1.0), Value(0.04)}; call(tube8_58548, undefined, t123457, uint32_t(5)); });
(void)({ const Value t123458[] = {listed({listed({x_58550, Value(13.0), Value((num(z_58551) - 5.8)), Value(1.8), Value(1.8)}), listed({x_58550, Value(13.0), add(z_58551, Value(5.8)), Value(1.8), Value(1.8)})}), TX(6079), Value(6.0), Value(1.0), Value(0.1)}; call(tube8_58548, undefined, t123458, uint32_t(5)); });
}
}
}
}
(void)({ const Value t123459[] = {listed({listed({Value((-35.0)), Value(27.0), Value(0.0), Value(2.4), Value(18.0)}), listed({Value(158.0), Value(30.0), Value(0.0), Value(2.4), Value(18.0)})}), TX(8377), Value(8.0)}; call(tube8_58548, undefined, t123459, uint32_t(3)); });
(void)({ const Value t123460[] = {listed({listed({Value(52.0), Value(40.0), Value(0.0), Value(1.6), Value(17.0)}), listed({Value(34.0), Value(66.0), Value(0.0), Value(1.6), Value(17.0)})}), TX(8377), Value(8.0)}; call(tube8_58548, undefined, t123460, uint32_t(3)); });
(void)({ const Value t123461[] = {listed({Value(78.4), Value(65.4), Value(0.0)}), Value(13.4), Value((-64.0)), TX(376)}; call(wheel6_58549, undefined, t123461, uint32_t(4)); });
return undefined;
}
// bonnet 27252
Value w8796(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58751 = c[0]; 
Value g_58752 = ({ const Value t126030[] = {TX(8863)}; call(G.half_737, undefined, t126030, uint32_t(1)); });
(void)({ const Value t126031 = P15_58751; ({ const Value t126032[] = {g_58752}; invoke(t126031, NM(116), SITE(79210), t126032, uint32_t(1)); }); });
(void)({ const Value t126033 = P15_58751; ({ const Value t126034[] = {g_58752, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t126033, NM(127), SITE(79211), t126034, uint32_t(4)); }); });
(void)({ const Value t126035 = P15_58751; ({ const Value t126036[] = {g_58752, Value(0.45), TX(123), Value(0.7)}; invoke(t126035, NM(117), SITE(79212), t126036, uint32_t(4)); }); });
(void)({ const Value t126037 = P15_58751; ({ const Value t126038[] = {TX(8864), Value(0.35), TX(123), Value(0.4)}; invoke(t126037, NM(128), SITE(79213), t126038, uint32_t(4)); }); });
return undefined;
}
// cut 28206
Value w8852(const Call& c) { (void)c;     Value d_58960 = c[0]; 
Value t_58961 = ({ const Value t126926 = d_58960; ({ const Value t126927[] = {regex(TX(8984), "g")}; invoke(t126926, NM(309), SITE(79548), t126927, uint32_t(1)); }); }); Value out10_58962 = Value(array());
Value c2_58963 = TX(89); Value p_58964 = Value(array());
for (Walk t126928(t_58961); t126928.next();) { Value q2_58965 = t126928.now();
{
if (truthy(({ const Value t126929 = regex(TX(8985), ""); ({ const Value t126930[] = {q2_58965}; invoke(t126929, NM(72), SITE(79549), t126930, uint32_t(1)); }); }))) {
{
(void)(c2_58963 = q2_58965);
continue;
}
}
(void)({ const Value t126931 = p_58964; ({ const Value t126932[] = {Value(num(q2_58965))}; invoke(t126931, NM(2), SITE(79550), t126932, uint32_t(1)); }); });
if (({ Value t126934 = lengthOf(p_58964, SITE(79551)); equal(t126934, ({ Value t126933 = made(SHAPE(1470), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t126933, c2_58963); })); })) {
{
(void)({ const Value t126935 = out10_58962; ({ const Value t126936[] = {listed({c2_58963, p_58964})}; invoke(t126935, NM(2), SITE(79552), t126936, uint32_t(1)); }); });
(void)(p_58964 = Value(array()));
if (equal(c2_58963, TX(89))) {
(void)(c2_58963 = TX(473));
}
}
}
}
}
return out10_58962;
}
// box5 28246
Value w8858(const Call& c) { (void)c;     Value x_58993 = c[0]; Value y_58994 = c[1]; Value w_58995 = c[2]; Value h4_58996 = c[3]; Value t126964 = c[4]; if (t126964.undef()) t126964 = Value(0.0); Value r4_58997 = t126964; 
return glue({TX(89), add(Value((num(x_58993) - (num(w_58995) / 2.0))), r4_58997), TX(1), Value((num(y_58994) - (num(h4_58996) / 2.0))), TX(2726), Value((num(w_58995) - (2.0 * num(r4_58997)))), TX(483), r4_58997, TX(484), r4_58997, TX(1), r4_58997, TX(2727), Value((num(h4_58996) - (2.0 * num(r4_58997)))), TX(7252), r4_58997, TX(67), Value((-num(r4_58997))), TX(1), r4_58997, TX(2726), Value(((2.0 * num(r4_58997)) - num(w_58995))), TX(483), Value((-num(r4_58997))), TX(484), Value((-num(r4_58997))), TX(1), Value((-num(r4_58997))), TX(2727), Value(((2.0 * num(r4_58997)) - num(h4_58996))), TX(7252), Value((-num(r4_58997))), TX(67), r4_58997, TX(1), Value((-num(r4_58997))), TX(91)});
}
// slats2 28293
Value w8866(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59042 = c[0]; Value x_59043 = c[1]; Value y_59044 = c[2]; Value w_59045 = c[3]; Value h4_59046 = c[4]; Value t127015 = c[5]; if (t127015.undef()) t127015 = Value(4.0); Value n3_59047 = t127015; Value t127016 = c[6]; if (t127016.undef()) t127016 = TX(119); Value rim4_59048 = t127016; 
Value b_59049 = ({ const Value t127017[] = {x_59043, y_59044, w_59045, h4_59046, Value(1.0)}; call(G.box5_806, undefined, t127017, uint32_t(5)); });
(void)({ const Value t127018 = P15_59042; ({ const Value t127019[] = {b_59049, TX(70)}; invoke(t127018, NM(116), SITE(79579), t127019, uint32_t(2)); }); });
{ double i_59050 = 1.0;
for (; less(Value(i_59050), n3_59047, 2); (i_59050 = (i_59050 + 1.0))) {
(void)({ const Value t127021 = P15_59042; ({ const Value t127022[] = {glue({TX(89), Value(((num(x_59043) - (num(w_59045) / 2.0)) + 1.0)), TX(1), Value(({ double t127024 = (num(y_59044) - (num(h4_59046) / 2.0)); (t127024 + ({ double t127023 = (i_59050 * num(h4_59046)); (t127023 / num(add(n3_59047, Value(1.0)))); })); })), TX(2726), Value((num(w_59045) - 2.0))}), Value(0.5), TX(129), Value(0.5)}; invoke(t127021, NM(117), SITE(79580), t127022, uint32_t(4)); }); });
} }
(void)({ const Value t127025 = P15_59042; ({ const Value t127026[] = {glue({TX(89), x_59043, TX(1), Value(((num(y_59044) - (num(h4_59046) / 2.0)) + 1.0)), TX(2727), Value((num(h4_59046) - 2.0))}), Value(0.5), TX(129), Value(0.55)}; invoke(t127025, NM(117), SITE(79581), t127026, uint32_t(4)); }); });
(void)({ const Value t127027 = P15_59042; ({ const Value t127028[] = {b_59049, Value(0.6), rim4_59048, Value(0.9)}; invoke(t127027, NM(117), SITE(79582), t127028, uint32_t(4)); }); });
return undefined;
}
// function 29770
Value w8927(const Call& c) { (void)c;     const Value t129487 = listOf(c[0]); Value x_59389 = element(t129487, 0.0); Value y_59390 = element(t129487, 1.0); 
return listed({x_59389, y_59390});
}
// one2 29790
Value w8936(const Call& c) { (void)c;     Value P15_59424 = c[0]; Value kind3_59425 = c[1]; Value d_59426 = c[2]; Value col_59427 = c[3]; Value t129521 = c[4]; if (t129521.undef()) t129521 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow4_59428 = t129521; 
Value v_59429 = (equal(get(get(P15_59424, NM(171), SITE(80597)), NM(66), SITE(80598)), TX(8183)) ? Value(1.0) : ({ const Value t129525 = ({ Value t129523; t129523 = ({ const Value t129524 = get(get(P15_59424, NM(171), SITE(80595)), NM(66), SITE(80596)); if (t129524.none()) goto L129522; element(t129524, kind3_59425); }); L129522: t129523; }); truthy(t129525) ? t129525 : Value(0.0); }));
(void)({ const Value t129526 = P15_59424; ({ const Value t129527[] = {d_59426, col_59427}; invoke(t129526, NM(116), SITE(80599), t129527, uint32_t(2)); }); });
(void)({ const Value t129528 = P15_59424; ({ const Value t129529[] = {d_59426, Value(0.35), TX(70), Value(0.55)}; invoke(t129528, NM(117), SITE(80600), t129529, uint32_t(4)); }); });
if (less(v_59429, Value(0.01), 1)) {
{
(void)({ const Value t129530 = P15_59424; ({ const Value t129531[] = {d_59426, glow4_59428, v_59429}; invoke(t129530, NM(116), SITE(80601), t129531, uint32_t(3)); }); });
(void)({ const Value t129532 = P15_59424; ({ const Value t129533[] = {d_59426, TX(92), Value((0.3 * num(v_59429)))}; invoke(t129532, NM(116), SITE(80602), t129533, uint32_t(3)); }); });
}
}
return undefined;
}
// front 30833
Value w8979(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59657 = c[0]; 
Value roof6_59658 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t131354 = P15_59657; ({ const Value t131355[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t131354, NM(150), SITE(81293), t131355, uint32_t(3)); }); });
(void)({ const Value t131356 = P15_59657; ({ const Value t131357[] = {TX(9892), TX(70)}; invoke(t131356, NM(116), SITE(81294), t131357, uint32_t(2)); }); });
Value G23_59659 = ({ const Value t131358[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull2_835, undefined, t131358, uint32_t(1)); });
(void)({ const Value t131359[] = {P15_59657, G23_59659, Value(54.0), Value(160.0), made(SHAPE(1418), {Value(0.4)})}; call(G.shell2_839, undefined, t131359, uint32_t(5)); });
Value c2_59660 = ({ const Value t131360[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull2_835, undefined, t131360, uint32_t(1)); });
(void)({ const Value t131361 = P15_59657; ({ const Value t131362[] = {c2_59660, roof6_59658}; invoke(t131361, NM(116), SITE(81295), t131362, uint32_t(2)); }); });
(void)({ const Value t131363 = P15_59657; ({ const Value t131364[] = {c2_59660, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t131363, NM(127), SITE(81296), t131364, uint32_t(4)); }); });
(void)({ const Value t131365 = P15_59657; ({ const Value t131366[] = {c2_59660, Value(0.5), TX(70), Value(0.8)}; invoke(t131365, NM(117), SITE(81297), t131366, uint32_t(4)); }); });
(void)({ const Value t131367[] = {P15_59657, ({ const Value t131368[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull2_835, undefined, t131368, uint32_t(1)); }), ({ const Value t131369[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull2_835, undefined, t131369, uint32_t(1)); }), Value(107.0), Value(142.0)}; call(G.pane4_840, undefined, t131367, uint32_t(5)); });
(void)({ const Value t131370 = P15_59657; ({ const Value t131371[] = {TX(9893), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t131370, NM(117), SITE(81298), t131371, uint32_t(4)); }); });
(void)({ const Value t131372 = P15_59657; ({ const Value t131373[] = {TX(9894), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t131372, NM(117), SITE(81299), t131373, uint32_t(4)); }); });
(void)({ const Value t131374 = P15_59657; ({ const Value t131375[] = {({ const Value t131376[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_837, undefined, t131376, uint32_t(5)); }), TX(120)}; invoke(t131374, NM(116), SITE(81300), t131375, uint32_t(2)); }); });
(void)({ const Value t131377 = P15_59657; ({ const Value t131378[] = {({ const Value t131379[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_837, undefined, t131379, uint32_t(5)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t131377, NM(117), SITE(81301), t131378, uint32_t(4)); }); });
(void)({ const Value t131380 = P15_59657; ({ const Value t131381[] = {TX(9895), Value(0.5), TX(116), Value(0.8)}; invoke(t131380, NM(117), SITE(81302), t131381, uint32_t(4)); }); });
Value w_59661 = TX(9896);
(void)({ const Value t131382 = P15_59657; ({ const Value t131383[] = {w_59661, TX(120)}; invoke(t131382, NM(129), SITE(81303), t131383, uint32_t(2)); }); });
(void)({ const Value t131384[] = {P15_59657, w_59661, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.22), TX(1974), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.15)}), listed({Value(0.72), TX(113), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; call(G.side3_843, undefined, t131384, uint32_t(5)); });
(void)({ const Value t131385 = P15_59657; ({ const Value t131386[] = {w_59661, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.35), TX(1974), Value(0.1)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t131385, NM(135), SITE(81304), t131386, uint32_t(4)); }); });
(void)({ const Value t131387 = P15_59657; ({ const Value t131388[] = {w_59661, Value(0.5), TX(123), Value(0.7)}; invoke(t131387, NM(128), SITE(81305), t131388, uint32_t(4)); }); });
Value b_59662 = ({ const Value t131389[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull2_835, undefined, t131389, uint32_t(1)); });
(void)({ const Value t131390 = P15_59657; ({ const Value t131391[] = {b_59662, TX(120)}; invoke(t131390, NM(116), SITE(81306), t131391, uint32_t(2)); }); });
(void)({ const Value t131392 = P15_59657; ({ const Value t131393[] = {b_59662, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.5)}), listed({Value(0.32), TX(113), Value(0.15)}), listed({Value(0.5), TX(113), Value(0.05)}), listed({Value(0.68), TX(113), Value(0.15)}), listed({Value(0.8), TX(281), Value(0.5)}), listed({Value(1.0), TX(1974), Value(0.75)})})}; invoke(t131392, NM(131), SITE(81307), t131393, uint32_t(4)); }); });
(void)({ const Value t131394 = P15_59657; ({ const Value t131395[] = {b_59662, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1974), Value(0.4)}), listed({Value(0.2), TX(281), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t131394, NM(127), SITE(81308), t131395, uint32_t(4)); }); });
(void)({ const Value t131396 = P15_59657; ({ const Value t131397[] = {b_59662, Value(0.55), TX(123), Value(0.8)}; invoke(t131396, NM(117), SITE(81309), t131397, uint32_t(4)); }); });
for (Walk t131398(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t131398.next();) { const Value t131399 = listOf(t131398.now()); Value a2_59666 = element(t131399, 0.0); Value c1_59667 = element(t131399, 1.0); Value y_59668 = element(t131399, 2.0);
(void)({ const Value t131400 = P15_59657; ({ const Value t131401[] = {glue({TX(89), a2_59666, TX(9897), Value((num(a2_59666) - 1.0)), TX(9898), add(c1_59667, Value(1.0)), TX(8231), c1_59667, TX(1), y_59668}), Value(0.7), ((equal(a2_59666, Value(13.0)) || equal(a2_59666, Value(30.0))) ? TX(113) : TX(1974)), Value(0.6)}; invoke(t131400, NM(128), SITE(81310), t131401, uint32_t(4)); }); });
}
(void)({ const Value t131402 = P15_59657; ({ const Value t131403[] = {TX(9899), Value(0.5), TX(113), Value(0.5)}; invoke(t131402, NM(117), SITE(81311), t131403, uint32_t(4)); }); });
(void)({ const Value t131404 = P15_59657; ({ const Value t131405[] = {TX(9900), Value(0.4), TX(113), Value(0.5)}; invoke(t131404, NM(128), SITE(81312), t131405, uint32_t(4)); }); });
Value f3_59663 = TX(9901); Value i_59664 = TX(9902);
(void)({ const Value t131406 = P15_59657; ({ const Value t131407[] = {f3_59663, TX(116)}; invoke(t131406, NM(116), SITE(81313), t131407, uint32_t(2)); }); });
(void)({ const Value t131408 = P15_59657; ({ const Value t131409[] = {f3_59663, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t131408, NM(127), SITE(81314), t131409, uint32_t(4)); }); });
(void)({ const Value t131410 = P15_59657; ({ const Value t131411[] = {f3_59663, Value(0.4), TX(70), Value(0.7)}; invoke(t131410, NM(117), SITE(81315), t131411, uint32_t(4)); }); });
(void)({ const Value t131412 = P15_59657; ({ const Value t131413[] = {i_59664, TX(70)}; invoke(t131412, NM(116), SITE(81316), t131413, uint32_t(2)); }); });
for (Walk t131414(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t131414.next();) { const Value t131415 = listOf(t131414.now()); Value y_59669 = element(t131415, 0.0); Value x_59670 = element(t131415, 1.0);
{
(void)({ const Value t131416 = P15_59657; ({ const Value t131417[] = {glue({TX(89), Value((-num(x_59670))), TX(1), y_59669, TX(69), x_59670, TX(1), y_59669}), Value(1.0), TX(152), Value(1.0)}; invoke(t131416, NM(117), SITE(81317), t131417, uint32_t(4)); }); });
(void)({ const Value t131418 = P15_59657; ({ const Value t131419[] = {glue({TX(89), Value((-num(x_59670))), TX(1), Value((num(y_59669) - 0.5)), TX(69), x_59670, TX(1), Value((num(y_59669) - 0.5))}), Value(0.3), TX(70), Value(0.6)}; invoke(t131418, NM(117), SITE(81318), t131419, uint32_t(4)); }); });
}
}
(void)({ const Value t131420 = P15_59657; ({ const Value t131421[] = {TX(9903), Value(0.8), TX(152), Value(0.9)}; invoke(t131420, NM(128), SITE(81319), t131421, uint32_t(4)); }); });
(void)({ const Value t131422 = P15_59657; ({ const Value t131423[] = {TX(9904), TX(128)}; invoke(t131422, NM(129), SITE(81320), t131423, uint32_t(2)); }); });
(void)({ const Value t131424 = P15_59657; ({ const Value t131425[] = {TX(9905), Value(0.4), TX(70), Value(0.7)}; invoke(t131424, NM(128), SITE(81321), t131425, uint32_t(4)); }); });
(void)({ const Value t131426[] = {P15_59657, Value(49.6), Value(81.4), Value(7.4), TX(117)}; call(G.glassRound_845, undefined, t131426, uint32_t(5)); });
(void)({ const Value t131427 = P15_59657; ({ const Value t131428[] = {({ const Value t131429[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_838, undefined, t131429, uint32_t(3)); }), TX(70), Value(0.5)}; invoke(t131427, NM(129), SITE(81322), t131428, uint32_t(3)); }); });
(void)({ const Value t131430 = P15_59657; ({ const Value t131431[] = {({ const Value t131432[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_838, undefined, t131432, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t131430, NM(129), SITE(81323), t131431, uint32_t(2)); }); });
(void)({ const Value t131433 = P15_59657; ({ const Value t131434[] = {TX(143), ({ const Value t131435[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_838, undefined, t131435, uint32_t(3)); })}; invoke(t131433, NM(133), SITE(81324), t131434, uint32_t(2)); }); });
(void)({ const Value t131436 = P15_59657; ({ const Value t131437[] = {({ const Value t131438[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_838, undefined, t131438, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t131436, NM(128), SITE(81325), t131437, uint32_t(4)); }); });
(void)({ const Value t131439 = P15_59657; ({ const Value t131440[] = {TX(9906), TX(92), Value(0.5)}; invoke(t131439, NM(129), SITE(81326), t131440, uint32_t(3)); }); });
Value m3_59665 = TX(9907);
(void)({ const Value t131441 = P15_59657; ({ const Value t131442[] = {m3_59665, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t131441, NM(116), SITE(81327), t131442, uint32_t(2)); }); });
(void)({ const Value t131443 = P15_59657; ({ const Value t131444[] = {m3_59665, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t131443, NM(127), SITE(81328), t131444, uint32_t(4)); }); });
(void)({ const Value t131445 = P15_59657; ({ const Value t131446[] = {m3_59665, Value(0.45), TX(70), Value(0.7)}; invoke(t131445, NM(117), SITE(81329), t131446, uint32_t(4)); }); });
(void)({ const Value t131447 = P15_59657; ({ const Value t131448[] = {({ const Value t131449[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_838, undefined, t131449, uint32_t(3)); }), TX(128)}; invoke(t131447, NM(129), SITE(81330), t131448, uint32_t(2)); }); });
(void)({ const Value t131450 = P15_59657; ({ const Value t131451[] = {({ const Value t131452[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_838, undefined, t131452, uint32_t(3)); }), Value(0.25), TX(70), Value(0.7)}; invoke(t131450, NM(128), SITE(81331), t131451, uint32_t(4)); }); });
(void)({ const Value t131453 = P15_59657; ({ const Value t131454[] = {TX(9908), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t131453, NM(129), SITE(81332), t131454, uint32_t(2)); }); });
(void)({ const Value t131455 = P15_59657; ({ const Value t131456[] = {TX(9908), Value(0.4), TX(70), Value(0.7)}; invoke(t131455, NM(128), SITE(81333), t131456, uint32_t(4)); }); });
(void)({ const Value t131457 = P15_59657; ({ const Value t131458[] = {({ const Value t131459[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_837, undefined, t131459, uint32_t(5)); }), TX(70)}; invoke(t131457, NM(129), SITE(81334), t131458, uint32_t(2)); }); });
(void)({ const Value t131460 = P15_59657; ({ const Value t131461[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t131460, NM(136), SITE(81335), t131461, uint32_t(4)); }); });
return undefined;
}
// rear 34859
Value w9130(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60693 = c[0]; 
Value B14_60694 = ({ const Value t138553[] = {G.E44_915}; call(G.half_737, undefined, t138553, uint32_t(1)); });
(void)({ const Value t138554 = P15_60693; ({ const Value t138555[] = {B14_60694, TX(120)}; invoke(t138554, NM(116), SITE(83978), t138555, uint32_t(2)); }); });
(void)({ const Value t138556 = P15_60693; ({ const Value t138557[] = {B14_60694, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.8), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138556, NM(127), SITE(83979), t138557, uint32_t(4)); }); });
(void)({ const Value t138558 = P15_60693; ({ const Value t138559[] = {({ const Value t138560[] = {TX(11269)}; call(G.run2_740, undefined, t138560, uint32_t(1)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t138558, NM(128), SITE(83980), t138559, uint32_t(4)); }); });
if (!truthy(get(get(P15_60693, NM(171), SITE(83981)), NM(172), SITE(83982)))) {
{
(void)({ const Value t138561 = P15_60693; ({ const Value t138562[] = {({ const Value t138563[] = {TX(11270)}; call(G.half_737, undefined, t138563, uint32_t(1)); }), ({ const Value t138564[] = {P15_60693}; call(G.CLOTH_920, undefined, t138564, uint32_t(1)); })}; invoke(t138561, NM(116), SITE(83983), t138562, uint32_t(2)); }); });
(void)({ const Value t138565 = P15_60693; ({ const Value t138566[] = {({ const Value t138567[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov4_741, undefined, t138567, uint32_t(4)); }), G.HELM2_919}; invoke(t138565, NM(116), SITE(83984), t138566, uint32_t(2)); }); });
(void)({ const Value t138568 = P15_60693; ({ const Value t138569[] = {({ const Value t138570[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov4_741, undefined, t138570, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138568, NM(127), SITE(83985), t138569, uint32_t(4)); }); });
}
}
(void)({ const Value t138571 = P15_60693; ({ const Value t138572[] = {({ const Value t138573[] = {TX(11271)}; call(G.half_737, undefined, t138573, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t138571, NM(116), SITE(83986), t138572, uint32_t(2)); }); });
if (!truthy(get(get(P15_60693, NM(171), SITE(83987)), NM(1194), SITE(83988)))) {
{
(void)({ const Value t138574 = P15_60693; ({ const Value t138575[] = {({ const Value t138576[] = {TX(11272)}; call(G.run2_740, undefined, t138576, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138574, NM(117), SITE(83989), t138575, uint32_t(4)); }); });
(void)({ const Value t138577 = P15_60693; ({ const Value t138578[] = {({ const Value t138579[] = {TX(11273)}; call(G.run2_740, undefined, t138579, uint32_t(1)); }), Value(0.9), TX(92), Value(0.75)}; invoke(t138577, NM(117), SITE(83990), t138578, uint32_t(4)); }); });
}
}
(void)({ const Value t138580 = P15_60693; ({ const Value t138581[] = {({ const Value t138582[] = {TX(11274)}; call(G.half_737, undefined, t138582, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t138580, NM(116), SITE(83991), t138581, uint32_t(2)); }); });
for (Walk t138583(listed({Value(1.0), Value((-1.0))})); t138583.next();) { Value s2_60697 = t138583.now();
{
Value c2_60698 = ({ const Value t138584[] = {glue({Value((num(s2_60697) * 13.0)), TX(11275), Value((num(s2_60697) * 25.4)), TX(11276), Value((num(s2_60697) * 30.6)), TX(11275), Value((num(s2_60697) * 18.6)), TX(11277)})}; call(G.shut_739, undefined, t138584, uint32_t(1)); });
(void)({ const Value t138585 = P15_60693; ({ const Value t138586[] = {c2_60698, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t138585, NM(116), SITE(83992), t138586, uint32_t(2)); }); });
(void)({ const Value t138587 = P15_60693; ({ const Value t138588[] = {c2_60698, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138587, NM(127), SITE(83993), t138588, uint32_t(4)); }); });
(void)({ const Value t138589 = P15_60693; ({ const Value t138590[] = {c2_60698, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t138589, NM(117), SITE(83994), t138590, uint32_t(4)); }); });
for (Walk t138591(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t138591.next();) { const Value t138592 = listOf(t138591.now()); Value x_60699 = element(t138592, 0.0); Value y_60700 = element(t138592, 1.0);
(void)({ const Value t138593 = P15_60693; ({ const Value t138594[] = {({ const Value t138595[] = {Value((num(s2_60697) * num(x_60699))), y_60700, Value(0.7)}; call(G.ov4_741, undefined, t138595, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t138593, NM(116), SITE(83995), t138594, uint32_t(2)); }); });
}
(void)({ const Value t138596 = P15_60693; ({ const Value t138597[] = {({ const Value t138598[] = {Value((num(s2_60697) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov4_741, undefined, t138598, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t138596, NM(116), SITE(83996), t138597, uint32_t(2)); }); });
(void)({ const Value t138599 = P15_60693; ({ const Value t138600[] = {({ const Value t138601[] = {Value((num(s2_60697) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov4_741, undefined, t138601, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t138599, NM(116), SITE(83997), t138600, uint32_t(2)); }); });
(void)({ const Value t138602 = P15_60693; ({ const Value t138603[] = {({ const Value t138604[] = {Value((num(s2_60697) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov4_741, undefined, t138604, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t138602, NM(117), SITE(83998), t138603, uint32_t(4)); }); });
(void)({ const Value t138605 = P15_60693; ({ const Value t138606[] = {({ const Value t138607[] = {Value(((num(s2_60697) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box4_742, undefined, t138607, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t138605, NM(127), SITE(83999), t138606, uint32_t(4)); }); });
}
}
for (Walk t138608(listed({Value(1.0), Value((-1.0))})); t138608.next();) { Value s2_60701 = t138608.now();
{
(void)({ const Value t138609 = P15_60693; ({ const Value t138610[] = {glue({TX(89), Value((num(s2_60701) * 34.0)), TX(11278), Value((num(s2_60701) * 43.0)), TX(11279)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t138609, NM(128), SITE(84000), t138610, uint32_t(4)); }); });
{ double i_60702 = 0.0;
for (; (i_60702 < 7.0); (i_60702 = (i_60702 + 1.0))) {
(void)({ const Value t138612 = P15_60693; ({ const Value t138613[] = {glue({TX(89), Value((num(s2_60701) * (31.4 + (i_60702 * 1.35)))), TX(1), Value((47.4 - (i_60702 * 3.9))), TX(69), Value((num(s2_60701) * (39.0 + (i_60702 * 1.35)))), TX(1), Value((49.0 - (i_60702 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t138612, NM(128), SITE(84001), t138613, uint32_t(4)); }); });
} }
(void)({ const Value t138614[] = {P15_60693, Value((num(s2_60701) * 12.0)), Value(54.0), Value((num(s2_60701) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod2_917, undefined, t138614, uint32_t(6)); });
(void)({ const Value t138615[] = {P15_60693, Value((num(s2_60701) * 15.0)), Value(33.0), Value((num(s2_60701) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod2_917, undefined, t138615, uint32_t(6)); });
(void)({ const Value t138616 = P15_60693; ({ const Value t138617[] = {({ const Value t138618[] = {Value((num(s2_60701) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov4_741, undefined, t138618, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t138616, NM(129), SITE(84002), t138617, uint32_t(2)); }); });
(void)({ const Value t138619 = P15_60693; ({ const Value t138620[] = {({ const Value t138621[] = {Value((num(s2_60701) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov4_741, undefined, t138621, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t138619, NM(129), SITE(84003), t138620, uint32_t(2)); }); });
(void)({ const Value t138622[] = {P15_60693, Value((num(s2_60701) * 12.0)), Value(17.0), Value((num(s2_60701) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod2_917, undefined, t138622, uint32_t(6)); });
(void)({ const Value t138623[] = {P15_60693, Value((num(s2_60701) * 14.0)), Value(24.0), Value((num(s2_60701) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod2_917, undefined, t138623, uint32_t(6)); });
(void)({ const Value t138624[] = {P15_60693, Value((num(s2_60701) * 57.0)), Value(53.0), Value((num(s2_60701) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod2_917, undefined, t138624, uint32_t(6)); });
}
}
Value G23_60695 = ({ const Value t138625[] = {TX(11280)}; call(G.half_737, undefined, t138625, uint32_t(1)); });
(void)({ const Value t138626 = P15_60693; ({ const Value t138627[] = {G23_60695, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t138626, NM(116), SITE(84004), t138627, uint32_t(2)); }); });
(void)({ const Value t138628 = P15_60693; ({ const Value t138629[] = {G23_60695, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138628, NM(127), SITE(84005), t138629, uint32_t(4)); }); });
(void)({ const Value t138630 = P15_60693; ({ const Value t138631[] = {G23_60695, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.45)})})}; invoke(t138630, NM(131), SITE(84006), t138631, uint32_t(4)); }); });
(void)({ const Value t138632 = P15_60693; ({ const Value t138633[] = {G23_60695, Value(0.5), TX(70), Value(0.8)}; invoke(t138632, NM(117), SITE(84007), t138633, uint32_t(4)); }); });
for (Walk t138634(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t138634.next();) { Value x_60703 = t138634.now();
(void)({ const Value t138635 = P15_60693; ({ const Value t138636[] = {glue({TX(89), x_60703, TX(11281)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t138635, NM(128), SITE(84008), t138636, uint32_t(4)); }); });
}
for (Walk t138637(listed({Value(23.6), Value(31.0), Value(38.6)})); t138637.next();) { Value y_60704 = t138637.now();
(void)({ const Value t138638 = P15_60693; ({ const Value t138639[] = {glue({TX(11282), y_60704, TX(11283)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t138638, NM(128), SITE(84009), t138639, uint32_t(4)); }); });
}
for (Walk t138640(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t138640.next();) { const Value t138641 = listOf(t138640.now()); Value x_60705 = element(t138641, 0.0); Value y_60706 = element(t138641, 1.0);
(void)({ const Value t138642 = P15_60693; ({ const Value t138643[] = {({ const Value t138644[] = {x_60705, y_60706, Value(0.9)}; call(G.ov4_741, undefined, t138644, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t138642, NM(116), SITE(84010), t138643, uint32_t(2)); }); });
}
Value C7_60696 = ({ const Value t138645[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box4_742, undefined, t138645, uint32_t(5)); });
(void)({ const Value t138646 = P15_60693; ({ const Value t138647[] = {C7_60696, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t138646, NM(116), SITE(84011), t138647, uint32_t(2)); }); });
(void)({ const Value t138648 = P15_60693; ({ const Value t138649[] = {C7_60696, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(70), Value(0.0)})})}; invoke(t138648, NM(127), SITE(84012), t138649, uint32_t(4)); }); });
(void)({ const Value t138650 = P15_60693; ({ const Value t138651[] = {C7_60696, Value(0.4), TX(70), Value(0.6)}; invoke(t138650, NM(117), SITE(84013), t138651, uint32_t(4)); }); });
(void)({ const Value t138652 = P15_60693; ({ const Value t138653[] = {TX(11284), Value(1.0), TX(70), Value(0.85)}; invoke(t138652, NM(128), SITE(84014), t138653, uint32_t(4)); }); });
(void)({ const Value t138654 = P15_60693; ({ const Value t138655[] = {({ const Value t138656[] = {TX(11285)}; call(G.run2_740, undefined, t138656, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138654, NM(117), SITE(84015), t138655, uint32_t(4)); }); });
(void)({ const Value t138657 = P15_60693; ({ const Value t138658[] = {({ const Value t138659[] = {TX(11286)}; call(G.run2_740, undefined, t138659, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138657, NM(117), SITE(84016), t138658, uint32_t(4)); }); });
(void)({ const Value t138660 = P15_60693; ({ const Value t138661[] = {({ const Value t138662[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov4_741, undefined, t138662, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t138660, NM(116), SITE(84017), t138661, uint32_t(2)); }); });
(void)({ const Value t138663 = P15_60693; ({ const Value t138664[] = {TX(287), ({ const Value t138665[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov4_741, undefined, t138665, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t138663, NM(133), SITE(84018), t138664, uint32_t(3)); }); });
if (!truthy(get(get(P15_60693, NM(171), SITE(84019)), NM(1194), SITE(84020)))) {
for (Walk t138666(listed({Value(1.0), Value((-1.0))})); t138666.next();) { Value s2_60707 = t138666.now();
{
(void)({ const Value t138667 = P15_60693; ({ const Value t138668[] = {glue({TX(89), Value((num(s2_60707) * 14.0)), TX(11287), Value((num(s2_60707) * 24.0)), TX(11288)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138667, NM(128), SITE(84021), t138668, uint32_t(4)); }); });
(void)({ const Value t138669 = P15_60693; ({ const Value t138670[] = {glue({TX(89), Value((num(s2_60707) * 13.4)), TX(11289), Value((num(s2_60707) * 23.0)), TX(11288)}), Value(1.4), TX(92), Value(0.5)}; invoke(t138669, NM(128), SITE(84022), t138670, uint32_t(4)); }); });
}
}
}
(void)({ const Value t138671 = P15_60693; ({ const Value t138672[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t138671, NM(153), SITE(84023), t138672, uint32_t(3)); }); });
(void)({ const Value t138673 = P15_60693; ({ const Value t138674[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t138673, NM(150), SITE(84024), t138674, uint32_t(3)); }); });
(void)({ const Value t138675 = P15_60693; ({ const Value t138676[] = {({ const Value t138677[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box4_742, undefined, t138677, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t138675, NM(135), SITE(84025), t138676, uint32_t(4)); }); });
{ double y_60708 = 5.0;
for (; (y_60708 < 68.0); (void)(y_60708 = (y_60708 + 4.2))) {
for (Walk t138679(listed({Value(66.0), Value(74.4), Value(82.8)})); t138679.next();) { Value x_60709 = t138679.now();
(void)({ const Value t138680 = P15_60693; ({ const Value t138681[] = {glue({TX(89), x_60709, TX(1), Value(y_60708), TX(11290)}), Value(0.7), TX(70), Value(0.75)}; invoke(t138680, NM(128), SITE(84026), t138681, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 35278
Value w9172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60953 = c[0]; Value L5_60954 = c[1]; Value X_60955 = c[2]; 
const Value t139349 = listOf(({ const Value t139348[] = {P15_60953, L5_60954, X_60955, made(SHAPE(1487), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain_938, undefined, t139348, uint32_t(4)); })); Value x_60956 = element(t139349, 0.0); Value y_60957 = element(t139349, 1.0);
(void)({ const Value t139350[] = {P15_60953, Value((num(x_60956) * 0.7)), Value((num(x_60956) * 0.5)), Value(0.0), Value((num(y_60957) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_923, undefined, t139350, uint32_t(7)); });
(void)({ const Value t139351[] = {P15_60953, ({ const Value t139352[] = {Value((num(x_60956) * 0.9)), Value(0.0), Value((num(x_60956) * 0.86)), Value((num(y_60957) - 12.0))}; call(G.two3_935, undefined, t139352, uint32_t(4)); }), Value(0.18)}; call(G.fold_928, undefined, t139351, uint32_t(3)); });
return undefined;
}
// draw 35579
Value w9213(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61177 = c[0]; Value L5_61178 = c[1]; Value X_61179 = c[2]; 
const Value t139853 = listOf(({ const Value t139852[] = {P15_61177, L5_61178, X_61179, made(SHAPE(1479), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap_926, undefined, t139852, uint32_t(4)); })); Value x_61180 = element(t139853, 0.0); Value y_61181 = element(t139853, 1.0);
(void)({ const Value t139854[] = {P15_61177, ({ const Value t139855[] = {Value((num(x_61180) * 0.7)), Value(0.0), Value((num(x_61180) * 0.48)), Value((num(y_61181) - 4.0)), Value(3.0)}; call(G.between_937, undefined, t139855, uint32_t(5)); }), Value(0.0), y_61181, Value(0.07)}; call(G.raise_929, undefined, t139854, uint32_t(5)); });
(void)({ const Value t139856[] = {P15_61177, ({ const Value t139857[] = {Value((num(x_61180) * 0.7)), Value(0.0), Value((num(x_61180) * 0.48)), Value((num(y_61181) - 4.0)), Value(3.0)}; call(G.two3_935, undefined, t139857, uint32_t(5)); }), Value(0.28)}; call(G.fold_928, undefined, t139856, uint32_t(3)); });
return undefined;
}
// clip 38685
Value w9430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_62046 = restArgs(c, 0); 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t142668 = get(G.P2_1043, NM(121), SITE(85773)); ({ const Value t142669[] = {self, l_62046}; invoke(t142668, NM(469), SITE(85774), t142669, uint32_t(2)); }); });
return undefined;
}
// r 40497
Value w9587(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62879 = c.fn->held_()[0]; Box* e_62880 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_62883 = c[0]; 
return ({ const Value t144679[] = {sd_62879, e_62880->v, add(q2_62883, Value(50.0))}; call(G.hash_268, undefined, t144679, uint32_t(3)); });
}
// h 40895
Value w9614(const Call& c) { (void)c;     Value o_63102 = c[0]; 
return Value((4.0 + ((16.8 - num(o_63102)) * 0.05)));
}
// shop 41388
Value w9717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63392 = c[0]; Value i_63393 = c[1]; Value B14_63394 = c[2]; Value T6_63395 = c[3]; 
Value P15_63396 = get(T6_63395, NM(892), SITE(87924)); Value wall6_63397 = ({ const Value t145912[] = {i_63393}; call(G.brickOf_1224, undefined, t145912, uint32_t(1)); }); Value sheet10_63398 = ({ const Value t145913[] = {G.SHEET_1264}; call(P15_63396, undefined, t145913, uint32_t(1)); }); double plain12_63399 = Jmod(num(get(i_63393, NM(516), SITE(87925))), 3.0);
if (!truthy(get(T6_63395, NM(656), SITE(87926)))) {
{
(void)({ const Value t145914 = B14_63394; ({ const Value t145915[] = {Value(9.4), Value(0.0), Value(4.8), Value(16.4), ({ const Value t145916[] = {(truthy(plain12_63399) ? G.SHEET_1264 : wall6_63397)}; call(P15_63396, undefined, t145916, uint32_t(1)); })}; invoke(t145914, NM(120), SITE(87927), t145915, uint32_t(5)); }); });
(void)({ const Value t145917 = B14_63394; ({ const Value t145918[] = {listed({listed({Value(9.1), Value(16.3)}), listed({Value(11.8), Value(18.2)}), listed({Value(14.5), Value(16.3)})}), ({ const Value t145919[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; call(P15_63396, undefined, t145919, uint32_t(1)); })}; invoke(t145917, NM(509), SITE(87928), t145918, uint32_t(2)); }); });
(void)({ const Value t145920 = B14_63394; ({ const Value t145921[] = {Value(11.4), Value(14.2), Value(0.8), Value(0.7), ({ const Value t145922[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; call(P15_63396, undefined, t145922, uint32_t(1)); }), Value(false)}; invoke(t145920, NM(120), SITE(87929), t145921, uint32_t(6)); }); });
(void)({ const Value t145923 = B14_63394; ({ const Value t145924[] = {Value(13.2), Value(0.2), Value(0.2), Value(15.6), ({ const Value t145925[] = {listed({Value(120.0), Value(124.0), Value(122.0)})}; call(P15_63396, undefined, t145925, uint32_t(1)); }), Value(false)}; invoke(t145923, NM(120), SITE(87930), t145924, uint32_t(6)); }); });
if (truthy(plain12_63399)) {
(void)({ const Value t145926 = B14_63394; ({ const Value t145927[] = {({ const Value t145928 = listed({Value(10.2), Value(11.0), Value(11.8), Value(12.6), Value(13.4)}); ({ const Value t145929[] = {Value(function(w9718, "", 1, {}, 2))}; invoke(t145928, NM(16), SITE(87931), t145929, uint32_t(1)); }); }), Value(0.6), Value(0.25)}; invoke(t145926, NM(210), SITE(87932), t145927, uint32_t(3)); }); });
}
(void)({ const Value t145930 = B14_63394; ({ const Value t145931[] = {listed({listed({listed({Value(9.4), Value(9.2)}), listed({Value(7.9), Value(6.2)})})}), Value(2.4), Value(0.8)}; invoke(t145930, NM(210), SITE(87933), t145931, uint32_t(3)); }); });
}
}
(void)({ const Value t145932 = B14_63394; ({ const Value t145933[] = {Value((-9.0)), Value(0.0), Value(17.2), Value(4.5), ({ const Value t145934[] = {wall6_63397}; call(P15_63396, undefined, t145934, uint32_t(1)); })}; invoke(t145932, NM(120), SITE(87934), t145933, uint32_t(5)); }); });
(void)({ const Value t145935 = B14_63394; ({ const Value t145936[] = {listed({listed({Value((-9.4)), Value(4.4)}), listed({Value((-9.4)), Value(4.6)}), listed({Value((-9.0)), Value(7.0)}), listed({Value(8.2), Value(7.0)}), listed({Value(8.6), Value(4.6)}), listed({Value(8.6), Value(4.4)})}), ({ const Value t145937[] = {listed({Value(124.0), Value(126.0), Value(122.0)})}; call(P15_63396, undefined, t145937, uint32_t(1)); })}; invoke(t145935, NM(509), SITE(87935), t145936, uint32_t(2)); }); });
if ((less(get(B14_63394, NM(302), SITE(87936)), Value(6.0), 1) && less(element(wall6_63397, 0.0), Value(180.0), 0))) {
(void)({ const Value t145938 = B14_63394; ({ const Value t145939[] = {({ const Value t145940 = listed({Value(0.9), Value(1.8), Value(2.7), Value(3.6)}); ({ const Value t145941[] = {Value(function(w9719, "", 1, {}, 2))}; invoke(t145940, NM(16), SITE(87937), t145941, uint32_t(1)); }); }), Value(0.5), Value(0.22)}; invoke(t145938, NM(210), SITE(87938), t145939, uint32_t(3)); }); });
}
(void)({ const Value t145942 = T6_63395; ({ const Value t145943[] = {B14_63394}; invoke(t145942, NM(647), SITE(87939), t145943, uint32_t(1)); }); });
(void)({ const Value t145944 = B14_63394; ({ const Value t145945[] = {Value((-9.2)), Value(0.0), Value(5.6), Value(0.9), ({ const Value t145946[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_63396, undefined, t145946, uint32_t(1)); })}; invoke(t145944, NM(120), SITE(87940), t145945, uint32_t(5)); }); });
(void)({ const Value t145947 = B14_63394; ({ const Value t145948[] = {Value((-8.3)), Value(0.9), Value(3.2), Value(2.9), ({ const Value t145949[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(P15_63396, undefined, t145949, uint32_t(1)); })}; invoke(t145947, NM(120), SITE(87941), t145948, uint32_t(5)); }); });
(void)({ const Value t145950 = B14_63394; ({ const Value t145951[] = {listed({listed({listed({Value((-8.3)), Value(0.9)}), listed({Value((-5.1)), Value(3.8)})}), listed({listed({Value((-8.3)), Value(3.8)}), listed({Value((-5.1)), Value(0.9)})}), listed({listed({Value((-8.6)), Value(3.95)}), listed({Value((-3.9)), Value(3.95)})})}), Value(1.0), Value(0.7)}; invoke(t145950, NM(210), SITE(87942), t145951, uint32_t(3)); }); });
(void)({ const Value t145952 = B14_63394; ({ const Value t145953[] = {listed({listed({Value((-9.0)), Value(4.25)}), listed({Value((-9.1)), Value(4.05)}), listed({Value((-4.2)), Value(4.05)}), listed({Value((-4.3)), Value(4.25)})}), sheet10_63398}; invoke(t145952, NM(509), SITE(87943), t145953, uint32_t(2)); }); });
{ double e_63402 = 0.0;
for (; (e_63402 < 5.0); (e_63402 = (e_63402 + 1.0))) {
(void)({ const Value t145955 = B14_63394; ({ const Value t145956[] = {Value(((-4.9) + (Jmod(e_63402, 3.0) * 0.4))), Value((0.9 + ((e_63402 > 2.0) ? 0.3 : 0.0))), Value(0.38), Value(0.29), ({ const Value t145957[] = {({ Value t145958 = listed({listed({Value(206.0), Value(196.0), Value(170.0)}), listed({Value(188.0), Value(176.0), Value(146.0)})}); element(t145958, double(i32(e_63402) & i32(1.0))); })}; call(P15_63396, undefined, t145957, uint32_t(1)); }), Value(false)}; invoke(t145955, NM(120), SITE(87944), t145956, uint32_t(6)); }); });
} }
(void)({ const Value t145959 = B14_63394; ({ const Value t145960[] = {Value((-2.4)), Value(3.12), Value(5.4), Value(0.95), ({ const Value t145961 = K2_63392; ({ const Value t145962[] = {({ const Value t145963 = K2_63392; ({ const Value t145964[] = {({ const Value t145965[] = {G.CREAM3_1222}; call(P15_63396, undefined, t145965, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.45 * num(get(get(K2_63392, NM(207), SITE(87945)), NM(65), SITE(87946)))))}; invoke(t145963, NM(480), SITE(87947), t145964, uint32_t(3)); }); })}; invoke(t145961, NM(479), SITE(87948), t145962, uint32_t(1)); }); })}; invoke(t145959, NM(120), SITE(87949), t145960, uint32_t(5)); }); });
(void)({ const Value t145966 = B14_63394; ({ const Value t145967[] = {TX(11671), Value(0.3), Value(3.34), Value(0.62), ({ const Value t145968 = K2_63392; ({ const Value t145969[] = {({ const Value t145970[] = {G.BARN_1223}; call(P15_63396, undefined, t145970, uint32_t(1)); })}; invoke(t145968, NM(479), SITE(87950), t145969, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t145966, NM(39), SITE(87951), t145967, uint32_t(7)); }); });
(void)({ const Value t145971 = B14_63394; ({ const Value t145972[] = {Value(8.3), Value(0.0), Value(1.0), Value(1.25), null}; invoke(t145971, NM(120), SITE(87952), t145972, uint32_t(5)); }); });
{ double e_63403 = 0.0;
for (; (e_63403 < 2.0); (e_63403 = (e_63403 + 1.0))) {
{ double q2_63404 = 0.0;
for (; (q2_63404 < 3.0); (q2_63404 = (q2_63404 + 1.0))) {
(void)({ const Value t145975 = B14_63394; ({ const Value t145976[] = {Value((8.36 + (q2_63404 * 0.31))), Value((0.06 + (e_63403 * 0.6))), Value(0.25), Value(0.48), ({ const Value t145977[] = {(truthy(e_63403) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; call(P15_63396, undefined, t145977, uint32_t(1)); }), Value(false)}; invoke(t145975, NM(120), SITE(87953), t145976, uint32_t(6)); }); });
} }
} }
(void)({ const Value t145978 = B14_63394; ({ const Value t145979[] = {listed({listed({listed({Value(8.3), Value(0.62)}), listed({Value(9.3), Value(0.62)})})})}; invoke(t145978, NM(210), SITE(87954), t145979, uint32_t(1)); }); });
return undefined;
}
// lorries 41594
Value w9749(const Call& c) { (void)c;     Value K2_63540 = c[0]; Value i_63541 = c[1]; Value T6_63542 = c[2]; 
Value P15_63543 = f419(K2_63540, T6_63542, undefined); const Value t146405 = K2_63540; needObject(t146405); Value L5_63544 = get(t146405, NM(207), SITE(88200)); bool dusk5_63545 = less(get(L5_63544, NM(65), SITE(88201)), Value(0.1), 1); Value C7_63546 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(226.0), Value(218.0)}), listed({Value(52.0), Value(88.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(52.0)}), listed({Value(60.0), Value(116.0), Value(92.0)}), listed({Value(196.0), Value(196.0), Value(190.0)}), listed({Value(122.0), Value(62.0), Value(96.0)}), listed({Value(208.0), Value(104.0), Value(48.0)})});
{ double e_63547 = 0.0;
for (; (e_63547 < 7.0); (e_63547 = (e_63547 + 1.0))) {
{
double x_63548 = ((-13.6) + (e_63547 * 3.9)); Value q2_63549 = element(C7_63546, Jmod(num(({ double t146407 = (e_63547 * 3.0); add(Value(t146407), get(i_63541, NM(516), SITE(88202))); })), 8.0)); double sleeps_63550 = Jmod(num(({ double t146408 = e_63547; add(Value(t146408), get(i_63541, NM(516), SITE(88203))); })), 3.0);
(void)({ const Value t146409 = P15_63543; ({ const Value t146410[] = {Value(x_63548), Value(0.2), Value(2.5), Value(3.8), q2_63549}; invoke(t146409, NM(488), SITE(88204), t146410, uint32_t(5)); }); });
(void)({ const Value t146411 = P15_63543; ({ const Value t146412[] = {Value((x_63548 + 0.1)), Value(1.75), Value(2.3), Value(0.95), (truthy(sleeps_63550) ? ({ const Value t146413 = K2_63540; ({ const Value t146414[] = {({ const Value t146415 = K2_63540; ({ const Value t146416[] = {({ const Value t146417 = L5_63544; ({ const Value t146418[] = {listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t146417, NM(193), SITE(88205), t146418, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(120.0)}), Value((0.8 * num(({ const Value t146419 = L5_63544; ({ const Value t146420[] = {Value((0.3 + (0.1 * e_63547))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t146419, NM(220), SITE(88206), t146420, uint32_t(4)); }); }))))}; invoke(t146415, NM(480), SITE(88207), t146416, uint32_t(3)); }); })}; invoke(t146413, NM(479), SITE(88208), t146414, uint32_t(1)); }); }) : listed({Value(44.0), Value(56.0), Value(64.0)})), Value(false)}; invoke(t146411, NM(488), SITE(88209), t146412, uint32_t(6)); }); });
(void)({ const Value t146421 = P15_63543; ({ const Value t146422[] = {Value((x_63548 + 0.1)), Value(2.62), Value(2.3), Value(0.22), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t146421, NM(488), SITE(88210), t146422, uint32_t(6)); }); });
(void)({ const Value t146423 = P15_63543; ({ const Value t146424[] = {Value((x_63548 + 0.3)), Value(0.75), Value(1.9), Value(0.75), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(false)}; invoke(t146423, NM(488), SITE(88211), t146424, uint32_t(6)); }); });
(void)({ const Value t146425 = P15_63543; ({ const Value t146426[] = {Value(x_63548), Value(0.2), Value(2.5), Value(0.42), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t146425, NM(488), SITE(88212), t146426, uint32_t(6)); }); });
for (Walk t146427(listed({Value(0.15), Value(1.95)})); t146427.next();) { Value u_63551 = t146427.now();
(void)({ const Value t146428 = P15_63543; ({ const Value t146429[] = {add(Value(x_63548), u_63551), Value(0.72), Value(0.4), Value(0.24), listed({Value(232.0), Value(228.0), Value(206.0)}), Value(false)}; invoke(t146428, NM(488), SITE(88213), t146429, uint32_t(6)); }); });
}
for (Walk t146430(listed({Value(0.05), Value(2.0)})); t146430.next();) { Value u_63552 = t146430.now();
(void)({ const Value t146431 = P15_63543; ({ const Value t146432[] = {add(Value(x_63548), u_63552), Value(0.0), Value(0.45), Value(0.5), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(false)}; invoke(t146431, NM(488), SITE(88214), t146432, uint32_t(6)); }); });
}
for (Walk t146433(listed({Value((-0.22)), Value(2.5)})); t146433.next();) { Value u_63553 = t146433.now();
(void)({ const Value t146434 = P15_63543; ({ const Value t146435[] = {add(Value(x_63548), u_63553), Value(1.75), Value(0.22), Value(0.7), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t146434, NM(488), SITE(88215), t146435, uint32_t(6)); }); });
}
if (dusk5_63545) {
for (Walk t146436(listed({Value(0.2), Value(2.3)})); t146436.next();) { Value u_63554 = t146436.now();
(void)({ const Value t146437 = P15_63543; ({ const Value t146438[] = {add(Value(x_63548), u_63554), Value(3.8), Value(0.7), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.7), Value(0.1)}; invoke(t146437, NM(133), SITE(88216), t146438, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// n 41657
Value w9754(const Call& c) { (void)c;      
return Value(16.0);
}
// function 42335
Value w9822(const Call& c) { (void)c;   const Value r4_63873 = c.fn->held_()[0];  Value q2_63912 = c[0]; 
return Value(({ double t147307 = (num(element(q2_63912, 1.0)) - 10.0); (t147307 - (11.0 * num(({ const Value t147306[] = {Value(60.0), Value(Jround(num(element(q2_63912, 0.0))))}; call(r4_63873, undefined, t147306, uint32_t(2)); })))); }));
}
// cairn 43266
Value w9868(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64284 = c[0]; Value q2_64285 = c[1]; Value T6_64286 = c[2]; 
const Value t148626 = K2_64284; needObject(t148626); Value c2_64287 = get(t148626, NM(186), SITE(89834)); const Value t148627 = T6_64286; needObject(t148627); Value x_64288 = get(t148627, NM(7), SITE(89835)); Value y_64289 = get(t148627, NM(8), SITE(89836)); Value m3_64290 = get(t148627, NM(302), SITE(89837));
(void)({ const Value t148628 = T6_64286; ({ const Value t148629[] = {x_64288, y_64289, Value(0.6)}; invoke(t148628, NM(239), SITE(89838), t148629, uint32_t(3)); }); });
(void)({ const Value t148630 = get(T6_64286, NM(190), SITE(89839)); set(c2_64287, NM(289), t148630, SITE(89840)); t148630; });
(void)({ const double t148631 = 0.8; set(c2_64287, NM(290), Value(t148631), SITE(89841)); t148631; });
{ double e_64291 = 0.0;
for (; (e_64291 < 5.0); (e_64291 = (e_64291 + 1.0))) {
{
(void)({ const Value t148635 = ({ const Value t148633 = T6_64286; ({ const Value t148634[] = {listed({Value((124.0 + (e_64291 * 6.0))), Value((122.0 + (e_64291 * 5.0))), Value(118.0)})}; invoke(t148633, NM(204), SITE(89842), t148634, uint32_t(1)); }); }); set(c2_64287, NM(27), t148635, SITE(89843)); t148635; });
(void)({ const Value t148636 = c2_64287; invoke(t148636, NM(119), SITE(89844), nullptr, uint32_t(0)); });
(void)({ const Value t148637 = c2_64287; ({ const Value t148638[] = {add(x_64288, Value((((num(({ const Value t148639 = T6_64286; ({ const Value t148640[] = {Value(e_64291)}; invoke(t148639, NM(61), SITE(89845), t148640, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_64290)))), Value((num(y_64289) - ((0.16 + (e_64291 * 0.27)) * num(m3_64290)))), Value(((0.62 - (e_64291 * 0.1)) * num(m3_64290))), Value((0.16 * num(m3_64290))), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148637, NM(324), SITE(89846), t148638, uint32_t(7)); }); });
(void)({ const Value t148641 = c2_64287; invoke(t148641, NM(204), SITE(89847), nullptr, uint32_t(0)); });
(void)({ const Value t148642 = c2_64287; invoke(t148642, NM(291), SITE(89848), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// viewtower 44701
Value w9948(const Call& c) { (void)c;     Value K2_64994 = c[0]; Value i_64995 = c[1]; Value T6_64996 = c[2]; 
Value P15_64997 = f419(K2_64994, T6_64996, made(SHAPE(1523), {Value(0.2)})); double h4_64998 = (30.0 + (12.0 * num(({ const Value t150771 = T6_64996; ({ const Value t150772[] = {Value(1.0)}; invoke(t150771, NM(61), SITE(91172), t150772, uint32_t(1)); }); })))); Value q2_64999 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t150773 = P15_64997; ({ const Value t150774[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_64998)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_64998)})}), Value(8.0), q2_64999, Value(Jmax(1.0, (0.3 * num(get(T6_64996, NM(302), SITE(91173))))))}; invoke(t150773, NM(497), SITE(91174), t150774, uint32_t(5)); }); });
(void)({ const Value t150775 = P15_64997; ({ const Value t150776[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_64998)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_64998)})})}), q2_64999, Value(Jmax(1.2, (0.5 * num(get(T6_64996, NM(302), SITE(91175))))))}; invoke(t150775, NM(210), SITE(91176), t150776, uint32_t(3)); }); });
Value l_65000 = Value(array());
{ double e_65001 = 0.0;
for (; (e_65001 < 9.0); (e_65001 = (e_65001 + 1.0))) {
(void)({ const Value t150778 = l_65000; ({ const Value t150779[] = {listed({listed({Value(((-3.0) + (double(i32(e_65001) & i32(1.0)) * 6.0))), Value(((h4_64998 * e_65001) / 9.0))}), listed({Value((3.0 - (double(i32(e_65001) & i32(1.0)) * 6.0))), Value(((h4_64998 * (e_65001 + 1.0)) / 9.0))})})}; invoke(t150778, NM(2), SITE(91177), t150779, uint32_t(1)); }); });
} }
(void)({ const Value t150780 = P15_64997; ({ const Value t150781[] = {l_65000, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t150780, NM(210), SITE(91178), t150781, uint32_t(3)); }); });
(void)({ const Value t150782 = P15_64997; ({ const Value t150783[] = {Value((-3.6)), Value(h4_64998), Value(7.2), Value(1.2), q2_64999}; invoke(t150782, NM(488), SITE(91179), t150783, uint32_t(5)); }); });
(void)({ const Value t150784 = P15_64997; ({ const Value t150785[] = {listed({listed({Value((-4.4)), Value((h4_64998 + 3.8))}), listed({Value(0.0), Value((h4_64998 + 6.4))}), listed({Value(4.4), Value((h4_64998 + 3.8))})}), ({ const Value t150786 = P15_64997; ({ const Value t150787[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t150786, NM(491), SITE(91180), t150787, uint32_t(1)); }); })}; invoke(t150784, NM(487), SITE(91181), t150785, uint32_t(2)); }); });
(void)({ const Value t150788 = P15_64997; ({ const Value t150789[] = {listed({listed({listed({Value((-3.2)), Value((h4_64998 + 1.0))}), listed({Value((-3.2)), Value((h4_64998 + 3.8))})}), listed({listed({Value(3.2), Value((h4_64998 + 1.0))}), listed({Value(3.2), Value((h4_64998 + 3.8))})})}), q2_64999, Value(1.0)}; invoke(t150788, NM(210), SITE(91182), t150789, uint32_t(3)); }); });
if (less(get(get(K2_64994, NM(207), SITE(91183)), NM(577), SITE(91184)), Value((-2.0)), 1)) {
for (Walk t150790(listed({Value((-1.6)), Value(0.8)})); t150790.next();) { Value a2_65002 = t150790.now();
(void)({ const Value t150791 = P15_64997; ({ const Value t150792[] = {a2_65002, Value((h4_64998 + 0.6)), Value(0.6), Value(1.5), ({ Value t150793 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t150793, (less(a2_65002, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t150791, NM(488), SITE(91185), t150792, uint32_t(6)); }); });
}
}
return undefined;
}
// warm 45833
Value w10057(const Call& c) { (void)c;     Value e_65606 = c[0]; 
return Value(((less(get(e_65606, NM(559), SITE(92061)), Value(0.3), 0) && less(get(e_65606, NM(560), SITE(92062)), Value(84.0), 1)) && less(get(e_65606, NM(560), SITE(92063)), Value(304.0), 0)));
}
// umbrella 46299
Value w10082(const Call& c) { (void)c;     Value P15_65650 = c[0]; Value a2_65651 = c[1]; Value h4_65652 = c[2]; Value w_65653 = c[3]; Value q2_65654 = c[4]; 
(void)({ const Value t152240 = P15_65650; ({ const Value t152241[] = {listed({listed({listed({a2_65651, Value(0.0)}), listed({a2_65651, h4_65652})})}), get(P15_65650, NM(190), SITE(92095)), Value(1.0)}; invoke(t152240, NM(210), SITE(92096), t152241, uint32_t(3)); }); });
(void)({ const Value t152242 = P15_65650; ({ const Value t152243[] = {listed({listed({Value((num(a2_65651) - num(w_65653))), Value((num(h4_65652) - 0.5))}), listed({Value((num(a2_65651) - (num(w_65653) * 0.5))), Value((num(h4_65652) - 0.05))}), listed({a2_65651, add(h4_65652, Value(0.15))}), listed({add(a2_65651, Value((num(w_65653) * 0.5))), Value((num(h4_65652) - 0.05))}), listed({add(a2_65651, w_65653), Value((num(h4_65652) - 0.5))})}), q2_65654}; invoke(t152242, NM(487), SITE(92097), t152243, uint32_t(2)); }); });
return undefined;
}
// species 47313
Value w10164(const Call& c) { (void)c;     Value r4_66159 = c[0]; 
return (less(r4_66159, Value(0.4), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : listed({TX(24), Value(1.0), Value(3.0)}));
}
// function 49613
Value w10306(const Call& c) { (void)c;     Value i_66756 = c[0]; 
return get(i_66756, NM(103), SITE(93711));
}
// function 50745
Value w10419(const Call& c) { (void)c;     Value col_67243 = c[0]; Value n3_67244 = c[1]; 
return listed({({ const Value t155495 = ({ const Value t155493 = ({ const Value t155491 = ({ Arr* t155488 = array(1); spread(t155488, ({ const Value t155490 = ({ const Value t155489[] = {Value(12.0)}; call(global(NM(122), SITE(94171)), undefined, t155489, uint32_t(1)); }); invoke(t155490, NM(112), SITE(94172), nullptr, uint32_t(0)); })); Value{t155488}; }); ({ const Value t155492[] = {Value(function(w10420, "", 1, {n3_67244}, 2))}; invoke(t155491, NM(70), SITE(94173), t155492, uint32_t(1)); }); }); ({ const Value t155494[] = {Value(function(w10421, "", 1, {}, 2))}; invoke(t155493, NM(16), SITE(94174), t155494, uint32_t(1)); }); }); ({ const Value t155496[] = {TX(2)}; invoke(t155495, NM(17), SITE(94175), t155496, uint32_t(1)); }); }), col_67243});
}
// function 52218
Value w10522(const Call& c) { (void)c;   const Value S44_67618 = c.fn->held_()[0]; const Value T6_67615 = c.fn->held_()[1];  Value o_67626 = c[0]; 
return ({ const Value t156588 = ({ const Value t156585 = ({ const Value t156582 = get(o_67626, NM(1122), SITE(95231)); !truthy(t156582) ? t156582 : Value(!truthy(get(o_67626, NM(757), SITE(95232)))); }); !truthy(t156585) ? t156585 : Value(!truthy(({ const Value t156583 = S44_67618; ({ const Value t156584[] = {o_67626}; invoke(t156583, NM(84), SITE(95233), t156584, uint32_t(1)); }); }))); }); !truthy(t156588) ? t156588 : Value(({ double t156587 = std::fabs(({ Value t156586 = get(o_67626, NM(103), SITE(95234)); (num(t156586) - num(get(T6_67615, NM(103), SITE(95235)))); })); (t156587 < f10521(o_67626)); })); });
}
// box8 52309
Value w10548(const Call& c) { Globals& G = *now_; (void)c;     Value x_67686 = c[0]; Value y_67687 = c[1]; Value len3_67688 = c[2]; Value wid_67689 = c[3]; Value t156705 = c[4]; if (t156705.undef()) t156705 = Value(0.0); Value yaw_67690 = t156705; 
return made(SHAPE(154), {x_67686, y_67687, Value((num(len3_67688) / 2.0)), Value((num(wid_67689) / 2.0)), ({ const Value t156706[] = {yaw_67690}; call(G.cos2_1737, undefined, t156706, uint32_t(1)); }), ({ const Value t156707[] = {yaw_67690}; call(G.sin2_1736, undefined, t156707, uint32_t(1)); })});
}
// function 52492
Value w10567(const Call& c) { (void)c;   const Value home2_67742 = c.fn->held_()[0];  Value q5_67768 = c[0]; 
return Value(!equal(q5_67768, home2_67742));
}
// oncoming 52713
Value w10589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67877 = c[0]; Value v_67878 = c[1]; Value st6_67879 = c[2]; 
if (truthy(({ const Value t157153 = self; ({ const Value t157154[] = {s2_67877}; invoke(t157153, NM(1727), SITE(95815), t157154, uint32_t(1)); }); }))) {
return undefined;
}
Value T6_67880 = get(self, NM(807), SITE(95816)); Value l_67881 = get(T6_67880, NM(117), SITE(95817)); double dv3_67882 = (5.0 + (3.0 * num(({ const Value t157155 = self; invoke(t157155, NM(1391), SITE(95818), nullptr, uint32_t(0)); })))); Value P15_67883 = ({ const Value t157156 = get(T6_67880, NM(762), SITE(95819)); ({ const Value t157157[] = {add(s2_67877, Value(200.0))}; invoke(t157156, NM(81), SITE(95820), t157157, uint32_t(1)); }); }); double top3_67884 = (truthy(get(P15_67883, NM(708), SITE(95824))) ? ({ double t157158 = (num(get(P15_67883, NM(708), SITE(95821))) / 3.6); (t157158 * num(element(get(get(T6_67880, NM(807), SITE(95822)), NM(159), SITE(95823)), 0.0))); }) : 99.0); double u_67885 = Jmin((top3_67884 - dv3_67882), (num(({ const Value t157159 = T6_67880; ({ const Value t157160[] = {P15_67883}; invoke(t157159, NM(2174), SITE(95825), t157160, uint32_t(1)); }); })) * 0.8)); double tm_67886 = Jmax(3.4, ({ double t157161 = (G.FAR_1779 + 25.0); (t157161 / num(add(v_67878, Value(u_67885)))); })); Value x_67887 = add(add(s2_67877, Value((tm_67886 * num(add(v_67878, Value(u_67885)))))), Value(6.0));
if ((((u_67885 < 11.0) || !truthy(({ const Value t157162 = self; ({ const Value t157163[] = {s2_67877, add(add(x_67887, Value((dv3_67882 * tm_67886))), Value(60.0)), get(P15_67883, NM(708), SITE(95826))}; invoke(t157162, NM(1670), SITE(95827), t157163, uint32_t(3)); }); }))) || !truthy(({ const Value t157164 = self; ({ const Value t157165[] = {s2_67877, add(add(x_67887, Value((dv3_67882 * tm_67886))), Value(60.0))}; invoke(t157164, NM(3019), SITE(95828), t157165, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t157166(listed({Value(60.0), Value(200.0), Value(400.0)})); t157166.next();) { Value a3_67891 = t157166.now();
{
Value p_67892 = ({ const Value t157167 = get(T6_67880, NM(762), SITE(95829)); ({ const Value t157168[] = {add(s2_67877, a3_67891)}; invoke(t157167, NM(81), SITE(95830), t157168, uint32_t(1)); }); });
if (truthy(({ const Value t157172 = ({ const Value t157171 = ({ const Value t157170 = ({ const bool t157169 = less(get(p_67892, NM(722), SITE(95831)), Value((1.0 / 380.0)), 1); t157169 ? Value(t157169) : get(p_67892, NM(695), SITE(95832)); }); truthy(t157170) ? t157170 : get(p_67892, NM(462), SITE(95833)); }); truthy(t157171) ? t157171 : Value(less(get(p_67892, NM(126), SITE(95834)), Value(1.0), 1)); }); truthy(t157172) ? t157172 : Value(less(get(p_67892, NM(2018), SITE(95835)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t157179 = ({ const Value t157173 = l_67881; ({ const Value t157174[] = {Value(function(w10590, "", 1, {s2_67877, x_67887}, 2))}; invoke(t157173, NM(73), SITE(95836), t157174, uint32_t(1)); }); }); truthy(t157179) ? t157179 : ({ const Value t157177 = ({ const Value t157175 = get(T6_67880, NM(4), SITE(95837)); ({ const Value t157176[] = {s2_67877, add(x_67887, Value(60.0))}; invoke(t157175, NM(100), SITE(95838), t157176, uint32_t(2)); }); }); ({ const Value t157178[] = {Value(function(w10591, "", 1, {}, 2))}; invoke(t157177, NM(73), SITE(95839), t157178, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_67888 = Value(function(w10592, "calm2", 1, {Value(u_67885), Value(dv3_67882)}, 2)); Value a2_67889 = ({ const Value t157180 = T6_67880; ({ const Value t157181[] = {x_67887, Value((-1.0)), ({ const Value t157182 = get(T6_67880, NM(4), SITE(95840)); ({ const Value t157183[] = {x_67887, Value(0.0)}; invoke(t157182, NM(81), SITE(95841), t157183, uint32_t(2)); }); }), Value(0.0), get(st6_67879, NM(1518), SITE(95842)), null, calm2_67888}; invoke(t157180, NM(307), SITE(95843), t157181, uint32_t(7)); }); });
if (!truthy(a2_67889)) {
return undefined;
}
if (truthy(({ const Value t157184 = regex(TX(11840), ""); ({ const Value t157185[] = {get(a2_67889, NM(152), SITE(95844))}; invoke(t157184, NM(72), SITE(95845), t157185, uint32_t(1)); }); }))) {
{
(void)({ const Value t157186 = l_67881; ({ const Value t157187[] = {({ const Value t157188 = l_67881; ({ const Value t157189[] = {a2_67889}; invoke(t157188, NM(229), SITE(95846), t157189, uint32_t(1)); }); }), Value(1.0)}; invoke(t157186, NM(540), SITE(95847), t157187, uint32_t(2)); }); });
return undefined;
}
}
Value b_67890 = ({ const Value t157190 = T6_67880; ({ const Value t157191[] = {add(x_67887, Value((dv3_67882 * tm_67886))), Value((-1.0)), ({ const Value t157192 = get(T6_67880, NM(4), SITE(95848)); ({ const Value t157193[] = {x_67887, Value(0.0)}; invoke(t157192, NM(81), SITE(95849), t157193, uint32_t(2)); }); }), Value(0.0), get(st6_67879, NM(1518), SITE(95850)), null, calm2_67888}; invoke(t157190, NM(307), SITE(95851), t157191, uint32_t(7)); }); });
if (truthy(({ const bool t157194 = !truthy(b_67890); t157194 ? Value(t157194) : get(b_67890, NM(850), SITE(95852)); }))) {
{
for (Walk t157195(listed({a2_67889, b_67890})); t157195.next();) { Value o_67896 = t157195.now();
if (truthy(o_67896)) {
(void)({ const Value t157196 = l_67881; ({ const Value t157197[] = {({ const Value t157198 = l_67881; ({ const Value t157199[] = {o_67896}; invoke(t157198, NM(229), SITE(95853), t157199, uint32_t(1)); }); }), Value(1.0)}; invoke(t157196, NM(540), SITE(95854), t157197, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t157200 = u_67885; set(a2_67889, NM(296), Value(t157200), SITE(95855)); t157200; });
(void)({ const double t157201 = (u_67885 + dv3_67882); set(b_67890, NM(296), Value(t157201), SITE(95856)); t157201; });
(void)({ const double t157202 = 1.0; set(b_67890, NM(753), Value(t157202), SITE(95857)); t157202; });
(void)({ const double t157203 = (1.0 - num(get(get(b_67890, NM(779), SITE(95858)), NM(302), SITE(95859)))); set(b_67890, NM(81), Value(t157203), SITE(95860)); t157203; });
(void)({ const double t157204 = 1.0; set(b_67890, NM(3017), Value(t157204), SITE(95861)); t157204; });
(void)({ const Value t157205 = made(SHAPE(1643), {a2_67889, b_67890, Value(dv3_67882), null, add(get(T6_67880, NM(507), SITE(95862)), Value(tm_67886)), Value(u_67885), Value((top3_67884 - dv3_67882))}); set(self, NM(1254), t157205, SITE(95863)); t157205; });
({ const Value t157206 = get(self, NM(1973), SITE(95864)); const Value t157208 = get(t157206, NM(457), SITE(95865)); const double t157209 = (num(t157208) + 1.0); set(t157206, NM(457), Value(t157209), SITE(95866)); t157209; });
(void)({ const Value t157212 = ({ const Value t157210 = self; ({ const Value t157211[] = {st6_67879, Value(2.2)}; invoke(t157210, NM(529), SITE(95867), t157211, uint32_t(2)); }); }); set(self, NM(1563), t157212, SITE(95868)); t157212; });
return undefined;
}
// at19 53410
Value w10649(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_68213 = c.fn->held_()[0]; const double hi_68214 = num(c.fn->held_()[1]); const Value o_68205 = c.fn->held_()[2]; const Value z0_68212 = c.fn->held_()[3]; const Value h4_68211 = c.fn->held_()[4]; const Value list5_68209 = c.fn->held_()[5]; const Value gap3_68215 = c.fn->held_()[6]; const Value E2_68210 = c.fn->held_()[7]; const Value me_68207 = c.fn->held_()[8]; Box* best2_68216 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_68218 = c[0]; Value k_68219 = c[1]; 
if ((less(z_68218, Value((num(lo_68213) - 0.000001)), 0) || less(z_68218, Value((hi_68214 + 0.000001)), 1))) {
return undefined;
}
Value slack_68220 = ({ const Value t157960 = self; ({ const Value t157961[] = {o_68205, z0_68212, z_68218, h4_68211, list5_68209, gap3_68215}; invoke(t157960, NM(72), SITE(96634), t157961, uint32_t(6)); }); });
if (truthy(({ const bool t157964 = equal(slack_68220, null); t157964 ? Value(t157964) : ({ const Value t157962 = self; ({ const Value t157963[] = {o_68205, z_68218, get(E2_68210, NM(58), SITE(96635))}; invoke(t157962, NM(3037), SITE(96636), t157963, uint32_t(3)); }); }); }))) {
return undefined;
}
bool wrong_68221 = (less(get(o_68205, NM(370), SITE(96639)), Value(0.0), 1) ? less(z_68218, get(E2_68210, NM(58), SITE(96637)), 1) : less(z_68218, get(E2_68210, NM(58), SITE(96638)), 0));
if (truthy(({ const Value t157966 = get(self, NM(459), SITE(96640)); !truthy(t157966) ? t157966 : Value((wrong_68221 || ({ Value t157965 = add(z_68218, h4_68211); less(t157965, add(get(E2_68210, NM(58), SITE(96641)), Value(0.2)), 1); }))); }))) {
return undefined;
}
Value u_68222 = ({ Value t157977 = ({ Value t157974 = add(({ Value t157970 = ({ const Value t157967 = self; ({ const Value t157968[] = {o_68205, Value((num(z_68218) - num(z0_68212)))}; invoke(t157967, NM(2758), SITE(96642), t157968, uint32_t(2)); }); }); add(t157970, Value((wrong_68221 ? (0.9 + (6.0 * num(({ const Value t157969 = get(self, NM(1005), SITE(96643)); truthy(t157969) ? t157969 : Value(0.0); })))) : 0.0))); }), k_68219); add(t157974, Value(((({ double t157973 = (num(z_68218) - (num(({ Value t157971 = get(me_68207, NM(60), SITE(96644)); add(t157971, get(me_68207, NM(129), SITE(96645))); })) / 2.0)); (t157973 * (num(z0_68212) - (num(({ Value t157972 = get(me_68207, NM(60), SITE(96646)); add(t157972, get(me_68207, NM(129), SITE(96647))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t157977, Value((0.4 * Jmax(0.0, (1.0 - ({ double t157976 = ({ double t157975 = (num(z_68218) - num(h4_68211)); (t157975 - num(get(me_68207, NM(129), SITE(96648)))); }); Jmax(t157976, ((num(get(me_68207, NM(60), SITE(96649))) - num(z_68218)) - num(h4_68211))); })))))); });
if ((!truthy(best2_68216->v) || less(u_68222, get(best2_68216->v, NM(125), SITE(96650)), 0))) {
(void)(best2_68216->v = made(SHAPE(1656), {z_68218, slack_68220, u_68222, Value(wrong_68221), Value(false), get(self, NM(177), SITE(96651))}));
}
return undefined;
}
// function 55446
Value w10822(const Call& c) { (void)c;   const Value near14_69192 = c.fn->held_()[0]; const Value to2_69190 = c.fn->held_()[1]; const Value o_69181 = c.fn->held_()[2];  Value x_69200 = c[0]; 
return ({ const Value t160875 = ({ const bool t160871 = less(get(x_69200, NM(370), SITE(99635)), Value(0.0), 1); !t160871 ? Value(t160871) : ({ const Value t160870[] = {x_69200, to2_69190, Value(0.62)}; call(near14_69192, undefined, t160870, uint32_t(3)); }); }); !truthy(t160875) ? t160875 : Value(({ double t160874 = f10820(x_69200, o_69181); (t160874 < (({ Value t160873 = get(x_69200, NM(103), SITE(99638)); less(t160873, get(o_69181, NM(103), SITE(99639)), 1); }) ? 8.0 : (1.0 + (2.5 * Jmax(0.0, ({ Value t160872 = get(x_69200, NM(296), SITE(99636)); (num(t160872) - num(get(o_69181, NM(296), SITE(99637)))); })))))); })); });
}
// g 57177
Value w10942(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value j_69748 = c.fn->held_()[0]; Box* e_69919 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value h4_69913 = c.fn->held_()[2];  Value q2_69923 = c[0]; 
return ({ const Value t163019 = self; ({ const Value t163020[] = {add(Value(213.0), q2_69923), ({ double t163021 = (num(j_69748) * 8.0); add(Value(t163021), e_69919->v); }), ({ const Value t163022[] = {Value((num(({ const Value t163023[] = {Value(6.0)}; call(h4_69913, undefined, t163023, uint32_t(1)); })) * 999.0))}; call(G.floor_1910, undefined, t163022, uint32_t(1)); })}; invoke(t163019, NM(140), SITE(101954), t163020, uint32_t(3)); }); });
}
// shove 57570
Value w11058(const Call& c) { (void)c;     Value t_70280 = c[0]; 
return made(SHAPE(1731), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// binoc 57584
Value w11072(const Call& c) { Globals& G = *now_; (void)c;     Value t_70289 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t163648[] = {Value((num(t_70289) * 0.8))}; call(G.sin4_1932, undefined, t163648, uint32_t(1)); })))))});
}
// blend3 58586
Value w11122(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70359 = c[0]; Value b_70360 = c[1]; Value k_70361 = c[2]; 
Value l_70362 = ({ const Value t163772 = G.MIX_1967; ({ const Value t163773[] = {a2_70359}; invoke(t163772, NM(75), SITE(102120), t163773, uint32_t(1)); }); });
if (!truthy(l_70362)) {
{
if (less(get(G.MIX_1967, NM(111), SITE(102121)), Value(500.0), 1)) {
(void)({ const Value t163774 = G.MIX_1967; invoke(t163774, NM(478), SITE(102122), nullptr, uint32_t(0)); });
}
(void)({ const Value t163775 = G.MIX_1967; ({ const Value t163776[] = {a2_70359, (l_70362 = construct(global(NM(653), SITE(102123)), nullptr, uint32_t(0)))}; invoke(t163775, NM(76), SITE(102124), t163776, uint32_t(2)); }); });
}
}
Value e_70363 = add(b_70360, Value(double(i32((num(k_70361) * 1000.0)) | i32(0.0)))); Value r4_70364 = ({ const Value t163777 = l_70362; ({ const Value t163778[] = {e_70363}; invoke(t163777, NM(75), SITE(102125), t163778, uint32_t(1)); }); });
if (truthy(r4_70364)) {
return r4_70364;
}
Value p_70365 = ({ const Value t163779[] = {a2_70359}; call(G.rgb6_1966, undefined, t163779, uint32_t(1)); }); Value q2_70366 = ({ const Value t163780[] = {b_70360}; call(G.rgb6_1966, undefined, t163780, uint32_t(1)); }); Value s2_70367 = glue({TX(470), ({ const Value t163783 = ({ const Value t163781 = p_70365; ({ const Value t163782[] = {Value(function(w11123, "", 2, {q2_70366, k_70361}, 2))}; invoke(t163781, NM(16), SITE(102126), t163782, uint32_t(1)); }); }); invoke(t163783, NM(17), SITE(102127), nullptr, uint32_t(0)); }), TX(22)});
if (less(get(l_70362, NM(111), SITE(102128)), Value(90.0), 1)) {
(void)({ const Value t163784 = l_70362; invoke(t163784, NM(478), SITE(102129), nullptr, uint32_t(0)); });
}
(void)({ const Value t163785 = l_70362; ({ const Value t163786[] = {e_70363, s2_70367}; invoke(t163785, NM(76), SITE(102130), t163786, uint32_t(2)); }); });
return s2_70367;
}
// function 58781
Value w11140(const Call& c) { (void)c;     Value x_70455 = c[0]; Value i_70456 = c[1]; 
return glue({TX(89), x_70455, TX(11871), add(x_70455, Value(0.06)), TX(11872), Value((num(x_70455) - 0.03)), TX(67), Value((0.56 + (0.05 * double(i32(num(i_70456)) & i32(1.0))))), TX(393), add(x_70455, Value(0.14)), TX(11872), add(x_70455, Value(0.09)), TX(11873)});
}
// P6 60467
Value w11144(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70487 = c[0]; 
return (G.DOM4_2013 ? ({ const Value t163961[] = {s2_70487}; construct(global(NM(274), SITE(102209)), t163961, uint32_t(1)); }) : s2_70487);
}
// function 63272
Value w11304(const Call& c) { (void)c;   const Value g_71168 = c.fn->held_()[0]; const Value lane3_71154 = c.fn->held_()[1];  Value q2_71169 = c[0]; 
return Value(((((!equal(q2_71169, g_71168) && equal(get(q2_71169, NM(753), SITE(103527)), lane3_71154)) && less(get(q2_71169, NM(174), SITE(103528)), Value(0.0), 3)) && ({ Value t166037 = get(q2_71169, NM(103), SITE(103529)); less(t166037, get(g_71168, NM(103), SITE(103530)), 1); })) && ({ Value t166038 = get(q2_71169, NM(103), SITE(103531)); less(t166038, get(g_71168, NM(1132), SITE(103532)), 0); })));
}
// go 69782
static Sleeper g11517(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_71842 = c[0]; Value z_71843 = c[1]; Value t169509 = c[2]; if (t169509.undef()) t169509 = Value(object()); Value o_71844 = t169509; 
if (({ Value t169510 = z_71843; equal(t169510, ({ 0.0; undefined; })); })) {
{
(void)(z_71843 = get(self, NM(522), SITE(106243)));
if (truthy(({ const Value t169512 = get(self, NM(638), SITE(106244)); !truthy(t169512) ? t169512 : Value(({ Value t169511 = get(o_71844, NM(638), SITE(106245)); equal(t169511, ({ 0.0; undefined; })); })); }))) {
(void)(o_71844 = ({ Obj* t169513 = object(2); copyInto(t169513, o_71844); t169513->put(NM(638), Value(true)); Value{t169513}; }));
}
}
}
double v_71845 = ({ Value t169517 = ({ const Value t169515 = get(o_71844, NM(1119), SITE(106246)); truthy(t169515) ? t169515 : (truthy(get(o_71844, NM(563), SITE(106248))) ? Value(3.6) : ({ const Value t169514 = get(self, NM(1163), SITE(106247)); truthy(t169514) ? t169514 : Value(1.25); })); }); (num(t169517) * (truthy(({ const Value t169516 = get(self, NM(152), SITE(106249)); !truthy(t169516) ? t169516 : Value(less(get(self, NM(152), SITE(106250)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_71844, NM(400), SITE(106251)))) {
(void)({ const bool t169518 = true; set(self, NM(400), Value(t169518), SITE(106252)); t169518; });
}
Value mine7_71846 = ({ const Value t169519 = Value(object()); set(self, NM(3016), t169519, SITE(106253)); t169519; });
(void)({ const Value t169520 = listed({x_71842, z_71843}); set(self, NM(809), t169520, SITE(106254)); t169520; });
Value L5_71847 = get(get(self, NM(863), SITE(106255)), NM(1093), SITE(106256));
if (((({ Value t169521 = get(self, NM(762), SITE(106257)); equal(t169521, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(638), SITE(106258)))) && !truthy(get(self, NM(1152), SITE(106259))))) {
{
if ((({ Value t169522 = get(self, NM(7), SITE(106260)); less(t169522, Value((num(element(get(L5_71847, NM(545), SITE(106261)), 0.0)) - 0.5)), 0); }) || ({ Value t169523 = get(self, NM(7), SITE(106262)); less(t169523, add(element(get(L5_71847, NM(545), SITE(106263)), 1.0), Value(0.5)), 1); }))) {
{ double n3_71850 = 0.0;
for (; truthy(({ const bool t169529 = (n3_71850 < 12.0); !t169529 ? Value(t169529) : ({ const Value t169528 = ({ const Value t169525 = get(get(self, NM(863), SITE(106264)), NM(117), SITE(106265)); ({ const Value t169526[] = {Value(function(w11518, "", 1, {self}, 2))}; invoke(t169525, NM(73), SITE(106266), t169526, uint32_t(1)); }); }); truthy(t169528) ? t169528 : ({ const Value t169527[] = {L5_71847, self, get(self, NM(7), SITE(106267)), get(self, NM(522), SITE(106268)), made(SHAPE(1773), {Value(false)})}; call(G.touch_7575, undefined, t169527, uint32_t(5)); }); }); })); (n3_71850 = (n3_71850 + 1.0))) {
(void)({ const Value t169530 = self; const Value t169532 = get(t169530, NM(7), SITE(106269)); const Value t169533 = add(t169532, Value(((({ Value t169534 = get(self, NM(7), SITE(106270)); less(t169534, element(get(L5_71847, NM(545), SITE(106271)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t169530, NM(7), t169533, SITE(106272)); t169533; });
} }
}
}
}
Value W9_71848 = ({ const Value t169535 = L5_71847; ({ const Value t169536[] = {get(self, NM(7), SITE(106273)), get(self, NM(522), SITE(106274)), x_71842, z_71843, self, get(o_71844, NM(638), SITE(106275))}; invoke(t169535, NM(762), SITE(106276), t169536, uint32_t(6)); }); }); double last4_71849 = (num(lengthOf(W9_71848, SITE(106277))) - 1.0);
{ double n3_71852 = 0.0;
for (; (n3_71852 <= last4_71849); (n3_71852 = (n3_71852 + 1.0))) {
{
const Value t169538 = listOf(element(W9_71848, n3_71852)); Value X_71853 = element(t169538, 0.0); Value Y_71854 = element(t169538, 1.0); Value into2_71855 = element(t169538, 2.0); bool seen4_71856 = false; Value best2_71857 = Value(1000000000.0); Value slow5_71858 = Value(0.0); double free4_71859 = 0.0; double tries_71860 = 0.0;
if (truthy(({ const bool t169540 = ({ bool t169539 = !!truthy(into2_71855); !(t169539 == !!truthy(get(self, NM(638), SITE(106278)))); }); !t169540 ? Value(t169540) : get(get(self, NM(1093), SITE(106279)), NM(1135), SITE(106280)); }))) {
{
(void)(co_await Each{({ const Value t169541 = self; ({ const Value t169542[] = {Value(!!truthy(into2_71855))}; invoke(t169541, NM(2019), SITE(106281), t169542, uint32_t(1)); }); })});
if (!equal(get(self, NM(3016), SITE(106282)), mine7_71846)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(3016), SITE(106283)), mine7_71846)) {
co_return undefined;
}
double dx_71861 = ({ Value t169544 = X_71853; (num(t169544) - num(get(self, NM(7), SITE(106284)))); }); double dz_71862 = ({ Value t169545 = Y_71854; (num(t169545) - num(get(self, NM(522), SITE(106285)))); }); Value d_71863 = ({ const Value t169546[] = {Value(dx_71861), Value(dz_71862)}; call(G.hypot5_2215, undefined, t169546, uint32_t(2)); });
if ((((((((n3_71852 == last4_71849) && !truthy(into2_71855)) && !truthy(get(self, NM(638), SITE(106286)))) && !seen4_71856) && less(d_71863, Value(1.6), 0)) && !truthy(get(o_71844, NM(3152), SITE(106287)))) && !equal(get(self, NM(83), SITE(106288)), TX(1087)))) {
{
(void)(seen4_71856 = true);
(void)({ const Value t169547 = ({ Value t169549 = X_71853; f1923(L5_71847, self, t169549, Y_71854, undefined); }); const Value t169548 = listOf(t169547); X_71853 = element(t169548, 0.0); Y_71854 = element(t169548, 1.0); t169547; });
continue;
}
}
if (less(d_71863, Value((((((n3_71852 < last4_71849) && !truthy(into2_71855)) && !truthy(get(self, NM(638), SITE(106289)))) && !truthy(element(element(W9_71848, (n3_71852 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t169550 = !!truthy(into2_71855); set(self, NM(638), Value(t169550), SITE(106290)); t169550; });
break;
}
}
Value dt_71864 = (co_await Rest{undefined}); Value q2_71865 = ({ const Value t169551[] = {d_71863, Value((v_71845 * num(dt_71864)))}; call(G.min9_2212, undefined, t169551, uint32_t(2)); });
if (less(get(self, NM(2981), SITE(106291)), Value(0.0), 1)) {
{
(void)({ const Value t169552 = self; const Value t169554 = get(t169552, NM(2981), SITE(106292)); const double t169555 = (num(t169554) - num(dt_71864)); set(t169552, NM(2981), Value(t169555), SITE(106293)); t169555; });
continue;
}
}
Value ux_71866 = Value((dx_71861 / num(d_71863))); Value uz_71867 = Value((dz_71862 / num(d_71863)));
if ((!truthy(get(self, NM(638), SITE(106294))) && !truthy(into2_71855))) {
{
if (less(d_71863, Value((num(best2_71857) - 0.25)), 0)) {
{
(void)(best2_71857 = d_71863);
(void)(slow5_71858 = Value(0.0));
}
} else {
(void)(slow5_71858 = add(slow5_71858, dt_71864));
}
if (less(slow5_71858, Value(11.0), 1)) {
{
(void)(free4_71859 = 1.6);
(void)(slow5_71858 = Value(0.0));
(tries_71860 = (tries_71860 + 1.0));
}
}
(void)(free4_71859 = ({ double t169556 = free4_71859; (t169556 - (num(dt_71864) * v_71845)); }));
Value to2_71868 = (truthy(get(L5_71847, NM(662), SITE(106295))) ? listed({ux_71866, uz_71867}) : ((free4_71859 > 0.0) ? ({ const Value t169559 = ({ const bool t169558 = (tries_71860 < 3.0); !t169558 ? Value(t169558) : ({ const Value t169557[] = {L5_71847, self, X_71853, Y_71854, made(SHAPE(107), {Value(v_71845)}), made(SHAPE(1774), {Value(true)})}; call(G.ahead_7577, undefined, t169557, uint32_t(6)); }); }); truthy(t169559) ? t169559 : listed({ux_71866, uz_71867}); }) : ({ const Value t169560[] = {L5_71847, self, X_71853, Y_71854, made(SHAPE(107), {Value(v_71845)}), made(SHAPE(1775), {Value((less(slow5_71858, Value(9.0), 1) ? 0.3 : (less(slow5_71858, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_7577, undefined, t169560, uint32_t(6)); })));
if (!truthy(to2_71868)) {
{
(void)({ const Value t169561 = self; invoke(t169561, NM(757), SITE(106296), nullptr, uint32_t(0)); });
(void)({ const Value t169562 = null; set(self, NM(1199), t169562, SITE(106297)); t169562; });
continue;
}
}
(void)({ const Value t169563 = to2_71868; const Value t169564 = listOf(t169563); ux_71866 = element(t169564, 0.0); uz_71867 = element(t169564, 1.0); t169563; });
Value nx_71869 = ({ Value t169566 = get(self, NM(7), SITE(106298)); add(t169566, Value(({ Value t169565 = ux_71866; (num(t169565) * num(add(q2_71865, Value(0.15)))); }))); }); Value nz_71870 = ({ Value t169568 = get(self, NM(522), SITE(106299)); add(t169568, Value(({ Value t169567 = uz_71867; (num(t169567) * num(add(q2_71865, Value(0.15)))); }))); }); Value g_71871 = ({ const Value t169578 = ({ const Value t169569 = L5_71847; ({ const Value t169570[] = {nx_71869, nz_71870, get(self, NM(7), SITE(106300)), get(self, NM(522), SITE(106301))}; invoke(t169569, NM(1156), SITE(106302), t169570, uint32_t(4)); }); }); truthy(t169578) ? t169578 : ({ const bool t169577 = (!truthy(({ const Value t169571 = L5_71847; ({ const Value t169572[] = {x_71842, z_71843}; invoke(t169571, NM(1197), SITE(106303), t169572, uint32_t(2)); }); })) && !truthy(({ const Value t169573 = L5_71847; ({ const Value t169574[] = {get(self, NM(7), SITE(106304)), get(self, NM(522), SITE(106305))}; invoke(t169573, NM(1197), SITE(106306), t169574, uint32_t(2)); }); }))); !t169577 ? Value(t169577) : ({ const Value t169575 = L5_71847; ({ const Value t169576[] = {nx_71869, nz_71870}; invoke(t169575, NM(1197), SITE(106307), t169576, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t169584 = g_71871; !truthy(t169584) ? t169584 : Value(({ Value t169583 = ({ const Value t169580 = add(({ const Value t169579 = get(self, NM(1576), SITE(106308)); truthy(t169579) ? t169579 : Value(0.0); }), dt_71864); set(self, NM(1576), t169580, SITE(106309)); t169580; }); less(t169583, Value((truthy(({ const Value t169582 = get(g_71871, NM(85), SITE(106310)); !truthy(t169582) ? t169582 : ({ const Value t169581 = get(g_71871, NM(1144), SITE(106311)); truthy(t169581) ? t169581 : Value(less(get(g_71871, NM(174), SITE(106312)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t169585 = self; invoke(t169585, NM(757), SITE(106313), nullptr, uint32_t(0)); });
(void)(slow5_71858 = Value(0.0));
if (truthy(({ const bool t169590 = less(get(g_71871, NM(296), SITE(106314)), Value(0.1), 1); t169590 ? Value(t169590) : ({ const Value t169589 = ({ const Value t169587 = get(g_71871, NM(85), SITE(106315)); !truthy(t169587) ? t169587 : ({ const Value t169586 = get(g_71871, NM(1144), SITE(106316)); truthy(t169586) ? t169586 : Value(less(get(g_71871, NM(174), SITE(106317)), Value(0.0), 0)); }); }); !truthy(t169589) ? t169589 : Value(less(({ const Value t169588 = get(self, NM(1763), SITE(106318)); truthy(t169588) ? t169588 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t169592 = add(({ const Value t169591 = get(self, NM(1763), SITE(106319)); truthy(t169591) ? t169591 : Value(0.0); }), Value(1.0)); set(self, NM(1763), t169592, SITE(106320)); t169592; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t169593 = self; ({ const Value t169594[] = {x_71842, z_71843, o_71844}; invoke(t169593, NM(1136), SITE(106321), t169594, uint32_t(3)); }); })});
(void)({ const double t169595 = 0.0; set(self, NM(1763), Value(t169595), SITE(106322)); t169595; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t169599 = ({ const Value t169596[] = {Value(0.0), Value(({ Value t169598 = ({ const Value t169597 = get(self, NM(1576), SITE(106323)); truthy(t169597) ? t169597 : Value(0.0); }); (num(t169598) - (num(dt_71864) * 0.5)); }))}; call(G.max9_2213, undefined, t169596, uint32_t(2)); }); set(self, NM(1576), t169599, SITE(106324)); t169599; });
(void)({ const Value t169600 = self; const Value t169602 = get(t169600, NM(7), SITE(106325)); const Value t169603 = add(t169602, Value((num(ux_71866) * num(q2_71865)))); set(t169600, NM(7), t169603, SITE(106326)); t169603; });
(void)({ const Value t169604 = self; const Value t169606 = get(t169604, NM(522), SITE(106327)); const Value t169607 = add(t169606, Value((num(uz_71867) * num(q2_71865)))); set(t169604, NM(522), t169607, SITE(106328)); t169607; });
if ((less(({ const Value t169608[] = {ux_71866}; call(G.abs8_2214, undefined, t169608, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t169609[] = {Value(dx_71861)}; call(G.abs8_2214, undefined, t169609, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t169610 = (less(ux_71866, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t169610), SITE(106329)); t169610; });
}
(void)({ const Value t169611 = listed({Value((num(ux_71866) * v_71845)), Value((num(uz_71867) * v_71845))}); set(self, NM(1199), t169611, SITE(106330)); t169611; });
(void)({ const Value t169612 = self; ({ const Value t169613[] = {q2_71865, Value(v_71845)}; invoke(t169612, NM(1878), SITE(106331), t169613, uint32_t(2)); }); });
if (truthy(({ Value t169615; t169615 = ({ const Value t169616 = o_71844; const Value t169617 = get(t169616, NM(1159), SITE(106332)); if (t169617.none()) goto L169614; call(t169617, t169616, nullptr, uint32_t(0)); }); L169614: t169615; }))) {
{
(void)({ const Value t169618 = self; invoke(t169618, NM(757), SITE(106333), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t169619 = self; invoke(t169619, NM(757), SITE(106334), nullptr, uint32_t(0)); });
(void)({ const bool t169620 = false; set(self, NM(400), Value(t169620), SITE(106335)); t169620; });
co_return undefined;
}
Value w11517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leave 70256
Value w11572(const Call& c) { (void)c; Value self = c.self;  const Value g_72017 = c.fn->held_()[0]; const Value L5_72018 = c.fn->held_()[1];   
(void)({ const bool t170144 = false; set(g_72017, NM(737), Value(t170144), SITE(106778)); t170144; });
(void)({ const Value t170145 = get(g_72017, NM(174), SITE(106779)); set(g_72017, NM(101), t170145, SITE(106780)); t170145; });
(void)({ const Value t170146 = L5_72018; ({ const Value t170147[] = {TX(5031), Value((-16.0)), self, Value(0.8)}; invoke(t170146, NM(1122), SITE(106781), t170147, uint32_t(4)); }); });
return undefined;
}
// start 70548
Value w11609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R6_72147 = get(self, NM(1391), SITE(107267));
(void)({ const Value t170621 = self; Value t170620 = get(t170621, NM(113), SITE(107268)); if (!truthy(t170620)) { t170620 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R6_72147, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R6_72147, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R6_72147, undefined, nullptr, uint32_t(0))))))}); set(t170621, NM(113), t170620, SITE(107269)); } t170620; });
(void)({ const double t170622 = (5.0 + (12.0 * num(call(R6_72147, undefined, nullptr, uint32_t(0))))); set(self, NM(359), Value(t170622), SITE(107270)); t170622; });
(void)({ const Value t170623 = null; set(self, NM(2297), t170623, SITE(107271)); t170623; });
Value P15_72148 = get(self, NM(1145), SITE(107272));
(void)({ const Value t170626 = (equal(get(P15_72148, NM(83), SITE(107274)), TX(55)) ? ({ const Value t170624 = G.TABLES_2128; ({ const Value t170625[] = {Value(function(w11610, "", 1, {}, 2))}; invoke(t170624, NM(16), SITE(107273), t170625, uint32_t(1)); }); }) : Value(array())); set(self, NM(1671), t170626, SITE(107275)); t170626; });
if (truthy(get(P15_72148, NM(647), SITE(107276)))) {
{
(void)({ const Value t170629 = ({ const Value t170627[] = {self, get(P15_72148, NM(647), SITE(107277)), ({ const Value t170628 = get(P15_72148, NM(516), SITE(107278)); truthy(t170628) ? t170628 : Value(1.0); })}; construct(G.Room_2082, t170627, uint32_t(3)); }); set(self, NM(647), t170629, SITE(107279)); t170629; });
Value S44_72151 = ({ const Value t170631 = ({ const Value t170630[] = {self, made(SHAPE(1801), {TX(1593), Value((-1.0)), Value(true)}), made(SHAPE(288), {get(P15_72148, NM(1083), SITE(107280)), Value(24.0)})}; construct(G.Scene_2228, t170630, uint32_t(3)); }); set(self, NM(3168), t170631, SITE(107281)); t170631; });
(void)({ const Value t170632 = S44_72151; ({ const Value t170633[] = {({ const Value t170634 = get(self, NM(647), SITE(107282)); ({ const Value t170635[] = {S44_72151}; invoke(t170634, NM(1293), SITE(107283), t170635, uint32_t(1)); }); })}; invoke(t170632, NM(453), SITE(107284), t170633, uint32_t(1)); }); });
}
}
Value E2_72149 = get(self, NM(721), SITE(107285));
if (({ Value t170636 = call(R6_72147, undefined, nullptr, uint32_t(0)); less(t170636, Value((0.5 + (0.45 * num(E2_72149)))), 0); })) {
(void)({ const Value t170637 = self; invoke(t170637, NM(1299), SITE(107286), nullptr, uint32_t(0)); });
}
if (({ Value t170638 = call(R6_72147, undefined, nullptr, uint32_t(0)); less(t170638, Value(((0.4 * num(E2_72149)) - 0.1)), 0); })) {
(void)({ const Value t170639 = self; invoke(t170639, NM(1299), SITE(107287), nullptr, uint32_t(0)); });
}
return undefined;
}
// Y 70884
double f11681(Value v_72390, Value y_72382, Value m3_72383) { 
return (num(y_72382) - (num(v_72390) * num(m3_72383)));
}
Value w11681(const Call& c) { (void)c; const Value y_72382 = c.fn->held_()[0]; const Value m3_72383 = c.fn->held_()[1]; return Value(f11681(c[0], y_72382, m3_72383)); }
// horn 71307
Value w11746(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72894 = c[0]; Value a2_72895 = c[1]; Value x_72896 = c[2]; Value y_72897 = c[3]; Value m3_72898 = c[4]; Value t_72899 = c[5]; 
Value P15_72900 = ({ const Value t171918[] = {K2_72894, a2_72895, x_72896, y_72897, m3_72898}; call(G.pen2_2236, undefined, t171918, uint32_t(5)); });
(void)({ const Value t171919 = P15_72900; ({ const Value t171920[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t171921[] = {TX(889)}; call(t_72899, undefined, t171921, uint32_t(1)); }), Value(0.09)}; invoke(t171919, NM(49), SITE(108164), t171920, uint32_t(3)); }); });
(void)({ const Value t171922 = P15_72900; ({ const Value t171923[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t171924[] = {TX(889)}; call(t_72899, undefined, t171924, uint32_t(1)); })}; invoke(t171922, NM(509), SITE(108165), t171923, uint32_t(2)); }); });
return undefined;
}
// ice 71333
Value w11752(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72937 = c[0]; Value a2_72938 = c[1]; Value x_72939 = c[2]; Value y_72940 = c[3]; Value m3_72941 = c[4]; 
return ({ const Value t171974 = ({ const Value t171973[] = {K2_72937, a2_72938, x_72939, y_72940, m3_72941}; call(G.pen2_2236, undefined, t171973, uint32_t(5)); }); ({ const Value t171975[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t171976 = K2_72937; ({ const Value t171977[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t171976, NM(479), SITE(108186), t171977, uint32_t(2)); }); }), Value(false)}; invoke(t171974, NM(488), SITE(108187), t171975, uint32_t(6)); }); });
}
// pizza 72964
Value w11867(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_2467;
}
// cells 73005
Value w11886(const Call& c) { Globals& G = *now_; (void)c;     Value P15_73257 = c[0]; Value seed2_73258 = c[1]; 
Value g_73259 = ({ const Value t172963[] = {Value(((num(P15_73257) * num(P15_73257)) * 2.0))}; construct(global(NM(205), SITE(109051)), t172963, uint32_t(1)); });
{ double i_73260 = 0.0;
for (; ({ double t172965 = i_73260; (t172965 < ((num(P15_73257) * num(P15_73257)) * 2.0)); }); (i_73260 = (i_73260 + 1.0))) {
(void)({ double t172968 = i_73260; ({ const Value t172967 = ({ const Value t172966[] = {seed2_73258, P15_73257, Value(i_73260)}; call(G.hash_268, undefined, t172966, uint32_t(3)); }); put(g_73259, Value(t172968), t172967); t172967; }); });
} }
return Value(function(w11887, "", 2, {P15_73257, g_73259}, 2));
}
// function 73482
Value w11919(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_73584 = c.fn->held_()[0]; const Value ph_73579 = c.fn->held_()[1]; const Value l_73581 = c.fn->held_()[2];  Value x_73586 = c[0]; Value y_73587 = c[1]; 
Value m3_73588 = ({ const Value t173495[] = {add(Value((num(x_73586) * 0.1)), q0_73584), Value(({ double t173496 = (num(y_73587) * 0.1); (t173496 + (num(ph_73579) * 0.008)); }))}; call(G.fb_2288, undefined, t173495, uint32_t(2)); }); Value m22_73589 = ({ const Value t173497[] = {Value((num(x_73586) * 0.5)), add(Value((num(y_73587) * 0.5)), q0_73584)}; call(G.fb_2288, undefined, t173497, uint32_t(2)); });
double a2_73590 = 0.0;
for (Walk t173498(l_73581); t173498.next();) { const Value t173499 = listOf(t173498.now()); Value cx_73591 = element(t173499, 0.0); Value cy_73592 = element(t173499, 1.0); Value L5_73593 = element(t173499, 2.0); Value w_73594 = element(t173499, 3.0); Value an2_73595 = element(t173499, 4.0); Value bow4_73596 = element(t173499, 5.0); Value k_73597 = element(t173499, 6.0); Value s2_73598 = element(t173499, 7.0); Value fan2_73599 = element(t173499, 8.0);
{
double dx_73600 = (num(x_73586) - num(cx_73591)); double dy_73601 = (num(y_73587) - num(cy_73592)); double c2_73602 = std::cos(num(an2_73595)); double q2_73603 = std::sin(num(an2_73595)); double u_73604 = (((dx_73600 * c2_73602) + (dy_73601 * q2_73603)) / num(L5_73593));
if (((u_73604 < (-1.2)) || (u_73604 > 1.2))) {
continue;
}
double v_73605 = ({ double t173501 = ({ double t173500 = ((((-dx_73600) * q2_73603) + (dy_73601 * c2_73602)) - (((num(bow4_73596) * num(w_73594)) * 1.6) * ((u_73604 * u_73604) - 0.3))); (t173500 + (0.05 * num(m3_73588))); }); (t173501 / (num(w_73594) * (1.0 + (num(fan2_73599) * u_73604)))); });
if (((v_73605 < (-2.4)) || (v_73605 > 2.4))) {
continue;
}
Value th2_73606 = ({ const Value t173502[] = {add(Value((u_73604 * 0.055)), s2_73598), Value(((v_73605 * 0.16) + (num(s2_73598) * 0.7)))}; call(G.fb_2288, undefined, t173502, uint32_t(2)); }); Value t2_73607 = ({ const Value t173503[] = {Value(((u_73604 * 0.08) - num(s2_73598))), Value(((v_73605 * 0.46) + (0.012 * num(m22_73589))))}; call(G.fb_2288, undefined, t173503, uint32_t(2)); }); Value t3_73608 = ({ const Value t173504[] = {add(Value((u_73604 * 0.13)), s2_73598), Value(((v_73605 * 1.05) + (0.02 * num(m22_73589))))}; call(G.fb_2288, undefined, t173504, uint32_t(2)); }); double e_73609 = (std::exp((((-v_73605) * v_73605) * 1.3)) * (1.0 - num(({ const Value t173505[] = {Value(({ double t173506 = (std::fabs(u_73604) + (0.5 * num(th2_73606))); (t173506 + (0.35 * num(m22_73589))); })), Value(0.3), Value(1.0)}; call(G.ease_267, undefined, t173505, uint32_t(3)); }))));
(void)(a2_73590 = ({ double t173512 = a2_73590; (t173512 + ({ double t173511 = (e_73609 * num(k_73597)); (t173511 * num(({ const Value t173507[] = {Value(({ double t173510 = ({ double t173509 = ({ double t173508 = (0.3 + (1.15 * num(th2_73606))); (t173508 + (0.85 * num(t2_73607))); }); (t173509 + (0.5 * num(t3_73608))); }); (t173510 + (0.35 * num(m22_73589))); }))}; call(G.clamp4_264, undefined, t173507, uint32_t(1)); }))); })); }));
}
}
(void)(a2_73590 = (1.0 - std::exp(((-1.7) * a2_73590))));
(void)(G.A_2290 = Value(a2_73590));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = Value((0.22 * (1.0 - a2_73590))));
return undefined;
}
// deck 73625
Value w11940(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73802 = c[0]; Value ph_73803 = c[1]; Value r4_73804 = c[2]; Value p_73805 = c[3]; 
Value a2_73806 = ({ const Value t173715[] = {Value((-0.5)), Value(0.5)}; call(r4_73804, undefined, t173715, uint32_t(2)); }); double ca_73807 = std::cos(num(a2_73806)); double sa_73808 = std::sin(num(a2_73806)); Value s0_73809 = ({ const Value t173716[] = {s2_73802, Value(7.0)}; call(G.hash_268, undefined, t173716, uint32_t(2)); }); Value s1_73810 = ({ const Value t173717[] = {s2_73802, Value(8.0)}; call(G.hash_268, undefined, t173717, uint32_t(2)); }); Value torn_73811 = ({ const Value t173718[] = {Value(0.6), Value(1.25)}; call(r4_73804, undefined, t173718, uint32_t(2)); }); Value gap3_73812 = ({ const Value t173719 = get(p_73805, NM(359), SITE(109083)); !t173719.none() ? t173719 : Value(0.12); });
return Value(function(w11941, "", 3, {Value(ca_73807), Value(sa_73808), s0_73809, s1_73810, ph_73803, torn_73811, p_73805, gap3_73812}, 2));
}
// function 75281
Value w12008(const Call& c) { (void)c;     Value a2_74157 = c[0]; Value e_74158 = c[1]; 
return add(a2_74157, element(e_74158, 1.0));
}
// function 75741
Value w12041(const Call& c) { (void)c;   const Value p_74369 = c.fn->held_()[0]; const Value side8_74363 = c.fn->held_()[1]; const Value e_74371 = c.fn->held_()[2]; const Value s2_74362 = c.fn->held_()[3]; const Value y_74370 = c.fn->held_()[4];  Value o2_74372 = c[0]; 
return Value(({ double t175523 = ({ Value t175521 = add(add(side8_74363, e_74371), o2_74372); (num(t175521) - num(get(p_74369, NM(7), SITE(110769)))); }); f956(p_74369, t175523, ({ Value t175522 = add(s2_74362, y_74370); (num(t175522) - num(get(p_74369, NM(103), SITE(110770)))); }), undefined); }));
}
// when 75934
Value w12057(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74406 = c[0]; 
return ({ const Value t175615[] = {get(q2_74406, NM(268), SITE(110843)), Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t175615, uint32_t(3)); });
}
// dot4 77728
Value f12198(Value x_75612, Value y_75613, double r4_75614, Value c2_75574) { Globals& G = *now_; 
(void)({ const Value t178484 = c2_75574; ({ const Value t178485[] = {add(x_75612, Value(r4_75614)), y_75613}; invoke(t178484, NM(326), SITE(113219), t178485, uint32_t(2)); }); });
(void)({ const Value t178486 = c2_75574; ({ const Value t178487[] = {x_75612, y_75613, Value(r4_75614), Value(0.0), Value(G.TAU28_2413)}; invoke(t178486, NM(275), SITE(113220), t178487, uint32_t(5)); }); });
return undefined;
}
// t 78006
Value w12223(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_75740 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_75823 = c[0]; Value a2_75824 = c[1]; Value b_75825 = c[2]; Value size2_75826 = c[3]; Value col_75827 = c[4]; Value t178752 = c[5]; if (t178752.undef()) t178752 = TX(11); Value al_75828 = t178752; Value t178753 = c[6]; if (t178753.undef()) t178753 = Value(700.0); Value w_75829 = t178753; 
Value x_75830 = get(self, NM(7), SITE(113416)); double z_75831 = ({ double t178754 = (num(get(self, NM(152), SITE(113417))) * num(size2_75826)); (t178754 * num(get(_Pen_75740->v, NM(522), SITE(113418)))); });
if ((z_75831 < 2.2)) {
{
if ((z_75831 > 1.1)) {
{
double l_75832 = ((num(lengthOf(text2_75823, SITE(113419))) * num(size2_75826)) * 0.4);
(void)({ const Value t178755 = self; ({ const Value t178756[] = {(equal(al_75828, TX(13)) ? a2_75824 : Value((equal(al_75828, TX(9)) ? (num(a2_75824) - l_75832) : (num(a2_75824) - (l_75832 / 2.0))))), add(b_75825, Value((num(size2_75826) * 0.18))), Value(l_75832), Value((num(size2_75826) * 0.3)), col_75827, Value(0.0)}; invoke(t178755, NM(61), SITE(113420), t178756, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t178757 = x_75830; invoke(t178757, NM(35), SITE(113421), nullptr, uint32_t(0)); });
(void)({ const Value t178758 = x_75830; ({ const Value t178759[] = {a2_75824, b_75825}; invoke(t178758, NM(187), SITE(113422), t178759, uint32_t(2)); }); });
(void)({ const Value t178760 = x_75830; ({ const Value t178761[] = {Value((num(size2_75826) / 20.0)), Value(((-num(size2_75826)) / 20.0))}; invoke(t178760, NM(188), SITE(113423), t178761, uint32_t(2)); }); });
(void)({ const Value t178762 = glue({w_75829, TX(12071)}); set(x_75830, NM(26), t178762, SITE(113424)); t178762; });
(void)({ const Value t178763 = al_75828; set(x_75830, NM(31), t178763, SITE(113425)); t178763; });
(void)({ const Value t178764 = col_75827; set(x_75830, NM(27), t178764, SITE(113426)); t178764; });
(void)({ const Value t178765 = x_75830; ({ const Value t178766[] = {text2_75823, Value(0.0), Value(0.0)}; invoke(t178765, NM(33), SITE(113427), t178766, uint32_t(3)); }); });
(void)({ const Value t178767 = x_75830; invoke(t178767, NM(40), SITE(113428), nullptr, uint32_t(0)); });
return undefined;
}
// fade 78047
Value w12228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75856 = c[0]; Value f3_75857 = c[1]; 
if (less(a2_75856, Value(0.005), 0)) {
return undefined;
}
Value x_75858 = get(self, NM(7), SITE(113449)); Value was_75859 = get(x_75858, NM(30), SITE(113450));
(void)({ const double t178794 = (num(was_75859) * Jmin(1.0, num(a2_75856))); set(x_75858, NM(30), Value(t178794), SITE(113451)); t178794; });
(void)({ const Value t178795[] = {self}; call(f3_75857, undefined, t178795, uint32_t(1)); });
(void)({ const Value t178796 = was_75859; set(x_75858, NM(30), t178796, SITE(113452)); t178796; });
return undefined;
}
// engineSize 78150
Value w12242(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75902 = c[0]; 
Value i_75903 = ({ const Value t178933[] = {place9_75902}; call(G.engineOf_128, undefined, t178933, uint32_t(1)); }); const Value t178935 = listOf(({ const Value t178934 = element(G.ENGINES_2445, i_75903); truthy(t178934) ? t178934 : listed({Value(4.0), TX(1828)}); })); Value n3_75904 = element(t178935, 0.0); Value k_75905 = element(t178935, 1.0); Value across4_75906 = element(t178935, 2.0); Value bank7_75907 = ((equal(k_75905, TX(1829)) || equal(k_75905, TX(1830))) ? Value((num(n3_75904) / 2.0)) : n3_75904);
return (truthy(({ const Value t178936 = across4_75906; !truthy(t178936) ? t178936 : Value(equal(k_75905, TX(1828))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_75905, TX(1848)) ? listed({Value((0.26 + (0.13 * num(n3_75904)))), Value(0.46)}) : (equal(k_75905, TX(1830)) ? listed({Value((0.3 + (0.12 * num(bank7_75907)))), Value(0.4)}) : (equal(k_75905, TX(17)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_75905, TX(1829)) ? listed({Value((truthy(across4_75906) ? 0.5 : (0.26 + (0.115 * num(bank7_75907))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank7_75907)))), Value(0.6)}))))));
}
// hoist 78292
Value w12249(const Call& c) { Globals& G = *now_; (void)c;     Value p_75926 = c[0]; Value t179007 = c[1]; if (t179007.undef()) t179007 = Value(object()); Value s2_75927 = t179007; 
Value a2_75928 = ({ const Value t179008 = get(s2_75927, NM(270), SITE(113569)); truthy(t179008) ? t179008 : Value(0.0); }); Value L5_75929 = ({ const Value t179009 = get(s2_75927, NM(143), SITE(113570)); !t179009.none() ? t179009 : Value(1.05); }); Value e_75930 = listed({Value(((-num(add(L5_75929, Value(0.2)))) * std::cos(num(a2_75928)))), Value((1.42 + (num(add(L5_75929, Value(0.2))) * std::sin(num(a2_75928)))))}); Value Y_75931 = TX(4382);
(void)({ const Value t179010 = p_75926; ({ const Value t179011[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t179010, NM(239), SITE(113571), t179011, uint32_t(3)); }); });
(void)({ const Value t179012 = p_75926; ({ const Value t179013[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_75931, Value(0.07)}; invoke(t179012, NM(496), SITE(113572), t179013, uint32_t(3)); }); });
(void)({ const Value t179014 = p_75926; ({ const Value t179015[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_75931, Value(0.075)}; invoke(t179014, NM(496), SITE(113573), t179015, uint32_t(3)); }); });
(void)({ const Value t179016 = p_75926; ({ const Value t179017[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_75931, Value(0.04)}; invoke(t179016, NM(496), SITE(113574), t179017, uint32_t(3)); }); });
for (Walk t179018(listed({Value((-1.27)), Value(0.2)})); t179018.next();) { Value q2_75933 = t179018.now();
(void)({ const Value t179019 = p_75926; ({ const Value t179020[] = {q2_75933, Value(0.045), Value(0.045), TX(661)}; invoke(t179019, NM(171), SITE(113575), t179020, uint32_t(4)); }); });
}
Value m3_75932 = listed({Value(((-0.62) * std::cos(num(a2_75928)))), Value(((1.42 + (0.62 * std::sin(num(a2_75928)))) - 0.04))});
(void)({ const Value t179021 = p_75926; ({ const Value t179022[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t179023[] = {Value(0.06), element(m3_75932, 0.0), Value(0.62)}; call(G.mix7_2423, undefined, t179023, uint32_t(3)); }), ({ const Value t179024[] = {Value(0.62), element(m3_75932, 1.0), Value(0.62)}; call(G.mix7_2423, undefined, t179024, uint32_t(3)); })})}), TX(4430), Value(0.075)}; invoke(t179021, NM(496), SITE(113576), t179022, uint32_t(3)); }); });
(void)({ const Value t179025 = p_75926; ({ const Value t179026[] = {listed({listed({({ const Value t179027[] = {Value(0.06), element(m3_75932, 0.0), Value(0.55)}; call(G.mix7_2423, undefined, t179027, uint32_t(3)); }), ({ const Value t179028[] = {Value(0.62), element(m3_75932, 1.0), Value(0.55)}; call(G.mix7_2423, undefined, t179028, uint32_t(3)); })}), m3_75932}), TX(12108), Value(0.032)}; invoke(t179025, NM(496), SITE(113577), t179026, uint32_t(3)); }); });
(void)({ const Value t179029 = p_75926; ({ const Value t179030[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_75928)))), Value((1.42 + (0.62 * std::sin(num(a2_75928)))))})}), Y_75931, Value(0.085)}; invoke(t179029, NM(496), SITE(113578), t179030, uint32_t(3)); }); });
(void)({ const Value t179031 = p_75926; ({ const Value t179032[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_75928)))), Value((1.42 + (0.6 * std::sin(num(a2_75928)))))}), e_75930}), TX(12109), Value(0.06)}; invoke(t179031, NM(496), SITE(113579), t179032, uint32_t(3)); }); });
(void)({ const Value t179033 = p_75926; ({ const Value t179034[] = {Value(0.0), Value(1.42), Value(0.035), TX(1843)}; invoke(t179033, NM(171), SITE(113580), t179034, uint32_t(4)); }); });
if (({ Value t179035 = get(s2_75927, NM(821), SITE(113581)); !equal(t179035, ({ 0.0; undefined; })); })) {
(void)({ const Value t179036 = p_75926; ({ const Value t179037[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_75927, NM(821), SITE(113582))))))})}), G.STEEL4_2430, Value(0.022)}; invoke(t179036, NM(496), SITE(113583), t179037, uint32_t(3)); }); });
}
return e_75930;
}
// tuft 79194
Value w12372(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76292 = c[0]; Value x_76293 = c[1]; Value y_76294 = c[2]; Value rx_76295 = c[3]; Value ry_76296 = c[4]; Value n3_76297 = c[5]; Value rough_76298 = c[6]; 
Value l_76299 = Value(array());
{ double e_76300 = 0.0;
for (; less(Value(e_76300), n3_76297, 0); (e_76300 = (e_76300 + 1.0))) {
{
double a2_76301 = ({ double t180045 = ({ double t180043 = ((-e_76300) / num(n3_76297)); (t180043 * G.TAU31_2532); }); (t180045 + (0.5 * num(({ const Value t180044[] = {s2_76292, Value(77.0)}; call(G.hash_268, undefined, t180044, uint32_t(2)); })))); }); double k_76302 = ({ double t180047 = (1.0 + (num(rough_76298) * (num(({ const Value t180046[] = {s2_76292, Value(e_76300)}; call(G.hash_268, undefined, t180046, uint32_t(2)); })) - 0.5))); (t180047 - (truthy(double(i32(e_76300) & i32(1.0))) ? (num(rough_76298) * 0.45) : 0.0)); });
(void)({ const Value t180048 = l_76299; ({ const Value t180049[] = {listed({add(x_76293, Value(((std::cos(a2_76301) * num(rx_76295)) * k_76302))), Value(Jmax(0.0, num(add(y_76294, Value(((std::sin(a2_76301) * num(ry_76296)) * k_76302))))))})}; invoke(t180048, NM(2), SITE(114125), t180049, uint32_t(1)); }); });
}
} }
return l_76299;
}
// function 79229
Value w12380(const Call& c) { (void)c;     const Value t180096 = listOf(c[0]); Value x_76339 = element(t180096, 0.0); Value y_76340 = element(t180096, 1.0); 
return listed({x_76339, add(y_76340, Value(0.004))});
}
// valley 81689
Value w12500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77011 = c[0]; Value z_77012 = c[1]; Value t181425 = c[2]; if (t181425.undef()) t181425 = Value(0.0); Value side8_77013 = t181425; 
Value d_77014 = (truthy(get(get(get(self, NM(4), SITE(114983)), NM(104), SITE(114984)), NM(64), SITE(114985))) ? ({ const Value t181426 = self; ({ const Value t181427[] = {X_77011, z_77012}; invoke(t181426, NM(3111), SITE(114982), t181427, uint32_t(2)); }); }) : Value(0.0));
if (truthy(get(self, NM(458), SITE(114986)))) {
return d_77014;
}
Value w_77015 = get(self, NM(4), SITE(114987));
if ((({ Value t181428 = get(self, NM(2877), SITE(114988)); equal(t181428, ({ 0.0; undefined; })); }) || (std::fabs((num(X_77011) - num(get(self, NM(2877), SITE(114989))))) > 2000.0))) {
{
(void)({ const Value t181429 = X_77011; set(self, NM(2877), t181429, SITE(114990)); t181429; });
(void)({ const Value t181432 = ({ const Value t181430 = w_77015; ({ const Value t181431[] = {Value((num(X_77011) - 5200.0)), add(X_77011, Value(5200.0)), TX(592)}; invoke(t181430, NM(100), SITE(114991), t181431, uint32_t(3)); }); }); set(self, NM(3271), t181432, SITE(114992)); t181432; });
}
}
for (Walk t181433(get(self, NM(3271), SITE(114993))); t181433.next();) { Value b_77016 = t181433.now();
{
if (truthy(get(b_77016, NM(137), SITE(114994)))) {
{
if (less(z_77012, Value(2600.0), 1)) {
continue;
}
double e2_77026 = ({ double t181434 = (num(X_77011) - num(get(b_77016, NM(103), SITE(114995)))); Jmin(t181434, (num(get(b_77016, NM(101), SITE(114996))) - num(X_77011))); });
if ((e2_77026 > 0.0)) {
(void)(d_77014 = Value(({ Value t181440 = d_77014; Jmax(num(t181440), ({ double t181439 = ({ Value t181437 = get(b_77016, NM(693), SITE(114997)); Jmax(num(t181437), num(add(({ const Value t181435 = w_77015; ({ const Value t181436[] = {X_77011}; invoke(t181435, NM(42), SITE(114998), t181436, uint32_t(1)); }); }), Value(2.5)))); }); (t181439 * num(({ const Value t181438[] = {Value(e2_77026), Value(0.0), Value(34.0)}; call(G.ease_267, undefined, t181438, uint32_t(3)); }))); })); })));
}
continue;
}
}
if (less(z_77012, Value(2600.0), 1)) {
continue;
}
Value f3_77017 = ({ const Value t181441 = self; ({ const Value t181442[] = {b_77016, X_77011, z_77012, side8_77013}; invoke(t181441, NM(3272), SITE(114999), t181442, uint32_t(4)); }); });
if (less(f3_77017, Value(0.0), 2)) {
continue;
}
double e_77018 = ({ double t181443 = (num(X_77011) - num(get(b_77016, NM(103), SITE(115000)))); Jmin(t181443, (num(get(b_77016, NM(101), SITE(115001))) - num(X_77011))); }); double off3_77019 = Jmax(0.0, (num(z_77012) - (less(side8_77013, Value(0.0), 1) ? 49.0 : 35.0))); Value sd_77020 = get(w_77015, NM(516), SITE(115002)); Value free4_77021 = ({ const Value t181444[] = {Value(off3_77019), Value(5.0), Value(13.0)}; call(G.ease_267, undefined, t181444, uint32_t(3)); }); Value rib_77023 = ((off3_77019 > 3.5) ? ({ Value t181447 = ({ const Value t181445[] = {sd_77020, add(Value(2651.0), side8_77013), Value((num(add(X_77011, Value((0.3 * off3_77019)))) / 31.0))}; call(G.noise_269, undefined, t181445, uint32_t(3)); }); add(t181447, Value((0.45 * num(({ const Value t181446[] = {sd_77020, add(Value(2654.0), side8_77013), Value(((num(X_77011) - (0.4 * off3_77019)) / 13.0))}; call(G.noise_269, undefined, t181446, uint32_t(3)); }))))); }) : Value(0.0)); double toe_77024 = (3.5 + (4.0 * num(({ const Value t181448[] = {rib_77023, Value((-0.05)), Value(0.7)}; call(G.ease_267, undefined, t181448, uint32_t(3)); })))); double most2_77025 = ({ double t181459 = ({ double t181453 = (Jmax(0.0, (off3_77019 - toe_77024)) * ({ double t181451 = (1.3 - (0.22 * num(({ const Value t181449[] = {rib_77023, Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t181449, uint32_t(3)); })))); (t181451 - (0.55 * num(({ const Value t181450[] = {rib_77023, Value((-0.8)), Value(0.0)}; call(G.clamp4_264, undefined, t181450, uint32_t(3)); })))); })); (t181453 + ((e_77018 > 0.0) ? (1.2 * (1.0 - num(({ const Value t181452[] = {Value(off3_77019), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t181452, uint32_t(3)); })))) : 0.0)); }); (t181459 + ({ double t181458 = f12501(((e_77018 + (num(free4_77021) * (({ double t181456 = (7.0 * num(({ const Value t181454[] = {sd_77020, add(Value(2657.0), side8_77013), Value((num(z_77012) / 19.0))}; call(G.noise_269, undefined, t181454, uint32_t(3)); }))); (t181456 + (3.0 * num(({ const Value t181455[] = {sd_77020, add(Value(2660.0), side8_77013), Value((num(z_77012) / 7.0))}; call(G.noise_269, undefined, t181455, uint32_t(3)); })))); }) - 1.0))) - 1.5), free4_77021); (t181458 * num(({ const Value t181457[] = {Value(2.4), Value(2.0), free4_77021}; call(G.mix3_265, undefined, t181457, uint32_t(3)); }))); })); });
(void)(d_77014 = Value(({ Value t181462 = d_77014; Jmax(num(t181462), Jmin(most2_77025, ({ double t181461 = (num(get(b_77016, NM(693), SITE(115003))) * num(f3_77017)); (t181461 * (1.0 - num(({ const Value t181460[] = {z_77012, Value(500.0), Value(2600.0)}; call(G.ease_267, undefined, t181460, uint32_t(3)); })))); }))); })));
}
}
return d_77014;
}
// cuts 81923
Value w12523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_77177 = c[0]; Value b_77178 = c[1]; 
Value w_77179 = get(self, NM(4), SITE(115270)); double G23_77180 = 420.0; Value out10_77181 = Value(array());
{ double i_77182 = (std::floor((num(a2_77177) / G23_77180)) - 1.0);
for (; ({ double t181799 = i_77182; (t181799 <= (std::floor((num(b_77178) / G23_77180)) + 1.0)); }); (i_77182 = (i_77182 + 1.0))) {
{
Value q2_77183 = ({ const Value t181801 = self; Value t181800 = get(t181801, NM(460), SITE(115271)); if (!truthy(t181800)) { t181800 = construct(global(NM(653), SITE(115273)), nullptr, uint32_t(0)); set(t181801, NM(460), t181800, SITE(115272)); } t181800; });
Value c2_77184 = ({ const Value t181802 = q2_77183; ({ const Value t181803[] = {Value(i_77182)}; invoke(t181802, NM(75), SITE(115274), t181803, uint32_t(1)); }); });
if (({ Value t181804 = c2_77184; equal(t181804, ({ 0.0; undefined; })); })) {
{
double X_77185 = ((i_77182 + 0.5) * G23_77180); Value r4_77186 = ({ const Value t181805 = w_77179; ({ const Value t181806[] = {Value(X_77185), Value(12.0)}; invoke(t181805, NM(81), SITE(115275), t181806, uint32_t(2)); }); }); Value R6_77187 = ({ Value t181807 = get(self, NM(619), SITE(115276)); element(t181807, get(r4_77186, NM(623), SITE(115277))); }); Value p_77188 = ({ const Value t181808 = get(R6_77187, NM(1480), SITE(115278)); truthy(t181808) ? t181808 : Value(0.0); }); double half6_77189 = (60.0 + (135.0 * num(({ const Value t181809[] = {get(w_77179, NM(516), SITE(115279)), Value(981.0), Value(i_77182)}; call(G.hash_268, undefined, t181809, uint32_t(3)); }))));
(void)(c2_77184 = null);
if (less(({ const Value t181810[] = {get(w_77179, NM(516), SITE(115280)), Value(980.0), Value(i_77182)}; call(G.hash_268, undefined, t181810, uint32_t(3)); }), p_77188, 0)) {
{
(void)(c2_77184 = made(SHAPE(1886), {Value((X_77185 - half6_77189)), Value((X_77185 + half6_77189)), Value(({ double t181812 = (truthy(get(R6_77187, NM(3276), SITE(115281))) ? 4.5 : 3.5); (t181812 + (5.5 * Jpow(num(({ const Value t181811[] = {get(w_77179, NM(516), SITE(115282)), Value(982.0), Value(i_77182)}; call(G.hash_268, undefined, t181811, uint32_t(3)); })), 2.0))); })), get(r4_77186, NM(623), SITE(115283)), Value(((num(({ const Value t181813[] = {get(w_77179, NM(516), SITE(115284)), Value(983.0), Value(i_77182)}; call(G.hash_268, undefined, t181813, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t181814[] = {get(w_77179, NM(516), SITE(115285)), Value(984.0), Value(i_77182)}; call(G.hash_268, undefined, t181814, uint32_t(3)); }), Value(0.5), 0)), Value(i_77182)}));
for (Walk t181815(({ const Value t181816 = w_77179; ({ const Value t181817[] = {Value((num(get(c2_77184, NM(60), SITE(115286))) - 90.0)), add(get(c2_77184, NM(129), SITE(115287)), Value(90.0))}; invoke(t181816, NM(100), SITE(115288), t181817, uint32_t(2)); }); })); t181815.next();) { Value o_77190 = t181815.now();
if (truthy(({ const bool t181822 = ((((equal(get(o_77190, NM(83), SITE(115289)), TX(592)) || equal(get(o_77190, NM(83), SITE(115290)), TX(62))) || equal(get(o_77190, NM(83), SITE(115291)), TX(61))) || equal(get(o_77190, NM(83), SITE(115292)), TX(54))) || equal(get(o_77190, NM(83), SITE(115293)), TX(486))); t181822 ? Value(t181822) : ({ const Value t181821 = ({ const bool t181820 = equal(get(o_77190, NM(83), SITE(115294)), TX(587)); !t181820 ? Value(t181820) : ({ const Value t181819 = ({ const Value t181818 = get(R6_77187, NM(699), SITE(115295)); truthy(t181818) ? t181818 : get(R6_77187, NM(138), SITE(115296)); }); truthy(t181819) ? t181819 : Value(less(get(o_77190, NM(522), SITE(115297)), Value(260.0), 0)); }); }); !truthy(t181821) ? t181821 : Value((std::fabs((num(get(o_77190, NM(103), SITE(115298))) - X_77185)) < (half6_77189 + 60.0))); }); }))) {
(void)(c2_77184 = null);
}
}
}
}
if (truthy(({ const Value t181827 = c2_77184; !truthy(t181827) ? t181827 : ({ const Value t181825 = ({ const Value t181823 = get(self, NM(561), SITE(115299)); ({ const Value t181824[] = {Value((num(get(c2_77184, NM(60), SITE(115300))) - 200.0)), add(get(c2_77184, NM(129), SITE(115301)), Value(200.0))}; invoke(t181823, NM(100), SITE(115302), t181824, uint32_t(2)); }); }); ({ const Value t181826[] = {Value(function(w12524, "", 1, {Value(X_77185), Value(half6_77189)}, 2))}; invoke(t181825, NM(73), SITE(115303), t181826, uint32_t(1)); }); }); }))) {
(void)(c2_77184 = null);
}
if (less(get(q2_77183, NM(111), SITE(115304)), Value(60.0), 1)) {
(void)({ const Value t181828 = q2_77183; invoke(t181828, NM(478), SITE(115305), nullptr, uint32_t(0)); });
}
(void)({ const Value t181829 = q2_77183; ({ const Value t181830[] = {Value(i_77182), c2_77184}; invoke(t181829, NM(76), SITE(115306), t181830, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t181832 = ({ const Value t181831 = c2_77184; !truthy(t181831) ? t181831 : Value(less(get(c2_77184, NM(129), SITE(115307)), a2_77177, 1)); }); !truthy(t181832) ? t181832 : Value(less(get(c2_77184, NM(60), SITE(115308)), b_77178, 0)); }))) {
(void)({ const Value t181833 = out10_77181; ({ const Value t181834[] = {c2_77184}; invoke(t181833, NM(2), SITE(115309), t181834, uint32_t(1)); }); });
}
}
} }
return out10_77181;
}
// function 82134
Value w12552(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77356 = c[0]; 
return ({ const Value t182048[] = {s2_77356, Value((0.29 + (0.09 * num(({ const Value t182049[] = {s2_77356, Value(9.0)}; call(G.hash_268, undefined, t182049, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_2666, undefined, t182048, uint32_t(3)); });
}
// cypress 87179
Value w12572(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77441 = c[0]; Value a2_77442 = c[1]; Value b_77443 = c[2]; Value h4_77444 = c[3]; Value t182272 = c[4]; if (t182272.undef()) t182272 = Value(0.0); Value n3_77445 = t182272; 
double w_77446 = (num(h4_77444) * (0.085 + (0.02 * double(i32(num(n3_77445)) & i32(1.0))))); double N8_77447 = (((num(h4_77444) * num(get(P15_77441, NM(302), SITE(115526)))) > 40.0) ? 14.0 : 6.0); Value L__77449 = Value(array()); Value R_2_77450 = Value(array());
{ double e_77452 = 0.0;
for (; (e_77452 <= N8_77447); (e_77452 = (e_77452 + 1.0))) {
{
double u_77453 = (e_77452 / N8_77447);
(void)({ const Value t182274 = L__77449; ({ const Value t182275[] = {listed({Value((num(a2_77442) - f12573(u_77453, w_77446, n3_77445))), add(b_77443, Value((num(h4_77444) * u_77453)))})}; invoke(t182274, NM(2), SITE(115527), t182275, uint32_t(1)); }); });
(void)({ const Value t182276 = R_2_77450; ({ const Value t182277[] = {listed({add(a2_77442, Value((f12573(u_77453, w_77446, n3_77445) * 0.97))), add(b_77443, Value((num(h4_77444) * u_77453)))})}; invoke(t182276, NM(1190), SITE(115528), t182277, uint32_t(1)); }); });
}
} }
(void)({ const Value t182278 = P15_77441; ({ const Value t182279[] = {Value((num(a2_77442) - 0.16)), Value((num(b_77443) - 0.2)), Value(0.32), Value((num(h4_77444) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t182278, NM(488), SITE(115529), t182279, uint32_t(6)); }); });
(void)({ const Value t182280 = P15_77441; ({ const Value t182281[] = {({ Arr* t182282 = array(2); spread(t182282, L__77449); spread(t182282, R_2_77450); Value{t182282}; }), ({ const Value t182283 = get(P15_77441, NM(1204), SITE(115530)); ({ const Value t182284[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t182283, NM(512), SITE(115531), t182284, uint32_t(2)); }); })}; invoke(t182280, NM(487), SITE(115532), t182281, uint32_t(2)); }); });
(void)({ const Value t182285 = P15_77441; ({ const Value t182286[] = {({ Arr* t182287 = array(3); t182287->push(listed({add(a2_77442, Value((w_77446 * 0.1))), add(b_77443, Value((num(h4_77444) * 0.97)))})); spread(t182287, R_2_77450); t182287->push(listed({add(a2_77442, Value((w_77446 * 0.1))), b_77443})); Value{t182287}; }), Value(0.16)}; invoke(t182285, NM(215), SITE(115533), t182286, uint32_t(2)); }); });
if (truthy(({ const Value t182288 = get(P15_77441, NM(486), SITE(115534)); !truthy(t182288) ? t182288 : Value(((num(h4_77444) * num(get(P15_77441, NM(302), SITE(115535)))) > 20.0)); }))) {
{ double e_77454 = 0.0;
for (; (e_77454 < 6.0); (e_77454 = (e_77454 + 1.0))) {
{
double u_77455 = ({ double t182291 = (0.28 + (0.125 * e_77454)); (t182291 + (0.05 * num(({ const Value t182290[] = {n3_77445, Value(e_77454), Value(7.0)}; call(G.hash_268, undefined, t182290, uint32_t(3)); })))); }); double q2_77456 = f12573(u_77455, w_77446, n3_77445); double d_77457 = (less(({ const Value t182292[] = {n3_77445, Value(e_77454), Value(8.0)}; call(G.hash_268, undefined, t182292, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t182293 = P15_77441; ({ const Value t182294[] = {listed({listed({Value((num(a2_77442) - (q2_77456 * d_77457))), add(b_77443, Value((num(h4_77444) * (u_77455 - 0.035))))}), listed({Value((num(a2_77442) - ((q2_77456 * 0.7) * d_77457))), add(b_77443, Value((num(h4_77444) * (u_77455 + 0.02))))}), listed({add(a2_77442, Value(((q2_77456 * 0.5) * d_77457))), add(b_77443, Value((num(h4_77444) * (u_77455 + 0.035))))}), listed({add(a2_77442, Value(((q2_77456 * 0.1) * d_77457))), add(b_77443, Value((num(h4_77444) * u_77455)))})}), get(P15_77441, NM(486), SITE(115536)), Value(false)}; invoke(t182293, NM(487), SITE(115537), t182294, uint32_t(3)); }); });
}
} }
}
if ((N8_77447 > 6.0)) {
{
Value l_77458 = Value(array()); Value d_77459 = Value(array());
{ double e_77460 = 0.0;
for (; (e_77460 < 26.0); (e_77460 = (e_77460 + 1.0))) {
{
double u_77461 = (0.05 + ((0.84 * num(({ double t182297 = e_77460; add(Value(t182297), ({ const Value t182296[] = {n3_77445, Value(e_77460), Value(6.0)}; call(G.hash_268, undefined, t182296, uint32_t(3)); })); }))) / 26.0)); Value x_77462 = add(a2_77442, Value(({ double t182299 = (f12573(u_77461, w_77446, n3_77445) * 1.5); (t182299 * (num(({ const Value t182298[] = {n3_77445, Value(e_77460), Value(7.0)}; call(G.hash_268, undefined, t182298, uint32_t(3)); })) - 0.5)); }))); double s2_77463 = (w_77446 * (0.16 + (0.14 * num(({ const Value t182300[] = {n3_77445, Value(e_77460), Value(8.0)}; call(G.hash_268, undefined, t182300, uint32_t(3)); })))));
(void)({ const Value t182301 = (truthy(double(i32(e_77460) & i32(1.0))) ? l_77458 : d_77459); ({ const Value t182302[] = {listed({listed({Value((num(x_77462) - s2_77463)), add(b_77443, Value((num(h4_77444) * u_77461)))}), listed({x_77462, add(add(b_77443, Value((num(h4_77444) * u_77461))), Value((s2_77463 * 1.1)))}), listed({add(x_77462, Value(s2_77463)), Value((num(add(b_77443, Value((num(h4_77444) * u_77461)))) - (s2_77463 * 0.2)))})})}; invoke(t182301, NM(2), SITE(115538), t182302, uint32_t(1)); }); });
}
} }
(void)({ const Value t182303 = P15_77441; ({ const Value t182304[] = {d_77459, ({ const Value t182305 = get(P15_77441, NM(1204), SITE(115539)); ({ const Value t182306[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t182305, NM(479), SITE(115540), t182306, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_77441, NM(302), SITE(115541))))))}; invoke(t182303, NM(210), SITE(115542), t182304, uint32_t(3)); }); });
(void)({ const Value t182307 = P15_77441; ({ const Value t182308[] = {l_77458, ({ const Value t182309 = get(P15_77441, NM(1204), SITE(115543)); ({ const Value t182310[] = {({ const Value t182311 = get(get(P15_77441, NM(1204), SITE(115544)), NM(207), SITE(115545)); ({ const Value t182312[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t182311, NM(193), SITE(115546), t182312, uint32_t(1)); }); }), Value(0.4)}; invoke(t182309, NM(479), SITE(115547), t182310, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_77441, NM(302), SITE(115548))))))}; invoke(t182307, NM(210), SITE(115549), t182308, uint32_t(3)); }); });
}
}
return undefined;
}
// function 88230
Value w12668(const Call& c) { (void)c;     Value e_78123 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_78123) * 5.2))), Value((0.4 + (num(e_78123) * 0.42)))}), listed({Value(((-20.0) + (num(e_78123) * 5.2))), Value((1.4 + (num(e_78123) * 0.42)))})});
}
// outside3 88367
Value w12684(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78204 = c[0]; Value P15_78205 = c[1]; Value w_78206 = c[2]; Value r4_78207 = c[3]; 
double lit8_78208 = ({ Value t184392 = ({ const Value t184387 = get(K2_78204, NM(207), SITE(116817)); ({ const Value t184388[] = {({ const Value t184389[] = {Value(14.0)}; call(r4_78207, undefined, t184389, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t184387, NM(220), SITE(116818), t184388, uint32_t(4)); }); }); (num(t184392) * ((({ Value t184391 = get(K2_78204, NM(633), SITE(116819)); less(t184391, add(Value(21.5), ({ const Value t184390[] = {Value(15.0)}; call(r4_78207, undefined, t184390, uint32_t(1)); })), 1); }) || less(get(K2_78204, NM(633), SITE(116820)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t184393 = P15_78205; ({ const Value t184394[] = {Value((num(w_78206) * 0.08)), Value(0.35), Value((num(w_78206) * 0.52)), Value(1.95), ({ const Value t184395 = K2_78204; ({ const Value t184396[] = {({ const Value t184397 = K2_78204; ({ const Value t184398[] = {({ const Value t184399 = get(K2_78204, NM(207), SITE(116821)); ({ const Value t184400[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t184399, NM(193), SITE(116822), t184400, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit8_78208))}; invoke(t184397, NM(480), SITE(116823), t184398, uint32_t(3)); }); })}; invoke(t184395, NM(479), SITE(116824), t184396, uint32_t(1)); }); })}; invoke(t184393, NM(488), SITE(116825), t184394, uint32_t(5)); }); });
(void)({ const Value t184401 = P15_78205; ({ const Value t184402[] = {listed({listed({listed({Value((num(w_78206) * 0.34)), Value(0.35)}), listed({Value((num(w_78206) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t184401, NM(210), SITE(116826), t184402, uint32_t(3)); }); });
{ double e_78209 = 0.0;
for (; (e_78209 < 3.0); (e_78209 = (e_78209 + 1.0))) {
(void)({ const Value t184404 = P15_78205; ({ const Value t184405[] = {Value((num(w_78206) * (0.14 + (0.15 * e_78209)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t184408 = G.SUITS__2754; element(t184408, Jmod(double(i32(({ double t184407 = e_78209; (t184407 + (num(({ const Value t184406[] = {Value(34.0)}; call(r4_78207, undefined, t184406, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t184404, NM(490), SITE(116827), t184405, uint32_t(6)); }); });
} }
(void)({ const Value t184409 = P15_78205; ({ const Value t184410[] = {Value((num(w_78206) * 0.34)), Value(1.3), Value((num(w_78206) * 0.5)), G.WARM3_1031, Value((0.26 * lit8_78208))}; invoke(t184409, NM(498), SITE(116828), t184410, uint32_t(5)); }); });
if (less(get(get(K2_78204, NM(207), SITE(116829)), NM(577), SITE(116830)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t184411[] = {K2_78204}; call(G.snowy_2742, undefined, t184411, uint32_t(1)); }))) {
{
double a2_78210 = (num(w_78206) * 0.12);
(void)({ const Value t184412 = P15_78205; ({ const Value t184413[] = {listed({listed({listed({Value(a2_78210), Value(0.95)}), listed({Value((a2_78210 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_78210), Value(0.0)}), listed({Value(a2_78210), Value(0.95)})}), listed({listed({Value((a2_78210 + 2.8)), Value(0.0)}), listed({Value((a2_78210 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t184412, NM(210), SITE(116831), t184413, uint32_t(3)); }); });
(void)({ const Value t184414 = P15_78205; ({ const Value t184415[] = {({ const Value t184416 = global(NM(122), SITE(116832)); ({ const Value t184417[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w12685, "", 2, {Value(a2_78210)}, 2))}; invoke(t184416, NM(123), SITE(116833), t184417, uint32_t(2)); }); }), ({ Value t184419 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t184419, double(i32((num(({ const Value t184418[] = {Value(30.0)}; call(r4_78207, undefined, t184418, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t184414, NM(210), SITE(116834), t184415, uint32_t(3)); }); });
for (Walk t184420(listed({listed({Value(3.4), ({ Value t184423 = G.SUITS__2754; element(t184423, double(i32((num(({ const Value t184422[] = {Value(31.0)}; call(r4_78207, undefined, t184422, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t184425 = G.SUITS__2754; element(t184425, double(i32((num(({ const Value t184424[] = {Value(32.0)}; call(r4_78207, undefined, t184424, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t184420.next();) { const Value t184421 = listOf(t184420.now()); Value e_78213 = element(t184421, 0.0); Value q2_78214 = element(t184421, 1.0);
{
(void)({ const Value t184426 = P15_78205; ({ const Value t184427[] = {add(Value(a2_78210), e_78213), Value(0.82), Value(0.17), Value(0.82), q2_78214}; invoke(t184426, NM(490), SITE(116835), t184427, uint32_t(5)); }); });
}
}
}
} else {
{ double e_78215 = 0.0;
for (; (e_78215 < 3.0); (e_78215 = (e_78215 + 1.0))) {
{
double a2_78216 = ({ double t184429 = (num(w_78206) * 0.12); (t184429 + (e_78215 * 1.5)); });
for (Walk t184430(listed({Value(0.0), Value(1.02)})); t184430.next();) { Value b_78217 = t184430.now();
(void)({ const Value t184431 = P15_78205; ({ const Value t184432[] = {add(Value(a2_78216), b_78217), Value(0.35), Value(0.34), null}; invoke(t184431, NM(349), SITE(116836), t184432, uint32_t(4)); }); });
}
(void)({ const Value t184433 = P15_78205; ({ const Value t184434[] = {listed({listed({listed({Value(a2_78216), Value(0.35)}), listed({Value((a2_78216 + 0.36)), Value(0.84)}), listed({Value((a2_78216 + 0.84)), Value(0.88)}), listed({Value((a2_78216 + 0.46)), Value(0.36)}), listed({Value(a2_78216), Value(0.35)})}), listed({listed({Value((a2_78216 + 1.02)), Value(0.35)}), listed({Value((a2_78216 + 0.84)), Value(0.88)}), listed({Value((a2_78216 + 0.8)), Value(1.04)}), listed({Value((a2_78216 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_78216 + 0.46)), Value(0.36)}), listed({Value((a2_78216 + 0.3)), Value(1.0)})})}), ({ Value t184437 = G.SUITS__2754; element(t184437, Jmod(double(i32(({ double t184436 = e_78215; (t184436 + (num(({ const Value t184435[] = {Value(33.0)}; call(r4_78207, undefined, t184435, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t184433, NM(210), SITE(116837), t184434, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// table4 89071
Value w12774(const Call& c) { (void)c;     Value P15_78530 = c[0]; Value a2_78531 = c[1]; Value t184914 = c[2]; if (t184914.undef()) t184914 = Value(1.8); Value w_78532 = t184914; 
(void)({ const Value t184915 = P15_78530; ({ const Value t184916[] = {a2_78531, Value(0.7), w_78532, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t184915, NM(488), SITE(117170), t184916, uint32_t(5)); }); });
(void)({ const Value t184917 = P15_78530; ({ const Value t184918[] = {listed({listed({listed({add(a2_78531, Value(0.2)), Value(0.0)}), listed({add(a2_78531, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_78531, w_78532)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_78531, w_78532)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_78531) - 0.3)), Value(0.42)}), listed({add(a2_78531, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_78531, w_78532)) - 0.2)), Value(0.42)}), listed({add(add(a2_78531, w_78532), Value(0.3)), Value(0.42)})})}), get(P15_78530, NM(190), SITE(117171)), Value(Jmax(1.0, (0.06 * num(get(P15_78530, NM(302), SITE(117172))))))}; invoke(t184917, NM(210), SITE(117173), t184918, uint32_t(3)); }); });
return undefined;
}
// r4 89319
Value f12798(double a2_78682, double b_78683, double t_78678, double up6_78677) { 
return listed({Value(((0.5 + (a2_78682 * std::cos(t_78678))) - (b_78683 * std::sin(t_78678)))), Value(((up6_78677 + ((a2_78682 * std::sin(t_78678)) * 0.8)) + ((b_78683 * std::cos(t_78678)) * 0.8)))});
}
// sagebush 90176
Value w12890(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79088 = c[0]; 
Value l_79089 = Value(array()); double n3_79090 = 52.0; double p_79091 = (6.0 * num(({ const Value t186049[] = {s2_79088, Value(70.0)}; call(G.hash_268, undefined, t186049, uint32_t(2)); }))); double wide4_79092 = (0.5 + (0.08 * num(({ const Value t186050[] = {s2_79088, Value(71.0)}; call(G.hash_268, undefined, t186050, uint32_t(2)); })))); double tilt2_79093 = (0.12 * (num(({ const Value t186051[] = {s2_79088, Value(72.0)}; call(G.hash_268, undefined, t186051, uint32_t(2)); })) - 0.5));
{ double e_79095 = 0.0;
for (; (e_79095 <= n3_79090); (e_79095 = (e_79095 + 1.0))) {
{
double a2_79096 = (M_PI * (1.1 - ((1.2 * e_79095) / n3_79090))); double k_79097 = (({ double t186054 = (truthy(double(i32(e_79095) & i32(1.0))) ? 0.88 : 1.05); (t186054 + (0.2 * (num(({ const Value t186053[] = {s2_79088, Value(e_79095), Value(24.0)}; call(G.hash_268, undefined, t186053, uint32_t(3)); })) - 0.5))); }) + (0.07 * std::sin(((3.0 * a2_79096) + p_79091))));
(void)({ const Value t186055 = l_79089; ({ const Value t186056[] = {listed({Value((((std::cos(a2_79096) * wide4_79092) * k_79097) + (tilt2_79093 * std::sin(a2_79096)))), Value(Jmax(0.03, (0.16 + ((std::sin(a2_79096) * 0.8) * k_79097))))})}; invoke(t186055, NM(2), SITE(117811), t186056, uint32_t(1)); }); });
}
} }
{ double e_79098 = 1.0;
for (; (e_79098 < 8.0); (e_79098 = (e_79098 + 1.0))) {
(void)({ const Value t186058 = l_79089; ({ const Value t186059[] = {listed({Value((num(({ const Value t186060[] = {element(element(l_79089, n3_79090), 0.0), element(element(l_79089, 0.0), 0.0), Value((e_79098 / 8.0))}; call(G.mix3_265, undefined, t186060, uint32_t(3)); })) * 0.9)), Value(({ double t186062 = (0.05 + (0.05 * num(({ const Value t186061[] = {s2_79088, Value(e_79098), Value(25.0)}; call(G.hash_268, undefined, t186061, uint32_t(3)); })))); (t186062 + (truthy(double(i32(e_79098) & i32(1.0))) ? 0.03 : 0.0)); }))})}; invoke(t186058, NM(2), SITE(117812), t186059, uint32_t(1)); }); });
} }
Value m3_79094 = listed({l_79089});
{ double i_79099 = 0.0;
for (; (i_79099 < 4.0); (i_79099 = (i_79099 + 1.0))) {
(void)({ const Value t186064 = m3_79094; ({ const Value t186065[] = {({ const Value t186066[] = {Value(0.0), Value(0.0), Value(((i_79099 - 1.5) * 0.15)), Value(0.2), Value(0.022), Value(0.014)}; call(G.stick_2857, undefined, t186066, uint32_t(6)); })}; invoke(t186064, NM(2), SITE(117813), t186065, uint32_t(1)); }); });
} }
return ({ const Value t186067[] = {({ const Value t186068[] = {m3_79094}; call(G.many_2855, undefined, t186068, uint32_t(1)); }), Value(0.95)}; call(G.low3_2856, undefined, t186067, uint32_t(2)); });
}
// crater 90801
Value w12925(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79247 = c[0]; Value i_79248 = c[1]; Value T6_79249 = c[2]; 
const Value t186517 = T6_79249; needObject(t186517); Value r4_79250 = get(t186517, NM(61), SITE(118049)); const Value t186518 = K2_79247; needObject(t186518); Value c2_79251 = get(t186518, NM(186), SITE(118050)); Value css12_79252 = get(t186518, NM(479), SITE(118051)); Value mixc18_79253 = get(t186518, NM(480), SITE(118052)); Value L5_79254 = get(t186518, NM(207), SITE(118053)); double m3_79255 = (num(get(T6_79249, NM(302), SITE(118054))) * 1.7); Value P15_79256 = ({ const Value t186519[] = {K2_79247, get(T6_79249, NM(481), SITE(118055)), add(get(T6_79249, NM(8), SITE(118056)), Value(2.0)), Value(m3_79255), get(T6_79249, NM(49), SITE(118057))}; call(G.pen4_2849, undefined, t186519, uint32_t(5)); }); double w_79257 = 230.0; double h4_79258 = 78.0; Value col_79259 = ({ const Value t186520[] = {({ const Value t186521[] = {({ const Value t186522 = K2_79247; ({ const Value t186523[] = {get(i_79248, NM(522), SITE(118058)), ({ const Value t186524 = L5_79254; ({ const Value t186525[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t186524, NM(193), SITE(118059), t186525, uint32_t(1)); }); })}; invoke(t186522, NM(372), SITE(118060), t186523, uint32_t(2)); }); }), get(L5_79254, NM(104), SITE(118061)), Value(0.2)}; call(mixc18_79253, undefined, t186521, uint32_t(3)); })}; call(css12_79252, undefined, t186520, uint32_t(1)); });
(void)({ const Value t186526 = P15_79256; ({ const Value t186527[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t186528[] = {({ const Value t186529[] = {({ const Value t186530 = K2_79247; ({ const Value t186531[] = {get(i_79248, NM(522), SITE(118062)), ({ const Value t186532 = L5_79254; ({ const Value t186533[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t186532, NM(193), SITE(118063), t186533, uint32_t(1)); }); })}; invoke(t186530, NM(372), SITE(118064), t186531, uint32_t(2)); }); }), get(L5_79254, NM(104), SITE(118065)), Value(0.2)}; call(mixc18_79253, undefined, t186529, uint32_t(3)); })}; call(css12_79252, undefined, t186528, uint32_t(1)); }), Value(false)}; invoke(t186526, NM(487), SITE(118066), t186527, uint32_t(3)); }); });
(void)({ const Value t186534 = P15_79256; ({ const Value t186535[] = {listed({listed({Value((-w_79257)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_79258 - 6.0))}), listed({Value((-70.0)), Value(h4_79258)}), listed({Value((-30.0)), Value((h4_79258 - 9.0))}), listed({Value(24.0), Value((h4_79258 - 12.0))}), listed({Value(66.0), Value((h4_79258 - 3.0))}), listed({Value(80.0), Value((h4_79258 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_79257), Value(4.0)})}), col_79259}; invoke(t186534, NM(487), SITE(118067), t186535, uint32_t(2)); }); });
(void)({ const Value t186536 = P15_79256; ({ const Value t186537[] = {listed({listed({Value((-70.0)), Value(h4_79258)}), listed({Value((-30.0)), Value((h4_79258 - 9.0))}), listed({Value(24.0), Value((h4_79258 - 12.0))}), listed({Value(66.0), Value((h4_79258 - 3.0))}), listed({Value(30.0), Value((h4_79258 - 20.0))}), listed({Value((-34.0)), Value((h4_79258 - 17.0))})}), ({ const Value t186538[] = {G.BLACK9_2844, Value(0.35)}; call(css12_79252, undefined, t186538, uint32_t(2)); }), Value(false)}; invoke(t186536, NM(487), SITE(118068), t186537, uint32_t(3)); }); });
Value l_79260 = Value(array());
{ double e_79261 = 0.0;
for (; (e_79261 < 9.0); (e_79261 = (e_79261 + 1.0))) {
{
double a2_79262 = ((-1.0) + (e_79261 / 4.0));
(void)({ const Value t186540 = l_79260; ({ const Value t186541[] = {listed({listed({Value((a2_79262 * 66.0)), Value((h4_79258 - 12.0))}), listed({Value((a2_79262 * (120.0 + (20.0 * num(({ const Value t186542[] = {Value(e_79261)}; call(r4_79250, undefined, t186542, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_79262 * (170.0 + (30.0 * num(({ const Value t186543[] = {Value((e_79261 + 9.0))}; call(r4_79250, undefined, t186543, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t186540, NM(2), SITE(118069), t186541, uint32_t(1)); }); });
}
} }
(void)({ const Value t186544 = P15_79256; ({ const Value t186545[] = {l_79260, ({ const Value t186546[] = {G.BLACK9_2844, Value(0.22)}; call(css12_79252, undefined, t186546, uint32_t(2)); }), Value(0.8)}; invoke(t186544, NM(210), SITE(118070), t186545, uint32_t(3)); }); });
(void)({ const Value t186547[] = {({ const Value t186548[] = {K2_79247}; call(G.sunSide_1027, undefined, t186548, uint32_t(1)); }), Value(function(w12926, "", 2, {P15_79256, Value(h4_79258), Value(w_79257), css12_79252, L5_79254}, 2))}; call(G.halves_1028, undefined, t186547, uint32_t(2)); });
return undefined;
}
// function 92749
Value w13111(const Call& c) { Globals& G = *now_; (void)c;     Value e_80176 = c[0]; 
return ({ const Value t188960 = ({ const Value t188959[] = {e_80176}; call(G.dry_2963, undefined, t188959, uint32_t(1)); }); !truthy(t188960) ? t188960 : Value(less(get(get(e_80176, NM(504), SITE(119630)), NM(608), SITE(119631)), Value(17.0), 1)); });
}
// mod 93721
Value w13145(const Call& c) { (void)c;     Value a2_80257 = c[0]; Value n3_80258 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_80257), num(n3_80258))), n3_80258)), num(n3_80258)));
}
// function 93901
Value w13178(const Call& c) { (void)c;   const double x_80426 = num(c.fn->held_()[0]); const double d_80425 = num(c.fn->held_()[1]);  const Value t189383 = listOf(c[0]); Value a2_80434 = element(t189383, 0.0); Value b_80435 = element(t189383, 1.0); 
return listed({Value((x_80426 + (num(a2_80434) * d_80425))), Value((num(b_80435) - 0.4))});
}
// rockpile 93947
Value w13181(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80457 = c[0]; Value i_80458 = c[1]; Value T6_80459 = c[2]; 
Value P15_80460 = ({ const Value t189441[] = {K2_80457, T6_80459, made(SHAPE(965), {Value(Jmax(1.0, ((1.5 / num(get(T6_80459, NM(302), SITE(119873)))) * 0.7)))})}; call(G.kit3_3002, undefined, t189441, uint32_t(3)); }); Value s2_80461 = get(i_80458, NM(516), SITE(119874)); Value l_80462 = Value(array());
{ double e_80463 = 0.0;
for (; (e_80463 < 15.0); (e_80463 = (e_80463 + 1.0))) {
{
double u_80464 = ((num(({ const Value t189443[] = {s2_80461, Value(e_80463)}; call(G.hash_268, undefined, t189443, uint32_t(2)); })) * 2.0) - 1.0); double v_80465 = Jpow(num(({ const Value t189444[] = {s2_80461, Value(e_80463), Value(1.0)}; call(G.hash_268, undefined, t189444, uint32_t(3)); })), 1.3); double w_80466 = (4.0 + (6.0 * num(({ const Value t189445[] = {s2_80461, Value(e_80463), Value(2.0)}; call(G.hash_268, undefined, t189445, uint32_t(3)); }))));
(void)({ const Value t189446 = l_80462; ({ const Value t189447[] = {listed({Value(((u_80464 * 20.0) * (1.0 - (0.5 * v_80465)))), Value((((v_80465 * 12.0) * (1.0 - (0.5 * std::fabs(u_80464)))) - 1.4)), Value(w_80466), Value((w_80466 * (0.6 + (0.35 * num(({ const Value t189448[] = {s2_80461, Value(e_80463), Value(3.0)}; call(G.hash_268, undefined, t189448, uint32_t(3)); })))))), Value(e_80463)})}; invoke(t189446, NM(2), SITE(119875), t189447, uint32_t(1)); }); });
}
} }
(void)({ const Value t189449 = l_80462; ({ const Value t189450[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)})}; invoke(t189449, NM(2), SITE(119876), t189450, uint32_t(4)); }); });
(void)({ const Value t189451 = l_80462; ({ const Value t189452[] = {Value(function(w13182, "", 2, {}, 2))}; invoke(t189451, NM(78), SITE(119877), t189452, uint32_t(1)); }); });
(void)({ const Value t189453 = l_80462; ({ const Value t189454[] = {listed({Value(1.0), Value(9.0), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t189453, NM(2), SITE(119878), t189454, uint32_t(1)); }); });
{ double n3_80469 = 0.0;
for (; ({ double t189456 = n3_80469; less(Value(t189456), lengthOf(l_80462, SITE(119879)), 0); }); (n3_80469 = (n3_80469 + 1.0))) {
{
Value q2_80470 = element(l_80462, n3_80469);
double top3_80471 = (-1.4);
{ double k_80472 = 0.0;
for (; ({ double t189458 = k_80472; (t189458 < n3_80469); }); (k_80472 = (k_80472 + 1.0))) {
{
Value o_80473 = element(l_80462, k_80472);
if (({ double t189461 = std::fabs(({ Value t189459 = element(o_80473, 0.0); (num(t189459) - num(element(q2_80470, 0.0))); })); (t189461 < (num(({ Value t189460 = element(o_80473, 2.0); add(t189460, element(q2_80470, 2.0)); })) * 0.2)); })) {
(void)(top3_80471 = ({ double t189463 = top3_80471; Jmax(t189463, num(({ Value t189462 = element(o_80473, 1.0); add(t189462, Value((num(element(o_80473, 3.0)) * 0.72))); }))); }));
}
}
} }
(void)({ const double t189465 = ({ Value t189464 = element(q2_80470, 1.0); Jmin(num(t189464), top3_80471); }); put(q2_80470, Value(1.0), Value(t189465)); t189465; });
}
} }
(void)({ const Value t189466 = l_80462; ({ const Value t189467[] = {Value(function(w13183, "", 2, {}, 2))}; invoke(t189466, NM(78), SITE(119880), t189467, uint32_t(1)); }); });
for (Walk t189468(l_80462); t189468.next();) { const Value t189469 = listOf(t189468.now()); Value a2_80476 = element(t189469, 0.0); Value b_80477 = element(t189469, 1.0); Value w_80478 = element(t189469, 2.0); Value h4_80479 = element(t189469, 3.0); Value e_80480 = element(t189469, 4.0);
(void)({ const Value t189470[] = {K2_80457, P15_80460, a2_80476, b_80477, w_80478, h4_80479, add(s2_80461, Value((num(e_80480) * 11.0))), ({ Value t189471 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t189471, Jmod(num(e_80480), 3.0)); })}; call(G.block3_3013, undefined, t189470, uint32_t(8)); });
}
return undefined;
}
// function 93954
Value w13182(const Call& c) { (void)c;     Value p_80467 = c[0]; Value q2_80468 = c[1]; 
return Value(({ Value t189472 = element(p_80467, 1.0); (num(t189472) - num(element(q2_80468, 1.0))); }));
}
// function 94557
Value w13235(const Call& c) { (void)c;   const Value K2_80804 = c.fn->held_()[0]; const Value P15_80807 = c.fn->held_()[1];  const Value t190518 = listOf(c[0]); Value a2_80823 = element(t190518, 0.0); Value b_80824 = element(t190518, 1.0); Value e_80825 = c[1]; 
return ({ const Value t190519 = get(K2_80804, NM(186), SITE(120533)); const Value t190520 = element(t190519, (truthy(e_80825) ? TX(257) : TX(258))); ({ const Value t190521[] = {({ const Value t190522 = P15_80807; ({ const Value t190523[] = {a2_80823}; invoke(t190522, NM(481), SITE(120534), t190523, uint32_t(1)); }); }), ({ const Value t190524 = P15_80807; ({ const Value t190525[] = {b_80824}; invoke(t190524, NM(485), SITE(120535), t190525, uint32_t(1)); }); })}; call(t190520, t190519, t190521, uint32_t(2)); }); });
}
// function 95113
Value w13288(const Call& c) { (void)c;     Value a2_81174 = c[0]; 
return listed({listed({a2_81174, Value(0.0)}), listed({a2_81174, Value(8.4)})});
}
// haultruck 96145
Value w13415(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81835 = c[0]; Value q2_81836 = c[1]; Value T6_81837 = c[2]; 
Value P15_81838 = f419(K2_81835, T6_81837, made(SHAPE(273), {Value((less(({ const Value t193118 = T6_81837; ({ const Value t193119[] = {Value(1.0)}; invoke(t193118, NM(61), SITE(122138), t193119, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t193120 = T6_81837; ({ const Value t193121[] = {get(T6_81837, NM(7), SITE(122139)), get(T6_81837, NM(8), SITE(122140)), Value(7.0)}; invoke(t193120, NM(239), SITE(122141), t193121, uint32_t(3)); }); });
(void)f2949(P15_81838, Value(0.0), 0.0, 1.0, less(({ const Value t193122 = T6_81837; ({ const Value t193123[] = {Value(2.0)}; invoke(t193122, NM(61), SITE(122142), t193123, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t193124[] = {K2_81835}; call(G.out5_3025, undefined, t193124, uint32_t(1)); }))) {
{
(void)({ const Value t193125[] = {K2_81835, q2_81836, Value((8.4 * num(get(P15_81838, NM(370), SITE(122143))))), made(SHAPE(2000), {Value((-num(get(P15_81838, NM(370), SITE(122144))))), Value(4.0), TX(12947), TX(12948)})}; call(G.one7_3028, undefined, t193125, uint32_t(4)); });
if (less(({ const Value t193126 = T6_81837; ({ const Value t193127[] = {Value(3.0)}; invoke(t193126, NM(61), SITE(122145), t193127, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t193128[] = {K2_81835, q2_81836, Value((9.4 * num(get(P15_81838, NM(370), SITE(122146))))), made(SHAPE(2002), {Value((-num(get(P15_81838, NM(370), SITE(122147))))), Value(4.0), TX(12860), TX(12949), TX(636)}), Value(1.0)}; call(G.one7_3028, undefined, t193128, uint32_t(5)); });
}
}
}
return undefined;
}
// bulbs 96528
Value w13461(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82092 = c[0]; Value P15_82093 = c[1]; Value a2_82094 = c[2]; Value b_82095 = c[3]; Value d_82096 = c[4]; Value e_82097 = c[5]; Value n3_82098 = c[6]; Value t193763 = c[7]; if (t193763.undef()) t193763 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_82099 = t193763; Value t193764 = c[8]; if (t193764.undef()) t193764 = Value(1.6); Value r4_82100 = t193764; Value t193765 = c[9]; if (t193765.undef()) t193765 = Value(2.4); Value v_82101 = t193765; 
if (less(get(get(K2_82092, NM(207), SITE(122564)), NM(65), SITE(122565)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t193766[] = {K2_82092, P15_82093, Value(function(w13462, "", 2, {n3_82098, a2_82094, d_82096, b_82095, e_82097, v_82101, r4_82100, q2_82099}, 2))}; call(G.alive_2632, undefined, t193766, uint32_t(3)); });
return undefined;
}
// function 96943
Value w13494(const Call& c) { (void)c;     Value __82353 = c[0]; Value e_82354 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_82354) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_82354) * 4.0))), Value(1.9)})});
}
// function 97287
Value w13518(const Call& c) { (void)c;     Value R6_82503 = c[0]; 
return Value((truthy(({ const Value t194921 = get(R6_82503, NM(837), SITE(123262)); truthy(t194921) ? t194921 : get(R6_82503, NM(3321), SITE(123263)); })) ? 1.0 : 0.0));
}
// mango 98037
Value w13585(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195263[] = {Value(5.0), Value(function(w13586, "", 1, {}, 2))}; call(G.set6_3077, undefined, t195263, uint32_t(2)); });
}
// protea 98037
Value w13600(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195280[] = {Value(5.0), G.protea_3100}; call(G.set6_3077, undefined, t195280, uint32_t(2)); });
}
// show 98059
Value w13603(const Call& c) { (void)c;     Value K2_82825 = c[0]; Value a2_82826 = c[1]; Value f3_82827 = c[2]; 
if (less(a2_82826, Value(0.01), 0)) {
return undefined;
}
const Value t195289 = K2_82825; needObject(t195289); Value c2_82828 = get(t195289, NM(186), SITE(123351)); Value o_82829 = get(c2_82828, NM(30), SITE(123352));
(void)({ const double t195290 = (num(o_82829) * num(a2_82826)); set(c2_82828, NM(30), Value(t195290), SITE(123353)); t195290; });
(void)call(f3_82827, undefined, nullptr, uint32_t(0));
(void)({ const Value t195291 = o_82829; set(c2_82828, NM(30), t195291, SITE(123354)); t195291; });
return undefined;
}
// all2 98079
Value w13607(const Call& c) { (void)c;     Value P15_82850 = c[0]; 
return Value(less(get(P15_82850, NM(302), SITE(123369)), Value(4.2), 1));
}
// meerkats 98510
Value w13666(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83098 = c[0]; Value q2_83099 = c[1]; Value T6_83100 = c[2]; 
Value P15_83101 = ({ const Value t195690[] = {K2_83098, q2_83099, T6_83100}; call(G.straight3_3121, undefined, t195690, uint32_t(3)); }); Value n3_83102 = ({ const Value t195691[] = {T6_83100, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_3122, undefined, t195691, uint32_t(4)); });
(void)({ const Value t195692 = P15_83101; ({ const Value t195693[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t195694 = T6_83100; ({ const Value t195695[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t195694, NM(204), SITE(123581), t195695, uint32_t(1)); }); })}; invoke(t195692, NM(487), SITE(123582), t195693, uint32_t(2)); }); });
{ double j_83103 = 0.0;
for (; less(Value(j_83103), n3_83102, 0); (j_83103 = (j_83103 + 1.0))) {
(void)({ const Value t195697 = K2_83098; ({ const Value t195698[] = {TX(1344), Value(({ double t195702 = ({ double t195699 = (num(get(q2_83099, NM(103), SITE(123583))) - 1.2); (t195699 + ((j_83103 * 2.6) / num(n3_83102))); }); (t195702 + (0.2 * num(({ const Value t195700 = T6_83100; ({ const Value t195701[] = {Value((20.0 + j_83103))}; invoke(t195700, NM(61), SITE(123584), t195701, uint32_t(1)); }); })))); })), get(q2_83099, NM(522), SITE(123585)), made(SHAPE(2042), {Value(((std::sin(({ double t195703 = (num(get(K2_83098, NM(507), SITE(123586))) * 0.7); (t195703 + (j_83103 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t195704 = P15_83101; ({ const Value t195705[] = {Value((0.12 + (0.1 * double(i32(j_83103) & i32(1.0)))))}; invoke(t195704, NM(485), SITE(123587), t195705, uint32_t(1)); }); }), Value(1.15)})}; invoke(t195697, NM(1161), SITE(123588), t195698, uint32_t(4)); }); });
} }
return undefined;
}
// safaristop 98808
Value w13708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83323 = c[0]; Value q2_83324 = c[1]; Value T6_83325 = c[2]; 
(void)({ const Value t196486[] = {K2_83323, q2_83324, made(SHAPE(2045), {TX(688), get(q2_83324, NM(103), SITE(124081)), Value(5.4), TX(2172)})}; call(G.van_3135, undefined, t196486, uint32_t(3)); });
Value P15_83326 = ({ const Value t196487[] = {K2_83323, q2_83324, T6_83325}; call(G.straight3_3121, undefined, t196487, uint32_t(3)); });
if (!truthy(get(get(K2_83323, NM(268), SITE(124082)), NM(1463), SITE(124083)))) {
{ double j_83327 = 0.0;
for (; (j_83327 < 3.0); (j_83327 = (j_83327 + 1.0))) {
{
Value a2_83328 = ({ Value t196489 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t196489, j_83327); }); Value up6_83329 = ({ Value t196490 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t196490, j_83327); });
(void)({ const Value t196491 = P15_83326; ({ const Value t196492[] = {listed({listed({Value((num(a2_83328) - 0.2)), Value((num(up6_83329) - 0.98))}), listed({Value((num(a2_83328) - 0.21)), Value((num(up6_83329) - 0.26))}), listed({Value((num(a2_83328) - 0.1)), Value((num(up6_83329) - 0.13))}), listed({add(a2_83328, Value(0.1)), Value((num(up6_83329) - 0.13))}), listed({add(a2_83328, Value(0.2)), Value((num(up6_83329) - 0.28))}), listed({add(a2_83328, Value(0.34)), Value((num(up6_83329) - 0.62))}), listed({add(a2_83328, Value(0.3)), Value((num(up6_83329) - 0.7))}), listed({add(a2_83328, Value(0.16)), Value((num(up6_83329) - 0.5))}), listed({add(a2_83328, Value(0.18)), Value((num(up6_83329) - 0.98))})}), ({ const Value t196493 = T6_83325; ({ const Value t196494[] = {({ Value t196496 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t196496, Jmod(double(i32(num(({ double t196495 = j_83327; add(Value(t196495), get(q2_83324, NM(532), SITE(124084))); }))) & i32(7.0)), 3.0)); })}; invoke(t196493, NM(204), SITE(124085), t196494, uint32_t(1)); }); })}; invoke(t196491, NM(487), SITE(124086), t196492, uint32_t(2)); }); });
(void)({ const Value t196497 = P15_83326; ({ const Value t196498[] = {a2_83328, ({ Value t196499 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t196499, j_83327); }), Value(0.13), ({ const Value t196500 = T6_83325; ({ const Value t196501[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t196500, NM(204), SITE(124087), t196501, uint32_t(1)); }); }), Value(true)}; invoke(t196497, NM(349), SITE(124088), t196498, uint32_t(5)); }); });
(void)({ const Value t196502 = P15_83326; ({ const Value t196503[] = {listed({listed({Value((num(a2_83328) - 0.2)), Value((2.36 - (j_83327 * 0.1)))}), listed({Value((num(a2_83328) - 0.12)), Value((2.48 - (j_83327 * 0.1)))}), listed({add(a2_83328, Value(0.12)), Value((2.48 - (j_83327 * 0.1)))}), listed({add(a2_83328, Value(0.2)), Value((2.36 - (j_83327 * 0.1)))})}), ({ const Value t196504 = T6_83325; ({ const Value t196505[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t196504, NM(204), SITE(124089), t196505, uint32_t(1)); }); })}; invoke(t196502, NM(487), SITE(124090), t196503, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t196506 = K2_83323; ({ const Value t196507[] = {add(get(q2_83324, NM(103), SITE(124091)), Value(3.6)), Value((num(get(q2_83324, NM(522), SITE(124092))) - 0.2)), ({ Obj* t196508 = object(6); copyInto(t196508, ({ const Value t196509 = K2_83323; ({ const Value t196510[] = {get(q2_83324, NM(532), SITE(124093))}; invoke(t196509, NM(578), SITE(124094), t196510, uint32_t(1)); }); })); t196508->put(NM(588), TX(13070)); t196508->put(NM(258), TX(758)); t196508->put(NM(297), Value(2.0)); t196508->put(NM(597), TX(758)); t196508->put(NM(361), ((Jmod(num(get(K2_83323, NM(507), SITE(124095))), 7.0) < 3.0) ? TX(1417) : TX(509))); Value{t196508}; })}; invoke(t196506, NM(579), SITE(124096), t196507, uint32_t(3)); }); });
return undefined;
}
// function 99052
Value w13737(const Call& c) { (void)c;   const double w_83486 = num(c.fn->held_()[0]); const double h4_83485 = num(c.fn->held_()[1]);  Value a2_83501 = c[0]; 
return listed({listed({Value((num(a2_83501) * w_83486)), Value(0.3)}), listed({Value(((num(a2_83501) * w_83486) * 1.05)), Value((h4_83485 * 0.25))}), listed({Value(((num(a2_83501) * w_83486) * 0.9)), Value((h4_83485 * 0.54))})});
}
// function 99152
Value w13752(const Call& c) { (void)c;     Value a2_83560 = c[0]; 
return listed({listed({Value((num(a2_83560) * 0.6)), Value(8.0)}), listed({Value((num(a2_83560) * 1.15)), Value(3.2)})});
}
// shrinerock 102533
Value w14047(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85119 = c[0]; Value i_85120 = c[1]; Value T6_85121 = c[2]; 
Value P15_85122 = ({ const Value t201429[] = {K2_85119, get(T6_85121, NM(481), SITE(127162)), add(get(T6_85121, NM(8), SITE(127163)), Value(2.0)), get(T6_85121, NM(302), SITE(127164)), get(T6_85121, NM(49), SITE(127165))}; call(G.pen5_3198, undefined, t201429, uint32_t(5)); }); const Value t201430 = T6_85121; needObject(t201430); Value r4_85123 = get(t201430, NM(61), SITE(127166)); const Value t201431 = K2_85119; needObject(t201431); Value c2_85124 = get(t201431, NM(186), SITE(127167));
(void)({ const double t201432 = 0.9; set(c2_85124, NM(290), Value(t201432), SITE(127168)); t201432; });
(void)({ const Value t201433 = P15_85122; ({ const Value t201434[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t201435 = T6_85121; ({ const Value t201436[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t201435, NM(484), SITE(127169), t201436, uint32_t(1)); }); })}; invoke(t201433, NM(487), SITE(127170), t201434, uint32_t(2)); }); });
(void)({ const Value t201437 = P15_85122; ({ const Value t201438[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t201439 = K2_85119; ({ const Value t201440[] = {G.BLACK12_3190, Value(0.3)}; invoke(t201439, NM(479), SITE(127171), t201440, uint32_t(2)); }); }), Value(0.9)}; invoke(t201437, NM(210), SITE(127172), t201438, uint32_t(3)); }); });
Value Q6_85125 = ({ const Value t201441[] = {K2_85119, ({ const Value t201442 = P15_85122; ({ const Value t201443[] = {Value((-1.0))}; invoke(t201442, NM(481), SITE(127173), t201443, uint32_t(1)); }); }), ({ const Value t201444 = P15_85122; ({ const Value t201445[] = {Value(5.2)}; invoke(t201444, NM(485), SITE(127174), t201445, uint32_t(1)); }); }), get(T6_85121, NM(302), SITE(127175)), get(T6_85121, NM(49), SITE(127176))}; call(G.pen5_3198, undefined, t201441, uint32_t(5)); });
(void)({ const Value t201446 = Q6_85125; ({ const Value t201447[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t201448 = T6_85121; ({ const Value t201449[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t201448, NM(484), SITE(127177), t201449, uint32_t(1)); }); })}; invoke(t201446, NM(488), SITE(127178), t201447, uint32_t(5)); }); });
(void)({ const Value t201450 = Q6_85125; ({ const Value t201451[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t201452[] = {K2_85119, Value(0.05), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t201452, uint32_t(3)); })}; invoke(t201450, NM(488), SITE(127179), t201451, uint32_t(5)); }); });
(void)({ const Value t201453 = Q6_85125; ({ const Value t201454[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t201455 = T6_85121; ({ const Value t201456[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t201455, NM(484), SITE(127180), t201456, uint32_t(1)); }); })}; invoke(t201453, NM(722), SITE(127181), t201454, uint32_t(2)); }); });
(void)({ const Value t201457[] = {K2_85119, Q6_85125, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_3193, NM(24), SITE(127182)), Value(1.0), Value(1.6)}; call(G.lampRow_3258, undefined, t201457, uint32_t(6)); });
(void)({ const Value t201458 = Q6_85125; ({ const Value t201459[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T6_85121, NM(49), SITE(127183)), Value(0.8)}; invoke(t201458, NM(210), SITE(127184), t201459, uint32_t(3)); }); });
for (Walk t201460(listed({Value((-2.9)), Value(2.9)})); t201460.next();) { Value d_85126 = t201460.now();
(void)({ const Value t201461 = Q6_85125; ({ const Value t201462[] = {d_85126, Value(1.6), Value(0.24), ({ const Value t201463 = T6_85121; ({ const Value t201464[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t201463, NM(484), SITE(127185), t201464, uint32_t(1)); }); })}; invoke(t201461, NM(349), SITE(127186), t201462, uint32_t(4)); }); });
}
{ double e_85127 = 0.0;
for (; (e_85127 < 4.0); (e_85127 = (e_85127 + 1.0))) {
{
Value u_85128 = ({ Value t201466 = get(K2_85119, NM(507), SITE(127187)); f379(t201466, 0.16, e_85127, Value(4.0), undefined); });
(void)({ Value t201475 = ({ const Value t201467 = Q6_85125; ({ const Value t201468[] = {Value((0.6 + (std::sin(({ double t201469 = (num(u_85128) * 7.0); (t201469 + e_85127); })) * 0.4)))}; invoke(t201467, NM(481), SITE(127188), t201468, uint32_t(1)); }); }); Value t201476 = ({ const Value t201470 = Q6_85125; ({ const Value t201471[] = {Value((0.8 + (num(u_85128) * 5.0)))}; invoke(t201470, NM(485), SITE(127189), t201471, uint32_t(1)); }); }); double t201477 = ({ double t201472 = (0.12 + (num(u_85128) * 0.6)); (t201472 * num(get(T6_85121, NM(302), SITE(127190)))); }); Value t201478 = ({ const Value t201473 = K2_85119; ({ const Value t201474[] = {get(get(K2_85119, NM(207), SITE(127191)), NM(506), SITE(127192)), G.WHITE14_3188, Value(0.3)}; invoke(t201473, NM(480), SITE(127193), t201474, uint32_t(3)); }); }); double t201479 = (0.38 * (1.0 - num(u_85128))); f417(c2_85124, t201475, t201476, t201477, t201478, Value(t201479), Value(e_85127)); });
}
} }
(void)({ const Value t201480 = P15_85122; ({ const Value t201481[] = {({ const Value t201482[] = {get(i_85120, NM(516), SITE(127194)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_3211, undefined, t201482, uint32_t(7)); }), ({ const Value t201483 = T6_85121; ({ const Value t201484[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t201483, NM(484), SITE(127195), t201484, uint32_t(1)); }); })}; invoke(t201480, NM(487), SITE(127196), t201481, uint32_t(2)); }); });
(void)({ const Value t201485 = P15_85122; ({ const Value t201486[] = {({ const Value t201487[] = {add(get(i_85120, NM(516), SITE(127197)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_3211, undefined, t201487, uint32_t(7)); }), ({ const Value t201488 = T6_85121; ({ const Value t201489[] = {listed({Value(93.0), Value(110.0), Value(69.0)})}; invoke(t201488, NM(484), SITE(127198), t201489, uint32_t(1)); }); })}; invoke(t201485, NM(487), SITE(127199), t201486, uint32_t(2)); }); });
(void)({ r4_85123; undefined; });
return undefined;
}
// function 102642
Value w14054(const Call& c) { (void)c;   const double a2_85189 = num(c.fn->held_()[0]); const double w_85192 = num(c.fn->held_()[1]); const double h4_85191 = num(c.fn->held_()[2]); const Value n3_85198 = c.fn->held_()[3];  Value __85199 = c[0]; Value e_85200 = c[1]; 
return listed({listed({Value((a2_85189 + (w_85192 * 0.08))), Value(((h4_85191 * num(add(e_85200, Value(1.0)))) / num(n3_85198)))}), listed({Value((a2_85189 + (w_85192 * 0.92))), Value(((h4_85191 * num(add(e_85200, Value(1.0)))) / num(n3_85198)))})});
}
// gable 104633
Value f14171(double a2_86092, double w_86093, double y_86094, double h4_86095, Value P15_86085, Value wall6_86087, double k_86084, Value beam2_86088, Value T6_86082, Value roof6_86089, Value K2_86080, Value r4_86083) { Globals& G = *now_; 
(void)({ const Value t204303 = P15_86085; ({ const Value t204304[] = {listed({listed({Value((a2_86092 - w_86093)), Value(y_86094)}), listed({Value((a2_86092 - w_86093)), Value((y_86094 + 3.2))}), listed({Value(a2_86092), Value(((y_86094 + 3.2) + h4_86095))}), listed({Value((a2_86092 + w_86093)), Value((y_86094 + 3.2))}), listed({Value((a2_86092 + w_86093)), Value(y_86094)})}), wall6_86087}; invoke(t204303, NM(487), SITE(129014), t204304, uint32_t(2)); }); });
if (!(k_86084 == 1.0)) {
(void)({ const Value t204305 = P15_86085; ({ const Value t204306[] = {listed({listed({listed({Value((a2_86092 - w_86093)), Value((y_86094 + 3.2))}), listed({Value((a2_86092 + w_86093)), Value((y_86094 + 3.2))})}), listed({listed({Value((a2_86092 - (w_86093 * 0.5))), Value(y_86094)}), listed({Value((a2_86092 - (w_86093 * 0.5))), Value(((y_86094 + 3.2) + (h4_86095 * 0.5)))})}), listed({listed({Value((a2_86092 + (w_86093 * 0.5))), Value(y_86094)}), listed({Value((a2_86092 + (w_86093 * 0.5))), Value(((y_86094 + 3.2) + (h4_86095 * 0.5)))})}), listed({listed({Value(a2_86092), Value((y_86094 + 3.2))}), listed({Value(a2_86092), Value(((y_86094 + 3.2) + h4_86095))})}), listed({listed({Value((a2_86092 - w_86093)), Value((y_86094 + 1.0))}), listed({Value((a2_86092 - (w_86093 * 0.5))), Value((y_86094 + 3.2))})}), listed({listed({Value((a2_86092 + w_86093)), Value((y_86094 + 1.0))}), listed({Value((a2_86092 + (w_86093 * 0.5))), Value((y_86094 + 3.2))})})}), beam2_86088, Value(Jmax(1.0, (0.18 * num(get(T6_86082, NM(302), SITE(129015))))))}; invoke(t204305, NM(210), SITE(129016), t204306, uint32_t(3)); }); });
}
(void)({ const Value t204307 = P15_86085; ({ const Value t204308[] = {listed({listed({listed({Value(((a2_86092 - w_86093) - 0.7)), Value((y_86094 + 2.6))}), listed({Value(a2_86092), Value(((y_86094 + 3.4) + h4_86095))}), listed({Value(((a2_86092 + w_86093) + 0.7)), Value((y_86094 + 2.6))})})}), roof6_86089, Value(Jmax(1.6, (0.5 * num(get(T6_86082, NM(302), SITE(129017))))))}; invoke(t204307, NM(210), SITE(129018), t204308, uint32_t(3)); }); });
(void)({ const Value t204309 = P15_86085; ({ const Value t204310[] = {Value((a2_86092 - 0.8)), Value((y_86094 + 0.8)), Value(1.6), Value(1.6), ({ const Value t204311[] = {K2_86080, ({ const Value t204312[] = {Value(double(i32((30.0 + a2_86092)) | i32(0.0)))}; call(r4_86083, undefined, t204312, uint32_t(1)); })}; call(G.pane7_3197, undefined, t204311, uint32_t(2)); })}; invoke(t204309, NM(488), SITE(129019), t204310, uint32_t(5)); }); });
return undefined;
}
// flowerbeds 104698
Value w14178(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86132 = c[0]; Value i_86133 = c[1]; Value T6_86134 = c[2]; 
const Value t204417 = T6_86134; needObject(t204417); Value r4_86135 = get(t204417, NM(61), SITE(129083)); const Value t204418 = K2_86132; needObject(t204418); Value c2_86136 = get(t204418, NM(186), SITE(129084)); Value L5_86137 = get(t204418, NM(207), SITE(129085));
{ double j_86138 = 7.0;
for (; (j_86138 >= 0.0); (j_86138 = (j_86138 - 1.0))) {
{
Value z_86139 = ({ Value t204420 = get(i_86133, NM(522), SITE(129086)); add(t204420, Value((j_86138 * 3.4))); }); double m3_86140 = ({ Value t204421 = get(K2_86132, NM(116), SITE(129087)); (num(t204421) / num(add(z_86139, get(K2_86132, NM(517), SITE(129088))))); }); Value y_86141 = add(({ const Value t204422 = K2_86132; ({ const Value t204423[] = {({ Value t204426 = ({ const Value t204424 = get(K2_86132, NM(104), SITE(129089)); ({ const Value t204425[] = {get(i_86133, NM(103), SITE(129090)), get(i_86133, NM(522), SITE(129091))}; invoke(t204424, NM(81), SITE(129092), t204425, uint32_t(2)); }); }); add(t204426, Value((j_86138 * 0.8))); }), z_86139}; invoke(t204422, NM(524), SITE(129093), t204423, uint32_t(2)); }); }), Value(1.0)); Value x02_86142 = ({ const Value t204427 = K2_86132; ({ const Value t204428[] = {Value(({ double t204430 = (num(get(i_86133, NM(103), SITE(129094))) - 30.0); (t204430 + (3.0 * num(({ const Value t204429[] = {Value(j_86138)}; call(r4_86135, undefined, t204429, uint32_t(1)); })))); })), z_86139}; invoke(t204427, NM(523), SITE(129095), t204428, uint32_t(2)); }); }); Value x12_86143 = ({ const Value t204431 = K2_86132; ({ const Value t204432[] = {Value(({ Value t204434 = add(get(i_86133, NM(103), SITE(129096)), Value(30.0)); (num(t204434) - (3.0 * num(({ const Value t204433[] = {Value((j_86138 + 9.0))}; call(r4_86135, undefined, t204433, uint32_t(1)); })))); })), z_86139}; invoke(t204431, NM(523), SITE(129097), t204432, uint32_t(2)); }); }); double h4_86144 = (1.0 * m3_86140); Value q2_86145 = ({ Value t204436 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t204436, Jmod(num(({ double t204435 = j_86138; add(Value(t204435), get(i_86133, NM(516), SITE(129098))); })), 5.0)); });
(void)({ const Value t204439 = ({ const Value t204437 = T6_86134; ({ const Value t204438[] = {listed({Value(92.0), Value(111.0), Value(67.0)})}; invoke(t204437, NM(484), SITE(129099), t204438, uint32_t(1)); }); }); set(c2_86136, NM(27), t204439, SITE(129100)); t204439; });
(void)({ const Value t204440 = c2_86136; ({ const Value t204441[] = {x02_86142, Value((num(y_86141) - (h4_86144 * 0.8))), Value((num(x12_86143) - num(x02_86142))), Value((h4_86144 * 0.9))}; invoke(t204440, NM(46), SITE(129101), t204441, uint32_t(4)); }); });
(void)({ const Value t204442 = c2_86136; invoke(t204442, NM(119), SITE(129102), nullptr, uint32_t(0)); });
{ double e_86146 = 0.0;
for (; (e_86146 < 46.0); (e_86146 = (e_86146 + 1.0))) {
{
Value x_86147 = ({ const Value t204444[] = {x02_86142, x12_86143, Value((({ double t204446 = e_86146; (t204446 + (0.3 * num(({ const Value t204445[] = {Value(j_86138), Value(e_86146)}; call(G.hash_268, undefined, t204445, uint32_t(2)); })))); }) / 46.0))}; call(G.mix3_265, undefined, t204444, uint32_t(3)); });
(void)({ const Value t204447 = c2_86136; ({ const Value t204448[] = {add(x_86147, Value((0.5 * m3_86140))), Value((num(y_86141) - (h4_86144 * 0.85)))}; invoke(t204447, NM(326), SITE(129103), t204448, uint32_t(2)); }); });
(void)({ const Value t204449 = c2_86136; ({ const Value t204450[] = {x_86147, Value((num(y_86141) - (h4_86144 * 0.85))), Value((0.5 * m3_86140)), Value((0.22 * m3_86140)), Value(0.0), Value(0.0), Value(G.TAU42_3273)}; invoke(t204449, NM(324), SITE(129104), t204450, uint32_t(7)); }); });
}
} }
(void)({ const Value t204457 = ({ const Value t204451 = K2_86132; ({ const Value t204452[] = {({ const Value t204453 = K2_86132; ({ const Value t204454[] = {({ const Value t204455 = L5_86137; ({ const Value t204456[] = {q2_86145}; invoke(t204455, NM(193), SITE(129105), t204456, uint32_t(1)); }); }), get(L5_86137, NM(104), SITE(129106)), Value((0.2 + (0.3 * (1.0 - num(get(L5_86137, NM(502), SITE(129107)))))))}; invoke(t204453, NM(480), SITE(129108), t204454, uint32_t(3)); }); })}; invoke(t204451, NM(479), SITE(129109), t204452, uint32_t(1)); }); }); set(c2_86136, NM(27), t204457, SITE(129110)); t204457; });
(void)({ const Value t204458 = c2_86136; invoke(t204458, NM(204), SITE(129111), nullptr, uint32_t(0)); });
}
} }
if (less(get(L5_86137, NM(65), SITE(129112)), Value(0.6), 0)) {
{ double e_86148 = 0.0;
for (; (e_86148 < 3.0); (e_86148 = (e_86148 + 1.0))) {
(void)({ const Value t204460[] = {K2_86132, Value(({ double t204461 = (num(get(i_86133, NM(103), SITE(129113))) - 14.0); (t204461 + (e_86148 * 13.0)); })), Value((num(get(i_86133, NM(522), SITE(129114))) - 0.8)), ({ Value t204462 = get(i_86133, NM(516), SITE(129115)); add(t204462, Value(e_86148)); }), made(SHAPE(124), {((e_86148 == 1.0) ? TX(509) : TX(1080)), Value((truthy(double(i32(e_86148) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_3251, undefined, t204460, uint32_t(5)); });
} }
}
return undefined;
}
// dawnballoons 104756
Value w14182(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86178 = c[0]; Value i_86179 = c[1]; Value T6_86180 = c[2]; 
double t_86181 = Jmod((Jmod(num(get(get(K2_86178, NM(268), SITE(129167)), NM(174), SITE(129168))), 24.0) + 24.0), 24.0); double up6_86182 = ({ double t204551 = ({ Value t204548 = ({ const Value t204546[] = {Value(t_86181), Value(5.2), Value(6.0)}; call(G.ease_267, undefined, t204546, uint32_t(3)); }); (num(t204548) * (1.0 - num(({ const Value t204547[] = {Value(t_86181), Value(8.2), Value(9.0)}; call(G.ease_267, undefined, t204547, uint32_t(3)); })))); }); (t204551 * (1.0 - num(({ const Value t204549[] = {({ Value t204550 = get(get(K2_86178, NM(504), SITE(129169)), NM(542), SITE(129170)); add(t204550, Value((num(get(get(K2_86178, NM(504), SITE(129171)), NM(541), SITE(129172))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t204549, uint32_t(3)); })))); }); const Value t204552 = K2_86178; needObject(t204552); Value c2_86183 = get(t204552, NM(186), SITE(129173)); Value L5_86184 = get(t204552, NM(207), SITE(129174)); Value css12_86185 = get(t204552, NM(479), SITE(129175)); Value mixc18_86186 = get(t204552, NM(480), SITE(129176));
if ((up6_86182 < 0.02)) {
return undefined;
}
{ Box* j_86187 = box(Value(0.0));
for (bool t204553 = false;; t204553 = true) { if (t204553) { j_86187 = box(j_86187->v); (j_86187->v = Value((num(j_86187->v) + 1.0)));
 } if (!less(j_86187->v, Value(9.0), 0)) break;
{
double z_86189 = (700.0 + (1500.0 * num(f14183(1.0, i_86179, j_86187)))); double m3_86190 = ({ Value t204554 = get(K2_86178, NM(116), SITE(129177)); (num(t204554) / num(add(Value(z_86189), get(K2_86178, NM(517), SITE(129178))))); }); double h4_86191 = ({ double t204558 = ({ double t204556 = (40.0 + (260.0 * num(f14183(2.0, i_86179, j_86187)))); (t204556 * num(({ const Value t204555[] = {Value(t_86181), Value(5.2), Value(6.8)}; call(G.ease_267, undefined, t204555, uint32_t(3)); }))); }); (t204558 + (8.0 * std::sin(num(({ double t204557 = (num(get(K2_86178, NM(507), SITE(129179))) * 0.05); add(Value(t204557), j_86187->v); }))))); }); Value X_86192 = add(({ Value t204559 = get(i_86179, NM(103), SITE(129180)); add(t204559, Value(((num(f14183(3.0, i_86179, j_86187)) - 0.5) * 1100.0))); }), Value(((t_86181 - 6.0) * 160.0))); Value x_86193 = ({ const Value t204560 = K2_86178; ({ const Value t204561[] = {X_86192, Value(z_86189)}; invoke(t204560, NM(523), SITE(129181), t204561, uint32_t(2)); }); }); Value y_86194 = ({ const Value t204562 = K2_86178; ({ const Value t204563[] = {add(({ const Value t204564 = get(K2_86178, NM(515), SITE(129182)); ({ const Value t204565[] = {get(i_86179, NM(103), SITE(129183))}; invoke(t204564, NM(42), SITE(129184), t204565, uint32_t(1)); }); }), Value(h4_86191)), Value(z_86189)}; invoke(t204562, NM(524), SITE(129185), t204563, uint32_t(2)); }); }); double R6_86195 = (11.0 * m3_86190); Value q2_86196 = ({ Value t204566 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t204566, double(i32((num(f14183(4.0, i_86179, j_86187)) * 4.0)) | i32(0.0))); }); double burn2_86197 = Jpow(Jmax(0.0, std::sin(({ double t204567 = (num(get(K2_86178, NM(507), SITE(129186))) * 0.7); (t204567 + (num(j_86187->v) * 2.0)); }))), 8.0);
if ((less(x_86193, Value((num(get(get(K2_86178, NM(488), SITE(129187)), NM(7), SITE(129188))) - (R6_86195 * 2.0))), 0) || less(x_86193, add(get(K2_86178, NM(526), SITE(129189)), Value((R6_86195 * 2.0))), 1))) {
continue;
}
(void)({ const Value t204568 = c2_86183; invoke(t204568, NM(35), SITE(129190), nullptr, uint32_t(0)); });
(void)({ const Value t204569 = c2_86183; const Value t204571 = get(t204569, NM(30), SITE(129191)); const double t204572 = (num(t204571) * up6_86182); set(t204569, NM(30), Value(t204572), SITE(129192)); t204572; });
Value col_86198 = ({ const Value t204573[] = {({ const Value t204574[] = {({ const Value t204575 = L5_86184; ({ const Value t204576[] = {q2_86196}; invoke(t204575, NM(193), SITE(129193), t204576, uint32_t(1)); }); }), get(L5_86184, NM(506), SITE(129194)), Value((0.2 + (z_86189 / 8000.0)))}; call(mixc18_86186, undefined, t204574, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn2_86197) * num(get(L5_86184, NM(65), SITE(129195)))))}; call(mixc18_86186, undefined, t204573, uint32_t(3)); });
(void)({ const Value t204577 = c2_86183; invoke(t204577, NM(119), SITE(129196), nullptr, uint32_t(0)); });
(void)({ const Value t204578 = c2_86183; ({ const Value t204579[] = {Value((num(x_86193) - (R6_86195 * 0.22))), y_86194}; invoke(t204578, NM(326), SITE(129197), t204579, uint32_t(2)); }); });
(void)({ const Value t204580 = c2_86183; ({ const Value t204581[] = {Value((num(x_86193) - (R6_86195 * 0.5))), Value((num(y_86194) - (R6_86195 * 0.6))), Value((num(x_86193) - R6_86195)), Value((num(y_86194) - (R6_86195 * 1.0))), Value((num(x_86193) - R6_86195)), Value((num(y_86194) - (R6_86195 * 1.5)))}; invoke(t204580, NM(338), SITE(129198), t204581, uint32_t(6)); }); });
(void)({ const Value t204582 = c2_86183; ({ const Value t204583[] = {x_86193, Value((num(y_86194) - (R6_86195 * 1.5))), Value(R6_86195), Value(M_PI), Value(0.0)}; invoke(t204582, NM(275), SITE(129199), t204583, uint32_t(5)); }); });
(void)({ const Value t204584 = c2_86183; ({ const Value t204585[] = {add(x_86193, Value(R6_86195)), Value((num(y_86194) - R6_86195)), add(x_86193, Value((R6_86195 * 0.5))), Value((num(y_86194) - (R6_86195 * 0.6))), add(x_86193, Value((R6_86195 * 0.22))), y_86194}; invoke(t204584, NM(338), SITE(129200), t204585, uint32_t(6)); }); });
(void)({ const Value t204586 = c2_86183; invoke(t204586, NM(277), SITE(129201), nullptr, uint32_t(0)); });
(void)({ const Value t204588 = ({ const Value t204587[] = {col_86198}; call(css12_86185, undefined, t204587, uint32_t(1)); }); set(c2_86183, NM(27), t204588, SITE(129202)); t204588; });
(void)({ const Value t204589 = c2_86183; invoke(t204589, NM(204), SITE(129203), nullptr, uint32_t(0)); });
(void)({ const Value t204591 = ({ const Value t204590[] = {get(K2_86178, NM(49), SITE(129204)), Value(0.4)}; call(css12_86185, undefined, t204590, uint32_t(2)); }); set(c2_86183, NM(289), t204591, SITE(129205)); t204591; });
(void)({ const double t204592 = 0.7; set(c2_86183, NM(290), Value(t204592), SITE(129206)); t204592; });
(void)({ const Value t204593 = c2_86183; invoke(t204593, NM(291), SITE(129207), nullptr, uint32_t(0)); });
if ((R6_86195 > 5.0)) {
{
(void)({ const Value t204594 = c2_86183; invoke(t204594, NM(119), SITE(129208), nullptr, uint32_t(0)); });
for (Walk t204595(listed({Value((-0.45)), Value(0.45)})); t204595.next();) { Value e_86200 = t204595.now();
{
(void)({ const Value t204596 = c2_86183; ({ const Value t204597[] = {add(x_86193, Value(((num(e_86200) * R6_86195) * 0.3))), y_86194}; invoke(t204596, NM(326), SITE(129209), t204597, uint32_t(2)); }); });
(void)({ const Value t204598 = c2_86183; ({ const Value t204599[] = {add(x_86193, Value(((num(e_86200) * R6_86195) * 1.5))), Value((num(y_86194) - (R6_86195 * 1.3))), x_86193, Value((num(y_86194) - (R6_86195 * 2.5)))}; invoke(t204598, NM(327), SITE(129210), t204599, uint32_t(4)); }); });
}
}
(void)({ const Value t204600 = c2_86183; invoke(t204600, NM(291), SITE(129211), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t204605 = ({ const Value t204601[] = {({ const Value t204602[] = {({ const Value t204603 = L5_86184; ({ const Value t204604[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t204603, NM(193), SITE(129212), t204604, uint32_t(1)); }); }), get(L5_86184, NM(506), SITE(129213)), Value(0.2)}; call(mixc18_86186, undefined, t204602, uint32_t(3)); })}; call(css12_86185, undefined, t204601, uint32_t(1)); }); set(c2_86183, NM(27), t204605, SITE(129214)); t204605; });
(void)({ const Value t204606 = c2_86183; ({ const Value t204607[] = {Value((num(x_86193) - (R6_86195 * 0.16))), add(y_86194, Value((R6_86195 * 0.32))), Value((R6_86195 * 0.32)), Value((R6_86195 * 0.24))}; invoke(t204606, NM(46), SITE(129215), t204607, uint32_t(4)); }); });
if (((burn2_86197 > 0.1) && less(get(L5_86184, NM(65), SITE(129216)), Value(0.1), 1))) {
(void)({ const Value t204608[] = {K2_86178, x_86193, Value((num(y_86194) - (R6_86195 * 0.1))), Value((R6_86195 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn2_86197))}; call(G.glow3_3199, undefined, t204608, uint32_t(6)); });
}
(void)({ const Value t204609 = c2_86183; invoke(t204609, NM(40), SITE(129217), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// bay 105456
Value w14248(const Call& c) { (void)c;     Value high4_86686 = c[0]; Value far8_86687 = c[1]; 
return Value(function(w14249, "", 5, {far8_86687, high4_86686}, 2));
}
// function 106502
Value w14319(const Call& c) { (void)c;     Value a2_87199 = c[0]; 
return listed({a2_87199, Value(4.0)});
}
// cloth 106594
Value w14328(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87251 = c[0]; Value X_87252 = c[1]; Value z_87253 = c[2]; Value dir_87254 = c[3]; Value l_87255 = c[4]; Value col_87256 = c[5]; Value ink2_87257 = c[6]; 
const Value t207688 = listOf(({ const Value t207687[] = {K2_87251, X_87252, z_87253}; call(G.foot4_3249, undefined, t207687, uint32_t(3)); })); Value x_87258 = element(t207688, 0.0); Value y_87259 = element(t207688, 1.0); Value m3_87260 = element(t207688, 2.0); Value P15_87261 = ({ const Value t207689[] = {K2_87251, x_87258, y_87259, m3_87260, ({ const Value t207690 = ink2_87257; truthy(t207690) ? t207690 : get(K2_87251, NM(190), SITE(131025)); }), dir_87254}; call(G.pen5_3198, undefined, t207689, uint32_t(6)); });
(void)({ const double t207691 = 0.8; set(get(K2_87251, NM(186), SITE(131026)), NM(290), Value(t207691), SITE(131027)); t207691; });
(void)({ const Value t207692 = P15_87261; ({ const Value t207693[] = {l_87255, ({ const Value t207694 = K2_87251; ({ const Value t207695[] = {({ const Value t207696 = K2_87251; ({ const Value t207697[] = {({ const Value t207698 = K2_87251; ({ const Value t207699[] = {z_87253, ({ const Value t207700 = get(K2_87251, NM(207), SITE(131028)); ({ const Value t207701[] = {col_87256}; invoke(t207700, NM(193), SITE(131029), t207701, uint32_t(1)); }); })}; invoke(t207698, NM(372), SITE(131030), t207699, uint32_t(2)); }); }), get(get(K2_87251, NM(207), SITE(131031)), NM(104), SITE(131032)), Value((0.3 * num(get(get(K2_87251, NM(207), SITE(131033)), NM(65), SITE(131034)))))}; invoke(t207696, NM(480), SITE(131035), t207697, uint32_t(3)); }); })}; invoke(t207694, NM(479), SITE(131036), t207695, uint32_t(1)); }); })}; invoke(t207692, NM(487), SITE(131037), t207693, uint32_t(2)); }); });
return P15_87261;
}
// function 107072
Value w14391(const Call& c) { (void)c;     Value q2_87597 = c[0]; 
return Value(!equal(element(q2_87597, 0.0), TX(13210)));
}
// species 107116
Value w14393(const Call& c) { (void)c;     Value r4_87599 = c[0]; 
return (less(r4_87599, Value(0.22), 0) ? listed({TX(2169), Value(5.0), Value(11.0)}) : (less(r4_87599, Value(0.4), 0) ? listed({TX(2230), Value(2.0), Value(4.6)}) : (less(r4_87599, Value(0.92), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2017), Value(0.7), Value(1.6)}))));
}
// function 108198
Value w14430(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87647 = c.fn->held_()[0]; const Value x_87648 = c.fn->held_()[1]; const Value e_87649 = c.fn->held_()[2];   
if (less(({ const Value t208394 = S44_87647; ({ const Value t208395[] = {Value(70.0)}; invoke(t208394, NM(61), SITE(131453), t208395, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t208396[] = {get(S44_87647, NM(1204), SITE(131454)), add(get(S44_87647, NM(481), SITE(131455)), x_87648), add(get(S44_87647, NM(522), SITE(131456)), Value(0.4)), Value(double(i32(num(add(get(S44_87647, NM(532), SITE(131457)), e_87649))) & i32(4095.0))), made(SHAPE(273), {Value((less(({ const Value t208397 = S44_87647; ({ const Value t208398[] = {Value(72.0)}; invoke(t208397, NM(61), SITE(131458), t208398, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_3251, undefined, t208396, uint32_t(5)); });
} else {
(void)({ const Value t208399 = S44_87647; ({ const Value t208400[] = {x_87648, made(SHAPE(2068), {Value((-0.4)), Value((less(({ const Value t208401 = S44_87647; ({ const Value t208402[] = {Value(72.0)}; invoke(t208401, NM(61), SITE(131459), t208402, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t208403 = S44_87647; ({ const Value t208404[] = {Value(71.0)}; invoke(t208403, NM(61), SITE(131460), t208404, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1080) : TX(509))}), e_87649}; invoke(t208399, NM(579), SITE(131461), t208400, uint32_t(3)); }); });
}
return undefined;
}
// night5 108679
Value w14502(const Call& c) { (void)c;     Value e_87903 = c[0]; 
return Value(less(get(e_87903, NM(65), SITE(131890)), Value(0.75), 1));
}
// planted2 110023
Value w14593(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88170 = c[0]; Value X_88171 = c[1]; Value z_88172 = c[2]; 
return Value(less(({ const Value t209539[] = {get(get(K2_88170, NM(515), SITE(132072)), NM(516), SITE(132073)), Value((1740.0 + (less(z_88172, Value(400.0), 1) ? 3.0 : (less(z_88172, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_88171) / ((num(z_88172) * 0.8) + 150.0)))}; call(G.noise_269, undefined, t209539, uint32_t(3)); }), Value((-0.12)), 1));
}
// function 111435
Value w14718(const Call& c) { (void)c;   const Value K2_89166 = c.fn->held_()[0]; const Value q2_89167 = c.fn->held_()[1];  Value X_89174 = c[0]; 
return ({ const Value t212700 = get(K2_89166, NM(104), SITE(134028)); ({ const Value t212701[] = {X_89174, get(q2_89167, NM(522), SITE(134029))}; invoke(t212700, NM(81), SITE(134030), t212701, uint32_t(2)); }); });
}
// megayacht 112625
Value w14783(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89511 = c[0]; Value i_89512 = c[1]; Value T6_89513 = c[2]; 
Value P15_89514 = ({ const Value t213518[] = {K2_89511, i_89512, T6_89513}; call(G.float_3447, undefined, t213518, uint32_t(3)); }); const Value t213519 = T6_89513; needObject(t213519); Value mat5_89515 = get(t213519, NM(484), SITE(134522)); Value r4_89516 = get(t213519, NM(61), SITE(134523)); Value q2_89517 = ({ const Value t213520[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89515, undefined, t213520, uint32_t(1)); }); Value g_89518 = ({ const Value t213521 = K2_89511; ({ const Value t213522[] = {({ const Value t213523 = K2_89511; ({ const Value t213524[] = {({ const Value t213525 = get(K2_89511, NM(207), SITE(134524)); ({ const Value t213526[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t213525, NM(193), SITE(134525), t213526, uint32_t(1)); }); }), G.WARM19_3501, Value((0.8 * num(({ const Value t213527 = get(K2_89511, NM(207), SITE(134526)); ({ const Value t213528[] = {Value(0.4), Value(0.5)}; invoke(t213527, NM(154), SITE(134527), t213528, uint32_t(2)); }); }))))}; invoke(t213523, NM(480), SITE(134528), t213524, uint32_t(3)); }); })}; invoke(t213521, NM(479), SITE(134529), t213522, uint32_t(1)); }); }); Value hull6_89519 = ((Jmod(num(get(i_89512, NM(516), SITE(134530))), 3.0) == 1.0) ? ({ const Value t213529[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_89515, undefined, t213529, uint32_t(1)); }) : q2_89517); double k_89520 = (less(({ const Value t213530[] = {Value(1.0)}; call(r4_89516, undefined, t213530, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q6_89521 = ({ const Value t213531[] = {K2_89511, ({ const Value t213532 = P15_89514; ({ const Value t213533[] = {Value(0.0)}; invoke(t213532, NM(481), SITE(134531), t213533, uint32_t(1)); }); }), ({ const Value t213534 = P15_89514; ({ const Value t213535[] = {Value(0.0)}; invoke(t213534, NM(485), SITE(134532), t213535, uint32_t(1)); }); }), Value((num(get(P15_89514, NM(302), SITE(134533))) * k_89520)), get(P15_89514, NM(190), SITE(134534)), Value((less(({ const Value t213536[] = {Value(2.0)}; call(r4_89516, undefined, t213536, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t213531, uint32_t(6)); });
if (less(get(get(K2_89511, NM(207), SITE(134535)), NM(65), SITE(134536)), Value(0.02), 1)) {
(void)({ const Value t213537[] = {K2_89511, ({ const Value t213538 = Q6_89521; ({ const Value t213539[] = {Value(0.0)}; invoke(t213538, NM(481), SITE(134537), t213539, uint32_t(1)); }); }), ({ const Value t213540 = Q6_89521; ({ const Value t213541[] = {Value(0.0)}; invoke(t213540, NM(485), SITE(134538), t213541, uint32_t(1)); }); }), Value((26.0 * num(get(Q6_89521, NM(302), SITE(134539))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K2_89511, NM(207), SITE(134540)), NM(65), SITE(134541)))))}; call(G.glow3_3199, undefined, t213537, uint32_t(6)); });
}
(void)({ const Value t213542 = Q6_89521; ({ const Value t213543[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_89519}; invoke(t213542, NM(722), SITE(134542), t213543, uint32_t(2)); }); });
(void)({ const Value t213544 = Q6_89521; ({ const Value t213545[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_89517}; invoke(t213544, NM(488), SITE(134543), t213545, uint32_t(5)); }); });
(void)({ const Value t213546 = Q6_89521; ({ const Value t213547[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_89517}; invoke(t213546, NM(487), SITE(134544), t213547, uint32_t(2)); }); });
(void)({ const Value t213548 = Q6_89521; ({ const Value t213549[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_89517}; invoke(t213548, NM(487), SITE(134545), t213549, uint32_t(2)); }); });
(void)({ const Value t213550 = Q6_89521; ({ const Value t213551[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_89517}; invoke(t213550, NM(487), SITE(134546), t213551, uint32_t(2)); }); });
for (Walk t213552(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t213552.next();) { const Value t213553 = listOf(t213552.now()); Value a2_89522 = element(t213553, 0.0); Value b_89523 = element(t213553, 1.0); Value w_89524 = element(t213553, 2.0);
(void)({ const Value t213554 = Q6_89521; ({ const Value t213555[] = {listed({listed({a2_89522, b_89523}), listed({a2_89522, add(b_89523, Value(1.2))}), listed({Value((num(add(a2_89522, w_89524)) - 1.0)), add(b_89523, Value(1.2))}), listed({add(add(a2_89522, w_89524), Value(1.0)), b_89523})}), g_89518, Value(false)}; invoke(t213554, NM(487), SITE(134547), t213555, uint32_t(3)); }); });
}
(void)({ const Value t213556 = Q6_89521; ({ const Value t213557[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_89517}; invoke(t213556, NM(487), SITE(134548), t213557, uint32_t(2)); }); });
(void)({ const Value t213558 = Q6_89521; ({ const Value t213559[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t213560[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_89515, undefined, t213560, uint32_t(1)); }), Value(1.2)}; invoke(t213558, NM(210), SITE(134549), t213559, uint32_t(3)); }); });
(void)({ const Value t213561 = Q6_89521; ({ const Value t213562[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_89517}; invoke(t213561, NM(349), SITE(134550), t213562, uint32_t(4)); }); });
(void)({ const Value t213563 = Q6_89521; ({ const Value t213564[] = {({ Arr* t213565 = array(3); t213565->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t213565, ({ const Value t213566[] = {Q6_89521, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__3548, undefined, t213566, uint32_t(6)); })); t213565->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t213565}; }), ({ const Value t213567[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_89515, undefined, t213567, uint32_t(1)); }), Value(0.9)}; invoke(t213563, NM(210), SITE(134551), t213564, uint32_t(3)); }); });
{ double e_89525 = 0.0;
for (; (e_89525 < 3.0); (e_89525 = (e_89525 + 1.0))) {
(void)({ const Value t213569[] = {K2_89511, Q6_89521, Value(((-28.0) + (e_89525 * 2.4))), Value(4.7), ({ const Value t213570[] = {({ Value t213572 = G.SHADE_3441; element(t213572, Jmod(num(({ double t213571 = e_89525; add(Value(t213571), get(i_89512, NM(516), SITE(134552))); })), 6.0)); })}; call(mat5_89515, undefined, t213570, uint32_t(1)); }), ({ const Value t213573[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89515, undefined, t213573, uint32_t(1)); }), Value(double(i32(e_89525) & i32(1.0)))}; call(G.body_3518, undefined, t213569, uint32_t(7)); });
} }
(void)({ const Value t213574[] = {K2_89511, Q6_89521, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM19_3501}; call(G.lampRow_3258, undefined, t213574, uint32_t(4)); });
return undefined;
}
// function 112975
Value w14814(const Call& c) { (void)c;   const Value K2_89741 = c.fn->held_()[0]; const Value i_89742 = c.fn->held_()[1];  Value X_89757 = c[0]; 
return ({ const Value t214361 = get(K2_89741, NM(104), SITE(134975)); ({ const Value t214362[] = {X_89757, get(i_89742, NM(522), SITE(134976))}; invoke(t214361, NM(81), SITE(134977), t214362, uint32_t(2)); }); });
}
// r4 116019
Value f15097(double i_91081, Value sd_91076) { Globals& G = *now_; 
return ({ const Value t217785[] = {sd_91076, Value(2.0), Value(i_91081)}; call(G.hash_268, undefined, t217785, uint32_t(3)); });
}
// css4 116272
Value w15127(const Call& c) { (void)c;     Value q2_91278 = c[0]; 
return glue({TX(470), Value(double(i32(num(element(q2_91278, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91278, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91278, 2.0))) | i32(0.0))), TX(22)});
}
// function 117098
Value w15221(const Call& c) { (void)c;   const Value s2_91694 = c.fn->held_()[0];  Value i_91695 = c[0]; 
return ({ const Value t219183[] = {({ const Value t219184 = s2_91694; ({ const Value t219185[] = {i_91695, add(i_91695, Value(2.0))}; invoke(t219184, NM(74), SITE(137660), t219185, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(137659)), undefined, t219183, uint32_t(2)); });
}
// role 119256
Value w15305(const Call& c) { (void)c;     Value q2_91914 = c[0]; Value i_91915 = c[1]; 
return (less(get(q2_91914, NM(271), SITE(137923)), Value(0.0), 1) ? i_91915 : Value((less(get(q2_91914, NM(271), SITE(137922)), Value(0.0), 0) ? ((num(get(q2_91914, NM(1719), SITE(137921))) - 1.0) - num(i_91915)) : 4.0)));
}
// cablelayer 120275
Value w15374(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92289 = c[0]; Value q2_92290 = c[1]; Value T6_92291 = c[2]; 
Value P15_92292 = ({ const Value t220556[] = {K2_92289, T6_92291}; call(G.small8_3863, undefined, t220556, uint32_t(2)); }); Value f3_92293 = get(T6_92291, NM(204), SITE(138501));
(void)({ const Value t220557 = T6_92291; ({ const Value t220558[] = {get(T6_92291, NM(7), SITE(138502)), get(T6_92291, NM(8), SITE(138503)), Value(2.0)}; invoke(t220557, NM(239), SITE(138504), t220558, uint32_t(3)); }); });
(void)({ const Value t220559 = P15_92292; ({ const Value t220560[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t220559, NM(210), SITE(138505), t220560, uint32_t(3)); }); });
(void)({ const Value t220561 = P15_92292; ({ const Value t220562[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t220563[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_92293, undefined, t220563, uint32_t(1)); }), Value(true)}; invoke(t220561, NM(349), SITE(138506), t220562, uint32_t(5)); }); });
(void)({ const Value t220564 = P15_92292; ({ const Value t220565[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t220566[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_92293, undefined, t220566, uint32_t(1)); }), Value(true)}; invoke(t220564, NM(349), SITE(138507), t220565, uint32_t(5)); }); });
(void)({ const Value t220567 = P15_92292; ({ const Value t220568[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t220567, NM(210), SITE(138508), t220568, uint32_t(3)); }); });
(void)({ const Value t220569[] = {K2_92289, Value(({ double t220571 = (num(get(q2_92290, NM(103), SITE(138509))) - 3.4); (t220571 - (0.8 * std::sin(num(({ double t220570 = (num(get(K2_92289, NM(507), SITE(138510))) * 0.2); add(Value(t220570), get(q2_92290, NM(532), SITE(138511))); }))))); })), get(q2_92290, NM(522), SITE(138512)), made(SHAPE(2185), {Value((-1.0)), TX(1080), ({ Value t220572 = G.HUE2_3871; element(t220572, double(i32(num(get(q2_92290, NM(532), SITE(138513)))) & i32(3.0))); })})}; call(G.who_3872, undefined, t220569, uint32_t(4)); });
(void)({ const Value t220573[] = {K2_92289, add(get(q2_92290, NM(103), SITE(138514)), Value(2.2)), get(q2_92290, NM(522), SITE(138515)), made(SHAPE(2186), {Value((-1.0)), element(G.HUE2_3871, 2.0)})}; call(G.who_3872, undefined, t220573, uint32_t(4)); });
return undefined;
}
// sacks 120693
Value w15408(const Call& c) { Globals& G = *now_; (void)c;     Value B14_92514 = c[0]; Value P15_92515 = c[1]; Value line10_92516 = c[2]; Value h4_92517 = c[3]; Value sd_92518 = c[4]; 
Value p_92519 = line10_92516; Value up6_92520 = ({ const Value t221305 = p_92519; ({ const Value t221306[] = {Value(function(w15409, "", 2, {h4_92517, p_92519}, 2))}; invoke(t221305, NM(16), SITE(138897), t221306, uint32_t(1)); }); });
(void)({ const Value t221307 = B14_92514; ({ const Value t221308[] = {({ Arr* t221309 = array(2); spread(t221309, p_92519); spread(t221309, ({ const Value t221311 = ({ const Value t221310 = up6_92520; invoke(t221310, NM(74), SITE(138898), nullptr, uint32_t(0)); }); invoke(t221311, NM(59), SITE(138899), nullptr, uint32_t(0)); })); Value{t221309}; }), ({ const Value t221312[] = {G.GREY3_3841}; call(P15_92515, undefined, t221312, uint32_t(1)); })}; invoke(t221307, NM(509), SITE(138900), t221308, uint32_t(2)); }); });
Value l_92521 = Value(array());
for (Walk t221313(listed({Value(0.36), Value(0.68)})); t221313.next();) { Value u_92525 = t221313.now();
(void)({ const Value t221314 = l_92521; ({ const Value t221315[] = {({ const Value t221316 = p_92519; ({ const Value t221317[] = {Value(function(w15410, "", 2, {up6_92520, u_92525}, 2))}; invoke(t221316, NM(16), SITE(138901), t221317, uint32_t(1)); }); })}; invoke(t221314, NM(2), SITE(138902), t221315, uint32_t(1)); }); });
}
{ double i_92529 = 1.0;
for (; ({ double t221319 = i_92529; (t221319 < (num(lengthOf(p_92519, SITE(138903))) - 1.0)); }); (i_92529 = (i_92529 + 1.0))) {
{ double r4_92530 = 0.0;
for (; (r4_92530 < 3.0); (r4_92530 = (r4_92530 + 1.0))) {
{
double v_92531 = ({ double t221323 = ({ double t221322 = ({ double t221321 = i_92529; (t221321 + (double(i32(r4_92530) & i32(1.0)) * 0.5)); }); (t221322 / (num(lengthOf(p_92519, SITE(138904))) - 1.0)); }); (t221323 * (num(lengthOf(p_92519, SITE(138905))) - 1.0)); }); double a2_92532 = Jmin((num(lengthOf(p_92519, SITE(138906))) - 2.0), std::floor(v_92531)); double f3_92533 = (v_92531 - a2_92532); Value x_92534 = ({ Value t221325 = element(element(p_92519, a2_92532), 0.0); add(t221325, Value((({ Value t221324 = element(element(p_92519, (a2_92532 + 1.0)), 0.0); (num(t221324) - num(element(element(p_92519, a2_92532), 0.0))); }) * f3_92533))); }); Value y_92535 = ({ Value t221327 = element(element(p_92519, a2_92532), 1.0); add(t221327, Value((({ Value t221326 = element(element(p_92519, (a2_92532 + 1.0)), 1.0); (num(t221326) - num(element(element(p_92519, a2_92532), 1.0))); }) * f3_92533))); }); double H7_92536 = ({ Value t221328 = element(element(up6_92520, a2_92532), 1.0); (num(t221328) - num(element(element(p_92519, a2_92532), 1.0))); });
(void)({ const Value t221329 = l_92521; ({ const Value t221330[] = {listed({listed({x_92534, add(y_92535, Value((H7_92536 * num(({ Value t221331 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t221331, r4_92530); })))))}), listed({add(x_92534, Value((0.02 * (num(({ const Value t221332[] = {sd_92518, Value(i_92529)}; call(G.hash_268, undefined, t221332, uint32_t(2)); })) - 0.5)))), add(y_92535, Value((H7_92536 * num(({ Value t221333 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t221333, r4_92530); })))))})})}; invoke(t221329, NM(2), SITE(138907), t221330, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t221334 = B14_92514; ({ const Value t221335[] = {l_92521, Value(0.7), Value(0.42)}; invoke(t221334, NM(210), SITE(138908), t221335, uint32_t(3)); }); });
return undefined;
}
// habitat 121370
Value w15449(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92700 = c[0]; Value i_92701 = c[1]; Value T6_92702 = c[2]; 
Value P15_92703 = ({ const Value t221755[] = {K2_92700, i_92701, T6_92702}; call(G.begin2_3862, undefined, t221755, uint32_t(3)); }); Value mat5_92704 = ({ const Value t221756[] = {K2_92700, T6_92702}; call(G.matOf_3879, undefined, t221756, uint32_t(2)); }); const Value t221757 = K2_92700; needObject(t221757); Value L5_92705 = get(t221757, NM(207), SITE(139194)); bool red_92706 = false; Value wall6_92707 = ({ const Value t221758[] = {({ Value t221759 = G.HULL4_3859; element(t221759, Jmod(num(get(i_92701, NM(516), SITE(139195))), 3.0)); })}; call(mat5_92704, undefined, t221758, uint32_t(1)); }); double n3_92708 = (2.0 + Jmod(num(get(i_92701, NM(516), SITE(139196))), 2.0));
{ double e_92710 = 0.0;
for (; (e_92710 < n3_92708); (e_92710 = (e_92710 + 1.0))) {
{
double x2_92711 = ((-15.0) + (e_92710 * 12.0));
(void)({ const Value t221761 = P15_92703; ({ const Value t221762[] = {listed({listed({Value((x2_92711 - 5.4)), Value(1.2)}), listed({Value((x2_92711 - 5.4)), Value(4.6)}), listed({Value((x2_92711 - 5.0)), Value(6.4), Value(x2_92711), Value(6.4)}), listed({Value((x2_92711 + 5.0)), Value(6.4), Value((x2_92711 + 5.4)), Value(4.6)}), listed({Value((x2_92711 + 5.4)), Value(1.2)})}), wall6_92707}; invoke(t221761, NM(722), SITE(139197), t221762, uint32_t(2)); }); });
(void)({ const Value t221763 = P15_92703; ({ const Value t221764[] = {listed({listed({listed({Value((x2_92711 - 5.4)), Value(3.6)}), listed({Value((x2_92711 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_92711 - 2.6)), Value(1.2)}), listed({Value((x2_92711 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_92711 + 2.6)), Value(1.2)}), listed({Value((x2_92711 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t221763, NM(210), SITE(139198), t221764, uint32_t(3)); }); });
(void)({ const Value t221765 = P15_92703; ({ const Value t221766[] = {Value(x2_92711), Value(4.6), Value(0.8), ({ const Value t221767[] = {K2_92700, ({ const Value t221768[] = {get(i_92701, NM(516), SITE(139199)), Value(e_92710)}; call(G.hash_268, undefined, t221768, uint32_t(2)); })}; call(G.pane7_3197, undefined, t221767, uint32_t(2)); }), Value(true)}; invoke(t221765, NM(349), SITE(139200), t221766, uint32_t(5)); }); });
if (truthy(e_92710)) {
(void)({ const Value t221769 = P15_92703; ({ const Value t221770[] = {Value((x2_92711 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t221771[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_92704, undefined, t221771, uint32_t(1)); })}; invoke(t221769, NM(488), SITE(139201), t221770, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t221772 = P15_92703; ({ const Value t221773[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t221774[] = {(red_92706 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_92704, undefined, t221774, uint32_t(1)); })}; invoke(t221772, NM(722), SITE(139202), t221773, uint32_t(2)); }); });
double x_92709 = (((-15.0) + (n3_92708 * 12.0)) - 3.0);
(void)({ const Value t221775 = P15_92703; ({ const Value t221776[] = {Value(x_92709), Value(0.0), Value(4.4), Value(3.6), ({ const Value t221777[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_92704, undefined, t221777, uint32_t(1)); })}; invoke(t221775, NM(488), SITE(139203), t221776, uint32_t(5)); }); });
(void)({ const Value t221778 = P15_92703; ({ const Value t221779[] = {Value((x_92709 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t221780 = K2_92700; ({ const Value t221781[] = {({ const Value t221782 = K2_92700; ({ const Value t221783[] = {({ const Value t221784 = mat5_92704; ({ const Value t221785[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t221784, NM(1757), SITE(139204), t221785, uint32_t(1)); }); }), G.WARM24_3851, Value((0.8 * num(get(L5_92705, NM(65), SITE(139205)))))}; invoke(t221782, NM(480), SITE(139206), t221783, uint32_t(3)); }); })}; invoke(t221780, NM(479), SITE(139207), t221781, uint32_t(1)); }); })}; invoke(t221778, NM(488), SITE(139208), t221779, uint32_t(5)); }); });
if (less(get(L5_92705, NM(65), SITE(139209)), Value(0.02), 1)) {
(void)({ const Value t221786[] = {K2_92700, ({ const Value t221787 = P15_92703; ({ const Value t221788[] = {Value((x_92709 + 2.2))}; invoke(t221787, NM(481), SITE(139210), t221788, uint32_t(1)); }); }), ({ const Value t221789 = P15_92703; ({ const Value t221790[] = {Value(2.0)}; invoke(t221789, NM(485), SITE(139211), t221790, uint32_t(1)); }); }), Value((3.4 * num(get(P15_92703, NM(302), SITE(139212))))), G.WARM24_3851, Value((0.6 * num(get(L5_92705, NM(65), SITE(139213)))))}; call(G.glow3_3199, undefined, t221786, uint32_t(6)); });
}
(void)({ Value t221793 = ({ const Value t221791[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_92704, undefined, t221791, uint32_t(1)); }); f3745(K2_92700, P15_92703, (-24.0), Value(6.0), Value(2.2), Value(0.7), t221793, ({ const Value t221792[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_92704, undefined, t221792, uint32_t(1)); })); });
(void)({ const Value t221794 = P15_92703; ({ const Value t221795[] = {listed({listed({listed({Value((x_92709 + 7.0)), Value(0.0)}), listed({Value((x_92709 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t221794, NM(210), SITE(139214), t221795, uint32_t(3)); }); });
(void)({ const Value t221796[] = {K2_92700, P15_92703, Value((x_92709 + 7.0)), Value(9.2)}; call(G.blinker_3880, undefined, t221796, uint32_t(4)); });
(void)({ const Value t221797[] = {K2_92700, add(add(get(i_92701, NM(103), SITE(139215)), Value(x_92709)), Value(9.0)), Value((num(get(i_92701, NM(522), SITE(139216))) - 2.0)), ({ Obj* t221798 = object(2); t221798->put(NM(370), Value((-1.0))); copyInto(t221798, ({ const Value t221799[] = {K2_92700, get(i_92701, NM(103), SITE(139217)), Value(Jmod(num(get(i_92701, NM(516), SITE(139218))), 5.0))}; call(G.leap2_3873, undefined, t221799, uint32_t(3)); })); Value{t221798}; })}; call(G.who_3872, undefined, t221797, uint32_t(4)); });
return undefined;
}
// dish 121645
Value w15474(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92907 = c[0]; Value q2_92908 = c[1]; Value T6_92909 = c[2]; 
Value P15_92910 = ({ const Value t222264[] = {K2_92907, T6_92909}; call(G.small8_3863, undefined, t222264, uint32_t(2)); }); Value mat5_92911 = get(T6_92909, NM(204), SITE(139512));
(void)({ const Value t222265 = T6_92909; ({ const Value t222266[] = {get(T6_92909, NM(7), SITE(139513)), get(T6_92909, NM(8), SITE(139514)), Value(2.4)}; invoke(t222265, NM(239), SITE(139515), t222266, uint32_t(3)); }); });
(void)({ double t222271 = (0.5 + (0.5 * num(({ const Value t222267 = q2_92908; ({ const Value t222268[] = {Value(1.0)}; invoke(t222267, NM(61), SITE(139516), t222268, uint32_t(1)); }); })))); Value t222272 = ({ const Value t222269[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_92911, undefined, t222269, uint32_t(1)); }); f3745(K2_92907, P15_92910, 0.0, Value(3.6), Value(2.5), Value(t222271), t222272, ({ const Value t222270[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_92911, undefined, t222270, uint32_t(1)); })); });
(void)({ const Value t222273 = P15_92910; ({ const Value t222274[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t222275[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_92911, undefined, t222275, uint32_t(1)); })}; invoke(t222273, NM(488), SITE(139517), t222274, uint32_t(5)); }); });
(void)({ const Value t222276[] = {K2_92907, P15_92910, Value((-2.6)), Value(1.4), G.MINT2_3858, Value(((Jmod(num(({ Value t222277 = get(K2_92907, NM(507), SITE(139518)); add(t222277, get(q2_92908, NM(532), SITE(139519))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_3881, undefined, t222276, uint32_t(6)); });
return undefined;
}
// function 122159
Value w15532(const Call& c) { Globals& G = *now_; (void)c;   const Value g_93086 = c.fn->held_()[0]; const Value w_93087 = c.fn->held_()[1];  Value d_93088 = c[0]; 
return ({ const Value t222578[] = {g_93086, w_93087, Value(({ Value t222581 = ({ const Value t222579[] = {d_93088, Value(312.0), Value(350.0)}; call(G.ease_267, undefined, t222579, uint32_t(3)); }); Jmax(num(t222581), (1.0 - num(({ const Value t222580[] = {d_93088, Value(78.0), Value(116.0)}; call(G.ease_267, undefined, t222580, uint32_t(3)); })))); }))}; call(G.rgb9_3923, undefined, t222578, uint32_t(3)); });
}
// sasa 122492
Value w15576(const Call& c) { Globals& G = *now_; (void)c;     Value set__93409 = c[0]; Value h4_93410 = c[1]; Value all6_93411 = c[2]; 
(void)(G.POOL3_3962 = all6_93411);
Value l_93412 = ({ const Value t223135[] = {Value(6.0), G.sasa_3958}; call(set__93409, undefined, t223135, uint32_t(2)); });
(void)({ const bool t223136 = true; set(l_93412, NM(294), Value(t223136), SITE(139919)); t223136; });
return l_93412;
}
// pair2 123673
Value w15624(const Call& c) { (void)c;     Value K2_93666 = c[0]; Value X_93667 = c[1]; Value G23_93668 = c[2]; Value p_93669 = c[3]; Value q2_93670 = c[4]; 
if (({ Value t223581 = add(X_93667, Value((num(G23_93668) / 2.0))); less(t223581, get(K2_93666, NM(103), SITE(140147)), 0); })) {
{
(void)call(p_93669, undefined, nullptr, uint32_t(0));
(void)call(q2_93670, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_93670, undefined, nullptr, uint32_t(0));
(void)call(p_93669, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 124566
Value w15670(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93867 = c.fn->held_()[0]; const Value P15_93868 = c.fn->held_()[1]; const Value seed2_93870 = c.fn->held_()[2];  const Value t223874 = listOf(c[0]); Value a2_93871 = element(t223874, 0.0); Value h4_93872 = element(t223874, 1.0); Value n3_93873 = element(t223874, 2.0); Value e_93874 = c[1]; 
return ({ const Value t223875[] = {K2_93867, P15_93868, a2_93871, h4_93872, n3_93873, ({ const Value t223876[] = {add(seed2_93870, e_93874), Value(6.0)}; call(G.mod2_3982, undefined, t223876, uint32_t(2)); })}; call(G.grow2_3969, undefined, t223875, uint32_t(6)); });
}
// walkers 126857
Value w15829(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95007 = c[0]; Value q2_95008 = c[1]; Value T6_95009 = c[2]; 
double n3_95010 = (2.0 + double(i32((num(({ const Value t227130 = T6_95009; ({ const Value t227131[] = {Value(3.0)}; invoke(t227130, NM(61), SITE(142000), t227131, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_95011 = 0.0;
for (; (j_95011 < n3_95010); (j_95011 = (j_95011 + 1.0))) {
{
double s2_95012 = ({ double t227133 = (num(get(q2_95008, NM(532), SITE(142001))) * 5.0); (t227133 + j_95011); }); double dir_95013 = (less(({ const Value t227134[] = {Value(s2_95012), Value(1.0)}; call(G.hash_268, undefined, t227134, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t227138 = listOf(({ const Value t227135[] = {get(K2_95007, NM(507), SITE(142002)), Value((0.95 + (0.35 * num(({ const Value t227136[] = {Value(s2_95012), Value(2.0)}; call(G.hash_268, undefined, t227136, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t227137[] = {Value(s2_95012), Value(3.0)}; call(G.hash_268, undefined, t227137, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_3979, undefined, t227135, uint32_t(5)); })); Value u_95014 = element(t227138, 0.0); Value a2_95015 = element(t227138, 1.0); Value g_95016 = get(get(K2_95007, NM(186), SITE(142003)), NM(30), SITE(142004));
if (less(a2_95015, Value(0.02), 0)) {
continue;
}
(void)({ Value t227140 = get(K2_95007, NM(186), SITE(142005)); ({ const double t227139 = (num(g_95016) * num(a2_95015)); set(t227140, NM(30), Value(t227139), SITE(142006)); t227139; }); });
(void)({ const Value t227141 = K2_95007; ({ const Value t227142[] = {({ Value t227143 = get(q2_95008, NM(103), SITE(142007)); add(t227143, Value((dir_95013 * num(u_95014)))); }), Value((num(({ Value t227145 = get(q2_95008, NM(522), SITE(142008)); add(t227145, Value((0.5 * num(({ const Value t227144[] = {Value(s2_95012), Value(4.0)}; call(G.hash_268, undefined, t227144, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t227146 = object(4); copyInto(t227146, ({ const Value t227147 = K2_95007; ({ const Value t227148[] = {Value(s2_95012)}; invoke(t227147, NM(578), SITE(142009), t227148, uint32_t(1)); }); })); t227146->put(NM(370), Value(dir_95013)); t227146->put(NM(784), ({ const Value t227149[] = {u_95014}; call(G.step3_4080, undefined, t227149, uint32_t(1)); })); t227146->put(NM(84), element(listed({({ 0.0; undefined; }), TX(510), ({ 0.0; undefined; }), TX(1078)}), double(i32(s2_95012) & i32(3.0)))); Value{t227146}; })}; invoke(t227141, NM(579), SITE(142010), t227142, uint32_t(3)); }); });
(void)({ const Value t227150 = g_95016; set(get(K2_95007, NM(186), SITE(142011)), NM(30), t227150, SITE(142012)); t227150; });
}
} }
return undefined;
}
// postbox 126964
Value w15842(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95095 = c[0]; Value q2_95096 = c[1]; Value T6_95097 = c[2]; 
Value P15_95098 = ({ const Value t227413[] = {K2_95095, T6_95097}; call(G.at11_4075, undefined, t227413, uint32_t(2)); }); Value f3_95099 = ({ const Value t227414[] = {K2_95095}; call(G.near6_3195, undefined, t227414, uint32_t(1)); }); Value old3_95100 = ({ const bool t227421 = less(({ const Value t227415 = T6_95097; ({ const Value t227416[] = {Value(1.0)}; invoke(t227415, NM(61), SITE(142167), t227416, uint32_t(1)); }); }), Value(0.4), 0); t227421 ? Value(t227421) : ({ const Value t227417 = listed({TX(1783), TX(573), TX(2478)}); ({ const Value t227418[] = {get(get(({ const Value t227419 = get(K2_95095, NM(515), SITE(142168)); ({ const Value t227420[] = {get(q2_95096, NM(103), SITE(142169))}; invoke(t227419, NM(455), SITE(142170), t227420, uint32_t(1)); }); }), NM(329), SITE(142171)), NM(256), SITE(142172))}; invoke(t227417, NM(443), SITE(142173), t227418, uint32_t(1)); }); }); });
(void)({ const Value t227422 = T6_95097; ({ const Value t227423[] = {get(T6_95097, NM(7), SITE(142174)), get(T6_95097, NM(8), SITE(142175)), Value(0.4)}; invoke(t227422, NM(239), SITE(142176), t227423, uint32_t(3)); }); });
if (truthy(old3_95100)) {
{
(void)({ const Value t227424 = P15_95098; ({ const Value t227425[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t227426[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_95099, undefined, t227426, uint32_t(1)); })}; invoke(t227424, NM(488), SITE(142177), t227425, uint32_t(5)); }); });
(void)({ const Value t227427 = P15_95098; ({ const Value t227428[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t227429[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_95099, undefined, t227429, uint32_t(1)); })}; invoke(t227427, NM(488), SITE(142178), t227428, uint32_t(5)); }); });
(void)({ const Value t227430 = P15_95098; ({ const Value t227431[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t227432[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_95099, undefined, t227432, uint32_t(1)); })}; invoke(t227430, NM(722), SITE(142179), t227431, uint32_t(2)); }); });
(void)({ const Value t227433 = P15_95098; ({ const Value t227434[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t227435[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_95099, undefined, t227435, uint32_t(1)); }), Value(false)}; invoke(t227433, NM(488), SITE(142180), t227434, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t227436 = P15_95098; ({ const Value t227437[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t227438[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_95099, undefined, t227438, uint32_t(1)); })}; invoke(t227436, NM(488), SITE(142181), t227437, uint32_t(5)); }); });
(void)({ const Value t227439 = P15_95098; ({ const Value t227440[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t227441[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_95099, undefined, t227441, uint32_t(1)); })}; invoke(t227439, NM(488), SITE(142182), t227440, uint32_t(5)); }); });
(void)({ const Value t227442 = P15_95098; ({ const Value t227443[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t227444[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_95099, undefined, t227444, uint32_t(1)); }), Value(false)}; invoke(t227442, NM(488), SITE(142183), t227443, uint32_t(6)); }); });
}
}
(void)({ const Value t227445 = P15_95098; ({ const Value t227446[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t227447[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_95099, undefined, t227447, uint32_t(1)); }), Value(1.0)}; invoke(t227445, NM(210), SITE(142184), t227446, uint32_t(3)); }); });
return undefined;
}
// add9 127495
Value w15903(const Call& c) { Globals& G = *now_; (void)c;     Value name_95488 = c[0]; Value q2_95489 = c[1]; Value can5_95490 = c[2]; 
for (Walk t228526(listed({TX(74), TX(11818), TX(199), TX(2564), TX(2399), TX(11819), TX(11820)})); t228526.next();) { Value k_95491 = t228526.now();
if (equal(Value(kindOf(element(q2_95489, k_95491))), TX(495))) {
(void)({ const Value t228528 = ({ const Value t228527[] = {element(q2_95489, k_95491)}; call(G.P29_4098, undefined, t228527, uint32_t(1)); }); put(q2_95489, k_95491, t228528); t228528; });
}
}
(void)({ const Value t228530 = G.CARS_1682; const Value t228531 = name_95488; Value t228529 = element(t228530, t228531); if (!truthy(t228529)) { t228529 = q2_95489; put(t228530, t228531, t228529); } t228529; });
(void)({ const Value t228533 = G.CAN_1716; const Value t228534 = name_95488; Value t228532 = element(t228533, t228534); if (!truthy(t228532)) { t228532 = can5_95490; put(t228533, t228534, t228532); } t228532; });
return undefined;
}
// plain_ 129283
Value f16058(Value o_96149, Value W9_96144) { 
return ({ const Value t229779 = o_96149; ({ const Value t229780[] = {Value(function(w16059, "", 2, {W9_96144}, 2))}; invoke(t229779, NM(16), SITE(143638), t229780, uint32_t(1)); }); });
}
// pines 129934
Value w16091(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96231 = c[0]; Value X_96232 = c[1]; 
if (!equal(get(get(get(sc_96231, NM(4), SITE(143713)), NM(104), SITE(143714)), NM(80), SITE(143715)), TX(527))) {
return Value(0.0);
}
const Value t229871 = listOf(({ const Value t229869 = get(sc_96231, NM(4), SITE(143716)); ({ const Value t229870[] = {X_96232}; invoke(t229869, NM(658), SITE(143717), t229870, uint32_t(1)); }); })); Value a2_96233 = element(t229871, 0.0); Value b_96234 = element(t229871, 1.0); Value t_96235 = element(t229871, 2.0); Value R6_96236 = get(get(sc_96231, NM(104), SITE(143718)), NM(619), SITE(143719));
return ({ const Value t229872[] = {Value((truthy(get(element(R6_96236, a2_96233), NM(1679), SITE(143720))) ? 1.0 : 0.0)), Value((truthy(get(element(R6_96236, b_96234), NM(1679), SITE(143721))) ? 1.0 : 0.0)), t_96235}; call(G.mix3_265, undefined, t229872, uint32_t(3)); });
}
// A_ 130080
Value w16098(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96268 = c[0]; Value K2_96269 = c[1]; 
return ({ const Value t229919 = K2_96269; Value t229918 = get(t229919, NM(1510), SITE(143763)); if (t229918.none()) { t229918 = ({ const Value t229920 = sc_96268; ({ const Value t229921[] = {({ const Value t229922[] = {(less(get(K2_96269, NM(1413), SITE(143768)), Value(0.01), 1) ? ({ const Value t229923[] = {get(K2_96269, NM(186), SITE(143765)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K2_96269, NM(1413), SITE(143766))}; call(G.mixc7_4214, undefined, t229923, uint32_t(3)); }) : get(K2_96269, NM(186), SITE(143767))), get(K2_96269, NM(259), SITE(143769))}; call(G.dim6_4215, undefined, t229922, uint32_t(2)); })}; invoke(t229920, NM(512), SITE(143770), t229921, uint32_t(1)); }); }); set(t229919, NM(1510), t229918, SITE(143764)); } t229918; });
}
// below3 130477
Value w16110(const Call& c) { Globals& G = *now_; (void)c;     Value name_96301 = c[0]; Value d_96302 = c[1]; 
return (truthy(({ const Value t229989 = G.SHRUB_4260; ({ const Value t229990[] = {name_96301}; invoke(t229989, NM(84), SITE(143807), t229990, uint32_t(1)); }); })) ? Value(0.16) : element(G.SINK_4257, name_96301));
}
// clear 131882
Value w16220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines7_96988 = c[0]; Value X_96989 = c[1]; Value z_96990 = c[2]; 
double k_96991 = 1.0;
for (Walk t230964(lines7_96988); t230964.next();) { Value l_96992 = t230964.now();
if (({ double t230965 = std::fabs((num(X_96989) - num(get(l_96992, NM(103), SITE(144318))))); (t230965 < (num(get(l_96992, NM(295), SITE(144319))) - 20.0)); })) {
(void)(k_96991 = ({ double t230967 = k_96991; Jmin(t230967, num(({ const Value t230966[] = {Value(std::fabs((num(z_96990) - num(get(l_96992, NM(522), SITE(144320)))))), add(get(l_96992, NM(62), SITE(144321)), Value(5.0)), add(get(l_96992, NM(62), SITE(144322)), Value(7.0))}; call(G.ease_267, undefined, t230966, uint32_t(3)); }))); }));
}
}
return Value(k_96991);
}
// build 134064
Value w16385(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98080 = c[0]; Value X_98081 = c[1]; Value near14_98082 = c[2]; Value s2_98083 = c[3]; 
(void)({ const Value t232938 = K2_98080; ({ const Value t232939[] = {add(X_98081, Value(12.0)), Value(0.5)}; invoke(t232938, NM(81), SITE(145307), t232939, uint32_t(2)); }); });
(void)({ const Value t232940 = G.FENCE_4403; ({ const Value t232941[] = {K2_98080, Value((num(X_98081) - 4.0)), add(X_98081, Value(30.0))}; invoke(t232940, NM(3418), SITE(145308), t232941, uint32_t(3)); }); });
(void)({ const double t232942 = (0.35 + (0.65 * num(near14_98082))); set(K2_98080, NM(280), Value(t232942), SITE(145309)); t232942; });
(void)({ const Value t232943 = K2_98080; ({ const Value t232944[] = {Value((num(X_98081) - 4.0)), add(X_98081, Value(30.0)), Value(0.7), Value(0.7), Value(0.38)}; invoke(t232943, NM(1838), SITE(145310), t232944, uint32_t(5)); }); });
(void)({ const Value t232945 = K2_98080; ({ const Value t232946[] = {Value((num(X_98081) - 4.0)), add(X_98081, Value(30.0)), Value(1.4), Value(1.0), Value(0.42)}; invoke(t232945, NM(1838), SITE(145311), t232946, uint32_t(5)); }); });
(void)({ const double t232947 = 1.0; set(K2_98080, NM(280), Value(t232947), SITE(145312)); t232947; });
Value gl_98084 = listed({listed({Value(172.0), Value(86.0), Value(44.0)}), listed({Value(186.0), Value(142.0), Value(60.0)}), listed({Value(104.0), Value(120.0), Value(62.0)}), listed({Value(136.0), Value(52.0), Value(40.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(148.0), Value(92.0), Value(48.0)})});
double x_98085 = (num(X_98081) - 3.4);
while (({ double t232948 = x_98085; less(Value(t232948), add(X_98081, Value(27.0)), 0); })) {
{
double w_98088 = (2.6 + (1.4 * num(({ const Value t232949 = K2_98080; invoke(t232949, NM(61), SITE(145313), nullptr, uint32_t(0)); }))));
(void)({ const Value t232950 = K2_98080; ({ const Value t232951[] = {Value(x_98085), Value(3.2), Value(w_98088), ({ const Value t232952 = K2_98080; ({ const Value t232953[] = {listed({listed({Value(150.0), Value(58.0), Value(48.0)}), listed({Value(66.0), Value(98.0), Value(90.0)}), listed({Value(72.0), Value(92.0), Value(122.0)}), listed({Value(176.0), Value(132.0), Value(64.0)}), listed({Value(112.0), Value(74.0), Value(96.0)})})}; invoke(t232952, NM(1137), SITE(145314), t232953, uint32_t(1)); }); }), made(SHAPE(2256), {gl_98084, ({ const Value t232954 = K2_98080; ({ const Value t232955[] = {listed({listed({Value(122.0), Value(130.0), Value(128.0)}), get(G.C2_4392, NM(53), SITE(145315)), listed({Value(92.0), Value(112.0), Value(104.0)})})}; invoke(t232954, NM(1137), SITE(145316), t232955, uint32_t(1)); }); })})}; invoke(t232950, NM(1840), SITE(145317), t232951, uint32_t(5)); }); });
if (less(({ const Value t232956 = K2_98080; invoke(t232956, NM(61), SITE(145318), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
{ double i_98089 = 0.0;
for (; (i_98089 < 3.0); (i_98089 = (i_98089 + 1.0))) {
(void)({ const Value t232958 = K2_98080; ({ const Value t232959[] = {Value(({ double t232960 = (x_98085 + 0.5); (t232960 + (i_98089 * 0.8)); })), Value(1.62), Value(0.13), Value(3.5), listed({Value(210.0), Value(78.0), Value(48.0)}), Value(2.0)}; invoke(t232958, NM(349), SITE(145319), t232959, uint32_t(6)); }); });
} }
}
(void)(x_98085 = (x_98085 + (w_98088 + 0.5)));
if (less(({ const Value t232961 = K2_98080; invoke(t232961, NM(61), SITE(145320), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t232962 = K2_98080; ({ const Value t232963[] = {Value(x_98085), Value(4.0)}; invoke(t232962, NM(81), SITE(145321), t232963, uint32_t(2)); }); });
{ double i_98090 = 0.0;
for (; (i_98090 < 3.0); (i_98090 = (i_98090 + 1.0))) {
{
(void)({ const Value t232965 = K2_98080; ({ const Value t232966[] = {Value(({ double t232967 = x_98085; (t232967 + (i_98090 * 0.5)); })), Value(({ double t232968 = (x_98085 + 0.3); (t232968 + (i_98090 * 0.5)); })), Value(4.0), Value(4.3), Value(0.0), Value(0.42), listed({Value(150.0), Value(62.0), Value(54.0)})}; invoke(t232965, NM(488), SITE(145322), t232966, uint32_t(7)); }); });
if (truthy(double(i32(i_98090) & i32(1.0)))) {
(void)({ const Value t232969 = K2_98080; ({ const Value t232970[] = {Value(({ double t232971 = (x_98085 + 0.15); (t232971 + (i_98090 * 0.5)); })), Value(4.2), Value(0.42), Value(1.0)}; invoke(t232969, NM(1785), SITE(145323), t232970, uint32_t(4)); }); });
}
}
} }
(void)(x_98085 = (x_98085 + 1.7));
}
}
}
}
(void)({ const Value t232972 = K2_98080; ({ const Value t232973[] = {add(X_98081, Value(12.0)), Value(10.0)}; invoke(t232972, NM(81), SITE(145324), t232973, uint32_t(2)); }); });
double q2_98086 = (num(X_98081) - 4.0);
double deep4_98087 = 9.5;
while (({ double t232974 = q2_98086; less(Value(t232974), add(X_98081, Value(29.9)), 0); })) {
{
double w_98091 = ({ double t232977 = ({ Value t232975 = add(X_98081, Value(30.0)); (num(t232975) - q2_98086); }); Jmin(t232977, (4.6 + (2.4 * num(({ const Value t232976 = K2_98080; invoke(t232976, NM(61), SITE(145325), nullptr, uint32_t(0)); }))))); }); double fl_98092 = (2.0 + double(i32((num(({ const Value t232978 = K2_98080; invoke(t232978, NM(61), SITE(145326), nullptr, uint32_t(0)); })) * 3.0)) | i32(0.0))); Value c2_98093 = ({ const Value t232979 = K2_98080; ({ const Value t232980[] = {listed({listed({Value(176.0), Value(160.0), Value(132.0)}), listed({Value(140.0), Value(150.0), Value(142.0)}), listed({Value(168.0), Value(138.0), Value(114.0)}), listed({Value(152.0), Value(152.0), Value(144.0)}), listed({Value(184.0), Value(172.0), Value(140.0)}), listed({Value(120.0), Value(132.0), Value(140.0)})})}; invoke(t232979, NM(1137), SITE(145327), t232980, uint32_t(1)); }); }); double h4_98094 = (3.5 + (fl_98092 * 3.1));
(void)({ const Value t232981 = K2_98080; ({ const Value t232982[] = {Value(q2_98086), Value(((q2_98086 + w_98091) - 0.06)), Value(deep4_98087), Value((deep4_98087 + 11.0)), Value(0.0), Value(h4_98094), c2_98093}; invoke(t232981, NM(488), SITE(145328), t232982, uint32_t(7)); }); });
(void)({ const Value t232983 = K2_98080; ({ const Value t232984[] = {Value((q2_98086 + 0.35)), Value(((q2_98086 + w_98091) - 0.4)), Value(0.1), Value(2.8), Value((deep4_98087 - 0.04)), (less(({ const Value t232985 = K2_98080; invoke(t232985, NM(61), SITE(145329), nullptr, uint32_t(0)); }), Value(0.55), 0) ? listed({Value(120.0), Value(112.0), Value(92.0)}) : listed({Value(84.0), Value(88.0), Value(88.0)}))}; invoke(t232983, NM(568), SITE(145330), t232984, uint32_t(6)); }); });
if (less(({ const Value t232986 = K2_98080; invoke(t232986, NM(61), SITE(145331), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t232987 = K2_98080; ({ const Value t232988[] = {Value((q2_98086 + 0.5)), Value(((q2_98086 + w_98091) - 0.55)), Value(0.3), Value(2.6), Value((deep4_98087 - 0.05)), listed({Value(214.0), Value(176.0), Value(112.0)}), Value(2.0)}; invoke(t232987, NM(568), SITE(145332), t232988, uint32_t(7)); }); });
}
(void)({ const Value t232989 = K2_98080; ({ const Value t232990[] = {Value(q2_98086), Value(((q2_98086 + w_98091) - 0.06)), Value((deep4_98087 - 1.3)), Value(deep4_98087), Value(3.0), Value(3.4), ({ const Value t232991 = K2_98080; ({ const Value t232992[] = {listed({listed({Value(122.0), Value(72.0), Value(56.0)}), listed({Value(92.0), Value(104.0), Value(100.0)}), listed({Value(136.0), Value(124.0), Value(98.0)})})}; invoke(t232991, NM(1137), SITE(145333), t232992, uint32_t(1)); }); })}; invoke(t232989, NM(675), SITE(145334), t232990, uint32_t(7)); }); });
{ double f3_98095 = 0.0;
for (; (f3_98095 < fl_98092); (f3_98095 = (f3_98095 + 1.0))) {
{
double y_98096 = (3.9 + (f3_98095 * 3.1));
(void)({ const Value t232994 = K2_98080; ({ const Value t232995[] = {Value((q2_98086 + 0.2)), Value(((q2_98086 + w_98091) - 0.25)), Value((y_98096 - 0.2)), Value((y_98096 - 0.08)), Value((deep4_98087 - 0.5)), ({ const Value t232996[] = {c2_98093, Value(0.8)}; call(G.dim10_4391, undefined, t232996, uint32_t(2)); })}; invoke(t232994, NM(568), SITE(145335), t232995, uint32_t(6)); }); });
{ double i_98097 = 0.0;
for (; (i_98097 < 2.0); (i_98097 = (i_98097 + 1.0))) {
{
double a2_98098 = ({ double t232998 = (q2_98086 + 0.45); (t232998 + ((i_98097 * (w_98091 - 0.7)) / 2.0)); });
(void)({ const Value t232999 = K2_98080; ({ Arr* t233000 = array(6); t233000->push(Value(a2_98098)); t233000->push(Value((a2_98098 + ((w_98091 - 1.4) / 2.0)))); t233000->push(Value((y_98096 + 0.5))); t233000->push(Value((y_98096 + 2.1))); t233000->push(Value((deep4_98087 - 0.04))); spread(t233000, (less(({ const Value t233001 = K2_98080; invoke(t233001, NM(61), SITE(145337), nullptr, uint32_t(0)); }), Value(0.3), 0) ? listed({listed({Value(226.0), Value(180.0), Value(110.0)}), Value(2.0)}) : listed({get(G.C2_4392, NM(228), SITE(145336)), Value(3.0)}))); const Value t233000r = invoke(t232999, NM(568), SITE(145338), t233000->a, uint32_t(t233000->n)); keep(t233000); t233000r; }); });
}
} }
(void)({ const Value t233002 = K2_98080; ({ const Value t233003[] = {Value((q2_98086 + 0.2)), Value(((q2_98086 + w_98091) - 0.25)), Value((y_98096 + 0.1)), Value((y_98096 + 0.16)), Value((deep4_98087 - 0.5)), get(G.C2_4392, NM(1848), SITE(145339))}; invoke(t233002, NM(568), SITE(145340), t233003, uint32_t(6)); }); });
if (less(({ const Value t233004 = K2_98080; invoke(t233004, NM(61), SITE(145341), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t233005 = K2_98080; ({ const Value t233006[] = {Value(((q2_98086 + w_98091) - 1.4)), Value(((q2_98086 + w_98091) - 0.7)), Value((deep4_98087 - 0.4)), Value(deep4_98087), Value((y_98096 + 2.3)), Value((y_98096 + 2.8)), listed({Value(168.0), Value(168.0), Value(162.0)})}; invoke(t233005, NM(488), SITE(145342), t233006, uint32_t(7)); }); });
}
}
} }
if (less(({ const Value t233007 = K2_98080; invoke(t233007, NM(61), SITE(145343), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t233008 = K2_98080; ({ const Value t233009[] = {Value((q2_98086 + 1.0)), Value((q2_98086 + 2.2)), Value((deep4_98087 + 3.0)), Value((deep4_98087 + 4.2)), Value(h4_98094), Value((h4_98094 + 1.5)), listed({Value(92.0), Value(110.0), Value(126.0)})}; invoke(t233008, NM(488), SITE(145344), t233009, uint32_t(7)); }); });
}
(void)(q2_98086 = (q2_98086 + w_98091));
}
}
(void)({ const Value t233010 = K2_98080; ({ const Value t233011[] = {Value((num(X_98081) - 2.0)), Value(2.4), Value(0.0), Value(8.4), Value(0.22), get(G.C2_4392, NM(3410), SITE(145345))}; invoke(t233010, NM(700), SITE(145346), t233011, uint32_t(6)); }); });
for (Walk t233012(listed({Value(7.4), Value(7.9), Value(8.2)})); t233012.next();) { Value y_98099 = t233012.now();
{
(void)({ const Value t233013 = K2_98080; ({ const Value t233014[] = {Value((num(X_98081) - 2.0)), y_98099, Value(2.4), add(X_98081, Value(15.0)), Value((num(y_98099) - 0.7)), Value(2.4), Value(0.03), get(G.C2_4392, NM(65), SITE(145347))}; invoke(t233013, NM(146), SITE(145348), t233014, uint32_t(8)); }); });
(void)({ const Value t233015 = K2_98080; ({ const Value t233016[] = {add(X_98081, Value(15.0)), Value((num(y_98099) - 0.7)), Value(2.4), add(X_98081, Value(32.0)), y_98099, Value(2.4), Value(0.03), get(G.C2_4392, NM(65), SITE(145349))}; invoke(t233015, NM(146), SITE(145350), t233016, uint32_t(8)); }); });
}
}
(void)({ const Value t233017 = K2_98080; ({ const Value t233018[] = {Value((num(X_98081) - 2.0)), add(X_98081, Value(15.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t233017, NM(3419), SITE(145351), t233018, uint32_t(6)); }); });
(void)({ const Value t233019 = K2_98080; ({ const Value t233020[] = {add(X_98081, Value(15.0)), add(X_98081, Value(32.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t233019, NM(3419), SITE(145352), t233020, uint32_t(6)); }); });
(void)({ const Value t233021 = K2_98080; ({ const Value t233022[] = {Value((num(X_98081) - 2.1)), Value((num(X_98081) - 1.9)), Value(1.2), Value(2.4), Value(7.1), Value(7.2), get(G.C2_4392, NM(1848), SITE(145353))}; invoke(t233021, NM(488), SITE(145354), t233022, uint32_t(7)); }); });
(void)({ const Value t233023 = K2_98080; ({ const Value t233024[] = {Value((num(X_98081) - 2.35)), Value((num(X_98081) - 1.65)), Value(0.8), Value(1.4), Value(7.0), Value(7.2), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t233023, NM(488), SITE(145355), t233024, uint32_t(7)); }); });
(void)({ const Value t233025 = K2_98080; ({ const Value t233026[] = {Value((num(X_98081) - 2.0)), Value(1.1), Value(7.0), made(SHAPE(2260), {Value(4.2), Value(0.8), listed({Value(1.0), Value(0.86), Value(0.62)}), Value(2.6)})}; invoke(t233025, NM(133), SITE(145356), t233026, uint32_t(4)); }); });
return undefined;
}
// falls 136880
Value w16689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99581 = c[0]; Value h4_99582 = c[1]; Value Q6_99583 = c[2]; Value l_99584 = c[3]; const Value t235936 = c[4]; needObject(t235936); Value X_99585 = get(t235936, NM(481), SITE(147090)); Value wide4_99586 = get(t235936, NM(4), SITE(147091)); Value H7_99587 = get(t235936, NM(552), SITE(147092)); Value a2_99588 = c[5]; Value b_99589 = c[6]; 
Value s2_99590 = ({ const Value t235937 = Q6_99583; ({ const Value t235938[] = {X_99585}; invoke(t235937, NM(103), SITE(147093), t235938, uint32_t(1)); }); }); const Value t235939 = k_99581; needObject(t235939); Value F6_99591 = get(t235939, NM(514), SITE(147094)); Value pt_99592 = get(t235939, NM(3444), SITE(147095));
if (((less(s2_99590, a2_99588, 0) || less(s2_99590, b_99589, 3)) || !truthy(get(self, NM(211), SITE(147096))))) {
return undefined;
}
Value f3_99593 = ({ const Value t235940[] = {s2_99590}; call(F6_99591, undefined, t235940, uint32_t(1)); }); double last4_99594 = (num(get(h4_99582, NM(64), SITE(147097))) - 34.0); double e_99595 = (num(wide4_99586) / 2.0); Value side8_99596 = get(Q6_99583, NM(271), SITE(147098)); Value col_99598 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t235941(listed({listed({Value((e_99595 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_99595 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_99595 * 1.1)), Value(2.0), Value(0.3)})})); t235941.next();) { const Value t235942 = listOf(t235941.now()); Value d_99603 = element(t235942, 0.0); Value x_99604 = element(t235942, 1.0); Value c2_99605 = element(t235942, 2.0);
(void)({ const Value t235943 = self; ({ const Value t235944[] = {f16690(Value((-num(d_99603))), x_99604, H7_99587, pt_99592, f3_99593, side8_99596, last4_99594), f16690(d_99603, x_99604, H7_99587, pt_99592, f3_99593, side8_99596, last4_99594), ({ double t235945 = (num(d_99603) * 1.5); f16690(Value(t235945), add(x_99604, Value(3.0)), Value((-0.3)), pt_99592, f3_99593, side8_99596, last4_99594); }), ({ double t235946 = ((-num(d_99603)) * 1.5); f16690(Value(t235946), add(x_99604, Value(3.0)), Value((-0.3)), pt_99592, f3_99593, side8_99596, last4_99594); }), col_99598, c2_99605, c2_99605, Value((num(c2_99605) * 0.45)), Value((num(c2_99605) * 0.45))}; invoke(t235943, NM(1067), SITE(147099), t235944, uint32_t(9)); }); });
}
return undefined;
}
// function 138984
Value w16859(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_100265 = c.fn->held_()[0]; const Value Q6_100264 = c.fn->held_()[1]; const Value dt_100259 = c.fn->held_()[2];  Value i_100272 = c[0]; 
return ({ const Value t236974[] = {element(get(P15_100265, NM(472), SITE(148024)), i_100272), element(get(Q6_100264, NM(472), SITE(148025)), i_100272), Value(f16858(11.0, dt_100259))}; call(G.mix9_4554, undefined, t236974, uint32_t(3)); });
}
// function 142153
Value w17095(const Call& c) { (void)c;     Value i_101413 = c[0]; 
return Value((equal(get(i_101413, NM(83), SITE(150075)), TX(54)) || (equal(get(i_101413, NM(83), SITE(150076)), TX(55)) && ({ Value t239527 = get(i_101413, NM(516), SITE(150077)); !equal(t239527, ({ 0.0; undefined; })); }))));
}
// sg 142718
Value w17199(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_102023 = c.fn->held_()[0]; const Value b_102024 = c.fn->held_()[1]; const Value i_102037 = c.fn->held_()[2]; const Value out10_102014 = c.fn->held_()[3];  Value X_102039 = c[0]; 
if (((less(X_102039, a2_102023, 3) && less(X_102039, b_102024, 0)) && !truthy(({ const Value t240798 = get(self, NM(548), SITE(151150)); !truthy(t240798) ? t240798 : ({ const Value t240796 = get(self, NM(548), SITE(151151)); ({ const Value t240797[] = {X_102039}; invoke(t240796, NM(3517), SITE(151152), t240797, uint32_t(1)); }); }); })))) {
(void)f17195(made(SHAPE(698), {TX(630), i_102037, X_102039, Value(1.0)}), out10_102014);
}
return undefined;
}
// function 142848
Value w17217(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_102121 = c.fn->held_()[0];  Value x_102139 = c[0]; 
return Value(({ Value t241293 = ({ const Value t241289 = get(self, NM(3404), SITE(151820)); ({ const Value t241290[] = {add(get(i_102121, NM(1938), SITE(151821)), x_102139), get(i_102121, NM(522), SITE(151822))}; invoke(t241289, NM(81), SITE(151823), t241290, uint32_t(2)); }); }); (num(t241293) - num(({ const Value t241291 = get(self, NM(3404), SITE(151824)); ({ const Value t241292[] = {get(i_102121, NM(1938), SITE(151825)), get(i_102121, NM(522), SITE(151826))}; invoke(t241291, NM(81), SITE(151827), t241292, uint32_t(2)); }); }))); }));
}
// move 143778
Value w17310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_102775 = c[0]; Value ds_102776 = c[1]; Value dt_102777 = c[2]; Value a2_102778 = c[3]; 
double z_102779 = Jmax(600.0, (num(get(e_102775, NM(522), SITE(153110))) - num(ds_102776))); Value d_102780 = ({ const Value t242460[] = {Value((num(get(e_102775, NM(1510), SITE(153111))) - num(a2_102778)))}; call(G.wrap_4736, undefined, t242460, uint32_t(1)); });
if ((std::fabs(num(d_102780)) < 1.45)) {
(void)({ const Value t242461 = e_102775; const Value t242463 = get(t242461, NM(1510), SITE(153112)); const Value t242464 = add(t242463, Value((num(d_102780) * ((num(get(e_102775, NM(522), SITE(153113))) / z_102779) - 1.0)))); set(t242461, NM(1510), t242464, SITE(153114)); t242464; });
}
(void)({ const Value t242465 = e_102775; const Value t242467 = get(t242465, NM(1510), SITE(153115)); const double t242468 = (num(t242467) - ((num(({ const Value t242472 = ({ Value t242470; t242470 = ({ const Value t242471 = get(self, NM(1377), SITE(153116)); if (t242471.none()) goto L242469; element(t242471, 0.0); }); L242469: t242470; }); truthy(t242472) ? t242472 : Value(0.0); })) * num(dt_102777)) / z_102779)); set(t242465, NM(1510), Value(t242468), SITE(153117)); t242468; });
(void)({ const double t242473 = z_102779; set(e_102775, NM(522), Value(t242473), SITE(153118)); t242473; });
(void)({ const Value t242474 = e_102775; const Value t242476 = get(t242474, NM(103), SITE(153119)); const Value t242477 = add(t242476, ds_102776); set(t242474, NM(103), t242477, SITE(153120)); t242477; });
return undefined;
}
// raw 144035
Value f17345(Value c2_102945) { 
return glue({TX(470), ({ const Value t242923 = c2_102945; ({ const Value t242924[] = {Value(function(w17346, "", 1, {}, 2))}; invoke(t242923, NM(16), SITE(153528), t242924, uint32_t(1)); }); }), TX(22)});
}
// cross5 145393
Value w17381(const Call& c) { (void)c;     Value a2_103070 = c[0]; Value b_103071 = c[1]; 
return listed({Value(({ double t243113 = ({ Value t243111 = element(a2_103070, 1.0); (num(t243111) * num(element(b_103071, 2.0))); }); (t243113 - ({ Value t243112 = element(a2_103070, 2.0); (num(t243112) * num(element(b_103071, 1.0))); })); })), Value(({ double t243116 = ({ Value t243114 = element(a2_103070, 2.0); (num(t243114) * num(element(b_103071, 0.0))); }); (t243116 - ({ Value t243115 = element(a2_103070, 0.0); (num(t243115) * num(element(b_103071, 2.0))); })); })), Value(({ double t243119 = ({ Value t243117 = element(a2_103070, 0.0); (num(t243117) * num(element(b_103071, 1.0))); }); (t243119 - ({ Value t243118 = element(a2_103070, 1.0); (num(t243118) * num(element(b_103071, 0.0))); })); }))});
}
// function 145845
Value w17460(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_103377 = c[0]; 
return Value((!truthy(({ const Value t243722 = get(i_103377, NM(1891), SITE(154138)); !truthy(t243722) ? t243722 : Value(!truthy(get(i_103377, NM(862), SITE(154139)))); })) && ({ Value t243723 = get(i_103377, NM(481), SITE(154140)); less(t243723, Value((num(get(get(self, NM(779), SITE(154141)), NM(103), SITE(154142))) - 55.0)), 1); })));
}
// function 145978
Value w17476(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_103405 = restArgs(c, 0); 
return ({ const Value t243843 = get(self, NM(779), SITE(154292)); ({ const Value t243844[] = {q2_103405}; invoke(t243843, NM(2), SITE(154293), t243844, uint32_t(1)); }); });
}
// function 146588
Value w17550(const Call& c) { (void)c;   const Value f3_103720 = c.fn->held_()[0]; const Value r4_103721 = c.fn->held_()[1];  Value i_103750 = c[0]; 
return Value((num(({ Value t244686 = element(f3_103720, i_103750); add(t244686, element(r4_103721, i_103750)); })) / 2.0));
}
// rolls 148205
Value w17650(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_104429 = c[0]; 
if (({ Value t246618 = get(o_104429, NM(446), SITE(156664)); !equal(t246618, get(self, NM(507), SITE(156665))); })) {
{
double u_104430 = (less(get(o_104429, NM(370), SITE(156666)), Value(0.0), 0) ? (-1.0) : 1.0);
(void)({ const Value t246625 = ((less(get(self, NM(2649), SITE(156672)), Value(0.0), 1) && (std::fabs(({ Value t246624 = get(o_104429, NM(103), SITE(156673)); (num(t246624) - num(({ const Value t246623 = get(o_104429, NM(461), SITE(156674)); !t246623.none() ? t246623 : get(o_104429, NM(103), SITE(156675)); }))); })) < 3.0)) ? Value(({ double t246621 = (({ Value t246620 = get(o_104429, NM(103), SITE(156667)); (num(t246620) - num(({ const Value t246619 = get(o_104429, NM(461), SITE(156668)); !t246619.none() ? t246619 : get(o_104429, NM(103), SITE(156669)); }))); }) * u_104430); (t246621 / num(get(self, NM(2649), SITE(156670)))); })) : ({ const Value t246622 = get(o_104429, NM(1186), SITE(156671)); truthy(t246622) ? t246622 : Value(0.0); })); set(o_104429, NM(1186), t246625, SITE(156676)); t246625; });
(void)({ const Value t246626 = get(o_104429, NM(103), SITE(156677)); set(o_104429, NM(461), t246626, SITE(156678)); t246626; });
(void)({ const Value t246627 = get(self, NM(507), SITE(156679)); set(o_104429, NM(446), t246627, SITE(156680)); t246627; });
}
}
return undefined;
}
// function 149383
Value w17749(const Call& c) { (void)c;   const Value s2_104958 = c.fn->held_()[0]; const Value back6_104970 = c.fn->held_()[1];  Value q2_105059 = c[0]; 
return ({ const Value t248480 = get(q2_105059, NM(475), SITE(158338)); !truthy(t248480) ? t248480 : Value(({ Value t248479 = add(get(q2_105059, NM(103), SITE(158339)), Value(200.0)); less(t248479, Value(((num(s2_104958) - num(back6_104970)) - 4.0)), 1); })); });
}
// function 149482
Value w17761(const Call& c) { Globals& G = *now_; (void)c;     Value v2_105083 = c[0]; 
return ({ const Value t248505[] = {v2_105083, Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t248505, uint32_t(3)); });
}
// R6 150924
Value f17903(double r4_105996, Value A3_105972, double cb_105978, double sb_105979) { 
return listed({add(get(A3_105972, NM(125), SITE(160350)), Value((cb_105978 * r4_105996))), add(get(A3_105972, NM(4), SITE(160351)), Value((sb_105979 * r4_105996)))});
}
// crossed 151803
Value w17966(const Call& c) { Globals& G = *now_; (void)c;     Value o_106397 = c[0]; Value u_106398 = c[1]; 
(void)({ const Value t251385[] = {o_106397, Value(G.STAND2_5056), Value((-3.0)), Value(8.0), TX(1400), TX(1400)}; call(G.pose3_5072, undefined, t251385, uint32_t(6)); });
(void)({ const Value t251386 = o_106397; const Value t251387 = Value(2.0); const Value t251388 = element(t251386, t251387); const Value t251389 = add(t251388, Value(({ double t251390 = (std::sin((num(u_106398) * 3.0)) * 2.0); (t251390 * G.D6_5033); }))); put(t251386, t251387, t251389); t251389; });
return undefined;
}
// helmOff 151923
Value w17985(const Call& c) { Globals& G = *now_; (void)c;     Value o_106449 = c[0]; Value u_106450 = c[1]; Value d_106451 = c[2]; 
Value s2_106452 = ({ const Value t251530[] = {Value(((num(u_106450) / num(d_106451)) * 2.0))}; call(G.ease10_5039, undefined, t251530, uint32_t(1)); }); Value e_106453 = ({ const Value t251531[] = {Value((((num(u_106450) / num(d_106451)) * 2.0) - 1.0))}; call(G.ease10_5039, undefined, t251531, uint32_t(1)); });
(void)({ const Value t251532[] = {o_106449, Value(G.STAND2_5056), Value((4.0 * (1.0 - num(e_106453)))), Value(({ double t251533 = (12.0 * num(s2_106452)); (t251533 * (1.0 - num(e_106453))); })), TX(60), TX(60)}; call(G.pose3_5072, undefined, t251532, uint32_t(6)); });
{ double h4_106454 = 9.0;
for (; (h4_106454 < 13.0); (void)(h4_106454 = (h4_106454 + 2.0))) {
{
(void)({ double t251537 = h4_106454; ({ const Value t251536 = ({ const Value t251535[] = {element(o_106449, h4_106454), Value(0.24), e_106453}; call(G.mix12_5038, undefined, t251535, uint32_t(3)); }); put(o_106449, Value(t251537), t251536); t251536; }); });
(void)({ double t251541 = (h4_106454 + 1.0); ({ const Value t251540 = ({ const Value t251538[] = {({ Value t251539 = element(o_106449, (h4_106454 + 1.0)); add(t251539, Value((0.08 * num(s2_106452)))); }), Value((-0.3)), e_106453}; call(G.mix12_5038, undefined, t251538, uint32_t(3)); }); put(o_106449, Value(t251541), t251540); t251540; }); });
}
} }
return undefined;
}
// r4 152435
double f18008(Box* q2_106547) { 
(void)(q2_106547->v = Value((std::sin(((num(q2_106547->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_106547->v = Value(({ Value t251793 = q2_106547->v; (num(t251793) - std::floor(num(q2_106547->v))); }))));
}
// reset 152524
Value w18015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t251873 = self; invoke(t251873, NM(478), SITE(161153), nullptr, uint32_t(0)); });
(void)({ const double t251874 = 0.0; set(get(self, NM(200), SITE(161154)), NM(82), Value(t251874), SITE(161155)); t251874; });
(void)({ const Value t251883 = ({ const Value t251882 = ({ const Value t251881 = ({ const Value t251880 = ({ const Value t251879 = ({ const Value t251878 = ({ const Value t251877 = ({ const Value t251876 = ({ const Value t251875 = null; set(self, NM(945), t251875, SITE(161156)); t251875; }); set(self, NM(1785), t251876, SITE(161157)); t251876; }); set(self, NM(2270), t251877, SITE(161158)); t251877; }); set(self, NM(404), t251878, SITE(161159)); t251878; }); set(self, NM(2260), t251879, SITE(161160)); t251879; }); set(self, NM(488), t251880, SITE(161161)); t251880; }); set(self, NM(2073), t251881, SITE(161162)); t251881; }); set(self, NM(1930), t251882, SITE(161163)); t251882; }); set(self, NM(2210), t251883, SITE(161164)); t251883; });
(void)({ const double t251884 = (-1.0); set(self, NM(3765), Value(t251884), SITE(161165)); t251884; });
(void)({ const double t251904 = ({ const double t251903 = ({ const double t251902 = ({ const double t251901 = ({ const double t251900 = ({ const double t251899 = ({ const double t251898 = ({ const double t251897 = ({ const double t251896 = ({ const double t251895 = ({ const double t251894 = ({ const double t251893 = ({ const double t251892 = ({ const double t251891 = ({ const double t251890 = ({ const double t251889 = ({ const double t251888 = ({ const double t251887 = ({ const double t251886 = ({ const double t251885 = 0.0; set(self, NM(159), Value(t251885), SITE(161166)); t251885; }); set(self, NM(3766), Value(t251886), SITE(161167)); t251886; }); set(self, NM(3767), Value(t251887), SITE(161168)); t251887; }); set(self, NM(3768), Value(t251888), SITE(161169)); t251888; }); set(self, NM(1129), Value(t251889), SITE(161170)); t251889; }); set(self, NM(482), Value(t251890), SITE(161171)); t251890; }); set(self, NM(3769), Value(t251891), SITE(161172)); t251891; }); set(self, NM(164), Value(t251892), SITE(161173)); t251892; }); set(self, NM(3770), Value(t251893), SITE(161174)); t251893; }); set(self, NM(3771), Value(t251894), SITE(161175)); t251894; }); set(self, NM(3772), Value(t251895), SITE(161176)); t251895; }); set(self, NM(3773), Value(t251896), SITE(161177)); t251896; }); set(self, NM(79), Value(t251897), SITE(161178)); t251897; }); set(self, NM(3774), Value(t251898), SITE(161179)); t251898; }); set(self, NM(1326), Value(t251899), SITE(161180)); t251899; }); set(self, NM(1804), Value(t251900), SITE(161181)); t251900; }); set(self, NM(3775), Value(t251901), SITE(161182)); t251901; }); set(self, NM(1439), Value(t251902), SITE(161183)); t251902; }); set(self, NM(3776), Value(t251903), SITE(161184)); t251903; }); set(self, NM(2431), Value(t251904), SITE(161185)); t251904; });
(void)({ const double t251906 = ({ const double t251905 = (-1.0); set(self, NM(441), Value(t251905), SITE(161186)); t251905; }); set(self, NM(38), Value(t251906), SITE(161187)); t251906; });
(void)({ const double t251907 = 0.0; set(self, NM(1160), Value(t251907), SITE(161188)); t251907; });
(void)({ const bool t251908 = false; set(self, NM(1538), Value(t251908), SITE(161189)); t251908; });
(void)({ const bool t251913 = ({ const bool t251912 = ({ const bool t251911 = ({ const bool t251910 = ({ const bool t251909 = false; set(self, NM(137), Value(t251909), SITE(161190)); t251909; }); set(self, NM(2235), Value(t251910), SITE(161191)); t251910; }); set(self, NM(2086), Value(t251911), SITE(161192)); t251911; }); set(self, NM(2251), Value(t251912), SITE(161193)); t251912; }); set(self, NM(575), Value(t251913), SITE(161194)); t251913; });
(void)({ const bool t251914 = true; set(self, NM(3777), Value(t251914), SITE(161195)); t251914; });
(void)({ const double t251915 = 99.0; set(self, NM(3778), Value(t251915), SITE(161196)); t251915; });
(void)({ const double t251920 = ({ const double t251919 = ({ const double t251918 = ({ const double t251917 = ({ const double t251916 = (-1.0); set(self, NM(3779), Value(t251916), SITE(161197)); t251916; }); set(self, NM(163), Value(t251917), SITE(161198)); t251917; }); set(self, NM(3780), Value(t251918), SITE(161199)); t251918; }); set(self, NM(3781), Value(t251919), SITE(161200)); t251919; }); set(self, NM(3782), Value(t251920), SITE(161201)); t251920; });
Value p_106573 = get(self, NM(2040), SITE(161202));
(void)({ const double t251930 = ({ const double t251929 = ({ const double t251928 = ({ const double t251927 = ({ const double t251926 = ({ const double t251925 = ({ const double t251924 = ({ const double t251923 = ({ const double t251922 = ({ const double t251921 = 0.0; set(p_106573, NM(1053), Value(t251921), SITE(161203)); t251921; }); set(p_106573, NM(2450), Value(t251922), SITE(161204)); t251922; }); set(p_106573, NM(3760), Value(t251923), SITE(161205)); t251923; }); set(p_106573, NM(3783), Value(t251924), SITE(161206)); t251924; }); set(p_106573, NM(376), Value(t251925), SITE(161207)); t251925; }); set(p_106573, NM(898), Value(t251926), SITE(161208)); t251926; }); set(p_106573, NM(3784), Value(t251927), SITE(161209)); t251927; }); set(p_106573, NM(3759), Value(t251928), SITE(161210)); t251928; }); set(p_106573, NM(3785), Value(t251929), SITE(161211)); t251929; }); set(p_106573, NM(380), Value(t251930), SITE(161212)); t251930; });
(void)({ const bool t251931 = true; set(p_106573, NM(362), Value(t251931), SITE(161213)); t251931; });
return undefined;
}
// function 152905
Value w18053(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_106774 = c.fn->held_()[0];  Value q2_106777 = c[0]; 
(void)({ Value t252675 = get(self, NM(365), SITE(161737)); ({ const double t252674 = 0.0; put(t252675, add(i_106774, Value(9.0)), Value(t252674)); t252674; }); });
(void)({ const Value t252676 = TX(267); set(q2_106777, NM(84), t252676, SITE(161738)); t252676; });
return undefined;
}
// X 153757
Value f18087(Value m3_107210, Value ox_107202, Value k_107204) { 
return add(ox_107202, Value((num(m3_107210) * num(k_107204))));
}
// smoke 154762
Value w18157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107780 = c[0]; Value q2_107781 = c[1]; Value L5_107782 = c[2]; 
Value S44_107783 = ({ Value t255583; t255583 = ({ const Value t255584 = get(self, NM(744), SITE(164383)); if (t255584.none()) goto L255582; get(t255584, NM(863), SITE(164384)); }); L255582: t255583; });
if (!truthy(S44_107783)) {
return undefined;
}
Value C7_107784 = get(A3_107780, NM(3181), SITE(164385)); double wide4_107785 = (num(get(get(self, NM(186), SITE(164386)), NM(4), SITE(164387))) * 0.42);
{ double i_107786 = 0.0;
for (; ({ double t255586 = i_107786; less(Value(t255586), lengthOf(S44_107783, SITE(164388)), 0); }); (void)(i_107786 = (i_107786 + 9.0))) {
if (less(element(S44_107783, (i_107786 + 4.0)), Value(0.0), 1)) {
{
double n3_107787 = (i_107786 / 9.0); Value ty_107788 = element(S44_107783, (i_107786 + 6.0)); Value M7_107789 = element(G.SM_4579, ty_107788); double f3_107790 = ({ Value t255587 = element(S44_107783, (i_107786 + 5.0)); (num(t255587) / num(element(S44_107783, (i_107786 + 4.0)))); });
bool thick_107791 = (equal(ty_107788, Value(5.0)) && equal(get(self, NM(83), SITE(164389)), TX(2788))); bool dense_107792 = ((equal(ty_107788, Value(1.0)) || equal(ty_107788, Value(3.0))) && equal(get(self, NM(83), SITE(164390)), TX(1567)));
if (less(element(S44_107783, (i_107786 + 5.0)), Value(0.04), 0)) {
(void)({ Value t255589 = get(self, NM(753), SITE(164393)); ({ const Value t255588 = get(get(self, NM(124), SITE(164391)), NM(271), SITE(164392)); put(t255589, Value(n3_107787), t255588); t255588; }); });
}
Value r4_107793 = ({ Value t255592 = element(M7_107789, 2.0); add(t255592, Value(({ double t255591 = (({ Value t255590 = element(M7_107789, 3.0); (num(t255590) - num(element(M7_107789, 2.0))); }) * std::sqrt(f3_107790)); (t255591 * num(element(S44_107783, (i_107786 + 7.0)))); }))); }); double h4_107794 = std::fabs(std::sin(num(add(Value((n3_107787 * 12.9)), element(S44_107783, (i_107786 + 8.0)))))); Value side8_107795 = ({ Value t255593 = element(get(self, NM(753), SITE(164394)), n3_107787); add(t255593, Value(((equal(ty_107788, Value(0.0)) || equal(ty_107788, Value(5.0))) ? ((truthy(double(i32(n3_107787) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_107785 + ((h4_107794 - 0.5) * 0.3)) + ((f3_107790 * h4_107794) * 1.1))) : ((h4_107794 - 0.5) * (0.5 + (1.6 * f3_107790)))))); }); Value p_107796 = ({ const Value t255594 = self; ({ const Value t255595[] = {A3_107780, q2_107781, element(S44_107783, i_107786), side8_107795, Value(({ double t255596 = (num(r4_107793) * (thick_107791 ? 1.6 : 1.1)); Jmax(t255596, num(element(S44_107783, (i_107786 + 1.0)))); }))}; invoke(t255594, NM(81), SITE(164395), t255595, uint32_t(5)); }); }); Value c2_107797 = ({ const Value t255597[] = {({ const Value t255598 = element(M7_107789, 0.0); ({ const Value t255599[] = {Value(1.0)}; invoke(t255598, NM(74), SITE(164397), t255599, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(164396)), undefined, t255597, uint32_t(2)); });
double near14_107798 = (!truthy(get(A3_107780, NM(3634), SITE(164402))) ? ({ double t255604 = ({ double t255601 = ({ Value t255600 = element(p_107796, 0.0); (num(t255600) - num(element(get(A3_107780, NM(287), SITE(164398)), 0.0))); }); (t255601 * num(element(get(A3_107780, NM(1823), SITE(164399)), 0.0))); }); (t255604 + ({ double t255603 = ({ Value t255602 = element(p_107796, 2.0); (num(t255602) - num(element(get(A3_107780, NM(287), SITE(164400)), 2.0))); }); (t255603 * num(element(get(A3_107780, NM(1823), SITE(164401)), 2.0))); })); }) : 9.0);
if ((near14_107798 < 0.9)) {
continue;
}
(void)({ const Value t255605 = C7_107784; ({ const Value t255606[] = {element(p_107796, 0.0), element(p_107796, 1.0), element(p_107796, 2.0), Value((num(r4_107793) * (thick_107791 ? 1.9 : (dense_107792 ? 1.7 : 1.25)))), ({ const Value t255607 = L5_107782; ({ const Value t255608[] = {listed({Value(double(i32(num(c2_107797)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_107797)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_107797)) & i32(255.0)))})}; invoke(t255607, NM(193), SITE(164403), t255608, uint32_t(1)); }); }), Value(({ double t255612 = (((num(element(M7_107789, 6.0)) * ((thick_107791 || dense_107792) ? 0.95 : 0.55)) * Jpow((1.0 - f3_107790), 1.1)) * Jmin(1.0, (f3_107790 * 9.0))); (t255612 * ((near14_107798 < 3.0) ? ({ Value t255611 = ({ const Value t255609[] = {Value(((near14_107798 - 0.9) / 0.9))}; call(G.clamp22_5110, undefined, t255609, uint32_t(1)); }); (num(t255611) / num(({ const Value t255610[] = {Value(((near14_107798 - 0.6) / 2.4))}; call(G.clamp22_5110, undefined, t255610, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t255605, NM(261), SITE(164404), t255606, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// level 155105
Value w18187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107915 = c[0]; Value box11_107916 = c[1]; Value q2_107917 = c[2]; 
if (!truthy(get(q2_107917, NM(1464), SITE(164690)))) {
return get(q2_107917, NM(506), SITE(164691));
}
if (({ Value t255884 = get(box11_107916, NM(140), SITE(164692)); less(t255884, Value((num(get(box11_107916, NM(4), SITE(164693))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot8_107918 = ({ const Value t255885 = get(q2_107917, NM(191), SITE(164694)); !t255885.none() ? t255885 : Value(6.0); }); Value C7_107919 = ({ const bool t255889 = equal(get(q2_107917, NM(1464), SITE(164695)), Value(2.0)); !t255889 ? Value(t255889) : ({ Value t255887; t255887 = ({ const Value t255888 = element(G.ENDS_940, i_107915); if (t255888.none()) goto L255886; get(t255888, NM(1582), SITE(164696)); }); L255886: t255887; }); }); Value D11_107920 = ({ Value t255891; t255891 = ({ const Value t255892 = C7_107919; if (t255892.none()) goto L255890; get(t255892, NM(2306), SITE(164697)); }); L255890: t255891; });
if (truthy(({ const Value t255893 = C7_107919; !truthy(t255893) ? t255893 : Value(!truthy(D11_107920)); }))) {
return ({ 0.0; undefined; });
}
double y_107921 = (truthy(C7_107919) ? ({ double t255901 = ({ double t255897 = (num(get(box11_107916, NM(140), SITE(164698))) - num(foot8_107918)); (t255897 - ({ double t255896 = ({ double t255894 = (num(element(D11_107920, 2.0)) * 1.16); (t255894 - num(element(D11_107920, 1.0))); }); (t255896 * num(({ const Value t255895[] = {box11_107916}; call(G.scaleOf_5127, undefined, t255895, uint32_t(1)); }))); })); }); Jmin(t255901, (-num(({ const Value t255898 = G.Cab_5005; ({ const Value t255899[] = {i_107915, box11_107916, ({ const Value t255900[] = {box11_107916}; call(G.scaleOf_5127, undefined, t255900, uint32_t(1)); }), made(SHAPE(2491), {Value(1.0), Value(function(w18188, "floor", 2, {foot8_107918, box11_107916}, 2))})}; invoke(t255898, NM(3861), SITE(164699), t255899, uint32_t(4)); }); })))); }) : ({ double t255902 = (num(get(box11_107916, NM(140), SITE(164700))) - num(foot8_107918)); (t255902 - (0.29 * num(get(box11_107916, NM(4), SITE(164701))))); }));
Value low9_107922 = ({ const Value t255903[] = {Value((y_107921 / num(get(box11_107916, NM(140), SITE(164702))))), Value((truthy(C7_107919) ? 0.26 : 0.4)), Value((truthy(C7_107919) ? 0.64 : ({ double t255907 = (truthy(({ const Value t255904[] = {i_107915}; call(G.lensOf_5019, undefined, t255904, uint32_t(1)); })) ? 0.5 : 0.62); (t255907 * (1.0 - ({ Value t255906 = ({ const Value t255905 = get(q2_107917, NM(434), SITE(164703)); truthy(t255905) ? t255905 : Value(0.0); }); (num(t255906) / num(get(box11_107916, NM(140), SITE(164704)))); }))); })))}; call(G.clamp23_5125, undefined, t255903, uint32_t(3)); });
double up6_107923 = ({ double t255909 = ({ Value t255908 = get(self, NM(627), SITE(164705)); (num(t255908) * num(get(self, NM(627), SITE(164706)))); }); (t255909 * (3.0 - (2.0 * num(get(self, NM(627), SITE(164707)))))); }); double high4_107924 = Jmin(num(low9_107922), G.HIGH6_5129);
if (truthy(({ const Value t255912 = ({ const Value t255911 = C7_107919; !truthy(t255911) ? t255911 : ({ const Value t255910 = get(q2_107917, NM(710), SITE(164708)); truthy(t255910) ? t255910 : Value(less(get(self, NM(627), SITE(164709)), Value(0.0), 1)); }); }); !truthy(t255912) ? t255912 : Value(less(Value(high4_107924), low9_107922, 0)); }))) {
(void)({ const Value t255913 = listed({Value((high4_107924 * num(get(box11_107916, NM(140), SITE(164710))))), Value((num(low9_107922) * num(get(box11_107916, NM(140), SITE(164711)))))}); set(self, NM(604), t255913, SITE(164712)); t255913; });
}
return (truthy(C7_107919) ? add(low9_107922, Value(((high4_107924 - num(low9_107922)) * up6_107923))) : low9_107922);
}
// side8 155833
Value f18250(Value n3_108318) { 
return ({ Value t257423; t257423 = ({ const Value t257426 = ({ const Value t257424 = global(NM(5), SITE(166282)); ({ const Value t257425[] = {n3_108318}; invoke(t257424, NM(2586), SITE(166283), t257425, uint32_t(1)); }); }); if (t257426.none()) goto L257422; invoke(t257426, NM(11), SITE(166284), nullptr, uint32_t(0)); }); L257422: t257423; });
}
// function 156118
Value w18275(const Call& c) { (void)c;     Value h4_108412 = c[0]; 
return element(h4_108412, 0.0);
}
// told2 156163
Value w18291(const Call& c) { Globals& G = *now_; (void)c;     Value v_108434 = c[0]; 
return (truthy(v_108434) ? ({ const Value t257689[] = {TX(14132), v_108434}; call(G.write_5163, undefined, t257689, uint32_t(2)); }) : ({ const Value t257690[] = {TX(14132), Value(0.0)}; call(G.read5_5162, undefined, t257690, uint32_t(2)); }));
}
// list 156165
Value w18292(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t257691 = get(G.D8_5169, NM(100), SITE(166505)); ({ const Value t257692[] = {Value(function(w18293, "", 1, {}, 2))}; invoke(t257691, NM(16), SITE(166506), t257692, uint32_t(1)); }); });
}
// function 156173
Value w18298(const Call& c) { (void)c;   const Value id_108437 = c.fn->held_()[0];  Value p_108438 = c[0]; 
return Value(equal(get(p_108438, NM(80), SITE(166524)), id_108437));
}
// function 156458
Value w18333(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_108518 = c.fn->held_()[0]; const Value i_108516 = c.fn->held_()[1];  Value g_108530 = c[0]; 
return ({ Value t258091 = (truthy(get(g_108530, NM(255), SITE(166905))) ? glue({TX(14222), get(g_108530, NM(255), SITE(166904)), TX(14223)}) : TX(2)); add(t258091, ({ const Value t258089 = ({ const Value t258087 = get(g_108530, NM(1516), SITE(166906)); ({ const Value t258088[] = {Value(function(w18334, "", 1, {best2_108518, i_108516, self}, 2))}; invoke(t258087, NM(16), SITE(166907), t258088, uint32_t(1)); }); }); ({ const Value t258090[] = {TX(2)}; invoke(t258089, NM(17), SITE(166908), t258090, uint32_t(1)); }); })); });
}
// step4 156869
Value w18381(const Call& c) { Globals& G = *now_; (void)c;     Value at19_108659 = c[0]; 
if (truthy(({ const Value t258420 = G.N7_5199; !truthy(t258420) ? t258420 : get(G.N7_5199, NM(220), SITE(167266)); }))) {
(void)({ const Value t258421 = G.N7_5199; ({ const Value t258422[] = {at19_108659}; invoke(t258421, NM(655), SITE(167267), t258422, uint32_t(1)); }); });
}
return undefined;
}
// revved 157950
Value w18459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108957 = c[0]; 
(void)({ const double t259375 = ({ Value t259374 = get(get(self, NM(779), SITE(168066)), NM(1771), SITE(168067)); (num(t259374) * (1.0 - num(k_108957))); }); set(self, NM(859), Value(t259375), SITE(168068)); t259375; });
return undefined;
}
// btn 158996
Value f18555(Value v_109427, Value t_109428, Value main_109429) { 
return glue({TX(14342), (truthy(main_109429) ? TX(14343) : TX(2)), TX(14344), v_109427, TX(5098), t_109428, TX(5149)});
}
// db 159188
Value w18569(const Call& c) { (void)c;     Value x_109493 = c[0]; 
return Value(Jpow(10.0, (num(x_109493) / 20.0)));
}
// function 160344
Value w18792(const Call& c) { Globals& G = *now_; (void)c;     Value e_109943 = c[0]; 
return Value((({ double t263132 = ({ double t263130 = ({ Value t263127 = ({ const Value t263124 = e_109943; ({ const Value t263125[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t263124, NM(652), SITE(171543), t263125, uint32_t(3)); }); }); (num(t263127) * num(({ Value t263126 = get(e_109943, NM(549), SITE(171544)); add(t263126, Value((0.8 * num(get(e_109943, NM(426), SITE(171545)))))); }))); }); (t263130 * num(({ const Value t263128 = e_109943; ({ const Value t263129[] = {TX(3654), TX(600), TX(486)}; invoke(t263128, NM(81), SITE(171546), t263129, uint32_t(3)); }); }))); }); (t263132 * num(({ const Value t263131[] = {get(e_109943, NM(608), SITE(171547)), Value(9.0), Value(14.0)}; call(G.up3_5365, undefined, t263131, uint32_t(3)); }))); }) * 1.3));
}
// function 160363
Value w18809(const Call& c) { Globals& G = *now_; (void)c;     Value e_109960 = c[0]; 
return Value((({ Value t263267 = (equal(get(e_109960, NM(104), SITE(171603)), TX(48)) ? ({ const Value t263263 = e_109960; ({ const Value t263264[] = {TX(608), TX(26)}; invoke(t263263, NM(81), SITE(171602), t263264, uint32_t(2)); }); }) : ({ const Value t263265[] = {e_109960, TX(13078), TX(14465), TX(14480)}; call(G.at16_5367, undefined, t263265, uint32_t(4)); })); (num(t263267) * num(({ const Value t263266[] = {e_109960, Value(3.0), Value(6.0)}; call(G.airy_5372, undefined, t263266, uint32_t(3)); }))); }) * 0.5));
}
// function 160378
Value w18823(const Call& c) { Globals& G = *now_; (void)c;     Value e_109974 = c[0]; 
return Value((({ double t263415 = ({ double t263413 = ({ double t263410 = ({ Value t263408 = ({ const Value t263404 = e_109974; ({ const Value t263405[] = {TX(265)}; invoke(t263404, NM(81), SITE(171658), t263405, uint32_t(1)); }); }); (num(t263408) * (truthy(({ const Value t263406 = e_109974; ({ const Value t263407[] = {TX(571)}; invoke(t263406, NM(81), SITE(171659), t263407, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t263410 * num(({ const Value t263409[] = {e_109974, Value(10.5), Value(21.8)}; call(G.hours_5368, undefined, t263409, uint32_t(3)); }))); }); (t263413 * num(({ const Value t263411 = e_109974; ({ const Value t263412[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t263411, NM(652), SITE(171660), t263412, uint32_t(3)); }); }))); }); (t263415 * num(({ const Value t263414[] = {get(e_109974, NM(608), SITE(171661)), Value(15.0), Value(20.0)}; call(G.up3_5365, undefined, t263414, uint32_t(3)); }))); }) * 0.6));
}
// function 160389
Value w18834(const Call& c) { Globals& G = *now_; (void)c;     Value e_109985 = c[0]; 
return Value(({ double t263506 = ({ double t263505 = ({ double t263503 = (truthy(({ const Value t263500[] = {e_109985, TX(14452), TX(14491)}; call(G.at16_5367, undefined, t263500, uint32_t(3)); })) ? 0.0 : 1.0); (t263503 * num(({ const Value t263501 = e_109985; ({ const Value t263502[] = {Value(8.0), Value(16.0)}; invoke(t263501, NM(624), SITE(171697), t263502, uint32_t(2)); }); }))); }); (t263505 * (1.0 - num(({ const Value t263504[] = {get(e_109985, NM(505), SITE(171698)), Value(6.0), Value(9.0)}; call(G.up3_5365, undefined, t263504, uint32_t(3)); })))); }); (t263506 * ((equal(get(e_109985, NM(2136), SITE(171699)), Value(6.0)) || equal(get(e_109985, NM(2136), SITE(171700)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 160454
Value w18888(const Call& c) { (void)c;     Value e_110042 = c[0]; 
return Value(1.0);
}
// function 160627
Value w19006(const Call& c) { (void)c;     Value e_110165 = c[0]; 
return Value((({ double t264513 = ({ Value t264511 = ({ const Value t264509 = e_110165; ({ const Value t264510[] = {TX(486)}; invoke(t264509, NM(81), SITE(172233), t264510, uint32_t(1)); }); }); (num(t264511) * double(!equal(get(e_110165, NM(623), SITE(172234)), TX(14476)))); }); (t264513 * num(({ Value t264512 = get(e_110165, NM(502), SITE(172235)); add(t264512, get(e_110165, NM(426), SITE(172236))); }))); }) * 0.7));
}
// year 160747
Value w19057(const Call& c) { Globals& G = *now_; (void)c;   const double doy_110223 = num(c.fn->held_()[0]);  Value a3_110237 = c[0]; Value b_110238 = c[1]; Value t264982 = c[2]; if (t264982.undef()) t264982 = Value(14.0); Value f3_110239 = t264982; 
double n3_110240 = 365.0; double d_110241 = Jmod(((doy_110223 - num(a3_110237)) + n3_110240), n3_110240); double L5_110242 = Jmod(((num(b_110238) - num(a3_110237)) + n3_110240), n3_110240);
return ((d_110241 <= L5_110242) ? Value(1.0) : ({ const Value t264983[] = {Value((1.0 - (Jmin((d_110241 - L5_110242), (n3_110240 - d_110241)) / num(f3_110239))))}; call(G.lim4_5386, undefined, t264983, uint32_t(1)); }));
}
// function 161245
Value w19121(const Call& c) { (void)c;     Value q2_110499 = c[0]; 
return Value(less(element(q2_110499, 2.0), Value(0.03), 1));
}
// credits 161424
Value w19143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t266134 = ({ const Value t266132 = global(NM(50), SITE(173649)); ({ const Value t266133[] = {get(self, NM(4125), SITE(173650))}; invoke(t266132, NM(1419), SITE(173651), t266133, uint32_t(1)); }); }); ({ const Value t266135[] = {Value(function(w19144, "", 1, {}, 2))}; invoke(t266134, NM(16), SITE(173652), t266135, uint32_t(1)); }); });
}
// hum 161812
Value w19184(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110733 = c[0]; Value t266802 = c[1]; if (t266802.undef()) t266802 = Value((-44.0)); Value dB_110734 = t266802; Value t266803 = c[2]; if (t266803.undef()) t266803 = Value(3600.0); Value top3_110735 = t266803; 
if ((!truthy(get(self, NM(515), SITE(174267))) || !truthy(get(self, NM(2550), SITE(174268))))) {
return null;
}
if (!truthy(get(self, NM(2113), SITE(174269)))) {
{
if (!truthy(get(self, NM(2193), SITE(174270)))) {
(void)({ const Value t266804 = self; ({ const Value t266805[] = {({ const Value t266806 = get(self, NM(104), SITE(174271)); !t266806.none() ? t266806 : TX(49); })}; invoke(t266804, NM(834), SITE(174272), t266805, uint32_t(1)); }); });
}
return null;
}
}
Value l_110736 = ({ const Value t266807 = self; ({ const Value t266808[] = {k_110733}; invoke(t266807, NM(1124), SITE(174273), t266808, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_110736, SITE(174274))) || !truthy(({ const Value t266809 = self; invoke(t266809, NM(780), SITE(174275), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_110737 = get(self, NM(2220), SITE(174276)); Value b_110738 = Value(object());
(void)({ const Value t266812 = ({ const Value t266810 = self; ({ const Value t266811[] = {element(l_110736, 0.0)}; invoke(t266810, NM(4070), SITE(174277), t266811, uint32_t(1)); }); }); ({ const Value t266813[] = {Value(function(w19185, "", 1, {b_110738, c2_110737, l_110736, top3_110735, dB_110734, self}, 2))}; invoke(t266812, NM(1340), SITE(174278), t266813, uint32_t(1)); }); });
return Value(function(w19187, "", 0, {b_110738, self}, 2));
}
// function 162765
Value w19287(const Call& c) { Globals& G = *now_; (void)c;   const Value t_111141 = c.fn->held_()[0]; const Value H7_111142 = c.fn->held_()[1];  Value c3_111150 = c[0]; 
return Value(!({ double t268179 = (num(t_111141) - num(element(H7_111142, get(c3_111150, NM(80), SITE(175612))))); (t268179 < G.EVENING_5437); }));
}
// straps 163854
Value w19431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111697 = c[0]; 
const Value t269817 = get(self, NM(296), SITE(176923)); needObject(t269817); Value k_111698 = get(t269817, NM(152), SITE(176924)); Value X_111699 = get(t269817, NM(481), SITE(176925)); Value g_111700 = get(get(self, NM(296), SITE(176926)), NM(8), SITE(176927)); Value A3_111701 = ({ Value t269818 = G.ART2_708; element(t269818, get(self, NM(532), SITE(176928))); }); Value kind3_111702 = get(get(self, NM(2217), SITE(176929)), NM(83), SITE(176930)); Value ax2_111703 = get(A3_111701, NM(236), SITE(176931)); Value first4_111704 = element(ax2_111703, 0.0); Value end2_111705 = ({ const Value t269819 = ax2_111703; ({ const Value t269820[] = {Value((-1.0))}; invoke(t269819, NM(81), SITE(176932), t269820, uint32_t(1)); }); }); double hold4_111706 = Jmin(0.3, (num(get(first4_111704, NM(61), SITE(176933))) * 0.95)); Value o_111707 = get(get(self, NM(2217), SITE(176934)), NM(321), SITE(176935)); Value u_111708 = get(self, NM(81), SITE(176936));
Value one11_111709 = Value(function(w19432, "one11", 4, {u_111708, X_111699, o_111707, g_111700, k_111698, x_111697, self}, 2));
if (equal(kind3_111702, TX(529))) {
{
(void)({ const Value t269821[] = {add(get(A3_111701, NM(394), SITE(176937)), Value(0.75)), Value(0.5), Value((num(get(A3_111701, NM(394), SITE(176938))) - 0.3))}; call(one11_111709, undefined, t269821, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t269822 = TX(241); set(x_111697, NM(325), t269822, SITE(176939)); t269822; });
if (equal(kind3_111702, TX(776))) {
{
(void)({ const Value t269823[] = {Value((num(get(end2_111705, NM(7), SITE(176940))) - 0.22)), Value((num(get(A3_111701, NM(42), SITE(176941))) * 0.74)), add(get(end2_111705, NM(7), SITE(176942)), Value(0.62))}; call(one11_111709, undefined, t269823, uint32_t(3)); });
(void)({ const Value t269824[] = {Value((-0.12)), Value((num(get(A3_111701, NM(42), SITE(176943))) * 0.5)), Value((num(get(A3_111701, NM(394), SITE(176944))) - 0.45))}; call(one11_111709, undefined, t269824, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t269825[] = {Value(0.05), Value(hold4_111706), Value((num(get(A3_111701, NM(394), SITE(176945))) - 0.72)), Value(true)}; call(one11_111709, undefined, t269825, uint32_t(4)); });
(void)({ const Value t269826[] = {Value((-0.1)), Value(hold4_111706), Value((num(get(A3_111701, NM(394), SITE(176946))) - 0.52))}; call(one11_111709, undefined, t269826, uint32_t(3)); });
(void)({ const Value t269827[] = {Value((num(get(end2_111705, NM(7), SITE(176947))) - 0.05)), Value(hold4_111706), add(get(A3_111701, NM(166), SITE(176948)), Value(0.5)), Value(true)}; call(one11_111709, undefined, t269827, uint32_t(4)); });
(void)({ const Value t269828[] = {add(get(end2_111705, NM(7), SITE(176949)), Value(0.1)), Value(hold4_111706), add(get(A3_111701, NM(166), SITE(176950)), Value(0.32))}; call(one11_111709, undefined, t269828, uint32_t(3)); });
return undefined;
}
// function 163943
Value w19436(const Call& c) { (void)c;   const Value x_111731 = c.fn->held_()[0]; const Value m3_111755 = c.fn->held_()[1]; const double y2_111756 = num(c.fn->held_()[2]); const Value k_111733 = c.fn->held_()[3]; const double shake_111740 = num(c.fn->held_()[4]);   
(void)({ const Value t269975 = x_111731; invoke(t269975, NM(119), SITE(177065), nullptr, uint32_t(0)); });
(void)({ const Value t269976 = x_111731; ({ const Value t269977[] = {m3_111755, Value((y2_111756 - (0.34 * num(k_111733))))}; invoke(t269976, NM(326), SITE(177066), t269977, uint32_t(2)); }); });
(void)({ const Value t269978 = x_111731; ({ const Value t269979[] = {add(m3_111755, Value(shake_111740)), Value((-9.0))}; invoke(t269978, NM(276), SITE(177067), t269979, uint32_t(2)); }); });
return undefined;
}
// hz 164765
Value f19524(Value d_112238, Value here3_112201) { Globals& G = *now_; 
return ({ const Value t271413[] = {Value((1.0 - std::exp(({ double t271414 = ((-3.912) * num(add(Value(G.Z02_5464), d_112238))); (t271414 / num(get(here3_112201, NM(730), SITE(178280)))); }))))}; call(G.clamp4_264, undefined, t271413, uint32_t(1)); });
}
Value w19524(const Call& c) { (void)c; const Value here3_112201 = c.fn->held_()[0]; return Value(f19524(c[0], here3_112201)); }
// sign 166675
Value w19688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_113079 = c[0]; Value t273453 = c[1]; if (t273453.undef()) t273453 = Value(0.016); Value dt_113080 = t273453; 
Value q2_113081 = get(self, NM(113), SITE(180226)); Value T6_113082 = get(self, NM(2251), SITE(180227));
if (truthy(T6_113082)) {
{
(void)({ const Value t273454 = T6_113082; const Value t273456 = get(t273454, NM(1245), SITE(180228)); const Value t273457 = add(t273456, dt_113080); set(t273454, NM(1245), t273457, SITE(180229)); t273457; });
if (((!truthy(q2_113081) || (std::fabs(({ Value t273458 = get(q2_113081, NM(103), SITE(180230)); (num(t273458) - num(get(T6_113082, NM(103), SITE(180231)))); })) > 60.0)) || less(get(q2_113081, NM(473), SITE(180232)), Value(1.0), 0))) {
{
if (less(({ const Value t273459 = T6_113082; const Value t273461 = get(t273459, NM(1144), SITE(180233)); const Value t273462 = add(t273461, dt_113080); set(t273459, NM(1144), t273462, SITE(180234)); t273462; }), Value(0.4), 1)) {
(void)({ const Value t273463 = null; set(self, NM(2251), t273463, SITE(180235)); t273463; });
}
}
} else {
{
(void)({ const double t273464 = 0.0; set(T6_113082, NM(1144), Value(t273464), SITE(180236)); t273464; });
(void)({ const Value t273465 = get(q2_113081, NM(473), SITE(180237)); set(T6_113082, NM(473), t273465, SITE(180238)); t273465; });
if (less(v_113079, Value((num(get(q2_113081, NM(296), SITE(180239))) * 1.02)), 0)) {
{
if (less(({ const Value t273466 = T6_113082; const Value t273468 = get(t273466, NM(285), SITE(180240)); const Value t273469 = add(t273468, dt_113080); set(t273466, NM(285), t273469, SITE(180241)); t273469; }), Value(1.0), 1)) {
(void)({ const Value t273470 = null; set(self, NM(2251), t273470, SITE(180242)); t273470; });
}
}
} else {
(void)({ const double t273471 = 0.0; set(T6_113082, NM(285), Value(t273471), SITE(180243)); t273471; });
}
}
}
return get(self, NM(2251), SITE(180244));
}
}
if (truthy(({ const Value t273476 = ({ const Value t273475 = ({ const Value t273473 = q2_113081; !truthy(t273473) ? t273473 : Value(({ Value t273472 = get(q2_113081, NM(296), SITE(180245)); less(t273472, Value((num(v_113079) * 0.97)), 0); })); }); !truthy(t273475) ? t273475 : Value(({ Value t273474 = get(q2_113081, NM(473), SITE(180246)); less(t273474, Value(((num(v_113079) * 6.0) + 40.0)), 0); })); }); !truthy(t273476) ? t273476 : Value(less(get(q2_113081, NM(473), SITE(180247)), Value(5.0), 1)); }))) {
return ({ const Value t273477 = made(SHAPE(2714), {get(q2_113081, NM(103), SITE(180248)), get(q2_113081, NM(296), SITE(180249)), get(q2_113081, NM(473), SITE(180250)), get(q2_113081, NM(271), SITE(180251)), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2251), t273477, SITE(180252)); t273477; });
}
return null;
}
// q2 168438
Value f19832(Value text2_113735, Value cls_113736, Value first4_113737, bool rest5_113730, Value n3_113727) { if (missing(first4_113737)) first4_113737 = Value(true); 
return ({ const Value t276108 = global(NM(50), SITE(183016)); ({ const Value t276109[] = {listed({text2_113735, glue({cls_113736, TX(14720), ((rest5_113730 && !equal(({ Value t276111; t276111 = ({ const Value t276112 = n3_113727; if (t276112.none()) goto L276110; get(t276112, NM(152), SITE(183017)); }); L276110: t276111; }), TX(305))) ? TX(14721) : TX(2))})}), made(SHAPE(2765), {first4_113737})}; invoke(t276108, NM(55), SITE(183018), t276109, uint32_t(2)); }); });
}
// go 169647
Value w19970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_114373 = c[0]; 
(void)(n3_114373 = ({ const Value t277968[] = {n3_114373, Value(0.0), Value((num(get(self, NM(126), SITE(185115))) - 1.0))}; call(G.clamp39_5612, undefined, t277968, uint32_t(3)); }));
if ((((!truthy(get(get(self, NM(171), SITE(185116)), NM(1339), SITE(185117))) && equal(get(self, NM(2140), SITE(185118)), Value(0.0))) && less(n3_114373, Value(0.0), 1)) && !equal(get(self, NM(1230), SITE(185119)), TX(771)))) {
(void)({ const Value t277969 = self; invoke(t277969, NM(698), SITE(185120), nullptr, uint32_t(0)); });
}
(void)({ const Value t277970 = n3_114373; set(self, NM(2140), t277970, SITE(185121)); t277970; });
(void)({ const bool t277971 = true; set(self, NM(2989), Value(t277971), SITE(185122)); t277971; });
(void)({ const Value t277972 = self; invoke(t277972, NM(1002), SITE(185123), nullptr, uint32_t(0)); });
return undefined;
}
// picture 169808
Value w19991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now5_114424 = c[0]; 
(void)({ const Value t278171 = get(self, NM(1054), SITE(185342)); ({ const Value t278172[] = {now5_114424}; invoke(t278171, NM(1315), SITE(185343), t278172, uint32_t(1)); }); });
Value still13_114425 = ({ const Value t278173 = get(self, NM(171), SITE(185344)); invoke(t278173, NM(757), SITE(185345), nullptr, uint32_t(0)); }); double dt_114426 = Jmin(0.05, (num(get(get(self, NM(1054), SITE(185346)), NM(2649), SITE(185347))) / 1000.0));
(void)({ const double t278174 = (truthy(still13_114425) ? 0.0 : dt_114426); set(self, NM(2649), Value(t278174), SITE(185348)); t278174; });
Value to2_114427 = ({ const Value t278175 = get(self, NM(1576), SITE(185349)); !t278175.none() ? t278175 : get(self, NM(2140), SITE(185350)); }); Value was_114428 = get(self, NM(81), SITE(185351));
if (truthy(({ const bool t278177 = ({ Value t278176 = get(self, NM(1576), SITE(185352)); !equal(t278176, ({ 0.0; undefined; })); }); t278177 ? Value(t278177) : still13_114425; }))) {
(void)({ const Value t278178 = to2_114427; set(self, NM(81), t278178, SITE(185353)); t278178; });
} else {
{
(void)({ const Value t278179 = self; const Value t278181 = get(t278179, NM(81), SITE(185354)); const Value t278182 = add(t278181, Value(((num(to2_114427) - num(get(self, NM(81), SITE(185355)))) * (1.0 - std::exp(((-dt_114426) / 0.075)))))); set(t278179, NM(81), t278182, SITE(185356)); t278182; });
if ((std::fabs((num(to2_114427) - num(get(self, NM(81), SITE(185357))))) < 0.0015)) {
(void)({ const Value t278183 = to2_114427; set(self, NM(81), t278183, SITE(185358)); t278183; });
}
}
}
if (!equal(get(self, NM(81), SITE(185359)), was_114428)) {
(void)({ const Value t278184 = self; invoke(t278184, NM(1309), SITE(185360), nullptr, uint32_t(0)); });
}
(void)({ const Value t278185 = self; invoke(t278185, NM(4298), SITE(185361), nullptr, uint32_t(0)); });
(void)({ const Value t278186 = self; invoke(t278186, NM(1961), SITE(185362), nullptr, uint32_t(0)); });
if (equal(get(self, NM(81), SITE(185363)), to2_114427)) {
{
if (truthy(get(self, NM(2989), SITE(185364)))) {
{
(void)({ const bool t278187 = false; set(self, NM(2989), Value(t278187), SITE(185365)); t278187; });
(void)({ Value t278189; t278189 = ({ const Value t278190 = get(self, NM(171), SITE(185366)); const Value t278191 = get(t278190, NM(1878), SITE(185367)); if (t278191.none()) goto L278188; call(t278191, t278190, nullptr, uint32_t(0)); }); L278188: t278189; });
}
}
(void)({ const Value t278192 = self; ({ const Value t278193[] = {({ const Value t278194[] = {Value((num(get(get(self, NM(1054), SITE(185368)), NM(2649), SITE(185369))) * 0.25)), Value(4.0), Value(12.0)}; call(G.clamp39_5612, undefined, t278194, uint32_t(3)); })}; invoke(t278192, NM(4299), SITE(185370), t278193, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t278195 = get(get(self, NM(171), SITE(185371)), NM(1339), SITE(185372)); truthy(t278195) ? t278195 : get(element(get(self, NM(4295), SITE(185373)), 0.0), NM(1167), SITE(185374)); }))) {
return undefined;
}
(void)({ const Value t278196 = self; const Value t278198 = get(t278196, NM(174), SITE(185375)); const Value t278199 = add(t278198, Value((truthy(still13_114425) ? 0.0 : dt_114426))); set(t278196, NM(174), t278199, SITE(185376)); t278199; });
Value m3_114429 = ((equal(get(self, NM(1230), SITE(185378)), TX(771)) || equal(get(self, NM(1230), SITE(185379)), TX(14854))) ? f5537((truthy(still13_114425) ? Value(1.5) : get(self, NM(174), SITE(185377)))) : null); Value A3_114430 = ({ const Value t278200 = get(get(get(self, NM(171), SITE(185380)), NM(1237), SITE(185381)), NM(2664), SITE(185382)); truthy(t278200) ? t278200 : Value(0.0); });
Value turn8_114431 = Value(0.0);
if (truthy(m3_114429)) {
{
(void)(turn8_114431 = get(m3_114429, NM(610), SITE(185383)));
(void)({ const Value t278201 = get(m3_114429, NM(753), SITE(185384)); set(self, NM(7), t278201, SITE(185385)); t278201; });
(void)({ const double t278202 = 0.0; set(self, NM(2877), Value(t278202), SITE(185386)); t278202; });
Value q2_114432 = f5537(add((truthy(still13_114425) ? Value(1.5) : get(self, NM(174), SITE(185387))), Value(0.05)));
(void)({ const double t278204 = (({ Value t278203 = get(q2_114432, NM(753), SITE(185388)); (num(t278203) - num(get(m3_114429, NM(753), SITE(185389)))); }) / 0.05); set(self, NM(857), Value(t278204), SITE(185390)); t278204; });
}
} else {
{
(void)(turn8_114431 = (equal(get(self, NM(1230), SITE(185393)), TX(5130)) ? ({ const Value t278205[] = {A3_114430, Value((-50.0)), Value(50.0)}; call(G.clamp39_5612, undefined, t278205, uint32_t(3)); }) : Value((({ Value t278206 = get(self, NM(753), SITE(185391)); (num(t278206) - num(get(self, NM(7), SITE(185392)))); }) * 16.0))));
if (((equal(get(self, NM(1230), SITE(185394)), TX(5130)) && (std::fabs(num(A3_114430)) < 6.0)) && equal(get(self, NM(2251), SITE(185395)), TX(3021)))) {
(void)({ const Value t278207 = self; ({ const Value t278208[] = {TX(272)}; invoke(t278207, NM(2356), SITE(185396), t278208, uint32_t(1)); }); });
}
double near14_114433 = ((equal(get(self, NM(1230), SITE(185397)), TX(5130)) && (std::fabs(num(A3_114430)) < G.MARK2_5617)) ? ((num(A3_114430) / G.MARK2_5617) * 0.1) : 0.0); Value goal_114434 = ({ Value t278210 = ({ const Value t278209[] = {add(get(self, NM(753), SITE(185398)), Value(near14_114433)), Value((-0.05)), Value(2.05)}; call(G.clamp39_5612, undefined, t278209, uint32_t(3)); }); add(t278210, Value((num(get(self, NM(2784), SITE(185399))) * 0.16))); });
(void)({ const Value t278211 = self; const Value t278213 = get(t278211, NM(2784), SITE(185400)); const double t278214 = (num(t278213) * std::exp(((-dt_114426) / 0.12))); set(t278211, NM(2784), Value(t278214), SITE(185401)); t278214; });
if (truthy(still13_114425)) {
{
(void)({ const Value t278215 = get(self, NM(753), SITE(185402)); set(self, NM(7), t278215, SITE(185403)); t278215; });
(void)({ const double t278216 = 0.0; set(self, NM(2877), Value(t278216), SITE(185404)); t278216; });
}
} else {
{ double i_114435 = 0.0;
for (; (i_114435 < 4.0); (i_114435 = (i_114435 + 1.0))) {
{
double d_114436 = (dt_114426 / 4.0);
(void)({ const Value t278218 = self; const Value t278220 = get(t278218, NM(2877), SITE(185405)); const Value t278221 = add(t278220, Value((({ double t278222 = ((num(goal_114434) - num(get(self, NM(7), SITE(185406)))) * 34.0); (t278222 - (num(get(self, NM(2877), SITE(185407))) * 11.0)); }) * d_114436))); set(t278218, NM(2877), t278221, SITE(185408)); t278221; });
(void)({ const Value t278223 = self; const Value t278225 = get(t278223, NM(7), SITE(185409)); const Value t278226 = add(t278225, Value((num(get(self, NM(2877), SITE(185410))) * d_114436))); set(t278223, NM(7), t278226, SITE(185411)); t278226; });
}
} }
}
(void)({ const Value t278227 = get(self, NM(2877), SITE(185412)); set(self, NM(857), t278227, SITE(185413)); t278227; });
}
}
if (!truthy(still13_114425)) {
(void)({ const Value t278228 = self; const Value t278230 = get(t278228, NM(762), SITE(185414)); const Value t278231 = add(t278230, Value((33.0 * dt_114426))); set(t278228, NM(762), t278231, SITE(185415)); t278231; });
}
(void)({ const Value t278232 = turn8_114431; set(self, NM(1990), t278232, SITE(185416)); t278232; });
(void)({ const Value t278233 = self; ({ const Value t278234[] = {turn8_114431}; invoke(t278233, NM(451), SITE(185417), t278234, uint32_t(1)); }); });
return undefined;
}
// at19 169988
double f19999(double a3_114543) { 
return (((a3_114543 - 90.0) * M_PI) / 180.0);
}
// learn 170195
Value w20024(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_114614 = c[0]; Value held6_114615 = c[1]; 
(void)({ const Value t278609 = done2_114614; set(self, NM(859), t278609, SITE(185688)); t278609; });
(void)({ const Value t278611 = ({ const Value t278610 = null; set(self, NM(2269), t278610, SITE(185689)); t278610; }); set(self, NM(456), t278611, SITE(185690)); t278611; });
(void)({ const Value t278612 = held6_114615; set(self, NM(1163), t278612, SITE(185691)); t278612; });
return undefined;
}
// take 171136
Value w20092(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value no_114923 = c[0]; Value age2_114924 = c[1]; Value q2_114925 = c[2]; 
Value o_114926 = ({ const Value t279691 = get(self, NM(1633), SITE(186767)); ({ const Value t279692[] = {no_114923}; invoke(t279691, NM(75), SITE(186768), t279692, uint32_t(1)); }); });
if (truthy(({ const bool t279693 = !truthy(o_114926); t279693 ? Value(t279693) : get(self, NM(4016), SITE(186769)); }))) {
return undefined;
}
(void)f5541(o_114926, age2_114924, q2_114925);
(void)({ const Value t279694 = get(q2_114925, NM(626), SITE(186770)); set(o_114926, NM(626), t279694, SITE(186771)); t279694; });
(void)({ const Value t279695 = get(q2_114925, NM(3811), SITE(186772)); set(o_114926, NM(2251), t279695, SITE(186773)); t279695; });
(void)({ const Value t279696 = get(q2_114925, NM(392), SITE(186774)); set(o_114926, NM(392), t279696, SITE(186775)); t279696; });
(void)({ const Value t279697 = get(self, NM(507), SITE(186776)); set(o_114926, NM(446), t279697, SITE(186777)); t279697; });
return undefined;
}
// log 172265
Value w20157(const Call& c) { (void)c;     Value x_115142 = c[0]; Value k_115143 = c[1]; 
return glue({TX(14969), (equal(k_115143, TX(9)) ? TX(14970) : TX(14971)), TX(14972)});
}
// log 172532
Value w20237(const Call& c) { (void)c;     Value x_115217 = c[0]; Value k_115218 = c[1]; 
return glue({TX(15312), (equal(k_115218, TX(3232)) ? TX(15313) : (equal(get(get(x_115217, NM(116), SITE(187719)), NM(2210), SITE(187720)), TX(3233)) ? TX(15314) : TX(15315)))});
}
// only 172608
Value w20260(const Call& c) { Globals& G = *now_; (void)c;     Value x_115237 = c[0]; 
return ({ const Value t280454 = ({ const Value t280453[] = {x_115237}; call(G.know_5716, undefined, t280453, uint32_t(1)); }); !truthy(t280454) ? t280454 : Value(equal(get(get(x_115237, NM(473), SITE(187743)), NM(4340), SITE(187744)), TX(2650))); });
}
// log 172650
Value w20274(const Call& c) { (void)c;     Value x_115246 = c[0]; Value k_115247 = c[1]; 
return glue({TX(15439), (equal(k_115247, TX(2897)) ? TX(15440) : TX(15441))});
}
// none 172734
Value w20306(const Call& c) { (void)c;     Value x_115275 = c[0]; 
(void)({ const double t280483 = 1.0; set(get(x_115275, NM(116), SITE(187774)), NM(2233), Value(t280483), SITE(187775)); t280483; });
return TX(15548);
}
// none 173047
Value w20390(const Call& c) { (void)c;      
return TX(15902);
}
// tease 173054
Value w20392(const Call& c) { (void)c;      
return TX(15905);
}
// baseOf2 173922
Value w20501(const Call& c) { Globals& G = *now_; (void)c;     Value i_115527 = c[0]; 
Value c2_115528 = element(G.CARS6_5767, i_115527);
return made(SHAPE(2821), {get(c2_115528, NM(2149), SITE(188117)), get(c2_115528, NM(488), SITE(188118)), get(c2_115528, NM(2279), SITE(188119)), get(c2_115528, NM(2151), SITE(188120)), get(c2_115528, NM(2261), SITE(188121))});
}
// runin 175057
Value w20755(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115973 = c[0]; Value id_115974 = c[1]; 
(void)({ const Value t281911[] = {s2_115973}; call(G.free2_5944, undefined, t281911, uint32_t(1)); });
Value c2_115975 = ({ const Value t281912[] = {s2_115973, id_115974}; call(G.own8_5871, undefined, t281912, uint32_t(2)); });
(void)({ const Value t281913[] = {Value(!truthy(({ Value t281915; t281915 = ({ const Value t281916 = c2_115975; if (t281916.none()) goto L281914; get(t281916, NM(2161), SITE(188948)); }); L281914: t281915; }))), TX(16115)}; call(G.need2_5943, undefined, t281913, uint32_t(2)); });
(void)({ const Value t281917[] = {({ const Value t281920 = ({ const Value t281919 = c2_115975; !truthy(t281919) ? t281919 : ({ const Value t281918[] = {s2_115973, c2_115975}; call(G.ready6_5868, undefined, t281918, uint32_t(2)); }); }); !truthy(t281920) ? t281920 : Value(less(get(c2_115975, NM(1628), SITE(188949)), Value(800.0), 0)); }), TX(16115)}; call(G.need2_5943, undefined, t281917, uint32_t(2)); });
(void)({ const Value t281921[] = {s2_115973, Value(G.RUNIN_5819)}; call(G.cash_5946, undefined, t281921, uint32_t(2)); });
(void)({ const Value t281922[] = {s2_115973}; call(G.evening_5945, undefined, t281922, uint32_t(1)); });
(void)({ const Value t281923 = c2_115975; const Value t281925 = get(t281923, NM(1628), SITE(188950)); const Value t281926 = add(t281925, Value(270.0)); set(t281923, NM(1628), t281926, SITE(188951)); t281926; });
if (truthy(get(c2_115975, NM(2164), SITE(188952)))) {
(void)({ const Value t281927 = c2_115975; const Value t281929 = get(t281927, NM(2164), SITE(188953)); const Value t281930 = add(t281929, Value(270.0)); set(t281927, NM(2164), t281930, SITE(188954)); t281930; });
}
(void)({ const Value t281931[] = {c2_115975, Value(0.05)}; call(G.learn_5889, undefined, t281931, uint32_t(2)); });
(void)f5776(s2_115973, Value((-G.RUNIN_5819)), TX(54));
if (less(get(c2_115975, NM(1628), SITE(188955)), Value(800.0), 3)) {
{
(void)({ const double t281932 = 9999.0; set(c2_115975, NM(1628), Value(t281932), SITE(188956)); t281932; });
(void)({ const Value t281933[] = {s2_115973, glue({({ const Value t281934[] = {get(c2_115975, NM(532), SITE(188957))}; call(G.The_5778, undefined, t281934, uint32_t(1)); }), TX(16116), ({ const Value t281935[] = {s2_115973, TX(4769), listed({TX(16117), TX(16118), TX(16119)})}; call(G.say3_5765, undefined, t281935, uint32_t(3)); })}), TX(3062)}; call(G.note_5833, undefined, t281933, uint32_t(3)); });
}
}
return undefined;
}
// function 177891
Value w21148(const Call& c) { (void)c;   const Value c2_116808 = c.fn->held_()[0];  Value p_116809 = c[0]; 
return ({ const Value t284941 = p_116809; ({ const Value t284942[] = {Value(0.21), Value(0.24), Value(function(w21149, "", 1, {c2_116808}, 2))}; invoke(t284941, NM(638), SITE(192126), t284942, uint32_t(3)); }); });
}
// pumping 177957
Value w21169(const Call& c) { (void)c;     Value t_116853 = c[0]; Value s2_116854 = c[1]; 
return (({ Value t285031 = get(s2_116854, NM(821), SITE(192245)); !equal(t285031, ({ 0.0; undefined; })); }) ? get(s2_116854, NM(821), SITE(192244)) : Value((Jmod(num(t_116853), 53.0) > 43.0)));
}
// lifting 177966
Value w21174(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_6070;
}
// stove 178809
Value w21301(const Call& c) { Globals& G = *now_; (void)c;     Value p_117141 = c[0]; Value t_117142 = c[1]; Value t285740 = c[2]; if (t285740.undef()) t285740 = Value(object()); Value s2_117143 = t285740; 
double f3_117144 = (0.7 + ({ double t285741 = (0.3 * std::sin((num(t_117142) * 7.0))); (t285741 * std::sin((num(t_117142) * 4.3))); }));
(void)({ const Value t285742 = p_117141; ({ const Value t285743[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t285742, NM(239), SITE(192879), t285743, uint32_t(3)); }); });
for (Walk t285744(listed({Value(0.07), Value(0.35)})); t285744.next();) { Value a2_117145 = t285744.now();
(void)({ const Value t285745 = p_117141; ({ const Value t285746[] = {listed({listed({a2_117145, Value(0.0)}), listed({add(a2_117145, Value((less(a2_117145, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_6119, Value(0.035)}; invoke(t285745, NM(117), SITE(192880), t285746, uint32_t(3)); }); });
}
(void)({ const Value t285747 = p_117141; ({ const Value t285748[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_6119}; invoke(t285747, NM(61), SITE(192881), t285748, uint32_t(5)); }); });
(void)({ const Value t285749 = p_117141; ({ const Value t285750[] = {TX(16853), ({ const Value t285751 = p_117141; ({ const Value t285752[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16854)}), listed({Value(0.35), TX(16855)}), listed({Value(1.0), TX(5597)})}; invoke(t285751, NM(127), SITE(192882), t285752, uint32_t(7)); }); })}; invoke(t285749, NM(473), SITE(192883), t285750, uint32_t(2)); }); });
(void)({ const Value t285753 = p_117141; ({ const Value t285754[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(16856)}; invoke(t285753, NM(61), SITE(192884), t285754, uint32_t(5)); }); });
(void)({ const Value t285755 = p_117141; ({ const Value t285756[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5789)}; invoke(t285755, NM(61), SITE(192885), t285756, uint32_t(5)); }); });
(void)({ const Value t285757 = p_117141; ({ const Value t285758[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(16857)}; invoke(t285757, NM(61), SITE(192886), t285758, uint32_t(5)); }); });
(void)({ const Value t285759 = p_117141; ({ const Value t285760[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(16858), Value(1.0), Value(0.02)}; invoke(t285759, NM(61), SITE(192887), t285760, uint32_t(7)); }); });
{ double n3_117146 = 0.0;
for (; (n3_117146 < 4.0); (n3_117146 = (n3_117146 + 1.0))) {
(void)({ const Value t285762 = p_117141; ({ const Value t285763[] = {Value((0.145 + (n3_117146 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(348), Value(double(i32((130.0 + (60.0 * f3_117144))) | i32(0.0))), TX(16859), Value((0.6 + (0.4 * f3_117144))), TX(22)}), Value(0.0)}; invoke(t285762, NM(61), SITE(192888), t285763, uint32_t(6)); }); });
} }
(void)({ const Value t285764 = p_117141; ({ const Value t285765[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_6116}; invoke(t285764, NM(171), SITE(192889), t285765, uint32_t(4)); }); });
(void)({ const Value t285766 = p_117141; ({ const Value t285767[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(4367), Value(0.008)}; invoke(t285766, NM(117), SITE(192890), t285767, uint32_t(3)); }); });
(void)({ const Value t285768 = p_117141; ({ const Value t285769[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_117144))}; invoke(t285768, NM(470), SITE(192891), t285769, uint32_t(5)); }); });
return undefined;
}
// kettle 178824
Value w21302(const Call& c) { (void)c;     Value p_117147 = c[0]; Value t_117148 = c[1]; Value boil_117149 = c[2]; 
double j_117150 = (truthy(boil_117149) ? (std::sin((num(t_117148) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t285770 = p_117147; ({ const Value t285771[] = {Value(j_117150), Value(0.0), Value(function(w21303, "", 1, {}, 2))}; invoke(t285770, NM(638), SITE(192892), t285771, uint32_t(3)); }); });
{ double n3_117152 = 0.0;
for (; ({ double t285773 = n3_117152; (t285773 < (truthy(boil_117149) ? 5.0 : 2.0)); }); (n3_117152 = (n3_117152 + 1.0))) {
{
Value u_117153 = ({ double t285774 = (truthy(boil_117149) ? 0.9 : 0.28); double t285775 = n3_117152; f379(t_117148, t285774, t285775, Value((truthy(boil_117149) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t285776 = p_117147; ({ const Value t285777[] = {Value(({ double t285779 = (0.3 + (num(u_117153) * (truthy(boil_117149) ? 0.3 : 0.06))); (t285779 + (0.02 * std::sin(({ double t285778 = (num(t_117148) * 2.0); (t285778 + n3_117152); })))); })), Value((0.16 + (num(u_117153) * 0.42))), Value((0.025 + (num(u_117153) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t285780 = (truthy(boil_117149) ? 0.5 : 0.22); (t285780 * std::sin((num(u_117153) * M_PI))); }))}; invoke(t285776, NM(470), SITE(192893), t285777, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 179342
Value w21352(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117293 = c.fn->held_()[0];  Value p_117294 = c[0]; 
return ({ const Value t286188[] = {p_117294, get(c2_117293, NM(174), SITE(193141)), made(SHAPE(2938), {get(get(c2_117293, NM(103), SITE(193142)), NM(610), SITE(193143))})}; call(G.lathe_6124, undefined, t286188, uint32_t(3)); });
}
// function 179403
Value w21368(const Call& c) { (void)c;   const double u_117329 = num(c.fn->held_()[0]);  Value p_117331 = c[0]; 
double L5_117332 = (0.25 + (0.75 * u_117329));
(void)({ const Value t286274 = p_117331; ({ const Value t286275[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L5_117332))})}), TX(16940), Value(0.003)}; invoke(t286274, NM(117), SITE(193244), t286275, uint32_t(3)); }); });
(void)({ const Value t286276 = p_117331; ({ const Value t286277[] = {Value(0.0), Value((-L5_117332)), Value(0.012), TX(16941), Value(0.0)}; invoke(t286276, NM(171), SITE(193245), t286277, uint32_t(5)); }); });
for (Walk t286278(listed({Value((-1.0)), Value(1.0)})); t286278.next();) { Value d_117333 = t286278.now();
{ double n3_117334 = 0.0;
for (; (n3_117334 < 3.0); (n3_117334 = (n3_117334 + 1.0))) {
(void)({ const Value t286280 = p_117331; ({ const Value t286281[] = {listed({listed({Value(0.0), Value((-L5_117332))}), listed({Value((num(d_117333) * 0.02)), Value((((-L5_117332) + 0.012) - (n3_117334 * 0.01)))}), listed({Value((num(d_117333) * 0.028)), Value((((-L5_117332) - 0.008) - (n3_117334 * 0.01)))})}), TX(16941), Value(0.003)}; invoke(t286280, NM(117), SITE(193246), t286281, uint32_t(3)); }); });
} }
}
return undefined;
}
// plan 179801
Value w21483(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_8403;
}
// extras2 180319
Value w21525(const Call& c) { (void)c;      
return undefined;
}
// function 180962
Value w21585(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117796 = c.fn->held_()[0];  Value p_117797 = c[0]; 
return ({ const Value t287544[] = {p_117797, get(c2_117796, NM(174), SITE(194158)), get(c2_117796, NM(103), SITE(194159))}; call(G.machine_6207, undefined, t287544, uint32_t(3)); });
}
// things19 181030
Value w21608(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_117845 = c[0]; 
Value V5_117846 = get(shop2_117845, NM(806), SITE(194303)); Value P15_117847 = get(shop2_117845, NM(142), SITE(194304));
if (truthy(get(P15_117847, NM(143), SITE(194305)))) {
return Value(array());
}
return listed({(truthy(({ const Value t287688[] = {get(P15_117847, NM(552), SITE(194318)), TX(4503)}; call(G.has9_6206, undefined, t287688, uint32_t(2)); })) ? made(SHAPE(2941), {TX(1784), ({ const Value t287680 = V5_117846; ({ const Value t287681[] = {Value((num(get(P15_117847, NM(186), SITE(194306))) - 1.78))}; invoke(t287680, NM(481), SITE(194307), t287681, uint32_t(1)); }); }), Value(({ Value t287683 = get(V5_117846, NM(456), SITE(194308)); (num(t287683) - ({ double t287682 = (G.HIGH10_6198 - 0.0); (t287682 * num(get(V5_117846, NM(152), SITE(194309)))); })); })), Value((1.26 * num(get(V5_117846, NM(152), SITE(194310))))), Value((0.2 * num(get(V5_117846, NM(152), SITE(194311)))))}) : made(SHAPE(2941), {TX(1784), ({ const Value t287684 = V5_117846; ({ const Value t287685[] = {Value((num(get(P15_117847, NM(133), SITE(194312))) - 0.12))}; invoke(t287684, NM(481), SITE(194313), t287685, uint32_t(1)); }); }), Value(({ Value t287687 = get(V5_117846, NM(456), SITE(194314)); (num(t287687) - ({ double t287686 = G.HIGH10_6198; (t287686 * num(get(V5_117846, NM(152), SITE(194315)))); })); })), Value((0.28 * num(get(V5_117846, NM(152), SITE(194316))))), Value((0.6 * num(get(V5_117846, NM(152), SITE(194317)))))})), made(SHAPE(2941), {TX(1083), ({ const Value t287689 = V5_117846; ({ const Value t287690[] = {Value((num(get(P15_117847, NM(186), SITE(194319))) - 1.55))}; invoke(t287689, NM(481), SITE(194320), t287690, uint32_t(1)); }); }), ({ Value t287691 = get(V5_117846, NM(8), SITE(194321)); add(t287691, Value((0.14 * num(get(V5_117846, NM(152), SITE(194322)))))); }), Value((0.9 * num(get(V5_117846, NM(152), SITE(194323))))), Value((0.34 * num(get(V5_117846, NM(152), SITE(194324)))))})});
}
// function 181793
Value w21732(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_118181 = c.fn->held_()[0]; const Value t_118170 = c.fn->held_()[1];  Value p2_118182 = c[0]; 
(void)({ const Value t288697 = p2_118182; ({ const Value t288698[] = {Value(0.0), Value(0.0), r4_118181, TX(1916)}; invoke(t288697, NM(171), SITE(194929), t288698, uint32_t(4)); }); });
(void)({ const Value t288699 = p2_118182; ({ const Value t288700[] = {Value(0.0), Value(0.0), Value((num(r4_118181) * 0.55)), TX(4162)}; invoke(t288699, NM(171), SITE(194930), t288700, uint32_t(4)); }); });
(void)({ const Value t288701 = p2_118182; ({ const Value t288702[] = {Value(0.0), Value(0.0), Value((num(r4_118181) * 0.16)), TX(1916), Value(0.0)}; invoke(t288701, NM(171), SITE(194931), t288702, uint32_t(5)); }); });
{ double n3_118183 = 0.0;
for (; (n3_118183 < 12.0); (n3_118183 = (n3_118183 + 1.0))) {
(void)({ const Value t288704 = p2_118182; ({ const Value t288705[] = {listed({listed({Value(((std::cos(({ double t288707 = (({ double t288706 = n3_118183; (t288706 * num(G.TAU76_6240)); }) / 12.0); (t288707 + (num(t_118170) * 0.5)); })) * num(r4_118181)) * 0.78)), Value(((std::sin(({ double t288709 = (({ double t288708 = n3_118183; (t288708 * num(G.TAU76_6240)); }) / 12.0); (t288709 + (num(t_118170) * 0.5)); })) * num(r4_118181)) * 0.78))}), listed({Value((std::cos((({ double t288711 = (({ double t288710 = n3_118183; (t288710 * num(G.TAU76_6240)); }) / 12.0); (t288711 + (num(t_118170) * 0.5)); }) + 0.12)) * num(r4_118181))), Value((std::sin((({ double t288713 = (({ double t288712 = n3_118183; (t288712 * num(G.TAU76_6240)); }) / 12.0); (t288713 + (num(t_118170) * 0.5)); }) + 0.12)) * num(r4_118181)))})}), TX(5720), Value(0.05)}; invoke(t288704, NM(117), SITE(194932), t288705, uint32_t(3)); }); });
} }
return undefined;
}
// function 182006
Value w21780(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_118286 = c.fn->held_()[0];  Value p2_118287 = c[0]; 
(void)({ const Value t288890 = p2_118287; ({ const Value t288891[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(17238), G.INK14_6241, Value(0.12)}; invoke(t288890, NM(61), SITE(195042), t288891, uint32_t(7)); }); });
(void)({ const Value t288892 = p2_118287; ({ const Value t288893[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(17239), Value(0.0), Value(0.06)}; invoke(t288892, NM(61), SITE(195043), t288893, uint32_t(7)); }); });
{ double a2_118288 = (-0.24);
for (; (a2_118288 < 0.3); (void)(a2_118288 = (a2_118288 + 0.12))) {
{
(void)({ const Value t288895 = p2_118287; ({ const Value t288896[] = {listed({listed({Value(a2_118288), Value((-0.25))}), listed({Value(a2_118288), Value(0.29)})}), TX(17240), Value(0.016)}; invoke(t288895, NM(117), SITE(195044), t288896, uint32_t(3)); }); });
(void)({ const Value t288897 = p2_118287; ({ const Value t288898[] = {listed({listed({Value((-0.29)), Value(a2_118288)}), listed({Value(0.29), Value(a2_118288)})}), TX(17241), Value(0.009)}; invoke(t288897, NM(117), SITE(195045), t288898, uint32_t(3)); }); });
}
} }
(void)({ const Value t288899 = p2_118287; ({ const Value t288900[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(661), G.INK14_6241, Value(0.03)}; invoke(t288899, NM(61), SITE(195046), t288900, uint32_t(7)); }); });
(void)({ const Value t288901 = p2_118287; ({ const Value t288902[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4749), G.INK14_6241, Value(0.01)}; invoke(t288901, NM(61), SITE(195047), t288902, uint32_t(7)); }); });
if (truthy(bottle2_118286)) {
(void)({ const Value t288903 = p2_118287; ({ const Value t288904[] = {Value((-0.02)), Value(0.02), Value(function(w21781, "", 1, {}, 2)), Value(0.4)}; invoke(t288903, NM(638), SITE(195048), t288904, uint32_t(4)); }); });
} else {
(void)({ const Value t288905 = p2_118287; ({ const Value t288906[] = {Value(0.02), Value(0.02), Value(function(w21782, "", 1, {}, 2)), Value(0.5)}; invoke(t288905, NM(638), SITE(195049), t288906, uint32_t(4)); }); });
}
return undefined;
}
// fumes2 182124
Value w21789(const Call& c) { (void)c;     Value x_118313 = c[0]; Value V5_118314 = c[1]; Value G23_118315 = c[2]; Value t_118316 = c[3]; Value a2_118317 = c[4]; Value t288955 = c[5]; if (t288955.undef()) t288955 = Value(0.0); Value dx_118318 = t288955; 
{ double q2_118319 = 0.0;
for (; (q2_118319 < 9.0); (q2_118319 = (q2_118319 + 1.0))) {
{
Value f3_118320 = f379(t_118316, 0.42, q2_118319, Value(9.0), undefined);
(void)({ Value t288965 = ({ const Value t288957 = V5_118314; ({ const Value t288958[] = {Value(({ Value t288960 = ({ Value t288959 = add(Value((num(get(G23_118315, NM(166), SITE(195071))) - 0.1)), dx_118318); add(t288959, Value((0.14 * std::sin((q2_118319 * 5.0))))); }); (num(t288960) - (num(f3_118320) * 0.3)); }))}; invoke(t288957, NM(481), SITE(195072), t288958, uint32_t(1)); }); }); double t288966 = ({ Value t288963 = get(V5_118314, NM(8), SITE(195073)); (num(t288963) - ({ double t288962 = ({ double t288961 = (0.5 + (Jmod(q2_118319, 4.0) * 0.24)); (t288961 + (num(f3_118320) * 0.9)); }); (t288962 * num(get(V5_118314, NM(152), SITE(195074)))); })); }); double t288967 = ({ double t288964 = (0.07 + (num(f3_118320) * 0.3)); (t288964 * num(get(V5_118314, NM(152), SITE(195075)))); }); Value t288968 = (truthy(double(i32(q2_118319) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t288969 = (num(a2_118317) * (1.0 - num(f3_118320))); f417(x_118313, t288965, Value(t288966), t288967, t288968, Value(t288969), Value(q2_118319)); });
}
} }
return undefined;
}
// mist4 182442
Value w21800(const Call& c) { (void)c;     Value q2_118342 = c[0]; Value col_118343 = c[1]; Value down5_118344 = c[2]; 
return Value(function(w21801, "", 3, {col_118343, q2_118342, down5_118344}, 2));
}
// function 182442
Value w21801(const Call& c) { Globals& G = *now_; (void)c;   const Value col_118343 = c.fn->held_()[0]; const Value q2_118342 = c.fn->held_()[1]; const Value down5_118344 = c.fn->held_()[2];  Value x_118345 = c[0]; Value V5_118346 = c[1]; Value X_118347 = c[2]; 
Value k_118348 = get(V5_118346, NM(152), SITE(195092)); Value c2_118349 = ({ const Value t288998[] = {col_118343}; call(G.rgb11_6292, undefined, t288998, uint32_t(1)); }); Value gx_118350 = ({ const Value t288999[] = {Value(({ Value t289000 = get(q2_118342, NM(7), SITE(195093)); (num(t289000) - G.GAP5_6290); }))}; call(X_118347, undefined, t288999, uint32_t(1)); }); double y_118351 = ({ Value t289001 = get(V5_118346, NM(8), SITE(195094)); (num(t289001) - (num(get(q2_118342, NM(8), SITE(195095))) * num(k_118348))); }); Value tx_118352 = ({ const Value t289002[] = {get(q2_118342, NM(7), SITE(195096))}; call(X_118347, undefined, t289002, uint32_t(1)); }); double h4_118353 = ((G.FAN_6291 / 2.0) * num(k_118348)); Value g_118354 = ({ const Value t289003 = x_118345; ({ const Value t289004[] = {gx_118350, Value(0.0), tx_118352, Value(0.0)}; invoke(t289003, NM(301), SITE(195097), t289004, uint32_t(4)); }); });
(void)({ const Value t289005 = g_118354; ({ const Value t289006[] = {Value(0.0), f21802(0.9, c2_118349)}; invoke(t289005, NM(45), SITE(195098), t289006, uint32_t(2)); }); });
(void)({ const Value t289007 = g_118354; ({ const Value t289008[] = {Value(0.25), f21802(0.42, c2_118349)}; invoke(t289007, NM(45), SITE(195099), t289008, uint32_t(2)); }); });
(void)({ const Value t289009 = g_118354; ({ const Value t289010[] = {Value(1.0), f21802(0.1, c2_118349)}; invoke(t289009, NM(45), SITE(195100), t289010, uint32_t(2)); }); });
(void)({ const Value t289011 = g_118354; set(x_118345, NM(27), t289011, SITE(195101)); t289011; });
(void)({ const Value t289012 = x_118345; invoke(t289012, NM(119), SITE(195102), nullptr, uint32_t(0)); });
(void)({ const Value t289013 = x_118345; ({ const Value t289014[] = {gx_118350, Value((y_118351 - (0.008 * num(k_118348))))}; invoke(t289013, NM(326), SITE(195103), t289014, uint32_t(2)); }); });
(void)({ const Value t289015 = x_118345; ({ const Value t289016[] = {tx_118352, Value((y_118351 - h4_118353))}; invoke(t289015, NM(276), SITE(195104), t289016, uint32_t(2)); }); });
(void)({ const Value t289017 = x_118345; ({ const Value t289018[] = {add(tx_118352, Value((0.035 * num(k_118348)))), Value(y_118351), tx_118352, Value((y_118351 + h4_118353))}; invoke(t289017, NM(327), SITE(195105), t289018, uint32_t(4)); }); });
(void)({ const Value t289019 = x_118345; ({ const Value t289020[] = {gx_118350, Value((y_118351 + (0.008 * num(k_118348))))}; invoke(t289019, NM(276), SITE(195106), t289020, uint32_t(2)); }); });
(void)({ const Value t289021 = x_118345; invoke(t289021, NM(277), SITE(195107), nullptr, uint32_t(0)); });
(void)({ const Value t289022 = x_118345; invoke(t289022, NM(204), SITE(195108), nullptr, uint32_t(0)); });
{ double n3_118357 = 0.0;
for (; (n3_118357 < 7.0); (n3_118357 = (n3_118357 + 1.0))) {
{
Value u_118358 = ({ Value t289024 = get(q2_118342, NM(174), SITE(195109)); f379(t289024, 1.5, n3_118357, Value(7.0), undefined); }); double r4_118359 = ((0.06 + (0.2 * num(u_118358))) * num(k_118348)); double s2_118360 = std::sin((n3_118357 * 2.7));
(void)({ Value t289025 = add(tx_118352, Value((((0.02 - (num(u_118358) * 0.34)) + (0.1 * s2_118360)) * num(k_118348)))); double t289026 = (y_118351 + (((s2_118360 * 0.16) + (truthy(down5_118344) ? (num(u_118358) * num(add(get(q2_118342, NM(8), SITE(195110)), Value(0.1)))) : ((-num(u_118358)) * 0.18))) * num(k_118348))); f2046(x_118345, t289025, Value(t289026), Value(r4_118359), Value(r4_118359), c2_118349, Value((0.24 * (1.0 - num(u_118358))))); });
}
} }
return undefined;
}
// function 183385
Value w21851(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118482 = c[0]; 
const Value t289217 = c2_118482; needObject(t289217); Value P15_118483 = get(t289217, NM(892), SITE(195258)); Value G23_118484 = get(t289217, NM(678), SITE(195259)); double a2_118485 = (({ Value t289218 = get(P15_118483, NM(186), SITE(195260)); (num(t289218) - (num(get(G23_118484, NM(85), SITE(195261))) / 2.0)); }) - 0.15); Value b_118486 = add(({ Value t289219 = get(P15_118483, NM(186), SITE(195262)); add(t289219, Value((num(get(G23_118484, NM(85), SITE(195263))) / 2.0))); }), Value(0.55)); Value w_118487 = ({ const Value t289220[] = {TX(3159), get(P15_118483, NM(690), SITE(195264))}; construct(G.Way2_6083, t289220, uint32_t(2)); });
(void)({ const Value t289225 = ({ const Value t289223 = ({ const Value t289221 = w_118487; ({ const Value t289222[] = {Value((a2_118485 - 0.3))}; invoke(t289221, NM(1136), SITE(195265), t289222, uint32_t(1)); }); }); ({ const Value t289224[] = {Value(1.0)}; invoke(t289223, NM(169), SITE(195266), t289224, uint32_t(1)); }); }); ({ const Value t289226[] = {TX(1239), Value(1.0)}; invoke(t289225, NM(1140), SITE(195267), t289226, uint32_t(2)); }); });
Value t0_118488 = get(w_118487, NM(174), SITE(195268)); double slide4_118489 = Jmax(2.6, ((num(b_118486) - a2_118485) / 1.45)); Value t1_118490 = add(t0_118488, Value(slide4_118489)); Value t2_118491 = add(t1_118490, Value(2.6)); Value t3_118492 = add(t2_118491, Value(slide4_118489));
return made(SHAPE(2987), {({ Value t289227 = add(t3_118492, Value(2.0)); add(t289227, Value((std::fabs(((a2_118485 - 0.3) - num(get(P15_118483, NM(690), SITE(195269))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_118490, Value(0.4)), TX(3159), TX(17264)})}), listed({listed({add(t0_118488, Value(0.1)), TX(4249), Value(0.0), Value(0.35), Value((num(t1_118490) - 0.1))}), listed({add(t2_118491, Value(0.1)), TX(4249), Value(0.0), Value(0.6), Value((num(t3_118492) - 0.1))})}), Value(function(w21852, "at", 1, {t0_118488, w_118487, Value(a2_118485), t2_118491, t1_118490, t3_118492, b_118486, P15_118483}, 0))});
}
// floor9 184824
Value f22105(Value f3_119185, Value p_119168, Value X_119169, Value V5_119148) { 
return ({ const Value t291659 = p_119168; ({ const Value t291660[] = {({ const Value t291661[] = {Value(0.0)}; call(X_119169, undefined, t291661, uint32_t(1)); }), get(V5_119148, NM(8), SITE(197516)), f3_119185}; invoke(t291659, NM(81), SITE(197517), t291660, uint32_t(3)); }); });
}
Value w22105(const Call& c) { (void)c; const Value p_119168 = c.fn->held_()[0]; const Value X_119169 = c.fn->held_()[1]; const Value V5_119148 = c.fn->held_()[2]; return Value(f22105(c[0], p_119168, X_119169, V5_119148)); }
// sound 185085
Value w22154(const Call& c) { (void)c;   const Value snd_119335 = c.fn->held_()[0];  Value q2_119338 = restArgs(c, 0); 
return ({ const Value t291952 = snd_119335; ({ Arr* t291953 = array(1); spread(t291953, q2_119338); const Value t291953r = invoke(t291952, NM(1112), SITE(197819), t291953->a, uint32_t(t291953->n)); keep(t291953); t291953r; }); });
}
// engine 185196
Value w22188(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_119392 = c.fn->held_()[0]; const Value c2_119398 = c.fn->held_()[1];  Value on14_119414 = c[0]; 
return ({ Value t292205; t292205 = ({ const Value t292206 = get(self, NM(3876), SITE(198059)); const Value t292207 = get(t292206, NM(2198), SITE(198060)); if (t292207.none()) goto L292204; ({ const Value t292208[] = {(truthy(on14_119414) ? f5909(next3_119392, c2_119398) : null)}; call(t292207, t292206, t292208, uint32_t(1)); }); }); L292204: t292205; });
}
// marks4 185264
Value w22194(const Call& c) { Globals& G = *now_; (void)c;     Value car3_119427 = c[0]; 

return made(SHAPE(3046), {Value(f22197(66.0, car3_119427)), Value((truthy(({ const Value t292260 = get(get(G.FAULTS_5789, NM(2491), SITE(198126)), NM(1165), SITE(198127)); ({ const Value t292261[] = {get(car3_119427, NM(532), SITE(198128))}; invoke(t292260, NM(443), SITE(198129), t292261, uint32_t(1)); }); })) ? 0.0 : f22197(48.0, car3_119427))), f22195(TX(3034), car3_119427), f22195(TX(3054), car3_119427), Value((Jround((num(({ const Value t292262[] = {Value(((78.0 - num(get(car3_119427, NM(2001), SITE(198130)))) / 60.0))}; call(G.clamp57_6382, undefined, t292262, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t292263 = f22195(TX(1214), car3_119427); truthy(t292263) ? t292263 : f22195(TX(1676), car3_119427); }), f22195(TX(3032), car3_119427), Value((Jround((num(({ const Value t292264[] = {Value(((45.0 - num(get(get(car3_119427, NM(1845), SITE(198131)), NM(12), SITE(198132)))) / 45.0))}; call(G.clamp57_6382, undefined, t292264, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// sound 185878
Value w22289(const Call& c) { (void)c;   const Value snd_119668 = c.fn->held_()[0];  Value q2_119670 = restArgs(c, 0); 
return ({ Value t292728; t292728 = ({ const Value t292729 = snd_119668; if (t292729.none()) goto L292727; ({ Arr* t292730 = array(1); spread(t292730, q2_119670); const Value t292730r = invoke(t292729, NM(1112), SITE(198506), t292730->a, uint32_t(t292730->n)); keep(t292730); t292730r; }); }); L292727: t292728; });
}
// pools4 186026
Value w22322(const Call& c) { (void)c;     Value p_119751 = c[0]; Value l_119752 = c[1]; 
for (Walk t292962(l_119752); t292962.next();) { const Value t292963 = listOf(t292962.now()); Value a2_119753 = element(t292963, 0.0); Value y_119754 = element(t292963, 1.0); Value r4_119755 = element(t292963, 2.0);
(void)({ const Value t292964 = p_119751; ({ const Value t292965[] = {Value(0.5), Value(function(w22323, "", 0, {p_119751, r4_119755, a2_119753, y_119754}, 2))}; invoke(t292964, NM(1200), SITE(198677), t292965, uint32_t(2)); }); });
}
return undefined;
}
// hem 186132
double f22336(Value a2_119814, Value u_119807) { 
return ({ double t293144 = ({ double t293141 = (0.2 + (0.035 * std::sin((num(a2_119814) * 5.1)))); (t293141 + (0.02 * std::sin(((num(a2_119814) * 11.0) + 1.0)))); }); (t293144 + ({ double t293143 = (0.05 * std::sin(({ double t293142 = (num(u_119807) * 9.0); (t293142 + (num(a2_119814) * 2.0)); }))); (t293143 * Jmin(1.0, (num(u_119807) * 6.0))); })); });
}
// notes 187540
Value w22495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on14_120589 = equal(get(self, NM(220), SITE(200402)), TX(3344)); Value t_120590 = (on14_120589 ? get(self, NM(174), SITE(200403)) : Value(0.0)); double FLY2_120593 = 0.36; Value L5_120594 = get(self, NM(207), SITE(200404));
double out10_120595 = 0.0; double down5_120596 = 0.0;
if (on14_120589) {
{ double i_120611 = 0.0;
for (; (i_120611 < 50.0); (i_120611 = (i_120611 + 1.0))) {
{
if (less(t_120590, Value((num(f22497(i_120611)) - FLY2_120593)), 1)) {
(out10_120595 = (out10_120595 + 1.0));
}
if (less(t_120590, f22497(i_120611), 1)) {
(down5_120596 = (down5_120596 + 1.0));
}
}
} }
}
double full_120597 = (1.0 - ((out10_120595 / 50.0) * 0.86));
Value heap5_120599 = Value(function(w22499, "heap5", 2, {L5_120594, self}, 2));
{ double s2_120623 = 0.0;
for (; (s2_120623 < 5.0); (s2_120623 = (s2_120623 + 1.0))) {
{
Value m3_120624 = ({ const Value t295249[] = {Value(({ double t295250 = down5_120596; (t295250 - (s2_120623 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp61_6495, undefined, t295249, uint32_t(3)); });
if (truthy(m3_120624)) {
(void)({ const Value t295251[] = {Value(s2_120623), m3_120624}; call(heap5_120599, undefined, t295251, uint32_t(2)); });
}
}
} }
double th2_120600 = (0.003 + (0.021 * full_120597)); double w_120601 = 0.162; double h4_120602 = 0.108; double rot_120603 = 0.05;
(void)({ const Value t295252 = self; ({ const Value t295253[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t295252, NM(4474), SITE(200405), t295253, uint32_t(6)); }); });
Value face7_120604 = Value(function(w22502, "face7", 2, {Value(w_120601), Value(h4_120602), Value(rot_120603), self}, 2));
{ double z_120630 = 0.0;
for (; (z_120630 < th2_120600); (void)(z_120630 = (z_120630 + 0.0022))) {
(void)({ const Value t295255[] = {Value(z_120630), ((z_120630 < 0.001) ? TX(17712) : TX(17713)), ((z_120630 < 0.001) ? Value(1.0) : TX(17714))}; call(face7_120604, undefined, t295255, uint32_t(3)); });
} }
double mouth2_120605 = (num(({ const Value t295256[] = {t_120590, Value(0.25), Value(0.5)}; call(G.st4_6498, undefined, t295256, uint32_t(3)); })) * (on14_120589 ? 1.0 : 0.0));
if (((mouth2_120605 > 0.01) && (out10_120595 < 50.0))) {
(void)({ const Value t295257 = self; ({ const Value t295258[] = {Value(1.0), Value((th2_120600 * 0.6)), Value(function(w22505, "", 1, {Value(h4_120602), Value(mouth2_120605), Value(rot_120603), self}, 2))}; invoke(t295257, NM(1309), SITE(200406), t295258, uint32_t(3)); }); });
}
(void)({ const Value t295259[] = {Value(th2_120600), TX(17715)}; call(face7_120604, undefined, t295259, uint32_t(2)); });
(void)({ const Value t295260 = self; ({ const Value t295261[] = {Value(1.0), Value(th2_120600), Value(function(w22508, "", 1, {Value(w_120601), Value(h4_120602), Value(mouth2_120605), Value(rot_120603)}, 2))}; invoke(t295260, NM(1309), SITE(200407), t295261, uint32_t(3)); }); });
Value b_120606 = (on14_120589 ? ({ const Value t295262[] = {t_120590, Value(0.06), Value(0.3)}; call(G.st4_6498, undefined, t295262, uint32_t(3)); }) : Value(0.0));
if (less(b_120606, Value(1.0), 0)) {
{ Box* z_120636 = box(Value(0.0));
for (bool t295263 = false;; t295263 = true) { if (t295263) { z_120636 = box(z_120636->v); (void)(z_120636->v = add(z_120636->v, Value(0.004)));
 } if (!less(z_120636->v, Value((th2_120600 + 0.001)), 2)) break;
(void)({ const Value t295264 = self; ({ const Value t295265[] = {Value(1.0), z_120636->v, Value(function(w22510, "", 1, {b_120606, Value(h4_120602), Value(reinterpret_cast<uint64_t>(z_120636), 0), Value(th2_120600), Value(rot_120603)}, 2))}; invoke(t295264, NM(1309), SITE(200408), t295265, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t295266 = self; ({ const Value t295267[] = {Value(1.0), Value(0.001), Value(function(w22512, "", 1, {Value(w_120601)}, 2))}; invoke(t295266, NM(1309), SITE(200409), t295267, uint32_t(3)); }); });
}
if (on14_120589) {
{ Box* i_120641 = box(Value(0.0));
for (bool t295268 = false;; t295268 = true) { if (t295268) { i_120641 = box(i_120641->v); (i_120641->v = Value((num(i_120641->v) + 1.0)));
 } if (!less(i_120641->v, Value(50.0), 0)) break;
{
double u_120642 = (((num(t_120590) - num(f22497(num(i_120641->v)))) + FLY2_120593) / FLY2_120593);
if (((u_120642 <= 0.0) || (u_120642 >= 1.0))) {
continue;
}
double s2_120643 = double(i32((num(i_120641->v) / 10.0)) | i32(0.0)); const Value t295271 = listOf(({ const Value t295269 = self; ({ const Value t295270[] = {Value(s2_120643)}; invoke(t295269, NM(1807), SITE(200410), t295270, uint32_t(1)); }); })); Value X_120644 = element(t295271, 0.0); Value Y_120645 = element(t295271, 1.0); const Value t295272 = listOf(f22498(num(i_120641->v))); Value r4_120646 = element(t295272, 0.0); Value uu_120647 = element(t295272, 1.0); Value vv_120648 = element(t295272, 2.0); const Value t295275 = listOf(({ const Value t295273 = self; ({ const Value t295274[] = {Value(1.0), Value(0.0), Value(((h4_120602 / 2.0) + 0.02)), Value(0.0)}; invoke(t295273, NM(1059), SITE(200411), t295274, uint32_t(4)); }); })); Value X0_120649 = element(t295275, 0.0); Value Y0_120650 = element(t295275, 1.0); Value e_120651 = ({ const Value t295276[] = {Value(u_120642)}; call(G.ease29_6497, undefined, t295276, uint32_t(1)); }); double z_120652 = (((0.02 * (1.0 - u_120642)) + ((0.3 * u_120642) * (1.0 - u_120642))) + (Jmod(num(i_120641->v), 10.0) * 0.0011));
(void)({ const Value t295277 = self; ({ const Value t295278[] = {listed({({ const Value t295279[] = {X0_120649, X_120644, e_120651}; call(G.mix34_6496, undefined, t295279, uint32_t(3)); }), ({ const Value t295280[] = {Y0_120650, Y_120645, e_120651}; call(G.mix34_6496, undefined, t295280, uint32_t(3)); })}), Value(z_120652), Value(function(w22513, "", 1, {uu_120647, Value(u_120642), vv_120648, r4_120646, Value(reinterpret_cast<uint64_t>(i_120641), 0), self}, 2))}; invoke(t295277, NM(1309), SITE(200412), t295278, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// car3 189296
Value f22759(Value q2_121537, Value p_121538, double a2_121540) { Globals& G = *now_; 
return ({ const Value t297533 = get(q2_121537, NM(1891), SITE(201688)); truthy(t297533) ? t297533 : ({ const Value t297532[] = {p_121538, get(q2_121537, NM(1077), SITE(201689)), Value(a2_121540)}; call(G.auto_6581, undefined, t297532, uint32_t(3)); }); });
}
// function 189892
Value w22864(const Call& c) { (void)c;   const Value E2_121813 = c.fn->held_()[0]; const Value t_121815 = c.fn->held_()[1];  Value p2_121819 = c[0]; 
return ({ const Value t298371 = E2_121813; ({ const Value t298372[] = {p2_121819, t_121815}; invoke(t298371, NM(780), SITE(202082), t298372, uint32_t(2)); }); });
}
// back 190369
Value w22907(const Call& c) { Globals& G = *now_; (void)c;   const Value morning_122038 = c.fn->held_()[0]; const Value stop2_122037 = c.fn->held_()[1];  Value p_122039 = c[0]; Value w_122040 = c[1]; Value h4_122041 = c[2]; 
(void)({ const Value t298733[] = {p_122039, w_122040, h4_122041, listed({TX(18161), TX(18162)}), made(SHAPE(1422), {TX(18163)})}; call(G.room7_6651, undefined, t298733, uint32_t(5)); });
(void)({ const Value t298734[] = {p_122039, Value(0.42), Value(1.12), Value(1.05), Value(1.15), (truthy(morning_122038) ? TX(18164) : TX(18165)), (truthy(morning_122038) ? TX(18166) : TX(17899))}; call(G.window_2_6649, undefined, t298734, uint32_t(7)); });
if (!truthy(morning_122038)) {
{ double i_122042 = 0.0;
for (; (i_122042 < 5.0); (i_122042 = (i_122042 + 1.0))) {
(void)({ const Value t298736 = p_122039; ({ const Value t298737[] = {Value((0.5 + (num(({ const Value t298738[] = {Value(i_122042), Value(1.0)}; call(G.hash_268, undefined, t298738, uint32_t(2)); })) * 0.9))), Value((1.2 + (0.3 * num(({ const Value t298739[] = {Value(i_122042), Value(2.0)}; call(G.hash_268, undefined, t298739, uint32_t(2)); }))))), Value(0.03), Value(0.03), TX(4419), Value(0.0)}; invoke(t298736, NM(61), SITE(202246), t298737, uint32_t(6)); }); });
} }
}
(void)({ const Value t298740 = p_122039; ({ const Value t298741[] = {Value(3.62), Value(0.0), Value(0.82), Value(1.78), ({ const Value t298742 = p_122039; ({ const Value t298743[] = {Value(3.62), Value(0.0), Value(4.44), Value(0.0), listed({Value(0.0), TX(18167)}), listed({Value(0.3), TX(18168)}), listed({Value(1.0), TX(18169)})}; invoke(t298742, NM(127), SITE(202247), t298743, uint32_t(7)); }); }), G.INK22_6622, Value(0.05)}; invoke(t298740, NM(61), SITE(202248), t298741, uint32_t(7)); }); });
(void)({ const Value t298744 = p_122039; ({ const Value t298745[] = {Value(3.62), Value(1.16), Value(0.82), Value(0.02), TX(4421), Value(0.0)}; invoke(t298744, NM(61), SITE(202249), t298745, uint32_t(6)); }); });
for (Walk t298746(listed({Value(0.8), Value(1.26)})); t298746.next();) { Value y_122043 = t298746.now();
(void)({ const Value t298747 = p_122039; ({ const Value t298748[] = {Value(3.7), y_122043, Value(0.035), Value(0.26), TX(4471)}; invoke(t298747, NM(61), SITE(202250), t298748, uint32_t(5)); }); });
}
(void)({ const Value t298749 = p_122039; ({ const Value t298750[] = {Value(3.92), Value(1.32), Value(0.28), Value(0.34), TX(18170), G.INK22_6622, Value(0.003), Value(0.006)}; invoke(t298749, NM(61), SITE(202251), t298750, uint32_t(8)); }); });
{ double i_122044 = 0.0;
for (; (i_122044 < 4.0); (i_122044 = (i_122044 + 1.0))) {
(void)({ const Value t298752 = p_122039; ({ const Value t298753[] = {Value(3.96), Value((1.58 - (i_122044 * 0.065))), ({ Value t298754 = listed({Value(0.13), Value(0.15), Value(0.2), Value(0.16)}); element(t298754, i_122044); }), Value(0.014), TX(1843), Value(0.0)}; invoke(t298752, NM(61), SITE(202252), t298753, uint32_t(6)); }); });
} }
(void)({ const Value t298755 = p_122039; ({ const Value t298756[] = {Value(4.06), Value(1.645), Value(0.018), TX(800)}; invoke(t298755, NM(171), SITE(202253), t298756, uint32_t(4)); }); });
(void)({ const Value t298757[] = {p_122039, Value(1.25), Value(1.9)}; call(G.table9_6648, undefined, t298757, uint32_t(3)); });
(void)({ const Value t298758 = p_122039; ({ const Value t298759[] = {Value(1.5), Value(0.74), Value(function(w22908, "", 1, {}, 2))}; invoke(t298758, NM(638), SITE(202254), t298759, uint32_t(3)); }); });
(void)({ const Value t298760 = p_122039; ({ const Value t298761[] = {TX(18171), Value(1.71), Value(0.84), Value(0.085), TX(6653)}; invoke(t298760, NM(174), SITE(202255), t298761, uint32_t(5)); }); });
(void)({ const Value t298762 = p_122039; ({ const Value t298763[] = {TX(18172), TX(18173)}; invoke(t298762, NM(473), SITE(202256), t298763, uint32_t(2)); }); });
(void)({ const Value t298764 = p_122039; ({ const Value t298765[] = {listed({listed({Value(2.08), Value(0.8)}), listed({Value(2.46), Value(0.8)})}), TX(18174), Value(0.02)}; invoke(t298764, NM(117), SITE(202257), t298765, uint32_t(3)); }); });
(void)({ const Value t298766 = p_122039; ({ const Value t298767[] = {Value(2.95), Value(1.25), Value(0.2), Value(0.3), TX(18175), G.INK22_6622, Value(0.02)}; invoke(t298766, NM(61), SITE(202258), t298767, uint32_t(7)); }); });
(void)({ const Value t298768 = p_122039; ({ const Value t298769[] = {Value(3.05), Value(1.37), Value(0.062), TX(18067)}; invoke(t298768, NM(171), SITE(202259), t298769, uint32_t(4)); }); });
{ double i_122046 = 0.0;
for (; (i_122046 < 8.0); (i_122046 = (i_122046 + 1.0))) {
(void)({ const Value t298771 = p_122039; ({ const Value t298772[] = {Value((3.05 + (num(({ const Value t298773[] = {Value((i_122046 * 0.7))}; call(G.cos11_6626, undefined, t298773, uint32_t(1)); })) * 0.04))), Value((1.37 + (num(({ const Value t298774[] = {Value((i_122046 * 0.7))}; call(G.sin12_6625, undefined, t298774, uint32_t(1)); })) * 0.04))), Value(0.008), TX(4033), Value(0.0)}; invoke(t298771, NM(171), SITE(202260), t298772, uint32_t(5)); }); });
} }
(void)({ const Value t298775 = p_122039; ({ const Value t298776[] = {Value(2.93), Value(1.53), Value(0.24), Value(0.04), TX(18176)}; invoke(t298775, NM(61), SITE(202261), t298776, uint32_t(5)); }); });
if (!truthy(stop2_122037)) {
{
(void)({ const Value t298777 = p_122039; ({ const Value t298778[] = {({ const Value t298779 = global(NM(122), SITE(202262)); ({ const Value t298780[] = {made(SHAPE(6), {Value(60.0)}), Value(function(w22909, "", 2, {}, 2))}; invoke(t298779, NM(123), SITE(202263), t298780, uint32_t(2)); }); }), TX(18176), Value(0.012)}; invoke(t298777, NM(117), SITE(202264), t298778, uint32_t(3)); }); });
}
} else {
(void)({ const Value t298781 = p_122039; ({ const Value t298782[] = {listed({listed({Value(2.94), Value(1.6)}), listed({Value(3.16), Value(1.6)})}), TX(18176), Value(0.05)}; invoke(t298781, NM(496), SITE(202265), t298782, uint32_t(3)); }); });
}
return undefined;
}
// live 191115
Value w23042(const Call& c) { Globals& G = *now_; (void)c;     Value p_122350 = c[0]; Value t_122351 = c[1]; Value q2_122352 = c[2]; 
(void)({ const Value t299785 = p_122350; ({ const Value t299786[] = {Value(2.3), Value(1.0), Value(0.5), Value(0.05)}; invoke(t299785, NM(239), SITE(202714), t299786, uint32_t(4)); }); });
(void)({ const Value t299787 = p_122350; ({ const Value t299788[] = {TX(18368), TX(18369), G.INK22_6622}; invoke(t299787, NM(473), SITE(202715), t299788, uint32_t(3)); }); });
(void)({ const Value t299789 = q2_122352; ({ const Value t299790[] = {p_122350, t_122351, TX(3248), Value(2.3), made(SHAPE(3169), {TX(1672), TX(1672), Value(1.0), Value(0.0)})}; invoke(t299789, NM(2205), SITE(202716), t299790, uint32_t(5)); }); });
double b_122353 = (0.008 * num(({ const Value t299791[] = {Value((num(t_122351) * 1.3))}; call(G.sin12_6625, undefined, t299791, uint32_t(1)); })));
(void)({ const Value t299792 = p_122350; ({ const Value t299793[] = {glue({TX(18370), Value((0.3 + b_122353)), TX(18371), Value((0.33 + b_122353)), TX(18372), Value((0.3 + b_122353)), TX(18373)}), TX(4923)}; invoke(t299792, NM(473), SITE(202717), t299793, uint32_t(2)); }); });
for (Walk t299794(listed({Value(2.05), Value(2.35), Value(2.65), Value(2.95)})); t299794.next();) { Value a2_122354 = t299794.now();
(void)({ const Value t299795 = p_122350; ({ const Value t299796[] = {listed({listed({a2_122354, Value((0.3 - ((num(a2_122354) - 2.05) * 0.08)))}), listed({add(a2_122354, Value(0.07)), Value(0.02)})}), TX(18374), Value(0.012)}; invoke(t299795, NM(117), SITE(202718), t299796, uint32_t(3)); }); });
}
(void)({ const Value t299797 = p_122350; ({ const Value t299798[] = {listed({listed({Value(1.93), Value(0.1)}), listed({Value(3.18), Value(0.08)})}), TX(1867), Value(0.02)}; invoke(t299797, NM(117), SITE(202719), t299798, uint32_t(3)); }); });
if (truthy(({ const Value t299799 = q2_122352; ({ const Value t299800[] = {TX(3336), TX(3248)}; invoke(t299799, NM(4480), SITE(202720), t299800, uint32_t(2)); }); }))) {
{
(void)({ const Value t299801 = p_122350; ({ const Value t299802[] = {Value(1.32), Value(0.0), Value(function(w23043, "", 1, {}, 2))}; invoke(t299801, NM(638), SITE(202721), t299802, uint32_t(3)); }); });
}
}
return undefined;
}
// function 191720
Value w23145(const Call& c) { Globals& G = *now_; (void)c;     Value p_122664 = c[0]; Value w_122665 = c[1]; Value h4_122666 = c[2]; Value q3_122667 = c[3]; 
(void)({ const Value t300617[] = {p_122664, Value((-0.1)), add(w_122665, Value(0.2)), add(h4_122666, Value(0.2)), TX(18500), TX(949), Value(0.13), Value(0.28)}; call(G.block7_6589, undefined, t300617, uint32_t(8)); });
if (equal(get(q3_122667, NM(1137), SITE(203097)), TX(14854))) {
{
(void)({ const Value t300618 = p_122664; ({ const Value t300619[] = {listed({listed({Value(0.98), Value((-0.1))}), listed({Value(1.0), Value((num(h4_122666) * 0.24))}), listed({Value(1.12), Value((num(h4_122666) * 0.4))}), listed({Value(1.3), Value((num(h4_122666) * 0.62))}), listed({Value(1.46), Value((num(h4_122666) * 0.66))}), listed({Value(2.0), Value((num(h4_122666) * 0.67))}), listed({Value(2.0), Value((-0.1))})}), ({ const Value t300620 = p_122664; ({ const Value t300621[] = {Value(1.0), Value((num(h4_122666) * 0.7)), Value(1.1), Value(0.0), listed({Value(0.0), TX(18501)}), listed({Value(1.0), TX(18502)})}; invoke(t300620, NM(127), SITE(203098), t300621, uint32_t(6)); }); }), G.INK22_6622, Value(0.012)}; invoke(t300618, NM(124), SITE(203099), t300619, uint32_t(4)); }); });
for (Walk t300622(listed({listed({Value(1.3), Value(0.62), Value(1.22), Value(0.02)}), listed({Value(1.46), Value(0.66), Value(1.44), Value(0.1)}), listed({Value(1.66), Value(0.665), Value(1.6), Value(0.02)}), listed({Value(1.86), Value(0.67), Value(1.8), Value(0.16)}), listed({Value(1.12), Value(0.4), Value(1.08), Value((-0.02))})})); t300622.next();) { const Value t300623 = listOf(t300622.now()); Value x_122668 = element(t300623, 0.0); Value y_122669 = element(t300623, 1.0); Value u_122670 = element(t300623, 2.0); Value v_122671 = element(t300623, 3.0);
{
(void)({ const Value t300624 = p_122664; ({ const Value t300625[] = {listed({listed({x_122668, Value((num(h4_122666) * num(y_122669)))}), listed({add(x_122668, Value(0.035)), Value((num(h4_122666) * num(y_122669)))}), listed({add(u_122670, Value(0.1)), Value((num(h4_122666) * num(v_122671)))}), listed({u_122670, Value((num(h4_122666) * num(v_122671)))})}), TX(18503), Value(0.0)}; invoke(t300624, NM(124), SITE(203100), t300625, uint32_t(3)); }); });
(void)({ const Value t300626 = p_122664; ({ const Value t300627[] = {listed({x_122668, Value((num(h4_122666) * num(y_122669))), u_122670, Value((num(h4_122666) * num(v_122671)))}), TX(18504), Value(0.006)}; invoke(t300626, NM(117), SITE(203101), t300627, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t300628 = p_122664; ({ const Value t300629[] = {listed({listed({Value(1.08), Value((num(h4_122666) * 0.1))}), listed({Value(2.0), Value((num(h4_122666) * 0.1))}), listed({Value(2.0), Value((num(h4_122666) * 0.62))}), listed({Value(1.3), Value((num(h4_122666) * 0.62))})}), ({ const Value t300630 = p_122664; ({ const Value t300631[] = {Value(1.0), Value(0.0), Value(2.0), h4_122666, listed({Value(0.0), TX(18505)}), listed({Value(1.0), TX(18495)})}; invoke(t300630, NM(127), SITE(203102), t300631, uint32_t(6)); }); }), G.INK22_6622, Value(0.008)}; invoke(t300628, NM(124), SITE(203103), t300629, uint32_t(4)); }); });
(void)({ const Value t300632 = p_122664; ({ const Value t300633[] = {Value(1.0), Value((-0.1)), Value(1.2), Value((num(h4_122666) * 0.2)), TX(18490), G.INK22_6622, Value(0.02)}; invoke(t300632, NM(61), SITE(203104), t300633, uint32_t(7)); }); });
(void)({ const Value t300634 = p_122664; ({ const Value t300635[] = {TX(18198), Value(1.58), Value((num(h4_122666) * 0.3)), Value(0.17), TX(18506), TX(11), Value(500.0)}; invoke(t300634, NM(174), SITE(203105), t300635, uint32_t(7)); }); });
}
}
return undefined;
}
// function 191931
Value w23192(const Call& c) { Globals& G = *now_; (void)c;     Value p_122810 = c[0]; Value w_122811 = c[1]; Value h4_122812 = c[2]; 
(void)({ const Value t300962[] = {p_122810, Value((-0.1)), add(w_122811, Value(0.2)), add(h4_122812, Value(0.2)), TX(18207), Value(0.16)}; call(G.planks3_6598, undefined, t300962, uint32_t(6)); });
(void)({ const Value t300963 = p_122810; ({ const Value t300964[] = {Value(1.02), Value((num(h4_122812) * 0.4)), Value(0.9), Value((num(h4_122812) * 0.5)), ({ const Value t300965 = p_122810; ({ const Value t300966[] = {Value(0.0), Value((num(h4_122812) * 0.4)), Value(0.0), Value((num(h4_122812) * 0.9)), listed({Value(0.0), TX(18208)}), listed({Value(1.0), TX(18337)})}; invoke(t300965, NM(127), SITE(203265), t300966, uint32_t(6)); }); }), TX(18159), Value(0.0), Value(0.05)}; invoke(t300963, NM(61), SITE(203266), t300964, uint32_t(8)); }); });
{ double i_122813 = 0.0;
for (; (i_122813 < 6.0); (i_122813 = (i_122813 + 1.0))) {
(void)({ const Value t300968 = p_122810; ({ const Value t300969[] = {Value((1.1 + (i_122813 * 0.13))), Value(({ double t300971 = (num(h4_122812) * 0.56); (t300971 + (0.015 * num(({ const Value t300970[] = {Value(i_122813)}; call(G.sin12_6625, undefined, t300970, uint32_t(1)); })))); })), Value(0.011), TX(4427), Value(0.0)}; invoke(t300968, NM(171), SITE(203267), t300969, uint32_t(5)); }); });
} }
(void)({ const Value t300972 = p_122810; ({ const Value t300973[] = {Value((-0.1)), Value((-0.1)), add(w_122811, Value(0.2)), Value(((num(h4_122812) * 0.22) + 0.1)), ({ const Value t300974 = p_122810; ({ const Value t300975[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_122812) * 0.22)), listed({Value(0.0), TX(17747)}), listed({Value(1.0), TX(18554)})}; invoke(t300974, NM(127), SITE(203268), t300975, uint32_t(6)); }); }), G.INK22_6622, Value(0.0), Value(0.004)}; invoke(t300972, NM(61), SITE(203269), t300973, uint32_t(8)); }); });
return undefined;
}
// function 192292
Value w23271(const Call& c) { Globals& G = *now_; (void)c;     Value p_123052 = c[0]; Value w_123053 = c[1]; Value h4_123054 = c[2]; 
(void)({ const Value t301515[] = {p_123052, w_123053, h4_123054, made(SHAPE(3220), {Value(0.4), Value(0.16), listed({TX(18276), TX(18277)})})}; call(G.FAR15_6674, undefined, t301515, uint32_t(4)); });
return undefined;
}
// put 192569
Value w23307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value art2_123171 = c[0]; Value S44_123172 = c[1]; 
Value x_123173 = ({ const Value t301911 = get(self, NM(3876), SITE(203871)); invoke(t301911, NM(2220), SITE(203872), nullptr, uint32_t(0)); });
(void)({ const Value t301912 = art2_123171; ({ const Value t301913[] = {made(SHAPE(3226), {({ const Value t301914 = listed({get(S44_123172, NM(80), SITE(203873)), get(S44_123172, NM(76), SITE(203874)), get(get(x_123173, NM(103), SITE(203875)), NM(516), SITE(203876)), get(x_123173, NM(126), SITE(203877)), get(get(get(x_123173, NM(103), SITE(203878)), NM(2212), SITE(203879)), NM(101), SITE(203880))}); invoke(t301914, NM(17), SITE(203881), nullptr, uint32_t(0)); }), get(S44_123172, NM(76), SITE(203882)), get(S44_123172, NM(80), SITE(203883)), get(x_123173, NM(126), SITE(203884)), ({ const Value t301915 = self; ({ const Value t301916[] = {S44_123172}; invoke(t301915, NM(425), SITE(203885), t301916, uint32_t(1)); }); }), x_123173, ({ const Value t301917 = get(self, NM(3876), SITE(203886)); invoke(t301917, NM(1077), SITE(203887), nullptr, uint32_t(0)); }), get(S44_123172, NM(107), SITE(203888))})}; invoke(t301912, NM(691), SITE(203889), t301913, uint32_t(1)); }); });
return undefined;
}
// course 192771
Value w23339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123229 = c[0]; 
Value q2_123230 = ({ const Value t302173 = get(self, NM(833), SITE(204173)); ({ const Value t302174[] = {id_123229}; invoke(t302173, NM(75), SITE(204174), t302174, uint32_t(1)); }); });
if (!truthy(q2_123230)) {
{
Value course2_123231 = ({ const Value t302175[] = {id_123229}; call(G.courseOf_5326, undefined, t302175, uint32_t(1)); }); Value t_123232 = f5519(course2_123231, MISSING);
(void)({ const Value t302176 = get(self, NM(833), SITE(204175)); ({ const Value t302177[] = {id_123229, (q2_123230 = ({ Obj* t302178 = object(4); t302178->put(NM(1831), course2_123231); t302178->put(NM(1565), ({ const Value t302179[] = {course2_123231, get(course2_123231, NM(515), SITE(204176))}; construct(G.Track2_5656, t302179, uint32_t(2)); })); copyInto(t302178, t_123232); t302178->put(NM(2090), ({ const Value t302180[] = {f5524(course2_123231, MISSING)}; call(G.ways_5500, undefined, t302180, uint32_t(1)); })); Value{t302178}; }))}; invoke(t302176, NM(76), SITE(204177), t302177, uint32_t(2)); }); });
}
}
return q2_123230;
}
// prices 192785
Value w23342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_123238 = Value(object());
for (Walk t302193(get(get(get(self, NM(296), SITE(204192)), NM(3876), SITE(204193)), NM(1516), SITE(204194))); t302193.next();) { Value c2_123239 = t302193.now();
if (truthy(({ const Value t302197 = ({ const Value t302194[] = {get(c2_123239, NM(532), SITE(204195))}; call(G.roadable_5843, undefined, t302194, uint32_t(1)); }); !truthy(t302197) ? t302197 : Value(!truthy(({ const Value t302195 = listed({Value(16.0), Value(17.0), Value(18.0)}); ({ const Value t302196[] = {get(c2_123239, NM(532), SITE(204196))}; invoke(t302195, NM(443), SITE(204197), t302196, uint32_t(1)); }); }))); }))) {
(void)({ Value t302200 = get(c2_123239, NM(532), SITE(204200)); ({ const Value t302199 = get(({ Value t302198 = G.CARS6_5767; element(t302198, get(c2_123239, NM(532), SITE(204198))); }), NM(2261), SITE(204199)); put(o_123238, t302200, t302199); t302199; }); });
}
}
return o_123238;
}
// function 192837
Value w23367(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_123319 = c[0]; Value k_123320 = c[1]; 
return ({ const Value t302409 = self; ({ const Value t302410[] = {p_123319, k_123320}; invoke(t302409, NM(425), SITE(204413), t302410, uint32_t(2)); }); });
}
// function 192978
Value w23387(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123437 = c[0]; 
(void)({ const Value t302637 = p2_123437; ({ const Value t302638[] = {listed({listed({Value((-0.055)), Value((-0.14))}), listed({Value(0.055), Value((-0.14))}), listed({Value(0.03), Value((-0.02))}), listed({Value((-0.03)), Value((-0.02))})}), TX(4162), G.INK23_6705, Value(0.006)}; invoke(t302637, NM(124), SITE(204576), t302638, uint32_t(4)); }); });
return undefined;
}
// japan 193095
Value w23401(const Call& c) { Globals& G = *now_; (void)c;     Value p_123496 = c[0]; 
(void)({ const Value t302808 = p_123496; ({ const Value t302809[] = {Value((-0.19)), Value(0.0), Value(0.38), Value(0.05), TX(18600), G.INK23_6705, Value(0.006)}; invoke(t302808, NM(61), SITE(204641), t302809, uint32_t(7)); }); });
(void)({ const Value t302810[] = {p_123496, Value(0.0), Value(0.25), Value(0.2), Value(9.0), Value(14.0), made(SHAPE(1695), {TX(18600)})}; call(G.clockface2_6727, undefined, t302810, uint32_t(7)); });
return undefined;
}
// bars6 193626
Value w23512(const Call& c) { (void)c;     Value c2_123791 = c[0]; 
return glue({TX(18898), ({ const Value t303448 = ({ const Value t303446 = listed({listed({TX(2814), get(c2_123791, NM(2001), SITE(204959))}), listed({TX(2832), get(c2_123791, NM(2008), SITE(204960))}), listed({TX(5161), get(c2_123791, NM(2152), SITE(204961))}), listed({TX(2847), ({ const Value t303445 = get(get(c2_123791, NM(1845), SITE(204962)), NM(12), SITE(204963)); !t303445.none() ? t303445 : get(c2_123791, NM(1845), SITE(204964)); })})}); ({ const Value t303447[] = {Value(function(w23513, "", 1, {}, 2))}; invoke(t303446, NM(16), SITE(204965), t303447, uint32_t(1)); }); }); ({ const Value t303449[] = {TX(2)}; invoke(t303448, NM(17), SITE(204966), t303449, uint32_t(1)); }); }), TX(2849)});
}
// back 193745
Value w23536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(744), SITE(205134)), NM(220), SITE(205135)))) {
{
(void)({ const Value t303630 = get(self, NM(744), SITE(205136)); invoke(t303630, NM(1064), SITE(205137), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(get(get(self, NM(2251), SITE(205138)), NM(220), SITE(205139)))) {
return ({ const Value t303631 = get(self, NM(2251), SITE(205140)); invoke(t303631, NM(158), SITE(205141), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t303633 = !truthy(get(self, NM(103), SITE(205142))); !t303633 ? Value(t303633) : ({ const Value t303632 = get(self, NM(4494), SITE(205143)); invoke(t303632, NM(4499), SITE(205144), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_123820 = ({ const Value t303634 = get(self, NM(547), SITE(205145)); ({ const Value t303635[] = {TX(18914)}; invoke(t303634, NM(2586), SITE(205146), t303635, uint32_t(1)); }); });
(void)({ Value t303637; t303637 = ({ const Value t303638 = b_123820; if (t303638.none()) goto L303636; invoke(t303638, NM(4496), SITE(205147), nullptr, uint32_t(0)); }); L303636: t303637; });
return Value(!!truthy(b_123820));
}
// function 193971
Value w23564(const Call& c) { (void)c;   const Value e_123869 = c.fn->held_()[0];  Value c3_123871 = c[0]; 
return Value(({ Value t303952 = get(c3_123871, NM(80), SITE(205501)); equal(t303952, get(e_123869, NM(2252), SITE(205502))); }));
}
// function 194075
Value w23575(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123894 = c.fn->held_()[0];  Value c2_123905 = c[0]; 
return ({ const Value t304138 = get(e_123894, NM(39), SITE(205763)); ({ const Value t304139[] = {({ const Value t304140[] = {get(c2_123905, NM(532), SITE(205764))}; call(G.ours2_5776, undefined, t304140, uint32_t(1)); })}; invoke(t304138, NM(443), SITE(205765), t304139, uint32_t(1)); }); });
}
// function 194082
Value w23585(const Call& c) { (void)c;   const Value j_123924 = c.fn->held_()[0];  Value p_123925 = c[0]; 
return element(p_123925, j_123924);
}
// function 194154
Value w23623(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_124008 = c.fn->held_()[0];   
return ({ const Value t304504 = ({ const Value t304502 = get(g_124008, NM(2183), SITE(206130)); ({ const Value t304503[] = {Value(function(w23624, "", 1, {self}, 2))}; invoke(t304502, NM(16), SITE(206131), t304503, uint32_t(1)); }); }); ({ const Value t304505[] = {TX(2)}; invoke(t304504, NM(17), SITE(206132), t304505, uint32_t(1)); }); });
}
// function 194183
Value w23639(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_124039 = c[0]; 
return ({ const Value t304576 = self; ({ const Value t304577[] = {c2_124039}; invoke(t304576, NM(1502), SITE(206184), t304577, uint32_t(1)); }); });
}
// steps 194239
Value w23662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_124089 = c[0]; 
Value c2_124090 = ({ const Value t304749 = ({ Value t304746; t304746 = ({ const Value t304747 = get(self, NM(3876), SITE(206352)); const Value t304748 = get(t304747, NM(4468), SITE(206353)); if (t304748.none()) goto L304745; call(t304748, t304747, nullptr, uint32_t(0)); }); L304745: t304746; }); truthy(t304749) ? t304749 : Value(object()); }); Value it_124091 = ({ const Value t304750[] = {get(get(r4_124089, NM(1146), SITE(206354)), NM(532), SITE(206355))}; call(G.ride5_5782, undefined, t304750, uint32_t(1)); }); bool foot8_124092 = equal(get(c2_124090, NM(488), SITE(206356)), Value(2.0)); Value keys4_124093 = get(c2_124090, NM(112), SITE(206357)); Value k_124094 = (truthy(keys4_124093) ? Value(function(w23663, "", 1, {keys4_124093}, 2)) : Value(function(w23664, "", 0, {}, 2))); bool pro2_124095 = equal(get(r4_124089, NM(500), SITE(206358)), TX(3655)); bool shift_124096 = less(get(c2_124090, NM(488), SITE(206359)), Value(0.0), 1); Value live3_124097 = ({ Value t304752; t304752 = get(({ const Value t304754 = ({ Value t304753 = G.LEVELS3_4808; element(t304753, get(r4_124089, NM(677), SITE(206360))); }); if (t304754.none()) goto L304751; get(t304754, NM(76), SITE(206361)); }), NM(780), SITE(206362)); L304751: t304752; }); Value l_124098 = ({ Arr* t304755 = array(6); spread(t304755, (truthy(live3_124097) ? listed({listed({TX(4879), glue({TX(19050), (equal(get(c2_124090, NM(488), SITE(206363)), Value(2.0)) ? glue({TX(19051), ({ const Value t304756[] = {TX(286)}; call(k_124094, undefined, t304756, uint32_t(1)); }), TX(19052)}) : TX(2))})})}) : Value(array()))); t304755->push(listed({TX(14434), glue({TX(19053), ({ const Value t304757[] = {TX(14434)}; call(k_124094, undefined, t304757, uint32_t(1)); }), TX(19054)})})); spread(t304755, (truthy(get(c2_124090, NM(49), SITE(206365))) ? listed({listed({TX(2007), glue({TX(19055), (foot8_124092 ? glue({TX(19056), ({ const Value t304758[] = {TX(286)}; call(k_124094, undefined, t304758, uint32_t(1)); }), TX(19057)}) : glue({TX(19058), ({ const Value t304759[] = {TX(5217)}; call(k_124094, undefined, t304759, uint32_t(1)); }), TX(19059)})), (equal(get(c2_124090, NM(1583), SITE(206364)), Value(2.0)) ? glue({TX(19060), it_124091, TX(19061)}) : glue({TX(19062), (equal(it_124091, TX(776)) ? TX(13900) : TX(11825)), TX(2884)}))})})}) : Value(array()))); t304755->push(listed({TX(60), glue({TX(19063), ({ const Value t304760[] = {TX(5218)}; call(k_124094, undefined, t304760, uint32_t(1)); }), TX(19064), ({ const Value t304761[] = {TX(5217)}; call(k_124094, undefined, t304761, uint32_t(1)); }), TX(19065), it_124091, TX(67), (truthy(get(c2_124090, NM(49), SITE(206366))) ? TX(19066) : TX(19067)), TX(19068), (foot8_124092 ? (truthy(get(c2_124090, NM(49), SITE(206367))) ? TX(19069) : glue({TX(19070), ({ const Value t304762[] = {TX(286)}; call(k_124094, undefined, t304762, uint32_t(1)); }), TX(19071)})) : TX(2))})})); t304755->push(listed({TX(2897), glue({TX(19072), (pro2_124095 ? TX(19073) : TX(19074)), TX(19075), (foot8_124092 ? glue({TX(19076)}) : TX(2))})})); t304755->push(listed({TX(2646), glue({(shift_124096 ? glue({TX(19077), ({ const Value t304763[] = {TX(286)}; call(k_124094, undefined, t304763, uint32_t(1)); }), TX(19078), (foot8_124092 ? TX(19079) : TX(2)), TX(3039)}) : TX(2)), TX(19080), (!truthy(({ const Value t304764[] = {get(r4_124089, NM(677), SITE(206368))}; call(G.stopsFor_4811, undefined, t304764, uint32_t(1)); })) ? TX(2) : glue({TX(19081), it_124091, TX(19082)})), TX(2884)})})); Value{t304755}; });
return glue({TX(19083), ({ const Value t304767 = ({ const Value t304765 = l_124098; ({ const Value t304766[] = {Value(function(w23665, "", 1, {keys4_124093, c2_124090, Value(shift_124096), self}, 2))}; invoke(t304765, NM(16), SITE(206369), t304766, uint32_t(1)); }); }); ({ const Value t304768[] = {TX(2)}; invoke(t304767, NM(17), SITE(206370), t304768, uint32_t(1)); }); }), TX(2849)});
}
// hand7 194299
Value f23703(Value a2_124188) { 
return (equal(element(a2_124188, 0.0), TX(3011)) ? TX(3161) : (truthy(({ const Value t305028 = listed({TX(597), TX(3140)}); ({ const Value t305029[] = {element(a2_124188, 0.0)}; invoke(t305028, NM(443), SITE(206645), t305029, uint32_t(1)); }); })) ? TX(3155) : (truthy(({ const Value t305026 = listed({TX(1080), TX(4837), TX(4838)}); ({ const Value t305027[] = {element(a2_124188, 0.0)}; invoke(t305026, NM(443), SITE(206644), t305027, uint32_t(1)); }); })) ? element(a2_124188, 3.0) : (equal(element(a2_124188, 0.0), TX(2584)) ? element(a2_124188, 2.0) : null))));
}
// handUp 195613
Value w23847(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.pulled_6914) {
return undefined;
}
(void)(G.pulled_6914 = false);
(void)(G.handAt_6910 = ({ const Value t306060 = global(NM(218), SITE(207652)); invoke(t306060, NM(219), SITE(207653), nullptr, uint32_t(0)); }));
if (truthy(({ const Value t306061 = G.latch_6916; !truthy(t306061) ? t306061 : call(G.keeps2_6921, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.setHand_6923, undefined, nullptr, uint32_t(0));
} else {
(void)({ const Value t306062[] = {Value(false)}; call(G.hand6_6913, undefined, t306062, uint32_t(1)); });
}
return undefined;
}
// atLine 196011
Value w23927(const Call& c) { Globals& G = *now_; (void)c;     Value e_124468 = c[0]; 
Value r4_124469 = (((equal(get(G.S43_6810, NM(545), SITE(207973)), TX(3063)) || equal(get(G.S43_6810, NM(545), SITE(207974)), TX(52))) && !truthy(({ const Value t306429 = e_124468; ({ const Value t306430[] = {TX(19282)}; invoke(t306429, NM(2615), SITE(207975), t306430, uint32_t(1)); }); }))) ? ({ const Value t306428 = ({ const Value t306427[] = {TX(5058)}; call(G.__6783, undefined, t306427, uint32_t(1)); }); invoke(t306428, NM(11), SITE(207972), nullptr, uint32_t(0)); }) : null);
(void)({ Value t306434 = get(e_124468, NM(22), SITE(207979)); ({ const Value t306433 = ({ const Value t306431 = get(get(e_124468, NM(22), SITE(207976)), NM(4527), SITE(207977)); ({ const Value t306432[] = {regex(TX(19283), "g"), TX(2)}; invoke(t306431, NM(1662), SITE(207978), t306432, uint32_t(2)); }); }); set(t306434, NM(4527), t306433, SITE(207980)); t306433; }); });
if (truthy(({ Value t306436; t306436 = ({ const Value t306437 = r4_124469; if (t306437.none()) goto L306435; get(t306437, NM(29), SITE(207981)); }); L306435: t306436; }))) {
{
(void)({ Value t306440 = get(e_124468, NM(22), SITE(207984)); ({ const Value t306439 = add(Value(Jround(num(({ Value t306438 = get(r4_124469, NM(12), SITE(207982)); add(t306438, Value((num(get(r4_124469, NM(29), SITE(207983))) / 2.0))); })))), TX(8)); set(t306440, NM(12), t306439, SITE(207985)); t306439; }); });
(void)({ const Value t306441 = TX(307); set(get(e_124468, NM(22), SITE(207986)), NM(13), t306441, SITE(207987)); t306441; });
(void)({ Value t306444 = get(e_124468, NM(22), SITE(207990)); ({ const Value t306443 = add(Value(Jround((({ Value t306442 = global(NM(10), SITE(207988)); (num(t306442) - num(get(r4_124469, NM(2096), SITE(207989)))); }) + 1.0))), TX(8)); set(t306444, NM(2096), t306443, SITE(207991)); t306443; }); });
}
}
return undefined;
}
// line9 196414
Value w23970(const Call& c) { Globals& G = *now_; (void)c;     Value k_124517 = c[0]; Value name_124518 = c[1]; Value right3_124519 = c[2]; Value t306683 = c[3]; if (t306683.undef()) t306683 = TX(2); Value note2_124520 = t306683; Value t306684 = c[4]; if (t306684.undef()) t306684 = TX(2); Value mark3_124521 = t306684; 
return glue({TX(19323), (equal(G.openK_7041, k_124517) ? TX(19324) : TX(2)), TX(19325), mark3_124521, TX(14163), name_124518, TX(66), (truthy(note2_124520) ? ({ const Value t306685[] = {k_124517, name_124518}; call(G.infoOf_7054, undefined, t306685, uint32_t(2)); }) : TX(2)), TX(18965), right3_124519, TX(2849), ({ const Value t306686[] = {k_124517, note2_124520}; call(G.noteOf_7055, undefined, t306686, uint32_t(2)); })});
}
// function 196492
Value w24012(const Call& c) { Globals& G = *now_; (void)c;     Value l_124605 = c[0]; Value n3_124606 = c[1]; 
return glue({TX(19438), n3_124606, TX(5155), (equal(n3_124606, get(G.S43_6810, NM(677), SITE(208431))) ? TX(2613) : TX(2)), TX(18649), get(l_124605, NM(91), SITE(208432)), (truthy(({ const bool t306929 = equal(n3_124606, get(G.S43_6810, NM(677), SITE(208433))); !t306929 ? Value(t306929) : lengthOf(({ const Value t306928[] = {n3_124606, call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.changed_4809, undefined, t306928, uint32_t(2)); }), SITE(208434)); })) ? TX(19439) : TX(2)), TX(14839), get(l_124605, NM(49), SITE(208435)), TX(18996)});
}
// function 196686
Value w24099(const Call& c) { Globals& G = *now_; (void)c;     Value k_124718 = c[0]; 
return Value(({ Value t307433 = element(get(G.S43_6810, NM(233), SITE(208868)), k_124718); equal(t307433, element(G.SPEED2_323, k_124718)); }));
}
// function 196734
Value w24111(const Call& c) { (void)c;   const Value second4_124724 = c.fn->held_()[0];  Value e_124728 = c[0]; 
return ({ const Value t307515 = second4_124724; ({ const Value t307516[] = {get(e_124728, NM(2575), SITE(208927))}; invoke(t307515, NM(115), SITE(208928), t307516, uint32_t(1)); }); });
}
// function 197088
Value w24134(const Call& c) { Globals& G = *now_; (void)c;      
Value b_124764 = ({ const Value t307854 = G.shEl_7038; ({ const Value t307855[] = {TX(19766)}; invoke(t307854, NM(2586), SITE(209206), t307855, uint32_t(1)); }); });
if (truthy(({ const Value t307857 = b_124764; !truthy(t307857) ? t307857 : ({ Value t307856 = G.isStd_7111; element(t307856, G.sheet9_7036); }); }))) {
(void)({ const Value t307860 = ({ const Value t307858 = G.isStd_7111; const Value t307859 = element(t307858, G.sheet9_7036); call(t307859, t307858, nullptr, uint32_t(0)); }); set(b_124764, NM(2613), t307860, SITE(209207)); t307860; });
}
return undefined;
}
// lit7 197589
Value w24225(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(G.sheet9_7036, TX(3027)) ? TX(3356) : (truthy(get(G.S43_6810, NM(654), SITE(209492))) ? TX(5101) : (truthy(({ const Value t308133 = get(G.tour_7129, NM(2540), SITE(209490)); truthy(t308133) ? t308133 : Value(equal(get(G.S43_6810, NM(545), SITE(209491)), TX(52))); })) ? TX(3356) : (equal(get(G.S43_6810, NM(545), SITE(209489)), TX(2387)) ? TX(609) : get(G.S43_6810, NM(545), SITE(209488))))));
}
// pressed 198185
Value w24324(const Call& c) { Globals& G = *now_; (void)c;     Value t_124957 = c[0]; 
Value now5_124958 = ({ const Value t308668 = global(NM(218), SITE(209832)); invoke(t308668, NM(219), SITE(209833), nullptr, uint32_t(0)); });
if (!(((((((!equal(get(G.S43_6810, NM(1230), SITE(209834)), TX(52)) && !G.shut2_6825) && less(get(t_124957, NM(2543), SITE(209835)), Value(0.0), 1)) && !equal(get(t_124957, NM(38), SITE(209836)), Value(0.0))) && !truthy(get(t_124957, NM(2608), SITE(209837)))) && less(get(G.S43_6810, NM(2027), SITE(209838)), Value(0.3), 1)) && less(get(G.S43_6810, NM(2152), SITE(209839)), Value(0.8), 1)) && (std::fabs(num(get(t_124957, NM(1992), SITE(209840)))) < 1.0))) {
(void)(G.footAt_7220 = now5_124958);
}
return Value(((num(now5_124958) - num(G.footAt_7220)) > 1800.0));
}
// upWord 198198
Value w24328(const Call& c) { Globals& G = *now_; (void)c;      
Value b_124963 = (truthy(({ const Value t308686 = get(G.body2_6784, NM(18), SITE(209884)); ({ const Value t308687[] = {TX(5059)}; invoke(t308686, NM(2097), SITE(209885), t308687, uint32_t(1)); }); })) ? ({ const Value t308683 = G.pad2_7200; ({ const Value t308684[] = {element(({ const Value t308685[] = {get(get(G.pad2_7200, NM(16), SITE(209881)), NM(145), SITE(209882))}; call(G.codes_5630, undefined, t308685, uint32_t(1)); }), 0.0)}; invoke(t308683, NM(91), SITE(209883), t308684, uint32_t(1)); }); }) : TX(2));
return (truthy(b_124963) ? glue({b_124963, TX(19848)}) : TX(19849));
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)f69, "loads.js:42 box11"},
{(const void*)w82, "loads.js:62 function"},
{(const void*)f145, "traffic.js:620 monowheel"},
{(const void*)f232, "carpipes.js:34 tip"},
{(const void*)f239, "carart.js:1338 trace2"},
{(const void*)f319, "carart.js:1540 coat_"},
{(const void*)w397, "mould.js:31 function"},
{(const void*)f528, "pumproofs.js:58 P15"},
{(const void*)w541, "alpsview.js:14 function"},
{(const void*)w552, "alpsview.js:121 at19"},
{(const void*)f579, "germanyland.js:84 sun"},
{(const void*)f600, "germanyland.js:147 fronts2"}, {(const void*)w600, "germanyland.js:147 fronts2"},
{(const void*)f613, "bends.js:18 straight5"},
{(const void*)f710, "road.js:36 even"},
{(const void*)f744, "road.js:192 laneEnds"}, {(const void*)w744, "road.js:192 laneEnds"},
{(const void*)f752, "road.js:201 sky3"}, {(const void*)w752, "road.js:201 sky3"},
{(const void*)f760, "road.js:205 pressure"},
{(const void*)w776, "road.js:222 function"},
{(const void*)f842, "townfolk.js:65 strider"},
{(const void*)f892, "roadcars.js:89 shine2"},
{(const void*)f921, "roadyard.js:53 set8"},
{(const void*)f946, "lampmap.js:10 high"},
{(const void*)f961, "figure.js:147 foot8"},
{(const void*)w983, "figure.js:171 function"},
{(const void*)w1066, "figure.js:214 spraygun"},
{(const void*)f1099, "fauna.js:159 at19"},
{(const void*)w1120, "fauna.js:199 function"},
{(const void*)w1143, "wildkin.js:16 on"},
{(const void*)w1185, "nature.js:22 function"},
{(const void*)w1221, "stationroom.js:106 function"},
{(const void*)w1346, "stationlocal.js:53 function"},
{(const void*)g1536, "stationlocal.js:171 function"}, {(const void*)w1536, "stationlocal.js:171 function"},
{(const void*)w1565, "stationwild.js:20 when"},
{(const void*)g1623, "stationwild.js:49 function"}, {(const void*)w1623, "stationwild.js:49 function"},
{(const void*)w1870, "stationmoon.js:25 function"},
{(const void*)f2003, "clouds.js:223 level2"},
{(const void*)w2130, "roaddust.js:11 function"},
{(const void*)w2192, "roadpaint.js:73 function"},
{(const void*)f2277, "roadview.js:168 hornOn"},
{(const void*)f2289, "roadview.js:262 r4"},
{(const void*)f2294, "roadview.js:276 sea"},
{(const void*)f2334, "roadview.js:410 across4"}, {(const void*)w2334, "roadview.js:410 across4"},
{(const void*)f2458, "roadview.js:633 little_"},
{(const void*)f2502, "roadview.js:740 at19"},
{(const void*)w2543, "roadview.js:810 function"},
{(const void*)f2548, "roadview.js:821 touch3"},
{(const void*)f2795, "nevadaview.js:99 r4"},
{(const void*)w2860, "nevadaland.js:54 function"},
{(const void*)w2958, "nevadacity.js:131 function"},
{(const void*)w3027, "africaview.js:91 function"},
{(const void*)w3038, "africaview.js:107 function"},
{(const void*)w3065, "stalls.js:32 function"},
{(const void*)f3138, "asiaview.js:173 r4"},
{(const void*)w3181, "asiaplaces.js:45 function"},
{(const void*)f3203, "asiaplaces.js:85 oldhouse"},
{(const void*)w3207, "asiaplaces.js:92 function"},
{(const void*)w3242, "africaplaces.js:46 function"},
{(const void*)f3245, "africaplaces.js:52 lit8"},
{(const void*)f3299, "floridaview.js:97 domes"},
{(const void*)w3310, "floridaview.js:216 function"},
{(const void*)f3470, "mooncity.js:68 pussy"},
{(const void*)f3543, "mooncity.js:143 hauliers"},
{(const void*)w3624, "mooncity.js:247 css"},
{(const void*)f3684, "moonlockview.js:99 slab2"},
{(const void*)f3784, "japankit.js:152 tea"},
{(const void*)w3791, "japankit.js:160 function"},
{(const void*)w3879, "japantokyo.js:161 function"},
{(const void*)f4099, "bridges.js:12 Q6"},
{(const void*)f4144, "earth.js:55 put4"},
{(const void*)w4241, "gorge.js:56 function"},
{(const void*)w4271, "stand.js:13 function"},
{(const void*)w4404, "borewall.js:16 function"},
{(const void*)w4461, "sites.js:315 function"},
{(const void*)f4491, "sites.js:344 tape2"},
{(const void*)f4540, "stakes.js:5 band6"},
{(const void*)f4567, "stop.js:74 h4"},
{(const void*)w4697, "form3.js:172 function"},
{(const void*)w4734, "houses.js:16 function"},
{(const void*)f4750, "houses.js:32 at19"}, {(const void*)w4750, "houses.js:32 at19"},
{(const void*)w4763, "houses.js:43 body"},
{(const void*)w4765, "houses.js:43 sheet"},
{(const void*)f4884, "meet.js:110 at19"},
{(const void*)f4888, "meet.js:113 doors3"}, {(const void*)w4888, "meet.js:113 doors3"},
{(const void*)f4921, "gate.js:41 bar4"},
{(const void*)w5081, "solid.js:21 inside"},
{(const void*)f5306, "moonview.js:39 h4"},
{(const void*)w5530, "board.js:142 function"},
{(const void*)f5565, "builder.js:62 fell"}, {(const void*)w5565, "builder.js:62 fell"},
{(const void*)f5651, "builder.js:59 restOf"},
{(const void*)w5679, "story.js:542 function"},
{(const void*)f5719, "careerroad.js:19 gradeOf"},
{(const void*)w5953, "career.js:882 function"},
{(const void*)w5986, "career.js:930 function"},
{(const void*)w5992, "career.js:932 function"},
{(const void*)w6038, "shoprudy.js:15 function"},
{(const void*)w6084, "shoprudy.js:48 function"},
{(const void*)w6108, "shopmarta.js:20 function"},
{(const void*)w6202, "shopollie.js:94 function"},
{(const void*)w6412, "shopshed.js:186 function"},
{(const void*)w6530, "shopshed.js:301 function"},
{(const void*)w6541, "shoppaint.js:35 function"},
{(const void*)w6601, "shopacts.js:76 function"},
{(const void*)w6624, "shopacts.js:105 function"},
{(const void*)w6627, "shopacts.js:113 fx"},
{(const void*)w6794, "storyart.js:153 back"},
{(const void*)w6818, "main.js:19 function"},
{(const void*)f6852, "main.js:203 restage"}, {(const void*)w6852, "main.js:203 restage"},
{(const void*)w6876, "main.js:526 function"},
{(const void*)w6986, "draw.js:59 chip"},
{(const void*)w7044, "draw.js:200 function"},
{(const void*)w7076, "draw.js:255 setCar"},
{(const void*)f7137, "draw.js:344 X"},
{(const void*)f7165, "dials2.js:12 mph"},
{(const void*)w7353, "swaps.js:8 engineOf"},
{(const void*)w7365, "dials.js:27 cell"},
{(const void*)w7414, "dials.js:117 function"},
{(const void*)w7487, "dials.js:252 live"},
{(const void*)w7488, "dials.js:256 back"},
{(const void*)w7557, "dials.js:396 function"},
{(const void*)w7655, "dials.js:578 worn"},
{(const void*)w7763, "clocks.js:242 trip"},
{(const void*)w7898, "roadshape.js:20 oursAt"},
{(const void*)w8012, "loads.js:27 door"},
{(const void*)w8014, "loads.js:28 top"},
{(const void*)w8026, "loads.js:54 function"},
{(const void*)w8047, "threewheel.js:21 function"},
{(const void*)w8050, "threewheel.js:25 shade"},
{(const void*)w8076, "threewheel.js:67 function"},
{(const void*)w8145, "traffic.js:143 nose"},
{(const void*)w8182, "traffic.js:231 back"},
{(const void*)w8184, "traffic.js:232 function"},
{(const void*)w8311, "traffic.js:465 face"},
{(const void*)w8318, "traffic.js:469 back"},
{(const void*)w8393, "traffic.js:603 nose"},
{(const void*)w8467, "eight.js:13 function"},
{(const void*)w8556, "bodylight.js:12 room"},
{(const void*)w8558, "bones.js:5 add"},
{(const void*)w8588, "bones.js:45 function"},
{(const void*)f8656, "carart.js:1455 f3"},
{(const void*)w8747, "young.js:200 fit"},
{(const void*)w8796, "young.js:643 bonnet"},
{(const void*)w8852, "street.js:3 cut"},
{(const void*)w8858, "street.js:7 box5"},
{(const void*)w8866, "street.js:49 slats2"},
{(const void*)w8927, "icons.js:5 function"},
{(const void*)w8936, "icons.js:17 one2"},
{(const void*)w8979, "icons.js:469 front"},
{(const void*)w9130, "groupc.js:149 rear"},
{(const void*)w9172, "hoods.js:60 draw"},
{(const void*)w9213, "hoods.js:109 draw"},
{(const void*)w9430, "form.js:42 clip"},
{(const void*)w9587, "germanydom.js:54 r"},
{(const void*)w9614, "slabs.js:8 h"},
{(const void*)w9717, "germanystation.js:45 shop"},
{(const void*)w9749, "germanystation.js:106 lorries"},
{(const void*)w9754, "trains.js:8 n"},
{(const void*)w9822, "alpsview.js:89 function"},
{(const void*)w9868, "alpsview.js:163 cairn"},
{(const void*)w9948, "germanysights.js:135 viewtower"},
{(const void*)w10057, "germanyregions.js:7 warm"},
{(const void*)w10082, "germanylittles.js:7 umbrella"},
{(const void*)w10164, "europe.js:50 species"},
{(const void*)w10306, "townside.js:29 function"},
{(const void*)w10419, "roadcars.js:10 function"},
{(const void*)w10522, "roadfast.js:77 function"},
{(const void*)w10548, "roadyard.js:35 box8"},
{(const void*)w10567, "roadyard.js:86 function"},
{(const void*)w10589, "roadclose.js:56 oncoming"},
{(const void*)w10649, "roadroom.js:44 at19"},
{(const void*)w10822, "traffic.js:105 function"},
{(const void*)w10942, "roadage.js:121 g"},
{(const void*)w11058, "figure.js:79 shove"},
{(const void*)w11072, "figure.js:93 binoc"},
{(const void*)w11122, "fauna.js:11 blend3"},
{(const void*)w11140, "fauna.js:119 function"},
{(const void*)w11144, "wildkin.js:6 P6"},
{(const void*)w11304, "roadstop.js:132 function"},
{(const void*)g11517, "stationlife.js:28 go"}, {(const void*)w11517, "stationlife.js:28 go"},
{(const void*)w11572, "stationlife.js:106 leave"},
{(const void*)w11609, "stationlife.js:159 start"},
{(const void*)f11681, "stationlife.js:246 Y"}, {(const void*)w11681, "stationlife.js:246 Y"},
{(const void*)w11746, "stationlife.js:267 horn"},
{(const void*)w11752, "stationlife.js:267 ice"},
{(const void*)w11867, "shopthings.js:1 pizza"},
{(const void*)w11886, "cloudpaint.js:11 cells"},
{(const void*)w11919, "cloudpaint.js:158 function"},
{(const void*)w11940, "cloudpaint.js:194 deck"},
{(const void*)w12008, "weather.js:84 function"},
{(const void*)w12041, "weather.js:214 function"},
{(const void*)w12057, "wild.js:18 when"},
{(const void*)f12198, "weatherview.js:180 dot4"},
{(const void*)w12223, "shopthings.js:34 t"},
{(const void*)w12228, "shopthings.js:39 fade"},
{(const void*)w12242, "shopthings.js:69 engineSize"},
{(const void*)w12249, "shopthings.js:92 hoist"},
{(const void*)w12372, "cropforms.js:4 tuft"},
{(const void*)w12380, "cropforms.js:9 function"},
{(const void*)w12500, "roadview.js:65 valley"},
{(const void*)w12523, "roadview.js:128 cuts"},
{(const void*)w12552, "roadview.js:159 function"},
{(const void*)w12572, "alpssights.js:10 cypress"},
{(const void*)w12668, "alpsvillage.js:53 function"},
{(const void*)w12684, "alpsvillage.js:82 outside3"},
{(const void*)w12774, "alpslittles.js:6 table4"},
{(const void*)f12798, "alpslittles.js:47 r4"},
{(const void*)w12890, "nevadaview.js:42 sagebush"},
{(const void*)w12925, "nevadaview.js:194 crater"},
{(const void*)w13111, "nevadaregions.js:14 function"},
{(const void*)w13145, "lap.js:3 mod"},
{(const void*)w13178, "nevadasights.js:29 function"},
{(const void*)w13181, "nevadasights.js:36 rockpile"},
{(const void*)w13182, "nevadasights.js:36 function"},
{(const void*)w13235, "nevadasights.js:94 function"},
{(const void*)w13288, "nevadasights.js:155 function"},
{(const void*)w13415, "nevadalittles.js:141 haultruck"},
{(const void*)w13461, "nevadacity.js:11 bulbs"},
{(const void*)w13494, "nevadacity.js:79 function"},
{(const void*)w13518, "nevadacity.js:146 function"},
{(const void*)w13585, "africaplants.js:35 mango"},
{(const void*)w13600, "africaplants.js:35 protea"},
{(const void*)w13603, "africahouses.js:6 show"},
{(const void*)w13607, "africahouses.js:12 all2"},
{(const void*)w13666, "africalittles.js:52 meerkats"},
{(const void*)w13708, "africalittles.js:88 safaristop"},
{(const void*)w13737, "africaview.js:21 function"},
{(const void*)w13752, "africaview.js:33 function"},
{(const void*)w14047, "asiaview.js:324 shrinerock"},
{(const void*)w14054, "asiaview.js:331 function"},
{(const void*)f14171, "asiaplaces.js:182 gable"},
{(const void*)w14178, "asiaplaces.js:189 flowerbeds"},
{(const void*)w14182, "asiaplaces.js:195 dawnballoons"},
{(const void*)w14248, "africaplaces.js:22 bay"},
{(const void*)w14319, "africaplaces.js:182 function"},
{(const void*)w14328, "africaplaces.js:195 cloth"},
{(const void*)w14391, "africa.js:56 function"},
{(const void*)w14393, "africa.js:60 species"},
{(const void*)w14430, "asiabazaar.js:8 function"},
{(const void*)w14502, "asia.js:5 night5"},
{(const void*)w14593, "floridaview.js:112 planted2"},
{(const void*)w14718, "floridaview.js:278 function"},
{(const void*)w14783, "floridaplaces.js:147 megayacht"},
{(const void*)w14814, "floridaplaces.js:179 function"},
{(const void*)f15097, "moonstamp.js:56 r4"},
{(const void*)w15127, "moontown.js:13 css4"},
{(const void*)w15221, "mooncity.js:5 function"},
{(const void*)w15305, "moonlockview.js:11 role"},
{(const void*)w15374, "moonsights.js:52 cablelayer"},
{(const void*)w15408, "moonrest.js:9 sacks"},
{(const void*)w15449, "dreamview.js:116 habitat"},
{(const void*)w15474, "dreamview.js:155 dish"},
{(const void*)w15532, "japankit.js:21 function"},
{(const void*)w15576, "japankit.js:105 sasa"},
{(const void*)w15624, "japantokyo.js:151 pair2"},
{(const void*)w15670, "japansights.js:12 function"},
{(const void*)w15829, "japanlittles.js:83 walkers"},
{(const void*)w15842, "japanlittles.js:93 postbox"},
{(const void*)w15903, "japancars.js:6 add9"},
{(const void*)f16058, "stamps.js:59 plain_"},
{(const void*)w16091, "earth.js:20 pines"},
{(const void*)w16098, "earth.js:50 A_"},
{(const void*)w16110, "gorge.js:31 below3"},
{(const void*)w16220, "rails.js:48 clear"},
{(const void*)w16385, "sites.js:189 build"},
{(const void*)w16689, "moon.js:159 falls"},
{(const void*)w16859, "lineup.js:35 function"},
{(const void*)w17095, "scene.js:236 function"},
{(const void*)w17199, "scene.js:349 sg"},
{(const void*)w17217, "scene.js:374 function"},
{(const void*)w17310, "sky.js:54 move"},
{(const void*)f17345, "pen.js:37 raw"},
{(const void*)w17381, "out.js:6 cross5"},
{(const void*)w17460, "maker.js:31 function"},
{(const void*)w17476, "mirror.js:16 function"},
{(const void*)w17550, "moonview.js:18 function"},
{(const void*)w17650, "others.js:42 rolls"},
{(const void*)w17749, "view.js:62 function"},
{(const void*)w17761, "view.js:78 function"},
{(const void*)f17903, "glass.js:57 R6"},
{(const void*)w17966, "scene.js:133 crossed"},
{(const void*)w17985, "scene.js:152 helmOff"},
{(const void*)f18008, "scene.js:257 r4"},
{(const void*)w18015, "scene.js:279 reset"},
{(const void*)w18053, "scene.js:405 function"},
{(const void*)f18087, "scene.js:596 X"},
{(const void*)w18157, "crash.js:109 smoke"},
{(const void*)w18187, "ride.js:37 level"},
{(const void*)f18250, "strip.js:95 side8"},
{(const void*)w18275, "order.js:5 function"},
{(const void*)w18291, "profile.js:10 told2"},
{(const void*)w18292, "profile.js:12 list"},
{(const void*)w18298, "profile.js:15 function"},
{(const void*)w18333, "garage.js:46 function"},
{(const void*)w18381, "together.js:6 step4"},
{(const void*)w18459, "pace.js:28 revved"},
{(const void*)f18555, "evening.js:74 btn"},
{(const void*)w18569, "crowd.js:24 db"},
{(const void*)w18792, "surroundlife.js:127 function"},
{(const void*)w18809, "surroundlife.js:145 function"},
{(const void*)w18823, "surroundlife.js:160 function"},
{(const void*)w18834, "surroundlife.js:171 function"},
{(const void*)w18888, "surroundlife.js:210 function"},
{(const void*)w19006, "surround.js:141 function"},
{(const void*)w19057, "surround.js:186 year"},
{(const void*)w19121, "surround.js:288 function"},
{(const void*)w19143, "station.js:47 credits"},
{(const void*)w19184, "station.js:140 hum"},
{(const void*)w19287, "announcer.js:47 function"},
{(const void*)w19431, "stage.js:131 straps"},
{(const void*)w19436, "stage.js:144 function"},
{(const void*)f19524, "venue.js:121 hz"}, {(const void*)w19524, "venue.js:121 hz"},
{(const void*)w19688, "bend.js:23 sign"},
{(const void*)f19832, "tour.js:155 q2"},
{(const void*)w19970, "hello.js:40 go"},
{(const void*)w19991, "hello.js:63 picture"},
{(const void*)f19999, "hello.js:93 at19"},
{(const void*)w20024, "pad.js:45 learn"},
{(const void*)w20092, "fed.js:40 take"},
{(const void*)w20157, "story.js:40 log"},
{(const void*)w20237, "story.js:194 log"},
{(const void*)w20260, "story.js:240 only"},
{(const void*)w20274, "story.js:260 log"},
{(const void*)w20306, "story.js:308 none"},
{(const void*)w20390, "story.js:442 none"},
{(const void*)w20392, "story.js:445 tease"},
{(const void*)w20501, "career.js:205 baseOf2"},
{(const void*)w20755, "career.js:586 runin"},
{(const void*)w21148, "shoprudy.js:67 function"},
{(const void*)w21169, "shoprudy.js:76 pumping"},
{(const void*)w21174, "shopmarta.js:1 lifting"},
{(const void*)w21301, "shopollie.js:30 stove"},
{(const void*)w21302, "shopollie.js:31 kettle"},
{(const void*)w21352, "shopollie.js:106 function"},
{(const void*)w21368, "shopollie.js:112 function"},
{(const void*)w21483, "shopdrive.js:1 plan"},
{(const void*)w21525, "shopdrive.js:70 extras2"},
{(const void*)w21585, "shophome.js:91 function"},
{(const void*)w21608, "shophome.js:104 things19"},
{(const void*)w21732, "shopshed.js:94 function"},
{(const void*)w21780, "shopshed.js:177 function"},
{(const void*)w21789, "shopshed.js:211 fumes2"},
{(const void*)w21800, "shoppaint.js:22 mist4"},
{(const void*)w21801, "shoppaint.js:22 function"},
{(const void*)w21851, "shoplife.js:23 function"},
{(const void*)f22105, "shop.js:84 floor9"}, {(const void*)w22105, "shop.js:84 floor9"},
{(const void*)w22154, "shopview.js:18 sound"},
{(const void*)w22188, "shopview.js:48 engine"},
{(const void*)w22194, "shopdeal.js:16 marks4"},
{(const void*)w22289, "shopfilm.js:37 sound"},
{(const void*)w22322, "firstplaces.js:17 pools4"},
{(const void*)f22336, "firstplaces.js:48 hem"},
{(const void*)w22495, "firstevening.js:174 notes"},
{(const void*)f22759, "weekcard.js:138 car3"},
{(const void*)w22864, "weekcard.js:214 function"},
{(const void*)w22907, "storyart.js:52 back"},
{(const void*)w23042, "storyart.js:132 live"},
{(const void*)w23145, "storyart.js:189 function"},
{(const void*)w23192, "storyart.js:205 function"},
{(const void*)w23271, "storyart.js:231 function"},
{(const void*)w23307, "storyview.js:33 put"},
{(const void*)w23339, "roadpages.js:22 course"},
{(const void*)w23342, "roadpages.js:25 prices"},
{(const void*)w23367, "roadpages.js:48 function"},
{(const void*)w23387, "roadcards.js:34 function"},
{(const void*)w23401, "roadcards.js:46 japan"},
{(const void*)w23512, "careerview.js:65 bars6"},
{(const void*)w23536, "careerview.js:84 back"},
{(const void*)w23564, "careerview.js:129 function"},
{(const void*)w23575, "careerview.js:146 function"},
{(const void*)w23585, "careerview.js:152 function"},
{(const void*)w23623, "careerview.js:193 function"},
{(const void*)w23639, "careerview.js:206 function"},
{(const void*)w23662, "careerview.js:229 steps"},
{(const void*)f23703, "careerview.js:268 hand7"},
{(const void*)w23847, "main.js:274 handUp"},
{(const void*)w23927, "main.js:320 atLine"},
{(const void*)w23970, "main.js:385 line9"},
{(const void*)w24012, "main.js:422 function"},
{(const void*)w24099, "main.js:474 function"},
{(const void*)w24111, "main.js:484 function"},
{(const void*)w24134, "main.js:521 function"},
{(const void*)w24225, "main.js:590 lit7"},
{(const void*)w24324, "main.js:684 pressed"},
{(const void*)w24328, "main.js:690 upWord"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
