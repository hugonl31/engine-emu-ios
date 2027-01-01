#include "game.hpp"
// function 9582
Value w45(const Call& c) { Globals& G = *now_; (void)c;     const Value t615 = listOf(c[0]); Value k_9017 = element(t615, 0.0); Value p_9018 = element(t615, 1.0); 
return ({ const bool t616 = (less(p_9018, Value(0.0), 1) && less(p_9018, Value(1.0), 0)); !t616 ? Value(t616) : element(G.SHAPES_292, k_9017); });
}
// monowheel 15655
Value f145(Value P15_9587, double front7_9588) { Globals& G = *now_; 
double r4_9589 = 98.0; Value d_9590 = ({ const Value t1930[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r4_9589)), Value(7.5)}; call(G.bx3_445, undefined, t1930, uint32_t(5)); });
Value b_9591 = ({ const Value t1931[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_444, undefined, t1931, uint32_t(6)); });
if (!truthy(get(get(P15_9587, NM(171), SITE(867)), NM(172), SITE(868)))) {
{
Value c2_9592 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t1932 = P15_9587; ({ const Value t1933[] = {TX(167), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t1932, NM(128), SITE(869), t1933, uint32_t(4)); }); });
(void)({ const Value t1934 = P15_9587; ({ const Value t1935[] = {({ const Value t1936[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx3_445, undefined, t1936, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t1934, NM(129), SITE(870), t1935, uint32_t(2)); }); });
(void)({ const Value t1937 = P15_9587; ({ const Value t1938[] = {({ const Value t1939[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_444, undefined, t1939, uint32_t(4)); }), c2_9592}; invoke(t1937, NM(129), SITE(871), t1938, uint32_t(2)); }); });
(void)({ const Value t1940 = P15_9587; ({ const Value t1941[] = {TX(168), Value(8.0), c2_9592, Value(1.0)}; invoke(t1940, NM(128), SITE(872), t1941, uint32_t(4)); }); });
(void)({ const Value t1942 = P15_9587; ({ const Value t1943[] = {({ const Value t1944[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov3_446, undefined, t1944, uint32_t(3)); }), TX(119)}; invoke(t1942, NM(129), SITE(873), t1943, uint32_t(2)); }); });
}
}
(void)({ const Value t1945 = P15_9587; ({ const Value t1946[] = {b_9591, TX(120)}; invoke(t1945, NM(116), SITE(874), t1946, uint32_t(2)); }); });
(void)({ const Value t1947 = P15_9587; ({ const Value t1948[] = {b_9591, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t1947, NM(127), SITE(875), t1948, uint32_t(4)); }); });
(void)({ const Value t1949 = P15_9587; ({ const Value t1950[] = {b_9591, Value(0.6), TX(123), Value(0.7)}; invoke(t1949, NM(117), SITE(876), t1950, uint32_t(4)); }); });
if (!truthy(get(get(P15_9587, NM(171), SITE(877)), NM(172), SITE(878)))) {
{
(void)({ const Value t1951 = P15_9587; ({ const Value t1952[] = {({ const Value t1953[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov3_446, undefined, t1953, uint32_t(4)); }), TX(165)}; invoke(t1951, NM(116), SITE(879), t1952, uint32_t(2)); }); });
if (truthy(front7_9588)) {
(void)({ const Value t1954 = P15_9587; ({ const Value t1955[] = {({ const Value t1956[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov3_446, undefined, t1956, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t1954, NM(116), SITE(880), t1955, uint32_t(2)); }); });
}
(void)({ const Value t1957 = P15_9587; ({ const Value t1958[] = {({ const Value t1959[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov3_446, undefined, t1959, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t1957, NM(127), SITE(881), t1958, uint32_t(4)); }); });
(void)({ const Value t1960 = P15_9587; ({ const Value t1961[] = {({ const Value t1962[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov3_446, undefined, t1962, uint32_t(4)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t1960, NM(117), SITE(882), t1961, uint32_t(4)); }); });
}
}
(void)({ const Value t1963 = P15_9587; ({ const Value t1964[] = {d_9590, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t1963, NM(116), SITE(883), t1964, uint32_t(2)); }); });
(void)({ const Value t1965 = P15_9587; ({ const Value t1966[] = {d_9590, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(92), Value(0.1)}), listed({Value(0.7), TX(92), Value(0.02)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t1965, NM(131), SITE(884), t1966, uint32_t(4)); }); });
{ double y_9593 = 8.0;
for (; (y_9593 < 192.0); (void)(y_9593 = (y_9593 + 9.0))) {
(void)({ const Value t1968 = P15_9587; ({ const Value t1969[] = {glue({TX(169), Value(y_9593), TX(127), Value((y_9593 + 4.0)), TX(170), Value(y_9593)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t1968, NM(117), SITE(885), t1969, uint32_t(4)); }); });
} }
(void)({ const Value t1970 = P15_9587; ({ const Value t1971[] = {d_9590, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1970, NM(127), SITE(886), t1971, uint32_t(4)); }); });
(void)({ const Value t1972 = P15_9587; ({ const Value t1973[] = {d_9590, Value(0.7), TX(70), Value(0.8)}; invoke(t1972, NM(117), SITE(887), t1973, uint32_t(4)); }); });
(void)({ const Value t1974 = P15_9587; ({ const Value t1975[] = {({ const Value t1976[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx3_445, undefined, t1976, uint32_t(5)); }), TX(70)}; invoke(t1974, NM(129), SITE(888), t1975, uint32_t(2)); }); });
if (truthy(front7_9588)) {
(void)({ const Value t1977 = P15_9587; ({ const Value t1978[] = {TX(117), ({ const Value t1979[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx3_445, undefined, t1979, uint32_t(5)); })}; invoke(t1977, NM(133), SITE(889), t1978, uint32_t(2)); }); });
} else {
(void)({ const Value t1980 = P15_9587; ({ const Value t1981[] = {TX(60), ({ const Value t1982[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx3_445, undefined, t1982, uint32_t(5)); })}; invoke(t1980, NM(133), SITE(890), t1981, uint32_t(2)); }); });
}
(void)({ const Value t1983 = P15_9587; ({ const Value t1984[] = {TX(143), ({ const Value t1985[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx3_445, undefined, t1985, uint32_t(5)); })}; invoke(t1983, NM(133), SITE(891), t1984, uint32_t(2)); }); });
return undefined;
}
// at19 23850
Value f278(double i_10679, Value P15_10671, Value n3_10672) { 
return element(P15_10671, Jmax(0.0, Jmin((num(n3_10672) - 1.0), i_10679)));
}
// function 23923
Value w294(const Call& c) { (void)c;     Value p_10740 = c[0]; 
return element(p_10740, 1.0);
}
// onThings 37765
Value f384(Value c2_11325, Value f3_11326) { 
Value O2_11327 = ({ const Value t5855 = global(NM(50), SITE(3540)); ({ const Value t5856[] = {c2_11325}; invoke(t5855, NM(463), SITE(3541), t5856, uint32_t(1)); }); }); Value was_11328 = Value(object()); Value soft9_11329 = construct(global(NM(464), SITE(3542)), nullptr, uint32_t(0));

Value glows_11332 = Value(function(w388, "glows", 1, {soft9_11329}, 2));
(void)f385(TX(489), Value(function(w389, "", 0, {O2_11327, soft9_11329}, 0)), c2_11325, was_11328);
(void)f386(TX(490), glows_11332, c2_11325, O2_11327, was_11328);
(void)f386(TX(491), glows_11332, c2_11325, O2_11327, was_11328);
(void)f386(TX(492), Value(function(w391, "", 2, {}, 2)), c2_11325, O2_11327, was_11328);
{ Finally fin_5857([&] {
for (Walk t5858(listed({TX(489), TX(490), TX(491), TX(492)})); t5858.next();) { Value k_11349 = t5858.now();
if (isIn(k_11349, was_11328)) {
(void)({ const Value t5859 = element(was_11328, k_11349); put(c2_11325, k_11349, t5859); t5859; });
} else {
(void)eraseAt(c2_11325, k_11349);
}
}
});
{
(void)call(f3_11326, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// arc 37904
Value w407(const Call& c) { (void)c; Value self = c.self;  Box* NEW_11366 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11355 = c.fn->held_()[1];  Value x_11435 = c[0]; Value y_11436 = c[1]; Value r4_11437 = c[2]; Value a2_11438 = c[3]; Value b_11439 = c[4]; Value q2_11440 = c[5]; 
(void)({ const Value t6019 = get(get(NEW_11366->v, NM(324), SITE(3630)), NM(220), SITE(3631)); ({ const Value t6020[] = {self, x_11435, y_11436, r4_11437, r4_11437, Value(0.0), a2_11438, b_11439, q2_11440}; invoke(t6019, NM(467), SITE(3632), t6020, uint32_t(9)); }); });
(void)({ const Value t6021 = get(own9_11355, NM(275), SITE(3633)); ({ const Value t6022[] = {self, x_11435, y_11436, r4_11437, a2_11438, b_11439, q2_11440}; invoke(t6021, NM(467), SITE(3634), t6022, uint32_t(7)); }); });
return undefined;
}
// text 38332
Value w450(const Call& c) { (void)c;   const double m3_11513 = num(c.fn->held_()[0]); const Value c2_11508 = c.fn->held_()[1]; const Value K2_11505 = c.fn->held_()[2]; const Value css12_11509 = c.fn->held_()[3]; const Value mixc18_11510 = c.fn->held_()[4]; const Value L5_11511 = c.fn->held_()[5]; const Value X_11519 = c.fn->held_()[6]; const Value Y_11520 = c.fn->held_()[7]; const Value x_11515 = c.fn->held_()[8]; Box* ox_11525 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11514 = c.fn->held_()[10]; const double y_11516 = num(c.fn->held_()[11]);  Value t_11719 = c[0]; Value a2_11720 = c[1]; Value b_11721 = c[2]; Value size2_11722 = c[3]; Value t6453 = c[4]; if (t6453.undef()) t6453 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_11723 = t6453; Value t6454 = c[5]; if (t6454.undef()) t6454 = TX(11); Value align_11724 = t6454; Value t6455 = c[6]; if (t6455.undef()) t6455 = Value(1.0); Value al_11725 = t6455; 
double px3_11726 = (num(size2_11722) * m3_11513);
if ((px3_11726 < 5.0)) {
return undefined;
}
(void)({ const Value t6456 = c2_11508; invoke(t6456, NM(35), SITE(3853), nullptr, uint32_t(0)); });
(void)({ const Value t6459 = ({ const Value t6457 = K2_11505; ({ const Value t6458[] = {Value(px3_11726), Value(700.0)}; invoke(t6457, NM(514), SITE(3854), t6458, uint32_t(2)); }); }); set(c2_11508, NM(26), t6459, SITE(3855)); t6459; });
(void)({ const Value t6460 = align_11724; set(c2_11508, NM(31), t6460, SITE(3856)); t6460; });
(void)({ const Value t6463 = ({ const Value t6461[] = {({ const Value t6462[] = {q2_11723, get(L5_11511, NM(104), SITE(3857)), Value((0.25 * num(get(L5_11511, NM(65), SITE(3858)))))}; call(mixc18_11510, undefined, t6462, uint32_t(3)); }), al_11725}; call(css12_11509, undefined, t6461, uint32_t(2)); }); set(c2_11508, NM(27), t6463, SITE(3859)); t6463; });
(void)({ const Value t6464 = c2_11508; ({ const Value t6465[] = {t_11719, f420(a2_11720, x_11515, ox_11525, m3_11513, dir_11514), Value(f421(b_11721, y_11516, m3_11513))}; invoke(t6464, NM(33), SITE(3860), t6465, uint32_t(3)); }); });
(void)({ const Value t6466 = c2_11508; invoke(t6466, NM(40), SITE(3861), nullptr, uint32_t(0)); });
return undefined;
}
// function 39867
Value w504(const Call& c) { (void)c;   const Value d_12257 = c.fn->held_()[0];  Value v_12281 = c[0]; 
return Value((num(v_12281) * (truthy(d_12257) ? 0.8 : 0.98)));
}
// function 43550
Value w565(const Call& c) { Globals& G = *now_; (void)c;   const double up6_12773 = num(c.fn->held_()[0]);  Value v_12776 = c[0]; Value i_12777 = c[1]; 
return Value((((num(v_12776) * num(element(G.LAMP_1302, i_12777))) / 255.0) * up6_12773));
}
// function 45585
Value w595(const Call& c) { (void)c;     Value v_13001 = c[0]; 
return Value((num(v_13001) * 0.9));
}
// wished 47623
Value f709(Value c2_13595, Box* seed2_13132, Box* REG_13135, Box* journeys9_13142, Box* JOURNEYS_13136) { Globals& G = *now_; 
Value p_13597 = f707(c2_13595, journeys9_13142, JOURNEYS_13136, seed2_13132); Value pt_13598 = f710(p_13597, REG_13135); Value ct_13599 = f710(c2_13595, REG_13135); Value a2_13600 = (truthy(pt_13598) ? f708(f707(p_13597, journeys9_13142, JOURNEYS_13136, seed2_13132), REG_13135, seed2_13132) : f708(p_13597, REG_13135, seed2_13132)); Value b_13601 = (truthy(ct_13599) ? f708(f706(c2_13595, journeys9_13142, JOURNEYS_13136, seed2_13132), REG_13135, seed2_13132) : f708(c2_13595, REG_13135, seed2_13132));
Value far8_13604 = (truthy(ct_13599) ? f706(c2_13595, journeys9_13142, JOURNEYS_13136, seed2_13132) : (truthy(pt_13598) ? f707(p_13597, journeys9_13142, JOURNEYS_13136, seed2_13132) : c2_13595)); Value low9_13605 = ({ const Value t10341 = ({ const Value t10336 = f712(p_13597, REG_13135); truthy(t10336) ? t10336 : f712(c2_13595, REG_13135); }); truthy(t10341) ? t10341 : ({ const Value t10340 = ({ const Value t10337 = pt_13598; truthy(t10337) ? t10337 : ct_13599; }); !truthy(t10340) ? t10340 : ({ const Value t10339 = ({ const Value t10338 = f711(p_13597, REG_13135); truthy(t10338) ? t10338 : f711(c2_13595, REG_13135); }); truthy(t10339) ? t10339 : f711(far8_13604, REG_13135); }); }); });
if (truthy(low9_13605)) {
return Value((truthy(({ const Value t10347 = listed({p_13597, c2_13595, far8_13604}); ({ const Value t10348[] = {Value(function(w713, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13135), 0)}, 2))}; invoke(t10347, NM(73), SITE(6369), t10348, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t10342[] = {seed2_13132->v, Value(32.0), get(c2_13595, NM(580), SITE(6362)), get(c2_13595, NM(532), SITE(6363))}; call(G.hash_268, undefined, t10342, uint32_t(4)); })))) : (truthy(({ const Value t10345 = listed({p_13597, c2_13595, far8_13604}); ({ const Value t10346[] = {Value(function(w714, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13135), 0)}, 2))}; invoke(t10345, NM(73), SITE(6368), t10346, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t10343[] = {seed2_13132->v, Value(32.0), get(c2_13595, NM(580), SITE(6364)), get(c2_13595, NM(532), SITE(6365))}; call(G.hash_268, undefined, t10343, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t10344[] = {seed2_13132->v, Value(32.0), get(c2_13595, NM(580), SITE(6366)), get(c2_13595, NM(532), SITE(6367))}; call(G.hash_268, undefined, t10344, uint32_t(4)); })))))));
}
if (truthy(({ const Value t10349 = pt_13598; truthy(t10349) ? t10349 : ct_13599; }))) {
return ({ const Value t10350[] = {a2_13600, b_13601, Value((truthy(pt_13598) ? 0.53 : 0.47))}; call(G.mix3_265, undefined, t10350, uint32_t(3)); });
}
return Value((({ Value t10353 = get(p_13597, NM(199), SITE(6373)); equal(t10353, get(c2_13595, NM(199), SITE(6374))); }) ? (num(add(a2_13600, b_13601)) / 2.0) : (Jmin(num(a2_13600), num(b_13601)) + ({ double t10352 = std::fabs((num(a2_13600) - num(b_13601))); (t10352 * num(({ const Value t10351 = get((less(a2_13600, b_13601, 1) ? element(REG_13135->v, get(p_13597, NM(199), SITE(6370))) : element(REG_13135->v, get(c2_13595, NM(199), SITE(6371)))), NM(737), SITE(6372)); !t10351.none() ? t10351 : Value(0.42); }))); }))));
}
Value w709(const Call& c) { (void)c; Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_13135 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f709(c[0], seed2_13132, REG_13135, journeys9_13142, JOURNEYS_13136)); }
// function 48144
Value w755(const Call& c) { (void)c;     Value R6_13731 = c[0]; 
return ({ const Value t10544 = get(R6_13731, NM(741), SITE(6538)); truthy(t10544) ? t10544 : Value(0.0); });
}
// inside13 48157
Value f763(Value c2_13755, Value kind4_13756, Value s2_13757) { 
for (Walk t10568(get(c2_13755, NM(637), SITE(6547))); t10568.next();) { Value i_13758 = t10568.now();
if (((equal(get(i_13758, NM(83), SITE(6548)), kind4_13756) && less(s2_13757, get(i_13758, NM(103), SITE(6549)), 3)) && less(s2_13757, get(i_13758, NM(101), SITE(6550)), 0))) {
return i_13758;
}
}
return null;
}
// function 48584
Value w809(const Call& c) { (void)c;   const Value lo_13980 = c.fn->held_()[0];  Value p2_14008 = c[0]; 
return Value((f801(p2_14008) - 1.3));
}
// leg3 49436
Value f846(double d_14297, double s2_14269, double co_14270, bool back6_14265, Value o_14263, double sway2_14277, double hip_14271, Value L5_14273) { 
double swing3_14298 = ((d_14297 > 0.0) ? s2_14269 : (-s2_14269)); double lift6_14299 = (Jmax(0.0, ((d_14297 > 0.0) ? co_14270 : (-co_14270))) * 0.12); double X_14300 = (d_14297 * 0.09); double y_14301 = ((0.05 + lift6_14299) + (((back6_14265 ? 0.045 : (-0.02)) * swing3_14298) * 0.6)); double kx2_14302 = (X_14300 * 1.12); double ky2_14303 = (0.46 + (lift6_14299 * 0.55)); Value bare6_14304 = ({ const Value t11278 = get(o_14263, NM(590), SITE(7095)); truthy(t11278) ? t11278 : get(o_14263, NM(151), SITE(7096)); });
(void)({ Value t11279 = listed({listed({Value(((d_14297 * 0.085) + sway2_14277)), Value((hip_14271 - 0.03))}), listed({Value(kx2_14302), Value(ky2_14303)}), listed({Value(X_14300), Value(y_14301)})}); f843(t11279, 0.125, (truthy(bare6_14304) ? get(o_14263, NM(284), SITE(7097)) : get(o_14263, NM(258), SITE(7098))), L5_14273); });
if (truthy(get(o_14263, NM(590), SITE(7099)))) {
(void)({ Value t11280 = listed({listed({Value(((d_14297 * 0.085) + sway2_14277)), Value((hip_14271 - 0.03))}), listed({Value(kx2_14302), Value((ky2_14303 + 0.05))})}); f843(t11280, 0.15, get(o_14263, NM(258), SITE(7100)), L5_14273); });
}
(void)({ Value t11282 = listed({listed({Value(X_14300), Value((y_14301 - 0.005))}), listed({Value((X_14300 + (d_14297 * 0.02))), Value(((y_14301 - 0.02) - (back6_14265 ? 0.0 : 0.015)))})}); f843(t11282, 0.085, ({ const Value t11281 = get(o_14263, NM(273), SITE(7101)); truthy(t11281) ? t11281 : TX(639); }), L5_14273); });
return undefined;
}
// mirror5 50557
Value f877(Value c2_14596, Value k_14597, Value T6_14598, Value body3_14599, double w_14600, bool cab3_14601) { Globals& G = *now_; 
Value q2_14602 = (cab3_14601 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_1643, k_14597));
if (!truthy(q2_14602)) {
return undefined;
}
const Value t11803 = listOf(q2_14602); Value x_14603 = element(t11803, 0.0); Value y_14604 = element(t11803, 1.0); Value t11804 = element(t11803, 2.0); if (t11804.undef()) t11804 = Value(0.0); Value big4_14605 = t11804;
(void)({ const Value t11806 = (truthy(big4_14605) ? ({ const Value t11805[] = {TX(680)}; call(T6_14598, undefined, t11805, uint32_t(1)); }) : body3_14599); set(c2_14596, NM(27), t11806, SITE(7495)); t11806; });
(void)({ const Value t11808 = ({ const Value t11807[] = {TX(446)}; call(T6_14598, undefined, t11807, uint32_t(1)); }); set(c2_14596, NM(289), t11808, SITE(7496)); t11808; });
(void)({ const double t11809 = (w_14600 * 0.8); set(c2_14596, NM(290), Value(t11809), SITE(7497)); t11809; });
(void)({ const Value t11810 = c2_14596; invoke(t11810, NM(119), SITE(7498), nullptr, uint32_t(0)); });
if (less(big4_14605, Value(1.0), 1)) {
{
(void)({ const Value t11811 = c2_14596; ({ const Value t11812[] = {Value((num(x_14603) - 0.04)), y_14604, Value(0.16), Value(0.5)}; invoke(t11811, NM(120), SITE(7499), t11812, uint32_t(4)); }); });
(void)({ const Value t11813 = c2_14596; ({ const Value t11814[] = {x_14603, add(y_14604, Value(0.56))}; invoke(t11813, NM(326), SITE(7500), t11814, uint32_t(2)); }); });
(void)({ const Value t11815 = c2_14596; ({ const Value t11816[] = {Value((num(x_14603) - 0.22)), add(y_14604, Value(0.6))}; invoke(t11815, NM(276), SITE(7501), t11816, uint32_t(2)); }); });
}
} else {
if (truthy(big4_14605)) {
(void)({ const Value t11817 = c2_14596; ({ const Value t11818[] = {Value((num(x_14603) - 0.1)), y_14604, Value(0.17), Value(0.3)}; invoke(t11817, NM(120), SITE(7502), t11818, uint32_t(4)); }); });
} else {
(void)({ const Value t11819 = c2_14596; ({ const Value t11820[] = {Value((num(x_14603) - 0.02)), add(y_14604, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU13_1622)}; invoke(t11819, NM(324), SITE(7503), t11820, uint32_t(7)); }); });
}
}
(void)({ const Value t11821 = c2_14596; invoke(t11821, NM(204), SITE(7504), nullptr, uint32_t(0)); });
(void)({ const Value t11822 = c2_14596; invoke(t11822, NM(291), SITE(7505), nullptr, uint32_t(0)); });
return undefined;
}
// harp 58256
Value w1067(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value area6_15491 = c.fn->held_()[3];   
return ({ double t14441 = (num(x_15496) - 0.1); double t14442 = (num(y_15497) - 0.02); f983(Value(t14441), Value(t14442), 0.11, 0.045, ({ const Value t14440[] = {TX(855)}; call(tint4_15488, undefined, t14440, uint32_t(1)); }), undefined, area6_15491); });
}
// headAt 58684
Value f1087(Value f3_15717, Box* c2_15577, Value N8_15644, Value face7_15651, double squeeze2_15650, double hs_15642, Value ha_15645) { 
(void)({ const Value t14991 = c2_15577->v; invoke(t14991, NM(35), SITE(9529), nullptr, uint32_t(0)); });
(void)({ const Value t14992 = c2_15577->v; ({ const Value t14993[] = {element(N8_15644, 0.0), element(N8_15644, 1.0)}; invoke(t14992, NM(187), SITE(9530), t14993, uint32_t(2)); }); });
if (truthy(face7_15651)) {
{
(void)({ const Value t14994 = c2_15577->v; ({ const Value t14995[] = {Value(0.03), Value(0.02)}; invoke(t14994, NM(187), SITE(9531), t14995, uint32_t(2)); }); });
(void)({ const Value t14996 = c2_15577->v; ({ const Value t14997[] = {Value((squeeze2_15650 * hs_15642)), Value(hs_15642)}; invoke(t14996, NM(188), SITE(9532), t14997, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t14998 = c2_15577->v; ({ const Value t14999[] = {ha_15645}; invoke(t14998, NM(279), SITE(9533), t14999, uint32_t(1)); }); });
(void)({ const Value t15000 = c2_15577->v; ({ const Value t15001[] = {Value((hs_15642 * squeeze2_15650)), Value(hs_15642)}; invoke(t15000, NM(188), SITE(9534), t15001, uint32_t(2)); }); });
}
}
(void)call(f3_15717, undefined, nullptr, uint32_t(0));
(void)({ const Value t15002 = c2_15577->v; invoke(t15002, NM(40), SITE(9535), nullptr, uint32_t(0)); });
return undefined;
}
// function 60711
Value w1156(const Call& c) { Globals& G = *now_; (void)c;   const Value fine2_16260 = c.fn->held_()[0]; Box* A3_16274 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_16255 = c.fn->held_()[2]; Box* c2_16250 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base11_16258 = c.fn->held_()[4]; const Value close3_16261 = c.fn->held_()[5];   
if (truthy(fine2_16260)) {
{
(void)({ Value t17480 = c2_16250->v; ({ const double t17479 = ({ Value t17478 = A3_16274->v; (num(t17478) * num(get(K2_16255, NM(452), SITE(11030)))); }); set(t17480, NM(30), Value(t17479), SITE(11031)); t17479; }); });
(void)({ Value t17482 = c2_16250->v; ({ const Value t17481 = get(K2_16255, NM(49), SITE(11032)); set(t17482, NM(289), t17481, SITE(11033)); t17481; }); });
(void)({ Value t17484 = c2_16250->v; ({ const double t17483 = (num(get(K2_16255, NM(1058), SITE(11034))) * 2.0); set(t17484, NM(290), Value(t17483), SITE(11035)); t17483; }); });
(void)({ const Value t17485 = c2_16250->v; ({ const Value t17486[] = {get(G.IG_1985, NM(129), SITE(11036))}; invoke(t17485, NM(291), SITE(11037), t17486, uint32_t(1)); }); });
(void)({ Value t17488 = c2_16250->v; ({ const Value t17487 = A3_16274->v; set(t17488, NM(30), t17487, SITE(11038)); t17487; }); });
(void)({ Value t17491 = c2_16250->v; ({ const Value t17490 = ({ const Value t17489[] = {base11_16258, TX(1046), Value(0.5)}; call(G.blend3_1923, undefined, t17489, uint32_t(3)); }); set(t17491, NM(27), t17490, SITE(11039)); t17490; }); });
(void)({ const Value t17492 = c2_16250->v; ({ const Value t17493[] = {get(G.IG_1985, NM(1041), SITE(11040))}; invoke(t17492, NM(204), SITE(11041), t17493, uint32_t(1)); }); });
}
}
(void)({ const Value t17494 = base11_16258; set(c2_16250->v, NM(27), t17494, SITE(11042)); t17494; });
(void)({ const Value t17495 = c2_16250->v; ({ const Value t17496[] = {get(G.IG_1985, NM(129), SITE(11043))}; invoke(t17495, NM(204), SITE(11044), t17496, uint32_t(1)); }); });
if (truthy(fine2_16260)) {
{
(void)({ Value t17499 = c2_16250->v; ({ const Value t17498 = ({ const Value t17497[] = {base11_16258, TX(1055), Value(0.5)}; call(G.blend3_1923, undefined, t17497, uint32_t(3)); }); set(t17499, NM(27), t17498, SITE(11045)); t17498; }); });
(void)({ const Value t17500 = c2_16250->v; ({ const Value t17501[] = {get(G.IG_1985, NM(1064), SITE(11046))}; invoke(t17500, NM(204), SITE(11047), t17501, uint32_t(1)); }); });
(void)({ Value t17504 = c2_16250->v; ({ const Value t17503 = ({ const Value t17502[] = {base11_16258, TX(1055), Value(0.24)}; call(G.blend3_1923, undefined, t17502, uint32_t(3)); }); set(t17504, NM(27), t17503, SITE(11048)); t17503; }); });
(void)({ const Value t17505 = c2_16250->v; ({ const Value t17506[] = {get(G.IG_1985, NM(1065), SITE(11049))}; invoke(t17505, NM(204), SITE(11050), t17506, uint32_t(1)); }); });
Value g_16302 = ({ const Value t17507 = c2_16250->v; ({ const Value t17508[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t17507, NM(301), SITE(11051), t17508, uint32_t(4)); }); });
(void)({ const Value t17509 = g_16302; ({ const Value t17510[] = {Value(0.0), TX(1056)}; invoke(t17509, NM(45), SITE(11052), t17510, uint32_t(2)); }); });
(void)({ const Value t17511 = g_16302; ({ const Value t17512[] = {Value(0.35), TX(956)}; invoke(t17511, NM(45), SITE(11053), t17512, uint32_t(2)); }); });
(void)({ const Value t17513 = g_16302; ({ const Value t17514[] = {Value(1.0), TX(1057)}; invoke(t17513, NM(45), SITE(11054), t17514, uint32_t(2)); }); });
(void)({ const Value t17515 = g_16302; set(c2_16250->v, NM(27), t17515, SITE(11055)); t17515; });
(void)({ const Value t17516 = c2_16250->v; ({ const Value t17517[] = {get(G.IG_1985, NM(129), SITE(11056))}; invoke(t17516, NM(204), SITE(11057), t17517, uint32_t(1)); }); });
}
}
if (truthy(close3_16261)) {
{
(void)({ const Value t17518 = c2_16250->v; invoke(t17518, NM(119), SITE(11058), nullptr, uint32_t(0)); });
{ double i_16303 = 0.0;
for (; (i_16303 < 46.0); (i_16303 = (i_16303 + 1.0))) {
{
double X_16304 = (0.16 - (0.5 * num(({ const Value t17520[] = {Value(i_16303), Value(3.0)}; call(G.hash_268, undefined, t17520, uint32_t(2)); })))); Value Y_16305 = ({ const Value t17521[] = {Value(0.07), Value((num(({ const Value t17522[] = {G.TOP3_1981, Value(X_16304)}; call(G.at6_1983, undefined, t17522, uint32_t(2)); })) - 0.035)), ({ const Value t17523[] = {Value(i_16303), Value(4.0)}; call(G.hash_268, undefined, t17523, uint32_t(2)); })}; call(G.mix3_265, undefined, t17521, uint32_t(3)); });
(void)({ const Value t17524 = c2_16250->v; ({ const Value t17525[] = {Value(X_16304), Y_16305}; invoke(t17524, NM(326), SITE(11059), t17525, uint32_t(2)); }); });
(void)({ const Value t17526 = c2_16250->v; ({ const Value t17527[] = {Value((X_16304 - 0.008)), Value((num(Y_16305) - 0.002))}; invoke(t17526, NM(276), SITE(11060), t17527, uint32_t(2)); }); });
}
} }
(void)({ const Value t17528 = K2_16255; ({ const Value t17529[] = {TX(1058), Value(0.008)}; invoke(t17528, NM(451), SITE(11061), t17529, uint32_t(2)); }); });
}
}
return undefined;
}
// function 62947
Value w1274(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_17098 = c.fn->held_()[0]; const Value K2_17083 = c.fn->held_()[1]; const Value i_17084 = c.fn->held_()[2]; const Value B14_17111 = c.fn->held_()[3]; const Value T6_17101 = c.fn->held_()[4]; const double x_17112 = num(c.fn->held_()[5]);   
return ({ const Value t19473 = ({ const Value t19472 = get(look7_17098, NM(718), SITE(12365)); truthy(t19472) ? t19472 : G.price_7510; }); ({ const Value t19474[] = {K2_17083, i_17084, B14_17111, T6_17101, Value(x_17112)}; call(t19473, undefined, t19474, uint32_t(5)); }); });
}
// trace5 63581
Value f1288(Value z_17210, Value back6_17211, double n3_17193, Value XS_17192, Value c2_17180, Value PX_17185, Value PY_17186, Value world_17181) { 
{ double q2_17212 = 0.0;
for (; (q2_17212 <= n3_17193); (q2_17212 = (q2_17212 + 1.0))) {
{
Value X_17213 = element(XS_17192, (truthy(back6_17211) ? (n3_17193 - q2_17212) : q2_17212));
(void)({ const Value t19768 = c2_17180; ({ Arr* t19769 = array(1); spread(t19769, f1287(X_17213, ({ const Value t19770[] = {X_17213}; call(z_17210, undefined, t19770, uint32_t(1)); }), PX_17185, PY_17186, world_17181)); const Value t19769r = invoke(t19768, NM(276), SITE(12591), t19769->a, uint32_t(t19769->n)); keep(t19769); t19769r; }); });
}
} }
return undefined;
}
// function 63594
Value w1289(const Call& c) { (void)c;   const Value c2_17180 = c.fn->held_()[0];   
return ({ const Value t19771 = c2_17180; invoke(t19771, NM(204), SITE(12592), nullptr, uint32_t(0)); });
}
// function 63792
Value w1328(const Call& c) { (void)c;   const Value w_17353 = c.fn->held_()[0]; const Value light5_17357 = c.fn->held_()[1]; const double day17_17354 = num(c.fn->held_()[2]); const Value sun_17355 = c.fn->held_()[3]; const Value c2_17336 = c.fn->held_()[4]; const Value K2_17330 = c.fn->held_()[5]; const Value X_17344 = c.fn->held_()[6]; const Value Y_17345 = c.fn->held_()[7]; const double T6_17341 = num(c.fn->held_()[8]); const Value css12_17337 = c.fn->held_()[9];  Value d_17384 = c[0]; Value share9_17385 = c[1]; 
double k_17386 = (less(d_17384, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t20092 = element(get(w_17353, NM(66), SITE(12788)), k_17386); f1327(t20092, light5_17357, (((0.72 * day17_17354) * num(sun_17355)) * num(share9_17385)), c2_17336, K2_17330, X_17344, Y_17345, T6_17341, css12_17337); });
(void)({ Value t20093 = element(get(w_17353, NM(67), SITE(12789)), k_17386); f1327(t20093, light5_17357, (((0.8 * day17_17354) * num(sun_17355)) * num(share9_17385)), c2_17336, K2_17330, X_17344, Y_17345, T6_17341, css12_17337); });
return undefined;
}
// play 64183
Value f1347(Value a2_17485, Value home2_17486, Value S44_17477) { 
return ({ const Value t20578 = Value(function(w1348, "", 0, {S44_17477, a2_17485, home2_17486}, 0)); call(t20578, undefined, nullptr, uint32_t(0)); });
}
// function 64430
Value w1394(const Call& c) { (void)c;   const Value L5_17577 = c.fn->held_()[0];  Value a2_17582 = c[0]; Value i_17583 = c[1]; 
return ({ const Value t21140 = element(element(L5_17577, i_17583), 0.0); set(a2_17582, NM(84), t21140, SITE(13350)); t21140; });
}
// function 64450
Value w1399(const Call& c) { (void)c;     Value a2_17591 = c[0]; 
return ({ const Value t21165 = a2_17591; ({ const Value t21166[] = {TX(1367), Value(2.5)}; invoke(t21165, NM(1140), SITE(13369), t21166, uint32_t(2)); }); });
}
// function 64802
Value w1453(const Call& c) { (void)c;   const Value S44_17695 = c.fn->held_()[0];  Value a2_17701 = c[0]; Value i_17702 = c[1]; 
return ({ const Value t21898 = a2_17701; ({ const Value t21899[] = {Value((num(get(S44_17695, NM(7), SITE(13888))) - num(i_17702))), get(S44_17695, NM(522), SITE(13889)), made(SHAPE(271), {Value(0.8)})}; invoke(t21898, NM(1136), SITE(13890), t21899, uint32_t(3)); }); });
}
// function 65075
Value w1506(const Call& c) { (void)c;   const Value S44_17802 = c.fn->held_()[0];  Value a2_17806 = c[0]; Value i_17807 = c[1]; 
return ({ const Value t22509 = a2_17806; ({ const Value t22510[] = {add(Value((num(get(S44_17802, NM(7), SITE(14322))) - 1.0)), i_17807), get(S44_17802, NM(522), SITE(14323))}; invoke(t22509, NM(1136), SITE(14324), t22510, uint32_t(2)); }); });
}
// function 65083
static Sleeper g1509(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17810 = c[0]; 
Value v_17811 = (co_await Each{({ const Value t22515 = S44_17810; ({ const Value t22516[] = {made(SHAPE(279), {TX(1390), TX(1507), Value((num(({ const Value t22517 = get(get(S44_17810, NM(1145), SITE(14327)), NM(1083), SITE(14328)); !t22517.none() ? t22517 : Value(0.0); })) - 5.0))})}; invoke(t22515, NM(1146), SITE(14329), t22516, uint32_t(1)); }); })});
if (!truthy(v_17811)) {
co_return undefined;
}
(void)({ const Value t22518 = S44_17810; ({ const Value t22519[] = {TX(1508), Value((-14.0)), v_17811}; invoke(t22518, NM(1122), SITE(14330), t22519, uint32_t(3)); }); });
Value l_17812 = Value(array());
{ Box* i_17813 = box(Value(0.0));
for (bool t22520 = false;; t22520 = true) { if (t22520) { i_17813 = box(i_17813->v); (i_17813->v = Value((num(i_17813->v) + 1.0)));
 } if (!less(i_17813->v, Value(6.0), 0)) break;
{
(void)({ const Value t22521 = l_17812; ({ const Value t22522[] = {({ const Value t22523 = v_17811; ({ const Value t22524[] = {({ const Value t22525 = S44_17810; ({ const Value t22526[] = {TX(1122), TX(1345), TX(1345), TX(1168), TX(53)}; invoke(t22525, NM(1137), SITE(14331), t22526, uint32_t(5)); }); }), Value((0.4 + (num(i_17813->v) * 0.15)))}; invoke(t22523, NM(143), SITE(14332), t22524, uint32_t(2)); }); })}; invoke(t22521, NM(2), SITE(14333), t22522, uint32_t(1)); }); });
Value a2_17814 = element(l_17812, i_17813->v);
(void)({ const Value t22527 = S44_17810; ({ const Value t22528[] = {({ const Value t22529 = Value(function(w1510, "", 0, {a2_17814, v_17811, Value(reinterpret_cast<uint64_t>(i_17813), 0), S44_17810}, 0)); call(t22529, undefined, nullptr, uint32_t(0)); })}; invoke(t22527, NM(453), SITE(14334), t22528, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22530 = S44_17810; ({ const Value t22531[] = {Value(0.9)}; invoke(t22530, NM(1079), SITE(14335), t22531, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t22532 = S44_17810; ({ const Value t22533[] = {Value(24.0)}; invoke(t22532, NM(1079), SITE(14336), t22533, uint32_t(1)); }); })});
(void)({ const Value t22534 = S44_17810; ({ const Value t22535[] = {TX(1509), Value((-14.0)), v_17811}; invoke(t22534, NM(1122), SITE(14337), t22535, uint32_t(3)); }); });
for (Walk t22536(l_17812); t22536.next();) { Value a2_17815 = t22536.now();
(void)({ const Value t22537 = S44_17810; ({ const Value t22538[] = {({ const Value t22539 = v_17811; ({ const Value t22540[] = {a2_17815, Value(0.6)}; invoke(t22539, NM(1147), SITE(14338), t22540, uint32_t(2)); }); })}; invoke(t22537, NM(453), SITE(14339), t22538, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t22541 = S44_17810; ({ const Value t22542[] = {Value(function(w1511, "", 0, {l_17812}, 2)), Value(60.0)}; invoke(t22541, NM(1151), SITE(14340), t22542, uint32_t(2)); }); })});
(void)({ const Value t22543 = v_17811; invoke(t22543, NM(1148), SITE(14341), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22544 = S44_17810; ({ const Value t22545[] = {Value(1.4)}; invoke(t22544, NM(1079), SITE(14342), t22545, uint32_t(1)); }); })});
(void)({ const Value t22546 = v_17811; invoke(t22546, NM(1149), SITE(14343), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1509(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1509(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65174
static Sleeper g1518(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17837 = c[0]; 
Value a2_17838 = ({ const Value t22714 = S44_17837; ({ const Value t22715[] = {TX(1371), TX(13)}; invoke(t22714, NM(1138), SITE(14455), t22715, uint32_t(2)); }); }); Value b_17839 = ({ const Value t22716 = S44_17837; ({ const Value t22717[] = {TX(1371), TX(9)}; invoke(t22716, NM(1138), SITE(14456), t22717, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22718 = S44_17837; ({ const Value t22719[] = {({ const Value t22720 = a2_17838; ({ const Value t22721[] = {Value((num(get(S44_17837, NM(7), SITE(14457))) - 0.75)), get(S44_17837, NM(522), SITE(14458))}; invoke(t22720, NM(1136), SITE(14459), t22721, uint32_t(2)); }); }), ({ const Value t22722 = b_17839; ({ const Value t22723[] = {add(get(S44_17837, NM(7), SITE(14460)), Value(0.75)), get(S44_17837, NM(522), SITE(14461))}; invoke(t22722, NM(1136), SITE(14462), t22723, uint32_t(2)); }); })}; invoke(t22718, NM(292), SITE(14463), t22719, uint32_t(2)); }); })});
(void)({ const double t22724 = 1.0; set(a2_17838, NM(370), Value(t22724), SITE(14464)); t22724; });
(void)({ const double t22725 = (-1.0); set(b_17839, NM(370), Value(t22725), SITE(14465)); t22725; });
{ double i_17840 = 0.0;
for (; (i_17840 < 2.0); (i_17840 = (i_17840 + 1.0))) {
(void)(co_await Each{({ const Value t22727 = S44_17837; ({ const Value t22728[] = {({ const Value t22729 = a2_17838; ({ const Value t22730[] = {TX(1367), Value(3.4)}; invoke(t22729, NM(1140), SITE(14466), t22730, uint32_t(2)); }); }), ({ const Value t22731 = b_17839; ({ const Value t22732[] = {TX(1367), Value(3.4)}; invoke(t22731, NM(1140), SITE(14467), t22732, uint32_t(2)); }); })}; invoke(t22727, NM(292), SITE(14468), t22728, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t22733 = a2_17838; ({ const Value t22734[] = {TX(1378), Value(1.6), made(SHAPE(182), {TX(1142)})}; invoke(t22733, NM(1140), SITE(14469), t22734, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22735[] = {S44_17837, a2_17838, b_17839, ({ const Value t22736 = S44_17837; ({ const Value t22737[] = {Value(8.0), Value(14.0)}; invoke(t22736, NM(126), SITE(14470), t22737, uint32_t(2)); }); })}; call(G.chat_7542, undefined, t22735, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22738 = S44_17837; ({ const Value t22739[] = {({ const Value t22740 = a2_17838; ({ const Value t22741[] = {TX(1367), Value(3.4)}; invoke(t22740, NM(1140), SITE(14471), t22741, uint32_t(2)); }); }), ({ const Value t22742 = b_17839; ({ const Value t22743[] = {TX(1367), Value(3.4)}; invoke(t22742, NM(1140), SITE(14472), t22743, uint32_t(2)); }); })}; invoke(t22738, NM(292), SITE(14473), t22739, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22744 = S44_17837; ({ const Value t22745[] = {({ const Value t22746 = a2_17838; ({ const Value t22747[] = {Value((-1.0))}; invoke(t22746, NM(143), SITE(14474), t22747, uint32_t(1)); }); }), ({ const Value t22748 = b_17839; ({ const Value t22749[] = {Value(1.0)}; invoke(t22748, NM(143), SITE(14475), t22749, uint32_t(1)); }); })}; invoke(t22744, NM(292), SITE(14476), t22745, uint32_t(2)); }); })});
co_return undefined;
}
Value w1518(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1518(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65203
static Sleeper g1527(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17854 = c[0]; 
Value l_17855 = ({ const Value t22825 = ({ const Value t22821 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t22822[] = {Value(0.0), ({ const Value t22823 = S44_17854; ({ const Value t22824[] = {Value(2.0), Value(3.0)}; invoke(t22823, NM(1137), SITE(14514), t22824, uint32_t(2)); }); })}; invoke(t22821, NM(74), SITE(14515), t22822, uint32_t(2)); }); }); ({ const Value t22826[] = {Value(function(w1528, "", 0, {S44_17854}, 2))}; invoke(t22825, NM(16), SITE(14516), t22826, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22827 = S44_17854; ({ Arr* t22828 = array(1); spread(t22828, ({ const Value t22829 = l_17855; ({ const Value t22830[] = {Value(function(w1529, "", 2, {S44_17854}, 2))}; invoke(t22829, NM(16), SITE(14517), t22830, uint32_t(1)); }); })); const Value t22828r = invoke(t22827, NM(292), SITE(14518), t22828->a, uint32_t(t22828->n)); keep(t22828); t22828r; }); })});
(void)({ const double t22831 = (-1.0); set(element(l_17855, 0.0), NM(370), Value(t22831), SITE(14519)); t22831; });
(void)({ const Value t22832 = S44_17854; ({ const Value t22833[] = {TX(1511), Value((-21.0)), element(l_17855, 0.0), Value(0.7)}; invoke(t22832, NM(1122), SITE(14520), t22833, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22834 = S44_17854; ({ Arr* t22835 = array(1); spread(t22835, ({ const Value t22836 = l_17855; ({ const Value t22837[] = {Value(function(w1530, "", 2, {S44_17854}, 2))}; invoke(t22836, NM(16), SITE(14521), t22837, uint32_t(1)); }); })); const Value t22835r = invoke(t22834, NM(292), SITE(14522), t22835->a, uint32_t(t22835->n)); keep(t22835); t22835r; }); })});
(void)({ const Value t22838 = S44_17854; ({ const Value t22839[] = {TX(1491), Value((-23.0)), element(l_17855, 0.0), Value(0.5)}; invoke(t22838, NM(1122), SITE(14523), t22839, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22840 = S44_17854; ({ Arr* t22841 = array(1); spread(t22841, ({ const Value t22842 = l_17855; ({ const Value t22843[] = {Value(function(w1531, "", 1, {}, 2))}; invoke(t22842, NM(16), SITE(14524), t22843, uint32_t(1)); }); })); const Value t22841r = invoke(t22840, NM(292), SITE(14525), t22841->a, uint32_t(t22841->n)); keep(t22841); t22841r; }); })});
co_return undefined;
}
Value w1527(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1527(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65382
Value w1554(const Call& c) { (void)c;     Value a2_17911 = c[0]; 
return ({ const Value t23209 = a2_17911; ({ const Value t23210[] = {Value(1.0)}; invoke(t23209, NM(143), SITE(14741), t23210, uint32_t(1)); }); });
}
// function 65680
static Sleeper g1587(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17996 = c[0]; 
Value a2_17997 = ({ const Value t23887 = S44_17996; ({ const Value t23888[] = {TX(1369), null, made(SHAPE(288), {Value((num(element(get(S44_17996, NM(545), SITE(15200)), 0.0)) - 1.0)), get(S44_17996, NM(522), SITE(15201))})}; invoke(t23887, NM(1139), SITE(15202), t23888, uint32_t(3)); }); }); Value b_17998 = ({ const Value t23889 = S44_17996; ({ const Value t23890[] = {TX(1369), null, made(SHAPE(288), {add(element(get(S44_17996, NM(545), SITE(15203)), 1.0), Value(1.0)), get(S44_17996, NM(522), SITE(15204))})}; invoke(t23889, NM(1139), SITE(15205), t23890, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23891 = S44_17996; ({ const Value t23892[] = {({ const Value t23893 = a2_17997; ({ const Value t23894[] = {Value((num(get(S44_17996, NM(7), SITE(15206))) - 0.5)), get(S44_17996, NM(522), SITE(15207))}; invoke(t23893, NM(1136), SITE(15208), t23894, uint32_t(2)); }); }), ({ const Value t23895 = b_17998; ({ const Value t23896[] = {add(get(S44_17996, NM(7), SITE(15209)), Value(0.5)), get(S44_17996, NM(522), SITE(15210))}; invoke(t23895, NM(1136), SITE(15211), t23896, uint32_t(2)); }); })}; invoke(t23891, NM(292), SITE(15212), t23892, uint32_t(2)); }); })});
(void)({ const double t23897 = 1.0; set(a2_17997, NM(370), Value(t23897), SITE(15213)); t23897; });
(void)({ const double t23898 = (-1.0); set(b_17998, NM(370), Value(t23898), SITE(15214)); t23898; });
(void)({ const Value t23899 = S44_17996; ({ const Value t23900[] = {TX(1588), Value((-14.0)), a2_17997}; invoke(t23899, NM(1122), SITE(15215), t23900, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23901 = S44_17996; ({ const Value t23902[] = {Value(3.0)}; invoke(t23901, NM(1079), SITE(15216), t23902, uint32_t(1)); }); })});
(void)({ const Value t23903 = S44_17996; ({ const Value t23904[] = {TX(1540), Value((-10.0)), a2_17997}; invoke(t23903, NM(1122), SITE(15217), t23904, uint32_t(3)); }); });
Value f3_17999 = ({ const Value t23905 = S44_17996; ({ const Value t23906[] = {TX(1589), get(S44_17996, NM(7), SITE(15218)), Value((num(get(S44_17996, NM(522), SITE(15219))) - 0.1))}; invoke(t23905, NM(411), SITE(15220), t23906, uint32_t(3)); }); });
Value t_18000 = Value(0.0);
while (less(t_18000, Value(2.2), 0)) {
{
(void)(t_18000 = ({ Value t23907 = t_18000; add(t23907, (co_await Rest{undefined})); }));
(void)({ const double t23909 = ({ double t23908 = (num(get(S44_17996, NM(7), SITE(15221))) - 0.3); (t23908 + (0.2 * std::sin((num(t_18000) * 17.0)))); }); set(a2_17997, NM(7), Value(t23909), SITE(15222)); t23909; });
(void)({ const Value t23911 = ({ Value t23910 = add(get(S44_17996, NM(7), SITE(15223)), Value(0.3)); add(t23910, Value((0.2 * std::cos((num(t_18000) * 15.0))))); }); set(b_17998, NM(7), t23911, SITE(15224)); t23911; });
}
}
(void)({ const bool t23912 = true; set(f3_17999, NM(1144), Value(t23912), SITE(15225)); t23912; });
Value o_18001 = ({ const Value t23913 = S44_17996; ({ const Value t23914[] = {TX(1134), ({ const Value t23915 = S44_17996; ({ const Value t23916[] = {TX(13), TX(9)}; invoke(t23915, NM(1137), SITE(15226), t23916, uint32_t(2)); }); })}; invoke(t23913, NM(1138), SITE(15227), t23914, uint32_t(2)); }); });
(void)({ const Value t23917 = S44_17996; ({ const Value t23918[] = {({ const Value t23919 = Value(function(w1588, "", 0, {o_18001, S44_17996}, 0)); call(t23919, undefined, nullptr, uint32_t(0)); })}; invoke(t23917, NM(453), SITE(15228), t23918, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23920 = S44_17996; ({ const Value t23921[] = {({ const Value t23922 = a2_17997; ({ const Value t23923[] = {Value((num(element(get(S44_17996, NM(545), SITE(15229)), 0.0)) - 1.0)), get(S44_17996, NM(522), SITE(15230)), made(SHAPE(271), {Value(5.0)})}; invoke(t23922, NM(1136), SITE(15231), t23923, uint32_t(3)); }); }), ({ const Value t23924 = b_17998; ({ const Value t23925[] = {add(element(get(S44_17996, NM(545), SITE(15232)), 1.0), Value(1.0)), get(S44_17996, NM(522), SITE(15233)), made(SHAPE(271), {Value(5.0)})}; invoke(t23924, NM(1136), SITE(15234), t23925, uint32_t(3)); }); })}; invoke(t23920, NM(292), SITE(15235), t23921, uint32_t(2)); }); })});
(void)({ const bool t23927 = ({ const bool t23926 = true; set(b_17998, NM(1144), Value(t23926), SITE(15236)); t23926; }); set(a2_17997, NM(1144), Value(t23927), SITE(15237)); t23927; });
(void)(co_await Each{({ const Value t23928 = S44_17996; ({ const Value t23929[] = {Value(function(w1589, "", 0, {o_18001}, 2)), Value(60.0)}; invoke(t23928, NM(1151), SITE(15238), t23929, uint32_t(2)); }); })});
co_return undefined;
}
Value w1587(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1587(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66251
static Sleeper g1649(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18125 = c.fn->held_()[0]; const Value a2_18131 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25072 = S44_18125; ({ const Value t25073[] = {Value(6.0)}; invoke(t25072, NM(1079), SITE(16049), t25073, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25074 = a2_18131; ({ const Value t25075[] = {Value(1.0)}; invoke(t25074, NM(143), SITE(16050), t25075, uint32_t(1)); }); })});
co_return undefined;
}
Value w1649(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1649(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66871
Value w1723(const Call& c) { (void)c;   const Value S44_18309 = c.fn->held_()[0];  Value a2_18314 = c[0]; 
return ({ const Value t26284 = a2_18314; ({ const Value t26285[] = {get(a2_18314, NM(428), SITE(16821)), get(S44_18309, NM(522), SITE(16822))}; invoke(t26284, NM(1136), SITE(16823), t26285, uint32_t(2)); }); });
}
// function 69371
Value w1881(const Call& c) { (void)c;     Value a2_18824 = c[0]; 
return Value(({ const double t29460 = 1.0; set(a2_18824, NM(370), Value(t29460), SITE(18905)); t29460; }));
}
// via 69561
Value f1917(Value t_18919, Value x2_18920, Value z2_18921) { 
return (less(z2_18921, Value(25.42), 1) ? listed({listed({add(t_18919, Value((less(x2_18920, t_18919, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_18919, Value((less(x2_18920, t_18919, 0) ? (-2.12) : 2.12))), z2_18921})}) : listed({listed({x2_18920, Value(24.3)})}));
}
// still13 74751
double f2004(Value X_20047, Value z_20048, Value kind3_20049, Value calm2_20024, Value stay_20013) { Globals& G = *now_; 
double k_20050 = 1.0;
for (Walk t32218(calm2_20024); t32218.next();) { const Value t32219 = listOf(t32218.now()); Value x_20051 = element(t32219, 0.0); Value half6_20052 = element(t32219, 1.0); Value Z7_20053 = element(t32219, 2.0); Value on14_20054 = element(t32219, 3.0);
(void)(k_20050 = ({ double t32224 = k_20050; (t32224 * (1.0 - ({ double t32223 = ({ double t32221 = (num(on14_20054) * ((equal(kind3_20049, TX(1807)) && !truthy(({ const Value t32220 = stay_20013; !truthy(t32220) ? t32220 : Value(less(z_20048, Value((num(Z7_20053) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t32221 * std::exp((-Jpow(((num(X_20047) - num(x_20051)) / num(half6_20052)), 4.0)))); }); (t32223 * num((truthy(stay_20013) ? Value(1.0) : ({ const Value t32222[] = {z_20048, Value((num(Z7_20053) * 0.22)), Value((num(Z7_20053) * 0.42))}; call(G.ease_267, undefined, t32222, uint32_t(3)); })))); }))); }));
}
return k_20050;
}
// function 79284
Value w2091(const Call& c) { Globals& G = *now_; (void)c;   const Value t_20731 = c.fn->held_()[0]; const Value sd_20699 = c.fn->held_()[1]; Box* e_20729 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_20733 = c[0]; 
return Value(({ double t33670 = (0.5 + (0.5 * num(t_20731))); (t33670 + (0.18 * num(({ const Value t33669[] = {sd_20699, Value((1014.0 + double(i32(num(e_20729->v)) & i32(7.0)))), Value((num(X_20733) / 6.0))}; call(G.noise_269, undefined, t33669, uint32_t(3)); })))); }));
}
// Yb 79288
double f2095(Value e_20742, Value X_20743, Value q2_20676, double mid6_20702, Value dip2_20701, Value sd_20699) { Globals& G = *now_; 
return ({ double t33683 = ({ double t33680 = ({ double t33679 = (num(e_20742) * 1.35); (t33679 + (0.7 * num(({ const Value t33678[] = {get(q2_20676, NM(532), SITE(21651)), e_20742}; call(G.hash_268, undefined, t33678, uint32_t(2)); })))); }); (t33680 + ((num(X_20743) - mid6_20702) * num(dip2_20701))); }); (t33683 + (0.5 * num(({ const Value t33681[] = {sd_20699, Value(995.0), Value(({ double t33682 = (num(X_20743) / 14.0); (t33682 + (num(e_20742) * 0.3)); }))}; call(G.noise_269, undefined, t33681, uint32_t(3)); })))); });
}
// kAt 80018
Value f2138(Value X_21113, Value parts5_21089) { 
return get(({ const Value t34218 = ({ const Value t34216 = parts5_21089; ({ const Value t34217[] = {Value(function(w2139, "", 1, {X_21113}, 2))}; invoke(t34216, NM(208), SITE(22046), t34217, uint32_t(1)); }); }); truthy(t34218) ? t34218 : element(parts5_21089, 0.0); }), NM(152), SITE(22047));
}
// function 80336
Value w2196(const Call& c) { (void)c;   const Value c2_21285 = c.fn->held_()[0]; const Value PX_21286 = c.fn->held_()[1]; const Value X0_21299 = c.fn->held_()[2]; const Value dX_21301 = c.fn->held_()[3]; Box* mid6_21325 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value Q6_21297 = c.fn->held_()[5]; const Value a2_21410 = c.fn->held_()[6]; const Value PY_21287 = c.fn->held_()[7]; const Value H7_21303 = c.fn->held_()[8];  Value i_21415 = c[0]; Value n3_21416 = c[1]; 
return ({ const Value t34641 = c2_21285; const Value t34642 = element(t34641, (truthy(n3_21416) ? TX(257) : TX(258))); ({ const Value t34643[] = {({ const Value t34644[] = {add(X0_21299, Value((num(i_21415) * num(dX_21301)))), Value(({ double t34645 = f2197(element(Q6_21297, i_21415)); (t34645 + (num(a2_21410) * f2194(i_21415, Q6_21297))); }))}; call(PX_21286, undefined, t34644, uint32_t(2)); }), ({ const Value t34646[] = {({ const Value t34647[] = {add(X0_21299, Value((num(i_21415) * num(dX_21301))))}; call(H7_21303, undefined, t34647, uint32_t(1)); }), Value(({ double t34648 = f2197(element(Q6_21297, i_21415)); (t34648 + (num(a2_21410) * f2194(i_21415, Q6_21297))); }))}; call(PY_21287, undefined, t34646, uint32_t(2)); })}; call(t34642, t34641, t34643, uint32_t(2)); }); });
}
// cirrus 82582
Value f2286(Value deg_22505, Value tan_22506, Box* time_22173, Value st6_22161, Box* k_22178, Box* dz_22171, Box* f3_22179, Box* s2_22181, Box* carX_22189, Value box11_22159, Box* right2_22193, Value world_22160, Box* L5_22216, Box* PX_22194, Box* yh_22191, Box* c2_22158, Box* here3_22186) { Globals& G = *now_; 
double z_22507 = 34000.0; double G23_22508 = 9000.0; double drift2_22509 = ({ double t37455 = (num(time_22173->v) * 9.0); (t37455 + (num(get(st6_22161, NM(174), SITE(24015))) * 14000.0)); }); double more8_22510 = (2.0 + std::ceil(((({ double t37456 = ((210.0 * num(k_22178->v)) / 11.0); (t37456 * num(add(Value(z_22507), dz_22171->v))); }) / num(f3_22179->v)) / G23_22508))); double a2_22511 = (std::floor((({ Value t37458 = add(s2_22181->v, Value(drift2_22509)); (num(t37458) - (({ double t37457 = (num(carX_22189->v) - num(get(box11_22159, NM(7), SITE(24016)))); (t37457 * num(add(Value(z_22507), dz_22171->v))); }) / num(f3_22179->v))); }) / G23_22508)) - more8_22510); double b_22512 = (std::ceil((num(({ Value t37460 = add(s2_22181->v, Value(drift2_22509)); add(t37460, Value((({ double t37459 = (num(right2_22193->v) - num(carX_22189->v)); (t37459 * num(add(Value(z_22507), dz_22171->v))); }) / num(f3_22179->v)))); })) / G23_22508)) + more8_22510); double lean6_22513 = (0.06 + (0.1 * num(({ const Value t37461[] = {get(world_22160, NM(516), SITE(24017)), Value(920.0), Value(std::floor((num(get(st6_22161, NM(174), SITE(24018))) / 24.0)))}; call(G.hash_268, undefined, t37461, uint32_t(3)); }))));
{ Box* i_22514 = box(Value(a2_22511));
for (bool t37462 = false;; t37462 = true) { if (t37462) { i_22514 = box(i_22514->v); (i_22514->v = Value((num(i_22514->v) + 1.0)));
 } if (!less(i_22514->v, Value(b_22512), 2)) break;
{ Box* j_22515 = box(Value(0.0));
for (bool t37463 = false;; t37463 = true) { if (t37463) { j_22515 = box(j_22515->v); (j_22515->v = Value((num(j_22515->v) + 1.0)));
 } if (!less(j_22515->v, Value(4.0), 0)) break;
{
Value come_22517 = ({ const Value t37464[] = {Value((({ double t37465 = (num(get(L5_22216->v, NM(227), SITE(24019))) * 1.1); (t37465 - num(f2287(0.0, world_22160, i_22514, j_22515))); }) / 0.25))}; call(G.clamp4_264, undefined, t37464, uint32_t(1)); });
if (less(come_22517, Value(0.0), 2)) {
continue;
}
Value X_22518 = f2590(Value(((num(({ Value t37466 = i_22514->v; add(t37466, f2287(1.0, world_22160, i_22514, j_22515)); })) * G23_22508) - drift2_22509)), Value(z_22507), carX_22189, s2_22181, f3_22179, dz_22171); double Y2_22519 = (num(yh_22191->v) - ({ double t37467 = (num(yh_22191->v) - num(get(box11_22159, NM(8), SITE(24020)))); (t37467 * (0.34 + (0.62 * num(f2287(2.0, world_22160, i_22514, j_22515))))); })); double W9_22520 = (((60.0 + (150.0 * num(f2287(3.0, world_22160, i_22514, j_22515)))) * num(k_22178->v)) / 11.0);
if ((({ Value t37468 = add(X_22518, Value(W9_22520)); less(t37468, get(box11_22159, NM(7), SITE(24021)), 0); }) || less(Value((num(X_22518) - W9_22520)), right2_22193->v, 1))) {
continue;
}
const Value t37474 = listOf(({ const Value t37469 = L5_22216->v; ({ const Value t37470[] = {({ const Value t37471[] = {({ const Value t37472[] = {X_22518, get(box11_22159, NM(7), SITE(24022)), right2_22193->v}; call(G.clamp4_264, undefined, t37472, uint32_t(3)); })}; call(tan_22506, undefined, t37471, uint32_t(1)); }), ({ const Value t37473[] = {Value(Y2_22519)}; call(deg_22505, undefined, t37473, uint32_t(1)); }), Value(1.0)}; invoke(t37469, NM(551), SITE(24023), t37470, uint32_t(3)); }); })); Value rim4_22521 = element(t37474, 1.0); Value g_22522 = ({ const Value t37475 = c2_22158->v; ({ const Value t37476[] = {Value((num(X_22518) - W9_22520)), Value(0.0), add(X_22518, Value(W9_22520)), Value(0.0)}; invoke(t37475, NM(301), SITE(24024), t37476, uint32_t(4)); }); }); double A4_22523 = ({ double t37482 = ({ double t37479 = ({ double t37478 = ({ double t37477 = (0.2 * num(come_22517)); (t37477 * (0.5 + (0.5 * num(f2287(4.0, world_22160, i_22514, j_22515))))); }); (t37478 * (1.0 - (0.6 * num(get(L5_22216->v, NM(549), SITE(24025)))))); }); (t37479 * (1.0 - num(get(L5_22216->v, NM(1255), SITE(24026))))); }); (t37482 * (1.0 - num(({ const Value t37480[] = {({ const Value t37481 = get(here3_22186->v, NM(564), SITE(24027)); truthy(t37481) ? t37481 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t37480, uint32_t(3)); })))); });
(void)({ const Value t37483 = g_22522; ({ const Value t37484[] = {Value(0.0), ({ const Value t37485[] = {rim4_22521, Value(0.0)}; call(G.css2_2576, undefined, t37485, uint32_t(2)); })}; invoke(t37483, NM(45), SITE(24028), t37484, uint32_t(2)); }); });
(void)({ const Value t37486 = g_22522; ({ const Value t37487[] = {Value(0.35), ({ const Value t37488[] = {rim4_22521, Value(A4_22523)}; call(G.css2_2576, undefined, t37488, uint32_t(2)); })}; invoke(t37486, NM(45), SITE(24029), t37487, uint32_t(2)); }); });
(void)({ const Value t37489 = g_22522; ({ const Value t37490[] = {Value(0.6), ({ const Value t37491[] = {rim4_22521, Value((A4_22523 * 0.7))}; call(G.css2_2576, undefined, t37491, uint32_t(2)); })}; invoke(t37489, NM(45), SITE(24030), t37490, uint32_t(2)); }); });
(void)({ const Value t37492 = g_22522; ({ const Value t37493[] = {Value(1.0), ({ const Value t37494[] = {rim4_22521, Value(0.0)}; call(G.css2_2576, undefined, t37494, uint32_t(2)); })}; invoke(t37492, NM(45), SITE(24031), t37493, uint32_t(2)); }); });
(void)({ const Value t37495 = g_22522; set(c2_22158->v, NM(289), t37495, SITE(24032)); t37495; });
{ double e_22525 = 0.0;
for (; (e_22525 < 4.0); (e_22525 = (e_22525 + 1.0))) {
{
double o_22526 = ((({ double t37497 = (e_22525 - 1.5); (t37497 * (1.6 + (3.0 * num(f2287(5.0, world_22160, i_22514, j_22515))))); }) * num(k_22178->v)) / 14.0); double h0_22527 = ((W9_22520 * lean6_22513) * (0.6 + (0.8 * num(({ const Value t37498[] = {get(world_22160, NM(516), SITE(24033)), Value(928.0), ({ double t37499 = (num(i_22514->v) * 9.0); add(Value(t37499), j_22515->v); }), Value(e_22525)}; call(G.hash_268, undefined, t37498, uint32_t(4)); })))));
(void)({ Value t37503 = c2_22158->v; ({ const double t37502 = (((0.7 + (1.7 * num(({ const Value t37500[] = {get(world_22160, NM(516), SITE(24034)), Value(929.0), ({ double t37501 = (num(i_22514->v) * 9.0); add(Value(t37501), j_22515->v); }), Value(e_22525)}; call(G.hash_268, undefined, t37500, uint32_t(4)); })))) * num(k_22178->v)) / 14.0); set(t37503, NM(290), Value(t37502), SITE(24035)); t37502; }); });
(void)({ const Value t37504 = c2_22158->v; invoke(t37504, NM(119), SITE(24036), nullptr, uint32_t(0)); });
(void)({ const Value t37505 = c2_22158->v; ({ const Value t37506[] = {Value((num(X_22518) - W9_22520)), Value(((Y2_22519 + (o_22526 * 0.5)) + (h0_22527 * 0.4)))}; invoke(t37505, NM(326), SITE(24037), t37506, uint32_t(2)); }); });
(void)({ const Value t37507 = c2_22158->v; ({ const Value t37508[] = {Value((num(X_22518) - (W9_22520 * 0.1))), Value((Y2_22519 + o_22526)), add(X_22518, Value(W9_22520)), Value(((Y2_22519 + (o_22526 * 1.7)) - h0_22527))}; invoke(t37507, NM(327), SITE(24038), t37508, uint32_t(4)); }); });
(void)({ const Value t37509 = c2_22158->v; invoke(t37509, NM(291), SITE(24039), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// edge9 82667
Value f2293(double dir_22577, Value own__22572, Box* s2_22181, double wide4_22571) { 
double q2_22578 = 0.0;
{ double i_22581 = 1.0;
for (; (i_22581 <= 8.0); (i_22581 = (i_22581 + 1.0))) {
if (({ Value t37611 = ({ const Value t37609[] = {add(s2_22181->v, Value((((dir_22577 * wide4_22571) * i_22581) / 8.0)))}; call(own__22572, undefined, t37609, uint32_t(1)); }); !equal(t37611, ({ const Value t37610[] = {s2_22181->v}; call(own__22572, undefined, t37610, uint32_t(1)); })); })) {
{
(void)(q2_22578 = i_22581);
break;
}
}
} }
if (!truthy(q2_22578)) {
return null;
}
double lo_22579 = ((wide4_22571 * (q2_22578 - 1.0)) / 8.0); double hi_22580 = ((wide4_22571 * q2_22578) / 8.0);
{ double i_22582 = 0.0;
for (; (i_22582 < 9.0); (i_22582 = (i_22582 + 1.0))) {
{
double m3_22583 = (({ double t37613 = lo_22579; (t37613 + hi_22580); }) / 2.0);
if (({ Value t37616 = ({ const Value t37614[] = {add(s2_22181->v, Value((dir_22577 * m3_22583)))}; call(own__22572, undefined, t37614, uint32_t(1)); }); !equal(t37616, ({ const Value t37615[] = {s2_22181->v}; call(own__22572, undefined, t37615, uint32_t(1)); })); })) { (void)(hi_22580 = m3_22583);
 } else { (void)(lo_22579 = m3_22583);
 }
}
} }
return add(s2_22181->v, Value((dir_22577 * hi_22580)));
}
// end2 83225
Value f2309(Value i_22686, double to2_22687, bool back7_22688, Value k2_22680, double m3_22668, Box* c2_22158, Value world_22160, Box* X0_22294, double dX_22293, Box* PX_22194, Value za_22666, Box* PY_22195, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Value P15_22297, Value V5_22298, Box* yh_22191, Box* H0_22188, Value way4_22661, Value zc_22667) { Globals& G = *now_; 
if (!truthy(k2_22680)) {
return undefined;
}
Value A_3_22689 = f2307(i_22686, k2_22680, PX_22194, X0_22294, dX_22293, za_22666, PY_22195, m3_22668, carX_22189, s2_22181, f3_22179, dz_22171, P15_22297, V5_22298, yh_22191, H0_22188, way4_22661, world_22160); Value B_2_22690 = f2308(i_22686, k2_22680, PX_22194, X0_22294, dX_22293, zc_22667, way4_22661, m3_22668, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, P15_22297, V5_22298, yh_22191, H0_22188); double L__22691 = ({ double t37931 = ({ Value t37929 = element(B_2_22690, 0.0); (num(t37929) - num(element(A_3_22689, 0.0))); }); Jhypot(t37931, ({ Value t37930 = element(B_2_22690, 1.0); (num(t37930) - num(element(A_3_22689, 1.0))); })); }); double g_22692 = (1.5 * m3_22668); double N_e_22693 = Jmin(40.0, std::ceil((L__22691 / g_22692)));
{ double e_22694 = 1.0;
for (; (e_22694 < N_e_22693); (e_22694 = (e_22694 + 1.0))) {
{
double j_22695 = (back7_22688 ? (N_e_22693 - e_22694) : e_22694); double v2_22696 = ((j_22695 * g_22692) / L__22691);
(void)({ const Value t37933 = c2_22158->v; ({ const Value t37934[] = {({ Value t37940 = ({ const Value t37935[] = {element(A_3_22689, 0.0), element(B_2_22690, 0.0), Value(v2_22696)}; call(G.mix3_265, undefined, t37935, uint32_t(3)); }); add(t37940, Value(({ double t37939 = ((((to2_22687 * num(k2_22680)) * m3_22668) * 0.8) * Jmin(Jmin(1.0, ((L__22691 / g_22692) - j_22695)), (40.0 - j_22695))); (t37939 * Jmax(0.0, ({ double t37938 = (0.9 + (1.4 * num(({ const Value t37936[] = {get(world_22160, NM(516), SITE(24315)), Value(1766.0), Value(((j_22695 / 2.1) + (90.0 * Jround((num(add(X0_22294->v, Value((num(i_22686) * dX_22293)))) / dX_22293)))))}; call(G.noise_269, undefined, t37936, uint32_t(3)); })))); (t37938 + (1.1 * (num(({ const Value t37937[] = {get(world_22160, NM(516), SITE(24316)), Value(1767.0), Value((j_22695 + (64.0 * Jround((num(add(X0_22294->v, Value((num(i_22686) * dX_22293)))) / dX_22293)))))}; call(G.hash_268, undefined, t37937, uint32_t(3)); })) - 0.5))); }))); }))); }), ({ const Value t37941[] = {element(A_3_22689, 1.0), element(B_2_22690, 1.0), Value(v2_22696)}; call(G.mix3_265, undefined, t37941, uint32_t(3)); })}; invoke(t37933, NM(276), SITE(24317), t37934, uint32_t(2)); }); });
}
} }
return undefined;
}
// box_ 84543
Value f2438(Value x_23661, Value yy_23662, Value ww_23663, Value hh_23664, Box* c2_22158, Box* X_23639, double m3_23638, Box* y_23640) { 
return ({ const Value t40595 = c2_22158->v; ({ const Value t40596[] = {({ Value t40597 = X_23639->v; add(t40597, Value((num(x_23661) * m3_23638))); }), Value(({ Value t40598 = y_23640->v; (num(t40598) - (num(add(yy_23662, hh_23664)) * m3_23638)); })), Value((num(ww_23663) * m3_23638)), Value((num(hh_23664) * m3_23638))}; invoke(t40595, NM(120), SITE(25764), t40596, uint32_t(4)); }); });
}
Value w2438(const Call& c) { (void)c; Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_23639 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_23638 = num(c.fn->held_()[2]); Box* y_23640 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2438(c[0], c[1], c[2], c[3], c2_22158, X_23639, m3_23638, y_23640)); }
// touch3 86322
Value f2546(Value X_24464, Value x_24465, Value aside7_24466, Value world_22160, Box* L5_22216, Box* facing_22203, Box* sunX_22200, Box* w_22163, Box* near14_22310) { Globals& G = *now_; if (missing(aside7_24466)) aside7_24466 = Value(0.0); 
double kin6_24467 = f60(world_22160, X_24464);
if ((kin6_24467 > 0.45)) {
return ({ const Value t42486[] = {Value(0.0), Value(1.0), Value((0.45 * num(({ const Value t42487[] = {Value(kin6_24467), Value(0.45), Value(0.9)}; call(G.ease_267, undefined, t42487, uint32_t(3)); })))), TX(2052)}; call(G.from2_597, undefined, t42486, uint32_t(4)); });
}
Value best2_24468 = ((less(get(L5_22216->v, NM(1447), SITE(26899)), Value(0.05), 1) && less(facing_22203->v, Value(0.05), 1)) ? ({ const Value t42488[] = {({ const Value t42489[] = {Value(({ double t42490 = (num(sunX_22200->v) - num(x_24465)); (t42490 / (num(w_22163->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp4_264, undefined, t42489, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L5_22216->v, NM(1447), SITE(26897)))) * num(facing_22203->v))), ({ const Value t42491[] = {get(L5_22216->v, NM(349), SITE(26898))}; call(G.hexOf2_2638, undefined, t42491, uint32_t(1)); })}; call(G.from2_597, undefined, t42488, uint32_t(4)); }) : null);
for (Walk t42492(near14_22310->v); t42492.next();) { Value t_24469 = t42492.now();
if ((((equal(get(t_24469, NM(83), SITE(26900)), TX(486)) && !truthy(get(t_24469, NM(459), SITE(26901)))) && less(X_24464, get(t_24469, NM(103), SITE(26902)), 1)) && less(X_24464, get(t_24469, NM(101), SITE(26903)), 0))) {
{
double N8_24470 = Jround((num(X_24464) / 35.0)); Value on14_24471 = ((less(Value((N8_24470 * 35.0)), add(get(t_24469, NM(103), SITE(26905)), Value(20.0)), 1) && ((N8_24470 * 35.0) < (num(get(t_24469, NM(101), SITE(26906))) - 20.0))) ? ({ const Value t42493[] = {L5_22216->v, ({ const Value t42494[] = {get(world_22160, NM(516), SITE(26904)), Value(1400.0), Value(N8_24470)}; call(G.hash_268, undefined, t42494, uint32_t(3)); })}; call(G.street_2615, undefined, t42493, uint32_t(2)); }) : Value(0.0)); double d_24472 = ((N8_24470 * 35.0) - num(X_24464)); double k2_24473 = ({ double t42497 = ({ double t42495 = (0.8 * num(on14_24471)); (t42495 * num(get(L5_22216->v, NM(65), SITE(26907)))); }); (t42497 * (1.0 - num(({ const Value t42496[] = {Value(std::fabs(d_24472)), Value(5.0), Value(17.0)}; call(G.ease_267, undefined, t42496, uint32_t(3)); })))); });
if (less(Value(k2_24473), ({ const Value t42501 = ({ Value t42499; t42499 = ({ const Value t42500 = best2_24468; if (t42500.none()) goto L42498; get(t42500, NM(152), SITE(26908)); }); L42498: t42499; }); truthy(t42501) ? t42501 : Value(0.04); }), 1)) {
(void)(best2_24468 = ({ const Value t42502[] = {Value(d_24472), Value(7.0), Value(k2_24473), ({ const Value t42503[] = {G.WARM11_2652}; call(G.hexOf2_2638, undefined, t42503, uint32_t(1)); })}; call(G.from2_597, undefined, t42502, uint32_t(4)); }));
}
}
}
}
if ((less(get(L5_22216->v, NM(65), SITE(26909)), Value(0.05), 1) && !truthy(kin6_24467))) {
for (Walk t42504(({ double t42505 = (num(X_24464) - 17.0); f796(world_22160, Value(t42505), add(X_24464, Value(17.0)), near14_22310->v); })); t42504.next();) { Value e_24474 = t42504.now();
{
double d_24475 = (num(get(e_24474, NM(103), SITE(26910))) - num(X_24464)); double k2_24476 = ({ double t42509 = ({ double t42507 = (less(get(e_24474, NM(271), SITE(26911)), Value(0.0), 0) ? 0.8 : 0.55); (t42507 * num(({ const Value t42506[] = {get(L5_22216->v, NM(65), SITE(26912)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t42506, uint32_t(3)); }))); }); (t42509 * (1.0 - num(({ const Value t42508[] = {Value(std::fabs(d_24475)), Value(5.0), Value(17.0)}; call(G.ease_267, undefined, t42508, uint32_t(3)); })))); });
if (less(Value(k2_24476), ({ const Value t42513 = ({ Value t42511; t42511 = ({ const Value t42512 = best2_24468; if (t42512.none()) goto L42510; get(t42512, NM(152), SITE(26913)); }); L42510: t42511; }); truthy(t42513) ? t42513 : Value(0.04); }), 1)) {
(void)(best2_24468 = ({ const Value t42514[] = {Value(d_24475), Value(7.0), Value(k2_24476), ({ const Value t42515[] = {(truthy(get(e_24474, NM(559), SITE(26914))) ? G.PALE2_1466 : G.SODIUM_1465)}; call(G.hexOf2_2638, undefined, t42515, uint32_t(1)); })}; call(G.from2_597, undefined, t42514, uint32_t(4)); }));
}
}
}
}
if ((less(aside7_24466, Value(2.0), 1) && less(get(L5_22216->v, NM(65), SITE(26915)), Value(0.05), 1))) {
{
for (Walk t42516(near14_22310->v); t42516.next();) { Value t_24477 = t42516.now();
if (equal(get(t_24477, NM(83), SITE(26916)), TX(54))) {
{
double k2_24478 = ({ double t42520 = ({ double t42518 = (0.75 * num(get(L5_22216->v, NM(65), SITE(26917)))); (t42518 * num(({ const Value t42517[] = {aside7_24466, Value(2.0), Value(9.0)}; call(G.ease_267, undefined, t42517, uint32_t(3)); }))); }); (t42520 * (1.0 - num(({ const Value t42519[] = {Value(std::fabs((num(X_24464) - num(get(t_24477, NM(103), SITE(26918)))))), Value(14.0), Value(30.0)}; call(G.ease_267, undefined, t42519, uint32_t(3)); })))); });
if (less(Value(k2_24478), ({ const Value t42524 = ({ Value t42522; t42522 = ({ const Value t42523 = best2_24468; if (t42523.none()) goto L42521; get(t42523, NM(152), SITE(26919)); }); L42521: t42522; }); truthy(t42524) ? t42524 : Value(0.04); }), 1)) {
(void)(best2_24468 = ({ const Value t42525[] = {Value((num(get(t_24477, NM(103), SITE(26920))) - num(X_24464))), Value(9.0), Value(k2_24478), TX(2053)}; call(G.from2_597, undefined, t42525, uint32_t(4)); }));
}
}
}
}
}
}
return best2_24468;
}
// function 82255
Value w2592(const Call& c) { Globals& G = *now_; (void)c;     Value d_24793 = c[0]; 
return Value((num(d_24793) - ({ double t43243 = G.TAU35_2639; (t43243 * Jround((num(d_24793) / G.TAU35_2639))); })));
}
// paintOn 93256
Value f2931(Value q2_26695, double al_26696, bool whole3_26680, Value css12_26658, Value c2_26657, Value x02_26652, double a3_26673, Value SP_26654, double b_26674, Value on14_26665, double X0_26676, double X1_26677) { Globals& G = *now_; if (missing(al_26696)) al_26696 = 1.0; 
if (whole3_26680) {
return ({ const Value t46947[] = {q2_26695, Value(al_26696)}; call(css12_26658, undefined, t46947, uint32_t(2)); });
}
Value g_26697 = ({ const Value t46948 = c2_26657; ({ const Value t46949[] = {add(x02_26652, Value((a3_26673 * num(SP_26654)))), Value(0.0), add(add(x02_26652, Value((b_26674 * num(SP_26654)))), Value(1.0)), Value(0.0)}; invoke(t46948, NM(301), SITE(29668), t46949, uint32_t(4)); }); });
{ double e_26698 = 0.0;
for (; (e_26698 <= 8.0); (e_26698 = (e_26698 + 1.0))) {
(void)({ const Value t46951 = g_26697; ({ const Value t46952[] = {Value((e_26698 / 8.0)), ({ const Value t46953[] = {q2_26695, Value((al_26696 * num(({ const Value t46954[] = {({ const Value t46955[] = {({ const Value t46956[] = {Value(X0_26676), Value(X1_26677), Value((e_26698 / 8.0))}; call(G.mix3_265, undefined, t46956, uint32_t(3)); })}; call(on14_26665, undefined, t46955, uint32_t(1)); })}; call(G.clamp4_264, undefined, t46954, uint32_t(1)); }))))}; call(css12_26658, undefined, t46953, uint32_t(2)); })}; invoke(t46951, NM(45), SITE(29669), t46952, uint32_t(2)); }); });
} }
return g_26697;
}
// mk 97307
Value f2969(Value K3_27023, Value x_27019, Value y_27020, double m3_27002, Value z_26997, Value L5_26995, Value zr_26991, Value r4_27014) { Globals& G = *now_; 
return f419(K3_27023, made(SHAPE(76), {x_27019, y_27020, Value(m3_27002), ({ const Value t47525[] = {K3_27023, z_26997}; call(G.near23_2778, undefined, t47525, uint32_t(2)); }), ({ const Value t47526 = K3_27023; ({ const Value t47527[] = {({ const Value t47528 = K3_27023; ({ const Value t47529[] = {get(K3_27023, NM(49), SITE(30044)), get(L5_26995, NM(506), SITE(30045)), ({ const Value t47530 = K3_27023; ({ const Value t47531[] = {z_26997}; invoke(t47530, NM(519), SITE(30046), t47531, uint32_t(1)); }); })}; invoke(t47528, NM(480), SITE(30047), t47529, uint32_t(3)); }); }), Value((less(zr_26991, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t47526, NM(479), SITE(30048), t47527, uint32_t(2)); }); }), r4_27014}), undefined);
}
Value w2969(const Call& c) { (void)c; const Value x_27019 = c.fn->held_()[0]; const Value y_27020 = c.fn->held_()[1]; const double m3_27002 = num(c.fn->held_()[2]); const Value z_26997 = c.fn->held_()[3]; const Value L5_26995 = c.fn->held_()[4]; const Value zr_26991 = c.fn->held_()[5]; const Value r4_27014 = c.fn->held_()[6]; return Value(f2969(c[0], x_27019, y_27020, m3_27002, z_26997, L5_26995, zr_26991, r4_27014)); }
// function 98900
Value w3017(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_27302 = c.fn->held_()[0]; const Value P15_27307 = c.fn->held_()[1]; const Value X_27303 = c.fn->held_()[2]; const Value z_27304 = c.fn->held_()[3]; const Value i_27305 = c.fn->held_()[4];   
(void)f3000(K2_27302, P15_27307, 4.4, 0.9);
(void)({ const Value t48137[] = {K2_27302, ({ const Value t48138 = P15_27307; ({ const Value t48139[] = {Value((-3.0))}; invoke(t48138, NM(481), SITE(30409), t48139, uint32_t(1)); }); }), ({ const Value t48140 = P15_27307; ({ const Value t48141[] = {Value(1.7)}; invoke(t48140, NM(485), SITE(30410), t48141, uint32_t(1)); }); }), Value((3.0 * num(get(P15_27307, NM(302), SITE(30411))))), G.WARM13_3108, Value((0.35 * num(get(get(K2_27302, NM(207), SITE(30412)), NM(65), SITE(30413)))))}; call(G.glow2_2848, undefined, t48137, uint32_t(6)); });
(void)({ const Value t48142 = K2_27302; ({ const Value t48143[] = {add(X_27303, Value(5.7)), z_27304, ({ Obj* t48144 = object(4); copyInto(t48144, ({ const Value t48145 = K2_27302; ({ const Value t48146[] = {i_27305}; invoke(t48145, NM(578), SITE(30414), t48146, uint32_t(1)); }); })); t48144->put(NM(361), TX(1323)); t48144->put(NM(818), TX(2172)); t48144->put(NM(370), Value((-1.0))); Value{t48144}; })}; invoke(t48142, NM(579), SITE(30415), t48143, uint32_t(3)); }); });
(void)({ const Value t48147 = K2_27302; ({ const Value t48148[] = {add(X_27303, Value(3.0)), z_27304, ({ Obj* t48149 = object(4); copyInto(t48149, ({ const Value t48150 = K2_27302; ({ const Value t48151[] = {add(i_27305, Value(1.0))}; invoke(t48150, NM(578), SITE(30416), t48151, uint32_t(1)); }); })); t48149->put(NM(361), TX(1323)); t48149->put(NM(818), TX(2172)); t48149->put(NM(370), Value(1.0)); Value{t48149}; })}; invoke(t48147, NM(579), SITE(30417), t48148, uint32_t(3)); }); });
(void)({ const Value t48152[] = {K2_27302, P15_27307, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_3115, undefined, t48152, uint32_t(6)); });
return undefined;
}
// function 99738
Value w3031(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_27354 = c.fn->held_()[0]; const Value P15_27376 = c.fn->held_()[1]; const double X_27373 = num(c.fn->held_()[2]); const double z_27365 = num(c.fn->held_()[3]); Box* i_27372 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t48315 = get(K2_27354, NM(186), SITE(30501)); invoke(t48315, NM(35), SITE(30502), nullptr, uint32_t(0)); });
(void)({ const Value t48316 = get(K2_27354, NM(186), SITE(30503)); ({ const Value t48317[] = {Value(0.0), Value(({ Value t48321 = ({ const Value t48318 = P15_27376; ({ const Value t48319[] = {Value(0.0)}; invoke(t48318, NM(485), SITE(30504), t48319, uint32_t(1)); }); }); (num(t48321) - num(({ const Value t48320[] = {K2_27354, Value((X_27373 + 6.0)), Value((z_27365 - 1.0))}; call(G.floor5_3112, undefined, t48320, uint32_t(3)); }))); }))}; invoke(t48316, NM(187), SITE(30505), t48317, uint32_t(2)); }); });
{ double j_27379 = 0.0;
for (; (j_27379 < 3.0); (j_27379 = (j_27379 + 1.0))) {
(void)({ const Value t48323 = K2_27354; ({ const Value t48324[] = {Value(((X_27373 + 4.0) + (j_27379 * 1.7))), Value((z_27365 - 1.0)), ({ Obj* t48325 = object(4); copyInto(t48325, ({ const Value t48326 = K2_27354; ({ const Value t48327[] = {({ Value t48328 = i_27372->v; add(t48328, Value(j_27379)); })}; invoke(t48326, NM(578), SITE(30506), t48327, uint32_t(1)); }); })); t48325->put(NM(361), TX(1323)); t48325->put(NM(818), TX(1387)); t48325->put(NM(370), Value((truthy(j_27379) ? (-1.0) : 1.0))); Value{t48325}; })}; invoke(t48323, NM(579), SITE(30507), t48324, uint32_t(3)); }); });
} }
(void)({ const Value t48329 = get(K2_27354, NM(186), SITE(30508)); invoke(t48329, NM(40), SITE(30509), nullptr, uint32_t(0)); });
return undefined;
}
// function 101670
Value w3129(const Call& c) { (void)c;   const Value z_28182 = c.fn->held_()[0];  Value q2_28209 = c[0]; 
return Value((((!equal(get(q2_28209, NM(83), SITE(31585)), TX(486)) && !equal(get(q2_28209, NM(83), SITE(31586)), TX(629))) && !equal(get(q2_28209, NM(83), SITE(31587)), TX(369))) && !(equal(get(q2_28209, NM(83), SITE(31588)), TX(587)) && ({ Value t50092 = get(q2_28209, NM(522), SITE(31589)); less(t50092, add(z_28182, Value(20.0)), 1); }))));
}
// function 103776
Value w3191(const Call& c) { (void)c;   const double X_28711 = num(c.fn->held_()[0]);  Value q2_28713 = c[0]; 
return Value((equal(get(q2_28713, NM(603), SITE(32247)), TX(2196)) && (std::fabs((num(get(q2_28713, NM(103), SITE(32248))) - X_28711)) < 78.0)));
}
// tower4 114141
Value f3381(Value K2_30546, Value P15_30547, double i_30548, double w_30549, double fl_30550) { Globals& G = *now_; 
const Value t55039 = K2_30546; needObject(t55039); Value c2_30551 = get(t55039, NM(186), SITE(34268)); Value L5_30552 = get(t55039, NM(207), SITE(34269)); Value mat5_30554 = ({ const Value t55040[] = {K2_30546}; call(G.near6_3193, undefined, t55040, uint32_t(1)); }); double F6_30555 = 3.25; double form2_30556 = double(i32((num(f3382(1.0, i_30548)) * 4.0)) | i32(0.0)); double y02_30557 = 8.0; double H7_30558 = (y02_30557 + (fl_30550 * F6_30555)); Value wall6_30559 = ({ const Value t55041[] = {((form2_30556 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t55042 = G.PASTEL_3436; element(t55042, double(i32((num(f3382(2.0, i_30548)) * 8.0)) | i32(0.0))); }))}; call(mat5_30554, undefined, t55041, uint32_t(1)); }); Value pale2_30560 = ({ const Value t55043[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_30554, undefined, t55043, uint32_t(1)); }); Value glassy_30561 = ({ const Value t55044 = K2_30546; ({ const Value t55045[] = {({ const Value t55046 = K2_30546; ({ const Value t55047[] = {({ const Value t55048 = K2_30546; ({ const Value t55049[] = {({ const Value t55050 = L5_30552; ({ const Value t55051[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t55050, NM(193), SITE(34270), t55051, uint32_t(1)); }); }), get(L5_30552, NM(506), SITE(34271)), Value(0.28)}; invoke(t55048, NM(480), SITE(34272), t55049, uint32_t(3)); }); }), get(L5_30552, NM(104), SITE(34273)), Value(0.1)}; invoke(t55046, NM(480), SITE(34274), t55047, uint32_t(3)); }); })}; invoke(t55044, NM(479), SITE(34275), t55045, uint32_t(1)); }); }); Value col_30562 = ({ Value t55053 = G.NEON3_3191; element(t55053, ({ Value t55052 = listed({TX(2254), TX(2256), TX(2255), TX(2257)}); element(t55052, double(i32((num(f3382(3.0, i_30548)) * 4.0)) | i32(0.0))); })); }); bool big4_30563 = less(get(P15_30547, NM(302), SITE(34276)), Value(2.4), 1);
(void)({ const Value t55054 = P15_30547; ({ const Value t55055[] = {Value((-1.6)), Value((-1.5)), Value((w_30549 + 3.2)), Value((y02_30557 + 1.5)), ({ const Value t55056[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_30554, undefined, t55056, uint32_t(1)); })}; invoke(t55054, NM(488), SITE(34277), t55055, uint32_t(5)); }); });
(void)({ const Value t55057 = P15_30547; ({ const Value t55058[] = {Value(0.6), Value(0.4), Value((w_30549 - 1.2)), Value(4.0), ({ const Value t55059 = K2_30546; ({ const Value t55060[] = {({ const Value t55061 = K2_30546; ({ const Value t55062[] = {({ const Value t55063 = L5_30552; ({ const Value t55064[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t55063, NM(193), SITE(34278), t55064, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t55065 = L5_30552; ({ const Value t55066[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t55065, NM(220), SITE(34279), t55066, uint32_t(4)); }); }))))}; invoke(t55061, NM(480), SITE(34280), t55062, uint32_t(3)); }); })}; invoke(t55059, NM(479), SITE(34281), t55060, uint32_t(1)); }); })}; invoke(t55057, NM(488), SITE(34282), t55058, uint32_t(5)); }); });
(void)f568(K2_30546, P15_30547, Value(0.6), 0.4, (w_30549 - 1.2), 4.0, Value(i_30548), ({ const Value t55067 = L5_30552; ({ const Value t55068[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t55067, NM(220), SITE(34283), t55068, uint32_t(4)); }); }));
(void)({ const Value t55069 = P15_30547; ({ const Value t55070[] = {Value((-2.0)), Value((y02_30557 - 0.7)), Value((w_30549 + 4.0)), Value(0.9), pale2_30560}; invoke(t55069, NM(488), SITE(34284), t55070, uint32_t(5)); }); });
for (Walk t55071(listed({Value(0.06), Value(0.5), Value(0.94)})); t55071.next();) { Value e_30565 = t55071.now();
(void)({ Value t55078 = ({ const Value t55072[] = {K2_30546, ({ const Value t55073 = P15_30547; ({ const Value t55074[] = {Value(0.0)}; invoke(t55073, NM(481), SITE(34285), t55074, uint32_t(1)); }); }), ({ const Value t55075 = P15_30547; ({ const Value t55076[] = {Value(y02_30557)}; invoke(t55075, NM(485), SITE(34286), t55076, uint32_t(1)); }); }), get(P15_30547, NM(302), SITE(34287)), get(P15_30547, NM(190), SITE(34288))}; call(G.pen5_3196, undefined, t55072, uint32_t(5)); }); double t55079 = (w_30549 * num(e_30565)); double t55080 = double(i32((i_30548 + (num(e_30565) * 9.0))) | i32(0.0)); f3305(K2_30546, t55078, Value(t55079), Value(5.4), Value(t55080), ({ const Value t55077[] = {G.LEAF3_3558}; call(mat5_30554, undefined, t55077, uint32_t(1)); }), undefined); });
}
(void)({ const Value t55081 = P15_30547; ({ const Value t55082[] = {Value(0.0), Value(y02_30557), Value(w_30549), Value((H7_30558 - y02_30557)), wall6_30559}; invoke(t55081, NM(488), SITE(34289), t55082, uint32_t(5)); }); });
(void)({ const Value t55083 = P15_30547; ({ const Value t55084[] = {Value((w_30549 * 0.04)), Value(y02_30557), Value((w_30549 * 0.92)), Value((H7_30558 - y02_30557)), glassy_30561, Value(false)}; invoke(t55083, NM(488), SITE(34290), t55084, uint32_t(6)); }); });
if (less(get(L5_30552, NM(65), SITE(34291)), Value(0.01), 1)) {
{ double g_30566 = 0.0;
for (; (g_30566 < 7.0); (g_30566 = (g_30566 + 1.0))) {
{
Value on14_30567 = ({ const Value t55086 = L5_30552; ({ const Value t55087[] = {({ const Value t55088[] = {Value(i_30548), Value(g_30566), Value(5.0)}; call(G.hash_268, undefined, t55088, uint32_t(3)); }), ({ const Value t55089[] = {Value(i_30548), Value(g_30566), Value(6.0)}; call(G.hash_268, undefined, t55089, uint32_t(3)); })}; invoke(t55086, NM(154), SITE(34292), t55087, uint32_t(2)); }); });
if (less(on14_30567, Value(0.03), 0)) {
continue;
}
(void)({ const Value t55090 = c2_30551; invoke(t55090, NM(119), SITE(34293), nullptr, uint32_t(0)); });
double n3_30568 = 6.0;
{ double f3_30569 = 0.0;
for (; (f3_30569 < fl_30550); (f3_30569 = (f3_30569 + 1.0))) {
{ double e_30570 = 0.0;
for (; (e_30570 < n3_30568); (e_30570 = (e_30570 + 1.0))) {
if (({ double t55094 = double(i32((num(({ const Value t55093[] = {Value(i_30548), Value(f3_30569), Value(e_30570)}; call(G.hash_268, undefined, t55093, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t55094 == g_30566); })) {
(void)({ const Value t55095 = c2_30551; ({ const Value t55096[] = {({ const Value t55097 = P15_30547; ({ const Value t55098[] = {Value((w_30549 * (0.06 + ((e_30570 * 0.9) / n3_30568))))}; invoke(t55097, NM(481), SITE(34294), t55098, uint32_t(1)); }); }), ({ const Value t55099 = P15_30547; ({ const Value t55100[] = {Value(((y02_30557 + (f3_30569 * F6_30555)) + 2.7))}; invoke(t55099, NM(485), SITE(34295), t55100, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_30549 * 0.11) * num(get(P15_30547, NM(302), SITE(34296)))))), Value(Jmax(1.1, (2.0 * num(get(P15_30547, NM(302), SITE(34297))))))}; invoke(t55095, NM(120), SITE(34298), t55096, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t55103 = ({ const Value t55101 = K2_30546; ({ const Value t55102[] = {((g_30566 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM20_3557), Value((0.84 * num(on14_30567)))}; invoke(t55101, NM(479), SITE(34299), t55102, uint32_t(2)); }); }); set(c2_30551, NM(27), t55103, SITE(34300)); t55103; });
(void)({ const Value t55104 = c2_30551; invoke(t55104, NM(204), SITE(34301), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t55105 = c2_30551; invoke(t55105, NM(119), SITE(34302), nullptr, uint32_t(0)); });
{ double f3_30571 = 0.0;
for (; (f3_30571 <= fl_30550); (f3_30571 = (f3_30571 + 1.0))) {
{
Value y_30572 = ({ const Value t55107 = P15_30547; ({ const Value t55108[] = {Value((y02_30557 + (f3_30571 * F6_30555)))}; invoke(t55107, NM(485), SITE(34303), t55108, uint32_t(1)); }); }); double q2_30573 = ({ double t55109 = (f3_30571 * 0.42); (t55109 + (num(f3382(4.0, i_30548)) * 6.0)); }); double a2_30574 = ((form2_30556 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_30573))))) : ((form2_30556 == 1.0) ? (-0.3) : ((form2_30556 == 2.0) ? (truthy(Jmod(double(i32(f3_30571) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_30575 = ((form2_30556 == 0.0) ? ((w_30549 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_30573 + 2.4)))))) : ((form2_30556 == 1.0) ? (w_30549 + 0.3) : ((form2_30556 == 2.0) ? (truthy(Jmod(double(i32(f3_30571) >> (u32(2.0) & 31)), 2.0)) ? (w_30549 + 0.2) : (w_30549 + 1.6)) : (w_30549 + 1.2))));
(void)({ const Value t55110 = c2_30551; ({ const Value t55111[] = {({ const Value t55112 = P15_30547; ({ const Value t55113[] = {Value(a2_30574)}; invoke(t55112, NM(481), SITE(34304), t55113, uint32_t(1)); }); }), y_30572}; invoke(t55110, NM(326), SITE(34305), t55111, uint32_t(2)); }); });
(void)({ const Value t55114 = c2_30551; ({ const Value t55115[] = {({ const Value t55116 = P15_30547; ({ const Value t55117[] = {Value(b_30575)}; invoke(t55116, NM(481), SITE(34306), t55117, uint32_t(1)); }); }), y_30572}; invoke(t55114, NM(276), SITE(34307), t55115, uint32_t(2)); }); });
}
} }
(void)({ const Value t55118 = pale2_30560; set(c2_30551, NM(289), t55118, SITE(34308)); t55118; });
(void)({ const double t55119 = Jmax(1.1, (0.5 * num(get(P15_30547, NM(302), SITE(34309))))); set(c2_30551, NM(290), Value(t55119), SITE(34310)); t55119; });
(void)({ const Value t55120 = c2_30551; invoke(t55120, NM(291), SITE(34311), nullptr, uint32_t(0)); });
if (big4_30563) {
{
(void)({ const double t55121 = 0.7; set(c2_30551, NM(290), Value(t55121), SITE(34312)); t55121; });
(void)({ const Value t55124 = ({ const Value t55122 = K2_30546; ({ const Value t55123[] = {get(K2_30546, NM(49), SITE(34313)), Value(0.3)}; invoke(t55122, NM(479), SITE(34314), t55123, uint32_t(2)); }); }); set(c2_30551, NM(289), t55124, SITE(34315)); t55124; });
(void)({ const Value t55125 = c2_30551; invoke(t55125, NM(119), SITE(34316), nullptr, uint32_t(0)); });
{ double f3_30576 = 0.0;
for (; (f3_30576 < fl_30550); (f3_30576 = (f3_30576 + 1.0))) {
{
Value y_30577 = ({ const Value t55127 = P15_30547; ({ const Value t55128[] = {Value(((y02_30557 + (f3_30576 * F6_30555)) + 1.15))}; invoke(t55127, NM(485), SITE(34317), t55128, uint32_t(1)); }); });
(void)({ const Value t55129 = c2_30551; ({ const Value t55130[] = {({ const Value t55131 = P15_30547; ({ const Value t55132[] = {Value((-0.2))}; invoke(t55131, NM(481), SITE(34318), t55132, uint32_t(1)); }); }), y_30577}; invoke(t55129, NM(326), SITE(34319), t55130, uint32_t(2)); }); });
(void)({ const Value t55133 = c2_30551; ({ const Value t55134[] = {({ const Value t55135 = P15_30547; ({ const Value t55136[] = {Value((w_30549 * 0.3))}; invoke(t55135, NM(481), SITE(34320), t55136, uint32_t(1)); }); }), y_30577}; invoke(t55133, NM(276), SITE(34321), t55134, uint32_t(2)); }); });
(void)({ const Value t55137 = c2_30551; ({ const Value t55138[] = {({ const Value t55139 = P15_30547; ({ const Value t55140[] = {Value((w_30549 * 0.68))}; invoke(t55139, NM(481), SITE(34322), t55140, uint32_t(1)); }); }), y_30577}; invoke(t55137, NM(326), SITE(34323), t55138, uint32_t(2)); }); });
(void)({ const Value t55141 = c2_30551; ({ const Value t55142[] = {({ const Value t55143 = P15_30547; ({ const Value t55144[] = {Value((w_30549 + 0.2))}; invoke(t55143, NM(481), SITE(34324), t55144, uint32_t(1)); }); }), y_30577}; invoke(t55141, NM(276), SITE(34325), t55142, uint32_t(2)); }); });
}
} }
(void)({ const Value t55145 = c2_30551; invoke(t55145, NM(291), SITE(34326), nullptr, uint32_t(0)); });
}
}
if (!(form2_30556 == 1.0)) {
(void)({ const Value t55146 = P15_30547; ({ const Value t55147[] = {Value((w_30549 * 0.44)), Value(y02_30557), Value((w_30549 * 0.1)), Value(((H7_30558 - y02_30557) + 2.0)), wall6_30559}; invoke(t55146, NM(488), SITE(34327), t55147, uint32_t(5)); }); });
}
if ((form2_30556 == 1.0)) {
{
(void)({ const Value t55148 = P15_30547; ({ const Value t55149[] = {listed({listed({Value(0.0), Value(H7_30558)}), listed({Value((w_30549 * 0.2)), Value((H7_30558 + 3.4))}), listed({Value(w_30549), Value((H7_30558 + 6.4))}), listed({Value(w_30549), Value(H7_30558)})}), wall6_30559}; invoke(t55148, NM(487), SITE(34328), t55149, uint32_t(2)); }); });
(void)({ const Value t55150 = P15_30547; ({ const Value t55151[] = {listed({listed({Value((w_30549 * 0.08)), Value((H7_30558 + 0.5))}), listed({Value((w_30549 * 0.22)), Value((H7_30558 + 2.8))}), listed({Value((w_30549 * 0.94)), Value((H7_30558 + 5.4))}), listed({Value((w_30549 * 0.94)), Value((H7_30558 + 0.5))})}), glassy_30561}; invoke(t55150, NM(487), SITE(34329), t55151, uint32_t(2)); }); });
}
} else {
if ((form2_30556 == 3.0)) {
{ double e_30578 = 0.0;
for (; (e_30578 < 3.0); (e_30578 = (e_30578 + 1.0))) {
(void)({ const Value t55153 = P15_30547; ({ const Value t55154[] = {Value((w_30549 * (0.12 + (0.1 * e_30578)))), Value((H7_30558 + (e_30578 * 3.0))), Value((w_30549 * (0.76 - (0.2 * e_30578)))), Value(3.0), (truthy(double(i32(e_30578) & i32(1.0))) ? pale2_30560 : wall6_30559)}; invoke(t55153, NM(488), SITE(34330), t55154, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t55155 = P15_30547; ({ const Value t55156[] = {Value((w_30549 * 0.2)), Value(H7_30558), Value((w_30549 * 0.6)), Value(4.4), pale2_30560}; invoke(t55155, NM(488), SITE(34331), t55156, uint32_t(5)); }); });
}
}
if (less(get(L5_30552, NM(65), SITE(34332)), Value(0.01), 1)) {
{
(void)({ const Value t55157[] = {K2_30546, P15_30547, ((form2_30556 == 1.0) ? listed({listed({listed({Value(0.0), Value((H7_30558 + 0.3))}), listed({Value((w_30549 * 0.2)), Value((H7_30558 + 3.7))}), listed({Value(w_30549), Value((H7_30558 + 6.7))})})}) : listed({listed({listed({Value((w_30549 * 0.1)), Value((H7_30558 + 0.4))}), listed({Value((w_30549 * 0.9)), Value((H7_30558 + 0.4))})}), listed({listed({Value((w_30549 * 0.44)), Value(y02_30557)}), listed({Value((w_30549 * 0.44)), Value(H7_30558)})})})), col_30562, Value(1.3), ({ const Value t55158 = L5_30552; ({ const Value t55159[] = {f3382(7.0, i_30548), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t55158, NM(220), SITE(34333), t55159, uint32_t(4)); }); })}; call(G.tube6_3198, undefined, t55157, uint32_t(6)); });
(void)({ const Value t55160 = P15_30547; ({ const Value t55161[] = {Value((w_30549 * 0.5)), Value((H7_30558 + ((form2_30556 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t55162 = K2_30546; ({ const Value t55163[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L5_30552, NM(65), SITE(34334))}; invoke(t55162, NM(479), SITE(34335), t55163, uint32_t(2)); }); }), Value(false)}; invoke(t55160, NM(349), SITE(34336), t55161, uint32_t(5)); }); });
}
}
return undefined;
}
// put2 117128
Value f3436(Value K2_30962, Value Q6_30963, Value D11_30964, Value X_30965, Value z_30966, Value g_30967, Value o_30968) { Globals& G = *now_; if (missing(o_30968)) o_30968 = Value(object()); 
double pad3_30969 = ({ Value t56089 = get(D11_30964, NM(4), SITE(34995)); (num(t56089) * num(({ const Value t56088 = ({ Value t56087 = G.PAD2_3715; element(t56087, get(D11_30964, NM(83), SITE(34996))); }); truthy(t56088) ? t56088 : Value(1.06); }))); }); double m3_30970 = ({ Value t56090 = get(K2_30962, NM(116), SITE(34997)); (num(t56090) / num(add(z_30966, get(K2_30962, NM(517), SITE(34998))))); }); double hi_30971 = ({ Value t56092 = add(get(D11_30964, NM(140), SITE(34999)), Value(18.0)); Jmin(num(t56092), num(({ const Value t56091[] = {K2_30962, z_30966}; call(G.up2_3716, undefined, t56091, uint32_t(2)); }))); });
(void)({ const Value t56093[] = {K2_30962, glue({get(D11_30964, NM(83), SITE(35000)), TX(254), get(D11_30964, NM(4), SITE(35001)), TX(254), get(D11_30964, NM(140), SITE(35002)), TX(254), get(D11_30964, NM(1731), SITE(35003)), TX(254), Value(hi_30971)}), Value(pad3_30969), Value((-2.0)), Value(hi_30971), ({ const Value t56094 = K2_30962; ({ const Value t56095[] = {X_30965, z_30966}; invoke(t56094, NM(523), SITE(35004), t56095, uint32_t(2)); }); }), ({ const Value t56096 = K2_30962; ({ const Value t56097[] = {g_30967, z_30966}; invoke(t56096, NM(524), SITE(35005), t56097, uint32_t(2)); }); }), Value(m3_30970), Value(function(w3437, "", 1, {D11_30964}, 2)), ({ const Value t56098 = get(o_30968, NM(126), SITE(35006)); !t56098.none() ? t56098 : get(get(K2_30962, NM(207), SITE(35007)), NM(65), SITE(35008)); }), o_30968}; call(G.lay2_7809, undefined, t56093, uint32_t(11)); });
return undefined;
}
// frame 117201
Value f3450(Value K2_31052, Value Q6_31053, Value z_31054, Value col_31055, Value lit8_31056) { Globals& G = *now_; 
if (truthy(get(K2_31052, NM(1728), SITE(35112)))) {
return undefined;
}
const Value t56256 = K2_31052; needObject(t56256); Value c2_31057 = get(t56256, NM(186), SITE(35113)); Value f3_31058 = get(t56256, NM(116), SITE(35114)); Value dz_31059 = get(t56256, NM(517), SITE(35115)); Value PX_31060 = get(t56256, NM(523), SITE(35116)); Value PY_31061 = get(t56256, NM(524), SITE(35117)); Value box11_31062 = get(t56256, NM(488), SITE(35118)); Value right2_31063 = get(t56256, NM(526), SITE(35119)); double dx_31064 = ((7.0 * num(z_31054)) / num(f3_31058)); double i0_31065 = (std::floor((num(element(({ const Value t56257[] = {K2_31052, z_31054}; call(G.span3_3703, undefined, t56257, uint32_t(2)); }), 0.0)) / dx_31064)) - 1.0); double n3_31066 = (std::ceil(({ double t56259 = (num(right2_31063) - num(get(box11_31062, NM(7), SITE(35120)))); (t56259 / ({ double t56258 = (7.0 * num(z_31054)); (t56258 / num(add(z_31054, dz_31059))); })); })) + 3.0); double top3_31067 = (num(get(box11_31062, NM(8), SITE(35121))) - 6.0); Value ys_31068 = Value(array());
bool any2_31069 = false;
{ double i_31074 = 0.0;
for (; (i_31074 < n3_31066); (i_31074 = (i_31074 + 1.0))) {
{
double X_31075 = ((i0_31065 + i_31074) * dx_31064); Value y_31076 = ({ const Value t56261[] = {({ Value t56266 = ({ const Value t56262 = Q6_31053; ({ const Value t56263[] = {Value(X_31075)}; invoke(t56262, NM(611), SITE(35122), t56263, uint32_t(1)); }); }); add(t56266, ({ const Value t56264 = Q6_31053; ({ const Value t56265[] = {Value(X_31075), z_31054}; invoke(t56264, NM(491), SITE(35123), t56265, uint32_t(2)); }); })); }), z_31054}; call(PY_31061, undefined, t56261, uint32_t(2)); });
(void)({ const Value t56267 = ys_31068; ({ const Value t56268[] = {Value(Jmax(top3_31067, num(y_31076)))}; invoke(t56267, NM(2), SITE(35124), t56268, uint32_t(1)); }); });
if (less(y_31076, Value(top3_31067), 1)) {
(void)(any2_31069 = true);
}
}
} }
if (!any2_31069) {
return undefined;
}
Value bottom2_31071 = add(get(K2_31052, NM(521), SITE(35125)), Value(4.0));

(void)({ const Value t56269 = c2_31057; invoke(t56269, NM(119), SITE(35126), nullptr, uint32_t(0)); });
(void)f3452(0.0, n3_31066, i0_31065, dx_31064, ys_31068, c2_31057, top3_31067, Q6_31053, z_31054, bottom2_31071, PX_31060);
(void)({ const Value t56270 = c2_31057; ({ const Value t56271[] = {f3451((n3_31066 - 1.0), PX_31060, i0_31065, dx_31064, z_31054), Value((top3_31067 - 9.0))}; invoke(t56270, NM(276), SITE(35127), t56271, uint32_t(2)); }); });
(void)({ const Value t56272 = c2_31057; ({ const Value t56273[] = {f3451(0.0, PX_31060, i0_31065, dx_31064, z_31054), Value((top3_31067 - 9.0))}; invoke(t56272, NM(276), SITE(35128), t56273, uint32_t(2)); }); });
(void)({ const Value t56274 = c2_31057; invoke(t56274, NM(277), SITE(35129), nullptr, uint32_t(0)); });
(void)({ const Value t56277 = ({ const Value t56275 = K2_31052; ({ const Value t56276[] = {lit8_31056}; invoke(t56275, NM(479), SITE(35130), t56276, uint32_t(1)); }); }); set(c2_31057, NM(27), t56277, SITE(35131)); t56277; });
(void)({ const Value t56278 = c2_31057; invoke(t56278, NM(204), SITE(35132), nullptr, uint32_t(0)); });
double d_31073 = (3.0 + (900.0 / num(add(z_31054, Value(60.0)))));
(void)({ const Value t56279 = c2_31057; invoke(t56279, NM(119), SITE(35133), nullptr, uint32_t(0)); });
(void)f3452(d_31073, n3_31066, i0_31065, dx_31064, ys_31068, c2_31057, top3_31067, Q6_31053, z_31054, bottom2_31071, PX_31060);
(void)({ const Value t56280 = c2_31057; ({ const Value t56281[] = {f3451((n3_31066 - 1.0), PX_31060, i0_31065, dx_31064, z_31054), Value((top3_31067 - 9.0))}; invoke(t56280, NM(276), SITE(35134), t56281, uint32_t(2)); }); });
(void)({ const Value t56282 = c2_31057; ({ const Value t56283[] = {f3451(0.0, PX_31060, i0_31065, dx_31064, z_31054), Value((top3_31067 - 9.0))}; invoke(t56282, NM(276), SITE(35135), t56283, uint32_t(2)); }); });
(void)({ const Value t56284 = c2_31057; invoke(t56284, NM(277), SITE(35136), nullptr, uint32_t(0)); });
(void)({ const Value t56287 = ({ const Value t56285 = K2_31052; ({ const Value t56286[] = {col_31055}; invoke(t56285, NM(479), SITE(35137), t56286, uint32_t(1)); }); }); set(c2_31057, NM(27), t56287, SITE(35138)); t56287; });
(void)({ const Value t56288 = c2_31057; invoke(t56288, NM(204), SITE(35139), nullptr, uint32_t(0)); });
(void)({ const Value t56289 = c2_31057; invoke(t56289, NM(119), SITE(35140), nullptr, uint32_t(0)); });
(void)f3452((d_31073 * 2.6), n3_31066, i0_31065, dx_31064, ys_31068, c2_31057, top3_31067, Q6_31053, z_31054, bottom2_31071, PX_31060);
(void)({ const Value t56290 = c2_31057; ({ const Value t56291[] = {f3451((n3_31066 - 1.0), PX_31060, i0_31065, dx_31064, z_31054), Value((top3_31067 - 9.0))}; invoke(t56290, NM(276), SITE(35141), t56291, uint32_t(2)); }); });
(void)({ const Value t56292 = c2_31057; ({ const Value t56293[] = {f3451(0.0, PX_31060, i0_31065, dx_31064, z_31054), Value((top3_31067 - 9.0))}; invoke(t56292, NM(276), SITE(35142), t56293, uint32_t(2)); }); });
(void)({ const Value t56294 = c2_31057; invoke(t56294, NM(277), SITE(35143), nullptr, uint32_t(0)); });
(void)({ const Value t56299 = ({ const Value t56295 = K2_31052; ({ const Value t56296[] = {({ const Value t56297 = K2_31052; ({ const Value t56298[] = {col_31055, G.BLACK17_3701, Value(0.22)}; invoke(t56297, NM(480), SITE(35144), t56298, uint32_t(3)); }); })}; invoke(t56295, NM(479), SITE(35145), t56296, uint32_t(1)); }); }); set(c2_31057, NM(27), t56299, SITE(35146)); t56299; });
(void)({ const Value t56300 = c2_31057; invoke(t56300, NM(204), SITE(35147), nullptr, uint32_t(0)); });
(void)({ const Value t56301 = c2_31057; invoke(t56301, NM(119), SITE(35148), nullptr, uint32_t(0)); });
(void)f3452(0.0, n3_31066, i0_31065, dx_31064, ys_31068, c2_31057, top3_31067, Q6_31053, z_31054, bottom2_31071, PX_31060);
(void)({ const Value t56306 = ({ const Value t56302 = K2_31052; ({ const Value t56303[] = {({ const Value t56304 = K2_31052; ({ const Value t56305[] = {lit8_31056, G.WHITE20_3700, Value(0.3)}; invoke(t56304, NM(480), SITE(35149), t56305, uint32_t(3)); }); }), Value(0.5)}; invoke(t56302, NM(479), SITE(35150), t56303, uint32_t(2)); }); }); set(c2_31057, NM(289), t56306, SITE(35151)); t56306; });
(void)({ const double t56307 = 0.9; set(c2_31057, NM(290), Value(t56307), SITE(35152)); t56307; });
(void)({ const Value t56308 = c2_31057; invoke(t56308, NM(291), SITE(35153), nullptr, uint32_t(0)); });
return undefined;
}
// edge8 117212
Value f3452(double d2_31078, double n3_31066, double i0_31065, double dx_31064, Value ys_31068, Value c2_31057, double top3_31067, Value Q6_31053, Value z_31054, Value bottom2_31071, Value PX_31060) { Globals& G = *now_; 
{ double i_31079 = 0.0;
for (; (i_31079 < n3_31066); (i_31079 = (i_31079 + 1.0))) {
{
double X_31080 = ((i0_31065 + i_31079) * dx_31064); Value y_31081 = element(ys_31068, i_31079);
(void)({ const Value t56311 = c2_31057; const Value t56312 = element(t56311, (truthy(i_31079) ? TX(257) : TX(258))); ({ const Value t56313[] = {f3451(i_31079, PX_31060, i0_31065, dx_31064, z_31054), (less(y_31081, Value(top3_31067), 2) ? Value(top3_31067) : (less(({ const Value t56315 = Q6_31053; ({ const Value t56316[] = {Value(X_31080), z_31054}; invoke(t56315, NM(491), SITE(35155), t56316, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_31071 : Value((num(y_31081) - (d2_31078 * (1.0 + (0.7 * num(({ const Value t56314[] = {get(Q6_31053, NM(516), SITE(35154)), Value(7201.0), Value((X_31080 / (9.0 + (num(z_31054) * 0.04))))}; call(G.noise_269, undefined, t56314, uint32_t(3)); })))))))))}; call(t56312, t56311, t56313, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 117650
Value w3489(const Call& c) { (void)c;   Box* e_31370 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_31368 = c.fn->held_()[1];  Value B14_31372 = c[0]; 
return f3516(B14_31372, (equal(e_31370->v, Value(0.0)) ? 1.0 : (equal(e_31370->v, Value(2.0)) ? (-1.0) : 0.0)), j_31368);
}
// function 117685
Value w3496(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31299 = c.fn->held_()[0]; const double X_31375 = num(c.fn->held_()[1]); const double z_31377 = num(c.fn->held_()[2]); const double sd_31378 = num(c.fn->held_()[3]); const Value seen4_31297 = c.fn->held_()[4]; const Value K2_31287 = c.fn->held_()[5]; const Value Q6_31288 = c.fn->held_()[6];   
return f3481(TX(2299), Value(X_31375), Value(z_31377), Value(3.0), Value(3.0), Value(Jmod(sd_31378, 3.0)), G.KIOSK_3727, seen4_31297, K2_31287, Q6_31288);
}
// bend2 118756
Value f3627(Value a2_32139, Value b_32140, Value t_32141, Value s2_32142, Value world_32143, Value hour_32144) { Globals& G = *now_; if (missing(hour_32144)) hour_32144 = Value(12.0); 
double v_32145 = (truthy(world_32143) ? Jround((num(({ const Value t58904[] = {world_32143, s2_32142}; call(G.depthAt_3637, undefined, t58904, uint32_t(2)); })) * 40.0)) : 0.0); double d_32146 = (truthy(v_32145) ? Jround((num(({ const Value t58905[] = {Value(Jmod((Jmod(num(hour_32144), 24.0) + 24.0), 24.0))}; call(G.lampDay_3704, undefined, t58905, uint32_t(1)); })) * 30.0)) : 0.0); double g_32147 = (truthy(d_32146) ? Jround((num(({ const Value t58906[] = {world_32143, s2_32142}; call(G.lampOf_3636, undefined, t58906, uint32_t(2)); })) * 24.0)) : 0.0); double k_32148 = ((((v_32145 * 100.0) + d_32146) * 100.0) + g_32147);
Value q2_32149 = ({ const Value t58907 = G.bends_3752; ({ const Value t58908[] = {Value(k_32148)}; invoke(t58907, NM(75), SITE(36747), t58908, uint32_t(1)); }); });
if (!truthy(q2_32149)) {
{
if (less(get(G.bends_3752, NM(111), SITE(36748)), Value(400.0), 1)) {
(void)({ const Value t58909 = G.bends_3752; invoke(t58909, NM(478), SITE(36749), nullptr, uint32_t(0)); });
}
(void)({ const Value t58910 = G.bends_3752; ({ const Value t58911[] = {Value(k_32148), (q2_32149 = f3628((v_32145 / 40.0), (d_32146 / 30.0), (g_32147 / 24.0)))}; invoke(t58910, NM(76), SITE(36750), t58911, uint32_t(2)); }); });
}
}
return q2_32149;
}
Value w3627(const Call& c) { (void)c;  return Value(f3627(c[0], c[1], c[2], c[3], c[4], c[5])); }
// G23 119834
Value f3691(Value X_32716, Value K2_32706) { 
return ({ const Value t60169 = get(K2_32706, NM(515), SITE(37494)); ({ const Value t60170[] = {X_32716}; invoke(t60169, NM(42), SITE(37495), t60170, uint32_t(1)); }); });
}
// dress5 121076
Value f3737(Value K2_33081, Value o_33082, Value z_33083, Value H7_33084) { 
(void)f3701(K2_33081, o_33082, z_33083, H7_33084);
if (!equal(get(o_33082, NM(152), SITE(37944)), TX(2385))) {
return undefined;
}
double id_33085 = Jmod(std::fabs(num(({ const Value t60869 = get(o_33082, NM(80), SITE(37945)); truthy(t60869) ? t60869 : Value(0.0); }))), 97.0);
Value d_33086 = ({ const Value t60870 = get(o_33082, NM(370), SITE(37946)); truthy(t60870) ? t60870 : Value(1.0); }); double m3_33087 = ({ Value t60871 = get(K2_33081, NM(116), SITE(37947)); (num(t60871) / num(add(z_33083, get(K2_33081, NM(517), SITE(37948))))); });
if (!truthy(get(o_33082, NM(172), SITE(37949)))) {
for (Walk t60872(listed({Value((-0.42)), Value(0.4)})); t60872.next();) { Value x_33088 = t60872.now();
{
if ((less(x_33088, Value(0.0), 1) && (Jmod(id_33085, 3.0) == 0.0))) {
continue;
}
Value X_33089 = ({ Value t60873 = get(o_33082, NM(103), SITE(37950)); add(t60873, Value((num(d_33086) * (num(x_33088) - 0.1)))); });
(void)({ Value t60881 = ({ const Value t60874 = K2_33081; ({ const Value t60875[] = {X_33089, z_33083}; invoke(t60874, NM(523), SITE(37951), t60875, uint32_t(2)); }); }); Value t60882 = ({ const Value t60876 = K2_33081; ({ const Value t60877[] = {({ const Value t60878[] = {X_33089}; call(H7_33084, undefined, t60878, uint32_t(1)); }), z_33083}; invoke(t60876, NM(524), SITE(37952), t60877, uint32_t(2)); }); }); f3713(K2_33081, t60881, t60882, m3_33087, made(SHAPE(602), {Value(({ double t60880 = (num(({ const Value t60879 = get(o_33082, NM(80), SITE(37953)); truthy(t60879) ? t60879 : Value(0.0); })) * 3.0); (t60880 + (less(x_33088, Value(0.0), 1) ? 1.0 : 0.0)); })), d_33086, TX(2386), Value(0.5)})); });
}
}
}
(void)f2778(K2_33081, o_33082, z_33083, H7_33084, 0.0, Value(function(w3738, "", 2, {K2_33081, o_33082}, 2)));
return undefined;
}
Value w3737(const Call& c) { (void)c;  return Value(f3737(c[0], c[1], c[2], c[3])); }
// Hs 121126
double f3740(double u_33111, Value R6_33099, Value h4_33105) { 
return (((num(R6_33099) * num(h4_33105)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_33111 * u_33111)))));
}
// function 121128
Value w3741(const Call& c) { (void)c;   const Value x_33098 = c.fn->held_()[0]; const Value R6_33099 = c.fn->held_()[1]; const Value h4_33105 = c.fn->held_()[2];  Value __33112 = c[0]; Value i_33113 = c[1]; 
double a2_33114 = (M_PI * (1.0 - (num(i_33113) / 24.0)));
return listed({add(x_33098, Value((std::cos(a2_33114) * num(R6_33099)))), Value(((std::sin(a2_33114) * num(R6_33099)) * num(h4_33105)))});
}
// r4 122954
Value f3806(double e_33623, Value sd_33610, Value n3_33595, Box* i_33613) { Globals& G = *now_; 
return ({ const Value t61995[] = {sd_33610, Value(((3560.0 + (num(n3_33595) * 10.0)) + e_33623)), i_33613->v}; call(G.hash_268, undefined, t61995, uint32_t(3)); });
}
// wall6 123780
double f3890(Value X_34207, double H7_34167, Value a0_34190, Value b0_34191) { 
return ((f3887(X_34207, H7_34167, a0_34190, b0_34191) < 5.2) ? 0.0 : (f3887(X_34207, H7_34167, a0_34190, b0_34191) - 1.6));
}
Value w3890(const Call& c) { (void)c; const double H7_34167 = num(c.fn->held_()[0]); const Value a0_34190 = c.fn->held_()[1]; const Value b0_34191 = c.fn->held_()[2]; return Value(f3890(c[0], H7_34167, a0_34190, b0_34191)); }
// kombinat 125089
Value f3996(Value K2_35044, Value i_35045, Value T6_35046) { Globals& G = *now_; 
Value P15_35047 = ({ const Value t65849[] = {K2_35044, T6_35046}; call(G.at10_4034, undefined, t65849, uint32_t(2)); }); Value q2_35048 = get(T6_35046, NM(484), SITE(40472)); const Value t65850 = K2_35044; needObject(t65850); Value L5_35049 = get(t65850, NM(207), SITE(40473)); double n3_35050 = 9.0; Value st6_35051 = ({ const Value t65851 = T6_35046; ({ const Value t65852[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t65851, NM(484), SITE(40474), t65852, uint32_t(1)); }); });
(void)({ const Value t65853[] = {K2_35044, P15_35047, Value(190.0), T6_35046}; call(G.quay3_4047, undefined, t65853, uint32_t(4)); });
{ double e_35054 = 0.0;
for (; (e_35054 < 7.0); (e_35054 = (e_35054 + 1.0))) {
{
double a2_35055 = ({ double t65857 = ((-150.0) + (e_35054 * 22.0)); (t65857 + (6.0 * num(({ const Value t65855 = T6_35046; ({ const Value t65856[] = {Value(e_35054)}; invoke(t65855, NM(61), SITE(40475), t65856, uint32_t(1)); }); })))); });
(void)({ const Value t65858 = P15_35047; ({ const Value t65859[] = {Value(a2_35055), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t65860 = T6_35046; ({ const Value t65861[] = {Value((20.0 + e_35054))}; invoke(t65860, NM(61), SITE(40476), t65861, uint32_t(1)); }); }))))), ({ const Value t65862[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_35048, undefined, t65862, uint32_t(1)); })}; invoke(t65858, NM(488), SITE(40477), t65859, uint32_t(5)); }); });
}
} }
{ double e_35056 = 0.0;
for (; (e_35056 < 6.0); (e_35056 = (e_35056 + 1.0))) {
{
double a2_35057 = (14.0 + (e_35056 * 21.0)); double h4_35058 = (34.0 + (40.0 * num(({ const Value t65864 = T6_35046; ({ const Value t65865[] = {Value((40.0 + e_35056))}; invoke(t65864, NM(61), SITE(40478), t65865, uint32_t(1)); }); }))));
(void)({ const Value t65866 = P15_35047; ({ const Value t65867[] = {Value(a2_35057), Value(0.0), Value(5.0), Value(h4_35058), st6_35051}; invoke(t65866, NM(488), SITE(40479), t65867, uint32_t(5)); }); });
(void)({ const Value t65868 = P15_35047; ({ const Value t65869[] = {({ const Value t65870 = global(NM(122), SITE(40480)); ({ const Value t65871[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3997, "", 2, {Value(a2_35057), Value(h4_35058)}, 2))}; invoke(t65870, NM(123), SITE(40481), t65871, uint32_t(2)); }); }), st6_35051, Value(1.0)}; invoke(t65868, NM(210), SITE(40482), t65869, uint32_t(3)); }); });
}
} }
Value l_35052 = Value(array());
{ double e_35061 = 0.0;
for (; (e_35061 < 14.0); (e_35061 = (e_35061 + 1.0))) {
(void)({ const Value t65873 = l_35052; ({ const Value t65874[] = {listed({listed({Value((10.0 + (e_35061 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_35061 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_35061 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t65875 = T6_35046; ({ const Value t65876[] = {Value((60.0 + e_35061))}; invoke(t65875, NM(61), SITE(40483), t65876, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_35061 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t65877 = T6_35046; ({ const Value t65878[] = {Value((60.0 + e_35061))}; invoke(t65877, NM(61), SITE(40484), t65878, uint32_t(1)); }); })))))})})}; invoke(t65873, NM(2), SITE(40485), t65874, uint32_t(2)); }); });
} }
(void)({ const Value t65879 = P15_35047; ({ const Value t65880[] = {l_35052, st6_35051, Value(1.1)}; invoke(t65879, NM(210), SITE(40486), t65880, uint32_t(3)); }); });
for (Walk t65881(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t65881.next();) { const Value t65882 = listOf(t65881.now()); Value a2_35062 = element(t65882, 0.0); Value h4_35063 = element(t65882, 1.0); Value red_35064 = element(t65882, 2.0);
{
(void)({ const Value t65883 = P15_35047; ({ const Value t65884[] = {listed({listed({Value((num(a2_35062) - 3.4)), Value(0.0)}), listed({Value((num(a2_35062) - 2.0)), h4_35063}), listed({add(a2_35062, Value(2.0)), h4_35063}), listed({add(a2_35062, Value(3.4)), Value(0.0)})}), ({ const Value t65885[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_35048, undefined, t65885, uint32_t(1)); })}; invoke(t65883, NM(487), SITE(40487), t65884, uint32_t(2)); }); });
if (truthy(red_35064)) {
{ double e_35065 = 0.0;
for (; (e_35065 < 4.0); (e_35065 = (e_35065 + 1.0))) {
(void)({ const Value t65887 = P15_35047; ({ const Value t65888[] = {Value(({ double t65889 = (num(a2_35062) - 2.8); (t65889 + (0.16 * e_35065)); })), Value((num(h4_35063) * (0.32 + (e_35065 * 0.19)))), Value((5.4 - (0.3 * e_35065))), Value((num(h4_35063) * 0.09)), ({ const Value t65890[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_35048, undefined, t65890, uint32_t(1)); }), Value(false)}; invoke(t65887, NM(488), SITE(40488), t65888, uint32_t(6)); }); });
} }
}
(void)({ const Value t65891[] = {K2_35044, P15_35047, a2_35062, h4_35063, Value(5.0), Value(60.0), Value(0.8), a2_35062}; call(G.steam_3975, undefined, t65891, uint32_t(8)); });
if ((less(({ const Value t65892[] = {K2_35044}; call(G.eve3_3926, undefined, t65892, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K2_35044, NM(507), SITE(40489))) * 2.2)), a2_35062))) > 0.0))) {
(void)({ const Value t65893 = T6_35046; ({ const Value t65894[] = {({ const Value t65895 = P15_35047; ({ const Value t65896[] = {a2_35062}; invoke(t65895, NM(481), SITE(40490), t65896, uint32_t(1)); }); }), ({ const Value t65897 = P15_35047; ({ const Value t65898[] = {h4_35063}; invoke(t65897, NM(485), SITE(40491), t65898, uint32_t(1)); }); }), Value(2.0), G.RED17_3910}; invoke(t65893, NM(66), SITE(40492), t65894, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t65899[] = {K2_35044}; call(G.eve3_3926, undefined, t65899, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_35066 = Value(array());
{ double e_35067 = 0.0;
for (; (e_35067 < 90.0); (e_35067 = (e_35067 + 1.0))) {
(void)({ const Value t65901 = pts3_35066; ({ const Value t65902[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t65903 = T6_35046; ({ const Value t65904[] = {Value((100.0 + e_35067))}; invoke(t65903, NM(61), SITE(40493), t65904, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t65905 = T6_35046; ({ const Value t65906[] = {Value((200.0 + e_35067))}; invoke(t65905, NM(61), SITE(40494), t65906, uint32_t(1)); }); })), 2.4))))})}; invoke(t65901, NM(2), SITE(40495), t65902, uint32_t(1)); }); });
} }
(void)({ const Value t65907[] = {K2_35044, P15_35047, pts3_35066, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t65908[] = {K2_35044}; call(G.eve3_3926, undefined, t65908, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_3256, undefined, t65907, uint32_t(6)); });
}
}
double fl_35053 = (6.0 + (2.0 * num(({ const Value t65909[] = {Value(3.0), Value(9.0), Value((num(get(K2_35044, NM(507), SITE(40496))) * 3.0))}; call(G.noise_269, undefined, t65909, uint32_t(3)); }))));
(void)({ const Value t65910 = P15_35047; ({ const Value t65911[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_35053 * 0.6))), Value((-60.0)), Value((58.0 + fl_35053))}), listed({Value((-57.6)), Value((58.0 + (fl_35053 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t65912 = K2_35044; ({ const Value t65913[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t65912, NM(479), SITE(40497), t65913, uint32_t(2)); }); })}; invoke(t65910, NM(722), SITE(40498), t65911, uint32_t(2)); }); });
(void)({ const Value t65914 = P15_35047; ({ const Value t65915[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st6_35051, Value(1.4)}; invoke(t65914, NM(210), SITE(40499), t65915, uint32_t(3)); }); });
if (less(({ const Value t65916[] = {K2_35044}; call(G.eve3_3926, undefined, t65916, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t65917[] = {K2_35044, ({ const Value t65918 = P15_35047; ({ const Value t65919[] = {Value((-60.0))}; invoke(t65918, NM(481), SITE(40500), t65919, uint32_t(1)); }); }), ({ const Value t65920 = P15_35047; ({ const Value t65921[] = {Value(62.0)}; invoke(t65920, NM(485), SITE(40501), t65921, uint32_t(1)); }); }), Value((30.0 * num(get(P15_35047, NM(302), SITE(40502))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t65922[] = {K2_35044}; call(G.eve3_3926, undefined, t65922, uint32_t(1)); }))))}; call(G.glow3_3197, undefined, t65917, uint32_t(6)); });
}
return undefined;
}
Value w3996(const Call& c) { (void)c;  return Value(f3996(c[0], c[1], c[2])); }
// W9 125205
double f4012(double u_35141, Value K2_35123, Value e_35134, Value s2_35127, double d_35136, Value L__35133) { 
return ({ double t66149 = ((0.22 * std::sin(num(add(Value((({ Value t66148 = get(K2_35123, NM(507), SITE(40614)); (num(t66148) * (2.4 + (num(e_35134) * 0.3))); }) - (u_35141 * 5.0))), s2_35127)))) * u_35141); (t66149 - (((d_35136 * num(L__35133)) * 0.7) * u_35141)); });
}
// function 130113
Value w4162(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_36260 = c.fn->held_()[0]; const Value sc_36257 = c.fn->held_()[1];  Value e_36288 = c[0]; 
Value c2_36289 = get(get(e_36288, NM(1204), SITE(41955)), NM(1077), SITE(41956));
if (!truthy(c2_36289)) {
{
for (Walk t68191(K2_36260); t68191.next();) { Value k_36290 = t68191.now();
if (truthy(get(k_36290, NM(1077), SITE(41957)))) {
{
(void)(c2_36289 = get(k_36290, NM(1077), SITE(41958)));
break;
}
}
}
}
}
return ({ const Value t68192[] = {({ const Value t68193 = sc_36257; ({ const Value t68194[] = {c2_36289, Value(0.5)}; invoke(t68193, NM(512), SITE(41959), t68194, uint32_t(2)); }); }), get(get(e_36288, NM(1204), SITE(41960)), NM(259), SITE(41961))}; call(G.dim6_4213, undefined, t68192, uint32_t(2)); });
}
// function 130179
Value w4185(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36257 = c.fn->held_()[0];  Value e_36337 = c[0]; 
return ({ const Value t68251[] = {sc_36257, get(e_36337, NM(1204), SITE(42041))}; call(G.R__4231, undefined, t68251, uint32_t(2)); });
}
// mantle 130511
Value w4236(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36750 = c[0]; Value out10_36751 = c[1]; Value S03_36752 = c[2]; Value S110_36753 = c[3]; Value all6_36754 = c[4]; const Value t68870 = c[5]; needObject(t68870); Value tun_36755 = get(t68870, NM(1797), SITE(42496)); Value bri_36756 = get(t68870, NM(1813), SITE(42497)); Value town2_36757 = get(t68870, NM(462), SITE(42498)); Value stops2_36758 = get(t68870, NM(1814), SITE(42499)); Value rl2_36759 = c[6]; 
Value w_36760 = get(sc_36750, NM(4), SITE(42500)); Value st6_36761 = get(sc_36750, NM(268), SITE(42501)); Value sd_36762 = get(w_36760, NM(516), SITE(42502)); Value land2_36763 = get(sc_36750, NM(104), SITE(42503)); Value keep4_36764 = ({ const Value t68879 = ({ const Value t68873 = ({ const Value t68872 = out10_36751; Value t68871 = get(t68872, NM(400), SITE(42504)); if (!truthy(t68871)) { t68871 = construct(global(NM(653), SITE(42506)), nullptr, uint32_t(0)); set(t68872, NM(400), t68871, SITE(42505)); } t68871; }); ({ const Value t68874[] = {S03_36752}; invoke(t68873, NM(75), SITE(42507), t68874, uint32_t(1)); }); }); truthy(t68879) ? t68879 : ({ const Value t68877 = ({ const Value t68875 = get(out10_36751, NM(400), SITE(42508)); ({ const Value t68876[] = {S03_36752, f4243(sc_36750, S03_36752, S110_36753)}; invoke(t68875, NM(76), SITE(42509), t68876, uint32_t(2)); }); }); ({ const Value t68878[] = {S03_36752}; invoke(t68877, NM(75), SITE(42510), t68878, uint32_t(1)); }); }); }); Value look7_36765 = ({ Value t68881 = (less(get(sc_36750, NM(559), SITE(42511)), Value(0.25), 1) ? TX(2289) : TX(2)); add(t68881, ({ const Value t68880 = get(st6_36761, NM(1468), SITE(42512)); truthy(t68880) ? t68880 : TX(2); })); }); const Value t68884 = listOf(({ const Value t68882 = w_36760; ({ const Value t68883[] = {Value((num(add(S03_36752, S110_36753)) / 2.0))}; invoke(t68882, NM(658), SITE(42513), t68883, uint32_t(1)); }); })); Value ra_36766 = element(t68884, 0.0); Value rb_36767 = element(t68884, 1.0); Value rt_36768 = element(t68884, 2.0); bool hill2_36769 = (equal(get(get(w_36760, NM(104), SITE(42514)), NM(80), SITE(42515)), TX(527)) && !!truthy(get(({ Value t68885 = get(land2_36763, NM(619), SITE(42516)); element(t68885, (less(rt_36768, Value(0.5), 0) ? ra_36766 : rb_36767)); }), NM(1679), SITE(42517)))); Value kinds4_36770 = ({ Value t68886 = G.CROWNS_4254; element(t68886, (hill2_36769 ? TX(1292) : get(get(w_36760, NM(104), SITE(42518)), NM(80), SITE(42519)))); });
{ Box* j_36771 = box(Value(0.0)); double d_36772 = 5.0;
for (bool t68888 = false;; t68888 = true) { if (t68888) { j_36771 = box(j_36771->v); (j_36771->v = Value((num(j_36771->v) + 1.0)));
(void)(d_36772 = ({ double t68887 = d_36772; (t68887 + (5.4 + (d_36772 * 0.042))); }));
 } if (!(d_36772 < 185.0)) break;
for (Walk t68889(listed({Value((-1.0)), Value(1.0)})); t68889.next();) { Value side8_36773 = t68889.now();
{
double G23_36774 = (5.6 + (d_36772 * 0.038));
{ Box* i_36775 = box(Value(std::ceil((num(S03_36752) / G23_36774))));
for (bool t68890 = false;; t68890 = true) { if (t68890) { i_36775 = box(i_36775->v); (i_36775->v = Value((num(i_36775->v) + 1.0)));
 } if (!less(Value((num(i_36775->v) * G23_36774)), S110_36753, 0)) break;
{
if (less(({ const Value t68891 = get(out10_36751, NM(1810), SITE(42520)); truthy(t68891) ? t68891 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r4_36776 = Value(function(w4237, "r4", 1, {sd_36762, Value(reinterpret_cast<uint64_t>(i_36775), 0), Value(reinterpret_cast<uint64_t>(j_36771), 0), side8_36773}, 2)); double X_36777 = ({ double t68893 = (num(S110_36753) - 0.01); Jmin(t68893, (num(({ Value t68892 = i_36775->v; add(t68892, Value((0.9 * num(f4237(Value(0.0), sd_36762, i_36775, j_36771, side8_36773))))); })) * G23_36774)); });
if (truthy(({ const Value t68903 = ({ const Value t68899 = ({ const Value t68894 = tun_36755; ({ const Value t68895[] = {Value(function(w4238, "", 1, {Value(X_36777)}, 2))}; invoke(t68894, NM(73), SITE(42521), t68895, uint32_t(1)); }); }); truthy(t68899) ? t68899 : ({ const bool t68898 = less(side8_36773, Value(0.0), 1); !t68898 ? Value(t68898) : ({ const Value t68896 = stops2_36758; ({ const Value t68897[] = {Value(function(w4239, "", 1, {Value(X_36777)}, 2))}; invoke(t68896, NM(73), SITE(42522), t68897, uint32_t(1)); }); }); }); }); truthy(t68903) ? t68903 : ({ const bool t68902 = (d_36772 < 60.0); !t68902 ? Value(t68902) : ({ const Value t68900 = town2_36757; ({ const Value t68901[] = {Value(function(w4240, "", 1, {Value(X_36777)}, 2))}; invoke(t68900, NM(73), SITE(42523), t68901, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_36778 = ({ const Value t68904 = sc_36750; ({ const Value t68905[] = {Value(X_36777), out10_36751}; invoke(t68904, NM(178), SITE(42524), t68905, uint32_t(2)); }); }); double D11_36779 = ({ double t68906 = d_36772; (t68906 * (1.0 + (0.1 * (num(f4237(Value(1.0), sd_36762, i_36775, j_36771, side8_36773)) - 0.5)))); }); Value o_36780 = add((less(side8_36773, Value(0.0), 0) ? get(p_36778, NM(768), SITE(42525)) : get(p_36778, NM(774), SITE(42526))), Value(D11_36779)); Value z_36781 = ({ const Value t68907 = sc_36750; ({ const Value t68908[] = {p_36778, Value((num(side8_36773) * num(o_36780)))}; invoke(t68907, NM(776), SITE(42527), t68908, uint32_t(2)); }); }); Value h4_36782 = ({ const Value t68909 = sc_36750; ({ const Value t68910[] = {p_36778, side8_36773, o_36780, Value(X_36777)}; invoke(t68909, NM(775), SITE(42528), t68910, uint32_t(4)); }); }); double hx7_36783 = (num(({ const Value t68911 = sc_36750; ({ const Value t68912[] = {({ const Value t68913 = sc_36750; ({ const Value t68914[] = {Value((X_36777 + 3.0)), out10_36751}; invoke(t68913, NM(178), SITE(42529), t68914, uint32_t(2)); }); }), side8_36773, o_36780, Value((X_36777 + 3.0))}; invoke(t68911, NM(775), SITE(42530), t68912, uint32_t(4)); }); })) - num(h4_36782)); double hd_36784 = (num(({ const Value t68915 = sc_36750; ({ const Value t68916[] = {p_36778, side8_36773, add(o_36780, Value(3.0)), Value(X_36777)}; invoke(t68915, NM(775), SITE(42531), t68916, uint32_t(4)); }); })) - num(h4_36782)); double steep3_36785 = (Jhypot(hx7_36783, hd_36784) / 3.0);
if (truthy(({ const bool t68918 = ((steep3_36785 < 0.32) || (steep3_36785 > 2.4)); t68918 ? Value(t68918) : ({ const Value t68917[] = {keep4_36764, Value(X_36777), Value(D11_36779), side8_36773}; call(G.held3_4264, undefined, t68917, uint32_t(4)); }); }))) {
continue;
}
double k_36786 = f4057(sc_36750, Value(X_36777), z_36781, Value(D11_36779), Value(steep3_36785));
if (((k_36786 < 0.3) || ({ Value t68926 = f4237(Value(2.0), sd_36762, i_36775, j_36771, side8_36773); less(t68926, Value(({ double t68925 = ({ double t68922 = (0.94 * num(({ const Value t68919[] = {Value(k_36786), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t68919, uint32_t(3)); }))); (t68922 * num((hill2_36769 ? ({ const Value t68920[] = {Value(0.62), Value(0.16), ({ const Value t68921[] = {Value(steep3_36785), Value(0.65), Value(1.25)}; call(G.ease_267, undefined, t68921, uint32_t(3)); })}; call(G.mix3_265, undefined, t68920, uint32_t(3)); }) : Value(1.0)))); }); (t68925 * num(({ const Value t68923 = land2_36763; ({ const Value t68924[] = {Value(X_36777), z_36781}; invoke(t68923, NM(137), SITE(42532), t68924, uint32_t(2)); }); }))); })), 1); }))) {
continue;
}
if (truthy(({ const bool t68931 = less(({ const Value t68927 = land2_36763; ({ const Value t68928[] = {Value(X_36777), Value(((less(side8_36773, Value(0.0), 0) ? 36.0 : 49.0) + D11_36779)), side8_36773}; invoke(t68927, NM(531), SITE(42533), t68928, uint32_t(3)); }); }), Value(1.4), 1); !t68931 ? Value(t68931) : ({ const Value t68929 = bri_36756; ({ const Value t68930[] = {Value(function(w4241, "", 1, {Value(X_36777)}, 2))}; invoke(t68929, NM(73), SITE(42534), t68930, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const Value t68941 = ({ const bool t68938 = !equal(({ const Value t68932 = sc_36750; ({ const Value t68933[] = {Value(X_36777), z_36781, h4_36782}; invoke(t68932, NM(777), SITE(42535), t68933, uint32_t(3)); }); }), null); t68938 ? Value(t68938) : ({ const Value t68937 = ({ const bool t68934 = less(side8_36773, Value(0.0), 0); !t68934 ? Value(t68934) : lengthOf(rl2_36759, SITE(42536)); }); !truthy(t68937) ? t68937 : Value(less(({ const Value t68935 = get(sc_36750, NM(342), SITE(42537)); ({ const Value t68936[] = {rl2_36759, Value(X_36777), add(Value(30.0), o_36780)}; invoke(t68935, NM(478), SITE(42538), t68936, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t68941) ? t68941 : get(({ const Value t68939 = sc_36750; ({ const Value t68940[] = {Value(X_36777), z_36781, h4_36782, side8_36773}; invoke(t68939, NM(1792), SITE(42539), t68940, uint32_t(4)); }); }), NM(514), SITE(42540)); }))) {
continue;
}
double up6_36787 = (4.0 / steep3_36785); double uX_36788 = (X_36777 + (up6_36787 * hx7_36783)); bool deep4_36789 = (less(j_36771->v, Value(1.0), 1) && ({ Value t68947 = ({ const Value t68942 = sc_36750; ({ const Value t68943[] = {({ const Value t68944 = sc_36750; ({ const Value t68945[] = {Value(uX_36788), out10_36751}; invoke(t68944, NM(178), SITE(42541), t68945, uint32_t(2)); }); }), side8_36773, Value(({ double t68946 = (num(o_36780) - D11_36779); Jmax(t68946, num(add(o_36780, Value((up6_36787 * hd_36784))))); })), Value(uX_36788)}; invoke(t68942, NM(775), SITE(42542), t68943, uint32_t(4)); }); }); less(t68947, add(h4_36782, Value(2.5)), 1); })); Value kind3_36790 = ({ const Value t68948[] = {sc_36750, Value(X_36777), z_36781, f4237(Value(12.0), sd_36762, i_36775, j_36771, side8_36773), kinds4_36770}; call(G.kindAt2_4263, undefined, t68948, uint32_t(5)); }); Value at19_36791 = ({ const Value t68949[] = {Value(D11_36779), Value((num(get(p_36778, NM(552), SITE(42543))) - num(h4_36782)))}; call(G.stood_4261, undefined, t68949, uint32_t(2)); }); Value name_36792 = ({ const Value t68950[] = {kind3_36790, at19_36791, ({ Value t68951 = G.LOW8_4257; element(t68951, (hill2_36769 ? TX(1292) : get(get(w_36760, NM(104), SITE(42544)), NM(80), SITE(42545)))); }), Value(D11_36779), Value((num(get(p_36778, NM(552), SITE(42546))) - num(h4_36782)))}; call(G.young_4262, undefined, t68950, uint32_t(5)); });
{ Box* m3_36798 = box(Value(0.0));
for (bool t68952 = false;; t68952 = true) { if (t68952) { m3_36798 = box(m3_36798->v); (m3_36798->v = Value((num(m3_36798->v) + 1.0)));
 } if (!({ Value t68953 = m3_36798->v; less(t68953, Value(((less(at19_36791, Value(28.0), 0) && less(j_36771->v, Value(3.0), 0)) ? 2.0 : 1.0)), 0); })) break;
{
Value X2_36799 = (truthy(m3_36798->v) ? ({ const Value t68954[] = {Value((X_36777 + (((num(f4237(add(Value(20.0), m3_36798->v), sd_36762, i_36775, j_36771, side8_36773)) - 0.5) * 1.7) * G23_36774))), S03_36752, Value((num(S110_36753) - 0.01))}; call(G.clamp4_264, undefined, t68954, uint32_t(3)); }) : Value(X_36777)); Value o2_36800 = (truthy(m3_36798->v) ? Value(({ double t68955 = ((num(o_36780) - D11_36779) + 3.6); Jmax(t68955, num(add(o_36780, Value((((num(f4237(add(Value(24.0), m3_36798->v), sd_36762, i_36775, j_36771, side8_36773)) - 0.5) * 1.5) * G23_36774))))); })) : o_36780); Value p2_36801 = (truthy(m3_36798->v) ? ({ const Value t68956 = sc_36750; ({ const Value t68957[] = {X2_36799, out10_36751}; invoke(t68956, NM(178), SITE(42547), t68957, uint32_t(2)); }); }) : p_36778); Value h22_36802 = ({ const Value t68958 = sc_36750; ({ const Value t68959[] = {p2_36801, side8_36773, o2_36800, X2_36799}; invoke(t68958, NM(1812), SITE(42548), t68959, uint32_t(4)); }); });
if (equal(h22_36802, null)) {
continue;
}
if (truthy(({ const Value t68967 = m3_36798->v; !truthy(t68967) ? t68967 : ({ const Value t68966 = ({ const Value t68961 = ({ const Value t68960[] = {keep4_36764, X2_36799, Value(((num(o2_36800) - num(o_36780)) + D11_36779)), side8_36773}; call(G.held3_4264, undefined, t68960, uint32_t(4)); }); truthy(t68961) ? t68961 : Value((std::fabs((num(h22_36802) - num(h4_36782))) > 9.0)); }); truthy(t68966) ? t68966 : Value(!equal(({ const Value t68962 = sc_36750; ({ const Value t68963[] = {X2_36799, ({ const Value t68964 = sc_36750; ({ const Value t68965[] = {p2_36801, Value((num(side8_36773) * num(o2_36800)))}; invoke(t68964, NM(776), SITE(42549), t68965, uint32_t(2)); }); }), h22_36802}; invoke(t68962, NM(777), SITE(42550), t68963, uint32_t(3)); }); }), null)); }); }))) {
continue;
}
(void)({ double t68972 = (less(at19_36791, Value(12.0), 0) ? (1.3 + (1.3 * num(f4237(add(Value(5.0), m3_36798->v), sd_36762, i_36775, j_36771, side8_36773)))) : ({ Value t68969 = ({ const Value t68968[] = {name_36792, f4237(add(Value(5.0), m3_36798->v), sd_36762, i_36775, j_36771, side8_36773), Value(steep3_36785), at19_36791}; call(G.grown4_4259, undefined, t68968, uint32_t(4)); }); (num(t68969) * (truthy(m3_36798->v) ? 0.8 : 1.0)); })); Value t68973 = ({ const Value t68970[] = {name_36792, at19_36791}; call(G.below3_4260, undefined, t68970, uint32_t(2)); }); Value t68974 = (truthy(m3_36798->v) ? Value(function(w4242, "", 1, {r4_36776, Value(reinterpret_cast<uint64_t>(m3_36798), 0), sd_36762, Value(reinterpret_cast<uint64_t>(i_36775), 0), Value(reinterpret_cast<uint64_t>(j_36771), 0), side8_36773}, 2)) : r4_36776); Value t68975 = ({ Value t68971 = i_36775->v; add(t68971, m3_36798->v); }); f4247(out10_36751, all6_36754, st6_36761, p2_36801, side8_36773, o2_36800, X2_36799, h22_36802, hx7_36783, hd_36784, name_36792, Value(t68972), t68973, t68974, num(t68975), look7_36765, Value(0.0), Value((deep4_36789 || less(m3_36798->v, Value(0.0), 1))), undefined); });
}
} }
}
} }
}
}
} }
return undefined;
}
// function 130600
Value w4264(const Call& c) { (void)c;     Value i_36971 = c[0]; 
return (equal(get(i_36971, NM(83), SITE(42768)), TX(592)) ? Value((num(get(i_36971, NM(103), SITE(42762))) - 45.0)) : (equal(get(i_36971, NM(83), SITE(42767)), TX(61)) ? Value((num(get(i_36971, NM(103), SITE(42763))) - 130.0)) : (equal(get(i_36971, NM(83), SITE(42766)), TX(595)) ? Value((num(get(i_36971, NM(103), SITE(42764))) - 20.0)) : get(i_36971, NM(103), SITE(42765)))));
}
// function 130645
Value w4275(const Call& c) { (void)c;   const double X_37023 = num(c.fn->held_()[0]);  Value q3_37037 = c[0]; 
return Value((std::fabs((X_37023 - num(get(q3_37037, NM(103), SITE(42819))))) < 170.0));
}
// hill 132108
Value f4369(Value w_37782, Value X_37783, Value d_37784, Value h4_37785, Value side8_37786) { Globals& G = *now_; 
for (Walk t70547(({ const Value t70548[] = {w_37782, X_37783}; call(G.near9_4353, undefined, t70548, uint32_t(2)); })); t70547.next();) { Value t_37787 = t70547.now();
{
double e0_37788 = ({ double t70549 = (num(X_37783) - num(get(t_37787, NM(103), SITE(43613)))); Jmin(t70549, (num(get(t_37787, NM(101), SITE(43614))) - num(X_37783))); });
if (((((e0_37788 < (-G.REACH8_4347)) || less(d_37784, Value(300.0), 1)) || (less(d_37784, Value(0.0), 0) && (e0_37788 < 0.0))) || ((e0_37788 < 0.0) && less(d_37784, Value((num(({ const Value t70550[] = {Value(e0_37788)}; call(G.wing3_4354, undefined, t70550, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H7_37789 = ({ const Value t70551 = w_37782; ({ const Value t70552[] = {X_37783}; invoke(t70551, NM(42), SITE(43615), t70552, uint32_t(1)); }); }); Value far8_37790 = ({ const Value t70553[] = {Value(std::fabs(num(d_37784))), Value(7.0), Value(46.0)}; call(G.ease_267, undefined, t70553, uint32_t(3)); }); double n3_37791 = (({ double t70554 = (num(X_37783) - num(get(t_37787, NM(103), SITE(43616)))); (t70554 < (num(get(t_37787, NM(101), SITE(43617))) - num(X_37783))); }) ? 0.0 : 5.0); double e_37792 = (e0_37788 + (num(far8_37790) * ({ double t70557 = (9.0 * num(({ const Value t70555[] = {get(w_37782, NM(516), SITE(43618)), add(Value((1180.0 + n3_37791)), side8_37786), Value((num(d_37784) / 34.0))}; call(G.noise_269, undefined, t70555, uint32_t(3)); }))); (t70557 + (3.0 * num(({ const Value t70556[] = {get(w_37782, NM(516), SITE(43619)), add(Value((1190.0 + n3_37791)), side8_37786), Value((num(d_37784) / 9.0))}; call(G.noise_269, undefined, t70556, uint32_t(3)); })))); }))); double most2_37793 = Jmin(64.0, (14.0 + (0.16 * ({ Value t70558 = get(t_37787, NM(101), SITE(43620)); (num(t70558) - num(get(t_37787, NM(103), SITE(43621)))); }))));
double y_37794 = ((e_37792 >= 0.0) ? ({ double t70566 = (G.TOP6_4346 + (most2_37793 * (1.0 - std::exp((((-e_37792) * 0.72) / most2_37793))))); (t70566 + ({ Value t70565 = ({ const Value t70559[] = {Value(e_37792), Value(4.0), Value(40.0)}; call(G.ease_267, undefined, t70559, uint32_t(3)); }); (num(t70565) * ({ double t70564 = (4.0 * num(({ const Value t70560[] = {get(w_37782, NM(516), SITE(43622)), add(Value(1200.0), side8_37786), Value(({ double t70561 = (num(X_37783) / 47.0); (t70561 + (num(d_37784) / 60.0)); }))}; call(G.noise_269, undefined, t70560, uint32_t(3)); }))); (t70564 + (1.3 * num(({ const Value t70562[] = {get(w_37782, NM(516), SITE(43623)), Value(1203.0), Value(({ double t70563 = (num(X_37783) / 15.0); (t70563 + (num(d_37784) / 11.0)); }))}; call(G.noise_269, undefined, t70562, uint32_t(3)); })))); })); })); }) : ({ double t70567 = G.TOP6_4346; (t70567 * Jpow(Jmax(0.0, (1.0 + (e_37792 / G.RUN3_4345))), 1.12)); }));
if ((y_37794 <= 0.0)) {
continue;
}
Value up6_37795 = ({ const Value t70568[] = {add(H7_37789, Value(y_37794)), Value(({ Value t70569 = h4_37785; Jmin(num(t70569), num(add(H7_37789, Value(y_37794)))); })), ({ const Value t70570[] = {Value(std::fabs(num(d_37784))), Value(60.0), Value(250.0)}; call(G.ease_267, undefined, t70570, uint32_t(3)); })}; call(G.mix3_265, undefined, t70568, uint32_t(3)); });
(void)(h4_37785 = Value((((e_37792 >= 0.0) && (e0_37788 >= 0.0)) ? Jmax(num(up6_37795), num(({ const Value t70571[] = {up6_37795, h4_37785, ({ const Value t70572[] = {Value(std::fabs(num(d_37784))), Value(60.0), Value(250.0)}; call(G.ease_267, undefined, t70572, uint32_t(3)); })}; call(G.mix3_265, undefined, t70571, uint32_t(3)); }))) : ({ Value t70575 = h4_37785; Jmax(num(t70575), num(({ const Value t70573[] = {h4_37785, up6_37795, ({ const Value t70574[] = {Value(y_37794), Value(0.0), Value(2.4)}; call(G.ease_267, undefined, t70574, uint32_t(3)); })}; call(G.mix3_265, undefined, t70573, uint32_t(3)); }))); }))));
}
}
return h4_37785;
}
// mid6 132496
double f4419(Value p_38235) { 
return (num(({ double t71405 = (-num(get(p_38235, NM(768), SITE(44016)))); add(Value(t71405), get(p_38235, NM(774), SITE(44017))); })) / 2.0);
}
// function 137535
Value w4584(const Call& c) { (void)c;     Value s2_39578 = c[0]; 
return get(s2_39578, NM(176), SITE(45242));
}
// function 137885
Value w4609(const Call& c) { Globals& G = *now_; (void)c;     Value q2_39705 = c[0]; 
return Value(({ Value t73890 = get(q2_39705, NM(140), SITE(45642)); less(t73890, Value(({ double t73889 = G.SLIM2_4530; (t73889 * num(get(q2_39705, NM(4), SITE(45643)))); })), 0); }));
}
// function 137992
Value w4646(const Call& c) { (void)c;     Value v_39877 = c[0]; 
return element(v_39877, 1.0);
}
// deep4 138227
double f4704(Value p_40150, Value q2_40151) { 
return ({ double t74553 = f4703(p_40150, q2_40151); (t74553 + ({ double t74551 = (-f4703(p_40150, q2_40151)); double t74552 = ({ Value t74548 = f4702(p_40150, (num(({ Value t74547 = element(get(q2_40151, NM(7), SITE(46190)), 1.0); add(t74547, element(get(q2_40151, NM(7), SITE(46191)), 3.0)); })) / 2.0), q2_40151); (num(t74548) - num(f4700(q2_40151))); }); Jmax(Jmax(t74551, t74552), ({ Value t74550 = f4702(q2_40151, (num(({ Value t74549 = element(get(p_40150, NM(7), SITE(46192)), 1.0); add(t74549, element(get(p_40150, NM(7), SITE(46193)), 3.0)); })) / 2.0), p_40150); (num(t74550) - num(f4700(p_40150))); })); })); });
}
// yard 138635
Value f4756(Value sc_40492, Value i_40493, Value out10_40494, Value mid6_40495, Value off3_40496, double sg_40497, Value doors4_40498, Value walk6_40499) { Globals& G = *now_; 
Value f3_40500 = get(i_40493, NM(628), SITE(46543)); Value cols3_40501 = construct(global(NM(653), SITE(46544)), nullptr, uint32_t(0)); Value at19_40503 = Value(function(w4758, "at19", 2, {off3_40496, cols3_40501, sc_40492, mid6_40495, Value(sg_40497), out10_40494}, 2));
(void)f4727(f3_40500);
Value lots_40505 = construct(global(NM(653), SITE(46545)), nullptr, uint32_t(0));
for (Walk t74981(get(f3_40500, NM(117), SITE(46546))); t74981.next();) { Value s2_40517 = t74981.now();
if (!truthy(get(s2_40517, NM(176), SITE(46547)))) {
{
Value e_40518 = ({ const Value t74982 = lots_40505; ({ const Value t74983[] = {get(s2_40517, NM(1318), SITE(46548))}; invoke(t74982, NM(75), SITE(46549), t74983, uint32_t(1)); }); });
if (!truthy(e_40518)) {
(void)({ const Value t74984 = lots_40505; ({ const Value t74985[] = {get(s2_40517, NM(1318), SITE(46550)), (e_40518 = listed({Value(1000000000.0), Value((-1000000000.0)), Value(1000000000.0), Value(0.0)}))}; invoke(t74984, NM(76), SITE(46551), t74985, uint32_t(2)); }); });
}
(void)({ Value t74988 = e_40518; ({ const double t74987 = ({ Value t74986 = element(e_40518, 0.0); Jmin(num(t74986), num(get(s2_40517, NM(321), SITE(46552)))); }); put(t74988, Value(0.0), Value(t74987)); t74987; }); });
(void)({ Value t74991 = e_40518; ({ const double t74990 = ({ Value t74989 = element(e_40518, 1.0); Jmax(num(t74989), num(get(s2_40517, NM(322), SITE(46553)))); }); put(t74991, Value(1.0), Value(t74990)); t74990; }); });
for (Walk t74992(listed({Value(0.0), Value(0.5), Value(1.0)})); t74992.next();) { Value u_40519 = t74992.now();
for (Walk t74993(listed({Value(0.0), Value(0.5), Value(1.0)})); t74993.next();) { Value v_40520 = t74993.now();
{
Value x_40521 = ({ const Value t74994[] = {get(s2_40517, NM(321), SITE(46554)), get(s2_40517, NM(322), SITE(46555)), u_40519}; call(G.mix3_265, undefined, t74994, uint32_t(3)); }); Value b_40522 = ({ Value t74995 = get(s2_40517, NM(129), SITE(46556)); add(t74995, Value((num(get(s2_40517, NM(1084), SITE(46557))) * num(v_40520)))); }); Value p_40523 = f4757(x_40521, cols3_40501, sc_40492, mid6_40495, sg_40497, out10_40494);
(void)({ Value t75001 = e_40518; ({ const double t75000 = ({ Value t74998 = element(e_40518, 2.0); Value t74999 = f4759(x_40521, b_40522, walk6_40499, sc_40492, off3_40496, mid6_40495, sg_40497, cols3_40501, out10_40494); Jmin(Jmin(num(t74998), num(t74999)), num(({ const Value t74996 = sc_40492; ({ const Value t74997[] = {p_40523, Value(1.0), add(off3_40496, b_40522), Value((num(mid6_40495) - (sg_40497 * num(x_40521))))}; invoke(t74996, NM(775), SITE(46558), t74997, uint32_t(4)); }); }))); }); put(t75001, Value(2.0), Value(t75000)); t75000; }); });
}
}
}
}
}
}
for (Walk t75002(({ const Value t75003 = lots_40505; invoke(t75003, NM(1419), SITE(46559), nullptr, uint32_t(0)); })); t75002.next();) { Value e_40524 = t75002.now();
{
Value d_40525 = ({ const Value t75004 = doors4_40498; ({ const Value t75005[] = {Value(function(w4760, "", 1, {e_40524}, 2))}; invoke(t75004, NM(208), SITE(46560), t75005, uint32_t(1)); }); });
(void)({ const Value t75008 = f4759(({ const Value t75007 = d_40525; !t75007.none() ? t75007 : Value((num(({ Value t75006 = element(e_40524, 0.0); add(t75006, element(e_40524, 1.0)); })) / 2.0)); }), Value(0.0), walk6_40499, sc_40492, off3_40496, mid6_40495, sg_40497, cols3_40501, out10_40494); put(e_40524, Value(3.0), t75008); t75008; });
}
}
Value p0_40506 = f4757(Value(0.0), cols3_40501, sc_40492, mid6_40495, sg_40497, out10_40494);
return made(SHAPE(712), {off3_40496, listed({get(p0_40506, NM(186), SITE(46561)), get(p0_40506, NM(126), SITE(46562))}), listed({Value(0.0), Value(0.0)}), listed({Value(((-sg_40497) * num(get(p0_40506, NM(126), SITE(46563))))), Value((sg_40497 * num(get(p0_40506, NM(186), SITE(46564)))))}), listed({get(p0_40506, NM(186), SITE(46565)), get(p0_40506, NM(126), SITE(46566))}), Value(function(w4761, "body", 1, {lots_40505, out10_40494, at19_40503, Value(sg_40497), walk6_40499, sc_40492, off3_40496, mid6_40495, cols3_40501}, 2)), at19_40503, Value(function(w4763, "sheet", 3, {at19_40503, f3_40500, lots_40505, out10_40494, off3_40496, cols3_40501, sc_40492, mid6_40495, Value(sg_40497), walk6_40499}, 2))});
}
// hall5 139876
double f4860(double n3_41105, Value s2_41106) { Globals& G = *now_; 
return ((less(s2_41106, Value(0.0), 0) && (n3_41105 == 1.0)) ? 0.0 : ((less(s2_41106, Value(0.0), 0) && (n3_41105 == 0.0)) ? 1.0 : ((less(({ const Value t76368[] = {Value(5.0), Value(n3_41105), add(s2_41106, Value(2.0))}; call(G.hash_268, undefined, t76368, uint32_t(3)); }), Value(0.3), 0) && ((n3_41105 * G.G15_4619) < 330.0)) ? 2.0 : 1.0)));
}
// function 145175
Value w5222(const Call& c) { (void)c;   const Value rod4_42817 = c.fn->held_()[0];   
return rod4_42817;
}
// pic4 145258
Value f5249(Value l_43507, Value which_43508, Value n3_43509, Value N36_43461, Value V32_43460, Value put7_42583, double tw_42545, double kE_42547, double S44_42535, double sideY_42544, double th2_42546, double TT_42537, Value V5_42582, Value len3_42541) { Globals& G = *now_; 
double r4_43510 = (equal(which_43508, TX(132)) ? 1.0 : 0.0); Value N8_43511 = f5238(({ const Value t79887[] = {n3_43509}; call(G.norm2_4764, undefined, t79887, uint32_t(1)); }));
for (Walk t79888(f5247(l_43507)); t79888.next();) { Value t_43512 = t79888.now();
for (Walk t79889(({ const Value t79890 = t_43512; ({ const Value t79891[] = {V32_43460}; invoke(t79890, NM(16), SITE(49528), t79891, uint32_t(1)); }); })); t79889.next();) { Value p_43513 = t79889.now();
(void)f5117(p_43513, ({ Value t79892 = (truthy(r4_43510) ? Value((-num(element(p_43513, 0.0)))) : element(p_43513, 0.0)); f5116(t79892, element(p_43513, 1.0), Value(r4_43510), tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537); }), Value(0.25), Value((r4_43510 + 1.0)), N8_43511, V5_42582, len3_42541);
}
}
return undefined;
}
Value w5249(const Call& c) { (void)c; const Value N36_43461 = c.fn->held_()[0]; const Value V32_43460 = c.fn->held_()[1]; const Value put7_42583 = c.fn->held_()[2]; const double tw_42545 = num(c.fn->held_()[3]); const double kE_42547 = num(c.fn->held_()[4]); const double S44_42535 = num(c.fn->held_()[5]); const double sideY_42544 = num(c.fn->held_()[6]); const double th2_42546 = num(c.fn->held_()[7]); const double TT_42537 = num(c.fn->held_()[8]); const Value V5_42582 = c.fn->held_()[9]; const Value len3_42541 = c.fn->held_()[10]; return Value(f5249(c[0], c[1], c[2], N36_43461, V32_43460, put7_42583, tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537, V5_42582, len3_42541)); }
// function 151118
Value w5352(const Call& c) { (void)c;   const Value k_44208 = c.fn->held_()[0];  Value n3_44209 = c[0]; 
return Value((num(n3_44209) * num(k_44208)));
}
// order2 155991
Value f5397(Value cars6_44618, Value by3_44619) { Globals& G = *now_; if (missing(by3_44619)) by3_44619 = TX(2863); 
Value fun_44620 = Value(function(w5398, "fun", 1, {}, 2)); Value l_44621 = ({ const Value t82096 = cars6_44618; ({ const Value t82097[] = {Value(function(w5399, "", 1, {fun_44620}, 2))}; invoke(t82096, NM(70), SITE(51053), t82097, uint32_t(1)); }); }); Value last4_44622 = made(SHAPE(794), {G.FUN_5144, ({ const Value t82100 = ({ const Value t82098 = cars6_44618; ({ const Value t82099[] = {fun_44620}; invoke(t82098, NM(70), SITE(51054), t82099, uint32_t(1)); }); }); ({ const Value t82101[] = {Value(function(w5400, "", 2, {}, 2))}; invoke(t82100, NM(78), SITE(51055), t82101, uint32_t(1)); }); })});
if (equal(by3_44619, TX(2864))) {
return ({ const Value t82104 = listed({made(SHAPE(794), {TX(2), ({ const Value t82102 = l_44621; ({ const Value t82103[] = {f5401(TX(2864))}; invoke(t82102, NM(78), SITE(51056), t82103, uint32_t(1)); }); })}), last4_44622}); ({ const Value t82105[] = {Value(function(w5403, "", 1, {}, 2))}; invoke(t82104, NM(70), SITE(51057), t82105, uint32_t(1)); }); });
}
if (equal(by3_44619, TX(2865))) {
{
Value g_44632 = Value(object());
for (Walk t82106(({ const Value t82107 = l_44621; ({ const Value t82108[] = {f5401(TX(2865))}; invoke(t82107, NM(78), SITE(51058), t82108, uint32_t(1)); }); })); t82106.next();) { Value c2_44633 = t82106.now();
(void)({ const Value t82112 = ({ const Value t82110 = g_44632; const Value t82111 = glue({Value((std::floor((num(get(c2_44633, NM(652), SITE(51059))) / 10.0)) * 10.0)), TX(295)}); Value t82109 = element(t82110, t82111); if (!truthy(t82109)) { t82109 = Value(array()); put(t82110, t82111, t82109); } t82109; }); ({ const Value t82113[] = {c2_44633}; invoke(t82112, NM(2), SITE(51060), t82113, uint32_t(1)); }); });
}
return ({ const Value t82119 = ({ Arr* t82114 = array(2); spread(t82114, ({ const Value t82117 = ({ const Value t82115 = global(NM(50), SITE(51061)); ({ const Value t82116[] = {g_44632}; invoke(t82115, NM(71), SITE(51062), t82116, uint32_t(1)); }); }); ({ const Value t82118[] = {Value(function(w5404, "", 1, {}, 2))}; invoke(t82117, NM(16), SITE(51063), t82118, uint32_t(1)); }); })); t82114->push(last4_44622); Value{t82114}; }); ({ const Value t82120[] = {Value(function(w5405, "", 1, {}, 2))}; invoke(t82119, NM(70), SITE(51064), t82120, uint32_t(1)); }); });
}
}
return ({ const Value t82126 = ({ Arr* t82121 = array(2); spread(t82121, ({ const Value t82124 = ({ const Value t82122 = G.NAMES9_5143; ({ const Value t82123[] = {Value(0.0), Value((-1.0))}; invoke(t82122, NM(74), SITE(51065), t82123, uint32_t(2)); }); }); ({ const Value t82125[] = {Value(function(w5406, "", 1, {l_44621}, 2))}; invoke(t82124, NM(16), SITE(51066), t82125, uint32_t(1)); }); })); t82121->push(last4_44622); Value{t82121}; }); ({ const Value t82127[] = {Value(function(w5408, "", 1, {}, 2))}; invoke(t82126, NM(70), SITE(51067), t82127, uint32_t(1)); }); });
}
// function 155993
Value w5403(const Call& c) { (void)c;     Value g_44631 = c[0]; 
return lengthOf(get(g_44631, NM(1516), SITE(51072)), SITE(51073));
}
// function 165249
Value w5499(const Call& c) { (void)c;   const Value y_45333 = c.fn->held_()[0]; const Value dy_45334 = c.fn->held_()[1]; const Value fz_45336 = c.fn->held_()[2]; const Value e_45332 = c.fn->held_()[3]; const Value l_45331 = c.fn->held_()[4]; const Value x_45329 = c.fn->held_()[5]; const Value grey2_45335 = c.fn->held_()[6];  Value L5_45344 = c[0]; Value k_45345 = c[1]; 
Value Y_45346 = add(y_45333, Value((num(k_45345) * num(dy_45334))));
Box* z_45347 = box(fz_45336); Box* short2_45348 = box(Value(0.0)); Box* T6_45349 = box(undefined);
for (Walk t83450(listed({listed({fz_45336, Value(0.0)}), listed({Value((num(fz_45336) - 1.0)), Value(0.0)}), listed({Value((num(fz_45336) - 2.0)), Value(0.0)}), listed({Value((num(fz_45336) - 1.0)), Value(1.0)}), listed({Value((num(fz_45336) - 2.5)), Value(1.0)})})); t83450.next();) { Value t_45350 = t83450.now();
{
(void)({ const Value t83451 = t_45350; const Value t83452 = listOf(t83451); z_45347->v = element(t83452, 0.0); short2_45348->v = element(t83452, 1.0); t83451; });
(void)(T6_45349->v = ({ const Value t83453 = L5_45344; ({ const Value t83454[] = {Value(function(w5500, "", 1, {Value(reinterpret_cast<uint64_t>(z_45347), 0), Value(reinterpret_cast<uint64_t>(short2_45348), 0), x_45329}, 2))}; invoke(t83453, NM(16), SITE(52047), t83454, uint32_t(1)); }); }));
if (({ Value t83458 = ({ Value t83457 = ({ const Value t83455 = T6_45349->v; ({ const Value t83456[] = {Value(function(w5501, "", 2, {}, 2)), Value(0.0)}; invoke(t83455, NM(132), SITE(52048), t83456, uint32_t(2)); }); }); add(t83457, Value((9.0 * (num(lengthOf(L5_45344, SITE(52049))) - 1.0)))); }); less(t83458, Value((num(e_45332) - num(l_45331))), 2); })) {
break;
}
}
}
(void)({ const Value t83459 = L5_45344; ({ const Value t83460[] = {Value(function(w5502, "", 2, {Value(reinterpret_cast<uint64_t>(T6_45349), 0), L5_45344, e_45332, l_45331, x_45329, Value(reinterpret_cast<uint64_t>(short2_45348), 0), Y_45346, Value(reinterpret_cast<uint64_t>(z_45347), 0), grey2_45335}, 2))}; invoke(t83459, NM(21), SITE(52050), t83460, uint32_t(1)); }); });
return undefined;
}
// function 165541
Value w5525(const Call& c) { (void)c;     const Value t83764 = listOf(c[0]); Value a3_45500 = element(t83764, 0.0); Value b_45501 = element(t83764, 1.0); 
return glue({({ const Value t83765 = a3_45500; ({ const Value t83766[] = {Value(1.0)}; invoke(t83765, NM(437), SITE(52366), t83766, uint32_t(1)); }); }), TX(1), ({ const Value t83767 = b_45501; ({ const Value t83768[] = {Value(1.0)}; invoke(t83767, NM(437), SITE(52367), t83768, uint32_t(1)); }); })});
}
// open11 171466
bool f5606(Value s2_45893, Value k_45894) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_130, k_45894), NM(1771), SITE(53225))) || ({ Value t84584 = get(s2_45893, NM(91), SITE(53226)); less(t84584, Value((12.0 * num(get(element(G.KITS_130, k_45894), NM(2178), SITE(53227))))), 3); }));
}
// function 173418
Value w5764(const Call& c) { (void)c;     Value c2_46385 = c[0]; 
return listed({get(c2_46385, NM(532), SITE(54402)), made(SHAPE(906), {get(get(c2_46385, NM(1274), SITE(54403)), NM(91), SITE(54404)), ({ const Value t85802 = get(c2_46385, NM(1458), SITE(54405)); ({ const Value t85803[] = {Value(function(w5765, "", 1, {}, 2))}; invoke(t85802, NM(16), SITE(54406), t85803, uint32_t(1)); }); }), ({ const Value t85804 = get(c2_46385, NM(1458), SITE(54407)); ({ const Value t85805[] = {Value(function(w5766, "", 1, {}, 2))}; invoke(t85804, NM(16), SITE(54408), t85805, uint32_t(1)); }); }), get(get(c2_46385, NM(1274), SITE(54409)), NM(2073), SITE(54410)), ({ const Value t85806 = get(c2_46385, NM(1458), SITE(54411)); ({ const Value t85807[] = {Value(function(w5767, "", 1, {}, 2))}; invoke(t85806, NM(16), SITE(54412), t85807, uint32_t(1)); }); }), get(c2_46385, NM(1198), SITE(54413)), get(get(c2_46385, NM(1274), SITE(54414)), NM(755), SITE(54415)), Value(!!truthy(get(get(c2_46385, NM(1274), SITE(54416)), NM(2281), SITE(54417))))})});
}
// function 176293
Value w5981(const Call& c) { (void)c;     Value x_47171 = c[0]; Value y_47172 = c[1]; 
return Value(({ Value t88926 = ({ const Value t88922 = regex(TX(3971), ""); ({ const Value t88923[] = {x_47171}; invoke(t88922, NM(72), SITE(57387), t88923, uint32_t(1)); }); }); (num(t88926) - num(({ const Value t88924 = regex(TX(3971), ""); ({ const Value t88925[] = {y_47172}; invoke(t88924, NM(72), SITE(57388), t88925, uint32_t(1)); }); }))); }));
}
// function 177108
Value w6020(const Call& c) { (void)c;     Value p3_47278 = c[0]; 
(void)({ const Value t89235 = p3_47278; ({ const Value t89236[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1837)}; invoke(t89235, NM(61), SITE(57647), t89236, uint32_t(5)); }); });
(void)({ const Value t89237 = p3_47278; ({ const Value t89238[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1902)}; invoke(t89237, NM(61), SITE(57648), t89238, uint32_t(5)); }); });
return undefined;
}
// function 177465
Value w6071(const Call& c) { (void)c;     Value p2_47463 = c[0]; 
return ({ const Value t89602 = p2_47463; ({ const Value t89603[] = {Value(0.033), Value(0.0), Value(function(w6072, "", 1, {}, 2))}; invoke(t89602, NM(638), SITE(57854), t89603, uint32_t(3)); }); });
}
// hang3 177992
Value f6102(Value id_47599, Value f3_47600, Value P15_47591, Value p_47597, Value X_47595, Value B14_47596, Value k_47594) { 
Value q2_47601 = element(get(P15_47591, NM(81), SITE(58059)), id_47599);
if (truthy(q2_47601)) {
(void)({ const Value t89885 = p_47597; ({ const Value t89886[] = {({ const Value t89887[] = {get(q2_47601, NM(7), SITE(58060))}; call(X_47595, undefined, t89887, uint32_t(1)); }), Value((num(B14_47596) - (num(get(q2_47601, NM(8), SITE(58061))) * num(k_47594)))), f3_47600}; invoke(t89885, NM(81), SITE(58062), t89886, uint32_t(3)); }); });
}
return undefined;
}
// function 179740
Value w6261(const Call& c) { (void)c;   const double L5_48079 = num(c.fn->held_()[0]); const Value dim15_48076 = c.fn->held_()[1]; const Value R6_48073 = c.fn->held_()[2]; const Value d_48075 = c.fn->held_()[3];  Value p2_48166 = c[0]; 
double S03_48167 = (L5_48079 * 0.1);
(void)({ const Value t91291 = p2_48166; ({ const Value t91292[] = {listed({listed({Value(S03_48167), Value(0.82)}), listed({Value((S03_48167 + 3.1)), Value(0.82)}), listed({Value((S03_48167 + 3.1)), Value(2.15)}), listed({Value((S03_48167 + 2.7)), Value(2.15)})}), ({ const Value t91293[] = {TX(4447)}; call(dim15_48076, undefined, t91293, uint32_t(1)); })}; invoke(t91291, NM(124), SITE(58816), t91292, uint32_t(2)); }); });
{ double r4_48169 = 0.0;
for (; (r4_48169 < 6.0); (r4_48169 = (r4_48169 + 1.0))) {
{
double y_48170 = (0.95 + (r4_48169 * 0.2)); double a2_48171 = ((S03_48167 + 0.4) + (r4_48169 * 0.42));
{ double q2_48172 = a2_48171;
for (; (q2_48172 < (S03_48167 + 3.0)); (void)(q2_48172 = (q2_48172 + 0.13))) {
if (less(call(R6_48073, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t91296 = p2_48166; ({ const Value t91297[] = {Value(q2_48172), Value((y_48170 + 0.1)), Value(0.05), ({ const Value t91298[] = {({ Value t91299 = listed({TX(4448), TX(1836), TX(4162), TX(1943), TX(4449), TX(660)}); element(t91299, double(i32((num(call(R6_48073, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim15_48076, undefined, t91298, uint32_t(1)); }), Value(0.0)}; invoke(t91296, NM(171), SITE(58817), t91297, uint32_t(5)); }); });
(void)({ const Value t91300 = p2_48166; ({ const Value t91301[] = {Value(q2_48172), Value((y_48170 + 0.19)), Value(0.034), ({ const Value t91302[] = {({ Value t91303 = listed({TX(4450), TX(4451), TX(4144)}); element(t91303, double(i32((num(call(R6_48073, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim15_48076, undefined, t91302, uint32_t(1)); }), Value(0.0)}; invoke(t91300, NM(171), SITE(58818), t91301, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t91304 = p2_48166; ({ const Value t91305[] = {listed({listed({Value((S03_48167 + 2.2)), Value(2.55)}), listed({Value((S03_48167 + 3.35)), Value(2.75)}), listed({Value((S03_48167 + 3.35)), Value(2.68)}), listed({Value((S03_48167 + 2.2)), Value(2.47)})}), ({ const Value t91306[] = {TX(4133)}; call(dim15_48076, undefined, t91306, uint32_t(1)); })}; invoke(t91304, NM(124), SITE(58819), t91305, uint32_t(2)); }); });
(void)({ const Value t91307 = p2_48166; ({ const Value t91308[] = {Value((S03_48167 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t91309[] = {TX(1884)}; call(dim15_48076, undefined, t91309, uint32_t(1)); }), Value(0.0)}; invoke(t91307, NM(61), SITE(58820), t91308, uint32_t(6)); }); });
double T03_48168 = (L5_48079 * 0.56);
(void)({ const Value t91310 = p2_48166; ({ const Value t91311[] = {Value(T03_48168), Value(0.8), Value(0.9), Value(2.5), ({ const Value t91312[] = {TX(1837)}; call(dim15_48076, undefined, t91312, uint32_t(1)); })}; invoke(t91310, NM(61), SITE(58821), t91311, uint32_t(5)); }); });
(void)({ const Value t91313 = p2_48166; ({ const Value t91314[] = {Value((T03_48168 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t91315[] = {TX(1868)}; call(dim15_48076, undefined, t91315, uint32_t(1)); })}; invoke(t91313, NM(61), SITE(58822), t91314, uint32_t(5)); }); });
(void)({ const Value t91316 = p2_48166; ({ const Value t91317[] = {Value((T03_48168 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_48075, Value(0.5), 0) ? TX(4419) : ({ const Value t91318[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim15_48076, undefined, t91318, uint32_t(1)); }))}; invoke(t91316, NM(61), SITE(58823), t91317, uint32_t(5)); }); });
(void)({ const Value t91319 = p2_48166; ({ const Value t91320[] = {Value((T03_48168 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(315)}; invoke(t91319, NM(61), SITE(58824), t91320, uint32_t(5)); }); });
(void)({ const Value t91321 = p2_48166; ({ const Value t91322[] = {TX(4452), Value((T03_48168 + 0.45)), Value(2.5), Value(0.2), TX(4453), TX(11), Value(600.0)}; invoke(t91321, NM(174), SITE(58825), t91322, uint32_t(7)); }); });
(void)({ const Value t91323 = p2_48166; ({ const Value t91324[] = {TX(4454), Value((T03_48168 + 0.45)), Value(2.12), Value(0.085), ({ const Value t91325[] = {TX(4455)}; call(dim15_48076, undefined, t91325, uint32_t(1)); })}; invoke(t91323, NM(174), SITE(58826), t91324, uint32_t(5)); }); });
(void)({ const Value t91326 = p2_48166; ({ const Value t91327[] = {TX(4456), Value((T03_48168 + 0.45)), Value(2.0), Value(0.085), ({ const Value t91328[] = {TX(4455)}; call(dim15_48076, undefined, t91328, uint32_t(1)); })}; invoke(t91326, NM(174), SITE(58827), t91327, uint32_t(5)); }); });
for (Walk t91329(listed({Value((L5_48079 * 0.04)), Value((L5_48079 * 0.5)), Value((L5_48079 * 0.97))})); t91329.next();) { Value a2_48173 = t91329.now();
{
(void)({ const Value t91330 = p2_48166; ({ const Value t91331[] = {a2_48173, Value(0.8), Value(0.07), Value(3.3), ({ const Value t91332[] = {TX(1842)}; call(dim15_48076, undefined, t91332, uint32_t(1)); }), Value(0.0)}; invoke(t91330, NM(61), SITE(58828), t91331, uint32_t(6)); }); });
(void)({ const Value t91333 = p2_48166; ({ const Value t91334[] = {Value((num(a2_48173) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t91335[] = {TX(4457)}; call(dim15_48076, undefined, t91335, uint32_t(1)); })}; invoke(t91333, NM(61), SITE(58829), t91334, uint32_t(5)); }); });
for (Walk t91336(listed({Value((-0.1)), Value(0.14)})); t91336.next();) { Value q2_48174 = t91336.now();
{
(void)({ const Value t91337 = p2_48166; ({ const Value t91338[] = {add(a2_48173, q2_48174), Value(4.1), Value(0.07), (less(d_48075, Value(0.5), 0) ? TX(4458) : ({ const Value t91339[] = {TX(4459)}; call(dim15_48076, undefined, t91339, uint32_t(1)); })), Value(0.0)}; invoke(t91337, NM(171), SITE(58830), t91338, uint32_t(5)); }); });
if (less(d_48075, Value(0.5), 0)) {
(void)({ const Value t91340 = p2_48166; ({ const Value t91341[] = {add(a2_48173, q2_48174), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t91340, NM(470), SITE(58831), t91341, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t91342 = p2_48166; ({ const Value t91343[] = {Value(0.0), Value(0.0), Value(L5_48079), Value(0.86), ({ const Value t91344[] = {TX(4460)}; call(dim15_48076, undefined, t91344, uint32_t(1)); })}; invoke(t91342, NM(61), SITE(58832), t91343, uint32_t(5)); }); });
{ double a2_48175 = 0.0;
for (; (a2_48175 < L5_48079); (void)(a2_48175 = (a2_48175 + 1.2))) {
(void)({ const Value t91346 = p2_48166; ({ const Value t91347[] = {listed({listed({Value(a2_48175), Value(0.0)}), listed({Value(a2_48175), Value(0.86)})}), TX(4461), Value(0.012)}; invoke(t91346, NM(117), SITE(58833), t91347, uint32_t(3)); }); });
} }
(void)({ const Value t91348 = p2_48166; ({ const Value t91349[] = {Value(0.0), Value(0.8), Value(L5_48079), Value(0.07), ({ const Value t91350[] = {TX(4378)}; call(dim15_48076, undefined, t91350, uint32_t(1)); }), Value(0.0)}; invoke(t91348, NM(61), SITE(58834), t91349, uint32_t(6)); }); });
(void)({ const Value t91351 = p2_48166; ({ const Value t91352[] = {TX(4462), Value((L5_48079 * 0.3)), Value(0.36), Value(0.22), ({ const Value t91353[] = {TX(4463)}; call(dim15_48076, undefined, t91353, uint32_t(1)); }), TX(11), Value(600.0)}; invoke(t91351, NM(174), SITE(58835), t91352, uint32_t(7)); }); });
return undefined;
}
// function 180414
Value w6290(const Call& c) { (void)c;     Value p2_48280 = c[0]; 
(void)({ const Value t91761 = p2_48280; ({ const Value t91762[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(4545)}; invoke(t91761, NM(61), SITE(59060), t91762, uint32_t(5)); }); });
(void)({ const Value t91763 = p2_48280; ({ const Value t91764[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(4546)}; invoke(t91763, NM(61), SITE(59061), t91764, uint32_t(5)); }); });
return undefined;
}
// function 180519
Value w6318(const Call& c) { (void)c;     Value p3_48321 = c[0]; 
(void)({ const Value t91919 = p3_48321; ({ const Value t91920[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(4355), Value(1.0), Value(0.008)}; invoke(t91919, NM(61), SITE(59136), t91920, uint32_t(7)); }); });
(void)({ const Value t91921 = p3_48321; ({ const Value t91922[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(1831), Value(1.0), Value(0.008)}; invoke(t91921, NM(61), SITE(59137), t91922, uint32_t(7)); }); });
(void)({ const Value t91923 = p3_48321; ({ const Value t91924[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(4588), Value(0.0)}; invoke(t91923, NM(61), SITE(59138), t91924, uint32_t(6)); }); });
return undefined;
}
// shedStar 181596
Value w6376(const Call& c) { Globals& G = *now_; (void)c;     const Value t92382 = c[0]; needObject(t92382); Value P15_48483 = get(t92382, NM(887), SITE(59372)); 
Value X_48484 = get(P15_48483, NM(186), SITE(59373)); double y02_48485 = 0.73; Value r4_48486 = ({ const Value t92383[] = {TX(3052), add(X_48484, Value(1.3))}; construct(G.Way2_6065, t92383, uint32_t(2)); }); Value z_48487 = ({ const Value t92384[] = {TX(3071), Value((num(X_48484) - 1.2))}; construct(G.Way2_6065, t92384, uint32_t(2)); }); Value y_48488 = ({ const Value t92385[] = {TX(3155), Value((num(X_48484) - 2.7))}; construct(G.Way2_6065, t92385, uint32_t(2)); });
(void)({ const Value t92396 = ({ const Value t92394 = ({ const Value t92392 = ({ const Value t92390 = ({ const Value t92388 = ({ const Value t92386 = r4_48486; ({ const Value t92387[] = {Value((-1.0))}; invoke(t92386, NM(169), SITE(59374), t92387, uint32_t(1)); }); }); ({ const Value t92389[] = {TX(1212), Value(2.7)}; invoke(t92388, NM(1140), SITE(59375), t92389, uint32_t(2)); }); }); ({ const Value t92391[] = {TX(4244), Value(1.2), made(SHAPE(1041), {made(SHAPE(1042), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92390, NM(1140), SITE(59376), t92391, uint32_t(3)); }); }); ({ const Value t92393[] = {TX(1378), Value(9.0)}; invoke(t92392, NM(1140), SITE(59377), t92393, uint32_t(2)); }); }); ({ const Value t92395[] = {TX(1240), Value(9.0)}; invoke(t92394, NM(1140), SITE(59378), t92395, uint32_t(2)); }); }); invoke(t92396, NM(101), SITE(59379), nullptr, uint32_t(0)); });
(void)({ const Value t92407 = ({ const Value t92405 = ({ const Value t92403 = ({ const Value t92401 = ({ const Value t92399 = ({ const Value t92397 = z_48487; ({ const Value t92398[] = {Value((-1.0))}; invoke(t92397, NM(169), SITE(59380), t92398, uint32_t(1)); }); }); ({ const Value t92400[] = {TX(634), Value(2.4)}; invoke(t92399, NM(1140), SITE(59381), t92400, uint32_t(2)); }); }); ({ const Value t92402[] = {Value(1.0)}; invoke(t92401, NM(169), SITE(59382), t92402, uint32_t(1)); }); }); ({ const Value t92404[] = {TX(286), Value(2.2)}; invoke(t92403, NM(1140), SITE(59383), t92404, uint32_t(2)); }); }); ({ const Value t92406[] = {TX(928), Value(40.0)}; invoke(t92405, NM(1140), SITE(59384), t92406, uint32_t(2)); }); }); invoke(t92407, NM(101), SITE(59385), nullptr, uint32_t(0)); });
(void)({ const Value t92416 = ({ const Value t92414 = ({ const Value t92412 = ({ const Value t92410 = ({ const Value t92408 = y_48488; ({ const Value t92409[] = {Value((num(X_48484) - 1.95)), Value(0.9)}; invoke(t92408, NM(1136), SITE(59386), t92409, uint32_t(2)); }); }); ({ const Value t92411[] = {Value(1.0)}; invoke(t92410, NM(169), SITE(59387), t92411, uint32_t(1)); }); }); ({ const Value t92413[] = {TX(1212), Value(5.4)}; invoke(t92412, NM(1140), SITE(59388), t92413, uint32_t(2)); }); }); ({ const Value t92415[] = {TX(4670), Value(40.0)}; invoke(t92414, NM(1140), SITE(59389), t92415, uint32_t(2)); }); }); invoke(t92416, NM(101), SITE(59390), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w6377, "view", 1, {X_48484, Value(y02_48485)}, 2)), listed({listed({Value(0.2), TX(3071), TX(4671)}), listed({Value(4.0), TX(3071), TX(4672)}), listed({Value(8.2), TX(3052), TX(4677)}), listed({Value(13.5), TX(3071), TX(4679)})}), listed({listed({Value(2.87), TX(1080), Value(5.0)}), listed({Value(10.9), TX(1443)})}), Value(function(w6378, "at", 1, {z_48487, r4_48486, y_48488, X_48484, Value(y02_48485)}, 0))});
}
// view 181618
Value w6385(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48499 = c.fn->held_()[0];  Value t_48502 = c[0]; 
return (less(t_48502, Value(7.2), 0) ? listed({Value((num(X_48499) - 0.1)), Value(1.0), ({ const Value t92475[] = {Value(1.5), Value(1.75), ({ const Value t92476[] = {t_48502, Value(0.0), Value(6.0)}; call(G.S37_6224, undefined, t92476, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92475, uint32_t(3)); })}) : (less(t_48502, Value(12.2), 0) ? listed({({ const Value t92477[] = {add(X_48499, Value(0.16)), add(X_48499, Value(0.34)), ({ const Value t92478[] = {t_48502, Value(9.6), Value(10.8)}; call(G.S37_6224, undefined, t92478, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92477, uint32_t(3)); }), ({ const Value t92479[] = {Value(1.02), Value(0.66), ({ const Value t92480[] = {t_48502, Value(9.6), Value(10.8)}; call(G.S37_6224, undefined, t92480, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92479, uint32_t(3)); }), ({ const Value t92481[] = {Value(5.4), Value(5.8), ({ const Value t92482[] = {t_48502, Value(9.6), Value(10.8)}; call(G.S37_6224, undefined, t92482, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92481, uint32_t(3)); })}) : listed({X_48499, Value(1.0), Value(1.7)})));
}
// function 181853
Value w6434(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48661 = c.fn->held_()[0];  Value q2_48668 = c[0]; 
return ({ const Value t92749[] = {t_48661, q2_48668, add(q2_48668, Value(0.35))}; call(G.on7_6225, undefined, t92749, uint32_t(3)); });
}
// function 181961
Value w6477(const Call& c) { (void)c;   const Value X_48786 = c.fn->held_()[0]; const double dx_48794 = num(c.fn->held_()[1]); const Value t_48793 = c.fn->held_()[2]; const bool off3_48798 = truthy(c.fn->held_()[3]);  Value p_48801 = c[0]; 
return ({ const Value t92957 = p_48801; ({ const Value t92958[] = {add(X_48786, Value(dx_48794)), Value((-0.04)), Value(function(w6478, "", 1, {t_48793, Value(off3_48798)}, 2))}; invoke(t92957, NM(638), SITE(59773), t92958, uint32_t(3)); }); });
}
// function 182084
Value w6519(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48913 = c[0]; 
return ({ const Value t93178[] = {p2_48913, Value(0.6)}; call(G.sack_2510, undefined, t93178, uint32_t(2)); });
}
// at 182374
Value w6564(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_49132 = c.fn->held_()[0]; const Value cy_49133 = c.fn->held_()[1]; const Value c2_49130 = c.fn->held_()[2]; const Value mx_49134 = c.fn->held_()[3];  Value t_49135 = c[0]; 
double u_49136 = ({ Value t93595 = ({ const Value t93593[] = {t_49135, Value(0.7), Value(1.2)}; call(G.S39_6282, undefined, t93593, uint32_t(3)); }); (num(t93595) * (1.0 - num(({ const Value t93594[] = {t_49135, Value(2.6), Value(3.1)}; call(G.S39_6282, undefined, t93594, uint32_t(3)); })))); }); Value x_49137 = add(cx_49132, Value((0.13 * u_49136))); Value y_49138 = add(cy_49133, Value((0.05 * u_49136))); Value f3_49139 = ({ const Value t93596[] = {Value(((num(t_49135) - 1.4) / 0.32))}; call(G.clamp53_6279, undefined, t93596, uint32_t(1)); }); Value m3_49140 = ({ Value t93597 = get(c2_49130, NM(425), SITE(60193)); Value t93598 = listed({listed({Value(0.0), mx_49134, TX(4803), made(SHAPE(182), {TX(4242)})}), listed({Value(0.7), mx_49134, TX(4244)}), listed({Value(3.1), mx_49134, TX(4803), made(SHAPE(182), {TX(4242)})}), listed({Value(3.9), mx_49134, TX(4244)})}); f6115(t_49135, t93597, t93598, made(SHAPE(273), {Value((-1.0))})); });
(void)({ Value t93602 = add(x_49137, Value(0.05)); Value t93603 = add(y_49138, Value((less(t_49135, Value(0.7), 0) ? (0.03 * num(({ const Value t93599[] = {t_49135, Value(0.02)}; call(G.swing2_6059, undefined, t93599, uint32_t(2)); }))) : (truthy(({ const Value t93601[] = {t_49135, Value(3.1), Value(3.9)}; call(G.on9_6283, undefined, t93601, uint32_t(3)); })) ? (0.03 * num(({ const Value t93600[] = {t_49135, Value(3.12)}; call(G.swing2_6059, undefined, t93600, uint32_t(2)); }))) : 0.0)))); f6116(m3_49140, t93602, t93603, made(SHAPE(1013), {Value(1.0)})); });
return made(SHAPE(1014), {listed({m3_49140}), listed({Value(function(w6565, "", 1, {x_49137, y_49138, Value(u_49136), t_49135, f3_49139}, 2))})});
}
// at 182551
Value w6616(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_49309 = c.fn->held_()[0]; const double sx_49310 = num(c.fn->held_()[1]); const Value y_49311 = c.fn->held_()[2]; const Value c2_49307 = c.fn->held_()[3];  Value t_49312 = c[0]; 
Value u_49313 = ({ const Value t93895[] = {t_49312, Value(0.7), Value(1.4)}; call(G.S39_6282, undefined, t93895, uint32_t(3)); }); Value hx7_49314 = ({ const Value t93896[] = {add(x02_49309, Value(0.42)), Value((sx_49310 + 0.04)), u_49313}; call(G.mix26_6278, undefined, t93896, uint32_t(3)); }); Value hy2_49315 = ({ const Value t93897[] = {Value(1.12), add(y_49311, Value(0.09)), u_49313}; call(G.mix26_6278, undefined, t93897, uint32_t(3)); }); Value m3_49316 = ({ Value t93898 = get(c2_49307, NM(425), SITE(60344)); Value t93899 = listed({listed({Value(0.0), x02_49309, TX(4392)}), listed({Value(1.55), x02_49309, TX(117), made(SHAPE(182), {TX(4242)})}), listed({Value(3.2), x02_49309, TX(4392)})}); f6115(t_49312, t93898, t93899, made(SHAPE(273), {Value(1.0)})); });
(void)({ const Value t93900 = made(SHAPE(1137), {Value((less(t_49312, Value(1.55), 0) ? (0.5 * num(u_49313)) : (less(t_49312, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_49316, NM(887), t93900, SITE(60345)); t93900; });
if (less(t_49312, Value(1.55), 0)) {
(void)f6116(m3_49316, hx7_49314, hy2_49315, made(SHAPE(1013), {Value(1.0)}));
} else {
if (less(t_49312, Value(3.2), 0)) {
(void)f6116(m3_49316, Value(sx_49310), ({ Value t93902 = add(y_49311, Value(0.14)); add(t93902, Value((0.03 * num(({ const Value t93901[] = {t_49312, Value(1.62)}; call(G.swing2_6059, undefined, t93901, uint32_t(2)); }))))); }), undefined);
} else {
(void)f6116(m3_49316, add(x02_49309, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(1127), {made(SHAPE(1138), {Value(({ Value t93905 = ({ const Value t93903[] = {t_49312, Value(0.06), Value(0.42)}; call(G.S39_6282, undefined, t93903, uint32_t(3)); }); (num(t93905) * (1.0 - num(({ const Value t93904[] = {t_49312, Value(3.45), Value(3.85)}; call(G.S39_6282, undefined, t93904, uint32_t(3)); })))); }))}), listed({m3_49316}), (less(t_49312, Value(3.6), 0) ? listed({Value(function(w6617, "", 1, {hx7_49314, hy2_49315, t_49312}, 2))}) : Value(array()))});
}
// swap3 182658
Value f6636(Value c2_49384) { Globals& G = *now_; 
const Value t94019 = c2_49384; needObject(t94019); Value G23_49385 = get(t94019, NM(678), SITE(60423)); Value i1_49386 = ({ const Value t94020 = get(c2_49384, NM(2432), SITE(60424)); !t94020.none() ? t94020 : get(G23_49385, NM(532), SITE(60425)); }); Value i2_49387 = ({ const Value t94021 = get(c2_49384, NM(2433), SITE(60426)); !t94021.none() ? t94021 : get(G23_49385, NM(532), SITE(60427)); }); Value H1_49388 = element(({ const Value t94022[] = {i1_49386}; call(G.engineSize_2447, undefined, t94022, uint32_t(1)); }), 1.0); double y02_49389 = (equal(get(G23_49385, NM(83), SITE(60428)), TX(769)) ? 0.7 : 0.24); Value clear2_49390 = add(get(G23_49385, NM(2419), SITE(60429)), Value(0.12)); Value d_49391 = ({ const Value t94023[] = {G23_49385}; call(G.side7_6289, undefined, t94023, uint32_t(1)); }); Value H22_49392 = element(({ const Value t94024[] = {i2_49387}; call(G.engineSize_2447, undefined, t94024, uint32_t(1)); }), 1.0); Value far8_49393 = (less(d_49391, Value(0.0), 1) ? get(G23_49385, NM(166), SITE(60430)) : get(G23_49385, NM(394), SITE(60431)));
if (truthy(({ const Value t94025 = get(G23_49385, NM(1934), SITE(60432)); !truthy(t94025) ? t94025 : Value(!equal(get(G23_49385, NM(83), SITE(60433)), TX(769))); }))) {
return f6641(c2_49384, i1_49386, i2_49387);
}
Value near14_49394 = listed({({ Value t94026 = get(G23_49385, NM(2149), SITE(60434)); add(t94026, Value((num(d_49391) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_49395 = listed({get(G23_49385, NM(186), SITE(60435)), Value(1.2), Value(1.08)});
return made(SHAPE(1027), {TX(3020), listed({Value(3.75), Value(8.7)}), Value(function(w6637, "view", 1, {near14_49394, all6_49395}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_49384, NM(425), SITE(60436)), TX(3020)}), listed({Value(8.7), get(c2_49384, NM(425), SITE(60437)), TX(3027)}), listed({Value(11.3), get(c2_49384, NM(425), SITE(60438)), TX(4394)})}), ({ Arr* t94027 = array(8); t94027->push(listed({Value(0.34), TX(4816), Value((-4.0))})); spread(t94027, ({ const Value t94028[] = {({ const Value t94029[] = {Value(0.2), Value(2.1)}; call(G.strokes2_6061, undefined, t94029, uint32_t(2)); }), TX(622)}; call(G.cue_6064, undefined, t94028, uint32_t(2)); })); t94027->push(listed({Value(2.36), TX(4249), Value(0.0), Value(0.5), Value(3.74)})); t94027->push(listed({Value(3.75), TX(4249), Value(0.0), Value(0.5), Value(5.24)})); spread(t94027, ({ const Value t94030[] = {({ const Value t94031[] = {Value(5.4), Value(7.0)}; call(G.strokes2_6061, undefined, t94031, uint32_t(2)); }), TX(622)}; call(G.cue_6064, undefined, t94030, uint32_t(2)); })); t94027->push(listed({Value(7.0), TX(4816), Value((-7.0))})); t94027->push(listed({Value(7.46), TX(4249), Value(0.0), Value(0.5), Value(8.7)})); t94027->push(listed({Value(11.4), TX(1239)})); Value{t94027}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6639, "at", 1, {Value(y02_49389), clear2_49390, c2_49384, G23_49385, H1_49388, H22_49392, d_49391, far8_49393, i1_49386, i2_49387}, 0))});
}
Value w6636(const Call& c) { (void)c;  return Value(f6636(c[0])); }
// function 183432
Value w6661(const Call& c) { Globals& G = *now_; (void)c;   const Value room9_49476 = c.fn->held_()[0];  Value k_49489 = c[0]; 
return Value(equal(element(element(G.RARE5_6315, k_49489), 0.0), room9_49476));
}
// function 185170
Value w6693(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49656 = c.fn->held_()[0]; const Value t_49668 = c.fn->held_()[1]; const Value in__49666 = c.fn->held_()[2]; const Value d_49655 = c.fn->held_()[3];  Value p_49677 = c[0]; 
return ({ const Value t94554[] = {p_49677, Value(({ double t94556 = (num(get(P15_49656, NM(186), SITE(60803))) - 0.1); (t94556 + (0.3 * num(({ const Value t94555[] = {t_49668, add(in__49666, Value(3.0)), add(in__49666, Value(3.6))}; call(G.S41_6368, undefined, t94555, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t94558 = ({ Value t94557 = listed({listed({TX(4869), TX(4870)}), listed({TX(4871), TX(4872)}), listed({TX(4873), TX(4874)})}); element(t94557, get(d_49655, NM(123), SITE(60804))); }); truthy(t94558) ? t94558 : listed({TX(4873), TX(4874)}); }), Value((-0.12))}; call(G.card3_6374, undefined, t94554, uint32_t(6)); });
}
// function 185246
Value w6706(const Call& c) { (void)c;   const Value g_49735 = c.fn->held_()[0]; const Value G23_49717 = c.fn->held_()[1]; const Value d_49715 = c.fn->held_()[2]; const Value t_49734 = c.fn->held_()[3];  Value p_49743 = c[0]; 
return ({ const Value t94678 = p_49743; ({ const Value t94679[] = {g_49735, Value(0.0), Value(function(w6707, "", 1, {G23_49717, d_49715, t_49734}, 2))}; invoke(t94678, NM(638), SITE(60906), t94679, uint32_t(3)); }); });
}
// view 185323
Value w6729(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49793 = c.fn->held_()[0]; const Value a2_49795 = c.fn->held_()[1];  Value t_49802 = c[0]; 
return listed({Value((num(add(add(get(G23_49793, NM(394), SITE(60994)), a2_49795), Value(1.4))) / 2.0)), ({ const Value t94782[] = {Value(1.5), Value(1.2), ({ const Value t94783[] = {t_49802, Value(2.0), Value(5.0)}; call(G.S42_6394, undefined, t94783, uint32_t(3)); })}; call(G.mix30_6391, undefined, t94782, uint32_t(3)); }), Value(1.12)});
}
// getOut 196940
Value f6880(Value kind3_50369) { Globals& G = *now_; 
(void)(G.holdOut_7112 = Value(0.0));
if (truthy(({ const Value t96553 = ({ const Value t96552 = ({ const Value t96551 = get(G.tour_7109, NM(2598), SITE(62665)); !truthy(t96551) ? t96551 : Value(!truthy(get(G.tour_7109, NM(143), SITE(62666)))); }); !truthy(t96552) ? t96552 : get(get(G.host4_6773, NM(219), SITE(62667)), NM(38), SITE(62668)); }); !truthy(t96553) ? t96553 : Value(!truthy(get(get(G.S43_6792, NM(1146), SITE(62669)), NM(411), SITE(62670)))); }))) {
{
(void)(G.inD_7113 = ({ const Value t96554 = call(G.auto2_6967, undefined, nullptr, uint32_t(0)); !truthy(t96554) ? t96554 : Value(less(get(get(G.host4_6773, NM(219), SITE(62671)), NM(38), SITE(62672)), Value(0.0), 1)); }));
(void)({ const Value t96555 = G.host4_6773; ({ const Value t96556[] = {TX(5200), made(SHAPE(107), {Value(0.0)})}; invoke(t96555, NM(2539), SITE(62673), t96556, uint32_t(2)); }); });
}
}
(void)({ const Value t96557[] = {Value(0.0)}; call(G.setGas_6860, undefined, t96557, uint32_t(1)); });
(void)({ const Value t96558[] = {Value(0.0)}; call(G.setBrake_6861, undefined, t96558, uint32_t(1)); });
(void)(G.byUp_6881 = (G.byDown_6882 = num((G.byPad_6883 = Value((G.byKey2_6884 = 0.0))))));
(void)(G.downFoot_6964 = Value(false));
(void)call(G.foot7_6885, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_6891)) {
{
(void)(G.handSelf_6894 = true);
(void)({ const Value t96559[] = {Value(true)}; call(G.takes2_6904, undefined, t96559, uint32_t(1)); });
(void)({ const Value t96560[] = {Value(true)}; call(G.hand6_6895, undefined, t96560, uint32_t(1)); });
}
}
(void)call(G.aUp_6949, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6970, undefined, nullptr, uint32_t(0));
(void)(G.shotHeld_6859 = false);
(void)f6858(Value(false));
(void)({ const Value t96561[] = {Value(false)}; call(G.horn2_6918, undefined, t96561, uint32_t(1)); });
if (truthy(({ const Value t96562 = G.tour_7109; ({ const Value t96563[] = {kind3_50369}; invoke(t96562, NM(784), SITE(62674), t96563, uint32_t(1)); }); }))) {
(void)({ const Value t96564[] = {Value(15.0)}; call(G.buzz_6831, undefined, t96564, uint32_t(1)); });
}
return undefined;
}
// layer 408
Value w6987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_50659 = c[0]; 
if (truthy(({ const bool t98335 = !truthy(get(self, NM(158), SITE(64649))); t98335 ? Value(t98335) : get(self, NM(2580), SITE(64650)); }))) {
{
Value b_50660 = ({ const Value t98337 = self; Value t98336 = get(t98337, NM(158), SITE(64651)); if (!truthy(t98336)) { t98336 = ({ const Value t98338 = global(NM(5), SITE(64653)); ({ const Value t98339[] = {TX(19)}; invoke(t98338, NM(41), SITE(64654), t98339, uint32_t(1)); }); }); set(t98337, NM(158), t98336, SITE(64652)); } t98336; });
(void)({ const Value t98340 = get(get(self, NM(547), SITE(64655)), NM(29), SITE(64656)); set(b_50660, NM(29), t98340, SITE(64657)); t98340; });
(void)({ const Value t98341 = get(get(self, NM(547), SITE(64658)), NM(42), SITE(64659)); set(b_50660, NM(42), t98341, SITE(64660)); t98341; });
Value x_50661 = ({ const Value t98342 = b_50660; ({ const Value t98343[] = {TX(20), get(self, NM(779), SITE(64661))}; invoke(t98342, NM(43), SITE(64662), t98343, uint32_t(2)); }); });
(void)({ const Value t98344 = x_50661; invoke(t98344, NM(35), SITE(64663), nullptr, uint32_t(0)); });
(void)({ const Value t98345 = x_50661; ({ const Value t98346[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t98345, NM(118), SITE(64664), t98346, uint32_t(6)); }); });
(void)({ const Value t98347 = x_50661; ({ const Value t98348[] = {Value(0.0), Value(0.0), get(b_50660, NM(29), SITE(64665)), get(b_50660, NM(42), SITE(64666))}; invoke(t98347, NM(1928), SITE(64667), t98348, uint32_t(4)); }); });
(void)({ const Value t98349 = x_50661; ({ const Value t98350[] = {get(self, NM(473), SITE(64668)), Value(0.0), Value(0.0), get(self, NM(473), SITE(64669)), Value(0.0), Value(0.0)}; invoke(t98349, NM(118), SITE(64670), t98350, uint32_t(6)); }); });
(void)({ const Value t98351[] = {x_50661}; call(paint4_50659, undefined, t98351, uint32_t(1)); });
(void)({ const Value t98352 = x_50661; invoke(t98352, NM(40), SITE(64671), nullptr, uint32_t(0)); });
(void)({ const bool t98353 = false; set(self, NM(2580), Value(t98353), SITE(64672)); t98353; });
}
}
(void)({ const Value t98354 = get(self, NM(7), SITE(64673)); invoke(t98354, NM(35), SITE(64674), nullptr, uint32_t(0)); });
(void)({ const Value t98355 = get(self, NM(7), SITE(64675)); ({ const Value t98356[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t98355, NM(118), SITE(64676), t98356, uint32_t(6)); }); });
(void)({ const Value t98357 = get(self, NM(7), SITE(64677)); ({ const Value t98358[] = {get(self, NM(158), SITE(64678)), Value(0.0), Value(0.0)}; invoke(t98357, NM(47), SITE(64679), t98358, uint32_t(3)); }); });
(void)({ const Value t98359 = get(self, NM(7), SITE(64680)); invoke(t98359, NM(40), SITE(64681), nullptr, uint32_t(0)); });
return undefined;
}
// setCar 943
Value w7074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_50975 = c[0]; 
(void)({ const Value t98973 = car3_50975; set(self, NM(1146), t98973, SITE(65193)); t98973; });
(void)({ const Value t98974 = null; set(self, NM(292), t98974, SITE(65194)); t98974; });
(void)({ const Value t98975 = get(self, NM(1000), SITE(65195)); invoke(t98975, NM(478), SITE(65196), nullptr, uint32_t(0)); });
Value all6_50976 = ({ const Value t98976 = global(NM(50), SITE(65197)); ({ const Value t98977[] = {({ const Value t98981 = ({ const Value t98979 = ({ const Value t98978[] = {car3_50975}; call(G.channels_63, undefined, t98978, uint32_t(1)); }); ({ const Value t98980[] = {Value(function(w7075, "", 1, {}, 2))}; invoke(t98979, NM(206), SITE(65198), t98980, uint32_t(1)); }); }); ({ const Value t98982[] = {Value(function(w7076, "", 1, {}, 2))}; invoke(t98981, NM(16), SITE(65199), t98982, uint32_t(1)); }); })}; invoke(t98976, NM(1388), SITE(65200), t98977, uint32_t(1)); }); });
Value want_50977 = ({ const Value t98985 = get(self, NM(2537), SITE(65201)); truthy(t98985) ? t98985 : ({ const Value t98983 = G.SIDE_STD_117; ({ const Value t98984[] = {Value(function(w7077, "", 1, {car3_50975}, 2))}; invoke(t98983, NM(16), SITE(65202), t98984, uint32_t(1)); }); }); });
if ((less(({ Value t98987; t98987 = ({ const Value t98988 = get(car3_50975, NM(2359), SITE(65203)); if (t98988.none()) goto L98986; get(t98988, NM(2304), SITE(65204)); }); L98986: t98987; }), Value(0.0), 1) && !truthy(({ const Value t98989 = want_50977; ({ const Value t98990[] = {TX(1262)}; invoke(t98989, NM(443), SITE(65205), t98990, uint32_t(1)); }); })))) {
{
(void)(want_50977 = ({ Arr* t98991 = array(1); spread(t98991, want_50977); Value{t98991}; }));
if (less(lengthOf(want_50977, SITE(65206)), Value(8.0), 0)) {
(void)({ const Value t98992 = want_50977; ({ const Value t98993[] = {TX(1262)}; invoke(t98992, NM(2), SITE(65207), t98993, uint32_t(1)); }); });
} else {
(void)({ Value t98999 = want_50977; ({ const Value t98998 = TX(1262); put(t98999, (truthy(({ const Value t98996 = want_50977; ({ const Value t98997[] = {TX(5411)}; invoke(t98996, NM(443), SITE(65210), t98997, uint32_t(1)); }); })) ? ({ const Value t98994 = want_50977; ({ const Value t98995[] = {TX(5411)}; invoke(t98994, NM(229), SITE(65208), t98995, uint32_t(1)); }); }) : Value((num(lengthOf(want_50977, SITE(65209))) - 1.0))), t98998); t98998; }); });
}
}
}
(void)(want_50977 = ({ const Value t99001 = ({ Arr* t99000 = array(1); spread(t99000, want_50977); Value{t99000}; }); ({ const Value t99002[] = {Value(function(w7078, "", 2, {}, 2))}; invoke(t99001, NM(78), SITE(65211), t99002, uint32_t(1)); }); }));
(void)({ const Value t99009 = ({ const Value t99007 = ({ const Value t99005 = ({ const Value t99003 = want_50977; ({ const Value t99004[] = {Value(function(w7079, "", 1, {car3_50975, all6_50976}, 2))}; invoke(t99003, NM(16), SITE(65212), t99004, uint32_t(1)); }); }); ({ const Value t99006[] = {global(NM(332), SITE(65213))}; invoke(t99005, NM(70), SITE(65214), t99006, uint32_t(1)); }); }); ({ const Value t99008[] = {Value(0.0), Value(8.0)}; invoke(t99007, NM(74), SITE(65215), t99008, uint32_t(2)); }); }); set(self, NM(186), t99009, SITE(65216)); t99009; });
{
Value L5_50987 = ({ const Value t99010 = G.RUN_91; ({ const Value t99011[] = {Value(function(w7080, "", 1, {all6_50976}, 2))}; invoke(t99010, NM(16), SITE(65217), t99011, uint32_t(1)); }); }); Value rest5_50988 = ({ const Value t99014 = ({ const Value t99012 = get(self, NM(186), SITE(65218)); ({ const Value t99013[] = {Value(function(w7081, "", 1, {}, 2))}; invoke(t99012, NM(70), SITE(65219), t99013, uint32_t(1)); }); }); ({ const Value t99015[] = {Value(function(w7082, "", 2, {}, 2))}; invoke(t99014, NM(78), SITE(65220), t99015, uint32_t(1)); }); }); Value sort2_50989 = Value(function(w7083, "sort2", 1, {self}, 2));
(void)({ const Value t99022 = ({ const Value t99016[] = {({ const Value t99020 = ({ Arr* t99017 = array(2); spread(t99017, ({ const Value t99018 = L5_50987; ({ const Value t99019[] = {Value(0.0), Value(4.0)}; invoke(t99018, NM(74), SITE(65221), t99019, uint32_t(2)); }); })); spread(t99017, rest5_50988); Value{t99017}; }); ({ const Value t99021[] = {Value(0.0), Value(Jmax(4.0, num(lengthOf(get(self, NM(186), SITE(65222)), SITE(65223)))))}; invoke(t99020, NM(74), SITE(65224), t99021, uint32_t(2)); }); })}; call(sort2_50989, undefined, t99016, uint32_t(1)); }); set(self, NM(293), t99022, SITE(65225)); t99022; });
(void)({ const Value t99027 = ({ const Value t99023[] = {({ const Value t99025 = ({ Arr* t99024 = array(2); spread(t99024, L5_50987); spread(t99024, rest5_50988); Value{t99024}; }); ({ const Value t99026[] = {Value(0.0), Value(6.0)}; invoke(t99025, NM(74), SITE(65226), t99026, uint32_t(2)); }); })}; call(sort2_50989, undefined, t99023, uint32_t(1)); }); set(self, NM(2713), t99027, SITE(65227)); t99027; });
}
(void)({ const Value t99031 = ({ const Value t99028[] = {({ const Value t99029 = get(self, NM(186), SITE(65228)); ({ const Value t99030[] = {Value(function(w7085, "", 1, {}, 2))}; invoke(t99029, NM(16), SITE(65229), t99030, uint32_t(1)); }); })}; construct(global(NM(306), SITE(65230)), t99028, uint32_t(1)); }); set(self, NM(112), t99031, SITE(65231)); t99031; });
(void)({ Value t99033 = G.HUD_71; ({ const Value t99032 = lengthOf(get(self, NM(186), SITE(65232)), SITE(65233)); set(t99033, NM(2714), t99032, SITE(65234)); t99032; }); });
(void)({ Value t99035 = G.HUD_71; ({ const Value t99034 = get(self, NM(186), SITE(65235)); set(t99035, NM(271), t99034, SITE(65236)); t99034; }); });
(void)({ const bool t99036 = true; set(get(self, NM(103), SITE(65237)), NM(2580), Value(t99036), SITE(65238)); t99036; });
return undefined;
}
// function 967
Value w7082(const Call& c) { (void)c;     Value a2_50993 = c[0]; Value b_50994 = c[1]; 
return Value(({ bool t99052 = equal(element(b_50994, 0.0), TX(1262)); (double(t99052) - double(equal(element(a2_50993, 0.0), TX(1262)))); }));
}
// function 1180
Value w7117(const Call& c) { (void)c;   const double cols3_51158 = num(c.fn->held_()[0]); const Value cw_51165 = c.fn->held_()[1]; const Value one11_51156 = c.fn->held_()[2]; const Value bars7_51157 = c.fn->held_()[3]; const double y02_51178 = num(c.fn->held_()[4]); const double ch2_51175 = num(c.fn->held_()[5]);  Value i_51187 = c[0]; 
return listed({Value(({ double t99475 = Jmod(num(i_51187), cols3_51158); (t99475 * num(add(cw_51165, Value((truthy(({ const Value t99474 = one11_51156; truthy(t99474) ? t99474 : bars7_51157; })) ? 11.0 : 14.0))))); })), Value((y02_51178 + (double(i32((num(i_51187) / cols3_51158)) | i32(0.0)) * ch2_51175)))});
}
// back 5348
Value w7478(const Call& c) { Globals& G = *now_; (void)c;     Value p_53409 = c[0]; Value S44_53410 = c[1]; Value D11_53411 = c[2]; 
(void)({ const Value t104618 = p_53409; ({ const Value t104619[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -102.0, 56.0, -91.0, 142.0, -78.0, 142.0, 78.0, 56.0, 91.0, -44.0, 102.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(5568), TX(422), Value(1.4)}; invoke(t104618, NM(509), SITE(68920), t104619, uint32_t(5)); }); });
for (Walk t104620(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t104620.next();) { const Value t104621 = listOf(t104620.now()); Value px3_53412 = element(t104621, 0.0); Value py2_53413 = element(t104621, 1.0); Value r4_53414 = element(t104621, 2.0);
(void)({ const Value t104622 = p_53409; ({ const Value t104623[] = {px3_53412, py2_53413, r4_53414, TX(4853)}; invoke(t104622, NM(349), SITE(68921), t104623, uint32_t(4)); }); });
}
(void)({ const Value t104624 = p_53409; ({ const Value t104625[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(6274)}; invoke(t104624, NM(48), SITE(68922), t104625, uint32_t(5)); }); });
(void)({ const Value t104626 = p_53409; ({ const Value t104627[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(684), TX(5699)}; invoke(t104626, NM(925), SITE(68923), t104627, uint32_t(5)); }); });
(void)({ const Value t104628 = p_53409; ({ const Value t104629[] = {S44_53410, get(S44_53410, NM(24), SITE(68924)), get(S44_53410, NM(130), SITE(68925)), Value(88.0), Value(7.0), TX(6275)}; invoke(t104628, NM(1121), SITE(68926), t104629, uint32_t(6)); }); });
(void)({ const Value t104630 = p_53409; ({ const Value t104631[] = {S44_53410, Value(92.0), made(SHAPE(1300), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6276), TX(6276), TX(6277)})})}; invoke(t104630, NM(2748), SITE(68927), t104631, uint32_t(3)); }); });
(void)({ const Value t104632 = p_53409; ({ const Value t104633[] = {S44_53410, Value(65.0), Value(15.0), TX(6276), made(SHAPE(1298), {({ Obj* t104634 = object(2); copyInto(t104634, G.SANS_166); t104634->put(NM(2725), Value(0.14)); Value{t104634}; }), TX(6195)})}; invoke(t104632, NM(2749), SITE(68928), t104633, uint32_t(5)); }); });
(void)({ const Value t104635 = p_53409; ({ const Value t104636[] = {add(add(TX(6278), get(S44_53410, NM(2750), SITE(68929))), TX(5427)), Value((-44.0)), Value(28.0), Value(8.5), TX(6279), made(SHAPE(1222), {Value(1.0)})}; invoke(t104635, NM(440), SITE(68930), t104636, uint32_t(6)); }); });
(void)({ const Value t104637 = p_53409; ({ const Value t104638[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(5551), TX(5552)}; invoke(t104637, NM(154), SITE(68931), t104638, uint32_t(7)); }); });
for (Walk t104639(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t104641[] = {D11_53411}; call(G.two_160, undefined, t104641, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(5495)}), listed({Value(94.0), Value(55.0), TX(4147)})})); t104639.next();) { const Value t104640 = listOf(t104639.now()); Value x_53415 = element(t104640, 0.0); Value y_53416 = element(t104640, 1.0); Value n3_53417 = element(t104640, 2.0);
(void)({ const Value t104642 = p_53409; ({ const Value t104643[] = {x_53415, y_53416, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1351), {Value(4.0), n3_53417, (equal(n3_53417, TX(4147)) ? null : TX(6280)), TX(422), Value(8.0), Value(0.56)})}; invoke(t104642, NM(589), SITE(68932), t104643, uint32_t(6)); }); });
}
return undefined;
}
// live 5742
Value w7502(const Call& c) { Globals& G = *now_; (void)c;     Value p_53559 = c[0]; Value S44_53560 = c[1]; Value D11_53561 = c[2]; Value v_53562 = c[3]; 
(void)({ const Value t105262 = p_53559; ({ const Value t105263[] = {get(v_53562, NM(38), SITE(69313)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t105264 = v_53562; ({ const Value t105265[] = {TX(6017), TX(6397)}; invoke(t105264, NM(190), SITE(69314), t105265, uint32_t(2)); }); }), ({ Obj* t105266 = object(2); copyInto(t105266, G.SANS_166); t105266->put(NM(1961), Value(17.0)); Value{t105266}; })}; invoke(t105262, NM(2747), SITE(69315), t105263, uint32_t(6)); }); });
(void)({ const Value t105267 = p_53559; ({ const Value t105268[] = {get(v_53562, NM(1119), SITE(69316)), Value((-21.0)), Value(49.8), Value(11.5), TX(6017), ({ Obj* t105269 = object(2); copyInto(t105269, G.SANS_166); t105269->put(NM(1961), Value(34.0)); Value{t105269}; })}; invoke(t105267, NM(2747), SITE(69317), t105268, uint32_t(6)); }); });
(void)({ const Value t105270 = p_53559; ({ const Value t105271[] = {get(v_53562, NM(2755), SITE(69318)), Value((-21.0)), Value(60.0), Value(6.0), TX(6395), made(SHAPE(1303), {Value(1.0), Value(34.0)})}; invoke(t105270, NM(39), SITE(69319), t105271, uint32_t(6)); }); });
(void)({ const Value t105272 = p_53559; ({ const Value t105273[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t105274[] = {get(v_53562, NM(174), SITE(69320))}; call(G.oilP_154, undefined, t105274, uint32_t(1)); }), TX(5708)}; invoke(t105272, NM(2753), SITE(69321), t105273, uint32_t(7)); }); });
(void)({ const Value t105275 = p_53559; ({ const Value t105276[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t105277[] = {get(v_53562, NM(174), SITE(69322))}; call(G.water_156, undefined, t105277, uint32_t(1)); }), TX(5708)}; invoke(t105275, NM(2753), SITE(69323), t105276, uint32_t(7)); }); });
(void)({ const Value t105278 = p_53559; ({ const Value t105279[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t105280[] = {get(v_53562, NM(174), SITE(69324)), D11_53561}; call(G.fuel_157, undefined, t105280, uint32_t(2)); }), TX(5708)}; invoke(t105278, NM(2753), SITE(69325), t105279, uint32_t(7)); }); });
(void)({ const Value t105281 = p_53559; ({ const Value t105282[] = {Value((-36.0)), Value(0.0), ({ const Value t105283 = p_53559; ({ const Value t105284[] = {S44_53560, get(v_53562, NM(0), SITE(69326))}; invoke(t105283, NM(1510), SITE(69327), t105284, uint32_t(2)); }); }), TX(5566), Value(66.0), Value(5.4), TX(6398), Value(16.0)}; invoke(t105281, NM(1520), SITE(69328), t105282, uint32_t(8)); }); });
(void)({ const Value t105285 = p_53559; ({ const Value t105286[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(6045)}; invoke(t105285, NM(349), SITE(69329), t105286, uint32_t(4)); }); });
(void)({ const Value t105287 = p_53559; ({ const Value t105288[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5887)}; invoke(t105287, NM(48), SITE(69330), t105288, uint32_t(5)); }); });
return undefined;
}
// live 6248
Value w7546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53798 = c[0]; Value S44_53799 = c[1]; Value D11_53800 = c[2]; Value v_53801 = c[3]; 
(void)({ const Value t105977[] = {Value(34.0), Value(function(w7547, "", 2, {v_53801, S44_53799, p_53798, self}, 2))}; call(G.rowOf_175, undefined, t105977, uint32_t(2)); });
double k_53802 = (truthy(get(v_53801, NM(72), SITE(69773))) ? 1.0 : (truthy(get(v_53801, NM(220), SITE(69772))) ? ({ Value t105978 = get(v_53801, NM(1992), SITE(69769)); (num(t105978) / num(get(get(D11_53800, NM(1146), SITE(69770)), NM(2536), SITE(69771)))); }) : 0.0));
(void)({ const Value t105979[] = {Value(20.0), Value(function(w7548, "", 2, {Value(k_53802), p_53798, self}, 2))}; call(G.rowOf_175, undefined, t105979, uint32_t(2)); });
(void)({ const Value t105980 = p_53798; ({ const Value t105981[] = {get(v_53801, NM(1119), SITE(69774)), Value(38.0), Value(30.0), Value(29.0), TX(6528), TX(6526), made(SHAPE(1333), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t105980, NM(2754), SITE(69775), t105981, uint32_t(7)); }); });
(void)({ const Value t105982 = p_53798; ({ const Value t105983[] = {get(v_53801, NM(2755), SITE(69776)), Value(32.0), Value(55.0), Value(9.0), TX(6524)}; invoke(t105982, NM(39), SITE(69777), t105983, uint32_t(5)); }); });
(void)({ const Value t105984 = p_53798; ({ const Value t105985[] = {get(v_53801, NM(38), SITE(69778)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t105986 = v_53801; ({ const Value t105987[] = {TX(6528), TX(6529)}; invoke(t105986, NM(190), SITE(69779), t105987, uint32_t(2)); }); }), TX(6526), made(SHAPE(1370), {Value(0.2)})}; invoke(t105984, NM(2754), SITE(69780), t105985, uint32_t(7)); }); });
return undefined;
}
// squat 6981
Value w7630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const bool t107006 = less(get(get(self, NM(103), SITE(70468)), NM(140), SITE(70469)), Value(140.0), 0); t107006 ? Value(t107006) : ({ const Value t107005 = ({ const bool t107004 = !truthy(get(self, NM(34), SITE(70470))); !t107004 ? Value(t107004) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); !truthy(t107005) ? t107005 : Value(!truthy(get(G.EYE_113, NM(654), SITE(70471)))); }); });
}
// function 7998
Value w7728(const Call& c) { (void)c;     Value c2_54651 = c[0]; 
return ({ Arr* t108081 = array(4); t108081->push(get(c2_54651, NM(7), SITE(71577))); t108081->push(get(c2_54651, NM(8), SITE(71578))); t108081->push((truthy(get(c2_54651, NM(1100), SITE(71580))) ? Value(1.4) : get(c2_54651, NM(61), SITE(71579)))); spread(t108081, (truthy(get(c2_54651, NM(1100), SITE(71582))) ? listed({Value(0.0), Value(360.0)}) : get(c2_54651, NM(60), SITE(71581)))); Value{t108081}; });
}
// write 8289
Value w7781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54834 = c[0]; Value s2_54835 = c[1]; Value x_54836 = c[2]; Value y_54837 = c[3]; Value h4_54838 = c[4]; Value col_54839 = c[5]; Value st6_54840 = c[6]; 
if (({ double t108529 = (num(h4_54838) * num(get(p_54834, NM(2789), SITE(72030)))); (t108529 < (G.LEAST2_197 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t108530 = regex(TX(6775), ""); ({ const Value t108531[] = {s2_54835}; invoke(t108530, NM(72), SITE(72031), t108531, uint32_t(1)); }); }))) {
(void)({ const Value t108532 = p_54834; ({ const Value t108533[] = {s2_54835, x_54836, y_54837, h4_54838, col_54839, st6_54840}; invoke(t108532, NM(2747), SITE(72032), t108533, uint32_t(6)); }); });
} else {
(void)({ const Value t108534 = p_54834; ({ const Value t108535[] = {s2_54835, x_54836, y_54837, h4_54838, col_54839}; invoke(t108534, NM(2791), SITE(72033), t108535, uint32_t(5)); }); });
}
(void)({ const Value t108536 = get(self, NM(1311), SITE(72034)); ({ const Value t108537[] = {listed({get(self, NM(81), SITE(72035)), s2_54835, x_54836, y_54837, Value((num(h4_54838) * num(get(p_54834, NM(2789), SITE(72036)))))})}; invoke(t108536, NM(2), SITE(72037), t108537, uint32_t(1)); }); });
return Value(true);
}
// function 8336
Value w7786(const Call& c) { (void)c;   Box* list5_54871 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_54864 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_54900 = c[0]; Value i_54901 = c[1]; 
return Value(((!truthy(i_54901) || ({ double t108668 = std::fabs(({ Value t108664 = element(a2_54900, 1.0); (num(t108664) - num(element(({ Value t108663 = list5_54871->v; element(t108663, (num(i_54901) - 1.0)); }), 1.0))); })); (t108668 > ({ double t108667 = (num(({ Value t108666 = element(a2_54900, 3.0); add(t108666, element(({ Value t108665 = list5_54871->v; element(t108665, (num(i_54901) - 1.0)); }), 3.0)); })) / 2.0); (t108667 + (num(h4_54864->v) * 0.34)); })); })) || ({ double t108671 = std::fabs(({ Value t108670 = element(a2_54900, 2.0); (num(t108670) - num(element(({ Value t108669 = list5_54871->v; element(t108669, (num(i_54901) - 1.0)); }), 2.0))); })); (t108671 > (num(h4_54864->v) * 1.2)); })));
}
// function 8399
Value w7794(const Call& c) { (void)c;   const Value e_54970 = c.fn->held_()[0]; const double wd_54968 = num(c.fn->held_()[1]); const double h4_54953 = num(c.fn->held_()[2]);  Value o_54971 = c[0]; 
return Value((({ double t108786 = std::fabs(({ Value t108785 = element(o_54971, 1.0); (num(t108785) - num(element(e_54970, 1.0))); })); (t108786 > ((num(add(element(o_54971, 3.0), Value(wd_54968))) / 2.0) + (h4_54953 * 0.42))); }) || (std::fabs(({ Value t108787 = element(o_54971, 2.0); (num(t108787) - num(element(e_54970, 2.0))); })) > (h4_54953 * 1.14))));
}
// within 10184
Value w7945(const Call& c) { Globals& G = *now_; (void)c;     Value L5_55746 = c[0]; Value t110591 = c[1]; if (t110591.undef()) t110591 = null; Value w_55747 = t110591; Value t110592 = c[2]; if (t110592.undef()) t110592 = Value(0.0); Value s2_55748 = t110592; 
double k_55749 = (truthy(w_55747) ? f60(w_55747, s2_55748) : 0.0); Value q2_55750 = ({ const Value t110593 = L5_55746; ({ const Value t110594[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t110593, NM(193), SITE(73789), t110594, uint32_t(1)); }); });
return ({ const Value t110595 = G.LAMPS_347; ({ const Value t110596[] = {Value(function(w7946, "", 2, {q2_55750, Value(k_55749)}, 2))}; invoke(t110595, NM(16), SITE(73790), t110596, uint32_t(1)); }); });
}
// function 10457
Value w7967(const Call& c) { (void)c;   const Value g_55841 = c.fn->held_()[0];  const Value t110785 = listOf(c[0]); Value c2_55842 = element(t110785, 0.0); Value p_55843 = element(t110785, 1.0); 
return ({ const Value t110786 = g_55841; ({ const Value t110787[] = {p_55843, c2_55842}; invoke(t110786, NM(45), SITE(73928), t110787, uint32_t(2)); }); });
}
// function 11061
Value w8043(const Call& c) { (void)c;   const double N8_56176 = num(c.fn->held_()[0]); const Value w_56171 = c.fn->held_()[1]; const Value y_56170 = c.fn->held_()[2]; const Value up6_56172 = c.fn->held_()[3];  Value __56182 = c[0]; Value i_56183 = c[1]; 
return f8042((((num(i_56183) / N8_56176) * 2.0) - 1.0), w_56171, y_56170, up6_56172);
}
// A3 11214
Value f8067(double y12_56243, double w_56244) { 
return f8060(w_56244, 95.0, y12_56243, 26.0);
}
// lid 11988
Value w8136(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56444 = c[0]; 
if (truthy(get(get(P15_56444, NM(171), SITE(74350)), NM(829), SITE(74351)))) {
(void)({ const Value t112102[] = {P15_56444, G.PATROL_484}; call(G.livery_478, undefined, t112102, uint32_t(2)); });
}
(void)({ const Value t112103 = P15_56444; ({ const Value t112104[] = {({ const Value t112105[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t112105, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.4), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t112103, NM(127), SITE(74352), t112104, uint32_t(4)); }); });
return undefined;
}
// TR 13510
Value w8247(const Call& c) { Globals& G = *now_; (void)c;     Value t113808 = c[0]; if (t113808.undef()) t113808 = Value(127.5); Value x_56703 = t113808; Value t113809 = c[1]; if (t113809.undef()) t113809 = Value(400.0); Value h4_56704 = t113809; Value t113810 = c[2]; if (t113810.undef()) t113810 = Value(118.0); Value y_56705 = t113810; Value t113811 = c[3]; if (t113811.undef()) t113811 = Value(3.0); Value r4_56706 = t113811; 
return ({ const Value t113812[] = {listed({Value((num(x_56703) - 2.0)), y_56705}), listed({x_56703, add(y_56705, Value(2.0)), Value(2.0)}), listed({x_56703, Value((num(h4_56704) - 2.0)), r4_56706}), listed({Value((num(x_56703) - 4.0)), h4_56704, r4_56706}), listed({Value(0.0), h4_56704})}; call(G.sec_448, undefined, t113812, uint32_t(5)); });
}
// face 15551
Value w8393(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57108 = c[0]; 
(void)({ const Value t116076 = P15_57108; ({ const Value t116077[] = {({ const Value t116078[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx3_445, undefined, t116078, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116076, NM(116), SITE(75624), t116077, uint32_t(3)); }); });
return undefined;
}
// moontail 15696
Value w8406(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57130 = c[0]; Value w_57131 = c[1]; Value y_57132 = c[2]; 
Value d_57133 = ({ const Value t116195[] = {Value((-num(w_57131))), y_57132, w_57131, add(y_57132, Value(18.0)), Value(3.0)}; call(G.bx3_445, undefined, t116195, uint32_t(5)); });
(void)({ const Value t116196 = P15_57130; ({ const Value t116197[] = {d_57133, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t116196, NM(116), SITE(75654), t116197, uint32_t(2)); }); });
(void)({ const Value t116198 = P15_57130; ({ const Value t116199[] = {d_57133, y_57132, add(y_57132, Value(18.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t116198, NM(127), SITE(75655), t116199, uint32_t(4)); }); });
(void)({ const Value t116200[] = {P15_57130, TX(60), ({ const Value t116201[] = {Value((num(w_57131) - 42.0)), add(y_57132, Value(5.0)), Value((num(w_57131) - 6.0)), add(y_57132, Value(13.0)), Value(3.0)}; call(G.bx3_445, undefined, t116201, uint32_t(5)); })}; call(G.strip_564, undefined, t116200, uint32_t(3)); });
(void)({ const Value t116202[] = {P15_57130, TX(143), ({ const Value t116203[] = {Value((num(w_57131) - 54.0)), add(y_57132, Value(5.0)), Value((num(w_57131) - 47.0)), add(y_57132, Value(13.0)), Value(2.0)}; call(G.bx3_445, undefined, t116203, uint32_t(5)); })}; call(G.strip_564, undefined, t116202, uint32_t(3)); });
(void)({ const Value t116204 = P15_57130; ({ const Value t116205[] = {TX(144), ({ const Value t116206[] = {Value((num(w_57131) - 72.0)), add(y_57132, Value(6.0)), Value((num(w_57131) - 60.0)), add(y_57132, Value(12.0)), Value(2.0)}; call(G.bx3_445, undefined, t116206, uint32_t(5)); })}; invoke(t116204, NM(133), SITE(75656), t116205, uint32_t(2)); }); });
return undefined;
}
// back 15954
Value w8432(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57189 = c[0]; 
Value d_57190 = ({ const Value t116481[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx3_445, undefined, t116481, uint32_t(5)); });
(void)({ const Value t116482 = P15_57189; ({ const Value t116483[] = {d_57190, Value(0.7), TX(123), Value(0.8)}; invoke(t116482, NM(117), SITE(75738), t116483, uint32_t(4)); }); });
(void)({ const Value t116484 = P15_57189; ({ const Value t116485[] = {({ const Value t116486[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx3_445, undefined, t116486, uint32_t(5)); }), TX(119)}; invoke(t116484, NM(116), SITE(75739), t116485, uint32_t(2)); }); });
(void)({ const Value t116487[] = {P15_57189, TX(60), ({ const Value t116488[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx3_445, undefined, t116488, uint32_t(5)); })}; call(G.strip_564, undefined, t116487, uint32_t(3)); });
(void)({ const Value t116489[] = {P15_57189, TX(143), ({ const Value t116490[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx3_445, undefined, t116490, uint32_t(5)); })}; call(G.strip_564, undefined, t116489, uint32_t(3)); });
return undefined;
}
// dash 17829
Value w8517(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57634 = c[0]; 
Value R6_57635 = ({ const Value t120069[] = {TX(7944)}; call(G.m_577, undefined, t120069, uint32_t(1)); });
(void)({ const Value t120070 = P15_57634; ({ const Value t120071[] = {({ const Value t120072[] = {TX(7945)}; call(G.s_576, undefined, t120072, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t120070, NM(116), SITE(76971), t120071, uint32_t(3)); }); });
(void)({ const Value t120073 = P15_57634; ({ const Value t120074[] = {({ const Value t120075[] = {TX(7946)}; call(G.s_576, undefined, t120075, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t120073, NM(117), SITE(76972), t120074, uint32_t(4)); }); });
(void)({ const Value t120076 = P15_57634; ({ const Value t120077[] = {R6_57635}; invoke(t120076, NM(116), SITE(76973), t120077, uint32_t(1)); }); });
(void)({ const Value t120078 = P15_57634; ({ const Value t120079[] = {R6_57635, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(0.85), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120078, NM(127), SITE(76974), t120079, uint32_t(4)); }); });
for (Walk t120080(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t120080.next();) { const Value t120081 = listOf(t120080.now()); Value x_57637 = element(t120081, 0.0); Value y_57638 = element(t120081, 1.0);
(void)({ const Value t120082 = P15_57634; ({ const Value t120083[] = {({ const Value t120084[] = {x_57637, y_57638, Value(0.6)}; call(G.ring_579, undefined, t120084, uint32_t(3)); }), TX(152)}; invoke(t120082, NM(116), SITE(76975), t120083, uint32_t(2)); }); });
}
Value I2_57636 = ({ const Value t120085[] = {TX(7947)}; call(G.m_577, undefined, t120085, uint32_t(1)); });
(void)({ const Value t120086 = P15_57634; ({ const Value t120087[] = {I2_57636, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t120086, NM(116), SITE(76976), t120087, uint32_t(2)); }); });
(void)({ const Value t120088 = P15_57634; ({ const Value t120089[] = {I2_57636, Value(1.2), TX(70), Value(0.8)}; invoke(t120088, NM(117), SITE(76977), t120089, uint32_t(4)); }); });
(void)({ const Value t120090 = P15_57634; ({ const Value t120091[] = {I2_57636, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t120090, NM(127), SITE(76978), t120091, uint32_t(4)); }); });
(void)({ const Value t120092 = P15_57634; ({ const Value t120093[] = {({ const Value t120094[] = {TX(7948)}; call(G.m_577, undefined, t120094, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t120092, NM(116), SITE(76979), t120093, uint32_t(2)); }); });
(void)({ const Value t120095 = P15_57634; ({ const Value t120096[] = {({ const Value t120097[] = {TX(7948)}; call(G.m_577, undefined, t120097, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t120095, NM(117), SITE(76980), t120096, uint32_t(4)); }); });
return undefined;
}
// function 20214
Value w8633(const Call& c) { (void)c;     Value q2_58086 = c[0]; 
return ({ const Value t121765 = ({ const Value t121763 = q2_58086; ({ const Value t121764[] = {TX(1)}; invoke(t121763, NM(20), SITE(77688), t121764, uint32_t(1)); }); }); ({ const Value t121766[] = {global(NM(305), SITE(77689))}; invoke(t121765, NM(16), SITE(77690), t121766, uint32_t(1)); }); });
}
// function 23378
Value w8638(const Call& c) { (void)c;   const Value q2_58094 = c.fn->held_()[0]; const Value k_58103 = c.fn->held_()[1];  Value d_58110 = c[0]; Value i_58111 = c[1]; 
return Value((({ Value t121840 = element(element(q2_58094, add(i_58111, Value(1.0))), k_58103); (num(t121840) - num(element(element(q2_58094, i_58111), k_58103))); }) / num(d_58110)));
}
// draw 26169
Value w8752(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58547 = c[0]; 
for (Walk t123804(listed({Value((-1.0)), Value(1.0)})); t123804.next();) { Value k_58549 = t123804.now();
(void)({ const Value t123805[] = {P15_58547, listed({listed({Value((num(k_58549) * 5.0)), Value(2.4)}), listed({Value((num(k_58549) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_749, undefined, t123805, uint32_t(5)); });
}
(void)({ const Value t123806[] = {P15_58547, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_749, undefined, t123806, uint32_t(5)); });
(void)({ const Value t123807[] = {P15_58547, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim_748, undefined, t123807, uint32_t(4)); });
Value h4_58548 = ({ const Value t123808[] = {TX(8445)}; call(G.half_737, undefined, t123808, uint32_t(1)); });
(void)({ const Value t123809 = P15_58547; ({ const Value t123810[] = {h4_58548, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t123809, NM(127), SITE(78460), t123810, uint32_t(4)); }); });
(void)({ const Value t123811 = P15_58547; ({ const Value t123812[] = {h4_58548, Value(0.4), TX(70), Value(0.8)}; invoke(t123811, NM(117), SITE(78461), t123812, uint32_t(4)); }); });
(void)({ const Value t123813 = P15_58547; ({ const Value t123814[] = {({ const Value t123815[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov4_741, undefined, t123815, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t123813, NM(117), SITE(78462), t123814, uint32_t(4)); }); });
return undefined;
}
// chain 27460
Value w8818(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58826 = c[0]; Value x_58827 = c[1]; Value y02_58828 = c[2]; Value y12_58829 = c[3]; 
{ Value y_58830 = y02_58828;
for (; less(y_58830, y12_58829, 0); (void)(y_58830 = add(y_58830, Value(1.7)))) {
(void)({ const Value t126328 = P15_58826; ({ const Value t126329[] = {glue({TX(89), Value((num(x_58827) - 1.0)), TX(1), ({ const Value t126330[] = {y_58830}; call(G.R2_778, undefined, t126330, uint32_t(1)); }), TX(7341), add(x_58827, Value(1.0))}), Value(0.6), TX(70), Value(0.75)}; invoke(t126328, NM(117), SITE(79329), t126329, uint32_t(4)); }); });
} }
return undefined;
}
// rear 30003
Value w8948(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59468 = c[0]; 
(void)({ const Value t129846 = P15_59468; ({ const Value t129847[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t129846, NM(150), SITE(80702), t129847, uint32_t(3)); }); });
(void)({ const Value t129848 = P15_59468; ({ const Value t129849[] = {TX(9600), TX(70)}; invoke(t129848, NM(116), SITE(80703), t129849, uint32_t(2)); }); });
(void)({ const Value t129850[] = {P15_59468, ({ const Value t129851[] = {G.S26_854}; call(G.hull2_835, undefined, t129851, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(1471), {Value(0.34)})}; call(G.shell2_839, undefined, t129850, uint32_t(5)); });
(void)({ const Value t129852[] = {P15_59468, ({ const Value t129853[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull2_835, undefined, t129853, uint32_t(1)); }), ({ const Value t129854[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull2_835, undefined, t129854, uint32_t(1)); }), Value(97.0), Value(135.0)}; call(G.pane4_840, undefined, t129852, uint32_t(5)); });
(void)({ const Value t129855 = P15_59468; ({ const Value t129856[] = {({ const Value t129857[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull2_835, undefined, t129857, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.7), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129855, NM(127), SITE(80704), t129856, uint32_t(4)); }); });
(void)({ const Value t129858 = P15_59468; ({ const Value t129859[] = {TX(9601), Value(0.5), TX(123), Value(0.75)}; invoke(t129858, NM(128), SITE(80705), t129859, uint32_t(4)); }); });
(void)({ const Value t129860 = P15_59468; ({ const Value t129861[] = {({ const Value t129862[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull2_835, undefined, t129862, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t129860, NM(127), SITE(80706), t129861, uint32_t(4)); }); });
(void)({ const Value t129863 = P15_59468; ({ const Value t129864[] = {TX(9602), Value(0.4), TX(123), Value(0.6)}; invoke(t129863, NM(128), SITE(80707), t129864, uint32_t(4)); }); });
(void)({ const Value t129865 = P15_59468; ({ const Value t129866[] = {({ const Value t129867[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_837, undefined, t129867, uint32_t(5)); }), TX(70)}; invoke(t129865, NM(116), SITE(80708), t129866, uint32_t(2)); }); });
(void)({ const Value t129868 = P15_59468; ({ const Value t129869[] = {({ const Value t129870[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_838, undefined, t129870, uint32_t(3)); }), TX(152)}; invoke(t129868, NM(116), SITE(80709), t129869, uint32_t(2)); }); });
(void)({ const Value t129871 = P15_59468; ({ const Value t129872[] = {TX(9603), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1973), Value(0.5)})})}; invoke(t129871, NM(127), SITE(80710), t129872, uint32_t(4)); }); });
(void)({ const Value t129873 = P15_59468; ({ const Value t129874[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t129873, NM(136), SITE(80711), t129874, uint32_t(4)); }); });
(void)({ const Value t129875 = P15_59468; ({ const Value t129876[] = {TX(9604), TX(70)}; invoke(t129875, NM(129), SITE(80712), t129876, uint32_t(2)); }); });
(void)({ const Value t129877 = P15_59468; ({ const Value t129878[] = {TX(9605), Value(0.7), TX(116), Value(0.85)}; invoke(t129877, NM(128), SITE(80713), t129878, uint32_t(4)); }); });
(void)({ const Value t129879 = P15_59468; ({ const Value t129880[] = {TX(9606), Value(0.7), TX(116), Value(0.85)}; invoke(t129879, NM(128), SITE(80714), t129880, uint32_t(4)); }); });
(void)({ const Value t129881 = P15_59468; ({ const Value t129882[] = {TX(143), TX(9607)}; invoke(t129881, NM(133), SITE(80715), t129882, uint32_t(2)); }); });
(void)({ const Value t129883 = P15_59468; ({ const Value t129884[] = {TX(144), TX(9608)}; invoke(t129883, NM(133), SITE(80716), t129884, uint32_t(2)); }); });
(void)({ const Value t129885 = P15_59468; ({ const Value t129886[] = {TX(9609), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t129885, NM(129), SITE(80717), t129886, uint32_t(2)); }); });
(void)({ const Value t129887 = P15_59468; ({ const Value t129888[] = {TX(9610), Value(0.4), TX(116), Value(0.55)}; invoke(t129887, NM(128), SITE(80718), t129888, uint32_t(4)); }); });
(void)({ const Value t129889 = P15_59468; ({ const Value t129890[] = {TX(5218), TX(9611)}; invoke(t129889, NM(133), SITE(80719), t129890, uint32_t(2)); }); });
(void)({ const Value t129891 = P15_59468; ({ const Value t129892[] = {TX(279), TX(9612)}; invoke(t129891, NM(133), SITE(80720), t129892, uint32_t(2)); }); });
(void)({ const Value t129893 = P15_59468; ({ const Value t129894[] = {TX(9613), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t129893, NM(129), SITE(80721), t129894, uint32_t(2)); }); });
for (Walk t129895(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t129895.next();) { Value y_59469 = t129895.now();
(void)({ const Value t129896 = P15_59468; ({ const Value t129897[] = {glue({TX(9614), y_59469, TX(9615), y_59469}), Value(0.22), TX(70), Value(0.28)}; invoke(t129896, NM(128), SITE(80722), t129897, uint32_t(4)); }); });
}
(void)({ const Value t129898 = P15_59468; ({ const Value t129899[] = {TX(9616), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t129898, NM(135), SITE(80723), t129899, uint32_t(4)); }); });
(void)({ const Value t129900 = P15_59468; ({ const Value t129901[] = {TX(9617), Value(0.7), TX(123), Value(0.8)}; invoke(t129900, NM(117), SITE(80724), t129901, uint32_t(4)); }); });
(void)({ const Value t129902 = P15_59468; ({ const Value t129903[] = {({ const Value t129904[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull2_835, undefined, t129904, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t129902, NM(127), SITE(80725), t129903, uint32_t(4)); }); });
(void)({ const Value t129905 = P15_59468; ({ const Value t129906[] = {({ const Value t129907[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull2_835, undefined, t129907, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1973), Value(0.0)}), listed({Value(1.0), TX(1973), Value(0.75)})})}; invoke(t129905, NM(127), SITE(80726), t129906, uint32_t(4)); }); });
(void)({ const Value t129908 = P15_59468; ({ const Value t129909[] = {TX(9618), Value(0.4), TX(123), Value(0.5)}; invoke(t129908, NM(117), SITE(80727), t129909, uint32_t(4)); }); });
(void)({ const Value t129910 = P15_59468; ({ const Value t129911[] = {TX(9619), Value(0.35), TX(123), Value(0.3)}; invoke(t129910, NM(117), SITE(80728), t129911, uint32_t(4)); }); });
(void)({ const Value t129912 = P15_59468; ({ const Value t129913[] = {TX(9620), TX(70)}; invoke(t129912, NM(116), SITE(80729), t129913, uint32_t(2)); }); });
(void)({ const Value t129914 = P15_59468; ({ const Value t129915[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t129914, NM(153), SITE(80730), t129915, uint32_t(5)); }); });
(void)({ const Value t129916 = P15_59468; ({ const Value t129917[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t129916, NM(153), SITE(80731), t129917, uint32_t(5)); }); });
(void)({ const Value t129918 = P15_59468; ({ const Value t129919[] = {TX(9621), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129918, NM(135), SITE(80732), t129919, uint32_t(4)); }); });
return undefined;
}
// front 31220
Value w8990(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59726 = c[0]; 
(void)({ const Value t131972 = P15_59726; ({ const Value t131973[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t131972, NM(150), SITE(81524), t131973, uint32_t(3)); }); });
(void)({ const Value t131974 = P15_59726; ({ const Value t131975[] = {TX(10022), TX(70)}; invoke(t131974, NM(116), SITE(81525), t131975, uint32_t(2)); }); });
Value w_59727 = TX(10023);
(void)({ const Value t131976 = P15_59726; ({ const Value t131977[] = {w_59727, TX(120)}; invoke(t131976, NM(129), SITE(81526), t131977, uint32_t(2)); }); });
(void)({ const Value t131978[] = {P15_59726, w_59727, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.1)}), listed({Value(0.8), TX(281), Value(0.2)}), listed({Value(1.0), TX(1973), Value(0.6)})})}; call(G.side3_843, undefined, t131978, uint32_t(5)); });
(void)({ const Value t131979 = P15_59726; ({ const Value t131980[] = {w_59727, Value(0.45), TX(123), Value(0.6)}; invoke(t131979, NM(128), SITE(81527), t131980, uint32_t(4)); }); });
Value O2_59728 = ({ const Value t131981[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull2_835, undefined, t131981, uint32_t(1)); });
(void)({ const Value t131982[] = {P15_59726, O2_59728, Value(92.5), Value(115.0), made(SHAPE(1472), {Value(0.45), Value(0.25)})}; call(G.shell2_839, undefined, t131982, uint32_t(5)); });
(void)({ const Value t131983 = P15_59726; ({ const Value t131984[] = {O2_59728, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.25), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.5)}), listed({Value(0.8), TX(113), Value(0.7)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t131983, NM(127), SITE(81528), t131984, uint32_t(4)); }); });
(void)({ const Value t131985[] = {P15_59726, ({ const Value t131986[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull2_835, undefined, t131986, uint32_t(1)); }), ({ const Value t131987[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull2_835, undefined, t131987, uint32_t(1)); }), Value(71.0), Value(110.0)}; call(G.pane4_840, undefined, t131985, uint32_t(5)); });
(void)({ const Value t131988 = P15_59726; ({ const Value t131989[] = {({ const Value t131990[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull2_835, undefined, t131990, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131988, NM(116), SITE(81529), t131989, uint32_t(2)); }); });
(void)({ const Value t131991 = P15_59726; ({ const Value t131992[] = {({ const Value t131993[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull2_835, undefined, t131993, uint32_t(1)); }), TX(120)}; invoke(t131991, NM(116), SITE(81530), t131992, uint32_t(2)); }); });
(void)({ const Value t131994 = P15_59726; ({ const Value t131995[] = {({ const Value t131996[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull2_835, undefined, t131996, uint32_t(1)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t131994, NM(117), SITE(81531), t131995, uint32_t(4)); }); });
(void)({ const Value t131997 = P15_59726; ({ const Value t131998[] = {TX(10024), TX(70)}; invoke(t131997, NM(116), SITE(81532), t131998, uint32_t(2)); }); });
(void)({ const Value t131999 = P15_59726; ({ const Value t132000[] = {TX(10025), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t131999, NM(117), SITE(81533), t132000, uint32_t(4)); }); });
(void)({ const Value t132001 = P15_59726; ({ const Value t132002[] = {TX(10026), Value(0.45), TX(123), Value(0.7)}; invoke(t132001, NM(117), SITE(81534), t132002, uint32_t(4)); }); });
(void)({ const Value t132003 = P15_59726; ({ const Value t132004[] = {TX(10027), Value(0.5), TX(281), Value(0.3)}; invoke(t132003, NM(128), SITE(81535), t132004, uint32_t(4)); }); });
Value L5_59729 = TX(10028);
(void)({ const Value t132005 = P15_59726; ({ const Value t132006[] = {L5_59729, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t132005, NM(129), SITE(81536), t132006, uint32_t(2)); }); });
(void)({ const Value t132007 = P15_59726; ({ const Value t132008[] = {L5_59729, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t132007, NM(135), SITE(81537), t132008, uint32_t(4)); }); });
(void)({ const Value t132009 = P15_59726; ({ const Value t132010[] = {TX(10029), Value(1.3), TX(70), Value(0.9)}; invoke(t132009, NM(128), SITE(81538), t132010, uint32_t(4)); }); });
(void)({ const Value t132011 = P15_59726; ({ const Value t132012[] = {({ const Value t132013[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_838, undefined, t132013, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t132011, NM(129), SITE(81539), t132012, uint32_t(2)); }); });
(void)({ const Value t132014 = P15_59726; ({ const Value t132015[] = {TX(117), ({ const Value t132016[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_838, undefined, t132016, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t132014, NM(133), SITE(81540), t132015, uint32_t(3)); }); });
(void)({ const Value t132017 = P15_59726; ({ const Value t132018[] = {({ const Value t132019[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_838, undefined, t132019, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t132017, NM(129), SITE(81541), t132018, uint32_t(2)); }); });
(void)({ const Value t132020 = P15_59726; ({ const Value t132021[] = {({ const Value t132022[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_837, undefined, t132022, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t132020, NM(129), SITE(81542), t132021, uint32_t(2)); }); });
for (Walk t132023(listed({Value(65.6), Value(68.0)})); t132023.next();) { Value x_59732 = t132023.now();
for (Walk t132024(listed({Value(58.0), Value(60.8)})); t132024.next();) { Value y_59733 = t132024.now();
(void)({ const Value t132025 = P15_59726; ({ const Value t132026[] = {({ const Value t132027[] = {x_59732, y_59733, Value(0.8)}; call(G.el_838, undefined, t132027, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t132025, NM(129), SITE(81543), t132026, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t132028[] = {P15_59726, TX(117)}; call(G.on_841, undefined, t132028, uint32_t(2)); }))) {
{
(void)({ const Value t132029 = P15_59726; ({ const Value t132030[] = {({ const Value t132031[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_838, undefined, t132031, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t132029, NM(129), SITE(81544), t132030, uint32_t(3)); }); });
(void)({ const Value t132032 = P15_59726; ({ const Value t132033[] = {({ const Value t132034[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_838, undefined, t132034, uint32_t(3)); }), TX(92), Value(0.7)}; invoke(t132032, NM(129), SITE(81545), t132033, uint32_t(3)); }); });
}
}
(void)({ const Value t132035 = P15_59726; ({ const Value t132036[] = {TX(7020), ({ const Value t132037[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_852, undefined, t132037, uint32_t(6)); })}; invoke(t132035, NM(133), SITE(81546), t132036, uint32_t(2)); }); });
(void)({ const Value t132038 = P15_59726; ({ const Value t132039[] = {TX(7020), ({ const Value t132040[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_852, undefined, t132040, uint32_t(6)); })}; invoke(t132038, NM(133), SITE(81547), t132039, uint32_t(2)); }); });
(void)({ const Value t132041 = P15_59726; ({ const Value t132042[] = {TX(143), ({ const Value t132043[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_852, undefined, t132043, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t132041, NM(133), SITE(81548), t132042, uint32_t(3)); }); });
(void)({ const Value t132044 = P15_59726; ({ const Value t132045[] = {TX(143), ({ const Value t132046[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_852, undefined, t132046, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t132044, NM(133), SITE(81549), t132045, uint32_t(3)); }); });
(void)({ const Value t132047 = P15_59726; ({ const Value t132048[] = {TX(10030), TX(92), Value(0.2)}; invoke(t132047, NM(129), SITE(81550), t132048, uint32_t(3)); }); });
(void)({ const Value t132049 = P15_59726; ({ const Value t132050[] = {L5_59729, Value(0.45), TX(70), Value(0.8)}; invoke(t132049, NM(128), SITE(81551), t132050, uint32_t(4)); }); });
(void)({ const Value t132051 = P15_59726; ({ const Value t132052[] = {TX(10031), TX(281), Value(0.7)}; invoke(t132051, NM(129), SITE(81552), t132052, uint32_t(3)); }); });
Value m3_59730 = TX(10032);
(void)({ const Value t132053 = P15_59726; ({ const Value t132054[] = {m3_59730, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t132053, NM(116), SITE(81553), t132054, uint32_t(2)); }); });
(void)({ const Value t132055 = P15_59726; ({ const Value t132056[] = {m3_59730, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t132055, NM(127), SITE(81554), t132056, uint32_t(4)); }); });
Value d_59731 = TX(10033);
(void)({ const Value t132057 = P15_59726; ({ const Value t132058[] = {d_59731, TX(70)}; invoke(t132057, NM(129), SITE(81555), t132058, uint32_t(2)); }); });
{ double x_59734 = 46.0;
for (; (x_59734 < 74.0); (void)(x_59734 = (x_59734 + 1.3))) {
(void)({ const Value t132060 = P15_59726; ({ const Value t132061[] = {glue({TX(89), Value(x_59734), TX(10034), Value(x_59734), TX(10035)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t132060, NM(128), SITE(81556), t132061, uint32_t(4)); }); });
} }
(void)({ const Value t132062 = P15_59726; ({ const Value t132063[] = {TX(10036), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t132062, NM(128), SITE(81557), t132063, uint32_t(4)); }); });
(void)({ const Value t132064 = P15_59726; ({ const Value t132065[] = {m3_59730, Value(0.5), TX(123), Value(0.8)}; invoke(t132064, NM(117), SITE(81558), t132065, uint32_t(4)); }); });
(void)({ const Value t132066 = P15_59726; ({ const Value t132067[] = {TX(10037), TX(281), Value(0.5)}; invoke(t132066, NM(129), SITE(81559), t132067, uint32_t(3)); }); });
(void)({ const Value t132068 = P15_59726; ({ const Value t132069[] = {TX(10038), Value(0.4), TX(123), Value(0.7)}; invoke(t132068, NM(128), SITE(81560), t132069, uint32_t(4)); }); });
return undefined;
}
// rear 34458
Value w9118(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60560 = c[0]; 
Value T6_60561 = ({ const Value t137820[] = {P15_60560}; call(G.top_909, undefined, t137820, uint32_t(1)); });
(void)({ const Value t137821 = P15_60560; ({ const Value t137822[] = {({ const Value t137823[] = {TX(11122)}; call(G.half_737, undefined, t137823, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137821, NM(116), SITE(83700), t137822, uint32_t(2)); }); });
(void)({ const Value t137824 = P15_60560; ({ const Value t137825[] = {Value(80.2), Value(36.0), Value(33.7)}; invoke(t137824, NM(150), SITE(83701), t137825, uint32_t(3)); }); });
for (Walk t137826(listed({Value(1.0), Value((-1.0))})); t137826.next();) { Value s2_60567 = t137826.now();
{
Value d_60568 = ({ const Value t137827[] = {glue({Value((num(s2_60567) * 13.0)), TX(11123), Value((num(s2_60567) * 26.0)), TX(11124), Value((num(s2_60567) * 58.0)), TX(11125), Value((num(s2_60567) * 60.0)), TX(11126), Value((num(s2_60567) * 56.0)), TX(11127)})}; call(G.shut_739, undefined, t137827, uint32_t(1)); });
(void)({ const Value t137828 = P15_60560; ({ const Value t137829[] = {d_60568, Value(16.0), Value(60.0), listed({listed({Value(0.0), listed({Value(10.0), Value(11.0), Value(12.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(16.0), Value(18.0), Value(20.0)})})})}; invoke(t137828, NM(127), SITE(83702), t137829, uint32_t(4)); }); });
}
}
(void)({ const Value t137830 = P15_60560; ({ const Value t137831[] = {TX(11128), Value(5.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(1.0)}; invoke(t137830, NM(128), SITE(83703), t137831, uint32_t(4)); }); });
(void)({ const Value t137832 = P15_60560; ({ const Value t137833[] = {TX(11129), Value(1.2), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.6)}; invoke(t137832, NM(128), SITE(83704), t137833, uint32_t(4)); }); });
(void)({ const Value t137834 = P15_60560; ({ const Value t137835[] = {TX(11130), Value(2.4), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t137834, NM(128), SITE(83705), t137835, uint32_t(4)); }); });
(void)({ const Value t137836 = P15_60560; ({ const Value t137837[] = {TX(11131), Value(1.6), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(1.0)}; invoke(t137836, NM(128), SITE(83706), t137837, uint32_t(4)); }); });
(void)({ const Value t137838 = P15_60560; ({ const Value t137839[] = {TX(11132), Value(1.2), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t137838, NM(128), SITE(83707), t137839, uint32_t(4)); }); });
Value G23_60562 = ({ const Value t137840[] = {TX(11133)}; call(G.half_737, undefined, t137840, uint32_t(1)); });
(void)({ const Value t137841 = P15_60560; ({ const Value t137842[] = {G23_60562, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t137841, NM(116), SITE(83708), t137842, uint32_t(2)); }); });
(void)({ const Value t137843 = P15_60560; ({ const Value t137844[] = {G23_60562, Value(13.0), Value(51.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.7), TX(70), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137843, NM(127), SITE(83709), t137844, uint32_t(4)); }); });
(void)({ const Value t137845 = P15_60560; ({ const Value t137846[] = {G23_60562, Value(0.5), TX(70), Value(0.8)}; invoke(t137845, NM(117), SITE(83710), t137846, uint32_t(4)); }); });
(void)({ const Value t137847 = P15_60560; ({ const Value t137848[] = {({ const Value t137849[] = {Value((-3.0)), Value(48.0), Value(6.0), Value(12.0)}; call(G.box4_742, undefined, t137849, uint32_t(4)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t137847, NM(116), SITE(83711), t137848, uint32_t(2)); }); });
(void)({ const Value t137850 = P15_60560; ({ const Value t137851[] = {({ const Value t137852[] = {Value((-3.0)), Value(48.0), Value(6.0), Value(12.0)}; call(G.box4_742, undefined, t137852, uint32_t(4)); }), Value((-3.0)), Value(3.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t137850, NM(131), SITE(83712), t137851, uint32_t(4)); }); });
Value Q6_60563 = ({ const Value t137853[] = {Value((-10.4)), Value(58.4), Value(20.8), Value(4.8), Value(2.3)}; call(G.box4_742, undefined, t137853, uint32_t(5)); });
(void)({ const Value t137854 = P15_60560; ({ const Value t137855[] = {Q6_60563, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t137854, NM(116), SITE(83713), t137855, uint32_t(2)); }); });
(void)({ const Value t137856 = P15_60560; ({ const Value t137857[] = {Q6_60563, Value(58.0), Value(63.2), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t137856, NM(127), SITE(83714), t137857, uint32_t(4)); }); });
(void)({ const Value t137858 = P15_60560; ({ const Value t137859[] = {({ const Value t137860[] = {Value(0.0), Value(45.0), Value(4.4)}; call(G.ov4_741, undefined, t137860, uint32_t(3)); }), TX(70)}; invoke(t137858, NM(116), SITE(83715), t137859, uint32_t(2)); }); });
(void)({ const Value t137861 = P15_60560; ({ const Value t137862[] = {TX(1800), ({ const Value t137863[] = {Value(0.0), Value(45.0), Value(3.6)}; call(G.ov4_741, undefined, t137863, uint32_t(3)); }), listed({Value(224.0), Value(58.0), Value(48.0)})}; invoke(t137861, NM(133), SITE(83716), t137862, uint32_t(3)); }); });
(void)({ const Value t137864 = P15_60560; ({ const Value t137865[] = {({ const Value t137866[] = {Value(0.0), Value(45.0), Value(3.6)}; call(G.ov4_741, undefined, t137866, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(20.0), Value(20.0)}), Value(0.8)}; invoke(t137864, NM(117), SITE(83717), t137865, uint32_t(4)); }); });
Value C7_60564 = ({ const Value t137867[] = {TX(11134)}; call(G.shut_739, undefined, t137867, uint32_t(1)); });
(void)({ const Value t137868 = P15_60560; ({ const Value t137869[] = {C7_60564, TX(120)}; invoke(t137868, NM(129), SITE(83718), t137869, uint32_t(2)); }); });
(void)({ const Value t137870 = P15_60560; ({ const Value t137871[] = {C7_60564, Value(28.0), Value(66.0), listed({listed({Value(0.0), TX(1973), Value(0.75)}), listed({Value(0.5), TX(281), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t137870, NM(135), SITE(83719), t137871, uint32_t(4)); }); });
(void)({ const Value t137872 = P15_60560; ({ const Value t137873[] = {({ const Value t137874[] = {TX(11135)}; call(G.run2_740, undefined, t137874, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137872, NM(128), SITE(83720), t137873, uint32_t(4)); }); });
(void)({ const Value t137875 = P15_60560; ({ const Value t137876[] = {({ const Value t137877[] = {Value(70.0), Value(56.6), Value(19.8), Value(7.8), Value(1.8)}; call(G.box4_742, undefined, t137877, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137875, NM(129), SITE(83721), t137876, uint32_t(2)); }); });
(void)({ const Value t137878 = P15_60560; ({ const Value t137879[] = {TX(143), ({ const Value t137880[] = {Value(80.6), Value(57.2), Value(8.6), Value(6.6), Value(1.4)}; call(G.box4_742, undefined, t137880, uint32_t(5)); }), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t137878, NM(133), SITE(83722), t137879, uint32_t(3)); }); });
(void)({ const Value t137881 = P15_60560; ({ const Value t137882[] = {TX(60), ({ const Value t137883[] = {Value(70.6), Value(57.2), Value(10.0), Value(6.6), Value(1.4)}; call(G.box4_742, undefined, t137883, uint32_t(5)); }), listed({Value(186.0), Value(28.0), Value(30.0)})}; invoke(t137881, NM(133), SITE(83723), t137882, uint32_t(3)); }); });
(void)({ const Value t137884 = P15_60560; ({ const Value t137885[] = {TX(11136), Value(0.3), TX(70), Value(0.6)}; invoke(t137884, NM(128), SITE(83724), t137885, uint32_t(4)); }); });
(void)({ const Value t137886 = P15_60560; ({ const Value t137887[] = {({ const Value t137888[] = {Value(70.6), Value(57.2), Value(18.6), Value(6.6), Value(1.4)}; call(G.box4_742, undefined, t137888, uint32_t(5)); }), Value(57.0), Value(64.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137886, NM(135), SITE(83725), t137887, uint32_t(4)); }); });
Value D11_60565 = ({ const Value t137889[] = {TX(11137)}; call(G.half_737, undefined, t137889, uint32_t(1)); });
(void)({ const Value t137890 = P15_60560; ({ const Value t137891[] = {D11_60565, T6_60561}; invoke(t137890, NM(116), SITE(83726), t137891, uint32_t(2)); }); });
(void)({ const Value t137892 = P15_60560; ({ const Value t137893[] = {D11_60565, Value(65.0), Value(102.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.12), TX(70), Value(0.16)}), listed({Value(0.34), TX(70), Value(0.02)}), listed({Value(0.4), TX(92), Value(0.12)}), listed({Value(0.46), TX(70), Value(0.1)}), listed({Value(0.7), TX(70), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.32)})})}; invoke(t137892, NM(127), SITE(83727), t137893, uint32_t(4)); }); });
(void)({ const Value t137894 = P15_60560; ({ const Value t137895[] = {({ const Value t137896[] = {TX(11138)}; call(G.half_737, undefined, t137896, uint32_t(1)); }), Value((-52.0)), Value(52.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.2), TX(70), Value(0.1)}), listed({Value(0.4), TX(92), Value(0.06)}), listed({Value(0.6), TX(92), Value(0.06)}), listed({Value(0.8), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t137894, NM(131), SITE(83728), t137895, uint32_t(4)); }); });
Value N8_60566 = ({ const Value t137897[] = {TX(11139)}; call(G.half_737, undefined, t137897, uint32_t(1)); });
(void)({ const Value t137898 = P15_60560; ({ const Value t137899[] = {N8_60566, TX(120)}; invoke(t137898, NM(116), SITE(83729), t137899, uint32_t(2)); }); });
(void)({ const Value t137900 = P15_60560; ({ const Value t137901[] = {N8_60566, Value(65.0), Value(67.4), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t137900, NM(127), SITE(83730), t137901, uint32_t(4)); }); });
(void)({ const Value t137902 = P15_60560; ({ const Value t137903[] = {TX(11140), Value(0.3), TX(70), Value(0.4)}; invoke(t137902, NM(117), SITE(83731), t137903, uint32_t(4)); }); });
if (!truthy(get(get(P15_60560, NM(171), SITE(83732)), NM(1194), SITE(83733)))) {
{
(void)({ const Value t137904 = P15_60560; ({ const Value t137905[] = {TX(11141), T6_60561}; invoke(t137904, NM(129), SITE(83734), t137905, uint32_t(2)); }); });
(void)({ const Value t137906 = P15_60560; ({ const Value t137907[] = {TX(11141), Value(60.0), Value(106.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137906, NM(135), SITE(83735), t137907, uint32_t(4)); }); });
(void)({ const Value t137908 = P15_60560; ({ const Value t137909[] = {TX(11142), Value(1.1), listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t137908, NM(128), SITE(83736), t137909, uint32_t(3)); }); });
Value W9_60569 = TX(11143);
(void)({ const Value t137910 = P15_60560; ({ const Value t137911[] = {W9_60569, TX(120)}; invoke(t137910, NM(116), SITE(83737), t137911, uint32_t(2)); }); });
(void)({ const Value t137912 = P15_60560; ({ const Value t137913[] = {W9_60569, Value(88.0), Value(99.6), listed({listed({Value(0.0), TX(1973), Value(0.8)}), listed({Value(0.6), TX(281), Value(0.5)}), listed({Value(0.86), TX(281), Value(0.1)}), listed({Value(0.94), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t137912, NM(127), SITE(83738), t137913, uint32_t(4)); }); });
(void)({ const Value t137914 = P15_60560; ({ const Value t137915[] = {W9_60569, Value(0.4), TX(123), Value(0.7)}; invoke(t137914, NM(117), SITE(83739), t137915, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 35162
Value w9156(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60849 = c[0]; Value L5_60850 = c[1]; Value X_60851 = c[2]; 
const Value t139120 = listOf(({ const Value t139119[] = {P15_60849, L5_60850, X_60851, made(SHAPE(1479), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap_926, undefined, t139119, uint32_t(4)); })); Value x_60852 = element(t139120, 0.0); Value y_60853 = element(t139120, 1.0);
(void)({ const Value t139121[] = {P15_60849, ({ const Value t139122[] = {Value((num(x_60852) * 0.74)), Value(0.0), Value((num(x_60852) * 0.3)), y_60853}; call(G.between_937, undefined, t139122, uint32_t(4)); }), Value(0.0), y_60853, Value(0.1)}; call(G.raise_929, undefined, t139121, uint32_t(5)); });
(void)({ const Value t139123[] = {P15_60849, ({ const Value t139124[] = {Value((num(x_60852) * 0.74)), Value(0.0), Value((num(x_60852) * 0.3)), y_60853}; call(G.two3_935, undefined, t139124, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139123, uint32_t(4)); });
(void)({ const Value t139125[] = {P15_60849, ({ const Value t139126[] = {Value((num(x_60852) * 1.34)), Value(0.0), Value((num(x_60852) * 1.22)), Value((num(y_60853) - 8.0)), Value(3.0)}; call(G.two3_935, undefined, t139126, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_928, undefined, t139125, uint32_t(4)); });
(void)({ const Value t139127[] = {P15_60849, Value((num(x_60852) * 1.62)), Value((num(x_60852) * 1.6)), Value(0.0), add(L5_60850, Value(20.0)), Value(2.6), Value(28.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139127, uint32_t(8)); });
(void)({ const Value t139128 = P15_60849; ({ const Value t139129[] = {glue({TX(89), ({ const Value t139130[] = {Value((num(x_60852) * 0.3))}; call(G.N3_922, undefined, t139130, uint32_t(1)); }), TX(1), ({ const Value t139131[] = {add(y_60853, Value(11.0))}; call(G.N3_922, undefined, t139131, uint32_t(1)); }), TX(69), ({ const Value t139132[] = {Value((num(x_60852) * 0.92))}; call(G.N3_922, undefined, t139132, uint32_t(1)); }), TX(1), ({ const Value t139133[] = {add(y_60853, Value(5.0))}; call(G.N3_922, undefined, t139133, uint32_t(1)); }), TX(69), ({ const Value t139134[] = {Value((num(x_60852) * 0.86))}; call(G.N3_922, undefined, t139134, uint32_t(1)); }), TX(1), ({ const Value t139135[] = {add(y_60853, Value(9.0))}; call(G.N3_922, undefined, t139135, uint32_t(1)); }), TX(69), ({ const Value t139136[] = {Value((num(x_60852) * 0.34))}; call(G.N3_922, undefined, t139136, uint32_t(1)); }), TX(1), ({ const Value t139137[] = {add(y_60853, Value(15.0))}; call(G.N3_922, undefined, t139137, uint32_t(1)); }), TX(91)}), TX(70), Value(0.9)}; invoke(t139128, NM(129), SITE(84165), t139129, uint32_t(3)); }); });
return undefined;
}
// draw 35479
Value w9197(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61064 = c[0]; Value L5_61065 = c[1]; Value X_61066 = c[2]; 
const Value t139636 = listOf(({ const Value t139635[] = {P15_61064, L5_61065, X_61066, made(SHAPE(1479), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap_926, undefined, t139635, uint32_t(4)); })); Value x_61067 = element(t139636, 0.0); Value y_61068 = element(t139636, 1.0);
(void)({ const Value t139637[] = {P15_61064, ({ const Value t139638[] = {Value((num(x_61067) * 0.66)), Value(0.0), Value((num(x_61067) * 0.7)), Value((num(y_61068) - 3.0)), Value(3.0)}; call(G.between_937, undefined, t139638, uint32_t(5)); }), Value(0.0), y_61068, Value(0.08)}; call(G.raise_929, undefined, t139637, uint32_t(5)); });
(void)({ const Value t139639[] = {P15_61064, ({ const Value t139640[] = {Value((num(x_61067) * 0.66)), Value(0.0), Value((num(x_61067) * 0.7)), Value((num(y_61068) - 3.0)), Value(3.0)}; call(G.two3_935, undefined, t139640, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139639, uint32_t(4)); });
(void)({ const Value t139641[] = {P15_61064, Value((num(({ const Value t139642[] = {Value(4.0)}; call(X_61066, undefined, t139642, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t139643[] = {Value((num(L5_61065) - 30.0))}; call(X_61066, undefined, t139643, uint32_t(1)); })) * 0.84)), Value(0.0), add(L5_61065, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139641, uint32_t(8)); });
(void)({ const Value t139644[] = {P15_61064, listed({listed({Value(25.4), Value((num(L5_61065) * 0.34))}), listed({Value(36.6), Value((num(L5_61065) * 0.34))}), listed({Value(33.4), Value((num(L5_61065) * 0.385))}), listed({Value(31.6), Value((num(L5_61065) * 0.46))}), listed({Value(30.4), Value((num(L5_61065) * 0.46))}), listed({Value(28.6), Value((num(L5_61065) * 0.385))})}), made(SHAPE(1502), {Value(0.75), Value(1.4)})}; call(G.hole3_930, undefined, t139644, uint32_t(3)); });
Value q2_61069 = ({ const Value t139645[] = {Value((num(L5_61065) - 36.0))}; call(X_61066, undefined, t139645, uint32_t(1)); });
(void)({ const Value t139646[] = {P15_61064, Value((num(q2_61069) * 0.66)), Value((num(q2_61069) * 0.94)), Value((num(L5_61065) - 64.0)), Value((num(L5_61065) - 38.0))}; call(G.lid3_933, undefined, t139646, uint32_t(5)); });
return undefined;
}
// function 35717
Value w9245(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t140057 = listOf(c[0]); Value u_61295 = element(t140057, 0.0); Value v_61296 = element(t140057, 1.0); Value c2_61297 = element(t140057, 2.0); 
return listed({Value((num(u_61295) * num(get(self, NM(103), SITE(84348))))), v_61296, c2_61297});
}
// constructor 38895
Value w9445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_62052 = c[0]; 
(void)({ const Value t142681 = w_62052; set(self, NM(4), t142681, SITE(85796)); t142681; });
(void)({ const Value t142682 = construct(global(NM(653), SITE(85797)), nullptr, uint32_t(0)); set(self, NM(1743), t142682, SITE(85798)); t142682; });
(void)({ const Value t142685 = ({ const Value t142684 = ({ Value t142683 = G.WATERS_1083; element(t142683, get(get(w_62052, NM(104), SITE(85799)), NM(80), SITE(85800))); }); truthy(t142684) ? t142684 : Value(object()); }); set(self, NM(1174), t142685, SITE(85801)); t142685; });
return self;
}
// function 38937
Value w9451(const Call& c) { (void)c;   const Value b_62088 = c.fn->held_()[0];  Value q2_62098 = c[0]; 
return ({ Value t142759 = get(b_62088, NM(103), SITE(85877)); add(t142759, Value((num(q2_62098) * num(get(b_62088, NM(295), SITE(85878)))))); });
}
// winter 39060
Value w9466(const Call& c) { Globals& G = *now_; (void)c;     Value doy_62171 = c[0]; 
return ({ const Value t142916[] = {Value(std::cos(({ double t142917 = ((num(doy_62171) - 28.0) / 365.0); (t142917 * G.TAU9_1087); }))), Value(0.72), Value(0.93)}; call(G.ease_267, undefined, t142916, uint32_t(3)); });
}
// at19 39666
Value f9515(Value u_62510, Value v_62511, Value L1_62495, Value R1_62496, Value l2_62497, Value r22_62498, Value ya_62499, Value yb_62500, Value yc_62501, Value yd_62502) { Globals& G = *now_; 
return listed({({ const Value t143818[] = {({ const Value t143819[] = {L1_62495, R1_62496, u_62510}; call(G.mix3_265, undefined, t143819, uint32_t(3)); }), ({ const Value t143820[] = {l2_62497, r22_62498, u_62510}; call(G.mix3_265, undefined, t143820, uint32_t(3)); }), v_62511}; call(G.mix3_265, undefined, t143818, uint32_t(3)); }), ({ const Value t143821[] = {({ const Value t143822[] = {ya_62499, yb_62500, u_62510}; call(G.mix3_265, undefined, t143822, uint32_t(3)); }), ({ const Value t143823[] = {yc_62501, yd_62502, u_62510}; call(G.mix3_265, undefined, t143823, uint32_t(3)); }), v_62511}; call(G.mix3_265, undefined, t143821, uint32_t(3)); })});
}
// draw 39967
Value w9535(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62622 = c[0]; Value r4_62623 = c[1]; Value s2_62624 = c[2]; 
(void)({ const Value t143991 = P15_62622; ({ const Value t143992[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t143993 = G.TUFF_1117; ({ const Value t143994[] = {Value(function(w9536, "", 1, {}, 2))}; invoke(t143993, NM(16), SITE(86744), t143994, uint32_t(1)); }); })}; invoke(t143991, NM(488), SITE(86745), t143992, uint32_t(5)); }); });
(void)({ const Value t143995 = P15_62622; ({ const Value t143996[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_1117}; invoke(t143995, NM(488), SITE(86746), t143996, uint32_t(5)); }); });
(void)({ const Value t143997 = P15_62622; ({ const Value t143998[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t143999 = P15_62622; ({ const Value t144000[] = {G.LEAD_1122}; invoke(t143999, NM(491), SITE(86747), t144000, uint32_t(1)); }); })}; invoke(t143997, NM(487), SITE(86748), t143998, uint32_t(2)); }); });
(void)({ const Value t144001[] = {P15_62622, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_62624}; call(G.win_1128, undefined, t144001, uint32_t(8)); });
(void)({ const Value t144002[] = {P15_62622, Value(42.0), Value(12.0), Value(14.0), G.TUFF_1117, G.LEAD_1122, add(s2_62624, Value(1.0))}; call(G.apse_1131, undefined, t144002, uint32_t(7)); });
(void)({ const Value t144003 = P15_62622; ({ const Value t144004[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_1117}; invoke(t144003, NM(488), SITE(86749), t144004, uint32_t(5)); }); });
(void)({ const Value t144005 = P15_62622; ({ const Value t144006[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t144007 = P15_62622; ({ const Value t144008[] = {G.LEAD_1122}; invoke(t144007, NM(491), SITE(86750), t144008, uint32_t(1)); }); })}; invoke(t144005, NM(487), SITE(86751), t144006, uint32_t(2)); }); });
(void)({ const Value t144009[] = {P15_62622, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_62624, Value(2.0))}; call(G.win_1128, undefined, t144009, uint32_t(8)); });
for (Walk t144010(listed({Value(0.0), Value(9.0)})); t144010.next();) { Value a2_62626 = t144010.now();
{
(void)({ const Value t144011 = P15_62622; ({ const Value t144012[] = {a2_62626, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_1117}; invoke(t144011, NM(488), SITE(86752), t144012, uint32_t(5)); }); });
for (Walk t144013(listed({Value(10.0), Value(20.0), Value(30.0)})); t144013.next();) { Value b_62627 = t144013.now();
(void)({ const Value t144014 = P15_62622; ({ const Value t144015[] = {listed({listed({listed({a2_62626, b_62627}), listed({add(a2_62626, Value(8.4)), b_62627})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_62622, NM(302), SITE(86753))))))}; invoke(t144014, NM(210), SITE(86754), t144015, uint32_t(3)); }); });
}
(void)({ const Value t144016 = P15_62622; ({ const Value t144017[] = {add(a2_62626, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_62624, a2_62626), made(SHAPE(511), {Value(1.0), Value(0.2)})}; invoke(t144016, NM(495), SITE(86755), t144017, uint32_t(10)); }); });
(void)({ const Value t144018 = P15_62622; ({ const Value t144019[] = {listed({listed({Value((num(a2_62626) - 0.2)), Value(38.8)}), listed({add(a2_62626, Value(2.1)), Value(45.0)}), listed({add(a2_62626, Value(4.2)), Value(53.0)}), listed({add(a2_62626, Value(6.3)), Value(45.0)}), listed({add(a2_62626, Value(8.6)), Value(38.8)})}), ({ const Value t144020 = P15_62622; ({ const Value t144021[] = {G.LEAD_1122}; invoke(t144020, NM(491), SITE(86756), t144021, uint32_t(1)); }); })}; invoke(t144018, NM(487), SITE(86757), t144019, uint32_t(2)); }); });
(void)({ const Value t144022[] = {P15_62622, add(a2_62626, Value(4.2)), Value(53.0)}; call(G.cross2_1129, undefined, t144022, uint32_t(3)); });
}
}
return undefined;
}
// function 39968
Value w9536(const Call& c) { (void)c;     Value v_62625 = c[0]; 
return Value((num(v_62625) * 0.8));
}
// arches 40226
Value w9560(const Call& c) { (void)c;     Value P15_62739 = c[0]; Value l_62740 = c[1]; Value q2_62741 = c[2]; 
const Value t144347 = P15_62739; needObject(t144347); Value c2_62742 = get(t144347, NM(186), SITE(86902));
(void)({ const Value t144348 = c2_62742; invoke(t144348, NM(119), SITE(86903), nullptr, uint32_t(0)); });
for (Walk t144349(l_62740); t144349.next();) { const Value t144350 = listOf(t144349.now()); Value a2_62743 = element(t144350, 0.0); Value b_62744 = element(t144350, 1.0); Value w_62745 = element(t144350, 2.0); Value h4_62746 = element(t144350, 3.0);
{
(void)({ const Value t144351 = c2_62742; ({ const Value t144352[] = {({ const Value t144353 = P15_62739; ({ const Value t144354[] = {a2_62743}; invoke(t144353, NM(481), SITE(86904), t144354, uint32_t(1)); }); }), ({ const Value t144355 = P15_62739; ({ const Value t144356[] = {b_62744}; invoke(t144355, NM(485), SITE(86905), t144356, uint32_t(1)); }); })}; invoke(t144351, NM(326), SITE(86906), t144352, uint32_t(2)); }); });
(void)({ const Value t144357 = c2_62742; ({ const Value t144358[] = {({ const Value t144359 = P15_62739; ({ const Value t144360[] = {a2_62743}; invoke(t144359, NM(481), SITE(86907), t144360, uint32_t(1)); }); }), ({ const Value t144361 = P15_62739; ({ const Value t144362[] = {add(b_62744, Value((num(h4_62746) * 0.72)))}; invoke(t144361, NM(485), SITE(86908), t144362, uint32_t(1)); }); })}; invoke(t144357, NM(276), SITE(86909), t144358, uint32_t(2)); }); });
(void)({ const Value t144363 = c2_62742; ({ const Value t144364[] = {({ const Value t144365 = P15_62739; ({ const Value t144366[] = {add(a2_62743, Value((num(w_62745) * 0.06)))}; invoke(t144365, NM(481), SITE(86910), t144366, uint32_t(1)); }); }), ({ const Value t144367 = P15_62739; ({ const Value t144368[] = {add(b_62744, Value((num(h4_62746) * 0.92)))}; invoke(t144367, NM(485), SITE(86911), t144368, uint32_t(1)); }); }), ({ const Value t144369 = P15_62739; ({ const Value t144370[] = {add(a2_62743, Value((num(w_62745) / 2.0)))}; invoke(t144369, NM(481), SITE(86912), t144370, uint32_t(1)); }); }), ({ const Value t144371 = P15_62739; ({ const Value t144372[] = {add(b_62744, h4_62746)}; invoke(t144371, NM(485), SITE(86913), t144372, uint32_t(1)); }); })}; invoke(t144363, NM(327), SITE(86914), t144364, uint32_t(4)); }); });
(void)({ const Value t144373 = c2_62742; ({ const Value t144374[] = {({ const Value t144375 = P15_62739; ({ const Value t144376[] = {add(a2_62743, Value((num(w_62745) * 0.94)))}; invoke(t144375, NM(481), SITE(86915), t144376, uint32_t(1)); }); }), ({ const Value t144377 = P15_62739; ({ const Value t144378[] = {add(b_62744, Value((num(h4_62746) * 0.92)))}; invoke(t144377, NM(485), SITE(86916), t144378, uint32_t(1)); }); }), ({ const Value t144379 = P15_62739; ({ const Value t144380[] = {add(a2_62743, w_62745)}; invoke(t144379, NM(481), SITE(86917), t144380, uint32_t(1)); }); }), ({ const Value t144381 = P15_62739; ({ const Value t144382[] = {add(b_62744, Value((num(h4_62746) * 0.72)))}; invoke(t144381, NM(485), SITE(86918), t144382, uint32_t(1)); }); })}; invoke(t144373, NM(327), SITE(86919), t144374, uint32_t(4)); }); });
(void)({ const Value t144383 = c2_62742; ({ const Value t144384[] = {({ const Value t144385 = P15_62739; ({ const Value t144386[] = {add(a2_62743, w_62745)}; invoke(t144385, NM(481), SITE(86920), t144386, uint32_t(1)); }); }), ({ const Value t144387 = P15_62739; ({ const Value t144388[] = {b_62744}; invoke(t144387, NM(485), SITE(86921), t144388, uint32_t(1)); }); })}; invoke(t144383, NM(276), SITE(86922), t144384, uint32_t(2)); }); });
(void)({ const Value t144389 = c2_62742; invoke(t144389, NM(277), SITE(86923), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t144392 = ({ const Value t144390 = P15_62739; ({ const Value t144391[] = {q2_62741}; invoke(t144390, NM(178), SITE(86924), t144391, uint32_t(1)); }); }); set(c2_62742, NM(27), t144392, SITE(86925)); t144392; });
(void)({ const Value t144393 = c2_62742; invoke(t144393, NM(204), SITE(86926), nullptr, uint32_t(0)); });
return undefined;
}
// on14 40320
Value f9565(double y_62773, double u_62774, Value hue3_62775, Box* g_62769, Value css12_62760, Value mixc18_62761, Value b_62771, double k_62770, Value v_62762) { 
return ({ const Value t144476 = g_62769->v; ({ const Value t144477[] = {Value(y_62773), ({ const Value t144478[] = {({ const Value t144479[] = {b_62771, ({ const Value t144480 = hue3_62775; ({ const Value t144481[] = {Value(function(w9566, "", 1, {Value(k_62770)}, 2))}; invoke(t144480, NM(16), SITE(86987), t144481, uint32_t(1)); }); }), Value((u_62774 * num(v_62762)))}; call(mixc18_62761, undefined, t144479, uint32_t(3)); })}; call(css12_62760, undefined, t144478, uint32_t(1)); })}; invoke(t144476, NM(45), SITE(86988), t144477, uint32_t(2)); }); });
}
// second3 41137
Value w9652(const Call& c) { (void)c;     Value i_63153 = c[0]; Value l_63154 = c[1]; 
return ({ const Value t145356 = ({ const bool t145352 = (Jmod(num(({ const Value t145351 = get(i_63153, NM(716), SITE(87570)); !t145351.none() ? t145351 : ({ const Value t145350 = get(i_63153, NM(516), SITE(87571)); truthy(t145350) ? t145350 : Value(0.0); }); })), 2.0) == 0.0); t145352 ? Value(t145352) : get(i_63153, NM(177), SITE(87572)); }); !truthy(t145356) ? t145356 : element(({ const Value t145355 = ({ const Value t145353 = l_63154; ({ const Value t145354[] = {Value(function(w9653, "", 1, {i_63153}, 2))}; invoke(t145353, NM(208), SITE(87573), t145354, uint32_t(1)); }); }); truthy(t145355) ? t145355 : listed({TX(2)}); }), 0.0); });
}
// face7 41466
Value f9726(Value a2_63424, Value b_63425, Value fill_63426, Value c2_63422, Value N8_63418, Value W9_63416, Value F6_63419) { 
(void)({ const Value t146094 = c2_63422; invoke(t146094, NM(119), SITE(88011), nullptr, uint32_t(0)); });
(void)({ const Value t146095 = c2_63422; ({ const Value t146096[] = {({ const Value t146097 = N8_63418; ({ const Value t146098[] = {get(W9_63416, NM(60), SITE(88012))}; invoke(t146097, NM(481), SITE(88013), t146098, uint32_t(1)); }); }), ({ const Value t146099 = N8_63418; ({ const Value t146100[] = {a2_63424}; invoke(t146099, NM(485), SITE(88014), t146100, uint32_t(1)); }); })}; invoke(t146095, NM(326), SITE(88015), t146096, uint32_t(2)); }); });
(void)({ const Value t146101 = c2_63422; ({ const Value t146102[] = {({ const Value t146103 = N8_63418; ({ const Value t146104[] = {get(W9_63416, NM(129), SITE(88016))}; invoke(t146103, NM(481), SITE(88017), t146104, uint32_t(1)); }); }), ({ const Value t146105 = N8_63418; ({ const Value t146106[] = {a2_63424}; invoke(t146105, NM(485), SITE(88018), t146106, uint32_t(1)); }); })}; invoke(t146101, NM(276), SITE(88019), t146102, uint32_t(2)); }); });
(void)({ const Value t146107 = c2_63422; ({ const Value t146108[] = {({ const Value t146109 = F6_63419; ({ const Value t146110[] = {get(W9_63416, NM(129), SITE(88020))}; invoke(t146109, NM(481), SITE(88021), t146110, uint32_t(1)); }); }), ({ const Value t146111 = F6_63419; ({ const Value t146112[] = {b_63425}; invoke(t146111, NM(485), SITE(88022), t146112, uint32_t(1)); }); })}; invoke(t146107, NM(276), SITE(88023), t146108, uint32_t(2)); }); });
(void)({ const Value t146113 = c2_63422; ({ const Value t146114[] = {({ const Value t146115 = F6_63419; ({ const Value t146116[] = {get(W9_63416, NM(60), SITE(88024))}; invoke(t146115, NM(481), SITE(88025), t146116, uint32_t(1)); }); }), ({ const Value t146117 = F6_63419; ({ const Value t146118[] = {b_63425}; invoke(t146117, NM(485), SITE(88026), t146118, uint32_t(1)); }); })}; invoke(t146113, NM(276), SITE(88027), t146114, uint32_t(2)); }); });
(void)({ const Value t146119 = c2_63422; invoke(t146119, NM(277), SITE(88028), nullptr, uint32_t(0)); });
(void)({ const Value t146120 = fill_63426; set(c2_63422, NM(27), t146120, SITE(88029)); t146120; });
(void)({ const Value t146121 = c2_63422; invoke(t146121, NM(204), SITE(88030), nullptr, uint32_t(0)); });
return undefined;
}
// calves 42608
Value w9830(const Call& c) { (void)c;     Value K2_63958 = c[0]; Value q2_63959 = c[1]; 
(void)({ const Value t147448 = K2_63958; ({ const Value t147449[] = {q2_63959, TX(11680), made(SHAPE(1117), {Value(4.0)})}; invoke(t147448, NM(1579), SITE(88924), t147449, uint32_t(3)); }); });
return undefined;
}
// function 45006
Value w9982(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_65186 = c.fn->held_()[0];  Value K2_65187 = c[0]; Value l_65188 = c[1]; Value T6_65189 = c[2]; 
const Value t151344 = K2_65187; needObject(t151344); Value c2_65190 = get(t151344, NM(186), SITE(91456)); Value css12_65191 = get(t151344, NM(479), SITE(91457)); Value mixc18_65192 = get(t151344, NM(480), SITE(91458)); Value L5_65193 = get(t151344, NM(207), SITE(91459)); const Value t151345 = T6_65189; needObject(t151345); Value m3_65194 = get(t151345, NM(302), SITE(91460)); Value doy_65195 = ({ const Value t151346[] = {K2_65187}; call(G.doyOf_1039, undefined, t151346, uint32_t(1)); }); double bloom4_65196 = ({ Value t151349 = ({ const Value t151347[] = {doy_65195, Value(108.0), Value(118.0)}; call(G.ease_267, undefined, t151347, uint32_t(3)); }); (num(t151349) * (1.0 - num(({ const Value t151348[] = {doy_65195, Value(134.0), Value(146.0)}; call(G.ease_267, undefined, t151348, uint32_t(3)); })))); }); double leaf4_65197 = ({ Value t151352 = ({ const Value t151350[] = {doy_65195, Value(112.0), Value(140.0)}; call(G.ease_267, undefined, t151350, uint32_t(3)); }); (num(t151352) * (1.0 - num(({ const Value t151351[] = {doy_65195, Value(304.0), Value(324.0)}; call(G.ease_267, undefined, t151351, uint32_t(3)); })))); }); double ripe_65198 = ({ Value t151355 = ({ const Value t151353[] = {doy_65195, Value(232.0), Value(250.0)}; call(G.ease_267, undefined, t151353, uint32_t(3)); }); (num(t151355) * (1.0 - num(({ const Value t151354[] = {doy_65195, Value(284.0), Value(300.0)}; call(G.ease_267, undefined, t151354, uint32_t(3)); })))); }); Value gold2_65199 = ({ const Value t151356[] = {doy_65195, Value(280.0), Value(306.0)}; call(G.ease_267, undefined, t151356, uint32_t(3)); }); bool all6_65200 = less(m3_65194, Value(3.0), 1);
(void)({ const Value t151357 = c2_65190; invoke(t151357, NM(119), SITE(91461), nullptr, uint32_t(0)); });
for (Walk t151358(l_65188); t151358.next();) { Value p_65203 = t151358.now();
{
(void)({ const Value t151359 = c2_65190; ({ const Value t151360[] = {get(p_65203, NM(7), SITE(91462)), get(p_65203, NM(8), SITE(91463))}; invoke(t151359, NM(326), SITE(91464), t151360, uint32_t(2)); }); });
(void)({ const Value t151361 = c2_65190; ({ const Value t151362[] = {get(p_65203, NM(7), SITE(91465)), Value(({ Value t151363 = get(p_65203, NM(8), SITE(91466)); (num(t151363) - (1.3 * num(m3_65194))); }))}; invoke(t151361, NM(276), SITE(91467), t151362, uint32_t(2)); }); });
if (((leaf4_65197 + bloom4_65196) < 0.35)) {
{ double e_65204 = 0.0;
for (; (e_65204 < 6.0); (e_65204 = (e_65204 + 1.0))) {
{
double a2_65205 = ((e_65204 - 2.5) * 0.42); double r4_65206 = ((1.2 + (0.45 * num(({ const Value t151365[] = {get(p_65203, NM(532), SITE(91468)), Value(e_65204)}; call(G.hash_268, undefined, t151365, uint32_t(2)); })))) * num(m3_65194));
(void)({ const Value t151366 = c2_65190; ({ const Value t151367[] = {get(p_65203, NM(7), SITE(91469)), Value(({ Value t151368 = get(p_65203, NM(8), SITE(91470)); (num(t151368) - (1.05 * num(m3_65194))); }))}; invoke(t151366, NM(326), SITE(91471), t151367, uint32_t(2)); }); });
(void)({ const Value t151369 = c2_65190; ({ const Value t151370[] = {add(get(p_65203, NM(7), SITE(91472)), Value((std::sin(a2_65205) * r4_65206))), Value((({ Value t151371 = get(p_65203, NM(8), SITE(91473)); (num(t151371) - (1.05 * num(m3_65194))); }) - (std::cos(a2_65205) * r4_65206)))}; invoke(t151369, NM(276), SITE(91474), t151370, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t151374 = ({ const Value t151372 = T6_65189; ({ const Value t151373[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t151372, NM(204), SITE(91475), t151373, uint32_t(1)); }); }); set(c2_65190, NM(289), t151374, SITE(91476)); t151374; });
(void)({ const double t151375 = Jmax(0.8, (0.1 * num(m3_65194))); set(c2_65190, NM(290), Value(t151375), SITE(91477)); t151375; });
(void)({ const Value t151376 = c2_65190; invoke(t151376, NM(291), SITE(91478), nullptr, uint32_t(0)); });
double full_65201 = Jmax(leaf4_65197, bloom4_65196);
if ((full_65201 > 0.05)) {
{
(void)({ const Value t151377 = c2_65190; invoke(t151377, NM(119), SITE(91479), nullptr, uint32_t(0)); });
for (Walk t151378(l_65188); t151378.next();) { Value p_65207 = t151378.now();
{
Value f3_65208 = ({ Value t151379 = G.FRUIT_1334; element(t151379, double(i32((num(get(p_65207, NM(140), SITE(91480))) * 7.0)) | i32(0.0))); }); double k_65209 = (((0.9 + (0.25 * num(get(p_65207, NM(140), SITE(91481))))) * (0.88 + (0.12 * full_65201))) * num(m3_65194));
(void)({ const Value t151380 = f3_65208; ({ const Value t151381[] = {Value(function(w9983, "", 2, {c2_65190, p_65207, Value(k_65209)}, 2))}; invoke(t151380, NM(21), SITE(91482), t151381, uint32_t(1)); }); });
(void)({ const Value t151382 = c2_65190; invoke(t151382, NM(277), SITE(91483), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151393 = ({ const Value t151383[] = {({ const Value t151384[] = {({ const Value t151385 = K2_65187; ({ const Value t151386[] = {get(T6_65189, NM(522), SITE(91484)), ({ const Value t151387 = K2_65187; ({ const Value t151388[] = {({ const Value t151389 = L5_65193; ({ const Value t151390[] = {({ const Value t151391[] = {({ const Value t151392[] = {listed({Value(95.0), Value(113.0), Value(70.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold2_65199}; call(mixc18_65192, undefined, t151392, uint32_t(3)); }), (equal(kind3_65186, TX(11727)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_65196))}; call(mixc18_65192, undefined, t151391, uint32_t(3)); })}; invoke(t151389, NM(193), SITE(91485), t151390, uint32_t(1)); }); }), Value(0.5)}; invoke(t151387, NM(512), SITE(91486), t151388, uint32_t(2)); }); })}; invoke(t151385, NM(372), SITE(91487), t151386, uint32_t(2)); }); }), get(L5_65193, NM(104), SITE(91488)), Value((0.35 * num(get(L5_65193, NM(65), SITE(91489)))))}; call(mixc18_65192, undefined, t151384, uint32_t(3)); }), Value((0.55 + (0.45 * full_65201)))}; call(css12_65191, undefined, t151383, uint32_t(2)); }); set(c2_65190, NM(27), t151393, SITE(91490)); t151393; });
(void)({ const Value t151394 = c2_65190; invoke(t151394, NM(204), SITE(91491), nullptr, uint32_t(0)); });
(void)({ const Value t151395 = get(T6_65189, NM(190), SITE(91492)); set(c2_65190, NM(289), t151395, SITE(91493)); t151395; });
(void)({ const double t151396 = 0.7; set(c2_65190, NM(290), Value(t151396), SITE(91494)); t151396; });
(void)({ const Value t151397 = c2_65190; invoke(t151397, NM(35), SITE(91495), nullptr, uint32_t(0)); });
(void)({ const Value t151398 = c2_65190; const Value t151400 = get(t151398, NM(30), SITE(91496)); const double t151401 = (num(t151400) * 0.45); set(t151398, NM(30), Value(t151401), SITE(91497)); t151401; });
(void)({ const Value t151402 = c2_65190; invoke(t151402, NM(291), SITE(91498), nullptr, uint32_t(0)); });
(void)({ const Value t151403 = c2_65190; invoke(t151403, NM(40), SITE(91499), nullptr, uint32_t(0)); });
if (less(m3_65194, Value(9.0), 1)) {
for (Walk t151404(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t151404.next();) { const Value t151405 = listOf(t151404.now()); Value col_65213 = element(t151405, 0.0); Value k_65214 = element(t151405, 1.0);
{
(void)({ const Value t151406 = c2_65190; invoke(t151406, NM(119), SITE(91500), nullptr, uint32_t(0)); });
for (Walk t151407(l_65188); t151407.next();) { Value p_65215 = t151407.now();
{ double e_65216 = 0.0;
for (; (e_65216 < 9.0); (e_65216 = (e_65216 + 1.0))) {
{
double u_65217 = ({ Value t151411 = ({ const Value t151409[] = {Value(({ double t151410 = (num(get(p_65215, NM(532), SITE(91501))) * 17.0); (t151410 + e_65216); })), get(T6_65189, NM(127), SITE(91502)), Value((num(k_65214) * 50.0))}; call(G.hash_268, undefined, t151409, uint32_t(3)); }); (num(t151411) * G.TAU7_1029); }); double v_65218 = ((std::sqrt(num(({ const Value t151412[] = {Value(({ double t151413 = (num(get(p_65215, NM(532), SITE(91503))) * 17.0); (t151413 + e_65216); })), get(T6_65189, NM(127), SITE(91504)), Value(((num(k_65214) * 50.0) + 1.0))}; call(G.hash_268, undefined, t151412, uint32_t(3)); }))) * 0.68) * num(m3_65194)); Value x_65219 = add(get(p_65215, NM(7), SITE(91505)), Value((std::cos(u_65217) * v_65218))); double y_65220 = (({ Value t151414 = get(p_65215, NM(8), SITE(91506)); (num(t151414) - (1.95 * num(m3_65194))); }) + ((std::sin(u_65217) * v_65218) * 1.25)); double w_65221 = ((0.13 + (0.12 * num(({ const Value t151415[] = {get(p_65215, NM(532), SITE(91507)), Value(e_65216)}; call(G.hash_268, undefined, t151415, uint32_t(2)); })))) * num(m3_65194));
(void)({ const Value t151416 = c2_65190; ({ const Value t151417[] = {Value((num(x_65219) - w_65221)), Value(y_65220)}; invoke(t151416, NM(326), SITE(91508), t151417, uint32_t(2)); }); });
(void)({ const Value t151418 = c2_65190; ({ const Value t151419[] = {x_65219, Value((y_65220 - (w_65221 * 1.1))), add(x_65219, Value(w_65221)), Value((y_65220 + (w_65221 * 0.1)))}; invoke(t151418, NM(327), SITE(91509), t151419, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t151423 = ({ const Value t151420[] = {({ const Value t151421 = get(K2_65187, NM(207), SITE(91510)); ({ const Value t151422[] = {col_65213}; invoke(t151421, NM(193), SITE(91511), t151422, uint32_t(1)); }); }), Value(((num(k_65214) * full_65201) * (1.0 - (0.6 * bloom4_65196))))}; call(css12_65191, undefined, t151420, uint32_t(2)); }); set(c2_65190, NM(289), t151423, SITE(91512)); t151423; });
(void)({ const double t151424 = Jmax(0.8, (0.06 * num(m3_65194))); set(c2_65190, NM(290), Value(t151424), SITE(91513)); t151424; });
(void)({ const Value t151425 = c2_65190; invoke(t151425, NM(291), SITE(91514), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t151426 = (equal(kind3_65186, TX(11727)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f9984((all6_65200 ? 12.0 : 4.0), t151426, Jmax(1.0, (0.17 * num(m3_65194))), (0.9 * bloom4_65196), c2_65190, l_65188, T6_65189, m3_65194, css12_65191, mixc18_65192, K2_65187, L5_65193); });
if (!equal(kind3_65186, TX(11727))) {
(void)({ Value t151427 = listed({Value(196.0), Value(52.0), Value(42.0)}); f9984((all6_65200 ? 11.0 : 4.0), t151427, Jmax(1.1, (0.16 * num(m3_65194))), (0.95 * ripe_65198), c2_65190, l_65188, T6_65189, m3_65194, css12_65191, mixc18_65192, K2_65187, L5_65193); });
}
return undefined;
}
// tourgroup 46802
Value w10123(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65911 = c[0]; Value q2_65912 = c[1]; Value T6_65913 = c[2]; 
if (!truthy(({ const Value t152979[] = {K2_65911}; call(G.out_1386, undefined, t152979, uint32_t(1)); }))) {
return undefined;
}
Value g_65914 = ({ const Value t152980[] = {K2_65911, Value(36.0), Value(0.7), Value((num(({ const Value t152981 = T6_65913; ({ const Value t152982[] = {Value(1.0)}; invoke(t152981, NM(61), SITE(92534), t152982, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t152980, uint32_t(4)); }); Value P15_65915 = f419(K2_65911, ({ Obj* t152983 = object(3); copyInto(t152983, T6_65913); t152983->put(NM(7), element(({ const Value t152984 = T6_65913; ({ const Value t152985[] = {({ Value t152986 = get(q2_65912, NM(103), SITE(92535)); add(t152986, get(g_65914, NM(7), SITE(92536))); })}; invoke(t152984, NM(81), SITE(92537), t152985, uint32_t(1)); }); }), 0.0)); t152983->put(NM(8), element(({ const Value t152987 = T6_65913; ({ const Value t152988[] = {({ Value t152989 = get(q2_65912, NM(103), SITE(92538)); add(t152989, get(g_65914, NM(7), SITE(92539))); })}; invoke(t152987, NM(81), SITE(92540), t152988, uint32_t(1)); }); }), 1.0)); Value{t152983}; }), undefined);
(void)({ const Value t152990 = K2_65911; ({ const Value t152991[] = {({ Value t152992 = get(q2_65912, NM(103), SITE(92541)); add(t152992, get(g_65914, NM(7), SITE(92542))); }), get(q2_65912, NM(522), SITE(92543)), ({ Obj* t152993 = object(4); copyInto(t152993, ({ const Value t152994 = K2_65911; ({ const Value t152995[] = {get(q2_65912, NM(532), SITE(92544))}; invoke(t152994, NM(578), SITE(92545), t152995, uint32_t(1)); }); })); t152993->put(NM(361), TX(1416)); t152993->put(NM(370), get(g_65914, NM(370), SITE(92546))); t152993->put(NM(588), TX(11770)); Value{t152993}; })}; invoke(t152990, NM(579), SITE(92547), t152991, uint32_t(3)); }); });
(void)({ const Value t152996 = P15_65915; ({ const Value t152997[] = {listed({listed({listed({Value((0.3 * num(get(g_65914, NM(370), SITE(92548))))), Value(1.9)}), listed({Value((0.3 * num(get(g_65914, NM(370), SITE(92549))))), Value(3.0)})})}), get(P15_65915, NM(190), SITE(92550)), Value(1.0)}; invoke(t152996, NM(210), SITE(92551), t152997, uint32_t(3)); }); });
(void)({ const Value t152998 = P15_65915; ({ const Value t152999[] = {listed({listed({Value(((0.3 * num(get(g_65914, NM(370), SITE(92552)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_65914, NM(370), SITE(92553))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_65914, NM(370), SITE(92554)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t152998, NM(487), SITE(92555), t152999, uint32_t(2)); }); });
{ double e_65916 = 0.0;
for (; (e_65916 < 9.0); (e_65916 = (e_65916 + 1.0))) {
(void)({ const Value t153001 = K2_65911; ({ const Value t153002[] = {Value(({ Value t153005 = ({ Value t153003 = get(q2_65912, NM(103), SITE(92556)); add(t153003, get(g_65914, NM(7), SITE(92557))); }); (num(t153005) - ({ Value t153004 = get(g_65914, NM(370), SITE(92558)); (num(t153004) * (1.6 + (e_65916 * 0.8))); })); })), get(q2_65912, NM(522), SITE(92559)), ({ Obj* t153006 = object(6); copyInto(t153006, ({ const Value t153007 = K2_65911; ({ const Value t153008[] = {add(({ Value t153009 = get(q2_65912, NM(532), SITE(92560)); add(t153009, Value(e_65916)); }), Value(1.0))}; invoke(t153007, NM(578), SITE(92561), t153008, uint32_t(1)); }); })); t153006->put(NM(784), Value(({ double t153010 = (num(get(g_65914, NM(762), SITE(92562))) * 4.4); (t153010 + (e_65916 * 1.3)); }))); t153006->put(NM(370), get(g_65914, NM(370), SITE(92563))); t153006->put(NM(84), ((Jmod(e_65916, 4.0) == 1.0) ? TX(510) : ((Jmod(e_65916, 4.0) == 3.0) ? TX(1078) : ({ 0.0; undefined; })))); t153006->put(NM(297), Value((truthy(Jmod(e_65916, 3.0)) ? 0.0 : 2.0))); t153006->put(NM(597), TX(11743)); Value{t153006}; })}; invoke(t153001, NM(579), SITE(92564), t153002, uint32_t(3)); }); });
} }
return undefined;
}
// free_ 49097
Value w10270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66519 = c[0]; Value side8_66520 = c[1]; 
if (truthy(get(get(self, NM(4), SITE(93446)), NM(457), SITE(93447)))) {
return Value(0.2);
}
Value q2_66521 = ({ const Value t154340 = get(self, NM(4), SITE(93448)); ({ const Value t154341[] = {s2_66519}; invoke(t154340, NM(661), SITE(93449), t154341, uint32_t(1)); }); });
if (truthy(({ const Value t154342 = self; ({ const Value t154343[] = {Value(std::floor((num(s2_66519) / G.STEP_1503))), side8_66520}; invoke(t154342, NM(220), SITE(93450), t154343, uint32_t(2)); }); }))) {
return Value((num(({ const Value t154344[] = {q2_66521, side8_66520}; call(G.railOff_1512, undefined, t154344, uint32_t(2)); })) - 0.2));
}
Value k_66522 = ({ const Value t154345 = self; ({ const Value t154346[] = {s2_66519, side8_66520}; invoke(t154345, NM(629), SITE(93451), t154346, uint32_t(2)); }); });
if ((equal(k_66522, TX(486)) || equal(k_66522, TX(616)))) {
{
for (Walk t154347(({ const Value t154348 = self; ({ const Value t154349[] = {s2_66519, add(s2_66519, Value(0.01)), side8_66520}; invoke(t154348, NM(1562), SITE(93452), t154349, uint32_t(3)); }); })); t154347.next();) { Value b_66524 = t154347.now();
if (truthy(get(b_66524, NM(780), SITE(93453)))) {
return Value(0.2);
}
}
return Value((G.KERB_1510 - 0.2));
}
}
if (equal(k_66522, TX(1805))) {
return Value((num(get(G.WALL_1463, NM(442), SITE(93454))) - 0.23));
}
if (truthy(({ const Value t154351 = ({ const Value t154350 = k_66522; !truthy(t154350) ? t154350 : Value(!equal(k_66522, TX(11794))); }); !truthy(t154351) ? t154351 : Value(!equal(k_66522, TX(587))); }))) {
return Value(0.2);
}
for (Walk t154352(({ const Value t154353 = self; ({ const Value t154354[] = {s2_66519, add(s2_66519, Value(0.01)), side8_66520}; invoke(t154353, NM(1562), SITE(93455), t154354, uint32_t(3)); }); })); t154352.next();) { Value b_66525 = t154352.now();
if (truthy(get(b_66525, NM(780), SITE(93456)))) {
return Value(0.2);
}
}
double free4_66523 = (num(({ const Value t154355[] = {q2_66521, side8_66520}; call(G.postOff_1513, undefined, t154355, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t154361 = less(side8_66520, Value(0.0), 0); !t154361 ? Value(t154361) : ({ Value t154357; t154357 = lengthOf(({ const Value t154358 = get(self, NM(104), SITE(93457)); const Value t154359 = get(t154358, NM(1480), SITE(93458)); if (t154359.none()) goto L154356; ({ const Value t154360[] = {Value((num(s2_66519) - 1.0)), add(s2_66519, Value(1.0))}; call(t154359, t154358, t154360, uint32_t(2)); }); }), SITE(93459)); L154356: t154357; }); })) ? Jmin(free4_66523, 1.8) : free4_66523));
}
// busy2 49281
Value w10285(const Call& c) { Globals& G = *now_; (void)c;     Value h4_66637 = c[0]; Value late3_66638 = c[1]; 
double u_66639 = Jmod((Jmod(num(h4_66637), 24.0) + 24.0), 24.0); double day17_66640 = ({ Value t154529 = ({ const Value t154527[] = {Value(u_66639), Value(5.4), Value(9.0)}; call(G.ease_267, undefined, t154527, uint32_t(3)); }); (num(t154529) * (1.0 - num(({ const Value t154528[] = {Value(u_66639), Value(18.5), Value((truthy(late3_66638) ? 27.0 : 23.5))}; call(G.ease_267, undefined, t154528, uint32_t(3)); })))); }); double eve6_66641 = (truthy(late3_66638) ? ((num(({ const Value t154530[] = {Value(u_66639), Value(17.0), Value(20.5)}; call(G.ease_267, undefined, t154530, uint32_t(3)); })) * 0.5) + ((u_66639 < 3.0) ? (0.6 * (1.0 - (u_66639 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t154531[] = {Value(((0.05 + (0.95 * day17_66640)) + eve6_66641)), Value(0.04), Value(1.3)}; call(G.clamp4_264, undefined, t154531, uint32_t(3)); });
}
// end 52169
Value w10514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67560 = c[0]; Value st6_67561 = c[1]; 
Value T6_67562 = get(self, NM(807), SITE(95097)); Value q2_67563 = get(self, NM(2217), SITE(95098)); double d_67564 = (num(get(q2_67563, NM(103), SITE(95099))) - num(s2_67560));
if (((d_67564 < (-1000.0)) || (d_67564 > 14000.0))) {
{
(void)({ const Value t156425 = null; set(self, NM(2217), t156425, SITE(95100)); t156425; });
return undefined;
}
}
if (truthy(({ const Value t156427 = ({ const Value t156426 = get(q2_67563, NM(117), SITE(95101)); truthy(t156426) ? t156426 : Value((d_67564 > 950.0)); }); truthy(t156427) ? t156427 : Value((d_67564 < 420.0)); }))) {
{
if ((!truthy(get(q2_67563, NM(117), SITE(95102))) && (d_67564 < 420.0))) {
(void)({ const Value t156428 = null; set(self, NM(2217), t156428, SITE(95103)); t156428; });
}
return undefined;
}
}
(void)({ st6_67561; undefined; });
Value A3_67565 = ({ const Value t156429 = get(T6_67562, NM(4), SITE(95104)); ({ const Value t156430[] = {get(q2_67563, NM(103), SITE(95105))}; invoke(t156429, NM(661), SITE(95106), t156430, uint32_t(1)); }); }); double at19_67566 = (less(get(A3_67565, NM(203), SITE(95108)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_67565, NM(203), SITE(95107)))) * 0.2)));
(void)({ const Value t156431 = Value(array()); set(q2_67563, NM(117), t156431, SITE(95109)); t156431; });
Box* x_67567 = box(get(q2_67563, NM(103), SITE(95110)));
(void)({ const Value t156432 = get(q2_67563, NM(1516), SITE(95111)); ({ const Value t156433[] = {Value(function(w10515, "", 2, {q2_67563, Value(reinterpret_cast<uint64_t>(x_67567), 0), Value(at19_67566), T6_67562}, 2))}; invoke(t156432, NM(21), SITE(95112), t156433, uint32_t(1)); }); });
({ const Value t156434 = get(self, NM(1973), SITE(95113)); const Value t156436 = get(t156434, NM(2217), SITE(95114)); const double t156437 = (num(t156436) + 1.0); set(t156434, NM(2217), Value(t156437), SITE(95115)); t156437; });
return undefined;
}
// theirs 53526
Value w10651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68287 = c[0]; Value v_68288 = c[1]; 
Value w_68289 = get(get(self, NM(807), SITE(96839)), NM(4), SITE(96840));
double m3_68290 = 9.0;
for (Walk t158138(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t158138.next();) { Value a2_68291 = t158138.now();
(void)(m3_68290 = ({ double t158142 = m3_68290; Jmin(t158142, num(({ const Value t158139[] = {({ const Value t158140 = w_68289; ({ const Value t158141[] = {add(s2_68287, Value((num(a2_68291) * Jmax(0.0, num(v_68288)))))}; invoke(t158140, NM(661), SITE(96841), t158141, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_300, undefined, t158139, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_68290));
}
// do 53866
Value w10669(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value beside8_68455 = c.fn->held_()[0]; const Value H7_68456 = c.fn->held_()[1]; const Value how_68452 = c.fn->held_()[2]; const Value why_68453 = c.fn->held_()[3];  Value q2_68457 = c[0]; 
if (truthy(({ const Value t158657 = beside8_68455; !truthy(t158657) ? t158657 : Value(({ Value t158656 = get(q2_68457, NM(103), SITE(97345)); less(t158656, Value(({ Value t158655 = get(get(self, NM(807), SITE(97346)), NM(103), SITE(97347)); (num(t158655) - (num(({ Value t158654 = get(q2_68457, NM(85), SITE(97348)); add(t158654, get(get(self, NM(807), SITE(97349)), NM(85), SITE(97350))); })) / 2.0)); })), 0); })); }))) {
return undefined;
}
(void)({ const Value t158658 = H7_68456; ({ const Value t158659[] = {q2_68457, ({ const Value t158660 = H7_68456; ({ const Value t158661[] = {how_68452}; invoke(t158660, NM(1445), SITE(97351), t158661, uint32_t(1)); }); }), why_68453}; invoke(t158658, NM(2965), SITE(97352), t158659, uint32_t(3)); }); });
(void)({ const double t158662 = Jmax(num(get(q2_68457, NM(66), SITE(97353))), 0.7); set(q2_68457, NM(66), Value(t158662), SITE(97354)); t158662; });
return undefined;
}
// tuck 54691
Value w10727(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68822 = c[0]; Value a2_68823 = c[1]; Value A3_68824 = c[2]; Value was_68825 = c[3]; 
if ((((less(get(o_68822, NM(81), SITE(98730)), Value(0.12), 0) || less(get(o_68822, NM(296), SITE(98731)), Value(1.3), 1)) || less(get(A3_68824, NM(3088), SITE(98732)), Value(0.7), 1)) || less(get(A3_68824, NM(149), SITE(98733)), Value(9.0), 1))) {
return a2_68823;
}
double run9_68826 = Jmin(3.0, num(add(Value(0.5), ({ const Value t159928 = self; ({ const Value t159929[] = {o_68822, get(o_68822, NM(81), SITE(98734))}; invoke(t159928, NM(563), SITE(98735), t159929, uint32_t(2)); }); })))); bool free4_68827 = (less(get(A3_68824, NM(158), SITE(98736)), Value(1.2), 1) && ({ Value t159931 = ({ const Value t159930 = get(o_68822, NM(3083), SITE(98737)); truthy(t159930) ? t159930 : Value(0.0); }); less(t159931, Value((G.BACK_1785 - 0.1)), 0); }));
if ((equal(was_68825, Value(2.0)) ? (free4_68827 && less(get(A3_68824, NM(149), SITE(98738)), Value((0.6 + run9_68826)), 0)) : (((less(get(A3_68824, NM(149), SITE(98739)), Value(0.75), 0) && less(get(o_68822, NM(296), SITE(98740)), Value(0.1), 0)) && free4_68827) && less(get(o_68822, NM(81), SITE(98741)), Value(0.2), 1)))) {
{
(void)({ const double t159932 = 2.0; set(o_68822, NM(3087), Value(t159932), SITE(98742)); t159932; });
return Value(0.0);
}
}
return (less(get(A3_68824, NM(149), SITE(98745)), Value(0.55), 1) ? Value(Jmax(num(a2_68823), (({ double t159933 = Jmin(1.3, (num(get(A3_68824, NM(149), SITE(98743))) - 0.3)); (t159933 - num(get(o_68822, NM(296), SITE(98744)))); }) * 1.5))) : a2_68823);
}
// usual 54879
Value w10743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68867 = c[0]; 
Value R6_68868 = ({ Value t160053 = get(get(get(self, NM(4), SITE(98839)), NM(104), SITE(98840)), NM(649), SITE(98841)); element(t160053, get(p_68867, NM(623), SITE(98842))); }); Value v_68869 = (truthy(get(p_68867, NM(462), SITE(98852))) ? get(get(get(self, NM(807), SITE(98843)), NM(1119), SITE(98844)), NM(462), SITE(98845)) : (truthy(({ const Value t160056 = get(R6_68868, NM(721), SITE(98850)); !truthy(t160056) ? t160056 : Value(!equal(get(p_68867, NM(670), SITE(98851)), TX(593))); })) ? get(R6_68868, NM(721), SITE(98846)) : ({ const Value t160055 = ({ Value t160054 = get(get(self, NM(807), SITE(98847)), NM(1119), SITE(98848)); element(t160054, get(p_68867, NM(670), SITE(98849))); }); truthy(t160055) ? t160055 : Value(25.0); })));
return Value(({ double t160061 = (num(v_68869) * (truthy(get(p_68867, NM(708), SITE(98854))) ? Jmin(1.0, (((num(get(p_68867, NM(708), SITE(98853))) / 3.6) * 1.04) / num(v_68869))) : 1.0)); (t160061 * (1.0 - num(({ const Value t160060 = ({ Value t160058; t160058 = ({ const Value t160059 = get(get(self, NM(4), SITE(98855)), NM(668), SITE(98856)); if (t160059.none()) goto L160057; get(t160059, NM(721), SITE(98857)); }); L160057: t160058; }); truthy(t160060) ? t160060 : Value(0.0); })))); }));
}
// wish 54887
Value w10745(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68871 = c[0]; Value p_68872 = c[1]; 
Value v_68873 = (truthy(get(p_68872, NM(346), SITE(98875))) ? get(o_68871, NM(710), SITE(98871)) : Value(({ double t160071 = ({ Value t160069 = ({ const Value t160067 = self; ({ const Value t160068[] = {p_68872}; invoke(t160067, NM(721), SITE(98872), t160068, uint32_t(1)); }); }); (num(t160069) * num(get(o_68871, NM(116), SITE(98873)))); }); (t160071 * num(({ const Value t160070 = get(o_68871, NM(110), SITE(98874)); truthy(t160070) ? t160070 : Value(1.0); }))); })));
if (({ Value t160072 = v_68873; less(t160072, get(o_68871, NM(440), SITE(98876)), 1); })) {
(void)(v_68873 = get(o_68871, NM(440), SITE(98877)));
}
if (truthy(get(p_68872, NM(708), SITE(98878)))) {
(void)(v_68873 = Value(({ Value t160074 = v_68873; Jmin(num(t160074), ({ double t160073 = (num(get(p_68872, NM(708), SITE(98879))) / 3.6); (t160073 * num(get(o_68871, NM(159), SITE(98880)))); })); })));
}
if (less(get(p_68872, NM(722), SITE(98881)), Value(0.0001), 1)) {
(void)(v_68873 = Value(({ Value t160076 = v_68873; Jmin(num(t160076), std::sqrt(({ Value t160075 = get(o_68871, NM(271), SITE(98882)); (num(t160075) / num(get(p_68872, NM(722), SITE(98883)))); }))); })));
}
return Value(({ Value t160081 = v_68873; (num(t160081) * (1.0 - num(({ const Value t160080 = ({ Value t160078; t160078 = ({ const Value t160079 = get(get(self, NM(4), SITE(98884)), NM(668), SITE(98885)); if (t160079.none()) goto L160077; get(t160079, NM(721), SITE(98886)); }); L160077: t160078; }); truthy(t160080) ? t160080 : Value(0.0); })))); }));
}
// section 56712
Value w10851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69503 = c[0]; 
Value i_69504 = add(({ const Value t162202[] = {Value((num(s2_69503) / G.G7_1864))}; call(G.floor_1865, undefined, t162202, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t162203 = self; ({ const Value t162204[] = {i_69504}; invoke(t162203, NM(101), SITE(101477), t162204, uint32_t(1)); }); }), s2_69503, 1) || less(({ const Value t162205 = self; ({ const Value t162206[] = {Value(1.0), i_69504}; invoke(t162205, NM(140), SITE(101478), t162206, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_69504 = Value((num(i_69504) - 1.0)));
}
return i_69504;
}
// dance 57269
Value w10996(const Call& c) { Globals& G = *now_; (void)c;     Value t_70097 = c[0]; 
double b_70098 = (num(t_70097) * 5.2);
return made(SHAPE(1718), {Value((0.87 + (0.03 * num(({ const Value t163272[] = {Value((b_70098 * 2.0))}; call(G.cos2_1888, undefined, t163272, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t163273[] = {Value(b_70098)}; call(G.sin3_1887, undefined, t163273, uint32_t(1)); })))), Value((0.08 * num(({ const Value t163274[] = {Value(b_70098)}; call(G.sin3_1887, undefined, t163274, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t163275[] = {Value(b_70098)}; call(G.sin3_1887, undefined, t163275, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t163276[] = {Value(b_70098)}; call(G.sin3_1887, undefined, t163276, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t163277[] = {Value(0.0), ({ const Value t163278[] = {Value(b_70098)}; call(G.sin3_1887, undefined, t163278, uint32_t(1)); })}; call(G.max3_1890, undefined, t163277, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t163279[] = {Value(0.0), Value((-num(({ const Value t163280[] = {Value(b_70098)}; call(G.sin3_1887, undefined, t163280, uint32_t(1)); }))))}; call(G.max3_1890, undefined, t163279, uint32_t(2)); }))))})})});
}
// cuffed 57307
Value w11016(const Call& c) { Globals& G = *now_; (void)c;     Value t_70123 = c[0]; 
return made(SHAPE(1725), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t163334[] = {t_70123}; call(G.sin3_1887, undefined, t163334, uint32_t(1)); })))))});
}
// fill 57321
Value w11027(const Call& c) { Globals& G = *now_; (void)c;     Value t_70131 = c[0]; 
return made(SHAPE(1729), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t163345[] = {Value((num(t_70131) * 0.5))}; call(G.sin3_1887, undefined, t163345, uint32_t(1)); }))))});
}
// board 57379
Value w11064(const Call& c) { (void)c;     Value t_70174 = c[0]; 
return made(SHAPE(714), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// function 60220
Value w11108(const Call& c) { Globals& G = *now_; (void)c;   const Value b_70346 = c.fn->held_()[0]; const Value k_70347 = c.fn->held_()[1];  Value p_70348 = c[0]; Value i_70349 = c[1]; 
return listed({({ const Value t163683[] = {element(p_70348, 0.0), element(element(b_70346, i_70349), 0.0), k_70347}; call(G.mix3_265, undefined, t163683, uint32_t(3)); }), ({ const Value t163684[] = {element(p_70348, 1.0), element(element(b_70346, i_70349), 1.0), k_70347}; call(G.mix3_265, undefined, t163684, uint32_t(3)); })});
}
// function 60656
Value w11116(const Call& c) { (void)c;     Value u_70392 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_70392)), 1.1)) + 0.009));
}
// DRESS 61666
Value w11178(const Call& c) { (void)c;     Value q__70584 = c[0]; 
return Value(!!truthy(({ const Value t164143 = ({ const Value t164142 = ({ const Value t164141 = q__70584; !truthy(t164141) ? t164141 : get(q__70584, NM(140), SITE(102286)); }); !truthy(t164142) ? t164142 : get(q__70584, NM(124), SITE(102287)); }); !truthy(t164143) ? t164143 : Value(less(get(q__70584, NM(227), SITE(102288)), Value(1.1), 0)); })));
}
// function 62616
Value w11255(const Call& c) { (void)c;     Value __70942 = c[0]; Value e_70943 = c[1]; 
return listed({listed({Value((4.6 + (num(e_70943) * 0.72))), Value(0.0)}), listed({Value((5.3 + (num(e_70943) * 0.72))), Value(1.5)})});
}
// hx3 62763
Value w11262(const Call& c) { (void)c;     Value s2_70976 = c[0]; 
return ({ const Value t165453 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t165454[] = {Value(function(w11263, "", 1, {s2_70976}, 2))}; invoke(t165453, NM(16), SITE(103072), t165454, uint32_t(1)); }); });
}
// function 64017
Value w11358(const Call& c) { (void)c;     Value q2_71363 = c[0]; 
return Value(!truthy(get(q2_71363, NM(1082), SITE(104377))));
}
// wc 66644
Value w11393(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71447 = c[0]; 
return made(SHAPE(288), {get(G.WC_2129, NM(1083), SITE(104639)), get(G.Z_2173, NM(568), SITE(104640))});
}
// function 68760
static Sleeper g11464(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71649 = c.fn->held_()[0]; const Value i_71662 = c.fn->held_()[1]; const Value n3_71653 = c.fn->held_()[2]; const bool walks2_71652 = truthy(c.fn->held_()[3]); const Value b_71661 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t168762 = S44_71649; ({ const Value t168763[] = {Value((num(i_71662) * 0.22))}; invoke(t168762, NM(1079), SITE(105698), t168763, uint32_t(1)); }); })});
Value X_71663 = ({ Value t168767 = ({ Value t168764 = get(S44_71649, NM(7), SITE(105699)); add(t168764, Value(((num(i_71662) - ((num(n3_71653) - 1.0) / 2.0)) * 0.8))); }); add(t168767, ({ const Value t168765 = S44_71649; ({ const Value t168766[] = {Value((-0.15)), Value(0.15)}; invoke(t168765, NM(126), SITE(105700), t168766, uint32_t(2)); }); })); });
if (walks2_71652) {
(void)(co_await Each{({ const Value t168768 = b_71661; ({ const Value t168769[] = {X_71663, get(b_71661, NM(522), SITE(105701)), made(SHAPE(271), {Value(0.8)})}; invoke(t168768, NM(1136), SITE(105702), t168769, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t168770 = b_71661; ({ const Value t168771[] = {X_71663, Value(0.0), made(SHAPE(343), {Value(true)})}; invoke(t168770, NM(1155), SITE(105703), t168771, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w11464(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11464(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hat 71057
Value w11711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72593 = c[0]; Value a2_72594 = c[1]; Value x_72595 = c[2]; Value y_72596 = c[3]; Value m3_72597 = c[4]; Value t_72598 = c[5]; Value line10_72599 = c[6]; 
Value P15_72600 = ({ const Value t171447[] = {K2_72593, a2_72594, x_72595, y_72596, m3_72597, line10_72599}; call(G.pen2_2234, undefined, t171447, uint32_t(6)); });
(void)({ const Value t171448 = P15_72600; ({ const Value t171449[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t171450[] = {({ const Value t171451 = get(a2_72594, NM(792), SITE(107886)); truthy(t171451) ? t171451 : TX(824); })}; call(t_72598, undefined, t171450, uint32_t(1)); })}; invoke(t171448, NM(509), SITE(107887), t171449, uint32_t(2)); }); });
return undefined;
}
// flash 71230
Value w11734(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72785 = c[0]; Value a2_72786 = c[1]; Value x_72787 = c[2]; Value y_72788 = c[3]; Value m3_72789 = c[4]; 
double u_72790 = ({ Value t171758 = get(a2_72786, NM(174), SITE(108051)); Jmod(num(t171758), num(({ const Value t171757 = get(a2_72786, NM(529), SITE(108052)); truthy(t171757) ? t171757 : Value(1.1); }))); });
if ((u_72790 < 0.09)) {
{
Value P15_72791 = ({ const Value t171759[] = {K2_72785, a2_72786, x_72787, y_72788, m3_72789}; call(G.pen2_2234, undefined, t171759, uint32_t(5)); });
(void)({ const Value t171760 = P15_72791; ({ const Value t171761[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t171762 = K2_72785; ({ const Value t171763[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t171762, NM(479), SITE(108053), t171763, uint32_t(2)); }); }), Value(false)}; invoke(t171760, NM(349), SITE(108054), t171761, uint32_t(5)); }); });
}
}
return undefined;
}
// function 72673
Value w11800(const Call& c) { (void)c;   const Value K2_73175 = c.fn->held_()[0]; const double X_73178 = num(c.fn->held_()[1]); const Value g_73177 = c.fn->held_()[2];   
return f1964(K2_73175, X_73178, g_73177);
}
// due 75201
Value w11996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!truthy(get(self, NM(294), SITE(109915))) && less(get(self, NM(2652), SITE(109916)), Value(0.0), 1)) && less(get(self, NM(125), SITE(109917)), Value(1.0), 0)) && less(get(self, NM(604), SITE(109918)), Value(30.0), 0)));
}
// h4 75662
Value w12030(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_74261 = c.fn->held_()[0];  Value n3_74285 = c[0]; 
return ({ const Value t175363[] = {get(self, NM(516), SITE(110643)), n3_74285, i_74261}; call(G.hash_268, undefined, t175363, uint32_t(3)); });
}
// shelter 76682
Value w12113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74661 = c[0]; Value out10_74662 = c[1]; 
const Value t176700 = K2_74661; needObject(t176700); Value here3_74663 = get(t176700, NM(504), SITE(111667)); Value time_74664 = get(t176700, NM(507), SITE(111668)); Value near14_74665 = get(t176700, NM(450), SITE(111669)); Value q2_74666 = ({ const Value t176703 = get(self, NM(780), SITE(111670)); truthy(t176703) ? t176703 : ({ const Value t176701 = self; ({ const Value t176702[] = {here3_74663}; invoke(t176701, NM(754), SITE(111671), t176702, uint32_t(1)); }); }); }); Value st6_74667 = ({ const Value t176704 = near14_74665; ({ const Value t176705[] = {Value(function(w12114, "", 1, {K2_74661}, 2))}; invoke(t176704, NM(208), SITE(111672), t176705, uint32_t(1)); }); }); double wet7_74668 = ({ Value t176706 = get(q2_74666, NM(542), SITE(111673)); Jmax(num(t176706), (0.8 * num(get(here3_74663, NM(1376), SITE(111674))))); });
(void)({ const Value t176709 = ({ const Value t176707 = get(self, NM(293), SITE(111675)); ({ const Value t176708[] = {Value(function(w12115, "", 1, {time_74664}, 2))}; invoke(t176707, NM(70), SITE(111676), t176708, uint32_t(1)); }); }); set(self, NM(293), t176709, SITE(111677)); t176709; });
if (truthy(({ const Value t176712 = ({ const Value t176710 = st6_74667; !truthy(t176710) ? t176710 : Value((wet7_74668 > 0.28)); }); !truthy(t176712) ? t176712 : Value(!({ Value t176711 = get(self, NM(3238), SITE(111678)); less(t176711, add(time_74664, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(3238), SITE(111679)), time_74664, 1)) {
{
Value r4_74671 = get(self, NM(1391), SITE(111680)); bool first4_74672 = (({ Value t176713 = get(self, NM(3238), SITE(111681)); equal(t176713, ({ 0.0; undefined; })); }) || ((num(time_74664) - num(get(self, NM(3238), SITE(111682)))) > 60.0));
(void)({ const Value t176715 = ({ Value t176714 = add(time_74664, Value(7.0)); add(t176714, Value((26.0 * num(call(r4_74671, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(3238), t176715, SITE(111683)); t176715; });
if ((!first4_74672 || less(call(r4_74671, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side8_74673 = (less(call(r4_74671, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door5_74674 = ({ Value t176720 = get(st6_74667, NM(103), SITE(111684)); add(t176720, ({ const Value t176719 = ({ Value t176717; t176717 = ({ const Value t176718 = get(get(get(self, NM(4), SITE(111685)), NM(104), SITE(111686)), NM(756), SITE(111687)); if (t176718.none()) goto L176716; get(t176718, NM(1083), SITE(111688)); }); L176716: t176717; }); !t176719.none() ? t176719 : Value(3.2); })); }); double edge8_74675 = ((side8_74673 < 0.0) ? (num(door5_74674) - num(get(K2_74661, NM(613), SITE(111689)))) : (num(get(K2_74661, NM(614), SITE(111690))) - num(door5_74674))); double a2_74676 = ({ double t176721 = (27.0 + (8.0 * num(call(r4_74671, undefined, nullptr, uint32_t(0))))); Jmax(t176721, ((edge8_74675 + 3.0) + (3.0 * num(call(r4_74671, undefined, nullptr, uint32_t(0)))))); });
if ((a2_74676 < 75.0)) {
(void)({ const Value t176722 = get(self, NM(293), SITE(111691)); ({ const Value t176723[] = {made(SHAPE(1865), {door5_74674, time_74664, Value(side8_74673), Value((a2_74676 / 3.6)), Value(a2_74676), Value(double(i32((num(call(r4_74671, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r4_74671, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t176722, NM(2), SITE(111692), t176723, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st6_74667)) {
(void)({ const Value t176724 = ({ 0.0; undefined; }); set(self, NM(3238), t176724, SITE(111693)); t176724; });
}
}
for (Walk t176725(get(self, NM(293), SITE(111694))); t176725.next();) { Value e_74677 = t176725.now();
{
double v_74678 = 3.6; Value X_74679 = ({ Value t176728 = get(e_74677, NM(103), SITE(111695)); add(t176728, Value(({ Value t176727 = get(e_74677, NM(271), SITE(111696)); (num(t176727) * Jmax(0.0, ({ Value t176726 = get(e_74677, NM(60), SITE(111697)); (num(t176726) - (v_74678 * (num(time_74664) - num(get(e_74677, NM(1246), SITE(111698)))))); }))); }))); });
double left_74680 = ({ Value t176729 = get(e_74677, NM(807), SITE(111699)); (num(t176729) - (num(time_74664) - num(get(e_74677, NM(1246), SITE(111700))))); });
if ((left_74680 <= 0.0)) {
continue;
}
(void)({ const Value t176730 = out10_74662; ({ const Value t176731[] = {listed({get(e_74677, NM(522), SITE(111701)), Value(function(w12116, "", 0, {K2_74661, Value(left_74680), X_74679, e_74677, time_74664, here3_74663, self}, 2))})}; invoke(t176730, NM(2), SITE(111702), t176731, uint32_t(1)); }); });
}
}
return undefined;
}
// function 77088
Value w12151(const Call& c) { (void)c;     Value p_74923 = c[0]; 
return ({ const Value t177290 = ({ const Value t177288 = p_74923; ({ const Value t177289[] = {TX(1)}; invoke(t177288, NM(20), SITE(112205), t177289, uint32_t(1)); }); }); ({ const Value t177291[] = {Value(function(w12152, "", 1, {}, 2))}; invoke(t177290, NM(16), SITE(112206), t177291, uint32_t(1)); }); });
}
// sunk 77353
Value w12171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75164 = c[0]; Value A3_75165 = c[1]; 
const Value t177719 = K2_75164; needObject(t177719); Value c2_75166 = get(t177719, NM(186), SITE(112547)); Value css12_75167 = get(t177719, NM(479), SITE(112548)); Value mixc18_75168 = get(t177719, NM(480), SITE(112549)); Value L5_75169 = get(t177719, NM(207), SITE(112550)); Value PX_75170 = get(t177719, NM(523), SITE(112551)); Value PY_75171 = get(t177719, NM(524), SITE(112552)); Value WHITE36_75172 = get(t177719, NM(1234), SITE(112553)); Value time_75173 = get(t177719, NM(507), SITE(112554));
for (Walk t177720(({ const Value t177721 = get(self, NM(1978), SITE(112555)); truthy(t177721) ? t177721 : Value(array()); })); t177720.next();) { Value q2_75174 = t177720.now();
{
if (((({ Value t177723 = ({ Value t177722 = get(K2_75164, NM(1072), SITE(112556)); add(t177722, get(A3_75165, NM(85), SITE(112557))); }); less(t177723, get(q2_75174, NM(123), SITE(112558)), 0); }) || ({ double t177725 = ({ Value t177724 = get(K2_75164, NM(1072), SITE(112559)); (num(t177724) - num(get(A3_75165, NM(85), SITE(112560)))); }); less(Value(t177725), get(q2_75174, NM(428), SITE(112561)), 1); })) || (({ Value t177728 = get(q2_75174, NM(13), SITE(112562)); (num(t177728) - num(({ const Value t177726 = get(self, NM(4), SITE(112563)); ({ const Value t177727[] = {get(K2_75164, NM(1072), SITE(112564))}; invoke(t177726, NM(42), SITE(112565), t177727, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_75175 = (num(get(A3_75165, NM(1526), SITE(112566))) - 1.0); Value y02_75176 = ({ const Value t177729[] = {get(q2_75174, NM(13), SITE(112567)), Value(z_75175)}; call(PY_75171, undefined, t177729, uint32_t(2)); }); Value y12_75177 = ({ const Value t177730[] = {get(q2_75174, NM(13), SITE(112568)), Value(24.5)}; call(PY_75171, undefined, t177730, uint32_t(2)); }); Value g_75178 = ({ const Value t177731 = c2_75166; ({ const Value t177732[] = {Value(0.0), y02_75176, Value(0.0), y12_75177}; invoke(t177731, NM(301), SITE(112569), t177732, uint32_t(4)); }); }); Value mud_75179 = ({ const Value t177733[] = {({ const Value t177734 = L5_75169; ({ const Value t177735[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t177734, NM(193), SITE(112570), t177735, uint32_t(1)); }); }), get(L5_75169, NM(506), SITE(112571)), Value(0.42)}; call(mixc18_75168, undefined, t177733, uint32_t(3)); }); double a2_75180 = ({ Value t177736 = get(K2_75164, NM(613), SITE(112572)); Jmax(num(t177736), num(get(q2_75174, NM(123), SITE(112573)))); }); double b_75181 = ({ Value t177737 = get(K2_75164, NM(614), SITE(112574)); Jmin(num(t177737), num(get(q2_75174, NM(428), SITE(112575)))); });
(void)({ const Value t177738 = g_75178; ({ const Value t177739[] = {Value(0.0), ({ const Value t177740[] = {mud_75179, Value(0.92)}; call(css12_75167, undefined, t177740, uint32_t(2)); })}; invoke(t177738, NM(45), SITE(112576), t177739, uint32_t(2)); }); });
(void)({ const Value t177741 = g_75178; ({ const Value t177742[] = {Value(1.0), ({ const Value t177743[] = {mud_75179, Value(0.0)}; call(css12_75167, undefined, t177743, uint32_t(2)); })}; invoke(t177741, NM(45), SITE(112577), t177742, uint32_t(2)); }); });
(void)({ const Value t177744 = g_75178; set(c2_75166, NM(27), t177744, SITE(112578)); t177744; });
(void)({ const Value t177745 = c2_75166; invoke(t177745, NM(119), SITE(112579), nullptr, uint32_t(0)); });
(void)({ const Value t177746 = c2_75166; ({ const Value t177747[] = {({ const Value t177748[] = {Value(a2_75180), Value(z_75175)}; call(PX_75170, undefined, t177748, uint32_t(2)); }), ({ const Value t177749[] = {get(q2_75174, NM(13), SITE(112580)), Value(z_75175)}; call(PY_75171, undefined, t177749, uint32_t(2)); })}; invoke(t177746, NM(326), SITE(112581), t177747, uint32_t(2)); }); });
for (Walk t177750(((b_75181 > a2_75180) ? ({ const Value t177751 = K2_75164; ({ const Value t177752[] = {Value(a2_75180), Value(b_75181), Value(1.2)}; invoke(t177751, NM(615), SITE(112582), t177752, uint32_t(3)); }); }) : Value(array()))); t177750.next();) { Value X2_75185 = t177750.now();
{
(void)({ const Value t177753 = c2_75166; ({ const Value t177754[] = {({ const Value t177755[] = {X2_75185, Value(z_75175)}; call(PX_75170, undefined, t177755, uint32_t(2)); }), add(y02_75176, Value((0.7 * std::sin(({ double t177756 = (num(X2_75185) * 1.3); (t177756 + (num(time_75173) * 3.0)); })))))}; invoke(t177753, NM(276), SITE(112583), t177754, uint32_t(2)); }); });
}
}
(void)({ const Value t177757 = c2_75166; ({ const Value t177758[] = {({ const Value t177759[] = {Value(b_75181), Value(24.5)}; call(PX_75170, undefined, t177759, uint32_t(2)); }), y12_75177}; invoke(t177757, NM(276), SITE(112584), t177758, uint32_t(2)); }); });
(void)({ const Value t177760 = c2_75166; ({ const Value t177761[] = {({ const Value t177762[] = {Value(a2_75180), Value(24.5)}; call(PX_75170, undefined, t177762, uint32_t(2)); }), y12_75177}; invoke(t177760, NM(276), SITE(112585), t177761, uint32_t(2)); }); });
(void)({ const Value t177763 = c2_75166; invoke(t177763, NM(277), SITE(112586), nullptr, uint32_t(0)); });
(void)({ const Value t177764 = c2_75166; invoke(t177764, NM(204), SITE(112587), nullptr, uint32_t(0)); });
(void)({ const Value t177767 = ({ const Value t177765[] = {({ const Value t177766[] = {get(L5_75169, NM(506), SITE(112588)), WHITE36_75172, Value(0.5)}; call(mixc18_75168, undefined, t177766, uint32_t(3)); }), Value(0.5)}; call(css12_75167, undefined, t177765, uint32_t(2)); }); set(c2_75166, NM(289), t177767, SITE(112589)); t177767; });
(void)({ const double t177768 = 0.9; set(c2_75166, NM(290), Value(t177768), SITE(112590)); t177768; });
(void)({ const Value t177769 = c2_75166; invoke(t177769, NM(119), SITE(112591), nullptr, uint32_t(0)); });
Value m3_75182 = get(A3_75165, NM(1072), SITE(112592)); Value v_75183 = ({ const Value t177770[] = {Value((num(get(K2_75164, NM(296), SITE(112593))) / 12.0))}; call(G.clamp4_264, undefined, t177770, uint32_t(1)); }); Value X_75184 = ({ Value t177771 = get(A3_75165, NM(1292), SITE(112594)); add(t177771, Value(((num(get(A3_75165, NM(85), SITE(112595))) * 0.5) * num(m3_75182)))); });
(void)({ const Value t177772 = c2_75166; ({ const Value t177773[] = {add(X_75184, Value((((6.0 * num(v_75183)) * num(m3_75182)) * 0.3))), Value((num(y02_75176) - 1.0))}; invoke(t177772, NM(326), SITE(112596), t177773, uint32_t(2)); }); });
(void)({ const Value t177774 = c2_75166; ({ const Value t177775[] = {X_75184, add(y02_75176, Value(1.0)), Value((num(X_75184) - ((num(get(A3_75165, NM(85), SITE(112597))) * num(m3_75182)) * 1.1))), ({ Value t177776 = add(y02_75176, Value(3.0)); add(t177776, Value((5.0 * num(v_75183)))); })}; invoke(t177774, NM(327), SITE(112598), t177775, uint32_t(4)); }); });
(void)({ const Value t177777 = c2_75166; invoke(t177777, NM(291), SITE(112599), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// glow 78001
Value w12220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75786 = c[0]; Value b_75787 = c[1]; Value r4_75788 = c[2]; Value c2_75789 = c[3]; Value al_75790 = c[4]; Value t178693 = c[5]; if (t178693.undef()) t178693 = r4_75788; Value q2_75791 = t178693; 
(void)f2046(get(self, NM(7), SITE(113367)), a2_75786, b_75787, r4_75788, q2_75791, c2_75789, al_75790);
return undefined;
}
// hub 78058
Value w12229(const Call& c) { Globals& G = *now_; (void)c;     Value p_75829 = c[0]; Value t178750 = c[1]; if (t178750.undef()) t178750 = Value(object()); Value s2_75830 = t178750; 
if (truthy(get(s2_75830, NM(346), SITE(113404)))) {
{
(void)({ const Value t178751 = p_75829; ({ const Value t178752[] = {Value(0.0), Value(0.0), Value(0.02), TX(12079), Value(0.8)}; invoke(t178751, NM(171), SITE(113405), t178752, uint32_t(5)); }); });
(void)({ const Value t178753 = p_75829; ({ const Value t178754[] = {Value(0.0), Value(0.0), Value(0.008), TX(660), Value(0.0)}; invoke(t178753, NM(171), SITE(113406), t178754, uint32_t(5)); }); });
(void)({ const Value t178755[] = {p_75829, Value(0.105), Value(0.1)}; call(G.caliper_2437, undefined, t178755, uint32_t(3)); });
return undefined;
}
}
Value R6_75831 = ({ const Value t178756 = get(s2_75830, NM(61), SITE(113407)); truthy(t178756) ? t178756 : Value(0.14); });
if (truthy(get(s2_75830, NM(209), SITE(113408)))) {
{
(void)({ const Value t178757 = p_75829; ({ const Value t178758[] = {Value(0.0), Value(0.0), get(s2_75830, NM(209), SITE(113409)), TX(404), Value(0.0)}; invoke(t178757, NM(171), SITE(113410), t178758, uint32_t(5)); }); });
(void)({ const Value t178759 = get(p_75829, NM(7), SITE(113411)); invoke(t178759, NM(35), SITE(113412), nullptr, uint32_t(0)); });
(void)({ const Value t178760 = get(p_75829, NM(7), SITE(113413)); invoke(t178760, NM(119), SITE(113414), nullptr, uint32_t(0)); });
(void)({ const Value t178761 = get(p_75829, NM(7), SITE(113415)); ({ const Value t178762[] = {Value(0.0), Value(0.0), get(s2_75830, NM(209), SITE(113416)), Value(0.0), Value(G.TAU29_2419)}; invoke(t178761, NM(275), SITE(113417), t178762, uint32_t(5)); }); });
(void)({ const Value t178763 = get(p_75829, NM(7), SITE(113418)); invoke(t178763, NM(121), SITE(113419), nullptr, uint32_t(0)); });
(void)({ const Value t178764 = p_75829; ({ const Value t178765[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_75830, NM(209), SITE(113420))) * 1.05))})}), TX(12080), Value(0.045)}; invoke(t178764, NM(496), SITE(113421), t178765, uint32_t(3)); }); });
{ double n3_75832 = 0.0;
for (; (n3_75832 < 5.0); (n3_75832 = (n3_75832 + 1.0))) {
(void)({ const Value t178767 = p_75829; ({ const Value t178768[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_75832 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_75832 * 0.042)))})}), TX(4148), Value(0.017)}; invoke(t178767, NM(117), SITE(113422), t178768, uint32_t(3)); }); });
} }
(void)({ const Value t178769 = p_75829; ({ const Value t178770[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(2717), Value(0.035)}; invoke(t178769, NM(496), SITE(113423), t178770, uint32_t(3)); }); });
(void)({ const Value t178771 = get(p_75829, NM(7), SITE(113424)); invoke(t178771, NM(40), SITE(113425), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178772 = p_75829; ({ const Value t178773[] = {Value(0.0), Value(0.0), Value(0.075), TX(1842)}; invoke(t178772, NM(171), SITE(113426), t178773, uint32_t(4)); }); });
if (!equal(get(s2_75830, NM(349), SITE(113427)), Value(0.0))) {
(void)({ const Value t178774 = p_75829; ({ const Value t178775[] = {Value(0.0), ({ const Value t178776 = get(s2_75830, NM(1580), SITE(113428)); truthy(t178776) ? t178776 : Value(0.0); }), Value(function(w12230, "", 1, {s2_75830, R6_75831}, 2))}; invoke(t178774, NM(638), SITE(113429), t178775, uint32_t(3)); }); });
}
(void)({ const Value t178777 = p_75829; ({ const Value t178778[] = {Value(0.0), Value(0.0), Value(0.034), TX(2717)}; invoke(t178777, NM(171), SITE(113430), t178778, uint32_t(4)); }); });
{ double n3_75836 = 0.0;
for (; (n3_75836 < 5.0); (n3_75836 = (n3_75836 + 1.0))) {
(void)({ const Value t178780 = p_75829; ({ const Value t178781[] = {Value((std::cos(((({ double t178782 = n3_75836; (t178782 * G.TAU29_2419); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t178783 = n3_75836; (t178783 * G.TAU29_2419); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(12079), Value(0.6)}; invoke(t178780, NM(171), SITE(113431), t178781, uint32_t(5)); }); });
} }
if (!equal(get(s2_75830, NM(438), SITE(113432)), null)) {
{
Value u_75837 = ({ const Value t178784 = get(s2_75830, NM(438), SITE(113433)); truthy(t178784) ? t178784 : Value(0.0); }); Value a2_75838 = ({ const Value t178785[] = {Value(0.0), Value(1.05), u_75837}; call(G.mix7_2421, undefined, t178785, uint32_t(3)); });
(void)({ const Value t178786 = p_75829; ({ const Value t178787[] = {Value(({ double t178788 = (((-std::cos(0.35)) * num(R6_75831)) * 0.78); (t178788 - (num(u_75837) * 0.02)); })), Value(({ double t178789 = ((std::sin(0.35) * num(R6_75831)) * 0.78); (t178789 + (num(u_75837) * 0.17)); })), Value(function(w12232, "", 1, {s2_75830}, 2)), add(Value(0.35), a2_75838)}; invoke(t178786, NM(638), SITE(113434), t178787, uint32_t(4)); }); });
if (less(u_75837, Value(0.5), 1)) {
(void)({ const Value t178790 = p_75829; ({ const Value t178791[] = {listed({listed({Value((((-std::cos(0.35)) * num(R6_75831)) * 0.78)), Value(((num(R6_75831) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t178792 = get(s2_75830, NM(209), SITE(113435)); truthy(t178792) ? t178792 : Value(0.34); })) * 0.96))})}), TX(12079), Value(0.009)}; invoke(t178790, NM(117), SITE(113436), t178791, uint32_t(3)); }); });
}
}
}
return undefined;
}
// wallfan 78479
Value w12265(const Call& c) { Globals& G = *now_; (void)c;     Value p_75960 = c[0]; Value s2_75961 = c[1]; 
(void)({ const Value t179268 = p_75960; ({ const Value t179269[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1842), Value(0.03)}; invoke(t179268, NM(117), SITE(113683), t179269, uint32_t(3)); }); });
(void)({ const Value t179270 = p_75960; ({ const Value t179271[] = {Value(0.0), Value(0.0), Value(0.21), TX(12162), TX(12100), Value(0.012)}; invoke(t179270, NM(171), SITE(113684), t179271, uint32_t(6)); }); });
(void)({ const Value t179272 = p_75960; ({ const Value t179273[] = {Value(0.0), Value(0.0), Value(function(w12266, "", 1, {}, 2)), ({ const Value t179274 = get(s2_75961, NM(60), SITE(113685)); truthy(t179274) ? t179274 : Value(0.0); })}; invoke(t179272, NM(638), SITE(113686), t179273, uint32_t(4)); }); });
for (Walk t179275(listed({Value(0.07), Value(0.14)})); t179275.next();) { Value r4_75966 = t179275.now();
(void)({ const Value t179276 = p_75960; ({ const Value t179277[] = {Value(0.0), Value(0.0), r4_75966, Value(0.0), Value(G.TAU29_2419), TX(12163), Value(0.006)}; invoke(t179276, NM(275), SITE(113687), t179277, uint32_t(7)); }); });
}
(void)({ const Value t179278 = p_75960; ({ const Value t179279[] = {Value(0.0), Value(0.0), Value(0.035), TX(1842)}; invoke(t179278, NM(171), SITE(113688), t179279, uint32_t(4)); }); });
Value u_75962 = ({ const Value t179280 = get(s2_75961, NM(174), SITE(113689)); truthy(t179280) ? t179280 : Value(0.0); });
(void)({ const Value t179281 = get(p_75960, NM(7), SITE(113690)); invoke(t179281, NM(119), SITE(113691), nullptr, uint32_t(0)); });
(void)({ const Value t179282 = get(p_75960, NM(7), SITE(113692)); ({ const Value t179283[] = {Value(0.04), Value((-0.17))}; invoke(t179282, NM(326), SITE(113693), t179283, uint32_t(2)); }); });
{ double n3_75967 = 1.0;
for (; (n3_75967 < 6.0); (n3_75967 = (n3_75967 + 1.0))) {
(void)({ const Value t179285 = get(p_75960, NM(7), SITE(113694)); ({ const Value t179286[] = {Value((0.04 + (n3_75967 * 0.045))), Value(({ double t179289 = ((-0.17) - (n3_75967 * 0.012)); (t179289 + (({ double t179288 = (std::sin(({ double t179287 = (num(u_75962) * 13.0); (t179287 - (n3_75967 * 1.3)); })) * 0.012); (t179288 * n3_75967); }) * 0.5)); }))}; invoke(t179285, NM(276), SITE(113695), t179286, uint32_t(2)); }); });
} }
(void)({ const Value t179290 = p_75960; ({ const Value t179291[] = {TX(12164), Value(0.014)}; invoke(t179290, NM(190), SITE(113696), t179291, uint32_t(2)); }); });
return undefined;
}
// function 78522
Value w12273(const Call& c) { (void)c;   const Value p_75981 = c.fn->held_()[0]; const Value l_75984 = c.fn->held_()[1];  Value q2_75985 = c[0]; Value n3_75986 = c[1]; 
return ({ const Value t179360 = p_75981; ({ const Value t179361[] = {q2_75985, Value(0.21), Value(({ double t179362 = (less(lengthOf(l_75984, SITE(113730)), Value(1.0), 1) ? 0.135 : 0.09); (t179362 - (num(n3_75986) * 0.085)); })), Value(((less(lengthOf(l_75984, SITE(113731)), Value(1.0), 1) || less(lengthOf(q2_75985, SITE(113732)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(4310)}; invoke(t179360, NM(174), SITE(113733), t179361, uint32_t(5)); }); });
}
// function 80002
Value w12432(const Call& c) { (void)c;     Value p_76670 = c[0]; Value q3_76671 = c[1]; 
return (({ double t180724 = ({ Value t180722 = get(q3_76671, NM(129), SITE(114601)); (num(t180722) - num(get(q3_76671, NM(60), SITE(114602)))); }); (t180724 > ({ Value t180723 = get(p_76670, NM(129), SITE(114603)); (num(t180723) - num(get(p_76670, NM(60), SITE(114604)))); })); }) ? q3_76671 : p_76670);
}
// cypress 87147
Value w12567(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77388 = c[0]; Value a2_77389 = c[1]; Value b_77390 = c[2]; Value h4_77391 = c[3]; Value t182189 = c[4]; if (t182189.undef()) t182189 = Value(0.0); Value n3_77392 = t182189; 
double w_77393 = (num(h4_77391) * (0.085 + (0.02 * double(i32(num(n3_77392)) & i32(1.0))))); double N8_77394 = (((num(h4_77391) * num(get(P15_77388, NM(302), SITE(115462)))) > 40.0) ? 14.0 : 6.0); Value L__77396 = Value(array()); Value R_2_77397 = Value(array());
{ double e_77399 = 0.0;
for (; (e_77399 <= N8_77394); (e_77399 = (e_77399 + 1.0))) {
{
double u_77400 = (e_77399 / N8_77394);
(void)({ const Value t182191 = L__77396; ({ const Value t182192[] = {listed({Value((num(a2_77389) - f12568(u_77400, w_77393, n3_77392))), add(b_77390, Value((num(h4_77391) * u_77400)))})}; invoke(t182191, NM(2), SITE(115463), t182192, uint32_t(1)); }); });
(void)({ const Value t182193 = R_2_77397; ({ const Value t182194[] = {listed({add(a2_77389, Value((f12568(u_77400, w_77393, n3_77392) * 0.97))), add(b_77390, Value((num(h4_77391) * u_77400)))})}; invoke(t182193, NM(1190), SITE(115464), t182194, uint32_t(1)); }); });
}
} }
(void)({ const Value t182195 = P15_77388; ({ const Value t182196[] = {Value((num(a2_77389) - 0.16)), Value((num(b_77390) - 0.2)), Value(0.32), Value((num(h4_77391) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t182195, NM(488), SITE(115465), t182196, uint32_t(6)); }); });
(void)({ const Value t182197 = P15_77388; ({ const Value t182198[] = {({ Arr* t182199 = array(2); spread(t182199, L__77396); spread(t182199, R_2_77397); Value{t182199}; }), ({ const Value t182200 = get(P15_77388, NM(1204), SITE(115466)); ({ const Value t182201[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t182200, NM(512), SITE(115467), t182201, uint32_t(2)); }); })}; invoke(t182197, NM(487), SITE(115468), t182198, uint32_t(2)); }); });
(void)({ const Value t182202 = P15_77388; ({ const Value t182203[] = {({ Arr* t182204 = array(3); t182204->push(listed({add(a2_77389, Value((w_77393 * 0.1))), add(b_77390, Value((num(h4_77391) * 0.97)))})); spread(t182204, R_2_77397); t182204->push(listed({add(a2_77389, Value((w_77393 * 0.1))), b_77390})); Value{t182204}; }), Value(0.16)}; invoke(t182202, NM(215), SITE(115469), t182203, uint32_t(2)); }); });
if (truthy(({ const Value t182205 = get(P15_77388, NM(486), SITE(115470)); !truthy(t182205) ? t182205 : Value(((num(h4_77391) * num(get(P15_77388, NM(302), SITE(115471)))) > 20.0)); }))) {
{ double e_77401 = 0.0;
for (; (e_77401 < 6.0); (e_77401 = (e_77401 + 1.0))) {
{
double u_77402 = ({ double t182208 = (0.28 + (0.125 * e_77401)); (t182208 + (0.05 * num(({ const Value t182207[] = {n3_77392, Value(e_77401), Value(7.0)}; call(G.hash_268, undefined, t182207, uint32_t(3)); })))); }); double q2_77403 = f12568(u_77402, w_77393, n3_77392); double d_77404 = (less(({ const Value t182209[] = {n3_77392, Value(e_77401), Value(8.0)}; call(G.hash_268, undefined, t182209, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t182210 = P15_77388; ({ const Value t182211[] = {listed({listed({Value((num(a2_77389) - (q2_77403 * d_77404))), add(b_77390, Value((num(h4_77391) * (u_77402 - 0.035))))}), listed({Value((num(a2_77389) - ((q2_77403 * 0.7) * d_77404))), add(b_77390, Value((num(h4_77391) * (u_77402 + 0.02))))}), listed({add(a2_77389, Value(((q2_77403 * 0.5) * d_77404))), add(b_77390, Value((num(h4_77391) * (u_77402 + 0.035))))}), listed({add(a2_77389, Value(((q2_77403 * 0.1) * d_77404))), add(b_77390, Value((num(h4_77391) * u_77402)))})}), get(P15_77388, NM(486), SITE(115472)), Value(false)}; invoke(t182210, NM(487), SITE(115473), t182211, uint32_t(3)); }); });
}
} }
}
if ((N8_77394 > 6.0)) {
{
Value l_77405 = Value(array()); Value d_77406 = Value(array());
{ double e_77407 = 0.0;
for (; (e_77407 < 26.0); (e_77407 = (e_77407 + 1.0))) {
{
double u_77408 = (0.05 + ((0.84 * num(({ double t182214 = e_77407; add(Value(t182214), ({ const Value t182213[] = {n3_77392, Value(e_77407), Value(6.0)}; call(G.hash_268, undefined, t182213, uint32_t(3)); })); }))) / 26.0)); Value x_77409 = add(a2_77389, Value(({ double t182216 = (f12568(u_77408, w_77393, n3_77392) * 1.5); (t182216 * (num(({ const Value t182215[] = {n3_77392, Value(e_77407), Value(7.0)}; call(G.hash_268, undefined, t182215, uint32_t(3)); })) - 0.5)); }))); double s2_77410 = (w_77393 * (0.16 + (0.14 * num(({ const Value t182217[] = {n3_77392, Value(e_77407), Value(8.0)}; call(G.hash_268, undefined, t182217, uint32_t(3)); })))));
(void)({ const Value t182218 = (truthy(double(i32(e_77407) & i32(1.0))) ? l_77405 : d_77406); ({ const Value t182219[] = {listed({listed({Value((num(x_77409) - s2_77410)), add(b_77390, Value((num(h4_77391) * u_77408)))}), listed({x_77409, add(add(b_77390, Value((num(h4_77391) * u_77408))), Value((s2_77410 * 1.1)))}), listed({add(x_77409, Value(s2_77410)), Value((num(add(b_77390, Value((num(h4_77391) * u_77408)))) - (s2_77410 * 0.2)))})})}; invoke(t182218, NM(2), SITE(115474), t182219, uint32_t(1)); }); });
}
} }
(void)({ const Value t182220 = P15_77388; ({ const Value t182221[] = {d_77406, ({ const Value t182222 = get(P15_77388, NM(1204), SITE(115475)); ({ const Value t182223[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t182222, NM(479), SITE(115476), t182223, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_77388, NM(302), SITE(115477))))))}; invoke(t182220, NM(210), SITE(115478), t182221, uint32_t(3)); }); });
(void)({ const Value t182224 = P15_77388; ({ const Value t182225[] = {l_77405, ({ const Value t182226 = get(P15_77388, NM(1204), SITE(115479)); ({ const Value t182227[] = {({ const Value t182228 = get(get(P15_77388, NM(1204), SITE(115480)), NM(207), SITE(115481)); ({ const Value t182229[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t182228, NM(193), SITE(115482), t182229, uint32_t(1)); }); }), Value(0.4)}; invoke(t182226, NM(479), SITE(115483), t182227, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_77388, NM(302), SITE(115484))))))}; invoke(t182224, NM(210), SITE(115485), t182225, uint32_t(3)); }); });
}
}
return undefined;
}
// function 87755
Value w12613(const Call& c) { (void)c;     Value __77811 = c[0]; Value e_77812 = c[1]; 
return listed({Value(((-134.0) + (num(e_77812) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_77812)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// rider3 88088
Value w12658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78053 = c[0]; Value x_78054 = c[1]; Value y_78055 = c[2]; Value h4_78056 = c[3]; Value lean6_78057 = c[4]; Value col_78058 = c[5]; Value board10_78059 = c[6]; 
const Value t183949 = K2_78053; needObject(t183949); Value c2_78060 = get(t183949, NM(186), SITE(116530));
(void)({ const Value t183950 = c2_78060; invoke(t183950, NM(35), SITE(116531), nullptr, uint32_t(0)); });
(void)({ const Value t183951 = c2_78060; ({ const Value t183952[] = {x_78054, y_78055}; invoke(t183951, NM(187), SITE(116532), t183952, uint32_t(2)); }); });
(void)({ const Value t183953 = c2_78060; ({ const Value t183954[] = {Value((num(lean6_78057) * 0.34))}; invoke(t183953, NM(279), SITE(116533), t183954, uint32_t(1)); }); });
(void)({ const Value t183957 = ({ const Value t183955 = K2_78053; ({ const Value t183956[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t183955, NM(479), SITE(116534), t183956, uint32_t(2)); }); }); set(c2_78060, NM(289), t183957, SITE(116535)); t183957; });
(void)({ const double t183958 = Jmax(0.8, (num(h4_78056) * 0.055)); set(c2_78060, NM(290), Value(t183958), SITE(116536)); t183958; });
(void)({ const Value t183959 = c2_78060; invoke(t183959, NM(119), SITE(116537), nullptr, uint32_t(0)); });
if (truthy(board10_78059)) {
{
(void)({ const Value t183960 = c2_78060; ({ const Value t183961[] = {Value(((-num(h4_78056)) * 0.42)), Value(0.0)}; invoke(t183960, NM(326), SITE(116538), t183961, uint32_t(2)); }); });
(void)({ const Value t183962 = c2_78060; ({ const Value t183963[] = {Value((num(h4_78056) * 0.42)), Value(0.0)}; invoke(t183962, NM(276), SITE(116539), t183963, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t183964 = c2_78060; ({ const Value t183965[] = {Value(((-num(h4_78056)) * 0.46)), Value(((-num(h4_78056)) * 0.02))}; invoke(t183964, NM(326), SITE(116540), t183965, uint32_t(2)); }); });
(void)({ const Value t183966 = c2_78060; ({ const Value t183967[] = {Value((num(h4_78056) * 0.5)), Value(((-num(h4_78056)) * 0.02))}; invoke(t183966, NM(276), SITE(116541), t183967, uint32_t(2)); }); });
(void)({ const Value t183968 = c2_78060; ({ const Value t183969[] = {Value(((-num(h4_78056)) * 0.34)), Value((num(h4_78056) * 0.05))}; invoke(t183968, NM(326), SITE(116542), t183969, uint32_t(2)); }); });
(void)({ const Value t183970 = c2_78060; ({ const Value t183971[] = {Value((num(h4_78056) * 0.56)), Value((num(h4_78056) * 0.05))}; invoke(t183970, NM(276), SITE(116543), t183971, uint32_t(2)); }); });
}
}
(void)({ const Value t183972 = c2_78060; invoke(t183972, NM(291), SITE(116544), nullptr, uint32_t(0)); });
(void)({ const Value t183977 = ({ const Value t183973 = K2_78053; ({ const Value t183974[] = {({ const Value t183975 = get(K2_78053, NM(207), SITE(116545)); ({ const Value t183976[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t183975, NM(193), SITE(116546), t183976, uint32_t(1)); }); })}; invoke(t183973, NM(479), SITE(116547), t183974, uint32_t(1)); }); }); set(c2_78060, NM(27), t183977, SITE(116548)); t183977; });
(void)({ const Value t183978 = c2_78060; ({ const Value t183979[] = {Value(((-num(h4_78056)) * 0.1)), Value(((-num(h4_78056)) * 0.45)), Value((num(h4_78056) * 0.2)), Value((num(h4_78056) * 0.45))}; invoke(t183978, NM(46), SITE(116549), t183979, uint32_t(4)); }); });
(void)({ const Value t183980 = col_78058; set(c2_78060, NM(27), t183980, SITE(116550)); t183980; });
(void)({ const Value t183981 = c2_78060; invoke(t183981, NM(119), SITE(116551), nullptr, uint32_t(0)); });
(void)({ const Value t183982 = c2_78060; ({ const Value t183983[] = {Value(0.0), Value(((-num(h4_78056)) * 0.6)), Value((num(h4_78056) * 0.15)), Value((num(h4_78056) * 0.23)), Value((num(lean6_78057) * 0.3)), Value(0.0), Value(G.TAU7_1029)}; invoke(t183982, NM(324), SITE(116552), t183983, uint32_t(7)); }); });
(void)({ const Value t183984 = c2_78060; invoke(t183984, NM(204), SITE(116553), nullptr, uint32_t(0)); });
(void)({ const Value t183985 = c2_78060; invoke(t183985, NM(119), SITE(116554), nullptr, uint32_t(0)); });
(void)({ const Value t183986 = c2_78060; ({ const Value t183987[] = {Value(((num(h4_78056) * 0.03) * num(lean6_78057))), Value(((-num(h4_78056)) * 0.9)), Value((num(h4_78056) * 0.1)), Value(0.0), Value(G.TAU7_1029)}; invoke(t183986, NM(275), SITE(116555), t183987, uint32_t(5)); }); });
(void)({ const Value t183993 = ({ const Value t183988 = K2_78053; ({ const Value t183989[] = {({ const Value t183990 = get(K2_78053, NM(207), SITE(116556)); ({ const Value t183991[] = {({ Value t183992 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t183992, double(i32(Jmod((num(h4_78056) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t183990, NM(193), SITE(116557), t183991, uint32_t(1)); }); })}; invoke(t183988, NM(479), SITE(116558), t183989, uint32_t(1)); }); }); set(c2_78060, NM(27), t183993, SITE(116559)); t183993; });
(void)({ const Value t183994 = c2_78060; invoke(t183994, NM(204), SITE(116560), nullptr, uint32_t(0)); });
(void)({ const Value t183995 = c2_78060; invoke(t183995, NM(40), SITE(116561), nullptr, uint32_t(0)); });
return undefined;
}
// function 88749
Value w12734(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_78410 = c.fn->held_()[0];  Value K2_78411 = c[0]; Value i_78412 = c[1]; Value T6_78413 = c[2]; 
if (!truthy(({ const Value t184767[] = {K2_78411, i_78412}; call(G.wet3_2791, undefined, t184767, uint32_t(2)); }))) {
return ({ const Value t184768[] = {K2_78411, i_78412, T6_78413}; call(f3_78410, undefined, t184768, uint32_t(3)); });
}
Value z_78414 = add(({ const Value t184769[] = {get(K2_78411, NM(515), SITE(117027)), get(i_78412, NM(103), SITE(117028))}; call(G.far3_1114, undefined, t184769, uint32_t(2)); }), Value(24.0));
if (less(z_78414, Value(200.0), 0)) {
return undefined;
}
double m3_78415 = ({ Value t184770 = get(K2_78411, NM(116), SITE(117029)); (num(t184770) / num(add(z_78414, get(K2_78411, NM(517), SITE(117030))))); });
(void)({ const Value t184771[] = {K2_78411, ({ Obj* t184772 = object(2); copyInto(t184772, i_78412); t184772->put(NM(522), z_78414); Value{t184772}; }), ({ Obj* t184773 = object(5); copyInto(t184773, T6_78413); t184773->put(NM(481), ({ const Value t184774 = K2_78411; ({ const Value t184775[] = {get(i_78412, NM(103), SITE(117031)), z_78414}; invoke(t184774, NM(523), SITE(117032), t184775, uint32_t(2)); }); })); t184773->put(NM(8), add(({ const Value t184776 = K2_78411; ({ const Value t184777[] = {({ const Value t184778 = get(K2_78411, NM(104), SITE(117033)); ({ const Value t184779[] = {get(i_78412, NM(103), SITE(117034)), z_78414}; invoke(t184778, NM(81), SITE(117035), t184779, uint32_t(2)); }); }), z_78414}; invoke(t184776, NM(524), SITE(117036), t184777, uint32_t(2)); }); }), Value(1.0))); t184773->put(NM(302), Value(m3_78415)); t184773->put(NM(484), ({ const Value t184780[] = {K2_78411, z_78414}; call(G.near23_2778, undefined, t184780, uint32_t(2)); })); Value{t184773}; })}; call(f3_78410, undefined, t184771, uint32_t(3)); });
return undefined;
}
// function 89015
Value w12763(const Call& c) { (void)c;     Value e_78463 = c[0]; 
return Value(less(get(e_78463, NM(559), SITE(117090)), Value(0.5), 1));
}
// dwarf 89797
Value w12839(const Call& c) { (void)c;     Value set8_78812 = c[0]; Value h4_78813 = c[1]; Value S44_78814 = c[2]; 
return get(S44_78814, NM(1110), SITE(117508));
}
// ghosttown 90710
Value w12917(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79166 = c[0]; Value i_79167 = c[1]; Value T6_79168 = c[2]; 
const Value t186321 = T6_79168; needObject(t186321); Value r4_79169 = get(t186321, NM(61), SITE(117920)); double n3_79170 = (6.0 + double(i32((num(({ const Value t186322[] = {Value(1.0)}; call(r4_79169, undefined, t186322, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole5_79172 = ({ const Value t186323 = T6_79168; ({ const Value t186324[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t186323, NM(484), SITE(117921), t186324, uint32_t(1)); }); }); Value P15_79173 = ({ const Value t186325[] = {K2_79166, get(T6_79168, NM(481), SITE(117922)), add(get(T6_79168, NM(8), SITE(117923)), Value(1.0)), get(T6_79168, NM(302), SITE(117924)), get(T6_79168, NM(49), SITE(117925))}; call(G.pen4_2847, undefined, t186325, uint32_t(5)); });
(void)({ const double t186326 = 0.9; set(get(K2_79166, NM(186), SITE(117926)), NM(290), Value(t186326), SITE(117927)); t186326; });
double a2_79174 = ((-n3_79170) * 5.6);
{ double j_79176 = 0.0;
for (; (j_79176 < n3_79170); (j_79176 = (j_79176 + 1.0))) {
{
double w_79177 = (6.0 + (4.0 * num(({ const Value t186328[] = {Value((10.0 + j_79176))}; call(r4_79169, undefined, t186328, uint32_t(1)); })))); double h4_79178 = (3.0 + (1.6 * num(({ const Value t186329[] = {Value((20.0 + j_79176))}; call(r4_79169, undefined, t186329, uint32_t(1)); })))); double lean6_79179 = ((num(({ const Value t186330[] = {Value((30.0 + j_79176))}; call(r4_79169, undefined, t186330, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_79180 = ({ const Value t186331[] = {Value((40.0 + j_79176))}; call(r4_79169, undefined, t186331, uint32_t(1)); }); Value f3_79181 = f12918(({ const Value t186332[] = {Value((50.0 + j_79176))}; call(r4_79169, undefined, t186332, uint32_t(1)); }), T6_79168);
if ((j_79176 == double(i32(n3_79170) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t186333 = P15_79173; ({ const Value t186334[] = {Value(a2_79174), Value(0.0), Value(7.0), Value(4.0), f3_79181}; invoke(t186333, NM(488), SITE(117928), t186334, uint32_t(5)); }); });
(void)({ const Value t186335 = P15_79173; ({ const Value t186336[] = {listed({listed({Value((a2_79174 - 0.4)), Value(3.9)}), listed({Value((a2_79174 + 3.5)), Value(7.4)}), listed({Value((a2_79174 + 7.4)), Value(3.9)})}), f3_79181}; invoke(t186335, NM(487), SITE(117929), t186336, uint32_t(2)); }); });
(void)({ const Value t186337 = P15_79173; ({ const Value t186338[] = {Value((a2_79174 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_79181}; invoke(t186337, NM(488), SITE(117930), t186338, uint32_t(5)); }); });
(void)({ const Value t186339 = P15_79173; ({ const Value t186340[] = {listed({listed({Value((a2_79174 + 2.2)), Value(9.6)}), listed({Value((a2_79174 + 3.5)), Value(13.6)}), listed({Value((a2_79174 + 4.8)), Value(9.6)})}), ({ const Value t186341 = T6_79168; ({ const Value t186342[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t186341, NM(484), SITE(117931), t186342, uint32_t(1)); }); })}; invoke(t186339, NM(487), SITE(117932), t186340, uint32_t(2)); }); });
(void)({ const Value t186343 = P15_79173; ({ const Value t186344[] = {Value((a2_79174 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole5_79172}; invoke(t186343, NM(488), SITE(117933), t186344, uint32_t(5)); }); });
(void)({ const Value t186345 = P15_79173; ({ const Value t186346[] = {listed({listed({listed({Value((a2_79174 + 3.5)), Value(13.6)}), listed({Value((a2_79174 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_79174 + 3.1)), Value(14.2)}), listed({Value((a2_79174 + 3.9)), Value(14.2)})})})}; invoke(t186345, NM(210), SITE(117934), t186346, uint32_t(1)); }); });
(void)(a2_79174 = (a2_79174 + 11.0));
continue;
}
}
(void)({ const Value t186347 = P15_79173; ({ const Value t186348[] = {listed({listed({Value(a2_79174), Value(0.0)}), listed({Value((a2_79174 + lean6_79179)), Value(h4_79178)}), listed({Value(((a2_79174 + w_79177) + lean6_79179)), Value(h4_79178)}), listed({Value((a2_79174 + w_79177)), Value(0.0)})}), f3_79181}; invoke(t186347, NM(487), SITE(117935), t186348, uint32_t(2)); }); });
if (less(kind3_79180, Value(0.45), 0)) {
(void)({ const Value t186349 = P15_79173; ({ const Value t186350[] = {listed({listed({Value(((a2_79174 + lean6_79179) - 0.3)), Value((h4_79178 - 0.3))}), listed({Value(((a2_79174 + lean6_79179) - 0.3)), Value((h4_79178 + 2.0))}), listed({Value(((a2_79174 + (w_79177 * 0.5)) + lean6_79179)), Value((h4_79178 + 2.5))}), listed({Value((((a2_79174 + w_79177) + lean6_79179) + 0.3)), Value((h4_79178 + 1.8))}), listed({Value((((a2_79174 + w_79177) + lean6_79179) + 0.3)), Value((h4_79178 - 0.3))})}), f3_79181}; invoke(t186349, NM(487), SITE(117936), t186350, uint32_t(2)); }); });
} else {
{
(void)({ const Value t186351 = P15_79173; ({ const Value t186352[] = {listed({listed({Value(((a2_79174 + lean6_79179) - 0.5)), Value(h4_79178)}), listed({Value(((a2_79174 + (w_79177 * 0.5)) + lean6_79179)), Value((h4_79178 + 2.4))}), listed({Value((((a2_79174 + w_79177) + lean6_79179) + 0.5)), Value(h4_79178)})}), f3_79181}; invoke(t186351, NM(487), SITE(117937), t186352, uint32_t(2)); }); });
if (less(({ const Value t186353[] = {Value((60.0 + j_79176))}; call(r4_79169, undefined, t186353, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t186354 = P15_79173; ({ const Value t186355[] = {listed({listed({Value(((a2_79174 + (w_79177 * 0.55)) + lean6_79179)), Value((h4_79178 + 0.4))}), listed({Value(((a2_79174 + (w_79177 * 0.6)) + lean6_79179)), Value((h4_79178 + 1.7))}), listed({Value(((a2_79174 + (w_79177 * 0.8)) + lean6_79179)), Value((h4_79178 + 0.6))})}), hole5_79172, Value(false)}; invoke(t186354, NM(487), SITE(117938), t186355, uint32_t(3)); }); });
}
}
}
(void)({ const Value t186356 = P15_79173; ({ const Value t186357[] = {Value((a2_79174 + (w_79177 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole5_79172}; invoke(t186356, NM(488), SITE(117939), t186357, uint32_t(5)); }); });
(void)({ const Value t186358 = P15_79173; ({ const Value t186359[] = {Value((a2_79174 + (w_79177 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole5_79172}; invoke(t186358, NM(488), SITE(117940), t186359, uint32_t(5)); }); });
if (less(get(T6_79168, NM(302), SITE(117941)), Value(1.8), 1)) {
{
Value l_79182 = Value(array());
{ double e_79183 = 1.0;
for (; (e_79183 < 6.0); (e_79183 = (e_79183 + 1.0))) {
(void)({ const Value t186361 = l_79182; ({ const Value t186362[] = {listed({listed({Value(({ double t186363 = a2_79174; (t186363 + ((w_79177 * e_79183) / 6.0)); })), Value(0.1)}), listed({Value((({ double t186364 = a2_79174; (t186364 + ((w_79177 * e_79183) / 6.0)); }) + lean6_79179)), Value((h4_79178 - 0.1))})})}; invoke(t186361, NM(2), SITE(117942), t186362, uint32_t(1)); }); });
} }
(void)({ const Value t186365 = P15_79173; ({ const Value t186366[] = {l_79182, ({ const Value t186367 = K2_79166; ({ const Value t186368[] = {G.BLACK9_2842, Value(0.16)}; invoke(t186367, NM(479), SITE(117943), t186368, uint32_t(2)); }); }), Value(0.6)}; invoke(t186365, NM(210), SITE(117944), t186366, uint32_t(3)); }); });
(void)({ const Value t186369 = P15_79173; ({ const Value t186370[] = {listed({listed({listed({Value((a2_79174 + (w_79177 * 0.5))), Value(0.9)}), listed({Value((a2_79174 + (w_79177 * 0.82))), Value(2.3)})})}), f3_79181, Value(1.4)}; invoke(t186369, NM(210), SITE(117945), t186370, uint32_t(3)); }); });
}
}
(void)(a2_79174 = ({ double t186372 = a2_79174; (t186372 + ((w_79177 + 1.5) + (4.0 * num(({ const Value t186371[] = {Value((70.0 + j_79176))}; call(r4_79169, undefined, t186371, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t186373[] = {Value(3.0)}; call(r4_79169, undefined, t186373, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t186374 = P15_79173; ({ const Value t186375[] = {listed({listed({listed({Value((a2_79174 + 3.0)), Value(0.0)}), listed({Value((a2_79174 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_79174 + 7.0)), Value(0.0)}), listed({Value((a2_79174 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_79174 + 3.0)), Value(0.0)}), listed({Value((a2_79174 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_79174 + 7.0)), Value(0.0)}), listed({Value((a2_79174 + 3.6)), Value(7.0)})})})}; invoke(t186374, NM(210), SITE(117946), t186375, uint32_t(1)); }); });
(void)({ const Value t186376 = P15_79173; ({ const Value t186377[] = {Value((a2_79174 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f12918(Value(0.5), T6_79168)}; invoke(t186376, NM(488), SITE(117947), t186377, uint32_t(5)); }); });
}
}
(void)({ const Value t186378 = P15_79173; ({ const Value t186379[] = {listed({listed({listed({Value((((-n3_79170) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_79170) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_79170) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_79170) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t186378, NM(210), SITE(117948), t186379, uint32_t(1)); }); });
if ((less(get(get(K2_79166, NM(207), SITE(117949)), NM(549), SITE(117950)), Value(0.4), 1) && (Jmod(num(get(i_79167, NM(516), SITE(117951))), 5.0) == 0.0))) {
{
(void)({ Value t186383 = get(K2_79166, NM(186), SITE(117953)); ({ const Value t186382 = ({ const Value t186380 = T6_79168; ({ const Value t186381[] = {Value(0.8)}; invoke(t186380, NM(66), SITE(117952), t186381, uint32_t(1)); }); }); set(t186383, NM(27), t186382, SITE(117954)); t186382; }); });
(void)({ const Value t186384 = get(K2_79166, NM(186), SITE(117955)); ({ const Value t186385[] = {({ const Value t186386 = P15_79173; ({ const Value t186387[] = {Value((((-n3_79170) * 5.6) + 5.0))}; invoke(t186386, NM(481), SITE(117956), t186387, uint32_t(1)); }); }), ({ const Value t186388 = P15_79173; ({ const Value t186389[] = {Value(1.8)}; invoke(t186388, NM(485), SITE(117957), t186389, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t186384, NM(46), SITE(117958), t186385, uint32_t(4)); }); });
}
}
return undefined;
}
// function 91091
Value w12944(const Call& c) { (void)c;   const Value K2_79376 = c.fn->held_()[0]; const Value i_79377 = c.fn->held_()[1]; Box* e_79388 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r4_79379 = c.fn->held_()[3];   
return ({ const Value t187220 = K2_79376; ({ const Value t187221[] = {TX(1687), Value(({ double t187224 = ({ double t187222 = (num(get(i_79377, NM(103), SITE(118454))) - 26.0); (t187222 + (num(e_79388->v) * 3.0)); }); (t187224 + (1.4 * std::sin(num(({ double t187223 = (num(get(K2_79376, NM(507), SITE(118455))) * 0.07); add(Value(t187223), e_79388->v); }))))); })), Value(({ double t187225 = (num(get(i_79377, NM(522), SITE(118456))) - 2.0); (t187225 + double(i32(num(e_79388->v)) & i32(1.0))); })), made(SHAPE(1929), {Value((less(({ const Value t187226[] = {add(Value(20.0), e_79388->v)}; call(r4_79379, undefined, t187226, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(12520), TX(12521), get(K2_79376, NM(507), SITE(118457))})}; invoke(t187220, NM(1161), SITE(118458), t187221, uint32_t(4)); }); });
}
// pinnacle 91094
Value w12945(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79389 = c[0]; Value i_79390 = c[1]; Value T6_79391 = c[2]; 
double w_79392 = (200.0 * num(get(T6_79391, NM(302), SITE(118459)))); double h4_79393 = (105.0 * num(get(T6_79391, NM(302), SITE(118460))));
(void)({ Value t187231 = get(T6_79391, NM(481), SITE(118461)); Value t187232 = add(get(T6_79391, NM(8), SITE(118462)), Value((h4_79393 * 0.22))); f2782(K2_79389, t187231, t187232, (w_79392 * 1.7), (h4_79393 * 1.25), made(SHAPE(1931), {get(i_79390, NM(516), SITE(118463)), Value((h4_79393 * 0.9)), (less(({ const Value t187227 = T6_79391; ({ const Value t187228[] = {Value(1.0)}; invoke(t187227, NM(61), SITE(118464), t187228, uint32_t(1)); }); }), Value(0.5), 0) ? TX(2085) : TX(1997)), get(i_79390, NM(522), SITE(118465)), ({ const Value t187229[] = {K2_79389}; call(G.sunSide_1027, undefined, t187229, uint32_t(1)); }), Value((num(({ const Value t187230[] = {K2_79389}; call(G.dusk2_2876, undefined, t187230, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// function 91138
Value w12949(const Call& c) { (void)c;   const Value K2_79408 = c.fn->held_()[0]; const Value i_79409 = c.fn->held_()[1];  Value X_79417 = c[0]; 
return ({ const Value t187338 = get(K2_79408, NM(104), SITE(118549)); ({ const Value t187339[] = {X_79417, Value((num(get(i_79409, NM(522), SITE(118550))) - 2.0))}; invoke(t187338, NM(81), SITE(118551), t187339, uint32_t(2)); }); });
}
// stall 91395
Value w12992(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79641 = c[0]; Value q2_79642 = c[1]; Value T6_79643 = c[2]; 
Value P15_79644 = ({ const Value t187914[] = {K2_79641, q2_79642, T6_79643}; call(G.straight2_2886, undefined, t187914, uint32_t(3)); }); Value wood5_79645 = ({ const Value t187915 = T6_79643; ({ const Value t187916[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t187915, NM(204), SITE(118973), t187916, uint32_t(1)); }); });
(void)({ const Value t187917 = P15_79644; ({ const Value t187918[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood5_79645, Value(Jmax(1.5, (0.09 * num(get(T6_79643, NM(302), SITE(118974))))))}; invoke(t187917, NM(210), SITE(118975), t187918, uint32_t(3)); }); });
(void)({ const Value t187919 = P15_79644; ({ const Value t187920[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t187921 = T6_79643; ({ const Value t187922[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t187921, NM(204), SITE(118976), t187922, uint32_t(1)); }); })}; invoke(t187919, NM(487), SITE(118977), t187920, uint32_t(2)); }); });
(void)({ const Value t187923 = P15_79644; ({ const Value t187924[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood5_79645}; invoke(t187923, NM(488), SITE(118978), t187924, uint32_t(5)); }); });
{ double e_79646 = 0.0;
for (; (e_79646 < 5.0); (e_79646 = (e_79646 + 1.0))) {
(void)({ const Value t187926 = P15_79644; ({ const Value t187927[] = {Value(((-2.0) + (e_79646 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t187928 = T6_79643; ({ const Value t187929[] = {({ Value t187930 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t187930, Jmod(e_79646, 3.0)); })}; invoke(t187928, NM(204), SITE(118979), t187929, uint32_t(1)); }); }), Value(false)}; invoke(t187926, NM(488), SITE(118980), t187927, uint32_t(6)); }); });
} }
{ double e_79647 = 0.0;
for (; (e_79647 < 9.0); (e_79647 = (e_79647 + 1.0))) {
(void)({ const Value t187932 = P15_79644; ({ const Value t187933[] = {Value(((-1.9) + (e_79647 * 0.46))), Value(0.86), Value(0.06), ({ const Value t187934 = T6_79643; ({ const Value t187935[] = {(truthy(double(i32(e_79647) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t187934, NM(204), SITE(118981), t187935, uint32_t(1)); }); })}; invoke(t187932, NM(349), SITE(118982), t187933, uint32_t(4)); }); });
} }
(void)({ const Value t187936 = P15_79644; ({ const Value t187937[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t187938 = T6_79643; ({ const Value t187939[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t187938, NM(204), SITE(118983), t187939, uint32_t(1)); }); })}; invoke(t187936, NM(488), SITE(118984), t187937, uint32_t(5)); }); });
(void)({ const Value t187940 = P15_79644; ({ const Value t187941[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t187942 = T6_79643; ({ const Value t187943[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t187942, NM(204), SITE(118985), t187943, uint32_t(1)); }); }), Value(1.2)}; invoke(t187940, NM(210), SITE(118986), t187941, uint32_t(3)); }); });
(void)({ const Value t187944 = K2_79641; ({ const Value t187945[] = {Value((num(get(q2_79642, NM(103), SITE(118987))) - 1.2)), add(get(q2_79642, NM(522), SITE(118988)), Value(0.5)), ({ Obj* t187946 = object(4); copyInto(t187946, ({ const Value t187947 = K2_79641; ({ const Value t187948[] = {get(q2_79642, NM(532), SITE(118989))}; invoke(t187947, NM(578), SITE(118990), t187948, uint32_t(1)); }); })); t187946->put(NM(283), TX(906)); t187946->put(NM(361), TX(1323)); t187946->put(NM(818), TX(1387)); Value{t187946}; })}; invoke(t187944, NM(579), SITE(118991), t187945, uint32_t(3)); }); });
if (less(({ const Value t187949 = T6_79643; ({ const Value t187950[] = {Value(1.0)}; invoke(t187949, NM(61), SITE(118992), t187950, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t187951 = K2_79641; ({ const Value t187952[] = {add(get(q2_79642, NM(103), SITE(118993)), Value(3.4)), Value((num(get(q2_79642, NM(522), SITE(118994))) - 0.4)), ({ Obj* t187953 = object(3); copyInto(t187953, ({ const Value t187954 = K2_79641; ({ const Value t187955[] = {add(get(q2_79642, NM(532), SITE(118995)), Value(9.0))}; invoke(t187954, NM(578), SITE(118996), t187955, uint32_t(1)); }); })); t187953->put(NM(370), Value((-1.0))); t187953->put(NM(84), TX(1078)); Value{t187953}; })}; invoke(t187951, NM(579), SITE(118997), t187952, uint32_t(3)); }); });
}
return undefined;
}
// function 91474
Value w13000(const Call& c) { (void)c;     const Value t188149 = listOf(c[0]); Value a2_79708 = element(t188149, 0.0); Value b_79709 = element(t188149, 1.0); 
return listed({add(a2_79708, Value((num(b_79709) * 0.2))), b_79709});
}
// wagons 91495
Value w13002(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79725 = c[0]; Value q2_79726 = c[1]; Value T6_79727 = c[2]; 
{ double j_79728 = 0.0;
for (; (j_79728 < 3.0); (j_79728 = (j_79728 + 1.0))) {
{
Value X_79729 = ({ Value t188173 = ({ Value t188172 = get(q2_79726, NM(103), SITE(119146)); add(t188172, Value((j_79728 * 9.0))); }); add(t188173, Value((3.0 * std::sin((num(get(K2_79725, NM(507), SITE(119147))) * 0.01))))); }); const Value t188176 = listOf(({ const Value t188174 = T6_79727; ({ const Value t188175[] = {X_79729}; invoke(t188174, NM(81), SITE(119148), t188175, uint32_t(1)); }); })); Value x_79730 = element(t188176, 0.0); Value y_79731 = element(t188176, 1.0); Value P15_79732 = ({ const Value t188177[] = {K2_79725, x_79730, y_79731, get(T6_79727, NM(302), SITE(119149)), get(T6_79727, NM(190), SITE(119150))}; call(G.pen4_2847, undefined, t188177, uint32_t(5)); });
(void)({ const Value t188178 = P15_79732; ({ const Value t188179[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t188180 = T6_79727; ({ const Value t188181[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t188180, NM(204), SITE(119151), t188181, uint32_t(1)); }); })}; invoke(t188178, NM(487), SITE(119152), t188179, uint32_t(2)); }); });
(void)({ const Value t188182 = P15_79732; ({ const Value t188183[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t188184 = T6_79727; ({ const Value t188185[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t188184, NM(204), SITE(119153), t188185, uint32_t(1)); }); })}; invoke(t188182, NM(487), SITE(119154), t188183, uint32_t(2)); }); });
(void)({ const Value t188186 = P15_79732; ({ const Value t188187[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t188188 = K2_79725; ({ const Value t188189[] = {G.BLACK9_2842, Value(0.25)}; invoke(t188188, NM(479), SITE(119155), t188189, uint32_t(2)); }); }), Value(0.8)}; invoke(t188186, NM(210), SITE(119156), t188187, uint32_t(3)); }); });
for (Walk t188190(listed({Value((-1.3)), Value(1.2)})); t188190.next();) { Value a2_79733 = t188190.now();
{
(void)({ const Value t188191 = P15_79732; ({ const Value t188192[] = {a2_79733, Value(0.6), Value(0.6), null, Value(true)}; invoke(t188191, NM(349), SITE(119157), t188192, uint32_t(5)); }); });
(void)({ const Value t188193 = P15_79732; ({ const Value t188194[] = {({ const Value t188195 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t188196[] = {Value(function(w13003, "", 1, {a2_79733}, 2))}; invoke(t188195, NM(16), SITE(119158), t188196, uint32_t(1)); }); }), get(T6_79727, NM(190), SITE(119159)), Value(0.7)}; invoke(t188193, NM(210), SITE(119160), t188194, uint32_t(3)); }); });
}
}
(void)({ const Value t188197 = K2_79725; ({ const Value t188198[] = {TX(1434), add(X_79729, Value(3.9)), get(q2_79726, NM(522), SITE(119161)), made(SHAPE(1929), {Value(1.0), Value((truthy(j_79728) ? 1.0 : 0.0)), TX(12535), TX(1025), ({ Value t188199 = get(K2_79725, NM(507), SITE(119162)); add(t188199, Value(j_79728)); })})}; invoke(t188197, NM(1161), SITE(119163), t188198, uint32_t(4)); }); });
(void)({ const Value t188200 = P15_79732; ({ const Value t188201[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t188202 = T6_79727; ({ const Value t188203[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t188202, NM(204), SITE(119164), t188203, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T6_79727, NM(302), SITE(119165))))))}; invoke(t188200, NM(210), SITE(119166), t188201, uint32_t(3)); }); });
}
} }
(void)({ const Value t188204 = K2_79725; ({ const Value t188205[] = {Value((num(get(q2_79726, NM(103), SITE(119167))) - 4.0)), Value((num(get(q2_79726, NM(522), SITE(119168))) - 1.0)), ({ Obj* t188206 = object(2); copyInto(t188206, ({ const Value t188207[] = {K2_79725, Value(Jmod(num(get(q2_79726, NM(532), SITE(119169))), 50.0))}; call(G.cowboy_2888, undefined, t188207, uint32_t(2)); })); t188206->put(NM(361), TX(1416)); Value{t188206}; })}; invoke(t188204, NM(579), SITE(119170), t188205, uint32_t(3)); }); });
return undefined;
}
// Y 91749
Value w13018(const Call& c) { (void)c;   const Value P15_79781 = c.fn->held_()[0];  Value b_79791 = c[0]; 
return ({ const Value t188365 = P15_79781; ({ const Value t188366[] = {add(b_79791, Value(0.2))}; invoke(t188365, NM(485), SITE(119282), t188366, uint32_t(1)); }); });
}
// lightLine 92240
Value w13065(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79988 = c[0]; Value P15_79989 = c[1]; Value l_79990 = c[2]; Value q2_79991 = c[3]; Value t188645 = c[4]; if (t188645.undef()) t188645 = Value(1.6); Value w_79992 = t188645; 
if (equal(Value(kindOf(q2_79991)), TX(1962))) {
return ({ ({ const bool t188647 = less(get(get(K2_79988, NM(207), SITE(119365)), NM(65), SITE(119366)), Value(0.02), 0); t188647 ? Value(t188647) : ({ const Value t188646[] = {K2_79988, P15_79989, Value(function(w13066, "", 2, {l_79990, q2_79991, w_79992}, 2))}; call(G.alive_2630, undefined, t188646, uint32_t(3)); }); }); undefined; });
}
Value d_79993 = get(get(K2_79988, NM(207), SITE(119367)), NM(65), SITE(119368));
if (less(d_79993, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t188648 = P15_79989; ({ const Value t188649[] = {l_79990, ({ const Value t188650 = K2_79988; ({ const Value t188651[] = {q2_79991, Value((0.24 * num(d_79993)))}; invoke(t188650, NM(479), SITE(119369), t188651, uint32_t(2)); }); }), Value((num(w_79992) * 3.0))}; invoke(t188648, NM(210), SITE(119370), t188649, uint32_t(3)); }); });
(void)({ const Value t188652 = P15_79989; ({ const Value t188653[] = {l_79990, ({ const Value t188654 = K2_79988; ({ const Value t188655[] = {({ const Value t188656 = K2_79988; ({ const Value t188657[] = {q2_79991, G.WHITE3_1030, Value(0.3)}; invoke(t188656, NM(480), SITE(119371), t188657, uint32_t(3)); }); }), Value((0.92 * num(d_79993)))}; invoke(t188654, NM(479), SITE(119372), t188655, uint32_t(2)); }); }), w_79992}; invoke(t188652, NM(210), SITE(119373), t188653, uint32_t(3)); }); });
return undefined;
}
// function 92473
Value w13087(const Call& c) { Globals& G = *now_; (void)c;   const Value x_80080 = c.fn->held_()[0]; const Value y_80081 = c.fn->held_()[1]; const double m3_80070 = num(c.fn->held_()[2]); const Value ink2_80075 = c.fn->held_()[3]; const Value r4_80079 = c.fn->held_()[4];  Value K3_80087 = c[0]; 
return ({ const Value t188805 = global(NM(50), SITE(119504)); ({ const Value t188806[] = {f419(K3_80087, made(SHAPE(76), {x_80080, y_80081, Value(m3_80070), ({ const Value t188807[] = {K3_80087}; call(G.near5_2845, undefined, t188807, uint32_t(1)); }), ink2_80075, r4_80079}), undefined), made(SHAPE(1943), {K3_80087, ({ const Value t188808[] = {K3_80087, x_80080, y_80081, Value(m3_80070), ink2_80075}; call(G.pen4_2847, undefined, t188808, uint32_t(5)); })})}; invoke(t188805, NM(55), SITE(119505), t188806, uint32_t(2)); }); });
}
// one7 95243
Value w13304(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81208 = c[0]; Value q2_81209 = c[1]; Value d_81210 = c[2]; Value o_81211 = c[3]; Value t191704 = c[4]; if (t191704.undef()) t191704 = Value(0.0); Value i_81212 = t191704; 
if (equal(get(o_81211, NM(361), SITE(121224)), TX(1323))) {
(void)({ const Value t191705[] = {K2_81208, add(get(q2_81209, NM(103), SITE(121225)), d_81210), get(q2_81209, NM(522), SITE(121226)), ({ const Value t191706 = get(o_81211, NM(370), SITE(121227)); truthy(t191706) ? t191706 : Value(1.0); }), add(get(q2_81209, NM(532), SITE(121228)), i_81212)}; call(G.chair_3020, undefined, t191705, uint32_t(5)); });
}
(void)({ const Value t191707 = K2_81208; ({ const Value t191708[] = {add(get(q2_81209, NM(103), SITE(121229)), d_81210), get(q2_81209, NM(522), SITE(121230)), ({ Obj* t191709 = object(2); copyInto(t191709, ({ const Value t191710 = K2_81208; ({ const Value t191711[] = {add(Value((num(get(q2_81209, NM(532), SITE(121231))) * 3.0)), i_81212)}; invoke(t191710, NM(578), SITE(121232), t191711, uint32_t(1)); }); })); copyInto(t191709, o_81211); Value{t191709}; })}; invoke(t191707, NM(579), SITE(121233), t191708, uint32_t(3)); }); });
return undefined;
}
// saltphoto 95343
Value w13324(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81327 = c[0]; Value q2_81328 = c[1]; Value T6_81329 = c[2]; 
(void)({ const Value t191918[] = {K2_81327, q2_81328, Value((-2.6)), made(SHAPE(299), {TX(1078), Value(1.0)})}; call(G.one7_3026, undefined, t191918, uint32_t(4)); });
(void)({ const Value t191919[] = {K2_81327, q2_81328, Value(1.0), made(SHAPE(1577), {TX(1416), Value((-1.0)), Value(2.0), TX(11775)}), Value(1.0)}; call(G.one7_3026, undefined, t191919, uint32_t(5)); });
(void)({ const Value t191920[] = {K2_81327, q2_81328, Value(2.6), made(SHAPE(124), {((std::sin(num(({ double t191921 = (num(get(K2_81327, NM(507), SITE(121385))) * 0.4); add(Value(t191921), get(q2_81328, NM(532), SITE(121386))); }))) > 0.4) ? TX(1416) : TX(509)), Value((-1.0))}), Value(2.0)}; call(G.one7_3026, undefined, t191920, uint32_t(5)); });
(void)({ const Value t191922[] = {K2_81327, q2_81328, Value(9.0), TX(186), Value(4.8), ({ Value t191923 = G.PAINT2_3030; element(t191923, Jmod(std::fabs(num(get(q2_81328, NM(532), SITE(121387)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3031, undefined, t191922, uint32_t(7)); });
return undefined;
}
// slottour 95488
Value w13338(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81405 = c[0]; Value q2_81406 = c[1]; Value T6_81407 = c[2]; 
(void)({ const Value t192117[] = {K2_81405, q2_81406, Value(0.0), TX(1737), Value(5.6), TX(12602)}; call(G.lying2_3031, undefined, t192117, uint32_t(6)); });
if (!truthy(({ const Value t192118[] = {K2_81405}; call(G.out5_3023, undefined, t192118, uint32_t(1)); }))) {
return undefined;
}
{ double e_81408 = 0.0;
for (; (e_81408 < 6.0); (e_81408 = (e_81408 + 1.0))) {
(void)({ const Value t192120[] = {K2_81405, q2_81406, Value((4.0 + (e_81408 * 0.95))), made(SHAPE(1969), {Value((truthy(e_81408) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_81408) & i32(1.0))) ? 2.0 : 1.0)), ((e_81408 == 2.0) ? TX(1078) : ((e_81408 == 4.0) ? TX(510) : ({ 0.0; undefined; }))), Value(((e_81408 == 5.0) ? 0.7 : 1.0))}), Value(e_81408)}; call(G.one7_3026, undefined, t192120, uint32_t(5)); });
} }
return undefined;
}
// mapreaders 95663
Value w13358(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81516 = c[0]; Value q2_81517 = c[1]; Value T6_81518 = c[2]; 
Value P15_81519 = f419(K2_81516, T6_81518, undefined);
(void)({ const Value t192342[] = {K2_81516, q2_81517, Value((-0.4)), made(SHAPE(1914), {Value(1.0), TX(635), TX(510)})}; call(G.one7_3026, undefined, t192342, uint32_t(4)); });
(void)({ const Value t192343[] = {K2_81516, q2_81517, Value(0.7), made(SHAPE(1574), {Value((-1.0)), TX(1079)}), Value(1.0)}; call(G.one7_3026, undefined, t192343, uint32_t(5)); });
(void)({ const Value t192344 = P15_81519; ({ const Value t192345[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t192344, NM(488), SITE(121666), t192345, uint32_t(5)); }); });
(void)({ const Value t192346 = P15_81519; ({ const Value t192347[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t192346, NM(488), SITE(121667), t192347, uint32_t(5)); }); });
(void)({ const Value t192348 = P15_81519; ({ const Value t192349[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t192348, NM(488), SITE(121668), t192349, uint32_t(5)); }); });
return undefined;
}
// boardwalk 96228
Value w13421(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81850 = c[0]; Value q2_81851 = c[1]; Value T6_81852 = c[2]; 
Value P15_81853 = f419(K2_81850, T6_81852, undefined); Value l_81854 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t193205 = P15_81853; ({ const Value t193206[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t193205, NM(488), SITE(122177), t193206, uint32_t(5)); }); });
{ double a2_81855 = (-9.0);
for (; (a2_81855 <= 9.0); (void)(a2_81855 = (a2_81855 + 2.25))) {
(void)({ const Value t193208 = l_81854; ({ const Value t193209[] = {listed({listed({Value(a2_81855), Value(0.0)}), listed({Value(a2_81855), Value(1.15)})})}; invoke(t193208, NM(2), SITE(122178), t193209, uint32_t(1)); }); });
} }
(void)({ const Value t193210 = P15_81853; ({ const Value t193211[] = {l_81854, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t193210, NM(210), SITE(122179), t193211, uint32_t(3)); }); });
if ((less(get(get(K2_81850, NM(504), SITE(122180)), NM(542), SITE(122181)), Value(0.3), 0) && less(get(get(K2_81850, NM(207), SITE(122182)), NM(577), SITE(122183)), Value((-4.0)), 1))) {
(void)({ const Value t193212 = K2_81850; ({ const Value t193213[] = {({ Obj* t193214 = object(1); copyInto(t193214, q2_81851); Value{t193214}; }), Value(7.0), Value(0.8), ({ const Value t193215 = K2_81850; ({ const Value t193216[] = {get(q2_81851, NM(532), SITE(122184))}; invoke(t193215, NM(578), SITE(122185), t193216, uint32_t(1)); }); }), Value(0.0), ({ const Value t193217 = K2_81850; ({ const Value t193218[] = {add(get(q2_81851, NM(532), SITE(122186)), Value(2.0))}; invoke(t193217, NM(578), SITE(122187), t193218, uint32_t(1)); }); })}; invoke(t193212, NM(1606), SITE(122188), t193213, uint32_t(6)); }); });
}
(void)({ const Value t193219[] = {P15_81853, TX(12958), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_3032, undefined, t193219, uint32_t(7)); });
return undefined;
}
// function 97369
Value w13520(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_82461 = c.fn->held_()[0]; const Value rough_82460 = c.fn->held_()[1]; const Value fan2_82458 = c.fn->held_()[2]; const Value crag2_82462 = c.fn->held_()[3]; const Value near14_82456 = c.fn->held_()[4]; const Value far8_82457 = c.fn->held_()[5]; const Value w_82459 = c.fn->held_()[6];  Value X_82463 = c[0]; Value z_82464 = c[1]; Value base11_82465 = c[2]; Value k_82466 = c[3]; Value sd_82467 = c[4]; 
double off3_82468 = Jmax(0.0, (num(z_82464) - 40.0)); double n3_82469 = ({ double t194855 = ({ double t194853 = (num(({ const Value t194851[] = {sd_82467, k_82466, Value((num(X_82463) / ((num(z_82464) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t194851, uint32_t(3)); })) * 0.6); (t194853 + (num(({ const Value t194852[] = {sd_82467, add(k_82466, Value(40.0)), Value((num(X_82463) / ((num(z_82464) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t194852, uint32_t(3)); })) * 0.28)); }); (t194855 + (num(({ const Value t194854[] = {sd_82467, add(k_82466, Value(80.0)), Value((num(X_82463) / ((num(z_82464) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t194854, uint32_t(3)); })) * 0.12)); });
if (less(z_82464, Value(60.0), 0)) {
return base11_82465;
}
double s2_82470 = (truthy(side8_82461) ? (num(({ const Value t194856[] = {Value((num(({ const Value t194857[] = {sd_82467, Value(610.0), Value((num(X_82463) / 2300.0))}; call(G.noise_269, undefined, t194857, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t194856, uint32_t(3)); })) * num(side8_82461)) : 0.0); Value low9_82471 = ({ Value t194860 = ({ Value t194859 = add(base11_82465, Value((Jmin(off3_82468, 460.0) * s2_82470))); add(t194859, Value(((num(({ const Value t194858[] = {Value(off3_82468), Value(20.0), Value(160.0)}; call(G.ease_267, undefined, t194858, uint32_t(3)); })) * num(rough_82460)) * ((1.6 * n3_82469) - 0.5)))); }); add(t194860, Value(((Jmax(0.0, (Jmin(num(z_82464), 5200.0) - 260.0)) * num(fan2_82458)) * ((0.55 + (0.75 * n3_82469)) + 0.3)))); });
if ((less(z_82464, Value(3000.0), 0) && !truthy(crag2_82462))) {
return low9_82471;
}
if (less(z_82464, Value(5000.0), 0)) {
{
double e_82478 = ((num(z_82464) * 0.2) + 60.0); double a2_82479 = (1.0 - std::fabs(num(({ const Value t194861[] = {sd_82467, add(k_82466, Value(180.0)), Value((num(X_82463) / (e_82478 * 2.6)))}; call(G.noise_269, undefined, t194861, uint32_t(3)); })))); double b_82480 = (1.0 - std::fabs(num(({ const Value t194862[] = {sd_82467, add(k_82466, Value(190.0)), Value((num(X_82463) / e_82478))}; call(G.noise_269, undefined, t194862, uint32_t(3)); })))); double d_82481 = (1.0 - std::fabs(num(({ const Value t194863[] = {sd_82467, add(k_82466, Value(195.0)), Value((num(X_82463) / (e_82478 * 0.34)))}; call(G.noise_269, undefined, t194863, uint32_t(3)); }))));
return add(low9_82471, Value(((truthy(crag2_82462) ? ({ double t194865 = (num(z_82464) * num(crag2_82462)); (t194865 * num(({ const Value t194864[] = {z_82464, Value(230.0), Value(800.0)}; call(G.ease_267, undefined, t194864, uint32_t(3)); }))); }) : ({ double t194868 = (num(near14_82456) * 0.24); (t194868 * num(({ const Value t194866[] = {({ const Value t194867[] = {sd_82467, add(k_82466, Value(185.0)), Value((num(X_82463) / 3400.0))}; call(G.noise_269, undefined, t194867, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_267, undefined, t194866, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_82479, 3.0))) + (((0.26 * b_82480) * b_82480) * a2_82479)) + ((0.1 * d_82481) * b_82480)))));
}
}
Value top3_82472 = (less(z_82464, Value(9000.0), 0) ? near14_82456 : (less(z_82464, Value(20000.0), 0) ? far8_82457 : Value((num(far8_82457) * 1.6)))); double u_82473 = ({ double t194869 = (num(w_82459) * 0.34); (t194869 + (num(z_82464) * 0.06)); }); double ridge9_82474 = (1.0 - std::fabs(num(({ const Value t194870[] = {sd_82467, add(k_82466, Value(100.0)), Value((num(X_82463) / u_82473))}; call(G.noise_269, undefined, t194870, uint32_t(3)); })))); double r22_82475 = (1.0 - std::fabs(num(({ const Value t194871[] = {sd_82467, add(k_82466, Value(120.0)), Value((num(X_82463) / (u_82473 * 0.36)))}; call(G.noise_269, undefined, t194871, uint32_t(3)); })))); double r32_82476 = (1.0 - std::fabs(num(({ const Value t194872[] = {sd_82467, add(k_82466, Value(140.0)), Value((num(X_82463) / (u_82473 * 0.13)))}; call(G.noise_269, undefined, t194872, uint32_t(3)); })))); Value on14_82477 = ({ const Value t194873[] = {({ const Value t194874[] = {sd_82467, add(k_82466, Value(160.0)), Value((num(X_82463) / (num(w_82459) * 1.4)))}; call(G.noise_269, undefined, t194874, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_267, undefined, t194873, uint32_t(3)); });
return add(low9_82471, Value(((num(top3_82472) * num(on14_82477)) * (((0.16 + (0.58 * Jpow(ridge9_82474, 3.0))) + (((0.3 * r22_82475) * r22_82475) * ridge9_82474)) + ((0.13 * r32_82476) * r22_82475)))));
}
// maize 98005
Value w13588(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195188[] = {Value(5.0), G.maize_3091}; call(G.set6_3075, undefined, t195188, uint32_t(2)); });
}
// tuft 98005
Value w13590(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195190[] = {({ const Value t195191[] = {Value(8.0), G.tuft2_3093}; call(G.set6_3075, undefined, t195191, uint32_t(2)); })}; call(G.bare3_3099, undefined, t195190, uint32_t(1)); });
}
// each 98448
Value w13654(const Call& c) { (void)c;     Value j_83019 = c[0]; 
return made(SHAPE(2038), {Value(equal(j_83019, Value(0.0)))});
}
// function 98998
Value w13728(const Call& c) { (void)c;     Value a2_83426 = c[0]; Value b_83427 = c[1]; 
return Value(({ Value t196742 = element(b_83427, 1.0); (num(t196742) - num(element(a2_83426, 1.0))); }));
}
// function 99060
Value w13737(const Call& c) { (void)c;   const Value K2_83451 = c.fn->held_()[0]; const Value i_83452 = c.fn->held_()[1]; const double n3_83454 = num(c.fn->held_()[2]); const Value T6_83453 = c.fn->held_()[3];   
{ double j_83471 = 0.0;
for (; (j_83471 < 4.0); (j_83471 = (j_83471 + 1.0))) {
{
double u_83472 = ({ double t196874 = (num(get(K2_83451, NM(507), SITE(124320))) * 0.06); (t196874 + j_83471); });
(void)({ const Value t196875 = K2_83451; ({ const Value t196876[] = {({ Value t196878 = add(({ Value t196877 = get(i_83452, NM(103), SITE(124321)); add(t196877, Value(f13734(1.0, n3_83454, T6_83453))); }), Value(4.0)); add(t196878, Value((5.0 * std::sin((u_83472 + (j_83471 * 2.0)))))); }), Value((num(get(i_83452, NM(522), SITE(124322))) - 1.5)), ({ Obj* t196879 = object(4); copyInto(t196879, ({ const Value t196880 = K2_83451; ({ const Value t196881[] = {Value(Jmod(num(({ Value t196882 = get(i_83452, NM(516), SITE(124323)); add(t196882, Value(j_83471)); })), 89.0))}; invoke(t196880, NM(578), SITE(124324), t196881, uint32_t(1)); }); })); t196879->put(NM(152), Value(((j_83471 > 1.0) ? 0.66 : 1.0))); t196879->put(NM(370), Value(((std::cos((u_83472 + (j_83471 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t196879->put(NM(784), ((j_83471 > 1.0) ? Value(({ double t196883 = (num(get(K2_83451, NM(507), SITE(124325))) * 5.0); (t196883 + j_83471); })) : ({ 0.0; undefined; }))); Value{t196879}; })}; invoke(t196875, NM(579), SITE(124326), t196876, uint32_t(3)); }); });
}
} }
return undefined;
}
// waterhole 99068
Value w13738(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83473 = c[0]; Value i_83474 = c[1]; Value T6_83475 = c[2]; 
if (!truthy(({ const Value t196884[] = {K2_83473, i_83474, Value((-50.0)), Value(50.0)}; call(G.wide2_3140, undefined, t196884, uint32_t(4)); }))) {
return undefined;
}
const Value t196885 = K2_83473; needObject(t196885); Value c2_83476 = get(t196885, NM(186), SITE(124327)); Value y_83477 = add(({ const Value t196886 = get(K2_83473, NM(104), SITE(124328)); ({ const Value t196887[] = {get(i_83474, NM(103), SITE(124329)), get(i_83474, NM(522), SITE(124330))}; invoke(t196886, NM(81), SITE(124331), t196887, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t196888 = c2_83476; invoke(t196888, NM(119), SITE(124332), nullptr, uint32_t(0)); });
(void)({ const Value t196889 = c2_83476; ({ const Value t196890[] = {get(T6_83475, NM(481), SITE(124333)), ({ const Value t196891 = K2_83473; ({ const Value t196892[] = {y_83477, get(i_83474, NM(522), SITE(124334))}; invoke(t196891, NM(524), SITE(124335), t196892, uint32_t(2)); }); }), Value((40.0 * num(get(T6_83475, NM(302), SITE(124336))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU39_3106)}; invoke(t196889, NM(324), SITE(124337), t196890, uint32_t(7)); }); });
(void)({ const Value t196899 = ({ const Value t196893 = K2_83473; ({ const Value t196894[] = {({ const Value t196895 = K2_83473; ({ const Value t196896[] = {get(i_83474, NM(522), SITE(124338)), ({ const Value t196897 = get(K2_83473, NM(207), SITE(124339)); ({ const Value t196898[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t196897, NM(193), SITE(124340), t196898, uint32_t(1)); }); })}; invoke(t196895, NM(372), SITE(124341), t196896, uint32_t(2)); }); }), Value(0.75)}; invoke(t196893, NM(479), SITE(124342), t196894, uint32_t(2)); }); }); set(c2_83476, NM(27), t196899, SITE(124343)); t196899; });
(void)({ const Value t196900 = c2_83476; invoke(t196900, NM(204), SITE(124344), nullptr, uint32_t(0)); });
(void)({ const Value t196901[] = {K2_83473, i_83474, Value((-26.0)), Value(26.0), Value((num(get(i_83474, NM(522), SITE(124345))) - 6.0)), add(get(i_83474, NM(522), SITE(124346)), Value(9.0)), y_83477}; call(G.flatWater_3145, undefined, t196901, uint32_t(7)); });
(void)({ const Value t196902[] = {K2_83473, Value(({ Value t196903 = get(T6_83475, NM(481), SITE(124347)); (num(t196903) - (14.0 * num(get(T6_83475, NM(302), SITE(124348))))); })), ({ const Value t196904 = K2_83473; ({ const Value t196905[] = {y_83477, get(i_83474, NM(522), SITE(124349))}; invoke(t196904, NM(524), SITE(124350), t196905, uint32_t(2)); }); }), Value((3.0 * num(get(T6_83475, NM(302), SITE(124351)))))}; call(G.ripple_3146, undefined, t196902, uint32_t(4)); });
Value late3_83478 = ({ const Value t196906 = get(K2_83473, NM(207), SITE(124352)); ({ const Value t196907[] = {({ const Value t196908 = T6_83475; ({ const Value t196909[] = {Value(7.0)}; invoke(t196908, NM(61), SITE(124353), t196909, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t196906, NM(220), SITE(124354), t196907, uint32_t(4)); }); });
(void)({ const Value t196910[] = {K2_83473, late3_83478, Value(function(w13741, "", 0, {T6_83475, K2_83473, i_83474}, 2))}; call(G.show_3104, undefined, t196910, uint32_t(3)); });
(void)({ const Value t196911[] = {K2_83473, Value((1.0 - num(late3_83478))), Value(function(w13742, "", 0, {T6_83475, K2_83473, i_83474}, 2))}; call(G.show_3104, undefined, t196911, uint32_t(3)); });
return undefined;
}
// function 100215
Value w13840(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_84013 = c.fn->held_()[0];  Value k_84015 = c[0]; Value P15_84016 = c[1]; 
return ({ const Value t198627[] = {({ const Value t198628[] = {k_84015}; call(G.onPavement_3163, undefined, t198628, uint32_t(1)); }), P15_84016}; call(paint4_84013, undefined, t198627, uint32_t(2)); });
}
// function 101121
Value w13956(const Call& c) { (void)c;   const Value leafy_84478 = c.fn->held_()[0]; const double x_84494 = num(c.fn->held_()[1]); const double l_84496 = num(c.fn->held_()[2]); Box* y_84499 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value d_84500 = c[0]; 
return ({ const Value t199795 = leafy_84478; ({ const Value t199796[] = {Value(function(w13957, "", 1, {Value(x_84494), Value(l_84496), Value(reinterpret_cast<uint64_t>(y_84499), 0), d_84500}, 2))}; invoke(t199795, NM(73), SITE(126151), t199796, uint32_t(1)); }); });
}
// factory 102630
Value w14052(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85163 = c[0]; Value i_85164 = c[1]; Value T6_85165 = c[2]; 
const Value t201668 = T6_85165; needObject(t201668); Value r4_85166 = get(t201668, NM(61), SITE(127303)); Value P15_85167 = ({ const Value t201669[] = {K2_85163, get(T6_85165, NM(481), SITE(127304)), add(get(T6_85165, NM(8), SITE(127305)), Value(1.0)), get(T6_85165, NM(302), SITE(127306)), get(T6_85165, NM(49), SITE(127307))}; call(G.pen5_3196, undefined, t201669, uint32_t(5)); }); Value q2_85168 = ({ const Value t201670 = T6_85165; ({ const Value t201671[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t201670, NM(484), SITE(127308), t201671, uint32_t(1)); }); }); const Value t201672 = K2_85163; needObject(t201672); Value c2_85169 = get(t201672, NM(186), SITE(127309)); Value L5_85170 = get(t201672, NM(207), SITE(127310));
(void)({ const double t201673 = 0.9; set(c2_85169, NM(290), Value(t201673), SITE(127311)); t201673; });
(void)({ const Value t201674 = P15_85167; ({ const Value t201675[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_85168}; invoke(t201674, NM(488), SITE(127312), t201675, uint32_t(5)); }); });
Value l_85171 = Value(array());
{ double e_85172 = 0.0;
for (; (e_85172 < 12.0); (e_85172 = (e_85172 + 1.0))) {
(void)({ const Value t201677 = l_85171; ({ const Value t201678[] = {listed({Value(((-48.0) + (e_85172 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_85172 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_85172 * 8.0))), Value(8.0)})}; invoke(t201677, NM(2), SITE(127313), t201678, uint32_t(3)); }); });
} }
(void)({ const Value t201679 = P15_85167; ({ const Value t201680[] = {({ Arr* t201681 = array(2); spread(t201681, l_85171); t201681->push(listed({Value(48.0), Value(8.0)})); Value{t201681}; }), ({ const Value t201682 = T6_85165; ({ const Value t201683[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t201682, NM(484), SITE(127314), t201683, uint32_t(1)); }); })}; invoke(t201679, NM(487), SITE(127315), t201680, uint32_t(2)); }); });
{ double e_85173 = 0.0;
for (; (e_85173 < 14.0); (e_85173 = (e_85173 + 1.0))) {
(void)({ const Value t201685 = P15_85167; ({ const Value t201686[] = {Value(((-45.0) + (e_85173 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t201687[] = {K2_85163, ({ const Value t201688[] = {Value(e_85173)}; call(r4_85166, undefined, t201688, uint32_t(1)); })}; call(G.pane7_3195, undefined, t201687, uint32_t(2)); }), Value(false)}; invoke(t201685, NM(488), SITE(127316), t201686, uint32_t(6)); }); });
} }
(void)({ const Value t201689 = P15_85167; ({ const Value t201690[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t201691 = T6_85165; ({ const Value t201692[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t201691, NM(484), SITE(127317), t201692, uint32_t(1)); }); })}; invoke(t201689, NM(488), SITE(127318), t201690, uint32_t(5)); }); });
(void)({ const Value t201693 = P15_85167; ({ const Value t201694[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t201695 = T6_85165; ({ const Value t201696[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t201695, NM(484), SITE(127319), t201696, uint32_t(1)); }); })}; invoke(t201693, NM(488), SITE(127320), t201694, uint32_t(5)); }); });
if (equal(({ const Value t201697[] = {get(K2_85163, NM(515), SITE(127321)), get(i_85164, NM(103), SITE(127322))}; call(G.peopleAt_1189, undefined, t201697, uint32_t(2)); }), TX(1276))) {
(void)({ const Value t201698 = P15_85167; ({ const Value t201699[] = {TX(13126), Value(7.0), Value(9.3), Value(2.6), ({ const Value t201700 = K2_85163; ({ const Value t201701[] = {G.WHITE14_3186, Value((0.5 + (0.5 * num(get(L5_85170, NM(65), SITE(127323))))))}; invoke(t201700, NM(479), SITE(127324), t201701, uint32_t(2)); }); })}; invoke(t201698, NM(39), SITE(127325), t201699, uint32_t(5)); }); });
}
if (less(get(L5_85170, NM(65), SITE(127326)), Value(0.01), 1)) {
(void)({ const Value t201702[] = {K2_85163, P15_85167, ({ const Value t201703 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t201704[] = {Value(function(w14053, "", 1, {}, 2))}; invoke(t201703, NM(16), SITE(127327), t201704, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_3256, undefined, t201702, uint32_t(6)); });
}
return undefined;
}
// longhorns 106739
Value w14344(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87330 = c[0]; Value q2_87331 = c[1]; Value T6_87332 = c[2]; 
double dir_87333 = (less(({ const Value t207910 = T6_87332; ({ const Value t207911[] = {Value(1.0)}; invoke(t207910, NM(61), SITE(131187), t207911, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207913 = listOf(({ const Value t207912[] = {K2_87330, T6_87332, Value(0.7), Value(36.0)}; call(G.pace2_3340, undefined, t207912, uint32_t(4)); })); Value u_87334 = element(t207913, 0.0); Value a2_87335 = element(t207913, 1.0); double n3_87336 = (4.0 + double(i32((num(({ const Value t207914 = T6_87332; ({ const Value t207915[] = {Value(2.0)}; invoke(t207914, NM(61), SITE(131188), t207915, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t207916[] = {K2_87330, a2_87335, Value(function(w14345, "", 0, {Value(n3_87336), K2_87330, q2_87331, Value(dir_87333), u_87334, T6_87332}, 2))}; call(G.faded_3341, undefined, t207916, uint32_t(3)); });
return undefined;
}
// dry 107061
Value w14387(const Call& c) { Globals& G = *now_; (void)c;     Value d_87545 = c[0]; 
return Value(((0.24 * num(({ const Value t208272[] = {d_87545}; call(G.green3_3346, undefined, t208272, uint32_t(1)); }))) - 0.52));
}
// function 108382
Value w14459(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87691 = c.fn->held_()[0];   
return ({ const Value t208692[] = {S44_87691, Value(2.6), Value(1.0), made(SHAPE(124), {TX(635), Value((-1.0))})}; call(G.sit_3379, undefined, t208692, uint32_t(4)); });
}
// r4 108619
Value f14491(double n3_87839, Value sd_87821, Box* e_87836) { Globals& G = *now_; 
return ({ const Value t209082[] = {sd_87821, add(Value(300.0), e_87836->v), Value(n3_87839)}; call(G.hash_268, undefined, t209082, uint32_t(3)); });
}
// cars4 109541
Value w14554(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87990 = c[0]; Value i_87991 = c[1]; Value z_87992 = c[2]; Value l_87993 = c[3]; 
for (Walk t209247(l_87993); t209247.next();) { const Value t209248 = listOf(t209247.now()); Value x_87994 = element(t209248, 0.0); Value k_87995 = element(t209248, 1.0); Value col_87996 = element(t209248, 2.0); Value dir_87997 = element(t209248, 3.0);
(void)({ const Value t209249[] = {K2_87990, made(SHAPE(521), {k_87995, add(get(i_87991, NM(103), SITE(131927)), x_87994), ({ const Value t209250 = dir_87997; truthy(t209250) ? t209250 : Value(1.0); }), Value(0.0), Value(5.0), col_87996, Value(0.0), Value(1.0), Value(true)}), z_87992, Value(function(w14555, "", 1, {z_87992, K2_87990}, 2))}; call(G.park_3447, undefined, t209249, uint32_t(4)); });
}
return undefined;
}
// liveoak 109587
Value w14562(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88040 = c[0]; 
Value m3_88041 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_88043 = 0.0;
for (; (i_88043 < 7.0); (i_88043 = (i_88043 + 1.0))) {
{
double u_88044 = (((i_88043 / 6.0) * 2.0) - 1.0);
(void)({ const Value t209315 = m3_88041; ({ const Value t209316[] = {({ const Value t209317[] = {Value(({ double t209318 = (num(s2_88040) * 13.0); (t209318 + i_88043); })), Value((u_88044 * 0.56)), Value(((0.6 - ((0.1 * u_88044) * u_88044)) + (0.06 * num(({ const Value t209319[] = {s2_88040, Value(i_88043)}; call(G.hash_268, undefined, t209319, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_3209, undefined, t209317, uint32_t(7)); })}; invoke(t209315, NM(2), SITE(131970), t209316, uint32_t(1)); }); });
}
} }
(void)({ const Value t209320 = m3_88041; ({ const Value t209321[] = {({ const Value t209322[] = {s2_88040, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_3209, undefined, t209322, uint32_t(7)); })}; invoke(t209320, NM(2), SITE(131971), t209321, uint32_t(1)); }); });
{ double i_88045 = 0.0;
for (; (i_88045 < 13.0); (i_88045 = (i_88045 + 1.0))) {
{
double x_88046 = ({ double t209325 = ((((i_88045 / 12.0) * 2.0) - 1.0) * 0.62); (t209325 + (0.04 * (num(({ const Value t209324[] = {s2_88040, Value(i_88045), Value(8.0)}; call(G.hash_268, undefined, t209324, uint32_t(3)); })) - 0.5))); }); double y_88047 = (0.5 - (0.06 * num(({ const Value t209326[] = {s2_88040, Value(i_88045), Value(6.0)}; call(G.hash_268, undefined, t209326, uint32_t(3)); })))); double L5_88048 = (0.1 + (0.16 * num(({ const Value t209327[] = {s2_88040, Value(i_88045), Value(5.0)}; call(G.hash_268, undefined, t209327, uint32_t(3)); }))));
(void)({ const Value t209328 = m3_88041; ({ const Value t209329[] = {listed({listed({Value((x_88046 - 0.014)), Value(y_88047)}), listed({Value((x_88046 - 0.01)), Value((y_88047 - (L5_88048 * 0.6)))}), listed({Value(x_88046), Value((y_88047 - L5_88048))}), listed({Value((x_88046 + 0.012)), Value((y_88047 - (L5_88048 * 0.5)))}), listed({Value((x_88046 + 0.014)), Value(y_88047)})})}; invoke(t209328, NM(2), SITE(131972), t209329, uint32_t(1)); }); });
}
} }
Value g_88042 = ({ const Value t209330[] = {m3_88041}; call(G.many3_3205, undefined, t209330, uint32_t(1)); });
(void)({ const Value t209331 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_88042, NM(52), t209331, SITE(131973)); t209331; });
(void)({ const double t209332 = 24.0; set(g_88042, NM(56), Value(t209332), SITE(131974)); t209332; });
(void)({ const Value t209333 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_88042, NM(57), t209333, SITE(131975)); t209333; });
return g_88042;
}
// mangrove 109680
Value w14577(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209429[] = {Value(5.0), ({ const Value t209430[] = {G.mangrove_3455}; call(G.mid3_3226, undefined, t209430, uint32_t(1)); })}; call(G.set7_3203, undefined, t209429, uint32_t(2)); });
}
// raceboats 110219
Value w14603(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88244 = c[0]; Value i_88245 = c[1]; Value T6_88246 = c[2]; 
const Value t209806 = K2_88244; needObject(t209806); Value c2_88247 = get(t209806, NM(186), SITE(132207)); Value css12_88248 = get(t209806, NM(479), SITE(132208)); Value L5_88249 = get(t209806, NM(207), SITE(132209)); Value time_88250 = get(t209806, NM(507), SITE(132210)); Value t0_88251 = add(time_88250, Value((num(({ const Value t209807 = T6_88246; ({ const Value t209808[] = {Value(1.0)}; invoke(t209807, NM(61), SITE(132211), t209808, uint32_t(1)); }); })) * 120.0)));
{ double j_88252 = 0.0;
for (; (j_88252 < 3.0); (j_88252 = (j_88252 + 1.0))) {
{
const Value t209813 = listOf(({ const Value t209810[] = {Value(({ double t209812 = (num(t0_88251) - j_88252); (t209812 - (0.4 * std::sin(({ double t209811 = (num(time_88250) * 0.21); (t209811 + (j_88252 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_2994, undefined, t209810, uint32_t(4)); })); Value u_88253 = element(t209813, 0.0); Value off3_88254 = element(t209813, 1.0); Value h4_88255 = element(t209813, 2.0); Value z_88256 = add(Value(({ Value t209814 = get(i_88245, NM(522), SITE(132212)); (num(t209814) * (1.0 - (0.1 * j_88252))); })), off3_88254); double m3_88257 = ({ Value t209815 = get(K2_88244, NM(116), SITE(132213)); (num(t209815) / num(add(z_88256, get(K2_88244, NM(517), SITE(132214))))); }); Value X_88258 = add(get(i_88245, NM(103), SITE(132215)), u_88253); Value x_88259 = ({ const Value t209816 = K2_88244; ({ const Value t209817[] = {X_88258, z_88256}; invoke(t209816, NM(523), SITE(132216), t209817, uint32_t(2)); }); }); double hop2_88260 = (0.5 * std::fabs(std::sin(({ double t209818 = (num(time_88250) * 2.1); (t209818 + (j_88252 * 1.7)); })))); Value P15_88261 = ({ const Value t209819[] = {K2_88244, x_88259, Value((num(({ const Value t209820 = K2_88244; ({ const Value t209821[] = {Value(0.0), z_88256}; invoke(t209820, NM(524), SITE(132217), t209821, uint32_t(2)); }); })) - (hop2_88260 * m3_88257))), Value((m3_88257 * 1.5)), get(T6_88246, NM(49), SITE(132218)), ({ const Value t209822[] = {h4_88255, Value(0.26)}; call(G.broad_2996, undefined, t209822, uint32_t(2)); })}; call(G.pen5_3196, undefined, t209819, uint32_t(6)); });
if ((less(x_88259, Value((num(get(get(K2_88244, NM(488), SITE(132219)), NM(7), SITE(132220))) - 160.0)), 0) || less(x_88259, add(get(K2_88244, NM(526), SITE(132221)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t209823 = 0.8; set(c2_88247, NM(290), Value(t209823), SITE(132222)); t209823; });
Value g_88262 = ({ const Value t209824 = c2_88247; ({ const Value t209825[] = {({ const Value t209826 = P15_88261; ({ const Value t209827[] = {Value((-5.0))}; invoke(t209826, NM(481), SITE(132223), t209827, uint32_t(1)); }); }), Value(0.0), ({ const Value t209828 = P15_88261; ({ const Value t209829[] = {Value((-70.0))}; invoke(t209828, NM(481), SITE(132224), t209829, uint32_t(1)); }); }), Value(0.0)}; invoke(t209824, NM(301), SITE(132225), t209825, uint32_t(4)); }); });
(void)({ const Value t209830 = g_88262; ({ const Value t209831[] = {Value(0.0), ({ const Value t209832[] = {({ const Value t209833 = K2_88244; ({ const Value t209834[] = {get(L5_88249, NM(49), SITE(132226)), G.WHITE17_3432, Value((0.85 * num(get(L5_88249, NM(502), SITE(132227)))))}; invoke(t209833, NM(480), SITE(132228), t209834, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L5_88249, NM(502), SITE(132229))))))}; call(css12_88248, undefined, t209832, uint32_t(2)); })}; invoke(t209830, NM(45), SITE(132230), t209831, uint32_t(2)); }); });
(void)({ const Value t209835 = g_88262; ({ const Value t209836[] = {Value(1.0), ({ const Value t209837[] = {get(L5_88249, NM(49), SITE(132231)), Value(0.0)}; call(css12_88248, undefined, t209837, uint32_t(2)); })}; invoke(t209835, NM(45), SITE(132232), t209836, uint32_t(2)); }); });
(void)({ const Value t209838 = g_88262; set(c2_88247, NM(27), t209838, SITE(132233)); t209838; });
(void)({ const Value t209839 = c2_88247; invoke(t209839, NM(119), SITE(132234), nullptr, uint32_t(0)); });
(void)({ const Value t209840 = c2_88247; ({ const Value t209841[] = {({ const Value t209842 = P15_88261; ({ const Value t209843[] = {Value((-3.0))}; invoke(t209842, NM(481), SITE(132235), t209843, uint32_t(1)); }); }), ({ const Value t209844 = P15_88261; ({ const Value t209845[] = {Value((-0.4))}; invoke(t209844, NM(485), SITE(132236), t209845, uint32_t(1)); }); })}; invoke(t209840, NM(326), SITE(132237), t209841, uint32_t(2)); }); });
(void)({ const Value t209846 = c2_88247; ({ const Value t209847[] = {({ const Value t209848 = P15_88261; ({ const Value t209849[] = {Value((-12.0))}; invoke(t209848, NM(481), SITE(132238), t209849, uint32_t(1)); }); }), ({ const Value t209850 = P15_88261; ({ const Value t209851[] = {Value(4.4)}; invoke(t209850, NM(485), SITE(132239), t209851, uint32_t(1)); }); }), ({ const Value t209852 = P15_88261; ({ const Value t209853[] = {Value((-26.0))}; invoke(t209852, NM(481), SITE(132240), t209853, uint32_t(1)); }); }), ({ const Value t209854 = P15_88261; ({ const Value t209855[] = {Value(1.6)}; invoke(t209854, NM(485), SITE(132241), t209855, uint32_t(1)); }); })}; invoke(t209846, NM(327), SITE(132242), t209847, uint32_t(4)); }); });
(void)({ const Value t209856 = c2_88247; ({ const Value t209857[] = {({ const Value t209858 = P15_88261; ({ const Value t209859[] = {Value((-70.0))}; invoke(t209858, NM(481), SITE(132243), t209859, uint32_t(1)); }); }), ({ const Value t209860 = P15_88261; ({ const Value t209861[] = {Value(0.2)}; invoke(t209860, NM(485), SITE(132244), t209861, uint32_t(1)); }); })}; invoke(t209856, NM(276), SITE(132245), t209857, uint32_t(2)); }); });
(void)({ const Value t209862 = c2_88247; ({ const Value t209863[] = {({ const Value t209864 = P15_88261; ({ const Value t209865[] = {Value((-70.0))}; invoke(t209864, NM(481), SITE(132246), t209865, uint32_t(1)); }); }), ({ const Value t209866 = P15_88261; ({ const Value t209867[] = {Value((-0.5))}; invoke(t209866, NM(485), SITE(132247), t209867, uint32_t(1)); }); })}; invoke(t209862, NM(276), SITE(132248), t209863, uint32_t(2)); }); });
(void)({ const Value t209868 = c2_88247; invoke(t209868, NM(277), SITE(132249), nullptr, uint32_t(0)); });
(void)({ const Value t209869 = c2_88247; invoke(t209869, NM(204), SITE(132250), nullptr, uint32_t(0)); });
(void)({ const Value t209870 = P15_88261; ({ const Value t209871[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t209872 = T6_88246; ({ const Value t209873[] = {({ Value t209874 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t209874, j_88252); })}; invoke(t209872, NM(484), SITE(132251), t209873, uint32_t(1)); }); })}; invoke(t209870, NM(722), SITE(132252), t209871, uint32_t(2)); }); });
(void)({ const Value t209875 = P15_88261; ({ const Value t209876[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t209877 = T6_88246; ({ const Value t209878[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t209877, NM(484), SITE(132253), t209878, uint32_t(1)); }); })}; invoke(t209875, NM(487), SITE(132254), t209876, uint32_t(2)); }); });
(void)({ const Value t209879 = P15_88261; ({ const Value t209880[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t209881[] = {G.WHITE17_3432, Value(0.7)}; call(css12_88248, undefined, t209881, uint32_t(2)); }), Value(1.0)}; invoke(t209879, NM(210), SITE(132255), t209880, uint32_t(3)); }); });
if (less(get(L5_88249, NM(65), SITE(132256)), Value(0.1), 1)) {
(void)({ const Value t209882[] = {K2_88244, P15_88261, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE17_3432}; call(G.lampRow_3256, undefined, t209882, uint32_t(4)); });
}
}
} }
(void)({ const double t209883 = 1.0; set(c2_88247, NM(30), Value(t209883), SITE(132257)); t209883; });
return undefined;
}
// spiraltower 110576
Value w14634(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88513 = c[0]; Value i_88514 = c[1]; Value T6_88515 = c[2]; 
Value P15_88516 = ({ const Value t210740[] = {K2_88513, i_88514, T6_88515}; call(G.begin_3443, undefined, t210740, uint32_t(3)); }); Value q2_88517 = ({ const Value t210741 = T6_88515; ({ const Value t210742[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t210741, NM(484), SITE(132751), t210742, uint32_t(1)); }); });
(void)({ const Value t210743 = P15_88516; ({ const Value t210744[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_88517, Value(Jmax(1.6, (0.9 * num(get(P15_88516, NM(302), SITE(132752))))))}; invoke(t210743, NM(210), SITE(132753), t210744, uint32_t(3)); }); });
(void)({ const Value t210745 = P15_88516; ({ const Value t210746[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_88517, Value(Jmax(1.1, (0.7 * num(get(P15_88516, NM(302), SITE(132754))))))}; invoke(t210745, NM(210), SITE(132755), t210746, uint32_t(3)); }); });
(void)({ const Value t210747 = P15_88516; ({ const Value t210748[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_88517}; invoke(t210747, NM(488), SITE(132756), t210748, uint32_t(5)); }); });
(void)({ const Value t210749 = P15_88516; ({ const Value t210750[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_88517}; invoke(t210749, NM(488), SITE(132757), t210750, uint32_t(5)); }); });
(void)({ const Value t210751 = P15_88516; ({ const Value t210752[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_88517}; invoke(t210751, NM(488), SITE(132758), t210752, uint32_t(5)); }); });
(void)({ const Value t210753 = P15_88516; ({ const Value t210754[] = {({ const Value t210755 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t210756[] = {Value(function(w14635, "", 1, {}, 2))}; invoke(t210755, NM(16), SITE(132759), t210756, uint32_t(1)); }); })}; invoke(t210753, NM(210), SITE(132760), t210754, uint32_t(1)); }); });
return undefined;
}
// citrustower 110643
Value w14638(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88549 = c[0]; Value i_88550 = c[1]; Value T6_88551 = c[2]; 
Value P15_88552 = ({ const Value t210930[] = {K2_88549, i_88550, T6_88551}; call(G.begin_3443, undefined, t210930, uint32_t(3)); }); Value q2_88553 = ({ const Value t210931 = T6_88551; ({ const Value t210932[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t210931, NM(484), SITE(132880), t210932, uint32_t(1)); }); });
(void)({ const Value t210933 = P15_88552; ({ const Value t210934[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t210935 = T6_88551; ({ const Value t210936[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t210935, NM(484), SITE(132881), t210936, uint32_t(1)); }); })}; invoke(t210933, NM(488), SITE(132882), t210934, uint32_t(5)); }); });
(void)({ const Value t210937 = P15_88552; ({ const Value t210938[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_88553}; invoke(t210937, NM(488), SITE(132883), t210938, uint32_t(5)); }); });
(void)({ const Value t210939 = P15_88552; ({ const Value t210940[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t210941 = T6_88551; ({ const Value t210942[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t210941, NM(484), SITE(132884), t210942, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P15_88552, NM(302), SITE(132885))))))}; invoke(t210939, NM(210), SITE(132886), t210940, uint32_t(3)); }); });
(void)({ const Value t210943 = P15_88552; ({ const Value t210944[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t210945 = T6_88551; ({ const Value t210946[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t210945, NM(484), SITE(132887), t210946, uint32_t(1)); }); })}; invoke(t210943, NM(488), SITE(132888), t210944, uint32_t(5)); }); });
(void)({ const Value t210947 = P15_88552; ({ const Value t210948[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_88553}; invoke(t210947, NM(488), SITE(132889), t210948, uint32_t(5)); }); });
(void)({ const Value t210949 = P15_88552; ({ const Value t210950[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t210949, NM(210), SITE(132890), t210950, uint32_t(1)); }); });
(void)({ const Value t210951[] = {K2_88549, P15_88552, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K2_88549, NM(507), SITE(132891))) * 2.0)))))}; call(G.lampRow_3256, undefined, t210951, uint32_t(5)); });
(void)({ const Value t210952[] = {K2_88549, P15_88552, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM18_3433}; call(G.lampRow_3256, undefined, t210952, uint32_t(4)); });
return undefined;
}
// low5 111967
Value w14758(const Call& c) { Globals& G = *now_; (void)c;     Value w_89352 = c[0]; Value X_89353 = c[1]; 
if (!truthy(({ Value t213237; t213237 = ({ const Value t213238 = w_89352; if (t213238.none()) goto L213236; get(t213238, NM(100), SITE(134386)); }); L213236: t213237; }))) {
return Value(0.0);
}
Value m3_89354 = ({ const Value t213239 = G.LOW6_3522; ({ const Value t213240[] = {w_89352}; invoke(t213239, NM(75), SITE(134387), t213240, uint32_t(1)); }); });
if (!truthy(m3_89354)) {
(void)({ const Value t213241 = G.LOW6_3522; ({ const Value t213242[] = {w_89352, (m3_89354 = construct(global(NM(653), SITE(134388)), nullptr, uint32_t(0)))}; invoke(t213241, NM(76), SITE(134389), t213242, uint32_t(2)); }); });
}
double k_89355 = std::floor((num(X_89353) / 2000.0));
Value l_89356 = ({ const Value t213243 = m3_89354; ({ const Value t213244[] = {Value(k_89355)}; invoke(t213243, NM(75), SITE(134390), t213244, uint32_t(1)); }); });
if (!truthy(l_89356)) {
{
if (less(get(m3_89354, NM(111), SITE(134391)), Value(60.0), 1)) {
(void)({ const Value t213245 = m3_89354; invoke(t213245, NM(478), SITE(134392), nullptr, uint32_t(0)); });
}
(void)({ const Value t213246 = m3_89354; ({ const Value t213247[] = {Value(k_89355), (l_89356 = ({ const Value t213252 = ({ const Value t213250 = ({ const Value t213248 = w_89352; ({ const Value t213249[] = {Value(((k_89355 * 2000.0) - 300.0)), Value(((k_89355 * 2000.0) + 2300.0)), TX(587)}; invoke(t213248, NM(100), SITE(134393), t213249, uint32_t(3)); }); }); ({ const Value t213251[] = {Value(function(w14759, "", 1, {}, 2))}; invoke(t213250, NM(70), SITE(134394), t213251, uint32_t(1)); }); }); ({ const Value t213253[] = {Value(function(w14760, "", 1, {}, 2))}; invoke(t213252, NM(16), SITE(134395), t213253, uint32_t(1)); }); }))}; invoke(t213246, NM(76), SITE(134396), t213247, uint32_t(2)); }); });
}
}
double o_89357 = 0.0;
for (Walk t213254(l_89356); t213254.next();) { const Value t213255 = listOf(t213254.now()); Value s2_89360 = element(t213255, 0.0); Value W9_89361 = element(t213255, 1.0);
(void)(o_89357 = ({ double t213257 = o_89357; Jmax(t213257, (1.0 - num(({ const Value t213256[] = {Value(std::fabs((num(X_89353) - num(s2_89360)))), W9_89361, add(W9_89361, Value(55.0))}; call(G.ease_267, undefined, t213256, uint32_t(3)); })))); }));
}
return Value(o_89357);
}
// teatro 112787
Value w14796(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89599 = c[0]; Value i_89600 = c[1]; Value T6_89601 = c[2]; 
Value P15_89602 = ({ const Value t213889[] = {K2_89599, i_89600, T6_89601}; call(G.PT3_3507, undefined, t213889, uint32_t(3)); }); Value mat5_89603 = ({ const Value t213890[] = {K2_89599}; call(G.near6_3193, undefined, t213890, uint32_t(1)); }); const Value t213891 = K2_89599; needObject(t213891); Value L5_89604 = get(t213891, NM(207), SITE(134726)); Value q2_89605 = ({ Value t213895 = listed({({ const Value t213892[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_89603, undefined, t213892, uint32_t(1)); }), ({ const Value t213893[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_89603, undefined, t213893, uint32_t(1)); }), ({ const Value t213894[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_89603, undefined, t213894, uint32_t(1)); })}); element(t213895, Jmod(num(get(i_89600, NM(516), SITE(134727))), 3.0)); }); Value pale2_89606 = ({ const Value t213896[] = {G.CREAM5_3505}; call(mat5_89603, undefined, t213896, uint32_t(1)); }); Value on14_89607 = ({ const Value t213897[] = {get(L5_89604, NM(65), SITE(134728)), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t213897, uint32_t(3)); });
(void)({ const Value t213898 = P15_89602; ({ const Value t213899[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_89605}; invoke(t213898, NM(488), SITE(134729), t213899, uint32_t(5)); }); });
(void)({ const Value t213900 = P15_89602; ({ const Value t213901[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_89605}; invoke(t213900, NM(487), SITE(134730), t213901, uint32_t(2)); }); });
{ double e_89608 = 0.0;
for (; (e_89608 < 5.0); (e_89608 = (e_89608 + 1.0))) {
(void)({ const Value t213903 = P15_89602; ({ const Value t213904[] = {Value(((-11.4) + (e_89608 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_89606, Value(false)}; invoke(t213903, NM(488), SITE(134731), t213904, uint32_t(6)); }); });
} }
{ double e_89609 = 0.0;
for (; (e_89609 < 5.0); (e_89609 = (e_89609 + 1.0))) {
(void)({ const Value t213906 = P15_89602; ({ const Value t213907[] = {Value((4.6 + (e_89609 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_89606, Value(false)}; invoke(t213906, NM(488), SITE(134732), t213907, uint32_t(6)); }); });
} }
(void)({ const Value t213908 = P15_89602; ({ const Value t213909[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t213910 = K2_89599; ({ const Value t213911[] = {({ const Value t213912 = K2_89599; ({ const Value t213913[] = {({ const Value t213914 = L5_89604; ({ const Value t213915[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t213914, NM(193), SITE(134733), t213915, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L5_89604, NM(65), SITE(134734)))))}; invoke(t213912, NM(480), SITE(134735), t213913, uint32_t(3)); }); })}; invoke(t213910, NM(479), SITE(134736), t213911, uint32_t(1)); }); })}; invoke(t213908, NM(488), SITE(134737), t213909, uint32_t(5)); }); });
(void)({ const Value t213916 = P15_89602; ({ const Value t213917[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t213918[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_89603, undefined, t213918, uint32_t(1)); })}; invoke(t213916, NM(488), SITE(134738), t213917, uint32_t(5)); }); });
(void)({ const Value t213919 = P15_89602; ({ const Value t213920[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t213921 = K2_89599; ({ const Value t213922[] = {({ const Value t213923 = K2_89599; ({ const Value t213924[] = {({ const Value t213925 = L5_89604; ({ const Value t213926[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t213925, NM(193), SITE(134739), t213926, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on14_89607}; invoke(t213923, NM(480), SITE(134740), t213924, uint32_t(3)); }); })}; invoke(t213921, NM(479), SITE(134741), t213922, uint32_t(1)); }); })}; invoke(t213919, NM(487), SITE(134742), t213920, uint32_t(2)); }); });
(void)({ const Value t213927 = P15_89602; ({ const Value t213928[] = {({ Value t213929 = listed({TX(13461), TX(13462), TX(13463)}); element(t213929, Jmod(num(get(i_89600, NM(516), SITE(134743))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t213930[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_89603, undefined, t213930, uint32_t(1)); })}; invoke(t213927, NM(39), SITE(134744), t213928, uint32_t(5)); }); });
(void)({ const Value t213931 = P15_89602; ({ const Value t213932[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t213933[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_89603, undefined, t213933, uint32_t(1)); })}; invoke(t213931, NM(488), SITE(134745), t213932, uint32_t(5)); }); });
(void)({ const Value t213936 = ({ const Value t213934 = TX(13464); ({ const Value t213935[] = {TX(2)}; invoke(t213934, NM(20), SITE(134746), t213935, uint32_t(1)); }); }); ({ const Value t213937[] = {Value(function(w14797, "", 2, {K2_89599, P15_89602}, 2))}; invoke(t213936, NM(21), SITE(134747), t213937, uint32_t(1)); }); });
(void)({ const Value t213938[] = {K2_89599, P15_89602, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_3191, NM(1116), SITE(134748)), Value(1.4)}; call(G.tube6_3198, undefined, t213938, uint32_t(5)); });
(void)({ const Value t213939[] = {K2_89599, P15_89602, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_3191, NM(1663), SITE(134749)), Value(1.3)}; call(G.tube6_3198, undefined, t213939, uint32_t(5)); });
if (less(get(L5_89604, NM(65), SITE(134750)), Value(0.01), 1)) {
{
(void)({ const Value t213940[] = {K2_89599, ({ const Value t213941 = P15_89602; ({ const Value t213942[] = {Value(0.0)}; invoke(t213941, NM(481), SITE(134751), t213942, uint32_t(1)); }); }), ({ const Value t213943 = P15_89602; ({ const Value t213944[] = {Value(12.0)}; invoke(t213943, NM(485), SITE(134752), t213944, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89602, NM(302), SITE(134753))))), get(G.NEON3_3191, NM(1037), SITE(134754)), Value((0.3 * num(get(L5_89604, NM(65), SITE(134755)))))}; call(G.glow3_3197, undefined, t213940, uint32_t(6)); });
(void)({ const Value t213945[] = {K2_89599, P15_89602, ({ const Value t213946 = global(NM(122), SITE(134756)); ({ const Value t213947[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14798, "", 2, {}, 2))}; invoke(t213946, NM(123), SITE(134757), t213947, uint32_t(2)); }); }), G.WARM19_3499, Value(1.0), Value(0.8)}; call(G.lampRow_3256, undefined, t213945, uint32_t(6)); });
}
}
{ double e_89614 = 0.0;
for (; (e_89614 < 4.0); (e_89614 = (e_89614 + 1.0))) {
(void)({ const Value t213949[] = {K2_89599, P15_89602, Value(({ double t213950 = (num(get(i_89600, NM(103), SITE(134758))) - 7.0); (t213950 + (e_89614 * 1.1)); })), Value(59.4), ({ Obj* t213951 = object(2); copyInto(t213951, ({ const Value t213952 = K2_89599; ({ const Value t213953[] = {({ Value t213954 = get(i_89600, NM(516), SITE(134759)); add(t213954, Value(e_89614)); })}; invoke(t213952, NM(578), SITE(134760), t213953, uint32_t(1)); }); })); t213951->put(NM(370), Value(1.0)); Value{t213951}; })}; call(G.folkAt_3513, undefined, t213949, uint32_t(5)); });
} }
return undefined;
}
// f3 112812
Value f14800(Value q2_89623, bool s2_89624, Value mat5_89619) { 
return listed({({ const Value t214005[] = {q2_89623}; call(mat5_89619, undefined, t214005, uint32_t(1)); }), Value(s2_89624)});
}
// harvesters 113424
Value w14855(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90058 = c[0]; Value i_90059 = c[1]; Value T6_90060 = c[2]; 
Value P15_90061 = ({ const Value t215405[] = {K2_90058, T6_90060}; call(G.P04_3506, undefined, t215405, uint32_t(2)); }); const Value t215406 = T6_90060; needObject(t215406); Value mat5_90062 = get(t215406, NM(484), SITE(135501)); Value r4_90063 = get(t215406, NM(61), SITE(135502));
(void)({ const Value t215407 = P15_90061; ({ const Value t215408[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t215409[] = {listed({Value(117.0), Value(137.0), Value(84.0)})}; call(mat5_90062, undefined, t215409, uint32_t(1)); })}; invoke(t215407, NM(488), SITE(135503), t215408, uint32_t(5)); }); });
(void)({ const Value t215410 = P15_90061; ({ const Value t215411[] = {listed({({ const Value t215412 = global(NM(122), SITE(135504)); ({ const Value t215413[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14856, "", 2, {}, 2))}; invoke(t215412, NM(123), SITE(135505), t215413, uint32_t(2)); }); })}), ({ const Value t215414[] = {listed({Value(130.0), Value(151.0), Value(95.0)})}; call(mat5_90062, undefined, t215414, uint32_t(1)); }), Value(1.4)}; invoke(t215410, NM(210), SITE(135506), t215411, uint32_t(3)); }); });
(void)({ const Value t215415 = P15_90061; ({ const Value t215416[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t215417[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_90062, undefined, t215417, uint32_t(1)); }), Value(false)}; invoke(t215415, NM(487), SITE(135507), t215416, uint32_t(3)); }); });
double u_90064 = (8.0 + (5.0 * std::sin((num(get(K2_90058, NM(507), SITE(135508))) * 0.05))));
(void)({ const Value t215418 = P15_90061; ({ const Value t215419[] = {Value((u_90064 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t215420[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_90062, undefined, t215420, uint32_t(1)); })}; invoke(t215418, NM(488), SITE(135509), t215419, uint32_t(5)); }); });
(void)({ const Value t215421 = P15_90061; ({ const Value t215422[] = {Value((u_90064 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t215423[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_90062, undefined, t215423, uint32_t(1)); })}; invoke(t215421, NM(488), SITE(135510), t215422, uint32_t(5)); }); });
(void)({ const Value t215424 = P15_90061; ({ const Value t215425[] = {Value((u_90064 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t215426[] = {K2_90058, Value(0.3)}; call(G.glass2_3514, undefined, t215426, uint32_t(2)); })}; invoke(t215424, NM(488), SITE(135511), t215425, uint32_t(5)); }); });
(void)({ const Value t215427 = P15_90061; ({ const Value t215428[] = {listed({listed({Value((u_90064 + 4.0)), Value(0.6)}), listed({Value((u_90064 + 6.6)), Value(0.1)}), listed({Value((u_90064 + 6.2)), Value(2.6)}), listed({Value((u_90064 + 4.0)), Value(3.2)})}), ({ const Value t215429[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_90062, undefined, t215429, uint32_t(1)); })}; invoke(t215427, NM(487), SITE(135512), t215428, uint32_t(2)); }); });
(void)({ const Value t215430 = P15_90061; ({ const Value t215431[] = {listed({listed({listed({Value((u_90064 - 3.6)), Value(3.0)}), listed({Value((u_90064 - 9.0)), Value(5.4)})})}), ({ const Value t215432[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_90062, undefined, t215432, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_90061, NM(302), SITE(135513))))))}; invoke(t215430, NM(210), SITE(135514), t215431, uint32_t(3)); }); });
(void)({ const Value t215433 = P15_90061; ({ const Value t215434[] = {Value((u_90064 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t215435[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_90062, undefined, t215435, uint32_t(1)); })}; invoke(t215433, NM(488), SITE(135515), t215434, uint32_t(5)); }); });
Value s2_90065 = ({ const bool t215438 = less(({ const Value t215436[] = {K2_90058}; call(G.season2_3510, undefined, t215436, uint32_t(1)); }), Value(0.2), 1); !t215438 ? Value(t215438) : ({ const Value t215437[] = {K2_90058}; call(G.day13_3511, undefined, t215437, uint32_t(1)); }); });
for (Walk t215439(listed({listed({Value((u_90064 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_90064 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t215439.next();) { const Value t215440 = listOf(t215439.now()); Value a2_90068 = element(t215440, 0.0); Value q2_90069 = element(t215440, 1.0);
{
(void)({ const Value t215441 = P15_90061; ({ const Value t215442[] = {Value((num(a2_90068) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t215443[] = {q2_90069}; call(mat5_90062, undefined, t215443, uint32_t(1)); })}; invoke(t215441, NM(488), SITE(135516), t215442, uint32_t(5)); }); });
(void)({ const Value t215444 = P15_90061; ({ const Value t215445[] = {listed({listed({Value((num(a2_90068) - 3.8)), Value(3.5)}), listed({a2_90068, Value(4.4)}), listed({add(a2_90068, Value(3.8)), Value(3.5)})}), ({ const Value t215446[] = {listed({Value(149.0), Value(146.0), Value(100.0)})}; call(mat5_90062, undefined, t215446, uint32_t(1)); })}; invoke(t215444, NM(487), SITE(135517), t215445, uint32_t(2)); }); });
for (Walk t215447(listed({Value((-2.0)), Value(2.0)})); t215447.next();) { Value x_90070 = t215447.now();
(void)({ const Value t215448 = P15_90061; ({ const Value t215449[] = {add(a2_90068, x_90070), Value(0.8), Value(0.8), ({ const Value t215450[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_90062, undefined, t215450, uint32_t(1)); })}; invoke(t215448, NM(349), SITE(135518), t215449, uint32_t(4)); }); });
}
}
}
if (truthy(s2_90065)) {
{
{ double e_90071 = 0.0;
for (; (e_90071 < 8.0); (e_90071 = (e_90071 + 1.0))) {
{
Value v_90072 = ({ Value t215452 = get(K2_90058, NM(507), SITE(135519)); f379(t215452, 1.6, e_90071, Value(8.0), undefined); });
(void)({ const Value t215453 = P15_90061; ({ const Value t215454[] = {Value(((u_90064 - 9.0) - (num(v_90072) * 2.0))), Value((5.4 - ((num(v_90072) * num(v_90072)) * 1.6))), Value(0.12), ({ const Value t215455[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_90062, undefined, t215455, uint32_t(1)); }), Value(false)}; invoke(t215453, NM(349), SITE(135520), t215454, uint32_t(5)); }); });
}
} }
{ double e_90073 = 0.0;
for (; (e_90073 < 4.0); (e_90073 = (e_90073 + 1.0))) {
(void)({ Value t215466 = get(K2_90058, NM(186), SITE(135521)); Value t215467 = ({ const Value t215457 = P15_90061; ({ const Value t215458[] = {Value(((u_90064 + 2.0) - (e_90073 * 3.0)))}; invoke(t215457, NM(481), SITE(135522), t215458, uint32_t(1)); }); }); Value t215468 = ({ const Value t215459 = P15_90061; ({ const Value t215460[] = {Value((1.6 + (e_90073 * 0.4)))}; invoke(t215459, NM(485), SITE(135523), t215460, uint32_t(1)); }); }); double t215469 = ({ double t215461 = (1.4 + (0.5 * e_90073)); (t215461 * num(get(P15_90061, NM(302), SITE(135524)))); }); Value t215470 = ({ const Value t215462 = K2_90058; ({ const Value t215463[] = {({ const Value t215464 = get(K2_90058, NM(207), SITE(135525)); ({ const Value t215465[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t215464, NM(193), SITE(135526), t215465, uint32_t(1)); }); }), get(get(K2_90058, NM(207), SITE(135527)), NM(506), SITE(135528)), Value(0.3)}; invoke(t215462, NM(480), SITE(135529), t215463, uint32_t(3)); }); }); f417(t215466, t215467, t215468, t215469, t215470, Value(0.16), Value(e_90073)); });
} }
}
}
{ double e_90074 = 0.0;
for (; (e_90074 < 7.0); (e_90074 = (e_90074 + 1.0))) {
(void)({ const Value t215472 = K2_90058; ({ const Value t215473[] = {TX(13142), Value(({ double t215476 = ({ double t215474 = (num(get(i_90059, NM(103), SITE(135530))) - 30.0); (t215474 + (e_90074 * 4.4)); }); (t215476 + (2.0 * num(({ const Value t215475[] = {Value(e_90074)}; call(r4_90063, undefined, t215475, uint32_t(1)); })))); })), Value(({ Value t215478 = get(i_90059, NM(522), SITE(135531)); (num(t215478) - (2.0 * num(({ const Value t215477[] = {Value((e_90074 + 9.0))}; call(r4_90063, undefined, t215477, uint32_t(1)); })))); })), made(SHAPE(1933), {Value((less(({ const Value t215479[] = {Value((e_90074 + 20.0))}; call(r4_90063, undefined, t215479, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13439)})}; invoke(t215472, NM(1161), SITE(135532), t215473, uint32_t(4)); }); });
} }
(void)({ const Value t215480 = K2_90058; ({ const Value t215481[] = {made(SHAPE(521), {TX(180), Value((num(add(get(i_90059, NM(103), SITE(135533)), Value(u_90064))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(1446), Value(0.0), Value(1.0), Value(!truthy(s2_90065))}), Value((num(get(i_90059, NM(522), SITE(135534))) - 1.0)), Value(function(w14857, "", 1, {K2_90058, i_90059}, 2))}; invoke(t215480, NM(1604), SITE(135535), t215481, uint32_t(3)); }); });
return undefined;
}
// species 114894
Value w14995(const Call& c) { (void)c;     Value r4_90697 = c[0]; 
return (less(r4_90697, Value(0.74), 0) ? listed({TX(13482), Value(13.0), Value(26.0)}) : (less(r4_90697, Value(0.88), 0) ? listed({TX(2248), Value(5.0), Value(10.0)}) : listed({TX(13512), Value(1.2), Value(2.2)})));
}
// domeAt 115678
Value w15052(const Call& c) { Globals& G = *now_; (void)c;     Value w_90842 = c[0]; Value s2_90843 = c[1]; 
Value d_90844 = get(({ const Value t217383[] = {w_90842, s2_90843}; call(G.chapter_3627, undefined, t217383, uint32_t(2)); }), NM(1070), SITE(136698));
return (truthy(({ const Value t217385 = ({ const Value t217384 = d_90844; !truthy(t217384) ? t217384 : Value(less(s2_90843, get(d_90844, NM(103), SITE(136699)), 3)); }); !truthy(t217385) ? t217385 : Value(less(s2_90843, get(d_90844, NM(101), SITE(136700)), 2)); })) ? d_90844 : null);
}
// soundAt 115690
Value w15057(const Call& c) { Globals& G = *now_; (void)c;     Value w_90855 = c[0]; Value s2_90856 = c[1]; 
Value r4_90857 = ({ const Value t217400[] = {w_90855, s2_90856}; call(G.roofOver_3631, undefined, t217400, uint32_t(2)); });
return (!truthy(r4_90857) ? TX(2) : (truthy(({ const Value t217406[] = {w_90855, s2_90856}; call(G.lockAt_3611, undefined, t217406, uint32_t(2)); })) ? TX(1104) : (equal(r4_90857, TX(273)) ? TX(273) : ({ const Value t217405 = ({ Value t217402; t217402 = ({ const Value t217404 = ({ const Value t217403[] = {w_90855, s2_90856}; call(G.hallAt_3630, undefined, t217403, uint32_t(2)); }); if (t217404.none()) goto L217401; get(t217404, NM(83), SITE(136713)); }); L217401: t217402; }); truthy(t217405) ? t217405 : TX(1104); }))));
}
// charOf 116238
Value w15118(const Call& c) { Globals& G = *now_; (void)c;     Value w_91216 = c[0]; Value t_91217 = c[1]; 
return ({ const Value t218050 = t_91217; Value t218049 = get(t218050, NM(3349), SITE(137017)); if (!truthy(t218049)) { t218049 = element(({ Value t218058 = ({ const Value t218053 = ({ const Value t218051 = G.CHARS_3668; ({ const Value t218052[] = {Value(function(w15119, "", 2, {w_91216}, 2))}; invoke(t218051, NM(16), SITE(137019), t218052, uint32_t(1)); }); }); ({ const Value t218054[] = {Value(function(w15120, "", 2, {}, 2))}; invoke(t218053, NM(78), SITE(137020), t218054, uint32_t(1)); }); }); element(t218058, Jmod(num(get(({ const Value t218055 = w_91216; ({ const Value t218056[] = {Value((num(({ Value t218057 = get(t_91217, NM(103), SITE(137021)); add(t218057, get(t_91217, NM(101), SITE(137022))); })) / 2.0))}; invoke(t218055, NM(455), SITE(137023), t218056, uint32_t(1)); }); }), NM(80), SITE(137024))), 6.0)); }), 1.0); set(t218050, NM(3349), t218049, SITE(137018)); } t218049; });
}
// man4 116421
Value f15141(Value x_91367, Value y_91368, double a2_91369, Value B14_91355, Value F6_91365) { if (missing(a2_91369)) a2_91369 = 0.0; 
(void)({ const Value t218399 = B14_91355; ({ const Value t218400[] = {x_91367, add(y_91368, Value(1.5)), Value(0.14), F6_91365}; invoke(t218399, NM(349), SITE(137161), t218400, uint32_t(4)); }); });
(void)({ const Value t218401 = B14_91355; ({ const Value t218402[] = {listed({listed({x_91367, add(y_91368, Value(1.35))}), listed({add(x_91367, Value((a2_91369 * 0.2))), add(y_91368, Value(0.7))})}), F6_91365, Value(0.26)}; invoke(t218401, NM(49), SITE(137162), t218402, uint32_t(3)); }); });
(void)({ const Value t218403 = B14_91355; ({ const Value t218404[] = {listed({listed({add(x_91367, Value((a2_91369 * 0.2))), add(y_91368, Value(0.7))}), listed({Value((num(x_91367) - 0.2)), y_91368})}), F6_91365, Value(0.13)}; invoke(t218403, NM(49), SITE(137163), t218404, uint32_t(3)); }); });
(void)({ const Value t218405 = B14_91355; ({ const Value t218406[] = {listed({listed({add(x_91367, Value((a2_91369 * 0.2))), add(y_91368, Value(0.7))}), listed({add(x_91367, Value(0.25)), add(y_91368, Value(0.05))})}), F6_91365, Value(0.13)}; invoke(t218405, NM(49), SITE(137164), t218406, uint32_t(3)); }); });
(void)({ const Value t218407 = B14_91355; ({ const Value t218408[] = {listed({listed({x_91367, add(y_91368, Value(1.25))}), listed({add(x_91367, Value(0.45)), add(add(y_91368, Value(1.5)), Value((a2_91369 * 0.2)))})}), F6_91365, Value(0.1)}; invoke(t218407, NM(49), SITE(137165), t218408, uint32_t(3)); }); });
return undefined;
}
// up2 117127
Value w15240(const Call& c) { (void)c;     Value K2_91706 = c[0]; Value z_91707 = c[1]; 
return Value((std::ceil(((({ double t219173 = ({ double t219172 = ({ Value t219171 = get(K2_91706, NM(867), SITE(137655)); (num(t219171) - num(get(get(K2_91706, NM(488), SITE(137656)), NM(8), SITE(137657)))); }); (t219172 * num(add(z_91707, get(K2_91706, NM(517), SITE(137658))))); }); (t219173 / num(get(K2_91706, NM(116), SITE(137659)))); }) + 12.0) / 24.0)) * 24.0));
}
// ground 118730
Value w15278(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91805 = c.fn->held_()[0]; const Value s2_91811 = c.fn->held_()[1]; const Value q2_91806 = c.fn->held_()[2]; const Value sum5_91810 = c.fn->held_()[3];  Value X_91817 = c[0]; 
return Value((num(({ const Value t219381 = w_91805; ({ const Value t219382[] = {({ const Value t219383[] = {Value(f15277(X_91817, sum5_91810)), get(q2_91806, NM(60), SITE(137817)), get(q2_91806, NM(129), SITE(137818))}; call(G.clamp4_264, undefined, t219383, uint32_t(3)); })}; invoke(t219381, NM(42), SITE(137819), t219382, uint32_t(1)); }); })) - 0.3));
}
// start 119001
Value w15293(const Call& c) { Globals& G = *now_; (void)c;     Value w_91833 = c[0]; Value kind3_91834 = c[1]; Value n3_91835 = c[2]; Value view10_91836 = c[3]; 
Value m3_91837 = ({ const Value t219401 = G.kept10_3765; ({ const Value t219402[] = {w_91833}; invoke(t219401, NM(75), SITE(137838), t219402, uint32_t(1)); }); });
if (!truthy(m3_91837)) {
(void)({ const Value t219403 = G.kept10_3765; ({ const Value t219404[] = {w_91833, (m3_91837 = Value(object()))}; invoke(t219403, NM(76), SITE(137839), t219404, uint32_t(2)); }); });
}
Value q2_91838 = element(m3_91837, kind3_91834);
if ((!truthy(q2_91838) || !equal(get(q2_91838, NM(126), SITE(137840)), n3_91835))) {
(void)({ Value t219406 = m3_91837; ({ const Value t219405 = made(SHAPE(457), {n3_91835, view10_91836}); put(t219406, kind3_91834, t219405); t219405; }); });
}
return get(element(m3_91837, kind3_91834), NM(545), SITE(137841));
}
// function 120514
Value w15387(const Call& c) { (void)c;     Value v_92368 = c[0]; 
return Value((num(v_92368) * 0.86));
}
// H7 120588
double f15393(Value u_92417) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_92417) * M_PI) / 2.0)), 0.8)));
}
Value w15393(const Call& c) { (void)c;  return Value(f15393(c[0])); }
// habitat 121338
Value w15444(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92647 = c[0]; Value i_92648 = c[1]; Value T6_92649 = c[2]; 
Value P15_92650 = ({ const Value t221672[] = {K2_92647, i_92648, T6_92649}; call(G.begin2_3860, undefined, t221672, uint32_t(3)); }); Value mat5_92651 = ({ const Value t221673[] = {K2_92647, T6_92649}; call(G.matOf_3877, undefined, t221673, uint32_t(2)); }); const Value t221674 = K2_92647; needObject(t221674); Value L5_92652 = get(t221674, NM(207), SITE(139130)); bool red_92653 = false; Value wall6_92654 = ({ const Value t221675[] = {({ Value t221676 = G.HULL4_3857; element(t221676, Jmod(num(get(i_92648, NM(516), SITE(139131))), 3.0)); })}; call(mat5_92651, undefined, t221675, uint32_t(1)); }); double n3_92655 = (2.0 + Jmod(num(get(i_92648, NM(516), SITE(139132))), 2.0));
{ double e_92657 = 0.0;
for (; (e_92657 < n3_92655); (e_92657 = (e_92657 + 1.0))) {
{
double x2_92658 = ((-15.0) + (e_92657 * 12.0));
(void)({ const Value t221678 = P15_92650; ({ const Value t221679[] = {listed({listed({Value((x2_92658 - 5.4)), Value(1.2)}), listed({Value((x2_92658 - 5.4)), Value(4.6)}), listed({Value((x2_92658 - 5.0)), Value(6.4), Value(x2_92658), Value(6.4)}), listed({Value((x2_92658 + 5.0)), Value(6.4), Value((x2_92658 + 5.4)), Value(4.6)}), listed({Value((x2_92658 + 5.4)), Value(1.2)})}), wall6_92654}; invoke(t221678, NM(722), SITE(139133), t221679, uint32_t(2)); }); });
(void)({ const Value t221680 = P15_92650; ({ const Value t221681[] = {listed({listed({listed({Value((x2_92658 - 5.4)), Value(3.6)}), listed({Value((x2_92658 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_92658 - 2.6)), Value(1.2)}), listed({Value((x2_92658 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_92658 + 2.6)), Value(1.2)}), listed({Value((x2_92658 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t221680, NM(210), SITE(139134), t221681, uint32_t(3)); }); });
(void)({ const Value t221682 = P15_92650; ({ const Value t221683[] = {Value(x2_92658), Value(4.6), Value(0.8), ({ const Value t221684[] = {K2_92647, ({ const Value t221685[] = {get(i_92648, NM(516), SITE(139135)), Value(e_92657)}; call(G.hash_268, undefined, t221685, uint32_t(2)); })}; call(G.pane7_3195, undefined, t221684, uint32_t(2)); }), Value(true)}; invoke(t221682, NM(349), SITE(139136), t221683, uint32_t(5)); }); });
if (truthy(e_92657)) {
(void)({ const Value t221686 = P15_92650; ({ const Value t221687[] = {Value((x2_92658 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t221688[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_92651, undefined, t221688, uint32_t(1)); })}; invoke(t221686, NM(488), SITE(139137), t221687, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t221689 = P15_92650; ({ const Value t221690[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t221691[] = {(red_92653 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_92651, undefined, t221691, uint32_t(1)); })}; invoke(t221689, NM(722), SITE(139138), t221690, uint32_t(2)); }); });
double x_92656 = (((-15.0) + (n3_92655 * 12.0)) - 3.0);
(void)({ const Value t221692 = P15_92650; ({ const Value t221693[] = {Value(x_92656), Value(0.0), Value(4.4), Value(3.6), ({ const Value t221694[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_92651, undefined, t221694, uint32_t(1)); })}; invoke(t221692, NM(488), SITE(139139), t221693, uint32_t(5)); }); });
(void)({ const Value t221695 = P15_92650; ({ const Value t221696[] = {Value((x_92656 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t221697 = K2_92647; ({ const Value t221698[] = {({ const Value t221699 = K2_92647; ({ const Value t221700[] = {({ const Value t221701 = mat5_92651; ({ const Value t221702[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t221701, NM(1757), SITE(139140), t221702, uint32_t(1)); }); }), G.WARM24_3849, Value((0.8 * num(get(L5_92652, NM(65), SITE(139141)))))}; invoke(t221699, NM(480), SITE(139142), t221700, uint32_t(3)); }); })}; invoke(t221697, NM(479), SITE(139143), t221698, uint32_t(1)); }); })}; invoke(t221695, NM(488), SITE(139144), t221696, uint32_t(5)); }); });
if (less(get(L5_92652, NM(65), SITE(139145)), Value(0.02), 1)) {
(void)({ const Value t221703[] = {K2_92647, ({ const Value t221704 = P15_92650; ({ const Value t221705[] = {Value((x_92656 + 2.2))}; invoke(t221704, NM(481), SITE(139146), t221705, uint32_t(1)); }); }), ({ const Value t221706 = P15_92650; ({ const Value t221707[] = {Value(2.0)}; invoke(t221706, NM(485), SITE(139147), t221707, uint32_t(1)); }); }), Value((3.4 * num(get(P15_92650, NM(302), SITE(139148))))), G.WARM24_3849, Value((0.6 * num(get(L5_92652, NM(65), SITE(139149)))))}; call(G.glow3_3197, undefined, t221703, uint32_t(6)); });
}
(void)({ Value t221710 = ({ const Value t221708[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_92651, undefined, t221708, uint32_t(1)); }); f3743(K2_92647, P15_92650, (-24.0), Value(6.0), Value(2.2), Value(0.7), t221710, ({ const Value t221709[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_92651, undefined, t221709, uint32_t(1)); })); });
(void)({ const Value t221711 = P15_92650; ({ const Value t221712[] = {listed({listed({listed({Value((x_92656 + 7.0)), Value(0.0)}), listed({Value((x_92656 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t221711, NM(210), SITE(139150), t221712, uint32_t(3)); }); });
(void)({ const Value t221713[] = {K2_92647, P15_92650, Value((x_92656 + 7.0)), Value(9.2)}; call(G.blinker_3878, undefined, t221713, uint32_t(4)); });
(void)({ const Value t221714[] = {K2_92647, add(add(get(i_92648, NM(103), SITE(139151)), Value(x_92656)), Value(9.0)), Value((num(get(i_92648, NM(522), SITE(139152))) - 2.0)), ({ Obj* t221715 = object(2); t221715->put(NM(370), Value((-1.0))); copyInto(t221715, ({ const Value t221716[] = {K2_92647, get(i_92648, NM(103), SITE(139153)), Value(Jmod(num(get(i_92648, NM(516), SITE(139154))), 5.0))}; call(G.leap2_3871, undefined, t221716, uint32_t(3)); })); Value{t221715}; })}; call(G.who_3870, undefined, t221714, uint32_t(4)); });
return undefined;
}
// oysterrafts 125750
Value w15721(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94281 = c[0]; Value i_94282 = c[1]; Value T6_94283 = c[2]; 
{ double e_94286 = 0.0;
for (; (e_94286 < 5.0); (e_94286 = (e_94286 + 1.0))) {
for (Walk t225150(listed({Value(0.0), Value(1.0)})); t225150.next();) { Value k_94287 = t225150.now();
{
Value z2_94288 = ({ Value t225151 = get(i_94282, NM(522), SITE(140907)); add(t225151, Value((16.0 * num(k_94287)))); }); Value P16_94289 = ({ const Value t225152[] = {K2_94281, ({ const Value t225153 = K2_94281; ({ const Value t225154[] = {Value(({ double t225156 = ({ double t225155 = (num(get(i_94282, NM(103), SITE(140908))) - 60.0); (t225155 + (e_94286 * 27.0)); }); (t225156 + (num(k_94287) * 12.0)); })), z2_94288}; invoke(t225153, NM(523), SITE(140909), t225154, uint32_t(2)); }); }), Value((num(({ const Value t225157 = K2_94281; ({ const Value t225158[] = {Value(0.0), z2_94288}; invoke(t225157, NM(524), SITE(140910), t225158, uint32_t(2)); }); })) - 0.1)), Value(({ Value t225159 = get(K2_94281, NM(116), SITE(140911)); (num(t225159) / num(add(z2_94288, get(K2_94281, NM(517), SITE(140912))))); })), get(T6_94283, NM(49), SITE(140913))}; call(G.pen6_3917, undefined, t225152, uint32_t(5)); });
(void)({ const Value t225160 = P16_94289; ({ const Value t225161[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t225162 = T6_94283; ({ const Value t225163[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t225162, NM(484), SITE(140914), t225163, uint32_t(1)); }); })}; invoke(t225160, NM(488), SITE(140915), t225161, uint32_t(5)); }); });
(void)({ const Value t225164 = P16_94289; ({ const Value t225165[] = {({ const Value t225166 = global(NM(122), SITE(140916)); ({ const Value t225167[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15722, "", 2, {}, 2))}; invoke(t225166, NM(123), SITE(140917), t225167, uint32_t(2)); }); }), ({ const Value t225168 = T6_94283; ({ const Value t225169[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t225168, NM(484), SITE(140918), t225169, uint32_t(1)); }); }), Value(1.0)}; invoke(t225164, NM(210), SITE(140919), t225165, uint32_t(3)); }); });
}
}
} }
double z_94284 = (num(get(i_94282, NM(522), SITE(140920))) - 6.0); Value P15_94285 = ({ const Value t225170[] = {K2_94281, ({ const Value t225171 = K2_94281; ({ const Value t225172[] = {add(get(i_94282, NM(103), SITE(140921)), Value(8.0)), Value(z_94284)}; invoke(t225171, NM(523), SITE(140922), t225172, uint32_t(2)); }); }), ({ const Value t225173 = K2_94281; ({ const Value t225174[] = {Value(0.0), Value(z_94284)}; invoke(t225173, NM(524), SITE(140923), t225174, uint32_t(2)); }); }), Value(({ Value t225175 = get(K2_94281, NM(116), SITE(140924)); (num(t225175) / num(add(Value(z_94284), get(K2_94281, NM(517), SITE(140925))))); })), get(T6_94283, NM(49), SITE(140926))}; call(G.pen6_3917, undefined, t225170, uint32_t(5)); });
(void)({ const Value t225176[] = {K2_94281, P15_94285, get(i_94282, NM(516), SITE(140927)), get(T6_94283, NM(484), SITE(140928))}; call(G.boat3_4054, undefined, t225176, uint32_t(4)); });
if (less(get(get(K2_94281, NM(207), SITE(140929)), NM(502), SITE(140930)), Value(0.3), 1)) {
(void)get(K2_94281, NM(579), SITE(140931));
}
return undefined;
}
// r4 127581
Value f15904(Value n3_95468, Value i_95458) { Globals& G = *now_; 
return ({ const Value t228553[] = {get(i_95458, NM(516), SITE(142790)), n3_95468}; call(G.hash_268, undefined, t228553, uint32_t(2)); });
}
// z 127848
Value w15920(const Call& c) { Globals& G = *now_; (void)c;     Value X_95540 = c[0]; 
return Value((equal(get(get(X_95540, NM(329), SITE(142869)), NM(256), SITE(142870)), TX(2393)) ? 60.0 : G.FZ_3979));
}
// open6 127886
Value w15940(const Call& c) { Globals& G = *now_; (void)c;     Value w_95592 = c[0]; Value X_95593 = c[1]; 
if (!truthy(({ Value t228718; t228718 = ({ const Value t228719 = w_95592; if (t228719.none()) goto L228717; get(t228719, NM(100), SITE(142881)); }); L228717: t228718; }))) {
return Value(0.0);
}
Value m3_95594 = ({ const Value t228720 = G.VIEWS_4130; ({ const Value t228721[] = {w_95592}; invoke(t228720, NM(75), SITE(142882), t228721, uint32_t(1)); }); });
if (!truthy(m3_95594)) {
(void)({ const Value t228722 = G.VIEWS_4130; ({ const Value t228723[] = {w_95592, (m3_95594 = construct(global(NM(653), SITE(142883)), nullptr, uint32_t(0)))}; invoke(t228722, NM(76), SITE(142884), t228723, uint32_t(2)); }); });
}
double k_95595 = std::floor((num(X_95593) / 2000.0));
Value l_95596 = ({ const Value t228724 = m3_95594; ({ const Value t228725[] = {Value(k_95595)}; invoke(t228724, NM(75), SITE(142885), t228725, uint32_t(1)); }); });
if (!truthy(l_95596)) {
{
if (less(get(m3_95594, NM(111), SITE(142886)), Value(60.0), 1)) {
(void)({ const Value t228726 = m3_95594; invoke(t228726, NM(478), SITE(142887), nullptr, uint32_t(0)); });
}
(void)({ const Value t228727 = m3_95594; ({ const Value t228728[] = {Value(k_95595), (l_95596 = ({ const Value t228731 = ({ const Value t228729 = w_95592; ({ const Value t228730[] = {Value(((k_95595 * 2000.0) - 1100.0)), Value(((k_95595 * 2000.0) + 3100.0)), TX(55)}; invoke(t228729, NM(100), SITE(142888), t228730, uint32_t(3)); }); }); ({ const Value t228732[] = {Value(function(w15941, "", 1, {}, 2))}; invoke(t228731, NM(16), SITE(142889), t228732, uint32_t(1)); }); }))}; invoke(t228727, NM(76), SITE(142890), t228728, uint32_t(2)); }); });
}
}
double o_95597 = 0.0;
for (Walk t228733(l_95596); t228733.next();) { Value s2_95599 = t228733.now();
(void)(o_95597 = ({ double t228735 = o_95597; Jmax(t228735, (1.0 - num(({ const Value t228734[] = {Value(std::fabs((num(X_95593) - num(s2_95599)))), Value(330.0), Value(1050.0)}; call(G.ease_267, undefined, t228734, uint32_t(3)); })))); }));
}
return Value(o_95597);
}
// species 128425
Value w15964(const Call& c) { (void)c;     Value r4_95676 = c[0]; 
return (less(r4_95676, Value(0.4), 0) ? listed({TX(2478), Value(5.0), Value(9.0)}) : (less(r4_95676, Value(0.7), 0) ? listed({TX(2388), Value(12.0), Value(22.0)}) : listed({TX(2389), Value(7.0), Value(12.0)})));
}
// strut 131042
Value w16124(const Call& c) { Globals& G = *now_; (void)c;     Value L5_96303 = c[0]; Value a2_96304 = c[1]; Value p_96305 = c[2]; Value q2_96306 = c[3]; Value w_96307 = c[4]; Value c2_96308 = c[5]; 

(void)({ const Value t229941 = L5_96303; ({ const Value t229942[] = {f16125(p_96305, Value(0.0), Value((-num(w_96307))), 0.0, a2_96304), f16125(p_96305, Value(0.0), w_96307, 0.0, a2_96304), f16125(q2_96306, Value(0.0), w_96307, 0.0, a2_96304), f16125(q2_96306, Value(0.0), Value((-num(w_96307))), 0.0, a2_96304), c2_96308, Value(3.0)}; invoke(t229941, NM(767), SITE(143772), t229942, uint32_t(6)); }); });
(void)({ const Value t229943 = L5_96303; ({ const Value t229944[] = {f16125(p_96305, Value((-num(w_96307))), Value(0.0), 0.0, a2_96304), f16125(p_96305, w_96307, Value(0.0), 0.0, a2_96304), f16125(q2_96306, w_96307, Value(0.0), 0.0, a2_96304), f16125(q2_96306, Value((-num(w_96307))), Value(0.0), 0.0, a2_96304), ({ const Value t229945[] = {c2_96308, Value(0.82)}; call(G.dim7_4293, undefined, t229945, uint32_t(2)); }), Value(3.0)}; invoke(t229943, NM(767), SITE(143773), t229944, uint32_t(6)); }); });
return undefined;
}
// farm 131125
Value w16134(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96415 = c[0]; Value sc_96416 = c[1]; Value L5_96417 = c[2]; Value i_96418 = c[3]; 
const Value t230070 = T6_96415; needObject(t230070); Value a2_96419 = get(t230070, NM(60), SITE(143800)); Value box11_96420 = get(t230070, NM(488), SITE(143801)); Value m3_96421 = get(i_96418, NM(103), SITE(143802)); double M7_96422 = 12.7; double o_96423 = 5.7; double x_96424 = 15.5; double y_96425 = 4.62; double r4_96426 = 6.2; double X_96427 = 12.4; Value tin_96428 = listed({Value(150.0), Value(82.0), Value(62.0)}); double N8_96429 = 14.0;
for (Walk t230071(listed({Value((-1.0)), Value(1.0)})); t230071.next();) { Value e_96430 = t230071.now();
{
{ double n3_96431 = 0.0;
for (; (n3_96431 < N8_96429); (n3_96431 = (n3_96431 + 1.0))) {
{
double u_96432 = (((n3_96431 / N8_96429) * 2.0) - 1.0); double v_96433 = ((((n3_96431 + 1.0) / N8_96429) * 2.0) - 1.0);
(void)({ const Value t230073 = L5_96417; ({ const Value t230074[] = {({ const Value t230075[] = {add(m3_96421, Value((u_96432 * x_96424))), Value((M7_96422 + (num(e_96430) * o_96423))), Value((y_96425 + 0.3))}; call(a2_96419, undefined, t230075, uint32_t(3)); }), ({ const Value t230076[] = {add(m3_96421, Value((v_96433 * x_96424))), Value((M7_96422 + (num(e_96430) * o_96423))), Value((y_96425 + 0.3))}; call(a2_96419, undefined, t230076, uint32_t(3)); }), ({ const Value t230077[] = {add(m3_96421, Value((v_96433 * X_96427))), Value(M7_96422), Value(r4_96426)}; call(a2_96419, undefined, t230077, uint32_t(3)); }), ({ const Value t230078[] = {add(m3_96421, Value((u_96432 * X_96427))), Value(M7_96422), Value(r4_96426)}; call(a2_96419, undefined, t230078, uint32_t(3)); }), ({ const Value t230079 = sc_96416; ({ const Value t230080[] = {({ const Value t230081[] = {tin_96428, Value(({ double t230082 = (truthy(double(i32(n3_96431) & i32(1.0))) ? 1.04 : 0.93); (t230082 * (less(e_96430, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim7_4293, undefined, t230081, uint32_t(2)); })}; invoke(t230079, NM(512), SITE(143803), t230080, uint32_t(1)); }); }), Value(3.0)}; invoke(t230073, NM(767), SITE(143804), t230074, uint32_t(6)); }); });
}
} }
{ double n3_96434 = 0.0;
for (; (n3_96434 < 4.0); (n3_96434 = (n3_96434 + 1.0))) {
{
double u_96435 = ((n3_96434 / 2.0) - 1.0); double v_96436 = (((n3_96434 + 1.0) / 2.0) - 1.0);
(void)({ const Value t230084 = L5_96417; ({ const Value t230085[] = {({ const Value t230086[] = {add(m3_96421, Value((num(e_96430) * x_96424))), Value((M7_96422 + (u_96435 * o_96423))), Value((y_96425 + 0.3))}; call(a2_96419, undefined, t230086, uint32_t(3)); }), ({ const Value t230087[] = {add(m3_96421, Value((num(e_96430) * x_96424))), Value((M7_96422 + (v_96436 * o_96423))), Value((y_96425 + 0.3))}; call(a2_96419, undefined, t230087, uint32_t(3)); }), ({ const Value t230088[] = {add(m3_96421, Value((num(e_96430) * X_96427))), Value(M7_96422), Value(r4_96426)}; call(a2_96419, undefined, t230088, uint32_t(3)); }), ({ const Value t230089[] = {add(m3_96421, Value((num(e_96430) * X_96427))), Value(M7_96422), Value(r4_96426)}; call(a2_96419, undefined, t230089, uint32_t(3)); }), ({ const Value t230090 = sc_96416; ({ const Value t230091[] = {({ const Value t230092[] = {tin_96428, Value((truthy(double(i32(n3_96434) & i32(1.0))) ? 0.96 : 0.86))}; call(G.dim7_4293, undefined, t230092, uint32_t(2)); })}; invoke(t230090, NM(512), SITE(143805), t230091, uint32_t(1)); }); }), Value(3.0)}; invoke(t230084, NM(767), SITE(143806), t230085, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t230093[] = {Value((num(m3_96421) - x_96424)), add(m3_96421, Value(x_96424)), Value((M7_96422 - o_96423)), Value((M7_96422 + o_96423)), Value(y_96425), Value((y_96425 + 0.3)), listed({Value(226.0), Value(220.0), Value(202.0)})}; call(box11_96420, undefined, t230093, uint32_t(7)); });
for (Walk t230094(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t230094.next();) { Value s2_96437 = t230094.now();
(void)({ const Value t230095[] = {Value((num(add(m3_96421, s2_96437)) - 0.1)), add(add(m3_96421, s2_96437), Value(0.1)), Value((G.P13_4292 - 0.1)), Value((G.P13_4292 + 0.1)), Value(0.15), Value(y_96425), listed({Value(214.0), Value(206.0), Value(186.0)})}; call(box11_96420, undefined, t230095, uint32_t(7)); });
}
return Value(y_96425);
}
// straw 133728
Value w16347(const Call& c) { (void)c;   const Value K2_97800 = c.fn->held_()[0]; const Value a2_97801 = c.fn->held_()[1]; const Value b_97802 = c.fn->held_()[2]; const Value g_97803 = c.fn->held_()[3]; const Value S44_97806 = c.fn->held_()[4];  Value A3_97841 = c[0]; Value B14_97842 = c[1]; 
return f16342(A3_97841, B14_97842, 1.12, Value(function(w16348, "", 3, {K2_97800}, 2)), a2_97801, b_97802, g_97803, S44_97806);
}
// build 134636
Value w16414(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98218 = c[0]; Value X_98219 = c[1]; Value near14_98220 = c[2]; Value s2_98221 = c[3]; 
Value n3_98222 = get(K2_98218, NM(126), SITE(145732)); Value shell5_98223 = listed({Value(176.0), Value(178.0), Value(180.0)});
if (less(near14_98220, Value(0.3), 1)) {
{
(void)({ const Value t233773 = K2_98218; ({ const Value t233774[] = {add(X_98219, Value(12.0)), Value(3.0)}; invoke(t233773, NM(81), SITE(145733), t233774, uint32_t(2)); }); });
(void)({ const Value t233775 = K2_98218; ({ const Value t233776[] = {Value((num(X_98219) - 4.0)), add(X_98219, Value(30.0)), Value(3.0), Value(8.0), Value((-0.3)), Value(1.3), shell5_98223}; invoke(t233775, NM(488), SITE(145734), t233776, uint32_t(7)); }); });
(void)({ const Value t233777 = K2_98218; ({ const Value t233778[] = {Value((num(X_98219) - 4.0)), add(X_98219, Value(30.0)), Value(1.3), Value(1.42), Value(2.95), listed({Value(196.0), Value(140.0), Value(72.0)})}; invoke(t233777, NM(568), SITE(145735), t233778, uint32_t(6)); }); });
(void)({ const Value t233779 = K2_98218; ({ const Value t233780[] = {Value((num(X_98219) - 4.0)), add(X_98219, Value(30.0)), Value(1.4), Value(4.4), Value(7.4), listed({Value(92.0), Value(94.0), Value(98.0)})}; invoke(t233779, NM(568), SITE(145736), t233780, uint32_t(6)); }); });
(void)({ const Value t233781 = K2_98218; ({ const Value t233782[] = {Value((num(X_98219) - 4.0)), add(X_98219, Value(30.0)), Value(4.15), Value(4.25), Value(7.2), get(G.C2_4390, NM(586), SITE(145737)), Value(2.0)}; invoke(t233781, NM(568), SITE(145738), t233782, uint32_t(7)); }); });
(void)({ const Value t233783 = K2_98218; ({ const Value t233784[] = {Value((num(X_98219) - 4.0)), add(X_98219, Value(30.0)), Value(3.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t233785[] = {shell5_98223, Value(1.05)}; call(G.dim10_4389, undefined, t233785, uint32_t(2)); })}; invoke(t233783, NM(675), SITE(145739), t233784, uint32_t(7)); }); });
(void)({ const Value t233786 = K2_98218; ({ const Value t233787[] = {Value((num(X_98219) - 4.0)), add(X_98219, Value(30.0)), Value(8.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t233788[] = {shell5_98223, Value(0.82)}; call(G.dim10_4389, undefined, t233788, uint32_t(2)); })}; invoke(t233786, NM(675), SITE(145740), t233787, uint32_t(7)); }); });
(void)({ const Value t233789 = K2_98218; ({ const Value t233790[] = {Value((num(X_98219) - 4.0)), add(X_98219, Value(30.0)), Value(4.1), Value(4.35), Value(2.95), shell5_98223}; invoke(t233789, NM(568), SITE(145741), t233790, uint32_t(6)); }); });
(void)({ const Value t233791 = near14_98220; set(K2_98218, NM(280), t233791, SITE(145742)); t233791; });
{ double r4_98224 = 0.0;
for (; (r4_98224 < 2.0); (r4_98224 = (r4_98224 + 1.0))) {
(void)({ const Value t233793 = K2_98218; ({ const Value t233794[] = {Value((num(X_98219) - 3.6)), add(X_98219, Value(29.6)), Value((5.6 - (r4_98224 * 1.4))), Value((1.75 - (r4_98224 * 0.45)))}; invoke(t233793, NM(3410), SITE(145743), t233794, uint32_t(4)); }); });
} }
(void)({ const double t233795 = 1.0; set(K2_98218, NM(280), Value(t233795), SITE(145744)); t233795; });
{ double i_98225 = 0.0;
for (; (i_98225 < 9.0); (i_98225 = (i_98225 + 1.0))) {
{
double a2_98226 = ({ double t233797 = (num(X_98219) - 4.0); (t233797 + (i_98225 * 4.25)); });
(void)({ const Value t233798 = K2_98218; ({ const Value t233799[] = {Value((a2_98226 - 0.1)), Value((a2_98226 + 0.1)), Value(2.85), Value(3.0), Value(1.3), Value(4.3), shell5_98223}; invoke(t233798, NM(488), SITE(145745), t233799, uint32_t(7)); }); });
}
} }
(void)({ const Value t233800 = get(K2_98218, NM(197), SITE(145746)); ({ const Value t233801[] = {made(SHAPE(2253), {add(X_98219, Value(13.0)), Value(3.0), Value(3.8), Value(5.0), listed({Value(0.94), Value(0.97), Value(1.0)}), Value(0.3), Value(2.0), Value(1.0)})}; invoke(t233800, NM(2), SITE(145747), t233801, uint32_t(1)); }); });
}
} else {
if (({ double t233802 = Jmod((Jmod(num(n3_98222), 4.0) + 4.0), 4.0); (t233802 == (less(s2_98221, Value(0.0), 0) ? 1.0 : 3.0)); })) {
{
(void)({ const Value t233803 = K2_98218; ({ const Value t233804[] = {add(X_98219, Value(8.0)), Value(14.0)}; invoke(t233803, NM(81), SITE(145748), t233804, uint32_t(2)); }); });
(void)({ const Value t233805 = K2_98218; ({ const Value t233806[] = {add(X_98219, Value(8.0)), Value(14.0), Value(0.0), Value(3.4), Value(0.5), shell5_98223}; invoke(t233805, NM(700), SITE(145749), t233806, uint32_t(6)); }); });
{ double i_98227 = 0.0;
for (; (i_98227 < 6.0); (i_98227 = (i_98227 + 1.0))) {
{
double t_98228 = (((i_98227 / 6.0) * M_PI) * 2.0); double u_98229 = (t_98228 + (M_PI / 3.0));
(void)({ const Value t233808 = K2_98218; ({ const Value t233809[] = {listed({listed({add(add(X_98219, Value(8.0)), Value((3.0 * std::cos(t_98228)))), Value((5.0 + (3.0 * std::sin(t_98228)))), Value((13.0 - 0.4))}), listed({add(add(X_98219, Value(8.0)), Value((3.0 * std::cos(u_98229)))), Value((5.0 + (3.0 * std::sin(u_98229)))), Value((13.0 - 0.4))}), listed({add(X_98219, Value(8.0)), Value(5.0), Value(14.0)}), listed({add(X_98219, Value(8.0)), Value(5.0), Value(14.0)})}), ({ const Value t233810[] = {listed({Value(204.0), Value(204.0), Value(200.0)}), Value((0.8 + (0.05 * i_98227)))}; call(G.dim10_4389, undefined, t233810, uint32_t(2)); })}; invoke(t233808, NM(169), SITE(145750), t233809, uint32_t(2)); }); });
}
} }
(void)({ const Value t233811 = K2_98218; ({ const Value t233812[] = {add(X_98219, Value(8.0)), Value(5.0), Value(13.8), add(X_98219, Value(8.1)), Value(5.0), Value(11.0), Value(0.1), get(G.C2_4390, NM(1848), SITE(145751))}; invoke(t233811, NM(146), SITE(145752), t233812, uint32_t(8)); }); });
}
} else {
if ((Jmod(num(n3_98222), 4.0) == 2.0)) {
{
{ double i_98230 = 0.0;
for (; (i_98230 < 3.0); (i_98230 = (i_98230 + 1.0))) {
{
(void)({ const Value t233814 = K2_98218; ({ const Value t233815[] = {({ Value t233816 = add(X_98219, Value(4.0)); add(t233816, Value((i_98230 * 7.0))); }), Value(13.0)}; invoke(t233814, NM(81), SITE(145753), t233815, uint32_t(2)); }); });
(void)({ const Value t233817 = K2_98218; ({ const Value t233818[] = {({ Value t233819 = add(X_98219, Value(4.0)); add(t233819, Value((i_98230 * 7.0))); }), Value(14.0), Value(0.0), Value(1.6), Value(0.16), get(G.C2_4390, NM(1848), SITE(145754))}; invoke(t233817, NM(700), SITE(145755), t233818, uint32_t(6)); }); });
(void)({ const Value t233820 = K2_98218; ({ const Value t233821[] = {({ Value t233822 = add(X_98219, Value(1.2)); add(t233822, Value((i_98230 * 7.0))); }), ({ Value t233823 = add(X_98219, Value(6.8)); add(t233823, Value((i_98230 * 7.0))); }), Value(12.4), Value(15.6), Value(0.8), Value(3.4), listed({Value(44.0), Value(56.0), Value(84.0)})}; invoke(t233820, NM(675), SITE(145756), t233821, uint32_t(7)); }); });
{ double j_98231 = 1.0;
for (; (j_98231 < 4.0); (j_98231 = (j_98231 + 1.0))) {
(void)({ const Value t233825 = K2_98218; ({ const Value t233826[] = {({ Value t233828 = ({ Value t233827 = add(X_98219, Value(1.2)); add(t233827, Value((i_98230 * 7.0))); }); add(t233828, Value((j_98231 * 1.4))); }), Value(0.82), Value(12.38), ({ Value t233830 = ({ Value t233829 = add(X_98219, Value(1.24)); add(t233829, Value((i_98230 * 7.0))); }); add(t233830, Value((j_98231 * 1.4))); }), Value(3.42), Value(15.58), Value(0.03), listed({Value(126.0), Value(136.0), Value(150.0)})}; invoke(t233825, NM(146), SITE(145757), t233826, uint32_t(8)); }); });
} }
}
} }
}
}
}
}
if ((Jmod(num(n3_98222), 2.0) == 0.0)) {
(void)({ const Value t233831 = K2_98218; ({ const Value t233832[] = {Value((num(X_98219) - 2.5)), Value(1.6), Value(9.0), made(SHAPE(1035), {listed({Value(0.94), Value(0.97), Value(1.0)})})}; invoke(t233831, NM(720), SITE(145758), t233832, uint32_t(4)); }); });
}
return undefined;
}
// function 137093
Value w16732(const Call& c) { (void)c;     Value d_99768 = c[0]; 
return get(d_99768, NM(488), SITE(147381));
}
// function 137303
Value w16760(const Call& c) { (void)c;   const Value D11_99910 = c.fn->held_()[0];  Value __99930 = c[0]; Value i_99931 = c[1]; 
return ({ Value t236447 = add(TX(13895), i_99931); f16756(t236447, 1.5, 0.0, 0.52, 50.0, f16758(1.5, 0.52, add(TX(13896), add(i_99931, Value(1.0))), undefined), undefined, D11_99910); });
}
// rnd2 139070
Value w16858(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_4573 = ({ double t236895 = G.seed_4573; double(i32(t236895) ^ i32(double(int32_t(u32(G.seed_4573) << (u32(13.0) & 31))))); }));
(void)(G.seed_4573 = ({ double t236896 = G.seed_4573; double(i32(t236896) ^ i32(double(u32(G.seed_4573) >> (u32(17.0) & 31)))); }));
(void)(G.seed_4573 = ({ double t236897 = G.seed_4573; double(i32(t236897) ^ i32(double(int32_t(u32(G.seed_4573) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_4573) >> (u32(0.0) & 31)) / 4294967296.0));
}
// f3 141418
Value f16975(Value X_100734, Value f0_100720, double out10_100724, Value H8_100725) { Globals& G = *now_; 
Value h4_100735 = ({ const Value t238145[] = {X_100734}; call(f0_100720, undefined, t238145, uint32_t(1)); });
return (((out10_100724 > 0.0) && less(h4_100735, H8_100725, 1)) ? ({ const Value t238146[] = {h4_100735, H8_100725, Value(out10_100724)}; call(G.mix3_265, undefined, t238146, uint32_t(3)); }) : h4_100735);
}
// function 141582
Value w16993(const Call& c) { (void)c;     Value q2_100848 = c[0]; 
return Value(equal(q2_100848, null));
}
// function 141669
Value w17003(const Call& c) { (void)c;   const double q2_100949 = num(c.fn->held_()[0]);  Value v_100951 = c[0]; 
return Value((num(v_100951) * q2_100949));
}
// get 141916
Value f17051(Value s2_101211, Value K2_101203, Value line10_101087, Value span7_101131, Value fine2_101062, Value D11_101061, Value side8_101130) { 
Value l_101212 = ({ const Value t239381 = K2_101203; ({ const Value t239382[] = {f17048(s2_101211, fine2_101062, D11_101061, side8_101130)}; invoke(t239381, NM(75), SITE(149937), t239382, uint32_t(1)); }); });
if (!truthy(l_101212)) {
{
Value p_101213 = ({ const Value t239383[] = {s2_101211}; call(line10_101087, undefined, t239383, uint32_t(1)); });
(void)({ const Value t239384 = K2_101203; ({ const Value t239385[] = {f17048(s2_101211, fine2_101062, D11_101061, side8_101130), (l_101212 = ({ const Value t239387 = ({ const Value t239386[] = {p_101213}; call(span7_101131, undefined, t239386, uint32_t(1)); }); ({ const Value t239388[] = {Value(function(w17052, "", 1, {}, 2))}; invoke(t239387, NM(16), SITE(149938), t239388, uint32_t(1)); }); }))}; invoke(t239384, NM(76), SITE(149939), t239385, uint32_t(2)); }); });
}
}
return l_101212;
}
// pt 142002
Value f17061(Value A3_101278, Value B14_101279, double f3_101280) { 
return ({ const Value t239396 = get(A3_101278, NM(124), SITE(149955)); ({ const Value t239397[] = {Value(function(w17062, "", 2, {B14_101279, Value(f3_101280)}, 2))}; invoke(t239396, NM(16), SITE(149956), t239397, uint32_t(1)); }); });
}
// function 142097
Value w17086(const Call& c) { (void)c;   const Value X2_101345 = c.fn->held_()[0]; const Value r4_101346 = c.fn->held_()[1];  Value q2_101348 = c[0]; 
return Value((less(X2_101345, Value((num(get(q2_101348, NM(103), SITE(150004))) - num(r4_101346))), 1) && less(X2_101345, add(get(q2_101348, NM(101), SITE(150005)), r4_101346), 0)));
}
// function 142121
Value w17090(const Call& c) { (void)c;     Value i_101360 = c[0]; 
return Value((equal(get(i_101360, NM(83), SITE(150011)), TX(54)) || (equal(get(i_101360, NM(83), SITE(150012)), TX(55)) && ({ Value t239444 = get(i_101360, NM(516), SITE(150013)); !equal(t239444, ({ 0.0; undefined; })); }))));
}
// function 142437
Value w17151(const Call& c) { (void)c;   const Value s2_101652 = c.fn->held_()[0]; const Value f3_101654 = c.fn->held_()[1];  Value o_101657 = c[0]; 
return Value(((equal(get(o_101657, NM(83), SITE(150556)), TX(61)) && less(get(o_101657, NM(103), SITE(150557)), Value((Jmax(num(s2_101652), num(f3_101654)) + 6.0)), 0)) && less(get(o_101657, NM(101), SITE(150558)), Value((Jmin(num(s2_101652), num(f3_101654)) - 6.0)), 1)));
}
// function 142555
Value w17176(const Call& c) { (void)c;   const Value X_101787 = c.fn->held_()[0]; const Value side8_101774 = c.fn->held_()[1]; const Value zt_101792 = c.fn->held_()[2];  Value q3_101816 = c[0]; 
return Value((std::fabs(({ double t240335 = ({ double t240334 = (num(X_101787) - num(get(q3_101816, NM(331), SITE(150754)))); Jhypot(t240334, ({ Value t240333 = (less(side8_101774, Value(0.0), 0) ? zt_101792 : Value((63.7 - num(zt_101792)))); (num(t240333) - num(get(q3_101816, NM(1753), SITE(150755)))); })); }); (t240335 - num(get(q3_101816, NM(329), SITE(150756)))); })) < 16.0));
}
// function 142787
Value w17204(const Call& c) { (void)c;     Value i_102052 = c[0]; 
return Value(((equal(get(i_102052, NM(83), SITE(151163)), TX(61)) || equal(get(i_102052, NM(83), SITE(151164)), TX(778))) || equal(get(i_102052, NM(83), SITE(151165)), TX(62))));
}
// hi 143836
double f17311(Value e_102778) { 
return ({ Value t242636 = get(e_102778, NM(867), SITE(153292)); (num(t242636) / num(get(e_102778, NM(552), SITE(153293)))); });
}
// b 143945
Value w17329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102837 = c[0]; Value t242725 = c[1]; if (t242725.undef()) t242725 = TX(120); Value col_102838 = t242725; Value t242726 = c[2]; if (t242726.undef()) t242726 = Value(1.0); Value a2_102839 = t242726; 
(void)({ const Value t242727 = self; ({ const Value t242728[] = {element(({ const Value t242729[] = {d_102837}; call(G.path3_4748, undefined, t242729, uint32_t(1)); }), 1.0), col_102838, a2_102839}; invoke(t242727, NM(3563), SITE(153362), t242728, uint32_t(3)); }); });
return undefined;
}
// norm2 145329
Value w17364(const Call& c) { (void)c;     Value v_102972 = c[0]; 
double g_102973 = num(({ const Value t242981 = ({ const Value t242979 = global(NM(14), SITE(153533)); ({ Arr* t242980 = array(1); spread(t242980, v_102972); const Value t242980r = invoke(t242979, NM(1882), SITE(153534), t242980->a, uint32_t(t242980->n)); keep(t242980); t242980r; }); }); truthy(t242981) ? t242981 : Value(1.0); }));
return ({ const Value t242982 = v_102972; ({ const Value t242983[] = {Value(function(w17365, "", 1, {Value(g_102973)}, 2))}; invoke(t242982, NM(16), SITE(153535), t242983, uint32_t(1)); }); });
}
// function 146329
Value w17517(const Call& c) { (void)c;     Value a2_103498 = c[0]; Value b_103499 = c[1]; 
return Value(({ Value t244253 = (truthy(get(b_103499, NM(174), SITE(154669))) ? Value(({ Value t244251 = get(b_103499, NM(1245), SITE(154666)); (num(t244251) * Jmin(400.0, num(add(get(b_103499, NM(185), SITE(154667)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_103499, NM(185), SITE(154668)))); (num(t244253) - num((truthy(get(a2_103498, NM(174), SITE(154673))) ? Value(({ Value t244252 = get(a2_103498, NM(1245), SITE(154670)); (num(t244252) * Jmin(400.0, num(add(get(a2_103498, NM(185), SITE(154671)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_103498, NM(185), SITE(154672)))))); }));
}
// drop 146856
Value w17574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(174), SITE(155224)))) {
(void)({ const Value t245007 = get(self, NM(537), SITE(155225)); ({ const Value t245008[] = {get(self, NM(174), SITE(155226))}; invoke(t245007, NM(1144), SITE(155227), t245008, uint32_t(1)); }); });
}
(void)({ const Value t245009 = null; set(self, NM(174), t245009, SITE(155228)); t245009; });
(void)({ const Value t245010 = TX(2); set(self, NM(221), t245010, SITE(155229)); t245010; });
(void)({ const Value t245011 = null; set(self, NM(186), t245011, SITE(155230)); t245011; });
return undefined;
}
// FS 147213
Value w17596(const Call& c) { Globals& G = *now_; (void)c;     Value out10_104112 = c[0]; Value body3_104113 = c[1]; 
return glue({TX(13960), G.COMMON_4848, TX(67), ({ const Value t245583 = out10_104112; ({ const Value t245584[] = {regex(TX(13962), "g"), TX(1296)}; invoke(t245583, NM(1662), SITE(155740), t245584, uint32_t(2)); }); }), TX(13965), body3_104113});
}
// function 149263
Value w17733(const Call& c) { (void)c;   const Value s2_104848 = c.fn->held_()[0]; const Value back6_104860 = c.fn->held_()[1];  Value q2_104949 = c[0]; 
return ({ const Value t248265 = get(q2_104949, NM(475), SITE(158132)); !truthy(t248265) ? t248265 : Value(({ Value t248264 = add(get(q2_104949, NM(103), SITE(158133)), Value(200.0)); less(t248264, Value(((num(s2_104848) - num(back6_104860)) - 4.0)), 1); })); });
}
// function 149489
Value w17764(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value gl_104849 = c.fn->held_()[0]; const Value g_104850 = c.fn->held_()[1]; const Value s2_104848 = c.fn->held_()[2]; const Value me_104862 = c.fn->held_()[3]; const bool hood_104857 = truthy(c.fn->held_()[4]); Box* hd_104859 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool cock_104856 = truthy(c.fn->held_()[6]); const Value off3_104869 = c.fn->held_()[7]; const Value f3_104883 = c.fn->held_()[8]; const Value h4_104847 = c.fn->held_()[9];   
return ({ const Value t248378 = self; ({ const Value t248379[] = {gl_104849, g_104850, s2_104848, me_104862, ({ const bool t248380 = hood_104857; !t248380 ? Value(t248380) : hd_104859->v; }), Value(cock_104856), off3_104869, Value((num(f3_104883) / num(h4_104847)))}; invoke(t248378, NM(1065), SITE(158229), t248379, uint32_t(8)); }); });
}
// P15 149687
Value f17783(Value p_105144, Value O2_105141) { 
return listed({({ Value t248788 = element(p_105144, 0.0); add(t248788, element(O2_105141, 0.0)); }), ({ Value t248789 = element(p_105144, 1.0); add(t248789, element(O2_105141, 1.0)); }), ({ Value t248790 = element(p_105144, 2.0); add(t248790, element(O2_105141, 2.0)); })});
}
// unlike 150187
Value w17843(const Call& c) { (void)c;     Value a2_105548 = c[0]; Value b_105549 = c[1]; 
if (({ Value t249501 = get(a2_105548, NM(638), SITE(159177)); !equal(t249501, get(b_105549, NM(638), SITE(159178))); })) {
return Value(true);
}
if (truthy(get(a2_105548, NM(638), SITE(159179)))) {
return Value(false);
}
double most2_105550 = 0.0;
for (Walk t249502(listed({TX(1720), TX(14021), TX(1970), TX(3063)})); t249502.next();) { Value k_105551 = t249502.now();
(void)(most2_105550 = ({ double t249508 = most2_105550; Jmax(t249508, ({ double t249507 = ({ double t249505 = std::fabs(({ Value t249503 = element(element(a2_105548, k_105551), 0.0); (num(t249503) - num(element(element(b_105549, k_105551), 0.0))); })); (t249505 + std::fabs(({ Value t249504 = element(element(a2_105548, k_105551), 1.0); (num(t249504) - num(element(element(b_105549, k_105551), 1.0))); }))); }); (t249507 + std::fabs(({ Value t249506 = element(element(a2_105548, k_105551), 2.0); (num(t249506) - num(element(element(b_105549, k_105551), 2.0))); }))); })); }));
}
return Value((most2_105550 > 24.0));
}
// function 150215
Value w17846(const Call& c) { (void)c;   const Value L5_105553 = c.fn->held_()[0]; const double a2_105554 = num(c.fn->held_()[1]);  Value v_105555 = c[0]; 
Value q2_105556 = ({ const Value t249523 = L5_105553; ({ const Value t249524[] = {v_105555}; invoke(t249523, NM(193), SITE(159193), t249524, uint32_t(1)); }); });
return ({ const Value t249525 = q2_105556; ({ const Value t249526[] = {Value(function(w17847, "", 2, {Value(a2_105554), v_105555, L5_105553}, 2))}; invoke(t249525, NM(16), SITE(159194), t249526, uint32_t(1)); }); });
}
// function 150217
Value w17847(const Call& c) { (void)c;   const double a2_105554 = num(c.fn->held_()[0]); const Value v_105555 = c.fn->held_()[1]; const Value L5_105553 = c.fn->held_()[2];  Value n3_105557 = c[0]; Value i_105558 = c[1]; 
return Value(({ double t249529 = (num(n3_105557) * a2_105554); (t249529 + ({ Value t249528 = element(v_105555, i_105558); (num(t249528) * (0.035 + (0.05 * num(({ const Value t249527 = get(L5_105553, NM(65), SITE(159195)); truthy(t249527) ? t249527 : Value(0.0); }))))); })); }));
}
// noise3 151341
Value w17918(const Call& c) { Globals& G = *now_; (void)c;     Value u_106115 = c[0]; Value s2_106116 = c[1]; 
double i_106117 = std::floor(num(u_106115)); double f3_106118 = (num(u_106115) - i_106117); Value a2_106119 = ({ const Value t250890[] = {add(Value((i_106117 * 7919.0)), s2_106116)}; call(G.grain_5015, undefined, t250890, uint32_t(1)); }); Value b_106120 = ({ const Value t250891[] = {add(Value(((i_106117 + 1.0) * 7919.0)), s2_106116)}; call(G.grain_5015, undefined, t250891, uint32_t(1)); });
return add(a2_106119, Value(((((num(b_106120) - num(a2_106119)) * f3_106118) * f3_106118) * (3.0 - (2.0 * f3_106118)))));
}
// leafOf2 151538
Value w17931(const Call& c) { Globals& G = *now_; (void)c;     Value i_106231 = c[0]; 
if (({ Value t251050 = element(G.LEAF5_5032, i_106231); !equal(t251050, ({ 0.0; undefined; })); })) {
return element(G.LEAF5_5032, i_106231);
}
Value d_106232 = element(G.DOORS_5011, i_106231);
if (!truthy(d_106232)) {
return ({ const Value t251051 = null; put(G.LEAF5_5032, i_106231, t251051); t251051; });
}
Value l_106234 = f17932(get(d_106232, NM(117), SITE(160594))); Value r4_106235 = f17932(get(d_106232, NM(61), SITE(160595))); double belt2_106236 = (num(get(d_106232, NM(138), SITE(160596))) / 100.0); Value low9_106237 = ({ const Value t251052 = r4_106235; ({ const Value t251053[] = {Value(function(w17935, "", 1, {Value(belt2_106236)}, 2))}; invoke(t251052, NM(70), SITE(160597), t251053, uint32_t(1)); }); });
return ({ Value t251072 = G.LEAF5_5032; ({ const Value t251071 = made(SHAPE(2450), {l_106234, r4_106235, Value(belt2_106236), get(d_106232, NM(145), SITE(160598)), get(d_106232, NM(166), SITE(160599)), get(d_106232, NM(394), SITE(160600)), f17932(get(d_106232, NM(164), SITE(160601))), f17932(get(d_106232, NM(408), SITE(160602))), Value(({ Value t251054 = element(element(l_106234, 0.0), 1.0); Jmin(num(t251054), num(element(element(r4_106235, 0.0), 1.0))); })), Value(({ Value t251059 = element(({ const Value t251055 = l_106234; ({ const Value t251056[] = {Value((-1.0))}; invoke(t251055, NM(81), SITE(160603), t251056, uint32_t(1)); }); }), 1.0); Jmax(num(t251059), num(element(({ const Value t251057 = r4_106235; ({ const Value t251058[] = {Value((-1.0))}; invoke(t251057, NM(81), SITE(160604), t251058, uint32_t(1)); }); }), 1.0))); })), ({ const Value t251060 = global(NM(14), SITE(160605)); ({ Arr* t251061 = array(1); spread(t251061, ({ const Value t251062 = l_106234; ({ const Value t251063[] = {Value(function(w17936, "", 1, {}, 2))}; invoke(t251062, NM(16), SITE(160606), t251063, uint32_t(1)); }); })); const Value t251061r = invoke(t251060, NM(134), SITE(160607), t251061->a, uint32_t(t251061->n)); keep(t251061); t251061r; }); }), ({ const Value t251064 = global(NM(14), SITE(160608)); ({ Arr* t251065 = array(1); spread(t251065, ({ const Value t251066 = r4_106235; ({ const Value t251067[] = {Value(function(w17937, "", 1, {}, 2))}; invoke(t251066, NM(16), SITE(160609), t251067, uint32_t(1)); }); })); const Value t251065r = invoke(t251064, NM(130), SITE(160610), t251065->a, uint32_t(t251065->n)); keep(t251065); t251065r; }); }), Value(({ Value t251070 = ({ const Value t251068 = low9_106237; ({ const Value t251069[] = {Value(function(w17938, "", 2, {}, 2)), Value(0.0)}; invoke(t251068, NM(132), SITE(160611), t251069, uint32_t(2)); }); }); (num(t251070) / num(lengthOf(low9_106237, SITE(160612)))); }))}); put(t251072, i_106231, t251071); t251071; }); });
}
// thumb 151695
Value w17953(const Call& c) { Globals& G = *now_; (void)c;     Value o_106293 = c[0]; Value u_106294 = c[1]; 
(void)({ const Value t251184[] = {o_106293, Value(G.STAND2_5046), Value((-1.0)), Value((-3.0)), TX(1212), TX(2300)}; call(G.pose3_5062, undefined, t251184, uint32_t(6)); });
Value s2_106295 = ({ const Value t251185[] = {Value((num(u_106294) * 4.0))}; call(G.ease10_5029, undefined, t251185, uint32_t(1)); });
(void)({ const Value t251187 = ({ const Value t251186[] = {Value(0.05), Value(0.5), s2_106295}; call(G.mix12_5028, undefined, t251186, uint32_t(3)); }); put(o_106293, Value(11.0), t251187); t251187; });
(void)({ const Value t251189 = ({ const Value t251188[] = {Value((-0.62)), Value(0.04), s2_106295}; call(G.mix12_5028, undefined, t251188, uint32_t(3)); }); put(o_106293, Value(12.0), t251189); t251189; });
return undefined;
}
// sip 151708
Value w17956(const Call& c) { Globals& G = *now_; (void)c;     Value o_106302 = c[0]; Value u_106303 = c[1]; 
double s2_106304 = ({ Value t251199 = ({ const Value t251197[] = {Value(((Jmod(num(u_106303), 6.0) - 2.0) * 2.0))}; call(G.ease10_5029, undefined, t251197, uint32_t(1)); }); (num(t251199) * (1.0 - num(({ const Value t251198[] = {Value(((Jmod(num(u_106303), 6.0) - 3.6) * 2.0))}; call(G.ease10_5029, undefined, t251198, uint32_t(1)); })))); });
(void)({ const Value t251200[] = {o_106302, Value(G.STAND2_5046), Value((2.0 - (4.0 * s2_106304))), Value((4.0 - (16.0 * s2_106304))), TX(1212), TX(2300)}; call(G.pose3_5062, undefined, t251200, uint32_t(6)); });
(void)({ const Value t251202 = ({ const Value t251201[] = {Value(0.24), Value(0.13), Value(s2_106304)}; call(G.mix12_5028, undefined, t251201, uint32_t(3)); }); put(o_106302, Value(11.0), t251202); t251202; });
(void)({ const Value t251204 = ({ const Value t251203[] = {Value((-0.3)), Value(0.06), Value(s2_106304)}; call(G.mix12_5028, undefined, t251203, uint32_t(3)); }); put(o_106302, Value(12.0), t251204); t251204; });
return undefined;
}
// hold 151935
Value w17976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_106365 = c[0]; Value what_106366 = c[1]; 
if (((((equal(what_106366, TX(1143)) || equal(what_106366, TX(635))) || equal(what_106366, TX(1737))) || equal(what_106366, TX(1216))) || equal(what_106366, TX(588)))) {
return undefined;
}
if (equal(get(self, NM(84), SITE(160772)), TX(1143))) {
{
(void)({ const double t251473 = ((num(element(n3_106365, 11.0)) * 0.2) + 0.02); put(n3_106365, Value(11.0), Value(t251473)); t251473; });
(void)({ const double t251474 = (-0.655); put(n3_106365, Value(12.0), Value(t251474)); t251474; });
if (equal(what_106366, TX(637))) {
(void)({ const double t251475 = ((-3.0) * G.D6_5023); put(n3_106365, Value(1.0), Value(t251475)); t251475; });
}
}
} else {
if ((equal(get(self, NM(84), SITE(160773)), TX(2775)) || equal(get(self, NM(84), SITE(160774)), TX(267)))) {
{
if ((!equal(what_106366, TX(1416)) && !equal(what_106366, TX(1240)))) {
{
(void)({ const double t251476 = ((num(element(n3_106365, 9.0)) * 0.25) + 0.02); put(n3_106365, Value(9.0), Value(t251476)); t251476; });
(void)({ const double t251477 = (-0.6); put(n3_106365, Value(10.0), Value(t251477)); t251477; });
}
}
}
} else {
if (equal(get(self, NM(84), SITE(160775)), TX(2786))) {
{
(void)({ const Value t251478[] = {n3_106365, Value(0.0), TX(1378)}; call(G.hand_5063, undefined, t251478, uint32_t(3)); });
(void)({ const Value t251479[] = {n3_106365, Value(1.0), TX(1378)}; call(G.hand_5063, undefined, t251479, uint32_t(3)); });
}
}
}
}
return undefined;
}
// walk3 152284
Value w17982(const Call& c) { (void)c;     Value x_106411 = c[0]; Value o_106412 = c[1]; 
return ({ Obj* t251536 = object(3); t251536->put(NM(1136), TX(637)); t251536->put(NM(7), x_106411); copyInto(t251536, o_106412); Value{t251536}; });
}
// reset 152397
Value w17999(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t251647 = self; invoke(t251647, NM(478), SITE(160937), nullptr, uint32_t(0)); });
(void)({ const double t251648 = 0.0; set(get(self, NM(200), SITE(160938)), NM(82), Value(t251648), SITE(160939)); t251648; });
(void)({ const Value t251657 = ({ const Value t251656 = ({ const Value t251655 = ({ const Value t251654 = ({ const Value t251653 = ({ const Value t251652 = ({ const Value t251651 = ({ const Value t251650 = ({ const Value t251649 = null; set(self, NM(940), t251649, SITE(160940)); t251649; }); set(self, NM(1785), t251650, SITE(160941)); t251650; }); set(self, NM(2270), t251651, SITE(160942)); t251651; }); set(self, NM(404), t251652, SITE(160943)); t251652; }); set(self, NM(2260), t251653, SITE(160944)); t251653; }); set(self, NM(488), t251654, SITE(160945)); t251654; }); set(self, NM(2073), t251655, SITE(160946)); t251655; }); set(self, NM(1930), t251656, SITE(160947)); t251656; }); set(self, NM(2210), t251657, SITE(160948)); t251657; });
(void)({ const double t251658 = (-1.0); set(self, NM(3760), Value(t251658), SITE(160949)); t251658; });
(void)({ const double t251678 = ({ const double t251677 = ({ const double t251676 = ({ const double t251675 = ({ const double t251674 = ({ const double t251673 = ({ const double t251672 = ({ const double t251671 = ({ const double t251670 = ({ const double t251669 = ({ const double t251668 = ({ const double t251667 = ({ const double t251666 = ({ const double t251665 = ({ const double t251664 = ({ const double t251663 = ({ const double t251662 = ({ const double t251661 = ({ const double t251660 = ({ const double t251659 = 0.0; set(self, NM(159), Value(t251659), SITE(160950)); t251659; }); set(self, NM(3761), Value(t251660), SITE(160951)); t251660; }); set(self, NM(3762), Value(t251661), SITE(160952)); t251661; }); set(self, NM(3763), Value(t251662), SITE(160953)); t251662; }); set(self, NM(1129), Value(t251663), SITE(160954)); t251663; }); set(self, NM(482), Value(t251664), SITE(160955)); t251664; }); set(self, NM(3764), Value(t251665), SITE(160956)); t251665; }); set(self, NM(164), Value(t251666), SITE(160957)); t251666; }); set(self, NM(3765), Value(t251667), SITE(160958)); t251667; }); set(self, NM(3766), Value(t251668), SITE(160959)); t251668; }); set(self, NM(3767), Value(t251669), SITE(160960)); t251669; }); set(self, NM(3768), Value(t251670), SITE(160961)); t251670; }); set(self, NM(79), Value(t251671), SITE(160962)); t251671; }); set(self, NM(3769), Value(t251672), SITE(160963)); t251672; }); set(self, NM(1326), Value(t251673), SITE(160964)); t251673; }); set(self, NM(1804), Value(t251674), SITE(160965)); t251674; }); set(self, NM(3770), Value(t251675), SITE(160966)); t251675; }); set(self, NM(1439), Value(t251676), SITE(160967)); t251676; }); set(self, NM(3771), Value(t251677), SITE(160968)); t251677; }); set(self, NM(2431), Value(t251678), SITE(160969)); t251678; });
(void)({ const double t251680 = ({ const double t251679 = (-1.0); set(self, NM(441), Value(t251679), SITE(160970)); t251679; }); set(self, NM(38), Value(t251680), SITE(160971)); t251680; });
(void)({ const double t251681 = 0.0; set(self, NM(1160), Value(t251681), SITE(160972)); t251681; });
(void)({ const bool t251682 = false; set(self, NM(1538), Value(t251682), SITE(160973)); t251682; });
(void)({ const bool t251687 = ({ const bool t251686 = ({ const bool t251685 = ({ const bool t251684 = ({ const bool t251683 = false; set(self, NM(137), Value(t251683), SITE(160974)); t251683; }); set(self, NM(2235), Value(t251684), SITE(160975)); t251684; }); set(self, NM(2086), Value(t251685), SITE(160976)); t251685; }); set(self, NM(2251), Value(t251686), SITE(160977)); t251686; }); set(self, NM(575), Value(t251687), SITE(160978)); t251687; });
(void)({ const bool t251688 = true; set(self, NM(3772), Value(t251688), SITE(160979)); t251688; });
(void)({ const double t251689 = 99.0; set(self, NM(3773), Value(t251689), SITE(160980)); t251689; });
(void)({ const double t251694 = ({ const double t251693 = ({ const double t251692 = ({ const double t251691 = ({ const double t251690 = (-1.0); set(self, NM(3774), Value(t251690), SITE(160981)); t251690; }); set(self, NM(163), Value(t251691), SITE(160982)); t251691; }); set(self, NM(3775), Value(t251692), SITE(160983)); t251692; }); set(self, NM(3776), Value(t251693), SITE(160984)); t251693; }); set(self, NM(3777), Value(t251694), SITE(160985)); t251694; });
Value p_106461 = get(self, NM(2040), SITE(160986));
(void)({ const double t251704 = ({ const double t251703 = ({ const double t251702 = ({ const double t251701 = ({ const double t251700 = ({ const double t251699 = ({ const double t251698 = ({ const double t251697 = ({ const double t251696 = ({ const double t251695 = 0.0; set(p_106461, NM(1048), Value(t251695), SITE(160987)); t251695; }); set(p_106461, NM(2450), Value(t251696), SITE(160988)); t251696; }); set(p_106461, NM(3755), Value(t251697), SITE(160989)); t251697; }); set(p_106461, NM(3778), Value(t251698), SITE(160990)); t251698; }); set(p_106461, NM(376), Value(t251699), SITE(160991)); t251699; }); set(p_106461, NM(893), Value(t251700), SITE(160992)); t251700; }); set(p_106461, NM(3779), Value(t251701), SITE(160993)); t251701; }); set(p_106461, NM(3754), Value(t251702), SITE(160994)); t251702; }); set(p_106461, NM(3780), Value(t251703), SITE(160995)); t251703; }); set(p_106461, NM(380), Value(t251704), SITE(160996)); t251704; });
(void)({ const bool t251705 = true; set(p_106461, NM(362), Value(t251705), SITE(160997)); t251705; });
return undefined;
}
// boxGoes 152533
Value w18009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_106515 = c[0]; 
Value x_106516 = get(self, NM(321), SITE(161175)); Value v_106517 = get(self, NM(296), SITE(161176)); bool chain3_106518 = (equal(get(self, NM(83), SITE(161177)), TX(775)) || equal(get(self, NM(83), SITE(161178)), TX(4198)));
(void)({ const Value t251877 = made(SHAPE(2467), {mode_106515, Value(0.0), Value(chain3_106518), Value(0.05)}); set(self, NM(488), t251877, SITE(161179)); t251877; });
if (equal(mode_106515, Value(1.0))) {
{
{ double n3_106519 = 0.0;
for (; (n3_106519 < 7.0); (n3_106519 = (n3_106519 + 1.0))) {
(void)({ const Value t251879 = self; ({ const Value t251880[] = {get(G.BIT_4582, NM(3465), SITE(161180)), ({ Value t251881 = add(x_106516, Value((num(get(self, NM(435), SITE(161181))) * 0.5))); add(t251881, Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_106517) * num(({ const Value t251882[] = {Value(0.7), Value(1.0)}; call(G.between4_4576, undefined, t251882, uint32_t(2)); })))), ({ const Value t251883[] = {Value((-1.0)), Value(1.5)}; call(G.between4_4576, undefined, t251883, uint32_t(2)); }), ({ const Value t251884[] = {Value(0.02), Value(0.05)}; call(G.between4_4576, undefined, t251884, uint32_t(2)); }), Value(0.03)}; invoke(t251879, NM(3464), SITE(161182), t251880, uint32_t(7)); }); });
} }
(void)({ const Value t251890 = ({ const Value t251885 = self; ({ const Value t251886[] = {get(G.BIT_4582, NM(38), SITE(161183)), add(x_106516, Value((num(get(self, NM(435), SITE(161184))) * 0.5))), Value(0.2), Value(({ double t251889 = (num(v_106517) * 0.8); (t251889 + (truthy(({ const Value t251888 = get(self, NM(1092), SITE(161185)); truthy(t251888) ? t251888 : Value(less(v_106517, Value(3.0), 0)); })) ? (-num(({ const Value t251887[] = {Value(0.9), Value(1.5)}; call(G.between4_4576, undefined, t251887, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(83), SITE(161186)), TX(769)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t251885, NM(3464), SITE(161187), t251886, uint32_t(8)); }); }); set(self, NM(38), t251890, SITE(161188)); t251890; });
(void)({ const double t251891 = Jmax(num(get(self, NM(2431), SITE(161189))), 0.6); set(self, NM(2431), Value(t251891), SITE(161190)); t251891; });
}
}
if ((equal(mode_106515, Value(2.0)) && chain3_106518)) {
(void)({ const Value t251892 = self; ({ const Value t251893[] = {get(G.BIT_4582, NM(3787), SITE(161191)), add(x_106516, Value((num(get(self, NM(435), SITE(161192))) * 0.4))), Value(0.3), Value((num(v_106517) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t251892, NM(3464), SITE(161193), t251893, uint32_t(7)); }); });
}
if (equal(mode_106515, Value(3.0))) {
(void)({ const double t251894 = 1.0; set(self, NM(3762), Value(t251894), SITE(161194)); t251894; });
}
(void)({ const Value t251895 = get(self, NM(2040), SITE(161195)); const Value t251897 = get(t251895, NM(3780), SITE(161196)); const Value t251898 = add(t251897, Value((equal(mode_106515, Value(2.0)) ? (-0.6) : (-0.3)))); set(t251895, NM(3780), t251898, SITE(161197)); t251898; });
return undefined;
}
// piece 153508
Value w18066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106993 = c[0]; Value ox_106994 = c[1]; Value y_106995 = c[2]; Value k_106996 = c[3]; Value o_106997 = c[4]; Value a2_106998 = c[5]; Value b_106999 = c[6]; Value a22_107000 = c[7]; Value b2_107001 = c[8]; Value y02_107002 = c[9]; Value y12_107003 = c[10]; Value h0_107004 = c[11]; Value h1_107005 = c[12]; 
if (((num(b_106999) - num(a2_106998)) < 0.01)) {
return undefined;
}
double sx_107006 = ({ double t253651 = (num(b2_107001) - num(a22_107000)); (t253651 / (num(b_106999) - num(a2_106998))); }); double sh4_107007 = ({ double t253652 = (-(num(h1_107005) - num(h0_107004))); (t253652 / (num(b_106999) - num(a2_106998))); }); Value A3_107008 = add(ox_106994, Value((num(a2_106998) * num(k_106996))));
(void)({ const Value t253653 = x_106993; invoke(t253653, NM(35), SITE(162660), nullptr, uint32_t(0)); });
(void)({ const Value t253654 = x_106993; ({ const Value t253655[] = {Value(sx_107006), Value(sh4_107007), Value(0.0), Value(1.0), Value(({ Value t253656 = add(ox_106994, Value((num(a22_107000) * num(k_106996)))); (num(t253656) - (num(A3_107008) * sx_107006)); })), Value(({ double t253657 = ((-num(h0_107004)) * num(k_106996)); (t253657 - (num(A3_107008) * sh4_107007)); }))}; invoke(t253654, NM(1536), SITE(162661), t253655, uint32_t(6)); }); });
(void)({ const Value t253658 = x_106993; invoke(t253658, NM(119), SITE(162662), nullptr, uint32_t(0)); });
(void)({ const Value t253659 = x_106993; ({ const Value t253660[] = {Value((num(A3_107008) - 0.6)), Value((num(y_106995) - (num(y12_107003) * num(k_106996)))), Value((((num(b_106999) - num(a2_106998)) * num(k_106996)) + 1.2)), Value(({ double t253661 = ((num(y12_107003) - num(y02_107002)) * num(k_106996)); (t253661 + (truthy(y02_107002) ? 0.6 : 6.0)); }))}; invoke(t253659, NM(120), SITE(162663), t253660, uint32_t(4)); }); });
(void)({ const Value t253662 = x_106993; invoke(t253662, NM(121), SITE(162664), nullptr, uint32_t(0)); });
(void)f301(x_106993, get(self, NM(532), SITE(162665)), ox_106994, y_106995, k_106996, o_106997);
(void)({ const Value t253663 = x_106993; invoke(t253663, NM(40), SITE(162666), nullptr, uint32_t(0)); });
return undefined;
}
// P15 154558
Value f18135(double u_107608, double v_107609, double w_107610, Value E12_107611, Value E2_107612, Value E32_107613, double dx_107583, double dy_107584, double dz_107585) { 
return listed({Value(({ double t255250 = ({ double t255249 = (dx_107583 + (num(element(E12_107611, 0.0)) * u_107608)); (t255249 + (num(element(E2_107612, 0.0)) * v_107609)); }); (t255250 + (num(element(E32_107613, 0.0)) * w_107610)); })), Value(({ double t255252 = ({ double t255251 = (dy_107584 + (num(element(E12_107611, 1.0)) * u_107608)); (t255251 + (num(element(E2_107612, 1.0)) * v_107609)); }); (t255252 + (num(element(E32_107613, 1.0)) * w_107610)); })), Value(({ double t255254 = ({ double t255253 = (dz_107585 + (num(element(E12_107611, 2.0)) * u_107608)); (t255253 + (num(element(E2_107612, 2.0)) * v_107609)); }); (t255254 + (num(element(E32_107613, 2.0)) * w_107610)); }))});
}
// spray 155032
Value w18184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107858 = c[0]; 
Value A3_107859 = get(self, NM(1510), SITE(164542)); Value H7_107860 = ({ Value t255744; t255744 = ({ const Value t255746 = ({ const Value t255745 = A3_107859; if (t255745.none()) goto L255743; get(t255745, NM(1204), SITE(164543)); }); if (t255746.none()) goto L255743; get(t255746, NM(504), SITE(164544)); }); L255743: t255744; });
if (truthy(({ const Value t255749 = ({ const bool t255747 = (!truthy(H7_107860) || less(v_107858, Value(12.0), 0)); t255747 ? Value(t255747) : get(H7_107860, NM(695), SITE(164545)); }); truthy(t255749) ? t255749 : Value(less(({ const Value t255748 = get(H7_107860, NM(729), SITE(164546)); truthy(t255748) ? t255748 : Value(0.0); }), Value(0.25), 0)); }))) {
return Value(0.0);
}
double s2_107861 = 0.0;
for (Walk t255750(get(get(A3_107859, NM(1195), SITE(164547)), NM(117), SITE(164548))); t255750.next();) { Value q2_107862 = t255750.now();
if (truthy(({ const Value t255756 = ({ const Value t255754 = ({ const Value t255752 = ({ const Value t255751 = get(q2_107862, NM(171), SITE(164549)); !truthy(t255751) ? t255751 : Value(less(get(q2_107862, NM(473), SITE(164550)), Value(2.0), 1)); }); !truthy(t255752) ? t255752 : Value(less(get(q2_107862, NM(473), SITE(164551)), Value(45.0), 0)); }); !truthy(t255754) ? t255754 : Value(less(({ const Value t255753 = get(get(q2_107862, NM(171), SITE(164552)), NM(370), SITE(164553)); !t255753.none() ? t255753 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t255756) ? t255756 : Value((std::fabs(num(({ const Value t255755 = get(q2_107862, NM(3857), SITE(164554)); !t255755.none() ? t255755 : Value(0.0); }))) < 9.0)); }))) {
{
double big4_107863 = (less(({ Value t255758; t255758 = ({ const Value t255759 = get(q2_107862, NM(124), SITE(164555)); if (t255759.none()) goto L255757; get(t255759, NM(140), SITE(164556)); }); L255757: t255758; }), Value(2.4), 1) ? 1.0 : 0.35);
(void)(s2_107861 = ({ double t255763 = s2_107861; Jmax(t255763, ({ double t255762 = (big4_107863 * (1.0 - (num(get(q2_107862, NM(473), SITE(164557))) / 45.0))); (t255762 * num(({ const Value t255760[] = {Value(((num(({ const Value t255761 = get(get(q2_107862, NM(171), SITE(164558)), NM(296), SITE(164559)); truthy(t255761) ? t255761 : Value(0.0); })) - 10.0) / 16.0))}; call(G.clamp22_5115, undefined, t255760, uint32_t(1)); }))); })); }));
}
}
}
return Value(({ double t255765 = s2_107861; (t255765 * num(({ const Value t255764[] = {Value(((num(get(H7_107860, NM(729), SITE(164560))) - 0.2) * 1.6))}; call(G.clamp22_5115, undefined, t255764, uint32_t(1)); }))); }));
}
// function 155680
Value w18228(const Call& c) { (void)c;   const Value cab3_108163 = c.fn->held_()[0];  Value q3_108178 = c[0]; 
return ({ const Value t257117 = cab3_108163; truthy(t257117) ? t257117 : Value(equal(element(q3_108178, 0.0), TX(5198))); });
}
// function 156188
Value w18296(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_108349 = c.fn->held_()[0];  Value e_108350 = c[0]; 
Value b_108351 = ({ const Value t257589 = get(e_108350, NM(3890), SITE(166403)); ({ const Value t257590[] = {TX(14143)}; invoke(t257589, NM(2614), SITE(166404), t257590, uint32_t(1)); }); });
if (truthy(({ Value t257592; t257592 = get(({ const Value t257593 = b_108351; if (t257593.none()) goto L257591; get(t257593, NM(105), SITE(166405)); }), NM(78), SITE(166406)); L257591: t257592; }))) {
{
(void)({ const Value t257594 = get(app_108349, NM(1645), SITE(166407)); ({ const Value t257595[] = {TX(14144), get(get(b_108351, NM(105), SITE(166408)), NM(78), SITE(166409))}; invoke(t257594, NM(76), SITE(166410), t257595, uint32_t(2)); }); });
(void)({ const Value t257596 = self; ({ const Value t257597[] = {get(self, NM(532), SITE(166411))}; invoke(t257596, NM(137), SITE(166412), t257597, uint32_t(1)); }); });
}
} else {
if (truthy(b_108351)) {
{
(void)({ const Value t257598 = app_108349; ({ const Value t257599[] = {Value(num(get(get(b_108351, NM(105), SITE(166413)), NM(532), SITE(166414))))}; invoke(t257598, NM(1137), SITE(166415), t257599, uint32_t(1)); }); });
(void)({ const Value t257600 = self; ({ const Value t257601[] = {Value(num(get(get(b_108351, NM(105), SITE(166416)), NM(532), SITE(166417))))}; invoke(t257600, NM(137), SITE(166418), t257601, uint32_t(1)); }); });
}
}
}
return undefined;
}
// setup 156476
Value w18338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258033 = c[0]; if (t258033.undef()) t258033 = TX(52); Value to2_108477 = t258033; 
Value e_108478 = ({ const Value t258038 = ({ const Value t258034 = get(self, NM(488), SITE(166873)); ({ const Value t258035[] = {TX(14255)}; invoke(t258034, NM(2586), SITE(166874), t258035, uint32_t(1)); }); }); truthy(t258038) ? t258038 : ({ const Value t258036 = get(self, NM(488), SITE(166875)); ({ const Value t258037[] = {TX(14256)}; invoke(t258036, NM(2586), SITE(166876), t258037, uint32_t(1)); }); }); }); Value b_108479 = ({ const Value t258039 = global(NM(5), SITE(166877)); ({ const Value t258040[] = {TX(14257)}; invoke(t258039, NM(41), SITE(166878), t258040, uint32_t(1)); }); });
(void)({ const Value t258041 = TX(14258); set(b_108479, NM(2566), t258041, SITE(166879)); t258041; });
(void)({ const Value t258042 = glue({TX(14259), to2_108477, TX(5098), (equal(to2_108477, TX(52)) ? TX(14260) : TX(14261)), TX(5149)}); set(b_108479, NM(108), t258042, SITE(166880)); t258042; });
(void)({ const Value t258043 = e_108478; ({ const Value t258044[] = {b_108479}; invoke(t258043, NM(1299), SITE(166881), t258044, uint32_t(1)); }); });
(void)({ const Value t258045 = b_108479; ({ const Value t258046[] = {made(SHAPE(2531), {TX(3027)})}; invoke(t258045, NM(3897), SITE(166882), t258046, uint32_t(1)); }); });
return undefined;
}
// closed 158625
Value w18506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_109222 = get(self, NM(2608), SITE(168821));
if (truthy(({ const Value t260086 = L5_109222; !truthy(t260086) ? t260086 : get(self, NM(220), SITE(168822)); }))) {
(void)({ const Value t260087 = L5_109222; ({ const Value t260088[] = {TX(13)}; invoke(t260087, NM(634), SITE(168823), t260088, uint32_t(1)); }); });
} else {
(void)({ const Value t260089 = null; set(self, NM(2608), t260089, SITE(168824)); t260089; });
}
(void)({ const bool t260091 = ({ const bool t260090 = false; set(self, NM(1893), Value(t260090), SITE(168825)); t260090; }); set(self, NM(1892), Value(t260091), SITE(168826)); t260091; });
(void)({ const Value t260092 = null; set(self, NM(142), t260092, SITE(168827)); t260092; });
(void)({ const Value t260093 = self; invoke(t260093, NM(778), SITE(168828), nullptr, uint32_t(0)); });
return undefined;
}
// function 160103
Value w18686(const Call& c) { (void)c;     Value e_109732 = c[0]; 
return Value(({ double t262303 = ({ double t262302 = ({ Value t262299 = ({ const Value t262295 = e_109732; ({ const Value t262296[] = {TX(2056)}; invoke(t262295, NM(81), SITE(171018), t262296, uint32_t(1)); }); }); (num(t262299) * num(({ const Value t262297 = e_109732; ({ const Value t262298[] = {Value(0.0), Value(5.0)}; invoke(t262297, NM(624), SITE(171019), t262298, uint32_t(2)); }); }))); }); (t262302 * (0.35 + (0.4 * num(({ const Value t262300 = e_109732; ({ const Value t262301[] = {Value(255.0), Value(310.0)}; invoke(t262300, NM(652), SITE(171020), t262301, uint32_t(2)); }); }))))); }); (t262303 * double(less(get(e_109732, NM(140), SITE(171021)), Value(1700.0), 0))); }));
}
// function 160316
Value w18877(const Call& c) { (void)c;     Value e_109926 = c[0]; 
return Value(1.0);
}
// function 160464
Value w18972(const Call& c) { (void)c;     Value e_110026 = c[0]; 
return Value(({ double t264148 = ({ double t264146 = (0.4 * num(({ const Value t264142 = e_110026; ({ const Value t264143[] = {TX(600), TX(486), TX(3654)}; invoke(t264142, NM(81), SITE(171930), t264143, uint32_t(3)); }); }))); (t264146 + (0.7 * num(({ const Value t264144 = e_110026; ({ const Value t264145[] = {Value(1500.0)}; invoke(t264144, NM(450), SITE(171931), t264145, uint32_t(1)); }); })))); }); (t264148 * ({ double t264147 = (0.4 + (0.8 * num(get(e_110026, NM(426), SITE(171932))))); (t264147 + (0.9 * num(get(e_110026, NM(549), SITE(171933))))); })); }));
}
// between 160551
Value w19031(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t264597 = listOf(c[0]); Value a2_110087 = element(t264597, 0.0); Value b_110088 = element(t264597, 1.0); 
return add(a2_110087, Value(({ double t264599 = (num(b_110088) - num(a2_110087)); (t264599 * num(({ const Value t264598 = self; invoke(t264598, NM(1391), SITE(172202), nullptr, uint32_t(0)); }))); })));
}
// function 161603
Value w19155(const Call& c) { (void)c;   const Value H7_110564 = c.fn->held_()[0];  Value a2_110581 = c[0]; Value b_110582 = c[1]; 
return Value(({ Value t266472 = element(element(H7_110564, b_110582), 1.0); (num(t266472) - num(element(element(H7_110564, a2_110581), 1.0))); }));
}
// function 162558
Value w19254(const Call& c) { (void)c;      
return Value(object());
}
// function 162826
Value w19327(const Call& c) { (void)c;     Value c2_111189 = c[0]; 
return get(c2_111189, NM(2768), SITE(175707));
}
// function 163238
Value w19385(const Call& c) { (void)c;     Value v_111373 = c[0]; 
return Value(!equal(v_111373, ({ 0.0; undefined; })));
}
// function 163589
Value w19404(const Call& c) { (void)c;     Value q2_111539 = c[0]; 
return Value((({ Value t269451 = element(q2_111539, 1.0); !equal(t269451, ({ 0.0; undefined; })); }) && less(element(q2_111539, 0.0), Value(300.0), 1)));
}
// function 164266
Value w19449(const Call& c) { (void)c;     Value v_111796 = c[0]; 
return ({ const Value t270364 = ({ const Value t270362 = Value(num(v_111796)); ({ const Value t270363[] = {Value(16.0)}; invoke(t270362, NM(1202), SITE(177345), t270363, uint32_t(1)); }); }); ({ const Value t270365[] = {Value(2.0), TX(10)}; invoke(t270364, NM(1203), SITE(177346), t270365, uint32_t(2)); }); });
}
// wires 164295
Value w19459(const Call& c) { (void)c;      
return null;
}
// clock3 165491
Value w19592(const Call& c) { (void)c;     Value t_112561 = c[0]; 
return (looseEqual(t_112561, null) ? TX(2921) : (less(t_112561, Value(60.0), 3) ? glue({Value(std::floor((num(t_112561) / 60.0))), TX(115), ({ const Value t271921 = ({ const Value t271919 = Value(Jmod(num(t_112561), 60.0)); ({ const Value t271920[] = {Value(1.0)}; invoke(t271919, NM(437), SITE(178696), t271920, uint32_t(1)); }); }); ({ const Value t271922[] = {Value(4.0), TX(10)}; invoke(t271921, NM(1203), SITE(178697), t271922, uint32_t(2)); }); })}) : ({ const Value t271923 = t_112561; ({ const Value t271924[] = {Value(1.0)}; invoke(t271923, NM(437), SITE(178698), t271924, uint32_t(1)); }); })));
}
// keepRight 165560
Value w19599(const Call& c) { Globals& G = *now_; (void)c;     Value D11_112580 = c[0]; Value T6_112581 = c[1]; Value v_112582 = c[2]; 
Value f3_112583 = get(D11_112580, NM(685), SITE(178717));
(void)({ const Value t271951 = ({ const bool t271950 = !truthy(get(D11_112580, NM(638), SITE(178718))); !t271950 ? Value(t271950) : ({ const bool t271949 = less(get(T6_112581, NM(143), SITE(178719)), Value(0.7), 1); t271949 ? Value(t271949) : ({ const bool t271948 = less(get(T6_112581, NM(143), SITE(178720)), Value(0.2), 1); !t271948 ? Value(t271948) : ({ const Value t271946 = get(T6_112581, NM(117), SITE(178721)); ({ const Value t271947[] = {Value(function(w19600, "", 1, {T6_112581, v_112582}, 2))}; invoke(t271946, NM(73), SITE(178722), t271947, uint32_t(1)); }); }); }); }); }); set(D11_112580, NM(1291), t271951, SITE(178723)); t271951; });
if (truthy(({ const Value t271954 = ({ const Value t271952 = get(D11_112580, NM(1291), SITE(178724)); !truthy(t271952) ? t271952 : get(D11_112580, NM(610), SITE(178725)); }); !truthy(t271954) ? t271954 : Value(({ Value t271953 = get(f3_112583, NM(3973), SITE(178726)); less(t271953, Value(Jmax(6.0, (num(v_112582) * 0.3))), 0); })); }))) {
(void)({ const Value t271955 = D11_112580; invoke(t271955, NM(674), SITE(178727), nullptr, uint32_t(0)); });
}
(void)({ const Value t271960 = ({ const bool t271959 = less(v_112582, Value(0.0), 1); !t271959 ? Value(t271959) : (truthy(get(D11_112580, NM(638), SITE(178734))) ? Value((less(get(D11_112580, NM(442), SITE(178728)), Value(2.6), 0) && ({ Value t271956 = get(f3_112583, NM(12), SITE(178729)); less(t271956, get(G.STOP_1423, NM(428), SITE(178730)), 1); }))) : ({ const Value t271958 = get(D11_112580, NM(610), SITE(178731)); !truthy(t271958) ? t271958 : Value((equal(get(f3_112583, NM(754), SITE(178732)), TX(265)) || ({ Value t271957 = get(f3_112583, NM(3973), SITE(178733)); less(t271957, Value((num(v_112582) * 12.0)), 0); }))); })); }); set(T6_112581, NM(1149), t271960, SITE(178735)); t271960; });
(void)({ const Value t271961 = (truthy(get(D11_112580, NM(638), SITE(178739))) ? (less(get(D11_112580, NM(442), SITE(178736)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T6_112581, NM(1149), SITE(178738))) ? Value(Jmax(0.0, num(get(f3_112583, NM(3973), SITE(178737))))) : ({ 0.0; undefined; }))); set(T6_112581, NM(781), t271961, SITE(178740)); t271961; });
if (truthy(get(T6_112581, NM(1149), SITE(178741)))) {
{
(void)({ const bool t271962 = false; set(T6_112581, NM(12), Value(t271962), SITE(178742)); t271962; });
(void)({ const double t271963 = 0.0; set(T6_112581, NM(1136), Value(t271963), SITE(178743)); t271963; });
(void)({ const double t271964 = 0.0; set(get(T6_112581, NM(1520), SITE(178744)), NM(753), Value(t271964), SITE(178745)); t271964; });
}
}
if (!truthy(({ const Value t271966 = get(T6_112581, NM(1149), SITE(178746)); !truthy(t271966) ? t271966 : ({ const Value t271965 = get(D11_112580, NM(638), SITE(178747)); truthy(t271965) ? t271965 : Value(less(get(f3_112583, NM(3973), SITE(178748)), Value(130.0), 0)); }); }))) {
return null;
}
Value r4_112584 = null;
for (Walk t271967(get(T6_112581, NM(117), SITE(178749))); t271967.next();) { Value o_112586 = t271967.now();
if (((((less(get(o_112586, NM(370), SITE(178750)), Value(0.0), 1) && !truthy(get(o_112586, NM(757), SITE(178751)))) && less(get(o_112586, NM(81), SITE(178752)), Value(0.6), 0)) && less(get(o_112586, NM(81), SITE(178753)), Value((-1.3)), 1)) && ({ Value t271968 = get(o_112586, NM(103), SITE(178754)); less(t271968, get(T6_112581, NM(103), SITE(178755)), 1); }))) {
{
double d_112587 = ({ double t271971 = ({ Value t271969 = get(o_112586, NM(103), SITE(178756)); (num(t271969) - num(get(T6_112581, NM(103), SITE(178757)))); }); (t271971 - (num(({ Value t271970 = get(o_112586, NM(85), SITE(178758)); add(t271970, get(T6_112581, NM(85), SITE(178759))); })) / 2.0)); });
if (((d_112587 < 90.0) && (!truthy(r4_112584) || less(Value(d_112587), get(r4_112584, NM(473), SITE(178760)), 0)))) {
(void)(r4_112584 = made(SHAPE(2698), {Value(d_112587), get(o_112586, NM(296), SITE(178761))}));
}
}
}
}
return r4_112584;
}
// busy 166271
Value w19650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(2349), SITE(179651)), Value(4.0), 0));
}
// rnd 167641
Value w19755(const Call& c) { Globals& G = *now_; (void)c;   const Value o_113379 = c.fn->held_()[0]; Box* n3_113382 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t274782[] = {get(o_113379, NM(1134), SITE(181563)), Value(77.0), (n3_113382->v = Value((num(n3_113382->v) + 1.0)))}; call(G.hash_268, undefined, t274782, uint32_t(3)); });
}
// paint 168475
Value w19833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113696 = c[0]; 
Box* wedge2_113732 = box();
Box* pour_113739 = box();
Box* fuel2_113740 = box();
Box* level2_113742 = box();
if (truthy(({ const bool t276112 = !truthy(({ const Value t276107 = get(self, NM(1850), SITE(183206)); !truthy(t276107) ? t276107 : get(self, NM(1603), SITE(183207)); })); !t276112 ? Value(t276112) : ({ const Value t276108 = get(get(self, NM(103), SITE(183208)), NM(721), SITE(183209)); ({ const Value t276109[] = {({ const Value t276110 = G.TICK_248; invoke(t276110, NM(81), SITE(183210), nullptr, uint32_t(0)); }), ({ const Value t276111 = get(t_113696, NM(1527), SITE(183211)); !t276111.none() ? t276111 : Value((num(get(t_113696, NM(1992), SITE(183212))) / 3.6)); })}; invoke(t276108, NM(655), SITE(183213), t276109, uint32_t(2)); }); }); }))) {
(void)({ const Value t276113 = get(self, NM(103), SITE(183214)); invoke(t276113, NM(1961), SITE(183215), nullptr, uint32_t(0)); });
}
Value x_113697 = ({ const Value t276114 = get(self, NM(103), SITE(183216)); invoke(t276114, NM(1293), SITE(183217), nullptr, uint32_t(0)); });
if ((!truthy(x_113697) || !truthy(get(self, NM(515), SITE(183218))))) {
return undefined;
}
const Value t276115 = get(self, NM(103), SITE(183219)); needObject(t276115); Value w_113698 = get(t276115, NM(4), SITE(183220)); Value h4_113699 = get(t276115, NM(140), SITE(183221)); Value i_113700 = ({ const Value t276116 = get(self, NM(3871), SITE(183222)); invoke(t276116, NM(1146), SITE(183223), nullptr, uint32_t(0)); }); Value g_113701 = ({ const Value t276117 = get(self, NM(3871), SITE(183224)); invoke(t276117, NM(4213), SITE(183225), nullptr, uint32_t(0)); }); bool mph_113702 = less(get(G.U_21, NM(152), SITE(183226)), Value(1.0), 0);
(void)({ g_113701; undefined; });
(void)({ const Value t276118 = self; ({ const Value t276119[] = {i_113700}; invoke(t276118, NM(1088), SITE(183227), t276119, uint32_t(1)); }); });
(void)({ const Value t276121 = ({ const Value t276120 = get(t_113696, NM(1527), SITE(183228)); !t276120.none() ? t276120 : Value((num(get(t_113696, NM(1992), SITE(183229))) / 3.6)); }); set(self, NM(1119), t276121, SITE(183230)); t276121; });
Value f3_113703 = ({ const Value t276122 = self; invoke(t276122, NM(386), SITE(183231), nullptr, uint32_t(0)); }); Value much2_113704 = get(G.HUD_71, NM(474), SITE(183232)); Value two11_113705 = ({ const bool t276125 = (less(h4_113699, Value(170.0), 1) && ({ Value t276123 = get(t_113696, NM(4266), SITE(183233)); !equal(t276123, ({ 0.0; undefined; })); })); !t276125 ? Value(t276125) : ({ const bool t276124 = !truthy(much2_113704); t276124 ? Value(t276124) : get(f3_113703, NM(62), SITE(183234)); }); }); Value cabin__113706 = ({ const bool t276128 = ((!truthy(get(f3_113703, NM(62), SITE(183235))) && less(much2_113704, Value(0.0), 1)) && less(much2_113704, Value(3.0), 0)); !t276128 ? Value(t276128) : ({ const Value t276126 = get(get(global(NM(5), SITE(183236)), NM(6), SITE(183237)), NM(18), SITE(183238)); ({ const Value t276127[] = {TX(5117)}; invoke(t276126, NM(2097), SITE(183239), t276127, uint32_t(1)); }); }); }); double prof_113707 = (truthy(({ const Value t276135 = ({ const Value t276134 = ({ const Value t276133 = ({ const Value t276132 = get(get(self, NM(76), SITE(183244)), NM(656), SITE(183245)); !truthy(t276132) ? t276132 : Value(less(much2_113704, Value(2.0), 0)); }); !truthy(t276133) ? t276133 : Value(less(h4_113699, Value(190.0), 1)); }); !truthy(t276134) ? t276134 : Value(!truthy(get(f3_113703, NM(62), SITE(183246)))); }); !truthy(t276135) ? t276135 : Value(less(global(NM(10), SITE(183247)), Value(680.0), 1)); })) ? (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? (truthy(get(f3_113703, NM(434), SITE(183240))) ? 75.0 : 67.0) : (truthy(cabin__113706) ? (107.0 + (truthy(get(self, NM(2540), SITE(183241))) ? 36.0 : 0.0)) : 62.0)) : (truthy(({ const Value t276131 = ({ const Value t276130 = ({ const Value t276129 = get(self, NM(2540), SITE(183242)); !truthy(t276129) ? t276129 : Value(less(much2_113704, Value(2.0), 0)); }); !truthy(t276130) ? t276130 : Value(less(h4_113699, Value(190.0), 1)); }); !truthy(t276131) ? t276131 : Value(!truthy(get(f3_113703, NM(62), SITE(183243)))); })) ? 26.0 : 0.0)); double info_113708 = (truthy(two11_113705) ? 38.0 : (truthy(cabin__113706) ? (less(much2_113704, Value(1.0), 1) ? 0.0 : (truthy(prof_113707) ? 22.0 : (less(global(NM(10), SITE(183248)), Value(680.0), 1) ? 40.0 : 44.0))) : (truthy(({ const bool t276136 = less(much2_113704, Value(1.0), 1); t276136 ? Value(t276136) : call(G.few_83, undefined, nullptr, uint32_t(0)); })) ? 0.0 : 20.0))); Value lie2_113709 = (truthy(get(f3_113703, NM(434), SITE(183251))) ? ({ Value t276139 = add(get(f3_113703, NM(434), SITE(183249)), Value(prof_113707)); add(t276139, Value((truthy(({ const Value t276138 = ({ const Value t276137 = get(self, NM(2540), SITE(183250)); !truthy(t276137) ? t276137 : cabin__113706; }); !truthy(t276138) ? t276138 : Value(less(much2_113704, Value(1.0), 1)); })) ? 36.0 : 0.0))); }) : Value(0.0)); Value H7_113710 = (truthy(get(f3_113703, NM(434), SITE(183252))) ? h4_113699 : Value((num(h4_113699) - prof_113707))); double foot8_113711 = (truthy(get(f3_113703, NM(62), SITE(183253))) ? (num(H7_113710) * 0.33) : 0.0);
{
Value wide4_113772 = ({ const Value t276142 = ({ const Value t276141 = ({ const Value t276140 = get(f3_113703, NM(62), SITE(183254)); !truthy(t276140) ? t276140 : Value(!truthy(get(f3_113703, NM(260), SITE(183255)))); }); !truthy(t276141) ? t276141 : Value(!truthy(get(f3_113703, NM(137), SITE(183256)))); }); !truthy(t276142) ? t276142 : get(f3_113703, NM(4259), SITE(183257)); }); double room9_113773 = (truthy(wide4_113772) ? ({ double t276148 = (num(get(get(f3_113703, NM(4259), SITE(183258)), NM(29), SITE(183259))) - 2.0); Jmin(t276148, ({ double t276147 = Jround((num(w_113698) * (truthy(({ const Value t276145 = G.SLIM3_5582; ({ const Value t276146[] = {i_113700}; invoke(t276145, NM(443), SITE(183261), t276146, uint32_t(1)); }); })) ? 0.48 : (truthy(({ const Value t276143 = G.PLATE_5583; ({ const Value t276144[] = {i_113700}; invoke(t276143, NM(443), SITE(183260), t276144, uint32_t(1)); }); })) ? 0.423 : (equal(i_113700, Value(15.0)) ? 0.396 : 0.406))))); (t276147 - Jround(num(get(get(f3_113703, NM(4259), SITE(183262)), NM(12), SITE(183263))))); })); }) : 0.0);
(void)({ Value t276150 = G.HUD_71; ({ const double t276149 = (((room9_113773 >= 186.0) && less(get(G.HUD_71, NM(2714), SITE(183264)), Value(3.0), 1)) ? room9_113773 : 0.0); set(t276150, NM(641), Value(t276149), SITE(183265)); t276149; }); });
(void)({ Value t276154 = G.HUD_71; ({ const double t276153 = (truthy(({ const Value t276152 = ({ const Value t276151 = wide4_113772; !truthy(t276151) ? t276151 : get(self, NM(1850), SITE(183266)); }); !truthy(t276152) ? t276152 : Value(equal(get(g_113701, NM(967), SITE(183267)), Value(0.0))); })) ? room9_113773 : 0.0); set(t276154, NM(647), Value(t276153), SITE(183268)); t276153; }); });
Value B14_113774 = get(get(global(NM(5), SITE(183269)), NM(6), SITE(183270)), NM(18), SITE(183271)); bool on14_113775 = less(call(G.eights_108, undefined, nullptr, uint32_t(0)), Value(0.0), 1);
if (!equal(({ const Value t276155 = B14_113774; ({ const Value t276156[] = {TX(60)}; invoke(t276155, NM(2097), SITE(183272), t276156, uint32_t(1)); }); }), Value(on14_113775))) {
(void)({ const Value t276157 = B14_113774; ({ const Value t276158[] = {TX(60), Value(!!on14_113775)}; invoke(t276157, NM(19), SITE(183273), t276158, uint32_t(2)); }); });
}
}
Value st6_113712 = ({ Obj* t276159 = object(37); t276159->put(NM(1520), get(self, NM(1850), SITE(183274))); t276159->put(NM(1521), ({ const Value t276160 = get(self, NM(4240), SITE(183275)); truthy(t276160) ? t276160 : Value(0.0); })); t276159->put(NM(57), (truthy(get(self, NM(1850), SITE(183276))) ? Value(900.0) : ({ 0.0; undefined; }))); t276159->put(NM(449), Value((({ Value t276161 = get(t_113696, NM(449), SITE(183277)); equal(t276161, ({ 0.0; undefined; })); }) || less(get(t_113696, NM(449), SITE(183278)), Value(0.0), 1)))); t276159->put(NM(103), get(self, NM(1912), SITE(183279))); t276159->put(NM(296), ({ const Value t276162 = get(t_113696, NM(1527), SITE(183280)); !t276162.none() ? t276162 : Value((num(get(t_113696, NM(1992), SITE(183281))) / 3.6)); })); t276159->put(NM(85), lengthOf(element(G.ART2_708, i_113700), SITE(183282))); t276159->put(NM(83), i_113700); t276159->put(NM(81), get(self, NM(81), SITE(183283))); t276159->put(NM(442), get(get(self, NM(1107), SITE(183284)), NM(442), SITE(183285))); t276159->put(NM(1413), get(get(self, NM(1107), SITE(183286)), NM(1413), SITE(183287))); t276159->put(NM(661), get(get(self, NM(1107), SITE(183288)), NM(862), SITE(183289))); t276159->put(NM(858), get(get(get(self, NM(1107), SITE(183290)), NM(2467), SITE(183291)), NM(858), SITE(183292))); t276159->put(NM(1580), get(self, NM(4267), SITE(183293))); t276159->put(NM(2222), (truthy(({ const Value t276163 = get(self, NM(2540), SITE(183296)); !truthy(t276163) ? t276163 : get(self, NM(2653), SITE(183297)); })) ? get(get(self, NM(2653), SITE(183294)), NM(394), SITE(183295)) : Value(0.0))); copyInto(t276159, (truthy(({ const Value t276168 = ({ Value t276165; t276165 = get(({ const Value t276166 = get(self, NM(2653), SITE(183307)); if (t276166.none()) goto L276164; get(t276166, NM(150), SITE(183308)); }), NM(710), SITE(183309)); L276164: t276165; }); !truthy(t276168) ? t276168 : ({ const Value t276167 = get(self, NM(2540), SITE(183310)); truthy(t276167) ? t276167 : get(self, NM(2651), SITE(183311)); }); })) ? made(SHAPE(2765), {get(get(get(self, NM(2653), SITE(183298)), NM(150), SITE(183299)), NM(858), SITE(183300)), Value((-num(get(get(get(self, NM(2653), SITE(183301)), NM(150), SITE(183302)), NM(862), SITE(183303))))), get(get(get(self, NM(2653), SITE(183304)), NM(150), SITE(183305)), NM(125), SITE(183306))}) : Value(object()))); t276159->put(NM(433), (truthy(get(f3_113703, NM(62), SITE(183318))) ? Value(({ Value t276169 = get(f3_113703, NM(433), SITE(183312)); (num(t276169) - (0.12 * num(get(self, NM(1059), SITE(183313))))); })) : (less(much2_113704, Value(2.0), 1) ? Value(0.64) : (less(H7_113710, Value(200.0), 1) ? Value((({ double t276172 = ({ double t276171 = ((num(H7_113710) - num(lie2_113709)) - info_113708); (t276171 - ({ double t276170 = (num(element(listed({Value(0.06), Value(0.11), Value(0.17)}), much2_113704)) * num(H7_113710)); Jmax(t276170, (14.0 + (74.0 * num(get(self, NM(1059), SITE(183314)))))); })); }); Jmin(t276172, num(((less(get(f3_113703, NM(159), SITE(183316)), Value(200.0), 1) && !truthy(get(self, NM(1850), SITE(183317)))) ? Value((num(get(f3_113703, NM(159), SITE(183315))) - 24.0)) : H7_113710))); }) / num(H7_113710))) : ({ 0.0; undefined; }))))); t276159->put(NM(450), Value((9.0 * num(get(self, NM(1059), SITE(183319)))))); t276159->put(NM(1461), Value(({ double t276176 = (truthy(get(f3_113703, NM(260), SITE(183320))) ? 1.16 : 1.0); (t276176 * (1.0 + ({ Value t276175 = get(self, NM(1059), SITE(183321)); (num(t276175) * num(({ const Value t276174 = ({ Value t276173 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t276173, get(self, NM(395), SITE(183322))); }); !t276174.none() ? t276174 : Value(0.0); }))); }))); }))); t276159->put(NM(256), get(self, NM(256), SITE(183323))); t276159->put(NM(1528), Value(function(w19834, "laid", 4, {i_113700, self}, 2))); t276159->put(NM(1972), ({ const Value t276177 = get(self, NM(2217), SITE(183324)); ({ const Value t276178[] = {t_113696, Value(0.0), Value(0.0)}; invoke(t276177, NM(184), SITE(183325), t276178, uint32_t(3)); }); })); t276159->put(NM(1162), Value(Jmin(1.0, ({ Value t276182 = ({ const Value t276179 = get(t_113696, NM(0), SITE(183326)); truthy(t276179) ? t276179 : Value(0.0); }); (num(t276182) / num(({ const Value t276181 = get(({ const Value t276180 = get(self, NM(3871), SITE(183327)); invoke(t276180, NM(2444), SITE(183328), nullptr, uint32_t(0)); }), NM(2006), SITE(183329)); truthy(t276181) ? t276181 : Value(7000.0); }))); })))); t276159->put(NM(1023), get(self, NM(2643), SITE(183330))); t276159->put(NM(685), get(self, NM(685), SITE(183331))); t276159->put(NM(1519), ({ const Value t276184 = self; Value t276183 = get(t276184, NM(1519), SITE(183332)); if (t276183.none()) { t276183 = ({ const Value t276185 = self; invoke(t276185, NM(1563), SITE(183334), nullptr, uint32_t(0)); }); set(t276184, NM(1519), t276183, SITE(183333)); } t276183; })); t276159->put(NM(1460), get(self, NM(1460), SITE(183335))); t276159->put(NM(180), get(self, NM(2650), SITE(183336))); t276159->put(NM(1061), ({ const Value t276186 = get(self, NM(4237), SITE(183337)); !truthy(t276186) ? t276186 : Value((std::fabs(num(get(t_113696, NM(1992), SITE(183338)))) > 1.0)); })); t276159->put(NM(197), ({ const Value t276188 = get(self, NM(197), SITE(183339)); !truthy(t276188) ? t276188 : made(SHAPE(2509), {(truthy(({ const Value t276187 = get(get(self, NM(197), SITE(183342)), NM(1495), SITE(183343)); !truthy(t276187) ? t276187 : Value(less(get(t_113696, NM(449), SITE(183344)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(197), SITE(183340)), NM(433), SITE(183341))), get(get(self, NM(197), SITE(183345)), NM(227), SITE(183346)), get(get(self, NM(197), SITE(183347)), NM(392), SITE(183348)), Value((less(get(t_113696, NM(449), SITE(183349)), Value(0.0), 1) && less(get(t_113696, NM(38), SITE(183350)), Value(0.0), 0)))}); })); t276159->put(NM(174), get(self, NM(633), SITE(183351))); t276159->put(NM(809), ({ Value t276190; t276190 = ({ const Value t276191 = get(self, NM(1231), SITE(183352)); if (t276191.none()) goto L276189; get(t276191, NM(428), SITE(183353)); }); L276189: t276190; })); t276159->put(NM(507), get(self, NM(507), SITE(183354))); t276159->put(NM(1087), (mph_113702 ? TX(1109) : ({ 0.0; undefined; }))); t276159->put(NM(843), ({ const Value t276193 = ({ Value t276192 = G.SHARE3_5574; element(t276192, get(get(self, NM(76), SITE(183355)), NM(843), SITE(183356))); }); !t276193.none() ? t276193 : Value(0.85); })); t276159->put(NM(677), get(g_113701, NM(677), SITE(183357))); t276159->put(NM(1146), Value(function(w19836, "car", 6, {i_113700, w_113698, H7_113710, self}, 2))); Value{t276159}; }); Value box11_113713 = made(SHAPE(2513), {Value(0.0), Value(0.0), w_113698, H7_113710, Value((truthy(get(get(self, NM(103), SITE(183360)), NM(394), SITE(183361))) ? (num(add(get(get(self, NM(103), SITE(183358)), NM(394), SITE(183359)), h4_113699)) - num(H7_113710)) : 0.0))}); Value flat12_113714 = Value(function(w19838, "flat12", 0, {x_113697, box11_113713, st6_113712, self}, 2)); Value r4_113715 = (truthy(({ const Value t276226 = get(self, NM(1850), SITE(183414)); !truthy(t276226) ? t276226 : get(self, NM(1603), SITE(183415)); })) ? ({ const Value t276194 = get(self, NM(1603), SITE(183362)); ({ const Value t276195[] = {x_113697, box11_113713, st6_113712, made(SHAPE(2766), {get(g_113701, NM(967), SITE(183363)), t_113696, (truthy(({ const Value t276199 = get(self, NM(2540), SITE(183366)); truthy(t276199) ? t276199 : get(self, NM(2651), SITE(183367)); })) ? ({ Value t276197; t276197 = ({ const Value t276198 = get(self, NM(2653), SITE(183364)); if (t276198.none()) goto L276196; get(t276198, NM(499), SITE(183365)); }); L276196: t276197; }) : ({ 0.0; undefined; })), lie2_113709, Value(({ double t276207 = (((equal(get(g_113701, NM(967), SITE(183369)), Value(2.0)) && less(much2_113704, Value(3.0), 0)) && less(get(f3_113703, NM(159), SITE(183370)), Value(200.0), 1)) ? ((num(H7_113710) - num(get(f3_113703, NM(159), SITE(183368)))) + 14.0) : 0.0); Jmax(t276207, num(({ Value t276206 = ({ Value t276205 = add(add(Value(((equal(much2_113704, Value(2.0)) && !truthy(get(f3_113703, NM(62), SITE(183375)))) ? (truthy(cabin__113706) ? (less(global(NM(10), SITE(183372)), Value(680.0), 1) ? 58.0 : (truthy(get(f3_113703, NM(260), SITE(183371))) ? 70.0 : 62.0)) : 20.0) : (truthy(({ const Value t276201 = ({ const Value t276200 = cabin__113706; !truthy(t276200) ? t276200 : Value(!truthy(prof_113707)); }); !truthy(t276201) ? t276201 : Value(less(global(NM(10), SITE(183374)), Value(680.0), 2)); })) ? (truthy(get(f3_113703, NM(260), SITE(183373))) ? 70.0 : 62.0) : info_113708))), lie2_113709), Value(4.0)); add(t276205, Value((truthy(({ const Value t276204 = ({ const Value t276203 = ({ const Value t276202 = get(self, NM(2540), SITE(183376)); !truthy(t276202) ? t276202 : get(f3_113703, NM(260), SITE(183377)); }); !truthy(t276203) ? t276203 : Value(equal(get(g_113701, NM(967), SITE(183378)), Value(2.0))); }); !truthy(t276204) ? t276204 : Value(!truthy(get(f3_113703, NM(62), SITE(183379)))); })) ? (!truthy(much2_113704) ? 40.0 : ((equal(much2_113704, Value(1.0)) && (prof_113707 < 30.0)) ? 72.0 : 0.0)) : 0.0))); }); add(t276206, (equal(get(g_113701, NM(967), SITE(183380)), Value(2.0)) ? call(G.stoop_70, undefined, nullptr, uint32_t(0)) : Value(0.0))); }))); })), Value((less(much2_113704, Value(2.0), 1) && !truthy(get(f3_113703, NM(62), SITE(183381))))), ({ Value t276209; t276209 = ({ const Value t276210 = get(self, NM(3871), SITE(183382)); const Value t276211 = get(t276210, NM(2444), SITE(183383)); if (t276211.none()) goto L276208; call(t276211, t276210, nullptr, uint32_t(0)); }); L276208: t276209; }), (truthy(({ const Value t276224 = ({ const Value t276222 = get(f3_113703, NM(434), SITE(183404)); !truthy(t276222) ? t276222 : Value(!equal(get(g_113701, NM(967), SITE(183405)), Value(2.0))); }); !truthy(t276224) ? t276224 : Value(!truthy(({ const Value t276223 = get(g_113701, NM(967), SITE(183406)); !truthy(t276223) ? t276223 : Value(less(get(element(G.ART2_708, i_113700), NM(42), SITE(183407)), Value(1.9), 2)); }))); })) ? Value((({ double t276216 = (num(h4_113699) * 0.2); Jmax(t276216, ({ double t276215 = ({ double t276213 = (less(get(element(G.ART2_708, i_113700), NM(42), SITE(183385)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART2_708, i_113700), NM(42), SITE(183384)), Value(1.9), 1) ? 0.48 : 0.4)); (t276213 * ({ double t276212 = (num(h4_113699) - num(get(f3_113703, NM(434), SITE(183386)))); (t276212 - (less(get(element(G.ART2_708, i_113700), NM(42), SITE(183388)), Value(1.9), 1) ? (less(global(NM(10), SITE(183387)), Value(680.0), 1) ? 62.0 : 0.0) : prof_113707)); })); }); Jmin(t276215, num((less(get(f3_113703, NM(159), SITE(183391)), Value(200.0), 1) ? Value(({ Value t276214 = get(f3_113703, NM(159), SITE(183389)); (num(t276214) - ((less(get(element(G.ART2_708, i_113700), NM(42), SITE(183390)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_113698))); })) : h4_113699))); })); }) / num(h4_113699))) : ((((!truthy(get(f3_113703, NM(62), SITE(183401))) && !truthy(much2_113704)) && !truthy(get(g_113701, NM(967), SITE(183402)))) && less(get(f3_113703, NM(159), SITE(183403)), Value(200.0), 1)) ? Value(({ double t276220 = (less(global(NM(10), SITE(183392)), Value(680.0), 1) ? 0.2 : 0.15); Jmax(t276220, ({ double t276219 = (({ double t276217 = (less(get(element(G.ART2_708, i_113700), NM(42), SITE(183394)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART2_708, i_113700), NM(42), SITE(183393)), Value(1.9), 1) ? 0.48 : 0.42)); (t276217 * (num(H7_113710) - info_113708)); }) / num(H7_113710)); Jmin(t276219, (({ Value t276218 = get(f3_113703, NM(159), SITE(183395)); (num(t276218) - ((less(get(element(G.ART2_708, i_113700), NM(42), SITE(183396)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_113698))); }) / num(H7_113710))); })); })) : (((!truthy(get(f3_113703, NM(62), SITE(183399))) && less(much2_113704, Value(3.0), 0)) && less(get(element(G.ART2_708, i_113700), NM(42), SITE(183400)), Value(1.9), 1)) ? Value(({ double t276221 = (less(get(element(G.ART2_708, i_113700), NM(42), SITE(183397)), Value(3.0), 1) ? 0.58 : 0.48); (t276221 * (less(global(NM(10), SITE(183398)), Value(680.0), 1) ? (1.0 - ((62.0 - prof_113707) / num(H7_113710))) : 1.0)); })) : ({ 0.0; undefined; })))), Value((((!truthy(get(f3_113703, NM(62), SITE(183408))) && less(much2_113704, Value(3.0), 0)) && less(get(element(G.ART2_708, i_113700), NM(42), SITE(183409)), Value(3.0), 1)) ? (num(w_113698) * 0.46) : 0.0)), get(f3_113703, NM(62), SITE(183410)), get(f3_113703, NM(260), SITE(183411)), Value(function(w19839, "floor", 0, {f3_113703}, 2)), Value((truthy(({ const Value t276225 = self; invoke(t276225, NM(498), SITE(183412), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat12_113714}; invoke(t276194, NM(451), SITE(183413), t276195, uint32_t(5)); }); }) : call(flat12_113714, undefined, nullptr, uint32_t(0)));
{
Value c2_113795 = ({ const Value t276228 = self; Value t276227 = get(t276228, NM(1073), SITE(183416)); if (!truthy(t276227)) { t276227 = construct(G.Cover_263, nullptr, uint32_t(0)); set(t276228, NM(1073), t276227, SITE(183417)); } t276227; });
if (less(({ const Value t276229 = c2_113795; ({ const Value t276230[] = {({ const Value t276232 = ({ const Value t276231 = get(self, NM(1850), SITE(183418)); !truthy(t276231) ? t276231 : Value(!truthy(get(self, NM(2603), SITE(183419)))); }); !truthy(t276232) ? t276232 : Value(!truthy(get(self, NM(143), SITE(183420)))); }), (truthy(({ const Value t276236 = get(self, NM(2540), SITE(183422)); !truthy(t276236) ? t276236 : ({ Value t276234; t276234 = ({ const Value t276235 = get(self, NM(1603), SITE(183423)); if (t276235.none()) goto L276233; get(t276235, NM(2373), SITE(183424)); }); L276233: t276234; }); })) ? null : get(self, NM(1603), SITE(183421))), (truthy(get(self, NM(2540), SITE(183427))) ? Value(0.0) : ({ const Value t276237 = get(t_113696, NM(1527), SITE(183425)); !t276237.none() ? t276237 : Value((num(get(t_113696, NM(1992), SITE(183426))) / 3.6)); })), ({ const Value t276239 = ({ const Value t276238 = get(self, NM(2656), SITE(183428)); !t276238.none() ? t276238 : get(self, NM(4246), SITE(183429)); }); !t276239.none() ? t276239 : Value(0.0); })}; invoke(t276229, NM(655), SITE(183430), t276230, uint32_t(4)); }); }), Value(0.0), 1)) {
{
Value C7_113796 = ({ const Value t276240 = get(self, NM(515), SITE(183431)); ({ const Value t276241[] = {get(self, NM(1912), SITE(183432))}; invoke(t276240, NM(455), SITE(183433), t276241, uint32_t(1)); }); }); Value q2_113797 = ({ const Value t276246 = ({ const Value t276244 = ({ const Value t276242 = listed({get(get(C7_113796, NM(329), SITE(183434)), NM(611), SITE(183435)), get(get(C7_113796, NM(329), SITE(183436)), NM(1469), SITE(183437))}); ({ const Value t276243[] = {Value(function(w19840, "", 1, {self}, 2))}; invoke(t276242, NM(16), SITE(183438), t276243, uint32_t(1)); }); }); ({ const Value t276245[] = {Value(function(w19841, "", 1, {}, 2))}; invoke(t276244, NM(208), SITE(183439), t276245, uint32_t(1)); }); }); truthy(t276246) ? t276246 : listed({Value(104.0), Value(112.0), Value(80.0)}); }); Value pick7_113798 = ({ Value t276248; t276248 = ({ const Value t276250 = ({ Value t276249 = G.GO3_5577; element(t276249, get(get(self, NM(76), SITE(183440)), NM(104), SITE(183441))); }); if (t276250.none()) goto L276247; ({ const Value t276251[] = {Value(function(w19842, "", 1, {C7_113796}, 2))}; invoke(t276250, NM(208), SITE(183442), t276251, uint32_t(1)); }); }); L276247: t276248; });
(void)({ const double t276252 = (truthy(get(f3_113703, NM(62), SITE(183443))) ? (num(H7_113710) * 0.42) : ((num(add(Value(Jmin(112.0, (num(H7_113710) * 0.3))), H7_113710)) - info_113708) / 2.0)); set(c2_113795, NM(58), Value(t276252), SITE(183444)); t276252; });
double lies4_113799 = Jmin(0.92, num(({ const Value t276253 = get(r4_113715, NM(559), SITE(183445)); truthy(t276253) ? t276253 : Value(0.0); }))); Value soil_113800 = ((lies4_113799 > 0.02) ? ({ const Value t276254 = q2_113797; ({ const Value t276255[] = {Value(function(w19843, "", 2, {Value(lies4_113799)}, 2))}; invoke(t276254, NM(16), SITE(183446), t276255, uint32_t(1)); }); }) : q2_113797);
(void)({ const Value t276256 = c2_113795; ({ const Value t276257[] = {x_113697, box11_113713, get(r4_113715, NM(189), SITE(183447)), ({ Value t276259; t276259 = ({ const Value t276260 = get(r4_113715, NM(189), SITE(183448)); if (t276260.none()) goto L276258; const Value t276261 = get(t276260, NM(193), SITE(183449)); if (t276261.none()) goto L276258; ({ const Value t276262[] = {soil_113800}; call(t276261, t276260, t276262, uint32_t(1)); }); }); L276258: t276259; }), ({ const Value t276266 = ({ Value t276264; t276264 = ({ const Value t276265 = get(self, NM(1603), SITE(183450)); if (t276265.none()) goto L276263; get(t276265, NM(506), SITE(183451)); }); L276263: t276264; }); !t276266.none() ? t276266 : Value((truthy(get(f3_113703, NM(62), SITE(183452))) ? 0.3 : 0.5)); }), ({ const Value t276279 = ({ const Value t276278 = ({ const Value t276277 = ({ Value t276268; t276268 = get(({ const Value t276269 = get(self, NM(2540), SITE(183453)); if (t276269.none()) goto L276267; get(t276269, NM(1831), SITE(183454)); }), NM(91), SITE(183455)); L276267: t276268; }); truthy(t276277) ? t276277 : (truthy(({ const Value t276276 = ({ const Value t276274 = get(self, NM(4220), SITE(183457)); !truthy(t276274) ? t276274 : Value(({ Value t276273 = element(get(self, NM(4220), SITE(183458)), 2.0); equal(t276273, get(get(self, NM(76), SITE(183459)), NM(104), SITE(183460))); })); }); !truthy(t276276) ? t276276 : Value((std::fabs(({ Value t276275 = element(get(self, NM(4220), SITE(183461)), 0.0); (num(t276275) - num(get(self, NM(1912), SITE(183462)))); })) < 60.0)); })) ? element(get(self, NM(4220), SITE(183456)), 1.0) : ({ Value t276271; t276271 = ({ const Value t276272 = pick7_113798; if (t276272.none()) goto L276270; element(t276272, 1.0); }); L276270: t276271; })); }); truthy(t276278) ? t276278 : get(get(C7_113796, NM(329), SITE(183463)), NM(91), SITE(183464)); }); truthy(t276279) ? t276279 : TX(2); }), Value(Jmod(num(get(C7_113796, NM(461), SITE(183465))), 9973.0)), get(c2_113795, NM(58), SITE(183466))}; invoke(t276256, NM(451), SITE(183467), t276257, uint32_t(8)); }); });
}
}
}
(void)({ const Value t276280 = get(r4_113715, NM(188), SITE(183468)); set(self, NM(4225), t276280, SITE(183469)); t276280; });
(void)({ const bool t276282 = ({ Value t276281 = get(r4_113715, NM(1530), SITE(183470)); less(t276281, Value((truthy(get(self, NM(65), SITE(183471))) ? 0.12 : 0.3)), 1); }); set(self, NM(65), Value(t276282), SITE(183472)); t276282; });
(void)({ const Value t276283 = get(r4_113715, NM(1530), SITE(183473)); set(self, NM(1530), t276283, SITE(183474)); t276283; });
(void)({ const Value t276285 = (truthy(get(r4_113715, NM(189), SITE(183478))) ? ({ const Value t276284[] = {get(r4_113715, NM(189), SITE(183475)), get(self, NM(515), SITE(183476)), get(self, NM(1912), SITE(183477))}; call(G.within_349, undefined, t276284, uint32_t(3)); }) : null); set(self, NM(732), t276285, SITE(183479)); t276285; });
(void)({ const Value t276286 = get(r4_113715, NM(190), SITE(183480)); set(self, NM(190), t276286, SITE(183481)); t276286; });
(void)({ const Value t276287 = get(r4_113715, NM(372), SITE(183482)); set(self, NM(372), t276287, SITE(183483)); t276287; });
(void)({ const Value t276288 = get(r4_113715, NM(66), SITE(183484)); set(self, NM(66), t276288, SITE(183485)); t276288; });
(void)({ const Value t276291 = ({ const Value t276290 = self; Value t276289 = get(t276290, NM(2201), SITE(183486)); if (!truthy(t276289)) { t276289 = construct(G.RoadFeel_5572, nullptr, uint32_t(0)); set(t276290, NM(2201), t276289, SITE(183487)); } t276289; }); ({ const Value t276292[] = {made(SHAPE(2767), {get(self, NM(515), SITE(183488)), get(r4_113715, NM(504), SITE(183489)), get(self, NM(1912), SITE(183490)), ({ const Value t276293 = get(t_113696, NM(1527), SITE(183491)); !t276293.none() ? t276293 : Value((num(get(t_113696, NM(1992), SITE(183492))) / 3.6)); }), Value(({ Value t276297 = get(({ const Value t276294 = get(element(G.ART2_708, i_113700), NM(236), SITE(183493)); ({ const Value t276295[] = {Value((-1.0))}; invoke(t276294, NM(81), SITE(183494), t276295, uint32_t(1)); }); }), NM(7), SITE(183495)); (num(t276297) - (num(({ Value t276296 = get(element(G.ART2_708, i_113700), NM(166), SITE(183496)); add(t276296, get(element(G.ART2_708, i_113700), NM(394), SITE(183497))); })) / 2.0)); })), get(self, NM(4246), SITE(183498)), ({ Value t276299; t276299 = ({ const Value t276300 = get(get(self, NM(2217), SITE(183499)), NM(186), SITE(183500)); if (t276300.none()) goto L276298; get(t276300, NM(2706), SITE(183501)); }); L276298: t276299; }), get(get(self, NM(2217), SITE(183502)), NM(435), SITE(183503)), ({ const Value t276301 = get(get(self, NM(2217), SITE(183504)), NM(271), SITE(183505)); truthy(t276301) ? t276301 : Value(0.0); }), Value(less(get(g_113701, NM(677), SITE(183506)), Value(2.0), 1)), get(({ const Value t276302[] = {get(self, NM(515), SITE(183507))}; call(G.liveOf_2691, undefined, t276302, uint32_t(1)); }), NM(843), SITE(183508)), get(r4_113715, NM(559), SITE(183509)), get(get(r4_113715, NM(504), SITE(183510)), NM(729), SITE(183511)), Value((less(get(get(self, NM(1107), SITE(183512)), NM(442), SITE(183513)), Value(0.4), 1) || !!truthy(get(self, NM(143), SITE(183514))))), (truthy(get(self, NM(143), SITE(183516))) ? null : get(self, NM(1107), SITE(183515)))}), Value(function(w19844, "", 2, {self}, 2))}; invoke(t276291, NM(655), SITE(183517), t276292, uint32_t(2)); }); });
{
Value A3_113808 = get(self, NM(732), SITE(183518)); double l2_113809 = (truthy(A3_113808) ? (num(({ Value t276304 = ({ Value t276303 = element(A3_113808, 0.0); add(t276303, element(A3_113808, 1.0)); }); add(t276304, element(A3_113808, 2.0)); })) / 3.0) : 0.0); double p_113810 = (l2_113809 * ({ Value t276322 = ({ const Value t276305 = get(r4_113715, NM(559), SITE(183519)); truthy(t276305) ? t276305 : Value(0.0); }); Value t276323 = ({ const Value t276309 = ({ Value t276307; t276307 = ({ const Value t276308 = get(r4_113715, NM(189), SITE(183520)); if (t276308.none()) goto L276306; get(t276308, NM(1255), SITE(183521)); }); L276306: t276307; }); truthy(t276309) ? t276309 : Value(0.0); }); Value t276324 = ({ const Value t276310 = get(get(r4_113715, NM(504), SITE(183522)), NM(564), SITE(183523)); truthy(t276310) ? t276310 : Value(0.0); }); double t276325 = (truthy(({ Value t276312; t276312 = ({ const Value t276314 = ({ const Value t276313 = get(get(get(self, NM(515), SITE(183524)), NM(104), SITE(183525)), NM(649), SITE(183526)); if (t276313.none()) goto L276311; element(t276313, get(get(r4_113715, NM(504), SITE(183527)), NM(623), SITE(183528))); }); if (t276314.none()) goto L276311; get(t276314, NM(719), SITE(183529)); }); L276311: t276312; })) ? 0.7 : 0.0); double t276326 = (truthy(get(get(get(self, NM(515), SITE(183530)), NM(104), SITE(183531)), NM(1074), SITE(183532))) ? 0.9 : 0.0); Jmax(Jmax(Jmax(Jmax(Jmax(Jmax(num(t276322), num(t276323)), num(t276324)), t276325), t276326), num(({ const Value t276321 = ({ const Value t276320 = ({ const Value t276316 = get(self, NM(1850), SITE(183533)); !truthy(t276316) ? t276316 : Value(equal(get(({ const Value t276315 = get(self, NM(3871), SITE(183534)); invoke(t276315, NM(4213), SITE(183535), nullptr, uint32_t(0)); }), NM(967), SITE(183536)), Value(1.0))); }); !truthy(t276320) ? t276320 : ({ Value t276318; t276318 = ({ const Value t276319 = get(self, NM(1603), SITE(183537)); if (t276319.none()) goto L276317; get(t276319, NM(1232), SITE(183538)); }); L276317: t276318; }); }); truthy(t276321) ? t276321 : Value(0.0); }))), 0.3); }));
(void)({ const Value t276327 = G.EYE_113; const Value t276329 = get(t276327, NM(36), SITE(183539)); const Value t276330 = add(t276329, Value((({ Value t276332 = ({ const Value t276331[] = {Value(((p_113810 - 0.3) / 0.2))}; call(G.clamp37_5585, undefined, t276331, uint32_t(1)); }); (num(t276332) - num(get(G.EYE_113, NM(36), SITE(183540)))); }) * 0.06))); set(t276327, NM(36), t276330, SITE(183541)); t276330; });
(void)({ const double t276333 = p_113810; set(self, NM(323), Value(t276333), SITE(183542)); t276333; });
Value B14_113811 = get(get(global(NM(5), SITE(183543)), NM(6), SITE(183544)), NM(18), SITE(183545)); Value on14_113812 = ({ const Value t276334 = B14_113811; ({ const Value t276335[] = {TX(290)}; invoke(t276334, NM(2097), SITE(183546), t276335, uint32_t(1)); }); });
if ((truthy(on14_113812) ? less(get(G.EYE_113, NM(36), SITE(183547)), Value(0.35), 0) : less(get(G.EYE_113, NM(36), SITE(183548)), Value(0.65), 1))) {
(void)({ const Value t276336 = B14_113811; ({ const Value t276337[] = {TX(290), Value(!truthy(on14_113812))}; invoke(t276336, NM(19), SITE(183549), t276337, uint32_t(2)); }); });
}
}
(void)({ const Value t276339 = ({ const Value t276338 = get(get(r4_113715, NM(504), SITE(183550)), NM(729), SITE(183551)); truthy(t276338) ? t276338 : Value(0.0); }); set(self, NM(4235), t276339, SITE(183552)); t276339; });
(void)({ const Value t276341 = ({ const Value t276340 = get(r4_113715, NM(559), SITE(183553)); truthy(t276340) ? t276340 : Value(0.0); }); set(self, NM(4236), t276341, SITE(183554)); t276341; });
(void)({ const Value t276342 = get(get(r4_113715, NM(504), SITE(183555)), NM(92), SITE(183556)); set(self, NM(92), t276342, SITE(183557)); t276342; });
(void)({ const bool t276343 = !!truthy(get(get(r4_113715, NM(504), SITE(183558)), NM(726), SITE(183559))); set(self, NM(520), Value(t276343), SITE(183560)); t276343; });
(void)({ const bool t276344 = !!truthy(get(get(r4_113715, NM(504), SITE(183561)), NM(695), SITE(183562))); set(self, NM(695), Value(t276344), SITE(183563)); t276344; });
Value o_113716 = ({ const Value t276345 = get(self, NM(515), SITE(183564)); ({ const Value t276346[] = {get(self, NM(1912), SITE(183565)), get(self, NM(633), SITE(183566))}; invoke(t276345, NM(81), SITE(183567), t276346, uint32_t(2)); }); }); double hh_113717 = std::floor(Jmod(num(get(self, NM(633), SITE(183568))), 24.0)); double mm_113718 = std::floor((Jmod(num(get(self, NM(633), SITE(183569))), 1.0) * 60.0)); double y_113719 = (({ double t276347 = ((num(H7_113710) - num(lie2_113709)) - info_113708); (t276347 - (truthy(get(f3_113703, NM(62), SITE(183571))) ? (num(get(f3_113703, NM(3875), SITE(183570))) - info_113708) : 0.0)); }) + 12.0); Value up6_113720 = ({ const Value t276348 = self; ({ const Value t276349[] = {Value((num(get(o_113716, NM(648), SITE(183572))) * 100.0))}; invoke(t276348, NM(675), SITE(183573), t276349, uint32_t(1)); }); });
(void)({ const Value t276350 = TX(13); set(x_113697, NM(31), t276350, SITE(183574)); t276350; });
{

{
double go4_113820 = (truthy(get(self, NM(478), SITE(183575))) ? 0.3 : 1.0);
(void)({ const Value t276353 = (({ Value t276352 = get(self, NM(1062), SITE(183578)); equal(t276352, ({ 0.0; undefined; })); }) ? Value(go4_113820) : ({ Value t276351 = get(self, NM(1062), SITE(183576)); add(t276351, Value(((go4_113820 - num(get(self, NM(1062), SITE(183577)))) * 0.08))); })); set(self, NM(1062), t276353, SITE(183579)); t276353; });
}
if (truthy(get(f3_113703, NM(13), SITE(183580)))) {
(void)({ double t276355 = ({ Value t276354 = add(get(f3_113703, NM(13), SITE(183581)), Value(34.0)); (num(t276354) * (0.35 + (0.3 * num(get(self, NM(1062), SITE(183582)))))); }); f19846(0.0, Value(t276355), (0.5 * num(get(self, NM(1062), SITE(183583)))), Value(0.0), x_113697, w_113698); });
}
if (truthy(({ const Value t276358 = ({ const Value t276357 = ({ const double t276356 = foot8_113711; !truthy(t276356) ? Value(t276356) : Value(less(much2_113704, Value(3.0), 0)); }); !truthy(t276357) ? t276357 : get(self, NM(1850), SITE(183584)); }); !truthy(t276358) ? t276358 : Value(equal(get(g_113701, NM(967), SITE(183585)), Value(1.0))); }))) {
{
double s2_113821 = ((num(H7_113710) - num(get(f3_113703, NM(3875), SITE(183586)))) - 14.0);
(void)f19846((s2_113821 - 40.0), Value(s2_113821), 0.0, Value(0.56), x_113697, w_113698);
(void)f19846(s2_113821, H7_113710, 0.56, Value(0.82), x_113697, w_113698);
}
} else {
if (truthy(foot8_113711)) {
(void)({ double t276359 = (num(H7_113710) - foot8_113711); f19846(t276359, H7_113710, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(478), SITE(183587))) ? 0.0 : 0.5))}), much2_113704), x_113697, w_113698); });
} else {
if (truthy(info_113708)) {
{
double a2_113822 = (truthy(({ const Value t276360 = get(self, NM(1850), SITE(183588)); !truthy(t276360) ? t276360 : Value(equal(get(g_113701, NM(967), SITE(183589)), Value(1.0))); })) ? 0.86 : 0.62);
(void)({ double t276361 = ((num(H7_113710) - info_113708) - 22.0); f19846(t276361, Value((num(H7_113710) - info_113708)), 0.0, Value(a2_113822), x_113697, w_113698); });
(void)({ const Value t276362 = glue({TX(21), Value(a2_113822), TX(22)}); set(x_113697, NM(27), t276362, SITE(183590)); t276362; });
(void)({ const Value t276363 = x_113697; ({ const Value t276364[] = {Value(0.0), Value((num(H7_113710) - info_113708)), w_113698, Value(info_113708)}; invoke(t276363, NM(46), SITE(183591), t276364, uint32_t(4)); }); });
}
}
}
}
{
(void)({ const Value t276369 = ({ const Value t276368 = ({ const Value t276367 = call(G.eights_108, undefined, nullptr, uint32_t(0)); !truthy(t276367) ? t276367 : Value(!truthy(({ const Value t276365 = get(get(global(NM(5), SITE(183592)), NM(6), SITE(183593)), NM(18), SITE(183594)); ({ const Value t276366[] = {TX(2904)}; invoke(t276365, NM(2097), SITE(183595), t276366, uint32_t(1)); }); }))); }); !truthy(t276368) ? t276368 : Value((less(get(t_113696, NM(2001), SITE(183596)), Value(99.5), 0) || less(get(t_113696, NM(2008), SITE(183597)), Value(99.5), 0))); }); set(self, NM(4258), t276369, SITE(183598)); t276369; });
Value L5_113823 = ({ const Value t276370 = self; ({ const Value t276371[] = {f3_113703, w_113698, Value(y_113719), H7_113710}; invoke(t276370, NM(433), SITE(183599), t276371, uint32_t(4)); }); }); Value a2_113824 = (truthy(({ const Value t276374 = ({ const Value t276373 = get(f3_113703, NM(62), SITE(183601)); !truthy(t276373) ? t276373 : get(get(self, NM(76), SITE(183602)), NM(656), SITE(183603)); }); !truthy(t276374) ? t276374 : Value(less(much2_113704, Value(2.0), 0)); })) ? (truthy(L5_113823) ? Value(1.0) : ({ const Value t276372[] = {Value(((1.0 - num(get(self, NM(1062), SITE(183600)))) / 0.7))}; call(G.clamp37_5585, undefined, t276372, uint32_t(1)); })) : Value(0.0));
(void)({ const Value t276375 = L5_113823; set(self, NM(796), t276375, SITE(183604)); t276375; });
if (truthy(({ const Value t276382 = ({ const Value t276381 = ({ const Value t276378 = ({ const Value t276377 = ({ const Value t276376 = get(f3_113703, NM(62), SITE(183605)); !truthy(t276376) ? t276376 : Value(!truthy(much2_113704)); }); !truthy(t276377) ? t276377 : get(self, NM(1850), SITE(183606)); }); !truthy(t276378) ? t276378 : get(self, NM(1603), SITE(183607)); }); !truthy(t276381) ? t276381 : ({ const Value t276379 = get(get(global(NM(5), SITE(183608)), NM(6), SITE(183609)), NM(18), SITE(183610)); ({ const Value t276380[] = {TX(5117)}; invoke(t276379, NM(2097), SITE(183611), t276380, uint32_t(1)); }); }); }); !truthy(t276382) ? t276382 : get(f3_113703, NM(4259), SITE(183612)); }))) {
{
Value m4_113825 = get(f3_113703, NM(4259), SITE(183613));
(void)({ double t276384 = (num(get(m4_113825, NM(12), SITE(183614))) - 12.0); double t276385 = ({ Value t276383 = get(m4_113825, NM(2096), SITE(183615)); (num(t276383) - (truthy(get(f3_113703, NM(137), SITE(183616))) ? 80.0 : 114.0)); }); Value t276386 = add(get(m4_113825, NM(526), SITE(183617)), Value(12.0)); f7(x_113697, t276384, t276385, t276386, add(get(m4_113825, NM(2096), SITE(183618)), Value(6.0)), MISSING); });
}
}
if (less(a2_113824, Value(0.02), 1)) {
{
(void)({ const Value t276387 = x_113697; invoke(t276387, NM(35), SITE(183619), nullptr, uint32_t(0)); });
(void)({ const Value t276388 = a2_113824; set(x_113697, NM(30), t276388, SITE(183620)); t276388; });
if (truthy(({ const Value t276391 = L5_113823; !truthy(t276391) ? t276391 : ({ const Value t276389 = get(get(global(NM(5), SITE(183621)), NM(6), SITE(183622)), NM(18), SITE(183623)); ({ const Value t276390[] = {TX(5117)}; invoke(t276389, NM(2097), SITE(183624), t276390, uint32_t(1)); }); }); }))) {
(void)({ double t276394 = (num(get(L5_113823, NM(7), SITE(183625))) - 12.0); double t276395 = (num(get(L5_113823, NM(8), SITE(183626))) - 4.0); Value t276396 = add(({ Value t276392 = get(L5_113823, NM(7), SITE(183627)); add(t276392, get(L5_113823, NM(4), SITE(183628))); }), Value(12.0)); f7(x_113697, t276394, t276395, t276396, add(({ Value t276393 = get(L5_113823, NM(8), SITE(183629)); add(t276393, get(L5_113823, NM(140), SITE(183630))); }), Value(4.0)), MISSING); });
}
(void)({ const Value t276397 = self; ({ const Value t276398[] = {x_113697, ({ const Value t276399 = L5_113823; truthy(t276399) ? t276399 : made(SHAPE(2235), {Value((num(w_113698) * 0.22)), Value(1.0), Value((num(w_113698) * 0.56)), Value(48.0)}); }), get(self, NM(515), SITE(183631)), made(SHAPE(2768), {get(self, NM(1912), SITE(183632)), get(self, NM(633), SITE(183633)), Value(((mph_113702 ? 10.0 : 8.0) * (truthy(({ const Value t276400 = L5_113823; !truthy(t276400) ? t276400 : Value(less(get(L5_113823, NM(4), SITE(183635)), Value(300.0), 0)); })) ? (less(get(L5_113823, NM(4), SITE(183634)), Value(160.0), 0) ? 0.5 : 0.75) : 1.0))), (mph_113702 ? TX(1109) : ({ 0.0; undefined; })), Value(1.0)})}; invoke(t276397, NM(4264), SITE(183636), t276398, uint32_t(4)); }); });
(void)({ const Value t276401 = x_113697; invoke(t276401, NM(40), SITE(183637), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_113704, Value(2.0), 0)) {
(void)({ const Value t276402 = self; ({ const Value t276403[] = {x_113697, (truthy(get(f3_113703, NM(62), SITE(183640))) ? Value(((2.0 * num(get(get(self, NM(1054), SITE(183638)), NM(7), SITE(183639)))) + 40.0)) : w_113698), Value((truthy(get(f3_113703, NM(62), SITE(183643))) ? (num(get(get(self, NM(1054), SITE(183641)), NM(8), SITE(183642))) - 12.0) : (y_113719 - (truthy(much2_113704) ? 44.0 : 66.0))))}; invoke(t276402, NM(4268), SITE(183644), t276403, uint32_t(3)); }); });
}
if ((!truthy(get(f3_113703, NM(62), SITE(183645))) && less(much2_113704, Value(3.0), 0))) {
{
double top3_113826 = ({ double t276405 = ((num(H7_113710) - info_113708) - 8.0); (t276405 - (truthy(({ const Value t276404 = get(self, NM(2540), SITE(183646)); !truthy(t276404) ? t276404 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); })) ? 36.0 : 0.0)); }); Value in__113827 = (truthy(({ const Value t276412 = ({ const Value t276407 = get(get(global(NM(5), SITE(183648)), NM(6), SITE(183649)), NM(18), SITE(183650)); ({ const Value t276408[] = {TX(5117)}; invoke(t276407, NM(2097), SITE(183651), t276408, uint32_t(1)); }); }); !truthy(t276412) ? t276412 : ({ Value t276410; t276410 = ({ const Value t276411 = get(self, NM(1603), SITE(183652)); if (t276411.none()) goto L276409; get(t276411, NM(2641), SITE(183653)); }); L276409: t276410; }); })) ? ({ const Value t276406[] = {get(self, NM(1603), SITE(183647)), Value(0.0), w_113698}; call(G.crest_47, undefined, t276406, uint32_t(3)); }) : Value(9999.0)); double lane3_113828 = (num(({ const Value t276413 = get(st6_113712, NM(433), SITE(183654)); !t276413.none() ? t276413 : Value(0.9); })) * num(H7_113710)); double car3_113829 = ((!truthy(get(self, NM(1850), SITE(183657))) && (lane3_113828 > (top3_113826 - 24.0))) ? ((lane3_113828 - ({ Value t276415 = get(element(G.ART2_708, i_113700), NM(42), SITE(183655)); (num(t276415) * num(({ const Value t276414 = get(self, NM(4225), SITE(183656)); truthy(t276414) ? t276414 : Value(14.0); }))); })) - 12.0) : top3_113826);
(void)({ const Value t276416[] = {Value((less(in__113827, Value(9000.0), 0) ? (num(in__113827) - 8.0) : car3_113829))}; call(G.tell_46, undefined, t276416, uint32_t(1)); });
}
}
if (truthy(({ const Value t276420 = ({ const Value t276417 = get(f3_113703, NM(62), SITE(183658)); !truthy(t276417) ? t276417 : Value(less(much2_113704, Value(3.0), 0)); }); !truthy(t276420) ? t276420 : Value(!truthy(({ const Value t276418 = get(get(global(NM(5), SITE(183659)), NM(6), SITE(183660)), NM(18), SITE(183661)); ({ const Value t276419[] = {TX(5117)}; invoke(t276418, NM(2097), SITE(183662), t276419, uint32_t(1)); }); }))); }))) {
(void)({ const Value t276421[] = {x_113697, w_113698, Value((num(h4_113699) * 0.38)), h4_113699, Value(({ double t276423 = (0.35 + (0.16 * num(({ const Value t276422 = get(G.HUD_71, NM(1452), SITE(183663)); truthy(t276422) ? t276422 : Value(0.0); })))); (t276423 * num(get(G.EYE_113, NM(36), SITE(183664)))); }))}; call(G.dusk_102, undefined, t276421, uint32_t(5)); });
}
Value soft9_113722 = (truthy(get(f3_113703, NM(62), SITE(183666))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(211), SITE(183665)));
(void)({ const Value t276425 = ({ const Value t276424[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t276424, uint32_t(2)); }); set(x_113697, NM(26), t276425, SITE(183667)); t276425; });
(void)({ const Value t276426 = TX(13); set(x_113697, NM(31), t276426, SITE(183668)); t276426; });
Value l_113723 = get(f3_113703, NM(117), SITE(183669)); double e_113724 = (num(w_113698) - num(get(f3_113703, NM(61), SITE(183670)))); double m3_113725 = (e_113724 - num(l_113723));
Value inside13_113726 = ({ const bool t276429 = !!truthy(get(self, NM(1603), SITE(183671))); !t276429 ? Value(t276429) : ({ const Value t276427 = get(get(global(NM(5), SITE(183672)), NM(6), SITE(183673)), NM(18), SITE(183674)); ({ const Value t276428[] = {TX(5117)}; invoke(t276427, NM(2097), SITE(183675), t276428, uint32_t(1)); }); }); });
Value trip4_113727 = (({ Value t276433 = get(self, NM(809), SITE(183680)); less(t276433, get(self, NM(2602), SITE(183681)), 1); }) ? glue({({ const Value t276431 = Value(f19845(Value(({ Value t276430 = get(self, NM(809), SITE(183676)); (num(t276430) - num(get(self, NM(2602), SITE(183677)))); })), mph_113702)); ({ const Value t276432[] = {Value(1.0)}; invoke(t276431, NM(437), SITE(183678), t276432, uint32_t(1)); }); }), TX(67), (mph_113702 ? TX(1254) : TX(627)), TX(2641)}) : (truthy(get(self, NM(809), SITE(183679))) ? TX(3487) : TX(2))); Value TRIP0_113728 = TX(14740);
Value lay5_113729 = Value(function(w19847, "lay5", 2, {l_113723, x_113697, Value(e_113724), inside13_113726, Value(reinterpret_cast<uint64_t>(wedge2_113732), 0), soft9_113722, Value(reinterpret_cast<uint64_t>(pour_113739), 0), Value(reinterpret_cast<uint64_t>(fuel2_113740), 0), Value(reinterpret_cast<uint64_t>(level2_113742), 0), self}, 2));

Value peak3_113731 = Value(function(w19857, "peak3", 2, {x_113697, soft9_113722}, 2));
if ((std::fabs(num(up6_113720)) > 0.4)) {
(void)({ const bool t276434 = less(up6_113720, Value(0.0), 0); set(self, NM(1266), Value(t276434), SITE(183682)); t276434; });
}
wedge2_113732->v = Value(function(w19858, "wedge2", 2, {x_113697, soft9_113722, self}, 2));
bool narrow2_113733 = (m3_113725 < 380.0);
if (narrow2_113733) {
(void)({ const Value t276436 = ({ const Value t276435[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t276435, uint32_t(2)); }); set(x_113697, NM(26), t276436, SITE(183683)); t276436; });
}
Value ft_113734 = (mph_113702 ? TX(2996) : TX(249)); Value len3_113735 = (mph_113702 ? TX(1254) : TX(627)); Value limit_113736 = (truthy(get(o_113716, NM(708), SITE(183686))) ? glue({TX(14741), (mph_113702 ? Value((Jround(((num(get(o_113716, NM(708), SITE(183684))) / 1.609) / 5.0)) * 5.0)) : get(o_113716, NM(708), SITE(183685)))}) : TX(14742)); Value dry6_113737 = (truthy(({ const Value t276438 = ({ const Value t276437 = get(t_113696, NM(2712), SITE(183688)); truthy(t276437) ? t276437 : Value(less(get(t_113696, NM(2627), SITE(183689)), Value(30.0), 0)); }); !truthy(t276438) ? t276438 : Value(less(get(t_113696, NM(2627), SITE(183690)), Value(0.0), 3)); })) ? glue({TX(14743), Value(Jround(f19845(Value((num(get(t_113696, NM(2627), SITE(183687))) * 1000.0)), mph_113702))), TX(67), len3_113735}) : TX(2));
if ((f19845(Value((num(get(t_113696, NM(2627), SITE(183691))) * 1000.0)), mph_113702) > 990.0)) {
(void)({ const Value t276439 = i_113700; set(self, NM(4269), t276439, SITE(183692)); t276439; });
}
bool long4_113738 = equal(get(self, NM(4269), SITE(183693)), i_113700);
pour_113739->v = Value((less(get(self, NM(1275), SITE(183694)), Value(0.0), 1) && less(get(t_113696, NM(2596), SITE(183695)), Value(0.0), 1))); fuel2_113740->v = glue({TX(14744), ({ const Value t276440[] = {get(t_113696, NM(2596), SITE(183696))}; call(G.litres_90, undefined, t276440, uint32_t(1)); }), TX(67), ({ const Value t276441 = G.U_21; ({ const Value t276442[] = {TX(5324)}; invoke(t276441, NM(91), SITE(183697), t276442, uint32_t(1)); }); })}); Value FUEL0_113741 = glue({TX(14745), ({ const Value t276443 = G.U_21; ({ const Value t276444[] = {TX(5324)}; invoke(t276443, NM(91), SITE(183698), t276444, uint32_t(1)); }); })}); level2_113742->v = Value(function(w19859, "level2", 2, {x_113697, FUEL0_113741, t_113696, self}, 2));
Value top__113744 = (truthy(get(o_113716, NM(708), SITE(183701))) ? (mph_113702 ? Value((Jround(((num(get(o_113716, NM(708), SITE(183699))) / 1.609) / 5.0)) * 5.0)) : get(o_113716, NM(708), SITE(183700))) : Value(0.0)); bool over25_113745 = (less(top__113744, Value(0.0), 1) && ({ double t276447 = ({ double t276446 = std::fabs(num(({ const Value t276445 = get(t_113696, NM(1992), SITE(183702)); truthy(t276445) ? t276445 : Value(0.0); }))); (t276446 * num(get(G.U_21, NM(152), SITE(183703)))); }); (t276447 > ((num(top__113744) * 1.03) + 1.0)); })); Value S44_113746 = get(G.HUD_71, NM(1182), SITE(183704));
(void)({ const Value t276448 = top__113744; set(S44_113746, NM(13), t276448, SITE(183705)); t276448; });
(void)({ const bool t276449 = (mph_113702 && (equal(get(G.U_21, NM(1230), SITE(183706)), Value(1.0)) || equal(get(get(get(self, NM(515), SITE(183707)), NM(104), SITE(183708)), NM(1435), SITE(183709)), TX(623)))); set(S44_113746, NM(2682), Value(t276449), SITE(183710)); t276449; });
(void)({ const bool t276454 = (truthy(get(self, NM(2540), SITE(183715))) ? !!truthy(({ Value t276451; t276451 = ({ const Value t276453 = ({ const Value t276452 = get(get(self, NM(2540), SITE(183711)), NM(626), SITE(183712)); if (t276452.none()) goto L276450; get(t276452, NM(780), SITE(183713)); }); if (t276453.none()) goto L276450; get(t276453, NM(765), SITE(183714)); }); L276450: t276451; })) : over25_113745); set(S44_113746, NM(159), Value(t276454), SITE(183716)); t276454; });
(void)({ const bool t276455 = !!truthy(dry6_113737); set(S44_113746, NM(433), Value(t276455), SITE(183717)); t276455; });
(void)({ const Value t276456 = pour_113739->v; set(S44_113746, NM(1275), t276456, SITE(183718)); t276456; });
(void)({ const double t276460 = ({ Value t276459 = get(t_113696, NM(2596), SITE(183719)); (num(t276459) / num(({ const Value t276458 = ({ const Value t276457 = get(self, NM(752), SITE(183720)); truthy(t276457) ? t276457 : get(t_113696, NM(2596), SITE(183721)); }); truthy(t276458) ? t276458 : Value(1.0); }))); }); set(S44_113746, NM(280), Value(t276460), SITE(183722)); t276460; });
(void)({ const bool t276461 = long4_113738; set(S44_113746, NM(282), Value(t276461), SITE(183723)); t276461; });
(void)({ const Value t276462 = (less(get(t_113696, NM(2627), SITE(183726)), Value(0.0), 1) ? Value(toStr(Value(Jround(f19845(Value((num(get(t_113696, NM(2627), SITE(183724))) * 1000.0)), mph_113702))))) : (less(get(t_113696, NM(2596), SITE(183725)), Value(0.0), 1) ? TX(2921) : TX(10))); set(S44_113746, NM(2627), t276462, SITE(183727)); t276462; });
(void)({ const Value t276463 = len3_113735; set(S44_113746, NM(85), t276463, SITE(183728)); t276463; });
(void)({ const Value t276467 = (truthy(get(self, NM(809), SITE(183733))) ? listed({TX(2901), ({ const Value t276465 = Value(Jmax(0.0, f19845(Value(({ Value t276464 = get(self, NM(809), SITE(183729)); (num(t276464) - num(get(self, NM(2602), SITE(183730)))); })), mph_113702))); ({ const Value t276466[] = {Value(1.0)}; invoke(t276465, NM(437), SITE(183731), t276466, uint32_t(1)); }); }), len3_113735, get(G.C_30, NM(39), SITE(183732)), TX(2902)}) : null); set(S44_113746, NM(809), t276467, SITE(183734)); t276467; });
{
Value k_113870 = get(self, NM(113), SITE(183735)); Value s2_113871 = get(self, NM(1912), SITE(183736));
if (((((!truthy(k_113870) || ({ Value t276468 = get(k_113870, NM(4), SITE(183737)); !equal(t276468, get(self, NM(515), SITE(183738))); })) || less(s2_113871, get(k_113870, NM(103), SITE(183739)), 1)) || less(s2_113871, Value((num(get(k_113870, NM(123), SITE(183740))) - 50.0)), 0)) || (less(get(k_113870, NM(103), SITE(183741)), Value(100000000.0), 1) && less(s2_113871, add(get(k_113870, NM(123), SITE(183742)), Value(5000.0)), 1)))) {
{
Value q2_113874 = ({ const Value t276469 = get(self, NM(515), SITE(183743)); ({ const Value t276470[] = {s2_113871, TX(54)}; invoke(t276469, NM(656), SITE(183744), t276470, uint32_t(2)); }); });
(void)({ const Value t276471 = made(SHAPE(2769), {get(self, NM(515), SITE(183745)), s2_113871, (truthy(q2_113874) ? get(q2_113874, NM(103), SITE(183746)) : Value(1000000000.0))}); set(self, NM(113), t276471, SITE(183747)); t276471; });
}
}
double m4_113872 = (num(get(get(self, NM(113), SITE(183748)), NM(103), SITE(183749))) - num(s2_113871)); double v_113873 = f19845(Value(m4_113872), mph_113702);
(void)({ const Value t276474 = ((m4_113872 > 100000000.0) ? null : listed({TX(14746), ({ const Value t276472 = Value(v_113873); ({ const Value t276473[] = {Value(((v_113873 < 99.95) ? 1.0 : 0.0))}; invoke(t276472, NM(437), SITE(183750), t276473, uint32_t(1)); }); }), len3_113735, get(G.C_30, NM(39), SITE(183751)), TX(2902)})); set(S44_113746, NM(113), t276474, SITE(183752)); t276474; });
}
(void)({ const Value t276477 = glue({Value(hh_113717), TX(115), ({ const Value t276475 = Value(toStr(Value(mm_113718))); ({ const Value t276476[] = {Value(2.0), TX(10)}; invoke(t276475, NM(1203), SITE(183753), t276476, uint32_t(2)); }); })}); set(S44_113746, NM(507), t276477, SITE(183754)); t276477; });
(void)({ const Value t276480 = glue({(less(up6_113720, Value(0.5), 1) ? TX(2974) : (less(up6_113720, Value((-0.5)), 0) ? TX(5096) : TX(2))), ({ const Value t276478 = Value(std::fabs(num(up6_113720))); ({ const Value t276479[] = {Value(0.0)}; invoke(t276478, NM(437), SITE(183755), t276479, uint32_t(1)); }); })}); set(S44_113746, NM(675), t276480, SITE(183756)); t276480; });
{
Value q2_113875 = ({ const Value t276484 = ({ Value t276482; t276482 = ({ const Value t276483 = get(self, NM(4229), SITE(183757)); if (t276483.none()) goto L276481; get(t276483, NM(39), SITE(183758)); }); L276481: t276482; }); truthy(t276484) ? t276484 : TX(2); }); Value i2_113876 = ({ const Value t276485 = q2_113875; ({ const Value t276486[] = {TX(67)}; invoke(t276485, NM(229), SITE(183759), t276486, uint32_t(1)); }); });
(void)({ const Value t276491 = (less(i2_113876, Value(0.0), 1) ? listed({({ const Value t276487 = q2_113875; ({ const Value t276488[] = {Value(0.0), i2_113876}; invoke(t276487, NM(74), SITE(183760), t276488, uint32_t(2)); }); }), ({ const Value t276489 = q2_113875; ({ const Value t276490[] = {add(i2_113876, Value(1.0))}; invoke(t276489, NM(74), SITE(183761), t276490, uint32_t(1)); }); })}) : listed({TX(2921), TX(2)})); set(S44_113746, NM(219), t276491, SITE(183762)); t276491; });
}
(void)({ const Value t276492[] = {(truthy(get(self, NM(1850), SITE(183764))) ? get(g_113701, NM(967), SITE(183763)) : Value(0.0)), get(self, NM(1603), SITE(183765))}; call(G.glare_101, undefined, t276492, uint32_t(2)); });
if (truthy(({ const Value t276493 = call(G.few_83, undefined, nullptr, uint32_t(0)); !truthy(t276493) ? t276493 : get(f3_113703, NM(434), SITE(183766)); }))) {
(void)({ const Value t276494[] = {x_113697, w_113698, Value(({ double t276495 = (((num(h4_113699) - num(get(f3_113703, NM(434), SITE(183767)))) - (truthy(prof_113707) ? prof_113707 : 0.0)) - 30.0); (t276495 - (60.0 * num(get(G.HUD_71, NM(1452), SITE(183768))))); })), h4_113699, Value(({ double t276496 = (0.35 + (0.3 * num(get(G.HUD_71, NM(1452), SITE(183769))))); (t276496 * num(get(G.EYE_113, NM(36), SITE(183770)))); }))}; call(G.dusk_102, undefined, t276494, uint32_t(5)); });
}
Value own9_113747 = (truthy(({ const bool t276507 = equal(much2_113704, Value(1.0)); !t276507 ? Value(t276507) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? get(f3_113703, NM(62), SITE(183780)) : inside13_113726); })) ? ({ const Value t276497[] = {({ const Value t276498 = get(self, NM(3871), SITE(183771)); invoke(t276498, NM(2444), SITE(183772), nullptr, uint32_t(0)); }), t_113696, ({ const Value t276500 = self; Value t276499 = get(t276500, NM(4265), SITE(183773)); if (!truthy(t276499)) { t276499 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t276500, NM(4265), t276499, SITE(183774)); } t276499; }), (truthy(inside13_113726) ? get((equal(({ Value t276505; t276505 = ({ const Value t276506 = get(self, NM(2338), SITE(183777)); if (t276506.none()) goto L276504; get(t276506, NM(532), SITE(183778)); }); L276504: t276505; }), i_113700) ? get(self, NM(2338), SITE(183775)) : ({ const Value t276503 = ({ Obj* t276501 = object(2); t276501->put(NM(532), i_113700); copyInto(t276501, ({ const Value t276502[] = {i_113700}; call(G.saying_223, undefined, t276502, uint32_t(1)); })); Value{t276501}; }); set(self, NM(2338), t276503, SITE(183776)); t276503; })), NM(112), SITE(183779)) : ({ 0.0; undefined; }))}; call(G.ownOf_97, undefined, t276497, uint32_t(4)); }) : Value(array()));
Value wordy_113748 = ({ const Value t276508 = own9_113747; ({ const Value t276509[] = {Value(function(w19861, "", 1, {}, 2))}; invoke(t276508, NM(16), SITE(183781), t276509, uint32_t(1)); }); }); Value oneway_113749 = listed({limit_113736, TX(14747), Value(0.0), (over25_113745 ? get(G.C_30, NM(32), SITE(183782)) : get(G.C_30, NM(39), SITE(183783)))}); Value tank4_113750 = listed({fuel2_113740->v, FUEL0_113741, Value(0.0), (truthy(pour_113739->v) ? TX(12) : (truthy(dry6_113737) ? get(G.C_30, NM(32), SITE(183784)) : Value(0.0)))});
double over__113751 = (truthy(({ const Value t276513 = ({ const Value t276512 = ({ const Value t276511 = get(f3_113703, NM(62), SITE(183787)); !truthy(t276511) ? t276511 : Value(!truthy(inside13_113726)); }); !truthy(t276512) ? t276512 : get(self, NM(1850), SITE(183788)); }); !truthy(t276513) ? t276513 : Value(equal(get(g_113701, NM(967), SITE(183789)), Value(0.0))); })) ? (less(w_113698, Value(700.0), 0) ? (truthy(get(f3_113703, NM(137), SITE(183785))) ? 0.0 : 18.0) : (truthy(({ const Value t276510 = get(f3_113703, NM(137), SITE(183786)); !truthy(t276510) ? t276510 : Value(equal(i_113700, Value(15.0))); })) ? 18.0 : 0.0)) : 0.0);
Value L0_113752 = (truthy(({ const Value t276521 = ({ const Value t276520 = get(f3_113703, NM(62), SITE(183794)); !truthy(t276520) ? t276520 : ({ const Value t276518 = get(get(global(NM(5), SITE(183795)), NM(6), SITE(183796)), NM(18), SITE(183797)); ({ const Value t276519[] = {TX(5117)}; invoke(t276518, NM(2097), SITE(183798), t276519, uint32_t(1)); }); }); }); !truthy(t276521) ? t276521 : get(self, NM(1603), SITE(183799)); })) ? Value(Jmin((e_113724 - 104.0), num(({ const Value t276514 = get(self, NM(1603), SITE(183790)); ({ const Value t276515[] = {({ Value t276516 = add(l_113723, Value(G.BIG_65)); add(t276516, Value((truthy(get(f3_113703, NM(137), SITE(183791))) ? 10.0 : 16.0))); }), Value((y_113719 - 11.0)), Value(e_113724), Value((y_113719 + 20.0))}; invoke(t276514, NM(710), SITE(183792), t276515, uint32_t(4)); }); })))) : ({ Value t276517 = add(l_113723, Value(G.BIG_65)); add(t276517, Value((truthy(get(f3_113703, NM(137), SITE(183793))) ? 10.0 : 16.0))); }));
Value seen4_113753 = ({ const Value t276529 = ({ const Value t276524 = get(f3_113703, NM(62), SITE(183800)); !truthy(t276524) ? t276524 : ({ const Value t276522 = get(get(global(NM(5), SITE(183801)), NM(6), SITE(183802)), NM(18), SITE(183803)); ({ const Value t276523[] = {TX(5117)}; invoke(t276522, NM(2097), SITE(183804), t276523, uint32_t(1)); }); }); }); !truthy(t276529) ? t276529 : Value(!!truthy(({ Value t276526; t276526 = ({ const Value t276527 = get(self, NM(1603), SITE(183805)); if (t276527.none()) goto L276525; ({ const Value t276528[] = {l_113723, Value((y_113719 - 14.0)), Value((num(add(l_113723, Value(G.BIG_65))) - 4.0)), Value((y_113719 + 18.0))}; invoke(t276527, NM(176), SITE(183806), t276528, uint32_t(4)); }); }); L276525: t276526; }))); });
Value inCab_113754 = ({ const Value t276534 = ({ const Value t276533 = ({ const Value t276530 = get(f3_113703, NM(62), SITE(183807)); !truthy(t276530) ? t276530 : Value(less(much2_113704, Value(3.0), 0)); }); !truthy(t276533) ? t276533 : ({ const Value t276531 = get(get(global(NM(5), SITE(183808)), NM(6), SITE(183809)), NM(18), SITE(183810)); ({ const Value t276532[] = {TX(5117)}; invoke(t276531, NM(2097), SITE(183811), t276532, uint32_t(1)); }); }); }); !truthy(t276534) ? t276534 : Value(!!truthy(get(self, NM(1603), SITE(183812)))); }); Value swift_113755 = (truthy(inCab_113754) ? Value(function(w19862, "", 0, {x_113697, seen4_113753, L0_113752, l_113723, Value(y_113719), Value(e_113724), t_113696, self}, 2)) : Value(function(w19863, "", 0, {f3_113703, seen4_113753, x_113697, t_113696, Value(e_113724), l_113723, Value(y_113719), Value(over__113751), self}, 2)));
if (truthy(get(self, NM(2540), SITE(183813)))) {
return ({ const Value t276535 = self; ({ const Value t276536[] = {x_113697, made(SHAPE(2770), {f3_113703, w_113698, h4_113699, H7_113710, Value(y_113719), l_113723, Value(e_113724), t_113696, i_113700, much2_113704, Value(prof_113707), inside13_113726, inCab_113754, swift_113755, L0_113752, Value(narrow2_113733), Value(over25_113745), lie2_113709})}; invoke(t276535, NM(1868), SITE(183814), t276536, uint32_t(2)); }); });
}
if (less(much2_113704, Value(2.0), 1)) {
return undefined;
}
Value time_113756 = glue({Value(hh_113717), TX(115), ({ const Value t276537 = Value(toStr(Value(mm_113718))); ({ const Value t276538[] = {Value(2.0), TX(10)}; invoke(t276537, NM(1203), SITE(183815), t276538, uint32_t(2)); }); })}); Value warm16_113757 = ({ const Value t276539 = G.U_21; ({ const Value t276540[] = {TX(5297), ({ const Value t276546 = ({ Value t276542; t276542 = ({ const Value t276543 = get(get(self, NM(515), SITE(183816)), NM(104), SITE(183817)); const Value t276544 = get(t276543, NM(4270), SITE(183818)); if (t276544.none()) goto L276541; ({ const Value t276545[] = {get(self, NM(515), SITE(183819)), get(self, NM(1912), SITE(183820)), get(self, NM(633), SITE(183821))}; call(t276544, t276543, t276545, uint32_t(3)); }); }); L276541: t276542; }); !t276546.none() ? t276546 : get(o_113716, NM(608), SITE(183822)); })}; invoke(t276539, NM(103), SITE(183823), t276540, uint32_t(2)); }); }); Value range3_113758 = (less(get(t_113696, NM(2627), SITE(183825)), Value(0.0), 1) ? glue({TX(14743), Value(Jround(f19845(Value((num(get(t_113696, NM(2627), SITE(183824))) * 1000.0)), mph_113702))), TX(67), len3_113735}) : TX(2)); Value RANGE0_113759 = glue({TX(14743), (long4_113738 ? TX(5450) : TX(2915)), TX(67), len3_113735}); Value high4_113760 = glue({Value(Jround((num(get(o_113716, NM(42), SITE(183826))) * (mph_113702 ? 3.2808 : 1.0)))), TX(67), ft_113734}); Value tilt2_113761 = glue({(less(up6_113720, Value(0.05), 1) ? TX(2974) : (less(up6_113720, Value((-0.05)), 0) ? TX(5096) : TX(2))), ({ const Value t276547 = Value(std::fabs(num(up6_113720))); ({ const Value t276548[] = {Value(1.0)}; invoke(t276547, NM(437), SITE(183827), t276548, uint32_t(1)); }); }), TX(2074)}); Value thirst3_113762 = (truthy(({ const Value t276554 = get(G.HUD_71, NM(2304), SITE(183830)); !truthy(t276554) ? t276554 : much2_113704; })) ? glue({TX(14748), element(({ const Value t276549[] = {t_113696}; call(G.nitrous_84, undefined, t276549, uint32_t(1)); }), 1.0), TX(2074)}) : ({ const Value t276553 = ({ Value t276551; t276551 = ({ const Value t276552 = get(self, NM(4229), SITE(183828)); if (t276552.none()) goto L276550; get(t276552, NM(39), SITE(183829)); }); L276550: t276551; }); truthy(t276553) ? t276553 : TX(2); })); Value THIRST0_113763 = ({ const Value t276557 = ({ const Value t276555 = G.U_21; ({ const Value t276556[] = {Value(88.8)}; invoke(t276555, NM(685), SITE(183831), t276556, uint32_t(1)); }); }); ({ const Value t276558[] = {regex(TX(14749), ""), TX(2902)}; invoke(t276557, NM(1662), SITE(183832), t276558, uint32_t(2)); }); }); Value low9_113764 = (truthy(dry6_113737) ? get(G.C_30, NM(32), SITE(183833)) : Value(0.0)); Value q1_113765 = ({ const Value t276559 = get(self, NM(2657), SITE(183834)); truthy(t276559) ? t276559 : Value(object()); }); double F12_113766 = (mph_113702 ? 60.0 : 100.0);
Value drinks_113767 = (((std::fabs(num(({ const Value t276562 = get(t_113696, NM(1992), SITE(183840)); truthy(t276562) ? t276562 : Value(0.0); }))) < 4.0) && !looseEqual(get(q1_113765, NM(219), SITE(183841)), null)) ? listed({glue({TX(14750), Value(F12_113766), TX(67), ({ const Value t276560 = get(q1_113765, NM(219), SITE(183835)); ({ const Value t276561[] = {Value((less(get(q1_113765, NM(219), SITE(183836)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t276560, NM(437), SITE(183837), t276561, uint32_t(1)); }); }), TX(2838)}), THIRST0_113763, Value(2.0), get(G.C_30, NM(39), SITE(183838))}) : listed({thirst3_113762, THIRST0_113763, Value(2.0), get(G.C_30, NM(39), SITE(183839))})); Value cabin2_113768 = listed({(less(much2_113704, Value(1.0), 1) ? ({ Arr* t276563 = array(3); t276563->push((truthy(get(S44_113746, NM(113), SITE(183844))) ? listed({glue({TX(14751), element(get(S44_113746, NM(113), SITE(183842)), 1.0), TX(67), len3_113735}), glue({TX(14752), len3_113735}), Value(1.0), get(G.C_30, NM(39), SITE(183843))}) : listed({TX(2), TX(2), Value(9.0)}))); t276563->push(listed({time_113756, TX(5452), Value(2.0), get(G.C_30, NM(39), SITE(183845))})); spread(t276563, (truthy(top__113744) ? listed({oneway_113749}) : Value(array()))); Value{t276563}; }) : (truthy(much2_113704) ? ({ Arr* t276564 = array(2); spread(t276564, wordy_113748); t276564->push(oneway_113749); Value{t276564}; }) : (truthy(trip4_113727) ? listed({listed({trip4_113727, TRIP0_113728, Value(0.0), get(G.C_30, NM(39), SITE(183846))}), oneway_113749}) : listed({listed({tilt2_113761, TX(14753), Value(3.0), Value(0.0), wedge2_113732->v}), drinks_113767, oneway_113749})))), listed({tank4_113750, (truthy(much2_113704) ? listed({thirst3_113762, THIRST0_113763, Value(3.0), get(G.C_30, NM(39), SITE(183847))}) : listed({time_113756, TX(5452), Value(3.0), get(G.C_30, NM(39), SITE(183848))})), listed({range3_113758, RANGE0_113759, Value(1.0), low9_113764})})});
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(get(f3_113703, NM(62), SITE(183849)))) {
{
(void)({ const Value t276565 = TX(15); set(x_113697, NM(37), t276565, SITE(183850)); t276565; });
(void)({ const double t276566 = 5.0; set(x_113697, NM(25), Value(t276566), SITE(183851)); t276566; });
Value tilt3_113881 = listed({TX(5460), get(S44_113746, NM(675), SITE(183852)), TX(5114), get(G.C_30, NM(39), SITE(183853)), TX(5461)}); Value now4_113882 = listed({TX(5459), element(get(S44_113746, NM(219), SITE(183854)), 0.0), ({ const Value t276567 = element(get(S44_113746, NM(219), SITE(183855)), 1.0); ({ const Value t276568[] = {TX(2038), TX(2)}; invoke(t276567, NM(1662), SITE(183856), t276568, uint32_t(2)); }); }), get(G.C_30, NM(39), SITE(183857)), TX(2902)}); Value L5_113883 = (equal(much2_113704, Value(1.0)) ? ({ Arr* t276569 = array(3); t276569->push(now4_113882); spread(t276569, own9_113747); t276569->push(tilt3_113881); Value{t276569}; }) : ({ Arr* t276570 = array(3); t276570->push(now4_113882); spread(t276570, (truthy(get(S44_113746, NM(113), SITE(183859))) ? listed({get(S44_113746, NM(113), SITE(183858))}) : Value(array()))); t276570->push(listed({TX(5451), get(S44_113746, NM(507), SITE(183860)), TX(2), get(G.C_30, NM(39), SITE(183861)), TX(5452)})); Value{t276570}; })); double tight2_113884 = (equal(i_113700, Value(15.0)) ? 4.0 : 0.0);
while ((less(lengthOf(L5_113883, SITE(183862)), Value(1.0), 1) && ({ double t276571 = (e_113724 - num(f19865(top__113744, L5_113883, tight2_113884))); (t276571 < (num(w_113698) * (truthy(tight2_113884) ? 0.66 : (less(w_113698, Value(700.0), 0) ? (truthy(get(f3_113703, NM(137), SITE(183863))) ? 0.715 : 0.6) : 0.65)))); }))) {
(void)({ const Value t276572 = L5_113883; invoke(t276572, NM(79), SITE(183864), nullptr, uint32_t(0)); });
}
Box* X_113887 = box(Value((e_113724 - num(f19865(top__113744, L5_113883, tight2_113884)))));
if (truthy(top__113744)) {
{
(void)({ const Value t276573[] = {x_113697, add(X_113887->v, Value(14.0)), Value((y_113719 + 7.0)), Value(14.0), top__113744, get(S44_113746, NM(2682), SITE(183865)), Value(over25_113745)}; call(G.roundel_103, undefined, t276573, uint32_t(7)); });
(void)(X_113887->v = add(X_113887->v, Value(36.0)));
}
}
(void)({ const Value t276574 = L5_113883; ({ const Value t276575[] = {Value(function(w19867, "", 2, {x_113697, t_113696, Value(reinterpret_cast<uint64_t>(X_113887), 0), Value(y_113719), soft9_113722, Value(tight2_113884)}, 2))}; invoke(t276574, NM(21), SITE(183866), t276575, uint32_t(1)); }); });
(void)({ const Value t276576 = TX(496); set(x_113697, NM(37), t276576, SITE(183867)); t276576; });
(void)({ const double t276577 = 0.0; set(x_113697, NM(25), Value(t276577), SITE(183868)); t276577; });
}
} else {
if (truthy(({ const double t276581 = prof_113707; !truthy(t276581) ? Value(t276581) : ({ const Value t276580 = get(self, NM(478), SITE(183869)); truthy(t276580) ? t276580 : Value(!truthy(({ const Value t276578 = get(get(global(NM(5), SITE(183870)), NM(6), SITE(183871)), NM(18), SITE(183872)); ({ const Value t276579[] = {TX(1951)}; invoke(t276578, NM(2097), SITE(183873), t276579, uint32_t(1)); }); }))); }); }))) {
(void)({ const Value t276582 = self; ({ const Value t276583[] = {x_113697, made(SHAPE(2235), {Value(0.0), Value(({ double t276584 = (num(h4_113699) - num(get(f3_113703, NM(434), SITE(183874)))); (t276584 - ((prof_113707 < 30.0) ? prof_113707 : (truthy(get(f3_113703, NM(434), SITE(183875))) ? 70.0 : 62.0))); })), w_113698, Value(62.0)}), get(self, NM(515), SITE(183876)), made(SHAPE(2768), {get(self, NM(1912), SITE(183877)), get(self, NM(633), SITE(183878)), Value((mph_113702 ? 16.0 : 12.0)), (mph_113702 ? TX(1109) : ({ 0.0; undefined; })), (truthy(get(f3_113703, NM(434), SITE(183879))) ? Value(1.0) : ({ 0.0; undefined; }))})}; invoke(t276582, NM(4264), SITE(183880), t276583, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (truthy(({ const Value t276587 = get(f3_113703, NM(137), SITE(183881)); !truthy(t276587) ? t276587 : Value(!truthy(({ const Value t276585 = self; ({ const Value t276586[] = {f3_113703}; invoke(t276585, NM(432), SITE(183882), t276586, uint32_t(1)); }); }))); }))) {
{
Value cab3_113893 = ({ const Value t276590 = ({ const Value t276588 = get(get(global(NM(5), SITE(183883)), NM(6), SITE(183884)), NM(18), SITE(183885)); ({ const Value t276589[] = {TX(5117)}; invoke(t276588, NM(2097), SITE(183886), t276589, uint32_t(1)); }); }); !truthy(t276590) ? t276590 : get(self, NM(1603), SITE(183887)); }); bool rest5_113894 = (std::fabs(num(({ const Value t276591 = get(t_113696, NM(1992), SITE(183888)); truthy(t276591) ? t276591 : Value(0.0); }))) < 4.0); Value q2_113895 = ({ const Value t276592 = get(self, NM(2657), SITE(183889)); truthy(t276592) ? t276592 : Value(object()); }); double fast_113896 = (mph_113702 ? 60.0 : 100.0);
(void)call(swift_113755, undefined, nullptr, uint32_t(0));
(void)({ const Value t276594 = ({ const Value t276593[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t276593, uint32_t(2)); }); set(x_113697, NM(26), t276594, SITE(183890)); t276594; });
(void)({ const Value t276595 = TX(16); set(x_113697, NM(37), t276595, SITE(183891)); t276595; });
(void)({ const double t276596 = 5.0; set(x_113697, NM(25), Value(t276596), SITE(183892)); t276596; });

Value x02_113899 = L0_113752; Value F0_113900 = listed({fuel2_113740->v, FUEL0_113741, Value(1.0)}); Value way4_113901 = ({ Arr* t276597 = array(4); t276597->push(listed({warm16_113757, TX(14754), Value(1.0)})); t276597->push(listed({high4_113760, (mph_113702 ? TX(14755) : TX(14756)), Value(3.0), Value(0.0), peak3_113731})); t276597->push(listed({tilt2_113761, TX(14753), Value(0.0), Value(0.0), wedge2_113732->v})); spread(t276597, (truthy(trip4_113727) ? Value(array()) : listed({listed({glue({TX(14757), ({ const Value t276598 = Value(f19845(get(self, NM(2602), SITE(183893)), mph_113702)); ({ const Value t276599[] = {Value(1.0)}; invoke(t276598, NM(437), SITE(183894), t276599, uint32_t(1)); }); }), TX(67), len3_113735}), glue({TX(14758), len3_113735}), Value(2.0)})}))); Value{t276597}; });
if (truthy(cab3_113893)) {
{
(void)({ const Value t276600 = cabin2_113768; ({ const Value t276601[] = {Value(function(w19876, "", 2, {x02_113899, Value(e_113724), Value(y_113719), soft9_113722, x_113697, Value(reinterpret_cast<uint64_t>(pour_113739), 0), Value(reinterpret_cast<uint64_t>(fuel2_113740), 0), Value(reinterpret_cast<uint64_t>(level2_113742), 0)}, 2))}; invoke(t276600, NM(21), SITE(183895), t276601, uint32_t(1)); }); });
(void)({ const Value t276602 = TX(496); set(x_113697, NM(37), t276602, SITE(183896)); t276602; });
(void)({ const double t276603 = 0.0; set(x_113697, NM(25), Value(t276603), SITE(183897)); t276603; });
return undefined;
}
}
(void)f19869(x02_113899, e_113724, y_113719, ({ Arr* t276604 = array(3); t276604->push((truthy(trip4_113727) ? listed({trip4_113727, TRIP0_113728, Value(0.0), get(G.C_30, NM(39), SITE(183898))}) : listed({time_113756, TX(5452), Value(2.0), get(G.C_30, NM(39), SITE(183899))}))); spread(t276604, (truthy(({ const Value t276605 = pour_113739->v; truthy(t276605) ? t276605 : trip4_113727; })) ? Value(array()) : listed({F0_113900}))); t276604->push(oneway_113749); Value{t276604}; }), soft9_113722, x_113697, pour_113739, fuel2_113740, level2_113742);
(void)f19869(x02_113899, e_113724, (y_113719 + 18.0), ({ Arr* t276606 = array(3); t276606->push((truthy(pour_113739->v) ? tank4_113750 : listed({thirst3_113762, THIRST0_113763, Value(1.0), get(G.C_30, NM(39), SITE(183900))}))); spread(t276606, (!rest5_113894 ? Value(array()) : listed({listed({(!looseEqual(get(q2_113895, NM(219), SITE(183904)), null) ? glue({TX(14750), Value(fast_113896), TX(67), ({ const Value t276607 = get(q2_113895, NM(219), SITE(183901)); ({ const Value t276608[] = {Value((less(get(q2_113895, NM(219), SITE(183902)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t276607, NM(437), SITE(183903), t276608, uint32_t(1)); }); }), TX(2838)}) : TX(2)), glue({TX(14750), Value(fast_113896), TX(14759)}), Value(3.0)}), listed({(less(get(q2_113895, NM(13), SITE(183907)), Value(1.0), 1) ? glue({TX(5253), ({ const Value t276609 = G.U_21; ({ const Value t276610[] = {get(q2_113895, NM(13), SITE(183905))}; invoke(t276609, NM(296), SITE(183906), t276610, uint32_t(1)); }); })}) : TX(2)), TX(14760), Value(4.0)})}))); t276606->push(listed({range3_113758, RANGE0_113759, Value(0.0), low9_113764})); Value{t276606}; }), soft9_113722, x_113697, pour_113739, fuel2_113740, level2_113742);
(void)f19869(add(l_113723, Value(over__113751)), e_113724, (y_113719 - 18.0), way4_113901, soft9_113722, x_113697, pour_113739, fuel2_113740, level2_113742);
(void)({ const Value t276611 = TX(496); set(x_113697, NM(37), t276611, SITE(183908)); t276611; });
(void)({ const double t276612 = 0.0; set(x_113697, NM(25), Value(t276612), SITE(183909)); t276612; });
return undefined;
}
}
if (truthy(({ const Value t276614 = get(f3_113703, NM(62), SITE(183910)); !truthy(t276614) ? t276614 : ({ const Value t276613 = much2_113704; truthy(t276613) ? t276613 : two11_113705; }); }))) {
{
Value q0_113925 = ({ const Value t276615 = get(self, NM(2657), SITE(183911)); truthy(t276615) ? t276615 : Value(object()); }); double fast_113926 = (mph_113702 ? 60.0 : 100.0); bool rest5_113927 = (std::fabs(num(({ const Value t276616 = get(t_113696, NM(1992), SITE(183912)); truthy(t276616) ? t276616 : Value(0.0); }))) < 4.0);
(void)call(swift_113755, undefined, nullptr, uint32_t(0));
(void)({ const Value t276618 = ({ const Value t276617[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t276617, uint32_t(2)); }); set(x_113697, NM(26), t276618, SITE(183913)); t276618; });
(void)({ const Value t276619 = TX(16); set(x_113697, NM(37), t276619, SITE(183914)); t276619; });
(void)({ const double t276620 = 5.0; set(x_113697, NM(25), Value(t276620), SITE(183915)); t276620; });
Value at19_113928 = ({ const Value t276621 = self; ({ const Value t276622[] = {f3_113703}; invoke(t276621, NM(432), SITE(183916), t276622, uint32_t(1)); }); });
if (truthy(at19_113928)) {
{
double a2_113953 = (e_113724 - 134.0); bool tiny_113954 = (over__113751 > 0.0); Value rows6_113955 = listed({listed({listed({time_113756, TX(5452), Value(1.0), get(G.C_30, NM(39), SITE(183917))}), listed({limit_113736, TX(14747), Value(0.0), (over25_113745 ? get(G.C_30, NM(32), SITE(183918)) : get(G.C_30, NM(39), SITE(183919)))})}), listed({listed({tilt2_113761, TX(14753), Value(1.0), Value(0.0), wedge2_113732->v}), listed({high4_113760, (mph_113702 ? TX(14755) : TX(14756)), Value(1.0), Value(0.0), peak3_113731})}), listed({listed({warm16_113757, TX(14754), Value(1.0)}), (truthy(trip4_113727) ? listed({trip4_113727, TRIP0_113728, Value(0.0), get(G.C_30, NM(39), SITE(183920))}) : listed({glue({TX(14757), ({ const Value t276623 = Value(f19845(get(self, NM(2602), SITE(183921)), mph_113702)); ({ const Value t276624[] = {Value(1.0)}; invoke(t276623, NM(437), SITE(183922), t276624, uint32_t(1)); }); }), TX(67), len3_113735}), glue({TX(14758), len3_113735}), Value(1.0)}))}), ((rest5_113927 && (!looseEqual(get(q0_113925, NM(219), SITE(183931)), null) || less(get(q0_113925, NM(13), SITE(183932)), Value(1.0), 1))) ? listed({listed({(!looseEqual(get(q0_113925, NM(219), SITE(183926)), null) ? glue({TX(14750), Value(fast_113926), TX(67), ({ const Value t276625 = get(q0_113925, NM(219), SITE(183923)); ({ const Value t276626[] = {Value((less(get(q0_113925, NM(219), SITE(183924)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t276625, NM(437), SITE(183925), t276626, uint32_t(1)); }); }), TX(2838)}) : TX(2)), glue({TX(14750), Value(fast_113926), TX(14759)}), Value(1.0)}), listed({(less(get(q0_113925, NM(13), SITE(183929)), Value(1.0), 1) ? glue({TX(5253), ({ const Value t276627 = G.U_21; ({ const Value t276628[] = {get(q0_113925, NM(13), SITE(183927))}; invoke(t276627, NM(296), SITE(183928), t276628, uint32_t(1)); }); })}) : TX(2)), TX(14760), Value(0.0)})}) : listed({listed({thirst3_113762, THIRST0_113763, Value(0.0), get(G.C_30, NM(39), SITE(183930))})})), listed({listed({fuel2_113740->v, FUEL0_113741, Value(0.0), (truthy(pour_113739->v) ? TX(12) : low9_113764)}), listed({range3_113758, RANGE0_113759, Value(0.0), low9_113764})})});
if (tiny_113954) {
{
const Value t276629 = listOf(rows6_113955); Value T6_113956 = element(t276629, 0.0); Value W9_113957 = element(t276629, 2.0);
(void)({ const Value t276630 = listed({element(T6_113956, 1.0)}); put(rows6_113955, Value(0.0), t276630); t276630; });
(void)({ const Value t276631 = listed({element(W9_113957, 1.0)}); put(rows6_113955, Value(2.0), t276631); t276631; });
(void)({ const Value t276632 = listed({element(W9_113957, 0.0), element(element(rows6_113955, 1.0), 0.0)}); put(rows6_113955, Value(1.0), t276632); t276632; });
(void)({ const Value t276633 = element(rows6_113955, 3.0); ({ const Value t276634[] = {element(T6_113956, 0.0)}; invoke(t276633, NM(1190), SITE(183933), t276634, uint32_t(1)); }); });
}
}
(void)({ const Value t276635 = rows6_113955; ({ const Value t276636[] = {Value(function(w19884, "", 2, {Value(y_113719), Value(tiny_113954), Value(e_113724), Value(a2_113953), L0_113752, x_113697, at19_113928, soft9_113722, range3_113758, Value(reinterpret_cast<uint64_t>(pour_113739), 0), Value(reinterpret_cast<uint64_t>(fuel2_113740), 0), Value(reinterpret_cast<uint64_t>(level2_113742), 0)}, 2))}; invoke(t276635, NM(21), SITE(183934), t276636, uint32_t(1)); }); });
(void)({ const Value t276637 = TX(496); set(x_113697, NM(37), t276637, SITE(183935)); t276637; });
(void)({ const double t276638 = 0.0; set(x_113697, NM(25), Value(t276638), SITE(183936)); t276638; });
return undefined;
}
}
if (truthy(inCab_113754)) {
{
(void)({ const Value t276639 = cabin2_113768; ({ const Value t276640[] = {Value(function(w19885, "", 2, {Value(y_113719), L0_113752, Value(e_113724), x_113697, at19_113928, soft9_113722, range3_113758, Value(reinterpret_cast<uint64_t>(pour_113739), 0), Value(reinterpret_cast<uint64_t>(fuel2_113740), 0), Value(reinterpret_cast<uint64_t>(level2_113742), 0)}, 2))}; invoke(t276639, NM(21), SITE(183937), t276640, uint32_t(1)); }); });
(void)({ const Value t276641 = TX(496); set(x_113697, NM(37), t276641, SITE(183938)); t276641; });
(void)({ const double t276642 = 0.0; set(x_113697, NM(25), Value(t276642), SITE(183939)); t276642; });
return undefined;
}
}
Value way4_113930 = ({ Arr* t276643 = array(4); t276643->push(listed({warm16_113757, TX(14754), Value(1.0)})); t276643->push(listed({high4_113760, (mph_113702 ? TX(14755) : TX(14756)), Value(3.0), Value(0.0), peak3_113731})); t276643->push(listed({tilt2_113761, TX(14753), Value(0.0), Value(0.0), wedge2_113732->v})); spread(t276643, (truthy(trip4_113727) ? Value(array()) : listed({listed({glue({TX(14757), ({ const Value t276644 = Value(f19845(get(self, NM(2602), SITE(183940)), mph_113702)); ({ const Value t276645[] = {Value(1.0)}; invoke(t276644, NM(437), SITE(183941), t276645, uint32_t(1)); }); }), TX(67), len3_113735}), glue({TX(14758), len3_113735}), Value(2.0)})}))); Value{t276643}; });
(void)f19877((y_113719 - 16.0), way4_113930, undefined, L0_113752, e_113724, x_113697, at19_113928, soft9_113722, range3_113758, pour_113739, fuel2_113740, level2_113742);
(void)f19877(y_113719, ({ Arr* t276646 = array(3); t276646->push(listed({time_113756, TX(5452), Value(3.0), get(G.C_30, NM(39), SITE(183942))})); spread(t276646, (truthy(trip4_113727) ? listed({listed({trip4_113727, TRIP0_113728, Value(0.0), get(G.C_30, NM(39), SITE(183943))})}) : Value(array()))); t276646->push(oneway_113749); Value{t276646}; }), undefined, L0_113752, e_113724, x_113697, at19_113928, soft9_113722, range3_113758, pour_113739, fuel2_113740, level2_113742);
(void)f19877((y_113719 + 18.0), ({ Arr* t276647 = array(4); t276647->push(listed({thirst3_113762, THIRST0_113763, Value(2.0), get(G.C_30, NM(39), SITE(183944))})); t276647->push(tank4_113750); spread(t276647, (rest5_113927 ? listed({listed({(!looseEqual(get(q0_113925, NM(219), SITE(183948)), null) ? glue({TX(14750), Value(fast_113926), TX(67), ({ const Value t276648 = get(q0_113925, NM(219), SITE(183945)); ({ const Value t276649[] = {Value((less(get(q0_113925, NM(219), SITE(183946)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t276648, NM(437), SITE(183947), t276649, uint32_t(1)); }); }), TX(2838)}) : TX(2)), glue({TX(14750), Value(fast_113926), TX(14759)}), Value(4.0)}), listed({(less(get(q0_113925, NM(13), SITE(183951)), Value(1.0), 1) ? glue({TX(5253), ({ const Value t276650 = G.U_21; ({ const Value t276651[] = {get(q0_113925, NM(13), SITE(183949))}; invoke(t276650, NM(296), SITE(183950), t276651, uint32_t(1)); }); })}) : TX(2)), TX(14760), Value(5.0)})}) : Value(array()))); t276647->push(listed({range3_113758, RANGE0_113759, Value(1.0), low9_113764})); Value{t276647}; }), undefined, L0_113752, e_113724, x_113697, at19_113928, soft9_113722, range3_113758, pour_113739, fuel2_113740, level2_113742);
(void)({ const Value t276652 = TX(496); set(x_113697, NM(37), t276652, SITE(183952)); t276652; });
(void)({ const double t276653 = 0.0; set(x_113697, NM(25), Value(t276653), SITE(183953)); t276653; });
return undefined;
}
}
Value hid_113770 = ({ const bool t276656 = (!truthy(get(f3_113703, NM(62), SITE(183954))) && !truthy(get(self, NM(478), SITE(183955)))); !t276656 ? Value(t276656) : ({ const Value t276654 = get(get(global(NM(5), SITE(183956)), NM(6), SITE(183957)), NM(18), SITE(183958)); ({ const Value t276655[] = {TX(1951)}; invoke(t276654, NM(2097), SITE(183959), t276655, uint32_t(1)); }); }); });
if (truthy(({ const Value t276659 = ({ const Value t276658 = ({ const Value t276657 = inside13_113726; !truthy(t276657) ? t276657 : much2_113704; }); !truthy(t276658) ? t276658 : Value(!truthy(get(f3_113703, NM(62), SITE(183960)))); }); !truthy(t276659) ? t276659 : get(G.HUD_71, NM(800), SITE(183961)); }))) {
{
Value says_113964 = (equal(({ Value t276664; t276664 = ({ const Value t276665 = get(self, NM(2338), SITE(183964)); if (t276665.none()) goto L276663; get(t276665, NM(532), SITE(183965)); }); L276663: t276664; }), i_113700) ? get(self, NM(2338), SITE(183962)) : ({ const Value t276662 = ({ Obj* t276660 = object(2); t276660->put(NM(532), i_113700); copyInto(t276660, ({ const Value t276661[] = {i_113700}; call(G.saying_223, undefined, t276661, uint32_t(1)); })); Value{t276660}; }); set(self, NM(2338), t276662, SITE(183963)); t276662; })); Value blind_113965 = ({ const Value t276666 = hid_113770; !truthy(t276666) ? t276666 : Value(less(global(NM(10), SITE(183966)), Value(680.0), 2)); }); Value now4_113966 = listed({TX(5459), element(get(S44_113746, NM(219), SITE(183967)), 0.0), element(get(S44_113746, NM(219), SITE(183968)), 1.0), get(G.C_30, NM(39), SITE(183969)), TX(2902)}); Value main_113967 = listed({listed({TX(5198), ({ const Value t276667[] = {get(t_113696, NM(2596), SITE(183970))}; call(G.litres_90, undefined, t276667, uint32_t(1)); }), ({ const Value t276668 = G.U_21; ({ const Value t276669[] = {TX(5324)}; invoke(t276668, NM(91), SITE(183971), t276669, uint32_t(1)); }); }), (truthy(pour_113739->v) ? TX(12) : ({ const Value t276670 = low9_113764; truthy(t276670) ? t276670 : get(G.C_30, NM(39), SITE(183972)); })), TX(2902)}), listed({TX(5449), get(S44_113746, NM(2627), SITE(183973)), len3_113735, ({ const Value t276671 = low9_113764; truthy(t276671) ? t276671 : get(G.C_30, NM(39), SITE(183974)); }), (long4_113738 ? TX(5450) : TX(2915))})});
(void)({ const Value t276672[] = {x_113697, w_113698, Value((((num(h4_113699) - num(get(f3_113703, NM(434), SITE(183975)))) - prof_113707) - 40.0)), h4_113699, Value(0.35)}; call(G.dusk_102, undefined, t276672, uint32_t(5)); });
if (!truthy(blind_113965)) {
(void)({ const Value t276673[] = {x_113697, t_113696, l_113723, Value(e_113724), Value(((num(h4_113699) - num(get(f3_113703, NM(434), SITE(183976)))) - 10.0)), says_113964, ({ Arr* t276674 = array(3); spread(t276674, main_113967); spread(t276674, (equal(much2_113704, Value(1.0)) ? ({ Arr* t276675 = array(2); spread(t276675, ({ const Value t276676[] = {({ const Value t276677 = get(self, NM(3871), SITE(183977)); invoke(t276677, NM(2444), SITE(183978), nullptr, uint32_t(0)); }), t_113696, ({ const Value t276679 = self; Value t276678 = get(t276679, NM(4265), SITE(183979)); if (!truthy(t276678)) { t276678 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t276679, NM(4265), t276678, SITE(183980)); } t276678; }), get(says_113964, NM(112), SITE(183981))}; call(G.ownOf_97, undefined, t276676, uint32_t(4)); })); t276675->push(now4_113966); Value{t276675}; }) : ({ Arr* t276680 = array(3); spread(t276680, (truthy(get(S44_113746, NM(113), SITE(183983))) ? listed({get(S44_113746, NM(113), SITE(183982))}) : Value(array()))); t276680->push(listed({TX(5451), get(S44_113746, NM(507), SITE(183984)), TX(2), get(G.C_30, NM(39), SITE(183985)), TX(5452)})); t276680->push(now4_113966); Value{t276680}; }))); spread(t276674, (truthy(get(G.HUD_71, NM(147), SITE(183988))) ? listed({listed({TX(5451), get(S44_113746, NM(507), SITE(183986)), TX(2), get(G.C_30, NM(39), SITE(183987)), TX(5452)})}) : Value(array()))); Value{t276674}; }), top__113744, Value(over25_113745), get(S44_113746, NM(2682), SITE(183989)), blind_113965}; call(G.footing_99, undefined, t276673, uint32_t(11)); });
}
if (truthy(({ const bool t276681 = !truthy(blind_113965); !t276681 ? Value(t276681) : get(G.HUD_71, NM(147), SITE(183990)); }))) {
(void)({ const Value t276682[] = {x_113697, t_113696, l_113723, Value(e_113724), Value(((num(h4_113699) - num(get(f3_113703, NM(434), SITE(183991)))) + 25.0)), ({ const Value t276684 = self; Value t276683 = get(t276684, NM(4265), SITE(183992)); if (!truthy(t276683)) { t276683 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t276684, NM(4265), t276683, SITE(183993)); } t276683; }), ({ Arr* t276685 = array(2); spread(t276685, get(says_113964, NM(112), SITE(183994))); spread(t276685, ({ const Value t276688 = ({ const Value t276686[] = {({ const Value t276687 = get(self, NM(3871), SITE(183995)); invoke(t276687, NM(2444), SITE(183996), nullptr, uint32_t(0)); })}; call(G.suits_87, undefined, t276686, uint32_t(1)); }); ({ const Value t276689[] = {Value(function(w19888, "", 1, {}, 2))}; invoke(t276688, NM(16), SITE(183997), t276689, uint32_t(1)); }); })); Value{t276685}; })}; call(G.second_100, undefined, t276682, uint32_t(7)); });
}
if (truthy(({ const double t276690 = prof_113707; !truthy(t276690) ? Value(t276690) : Value(!truthy(hid_113770)); }))) {
(void)({ const Value t276691 = self; ({ const Value t276692[] = {x_113697, made(SHAPE(2235), {Value(0.0), Value(((num(h4_113699) - num(get(f3_113703, NM(434), SITE(183998)))) - prof_113707)), w_113698, Value(62.0)}), get(self, NM(515), SITE(183999)), made(SHAPE(2768), {get(self, NM(1912), SITE(184000)), get(self, NM(633), SITE(184001)), Value((mph_113702 ? 16.0 : 12.0)), (mph_113702 ? TX(1109) : ({ 0.0; undefined; })), Value(1.0)})}; invoke(t276691, NM(4264), SITE(184002), t276692, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t276694 = ({ const Value t276693 = inside13_113726; !truthy(t276693) ? t276693 : much2_113704; }); !truthy(t276694) ? t276694 : Value(!truthy(get(f3_113703, NM(62), SITE(184003)))); }))) {
{
if (!truthy(prof_113707)) {
{
double a2_113971 = (truthy(get(self, NM(1850), SITE(184004))) ? 0.84 : 0.5); double H0_113972 = (equal(much2_113704, Value(1.0)) ? 62.0 : 46.0); Value q2_113973 = ({ const Value t276695 = x_113697; ({ const Value t276696[] = {Value(0.0), Value((num(h4_113699) - H0_113972)), Value(0.0), Value(((num(h4_113699) - H0_113972) + 26.0))}; invoke(t276695, NM(301), SITE(184005), t276696, uint32_t(4)); }); });
(void)({ const Value t276697 = q2_113973; ({ const Value t276698[] = {Value(0.0), TX(5443)}; invoke(t276697, NM(45), SITE(184006), t276698, uint32_t(2)); }); });
(void)({ const Value t276699 = q2_113973; ({ const Value t276700[] = {Value(1.0), glue({TX(21), Value(a2_113971), TX(22)})}; invoke(t276699, NM(45), SITE(184007), t276700, uint32_t(2)); }); });
(void)({ const Value t276701 = q2_113973; set(x_113697, NM(27), t276701, SITE(184008)); t276701; });
(void)({ const Value t276702 = x_113697; ({ const Value t276703[] = {Value(0.0), Value((num(h4_113699) - H0_113972)), w_113698, Value(H0_113972)}; invoke(t276702, NM(46), SITE(184009), t276703, uint32_t(4)); }); });
}
}
Value F0_113969 = get(x_113697, NM(26), SITE(184010)); Value X_113970 = (truthy(({ const Value t276707 = hid_113770; !truthy(t276707) ? t276707 : ({ const Value t276705 = get(get(global(NM(5), SITE(184011)), NM(6), SITE(184012)), NM(18), SITE(184013)); ({ const Value t276706[] = {TX(3016)}; invoke(t276705, NM(2097), SITE(184014), t276706, uint32_t(1)); }); }); })) ? Value(0.0) : add(({ const Value t276704[] = {x_113697, t_113696, l_113723, Value((num(h4_113699) - 9.0)), Value(narrow2_113733), Value(1.0)}; call(G.bigSpeed_95, undefined, t276704, uint32_t(6)); }), Value(14.0)));
(void)({ const Value t276708 = F0_113969; set(x_113697, NM(26), t276708, SITE(184015)); t276708; });
if (truthy(hid_113770)) {
return undefined;
}
if (less(much2_113704, Value(1.0), 1)) {
(void)({ const Value t276709[] = {Value((num(h4_113699) - 10.0)), f19886(({ Arr* t276710 = array(2); spread(t276710, element(cabin2_113768, 0.0)); spread(t276710, element(cabin2_113768, 1.0)); Value{t276710}; })), X_113970}; call(lay5_113729, undefined, t276709, uint32_t(3)); });
} else {
{
(void)({ const Value t276711[] = {Value((num(h4_113699) - 24.0)), f19886(({ Arr* t276712 = array(2); t276712->push(oneway_113749); spread(t276712, wordy_113748); Value{t276712}; })), X_113970}; call(lay5_113729, undefined, t276711, uint32_t(3)); });
(void)({ const Value t276713[] = {Value((num(h4_113699) - 6.0)), f19886(element(cabin2_113768, 1.0)), X_113970}; call(lay5_113729, undefined, t276713, uint32_t(3)); });
}
}
if (truthy(prof_113707)) {
(void)({ const Value t276714 = self; ({ const Value t276715[] = {x_113697, made(SHAPE(2235), {Value(0.0), Value((num(h4_113699) - prof_113707)), w_113698, Value(62.0)}), get(self, NM(515), SITE(184016)), made(SHAPE(2771), {get(self, NM(1912), SITE(184017)), get(self, NM(633), SITE(184018)), Value((mph_113702 ? 16.0 : 12.0)), (mph_113702 ? TX(1109) : ({ 0.0; undefined; }))})}; invoke(t276714, NM(4264), SITE(184019), t276715, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t276716 = hid_113770; !truthy(t276716) ? t276716 : much2_113704; }))) {
return undefined;
}
if (truthy(much2_113704)) {
{
if (equal(much2_113704, Value(2.0))) {
{
if (truthy(({ const Value t276717 = pour_113739->v; truthy(t276717) ? t276717 : dry6_113737; }))) {
{
if (truthy(get(self, NM(1850), SITE(184020)))) {
{
Value q2_113974 = ({ const Value t276718 = x_113697; ({ const Value t276719[] = {Value(0.0), Value(((num(h4_113699) - prof_113707) - 46.0)), Value(0.0), Value(((num(h4_113699) - prof_113707) - 28.0))}; invoke(t276718, NM(301), SITE(184021), t276719, uint32_t(4)); }); });
(void)({ const Value t276720 = q2_113974; ({ const Value t276721[] = {Value(0.0), TX(5443)}; invoke(t276720, NM(45), SITE(184022), t276721, uint32_t(2)); }); });
(void)({ const Value t276722 = q2_113974; ({ const Value t276723[] = {Value(1.0), TX(14761)}; invoke(t276722, NM(45), SITE(184023), t276723, uint32_t(2)); }); });
(void)({ const Value t276724 = q2_113974; set(x_113697, NM(27), t276724, SITE(184024)); t276724; });
(void)({ const Value t276725 = x_113697; ({ const Value t276726[] = {Value(0.0), Value(((num(h4_113699) - prof_113707) - 46.0)), w_113698, Value(18.0)}; invoke(t276725, NM(46), SITE(184025), t276726, uint32_t(4)); }); });
(void)({ const Value t276727 = TX(14761); set(x_113697, NM(27), t276727, SITE(184026)); t276727; });
(void)({ const Value t276728 = x_113697; ({ const Value t276729[] = {Value(0.0), Value(((num(h4_113699) - prof_113707) - 28.0)), w_113698, Value(28.0)}; invoke(t276728, NM(46), SITE(184027), t276729, uint32_t(4)); }); });
}
}
(void)({ const Value t276730 = TX(16); set(x_113697, NM(37), t276730, SITE(184028)); t276730; });
(void)({ const double t276731 = 5.0; set(x_113697, NM(25), Value(t276731), SITE(184029)); t276731; });
if (truthy(pour_113739->v)) {
(void)f19860(l_113723, ((num(h4_113699) - prof_113707) - 12.0), x_113697, fuel2_113740, level2_113742);
}
if (truthy(dry6_113737)) {
{
(void)({ const Value t276733 = ({ const Value t276732 = low9_113764; truthy(t276732) ? t276732 : soft9_113722; }); set(x_113697, NM(27), t276733, SITE(184030)); t276733; });
(void)({ const Value t276734 = TX(9); set(x_113697, NM(31), t276734, SITE(184031)); t276734; });
(void)({ const Value t276735 = x_113697; ({ const Value t276736[] = {range3_113758, Value(e_113724), Value(((num(h4_113699) - prof_113707) - 12.0))}; invoke(t276735, NM(33), SITE(184032), t276736, uint32_t(3)); }); });
(void)({ const Value t276737 = TX(13); set(x_113697, NM(31), t276737, SITE(184033)); t276737; });
}
}
(void)({ const Value t276738 = TX(496); set(x_113697, NM(37), t276738, SITE(184034)); t276738; });
(void)({ const double t276739 = 0.0; set(x_113697, NM(25), Value(t276739), SITE(184035)); t276739; });
}
}
return undefined;
}
}
(void)({ const Value t276740[] = {Value(y_113719), listed({listed({time_113756, TX(5452), Value(1.0)}), listed({limit_113736, TX(14747), (over25_113745 ? get(G.C_30, NM(32), SITE(184036)) : Value(1.0))}), (truthy(pour_113739->v) ? listed({fuel2_113740->v, FUEL0_113741}) : (truthy(trip4_113727) ? listed({trip4_113727, TRIP0_113728, Value(1.0)}) : listed({thirst3_113762, THIRST0_113763}))), listed({range3_113758, RANGE0_113759, low9_113764})})}; call(lay5_113729, undefined, t276740, uint32_t(2)); });
if (truthy(prof_113707)) {
(void)({ const Value t276741 = self; ({ const Value t276742[] = {x_113697, made(SHAPE(2235), {Value(0.0), Value((num(h4_113699) - prof_113707)), w_113698, Value(prof_113707)}), get(self, NM(515), SITE(184037)), made(SHAPE(2771), {get(self, NM(1912), SITE(184038)), get(self, NM(633), SITE(184039)), Value((mph_113702 ? 16.0 : 12.0)), (mph_113702 ? TX(1109) : ({ 0.0; undefined; }))})}; invoke(t276741, NM(4264), SITE(184040), t276742, uint32_t(4)); }); });
}
return undefined;
}
}
Value l1_113771 = (truthy(({ const Value t276750 = ({ const Value t276749 = get(f3_113703, NM(62), SITE(184044)); !truthy(t276749) ? t276749 : ({ const Value t276747 = get(get(global(NM(5), SITE(184045)), NM(6), SITE(184046)), NM(18), SITE(184047)); ({ const Value t276748[] = {TX(5117)}; invoke(t276747, NM(2097), SITE(184048), t276748, uint32_t(1)); }); }); }); !truthy(t276750) ? t276750 : get(self, NM(1603), SITE(184049)); })) ? Value(Jmin((e_113724 - 104.0), num(({ const Value t276743 = get(self, NM(1603), SITE(184041)); ({ const Value t276744[] = {l_113723, Value((y_113719 - 11.0)), Value(e_113724), Value((y_113719 + 20.0))}; invoke(t276743, NM(710), SITE(184042), t276744, uint32_t(4)); }); })))) : (truthy(({ const Value t276746 = ({ const Value t276745 = two11_113705; !truthy(t276745) ? t276745 : Value(!truthy(get(f3_113703, NM(62), SITE(184043)))); }); !truthy(t276746) ? t276746 : Value(!truthy(inside13_113726)); })) ? add(l_113723, Value((narrow2_113733 ? 72.0 : 80.0))) : l_113723));
if ((less(l1_113771, l_113723, 1) && !truthy(get(f3_113703, NM(62), SITE(184050))))) {
{
Value F0_113975 = get(x_113697, NM(26), SITE(184051));
(void)({ const Value t276751[] = {x_113697, t_113696, l_113723, Value((y_113719 + 14.5)), Value(narrow2_113733)}; call(G.bigSpeed_95, undefined, t276751, uint32_t(5)); });
(void)({ const Value t276752 = F0_113975; set(x_113697, NM(26), t276752, SITE(184052)); t276752; });
}
}
if (truthy(inside13_113726)) {
{
(void)({ const Value t276753 = cabin2_113768; ({ const Value t276754[] = {Value(function(w19889, "", 2, {lay5_113729, Value(y_113719), l1_113771}, 2))}; invoke(t276753, NM(21), SITE(184053), t276754, uint32_t(1)); }); });
if (truthy(prof_113707)) {
(void)({ const Value t276755 = self; ({ const Value t276756[] = {x_113697, made(SHAPE(2235), {Value(0.0), Value((num(h4_113699) - prof_113707)), w_113698, Value(prof_113707)}), get(self, NM(515), SITE(184054)), made(SHAPE(2771), {get(self, NM(1912), SITE(184055)), get(self, NM(633), SITE(184056)), Value((mph_113702 ? 16.0 : 12.0)), (mph_113702 ? TX(1109) : ({ 0.0; undefined; }))})}; invoke(t276755, NM(4264), SITE(184057), t276756, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t276757[] = {Value(y_113719), listed({listed({time_113756, TX(5452), Value(1.0)}), listed({warm16_113757, TX(14754)}), listed({high4_113760, (mph_113702 ? TX(14755) : TX(14756)), Value(0.0), peak3_113731}), listed({tilt2_113761, TX(14753), Value(0.0), wedge2_113732->v}), listed({limit_113736, TX(14747), (over25_113745 ? get(G.C_30, NM(32), SITE(184058)) : Value(1.0))}), (truthy(trip4_113727) ? listed({trip4_113727, TRIP0_113728, Value(1.0)}) : listed({glue({TX(14757), ({ const Value t276758 = Value(f19845(get(self, NM(2602), SITE(184059)), mph_113702)); ({ const Value t276759[] = {Value(1.0)}; invoke(t276758, NM(437), SITE(184060), t276759, uint32_t(1)); }); }), TX(67), len3_113735}), glue({TX(14758), len3_113735})}))}), l1_113771}; call(lay5_113729, undefined, t276757, uint32_t(3)); });
if (truthy(two11_113705)) {
{
Value q2_113978 = ({ const Value t276760 = get(self, NM(2657), SITE(184061)); truthy(t276760) ? t276760 : Value(object()); }); double fast_113979 = (mph_113702 ? 60.0 : 100.0);
(void)({ const Value t276761[] = {Value((y_113719 + 18.0)), listed({listed({fuel2_113740->v, FUEL0_113741, low9_113764}), listed({thirst3_113762, THIRST0_113763}), listed({(!looseEqual(get(q2_113978, NM(219), SITE(184065)), null) ? glue({TX(14750), Value(fast_113979), TX(67), ({ const Value t276762 = get(q2_113978, NM(219), SITE(184062)); ({ const Value t276763[] = {Value((less(get(q2_113978, NM(219), SITE(184063)), Value(99.9), 0) ? (1.0 + double((m3_113725 > 400.0))) : 0.0))}; invoke(t276762, NM(437), SITE(184064), t276763, uint32_t(1)); }); }), TX(2838)}) : TX(2)), glue({TX(14750), Value(fast_113979), TX(14762), ((m3_113725 > 400.0) ? Value(8.0) : TX(2)), TX(2838)})}), listed({(less(get(q2_113978, NM(13), SITE(184068)), Value(1.0), 1) ? glue({TX(5253), ({ const Value t276764 = G.U_21; ({ const Value t276765[] = {get(q2_113978, NM(13), SITE(184066))}; invoke(t276764, NM(296), SITE(184067), t276765, uint32_t(1)); }); })}) : TX(2)), TX(14760)}), listed({(less(get(t_113696, NM(2627), SITE(184070)), Value(0.0), 1) ? glue({TX(14743), Value(Jround(f19845(Value((num(get(t_113696, NM(2627), SITE(184069))) * 1000.0)), mph_113702))), TX(67), len3_113735}) : TX(2)), glue({TX(14763), len3_113735}), low9_113764})}), l1_113771}; call(lay5_113729, undefined, t276761, uint32_t(3)); });
}
}
if (truthy(prof_113707)) {
(void)({ const Value t276766 = self; ({ const Value t276767[] = {x_113697, made(SHAPE(2235), {Value(0.0), Value((num(h4_113699) - prof_113707)), w_113698, Value(prof_113707)}), get(self, NM(515), SITE(184071)), made(SHAPE(2771), {get(self, NM(1912), SITE(184072)), get(self, NM(633), SITE(184073)), Value((mph_113702 ? 16.0 : 12.0)), (mph_113702 ? TX(1109) : ({ 0.0; undefined; }))})}; invoke(t276766, NM(4264), SITE(184074), t276767, uint32_t(4)); }); });
}
return undefined;
}
// square 169154
Value w19908(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_114040 = c[0]; Value o_114041 = c[1]; 
Value B14_114042 = get(self, NM(1156), SITE(184437)); Value Q6_114043 = get(c2_114040, NM(780), SITE(184438)); Value px3_114044 = get(c2_114040, NM(185), SITE(184439)); Value S44_114045 = get(c2_114040, NM(1212), SITE(184440));
(void)({ const Value t277213 = B14_114042; ({ const Value t277214[] = {Value(0.0)}; invoke(t277213, NM(204), SITE(184441), t277214, uint32_t(1)); }); });
(void)({ const Value t277215 = c2_114040; const Value t277217 = get(t277215, NM(1313), SITE(184442)); const Value t277218 = add(t277217, ({ const Value t277219 = self; ({ const Value t277220[] = {({ const Value t277221 = self; ({ const Value t277222[] = {get(c2_114040, NM(4279), SITE(184443))}; invoke(t277221, NM(1379), SITE(184444), t277222, uint32_t(1)); }); })}; invoke(t277219, NM(304), SITE(184445), t277220, uint32_t(1)); }); })); set(t277215, NM(1313), t277218, SITE(184446)); t277218; });
(void)({ const double t277224 = ({ Value t277223 = get(c2_114040, NM(1313), SITE(184447)); (num(t277223) * num(element(Q6_114043, 0.0))); }); put(B14_114042, Value(0.0), Value(t277224)); t277224; });
double last4_114046 = 0.0;
{ double k_114047 = 1.0;
for (; (k_114047 < 64.0); (k_114047 = (k_114047 + 1.0))) {
{
Value v_114048 = ({ const Value t277226 = self; ({ const Value t277227[] = {get(c2_114040, NM(3173), SITE(184448))}; invoke(t277226, NM(1379), SITE(184449), t277227, uint32_t(1)); }); }); double r4_114049 = double(i32(num(v_114048)) >> (u32(4.0) & 31)); double s2_114050 = double(i32(num(v_114048)) & i32(15.0));
if (!truthy(s2_114050)) {
{
if ((r4_114049 < 15.0)) {
break;
}
(void)(k_114047 = (k_114047 + 15.0));
continue;
}
}
(void)(k_114047 = (k_114047 + r4_114049));
Value z_114051 = ({ Value t277228 = G.ZIG_5592; element(t277228, double(i32(k_114047) & i32(63.0))); });
(void)({ const double t277232 = ({ Value t277231 = ({ const Value t277229 = self; ({ const Value t277230[] = {Value(s2_114050)}; invoke(t277229, NM(304), SITE(184450), t277230, uint32_t(1)); }); }); (num(t277231) * num(element(Q6_114043, z_114051))); }); put(B14_114042, z_114051, Value(t277232)); t277232; });
(void)(last4_114046 = k_114047);
}
} }
if (!truthy(last4_114046)) {
{
double v_114052 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B14_114042, 0.0), Value(128.0))))));
{ double y_114053 = 0.0;
for (; (y_114053 < 8.0); (y_114053 = (y_114053 + 1.0))) {
{ double x_114054 = 0.0;
for (; (x_114054 < 8.0); (x_114054 = (x_114054 + 1.0))) {
(void)({ const double t277236 = v_114052; put(px3_114044, ({ Value t277235 = add(o_114041, Value((y_114053 * num(S44_114045)))); add(t277235, Value(x_114054)); }), Value(t277236)); t277236; });
} }
} }
return undefined;
}
}
{ double i_114055 = 0.0;
for (; (i_114055 < 8.0); (i_114055 = (i_114055 + 1.0))) {
(void)({ const Value t277238 = self; ({ const Value t277239[] = {B14_114042, Value(i_114055), Value(8.0)}; invoke(t277238, NM(96), SITE(184451), t277239, uint32_t(3)); }); });
} }
{ double y_114056 = 0.0;
for (; (y_114056 < 8.0); (y_114056 = (y_114056 + 1.0))) {
{
(void)({ const Value t277241 = self; ({ const Value t277242[] = {B14_114042, Value((y_114056 * 8.0)), Value(1.0)}; invoke(t277241, NM(96), SITE(184452), t277242, uint32_t(3)); }); });
{ double x_114057 = 0.0;
for (; (x_114057 < 8.0); (x_114057 = (x_114057 + 1.0))) {
(void)({ Value t277247 = ({ Value t277245 = add(o_114041, Value((y_114056 * num(S44_114045)))); add(t277245, Value(x_114057)); }); ({ const double t277246 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B14_114042, ({ double t277244 = (y_114056 * 8.0); (t277244 + x_114057); })), Value(128.0)))))); put(px3_114044, t277247, Value(t277246)); t277246; }); });
} }
}
} }
return undefined;
}
// mark 169382
Value w19941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t277490 = get(self, NM(1051), SITE(184654)); ({ const Value t277491[] = {Value(function(w19942, "", 2, {self}, 2))}; invoke(t277490, NM(21), SITE(184655), t277491, uint32_t(1)); }); });
(void)({ const Value t277494 = get(({ const Value t277492 = get(self, NM(547), SITE(184656)); ({ const Value t277493[] = {TX(14809)}; invoke(t277492, NM(2586), SITE(184657), t277493, uint32_t(1)); }); }), NM(18), SITE(184658)); ({ const Value t277495[] = {TX(4127), Value(({ Value t277496 = get(self, NM(2140), SITE(184659)); equal(t277496, Value((G.PAGES_5601 - 1.0))); }))}; invoke(t277494, NM(19), SITE(184660), t277495, uint32_t(2)); }); });
(void)({ const Value t277497 = self; invoke(t277497, NM(1309), SITE(184661), nullptr, uint32_t(0)); });
return undefined;
}
// apart 170465
Value w20041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_114585 = c[0]; 
Value T6_114586 = get(self, NM(807), SITE(185713)); Value p_114587 = ({ const Value t278721 = get(T6_114586, NM(4), SITE(185714)); ({ const Value t278722[] = {s2_114585, Value(12.0)}; invoke(t278721, NM(81), SITE(185715), t278722, uint32_t(2)); }); }); Value per_114588 = ({ const Value t278723 = T6_114586; ({ const Value t278724[] = {p_114587}; invoke(t278723, NM(2174), SITE(185716), t278724, uint32_t(1)); }); }); double flow2_114589 = ({ double t278730 = (({ Value t278729 = ({ const Value t278726 = ({ Value t278725 = get(get(T6_114586, NM(807), SITE(185717)), NM(643), SITE(185718)); element(t278725, get(p_114587, NM(670), SITE(185719))); }); truthy(t278726) ? t278726 : Value(200.0); }); (num(t278729) * num(({ const Value t278728 = get(({ Value t278727 = get(get(get(T6_114586, NM(4), SITE(185720)), NM(104), SITE(185721)), NM(649), SITE(185722)); element(t278727, get(p_114587, NM(623), SITE(185723))); }), NM(87), SITE(185724)); !t278728.none() ? t278728 : Value(1.0); }))); }) / 3600.0); (t278730 * num(get(self, NM(87), SITE(185725)))); });
return listed({p_114587, ({ const Value t278731[] = {Value((num(per_114588) / Jmax(0.01, flow2_114589))), Value(45.0), Value(900.0)}; call(G.clamp4_264, undefined, t278731, uint32_t(3)); })});
}
// function 171358
Value w20096(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value X_114902 = c.fn->held_()[0]; const bool over25_114904 = truthy(c.fn->held_()[1]); Box* final_114905 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value W9_114901 = c.fn->held_()[3];  Value b_114908 = c[0]; 
bool run9_114909 = (equal(get(b_114908, NM(507), SITE(187099)), null) && !truthy(get(b_114908, NM(143), SITE(187100)))); double x_114910 = ({ Value t279869 = get(b_114908, NM(103), SITE(187101)); (num(t279869) - num(get(X_114902, NM(461), SITE(187102)))); });
if ((run9_114909 && !over25_114904)) {
(void)(final_114905->v = Value(false));
}
Value time_114911 = (truthy(get(b_114908, NM(143), SITE(187107))) ? null : (run9_114909 ? ({ Value t279873 = ({ const Value t279870 = self; ({ const Value t279871[] = {Value(x_114910)}; invoke(t279870, NM(4326), SITE(187103), t279871, uint32_t(1)); }); }); add(t279873, Value((truthy(({ const Value t279872 = get(b_114908, NM(1072), SITE(187104)); !truthy(t279872) ? t279872 : get(W9_114901, NM(2268), SITE(187105)); })) ? G.PENALTY_5670 : 0.0))); }) : get(b_114908, NM(507), SITE(187106))));
return made(SHAPE(2801), {Value(0.0), get(b_114908, NM(91), SITE(187108)), get(b_114908, NM(1146), SITE(187109)), get(b_114908, NM(1072), SITE(187110)), time_114911, Value(0.0), Value(Jround(num(({ const Value t279874 = get(b_114908, NM(13), SITE(187111)); truthy(t279874) ? t279874 : Value(0.0); })))), Value(Jround(num(get(b_114908, NM(2034), SITE(187112))))), get(b_114908, NM(143), SITE(187113)), (truthy(({ const Value t279876 = get(b_114908, NM(1072), SITE(187115)); !truthy(t279876) ? t279876 : get(W9_114901, NM(2268), SITE(187116)); })) ? Value(G.PENALTY_5670) : ({ const Value t279875 = get(b_114908, NM(2088), SITE(187114)); truthy(t279875) ? t279875 : Value(0.0); })), Value(run9_114909), Value(x_114910), get(b_114908, NM(1291), SITE(187117)), Value(!!truthy(get(b_114908, NM(12), SITE(187118))))});
}
// lines 172388
Value w20252(const Call& c) { (void)c;      
return listed({listed({TX(2652), TX(15431), TX(577)}), listed({TX(2), TX(15432)}), listed({TX(2652), TX(15433), TX(577)})});
}
// none 172656
Value w20321(const Call& c) { Globals& G = *now_; (void)c;     Value x_115136 = c[0]; Value D11_115137 = c[1]; 
Value was_115138 = ({ const Value t280048[] = {x_115136}; call(G.moved_5697, undefined, t280048, uint32_t(1)); });
if (!truthy(get(get(get(x_115136, NM(103), SITE(187383)), NM(2212), SITE(187384)), NM(101), SITE(187385)))) {
(void)({ const Value t280049 = TX(3240); set(get(get(x_115136, NM(103), SITE(187386)), NM(2212), SITE(187387)), NM(101), t280049, SITE(187388)); t280049; });
}
if (!truthy(was_115138)) {
(void)({ const Value t280050 = D11_115137; ({ const Value t280051[] = {get(x_115136, NM(103), SITE(187389))}; invoke(t280050, NM(2744), SITE(187390), t280051, uint32_t(1)); }); });
}
return (truthy(was_115138) ? TX(15738) : glue({TX(15739), G.FOOT4_5692, TX(15740)}));
}
// lines 172764
Value w20359(const Call& c) { Globals& G = *now_; (void)c;     Value x_115167 = c[0]; 
return listed({listed({TX(2), TX(15882)}), listed({TX(2651), TX(15883), TX(14960)}), listed({TX(14929), TX(15884), TX(15049)}), listed({TX(3248), TX(15885), TX(14954)}), listed({TX(2), (truthy(({ const Value t280067[] = {x_115167}; call(G.comes_5699, undefined, t280067, uint32_t(1)); })) ? TX(15886) : TX(15887))}), listed({TX(3160), TX(15888), TX(2580)}), listed({TX(2), (truthy(get(get(x_115167, NM(116), SITE(187459)), NM(765), SITE(187460))) ? TX(15889) : TX(15890))})});
}
// bell4 173336
Value w20417(const Call& c) { (void)c;     Value s2_115233 = c[0]; 
return Value(({ double t280132 = std::sqrt(((-2.0) * std::log((1.0 - f5762(s2_115233))))); (t280132 * std::cos(((2.0 * M_PI) * f5762(s2_115233)))); }));
}
// coatFor 173647
Value w20471(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_115341 = c[0]; Value i_115342 = c[1]; Value id_115343 = c[2]; 
Value q2_115344 = ({ const Value t280280[] = {seed2_115341, id_115343, Value(1.0)}; call(G.die_5826, undefined, t280280, uint32_t(3)); }); Value r4_115345 = ({ const Value t280281[] = {seed2_115341, id_115343, Value(2.0)}; call(G.die_5826, undefined, t280281, uint32_t(3)); }); Value l_115346 = ({ const Value t280285 = ({ Value t280283; t280283 = ({ const Value t280284 = element(G.PAINTS_371, i_115342); if (t280284.none()) goto L280282; lengthOf(t280284, SITE(187637)); }); L280282: t280283; }); truthy(t280285) ? t280285 : Value(1.0); });
return (less(q2_115344, Value(0.86), 0) ? Value(std::floor(({ double t280286 = (((num(r4_115345) * num(r4_115345)) * 0.55) * num(l_115346)); (t280286 + ((num(r4_115345) * 0.45) * num(l_115346))); }))) : (less(q2_115344, Value(0.97), 0) ? get(({ Value t280287 = G.PLAIN2_376; element(t280287, std::floor((num(r4_115345) * num(lengthOf(G.PLAIN2_376, SITE(187638)))))); }), NM(186), SITE(187639)) : (less(r4_115345, Value(0.7), 0) ? TX(3035) : TX(15923))));
}
// function 173813
Value w20516(const Call& c) { (void)c;     const Value t280460 = listOf(c[0]); Value n3_115439 = element(t280460, 0.0); Value name_115440 = element(t280460, 1.0); Value note2_115441 = element(t280460, 2.0); Value price2_115442 = element(t280460, 3.0); Value joke_115443 = element(t280460, 4.0); Value too_115444 = element(t280460, 5.0); 
return made(SHAPE(2823), {n3_115439, name_115440, note2_115441, price2_115442, Value(!!truthy(joke_115443)), listed({TX(2744), too_115444}), Value(true)});
}
// tellsOf 173844
Value w20535(const Call& c) { (void)c;     Value car3_115467 = c[0]; 
return ({ const Value t280522 = ({ const Value t280520 = get(car3_115467, NM(2147), SITE(187798)); ({ const Value t280521[] = {Value(function(w20536, "", 1, {car3_115467}, 2))}; invoke(t280520, NM(70), SITE(187799), t280521, uint32_t(1)); }); }); ({ const Value t280523[] = {Value(function(w20537, "", 1, {car3_115467}, 2))}; invoke(t280522, NM(16), SITE(187800), t280523, uint32_t(1)); }); });
}
// function 174092
Value w20556(const Call& c) { (void)c;     Value q2_115500 = c[0]; 
return Value(equal(get(q2_115500, NM(152), SITE(187860)), TX(769)));
}
// text 174276
Value w20623(const Call& c) { (void)c;      
return TX(15981);
}
// title 174280
Value w20637(const Call& c) { (void)c;      
return TX(15989);
}
// function 174994
Value w20744(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115806 = c.fn->held_()[0];  Value c3_115831 = c[0]; 
return ({ const Value t281802 = ({ const Value t281801 = ({ const Value t281799[] = {s2_115806, c3_115831}; call(G.fit2_5917, undefined, t281799, uint32_t(2)); }); !truthy(t281801) ? t281801 : Value(equal(get(({ Value t281800 = G.CARS6_5749; element(t281800, get(c3_115831, NM(532), SITE(188750))); }), NM(83), SITE(188751)), TX(2744))); }); !truthy(t281802) ? t281802 : Value(less(get(get(c3_115831, NM(1845), SITE(188752)), NM(12), SITE(188753)), Value(20.0), 1)); });
}
// southern 176143
Value w20821(const Call& c) { (void)c;     Value s2_115998 = c[0]; 
return made(SHAPE(2844), {Value(Jpow(({ Value t282177 = add(get(get(s2_115998, NM(2104), SITE(189089)), NM(2235), SITE(189090)), Value(2.0)); (num(t282177) / num(add(get(get(s2_115998, NM(2104), SITE(189091)), NM(1177), SITE(189092)), Value(5.0)))); }), 1.5)), ({ Value t282179 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t282179, ({ const Value t282178 = get(get(s2_115998, NM(2158), SITE(189093)), NM(2364), SITE(189094)); truthy(t282178) ? t282178 : Value(0.0); })); })});
}
// after 176618
Value w21007(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116358 = c[0]; Value id_116359 = c[1]; Value k_116360 = c[2]; 
return ({ const Value t283696 = G.TALE_6007; ({ const Value t283697[] = {s2_116358, id_116359, k_116360}; invoke(t283696, NM(1449), SITE(190665), t283697, uint32_t(3)); }); });
}
// drive 176740
Value w21041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_116429 = c[0]; const Value t283889 = c[1]; needObject(t283889); Value done2_116430 = get(t283889, NM(1082), SITE(190909)); Value home2_116431 = get(t283889, NM(690), SITE(190910)); Value t283890 = get(t283889, NM(147), SITE(190911)); if (t283890.undef()) t283890 = Value(object()); Value more8_116432 = t283890; 
const Value t283891 = get(self, NM(3871), SITE(190912)); needObject(t283891); Value S44_116433 = get(t283891, NM(857), SITE(190913)); Value go4_116434 = get(t283891, NM(1136), SITE(190914));
(void)({ const Value t283892 = self; ({ const Value t283893[] = {made(SHAPE(2916), {Value(true), car3_116429, done2_116430, home2_116431, more8_116432, construct(global(NM(306), SITE(190915)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t283892, NM(137), SITE(190916), t283893, uint32_t(1)); }); });
(void)({ const Value t283895 = ({ Obj* t283894 = object(3); copyInto(t283894, get(S44_116433, NM(2548), SITE(190917))); t283894->put(NM(2549), Value(2.0)); t283894->put(NM(685), Value(1.0)); Value{t283894}; }); set(S44_116433, NM(2548), t283895, SITE(190918)); t283895; });
(void)({ const Value t283896 = TX(2); set(S44_116433, NM(1230), t283896, SITE(190919)); t283896; });
Value t_116435 = ({ const Value t283897 = get(self, NM(3871), SITE(190920)); invoke(t283897, NM(3865), SITE(190921), nullptr, uint32_t(0)); });
Value y_116436 = ({ const Value t283898 = get(more8_116432, NM(544), SITE(190922)); truthy(t283898) ? t283898 : Value(object()); });
(void)({ const Value t283899 = t_116435; ({ const Value t283900[] = {({ Obj* t283901 = object(3); copyInto(t283901, y_116436); t283901->put(NM(4), (truthy(get(y_116436, NM(4), SITE(190925))) ? ({ const Value t283902 = G.WEATHERS_2359; ({ const Value t283903[] = {get(y_116436, NM(4), SITE(190923))}; invoke(t283902, NM(229), SITE(190924), t283903, uint32_t(1)); }); }) : ({ 0.0; undefined; }))); t283901->put(NM(104), ({ const Value t283904 = self; ({ const Value t283905[] = {get(more8_116432, NM(104), SITE(190926))}; invoke(t283904, NM(428), SITE(190927), t283905, uint32_t(1)); }); })); Value{t283901}; })}; invoke(t283899, NM(2599), SITE(190928), t283900, uint32_t(1)); }); });
(void)({ const Value t283906[] = {TX(3063)}; call(go4_116434, undefined, t283906, uint32_t(1)); });
(void)({ const Value t283907 = global(NM(50), SITE(190929)); ({ const Value t283908[] = {get(S44_116433, NM(654), SITE(190930)), made(SHAPE(2917), {get(t_116435, NM(2602), SITE(190931)), Value(true)})}; invoke(t283907, NM(55), SITE(190932), t283908, uint32_t(2)); }); });
(void)({ const Value t283910 = (truthy(get(more8_116432, NM(1628), SITE(190935))) ? ({ Value t283909 = get(t_116435, NM(2602), SITE(190933)); add(t283909, Value((num(get(more8_116432, NM(1628), SITE(190934))) * 1000.0))); }) : Value(0.0)); set(t_116435, NM(809), t283910, SITE(190936)); t283910; });
return undefined;
}
// function 176945
Value w21066(const Call& c) { (void)c;     Value p_116525 = c[0]; 
return Value(less(p_116525, Value(0.305), 1));
}
// lampOf2 177553
Value w21097(const Call& c) { Globals& G = *now_; (void)c;     Value t_116576 = c[0]; Value s2_116577 = c[1]; 
return listed({({ const Value t284362 = get(s2_116577, NM(4372), SITE(191548)); !t284362.none() ? t284362 : ({ const Value t284361[] = {t_116576}; call(G.dying_6034, undefined, t284361, uint32_t(1)); }); }), ({ const Value t284363 = get(s2_116577, NM(4373), SITE(191549)); !t284363.none() ? t284363 : Value(1.0); })});
}
// function 177621
Value w21122(const Call& c) { (void)c;   const Value c2_116623 = c.fn->held_()[0];  Value p_116624 = c[0]; 
return ({ const Value t284473 = p_116624; ({ const Value t284474[] = {Value(0.0), Value(0.0), Value(function(w21123, "", 1, {c2_116623}, 2)), Value(0.0), Value(0.9)}; invoke(t284473, NM(638), SITE(191658), t284474, uint32_t(5)); }); });
}
// function 178048
Value w21167(const Call& c) { (void)c;   const Value c2_116787 = c.fn->held_()[0];  Value p_116788 = c[0]; 
return ({ Value t284919 = get(get(get(get(c2_116787, NM(887), SITE(192074)), NM(81), SITE(192075)), NM(2420), SITE(192076)), NM(4), SITE(192077)); Value t284920 = get(get(get(get(c2_116787, NM(887), SITE(192078)), NM(81), SITE(192079)), NM(2420), SITE(192080)), NM(140), SITE(192081)); Value t284921 = get(c2_116787, NM(103), SITE(192082)); f6023(p_116788, t284919, t284920, t284921, get(c2_116787, NM(174), SITE(192083)), TX(2604)); });
}
// function 178104
Value w21183(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116813 = c.fn->held_()[0];  Value p2_116815 = c[0]; 
return ({ const Value t285000[] = {p2_116815, made(SHAPE(2930), {get(c2_116813, NM(174), SITE(192182)), get(get(c2_116813, NM(103), SITE(192183)), NM(2493), SITE(192184))})}; call(G.plant2_2480, undefined, t285000, uint32_t(2)); });
}
// act 178259
Value w21224(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_8381;
}
// stove 178277
Value w21242(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_6107;
}
// lies2 178310
Value w21254(const Call& c) { (void)c;     Value t_116907 = c[0]; Value who3_116908 = c[1]; Value x_116909 = c[2]; Value d_116910 = c[3]; Value t285140 = c[4]; if (t285140.undef()) t285140 = Value(object()); Value o_116911 = t285140; 
return ({ Obj* t285141 = object(7); t285141->put(NM(425), who3_116908); t285141->put(NM(7), x_116909); t285141->put(NM(370), d_116910); t285141->put(NM(361), TX(16807)); t285141->put(NM(174), t_116907); t285141->put(NM(176), Value(1.0)); copyInto(t285141, o_116911); Value{t285141}; });
}
// handchain 179266
Value w21358(const Call& c) { (void)c;     Value x_117228 = c[0]; Value a2_117229 = c[1]; Value t_117230 = c[2]; 
return Value(function(w21359, "", 1, {t_117230, x_117228, a2_117229}, 2));
}
// function 179439
Value w21400(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117321 = c[0]; 
const Value t286246 = c2_117321; needObject(t286246); Value P15_117322 = get(t286246, NM(887), SITE(193080)); Value w_117323 = ({ const Value t286247[] = {TX(3160), get(P15_117322, NM(690), SITE(193081))}; construct(G.Way2_6065, t286247, uint32_t(2)); });
(void)({ const Value t286258 = ({ const Value t286256 = ({ const Value t286254 = ({ const Value t286252 = ({ const Value t286250 = ({ const Value t286248 = w_117323; ({ const Value t286249[] = {Value(1.0)}; invoke(t286248, NM(169), SITE(193082), t286249, uint32_t(1)); }); }); ({ const Value t286251[] = {TX(1384), Value(4.2), made(SHAPE(182), {TX(1142)})}; invoke(t286250, NM(1140), SITE(193083), t286251, uint32_t(3)); }); }); ({ const Value t286253[] = {TX(1445), Value(2.0)}; invoke(t286252, NM(1140), SITE(193084), t286253, uint32_t(2)); }); }); ({ const Value t286255[] = {TX(1379), Value(2.4), made(SHAPE(185), {TX(4621), TX(4378)})}; invoke(t286254, NM(1140), SITE(193085), t286255, uint32_t(3)); }); }); ({ const Value t286257[] = {TX(1264), Value(1.4)}; invoke(t286256, NM(1140), SITE(193086), t286257, uint32_t(2)); }); }); invoke(t286258, NM(101), SITE(193087), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_117323, NM(174), SITE(193088)), listed({listed({Value(5.6), TX(3160), TX(16949)})}), Value(array()), Value(function(w21401, "at", 1, {w_117323}, 2))});
}
// function 179461
Value w21411(const Call& c) { (void)c;      
return Value(1.0);
}
// function 179929
Value w21474(const Call& c) { (void)c;     Value c2_117380 = c[0]; 
if (!equal(get(get(c2_117380, NM(887), SITE(193231)), NM(1145), SITE(193232)), TX(3638))) {
return undefined;
}
const Value t286411 = get(c2_117380, NM(806), SITE(193233)); needObject(t286411); Value k_117381 = get(t286411, NM(152), SITE(193234)); Value B14_117382 = get(t286411, NM(456), SITE(193235)); Value w_117383 = get(t286411, NM(4), SITE(193236)); double L5_117384 = (num(w_117383) / num(k_117381)); double S03_117385 = (L5_117384 * 0.1); double T03_117386 = (L5_117384 * 0.56); Value u_117387 = ({ const Value t286412 = get(get(c2_117380, NM(103), SITE(193237)), NM(403), SITE(193238)); truthy(t286412) ? t286412 : Value(0.0); });
if (truthy(u_117387)) {
(void)({ const Value t286413 = get(c2_117380, NM(124), SITE(193239)); ({ const Value t286414[] = {Value(0.0), B14_117382, Value(function(w21475, "", 1, {Value(S03_117385), u_117387, c2_117380}, 2))}; invoke(t286413, NM(81), SITE(193240), t286414, uint32_t(3)); }); });
}
if (({ Value t286415 = get(get(c2_117380, NM(103), SITE(193241)), NM(1868), SITE(193242)); !equal(t286415, ({ 0.0; undefined; })); })) {
(void)({ const Value t286416 = get(c2_117380, NM(124), SITE(193243)); ({ const Value t286417[] = {Value(((T03_117386 + 0.1) * num(k_117381))), Value((num(B14_117382) - (2.4 * num(k_117381)))), Value(function(w21476, "", 1, {c2_117380}, 2))}; invoke(t286416, NM(81), SITE(193244), t286417, uint32_t(3)); }); });
}
return undefined;
}
// function 180607
Value w21536(const Call& c) { (void)c;   const Value q2_117560 = c.fn->held_()[0]; const Value c2_117559 = c.fn->held_()[1]; const Value d_117544 = c.fn->held_()[2];  Value p3_117561 = c[0]; 
return ({ const Value t286980 = p3_117561; ({ const Value t286981[] = {q2_117560, f21532(c2_117559, d_117544), Value(0.0)}; invoke(t286980, NM(473), SITE(193609), t286981, uint32_t(3)); }); });
}
// function 180635
Value w21543(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117574 = c.fn->held_()[0];  Value p_117575 = c[0]; 
return ({ const Value t286994[] = {p_117575, Value(0.92), Value(0.72), get(c2_117574, NM(103), SITE(193618)), get(c2_117574, NM(174), SITE(193619))}; call(G.outside4_6204, undefined, t286994, uint32_t(5)); });
}
// function 180904
Value w21594(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117701 = c[0]; 
const Value t287334 = c2_117701; needObject(t287334); Value P15_117702 = get(t287334, NM(887), SITE(193913)); Value w_117703 = ({ const Value t287335[] = {TX(3155), get(P15_117702, NM(690), SITE(193914)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6065, t287335, uint32_t(3)); }); double x_117704 = (num(get(get(get(P15_117702, NM(81), SITE(193915)), NM(4404), SITE(193916)), NM(7), SITE(193917))) - 0.22);
(void)({ const Value t287338 = ({ const Value t287336 = w_117703; ({ const Value t287337[] = {Value(x_117704), Value(1.1)}; invoke(t287336, NM(1136), SITE(193918), t287337, uint32_t(2)); }); }); ({ const Value t287339[] = {Value(1.0)}; invoke(t287338, NM(169), SITE(193919), t287339, uint32_t(1)); }); });
Value t0_117705 = get(w_117703, NM(174), SITE(193920));
(void)({ const Value t287348 = ({ const Value t287346 = ({ const Value t287344 = ({ const Value t287342 = ({ const Value t287340 = w_117703; ({ const Value t287341[] = {TX(117), Value(3.6)}; invoke(t287340, NM(1140), SITE(193921), t287341, uint32_t(2)); }); }); ({ const Value t287343[] = {TX(1212), Value(1.2)}; invoke(t287342, NM(1140), SITE(193922), t287343, uint32_t(2)); }); }); ({ const Value t287345[] = {TX(1124), Value(2.6), made(SHAPE(185), {TX(1077), TX(17003)})}; invoke(t287344, NM(1140), SITE(193923), t287345, uint32_t(3)); }); }); ({ const Value t287347[] = {get(P15_117702, NM(690), SITE(193924)), Value(1.1)}; invoke(t287346, NM(1136), SITE(193925), t287347, uint32_t(2)); }); }); invoke(t287348, NM(101), SITE(193926), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_117703, NM(174), SITE(193927)), Value(array()), listed({listed({add(t0_117705, Value(0.2)), TX(1389), Value(2.0), Value(0.9)}), listed({add(t0_117705, Value(3.5)), TX(16929), Value(2.0), Value(0.9)})}), Value(function(w21595, "at", 1, {w_117703, t0_117705}, 2))});
}
// side7 182408
Value w21775(const Call& c) { (void)c;     Value G23_118190 = c[0]; 
return Value((truthy(get(G23_118190, NM(148), SITE(194647))) ? (-1.0) : 1.0));
}
// function 183921
Value w21987(const Call& c) { (void)c;     Value a2_118727 = c[0]; Value b2_118728 = c[1]; 
return Value((num(a2_118727) - num(b2_118728)));
}
// function 184231
Value w22019(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_118833 = c[0]; 
return Value(({ Value t290338 = element(l_118833, 1.0); !equal(t290338, ({ const Value t290337[] = {get(self, NM(647), SITE(196215))}; call(G.HOST_6355, undefined, t290337, uint32_t(1)); })); }));
}
// function 185177
Value w22203(const Call& c) { Globals& G = *now_; (void)c;     Value p3_119347 = c[0]; 
return ({ const Value t291950 = p3_119347; ({ const Value t291951[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_6380, G.INK15_6367, Value(0.005)}; invoke(t291950, NM(61), SITE(197791), t291951, uint32_t(7)); }); });
}
// function 185294
Value w22219(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_119376 = c.fn->held_()[0];  Value p2_119379 = c[0]; 
return ({ const Value t292002[] = {p2_119379, h4_119376}; call(G.lid5_6397, undefined, t292002, uint32_t(2)); });
}
// function 185369
Value w22224(const Call& c) { Globals& G = *now_; (void)c;   const Value d_119391 = c.fn->held_()[0]; const Value u_119392 = c.fn->held_()[1];  Value p2_119393 = c[0]; 
(void)({ const Value t292015 = p2_119393; ({ const Value t292016[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(17378), G.INK16_6393, Value(0.01)}; invoke(t292015, NM(61), SITE(197837), t292016, uint32_t(7)); }); });
(void)({ const Value t292017 = p2_119393; ({ const Value t292018[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(17379), Value(0.012)}; invoke(t292017, NM(117), SITE(197838), t292018, uint32_t(3)); }); });
{ double n4_119396 = 0.0;
for (; (n4_119396 < 10.0); (n4_119396 = (n4_119396 + 1.0))) {
(void)({ const Value t292020 = p2_119393; ({ const Value t292021[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_119396 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_119396 * 0.068)))})}), TX(17380), Value(0.003)}; invoke(t292020, NM(117), SITE(197839), t292021, uint32_t(3)); }); });
} }
(void)({ const Value t292022 = p2_119393; ({ const Value t292023[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(17381), Value(0.014)}; invoke(t292022, NM(171), SITE(197840), t292023, uint32_t(6)); }); });
(void)({ const Value t292024 = p2_119393; ({ const Value t292025[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(17382), Value(0.006)}; invoke(t292024, NM(171), SITE(197841), t292025, uint32_t(6)); }); });
(void)({ const Value t292026 = p2_119393; ({ const Value t292027[] = {(truthy(get(d_119391, NM(2509), SITE(197842))) ? TX(17383) : TX(17384)), Value(0.28), Value(0.31), Value(0.05), TX(4133), TX(11), Value(600.0)}; invoke(t292026, NM(174), SITE(197843), t292027, uint32_t(7)); }); });
(void)({ const Value t292028 = p2_119393; ({ const Value t292029[] = {TX(17385), Value((-0.28)), Value(0.31), Value(0.04), TX(4145)}; invoke(t292028, NM(174), SITE(197844), t292029, uint32_t(5)); }); });
(void)({ const Value t292030 = p2_119393; ({ const Value t292031[] = {TX(17386), Value((-0.28)), Value(0.26), Value(0.04), TX(4145)}; invoke(t292030, NM(174), SITE(197845), t292031, uint32_t(5)); }); });
(void)({ const Value t292032 = p2_119393; ({ const Value t292033[] = {({ const Value t292034[] = {get(d_119391, NM(1313), SITE(197846))}; call(G.sec6_6402, undefined, t292034, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(17387)}; invoke(t292032, NM(174), SITE(197847), t292033, uint32_t(5)); }); });
if (less(u_119392, Value(0.12), 1)) {
(void)({ const Value t292035 = p2_119393; ({ const Value t292036[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t292037[] = {Value(0.14), Value(0.42), ({ const Value t292038[] = {Value(((num(u_119392) - 0.12) / 0.2))}; call(G.clamp57_6390, undefined, t292038, uint32_t(1)); })}; call(G.mix30_6391, undefined, t292037, uint32_t(3)); }), Value(0.2)})}), TX(17348), Value(0.009)}; invoke(t292035, NM(117), SITE(197848), t292036, uint32_t(3)); }); });
}
Value s2_119394 = ({ const Value t292039[] = {get(d_119391, NM(2105), SITE(197849))}; call(G.sec6_6402, undefined, t292039, uint32_t(1)); }); double n3_119395 = std::floor((({ Value t292041 = ({ const Value t292040[] = {Value(((num(u_119392) - 0.36) / 0.5))}; call(G.clamp57_6390, undefined, t292040, uint32_t(1)); }); (num(t292041) * num(lengthOf(s2_119394, SITE(197850)))); }) + 0.001));
(void)({ const Value t292042 = p2_119393; ({ const Value t292043[] = {({ const Value t292044 = s2_119394; ({ const Value t292045[] = {Value(0.0), Value(n3_119395)}; invoke(t292044, NM(74), SITE(197851), t292045, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_119395))), Value(0.03), Value(0.085), TX(17388), TX(11), Value(600.0)}; invoke(t292042, NM(174), SITE(197852), t292043, uint32_t(7)); }); });
if (less(u_119392, Value(0.9), 1)) {
(void)({ const Value t292046 = p2_119393; ({ const Value t292047[] = {add(TX(17389), get(d_119391, NM(652), SITE(197853))), Value(0.28), Value((-0.05)), Value(0.045), TX(17388)}; invoke(t292046, NM(174), SITE(197854), t292047, uint32_t(5)); }); });
}
if ((less(u_119392, Value(0.3), 1) && less(u_119392, Value(0.98), 0))) {
(void)({ const Value t292048 = p2_119393; ({ const Value t292049[] = {Value((0.16 + (0.24 * num(({ const Value t292050[] = {Value(((num(u_119392) - 0.36) / 0.5))}; call(G.clamp57_6390, undefined, t292050, uint32_t(1)); }))))), Value(0.05), Value(function(w22225, "", 1, {}, 2))}; invoke(t292048, NM(638), SITE(197855), t292049, uint32_t(3)); }); });
}
return undefined;
}
// sign 186159
Value w22339(const Call& c) { (void)c;     Value l_119830 = c[0]; 
return Value(((num(({ Value t293086 = get(element(l_119830, 2.0), NM(302), SITE(198484)); add(t293086, get(element(l_119830, 3.0), NM(302), SITE(198485))); })) / 2.0) + 0.1));
}
// base 186280
Value w22358(const Call& c) { Globals& G = *now_; (void)c;     Value p_119892 = c[0]; Value b_119893 = c[1]; 
Value R6_119894 = ({ const Value t293282[] = {Value(59.0)}; call(G.rng7_6425, undefined, t293282, uint32_t(1)); });
(void)({ const Value t293283[] = {p_119892, b_119893}; call(G.sky_6436, undefined, t293283, uint32_t(2)); });

(void)f22359((-9.9), 5.3, 6.4, TX(17554), TX(17555), TX(17073), p_119892);
(void)f22359(4.6, 5.6, 5.9, TX(17556), TX(17557), TX(17558), p_119892);
(void)({ const Value t293284 = p_119892; ({ const Value t293285[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(17559), Value(0.0)}; invoke(t293284, NM(61), SITE(198616), t293285, uint32_t(6)); }); });
{ double y_119905 = 0.1; double i_119906 = 0.0;
for (; (y_119905 < 7.6); (void)(y_119905 = (y_119905 + 0.42)), (i_119906 = (i_119906 + 1.0))) {
{
(void)({ const Value t293287 = p_119892; ({ const Value t293288[] = {listed({listed({Value((-4.6)), Value(y_119905)}), listed({Value(4.6), Value(y_119905)})}), TX(17560), Value(0.018)}; invoke(t293287, NM(117), SITE(198617), t293288, uint32_t(3)); }); });
{ double a2_119907 = ((-4.6) + (double(i32(i_119906) & i32(1.0)) * 0.5));
for (; (a2_119907 < 4.6); (void)(a2_119907 = (a2_119907 + 1.0))) {
{
(void)({ const Value t293290 = p_119892; ({ const Value t293291[] = {listed({listed({Value(a2_119907), Value(y_119905)}), listed({Value(a2_119907), Value((y_119905 + 0.42))})}), TX(17561), Value(0.014)}; invoke(t293290, NM(117), SITE(198618), t293291, uint32_t(3)); }); });
if (less(call(R6_119894, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t293292 = p_119892; ({ const Value t293293[] = {Value(a2_119907), Value(y_119905), Value(1.0), Value(0.42), (less(call(R6_119894, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17562) : TX(955)), Value(0.0)}; invoke(t293292, NM(61), SITE(198619), t293293, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t293294 = p_119892; ({ const Value t293295[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(17563)}; invoke(t293294, NM(61), SITE(198620), t293295, uint32_t(5)); }); });
(void)({ const Value t293296 = p_119892; ({ const Value t293297[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(17564)}; invoke(t293296, NM(61), SITE(198621), t293297, uint32_t(5)); }); });
(void)({ const Value t293298 = p_119892; ({ const Value t293299[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(17564)}; invoke(t293298, NM(61), SITE(198622), t293299, uint32_t(5)); }); });
for (Walk t293300(listed({Value((-3.75)), Value(2.35)})); t293300.next();) { Value a2_119908 = t293300.now();
{
(void)({ const Value t293301 = p_119892; ({ const Value t293302[] = {Value((num(a2_119908) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(17564)}; invoke(t293301, NM(61), SITE(198623), t293302, uint32_t(5)); }); });
(void)({ const Value t293303 = p_119892; ({ const Value t293304[] = {a2_119908, Value(1.08), Value(1.4), Value(1.6), TX(17565), Value(1.0), Value(0.0), Value(0.03)}; invoke(t293303, NM(61), SITE(198624), t293304, uint32_t(8)); }); });
{ double q2_119909 = 0.2;
for (; (q2_119909 < 1.4); (void)(q2_119909 = (q2_119909 + 0.2))) {
(void)({ const Value t293306 = p_119892; ({ const Value t293307[] = {listed({listed({add(a2_119908, Value(q2_119909)), Value(1.08)}), listed({add(a2_119908, Value(q2_119909)), Value(2.68)})}), TX(17566), Value(0.035)}; invoke(t293306, NM(117), SITE(198625), t293307, uint32_t(3)); }); });
} }
(void)({ const Value t293308 = p_119892; ({ const Value t293309[] = {listed({listed({a2_119908, Value(1.9)}), listed({add(a2_119908, Value(1.4)), Value(1.9)})}), TX(17566), Value(0.035)}; invoke(t293308, NM(117), SITE(198626), t293309, uint32_t(3)); }); });
}
}
for (Walk t293310(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t293310.next();) { Value a2_119910 = t293310.now();
{
(void)({ const Value t293311 = p_119892; ({ const Value t293312[] = {Value((num(a2_119910) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(17564)}; invoke(t293311, NM(61), SITE(198627), t293312, uint32_t(5)); }); });
(void)({ const Value t293313 = p_119892; ({ const Value t293314[] = {a2_119910, Value(4.55), Value(0.88), Value(1.7), TX(17565), Value(1.0), Value(0.0), Value(0.03)}; invoke(t293313, NM(61), SITE(198628), t293314, uint32_t(8)); }); });
(void)({ const Value t293315 = p_119892; ({ const Value t293316[] = {listed({listed({add(a2_119910, Value(0.44)), Value(4.55)}), listed({add(a2_119910, Value(0.44)), Value(6.25)})}), TX(17567), Value(0.04)}; invoke(t293315, NM(117), SITE(198629), t293316, uint32_t(3)); }); });
(void)({ const Value t293317 = p_119892; ({ const Value t293318[] = {listed({listed({a2_119910, Value(5.5)}), listed({add(a2_119910, Value(0.88)), Value(5.5)})}), TX(17567), Value(0.04)}; invoke(t293317, NM(117), SITE(198630), t293318, uint32_t(3)); }); });
}
}
for (Walk t293319(listed({Value((-1.62)), Value(1.18)})); t293319.next();) { Value a2_119911 = t293319.now();
{
(void)({ const Value t293320 = p_119892; ({ const Value t293321[] = {a2_119911, Value(0.3), Value(0.44), Value(2.42), ({ const Value t293322 = p_119892; ({ const Value t293323[] = {a2_119911, Value(0.0), add(a2_119911, Value(0.44)), Value(0.0), listed({Value(0.0), TX(17563)}), listed({Value(0.4), TX(17568)}), listed({Value(1.0), TX(17563)})}; invoke(t293322, NM(127), SITE(198631), t293323, uint32_t(7)); }); })}; invoke(t293320, NM(61), SITE(198632), t293321, uint32_t(5)); }); });
(void)({ const Value t293324 = p_119892; ({ const Value t293325[] = {Value((num(a2_119911) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(17569)}; invoke(t293324, NM(61), SITE(198633), t293325, uint32_t(5)); }); });
(void)({ const Value t293326 = p_119892; ({ const Value t293327[] = {Value((num(a2_119911) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(17569)}; invoke(t293326, NM(61), SITE(198634), t293327, uint32_t(5)); }); });
}
}
(void)({ const Value t293328 = p_119892; ({ const Value t293329[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(17570)}; invoke(t293328, NM(61), SITE(198635), t293329, uint32_t(5)); }); });
for (Walk t293330(listed({Value((-0.98)), Value(0.06)})); t293330.next();) { Value a2_119912 = t293330.now();
{
(void)({ const Value t293331 = p_119892; ({ const Value t293332[] = {a2_119912, Value(0.24), Value(0.92), Value(2.3), TX(17571)}; invoke(t293331, NM(61), SITE(198636), t293332, uint32_t(5)); }); });
for (Walk t293333(listed({Value(0.4), Value(1.2)})); t293333.next();) { Value y_119913 = t293333.now();
(void)({ const Value t293334 = p_119892; ({ const Value t293335[] = {add(a2_119912, Value(0.14)), y_119913, Value(0.64), Value(0.66), TX(17572), TX(17573), Value(0.0), Value(0.014)}; invoke(t293334, NM(61), SITE(198637), t293335, uint32_t(8)); }); });
}
(void)({ const Value t293336 = p_119892; ({ const Value t293337[] = {add(a2_119912, Value((less(a2_119912, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(17574)}; invoke(t293336, NM(171), SITE(198638), t293337, uint32_t(4)); }); });
}
}
(void)({ const Value t293338 = p_119892; ({ const Value t293339[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(17575)}; invoke(t293338, NM(61), SITE(198639), t293339, uint32_t(5)); }); });
(void)({ const Value t293340 = p_119892; ({ const Value t293341[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(17569)}; invoke(t293340, NM(61), SITE(198640), t293341, uint32_t(5)); }); });
(void)({ const Value t293342 = p_119892; ({ const Value t293343[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(17576), TX(4162), Value(0.03), Value(0.035)}; invoke(t293342, NM(61), SITE(198641), t293343, uint32_t(8)); }); });
(void)({ const Value t293344 = p_119892; ({ const Value t293345[] = {element(b_119893, 0.0), Value((-0.12)), Value(({ Value t293346 = element(b_119893, 1.0); (num(t293346) - num(element(b_119893, 0.0))); })), Value(0.24), TX(17577), Value(0.0)}; invoke(t293344, NM(61), SITE(198642), t293345, uint32_t(6)); }); });
{ double a2_119914 = std::floor(num(element(b_119893, 0.0)));
for (; ({ double t293348 = a2_119914; less(Value(t293348), element(b_119893, 1.0), 0); }); (void)(a2_119914 = (a2_119914 + 0.8))) {
(void)({ const Value t293349 = p_119892; ({ const Value t293350[] = {listed({listed({Value(a2_119914), Value((-0.12))}), listed({Value((a2_119914 + 0.06)), Value(0.12)})}), TX(17578), Value(0.014)}; invoke(t293349, NM(117), SITE(198643), t293350, uint32_t(3)); }); });
} }
(void)({ const Value t293351 = p_119892; ({ const Value t293352[] = {element(b_119893, 0.0), Value((-0.26)), Value(({ Value t293353 = element(b_119893, 1.0); (num(t293353) - num(element(b_119893, 0.0))); })), Value(0.15), TX(17579), Value(1.0)}; invoke(t293351, NM(61), SITE(198644), t293352, uint32_t(6)); }); });
(void)({ const Value t293354[] = {p_119892, b_119893, Value((-0.26)), TX(17509), TX(17580), R6_119894, Value(16.0)}; call(G.wet6_6437, undefined, t293354, uint32_t(7)); });
(void)({ const Value t293355[] = {p_119892, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools4_6438, undefined, t293355, uint32_t(2)); });
{ double a2_119915 = (std::floor((num(element(b_119893, 0.0)) / 3.0)) * 3.0);
for (; ({ double t293357 = a2_119915; less(Value(t293357), element(b_119893, 1.0), 0); }); (void)(a2_119915 = (a2_119915 + 3.0))) {
(void)({ const Value t293358 = p_119892; ({ const Value t293359[] = {listed({listed({Value(a2_119915), Value((-1.92))}), listed({Value((a2_119915 + 1.5)), Value((-1.92))}), listed({Value((a2_119915 + 1.46)), Value((-2.06))}), listed({Value((a2_119915 - 0.06)), Value((-2.06))})}), TX(17581), Value(0.0)}; invoke(t293358, NM(124), SITE(198645), t293359, uint32_t(3)); }); });
} }
if (less(element(b_119893, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t293360 = p_119892; ({ const Value t293361[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(1884), Value(0.1)}; invoke(t293360, NM(496), SITE(198646), t293361, uint32_t(3)); }); });
(void)({ const Value t293362 = p_119892; ({ const Value t293363[] = {TX(17582), TX(1842)}; invoke(t293362, NM(473), SITE(198647), t293363, uint32_t(2)); }); });
(void)({ const Value t293364 = p_119892; ({ const Value t293365[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(17440)}; invoke(t293364, NM(124), SITE(198648), t293365, uint32_t(2)); }); });
}
}
(void)({ const Value t293366 = p_119892; ({ const Value t293367[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(1884), Value(0.1)}; invoke(t293366, NM(496), SITE(198649), t293367, uint32_t(3)); }); });
(void)({ const Value t293368 = p_119892; ({ const Value t293369[] = {TX(17583), TX(1842)}; invoke(t293368, NM(473), SITE(198650), t293369, uint32_t(2)); }); });
(void)({ const Value t293370 = p_119892; ({ const Value t293371[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(17440)}; invoke(t293370, NM(124), SITE(198651), t293371, uint32_t(2)); }); });
return undefined;
}
// notes 187249
Value w22461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on14_120392 = equal(get(self, NM(220), SITE(199913)), TX(3344)); Value t_120393 = (on14_120392 ? get(self, NM(174), SITE(199914)) : Value(0.0)); double FLY2_120396 = 0.36; Value L5_120397 = get(self, NM(207), SITE(199915));
double out10_120398 = 0.0; double down5_120399 = 0.0;
if (on14_120392) {
{ double i_120414 = 0.0;
for (; (i_120414 < 50.0); (i_120414 = (i_120414 + 1.0))) {
{
if (less(t_120393, Value((num(f22463(i_120414)) - FLY2_120396)), 1)) {
(out10_120398 = (out10_120398 + 1.0));
}
if (less(t_120393, f22463(i_120414), 1)) {
(down5_120399 = (down5_120399 + 1.0));
}
}
} }
}
double full_120400 = (1.0 - ((out10_120398 / 50.0) * 0.86));
Value heap5_120402 = Value(function(w22465, "heap5", 2, {L5_120397, self}, 2));
{ double s2_120426 = 0.0;
for (; (s2_120426 < 5.0); (s2_120426 = (s2_120426 + 1.0))) {
{
Value m3_120427 = ({ const Value t294757[] = {Value(({ double t294758 = down5_120399; (t294758 - (s2_120426 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp60_6477, undefined, t294757, uint32_t(3)); });
if (truthy(m3_120427)) {
(void)({ const Value t294759[] = {Value(s2_120426), m3_120427}; call(heap5_120402, undefined, t294759, uint32_t(2)); });
}
}
} }
double th2_120403 = (0.003 + (0.021 * full_120400)); double w_120404 = 0.162; double h4_120405 = 0.108; double rot_120406 = 0.05;
(void)({ const Value t294760 = self; ({ const Value t294761[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t294760, NM(4462), SITE(199916), t294761, uint32_t(6)); }); });
Value face7_120407 = Value(function(w22468, "face7", 2, {Value(w_120404), Value(h4_120405), Value(rot_120406), self}, 2));
{ double z_120433 = 0.0;
for (; (z_120433 < th2_120403); (void)(z_120433 = (z_120433 + 0.0022))) {
(void)({ const Value t294763[] = {Value(z_120433), ((z_120433 < 0.001) ? TX(17688) : TX(17689)), ((z_120433 < 0.001) ? Value(1.0) : TX(17690))}; call(face7_120407, undefined, t294763, uint32_t(3)); });
} }
double mouth2_120408 = (num(({ const Value t294764[] = {t_120393, Value(0.25), Value(0.5)}; call(G.st4_6480, undefined, t294764, uint32_t(3)); })) * (on14_120392 ? 1.0 : 0.0));
if (((mouth2_120408 > 0.01) && (out10_120398 < 50.0))) {
(void)({ const Value t294765 = self; ({ const Value t294766[] = {Value(1.0), Value((th2_120403 * 0.6)), Value(function(w22471, "", 1, {Value(h4_120405), Value(mouth2_120408), Value(rot_120406), self}, 2))}; invoke(t294765, NM(1309), SITE(199917), t294766, uint32_t(3)); }); });
}
(void)({ const Value t294767[] = {Value(th2_120403), TX(17691)}; call(face7_120407, undefined, t294767, uint32_t(2)); });
(void)({ const Value t294768 = self; ({ const Value t294769[] = {Value(1.0), Value(th2_120403), Value(function(w22474, "", 1, {Value(w_120404), Value(h4_120405), Value(mouth2_120408), Value(rot_120406)}, 2))}; invoke(t294768, NM(1309), SITE(199918), t294769, uint32_t(3)); }); });
Value b_120409 = (on14_120392 ? ({ const Value t294770[] = {t_120393, Value(0.06), Value(0.3)}; call(G.st4_6480, undefined, t294770, uint32_t(3)); }) : Value(0.0));
if (less(b_120409, Value(1.0), 0)) {
{ Box* z_120439 = box(Value(0.0));
for (bool t294771 = false;; t294771 = true) { if (t294771) { z_120439 = box(z_120439->v); (void)(z_120439->v = add(z_120439->v, Value(0.004)));
 } if (!less(z_120439->v, Value((th2_120403 + 0.001)), 2)) break;
(void)({ const Value t294772 = self; ({ const Value t294773[] = {Value(1.0), z_120439->v, Value(function(w22476, "", 1, {b_120409, Value(h4_120405), Value(reinterpret_cast<uint64_t>(z_120439), 0), Value(th2_120403), Value(rot_120406)}, 2))}; invoke(t294772, NM(1309), SITE(199919), t294773, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t294774 = self; ({ const Value t294775[] = {Value(1.0), Value(0.001), Value(function(w22478, "", 1, {Value(w_120404)}, 2))}; invoke(t294774, NM(1309), SITE(199920), t294775, uint32_t(3)); }); });
}
if (on14_120392) {
{ Box* i_120444 = box(Value(0.0));
for (bool t294776 = false;; t294776 = true) { if (t294776) { i_120444 = box(i_120444->v); (i_120444->v = Value((num(i_120444->v) + 1.0)));
 } if (!less(i_120444->v, Value(50.0), 0)) break;
{
double u_120445 = (((num(t_120393) - num(f22463(num(i_120444->v)))) + FLY2_120396) / FLY2_120396);
if (((u_120445 <= 0.0) || (u_120445 >= 1.0))) {
continue;
}
double s2_120446 = double(i32((num(i_120444->v) / 10.0)) | i32(0.0)); const Value t294779 = listOf(({ const Value t294777 = self; ({ const Value t294778[] = {Value(s2_120446)}; invoke(t294777, NM(1807), SITE(199921), t294778, uint32_t(1)); }); })); Value X_120447 = element(t294779, 0.0); Value Y_120448 = element(t294779, 1.0); const Value t294780 = listOf(f22464(num(i_120444->v))); Value r4_120449 = element(t294780, 0.0); Value uu_120450 = element(t294780, 1.0); Value vv_120451 = element(t294780, 2.0); const Value t294783 = listOf(({ const Value t294781 = self; ({ const Value t294782[] = {Value(1.0), Value(0.0), Value(((h4_120405 / 2.0) + 0.02)), Value(0.0)}; invoke(t294781, NM(1054), SITE(199922), t294782, uint32_t(4)); }); })); Value X0_120452 = element(t294783, 0.0); Value Y0_120453 = element(t294783, 1.0); Value e_120454 = ({ const Value t294784[] = {Value(u_120445)}; call(G.ease29_6479, undefined, t294784, uint32_t(1)); }); double z_120455 = (((0.02 * (1.0 - u_120445)) + ((0.3 * u_120445) * (1.0 - u_120445))) + (Jmod(num(i_120444->v), 10.0) * 0.0011));
(void)({ const Value t294785 = self; ({ const Value t294786[] = {listed({({ const Value t294787[] = {X0_120452, X_120447, e_120454}; call(G.mix34_6478, undefined, t294787, uint32_t(3)); }), ({ const Value t294788[] = {Y0_120453, Y_120448, e_120454}; call(G.mix34_6478, undefined, t294788, uint32_t(3)); })}), Value(z_120455), Value(function(w22479, "", 1, {uu_120450, Value(u_120445), vv_120451, r4_120449, Value(reinterpret_cast<uint64_t>(i_120444), 0), self}, 2))}; invoke(t294785, NM(1309), SITE(199923), t294786, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// at19 187337
Value f22490(double v_120505, Value x02_120481, Value x12_120483, Value y02_120482, Value y12_120484) { Globals& G = *now_; 
return listed({({ const Value t294922[] = {x02_120481, x12_120483, Value(v_120505)}; call(G.mix34_6478, undefined, t294922, uint32_t(3)); }), ({ const Value t294923[] = {y02_120482, y12_120484, Value(v_120505)}; call(G.mix34_6478, undefined, t294923, uint32_t(3)); })});
}
// bar4 187337
Value f22491(double v0_120506, double v1_120507, double W9_120508, Value col_120509, Value x_120480, Value k_120461, Value x02_120481, Value x12_120483, Value y02_120482, Value y12_120484) { 
(void)({ const Value t294924 = col_120509; set(x_120480, NM(289), t294924, SITE(199983)); t294924; });
(void)({ const double t294925 = (W9_120508 * num(k_120461)); set(x_120480, NM(290), Value(t294925), SITE(199984)); t294925; });
(void)({ const Value t294926 = x_120480; invoke(t294926, NM(119), SITE(199985), nullptr, uint32_t(0)); });
(void)({ const Value t294927 = x_120480; ({ Arr* t294928 = array(1); spread(t294928, f22490(v0_120506, x02_120481, x12_120483, y02_120482, y12_120484)); const Value t294928r = invoke(t294927, NM(326), SITE(199986), t294928->a, uint32_t(t294928->n)); keep(t294928); t294928r; }); });
(void)({ const Value t294929 = x_120480; ({ Arr* t294930 = array(1); spread(t294930, f22490(v1_120507, x02_120481, x12_120483, y02_120482, y12_120484)); const Value t294930r = invoke(t294929, NM(276), SITE(199987), t294930->a, uint32_t(t294930->n)); keep(t294930); t294930r; }); });
(void)({ const Value t294931 = x_120480; invoke(t294931, NM(291), SITE(199988), nullptr, uint32_t(0)); });
return undefined;
}
// board 187570
Value w22518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120566 = c[0]; 
(void)({ const Value t295088 = p_120566; ({ const Value t295089[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t295090 = p_120566; ({ const Value t295091[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(17721)}), listed({Value(0.3), TX(17722)}), listed({Value(1.0), TX(17723)})}; invoke(t295090, NM(127), SITE(200137), t295091, uint32_t(7)); }); })}; invoke(t295088, NM(61), SITE(200138), t295089, uint32_t(5)); }); });
{ double i_120567 = 0.0;
for (; (i_120567 < 9.0); (i_120567 = (i_120567 + 1.0))) {
{
Value a2_120568 = ({ const Value t295093[] = {Value(5.0), Value(i_120567)}; call(G.hash_268, undefined, t295093, uint32_t(2)); }); double l_120569 = (0.05 + (0.12 * num(({ const Value t295094[] = {Value(6.0), Value(i_120567)}; call(G.hash_268, undefined, t295094, uint32_t(2)); }))));
(void)({ const Value t295095 = p_120566; ({ const Value t295096[] = {listed({listed({a2_120568, Value(((-0.006) - (0.013 * num(({ const Value t295097[] = {Value(7.0), Value(i_120567)}; call(G.hash_268, undefined, t295097, uint32_t(2)); })))))}), listed({add(a2_120568, Value(l_120569)), Value(((-0.006) - (0.013 * num(({ const Value t295098[] = {Value(7.0), Value(i_120567)}; call(G.hash_268, undefined, t295098, uint32_t(2)); })))))})}), TX(17724), Value(0.0016)}; invoke(t295095, NM(117), SITE(200139), t295096, uint32_t(3)); }); });
}
} }
return undefined;
}
// live 188652
Value w22665(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121190 = c.fn->held_()[0];  Value p_121191 = c[0]; Value t_121192 = c[1]; 
if (!truthy(get(q2_121190, NM(1891), SITE(201029)))) {
(void)({ const Value t296658[] = {p_121191, get(q2_121190, NM(1072), SITE(201030)), Value(6.6), Value(1.0)}; call(G.auto_6563, undefined, t296658, uint32_t(4)); });
}
(void)({ const Value t296659[] = {p_121191, Value(1.9), ({ const Value t296660 = get(q2_121190, NM(80), SITE(201031)); truthy(t296660) ? t296660 : TX(15607); }), made(SHAPE(1202), {t_121192, TX(634)})}; call(G.man2_6559, undefined, t296659, uint32_t(4)); });
(void)({ const Value t296661[] = {p_121191, Value(3.1), TX(3155), made(SHAPE(3095), {add(t_121192, Value(2.0)), Value((-1.0)), TX(1124), TX(1077), TX(4383)})}; call(G.man2_6559, undefined, t296661, uint32_t(4)); });
return undefined;
}
// function 188945
Value w22716(const Call& c) { (void)c;     Value p4_121326 = c[0]; 
return ({ const Value t296983 = p4_121326; ({ const Value t296984[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(12076), Value(0.0)}; invoke(t296983, NM(124), SITE(201179), t296984, uint32_t(3)); }); });
}
// back 189337
Value w22783(const Call& c) { Globals& G = *now_; (void)c;     Value p_121492 = c[0]; Value w_121493 = c[1]; Value h4_121494 = c[2]; 
(void)({ const Value t297516[] = {p_121492, Value((-0.1)), add(w_121493, Value(0.2)), h4_121494, TX(18028)}; call(G.block7_6571, undefined, t297516, uint32_t(5)); });
(void)({ const Value t297517 = p_121492; ({ const Value t297518[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t297519 = p_121492; ({ const Value t297520[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(18029)}), listed({Value(0.45), TX(18030)}), listed({Value(1.0), TX(1935)})}; invoke(t297519, NM(127), SITE(201354), t297520, uint32_t(7)); }); }), G.INK21_6549}; invoke(t297517, NM(61), SITE(201355), t297518, uint32_t(6)); }); });
(void)({ const Value t297521 = p_121492; ({ const Value t297522[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(18031), Value(0.0)}; invoke(t297521, NM(124), SITE(201356), t297522, uint32_t(3)); }); });
(void)({ const Value t297523 = p_121492; ({ const Value t297524[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(18032), Value(0.0)}; invoke(t297523, NM(61), SITE(201357), t297524, uint32_t(6)); }); });
(void)({ const Value t297525 = p_121492; ({ const Value t297526[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(4438)}; invoke(t297525, NM(61), SITE(201358), t297526, uint32_t(5)); }); });
(void)({ const Value t297527 = p_121492; ({ const Value t297528[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(4438)}; invoke(t297527, NM(61), SITE(201359), t297528, uint32_t(5)); }); });
(void)({ const Value t297529[] = {p_121492, Value(0.2), Value(1.16), Value(2.05), TX(4923), Value(0.23), Value(0.02)}; call(G.planks3_6580, undefined, t297529, uint32_t(7)); });
(void)({ const Value t297530 = p_121492; ({ const Value t297531[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(18033), Value(0.1)}; invoke(t297530, NM(117), SITE(201360), t297531, uint32_t(3)); }); });
(void)({ const Value t297532[] = {p_121492, w_121493, TX(17970), Value(0.08)}; call(G.tarmac2_6570, undefined, t297532, uint32_t(4)); });
(void)({ const Value t297533 = p_121492; ({ const Value t297534[] = {Value(4.0), Value(1.08), Value(function(w22784, "", 1, {}, 2))}; invoke(t297533, NM(638), SITE(201361), t297534, uint32_t(3)); }); });
return undefined;
}
// put 189546
Value w22817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_121574 = c[0]; 
(void)({ const Value t297775 = get(self, NM(488), SITE(201459)); ({ const Value t297776[] = {TX(64), get(d_121574, NM(39), SITE(201460))}; invoke(t297775, NM(106), SITE(201461), t297776, uint32_t(2)); }); });
if (({ Value t297780 = ({ Value t297778; t297778 = ({ const Value t297779 = get(self, NM(473), SITE(201462)); if (t297779.none()) goto L297777; get(t297779, NM(221), SITE(201463)); }); L297777: t297778; }); equal(t297780, get(d_121574, NM(221), SITE(201464))); })) {
return undefined;
}
Value E2_121575 = ({ const Value t297785 = ({ const Value t297781 = G.SHOW2_6585; const Value t297782 = element(t297781, ({ const Value t297783[] = {d_121574}; call(G.pick5_6586, undefined, t297783, uint32_t(1)); })); ({ const Value t297784[] = {d_121574}; call(t297782, t297781, t297784, uint32_t(1)); }); }); set(self, NM(679), t297785, SITE(201465)); t297785; }); Value P15_121576 = made(SHAPE(3123), {add(get(E2_121575, NM(101), SITE(201466)), Value(0.5)), ({ const Value t297787 = ({ const Value t297786 = get(E2_121575, NM(2358), SITE(201467)); truthy(t297786) ? t297786 : Value(array()); }); ({ const Value t297788[] = {Value(function(w22818, "", 1, {}, 2))}; invoke(t297787, NM(16), SITE(201468), t297788, uint32_t(1)); }); }), ({ const Value t297789 = get(E2_121575, NM(1520), SITE(201469)); truthy(t297789) ? t297789 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t297790 = get(E2_121575, NM(425), SITE(201470)); truthy(t297790) ? t297790 : TX(3155); })})})});
(void)({ const Value t297795 = ({ Arr* t297791 = array(1); spread(t297791, ({ const Value t297792[] = {({ const Value t297793 = get(P15_121576, NM(2358), SITE(201471)); ({ const Value t297794[] = {Value(function(w22819, "", 1, {}, 2))}; invoke(t297793, NM(16), SITE(201472), t297794, uint32_t(1)); }); })}; construct(global(NM(306), SITE(201473)), t297792, uint32_t(1)); })); Value{t297791}; }); set(self, NM(2131), t297795, SITE(201474)); t297795; });
(void)({ const Value t297796 = self; ({ const Value t297797[] = {d_121574, P15_121576, Value(true)}; invoke(t297796, NM(1293), SITE(201475), t297797, uint32_t(3)); }); });
return undefined;
}
// back 190078
Value w22873(const Call& c) { Globals& G = *now_; (void)c;   const Value morning_121841 = c.fn->held_()[0]; const Value stop2_121840 = c.fn->held_()[1];  Value p_121842 = c[0]; Value w_121843 = c[1]; Value h4_121844 = c[2]; 
(void)({ const Value t298241[] = {p_121842, w_121843, h4_121844, listed({TX(18137), TX(18138)}), made(SHAPE(1422), {TX(18139)})}; call(G.room7_6633, undefined, t298241, uint32_t(5)); });
(void)({ const Value t298242[] = {p_121842, Value(0.42), Value(1.12), Value(1.05), Value(1.15), (truthy(morning_121841) ? TX(18140) : TX(18141)), (truthy(morning_121841) ? TX(18142) : TX(17875))}; call(G.window_2_6631, undefined, t298242, uint32_t(7)); });
if (!truthy(morning_121841)) {
{ double i_121845 = 0.0;
for (; (i_121845 < 5.0); (i_121845 = (i_121845 + 1.0))) {
(void)({ const Value t298244 = p_121842; ({ const Value t298245[] = {Value((0.5 + (num(({ const Value t298246[] = {Value(i_121845), Value(1.0)}; call(G.hash_268, undefined, t298246, uint32_t(2)); })) * 0.9))), Value((1.2 + (0.3 * num(({ const Value t298247[] = {Value(i_121845), Value(2.0)}; call(G.hash_268, undefined, t298247, uint32_t(2)); }))))), Value(0.03), Value(0.03), TX(4419), Value(0.0)}; invoke(t298244, NM(61), SITE(201757), t298245, uint32_t(6)); }); });
} }
}
(void)({ const Value t298248 = p_121842; ({ const Value t298249[] = {Value(3.62), Value(0.0), Value(0.82), Value(1.78), ({ const Value t298250 = p_121842; ({ const Value t298251[] = {Value(3.62), Value(0.0), Value(4.44), Value(0.0), listed({Value(0.0), TX(18143)}), listed({Value(0.3), TX(18144)}), listed({Value(1.0), TX(18145)})}; invoke(t298250, NM(127), SITE(201758), t298251, uint32_t(7)); }); }), G.INK22_6604, Value(0.05)}; invoke(t298248, NM(61), SITE(201759), t298249, uint32_t(7)); }); });
(void)({ const Value t298252 = p_121842; ({ const Value t298253[] = {Value(3.62), Value(1.16), Value(0.82), Value(0.02), TX(4421), Value(0.0)}; invoke(t298252, NM(61), SITE(201760), t298253, uint32_t(6)); }); });
for (Walk t298254(listed({Value(0.8), Value(1.26)})); t298254.next();) { Value y_121846 = t298254.now();
(void)({ const Value t298255 = p_121842; ({ const Value t298256[] = {Value(3.7), y_121846, Value(0.035), Value(0.26), TX(4471)}; invoke(t298255, NM(61), SITE(201761), t298256, uint32_t(5)); }); });
}
(void)({ const Value t298257 = p_121842; ({ const Value t298258[] = {Value(3.92), Value(1.32), Value(0.28), Value(0.34), TX(18146), G.INK22_6604, Value(0.003), Value(0.006)}; invoke(t298257, NM(61), SITE(201762), t298258, uint32_t(8)); }); });
{ double i_121847 = 0.0;
for (; (i_121847 < 4.0); (i_121847 = (i_121847 + 1.0))) {
(void)({ const Value t298260 = p_121842; ({ const Value t298261[] = {Value(3.96), Value((1.58 - (i_121847 * 0.065))), ({ Value t298262 = listed({Value(0.13), Value(0.15), Value(0.2), Value(0.16)}); element(t298262, i_121847); }), Value(0.014), TX(1842), Value(0.0)}; invoke(t298260, NM(61), SITE(201763), t298261, uint32_t(6)); }); });
} }
(void)({ const Value t298263 = p_121842; ({ const Value t298264[] = {Value(4.06), Value(1.645), Value(0.018), TX(799)}; invoke(t298263, NM(171), SITE(201764), t298264, uint32_t(4)); }); });
(void)({ const Value t298265[] = {p_121842, Value(1.25), Value(1.9)}; call(G.table9_6630, undefined, t298265, uint32_t(3)); });
(void)({ const Value t298266 = p_121842; ({ const Value t298267[] = {Value(1.5), Value(0.74), Value(function(w22874, "", 1, {}, 2))}; invoke(t298266, NM(638), SITE(201765), t298267, uint32_t(3)); }); });
(void)({ const Value t298268 = p_121842; ({ const Value t298269[] = {TX(18147), Value(1.71), Value(0.84), Value(0.085), TX(6653)}; invoke(t298268, NM(174), SITE(201766), t298269, uint32_t(5)); }); });
(void)({ const Value t298270 = p_121842; ({ const Value t298271[] = {TX(18148), TX(18149)}; invoke(t298270, NM(473), SITE(201767), t298271, uint32_t(2)); }); });
(void)({ const Value t298272 = p_121842; ({ const Value t298273[] = {listed({listed({Value(2.08), Value(0.8)}), listed({Value(2.46), Value(0.8)})}), TX(18150), Value(0.02)}; invoke(t298272, NM(117), SITE(201768), t298273, uint32_t(3)); }); });
(void)({ const Value t298274 = p_121842; ({ const Value t298275[] = {Value(2.95), Value(1.25), Value(0.2), Value(0.3), TX(18151), G.INK22_6604, Value(0.02)}; invoke(t298274, NM(61), SITE(201769), t298275, uint32_t(7)); }); });
(void)({ const Value t298276 = p_121842; ({ const Value t298277[] = {Value(3.05), Value(1.37), Value(0.062), TX(18043)}; invoke(t298276, NM(171), SITE(201770), t298277, uint32_t(4)); }); });
{ double i_121849 = 0.0;
for (; (i_121849 < 8.0); (i_121849 = (i_121849 + 1.0))) {
(void)({ const Value t298279 = p_121842; ({ const Value t298280[] = {Value((3.05 + (num(({ const Value t298281[] = {Value((i_121849 * 0.7))}; call(G.cos11_6608, undefined, t298281, uint32_t(1)); })) * 0.04))), Value((1.37 + (num(({ const Value t298282[] = {Value((i_121849 * 0.7))}; call(G.sin12_6607, undefined, t298282, uint32_t(1)); })) * 0.04))), Value(0.008), TX(4033), Value(0.0)}; invoke(t298279, NM(171), SITE(201771), t298280, uint32_t(5)); }); });
} }
(void)({ const Value t298283 = p_121842; ({ const Value t298284[] = {Value(2.93), Value(1.53), Value(0.24), Value(0.04), TX(18152)}; invoke(t298283, NM(61), SITE(201772), t298284, uint32_t(5)); }); });
if (!truthy(stop2_121840)) {
{
(void)({ const Value t298285 = p_121842; ({ const Value t298286[] = {({ const Value t298287 = global(NM(122), SITE(201773)); ({ const Value t298288[] = {made(SHAPE(6), {Value(60.0)}), Value(function(w22875, "", 2, {}, 2))}; invoke(t298287, NM(123), SITE(201774), t298288, uint32_t(2)); }); }), TX(18152), Value(0.012)}; invoke(t298285, NM(117), SITE(201775), t298286, uint32_t(3)); }); });
}
} else {
(void)({ const Value t298289 = p_121842; ({ const Value t298290[] = {listed({listed({Value(2.94), Value(1.6)}), listed({Value(3.16), Value(1.6)})}), TX(18152), Value(0.05)}; invoke(t298289, NM(496), SITE(201776), t298290, uint32_t(3)); }); });
}
return undefined;
}
// function 190349
Value w22922(const Call& c) { (void)c;     Value p_121960 = c[0]; Value w_121961 = c[1]; Value h4_121962 = c[2]; Value q2_121963 = c[3]; 
(void)({ const Value t298608 = p_121960; ({ const Value t298609[] = {Value((-0.1)), Value((-0.2)), add(w_121961, Value(0.2)), add(h4_121962, Value(0.3)), ({ const Value t298610 = p_121960; ({ const Value t298611[] = {Value(0.0), Value(0.0), w_121961, h4_121962, listed({Value(0.0), TX(18207)}), listed({Value(0.5), TX(18144)}), listed({Value(1.0), TX(18208)})}; invoke(t298610, NM(127), SITE(201951), t298611, uint32_t(7)); }); }), Value(0.0)}; invoke(t298608, NM(61), SITE(201952), t298609, uint32_t(6)); }); });
(void)({ const Value t298612 = p_121960; ({ const Value t298613[] = {Value((-0.1)), Value((num(h4_121962) * 0.86)), add(w_121961, Value(0.2)), Value(0.006), TX(4079), Value(0.0)}; invoke(t298612, NM(61), SITE(201953), t298613, uint32_t(6)); }); });
Value post2_121964 = ({ const Value t298614 = q2_121963; ({ const Value t298615[] = {TX(77), TX(1782)}; invoke(t298614, NM(4468), SITE(201954), t298615, uint32_t(2)); }); }); Value f3_121965 = ({ const Value t298619 = ({ Value t298617; t298617 = ({ const Value t298618 = get(q2_121963, NM(267), SITE(201955)); if (t298618.none()) goto L298616; get(t298618, NM(116), SITE(201956)); }); L298616: t298617; }); truthy(t298619) ? t298619 : Value(object()); }); Value d_121966 = ({ const Value t298623 = ({ Value t298621; t298621 = ({ const Value t298622 = get(q2_121963, NM(267), SITE(201957)); if (t298622.none()) goto L298620; get(t298622, NM(473), SITE(201958)); }); L298620: t298621; }); truthy(t298623) ? t298623 : Value(object()); });
(void)({ const Value t298624 = p_121960; ({ const Value t298625[] = {Value(0.1), Value(0.03), Value(function(w22923, "", 1, {post2_121964, q2_121963, d_121966}, 2)), Value((-0.03))}; invoke(t298624, NM(638), SITE(201959), t298625, uint32_t(4)); }); });
if (truthy(post2_121964)) {
{
(void)({ const Value t298626 = p_121960; ({ const Value t298627[] = {Value(0.42), Value(0.2), Value(function(w22924, "", 1, {}, 2)), Value(0.03)}; invoke(t298626, NM(638), SITE(201960), t298627, uint32_t(4)); }); });
(void)({ const Value t298628 = p_121960; ({ const Value t298629[] = {Value(0.4), Value(0.03), Value(function(w22925, "", 1, {}, 2)), Value((-0.02))}; invoke(t298628, NM(638), SITE(201961), t298629, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t298630 = p_121960; ({ const Value t298631[] = {Value(0.44), Value(0.06), Value(function(w22926, "", 1, {q2_121963}, 2)), Value(0.04)}; invoke(t298630, NM(638), SITE(201962), t298631, uint32_t(4)); }); });
(void)({ const Value t298632 = p_121960; ({ const Value t298633[] = {Value(0.5), Value(0.33), Value(function(w22928, "", 1, {}, 2)), Value((-0.05))}; invoke(t298632, NM(638), SITE(201963), t298633, uint32_t(4)); }); });
}
}
return undefined;
}
// launch 190928
Value w23024(const Call& c) { (void)c;      
return f6798(1.0);
}
// live 191482
Value w23120(const Call& c) { (void)c;     Value p_122499 = c[0]; Value t_122500 = c[1]; Value q3_122501 = c[2]; 
double a2_122502 = (0.1 + (0.32 * Jmod((num(t_122500) * 0.03), 1.6)));
(void)({ const Value t300228 = p_122499; ({ const Value t300229[] = {listed({listed({Value(a2_122502), Value(0.0)}), listed({Value((a2_122502 + 0.05)), Value(0.0)}), listed({Value((a2_122502 + 0.16)), get(q3_122501, NM(552), SITE(202654))}), listed({Value((a2_122502 + 0.11)), get(q3_122501, NM(552), SITE(202655))})}), TX(685), Value(0.0)}; invoke(t300228, NM(124), SITE(202656), t300229, uint32_t(3)); }); });
return undefined;
}
// teonear 191721
Value w23176(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122671 = c[0]; 
return ({ const Value t300604[] = {Value(1.7), Value(0.0), Value(function(w23177, "", 3, {}, 2)), made(SHAPE(3194), {listed({Value(86.0), Value(90.0), Value(108.0)}), listed({listed({Value(0.6), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.85)})}), listed({listed({Value(0.8), TX(4710), Value((-18.0)), Value(0.5)}), listed({Value(2.4), TX(18341), Value((-18.0)), Value(0.9), Value(0.9)})}), Value(function(w23178, "live", 3, {}, 2)), Value(function(w23180, "over", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t300604, uint32_t(4)); });
}
// ridge8 192605
Value w23343(const Call& c) { Globals& G = *now_; (void)c;     Value p_123160 = c[0]; Value w_123161 = c[1]; Value y_123162 = c[2]; Value hi_123163 = c[3]; Value c2_123164 = c[4]; Value seed2_123165 = c[5]; Value t302029 = c[6]; if (t302029.undef()) t302029 = Value(8.0); Value n3_123166 = t302029; Value t302030 = c[7]; if (t302030.undef()) t302030 = Value(0.0); Value flat12_123167 = t302030; 
Value l_123168 = listed({listed({Value((-0.2)), Value((num(y_123162) - 0.4))})});
{ double i_123169 = 0.0;
for (; less(Value(i_123169), n3_123166, 2); (i_123169 = (i_123169 + 1.0))) {
{
Value v_123170 = add(y_123162, Value((num(hi_123163) * (0.35 + (0.65 * num(({ const Value t302032[] = {seed2_123165, Value(i_123169)}; call(G.hash_268, undefined, t302032, uint32_t(2)); }))))))); double a2_123171 = (({ double t302033 = (i_123169 / num(n3_123166)); (t302033 * num(add(w_123161, Value(0.4)))); }) - 0.2);
if (truthy(flat12_123167)) {
(void)({ const Value t302034 = l_123168; ({ const Value t302035[] = {listed({Value((a2_123171 - ((num(w_123161) / num(n3_123166)) * 0.28))), v_123170}), listed({Value((a2_123171 + ((num(w_123161) / num(n3_123166)) * 0.28))), v_123170})}; invoke(t302034, NM(2), SITE(204044), t302035, uint32_t(2)); }); });
} else {
(void)({ const Value t302036 = l_123168; ({ const Value t302037[] = {listed({Value(a2_123171), v_123170})}; invoke(t302036, NM(2), SITE(204045), t302037, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t302038 = l_123168; ({ const Value t302039[] = {listed({add(w_123161, Value(0.2)), Value((num(y_123162) - 0.4))})}; invoke(t302038, NM(2), SITE(204046), t302039, uint32_t(1)); }); });
(void)({ const Value t302040 = p_123160; ({ const Value t302041[] = {l_123168, c2_123164, Value(0.0)}; invoke(t302040, NM(124), SITE(204047), t302041, uint32_t(3)); }); });
return undefined;
}
// over 193116
Value w23432(const Call& c) { Globals& G = *now_; (void)c;   const Value pull2_123470 = c.fn->held_()[0]; const double X_123472 = num(c.fn->held_()[1]);  Value p_123494 = c[0]; Value t_123495 = c[1]; 
bool on14_123496 = (equal(pull2_123470, TX(769)) && less(({ const Value t302733[] = {Value((num(t_123495) * 8.0))}; call(G.sin13_6690, undefined, t302733, uint32_t(1)); }), Value(0.0), 1));
if (on14_123496) {
(void)({ const Value t302734 = p_123494; ({ const Value t302735[] = {Value(((X_123472 + 0.45) + 2.15)), Value(2.06), Value(0.55), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(0.8)}; invoke(t302734, NM(470), SITE(204329), t302735, uint32_t(5)); }); });
}
(void)({ const Value t302736 = p_123494; ({ const Value t302737[] = {Value(((X_123472 + 0.45) + 3.6)), Value((equal(pull2_123470, TX(180)) ? 1.0 : 0.8)), Value(0.7), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t302736, NM(470), SITE(204330), t302737, uint32_t(5)); }); });
return undefined;
}
// function 193819
Value w23567(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123760 = c[0]; 
return ({ const Value t303795 = self; ({ const Value t303796[] = {c2_123760}; invoke(t303795, NM(1502), SITE(205416), t303796, uint32_t(1)); }); });
}
// function 193907
Value w23613(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_123859 = c[0]; 
return glue({TX(18985), Value((num(({ const Value t304193 = get(self, NM(100), SITE(205797)); ({ const Value t304194[] = {c2_123859}; invoke(t304193, NM(2), SITE(205798), t304194, uint32_t(1)); }); })) - 1.0)), TX(14229), (truthy(get(c2_123859, NM(442), SITE(205799))) ? TX(2958) : TX(2)), TX(5143), ({ const Value t304195[] = {get(c2_123859, NM(2184), SITE(205800))}; call(G.h3_6751, undefined, t304195, uint32_t(1)); }), (truthy(({ const Value t304197[] = {c2_123859}; call(G.sum4_6754, undefined, t304197, uint32_t(1)); })) ? glue({TX(2964), ({ const Value t304196[] = {c2_123859}; call(G.sum4_6754, undefined, t304196, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(5149)});
}
// function 193974
Value w23638(const Call& c) { (void)c;   const Value own9_123929 = c.fn->held_()[0];  Value f3_123931 = c[0]; 
return Value((!truthy(({ const Value t304328 = own9_123929; ({ const Value t304329[] = {({ const Value t304330 = element(f3_123931, 0.0); invoke(t304330, NM(2208), SITE(205938), nullptr, uint32_t(0)); })}; invoke(t304328, NM(84), SITE(205939), t304329, uint32_t(1)); }); })) || !truthy(({ const Value t304331 = regex(TX(19083), ""); ({ const Value t304332[] = {element(f3_123931, 1.0)}; invoke(t304331, NM(72), SITE(205940), t304332, uint32_t(1)); }); }))));
}
// lasts2 194280
Value w23721(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(get(get(G.S43_6792, NM(2548), SITE(206466)), NM(685), SITE(206467))) ? (num(get(get(get(G.S43_6792, NM(1146), SITE(206463)), NM(1565), SITE(206464)), NM(1439), SITE(206465))) * 1.6) : 0.0));
}
// best 194534
Value w23744(const Call& c) { Globals& G = *now_; (void)c;     Value i_124102 = c[0]; 
return (truthy(get(G.S43_6792, NM(654), SITE(206578))) ? null : ({ const Value t304947 = G.store4_5158; ({ const Value t304948[] = {({ const Value t304949[] = {i_124102}; call(G.bestKey_6798, undefined, t304949, uint32_t(1)); }), null}; invoke(t304947, NM(75), SITE(206577), t304948, uint32_t(2)); }); }));
}
// function 194605
Value w23752(const Call& c) { Globals& G = *now_; (void)c;   Box* at19_124115 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_124116 = c[0]; Value i_124117 = c[1]; 
if ((Jmod(num(i_124117), 2.0) == 0.0)) {
(void)({ const Value t304989 = G.rum_7179; ({ const Value t304990[] = {Value(Jmax(50.0, num(q2_124116))), Value(0.75), Value(0.6), at19_124115->v}; invoke(t304989, NM(1080), SITE(206613), t304990, uint32_t(4)); }); });
}
(void)(at19_124115->v = add(at19_124115->v, q2_124116));
return undefined;
}
// function 195113
Value w23786(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_124184 = G.owed_6869;
(void)(G.owed_6869 = null);
if (!truthy(q2_124184)) {
return undefined;
}
(void)({ const Value t305412 = q2_124184; invoke(t305412, NM(4484), SITE(206971), nullptr, uint32_t(0)); });
(void)(G.given2_6870 = q2_124184);
(void)(G.givenAt_6871 = ({ const Value t305413 = global(NM(218), SITE(206972)); invoke(t305413, NM(219), SITE(206973), nullptr, uint32_t(0)); }));
return undefined;
}
// line9 196115
Value w23935(const Call& c) { Globals& G = *now_; (void)c;     Value k_124319 = c[0]; Value name_124320 = c[1]; Value right2_124321 = c[2]; Value t306184 = c[3]; if (t306184.undef()) t306184 = TX(2); Value note2_124322 = t306184; Value t306185 = c[4]; if (t306185.undef()) t306185 = TX(2); Value mark3_124323 = t306185; 
return glue({TX(19298), (equal(G.openK_7022, k_124319) ? TX(19299) : TX(2)), TX(19300), mark3_124323, TX(14159), name_124320, TX(66), (truthy(note2_124322) ? ({ const Value t306186[] = {k_124319, name_124320}; call(G.infoOf_7035, undefined, t306186, uint32_t(2)); }) : TX(2)), TX(18943), right2_124321, TX(2849), ({ const Value t306187[] = {k_124319, note2_124322}; call(G.noteOf_7036, undefined, t306187, uint32_t(2)); })});
}
// function 196234
Value w23999(const Call& c) { (void)c;     Value a2_124440 = c[0]; 
return listed({element(a2_124440, 0.0), element(a2_124440, 1.0)});
}
// function 196242
Value w24008(const Call& c) { (void)c;     Value q2_124460 = c[0]; 
return (truthy(({ const Value t306631 = q2_124460; ({ const Value t306632[] = {TX(5198)}; invoke(t306631, NM(201), SITE(208122), t306632, uint32_t(1)); }); })) ? TX(19568) : (truthy(({ const Value t306629 = q2_124460; ({ const Value t306630[] = {TX(19559)}; invoke(t306629, NM(201), SITE(208121), t306630, uint32_t(1)); }); })) ? q2_124460 : element(({ const Value t306627 = q2_124460; ({ const Value t306628[] = {regex(TX(19569), "")}; invoke(t306627, NM(20), SITE(208120), t306628, uint32_t(1)); }); }), 0.0)));
}
// function 196258
Value w24017(const Call& c) { Globals& G = *now_; (void)c;     Value p_124468 = c[0]; Value i_124469 = c[1]; 
return ({ const Value t306724[] = {p_124468, i_124469, TX(9)}; call(G.padPart_7059, undefined, t306724, uint32_t(3)); });
}
// function 196767
Value w24094(const Call& c) { Globals& G = *now_; (void)c;     Value e_124564 = c[0]; 
if (equal(get(get(e_124564, NM(3890), SITE(208703)), NM(80), SITE(208704)), TX(19733))) {
{
(void)({ const Value t307347 = G.drivers_5160; ({ const Value t307348[] = {get(get(e_124564, NM(3890), SITE(208705)), NM(114), SITE(208706))}; invoke(t307347, NM(3978), SITE(208707), t307348, uint32_t(1)); }); });
(void)f6872();
(void)f6869(G.sheet9_7017, Value(true));
}
}
return undefined;
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)w45, "roadshape.js:45 function"},
{(const void*)f145, "traffic.js:620 monowheel"},
{(const void*)f278, "carart.js:1448 at19"},
{(const void*)w294, "carart.js:1461 function"},
{(const void*)f384, "mould.js:20 onThings"},
{(const void*)w407, "mould.js:37 arc"},
{(const void*)w450, "germanykit.js:37 text"},
{(const void*)w504, "germanyview.js:122 function"},
{(const void*)w565, "window.js:9 function"},
{(const void*)w595, "germanyland.js:130 function"},
{(const void*)f709, "road.js:35 wished"}, {(const void*)w709, "road.js:35 wished"},
{(const void*)w755, "road.js:201 function"},
{(const void*)f763, "road.js:208 inside13"},
{(const void*)w809, "gallery.js:17 function"},
{(const void*)f846, "townfolk.js:67 leg3"},
{(const void*)f877, "roadfine.js:36 mirror5"},
{(const void*)w1067, "figure.js:215 harp"},
{(const void*)f1087, "fauna.js:156 headAt"},
{(const void*)w1156, "wildkin.js:100 function"},
{(const void*)w1274, "roadstop.js:56 function"},
{(const void*)f1288, "restplace.js:23 trace5"},
{(const void*)w1289, "restplace.js:24 function"},
{(const void*)w1328, "restplace.js:71 function"},
{(const void*)f1347, "stationlocal.js:54 play"},
{(const void*)w1394, "stationlocal.js:81 function"},
{(const void*)w1399, "stationlocal.js:81 function"},
{(const void*)w1453, "stationlocal.js:123 function"},
{(const void*)w1506, "stationlocal.js:149 function"},
{(const void*)g1509, "stationlocal.js:151 function"}, {(const void*)w1509, "stationlocal.js:151 function"},
{(const void*)g1518, "stationlocal.js:160 function"}, {(const void*)w1518, "stationlocal.js:160 function"},
{(const void*)g1527, "stationlocal.js:163 function"}, {(const void*)w1527, "stationlocal.js:163 function"},
{(const void*)w1554, "stationwild.js:17 function"},
{(const void*)g1587, "stationwild.js:31 function"}, {(const void*)w1587, "stationwild.js:31 function"},
{(const void*)g1649, "stationwild.js:56 function"}, {(const void*)w1649, "stationwild.js:56 function"},
{(const void*)w1723, "stationrest.js:58 function"},
{(const void*)w1881, "stationmoon.js:30 function"},
{(const void*)f1917, "stationway.js:28 via"},
{(const void*)f2004, "clouds.js:225 still13"},
{(const void*)w2091, "roadcut.js:19 function"},
{(const void*)f2095, "roadcut.js:22 Yb"},
{(const void*)f2138, "roadpaint.js:22 kAt"},
{(const void*)w2196, "roadpaint.js:75 function"},
{(const void*)f2286, "roadview.js:260 cirrus"},
{(const void*)f2293, "roadview.js:277 edge9"},
{(const void*)f2309, "roadview.js:381 end2"},
{(const void*)f2438, "roadview.js:589 box_"}, {(const void*)w2438, "roadview.js:589 box_"},
{(const void*)f2546, "roadview.js:821 touch3"},
{(const void*)w2592, "roadview.js:195 function"},
{(const void*)f2931, "nevadacanyon.js:37 paintOn"},
{(const void*)f2969, "nevadacity.js:154 mk"}, {(const void*)w2969, "nevadacity.js:154 mk"},
{(const void*)w3017, "africalittles.js:107 function"},
{(const void*)w3031, "africaview.js:97 function"},
{(const void*)w3129, "asiaview.js:169 function"},
{(const void*)w3191, "asiaplaces.js:57 function"},
{(const void*)f3381, "floridacity.js:12 tower4"},
{(const void*)f3436, "mooncity.js:28 put2"},
{(const void*)f3450, "mooncity.js:45 frame"},
{(const void*)f3452, "mooncity.js:45 edge8"},
{(const void*)w3489, "mooncity.js:106 function"},
{(const void*)w3496, "mooncity.js:108 function"},
{(const void*)f3627, "moonsky.js:9 bend2"}, {(const void*)w3627, "moonsky.js:9 bend2"},
{(const void*)f3691, "moonlockview.js:111 G23"},
{(const void*)f3737, "dreamview.js:76 dress5"}, {(const void*)w3737, "dreamview.js:76 dress5"},
{(const void*)f3740, "dreamview.js:89 Hs"},
{(const void*)w3741, "dreamview.js:90 function"},
{(const void*)f3806, "japankit.js:184 r4"},
{(const void*)f3890, "japantokyo.js:174 wall6"}, {(const void*)w3890, "japantokyo.js:174 wall6"},
{(const void*)f3996, "japansights.js:86 kombinat"}, {(const void*)w3996, "japansights.js:86 kombinat"},
{(const void*)f4012, "japanplaces.js:11 W9"},
{(const void*)w4162, "earth.js:75 function"},
{(const void*)w4185, "earth.js:86 function"},
{(const void*)w4236, "gorge.js:53 mantle"},
{(const void*)w4264, "stand.js:10 function"},
{(const void*)w4275, "stand.js:29 function"},
{(const void*)f4369, "portal.js:11 hill"},
{(const void*)f4419, "borewall.js:52 mid6"},
{(const void*)w4584, "form3.js:39 function"},
{(const void*)w4609, "form3.js:102 function"},
{(const void*)w4646, "form3.js:158 function"},
{(const void*)f4704, "form3.js:177 deep4"},
{(const void*)f4756, "houses.js:40 yard"},
{(const void*)f4860, "meet.js:27 hall5"},
{(const void*)w5222, "solid.js:135 function"},
{(const void*)f5249, "solid.js:147 pic4"}, {(const void*)w5249, "solid.js:147 pic4"},
{(const void*)w5352, "fork.js:16 function"},
{(const void*)f5397, "order.js:9 order2"},
{(const void*)w5403, "order.js:11 function"},
{(const void*)w5499, "board.js:69 function"},
{(const void*)w5525, "board.js:140 function"},
{(const void*)f5606, "builder.js:14 open11"},
{(const void*)w5764, "career.js:75 function"},
{(const void*)w5981, "career.js:929 function"},
{(const void*)w6020, "shopcal.js:15 function"},
{(const void*)w6071, "shoprudy.js:39 function"},
{(const void*)f6102, "shopmarta.js:16 hang3"},
{(const void*)w6261, "shopdrive.js:44 function"},
{(const void*)w6290, "shophome.js:54 function"},
{(const void*)w6318, "shophome.js:64 function"},
{(const void*)w6376, "shopshed.js:134 shedStar"},
{(const void*)w6385, "shopshed.js:143 view"},
{(const void*)w6434, "shopshed.js:219 function"},
{(const void*)w6477, "shopshed.js:263 function"},
{(const void*)w6519, "shopshed.js:296 function"},
{(const void*)w6564, "shopacts.js:29 at"},
{(const void*)w6616, "shopacts.js:96 at"},
{(const void*)f6636, "shopacts.js:145 swap3"}, {(const void*)w6636, "shopacts.js:145 swap3"},
{(const void*)w6661, "shoplife.js:73 function"},
{(const void*)w6693, "shopdeal.js:77 function"},
{(const void*)w6706, "shopdeal.js:100 function"},
{(const void*)w6729, "shopbig.js:24 view"},
{(const void*)f6880, "main.js:541 getOut"},
{(const void*)w6987, "draw.js:65 layer"},
{(const void*)w7074, "draw.js:255 setCar"},
{(const void*)w7082, "draw.js:256 function"},
{(const void*)w7117, "draw.js:304 function"},
{(const void*)w7478, "dials.js:224 back"},
{(const void*)w7502, "dials.js:297 live"},
{(const void*)w7546, "dials.js:383 live"},
{(const void*)w7630, "dials.js:500 squat"},
{(const void*)w7728, "clocks.js:210 function"},
{(const void*)w7781, "clocks.js:279 write"},
{(const void*)w7786, "clocks.js:292 function"},
{(const void*)w7794, "clocks.js:310 function"},
{(const void*)w7945, "shelter.js:16 within"},
{(const void*)w7967, "paint.js:80 function"},
{(const void*)w8043, "threewheel.js:21 function"},
{(const void*)f8067, "threewheel.js:55 A3"},
{(const void*)w8136, "traffic.js:135 lid"},
{(const void*)w8247, "traffic.js:344 TR"},
{(const void*)w8393, "traffic.js:606 face"},
{(const void*)w8406, "traffic.js:626 moontail"},
{(const void*)w8432, "traffic.js:655 back"},
{(const void*)w8517, "eight.js:566 dash"},
{(const void*)w8633, "carpipes.js:18 function"},
{(const void*)w8638, "carart.js:1327 function"},
{(const void*)w8752, "young.js:274 draw"},
{(const void*)w8818, "bikes.js:35 chain"},
{(const void*)w8948, "icons.js:120 rear"},
{(const void*)w8990, "icons.js:614 front"},
{(const void*)w9118, "groupc.js:18 rear"},
{(const void*)w9156, "hoods.js:38 draw"},
{(const void*)w9197, "hoods.js:93 draw"},
{(const void*)w9245, "room.js:39 function"},
{(const void*)w9445, "water.js:44 constructor"},
{(const void*)w9451, "water.js:57 function"},
{(const void*)w9466, "waterface.js:5 winter"},
{(const void*)f9515, "germanyview.js:93 at19"},
{(const void*)w9535, "germanchurches.js:17 draw"},
{(const void*)w9536, "germanchurches.js:17 function"},
{(const void*)w9560, "germanydom.js:10 arches"},
{(const void*)f9565, "germanydom.js:20 on14"},
{(const void*)w9652, "pumproofs.js:23 second3"},
{(const void*)f9726, "germanystation.js:67 face7"},
{(const void*)w9830, "alpsview.js:130 calves"},
{(const void*)w9982, "germanyland.js:26 function"},
{(const void*)w10123, "germanylittles.js:89 tourgroup"},
{(const void*)w10270, "roadside.js:132 free_"},
{(const void*)w10285, "townfolk.js:12 busy2"},
{(const void*)w10514, "roadfast.js:69 end"},
{(const void*)w10651, "roadhand.js:55 theirs"},
{(const void*)w10669, "roadhand.js:110 do"},
{(const void*)w10727, "roadpast.js:73 tuck"},
{(const void*)w10743, "traffic.js:22 usual"},
{(const void*)w10745, "traffic.js:25 wish"},
{(const void*)w10851, "roadage.js:56 section"},
{(const void*)w10996, "figure.js:56 dance"},
{(const void*)w11016, "figure.js:76 cuffed"},
{(const void*)w11027, "figure.js:87 fill"},
{(const void*)w11064, "figure.js:124 board"},
{(const void*)w11108, "wildkin.js:9 function"},
{(const void*)w11116, "wildkin.js:92 function"},
{(const void*)w11178, "moonsuit.js:16 DRESS"},
{(const void*)w11255, "stationkinds.js:129 function"},
{(const void*)w11262, "roadstop.js:11 hx3"},
{(const void*)w11358, "stationlocal.js:26 function"},
{(const void*)w11393, "stationrest.js:34 wc"},
{(const void*)g11464, "stationplays.js:112 function"}, {(const void*)w11464, "stationplays.js:112 function"},
{(const void*)w11711, "stationlife.js:263 hat"},
{(const void*)w11734, "stationlife.js:267 flash"},
{(const void*)w11800, "roadherd.js:63 function"},
{(const void*)w11996, "weather.js:72 due"},
{(const void*)w12030, "weather.js:198 h4"},
{(const void*)w12113, "wild.js:134 shelter"},
{(const void*)w12151, "weatherview.js:69 function"},
{(const void*)w12171, "weatherview.js:110 sunk"},
{(const void*)w12220, "shopthings.js:36 glow"},
{(const void*)w12229, "shopthings.js:51 hub"},
{(const void*)w12265, "shopthings.js:114 wallfan"},
{(const void*)w12273, "shopthings.js:118 function"},
{(const void*)w12432, "roadpaint.js:14 function"},
{(const void*)w12567, "alpssights.js:10 cypress"},
{(const void*)w12613, "alpssights.js:82 function"},
{(const void*)w12658, "alpsvillage.js:31 rider3"},
{(const void*)w12734, "alpsland.js:94 function"},
{(const void*)w12763, "alpsregions.js:53 function"},
{(const void*)w12839, "alps.js:65 dwarf"},
{(const void*)w12917, "nevadaview.js:181 ghosttown"},
{(const void*)w12944, "nevadaview.js:235 function"},
{(const void*)w12945, "nevadaview.js:237 pinnacle"},
{(const void*)w12949, "nevadaview.js:241 function"},
{(const void*)w12992, "nevadaview.js:292 stall"},
{(const void*)w13000, "nevadaview.js:301 function"},
{(const void*)w13002, "nevadaview.js:303 wagons"},
{(const void*)w13018, "nevadaview.js:351 Y"},
{(const void*)w13065, "nevadaland.js:101 lightLine"},
{(const void*)w13087, "nevadaland.js:147 function"},
{(const void*)w13304, "nevadalittles.js:12 one7"},
{(const void*)w13324, "nevadalittles.js:34 saltphoto"},
{(const void*)w13338, "nevadalittles.js:58 slottour"},
{(const void*)w13358, "nevadalittles.js:84 mapreaders"},
{(const void*)w13421, "nevadalittles.js:156 boardwalk"},
{(const void*)w13520, "nevada.js:7 function"},
{(const void*)w13588, "africaplants.js:35 maize"},
{(const void*)w13590, "africaplants.js:35 tuft"},
{(const void*)w13654, "africalittles.js:47 each"},
{(const void*)w13728, "africaview.js:18 function"},
{(const void*)w13737, "africaview.js:27 function"},
{(const void*)w13738, "africaview.js:30 waterhole"},
{(const void*)w13840, "stalls.js:23 function"},
{(const void*)w13956, "asiaview.js:50 function"},
{(const void*)w14052, "asiaview.js:333 factory"},
{(const void*)w14344, "africaplaces.js:223 longhorns"},
{(const void*)w14387, "africa.js:57 dry"},
{(const void*)w14459, "asiabazaar.js:35 function"},
{(const void*)f14491, "asiabazaar.js:77 r4"},
{(const void*)w14554, "floridaview.js:13 cars4"},
{(const void*)w14562, "floridaview.js:22 liveoak"},
{(const void*)w14577, "floridaview.js:30 mangrove"},
{(const void*)w14603, "floridaview.js:151 raceboats"},
{(const void*)w14634, "floridaview.js:188 spiraltower"},
{(const void*)w14638, "floridaview.js:194 citrustower"},
{(const void*)w14758, "floridaplaces.js:29 low5"},
{(const void*)w14796, "floridaplaces.js:165 teatro"},
{(const void*)f14800, "floridaplaces.js:167 f3"},
{(const void*)w14855, "floridaplaces.js:224 harvesters"},
{(const void*)w14995, "florida.js:75 species"},
{(const void*)w15052, "moonplace.js:27 domeAt"},
{(const void*)w15057, "moonplace.js:33 soundAt"},
{(const void*)w15118, "moontown.js:9 charOf"},
{(const void*)f15141, "moontown.js:43 man4"},
{(const void*)w15240, "mooncity.js:27 up2"},
{(const void*)w15278, "mooncity.js:241 ground"},
{(const void*)w15293, "moonsky.js:61 start"},
{(const void*)w15387, "moonstation.js:52 function"},
{(const void*)f15393, "moonstation.js:66 H7"}, {(const void*)w15393, "moonstation.js:66 H7"},
{(const void*)w15444, "dreamview.js:116 habitat"},
{(const void*)w15721, "japanplaces.js:63 oysterrafts"},
{(const void*)f15904, "japancars.js:37 r4"},
{(const void*)w15920, "japanview.js:38 z"},
{(const void*)w15940, "japan.js:18 open6"},
{(const void*)w15964, "japan.js:86 species"},
{(const void*)w16124, "roofs.js:7 strut"},
{(const void*)w16134, "roofs.js:30 farm"},
{(const void*)w16347, "sites.js:140 straw"},
{(const void*)w16414, "sites.js:277 build"},
{(const void*)w16732, "moon.js:196 function"},
{(const void*)w16760, "moon.js:235 function"},
{(const void*)w16858, "loose.js:5 rnd2"},
{(const void*)f16975, "scene.js:104 f3"},
{(const void*)w16993, "scene.js:138 function"},
{(const void*)w17003, "scene.js:157 function"},
{(const void*)f17051, "scene.js:207 get"},
{(const void*)f17061, "scene.js:212 pt"},
{(const void*)w17086, "scene.js:232 function"},
{(const void*)w17090, "scene.js:236 function"},
{(const void*)w17151, "scene.js:294 function"},
{(const void*)w17176, "scene.js:313 function"},
{(const void*)w17204, "scene.js:367 function"},
{(const void*)f17311, "sky.js:69 hi"},
{(const void*)w17329, "pen.js:25 b"},
{(const void*)w17364, "solid.js:165 norm2"},
{(const void*)w17517, "herd.js:28 function"},
{(const void*)w17574, "folk.js:7 drop"},
{(const void*)w17596, "gl.js:64 FS"},
{(const void*)w17733, "view.js:61 function"},
{(const void*)w17764, "view.js:89 function"},
{(const void*)f17783, "view.js:127 P15"},
{(const void*)w17843, "cab.js:38 unlike"},
{(const void*)w17846, "cab.js:47 function"},
{(const void*)w17847, "cab.js:47 function"},
{(const void*)w17918, "heat.js:4 noise3"},
{(const void*)w17931, "scene.js:87 leafOf2"},
{(const void*)w17953, "scene.js:136 thumb"},
{(const void*)w17956, "scene.js:139 sip"},
{(const void*)w17976, "scene.js:178 hold"},
{(const void*)w17982, "scene.js:250 walk3"},
{(const void*)w17999, "scene.js:279 reset"},
{(const void*)w18009, "scene.js:319 boxGoes"},
{(const void*)w18066, "scene.js:572 piece"},
{(const void*)f18135, "crash.js:95 P15"},
{(const void*)w18184, "ride.js:61 spray"},
{(const void*)w18228, "strip.js:89 function"},
{(const void*)w18296, "garage.js:20 function"},
{(const void*)w18338, "garage.js:80 setup"},
{(const void*)w18506, "eveningroad.js:48 closed"},
{(const void*)w18686, "surroundlife.js:36 function"},
{(const void*)w18877, "surroundlife.js:211 function"},
{(const void*)w18972, "surround.js:126 function"},
{(const void*)w19031, "surround.js:178 between"},
{(const void*)w19155, "station.js:127 function"},
{(const void*)w19254, "announcer.js:27 function"},
{(const void*)w19327, "announcer.js:103 function"},
{(const void*)w19385, "stage.js:75 function"},
{(const void*)w19404, "stage.js:119 function"},
{(const void*)w19449, "venue.js:43 function"},
{(const void*)w19459, "venue.js:54 wires"},
{(const void*)w19592, "board.js:119 clock3"},
{(const void*)w19599, "roaddock.js:16 keepRight"},
{(const void*)w19650, "plume.js:29 busy"},
{(const void*)w19755, "tour.js:43 rnd"},
{(const void*)w19833, "tour.js:236 paint"},
{(const void*)w19908, "jpg.js:35 square"},
{(const void*)w19941, "hello.js:41 mark"},
{(const void*)w20041, "others.js:19 apart"},
{(const void*)w20096, "heat.js:97 function"},
{(const void*)w20252, "story.js:276 lines"},
{(const void*)w20321, "story.js:387 none"},
{(const void*)w20359, "story.js:446 lines"},
{(const void*)w20417, "career.js:21 bell4"},
{(const void*)w20471, "career.js:212 coatFor"},
{(const void*)w20516, "career.js:299 function"},
{(const void*)w20535, "career.js:321 tellsOf"},
{(const void*)w20556, "career.js:408 function"},
{(const void*)w20623, "career.js:496 text"},
{(const void*)w20637, "career.js:500 title"},
{(const void*)w20744, "career.js:613 function"},
{(const void*)w20821, "career.js:889 southern"},
{(const void*)w21007, "career.js:1075 after"},
{(const void*)w21041, "careerrun.js:53 drive"},
{(const void*)w21066, "careerrun.js:104 function"},
{(const void*)w21097, "shoprudy.js:59 lampOf2"},
{(const void*)w21122, "shoprudy.js:70 function"},
{(const void*)w21167, "shopmarta.js:32 function"},
{(const void*)w21183, "shopmarta.js:40 function"},
{(const void*)w21224, "shopollie.js:1 act"},
{(const void*)w21242, "shopollie.js:1 stove"},
{(const void*)w21254, "shopunder.js:14 lies2"},
{(const void*)w21358, "shopollie.js:151 handchain"},
{(const void*)w21400, "shopollie.js:187 function"},
{(const void*)w21411, "shopollie.js:192 function"},
{(const void*)w21474, "shopdrive.js:62 function"},
{(const void*)w21536, "shophome.js:80 function"},
{(const void*)w21543, "shophome.js:88 function"},
{(const void*)w21594, "shophome.js:133 function"},
{(const void*)w21775, "shopacts.js:43 side7"},
{(const void*)w21987, "shopsound.js:36 function"},
{(const void*)w22019, "shop.js:30 function"},
{(const void*)w22203, "shopdeal.js:83 function"},
{(const void*)w22219, "shopbig.js:8 function"},
{(const void*)w22224, "shopbig.js:47 function"},
{(const void*)w22339, "firstplaces.js:117 sign"},
{(const void*)w22358, "firstplaces.js:143 base"},
{(const void*)w22461, "firstevening.js:174 notes"},
{(const void*)f22490, "firstevening.js:190 at19"},
{(const void*)f22491, "firstevening.js:190 bar4"},
{(const void*)w22518, "tin.js:56 board"},
{(const void*)w22665, "weekcard.js:98 live"},
{(const void*)w22716, "weekcard.js:131 function"},
{(const void*)w22783, "weekcard.js:178 back"},
{(const void*)w22817, "weekcard.js:200 put"},
{(const void*)w22873, "storyart.js:52 back"},
{(const void*)w22922, "storyart.js:92 function"},
{(const void*)w23024, "storyart.js:138 launch"},
{(const void*)w23120, "storyart.js:190 live"},
{(const void*)w23176, "storyart.js:210 teonear"},
{(const void*)w23343, "roadcards.js:23 ridge8"},
{(const void*)w23432, "roadcards.js:96 over"},
{(const void*)w23567, "careerview.js:168 function"},
{(const void*)w23613, "careerview.js:211 function"},
{(const void*)w23638, "careerview.js:250 function"},
{(const void*)w23721, "main.js:48 lasts2"},
{(const void*)w23744, "main.js:112 best"},
{(const void*)w23752, "main.js:127 function"},
{(const void*)w23786, "main.js:239 function"},
{(const void*)w23935, "main.js:385 line9"},
{(const void*)w23999, "main.js:434 function"},
{(const void*)w24008, "main.js:436 function"},
{(const void*)w24017, "main.js:446 function"},
{(const void*)w24094, "main.js:515 function"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
