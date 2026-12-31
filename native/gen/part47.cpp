#include "game.hpp"
// ringed 7823
Value f8(Value p_7695, double x_7696, double y_7697, double r_7698, double f3_7699, Value c2_7700, Value hot3_7701) { Globals& G = *now_; 
Value a2_7702 = ({ const Value t112[] = {Value((-130.0))}; call(G.rad_182, undefined, t112, uint32_t(1)); }); Value b_7703 = ({ const Value t113[] = {Value(130.0)}; call(G.rad_182, undefined, t113, uint32_t(1)); }); Value q2_7704 = ({ const Value t114[] = {({ const Value t115[] = {Value((-130.0)), Value(130.0), ({ const Value t116[] = {Value(f3_7699)}; call(G.clamp3_180, undefined, t116, uint32_t(1)); })}; call(G.mix2_181, undefined, t115, uint32_t(3)); })}; call(G.rad_182, undefined, t114, uint32_t(1)); });
(void)({ const Value t117 = p_7695; ({ const Value t118[] = {Value(x_7696), Value(y_7697), Value((r_7698 - 0.35)), Value(0.55), TX(23), a2_7702, b_7703}; invoke(t117, NM(48), SITE(83), t118, uint32_t(7)); }); });
if ((f3_7699 > 0.003)) {
(void)({ const Value t119 = p_7695; ({ const Value t120[] = {Value(x_7696), Value(y_7697), Value((r_7698 - 0.35)), Value(0.55), c2_7700, a2_7702, q2_7704}; invoke(t119, NM(48), SITE(84), t120, uint32_t(7)); }); });
}
double C6_7705 = std::cos(num(q2_7704)); double s2_7706 = std::sin(num(q2_7704));
(void)({ const Value t121 = p_7695; ({ const Value t122[] = {hot3_7701, Value(0.5), Value((x_7696 + (C6_7705 * (r_7698 - 1.7)))), Value((y_7697 + (s2_7706 * (r_7698 - 1.7)))), Value((x_7696 + (C6_7705 * r_7698))), Value((y_7697 + (s2_7706 * r_7698)))}; invoke(t121, NM(49), SITE(85), t122, uint32_t(6)); }); });
return undefined;
}
// at15 10030
double f41(double X2_7938, Value m4_7939, Value w_7902, Value side7_7906, bool front6_7920, Value q2_7910) { Globals& G = *now_; 
Value S37_7940 = ({ const Value t503 = w_7902; ({ const Value t504[] = {Value(X2_7938)}; invoke(t503, NM(154), SITE(391), t504, uint32_t(1)); }); }); double k2_7941 = (less(side7_7906, Value(0.0), 0) ? (num(({ const Value t505[] = {S37_7940}; call(G.farOf_275, undefined, t505, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t506[] = {S37_7940}; call(G.nearOf_274, undefined, t506, uint32_t(1)); }))));
return (front6_7920 ? (truthy(get(q2_7910, NM(143), SITE(392))) ? ((k2_7941 + 7.2) + (2.9 * num(m4_7939))) : Jmax((k2_7941 + 2.0), (27.4 - (3.2 * num(m4_7939))))) : ((k2_7941 + 1.5) + (4.2 * num(m4_7939))));
}
// function 10070
Value w50(const Call& c) { (void)c;   const double X_7965 = num(c.fn->held_()[0]);  Value q2_7975 = c[0]; 
return Value((std::fabs((num(get(q2_7975, NM(78), SITE(437))) - X_7965)) < 200.0));
}
// at15 10994
Value f116(Value c2_8480, Value x_8481, Value y_8482, Box* M7_8468) { 
(void)({ Value t1182 = M7_8468->v; if (!truthy(t1182)) { t1182 = ({ const Value t1183 = c2_8480; invoke(t1183, NM(251), SITE(830), nullptr, uint32_t(0)); }); M7_8468->v = t1182; } t1182; });
return listed({({ double t1185 = ({ double t1184 = (num(get(M7_8468->v, NM(134), SITE(831))) * num(x_8481)); (t1184 + (num(get(M7_8468->v, NM(167), SITE(832))) * num(y_8482))); }); add(Value(t1185), get(M7_8468->v, NM(252), SITE(833))); }), ({ double t1187 = ({ double t1186 = (num(get(M7_8468->v, NM(135), SITE(834))) * num(x_8481)); (t1186 + (num(get(M7_8468->v, NM(253), SITE(835))) * num(y_8482))); }); add(Value(t1187), get(M7_8468->v, NM(208), SITE(836))); })});
}
// oval 11226
Value w151(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_8605 = c.fn->held_()[0]; const Value X_8616 = c.fn->held_()[1]; const Value Y_8617 = c.fn->held_()[2]; const double m3_8610 = num(c.fn->held_()[3]); const Value col_8621 = c.fn->held_()[4]; const bool edge5_8619 = truthy(c.fn->held_()[5]); const Value ink2_8614 = c.fn->held_()[6]; const double w0_8618 = num(c.fn->held_()[7]); const Value x_8612 = c.fn->held_()[8]; Box* ox_8622 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_8611 = c.fn->held_()[10]; const double y_8613 = num(c.fn->held_()[11]); const Value mat5_8615 = c.fn->held_()[12];  Value a2_8659 = c[0]; Value b_8660 = c[1]; Value rx_8661 = c[2]; Value ry_8662 = c[3]; Value q2_8663 = c[4]; Value t1405 = c[5]; if (t1405.undef()) t1405 = Value(true); Value s2_8664 = t1405; 
(void)({ const Value t1406 = c2_8605; invoke(t1406, NM(186), SITE(960), nullptr, uint32_t(0)); });
(void)({ const Value t1407 = c2_8605; ({ const Value t1408[] = {f141(a2_8659, x_8612, ox_8622, m3_8610, dir_8611), Value(f142(b_8660, y_8613, m3_8610)), Value(Jmax(0.5, (num(rx_8661) * m3_8610))), Value(Jmax(0.5, (num(ry_8662) * m3_8610))), Value(0.0), Value(0.0), Value(G.TAU7_477)}; invoke(t1407, NM(187), SITE(961), t1408, uint32_t(7)); }); });
if (truthy(q2_8663)) {
{
(void)({ const Value t1409 = f143(q2_8663, mat5_8615); set(c2_8605, NM(27), t1409, SITE(962)); t1409; });
(void)({ const Value t1410 = c2_8605; invoke(t1410, NM(188), SITE(963), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1411 = s2_8664; !truthy(t1411) ? t1411 : Value((edge5_8619 || !truthy(q2_8663))); }))) {
{
(void)({ const Value t1412 = ink2_8614; set(c2_8605, NM(185), t1412, SITE(964)); t1412; });
(void)({ const double t1413 = w0_8618; set(c2_8605, NM(189), Value(t1413), SITE(965)); t1413; });
(void)({ const Value t1414 = c2_8605; invoke(t1414, NM(190), SITE(966), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 11528
Value w175(const Call& c) { (void)c;   const Value o_8891 = c.fn->held_()[0];  Value R5_8911 = c[0]; 
return Value((truthy(({ const Value t1941 = o_8891; ({ const Value t1942[] = {R5_8911}; invoke(t1941, NM(58), SITE(1267), t1942, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// paint 11674
Value f180(bool rect_8931) { Globals& G = *now_; 
Value f3_8932 = get(G.c_493, NM(27), SITE(1285));
if (!equal(Value(kindOf(f3_8932)), TX(130))) {
return undefined;
}
double w_8933 = ({ Value t1979 = G.x1_496; (num(t1979) - num(G.x0_494)); }); double h4_8934 = ({ Value t1980 = G.y1_497; (num(t1980) - num(G.y0_495)); }); double W9_8935 = (w_8933 * std::fabs(num(G.kx_501))); double H6_8936 = (h4_8934 * std::fabs(num(G.ky_502)));
if ((((((less(Value(W9_8935), get(G.S4_498, NM(331), SITE(1286)), 1) && !G.up_520) || (W9_8935 < 4.0)) || (H6_8936 < 6.0)) || !truthy(({ const Value t1981[] = {f3_8932}; call(G.solid_519, undefined, t1981, uint32_t(1)); }))) || !equal(get(G.c_493, NM(243), SITE(1287)), TX(128)))) {
return undefined;
}
double a2_8937 = ((Jmin(1.0, ((H6_8936 - 6.0) / 10.0)) * Jmin(1.0, ((W9_8935 - 4.0) / 6.0))) * num(({ const Value t1982[] = {Value(W9_8935)}; call(G.less_521, undefined, t1982, uint32_t(1)); })));
if ((a2_8937 < 0.05)) {
return undefined;
}
(G.n_500 = Value((num(G.n_500) + 1.0)));
double mx_8938 = (num(({ Value t1983 = G.x0_494; add(t1983, G.x1_496); })) / 2.0); double my_8939 = (num(({ Value t1984 = G.y0_495; add(t1984, G.y1_497); })) / 2.0); Value sx_8940 = (G.up_520 ? Value(0.0) : (less(G.kx_501, Value(0.0), 0) ? Value((-num(get(G.S4_498, NM(7), SITE(1288))))) : get(G.S4_498, NM(7), SITE(1289)))); double sy_8941 = ({ double t1985 = (less(G.ky_502, Value(0.0), 0) ? 1.0 : (-1.0)); (t1985 * num((G.up_520 ? Value(1.0) : get(G.S4_498, NM(8), SITE(1290))))); }); double r_8942 = (((std::fabs(num(sx_8940)) * w_8933) + (std::fabs(sy_8941) * h4_8934)) / 2.0); Value g_8943 = ({ const Value t1986 = get(G.P3_491, NM(300), SITE(1291)); ({ const Value t1987[] = {G.c_493, Value((mx_8938 + (num(sx_8940) * r_8942))), Value((my_8939 + (sy_8941 * r_8942))), Value((mx_8938 - (num(sx_8940) * r_8942))), Value((my_8939 - (sy_8941 * r_8942)))}; invoke(t1986, NM(242), SITE(1292), t1987, uint32_t(5)); }); });
(void)({ const Value t1988 = g_8943; ({ const Value t1989[] = {Value(0.0), get(G.S4_498, NM(340), SITE(1293))}; invoke(t1988, NM(45), SITE(1294), t1989, uint32_t(2)); }); });
(void)({ const Value t1990 = g_8943; ({ const Value t1991[] = {Value(0.38), get(G.S4_498, NM(341), SITE(1295))}; invoke(t1990, NM(45), SITE(1296), t1991, uint32_t(2)); }); });
(void)({ const Value t1992 = g_8943; ({ const Value t1993[] = {Value(0.5), get(G.S4_498, NM(342), SITE(1297))}; invoke(t1992, NM(45), SITE(1298), t1993, uint32_t(2)); }); });
(void)({ const Value t1994 = g_8943; ({ const Value t1995[] = {Value(1.0), get(G.S4_498, NM(343), SITE(1299))}; invoke(t1994, NM(45), SITE(1300), t1995, uint32_t(2)); }); });
Value A3_8944 = get(G.c_493, NM(30), SITE(1301));
(void)({ Value t1997 = G.c_493; ({ const double t1996 = (num(A3_8944) * a2_8937); set(t1997, NM(30), Value(t1996), SITE(1302)); t1996; }); });
(void)({ const Value t1998 = g_8943; set(G.c_493, NM(27), t1998, SITE(1303)); t1998; });
if (rect_8931) {
(void)({ const Value t1999 = get(G.P3_491, NM(46), SITE(1304)); ({ const Value t2000[] = {G.c_493, G.x0_494, G.y0_495, Value(w_8933), Value(h4_8934)}; invoke(t1999, NM(242), SITE(1305), t2000, uint32_t(5)); }); });
} else {
(void)({ const Value t2001 = get(G.P3_491, NM(188), SITE(1306)); ({ const Value t2002[] = {G.c_493}; invoke(t2001, NM(242), SITE(1307), t2002, uint32_t(1)); }); });
}
(void)({ const Value t2003 = f3_8932; set(G.c_493, NM(27), t2003, SITE(1308)); t2003; });
(void)({ const Value t2004 = A3_8944; set(G.c_493, NM(30), t2004, SITE(1309)); t2004; });
return undefined;
}
// long4 18254
Value f298(double a2_9945, double w2_9946, double H6_9947, double R5_9948, Value wall5_9949, Value roof5_9950, double hip_9951, Value walls2_9930, Value dim15_9924, Value css12_9917, Value mixc17_9918, Value K_9911, Value o_9915, Value L3_9919, Value c2_9916, Value X_9926, Value Yb_9927, Value x_9912, Value m3_9914, Value y_9913) { if (missing(hip_9951)) hip_9951 = 0.0; 
(void)({ const Value t4160 = walls2_9930; ({ const Value t4161[] = {listed({Value(a2_9945), Value(w2_9946), Value(H6_9947), Value(0.0)})}; invoke(t4160, NM(2), SITE(2671), t4161, uint32_t(1)); }); });
(void)({ Value t4162 = listed({listed({Value(a2_9945), Value(0.0)}), listed({Value(a2_9945), Value(H6_9947)}), listed({Value((a2_9945 + w2_9946)), Value(H6_9947)}), listed({Value((a2_9945 + w2_9946)), Value(0.0)})}); f297(t4162, f293(wall5_9949, css12_9917, mixc17_9918, K_9911, o_9915, L3_9919), c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913); });
(void)({ Value t4163 = listed({listed({Value((a2_9945 - 0.5)), Value((H6_9947 - 0.2))}), listed({Value((a2_9945 + hip_9951)), Value((H6_9947 + R5_9948))}), listed({Value(((a2_9945 + w2_9946) - hip_9951)), Value((H6_9947 + R5_9948))}), listed({Value(((a2_9945 + w2_9946) + 0.5)), Value((H6_9947 - 0.2))})}); f297(t4163, f294(roof5_9950, K_9911, dim15_9924, css12_9917, mixc17_9918, o_9915, L3_9919), c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913); });
return undefined;
}
// place9 20628
bool f341(Value x2_10381, Value len2_10382, double gap3_10383, Value L3_10213, Value taken_10252) { 
double a2_10384 = ((num(x2_10381) - (num(len2_10382) / 2.0)) - gap3_10383); Value b_10385 = add(add(x2_10381, Value((num(len2_10382) / 2.0))), Value(gap3_10383));
if (truthy(({ const bool t5149 = ((a2_10384 < 150.0) || less(b_10385, Value((num(L3_10213) - 150.0)), 1)); t5149 ? Value(t5149) : ({ const Value t5147 = taken_10252; ({ const Value t5148[] = {Value(function(w342, "", 1, {Value(a2_10384), b_10385}, 2))}; invoke(t5147, NM(56), SITE(3256), t5148, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t5150 = taken_10252; ({ const Value t5151[] = {listed({Value(a2_10384), b_10385})}; invoke(t5150, NM(2), SITE(3257), t5151, uint32_t(1)); }); });
return true;
}
// drawn2 20448
Value f428(Value j_10640, Value key7_10641, Box* seed2_10140, Box* REG_10143, Box* journeys9_10150, Box* JOURNEYS_10144) { Globals& G = *now_; 
if (truthy(({ const Value t5463 = ({ const Value t5460 = G.ONE_449; ({ const Value t5461[] = {key7_10641}; invoke(t5460, NM(58), SITE(3506), t5461, uint32_t(1)); }); }); !truthy(t5463) ? t5463 : Value(Jmod((Jmod(num(add(j_10640, Value(std::floor((num(({ const Value t5462[] = {seed2_10140->v, Value(61.0), f422(key7_10641)}; call(G.hash_260, undefined, t5462, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_10642 = f425(j_10640, key7_10641, REG_10143, journeys9_10150, JOURNEYS_10144, seed2_10140);
return (truthy(lengthOf(l_10642, SITE(3508))) ? element(l_10642, std::floor(({ Value t5465 = ({ const Value t5464[] = {seed2_10140->v, Value(62.0), j_10640, f422(key7_10641)}; call(G.hash_260, undefined, t5464, uint32_t(4)); }); (num(t5465) * num(lengthOf(l_10642, SITE(3507)))); }))) : null);
}
// sky 21046
Value w479(const Call& c) { (void)c;   const Value year_10149 = c.fn->held_()[0]; Box* day0_10148 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_10147 = num(c.fn->held_()[2]);  Value t_10808 = c[0]; 
return f480(year_10149, day0_10148->v, t_10808, lat2_10147, MISSING, MISSING);
}
// go4 25962
Value f583(Value P16_11819, Value Q6_11820, double d2_11821) { 
double l_11822 = ({ const double t7340 = ({ double t7339 = ({ Value t7337 = element(Q6_11820, 0.0); (num(t7337) - num(element(P16_11819, 0.0))); }); Jhypot(t7339, ({ Value t7338 = element(Q6_11820, 1.0); (num(t7338) - num(element(P16_11819, 1.0))); })); }); truthy(t7340) ? t7340 : 1.0; }); double m3_11823 = (Jmin(d2_11821, (l_11822 * 0.4)) / l_11822);
return listed({({ Value t7342 = element(P16_11819, 0.0); add(t7342, Value((({ Value t7341 = element(Q6_11820, 0.0); (num(t7341) - num(element(P16_11819, 0.0))); }) * m3_11823))); }), ({ Value t7344 = element(P16_11819, 1.0); add(t7344, Value((({ Value t7343 = element(Q6_11820, 1.0); (num(t7343) - num(element(P16_11819, 1.0))); }) * m3_11823))); })});
}
// rider 27990
Value f699(Value c2_12558, Value o_12559, Value T5_12560, Value ink2_12561, double w_12562, double m3_12563) { Globals& G = *now_; 
Value R5_12564 = ({ Value t9649 = G.RIDER_1037; element(t9649, get(o_12559, NM(87), SITE(6350))); });
if (truthy(({ const bool t9650 = !truthy(R5_12564); t9650 ? Value(t9650) : get(o_12559, NM(724), SITE(6351)); }))) {
return undefined;
}
Value W9_12565 = ({ const Value t9651 = get(o_12559, NM(163), SITE(6352)); truthy(t9651) ? t9651 : Value(object()); }); double id_12566 = double(i32(num(get(o_12559, NM(50), SITE(6353)))) | i32(0.0)); double turn6_12567 = ((-num(({ const Value t9652 = get(o_12559, NM(569), SITE(6354)); truthy(t9652) ? t9652 : Value(0.0); }))) * 1.1); Value sk_12568 = ({ const Value t9653[] = {({ const Value t9658 = get(W9_12565, NM(99), SITE(6355)); truthy(t9658) ? t9658 : ({ Value t9657 = G.SKIN3_1020; element(t9657, ({ const Value t9654[] = {({ const Value t9656 = ({ Value t9655 = G.LOOK2_1027; element(t9655, get(o_12559, NM(130), SITE(6356))); }); truthy(t9656) ? t9656 : get(G.LOOK2_1027, NM(721), SITE(6357)); }), Value(id_12566), Value(1.0)}; call(G.of_1019, undefined, t9654, uint32_t(3)); })); }); })}; call(T5_12560, undefined, t9653, uint32_t(1)); }); Value jac_12569 = ({ const Value t9659[] = {(truthy(get(W9_12565, NM(725), SITE(6360))) ? get(W9_12565, NM(725), SITE(6358)) : (truthy(get(R5_12564, NM(310), SITE(6359))) ? ({ const Value t9660[] = {listed({TX(576), TX(577), TX(578), TX(579), TX(580), TX(581)}), Value(id_12566), Value(2.0)}; call(G.of_1019, undefined, t9660, uint32_t(3)); }) : ({ const Value t9661[] = {G.JACKET_1023, Value(id_12566), Value(2.0)}; call(G.of_1019, undefined, t9661, uint32_t(3)); })))}; call(T5_12560, undefined, t9659, uint32_t(1)); }); Value leg3_12570 = ({ const Value t9662[] = {(truthy(get(W9_12565, NM(683), SITE(6363))) ? get(W9_12565, NM(683), SITE(6361)) : (truthy(get(R5_12564, NM(310), SITE(6362))) ? TX(530) : ({ const Value t9663[] = {G.LEGS2_1025, Value(id_12566), Value(3.0)}; call(G.of_1019, undefined, t9663, uint32_t(3)); })))}; call(T5_12560, undefined, t9662, uint32_t(1)); }); Value foot8_12571 = ({ const Value t9664[] = {TX(582)}; call(T5_12560, undefined, t9664, uint32_t(1)); }); bool big4_12572 = (m3_12563 > 8.0);



if (truthy(get(R5_12564, NM(726), SITE(6364)))) {
{
(void)f702(M_PI, Value(true), R5_12564, leg3_12570, sk_12568, foot8_12571, turn6_12567, c2_12558, big4_12572, ink2_12561, w_12562);
(void)f703(0.03, R5_12564, jac_12569, sk_12568, T5_12560, c2_12558, big4_12572, ink2_12561, w_12562);
}
}
(void)f700(listed({get(R5_12564, NM(727), SITE(6365)), listed({Value((num(element(get(R5_12564, NM(663), SITE(6366)), 0.0)) - 0.02)), Value((num(element(get(R5_12564, NM(663), SITE(6367)), 1.0)) - 0.06))})}), 0.23, jac_12569, c2_12558, big4_12572, ink2_12561, w_12562);
if (truthy(get(R5_12564, NM(726), SITE(6368)))) {
{
const Value t9665 = listOf(listed({f701(0.0, R5_12564, turn6_12567), f701(M_PI, R5_12564, turn6_12567)})); Value a2_12594 = element(t9665, 0.0); Value b_12595 = element(t9665, 1.0);
(void)({ const Value t9667 = ({ const Value t9666[] = {TX(583)}; call(T5_12560, undefined, t9666, uint32_t(1)); }); set(c2_12558, NM(185), t9667, SITE(6369)); t9667; });
(void)({ const Value t9669 = ({ const Value t9668[] = {Value(0.03), Value(w_12562)}; call(G.max_1014, undefined, t9668, uint32_t(2)); }); set(c2_12558, NM(189), t9669, SITE(6370)); t9669; });
(void)({ const Value t9670[] = {c2_12558, listed({a2_12594, b_12595})}; call(G.line2_1026, undefined, t9670, uint32_t(2)); });
(void)({ const Value t9671 = c2_12558; invoke(t9671, NM(190), SITE(6371), nullptr, uint32_t(0)); });
}
}
(void)f702(0.0, undefined, R5_12564, leg3_12570, sk_12568, foot8_12571, turn6_12567, c2_12558, big4_12572, ink2_12561, w_12562);
double lean5_12577 = ({ Value t9672 = element(get(R5_12564, NM(663), SITE(6372)), 0.0); (num(t9672) - num(element(get(R5_12564, NM(727), SITE(6373)), 0.0))); }); Value hx7_12578 = add(add(element(get(R5_12564, NM(663), SITE(6374)), 0.0), Value(0.05)), Value((lean5_12577 * 0.22))); Value hy2_12579 = add(element(get(R5_12564, NM(663), SITE(6375)), 1.0), Value(0.16));
(void)({ Value t9673 = listed({listed({element(get(R5_12564, NM(663), SITE(6376)), 0.0), Value((num(element(get(R5_12564, NM(663), SITE(6377)), 1.0)) - 0.02))}), listed({hx7_12578, Value((num(hy2_12579) - 0.06))})}); f700(t9673, 0.09, (less(get(R5_12564, NM(728), SITE(6378)), Value(1.0), 1) ? jac_12569 : sk_12568), c2_12558, big4_12572, ink2_12561, w_12562); });
(void)({ const double t9674 = w_12562; set(c2_12558, NM(189), Value(t9674), SITE(6379)); t9674; });
(void)({ const Value t9675 = ink2_12561; set(c2_12558, NM(185), t9675, SITE(6380)); t9675; });
if (less(get(R5_12564, NM(728), SITE(6381)), Value(1.0), 1)) {
{
(void)({ const Value t9679 = ({ const Value t9676[] = {({ const Value t9678 = get(W9_12565, NM(728), SITE(6382)); truthy(t9678) ? t9678 : ({ const Value t9677[] = {G.HELM2_1024, Value(id_12566), Value(4.0)}; call(G.of_1019, undefined, t9677, uint32_t(3)); }); })}; call(T5_12560, undefined, t9676, uint32_t(1)); }); set(c2_12558, NM(27), t9679, SITE(6383)); t9679; });
(void)({ const Value t9680 = c2_12558; invoke(t9680, NM(186), SITE(6384), nullptr, uint32_t(0)); });
(void)({ const Value t9681 = c2_12558; ({ const Value t9682[] = {add(hx7_12578, Value(0.01)), add(hy2_12579, Value(0.02)), Value(0.145), Value(0.138), Value((-0.1)), Value(0.0), Value(G.TAU13_1012)}; invoke(t9681, NM(187), SITE(6385), t9682, uint32_t(7)); }); });
(void)({ const Value t9683 = c2_12558; invoke(t9683, NM(188), SITE(6386), nullptr, uint32_t(0)); });
if (big4_12572) {
(void)({ const Value t9684 = c2_12558; invoke(t9684, NM(190), SITE(6387), nullptr, uint32_t(0)); });
}
(void)({ const Value t9686 = ({ const Value t9685[] = {TX(584)}; call(T5_12560, undefined, t9685, uint32_t(1)); }); set(c2_12558, NM(27), t9686, SITE(6388)); t9686; });
(void)({ const Value t9687 = c2_12558; invoke(t9687, NM(186), SITE(6389), nullptr, uint32_t(0)); });
(void)({ const Value t9688 = c2_12558; ({ const Value t9689[] = {add(hx7_12578, Value(0.03)), add(hy2_12579, Value(0.07))}; invoke(t9688, NM(193), SITE(6390), t9689, uint32_t(2)); }); });
(void)({ const Value t9690 = c2_12558; ({ const Value t9691[] = {add(hx7_12578, Value(0.15)), add(hy2_12579, Value(0.06))}; invoke(t9690, NM(192), SITE(6391), t9691, uint32_t(2)); }); });
(void)({ const Value t9692 = c2_12558; ({ const Value t9693[] = {add(hx7_12578, Value(0.17)), hy2_12579, add(hx7_12578, Value(0.14)), Value((num(hy2_12579) - 0.035))}; invoke(t9692, NM(248), SITE(6392), t9693, uint32_t(4)); }); });
(void)({ const Value t9694 = c2_12558; ({ const Value t9695[] = {add(hx7_12578, Value(0.05)), Value((num(hy2_12579) - 0.02))}; invoke(t9694, NM(192), SITE(6393), t9695, uint32_t(2)); }); });
(void)({ const Value t9696 = c2_12558; invoke(t9696, NM(188), SITE(6394), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t9697 = sk_12568; set(c2_12558, NM(27), t9697, SITE(6395)); t9697; });
(void)({ const Value t9698 = c2_12558; invoke(t9698, NM(186), SITE(6396), nullptr, uint32_t(0)); });
(void)({ const Value t9699 = c2_12558; ({ const Value t9700[] = {add(hx7_12578, Value(0.01)), hy2_12579, Value(0.1), Value(0.12), Value((-0.1)), Value(0.0), Value(G.TAU13_1012)}; invoke(t9699, NM(187), SITE(6397), t9700, uint32_t(7)); }); });
(void)({ const Value t9701 = c2_12558; invoke(t9701, NM(188), SITE(6398), nullptr, uint32_t(0)); });
if (big4_12572) {
(void)({ const Value t9702 = c2_12558; invoke(t9702, NM(190), SITE(6399), nullptr, uint32_t(0)); });
}
Value hat4_12596 = ({ const bool t9705 = !truthy(get(o_12559, NM(113), SITE(6400))); !t9705 ? Value(t9705) : ({ const Value t9704 = get(R5_12564, NM(728), SITE(6401)); truthy(t9704) ? t9704 : Value(less(({ const Value t9703[] = {Value(id_12566), Value(58.0)}; call(G.hash_260, undefined, t9703, uint32_t(2)); }), Value(0.5), 0)); }); });
(void)({ const Value t9710 = ({ const Value t9706[] = {(truthy(hat4_12596) ? ({ const Value t9708 = get(W9_12565, NM(728), SITE(6402)); truthy(t9708) ? t9708 : ({ const Value t9707[] = {G.HELM2_1024, Value(id_12566), Value(4.0)}; call(G.of_1019, undefined, t9707, uint32_t(3)); }); }) : ({ const Value t9709[] = {G.HAIR2_1021, Value(id_12566), Value(3.0)}; call(G.of_1019, undefined, t9709, uint32_t(3)); }))}; call(T5_12560, undefined, t9706, uint32_t(1)); }); set(c2_12558, NM(27), t9710, SITE(6403)); t9710; });
(void)({ const Value t9711 = c2_12558; invoke(t9711, NM(186), SITE(6404), nullptr, uint32_t(0)); });
if (truthy(hat4_12596)) {
{
(void)({ const Value t9712 = c2_12558; ({ const Value t9713[] = {Value((num(hx7_12578) - 0.015)), add(hy2_12579, Value(0.045)), Value(0.14), Value(0.095), Value((-0.12)), Value(0.0), Value(M_PI)}; invoke(t9712, NM(187), SITE(6405), t9713, uint32_t(7)); }); });
(void)({ const Value t9714 = c2_12558; invoke(t9714, NM(191), SITE(6406), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t9715 = c2_12558; ({ const Value t9716[] = {Value((num(hx7_12578) - 0.01)), add(hy2_12579, Value(0.02)), Value(0.115), Value(0.35), Value((M_PI * 1.2))}; invoke(t9715, NM(202), SITE(6407), t9716, uint32_t(5)); }); });
}
(void)({ const Value t9717 = c2_12558; invoke(t9717, NM(188), SITE(6408), nullptr, uint32_t(0)); });
if (truthy(({ const bool t9718 = big4_12572; !t9718 ? Value(t9718) : hat4_12596; }))) {
(void)({ const Value t9719 = c2_12558; invoke(t9719, NM(190), SITE(6409), nullptr, uint32_t(0)); });
}
}
}
(void)f703(0.0, R5_12564, jac_12569, sk_12568, T5_12560, c2_12558, big4_12572, ink2_12561, w_12562);
if (less(get(o_12559, NM(729), SITE(6410)), Value(0.0), 1)) {
{
Value a2_12597 = listed({element(get(R5_12564, NM(663), SITE(6411)), 0.0), Value((num(element(get(R5_12564, NM(663), SITE(6412)), 1.0)) - 0.05))});
(void)f700(listed({a2_12597, listed({add(element(a2_12597, 0.0), Value(0.2)), add(element(a2_12597, 1.0), Value(0.16))}), listed({({ Value t9722 = add(element(a2_12597, 0.0), Value(0.26)); add(t9722, Value((0.05 * num(({ const Value t9720[] = {Value((num(({ const Value t9721 = get(o_12559, NM(161), SITE(6413)); truthy(t9721) ? t9721 : Value(0.0); })) * 9.0))}; call(G.sin_1017, undefined, t9720, uint32_t(1)); }))))); }), add(element(a2_12597, 1.0), Value(0.44))})}), 0.085, jac_12569, c2_12558, big4_12572, ink2_12561, w_12562);
}
}
return undefined;
}
// function 28191
Value w712(const Call& c) { (void)c;   const Value Ha_12645 = c.fn->held_()[0]; const double g3_12648 = num(c.fn->held_()[1]); const Value Xa_12644 = c.fn->held_()[2];  Value X_12649 = c[0]; 
return add(Ha_12645, Value((g3_12648 * (num(X_12649) - num(Xa_12644)))));
}
// baby 34195
Value w884(const Call& c) { (void)c;   const Value bone2_13364 = c.fn->held_()[0]; const Value x_13370 = c.fn->held_()[1]; const Value y_13371 = c.fn->held_()[2]; const Value tint4_13362 = c.fn->held_()[3]; const Value o_13368 = c.fn->held_()[4]; const Value disc_13366 = c.fn->held_()[5];   
(void)({ const Value t12160[] = {listed({listed({Value((num(x_13370) - 0.1)), add(y_13371, Value(0.02))}), listed({add(x_13370, Value(0.14)), add(y_13371, Value(0.08))})}), Value(0.13), ({ const Value t12161[] = {({ const Value t12162 = get(o_13368, NM(177), SITE(8114)); truthy(t12162) ? t12162 : TX(74); })}; call(tint4_13362, undefined, t12161, uint32_t(1)); })}; call(bone2_13364, undefined, t12160, uint32_t(3)); });
(void)({ const Value t12163[] = {add(x_13370, Value(0.2)), add(y_13371, Value(0.13)), Value(0.075), ({ const Value t12164[] = {({ const Value t12165 = get(o_13368, NM(99), SITE(8115)); truthy(t12165) ? t12165 : TX(779); })}; call(tint4_13362, undefined, t12164, uint32_t(1)); })}; call(disc_13366, undefined, t12163, uint32_t(4)); });
return undefined;
}
// neck 34590
Value f898(Value N8_13518, Value W9_13512, Value C6_13513, Value q2_13457, bool young2_13462, Value eat_13490, Value R5_13506, Value crest2_13520, Box* c2_13451) { Globals& G = *now_; 
double dx_13579 = ({ Value t12649 = element(N8_13518, 0.0); (num(t12649) - (num(({ Value t12648 = element(W9_13512, 0.0); add(t12648, element(C6_13513, 0.0)); })) / 2.0)); }); double dy_13580 = ({ Value t12651 = element(N8_13518, 1.0); (num(t12651) - (num(({ Value t12650 = element(W9_13512, 1.0); add(t12650, element(C6_13513, 1.0)); })) / 2.0)); }); Value d_13581 = ({ const Value t12653 = ({ const Value t12652[] = {Value(dx_13579), Value(dy_13580)}; call(G.hypot3_1240, undefined, t12652, uint32_t(2)); }); truthy(t12653) ? t12653 : Value(1.0); }); double ux_13582 = ((-dy_13580) / num(d_13581)); double uy_13583 = (dx_13579 / num(d_13581)); double w_13584 = (num(get(q2_13457, NM(934), SITE(8363))) * (young2_13462 ? 1.05 : 1.0)); Value a2_13585 = listed({add(element(N8_13518, 0.0), Value((ux_13582 * w_13584))), add(element(N8_13518, 1.0), Value((uy_13583 * w_13584)))}); Value b_13586 = listed({Value((num(element(N8_13518, 0.0)) - (ux_13582 * w_13584))), Value((num(element(N8_13518, 1.0)) - (uy_13583 * w_13584)))}); double ar_13587 = (truthy(get(q2_13457, NM(740), SITE(8364))) ? ((-0.5) * (1.0 - num(eat_13490))) : (less(eat_13490, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_13588 = ({ const Value t12654[] = {Value((num(element(get(q2_13457, NM(927), SITE(8365)), 0.0)) - 0.2)), Value((num(element(get(q2_13457, NM(927), SITE(8366)), 1.0)) - 0.075))}; call(R5_13506, undefined, t12654, uint32_t(2)); }); Value I2_13589 = ({ const Value t12655[] = {Value((num(element(get(q2_13457, NM(927), SITE(8367)), 0.0)) - 0.1)), element(get(q2_13457, NM(571), SITE(8368)), 1.0)}; call(R5_13506, undefined, t12655, uint32_t(2)); });
(void)({ const Value t12656 = element(W22_13588, 0.0); put(crest2_13520, Value(0.0), t12656); t12656; });
(void)({ const Value t12657 = element(W22_13588, 1.0); put(crest2_13520, Value(1.0), t12657); t12657; });
(void)({ const Value t12660 = ({ Value t12659 = ({ const Value t12658[] = {element(W9_13512, 0.0), element(a2_13585, 0.0), Value(0.42)}; call(G.mix3_257, undefined, t12658, uint32_t(3)); }); add(t12659, Value((((ux_13582 * ar_13587) * num(d_13581)) * 0.5))); }); put(crest2_13520, Value(2.0), t12660); t12660; });
(void)({ const Value t12664 = ({ Value t12663 = ({ Value t12662 = ({ const Value t12661[] = {element(W9_13512, 1.0), element(a2_13585, 1.0), Value(0.42)}; call(G.mix3_257, undefined, t12661, uint32_t(3)); }); add(t12662, Value((((uy_13583 * ar_13587) * num(d_13581)) * 0.5))); }); add(t12663, Value((truthy(get(q2_13457, NM(740), SITE(8369))) ? ((-0.28) * (1.0 - num(eat_13490))) : 0.0))); }); put(crest2_13520, Value(3.0), t12664); t12664; });
(void)({ const Value t12665 = element(a2_13585, 0.0); put(crest2_13520, Value(4.0), t12665); t12665; });
(void)({ const Value t12666 = element(a2_13585, 1.0); put(crest2_13520, Value(5.0), t12666); t12666; });
(void)({ const Value t12667 = c2_13451->v; ({ const Value t12668[] = {element(W22_13588, 0.0), element(W22_13588, 1.0)}; invoke(t12667, NM(193), SITE(8370), t12668, uint32_t(2)); }); });
(void)({ const Value t12669 = c2_13451->v; ({ const Value t12670[] = {element(crest2_13520, 2.0), element(crest2_13520, 3.0), element(a2_13585, 0.0), element(a2_13585, 1.0)}; invoke(t12669, NM(248), SITE(8371), t12670, uint32_t(4)); }); });
(void)({ const Value t12671 = c2_13451->v; ({ const Value t12672[] = {element(b_13586, 0.0), element(b_13586, 1.0)}; invoke(t12671, NM(192), SITE(8372), t12672, uint32_t(2)); }); });
(void)({ const Value t12673 = c2_13451->v; ({ const Value t12674[] = {Value((num(({ const Value t12675[] = {element(C6_13513, 0.0), element(b_13586, 0.0), Value(0.45)}; call(G.mix3_257, undefined, t12675, uint32_t(3)); })) - (ux_13582 * 0.03))), ({ Value t12677 = ({ const Value t12676[] = {element(C6_13513, 1.0), element(b_13586, 1.0), Value(0.45)}; call(G.mix3_257, undefined, t12676, uint32_t(3)); }); add(t12677, Value((truthy(get(q2_13457, NM(740), SITE(8373))) ? ((-0.3) * (1.0 - num(eat_13490))) : 0.03))); }), element(C6_13513, 0.0), element(C6_13513, 1.0)}; invoke(t12673, NM(248), SITE(8374), t12674, uint32_t(4)); }); });
(void)({ const Value t12678 = c2_13451->v; ({ const Value t12679[] = {Value((num(element(C6_13513, 0.0)) - 0.02)), Value((num(element(C6_13513, 1.0)) - 0.12)), Value((num(element(C6_13513, 0.0)) - 0.16)), Value((num(element(C6_13513, 1.0)) - 0.15))}; invoke(t12678, NM(248), SITE(8375), t12679, uint32_t(4)); }); });
(void)({ const Value t12680 = c2_13451->v; ({ const Value t12681[] = {element(I2_13589, 0.0), element(I2_13589, 1.0)}; invoke(t12680, NM(192), SITE(8376), t12681, uint32_t(2)); }); });
(void)({ const Value t12682 = c2_13451->v; invoke(t12682, NM(191), SITE(8377), nullptr, uint32_t(0)); });
return undefined;
}
// function 35436
Value w932(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_13477 = c.fn->held_()[0]; Box* c2_13451 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_13457 = c.fn->held_()[2]; const bool fine_13466 = truthy(c.fn->held_()[3]); const Value white2_13767 = c.fn->held_()[4]; const Value o_13456 = c.fn->held_()[5]; const Value pat_13475 = c.fn->held_()[6]; const Value other2_13476 = c.fn->held_()[7]; const Value pale2_13479 = c.fn->held_()[8]; const Value base10_13474 = c.fn->held_()[9]; const bool near13_13467 = truthy(c.fn->held_()[10]); const Value suit2_13471 = c.fn->held_()[11];   
(void)({ const Value t13621 = hcol_13477; set(c2_13451->v, NM(27), t13621, SITE(9035)); t13621; });
(void)({ const Value t13622 = c2_13451->v; ({ const Value t13623[] = {get(q2_13457, NM(227), SITE(9036))}; invoke(t13622, NM(188), SITE(9037), t13623, uint32_t(1)); }); });
if (fine_13466) {
{
(void)({ const Value t13624 = c2_13451->v; invoke(t13624, NM(35), SITE(9038), nullptr, uint32_t(0)); });
(void)({ const Value t13625 = c2_13451->v; ({ const Value t13626[] = {get(q2_13457, NM(227), SITE(9039))}; invoke(t13625, NM(322), SITE(9040), t13626, uint32_t(1)); }); });
Value dk_13791 = ({ const Value t13627[] = {hcol_13477, TX(792), Value(0.72)}; call(G.blend3_1247, undefined, t13627, uint32_t(3)); });
if (truthy(white2_13767)) {
{
(void)({ Value t13631 = c2_13451->v; ({ const Value t13630 = (truthy(get(o_13456, NM(323), SITE(9042))) ? ({ const Value t13628 = o_13456; ({ const Value t13629[] = {white2_13767}; invoke(t13628, NM(323), SITE(9041), t13629, uint32_t(1)); }); }) : white2_13767); set(t13631, NM(27), t13630, SITE(9043)); t13630; }); });
(void)({ const Value t13632 = c2_13451->v; invoke(t13632, NM(186), SITE(9044), nullptr, uint32_t(0)); });
(void)({ const Value t13633 = c2_13451->v; ({ const Value t13634[] = {Value(0.06), Value(0.14)}; invoke(t13633, NM(193), SITE(9045), t13634, uint32_t(2)); }); });
(void)({ const Value t13635 = c2_13451->v; ({ const Value t13636[] = {Value(0.36), Value(0.06)}; invoke(t13635, NM(192), SITE(9046), t13636, uint32_t(2)); }); });
(void)({ const Value t13637 = c2_13451->v; ({ const Value t13638[] = {Value(0.34), Value((-0.02))}; invoke(t13637, NM(192), SITE(9047), t13638, uint32_t(2)); }); });
(void)({ const Value t13639 = c2_13451->v; ({ const Value t13640[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t13639, NM(248), SITE(9048), t13640, uint32_t(4)); }); });
(void)({ const Value t13641 = c2_13451->v; invoke(t13641, NM(191), SITE(9049), nullptr, uint32_t(0)); });
(void)({ const Value t13642 = c2_13451->v; invoke(t13642, NM(188), SITE(9050), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_13475, TX(798)) && less(element(({ const Value t13643[] = {hcol_13477}; call(G.rgb4_1245, undefined, t13643, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t13644 = other2_13476; set(c2_13451->v, NM(27), t13644, SITE(9051)); t13644; });
(void)({ const Value t13645 = c2_13451->v; invoke(t13645, NM(186), SITE(9052), nullptr, uint32_t(0)); });
(void)({ const Value t13646 = c2_13451->v; ({ const Value t13647[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU17_1232)}; invoke(t13646, NM(187), SITE(9053), t13647, uint32_t(7)); }); });
(void)({ const Value t13648 = c2_13451->v; invoke(t13648, NM(188), SITE(9054), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13649 = get(q2_13457, NM(943), SITE(9055)); truthy(t13649) ? t13649 : get(q2_13457, NM(36), SITE(9056)); }))) {
{
(void)({ Value t13652 = c2_13451->v; ({ const Value t13651 = (truthy(get(q2_13457, NM(36), SITE(9057))) ? pale2_13479 : ((equal(pat_13475, TX(798)) || equal(pat_13475, TX(805))) ? ({ const Value t13650[] = {pale2_13479, TX(819), Value(0.45)}; call(G.blend3_1247, undefined, t13650, uint32_t(3)); }) : dk_13791)); set(t13652, NM(27), t13651, SITE(9058)); t13651; }); });
(void)({ const Value t13653 = c2_13451->v; invoke(t13653, NM(186), SITE(9059), nullptr, uint32_t(0)); });
(void)({ const Value t13654 = c2_13451->v; ({ const Value t13655[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU17_1232)}; invoke(t13654, NM(187), SITE(9060), t13655, uint32_t(7)); }); });
(void)({ const Value t13656 = c2_13451->v; invoke(t13656, NM(188), SITE(9061), nullptr, uint32_t(0)); });
if (truthy(get(q2_13457, NM(36), SITE(9062)))) {
{
(void)({ const Value t13657 = c2_13451->v; invoke(t13657, NM(186), SITE(9063), nullptr, uint32_t(0)); });
(void)({ const Value t13658 = c2_13451->v; ({ const Value t13659[] = {element(get(q2_13457, NM(957), SITE(9064)), 0.0), element(get(q2_13457, NM(957), SITE(9065)), 1.0), Value(0.034), Value(0.0), Value(G.TAU17_1232)}; invoke(t13658, NM(202), SITE(9066), t13659, uint32_t(5)); }); });
(void)({ const Value t13660 = c2_13451->v; invoke(t13660, NM(188), SITE(9067), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t13661 = equal(pat_13475, TX(857)); t13661 ? Value(t13661) : get(q2_13457, NM(821), SITE(9068)); }))) {
{
(void)({ const Value t13662 = dk_13791; set(c2_13451->v, NM(27), t13662, SITE(9069)); t13662; });
(void)({ const Value t13663 = c2_13451->v; invoke(t13663, NM(186), SITE(9070), nullptr, uint32_t(0)); });
(void)({ const Value t13664 = c2_13451->v; ({ const Value t13665[] = {Value((-0.04)), Value(0.02)}; invoke(t13664, NM(193), SITE(9071), t13665, uint32_t(2)); }); });
(void)({ const Value t13666 = c2_13451->v; ({ const Value t13667[] = {Value(0.09), Value(0.075)}; invoke(t13666, NM(192), SITE(9072), t13667, uint32_t(2)); }); });
(void)({ const Value t13668 = c2_13451->v; ({ const Value t13669[] = {Value(0.3), Value((-0.03))}; invoke(t13668, NM(192), SITE(9073), t13669, uint32_t(2)); }); });
(void)({ const Value t13670 = c2_13451->v; ({ const Value t13671[] = {Value(0.24), Value((-0.06))}; invoke(t13670, NM(192), SITE(9074), t13671, uint32_t(2)); }); });
(void)({ const Value t13672 = c2_13451->v; ({ const Value t13673[] = {Value(0.08), Value(0.0)}; invoke(t13672, NM(192), SITE(9075), t13673, uint32_t(2)); }); });
(void)({ const Value t13674 = c2_13451->v; invoke(t13674, NM(191), SITE(9076), nullptr, uint32_t(0)); });
(void)({ const Value t13675 = c2_13451->v; invoke(t13675, NM(188), SITE(9077), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13457, NM(821), SITE(9078)))) {
{
(void)({ const Value t13676 = pale2_13479; set(c2_13451->v, NM(27), t13676, SITE(9079)); t13676; });
(void)({ const Value t13677 = c2_13451->v; invoke(t13677, NM(186), SITE(9080), nullptr, uint32_t(0)); });
(void)({ const Value t13678 = c2_13451->v; ({ const Value t13679[] = {Value(0.0), Value((-0.14))}; invoke(t13678, NM(193), SITE(9081), t13679, uint32_t(2)); }); });
(void)({ const Value t13680 = c2_13451->v; ({ const Value t13681[] = {Value(0.3), Value((-0.12))}; invoke(t13680, NM(192), SITE(9082), t13681, uint32_t(2)); }); });
(void)({ const Value t13682 = c2_13451->v; ({ const Value t13683[] = {Value(0.28), Value((-0.05))}; invoke(t13682, NM(192), SITE(9083), t13683, uint32_t(2)); }); });
(void)({ const Value t13684 = c2_13451->v; ({ const Value t13685[] = {Value(0.06), Value((-0.05))}; invoke(t13684, NM(192), SITE(9084), t13685, uint32_t(2)); }); });
(void)({ const Value t13686 = c2_13451->v; invoke(t13686, NM(191), SITE(9085), nullptr, uint32_t(0)); });
(void)({ const Value t13687 = c2_13451->v; invoke(t13687, NM(188), SITE(9086), nullptr, uint32_t(0)); });
}
}
if (equal(pat_13475, TX(873))) {
{
(void)({ const Value t13688 = dk_13791; set(c2_13451->v, NM(27), t13688, SITE(9087)); t13688; });
(void)({ const Value t13689 = c2_13451->v; invoke(t13689, NM(186), SITE(9088), nullptr, uint32_t(0)); });
(void)({ const Value t13690 = c2_13451->v; ({ const Value t13691[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU17_1232)}; invoke(t13690, NM(187), SITE(9089), t13691, uint32_t(7)); }); });
(void)({ const Value t13692 = c2_13451->v; invoke(t13692, NM(188), SITE(9090), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13696 = ({ const Value t13695 = ({ const bool t13694 = (((equal(pat_13475, TX(806)) || equal(pat_13475, TX(807))) || equal(pat_13475, TX(858))) || equal(pat_13475, TX(859))); t13694 ? Value(t13694) : ({ const bool t13693 = equal(pat_13475, TX(840)); !t13693 ? Value(t13693) : get(q2_13457, NM(924), SITE(9091)); }); }); truthy(t13695) ? t13695 : Value(equal(pat_13475, TX(808))); }); truthy(t13696) ? t13696 : Value(equal(pat_13475, TX(800))); }))) {
{
(void)({ const Value t13697 = other2_13476; set(c2_13451->v, NM(27), t13697, SITE(9092)); t13697; });
(void)({ const Value t13698 = c2_13451->v; invoke(t13698, NM(186), SITE(9093), nullptr, uint32_t(0)); });
(void)({ const Value t13699 = c2_13451->v; ({ const Value t13700[] = {Value((-0.1)), Value((-0.16))}; invoke(t13699, NM(193), SITE(9094), t13700, uint32_t(2)); }); });
(void)({ const Value t13701 = c2_13451->v; ({ const Value t13702[] = {Value(0.45), Value((-0.1))}; invoke(t13701, NM(192), SITE(9095), t13702, uint32_t(2)); }); });
(void)({ const Value t13703 = c2_13451->v; ({ const Value t13704[] = {Value(0.42), Value(0.02)}; invoke(t13703, NM(192), SITE(9096), t13704, uint32_t(2)); }); });
(void)({ const Value t13705 = c2_13451->v; ({ const Value t13706[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t13705, NM(248), SITE(9097), t13706, uint32_t(4)); }); });
(void)({ const Value t13707 = c2_13451->v; invoke(t13707, NM(191), SITE(9098), nullptr, uint32_t(0)); });
(void)({ const Value t13708 = c2_13451->v; invoke(t13708, NM(188), SITE(9099), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_13475, TX(808)) || equal(pat_13475, TX(860)))) {
{
(void)({ Value t13711 = c2_13451->v; ({ const Value t13710 = ({ const Value t13709[] = {base10_13474, TX(792), Value(0.8)}; call(G.blend3_1247, undefined, t13709, uint32_t(3)); }); set(t13711, NM(27), t13710, SITE(9100)); t13710; }); });
(void)({ const Value t13712 = c2_13451->v; invoke(t13712, NM(186), SITE(9101), nullptr, uint32_t(0)); });
(void)({ const Value t13713 = c2_13451->v; ({ const Value t13714[] = {Value(0.12), Value((equal(pat_13475, TX(860)) ? 0.02 : 0.06)), Value((equal(pat_13475, TX(860)) ? 0.12 : 0.1)), Value((equal(pat_13475, TX(860)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU17_1232)}; invoke(t13713, NM(187), SITE(9102), t13714, uint32_t(7)); }); });
(void)({ const Value t13715 = c2_13451->v; invoke(t13715, NM(188), SITE(9103), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t13716 = equal(pat_13475, TX(871)); t13716 ? Value(t13716) : get(q2_13457, NM(959), SITE(9104)); }))) {
{
(void)({ Value t13719 = c2_13451->v; ({ const Value t13718 = ({ const Value t13717[] = {base10_13474, TX(792), Value(0.7)}; call(G.blend3_1247, undefined, t13717, uint32_t(3)); }); set(t13719, NM(27), t13718, SITE(9105)); t13718; }); });
(void)({ const Value t13720 = c2_13451->v; invoke(t13720, NM(186), SITE(9106), nullptr, uint32_t(0)); });
(void)({ const Value t13721 = c2_13451->v; ({ const Value t13722[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU17_1232)}; invoke(t13721, NM(187), SITE(9107), t13722, uint32_t(7)); }); });
(void)({ const Value t13723 = c2_13451->v; invoke(t13723, NM(188), SITE(9108), nullptr, uint32_t(0)); });
}
}
if (equal(pat_13475, TX(874))) {
{
(void)({ const Value t13724 = other2_13476; set(c2_13451->v, NM(185), t13724, SITE(9109)); t13724; });
(void)({ const double t13725 = 0.018; set(c2_13451->v, NM(189), Value(t13725), SITE(9110)); t13725; });
(void)({ const Value t13726 = c2_13451->v; invoke(t13726, NM(186), SITE(9111), nullptr, uint32_t(0)); });
for (Walk t13727(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t13727.next();) { Value e_13793 = t13727.now();
{
(void)({ const Value t13728 = c2_13451->v; ({ const Value t13729[] = {e_13793, Value(0.26)}; invoke(t13728, NM(193), SITE(9112), t13729, uint32_t(2)); }); });
(void)({ const Value t13730 = c2_13451->v; ({ const Value t13731[] = {add(e_13793, Value(0.02)), Value(0.16)}; invoke(t13730, NM(192), SITE(9113), t13731, uint32_t(2)); }); });
}
}
(void)({ const Value t13732 = c2_13451->v; ({ const Value t13733[] = {Value(0.02), Value(0.03)}; invoke(t13732, NM(193), SITE(9114), t13733, uint32_t(2)); }); });
(void)({ const Value t13734 = c2_13451->v; ({ const Value t13735[] = {Value((-0.12)), Value(0.0)}; invoke(t13734, NM(192), SITE(9115), t13735, uint32_t(2)); }); });
(void)({ const Value t13736 = c2_13451->v; invoke(t13736, NM(190), SITE(9116), nullptr, uint32_t(0)); });
}
}
if (equal(pat_13475, TX(855))) {
{
(void)({ const Value t13737 = other2_13476; set(c2_13451->v, NM(27), t13737, SITE(9117)); t13737; });
(void)({ const Value t13738 = c2_13451->v; invoke(t13738, NM(186), SITE(9118), nullptr, uint32_t(0)); });
(void)({ const Value t13739 = c2_13451->v; ({ const Value t13740[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU17_1232)}; invoke(t13739, NM(187), SITE(9119), t13740, uint32_t(7)); }); });
(void)({ const Value t13741 = c2_13451->v; invoke(t13741, NM(188), SITE(9120), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13742 = get(q2_13457, NM(933), SITE(9121)); !truthy(t13742) ? t13742 : Value(!equal(pat_13475, TX(790))); }))) {
{
(void)({ Value t13745 = c2_13451->v; ({ const Value t13744 = ({ const Value t13743[] = {hcol_13477, TX(875), Value(0.25)}; call(G.blend3_1247, undefined, t13743, uint32_t(3)); }); set(t13745, NM(27), t13744, SITE(9122)); t13744; }); });
(void)({ const Value t13746 = c2_13451->v; ({ const Value t13747[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t13746, NM(46), SITE(9123), t13747, uint32_t(4)); }); });
}
}
Value G17_13792 = ({ const Value t13748 = c2_13451->v; ({ const Value t13749[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t13748, NM(300), SITE(9124), t13749, uint32_t(4)); }); });
(void)({ const Value t13750 = G17_13792; ({ const Value t13751[] = {Value(0.0), TX(876)}; invoke(t13750, NM(45), SITE(9125), t13751, uint32_t(2)); }); });
(void)({ const Value t13752 = G17_13792; ({ const Value t13753[] = {Value(0.5), TX(809)}; invoke(t13752, NM(45), SITE(9126), t13753, uint32_t(2)); }); });
(void)({ const Value t13754 = G17_13792; ({ const Value t13755[] = {Value(1.0), TX(877)}; invoke(t13754, NM(45), SITE(9127), t13755, uint32_t(2)); }); });
(void)({ const Value t13756 = G17_13792; set(c2_13451->v, NM(27), t13756, SITE(9128)); t13756; });
(void)({ const Value t13757 = c2_13451->v; ({ const Value t13758[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t13757, NM(46), SITE(9129), t13758, uint32_t(4)); }); });
(void)({ const Value t13759 = c2_13451->v; invoke(t13759, NM(40), SITE(9130), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13760 = get(q2_13457, NM(916), SITE(9131)); !truthy(t13760) ? t13760 : Value(fine_13466); }))) {
{
(void)({ const Value t13761 = c2_13451->v; invoke(t13761, NM(186), SITE(9132), nullptr, uint32_t(0)); });
(void)f912(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_13451);
(void)({ Value t13764 = c2_13451->v; ({ const Value t13763 = ({ const Value t13762[] = {hcol_13477, TX(842), Value(0.13)}; call(G.blend3_1247, undefined, t13762, uint32_t(3)); }); set(t13764, NM(27), t13763, SITE(9133)); t13763; }); });
(void)({ const Value t13765 = c2_13451->v; invoke(t13765, NM(188), SITE(9134), nullptr, uint32_t(0)); });
if (near13_13467) {
{
(void)({ const Value t13766 = c2_13451->v; invoke(t13766, NM(186), SITE(9135), nullptr, uint32_t(0)); });
{ double i_13794 = 0.0;
for (; (i_13794 < 12.0); (i_13794 = (i_13794 + 1.0))) {
{
double X_13795 = ((-0.14) + (0.24 * num(({ const Value t13768[] = {Value(i_13794), Value(93.0)}; call(G.hash_260, undefined, t13768, uint32_t(2)); })))); double Y_13796 = (0.06 + (0.13 * num(({ const Value t13769[] = {Value(i_13794), Value(94.0)}; call(G.hash_260, undefined, t13769, uint32_t(2)); }))));
(void)({ const Value t13770 = c2_13451->v; ({ const Value t13771[] = {Value(X_13795), Value(Y_13796)}; invoke(t13770, NM(193), SITE(9136), t13771, uint32_t(2)); }); });
(void)({ const Value t13772 = c2_13451->v; ({ const Value t13773[] = {Value((X_13795 + 0.03)), Value((Y_13796 + 0.01)), Value((X_13795 + 0.045)), Value((Y_13796 - 0.015))}; invoke(t13772, NM(248), SITE(9137), t13773, uint32_t(4)); }); });
}
} }
(void)({ const Value t13774 = TX(878); set(c2_13451->v, NM(185), t13774, SITE(9138)); t13774; });
(void)({ const double t13775 = 0.012; set(c2_13451->v, NM(189), Value(t13775), SITE(9139)); t13775; });
(void)({ const Value t13776 = c2_13451->v; invoke(t13776, NM(190), SITE(9140), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t13777 = get(q2_13457, NM(933), SITE(9141)); !truthy(t13777) ? t13777 : Value(fine_13466); }))) {
{
(void)({ const Value t13778 = base10_13474; set(c2_13451->v, NM(27), t13778, SITE(9142)); t13778; });
(void)({ const Value t13779 = c2_13451->v; invoke(t13779, NM(186), SITE(9143), nullptr, uint32_t(0)); });
for (Walk t13780(({ Arr* t13782 = array(4); t13782->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t13782->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t13782->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t13782, (truthy(get(q2_13457, NM(963), SITE(9144))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t13782}; })); t13780.next();) { const Value t13781 = listOf(t13780.now()); Value X_13797 = element(t13781, 0.0); Value Y_13798 = element(t13781, 1.0); Value r_13799 = element(t13781, 2.0);
{
(void)({ const Value t13783 = c2_13451->v; ({ const Value t13784[] = {add(X_13797, r_13799), Y_13798}; invoke(t13783, NM(193), SITE(9145), t13784, uint32_t(2)); }); });
(void)({ const Value t13785 = c2_13451->v; ({ const Value t13786[] = {X_13797, Y_13798, r_13799, Value(0.0), Value(G.TAU17_1232)}; invoke(t13785, NM(202), SITE(9146), t13786, uint32_t(5)); }); });
}
}
(void)({ const Value t13787 = c2_13451->v; invoke(t13787, NM(188), SITE(9147), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13788 = get(q2_13457, NM(938), SITE(9148)); !truthy(t13788) ? t13788 : Value(!truthy(suit2_13471)); }))) {
{
(void)({ const Value t13789 = base10_13474; set(c2_13451->v, NM(27), t13789, SITE(9149)); t13789; });
(void)({ const Value t13790 = c2_13451->v; invoke(t13790, NM(186), SITE(9150), nullptr, uint32_t(0)); });
for (Walk t13791(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t13791.next();) { const Value t13792 = listOf(t13791.now()); Value X_13800 = element(t13792, 0.0); Value Y_13801 = element(t13792, 1.0); Value r_13802 = element(t13792, 2.0);
{
(void)({ const Value t13793 = c2_13451->v; ({ const Value t13794[] = {add(X_13800, r_13802), Y_13801}; invoke(t13793, NM(193), SITE(9151), t13794, uint32_t(2)); }); });
(void)({ const Value t13795 = c2_13451->v; ({ const Value t13796[] = {X_13800, Y_13801, r_13802, Value(0.0), Value(G.TAU17_1232)}; invoke(t13795, NM(202), SITE(9152), t13796, uint32_t(5)); }); });
}
}
(void)({ const Value t13797 = c2_13451->v; invoke(t13797, NM(188), SITE(9153), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tail3 35834
Value f942(Value q2_13817, Value flare_13849, Value fly3_13830, Value a2_13845, Value b_13846, Value w_13829, Value tilt2_13851, Value c2_13811, Value name_13812, Value base10_13837, Value tipc_13839, Value back5_13838, bool near13_13825, double lw_13827, Value bx3_13843, Value ct_13852, Value st4_13853, double by3_13850, bool fine_13824, Value al_13867, Value line9_13828) { Globals& G = *now_; 
const Value t14427 = listOf(get(q2_13817, NM(669), SITE(9488))); Value tl_13940 = element(t14427, 0.0); Value tw_13941 = element(t14427, 1.0); double fan3_13942 = (num(tw_13941) * ({ double t14428 = (1.0 + (1.5 * num(flare_13849))); (t14428 + (0.4 * num(fly3_13830))); })); Value p_13943 = ({ double t14429 = ((-num(a2_13845)) * 0.85); f937(Value(t14429), Value((num(b_13846) * 0.15)), bx3_13843, ct_13852, st4_13853, by3_13850); }); double up6_13944 = (truthy(({ const Value t14432 = get(q2_13817, NM(668), SITE(9491)); !truthy(t14432) ? t14432 : Value(!truthy(w_13829)); })) ? 0.9 : (truthy(({ const Value t14431 = ({ const Value t14430 = get(q2_13817, NM(736), SITE(9489)); !truthy(t14430) ? t14430 : Value(!truthy(get(q2_13817, NM(974), SITE(9490)))); }); !truthy(t14431) ? t14431 : Value(!truthy(w_13829)); })) ? 0.5 : 0.0)); double d_13945 = ({ double t14434 = ({ double t14433 = ((num(add(tilt2_13851, G.PI4_1242)) - ((up6_13944 * (-1.0)) * (-1.0))) - 0.05); (t14433 + (truthy(get(q2_13817, NM(974), SITE(9492))) ? 0.1 : 0.0)); }); (t14434 + (truthy(flare_13849) ? (((-0.35) * num(flare_13849)) * (-1.0)) : 0.0)); }); Value ux_13946 = ({ const Value t14435[] = {Value(d_13945)}; call(G.cos3_1234, undefined, t14435, uint32_t(1)); }); Value uy_13947 = ({ const Value t14436[] = {Value(d_13945)}; call(G.sin3_1233, undefined, t14436, uint32_t(1)); }); Value e_13948 = listed({({ Value t14437 = element(p_13943, 0.0); add(t14437, Value((num(ux_13946) * num(tl_13940)))); }), ({ Value t14438 = element(p_13943, 1.0); add(t14438, Value((num(uy_13947) * num(tl_13940)))); })});
(void)({ const Value t14439 = c2_13811; invoke(t14439, NM(186), SITE(9493), nullptr, uint32_t(0)); });
(void)({ const Value t14440 = c2_13811; ({ const Value t14441[] = {Value(({ Value t14442 = element(p_13943, 0.0); (num(t14442) - ((num(uy_13947) * num(b_13846)) * 0.3)); })), ({ Value t14443 = element(p_13943, 1.0); add(t14443, Value((((num(ux_13946) * num(b_13846)) * 0.3) * 1.0))); })}; invoke(t14440, NM(193), SITE(9494), t14441, uint32_t(2)); }); });
(void)({ const Value t14444 = c2_13811; ({ const Value t14445[] = {Value(({ Value t14446 = element(e_13948, 0.0); (num(t14446) - (num(uy_13947) * fan3_13942)); })), ({ Value t14447 = element(e_13948, 1.0); add(t14447, Value((num(ux_13946) * fan3_13942))); })}; invoke(t14444, NM(192), SITE(9495), t14445, uint32_t(2)); }); });
(void)({ const Value t14448[] = {c2_13811, ({ Value t14449 = element(e_13948, 0.0); add(t14449, Value(((num(ux_13946) * num(tw_13941)) * 0.5))); }), ({ Value t14450 = element(e_13948, 1.0); add(t14450, Value(((num(uy_13947) * num(tw_13941)) * 0.5))); }), listed({({ Value t14451 = element(e_13948, 0.0); add(t14451, Value((num(uy_13947) * fan3_13942))); }), Value(({ Value t14452 = element(e_13948, 1.0); (num(t14452) - (num(ux_13946) * fan3_13942)); }))})}; call(G.curveTo_1283, undefined, t14448, uint32_t(4)); });
(void)({ const Value t14453 = c2_13811; ({ const Value t14454[] = {({ Value t14455 = element(p_13943, 0.0); add(t14455, Value(((num(uy_13947) * num(b_13846)) * 0.4))); }), Value(({ Value t14456 = element(p_13943, 1.0); (num(t14456) - ((num(ux_13946) * num(b_13846)) * 0.4)); }))}; invoke(t14453, NM(192), SITE(9496), t14454, uint32_t(2)); }); });
(void)({ const Value t14457 = c2_13811; invoke(t14457, NM(191), SITE(9497), nullptr, uint32_t(0)); });
(void)f939(2.0, fine_13824, al_13867, c2_13811, line9_13828, lw_13827);
(void)({ const Value t14462 = (truthy(({ const Value t14461 = get(q2_13817, NM(978), SITE(9501)); truthy(t14461) ? t14461 : Value(equal(name_13812, TX(907))); })) ? base10_13837 : (truthy(({ const Value t14460 = ({ const Value t14459 = get(q2_13817, NM(976), SITE(9498)); truthy(t14459) ? t14459 : get(q2_13817, NM(668), SITE(9499)); }); truthy(t14460) ? t14460 : get(q2_13817, NM(977), SITE(9500)); })) ? tipc_13839 : ({ const Value t14458[] = {back5_13838, tipc_13839, Value(0.35)}; call(G.blend3_1247, undefined, t14458, uint32_t(3)); }))); set(c2_13811, NM(27), t14462, SITE(9502)); t14462; });
(void)({ const Value t14463 = c2_13811; invoke(t14463, NM(188), SITE(9503), nullptr, uint32_t(0)); });
if (truthy(({ const bool t14466 = near13_13825; !t14466 ? Value(t14466) : ({ const Value t14465 = ({ const Value t14464 = flare_13849; truthy(t14464) ? t14464 : get(q2_13817, NM(668), SITE(9504)); }); truthy(t14465) ? t14465 : get(q2_13817, NM(977), SITE(9505)); }); }))) {
{
(void)({ const Value t14467 = c2_13811; invoke(t14467, NM(186), SITE(9506), nullptr, uint32_t(0)); });
for (Walk t14468(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t14468.next();) { Value s2_13949 = t14468.now();
{
(void)({ const Value t14469 = c2_13811; ({ const Value t14470[] = {element(p_13943, 0.0), element(p_13943, 1.0)}; invoke(t14469, NM(193), SITE(9507), t14470, uint32_t(2)); }); });
(void)({ const Value t14471 = c2_13811; ({ const Value t14472[] = {Value(({ Value t14473 = element(e_13948, 0.0); (num(t14473) - ((num(uy_13947) * fan3_13942) * num(s2_13949))); })), ({ Value t14474 = element(e_13948, 1.0); add(t14474, Value(((num(ux_13946) * fan3_13942) * num(s2_13949)))); })}; invoke(t14471, NM(192), SITE(9508), t14472, uint32_t(2)); }); });
}
}
(void)({ const Value t14475 = TX(908); set(c2_13811, NM(185), t14475, SITE(9509)); t14475; });
(void)({ const double t14476 = lw_13827; set(c2_13811, NM(189), Value(t14476), SITE(9510)); t14476; });
(void)({ const Value t14477 = c2_13811; invoke(t14477, NM(190), SITE(9511), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14478 = get(q2_13817, NM(981), SITE(9512)); !truthy(t14478) ? t14478 : Value(!truthy(w_13829)); }))) {
{
(void)({ const Value t14479 = c2_13811; invoke(t14479, NM(186), SITE(9513), nullptr, uint32_t(0)); });
(void)({ const Value t14480 = c2_13811; ({ const Value t14481[] = {Value((num(element(p_13943, 0.0)) - 0.03)), Value((num(element(p_13943, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU17_1232)}; invoke(t14480, NM(187), SITE(9514), t14481, uint32_t(7)); }); });
(void)({ const Value t14482 = back5_13838; set(c2_13811, NM(27), t14482, SITE(9515)); t14482; });
(void)({ const Value t14483 = c2_13811; invoke(t14483, NM(188), SITE(9516), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// beast 37033
Value f978(Value c2_14272, Value name_14273, Value x_14274, Value y_14275, Value m3_14276_p, Value o_14277) { Globals& G = *now_; Box* m3_14276 = box(m3_14276_p); if (missing(o_14277)) o_14277 = Value(object()); 
if (truthy(element(G.SITS_1280, name_14273))) {
return ({ Value t15468 = ({ const Value t15466 = get(o_14277, NM(992), SITE(10021)); truthy(t15466) ? t15466 : element(G.SITS_1280, name_14273); }); Value t15469 = m3_14276->v; f894(c2_14272, t15468, x_14274, y_14275, t15469, ({ Obj* t15467 = object(2); copyInto(t15467, o_14277); t15467->put(NM(598), Value(1.0)); Value{t15467}; })); });
}
if (truthy(element(G.KIN_1264, name_14273))) {
return f894(c2_14272, name_14273, x_14274, y_14275, m3_14276->v, o_14277);
}
if (truthy(element(G.FOWL_1282, name_14273))) {
return f933(c2_14272, name_14273, x_14274, y_14275, m3_14276->v, o_14277);
}
if (truthy(({ const Value t15470 = element(G.WILD2_1313, name_14273); !truthy(t15470) ? t15470 : Value(!truthy(get(o_14277, NM(801), SITE(10022)))); }))) {
return ({ const Value t15471 = G.WILD2_1313; const Value t15472 = element(t15471, name_14273); ({ const Value t15473[] = {c2_14272, x_14274, y_14275, m3_14276->v, o_14277}; call(t15472, t15471, t15473, uint32_t(5)); }); });
}
Value q2_14278 = ({ const Value t15474[] = {element(G.BEASTS_1317, name_14273)}; call(G.ready2_1318, undefined, t15474, uint32_t(1)); });
if (!truthy(q2_14278)) {
return undefined;
}
(void)(m3_14276->v = Value(({ Value t15476 = m3_14276->v; (num(t15476) * num(({ const Value t15475 = get(o_14277, NM(87), SITE(10023)); truthy(t15475) ? t15475 : Value(1.0); }))); })));
double w_14279 = ({ Value t15478 = ({ const Value t15477 = get(o_14277, NM(4), SITE(10024)); truthy(t15477) ? t15477 : Value(0.8); }); (num(t15478) / num(m3_14276->v)); }); bool step4_14280 = ({ Value t15479 = get(o_14277, NM(149), SITE(10025)); !equal(t15479, ({ 0.0; undefined; })); }); bool big4_14281 = (less(m3_14276->v, Value(5.0), 1) && !truthy(get(o_14277, NM(145), SITE(10026))));
(void)({ const Value t15480 = c2_14272; invoke(t15480, NM(35), SITE(10027), nullptr, uint32_t(0)); });
(void)({ const Value t15481 = c2_14272; ({ const Value t15482[] = {x_14274, y_14275}; invoke(t15481, NM(207), SITE(10028), t15482, uint32_t(2)); }); });
if (truthy(get(o_14277, NM(196), SITE(10029)))) {
(void)({ const Value t15483 = c2_14272; ({ const Value t15484[] = {Value((-num(get(o_14277, NM(196), SITE(10030)))))}; invoke(t15483, NM(654), SITE(10031), t15484, uint32_t(1)); }); });
}
(void)({ const Value t15485 = c2_14272; ({ const Value t15486[] = {Value(({ Value t15488 = ({ const Value t15487 = get(o_14277, NM(152), SITE(10032)); truthy(t15487) ? t15487 : Value(1.0); }); (num(t15488) * num(m3_14276->v)); })), Value((-num(m3_14276->v)))}; invoke(t15485, NM(182), SITE(10033), t15486, uint32_t(2)); }); });
(void)({ const Value t15490 = ({ const Value t15489 = TX(109); set(c2_14272, NM(184), t15489, SITE(10034)); t15489; }); set(c2_14272, NM(183), t15490, SITE(10035)); t15490; });
Value al_14282 = get(c2_14272, NM(30), SITE(10036));
if (truthy(({ const Value t15491 = get(o_14277, NM(922), SITE(10037)); !truthy(t15491) ? t15491 : get(q2_14278, NM(107), SITE(10038)); }))) {
(void)({ const Value t15492 = c2_14272; ({ const Value t15493[] = {Value(0.0), Value(((-num(({ const Value t15494 = global(NM(14), SITE(10039)); ({ Arr* t15495 = array(1); spread(t15495, ({ const Value t15496 = get(q2_14278, NM(107), SITE(10040)); ({ const Value t15497[] = {Value(function(w979, "", 1, {}, 2))}; invoke(t15496, NM(16), SITE(10041), t15497, uint32_t(1)); }); })); const Value t15495r = invoke(t15494, NM(257), SITE(10042), t15495->a, uint32_t(t15495->n)); keep(t15495); t15495r; }); }))) * 0.82))}; invoke(t15492, NM(207), SITE(10043), t15493, uint32_t(2)); }); });
}

if (truthy(get(q2_14278, NM(107), SITE(10044)))) {
{ double i_14298 = 0.0;
for (; ({ double t15499 = i_14298; less(Value(t15499), lengthOf(get(q2_14278, NM(107), SITE(10045)), SITE(10046)), 0); }); (void)(i_14298 = (i_14298 + 2.0))) {
(void)f980(i_14298, true, q2_14278, o_14277, c2_14272, m3_14276, step4_14280, big4_14281);
} }
}
if (truthy(get(o_14277, NM(920), SITE(10047)))) {
{
(void)({ const Value t15500 = c2_14272; invoke(t15500, NM(35), SITE(10048), nullptr, uint32_t(0)); });
(void)({ const Value t15501 = c2_14272; ({ const Value t15502[] = {Value(0.2), Value((num(get(q2_14278, NM(460), SITE(10049))) * 0.55))}; invoke(t15501, NM(207), SITE(10050), t15502, uint32_t(2)); }); });
(void)({ const Value t15503 = c2_14272; ({ const Value t15504[] = {Value((0.36 * num(get(o_14277, NM(920), SITE(10051)))))}; invoke(t15503, NM(654), SITE(10052), t15504, uint32_t(1)); }); });
(void)({ const Value t15505 = c2_14272; ({ const Value t15506[] = {Value((-0.2)), Value(((-num(get(q2_14278, NM(460), SITE(10053)))) * 0.55))}; invoke(t15505, NM(207), SITE(10054), t15506, uint32_t(2)); }); });
}
}
if (truthy(get(q2_14278, NM(160), SITE(10055)))) {
{
const Value t15507 = listOf(get(q2_14278, NM(160), SITE(10056))); Value X_14299 = element(t15507, 0.0); Value Y_14300 = element(t15507, 1.0); Value dx_14301 = element(t15507, 2.0); Value dy_14302 = element(t15507, 3.0); Value T5_14303 = element(t15507, 4.0); double s2_14304 = ({ double t15509 = ((std::sin((num(({ const Value t15508 = get(o_14277, NM(912), SITE(10057)); truthy(t15508) ? t15508 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_14302))); (t15509 + (truthy(get(o_14277, NM(912), SITE(10058))) ? 0.02 : 0.0)); });
(void)({ const Value t15510 = c2_14272; invoke(t15510, NM(186), SITE(10059), nullptr, uint32_t(0)); });
(void)({ const Value t15511 = c2_14272; ({ const Value t15512[] = {X_14299, Y_14300}; invoke(t15511, NM(193), SITE(10060), t15512, uint32_t(2)); }); });
(void)({ const Value t15513 = c2_14272; ({ const Value t15514[] = {add(X_14299, Value((num(dx_14301) * 1.2))), add(Y_14300, Value((num(dy_14302) * 0.4))), add(add(X_14299, dx_14301), Value(s2_14304)), add(Y_14300, dy_14302)}; invoke(t15513, NM(248), SITE(10061), t15514, uint32_t(4)); }); });
(void)({ const Value t15515 = get(o_14277, NM(188), SITE(10062)); set(c2_14272, NM(185), t15515, SITE(10063)); t15515; });
(void)({ const double t15516 = Jmax(num(T5_14303), (0.9 / num(m3_14276->v))); set(c2_14272, NM(189), Value(t15516), SITE(10064)); t15516; });
(void)({ const Value t15517 = c2_14272; invoke(t15517, NM(190), SITE(10065), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_14277, NM(920), SITE(10066)))) {
(void)({ const Value t15518 = c2_14272; invoke(t15518, NM(40), SITE(10067), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_14278, NM(107), SITE(10068)))) {
{ double i_14305 = 1.0;
for (; ({ double t15520 = i_14305; less(Value(t15520), lengthOf(get(q2_14278, NM(107), SITE(10069)), SITE(10070)), 0); }); (void)(i_14305 = (i_14305 + 2.0))) {
(void)f980(i_14305, false, q2_14278, o_14277, c2_14272, m3_14276, step4_14280, big4_14281);
} }
}
if (truthy(get(o_14277, NM(920), SITE(10071)))) {
{
(void)({ const Value t15521 = c2_14272; invoke(t15521, NM(35), SITE(10072), nullptr, uint32_t(0)); });
(void)({ const Value t15522 = c2_14272; ({ const Value t15523[] = {Value(0.2), Value((num(get(q2_14278, NM(460), SITE(10073))) * 0.55))}; invoke(t15522, NM(207), SITE(10074), t15523, uint32_t(2)); }); });
(void)({ const Value t15524 = c2_14272; ({ const Value t15525[] = {Value((0.36 * num(get(o_14277, NM(920), SITE(10075)))))}; invoke(t15524, NM(654), SITE(10076), t15525, uint32_t(1)); }); });
(void)({ const Value t15526 = c2_14272; ({ const Value t15527[] = {Value((-0.2)), Value(((-num(get(q2_14278, NM(460), SITE(10077)))) * 0.55))}; invoke(t15526, NM(207), SITE(10078), t15527, uint32_t(2)); }); });
}
}
double dip2_14284 = ({ Value t15530 = ({ const Value t15528 = get(o_14277, NM(919), SITE(10079)); truthy(t15528) ? t15528 : Value(0.0); }); (num(t15530) * num(({ const Value t15529 = get(q2_14278, NM(993), SITE(10080)); truthy(t15529) ? t15529 : Value(0.0); }))); }); double long4_14285 = (1.0 + ({ Value t15533 = ({ const Value t15531 = get(o_14277, NM(919), SITE(10081)); truthy(t15531) ? t15531 : Value(0.0); }); (num(t15533) * num(({ const Value t15532 = get(q2_14278, NM(105), SITE(10082)); truthy(t15532) ? t15532 : Value(0.0); }))); })); double turn6_14286 = ({ double t15537 = ({ double t15536 = (-num(({ const Value t15534 = get(o_14277, NM(919), SITE(10083)); truthy(t15534) ? t15534 : Value(0.0); }))); (t15536 * num(({ const Value t15535 = get(q2_14278, NM(919), SITE(10084)); truthy(t15535) ? t15535 : Value(0.0); }))); }); (t15537 + (step4_14280 ? (std::sin((num(get(o_14277, NM(149), SITE(10085))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t15538 = get(o_14277, NM(188), SITE(10086)); set(c2_14272, NM(27), t15538, SITE(10087)); t15538; });
(void)({ const Value t15539 = get(o_14277, NM(49), SITE(10088)); set(c2_14272, NM(185), t15539, SITE(10089)); t15539; });
(void)({ const double t15540 = (w_14279 * 2.0); set(c2_14272, NM(189), Value(t15540), SITE(10090)); t15540; });
if (big4_14281) {
{
(void)({ const double t15541 = (num(al_14282) * 0.7); set(c2_14272, NM(30), Value(t15541), SITE(10091)); t15541; });
(void)({ const Value t15542 = c2_14272; ({ const Value t15543[] = {get(q2_14278, NM(135), SITE(10092))}; invoke(t15542, NM(190), SITE(10093), t15543, uint32_t(1)); }); });
if (truthy(get(q2_14278, NM(209), SITE(10094)))) {
{
(void)({ const Value t15544 = c2_14272; invoke(t15544, NM(35), SITE(10095), nullptr, uint32_t(0)); });
(void)({ const Value t15545 = c2_14272; ({ const Value t15546[] = {element(get(q2_14278, NM(259), SITE(10096)), 0.0), Value((num(element(get(q2_14278, NM(259), SITE(10097)), 1.0)) - dip2_14284))}; invoke(t15545, NM(207), SITE(10098), t15546, uint32_t(2)); }); });
(void)({ const Value t15547 = c2_14272; ({ const Value t15548[] = {Value(1.0), Value(long4_14285)}; invoke(t15547, NM(182), SITE(10099), t15548, uint32_t(2)); }); });
(void)({ const Value t15549 = c2_14272; ({ const Value t15550[] = {Value(turn6_14286)}; invoke(t15549, NM(654), SITE(10100), t15550, uint32_t(1)); }); });
(void)({ const Value t15551 = c2_14272; ({ const Value t15552[] = {get(q2_14278, NM(209), SITE(10101))}; invoke(t15551, NM(190), SITE(10102), t15552, uint32_t(1)); }); });
(void)({ const Value t15553 = c2_14272; invoke(t15553, NM(40), SITE(10103), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15554 = al_14282; set(c2_14272, NM(30), t15554, SITE(10104)); t15554; });
}
}
(void)({ const Value t15555 = c2_14272; ({ const Value t15556[] = {get(q2_14278, NM(135), SITE(10105))}; invoke(t15555, NM(188), SITE(10106), t15556, uint32_t(1)); }); });
if (less(m3_14276->v, Value(16.0), 1)) {
{
(void)({ const Value t15558 = ({ const Value t15557[] = {c2_14272, q2_14278}; call(G.veil_1326, undefined, t15557, uint32_t(2)); }); set(c2_14272, NM(27), t15558, SITE(10107)); t15558; });
(void)({ const Value t15559 = c2_14272; ({ const Value t15560[] = {get(q2_14278, NM(135), SITE(10108))}; invoke(t15559, NM(188), SITE(10109), t15560, uint32_t(1)); }); });
}
}
Value see3_14287 = ({ const bool t15562 = (({ Value t15561 = m3_14276->v; (num(t15561) * num(get(q2_14278, NM(460), SITE(10110)))); }) > 9.0); !t15562 ? Value(t15562) : element(G.EYES_1322, name_14273); });
if (truthy(({ const Value t15563 = see3_14287; !truthy(t15563) ? t15563 : Value(!truthy(get(q2_14278, NM(209), SITE(10111)))); }))) {
(void)({ const Value t15564[] = {c2_14272, see3_14287, m3_14276->v, o_14277}; call(G.eye_1327, undefined, t15564, uint32_t(4)); });
}
if (truthy(get(o_14277, NM(801), SITE(10112)))) {
{
Value e_14306 = get(q2_14278, NM(460), SITE(10113)); bool sits_14307 = !truthy(get(q2_14278, NM(107), SITE(10114))); Value Y_14308 = ({ const Value t15565 = get(q2_14278, NM(657), SITE(10115)); truthy(t15565) ? t15565 : Value((0.8 * num(e_14306))); });
(void)({ const Value t15566 = c2_14272; invoke(t15566, NM(186), SITE(10116), nullptr, uint32_t(0)); });
if (sits_14307) {
{
(void)({ const Value t15567 = c2_14272; ({ const Value t15568[] = {Value(((-0.3) * num(e_14306))), Value((0.5 * num(e_14306)))}; invoke(t15567, NM(193), SITE(10117), t15568, uint32_t(2)); }); });
(void)({ const Value t15569 = c2_14272; ({ const Value t15570[] = {Value(((-0.12) * num(e_14306))), Value((0.74 * num(e_14306)))}; invoke(t15569, NM(192), SITE(10118), t15570, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t15571 = c2_14272; ({ const Value t15572[] = {Value(((-0.28) * num(e_14306))), add(Y_14308, Value(0.01))}; invoke(t15571, NM(193), SITE(10119), t15572, uint32_t(2)); }); });
(void)({ const Value t15573 = c2_14272; ({ const Value t15574[] = {Value((0.06 * num(e_14306))), add(Y_14308, Value(0.015))}; invoke(t15573, NM(192), SITE(10120), t15574, uint32_t(2)); }); });
}
}
(void)({ const Value t15575 = get(get(o_14277, NM(801), SITE(10121)), NM(175), SITE(10122)); set(c2_14272, NM(185), t15575, SITE(10123)); t15575; });
(void)({ const double t15577 = ({ double t15576 = ((0.075 * num(e_14306)) + 0.015); Jmax(t15576, (1.2 / num(m3_14276->v))); }); set(c2_14272, NM(189), Value(t15577), SITE(10124)); t15577; });
(void)({ const Value t15578 = c2_14272; invoke(t15578, NM(190), SITE(10125), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15580 = ({ const Value t15579 = get(get(o_14277, NM(801), SITE(10126)), NM(636), SITE(10127)); !truthy(t15579) ? t15579 : Value(big4_14281); }); !truthy(t15580) ? t15580 : Value(!sits_14307); }))) {
{
(void)({ const Value t15581 = c2_14272; invoke(t15581, NM(186), SITE(10128), nullptr, uint32_t(0)); });
(void)({ const Value t15582 = c2_14272; ({ const Value t15583[] = {Value(((-0.4) * num(e_14306))), Value((0.6 * num(e_14306)))}; invoke(t15582, NM(193), SITE(10129), t15583, uint32_t(2)); }); });
(void)({ const Value t15584 = c2_14272; ({ const Value t15585[] = {Value((0.36 * num(e_14306))), Value((0.57 * num(e_14306)))}; invoke(t15584, NM(192), SITE(10130), t15585, uint32_t(2)); }); });
(void)({ const Value t15586 = get(get(o_14277, NM(801), SITE(10131)), NM(636), SITE(10132)); set(c2_14272, NM(185), t15586, SITE(10133)); t15586; });
(void)({ const double t15588 = ({ double t15587 = (0.03 * num(e_14306)); Jmax(t15587, (0.8 / num(m3_14276->v))); }); set(c2_14272, NM(189), Value(t15588), SITE(10134)); t15588; });
(void)({ const Value t15589 = c2_14272; invoke(t15589, NM(190), SITE(10135), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15590 = TX(109); set(c2_14272, NM(184), t15590, SITE(10136)); t15590; });
}
}
if (truthy(({ const Value t15592 = ({ const Value t15591 = get(q2_14278, NM(270), SITE(10137)); !truthy(t15591) ? t15591 : get(o_14277, NM(915), SITE(10138)); }); !truthy(t15592) ? t15592 : Value(!truthy(get(o_14277, NM(801), SITE(10139)))); }))) {
{
(void)({ const Value t15593 = get(o_14277, NM(915), SITE(10140)); set(c2_14272, NM(27), t15593, SITE(10141)); t15593; });
(void)({ const Value t15594 = c2_14272; ({ const Value t15595[] = {get(q2_14278, NM(270), SITE(10142))}; invoke(t15594, NM(188), SITE(10143), t15595, uint32_t(1)); }); });
}
}
(void)({ const double t15596 = w_14279; set(c2_14272, NM(189), Value(t15596), SITE(10144)); t15596; });
if (truthy(({ const Value t15597 = get(q2_14278, NM(994), SITE(10145)); !truthy(t15597) ? t15597 : Value(big4_14281); }))) {
(void)({ const Value t15598 = c2_14272; ({ const Value t15599[] = {get(q2_14278, NM(994), SITE(10146))}; invoke(t15598, NM(190), SITE(10147), t15599, uint32_t(1)); }); });
}
if (truthy(get(q2_14278, NM(949), SITE(10148)))) {
for (Walk t15600(get(q2_14278, NM(949), SITE(10149))); t15600.next();) { const Value t15601 = listOf(t15600.now()); Value X_14309 = element(t15601, 0.0); Value Y_14310 = element(t15601, 1.0); Value R5_14311 = element(t15601, 2.0);
{
if (truthy(({ const Value t15602 = get(o_14277, NM(922), SITE(10150)); !truthy(t15602) ? t15602 : Value(less(Y_14310, Value((num(get(q2_14278, NM(460), SITE(10151))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t15603 = c2_14272; invoke(t15603, NM(186), SITE(10152), nullptr, uint32_t(0)); });
(void)({ const Value t15604 = c2_14272; ({ const Value t15605[] = {X_14309, Y_14310, R5_14311, Value(0.0), Value(G.TAU19_1314)}; invoke(t15604, NM(202), SITE(10153), t15605, uint32_t(5)); }); });
(void)({ const Value t15606 = get(o_14277, NM(188), SITE(10154)); set(c2_14272, NM(27), t15606, SITE(10155)); t15606; });
(void)({ const Value t15607 = c2_14272; invoke(t15607, NM(188), SITE(10156), nullptr, uint32_t(0)); });
if (big4_14281) {
(void)({ const Value t15608 = c2_14272; invoke(t15608, NM(190), SITE(10157), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_14278, NM(209), SITE(10158)))) {
{
(void)({ const Value t15609 = c2_14272; invoke(t15609, NM(35), SITE(10159), nullptr, uint32_t(0)); });
(void)({ const Value t15610 = c2_14272; ({ const Value t15611[] = {element(get(q2_14278, NM(259), SITE(10160)), 0.0), Value((num(element(get(q2_14278, NM(259), SITE(10161)), 1.0)) - dip2_14284))}; invoke(t15610, NM(207), SITE(10162), t15611, uint32_t(2)); }); });
(void)({ const Value t15612 = c2_14272; ({ const Value t15613[] = {Value(1.0), Value(long4_14285)}; invoke(t15612, NM(182), SITE(10163), t15613, uint32_t(2)); }); });
(void)({ const Value t15614 = c2_14272; ({ const Value t15615[] = {Value(turn6_14286)}; invoke(t15614, NM(654), SITE(10164), t15615, uint32_t(1)); }); });
(void)({ const Value t15618 = ({ const Value t15617 = get(o_14277, NM(671), SITE(10165)); truthy(t15617) ? t15617 : (truthy(get(q2_14278, NM(230), SITE(10169))) ? ({ const Value t15616 = get(o_14277, NM(915), SITE(10166)); truthy(t15616) ? t15616 : get(o_14277, NM(188), SITE(10167)); }) : get(o_14277, NM(188), SITE(10168))); }); set(c2_14272, NM(27), t15618, SITE(10170)); t15618; });
(void)({ const Value t15619 = c2_14272; ({ const Value t15620[] = {get(q2_14278, NM(209), SITE(10171))}; invoke(t15619, NM(188), SITE(10172), t15620, uint32_t(1)); }); });
if (truthy(({ const bool t15621 = big4_14281; !t15621 ? Value(t15621) : element(G.FACE2_1325, name_14273); }))) {
{
const Value t15622 = listOf(element(G.FACE2_1325, name_14273)); Value f3_14312 = element(t15622, 0.0); Value X_14313 = element(t15622, 1.0); Value Y_14314 = element(t15622, 2.0); Value R5_14315 = element(t15622, 3.0);
(void)({ const Value t15623 = TX(959); set(c2_14272, NM(27), t15623, SITE(10173)); t15623; });
(void)({ const Value t15624 = c2_14272; ({ const Value t15625[] = {({ const Value t15627 = f3_14312; Value t15626 = get(t15627, NM(259), SITE(10174)); if (!truthy(t15626)) { t15626 = ({ const Value t15628[] = {get(f3_14312, NM(253), SITE(10176))}; call(G.P8_1316, undefined, t15628, uint32_t(1)); }); set(t15627, NM(259), t15626, SITE(10175)); } t15626; })}; invoke(t15624, NM(188), SITE(10177), t15625, uint32_t(1)); }); });
(void)({ const Value t15629 = c2_14272; invoke(t15629, NM(186), SITE(10178), nullptr, uint32_t(0)); });
(void)({ const Value t15630 = c2_14272; ({ const Value t15631[] = {X_14313, Y_14314, R5_14315, Value(0.0), Value(G.TAU19_1314)}; invoke(t15630, NM(202), SITE(10179), t15631, uint32_t(5)); }); });
(void)({ const Value t15632 = TX(960); set(c2_14272, NM(27), t15632, SITE(10180)); t15632; });
(void)({ const Value t15633 = c2_14272; invoke(t15633, NM(188), SITE(10181), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14278, NM(942), SITE(10182)))) {
{
(void)({ const double t15634 = Jmax(0.075, (1.5 / num(m3_14276->v))); set(c2_14272, NM(189), Value(t15634), SITE(10183)); t15634; });
(void)({ const Value t15636 = ({ const Value t15635 = get(o_14277, NM(942), SITE(10184)); truthy(t15635) ? t15635 : get(o_14277, NM(49), SITE(10185)); }); set(c2_14272, NM(185), t15636, SITE(10186)); t15636; });
(void)({ const Value t15637 = c2_14272; ({ const Value t15638[] = {get(q2_14278, NM(942), SITE(10187))}; invoke(t15637, NM(190), SITE(10188), t15638, uint32_t(1)); }); });
}
}
if (truthy(see3_14287)) {
(void)({ const Value t15639[] = {c2_14272, see3_14287, m3_14276->v, o_14277}; call(G.eye_1327, undefined, t15639, uint32_t(4)); });
}
if (truthy(get(q2_14278, NM(926), SITE(10189)))) {
{
(void)({ const double t15640 = Jmax(w_14279, 0.03); set(c2_14272, NM(189), Value(t15640), SITE(10190)); t15640; });
(void)({ const Value t15642 = ({ const Value t15641 = get(o_14277, NM(942), SITE(10191)); truthy(t15641) ? t15641 : get(o_14277, NM(49), SITE(10192)); }); set(c2_14272, NM(185), t15642, SITE(10193)); t15642; });
(void)({ const Value t15643 = c2_14272; ({ const Value t15644[] = {get(q2_14278, NM(926), SITE(10194))}; invoke(t15643, NM(190), SITE(10195), t15644, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t15645 = get(q2_14278, NM(940), SITE(10196)); !truthy(t15645) ? t15645 : get(o_14277, NM(940), SITE(10197)); }))) {
{
(void)({ const Value t15646 = get(o_14277, NM(940), SITE(10198)); set(c2_14272, NM(27), t15646, SITE(10199)); t15646; });
(void)({ const Value t15647 = c2_14272; invoke(t15647, NM(186), SITE(10200), nullptr, uint32_t(0)); });
(void)({ const Value t15648 = c2_14272; ({ const Value t15649[] = {element(get(q2_14278, NM(940), SITE(10201)), 0.0), element(get(q2_14278, NM(940), SITE(10202)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_14276->v)))), Value(0.0), Value(G.TAU19_1314)}; invoke(t15648, NM(202), SITE(10203), t15649, uint32_t(5)); }); });
(void)({ const Value t15650 = c2_14272; invoke(t15650, NM(188), SITE(10204), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_14277, NM(801), SITE(10205)))) {
{
const Value t15655 = listOf(({ const Value t15652 = q2_14278; Value t15651 = get(t15652, NM(995), SITE(10206)); if (!truthy(t15651)) { t15651 = ({ const Value t15653[] = {({ const Value t15654 = get(q2_14278, NM(996), SITE(10208)); truthy(t15654) ? t15654 : TX(2); })}; call(G.dome_1319, undefined, t15653, uint32_t(1)); }); set(t15652, NM(995), t15651, SITE(10207)); } t15651; })); Value X_14316 = element(t15655, 0.0); Value Y_14317 = element(t15655, 1.0); Value R5_14318 = element(t15655, 2.0);
(void)({ const Value t15656 = c2_14272; invoke(t15656, NM(186), SITE(10209), nullptr, uint32_t(0)); });
(void)({ const Value t15657 = c2_14272; ({ const Value t15658[] = {X_14316, Y_14317, R5_14318, Value(0.0), Value(G.TAU19_1314)}; invoke(t15657, NM(202), SITE(10210), t15658, uint32_t(5)); }); });
(void)({ const Value t15659 = TX(865); set(c2_14272, NM(27), t15659, SITE(10211)); t15659; });
(void)({ const Value t15660 = c2_14272; invoke(t15660, NM(188), SITE(10212), nullptr, uint32_t(0)); });
(void)({ const Value t15661 = TX(673); set(c2_14272, NM(185), t15661, SITE(10213)); t15661; });
(void)({ const double t15662 = Jmax(0.011, (0.8 / num(m3_14276->v))); set(c2_14272, NM(189), Value(t15662), SITE(10214)); t15662; });
(void)({ const Value t15663 = c2_14272; invoke(t15663, NM(190), SITE(10215), nullptr, uint32_t(0)); });
if (big4_14281) {
{
(void)({ const Value t15664 = c2_14272; invoke(t15664, NM(186), SITE(10216), nullptr, uint32_t(0)); });
(void)({ const Value t15665 = c2_14272; ({ const Value t15666[] = {X_14316, Y_14317, Value((num(R5_14318) * 0.8)), Value(1.75), Value(2.65)}; invoke(t15665, NM(202), SITE(10217), t15666, uint32_t(5)); }); });
(void)({ const Value t15667 = TX(674); set(c2_14272, NM(185), t15667, SITE(10218)); t15667; });
(void)({ const double t15668 = Jmax(0.014, (0.9 / num(m3_14276->v))); set(c2_14272, NM(189), Value(t15668), SITE(10219)); t15668; });
(void)({ const Value t15669 = c2_14272; invoke(t15669, NM(190), SITE(10220), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15670 = c2_14272; invoke(t15670, NM(40), SITE(10221), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_14277, NM(920), SITE(10222)))) {
(void)({ const Value t15671 = c2_14272; invoke(t15671, NM(40), SITE(10223), nullptr, uint32_t(0)); });
}
(void)({ const Value t15672 = c2_14272; invoke(t15672, NM(40), SITE(10224), nullptr, uint32_t(0)); });
return undefined;
}
Value w978(const Call& c) { (void)c;  return Value(f978(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 37626
Value w995(const Call& c) { (void)c;   const Value c2_14417 = c.fn->held_()[0];   
return ({ const Value t15903 = c2_14417; invoke(t15903, NM(188), SITE(10381), nullptr, uint32_t(0)); });
}
// function 38274
Value w1031(const Call& c) { (void)c;   const Value x_14672 = c.fn->held_()[0]; const double w_14674 = num(c.fn->held_()[1]);  Value y_14675 = c[0]; 
return listed({listed({x_14672, y_14675}), listed({add(x_14672, Value(w_14674)), y_14675})});
}
// function 39168
Value w1094(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_15040 = c.fn->held_()[0]; const Value K_15038 = c.fn->held_()[1]; const Value i_15039 = c.fn->held_()[2]; const bool m3_15043 = truthy(c.fn->held_()[3]); const Value x_15042 = c.fn->held_()[4];  Value p_15045 = c[0]; Value n3_15046 = c[1]; 
return ({ const Value t17357 = B13_15040; ({ const Value t17358[] = {({ const Value t17362 = ({ const Value t17359[] = {get(K_15038, NM(157), SITE(11332)), get(i_15039, NM(78), SITE(11333)), p_15045}; call(G.moneyAt_360, undefined, t17359, uint32_t(3)); }); !t17362.none() ? t17362 : ({ const Value t17360 = (m3_15043 ? Value((num(p_15045) * 1.9)) : p_15045); ({ const Value t17361[] = {Value(2.0)}; invoke(t17360, NM(201), SITE(11334), t17361, uint32_t(1)); }); }); }), x_15042, Value((4.55 - (num(n3_15046) * 0.72))), Value(0.62), ({ const Value t17363 = K_15038; ({ const Value t17364[] = {(truthy(n3_15046) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t17363, NM(268), SITE(11335), t17364, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t17357, NM(39), SITE(11336), t17358, uint32_t(7)); }); });
}
// P16 39667
Value f1097(Value X2_15067, double h4_15068, Value zz_15069, Value K_15047, Value i_15048) { 
return listed({({ const Value t17394 = K_15047; ({ const Value t17395[] = {add(get(i_15048, NM(78), SITE(11368)), X2_15067), zz_15069}; invoke(t17394, NM(328), SITE(11369), t17395, uint32_t(2)); }); }), ({ const Value t17396 = K_15047; ({ const Value t17397[] = {add(({ const Value t17398 = get(K_15047, NM(157), SITE(11370)); ({ const Value t17399[] = {add(get(i_15048, NM(78), SITE(11371)), X2_15067)}; invoke(t17398, NM(42), SITE(11372), t17399, uint32_t(1)); }); }), Value(h4_15068)), zz_15069}; invoke(t17396, NM(329), SITE(11373), t17397, uint32_t(2)); }); })});
}
// function 40314
Value w1160(const Call& c) { (void)c;   const Value S37_15369 = c.fn->held_()[0];  Value a2_15375 = c[0]; Value i_15376 = c[1]; 
return ({ const Value t18311 = a2_15375; ({ const Value t18312[] = {Value(({ Value t18313 = add(get(S37_15369, NM(7), SITE(11850)), Value(2.4)); (num(t18313) - (num(i_15376) * 1.5)); })), get(a2_15375, NM(146), SITE(11851)), made(SHAPE(229), {Value(0.95)})}; invoke(t18311, NM(1065), SITE(11852), t18312, uint32_t(3)); }); });
}
// function 40592
static Sleeper g1217(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15486 = c[0]; 
Value o_15487 = ({ const Value t18907 = S37_15486; ({ const Value t18908[] = {TX(1100), TX(13)}; invoke(t18907, NM(1067), SITE(12240), t18908, uint32_t(2)); }); }); Value h4_15488 = ({ const Value t18909 = S37_15486; ({ const Value t18910[] = {TX(1326), o_15487, made(SHAPE(244), {({ const Value t18911 = S37_15486; ({ const Value t18912[] = {TX(1327), TX(1328), TX(1329)}; invoke(t18911, NM(1066), SITE(12241), t18912, uint32_t(3)); }); }), TX(1330)})}; invoke(t18909, NM(1068), SITE(12242), t18910, uint32_t(3)); }); });
(void)({ const double t18913 = (-1.6); set(h4_15488, NM(1083), Value(t18913), SITE(12243)); t18913; });
(void)(co_await Each{({ const Value t18914 = o_15487; ({ const Value t18915[] = {add(get(S37_15486, NM(7), SITE(12244)), Value(1.8)), get(S37_15486, NM(146), SITE(12245)), made(SHAPE(229), {Value(1.0)})}; invoke(t18914, NM(1065), SITE(12246), t18915, uint32_t(3)); }); })});
(void)({ const double t18916 = (-1.0); set(o_15487, NM(152), Value(t18916), SITE(12247)); t18916; });
Value b_15489 = ({ const Value t18917 = S37_15486; ({ const Value t18918[] = {TX(1331), add(get(S37_15486, NM(7), SITE(12248)), Value(0.9)), Value((num(get(S37_15486, NM(146), SITE(12249))) - 0.05))}; invoke(t18917, NM(688), SITE(12250), t18918, uint32_t(3)); }); });
(void)({ const Value t18919 = S37_15486; ({ const Value t18920[] = {TX(1332), Value((-22.0)), b_15489}; invoke(t18919, NM(1051), SITE(12251), t18920, uint32_t(3)); }); });
(void)({ const bool t18921 = true; set(h4_15488, NM(1070), Value(t18921), SITE(12252)); t18921; });
(void)(co_await Each{({ const Value t18922 = h4_15488; ({ const Value t18923[] = {Value((num(get(S37_15486, NM(7), SITE(12253))) - 0.35)), Value((num(get(S37_15486, NM(146), SITE(12254))) - 0.08)), made(SHAPE(229), {Value(0.7)})}; invoke(t18922, NM(1065), SITE(12255), t18923, uint32_t(3)); }); })});
(void)({ const double t18924 = 1.0; set(h4_15488, NM(152), Value(t18924), SITE(12256)); t18924; });
(void)({ const double t18925 = 1.0; set(h4_15488, NM(919), Value(t18925), SITE(12257)); t18925; });
(void)(co_await Each{({ const Value t18926 = o_15487; ({ const Value t18927[] = {TX(1103), ({ const Value t18928 = S37_15486; ({ const Value t18929[] = {Value(8.0), Value(14.0)}; invoke(t18928, NM(153), SITE(12258), t18929, uint32_t(2)); }); })}; invoke(t18926, NM(1069), SITE(12259), t18927, uint32_t(2)); }); })});
if (truthy(({ const Value t18930 = S37_15486; ({ const Value t18931[] = {Value(0.6)}; invoke(t18930, NM(259), SITE(12260), t18931, uint32_t(1)); }); }))) {
(void)({ const Value t18932 = S37_15486; ({ const Value t18933[] = {TX(1326), Value((-14.0)), h4_15488}; invoke(t18932, NM(1051), SITE(12261), t18933, uint32_t(3)); }); });
}
(void)({ const double t18934 = 0.0; set(h4_15488, NM(919), Value(t18934), SITE(12262)); t18934; });
if (truthy(({ const Value t18935 = S37_15486; ({ const Value t18936[] = {Value(0.5)}; invoke(t18935, NM(259), SITE(12263), t18936, uint32_t(1)); }); }))) {
{
Value p_15490 = ({ const Value t18937 = S37_15486; ({ const Value t18938[] = {TX(29), Value((num(get(h4_15488, NM(7), SITE(12264))) - 1.0)), get(S37_15486, NM(146), SITE(12265)), Value(160.0), made(SHAPE(245), {Value(2.2)})}; invoke(t18937, NM(1078), SITE(12266), t18938, uint32_t(5)); }); });
(void)({ p_15490; undefined; });
(void)({ const Value t18939 = S37_15486; ({ const Value t18940[] = {TX(1333), Value((-26.0)), h4_15488}; invoke(t18939, NM(1051), SITE(12267), t18940, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18941 = o_15487; ({ const Value t18942[] = {TX(1131), Value(2.0)}; invoke(t18941, NM(1069), SITE(12268), t18942, uint32_t(2)); }); })});
}
}
(void)({ const bool t18943 = true; set(b_15489, NM(1073), Value(t18943), SITE(12269)); t18943; });
(void)({ const bool t18944 = false; set(h4_15488, NM(1070), Value(t18944), SITE(12270)); t18944; });
(void)(co_await Each{({ const Value t18945 = o_15487; ({ const Value t18946[] = {Value(1.0), made(SHAPE(229), {Value(1.0)})}; invoke(t18945, NM(585), SITE(12271), t18946, uint32_t(2)); }); })});
co_return undefined;
}
Value w1217(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1217(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41219
static Sleeper g1323(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15702 = c[0]; 
Value v_15703 = (co_await Each{({ const Value t20251 = S37_15702; ({ const Value t20252[] = {made(SHAPE(237), {TX(1281), TX(1399), Value((num(({ const Value t20253 = get(get(S37_15702, NM(1074), SITE(13194)), NM(1008), SITE(13195)); !t20253.none() ? t20253 : Value(0.0); })) - 5.0))})}; invoke(t20251, NM(1075), SITE(13196), t20252, uint32_t(1)); }); })});
if (!truthy(v_15703)) {
co_return undefined;
}
(void)({ const Value t20254 = S37_15702; ({ const Value t20255[] = {TX(1400), Value((-14.0)), v_15703}; invoke(t20254, NM(1051), SITE(13197), t20255, uint32_t(3)); }); });
Value l_15704 = Value(array());
{ Box* i_15705 = box(Value(0.0));
for (bool t20256 = false;; t20256 = true) { if (t20256) { i_15705 = box(i_15705->v); (i_15705->v = Value((num(i_15705->v) + 1.0)));
 } if (!less(i_15705->v, Value(6.0), 0)) break;
{
(void)({ const Value t20257 = l_15704; ({ const Value t20258[] = {({ const Value t20259 = v_15703; ({ const Value t20260[] = {({ const Value t20261 = S37_15702; ({ const Value t20262[] = {TX(1013), TX(1236), TX(1236), TX(1059), TX(40)}; invoke(t20261, NM(1066), SITE(13198), t20262, uint32_t(5)); }); }), Value((0.4 + (num(i_15705->v) * 0.15)))}; invoke(t20259, NM(585), SITE(13199), t20260, uint32_t(2)); }); })}; invoke(t20257, NM(2), SITE(13200), t20258, uint32_t(1)); }); });
Value a2_15706 = element(l_15704, i_15705->v);
(void)({ const Value t20263 = S37_15702; ({ const Value t20264[] = {({ const Value t20265 = Value(function(w1324, "", 0, {a2_15706, v_15703, Value(reinterpret_cast<uint64_t>(i_15705), 0), S37_15702}, 0)); call(t20265, undefined, nullptr, uint32_t(0)); })}; invoke(t20263, NM(348), SITE(13201), t20264, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20266 = S37_15702; ({ const Value t20267[] = {Value(0.9)}; invoke(t20266, NM(1004), SITE(13202), t20267, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t20268 = S37_15702; ({ const Value t20269[] = {Value(24.0)}; invoke(t20268, NM(1004), SITE(13203), t20269, uint32_t(1)); }); })});
(void)({ const Value t20270 = S37_15702; ({ const Value t20271[] = {TX(1401), Value((-14.0)), v_15703}; invoke(t20270, NM(1051), SITE(13204), t20271, uint32_t(3)); }); });
for (Walk t20272(l_15704); t20272.next();) { Value a2_15707 = t20272.now();
(void)({ const Value t20273 = S37_15702; ({ const Value t20274[] = {({ const Value t20275 = v_15703; ({ const Value t20276[] = {a2_15707, Value(0.6)}; invoke(t20275, NM(1076), SITE(13205), t20276, uint32_t(2)); }); })}; invoke(t20273, NM(348), SITE(13206), t20274, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t20277 = S37_15702; ({ const Value t20278[] = {Value(function(w1325, "", 0, {l_15704}, 2)), Value(60.0)}; invoke(t20277, NM(1080), SITE(13207), t20278, uint32_t(2)); }); })});
(void)({ const Value t20279 = v_15703; invoke(t20279, NM(1077), SITE(13208), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20280 = S37_15702; ({ const Value t20281[] = {Value(1.4)}; invoke(t20280, NM(1004), SITE(13209), t20281, uint32_t(1)); }); })});
(void)({ const Value t20282 = v_15703; invoke(t20282, NM(1078), SITE(13210), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1323(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1323(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41558
Value w1375(const Call& c) { (void)c;     Value b_15816 = c[0]; 
return ({ const Value t21067 = b_15816; ({ const Value t21068[] = {TX(1073), Value(2.5)}; invoke(t21067, NM(1069), SITE(13682), t21068, uint32_t(2)); }); });
}
// function 43746
static Sleeper g1628(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16474 = c[0]; 
Value a2_16475 = ({ const Value t25684 = S37_16474; ({ const Value t25685[] = {({ const Value t25686 = S37_16474; ({ const Value t25687[] = {TX(40), TX(1062), TX(1236)}; invoke(t25686, NM(1066), SITE(16757), t25687, uint32_t(3)); }); }), TX(13)}; invoke(t25684, NM(1067), SITE(16758), t25685, uint32_t(2)); }); });
(void)({ const Value t25688 = TX(1331); set(a2_16475, NM(58), t25688, SITE(16759)); t25688; });
(void)(co_await Each{({ const Value t25689 = a2_16475; ({ const Value t25690[] = {Value((num(get(S37_16474, NM(7), SITE(16760))) - 1.4)), get(S37_16474, NM(146), SITE(16761)), G.slow2_1506}; invoke(t25689, NM(1065), SITE(16762), t25690, uint32_t(3)); }); })});
{ double i_16477 = 0.0;
for (; (i_16477 < 3.0); (i_16477 = (i_16477 + 1.0))) {
{
(void)(co_await Each{({ const Value t25692 = a2_16475; ({ const Value t25693[] = {TX(1129), ({ const Value t25694 = S37_16474; ({ const Value t25695[] = {Value(3.0), Value(5.0)}; invoke(t25694, NM(153), SITE(16763), t25695, uint32_t(2)); }); })}; invoke(t25692, NM(1069), SITE(16764), t25693, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25696 = a2_16475; ({ const Value t25697[] = {TX(1023), Value(2.4)}; invoke(t25696, NM(1069), SITE(16765), t25697, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25698 = a2_16475; ({ const Value t25699[] = {({ Value t25702 = get(a2_16475, NM(7), SITE(16766)); add(t25702, ({ const Value t25700 = S37_16474; ({ const Value t25701[] = {Value(0.7), Value(1.2)}; invoke(t25700, NM(153), SITE(16767), t25701, uint32_t(2)); }); })); }), get(S37_16474, NM(146), SITE(16768)), G.slow2_1506}; invoke(t25698, NM(1065), SITE(16769), t25699, uint32_t(3)); }); })});
}
} }
Value b_16476 = ({ const Value t25703 = S37_16474; ({ const Value t25704[] = {TX(1293), TX(9)}; invoke(t25703, NM(1067), SITE(16770), t25704, uint32_t(2)); }); });
(void)({ const Value t25705 = ({ 0.0; undefined; }); set(b_16476, NM(58), t25705, SITE(16771)); t25705; });
(void)(co_await Each{({ const Value t25706 = b_16476; ({ const Value t25707[] = {add(get(a2_16475, NM(7), SITE(16772)), Value(1.1)), get(S37_16474, NM(146), SITE(16773)), G.slow2_1506}; invoke(t25706, NM(1065), SITE(16774), t25707, uint32_t(3)); }); })});
(void)({ const double t25708 = (-1.0); set(b_16476, NM(152), Value(t25708), SITE(16775)); t25708; });
(void)({ const double t25709 = 1.0; set(a2_16475, NM(152), Value(t25709), SITE(16776)); t25709; });
(void)(co_await Each{({ const Value t25710 = S37_16474; ({ const Value t25711[] = {({ const Value t25712 = a2_16475; ({ const Value t25713[] = {TX(1269), Value(4.0)}; invoke(t25712, NM(1069), SITE(16777), t25713, uint32_t(2)); }); }), ({ const Value t25714 = b_16476; ({ const Value t25715[] = {TX(230), Value(4.0)}; invoke(t25714, NM(1069), SITE(16778), t25715, uint32_t(2)); }); })}; invoke(t25710, NM(305), SITE(16779), t25711, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25716 = b_16476; ({ const Value t25717[] = {TX(1130), Value(1.6)}; invoke(t25716, NM(1069), SITE(16780), t25717, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25718 = S37_16474; ({ const Value t25719[] = {({ const Value t25720 = a2_16475; ({ const Value t25721[] = {Value(1.0), G.slow2_1506}; invoke(t25720, NM(585), SITE(16781), t25721, uint32_t(2)); }); }), ({ const Value t25722 = b_16476; ({ const Value t25723[] = {Value(1.0), G.slow2_1506}; invoke(t25722, NM(585), SITE(16782), t25723, uint32_t(2)); }); })}; invoke(t25718, NM(305), SITE(16783), t25719, uint32_t(2)); }); })});
co_return undefined;
}
Value w1628(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1628(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ahead 45784
Value w1739(const Call& c) { Globals& G = *now_; (void)c;     Value L3_16868 = c[0]; Value a2_16869 = c[1]; Value X_16870 = c[2]; Value Z6_16871 = c[3]; Value step4_16872 = c[4]; Value t27591 = c[5]; if (t27591.undef()) t27591 = Value(object()); const Value t27592 = t27591; needObject(t27592); Value t27593 = get(t27592, NM(375), SITE(18042)); if (t27593.undef()) t27593 = Value(1.0); Value thin2_16873 = t27593; Value t27594 = get(t27592, NM(1008), SITE(18043)); if (t27594.undef()) t27594 = Value(false); Value door4_16874 = t27594; Value t27595 = get(t27592, NM(1127), SITE(18044)); if (t27595.undef()) t27595 = Value(false); Value ghost2_16875 = t27595; 
double dx_16876 = (num(X_16870) - num(get(a2_16869, NM(7), SITE(18045)))); double dz_16877 = (num(Z6_16871) - num(get(a2_16869, NM(146), SITE(18046)))); Value D10_16878 = ({ const Value t27597 = ({ const Value t27596[] = {Value(dx_16876), Value(dz_16877)}; call(G.hypot4_1534, undefined, t27596, uint32_t(2)); }); truthy(t27597) ? t27597 : Value(0.000001); }); double ux_16879 = (dx_16876 / num(D10_16878)); double uz_16880 = (dz_16877 / num(D10_16878)); const Value t27599 = listOf(({ const Value t27598 = f1723(a2_16869); truthy(t27598) ? t27598 : listed({Value(0.2), Value(0.15)}); })); Value w_16881 = element(t27599, 0.0); Value d_16882 = element(t27599, 1.0); Value near13_16883 = Value(array()); bool rest5_16884 = equal(({ Value t27601; t27601 = ({ const Value t27602 = get(L3_16868, NM(1074), SITE(18047)); if (t27602.none()) goto L27600; get(t27602, NM(57), SITE(18048)); }); L27600: t27601; }), TX(42));
if (!truthy(ghost2_16875)) {
for (Walk t27603(f1735(L3_16868)); t27603.next();) { Value b_16894 = t27603.now();
{
Value o_16895 = get(b_16894, NM(134), SITE(18049));
if (truthy(({ const bool t27607 = equal(o_16895, a2_16869); t27607 ? Value(t27607) : ({ const Value t27606 = ({ const Value t27605 = get(o_16895, NM(1101), SITE(18050)); !truthy(t27605) ? t27605 : Value(({ Value t27604 = get(o_16895, NM(1101), SITE(18051)); equal(t27604, get(a2_16869, NM(1101), SITE(18052))); })); }); !truthy(t27606) ? t27606 : Value(!truthy(get(a2_16869, NM(1070), SITE(18053)))); }); }))) {
continue;
}
Value mine5_16896 = ({ const Value t27608[] = {a2_16869, o_16895}; call(G.own4_1543, undefined, t27608, uint32_t(2)); });
if (truthy(({ const Value t27620 = ({ const Value t27617 = ({ const Value t27615 = ({ const Value t27613 = ({ const Value t27609 = mine5_16896; !truthy(t27609) ? t27609 : get(o_16895, NM(1081), SITE(18054)); }); !truthy(t27613) ? t27613 : ({ const Value t27612 = ({ const Value t27610 = G.WHEELS2_1539; ({ const Value t27611[] = {get(o_16895, NM(1081), SITE(18055))}; invoke(t27610, NM(58), SITE(18056), t27611, uint32_t(1)); }); }); truthy(t27612) ? t27612 : get(o_16895, NM(1115), SITE(18057)); }); }); truthy(t27615) ? t27615 : Value((({ Value t27614 = get(o_16895, NM(7), SITE(18058)); (num(t27614) - num(get(a2_16869, NM(7), SITE(18059)))); }) > 3.0)); }); truthy(t27617) ? t27617 : Value((({ Value t27616 = get(a2_16869, NM(7), SITE(18060)); (num(t27616) - num(get(o_16895, NM(7), SITE(18061)))); }) > 3.0)); }); truthy(t27620) ? t27620 : Value(less(({ const Value t27618[] = {Value(({ Value t27619 = get(o_16895, NM(146), SITE(18062)); (num(t27619) - num(get(a2_16869, NM(146), SITE(18063)))); }))}; call(G.abs6_1531, undefined, t27618, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W9_16897 = (num(({ Value t27621 = add(w_16881, get(b_16894, NM(4), SITE(18064))); add(t27621, Value((truthy(mine5_16896) ? 0.02 : G.AIR4_1542))); })) * num(thin2_16873)); double G17_16898 = (num(({ Value t27622 = add(d_16882, get(b_16894, NM(253), SITE(18065))); add(t27622, Value((truthy(mine5_16896) ? 0.03 : G.AIR4_1542))); })) * num(thin2_16873));
if (truthy(({ const Value t27623 = mine5_16896; !truthy(t27623) ? t27623 : Value(!truthy(get(o_16895, NM(1081), SITE(18066)))); }))) {
{
(void)(W9_16897 = (W9_16897 * 0.86));
(void)(G17_16898 = (G17_16898 * 0.86));
}
}
Value goal_16899 = ({ const Value t27624[] = {X_16870, Z6_16871, b_16894, get(o_16895, NM(7), SITE(18067)), get(o_16895, NM(146), SITE(18068)), Value(W9_16897), Value(G17_16898)}; call(G.deep_1544, undefined, t27624, uint32_t(7)); });
if (less(goal_16899, Value(1.05), 0)) {
{
double k_16902 = std::sqrt((num(goal_16899) / 1.08));
if ((k_16902 < 0.25)) {
continue;
}
(void)(W9_16897 = (W9_16897 * k_16902));
(void)(G17_16898 = (G17_16898 * k_16902));
}
}
Value now4_16900 = ({ const Value t27625[] = {get(a2_16869, NM(7), SITE(18069)), get(a2_16869, NM(146), SITE(18070)), b_16894, get(o_16895, NM(7), SITE(18071)), get(o_16895, NM(146), SITE(18072)), Value(W9_16897), Value(G17_16898)}; call(G.deep_1544, undefined, t27625, uint32_t(7)); });
Value v2_16901 = (truthy(({ const bool t27627 = ({ Value t27626 = get(o_16895, NM(149), SITE(18074)); equal(t27626, ({ 0.0; undefined; })); }); t27627 ? Value(t27627) : get(o_16895, NM(1081), SITE(18075)); })) ? null : get(o_16895, NM(1128), SITE(18073)));
(void)({ const Value t27628 = near13_16883; ({ const Value t27629[] = {listed({get(o_16895, NM(7), SITE(18076)), get(o_16895, NM(146), SITE(18077)), Value(W9_16897), Value(G17_16898), now4_16900, v2_16901})}; invoke(t27628, NM(2), SITE(18078), t27629, uint32_t(1)); }); });
}
}
}
for (Walk t27630(({ const Value t27631 = L3_16868; invoke(t27631, NM(1125), SITE(18079), nullptr, uint32_t(0)); })); t27630.next();) { Value s2_16903 = t27630.now();
{
if ((({ Value t27634 = ({ const Value t27632[] = {Value(({ Value t27633 = get(s2_16903, NM(7), SITE(18080)); (num(t27633) - num(get(a2_16869, NM(7), SITE(18081)))); }))}; call(G.abs6_1531, undefined, t27632, uint32_t(1)); }); less(t27634, add(Value(3.0), get(s2_16903, NM(4), SITE(18082))), 1); }) || ({ Value t27637 = ({ const Value t27635[] = {Value(({ Value t27636 = get(s2_16903, NM(146), SITE(18083)); (num(t27636) - num(get(a2_16869, NM(146), SITE(18084)))); }))}; call(G.abs6_1531, undefined, t27635, uint32_t(1)); }); less(t27637, add(Value(2.5), get(s2_16903, NM(253), SITE(18085))), 1); }))) {
continue;
}
Value W9_16904 = ({ Value t27638 = get(s2_16903, NM(4), SITE(18086)); add(t27638, Value(((num(w_16881) * 0.85) * num(thin2_16873)))); }); Value G17_16905 = ({ Value t27639 = get(s2_16903, NM(253), SITE(18087)); add(t27639, Value(((num(d_16882) * 0.85) * num(thin2_16873)))); });
if (truthy(({ const bool t27640 = equal(get(s2_16903, NM(65), SITE(18088)), TX(1000)); t27640 ? Value(t27640) : door4_16874; }))) {
{
if (truthy(door4_16874)) {
continue;
}
}
}
if ((less(({ const Value t27641[] = {Value((num(X_16870) - num(get(s2_16903, NM(7), SITE(18089)))))}; call(G.abs6_1531, undefined, t27641, uint32_t(1)); }), W9_16904, 0) && less(({ const Value t27642[] = {Value((num(Z6_16871) - num(get(s2_16903, NM(146), SITE(18090)))))}; call(G.abs6_1531, undefined, t27642, uint32_t(1)); }), G17_16905, 0))) {
{
if (!equal(get(s2_16903, NM(65), SITE(18091)), TX(1000))) {
continue;
}
}
}
(void)({ const Value t27643 = near13_16883; ({ const Value t27644[] = {listed({get(s2_16903, NM(7), SITE(18092)), get(s2_16903, NM(146), SITE(18093)), W9_16904, G17_16905, Value(0.0), null, Value(((less(({ const Value t27645[] = {Value(({ Value t27646 = get(a2_16869, NM(7), SITE(18094)); (num(t27646) - num(get(s2_16903, NM(7), SITE(18095)))); }))}; call(G.abs6_1531, undefined, t27645, uint32_t(1)); }), W9_16904, 0) && less(({ const Value t27647[] = {Value(({ Value t27648 = get(a2_16869, NM(146), SITE(18096)); (num(t27648) - num(get(s2_16903, NM(146), SITE(18097)))); }))}; call(G.abs6_1531, undefined, t27647, uint32_t(1)); }), G17_16905, 0)) ? 2.0 : 1.0))})}; invoke(t27643, NM(2), SITE(18098), t27644, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near13_16883, SITE(18099)))) {
{
(void)({ const double t27649 = 0.0; set(a2_16869, NM(123), Value(t27649), SITE(18100)); t27649; });
return listed({Value(ux_16879), Value(uz_16880), Value(0.0)});
}
}

Value v_16886 = ({ const Value t27650 = get(step4_16872, NM(194), SITE(18101)); truthy(t27650) ? t27650 : Value(1.2); }); double lo_16887 = (rest5_16884 ? 9.6 : 9.7); Value hi_16888 = ({ const Value t27651[] = {Value((rest5_16884 ? 28.0 : 24.32)), get(a2_16869, NM(146), SITE(18102)), Z6_16871}; call(G.max7_1533, undefined, t27651, uint32_t(3)); }); Value last4_16889 = ({ const Value t27652 = get(a2_16869, NM(123), SITE(18103)); truthy(t27652) ? t27652 : Value(0.0); }); Value order3_16890 = (truthy(last4_16889) ? ({ Arr* t27653 = array(3); t27653->push(Value(0.0)); spread(t27653, ({ const Value t27654 = G.TRY_1547; ({ const Value t27655[] = {Value(function(w1741, "", 1, {last4_16889}, 2))}; invoke(t27654, NM(53), SITE(18104), t27655, uint32_t(1)); }); })); spread(t27653, ({ const Value t27656 = G.TRY_1547; ({ const Value t27657[] = {Value(function(w1742, "", 1, {last4_16889}, 2))}; invoke(t27656, NM(53), SITE(18105), t27657, uint32_t(1)); }); })); Value{t27653}; }) : G.TRY_1547);
Value R5_16892 = ({ const bool t27661 = (!rest5_16884 && !truthy(door4_16874)); !t27661 ? Value(t27661) : ({ Value t27659; t27659 = ({ const Value t27660 = get(L3_16868, NM(1074), SITE(18106)); if (t27660.none()) goto L27658; get(t27660, NM(451), SITE(18107)); }); L27658: t27659; }); });
for (Walk t27662(order3_16890); t27662.next();) { Value q2_16921 = t27662.now();
{
Value c2_16922 = ({ const Value t27663[] = {q2_16921}; call(G.cos7_1536, undefined, t27663, uint32_t(1)); }); double s2_16923 = (-num(({ const Value t27664[] = {q2_16921}; call(G.sin7_1535, undefined, t27664, uint32_t(1)); }))); double vx_16924 = ((ux_16879 * num(c2_16922)) - (uz_16880 * s2_16923)); double vz_16925 = ((ux_16879 * s2_16923) + (uz_16880 * num(c2_16922)));
bool ok2_16926 = true;
for (Walk t27665(G.FAR4_1548); t27665.next();) { Value f3_16927 = t27665.now();
{
Value r_16928 = ({ const Value t27666[] = {f3_16927, D10_16878}; call(G.min7_1532, undefined, t27666, uint32_t(2)); });
if (truthy(({ const Value t27667 = q2_16921; !truthy(t27667) ? t27667 : Value(less(f3_16927, Value(0.8), 1)); }))) {
break;
}
Value px3_16929 = ({ Value t27668 = get(a2_16869, NM(7), SITE(18108)); add(t27668, Value((vx_16924 * num(r_16928)))); }); Value pz_16930 = ({ Value t27669 = get(a2_16869, NM(146), SITE(18109)); add(t27669, Value((vz_16925 * num(r_16928)))); });
if (truthy(({ const Value t27672 = ({ const Value t27671 = f1744(px3_16929, pz_16930, R5_16892, L3_16868); !truthy(t27671) ? t27671 : Value(!truthy(({ Value t27670 = get(a2_16869, NM(7), SITE(18110)); f1744(t27670, get(a2_16869, NM(146), SITE(18111)), R5_16892, L3_16868); }))); }); !truthy(t27672) ? t27672 : Value(!truthy(f1744(X_16870, Z6_16871, R5_16892, L3_16868))); }))) {
{
(void)(ok2_16926 = false);
break;
}
}
if ((((less(pz_16930, Value(lo_16887), 0) && less(pz_16930, get(a2_16869, NM(146), SITE(18112)), 0)) || (less(pz_16930, hi_16888, 1) && less(pz_16930, get(a2_16869, NM(146), SITE(18113)), 1))) || !f1740(px3_16929, pz_16930, (num(r_16928) / num(v_16886)), near13_16883, a2_16869))) {
{
(void)(ok2_16926 = false);
break;
}
}
if (truthy(({ const Value t27676 = ({ const Value t27675 = ({ const bool t27673 = !truthy(q2_16921); !t27673 ? Value(t27673) : f1743(px3_16929, pz_16930, L3_16868, w_16881, d_16882); }); !truthy(t27675) ? t27675 : Value(!truthy(({ Value t27674 = get(a2_16869, NM(7), SITE(18114)); f1743(t27674, get(a2_16869, NM(146), SITE(18115)), L3_16868, w_16881, d_16882); }))); }); !truthy(t27676) ? t27676 : Value(!truthy(f1743(X_16870, Z6_16871, L3_16868, w_16881, d_16882))); }))) {
{
(void)(ok2_16926 = false);
break;
}
}
if (truthy(({ const Value t27686 = q2_16921; !truthy(t27686) ? t27686 : ({ const Value t27685 = ({ const Value t27681 = ({ const Value t27677 = L3_16868; ({ const Value t27678[] = {px3_16929, pz_16930, get(a2_16869, NM(7), SITE(18116)), get(a2_16869, NM(146), SITE(18117))}; invoke(t27677, NM(1085), SITE(18118), t27678, uint32_t(4)); }); }); truthy(t27681) ? t27681 : ({ const Value t27679 = L3_16868; ({ const Value t27680[] = {px3_16929, pz_16930}; invoke(t27679, NM(1126), SITE(18119), t27680, uint32_t(2)); }); }); }); truthy(t27685) ? t27685 : ({ const Value t27684 = ({ const Value t27682[] = {L3_16868, px3_16929, pz_16930}; call(G.ours_1546, undefined, t27682, uint32_t(3)); }); !truthy(t27684) ? t27684 : Value(!truthy(({ const Value t27683[] = {L3_16868, get(a2_16869, NM(7), SITE(18120)), get(a2_16869, NM(146), SITE(18121))}; call(G.ours_1546, undefined, t27683, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_16926 = false);
break;
}
}
if (equal(r_16928, D10_16878)) {
break;
}
}
}
if (ok2_16926) {
{
(void)({ const Value t27690 = (truthy(q2_16921) ? Value(Jsign(num(q2_16921))) : (truthy(({ const Value t27689 = last4_16889; !truthy(t27689) ? t27689 : ({ const Value t27687 = near13_16883; ({ const Value t27688[] = {Value(function(w1745, "", 1, {a2_16869}, 2))}; invoke(t27687, NM(56), SITE(18122), t27688, uint32_t(1)); }); }); })) ? last4_16889 : Value(0.0))); set(a2_16869, NM(123), t27690, SITE(18123)); t27690; });
return listed({Value(vx_16924), Value(vz_16925), q2_16921});
}
}
}
}
return null;
}
// function 52181
Value w1851(const Call& c) { (void)c;     Value d_18250 = c[0]; 
return ({ Value t30272 = ({ const Value t30270 = d_18250; invoke(t30270, NM(1306), SITE(19876), nullptr, uint32_t(0)); }); add(t30272, Value((num(({ const Value t30271 = d_18250; invoke(t30271, NM(1307), SITE(19877), nullptr, uint32_t(0)); })) / 60.0))); });
}
// pace 52183
Value f1852(Value world_18251, Value kind3_18252, Value t_18253) { Globals& G = *now_; 
if (!equal(kind3_18252, Value(4.0))) {
return ({ const Value t30273 = element(G.RATES_1747, kind3_18252); !t30273.none() ? t30273 : Value(1.0); });
}
double day17_18254 = std::floor((num(t_18253) / 24.0)); double h4_18255 = (num(t_18253) - (day17_18254 * 24.0)); Value m3_18256 = ({ const Value t30274 = G.SUNS_1748; ({ const Value t30275[] = {world_18251}; invoke(t30274, NM(203), SITE(19878), t30275, uint32_t(1)); }); }); const Value t30281 = listOf((equal(({ Value t30279; t30279 = ({ const Value t30280 = m3_18256; if (t30280.none()) goto L30278; get(t30280, NM(298), SITE(19880)); }); L30278: t30279; }), Value(day17_18254)) ? get(m3_18256, NM(210), SITE(19879)) : ({ const Value t30276 = Value(function(w1853, "", 1, {world_18251, Value(day17_18254)}, 2)); ({ const Value t30277[] = {f1847(world_18251, day17_18254, 2.0)}; call(t30276, undefined, t30277, uint32_t(1)); }); }))); Value a2_18257 = element(t30281, 0.0); Value b_18258 = element(t30281, 1.0);
if ((equal(a2_18257, null) || equal(b_18258, null))) {
return Value(72.0);
}
Value night11_18259 = add(Value((24.0 - num(b_18258))), a2_18257);
return Value(((less(Value(h4_18255), b_18258, 1) || less(Value(h4_18255), a2_18257, 0)) ? (num(night11_18259) * 6.0) : 30.0));
}
// holes2 56355
Value f1975(double w_19109, Value a2_19110, Value b_19111, Value smear_19071, Value A_3_19089) { Globals& G = *now_; 
Value l_19112 = Value(array());
if (less(smear_19071, Value(5.0), 0)) {
{
{ double j_19113 = std::floor((num(a2_19110) / G.CELL7_1613));
for (; less(Value(({ double t32009 = j_19113; (t32009 * G.CELL7_1613); })), b_19111, 0); (j_19113 = (j_19113 + 1.0))) {
for (Walk t32010(({ const Value t32011 = A_3_19089; ({ const Value t32012[] = {Value(j_19113), Value(w_19109)}; invoke(t32011, NM(1346), SITE(20878), t32012, uint32_t(2)); }); })); t32010.next();) { Value g_19114 = t32010.now();
if ((less(element(g_19114, 1.0), a2_19110, 1) && less(element(g_19114, 0.0), b_19111, 0))) {
(void)({ const Value t32013 = l_19112; ({ const Value t32014[] = {g_19114}; invoke(t32013, NM(2), SITE(20879), t32014, uint32_t(1)); }); });
}
}
} }
}
}
return l_19112;
}
// function 56466
Value w2005(const Call& c) { (void)c;     Value q2_19204 = c[0]; 
return Value((f2004(q2_19204) && f2002(q2_19204)));
}
// function 56511
Value w2025(const Call& c) { (void)c;     Value q2_19250 = c[0]; 
return Value((f2014(q2_19250) - 0.5));
}
// arrows 56568
Value f2032(Value K_19275, Value R5_19276, Value col_19277, Value at15_19278) { Globals& G = *now_; 
const Value t32180 = K_19275; needObject(t32180); Value c2_19279 = get(t32180, NM(167), SITE(20982)); Value PX_19280 = get(t32180, NM(328), SITE(20983)); Value PY_19281 = get(t32180, NM(329), SITE(20984)); Value world_19282 = get(t32180, NM(157), SITE(20985)); Value css12_19283 = get(t32180, NM(268), SITE(20986)); Value smear_19284 = get(t32180, NM(403), SITE(20987)); Value H6_19285 = get(world_19282, NM(42), SITE(20988));
if (less(smear_19284, Value(6.0), 1)) {
return undefined;
}
for (Walk t32181(({ const Value t32182 = world_19282; ({ const Value t32183[] = {Value((num(get(R5_19276, NM(155), SITE(20989))) - 200.0)), add(get(R5_19276, NM(156), SITE(20990)), Value(60.0))}; invoke(t32182, NM(437), SITE(20991), t32183, uint32_t(2)); }); })); t32181.next();) { Value e_19286 = t32181.now();
{
if ((less(get(e_19286, NM(152), SITE(20992)), Value(0.0), 0) || !({ Value t32184 = get(e_19286, NM(80), SITE(20993)); less(t32184, get(e_19286, NM(139), SITE(20994)), 0); }))) {
continue;
}
for (Walk t32185(listed({Value(150.0), Value(100.0), Value(55.0)})); t32185.next();) { Value d_19287 = t32185.now();
{
double X_19288 = (num(get(e_19286, NM(78), SITE(20995))) - num(d_19287));
if (((X_19288 < (num(get(R5_19276, NM(155), SITE(20996))) - 8.0)) || less(Value(X_19288), add(get(R5_19276, NM(156), SITE(20997)), Value(2.0)), 1))) {
continue;
}
double z_19289 = ({ double t32187 = G.OURS_265; (t32187 + ({ double t32186 = G.LANE_264; (t32186 * (num(get(e_19286, NM(139), SITE(20998))) - 1.0)); })); }); Value p_19290 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at15_19278; undefined; });
(void)({ const Value t32188 = c2_19279; invoke(t32188, NM(186), SITE(20999), nullptr, uint32_t(0)); });
(void)({ const Value t32189 = p_19290; ({ const Value t32190[] = {Value(function(w2033, "", 2, {c2_19279, PX_19280, Value(X_19288), Value(z_19289), PY_19281, H6_19285}, 2))}; invoke(t32189, NM(21), SITE(21000), t32190, uint32_t(1)); }); });
(void)({ const Value t32191 = c2_19279; invoke(t32191, NM(191), SITE(21001), nullptr, uint32_t(0)); });
(void)({ const Value t32193 = ({ const Value t32192[] = {col_19277, Value((0.8 / (1.0 + (num(smear_19284) * 0.4))))}; call(css12_19283, undefined, t32192, uint32_t(2)); }); set(c2_19279, NM(27), t32193, SITE(21002)); t32193; });
(void)({ const Value t32194 = c2_19279; invoke(t32194, NM(188), SITE(21003), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// laneSign 56664
Value f2041(Value K_19369, Value e_19370, Value board10_19371, Value txt_19372, Value z_19373) { Globals& G = *now_; 
const Value t32333 = K_19369; needObject(t32333); Value c2_19374 = get(t32333, NM(167), SITE(21106)); Value css12_19375 = get(t32333, NM(268), SITE(21107)); Value mixc17_19376 = get(t32333, NM(269), SITE(21108)); Value L3_19377 = get(t32333, NM(198), SITE(21109)); Value WHITE34_19378 = get(t32333, NM(1165), SITE(21110)); Value PX_19379 = get(t32333, NM(328), SITE(21111)); Value box10_19380 = get(t32333, NM(84), SITE(21112)); Value right_19381 = get(t32333, NM(332), SITE(21113)); bool US3_19382 = equal(get(get(get(K_19369, NM(157), SITE(21114)), NM(79), SITE(21115)), NM(1353), SITE(21116)), TX(658)); double A3_19383 = ({ Value t32334 = get(e_19370, NM(139), SITE(21117)); Jmax(num(t32334), num(get(e_19370, NM(80), SITE(21118)))); }); bool less2_19384 = ({ Value t32335 = get(e_19370, NM(80), SITE(21119)); less(t32335, get(e_19370, NM(139), SITE(21120)), 0); }); bool miles_19385 = equal(get(get(K_19369, NM(159), SITE(21121)), NM(1012), SITE(21122)), TX(999));
for (Walk t32336((less2_19384 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t32336.next();) { Value d_19386 = t32336.now();
{
double X_19387 = (num(get(e_19370, NM(78), SITE(21123))) - num(d_19386)); Value x_19388 = ({ const Value t32337[] = {Value(X_19387), z_19373}; call(PX_19379, undefined, t32337, uint32_t(2)); });
if ((less(x_19388, Value((num(get(box10_19380, NM(7), SITE(21124))) - 60.0)), 0) || less(x_19388, add(right_19381, Value(60.0)), 1))) {
continue;
}
Value lum2_19389 = ({ const Value t32338[] = {Value(({ double t32340 = (0.55 + (0.45 * (1.0 - num(get(L3_19377, NM(357), SITE(21125)))))); (t32340 + (0.4 * num(({ const Value t32339 = get(K_19369, NM(1354), SITE(21126)); truthy(t32339) ? t32339 : Value(0.0); })))); }))}; call(G.clamp11_1896, undefined, t32338, uint32_t(1)); }); const Value t32346 = listOf(({ const Value t32341[] = {Value(X_19387), z_19373, Value(1.8), Value((US3_19382 ? 12.0 : 28.0)), Value((US3_19382 ? 12.0 : 34.0)), ({ const Value t32342[] = {(US3_19382 ? ({ const Value t32343[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_19389}; call(mixc17_19376, undefined, t32343, uint32_t(3)); }) : ({ const Value t32344[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_19389}; call(mixc17_19376, undefined, t32344, uint32_t(3)); }))}; call(css12_19375, undefined, t32342, uint32_t(1)); }), ({ const Value t32345[] = {(US3_19382 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE34_19378), Value(0.85)}; call(css12_19375, undefined, t32345, uint32_t(2)); })}; call(board10_19371, undefined, t32341, uint32_t(7)); })); Value cx_19390 = element(t32346, 0.0); Value cy_19391 = element(t32346, 1.0); Value ink2_19392 = ({ const Value t32347[] = {(US3_19382 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE34_19378), Value(0.95)}; call(css12_19375, undefined, t32347, uint32_t(2)); }); double w_19393 = (US3_19382 ? 5.0 : 6.0); double top3_19394 = (num(cy_19391) - (US3_19382 ? 9.0 : 13.0)); Value bot_19395 = add(cy_19391, Value((US3_19382 ? 9.0 : 7.0)));
if (US3_19382) {
{
(void)({ const Value t32348 = c2_19374; invoke(t32348, NM(186), SITE(21127), nullptr, uint32_t(0)); });
for (Walk t32349(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t32349.next();) { const Value t32350 = listOf(t32349.now()); Value i_19396 = element(t32350, 0.0); Value j_19397 = element(t32350, 1.0);
(void)({ const Value t32351 = c2_19374; ({ const Value t32352[] = {add(cx_19390, Value((num(i_19396) * 17.5))), add(cy_19391, Value((num(j_19397) * 17.5)))}; invoke(t32351, NM(192), SITE(21128), t32352, uint32_t(2)); }); });
}
(void)({ const Value t32353 = c2_19374; invoke(t32353, NM(191), SITE(21129), nullptr, uint32_t(0)); });
(void)({ const Value t32356 = ({ const Value t32354[] = {({ const Value t32355[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_19389}; call(mixc17_19376, undefined, t32355, uint32_t(3)); })}; call(css12_19375, undefined, t32354, uint32_t(1)); }); set(c2_19374, NM(27), t32356, SITE(21130)); t32356; });
(void)({ const Value t32357 = c2_19374; invoke(t32357, NM(188), SITE(21131), nullptr, uint32_t(0)); });
(void)({ const Value t32359 = ({ const Value t32358[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css12_19375, undefined, t32358, uint32_t(2)); }); set(c2_19374, NM(185), t32359, SITE(21132)); t32359; });
(void)({ const double t32360 = 1.0; set(c2_19374, NM(189), Value(t32360), SITE(21133)); t32360; });
(void)({ const Value t32361 = c2_19374; invoke(t32361, NM(190), SITE(21134), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t32362 = ink2_19392; set(c2_19374, NM(185), t32362, SITE(21135)); t32362; });
(void)({ const double t32363 = 1.7; set(c2_19374, NM(189), Value(t32363), SITE(21136)); t32363; });
(void)({ const Value t32364 = c2_19374; invoke(t32364, NM(186), SITE(21137), nullptr, uint32_t(0)); });
{ double l_19398 = 0.0;
for (; (l_19398 < A3_19383); (l_19398 = (l_19398 + 1.0))) {
{
Value x02_19399 = add(cx_19390, Value(((l_19398 - ((A3_19383 - 1.0) / 2.0)) * w_19393))); bool gone2_19400 = (l_19398 == 0.0);
if (!gone2_19400) {
{
(void)({ const Value t32366 = c2_19374; ({ const Value t32367[] = {x02_19399, bot_19395}; invoke(t32366, NM(193), SITE(21138), t32367, uint32_t(2)); }); });
(void)({ const Value t32368 = c2_19374; ({ const Value t32369[] = {x02_19399, Value(top3_19394)}; invoke(t32368, NM(192), SITE(21139), t32369, uint32_t(2)); }); });
(void)({ const Value t32370 = c2_19374; ({ const Value t32371[] = {Value((num(x02_19399) - 2.0)), Value((top3_19394 + 3.0))}; invoke(t32370, NM(193), SITE(21140), t32371, uint32_t(2)); }); });
(void)({ const Value t32372 = c2_19374; ({ const Value t32373[] = {x02_19399, Value(top3_19394)}; invoke(t32372, NM(192), SITE(21141), t32373, uint32_t(2)); }); });
(void)({ const Value t32374 = c2_19374; ({ const Value t32375[] = {add(x02_19399, Value(2.0)), Value((top3_19394 + 3.0))}; invoke(t32374, NM(192), SITE(21142), t32375, uint32_t(2)); }); });
}
} else {
if (less2_19384) {
{
(void)({ const Value t32376 = c2_19374; ({ const Value t32377[] = {x02_19399, bot_19395}; invoke(t32376, NM(193), SITE(21143), t32377, uint32_t(2)); }); });
(void)({ const Value t32378 = c2_19374; ({ const Value t32379[] = {x02_19399, cy_19391}; invoke(t32378, NM(192), SITE(21144), t32379, uint32_t(2)); }); });
(void)({ const Value t32380 = c2_19374; ({ const Value t32381[] = {add(x02_19399, Value((w_19393 * 0.8))), Value((num(cy_19391) - 4.0))}; invoke(t32380, NM(192), SITE(21145), t32381, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t32382 = c2_19374; ({ const Value t32383[] = {add(x02_19399, Value((w_19393 * 0.8))), Value((num(bot_19395) - 3.0))}; invoke(t32382, NM(193), SITE(21146), t32383, uint32_t(2)); }); });
(void)({ const Value t32384 = c2_19374; ({ const Value t32385[] = {x02_19399, cy_19391}; invoke(t32384, NM(192), SITE(21147), t32385, uint32_t(2)); }); });
(void)({ const Value t32386 = c2_19374; ({ const Value t32387[] = {x02_19399, Value(top3_19394)}; invoke(t32386, NM(192), SITE(21148), t32387, uint32_t(2)); }); });
(void)({ const Value t32388 = c2_19374; ({ const Value t32389[] = {Value((num(x02_19399) - 2.0)), Value((top3_19394 + 3.0))}; invoke(t32388, NM(193), SITE(21149), t32389, uint32_t(2)); }); });
(void)({ const Value t32390 = c2_19374; ({ const Value t32391[] = {x02_19399, Value(top3_19394)}; invoke(t32390, NM(192), SITE(21150), t32391, uint32_t(2)); }); });
(void)({ const Value t32392 = c2_19374; ({ const Value t32393[] = {add(x02_19399, Value(2.0)), Value((top3_19394 + 3.0))}; invoke(t32392, NM(192), SITE(21151), t32393, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t32394 = c2_19374; invoke(t32394, NM(190), SITE(21152), nullptr, uint32_t(0)); });
if (!US3_19382) {
(void)({ const Value t32395[] = {(less2_19384 ? (miles_19385 ? (equal(d_19386, Value(400.0)) ? TX(1858) : TX(1859)) : add(d_19386, TX(1860))) : TX(2)), cx_19390, add(cy_19391, Value(14.4)), ({ const Value t32396[] = {WHITE34_19378, Value(0.95)}; call(css12_19375, undefined, t32396, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_19372, undefined, t32395, uint32_t(6)); });
}
(void)({ const double t32397 = 1.0; set(c2_19374, NM(30), Value(t32397), SITE(21153)); t32397; });
}
}
return undefined;
}
// forest 59585
Value w2143(const Call& c) { Globals& G = *now_; (void)c;   const Value world_19937 = c.fn->held_()[0]; Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* Y_20095 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* B13_20096 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* SP_20037 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* snowy7_20024 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value st4_19938 = c.fn->held_()[17]; Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[18].b);  Value n3_20697 = c[0]; Value z_20698 = c[1]; Value i0_20699 = c[2]; Value N8_20700 = c[3]; Value x02_20701 = c[4]; const Value t35805 = listOf(c[5]); Value lo_20702 = element(t35805, 0.0); Value hi_20703 = element(t35805, 1.0); Value col_20704 = element(t35805, 2.0); 
bool any2_20705 = false;
Value T6_20706 = Value(array()); Value U2_20707 = Value(array());
{ double i_20708 = 0.0;
for (; less(Value(i_20708), N8_20700, 0); (i_20708 = (i_20708 + 1.0))) {
{
Value j_20709 = add(i0_20699, Value(i_20708)); Value q2_20710 = ({ const Value t35807[] = {get(world_19937, NM(144), SITE(23091)), add(Value(760.0), n3_20697), Value((num(j_20709) / 9.0))}; call(G.noise_261, undefined, t35807, uint32_t(3)); }); Value g_20711 = ({ const Value t35808[] = {get(world_19937, NM(144), SITE(23092)), add(Value(770.0), n3_20697), Value((num(j_20709) / 23.0))}; call(G.noise_261, undefined, t35808, uint32_t(3)); }); double top3_20712 = f2366(({ Value t35810 = add(hi_20703, Value((110.0 * num(q2_20710)))); add(t35810, Value((34.0 * (num(({ const Value t35809[] = {get(world_19937, NM(144), SITE(23093)), Value(772.0), j_20709, n3_20697}; call(G.hash_260, undefined, t35809, uint32_t(4)); })) - 0.5)))); }), z_20698, yh_19968, H0_19965, f3_19956, dz_19948);
(void)({ double t35813 = i_20708; ({ const double t35812 = ({ Value t35811 = element(Y_20095->v, i_20708); Jmax(num(t35811), Jmin(top3_20712, num(element(B13_20096->v, i_20708)))); }); put(T6_20706, Value(t35813), Value(t35812)); t35812; }); });
(void)({ double t35826 = i_20708; ({ const double t35825 = ({ Value t35824 = element(T6_20706, i_20708); Jmax(num(t35824), num(({ Value t35823 = element(T6_20706, i_20708); add(t35823, Value(({ double t35822 = ({ double t35820 = ({ double t35819 = f2366(Value(({ Value t35818 = ({ Value t35816 = add(lo_20702, Value((46.0 * num(({ const Value t35814[] = {get(world_19937, NM(144), SITE(23094)), add(Value(774.0), n3_20697), Value((num(j_20709) / 5.3))}; call(G.noise_261, undefined, t35814, uint32_t(3)); }))))); add(t35816, Value((22.0 * (num(({ const Value t35815[] = {get(world_19937, NM(144), SITE(23095)), Value(775.0), j_20709, n3_20697}; call(G.hash_260, undefined, t35815, uint32_t(4)); })) - 0.5)))); }); Jmax(num(t35818), num(({ Value t35817 = add(f2144((((num(j_20709) * G.STEP7_1985) * num(z_20698)) / num(f3_19956->v)), world_19937), Value(14.0)); add(t35817, Value((60.0 * num(g_20711)))); }))); })), z_20698, yh_19968, H0_19965, f3_19956, dz_19948); Jmin(t35819, num(element(B13_20096->v, i_20708))); }); (t35820 - num(element(T6_20706, i_20708))); }); (t35822 * (1.0 - num(({ const Value t35821[] = {g_20711, Value(0.1), Value(0.55)}; call(G.ease_259, undefined, t35821, uint32_t(3)); })))); }))); }))); }); put(U2_20707, Value(t35826), Value(t35825)); t35825; }); });
if (({ Value t35827 = element(U2_20707, i_20708); less(t35827, add(element(T6_20706, i_20708), Value(1.0)), 1); })) {
(void)(any2_20705 = true);
}
}
} }
if (!any2_20705) {
return undefined;
}
(void)({ const Value t35828 = c2_19935->v; invoke(t35828, NM(186), SITE(23096), nullptr, uint32_t(0)); });
{ double i_20713 = 0.0;
for (; less(Value(i_20713), N8_20700, 0); (i_20713 = (i_20713 + 1.0))) {
{
Value x_20714 = add(x02_20701, Value(({ double t35830 = i_20713; (t35830 * num(SP_20037->v)); }))); bool on13_20715 = ({ Value t35831 = element(U2_20707, i_20713); less(t35831, add(element(T6_20706, i_20713), Value(1.5)), 1); }); Value j_20716 = add(i0_20699, Value(i_20713));
if (!truthy(i_20713)) {
{
(void)({ const Value t35832 = c2_19935->v; ({ const Value t35833[] = {x_20714, element(T6_20706, i_20713)}; invoke(t35832, NM(193), SITE(23097), t35833, uint32_t(2)); }); });
continue;
}
}
if ((on13_20715 && ({ Value t35834 = element(U2_20707, (i_20713 - 1.0)); less(t35834, add(element(T6_20706, (i_20713 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t35835 = c2_19935->v; ({ const Value t35836[] = {Value((num(x_20714) - ({ Value t35838 = SP_20037->v; (num(t35838) * (0.3 + (0.4 * num(({ const Value t35837[] = {get(world_19937, NM(144), SITE(23098)), Value(777.0), j_20716, n3_20697}; call(G.hash_260, undefined, t35837, uint32_t(4)); }))))); }))), Value(({ double t35841 = ((num(({ Value t35839 = element(T6_20706, i_20713); add(t35839, element(T6_20706, (i_20713 - 1.0))); })) / 2.0) - 0.7); (t35841 - (2.1 * num(({ const Value t35840[] = {get(world_19937, NM(144), SITE(23099)), Value(776.0), j_20716, n3_20697}; call(G.hash_260, undefined, t35840, uint32_t(4)); })))); }))}; invoke(t35835, NM(192), SITE(23100), t35836, uint32_t(2)); }); });
}
(void)({ const Value t35842 = c2_19935->v; ({ const Value t35843[] = {x_20714, Value(({ Value t35845 = element(T6_20706, i_20713); (num(t35845) - (on13_20715 ? (0.7 * num(({ const Value t35844[] = {get(world_19937, NM(144), SITE(23101)), Value(778.0), j_20716, n3_20697}; call(G.hash_260, undefined, t35844, uint32_t(4)); }))) : 0.0)); }))}; invoke(t35842, NM(192), SITE(23102), t35843, uint32_t(2)); }); });
}
} }
{ double i_20717 = (num(N8_20700) - 1.0);
for (; (i_20717 >= 0.0); (i_20717 = (i_20717 - 1.0))) {
(void)({ const Value t35847 = c2_19935->v; ({ const Value t35848[] = {add(x02_20701, Value(({ double t35849 = i_20717; (t35849 * num(SP_20037->v)); }))), element(U2_20707, i_20717)}; invoke(t35847, NM(192), SITE(23103), t35848, uint32_t(2)); }); });
} }
(void)({ const Value t35850 = c2_19935->v; invoke(t35850, NM(191), SITE(23104), nullptr, uint32_t(0)); });
(void)({ Value t35855 = c2_19935->v; ({ const Value t35854 = ({ const Value t35851[] = {f2386(z_20698, f2382(({ const Value t35852 = L3_19992->v; ({ const Value t35853[] = {col_20704}; invoke(t35852, NM(302), SITE(23105), t35853, uint32_t(1)); }); }), Value(0.5), snowy7_20024, white2_19986), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963), Value(0.9)}; call(G.css2_1915, undefined, t35851, uint32_t(2)); }); set(t35855, NM(27), t35854, SITE(23106)); t35854; }); });
(void)({ const Value t35856 = c2_19935->v; invoke(t35856, NM(188), SITE(23107), nullptr, uint32_t(0)); });
return undefined;
}
// in_ 59758
Value f2161(double u_20843, Value at__20809, Value n3_20787, Value E2_20796, Box* land2_19953, Value b_20792, double turn7_20800, Box* f3_19956, Box* dz_19948, Box* WX_19993, Value FRONT3_20078) { Globals& G = *now_; 
Value p__20844 = f2160(Value(u_20843), n3_20787, E2_20796, land2_19953, b_20792, turn7_20800, f3_19956, dz_19948, WX_19993, FRONT3_20078);
return ({ const Value t36132 = p__20844; !truthy(t36132) ? t36132 : ({ const Value t36130 = get(G.ROCK_1986, NM(210), SITE(23217)); ({ const Value t36131[] = {Value(function(w2162, "", 1, {p__20844}, 2))}; invoke(t36130, NM(56), SITE(23218), t36131, uint32_t(1)); }); }); });
}
// trees3 60019
Value f2182(Value n3_20986, Value z_20987, Box* f3_19956, Box* dz_19948, Box* s2_19958, Box* carX_19966, Value box10_19936, Box* right_19970, Box* smear_20036, Box* WX_19993, Box* land2_19953, Value world_19937, Box* RG_19949, Box* blocked_20085, Value st4_19938, Box* PX_19971, Box* PY_19972, Box* bot_19969, Box* bare6_19983, Box* GOLDS_20021, Box* L3_19992, Box* SUN2_19994, Box* SOFT9_19995, Box* onGround_19998, Box* seaNow_20060, Box* CASTS_19996, Box* LEAFS2_20020, Box* autumn2_19982, Box* c2_19935, Box* tone3_20035, Box* frost_20025, Box* ground5_20028, Box* mo_19942, Box* airy2_20033, Box* sunD_19976, Box* white2_19986, Box* line9_20031, Box* yh_19968, Box* H0_19965, Box* ROW6_19997, Box* snowy7_20024, Box* here3_19963, Box* tunnels_20081, Box* stations_20082, Box* sunX_19977, Box* w_19940) { Globals& G = *now_; 
Value slot_20988 = element(G.SLOT_2024, n3_20986); double m3_20989 = (num(f3_19956->v) / num(add(z_20987, dz_19948->v))); double a2_20990 = std::floor(({ double t36503 = ((num(s2_19958->v) - (((num(carX_19966->v) - num(get(box10_19936, NM(7), SITE(23443)))) + 40.0) / m3_20989)) / num(slot_20988)); (t36503 - (14.0 / num(slot_20988))); })); double b_20991 = std::ceil(({ double t36504 = (num(add(s2_19958->v, Value((((num(right_19970->v) - num(carX_19966->v)) + 40.0) / m3_20989)))) / num(slot_20988)); (t36504 + (14.0 / num(slot_20988))); })); double blur3_20992 = (num(smear_20036->v) * m3_20989); bool close3_20993 = less(z_20987, Value(100.0), 0); Value sets2_20994 = ({ const Value t36506 = G.drawRoad_6752; Value t36505 = get(t36506, NM(1458), SITE(23444)); if (!truthy(t36505)) { t36505 = construct(global(NM(428), SITE(23446)), nullptr, uint32_t(0)); set(t36506, NM(1458), t36505, SITE(23445)); } t36505; }); Value strip5_20995 = (truthy(WX_19993->v) ? get(WX_19993->v, NM(1208), SITE(23447)) : Value(0.0)); Value bald_20996 = ({ const Value t36508 = G.drawRoad_6752; Value t36507 = get(t36508, NM(825), SITE(23448)); if (!truthy(t36507)) { t36507 = construct(global(NM(428), SITE(23450)), nullptr, uint32_t(0)); set(t36508, NM(825), t36507, SITE(23449)); } t36507; });
for (Walk t36509(({ const Value t36510 = sets2_20994; invoke(t36510, NM(1336), SITE(23451), nullptr, uint32_t(0)); })); t36509.next();) { Value q2_21001 = t36509.now();
(void)({ const double t36511 = 0.0; set(q2_21001, NM(55), Value(t36511), SITE(23452)); t36511; });
}
for (Walk t36512(({ const Value t36513 = bald_20996; invoke(t36513, NM(1336), SITE(23453), nullptr, uint32_t(0)); })); t36512.next();) { Value q2_21002 = t36512.now();
(void)({ const double t36514 = 0.0; set(q2_21002, NM(55), Value(t36514), SITE(23454)); t36514; });
}
bool any2_20997 = false;
Value wood4_20998 = element(({ const Value t36516 = land2_19953->v; Value t36515 = get(t36516, NM(1047), SITE(23455)); if (!truthy(t36515)) { t36515 = ({ const Value t36517 = G.Z3_1984; ({ const Value t36518[] = {Value(function(w2183, "", 0, {}, 2))}; invoke(t36517, NM(16), SITE(23457), t36518, uint32_t(1)); }); }); set(t36516, NM(1047), t36515, SITE(23456)); } t36515; }), n3_20986); Value grow3_20999 = Value(function(w2184, "grow3", 1, {world_19937, n3_20986, slot_20988, Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(close3_20993), z_20987, Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(blocked_20085), 0), Value(reinterpret_cast<uint64_t>(tunnels_20081), 0), Value(reinterpret_cast<uint64_t>(stations_20082), 0)}, 2));
if (truthy(get(st4_19938, NM(1459), SITE(23458)))) {
return grow3_20999;
}
if (truthy(WX_19993->v)) {
{
(void)({ const double t36519 = m3_20989; set(WX_19993->v, NM(1420), Value(t36519), SITE(23459)); t36519; });
(void)({ const Value t36520 = f2365(s2_19958->v, z_20987, carX_19966, s2_19958, f3_19956, dz_19948); set(WX_19993->v, NM(624), t36520, SITE(23460)); t36520; });
}
}
{ double i_21019 = a2_20990;
for (; (i_21019 <= b_20991); (i_21019 = (i_21019 + 1.0))) {
{
double at15_21020 = double(i32(i_21019) & i32(511.0));
if (({ Value t36522 = element(get(wood4_20998, NM(148), SITE(23461)), at15_21020); !equal(t36522, Value(i_21019)); })) {
{
(void)({ Value t36524 = get(wood4_20998, NM(148), SITE(23462)); ({ const double t36523 = i_21019; put(t36524, Value(at15_21020), Value(t36523)); t36523; }); });
(void)({ Value t36526 = get(wood4_20998, NM(194), SITE(23463)); ({ const Value t36525 = f2184(Value(i_21019), world_19937, n3_20986, slot_20988, RG_19949, close3_20993, z_20987, land2_19953, blocked_20085, tunnels_20081, stations_20082); put(t36526, Value(at15_21020), t36525); t36525; }); });
}
}
Value o_21021 = element(get(wood4_20998, NM(194), SITE(23464)), at15_21020);
if (!truthy(o_21021)) {
continue;
}
if (!equal(get(o_21021, NM(208), SITE(23465)), f3_19956->v)) {
{
(void)({ const Value t36527 = f3_19956->v; set(o_21021, NM(208), t36527, SITE(23466)); t36527; });
(void)({ const double t36532 = ({ Value t36531 = get(o_21021, NM(227), SITE(23467)); Jmin(num(t36531), num(({ const Value t36528 = land2_19953->v; ({ const Value t36529[] = {n3_20986, f3_19956->v, Value(({ double t36530 = (num(get(o_21021, NM(122), SITE(23468))) * num(f3_19956->v)); (t36530 / (G.STEP7_1985 * num(z_20987))); }))}; invoke(t36528, NM(1417), SITE(23469), t36529, uint32_t(3)); }); }))); }); set(o_21021, NM(215), Value(t36532), SITE(23470)); t36532; });
}
}
const Value t36533 = o_21021; needObject(t36533); Value X_21022 = get(t36533, NM(122), SITE(23471)); Value name_21023 = get(t36533, NM(65), SITE(23472)); Value j_21024 = get(t36533, NM(387), SITE(23473)); Value H6_21025 = get(o_21021, NM(215), SITE(23474)); double tall2_21026 = (num(get(o_21021, NM(460), SITE(23475))) * m3_20989); Value l_21027 = ({ const Value t36536 = ({ const bool t36535 = (tall2_21026 > 40.0); !t36535 ? Value(t36535) : ({ Value t36534 = G.SHAPES2_2021; element(t36534, add(name_21023, TX(136))); }); }); truthy(t36536) ? t36536 : element(G.SHAPES2_2021, name_21023); }); Value sh3_21028 = element(l_21027, std::floor(({ Value t36537 = get(o_21021, NM(1066), SITE(23476)); (num(t36537) * num(lengthOf(l_21027, SITE(23477)))); }))); Value px3_21029 = f2365(X_21022, z_20987, carX_19966, s2_19958, f3_19956, dz_19948); double py2_21030 = (f2366(H6_21025, z_20987, yh_19968, H0_19965, f3_19956, dz_19948) + 1.5);
if (((less(Value((py2_21030 - tall2_21026)), bot_19969->v, 1) || less(px3_21029, Value((num(get(box10_19936, NM(7), SITE(23478))) - tall2_21026)), 0)) || less(px3_21029, add(right_19970->v, Value(tall2_21026)), 1))) {
continue;
}
Value lost2_21031 = (truthy(({ const Value t36541 = ({ const bool t36540 = (less(strip5_20995, Value(0.0), 1) && less(bare6_19983->v, Value(0.5), 2)); !t36540 ? Value(t36540) : element(GOLDS_20021->v, name_21023); }); !truthy(t36541) ? t36541 : Value(!equal(name_21023, TX(115))); })) ? ({ const Value t36538[] = {Value(((num(strip5_20995) - (0.8 * num(({ const Value t36539[] = {get(world_19937, NM(144), SITE(23479)), Value(598.0), Value(i_21019)}; call(G.hash_260, undefined, t36539, uint32_t(3)); })))) / 0.16))}; call(G.clamp4_256, undefined, t36538, uint32_t(1)); }) : Value(0.0)); double b2_21032 = (less(lost2_21031, Value(0.0), 1) ? Jround((num(lost2_21031) * 10.0)) : 0.0);
(void)(any2_20997 = true);
if (truthy(({ const double t36542 = b2_21032; !truthy(t36542) ? Value(t36542) : Value(less(z_20987, Value(500.0), 0)); }))) {
{
Value q3_21035 = ({ const Value t36543 = bald_20996; ({ const Value t36544[] = {name_21023}; invoke(t36543, NM(203), SITE(23480), t36544, uint32_t(1)); }); });
if (!truthy(q3_21035)) {
(void)({ const Value t36545 = bald_20996; ({ const Value t36546[] = {name_21023, (q3_21035 = Value(array()))}; invoke(t36545, NM(206), SITE(23481), t36546, uint32_t(2)); }); });
}
(void)({ const Value t36547 = q3_21035; ({ const Value t36548[] = {sh3_21028, px3_21029, Value(py2_21030), Value(tall2_21026), Value(i_21019)}; invoke(t36547, NM(2), SITE(23482), t36548, uint32_t(5)); }); });
}
}
if (((b2_21032 > 9.0) && less(z_20987, Value(500.0), 0))) {
continue;
}
Value key7_21033 = add(name_21023, ({ const Value t36549 = global(NM(1460), SITE(23483)); ({ const Value t36550[] = {add(add(Value(48.0), j_21024), Value((3.0 * b2_21032)))}; invoke(t36549, NM(1461), SITE(23484), t36550, uint32_t(1)); }); }));
Value q2_21034 = ({ const Value t36551 = sets2_20994; ({ const Value t36552[] = {key7_21033}; invoke(t36551, NM(203), SITE(23485), t36552, uint32_t(1)); }); });
if (!truthy(q2_21034)) {
(void)({ const Value t36553 = sets2_20994; ({ const Value t36554[] = {key7_21033, (q2_21034 = Value(array()))}; invoke(t36553, NM(206), SITE(23486), t36554, uint32_t(2)); }); });
}
(void)({ const Value t36555 = q2_21034; ({ const Value t36556[] = {({ const Value t36561 = ({ const Value t36560 = ({ const bool t36558 = less(Value(tall2_21026), ({ const Value t36557 = get(sh3_21028, NM(1462), SITE(23487)); truthy(t36557) ? t36557 : Value(11.0); }), 0); !t36558 ? Value(t36558) : get(sh3_21028, NM(368), SITE(23488)); }); truthy(t36560) ? t36560 : ({ const bool t36559 = (tall2_21026 < 62.0); !t36559 ? Value(t36559) : get(sh3_21028, NM(624), SITE(23489)); }); }); truthy(t36561) ? t36561 : sh3_21028; }), px3_21029, Value(py2_21030), Value(tall2_21026), Value(i_21019)}; invoke(t36555, NM(2), SITE(23490), t36556, uint32_t(5)); }); });
}
} }
if (!any2_20997) {
return f2179(n3_20986, z_20987, CASTS_19996, c2_19935, ROW6_19997, L3_19992, SUN2_19994, SOFT9_19995, PX_19971, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965);
}
Value stems_21000 = get(get(world_19937, NM(79), SITE(23491)), NM(1046), SITE(23492));
if (((less(get(L3_19992->v, NM(297), SITE(23493)), Value(0.02), 1) && less(z_20987, Value(700.0), 0)) && !truthy(get(st4_19938, NM(1382), SITE(23494))))) {
for (Walk t36562(({ const Value t36563 = sets2_20994; invoke(t36563, NM(1336), SITE(23495), nullptr, uint32_t(0)); })); t36562.next();) { Value l_21036 = t36562.now();
{ double i_21037 = 0.0;
for (; ({ double t36565 = i_21037; less(Value(t36565), lengthOf(l_21036, SITE(23496)), 0); }); (void)(i_21037 = (i_21037 + 5.0))) {
{
Value T6_21038 = element(l_21036, (i_21037 + 3.0)); Value o_21039 = ({ Value t36566 = get(wood4_20998, NM(194), SITE(23497)); element(t36566, double(i32(num(element(l_21036, (i_21037 + 4.0)))) & i32(511.0))); });
if (less(T6_21038, Value(3.0), 1)) {
{
Value k2_21040 = ({ Value t36570 = f76(element(l_21036, i_21037)); double t36571 = (7.0 - num(dz_19948->v)); double t36572 = (truthy(({ const Value t36567 = seaNow_20060->v; !truthy(t36567) ? t36567 : Value(less(z_20987, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f82(SUN2_19994->v, SOFT9_19995->v, o_21039, onGround_19998->v, z_20987, T6_21038, m3_20989, t36570, t36571, t36572, (truthy(({ const Value t36569 = ({ const bool t36568 = less(bare6_19983->v, Value(0.5), 1); !t36568 ? Value(t36568) : element(GOLDS_20021->v, get(o_21039, NM(65), SITE(23498))); }); !truthy(t36569) ? t36569 : Value(!equal(get(o_21039, NM(65), SITE(23499)), TX(115))); })) ? 0.55 : 1.0)); });
(void)({ const Value t36573 = CASTS_19996->v; ({ const Value t36574[] = {made(SHAPE(17), {get(k2_21040, NM(226), SITE(23500)), get(k2_21040, NM(76), SITE(23501))})}; invoke(t36573, NM(2), SITE(23502), t36574, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f2179(n3_20986, z_20987, CASTS_19996, c2_19935, ROW6_19997, L3_19992, SUN2_19994, SOFT9_19995, PX_19971, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965);
for (Walk t36575(bald_20996); t36575.next();) { const Value t36576 = listOf(t36575.now()); Value name_21041 = element(t36576, 0.0); Value l_21042 = element(t36576, 1.0);
if (truthy(lengthOf(l_21042, SITE(23503)))) {
(void)f2207(l_21042, name_21041, z_20987, blur3_20992, tone3_20035, L3_19992, c2_19935, WX_19993, frost_20025, ground5_20028, snowy7_20024, white2_19986, airy2_20033, st4_19938, here3_19963);
}
}
for (Walk t36577(sets2_20994); t36577.next();) { const Value t36578 = listOf(t36577.now()); Value key7_21043 = element(t36578, 0.0); Value l_21044 = element(t36578, 1.0);
{
if (!truthy(lengthOf(l_21044, SITE(23504)))) {
continue;
}
Value name_21045 = ({ const Value t36579 = key7_21043; ({ const Value t36580[] = {Value(0.0), Value((-1.0))}; invoke(t36579, NM(237), SITE(23505), t36580, uint32_t(2)); }); }); double code_21046 = (num(({ const Value t36581 = key7_21043; ({ const Value t36582[] = {Value((num(lengthOf(key7_21043, SITE(23506))) - 1.0))}; invoke(t36581, NM(178), SITE(23507), t36582, uint32_t(1)); }); })) - 48.0); double j_21047 = Jmod(code_21046, 3.0); double thin2_21048 = (1.0 - (double(i32((code_21046 / 3.0)) | i32(0.0)) * (less(z_20987, Value(500.0), 0) ? 0.1 : 0.07))); Value g_21049 = element(GOLDS_20021->v, name_21045); Value base10_21050 = ({ const Value t36583 = element(LEAFS2_20020->v, name_21045); truthy(t36583) ? t36583 : get(LEAFS2_20020->v, NM(15), SITE(23508)); }); Value naked_21051 = ({ const Value t36592 = ({ const Value t36591 = g_21049; !truthy(t36591) ? t36591 : ({ const bool t36590 = less(bare6_19983->v, Value(0.5), 1); t36590 ? Value(t36590) : ({ const Value t36589 = get(get(world_19937, NM(79), SITE(23509)), NM(1384), SITE(23510)); !truthy(t36589) ? t36589 : Value((({ Value t36588 = ({ const Value t36584 = global(NM(14), SITE(23511)); ({ Arr* t36585 = array(1); spread(t36585, base10_21050); const Value t36585r = invoke(t36584, NM(256), SITE(23512), t36585->a, uint32_t(t36585->n)); keep(t36585); t36585r; }); }); (num(t36588) - num(({ const Value t36586 = global(NM(14), SITE(23513)); ({ Arr* t36587 = array(1); spread(t36587, base10_21050); const Value t36587r = invoke(t36586, NM(257), SITE(23514), t36587->a, uint32_t(t36587->n)); keep(t36587); t36587r; }); }))); }) < 32.0)); }); }); }); !truthy(t36592) ? t36592 : Value(!equal(name_21045, TX(115))); }); Value leaf4_21052 = (truthy(g_21049) ? ({ const Value t36593[] = {({ const Value t36594[] = {base10_21050, g_21049, Value((num(autumn2_19982->v) * (0.35 + (0.32 * j_21047))))}; call(G.mixc2_1916, undefined, t36594, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_19983->v) * 0.8))}; call(G.mixc2_1916, undefined, t36593, uint32_t(3)); }) : base10_21050); double u_21053 = (0.86 + (0.14 * j_21047)); Value day17_21054 = ({ const Value t36595 = L3_19992->v; ({ const Value t36596[] = {listed({Value((num(element(leaf4_21052, 0.0)) * u_21053)), Value((num(element(leaf4_21052, 1.0)) * u_21053)), Value((num(element(leaf4_21052, 2.0)) * u_21053))})}; invoke(t36595, NM(302), SITE(23515), t36596, uint32_t(1)); }); });
if (truthy(({ const Value t36597 = naked_21051; !truthy(t36597) ? t36597 : Value(less(z_20987, Value(500.0), 0)); }))) {
{
(void)f2207(l_21044, name_21045, z_20987, blur3_20992, tone3_20035, L3_19992, c2_19935, WX_19993, frost_20025, ground5_20028, snowy7_20024, white2_19986, airy2_20033, st4_19938, here3_19963);
continue;
}
}
(void)({ const double t36598 = thin2_21048; set(c2_19935->v, NM(30), Value(t36598), SITE(23516)); t36598; });
Value paint4_21055 = ({ const Value t36599[] = {f2386(z_20987, f2382((truthy(naked_21051) ? ({ const Value t36600[] = {day17_21054, ground5_20028->v, Value(0.35)}; call(G.mixc2_1916, undefined, t36600, uint32_t(3)); }) : day17_21054), Value(0.45), snowy7_20024, white2_19986), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963), get(L3_19992->v, NM(79), SITE(23517)), Value((0.5 * (1.0 - num(get(L3_19992->v, NM(298), SITE(23518))))))}; call(G.mixc2_1916, undefined, t36599, uint32_t(3)); }); Value soft9_21056 = (truthy(({ const Value t36603 = mo_19942->v; !truthy(t36603) ? t36603 : Value(less(z_20987, Value(200.0), 0)); })) ? ({ const Value t36601 = mo_19942->v; ({ const Value t36602[] = {Value(m3_20989)}; invoke(t36601, NM(576), SITE(23519), t36602, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_21056, Value(1.5), 1)) {
{
if (truthy(WX_19993->v)) {
(void)(G.BEND_2030 = ({ const Value t36604 = WX_19993->v; ({ const Value t36605[] = {carX_19966->v, Value(0.0), name_21045}; invoke(t36604, NM(470), SITE(23520), t36605, uint32_t(3)); }); }));
}
(void)({ const Value t36606[] = {c2_19935->v, G.css2_1915, G.poly_2031, l_21044, soft9_21056, paint4_21055, name_21045}; call(G.soften_314, undefined, t36606, uint32_t(7)); });
}
} else {
{
double tk_21057 = ((less(z_20987, Value(1200.0), 0) && (blur3_20992 < 12.0)) ? ({ double t36607 = (num(get(L3_19992->v, NM(1366), SITE(23521))) * (1.0 - (blur3_20992 / 12.0))); (t36607 * (1.0 - (0.6 * f2384(z_20987, st4_19938, here3_19963)))); }) : 0.0); bool own10_21058 = less(z_20987, Value(1200.0), 0);
if ((tk_21057 > 0.02)) {
{
(void)f2185(0.0, undefined, c2_19935, l_21044, tk_21057, WX_19993, name_21045, blur3_20992, sunX_19977, w_19940);
(void)({ Value t36614 = c2_19935->v; ({ const Value t36613 = ({ const Value t36608[] = {({ const Value t36609[] = {paint4_21055, ({ const Value t36610[] = {({ const Value t36611 = L3_19992->v; ({ const Value t36612[] = {leaf4_21052}; invoke(t36611, NM(231), SITE(23522), t36612, uint32_t(1)); }); }), get(L3_19992->v, NM(267), SITE(23523)), Value(0.68)}; call(G.mixc2_1916, undefined, t36610, uint32_t(3)); }), Value((0.25 + (0.72 * tk_21057)))}; call(G.mixc2_1916, undefined, t36609, uint32_t(3)); })}; call(G.css2_1915, undefined, t36608, uint32_t(1)); }); set(t36614, NM(27), t36613, SITE(23524)); t36613; }); });
(void)({ const Value t36615[] = {Value(function(w2186, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 2))}; call(G.plain_525, undefined, t36615, uint32_t(1)); });
}
}
(void)({ Value t36620 = c2_19935->v; ({ const Value t36619 = ({ const Value t36616[] = {((tk_21057 > 0.002) ? ({ const Value t36617[] = {paint4_21055, get(L3_19992->v, NM(79), SITE(23525)), Value(((0.5 * tk_21057) * (1.0 - num(({ const Value t36618[] = {Value(std::fabs(num(sunD_19976->v))), Value(0.5), Value(1.4)}; call(G.ease_259, undefined, t36618, uint32_t(3)); })))))}; call(G.mixc2_1916, undefined, t36617, uint32_t(3)); }) : paint4_21055)}; call(G.css2_1915, undefined, t36616, uint32_t(1)); }); set(t36620, NM(27), t36619, SITE(23526)); t36619; }); });
(void)f2185(1.0, Value(!own10_21058), c2_19935, l_21044, tk_21057, WX_19993, name_21045, blur3_20992, sunX_19977, w_19940);
(void)({ const Value t36621[] = {Value(function(w2187, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 2))}; call(G.plain_525, undefined, t36621, uint32_t(1)); });
if (own10_21058) {
{
(void)f2185(2.0, undefined, c2_19935, l_21044, tk_21057, WX_19993, name_21045, blur3_20992, sunX_19977, w_19940);
if (((less(z_20987, Value(700.0), 0) && !truthy(({ const Value t36622 = get(element(l_21044, 0.0), NM(788), SITE(23527)); !truthy(t36622) ? t36622 : Value(less(soft9_21056, Value(1.5), 2)); }))) && !truthy(({ Value t36624; t36624 = ({ const Value t36625 = stems_21000; if (t36625.none()) goto L36623; element(t36625, name_21045); }); L36623: t36624; })))) {
(void)f2185(1.0, undefined, c2_19935, l_21044, tk_21057, WX_19993, name_21045, blur3_20992, sunX_19977, w_19940);
}
}
}
}
}
if (truthy(({ const bool t36626 = ((less(white2_19986->v, Value(0.2), 1) && less(z_20987, Value(300.0), 0)) && (blur3_20992 < 14.0)); !t36626 ? Value(t36626) : get(element(l_21044, 0.0), NM(278), SITE(23528)); }))) {
{
(void)({ Value t36631 = c2_19935->v; ({ const Value t36630 = ({ const Value t36627[] = {({ const Value t36628[] = {get(L3_19992->v, NM(79), SITE(23529)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t36629 = (0.2 + (0.16 * num(get(L3_19992->v, NM(356), SITE(23530))))); (t36629 + (0.64 * num(get(L3_19992->v, NM(298), SITE(23531))))); }))}; call(G.mixc2_1916, undefined, t36628, uint32_t(3)); }), Value((0.85 * num(white2_19986->v)))}; call(G.css2_1915, undefined, t36627, uint32_t(2)); }); set(t36631, NM(27), t36630, SITE(23532)); t36630; }); });
(void)f2191(l_21044, Value(function(w2188, "", 1, {l_21044, Value(reinterpret_cast<uint64_t>(WX_19993), 0), name_21045, Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 2)), undefined, c2_19935);
}
}
if (truthy(({ const Value t36633 = ({ const Value t36632 = get(element(l_21044, 0.0), NM(788), SITE(23533)); !truthy(t36632) ? t36632 : Value(less(z_20987, Value(900.0), 0)); }); !truthy(t36633) ? t36633 : Value(less(soft9_21056, Value(1.5), 2)); }))) {
{
(void)({ Value t36644 = c2_19935->v; ({ const Value t36643 = ({ const Value t36634[] = {({ const Value t36635[] = {f2386(z_20987, ({ const Value t36636 = L3_19992->v; ({ const Value t36637[] = {({ const Value t36641 = ({ Value t36639; t36639 = ({ const Value t36640 = get(get(world_19937, NM(79), SITE(23534)), NM(1047), SITE(23535)); if (t36640.none()) goto L36638; element(t36640, name_21045); }); L36638: t36639; }); truthy(t36641) ? t36641 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t36636, NM(302), SITE(23536), t36637, uint32_t(1)); }); }), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963), get(L3_19992->v, NM(79), SITE(23537)), Value((0.5 * (1.0 - num(get(L3_19992->v, NM(298), SITE(23538))))))}; call(G.mixc2_1916, undefined, t36635, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t36642[] = {Value((blur3_20992 / 20.0))}; call(G.clamp4_256, undefined, t36642, uint32_t(1)); })))))}; call(G.css2_1915, undefined, t36634, uint32_t(2)); }); set(t36644, NM(27), t36643, SITE(23539)); t36643; }); });
(void)({ Value t36648 = Value(function(w2189, "", 1, {l_21044, Value(reinterpret_cast<uint64_t>(WX_19993), 0), name_21045, Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(blur3_20992)}, 2)); f2191(l_21044, t36648, Value((less(z_20987, Value(700.0), 0) && !truthy(({ Value t36646; t36646 = ({ const Value t36647 = stems_21000; if (t36647.none()) goto L36645; element(t36647, name_21045); }); L36645: t36646; })))), c2_19935); });
}
}
if (truthy(({ const Value t36653 = ({ const Value t36652 = ({ Value t36650; t36650 = ({ const Value t36651 = stems_21000; if (t36651.none()) goto L36649; element(t36651, name_21045); }); L36649: t36650; }); !truthy(t36652) ? t36652 : Value(less(z_20987, Value(500.0), 0)); }); !truthy(t36653) ? t36653 : Value(less((less(soft9_21056, Value(1.5), 1) ? soft9_21056 : Value(blur3_20992)), Value(14.0), 0)); }))) {
{
(void)({ Value t36659 = c2_19935->v; ({ const Value t36658 = ({ const Value t36654[] = {({ const Value t36655[] = {f2386(z_20987, f2382(({ const Value t36656 = L3_19992->v; ({ const Value t36657[] = {element(stems_21000, name_21045)}; invoke(t36656, NM(302), SITE(23540), t36657, uint32_t(1)); }); }), Value(0.3), snowy7_20024, white2_19986), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963), get(L3_19992->v, NM(79), SITE(23541)), Value((0.5 * (1.0 - num(get(L3_19992->v, NM(298), SITE(23542))))))}; call(G.mixc2_1916, undefined, t36655, uint32_t(3)); })}; call(G.css2_1915, undefined, t36654, uint32_t(1)); }); set(t36659, NM(27), t36658, SITE(23543)); t36658; }); });
(void)f2191(l_21044, Value(function(w2190, "", 1, {l_21044, name_21045, Value(reinterpret_cast<uint64_t>(WX_19993), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 2)), Value(1.0), c2_19935);
}
}
if (less(z_20987, Value(700.0), 0)) {
{
(void)({ Value t36665 = c2_19935->v; ({ const Value t36664 = ({ const Value t36660[] = {({ const Value t36661[] = {line9_20031->v, day17_21054, Value((0.3 * num(get(L3_19992->v, NM(298), SITE(23544)))))}; call(G.mixc2_1916, undefined, t36661, uint32_t(3)); }), Value(({ double t36663 = ((close3_20993 ? 0.42 : 0.3) * (1.0 - num(({ const Value t36662[] = {Value(((less(soft9_21056, Value(1.5), 1) ? (num(soft9_21056) * 1.6) : blur3_20992) / 16.0))}; call(G.clamp4_256, undefined, t36662, uint32_t(1)); })))); (t36663 * (1.0 - f2384(z_20987, st4_19938, here3_19963))); }))}; call(G.css2_1915, undefined, t36660, uint32_t(2)); }); set(t36665, NM(185), t36664, SITE(23545)); t36664; }); });
(void)({ const double t36666 = 0.8; set(c2_19935->v, NM(189), Value(t36666), SITE(23546)); t36666; });
(void)({ const Value t36667 = c2_19935->v; invoke(t36667, NM(190), SITE(23547), nullptr, uint32_t(0)); });
}
}
if (((less(z_20987, Value(480.0), 0) && less(soft9_21056, Value(1.5), 2)) && (blur3_20992 < 20.0))) {
(void)f2194(l_21044, name_21045, paint4_21055, leaf4_21052, z_20987, (1.0 - num(({ const Value t36668[] = {Value(((blur3_20992 - 5.0) / 15.0))}; call(G.clamp4_256, undefined, t36668, uint32_t(1)); }))), c2_19935, L3_19992, airy2_20033, WX_19993, st4_19938, here3_19963);
}
if ((((less(z_20987, Value(100.0), 0) && less(({ Value t36669 = get(L3_19992->v, NM(316), SITE(23548)); add(t36669, get(L3_19992->v, NM(297), SITE(23549))); }), Value(0.02), 1)) && (blur3_20992 < 9.0)) && (((equal(name_21045, TX(109)) || equal(name_21045, TX(1874))) || equal(name_21045, TX(115))) || equal(name_21045, TX(142))))) {
{
(void)({ const Value t36670 = c2_19935->v; invoke(t36670, NM(186), SITE(23550), nullptr, uint32_t(0)); });
{ double i_21075 = 0.0;
for (; ({ double t36672 = i_21075; less(Value(t36672), lengthOf(l_21044, SITE(23551)), 0); }); (void)(i_21075 = (i_21075 + 5.0))) {
{
Value T6_21076 = element(l_21044, (i_21075 + 3.0));
if (truthy(WX_19993->v)) {
(void)(G.BEND_2030 = ({ const Value t36673 = WX_19993->v; ({ const Value t36674[] = {element(l_21044, (i_21075 + 1.0)), element(l_21044, (i_21075 + 4.0)), name_21045}; invoke(t36673, NM(470), SITE(23552), t36674, uint32_t(3)); }); }));
}
(void)({ const Value t36675[] = {c2_19935->v, element(l_21044, i_21075), ({ Value t36677 = element(l_21044, (i_21075 + 1.0)); add(t36677, Value(({ double t36676 = (num(T6_21076) * 0.055); (t36676 * num(get(L3_19992->v, NM(123), SITE(23553)))); }))); }), Value(({ Value t36678 = element(l_21044, (i_21075 + 2.0)); (num(t36678) - (num(T6_21076) * 0.27)); })), Value((num(T6_21076) * 0.66)), Value(0.92)}; call(G.poly_2031, undefined, t36675, uint32_t(6)); });
}
} }
(void)({ Value t36685 = c2_19935->v; ({ const Value t36684 = ({ const Value t36679[] = {({ const Value t36680[] = {({ const Value t36681 = L3_19992->v; ({ const Value t36682[] = {leaf4_21052}; invoke(t36681, NM(231), SITE(23554), t36682, uint32_t(1)); }); }), get(L3_19992->v, NM(267), SITE(23555)), Value(0.16)}; call(G.mixc2_1916, undefined, t36680, uint32_t(3)); }), Value(((0.4 * ({ Value t36683 = get(L3_19992->v, NM(297), SITE(23556)); Jmax(num(t36683), (0.6 * num(get(L3_19992->v, NM(316), SITE(23557))))); })) * (1.0 - (blur3_20992 / 9.0))))}; call(G.css2_1915, undefined, t36679, uint32_t(2)); }); set(t36685, NM(27), t36684, SITE(23558)); t36684; }); });
(void)({ const Value t36686 = c2_19935->v; invoke(t36686, NM(188), SITE(23559), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_2030 = Value(0.0));
(void)({ const double t36687 = 1.0; set(c2_19935->v, NM(30), Value(t36687), SITE(23560)); t36687; });
return undefined;
}
Value w2182(const Call& c) { (void)c; Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19936 = c.fn->held_()[4]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_19993 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_19937 = c.fn->held_()[9]; Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_20085 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_19938 = c.fn->held_()[12]; Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_20021 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_19994 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT9_19995 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_19998 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_19996 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_20020 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* mo_19942 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunD_19976 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* ROW6_19997 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* snowy7_20024 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* tunnels_20081 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* stations_20082 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* w_19940 = reinterpret_cast<Box*>(c.fn->held_()[43].b); return Value(f2182(c[0], c[1], f3_19956, dz_19948, s2_19958, carX_19966, box10_19936, right_19970, smear_20036, WX_19993, land2_19953, world_19937, RG_19949, blocked_20085, st4_19938, PX_19971, PY_19972, bot_19969, bare6_19983, GOLDS_20021, L3_19992, SUN2_19994, SOFT9_19995, onGround_19998, seaNow_20060, CASTS_19996, LEAFS2_20020, autumn2_19982, c2_19935, tone3_20035, frost_20025, ground5_20028, mo_19942, airy2_20033, sunD_19976, white2_19986, line9_20031, yh_19968, H0_19965, ROW6_19997, snowy7_20024, here3_19963, tunnels_20081, stations_20082, sunX_19977, w_19940)); }
// headlamp 62172
Value f2340(Value x_22100, Value y_22101, Value m3_22102, Value dir_22103, Value a2_22104, Value reach8_22105, Value z_22106, Value X_22107, Value H6_22108, Value world_19937, Box* PY_19972, Box* yh_19968, Box* H0_19965, Box* f3_19956, Box* dz_19948, Box* c2_19935) { if (missing(H6_22108)) H6_22108 = get(world_19937, NM(42), SITE(25366)); 
double y12_22109 = f2366(({ const Value t39689[] = {add(X_22107, Value((num(dir_22103) * num(reach8_22105))))}; call(H6_22108, undefined, t39689, uint32_t(1)); }), z_22106, yh_19968, H0_19965, f3_19956, dz_19948);
(void)({ double t39692 = (num(y_22101) - (0.6 * num(m3_22102))); double t39693 = (num(reach8_22105) * num(m3_22102)); double t39694 = (1.15 * num(m3_22102)); double t39695 = ({ double t39691 = ({ double t39690 = (y12_22109 - (0.5 * num(m3_22102))); (t39690 - (num(y_22101) - (0.6 * num(m3_22102)))); }); std::atan2(t39691, (num(reach8_22105) * num(m3_22102))); }); f2341(x_22100, t39692, dir_22103, t39693, t39694, t39695, (num(a2_22104) * 1.25), undefined, c2_19935); });
return undefined;
}
Value w2340(const Call& c) { (void)c; const Value world_19937 = c.fn->held_()[0]; Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2340(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_19937, PY_19972, yh_19968, H0_19965, f3_19956, dz_19948, c2_19935)); }
// zOf2 62386
double f2354(double e_22205, double z0_22166) { 
return ((e_22205 < 5.0) ? (z0_22166 - (e_22205 * 1.45)) : ((z0_22166 - 5.8) * Jpow(0.88, (e_22205 - 4.0))));
}
// toSun 58350
Value f2368(Value x_22368, Box* sunX_19977, Box* w_19940) { Globals& G = *now_; 
return ({ const Value t40316[] = {Value(({ double t40317 = (num(sunX_19977->v) - num(x_22368)); (t40317 / (num(w_19940->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t40316, uint32_t(3)); });
}
// function 62208
Value w2471(const Call& c) { (void)c;   const Value world_19937 = c.fn->held_()[0]; const Value g_22793 = c.fn->held_()[1]; const Value st4_19938 = c.fn->held_()[2]; Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box10_19936 = c.fn->held_()[11]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t40758; t40758 = ({ const Value t40759 = get(world_19937, NM(79), SITE(25953)); const Value t40760 = get(t40759, NM(1424), SITE(25954)); if (t40760.none()) goto L40757; ({ const Value t40761[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), g_22793, Value(true)}; call(t40760, t40759, t40761, uint32_t(3)); }); }); L40757: t40758; });
}
// Yb 64378
double f2525(Value b_23107, Value y_23082, Value m3_23083) { 
return (num(y_23082) - (num(b_23107) * num(m3_23083)));
}
Value w2525(const Call& c) { (void)c; const Value y_23082 = c.fn->held_()[0]; const Value m3_23083 = c.fn->held_()[1]; return Value(f2525(c[0], y_23082, m3_23083)); }
// heartIn2 64498
Value f2529(Value K_23126, Value t_23127) { Globals& G = *now_; 
for (Walk t41486(({ const Value t41487[] = {get(K_23126, NM(157), SITE(26526)), t_23127}; call(G.heartsOf2_2127, undefined, t41487, uint32_t(2)); })); t41486.next();) { Value q2_23128 = t41486.now();
{
double m3_23129 = ({ Value t41489 = get(K_23126, NM(208), SITE(26527)); (num(t41489) / num(({ Value t41488 = get(q2_23128, NM(146), SITE(26528)); add(t41488, get(K_23126, NM(319), SITE(26529))); }))); }); Value X_23130 = ({ const Value t41490 = K_23126; ({ const Value t41491[] = {get(q2_23128, NM(78), SITE(26530)), get(q2_23128, NM(146), SITE(26531))}; invoke(t41490, NM(328), SITE(26532), t41491, uint32_t(2)); }); });
if ((equal(get(q2_23128, NM(124), SITE(26538)), TX(1971)) ? (std::fabs(({ Value t41492 = get(q2_23128, NM(78), SITE(26533)); (num(t41492) - num(get(K_23126, NM(78), SITE(26534)))); })) < 1100.0) : (less(X_23130, add(get(K_23126, NM(332), SITE(26535)), Value((40.0 * m3_23129))), 0) && less(X_23130, Value((num(get(get(K_23126, NM(84), SITE(26536)), NM(7), SITE(26537))) - (170.0 * m3_23129))), 1)))) {
(void)({ const Value t41496 = ({ const Value t41495 = ({ Value t41493 = G.sights4_2068; element(t41493, get(q2_23128, NM(124), SITE(26539))); }); truthy(t41495) ? t41495 : ({ Value t41494 = get(G.view2_715, NM(1402), SITE(26540)); element(t41494, get(q2_23128, NM(124), SITE(26541))); }); }); ({ const Value t41497[] = {K_23126, q2_23128, made(SHAPE(444), {X_23130, add(({ const Value t41498 = K_23126; ({ const Value t41499[] = {({ const Value t41500 = get(K_23126, NM(79), SITE(26542)); ({ const Value t41501[] = {add(get(q2_23128, NM(78), SITE(26543)), Value(4.0)), get(q2_23128, NM(146), SITE(26544))}; invoke(t41500, NM(54), SITE(26545), t41501, uint32_t(2)); }); }), get(q2_23128, NM(146), SITE(26546))}; invoke(t41498, NM(329), SITE(26547), t41499, uint32_t(2)); }); }), Value(2.0)), Value(m3_23129), ({ const Value t41502[] = {K_23126}; call(G.near_549, undefined, t41502, uint32_t(1)); }), get(K_23126, NM(274), SITE(26548)), ({ const Value t41503 = K_23126; ({ const Value t41504[] = {get(K_23126, NM(397), SITE(26549))}; invoke(t41503, NM(268), SITE(26550), t41504, uint32_t(1)); }); }), Value(function(w2530, "r", 1, {K_23126, q2_23128}, 2)), Value(function(w2531, "lit", 0, {K_23126}, 2))})}; call(t41496, undefined, t41497, uint32_t(3)); }); });
}
}
}
return undefined;
}
// X 67390
Value w2600(const Call& c) { (void)c;   const Value P16_23554 = c.fn->held_()[0];  Value q2_23592 = c[0]; 
return ({ const Value t42578 = P16_23554; ({ const Value t42579[] = {q2_23592}; invoke(t42578, NM(122), SITE(27205), t42579, uint32_t(1)); }); });
}
// function 67889
Value w2629(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_23833 = c.fn->held_()[0]; const Value x02_23829 = c.fn->held_()[1]; const Value SP_23831 = c.fn->held_()[2]; const Value Y_23832 = c.fn->held_()[3]; const Value d_23840 = c.fn->held_()[4]; const Value sd_23836 = c.fn->held_()[5]; const Value i0_23827 = c.fn->held_()[6]; const double m3_23837 = num(c.fn->held_()[7]); const Value z_23826 = c.fn->held_()[8];  Value a2_23845 = c[0]; Value b_23846 = c[1]; 
{ Value e_23847 = a2_23845;
for (; less(e_23847, b_23846, 2); (e_23847 = Value((num(e_23847) + 1.0)))) {
(void)({ const Value t42928 = c2_23833; const Value t42929 = element(t42928, (equal(e_23847, a2_23845) ? TX(135) : TX(134))); ({ const Value t42930[] = {add(x02_23829, Value((num(e_23847) * num(SP_23831)))), Value(({ double t42934 = ({ Value t42933 = element(Y_23832, e_23847); (num(t42933) - (({ double t42932 = Jmin(1.0, (num(element(d_23840, e_23847)) * 5.0)); (t42932 * (3.0 + (7.0 * num(({ const Value t42931[] = {sd_23836, Value(1816.0), add(i0_23827, e_23847)}; call(G.hash_260, undefined, t42931, uint32_t(3)); }))))); }) * m3_23837)); }); (t42934 + (((Jmin(1.0, num(element(d_23840, e_23847))) * num(z_23826)) * 0.02) * m3_23837)); }))}; call(t42929, t42928, t42930, uint32_t(2)); }); });
} }
{ Value e_23848 = b_23846;
for (; less(e_23848, a2_23845, 3); (e_23848 = Value((num(e_23848) - 1.0)))) {
(void)({ const Value t42936 = c2_23833; ({ const Value t42937[] = {add(x02_23829, Value((num(e_23848) * num(SP_23831)))), ({ Value t42938 = element(Y_23832, e_23848); add(t42938, Value((((Jmin(1.0, (num(element(d_23840, e_23848)) * 2.2)) * num(z_23826)) * 0.085) * m3_23837))); })}; invoke(t42936, NM(192), SITE(27441), t42937, uint32_t(2)); }); });
} }
(void)({ const Value t42939 = c2_23833; invoke(t42939, NM(191), SITE(27442), nullptr, uint32_t(0)); });
return undefined;
}
// function 72843
Value w2710(const Call& c) { (void)c;   const double a2_24361 = num(c.fn->held_()[0]); const double w_24362 = num(c.fn->held_()[1]); const double h4_24363 = num(c.fn->held_()[2]);  Value u_24380 = c[0]; 
return listed({Value((a2_24361 + (w_24362 * num(u_24380)))), Value(((h4_24363 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_24380) * M_PI) * 3.0))))))});
}
// function 73014
Value w2727(const Call& c) { (void)c;   const double W9_24488 = num(c.fn->held_()[0]); const double H6_24490 = num(c.fn->held_()[1]); const Value r_24486 = c.fn->held_()[2]; Box* g_24485 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_24463 = c.fn->held_()[4]; const Value sd_24466 = c.fn->held_()[5];  Value K2_24496 = c[0]; Value P16_24497 = c[1]; 
return ({ Value t44428 = ({ Value t44427 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t44427, double(i32((num(f2725(Value(4.0), sd_24466, zr_24463, g_24485)) * 5.0)) | i32(0.0))); }); f2643(K2_24496, P16_24497, Value(W9_24488), Value(H6_24490), t44428, double(i32(num(add(Value((num(g_24485->v) * 7.0)), zr_24463))) & i32(1023.0)), undefined); });
}
// sack2 75985
Value f2826(Value S37_25191, double x_25192, Value col_25193, double w_25194, double h4_25195) { if (missing(w_25194)) w_25194 = 0.62; if (missing(h4_25195)) h4_25195 = 0.62; 
const Value t45868 = S37_25191; needObject(t45868); Value P16_25196 = get(t45868, NM(797), SITE(29216)); Value mat5_25197 = get(t45868, NM(275), SITE(29217));
(void)({ const Value t45869 = P16_25196; ({ const Value t45870[] = {listed({listed({Value((x_25192 - (w_25194 * 0.42))), Value(0.0)}), listed({Value((x_25192 - (w_25194 / 2.0))), Value((h4_25195 * 0.5))}), listed({Value((x_25192 - (w_25194 * 0.46))), Value(h4_25195)}), listed({Value((x_25192 + (w_25194 * 0.46))), Value(h4_25195)}), listed({Value((x_25192 + (w_25194 / 2.0))), Value((h4_25195 * 0.5))}), listed({Value((x_25192 + (w_25194 * 0.42))), Value(0.0)})}), ({ const Value t45871[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_25197, undefined, t45871, uint32_t(1)); })}; invoke(t45869, NM(280), SITE(29218), t45870, uint32_t(2)); }); });
(void)({ const Value t45872 = P16_25196; ({ const Value t45873[] = {listed({listed({Value((x_25192 - (w_25194 * 0.5))), Value((h4_25195 - 0.03))}), listed({Value((x_25192 - (w_25194 * 0.46))), Value((h4_25195 + 0.09))}), listed({Value((x_25192 + (w_25194 * 0.46))), Value((h4_25195 + 0.09))}), listed({Value((x_25192 + (w_25194 * 0.5))), Value((h4_25195 - 0.03))})}), ({ const Value t45874[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_25197, undefined, t45874, uint32_t(1)); })}; invoke(t45872, NM(280), SITE(29219), t45873, uint32_t(2)); }); });
(void)f2823(S37_25191, x_25192, (h4_25195 + 0.07), (w_25194 * 0.84), 0.2, col_25193, 3.0, MISSING);
return undefined;
}
// backs 76530
Value f2846(Value K_25309, Value zr_25310, Value i0_25311, Value N8_25312, Value dx_25313, Value houses2_25314) { Globals& G = *now_; 
Value at15_25315 = element(made(SHAPE(469), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_25310);
if (!truthy(at15_25315)) {
return undefined;
}
const Value t46139 = listOf(at15_25315); Value z_25316 = element(t46139, 0.0); Value G17_25317 = element(t46139, 1.0); Value n3_25318 = element(t46139, 2.0); const Value t46140 = K_25309; needObject(t46140); Value world_25319 = get(t46140, NM(157), SITE(29369)); double m3_25320 = ({ Value t46141 = get(K_25309, NM(208), SITE(29370)); (num(t46141) / num(add(z_25316, get(K_25309, NM(319), SITE(29371))))); }); Value xl_25321 = ({ const Value t46142 = K_25309; ({ const Value t46143[] = {get(K_25309, NM(78), SITE(29372)), z_25316}; invoke(t46142, NM(328), SITE(29373), t46143, uint32_t(2)); }); }); double a2_25322 = (std::floor((({ Value t46144 = get(K_25309, NM(78), SITE(29374)); (num(t46144) - ((num(xl_25321) - num(get(get(K_25309, NM(84), SITE(29375)), NM(7), SITE(29376)))) / m3_25320)); }) / num(G17_25317))) - 1.0); double b_25323 = (std::ceil((num(({ Value t46145 = get(K_25309, NM(78), SITE(29377)); add(t46145, Value(((num(get(K_25309, NM(332), SITE(29378))) - num(xl_25321)) / m3_25320))); })) / num(G17_25317))) + 1.0); Value mat5_25324 = Value(function(w2847, "mat5", 1, {K_25309, z_25316}, 2)); Value ink2_25325 = ({ const Value t46146 = K_25309; ({ const Value t46147[] = {get(K_25309, NM(49), SITE(29379)), Value(0.55)}; invoke(t46146, NM(268), SITE(29380), t46147, uint32_t(2)); }); });
(void)({ const double t46148 = 0.8; set(get(K_25309, NM(167), SITE(29381)), NM(189), Value(t46148), SITE(29382)); t46148; });
(void)({ const Value t46149 = ink2_25325; set(get(K_25309, NM(167), SITE(29383)), NM(185), t46149, SITE(29384)); t46149; });
{ Box* i_25327 = box(Value(a2_25322));
for (bool t46150 = false;; t46150 = true) { if (t46150) { i_25327 = box(i_25327->v); (i_25327->v = Value((num(i_25327->v) + 1.0)));
 } if (!less(i_25327->v, Value(b_25323), 2)) break;
{
Value r_25328 = Value(function(w2848, "r", 1, {world_25319, n3_25318, Value(reinterpret_cast<uint64_t>(i_25327), 0)}, 2)); double X_25329 = (num(({ Value t46151 = i_25327->v; add(t46151, Value((0.6 * num(f2848(Value(0.0), world_25319, n3_25318, i_25327))))); })) * num(G17_25317)); Value look7_25330 = ({ Value t46154 = get(K_25309, NM(405), SITE(29385)); element(t46154, get(({ const Value t46152 = world_25319; ({ const Value t46153[] = {Value(X_25329)}; invoke(t46152, NM(126), SITE(29386), t46153, uint32_t(1)); }); }), NM(128), SITE(29387))); });
if (((!truthy(get(look7_25330, NM(1589), SITE(29388))) || !truthy(({ const Value t46155 = listed({TX(2079), TX(2080), ({ 0.0; undefined; })}); ({ const Value t46156[] = {get(look7_25330, NM(130), SITE(29389))}; invoke(t46155, NM(311), SITE(29390), t46156, uint32_t(1)); }); }))) || ({ Value t46157 = f2848(Value(1.0), world_25319, n3_25318, i_25327); less(t46157, Value((truthy(get(look7_25330, NM(130), SITE(29391))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t46164 = (!truthy(({ const Value t46158 = get(K_25309, NM(224), SITE(29392)); ({ const Value t46159[] = {Value(function(w2849, "", 1, {Value(X_25329)}, 2))}; invoke(t46158, NM(56), SITE(29393), t46159, uint32_t(1)); }); })) || !truthy(({ const Value t46160 = K_25309; ({ const Value t46161[] = {Value(X_25329), Value(20.0)}; invoke(t46160, NM(337), SITE(29394), t46161, uint32_t(2)); }); }))); t46164 ? Value(t46164) : ({ const Value t46162 = get(K_25309, NM(224), SITE(29395)); ({ const Value t46163[] = {Value(function(w2850, "", 1, {z_25316, Value(X_25329)}, 2))}; invoke(t46162, NM(56), SITE(29396), t46163, uint32_t(1)); }); }); }))) {
continue;
}
Value P16_25331 = ({ const Value t46165[] = {K_25309, ({ const Value t46166 = K_25309; ({ const Value t46167[] = {Value(X_25329), z_25316}; invoke(t46166, NM(328), SITE(29397), t46167, uint32_t(2)); }); }), add(({ const Value t46168 = K_25309; ({ const Value t46169[] = {({ const Value t46170 = get(K_25309, NM(79), SITE(29398)); ({ const Value t46171[] = {Value((X_25329 + 4.0)), z_25316}; invoke(t46170, NM(54), SITE(29399), t46171, uint32_t(2)); }); }), z_25316}; invoke(t46168, NM(329), SITE(29400), t46169, uint32_t(2)); }); }), Value(2.0)), Value(m3_25320), ink2_25325}; call(G.pen4_2184, undefined, t46165, uint32_t(5)); });
(void)({ const Value t46172[] = {K_25309, P16_25331, mat5_25324, get(look7_25330, NM(130), SITE(29401)), add(Value((double(i32(num(i_25327->v)) & i32(1023.0)) * 3.0)), n3_25318), r_25328}; call(houses2_25314, undefined, t46172, uint32_t(6)); });
}
} }
return undefined;
}
// function 77453
Value w2913(const Call& c) { (void)c;     Value q2_25812 = c[0]; 
return ({ const Value t47155 = get(q2_25812, NM(1597), SITE(30011)); truthy(t47155) ? t47155 : Value(0.0); });
}
// function 79825
Value w2978(const Call& c) { (void)c;   const Value c2_26430 = c.fn->held_()[0]; const Value PX_26434 = c.fn->held_()[1]; const double z_26439 = num(c.fn->held_()[2]); const double m3_26440 = num(c.fn->held_()[3]); const Value PY_26435 = c.fn->held_()[4]; const Value world_26433 = c.fn->held_()[5];  Value X_26479 = c[0]; Value i_26480 = c[1]; 
return ({ const Value t48724 = c2_26430; const Value t48725 = element(t48724, (truthy(i_26480) ? TX(134) : TX(135))); ({ const Value t48726[] = {({ const Value t48727[] = {X_26479, Value(z_26439)}; call(PX_26434, undefined, t48727, uint32_t(2)); }), Value((f2976(X_26479, PY_26435, world_26433, z_26439, m3_26440) + (0.35 * m3_26440)))}; call(t48725, t48724, t48726, uint32_t(2)); }); });
}
// r 85387
Value f3044(double e_27063, Value world_27042, Value n3_27027, Box* i_27054) { Globals& G = *now_; 
return ({ const Value t49915[] = {get(world_27042, NM(144), SITE(31470)), Value(((1660.0 + e_27063) + (num(n3_27027) * 9.0))), i_27054->v}; call(G.hash_260, undefined, t49915, uint32_t(3)); });
}
// garage3 87872
Value f3116(double h4_27761, Value q2_27762, Value P16_27749, double w_27758, Value mat5_27751, Value K_27748, Value L3_27755, Value i_27752) { Globals& G = *now_; 
(void)({ const Value t51357 = P16_27749; ({ const Value t51358[] = {Value(0.0), Value(0.0), Value(w_27758), Value(h4_27761), ({ const Value t51359[] = {q2_27762}; call(mat5_27751, undefined, t51359, uint32_t(1)); })}; invoke(t51357, NM(84), SITE(32302), t51358, uint32_t(5)); }); });
{ double y_27763 = 4.2;
for (; (y_27763 < (h4_27761 - 1.0)); (void)(y_27763 = (y_27763 + 2.9))) {
(void)({ const Value t51361 = P16_27749; ({ const Value t51362[] = {Value(0.5), Value(y_27763), Value((w_27758 - 1.0)), Value(1.3), ({ const Value t51363 = K_27748; ({ const Value t51364[] = {({ const Value t51365 = K_27748; ({ const Value t51366[] = {({ const Value t51367 = L3_27755; ({ const Value t51368[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t51367, NM(302), SITE(32303), t51368, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L3_27755, NM(230), SITE(32304)))))}; invoke(t51365, NM(269), SITE(32305), t51366, uint32_t(3)); }); })}; invoke(t51363, NM(268), SITE(32306), t51364, uint32_t(1)); }); }), Value(false)}; invoke(t51361, NM(84), SITE(32307), t51362, uint32_t(6)); }); });
} }
(void)({ const Value t51369 = P16_27749; ({ const Value t51370[] = {Value(1.0), Value(0.1), Value((w_27758 - 2.0)), Value(3.0), ({ const Value t51371[] = {K_27748, Value(0.3)}; call(G.glass_2849, undefined, t51371, uint32_t(2)); })}; invoke(t51369, NM(84), SITE(32308), t51370, uint32_t(5)); }); });
(void)({ double t51374 = (num(i_27752) * 3.0); f283(K_27748, P16_27749, Value(1.0), 0.1, (w_27758 - 2.0), 3.0, Value(t51374), ({ const Value t51372 = L3_27755; ({ const Value t51373[] = {Value(0.3), Value(0.7)}; invoke(t51372, NM(304), SITE(32309), t51373, uint32_t(2)); }); })); });
(void)({ const Value t51375 = P16_27749; ({ const Value t51376[] = {Value((w_27758 * 0.4)), Value(0.0), Value((w_27758 * 0.2)), Value(3.6), ({ const Value t51377[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_27751, undefined, t51377, uint32_t(1)); })}; invoke(t51375, NM(84), SITE(32310), t51376, uint32_t(5)); }); });
return undefined;
}
// function 91027
Value w3152(const Call& c) { (void)c;   const Value id_28102 = c.fn->held_()[0];  Value q2_28103 = c[0]; 
return Value(equal(get(q2_28103, NM(50), SITE(32969)), id_28102));
}
// r 92730
Value f3192(double i_28387, Value Q6_28379, Value z_28380, double j_28381) { Globals& G = *now_; 
return ({ const Value t52867[] = {({ const Value t52868 = get(Q6_28379, NM(1640), SITE(33229)); !t52868.none() ? t52868 : get(Q6_28379, NM(144), SITE(33230)); }), Value((7100.0 + i_28387)), Value(double(i32(num(z_28380)) | i32(0.0))), Value(j_28381)}; call(G.hash_260, undefined, t52867, uint32_t(4)); });
}
// function 93072
Value w3231(const Call& c) { (void)c;     Value v_28702 = c[0]; 
return Value(((num(v_28702) * 0.5) + 127.0));
}
// function 99909
Value w3698(const Call& c) { (void)c;   const double x_31969 = num(c.fn->held_()[0]); const Value d_31979 = c.fn->held_()[1]; const double w_31970 = num(c.fn->held_()[2]); const double h4_31974 = num(c.fn->held_()[3]);  Value __31980 = c[0]; Value e_31981 = c[1]; 
return listed({listed({Value(({ double t61096 = ((x_31969 + ((num(d_31979) * w_31970) * 0.34)) - (w_31970 * 0.13)); (t61096 + (((num(e_31981) * w_31970) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t61097 = ((x_31969 + ((num(d_31979) * w_31970) * 0.34)) - (w_31970 * 0.13)); (t61097 + (((num(e_31981) * w_31970) * 0.26) / 6.0)); })), Value(h4_31974)})});
}
// r 99973
Value f3707(double n3_32036, double s2_32026) { Globals& G = *now_; 
return ({ const Value t61259[] = {Value(s2_32026), Value(n3_32036), Value(63.0)}; call(G.hash_260, undefined, t61259, uint32_t(3)); });
}
// arcadegate 100277
Value f3722(Value K_32156, Value i_32157, Value T5_32158) { Globals& G = *now_; 
Value P16_32159 = ({ const Value t61647[] = {K_32156, T5_32158}; call(G.at7_3368, undefined, t61647, uint32_t(2)); }); Value f3_32160 = ({ const Value t61648[] = {K_32156}; call(G.near6_2529, undefined, t61648, uint32_t(1)); }); const Value t61649 = K_32156; needObject(t61649); Value L3_32161 = get(t61649, NM(198), SITE(38242)); Value c2_32162 = get(t61649, NM(167), SITE(38243)); Value s2_32163 = get(i_32157, NM(144), SITE(38244)); Value n3_32164 = ({ const Value t61650[] = {K_32156}; call(G.eve3_3261, undefined, t61650, uint32_t(1)); }); Value name_32165 = ({ Value t61652 = listed({TX(2388), TX(2389), TX(2390), TX(2391)}); element(t61652, ({ const Value t61651[] = {s2_32163, Value(4.0)}; call(G.mod2_3315, undefined, t61651, uint32_t(2)); })); });
Value signs_32166 = Value(array());
{ Box* q2_32168 = box(Value(0.0));
for (bool t61653 = false;; t61653 = true) { if (t61653) { q2_32168 = box(q2_32168->v); (q2_32168->v = Value((num(q2_32168->v) + 1.0)));
 } if (!less(q2_32168->v, Value(5.0), 2)) break;
{
double k_32169 = (1.0 - (num(q2_32168->v) * 0.13)); double y_32170 = (1.6 * (1.0 - k_32169));
(void)({ const Value t61654 = P16_32159; ({ const Value t61655[] = {listed({listed({Value(((-5.6) * k_32169)), Value(y_32170)}), listed({Value(((-5.6) * k_32169)), Value(((6.0 * k_32169) + y_32170))}), listed({Value(((-5.4) * k_32169)), Value(((9.0 * k_32169) + y_32170)), Value(0.0), Value(((9.2 * k_32169) + y_32170))}), listed({Value((5.4 * k_32169)), Value(((9.0 * k_32169) + y_32170)), Value((5.6 * k_32169)), Value(((6.0 * k_32169) + y_32170))}), listed({Value((5.6 * k_32169)), Value(y_32170)})}), ({ const Value t61656 = K_32156; ({ const Value t61657[] = {({ const Value t61658 = K_32156; ({ const Value t61659[] = {({ const Value t61660 = K_32156; ({ const Value t61661[] = {({ const Value t61662 = L3_32161; ({ const Value t61663[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t61662, NM(302), SITE(38245), t61663, uint32_t(1)); }); }), G.BLACK20_3244, Value((0.1 * num(q2_32168->v)))}; invoke(t61660, NM(269), SITE(38246), t61661, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_32164))))}; invoke(t61658, NM(269), SITE(38247), t61659, uint32_t(3)); }); })}; invoke(t61656, NM(268), SITE(38248), t61657, uint32_t(1)); }); })}; invoke(t61654, NM(518), SITE(38249), t61655, uint32_t(2)); }); });
for (Walk t61664(listed({Value((-1.0)), Value(1.0)})); t61664.next();) { Value d_32171 = t61664.now();
(void)({ const Value t61665 = signs_32166; ({ const Value t61666[] = {Value(function(w3723, "", 0, {Value(reinterpret_cast<uint64_t>(q2_32168), 0), K_32156, P16_32159, d_32171, Value(k_32169), Value(y_32170), s2_32163}, 2))}; invoke(t61665, NM(1119), SITE(38250), t61666, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t61667 = P16_32159; ({ const Value t61668[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t61669 = K_32156; ({ const Value t61670[] = {({ const Value t61671 = K_32156; ({ const Value t61672[] = {({ const Value t61673 = L3_32161; ({ const Value t61674[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t61673, NM(302), SITE(38251), t61674, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_32164))))}; invoke(t61671, NM(269), SITE(38252), t61672, uint32_t(3)); }); })}; invoke(t61669, NM(268), SITE(38253), t61670, uint32_t(1)); }); }), Value(false)}; invoke(t61667, NM(280), SITE(38254), t61668, uint32_t(3)); }); });
for (Walk t61675(listed({Value((-1.0)), Value(1.0)})); t61675.next();) { Value d_32173 = t61675.now();
{ double q2_32174 = 0.0;
for (; (q2_32174 < 5.0); (q2_32174 = (q2_32174 + 1.0))) {
{
double k_32175 = (1.0 - (q2_32174 * 0.13)); double k2_32176 = (k_32175 - 0.115); double y_32177 = (1.6 * (1.0 - k_32175)); double y2_32178 = (1.6 * (1.0 - k2_32176));
(void)({ const Value t61677 = P16_32159; ({ const Value t61678[] = {listed({listed({Value(((num(d_32173) * 5.55) * k_32175)), Value(y_32177)}), listed({Value(((num(d_32173) * 5.55) * k2_32176)), Value(y2_32178)}), listed({Value(((num(d_32173) * 5.55) * k2_32176)), Value((y2_32178 + (2.5 * k2_32176)))}), listed({Value(((num(d_32173) * 5.55) * k_32175)), Value((y_32177 + (2.5 * k_32175)))})}), ({ const Value t61679 = K_32156; ({ const Value t61680[] = {({ const Value t61681 = K_32156; ({ const Value t61682[] = {({ const Value t61683 = K_32156; ({ const Value t61684[] = {({ const Value t61685 = L3_32161; ({ const Value t61686[] = {({ Value t61688 = G.BAND_3248; element(t61688, ({ const Value t61687[] = {add(add(s2_32163, Value((q2_32174 * 3.0))), d_32173), Value(8.0)}; call(G.mod2_3315, undefined, t61687, uint32_t(2)); })); })}; invoke(t61685, NM(302), SITE(38255), t61686, uint32_t(1)); }); }), ({ const Value t61689 = K_32156; ({ const Value t61690[] = {G.WARM24_3242, get(L3_32161, NM(79), SITE(38256)), Value(0.4)}; invoke(t61689, NM(269), SITE(38257), t61690, uint32_t(3)); }); }), Value(0.55)}; invoke(t61683, NM(269), SITE(38258), t61684, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_32164)))}; invoke(t61681, NM(269), SITE(38259), t61682, uint32_t(3)); }); })}; invoke(t61679, NM(268), SITE(38260), t61680, uint32_t(1)); }); }), Value(false)}; invoke(t61677, NM(280), SITE(38261), t61678, uint32_t(3)); }); });
}
} }
}
for (Walk t61691(signs_32166); t61691.next();) { Value g_32179 = t61691.now();
(void)call(g_32179, undefined, nullptr, uint32_t(0));
}
{ double e_32180 = 0.0;
for (; (e_32180 < 5.0); (e_32180 = (e_32180 + 1.0))) {
(void)({ const Value t61693[] = {K_32156, get(i_32157, NM(78), SITE(38262)), add(get(i_32157, NM(146), SITE(38263)), Value(0.1)), Value(({ double t61694 = (num(s2_32163) * 9.0); (t61694 + e_32180); })), Value(9.0), Value((0.9 + (0.1 * e_32180))), made(SHAPE(188), {Value(0.86)})}; call(G.goes_3372, undefined, t61693, uint32_t(7)); });
} }
for (Walk t61695(listed({Value((-1.0)), Value(1.0)})); t61695.next();) { Value d_32181 = t61695.now();
(void)({ const Value t61696 = P16_32159; ({ const Value t61697[] = {Value(((num(d_32181) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t61698[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_32160, undefined, t61698, uint32_t(1)); })}; invoke(t61696, NM(84), SITE(38264), t61697, uint32_t(5)); }); });
}
(void)({ const Value t61699 = P16_32159; ({ const Value t61700[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t61701[] = {K_32156, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit6_3263, undefined, t61701, uint32_t(3)); })}; invoke(t61699, NM(518), SITE(38265), t61700, uint32_t(2)); }); });
(void)({ const Value t61702[] = {K_32156, P16_32159, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_32165, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(556), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate4_3267, undefined, t61702, uint32_t(9)); });
Value l_32167 = Value(array());
{ double e_32182 = 0.0;
for (; (e_32182 <= 22.0); (e_32182 = (e_32182 + 1.0))) {
{
double a2_32183 = ((M_PI * e_32182) / 22.0);
(void)({ const Value t61704 = l_32167; ({ const Value t61705[] = {listed({Value(((-std::cos(a2_32183)) * 6.7)), Value((6.0 + (std::sin(a2_32183) * 5.0)))})}; invoke(t61704, NM(2), SITE(38266), t61705, uint32_t(1)); }); });
}
} }
(void)({ const Value t61706[] = {K_32156, P16_32159, l_32167, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_32164))), Value(1.2)}; call(G.lampRow_2588, undefined, t61706, uint32_t(6)); });
return undefined;
}
Value w3722(const Call& c) { (void)c;  return Value(f3722(c[0], c[1], c[2])); }
// koinobori 100789
Value f3764(Value K_32539, Value P16_32540, double a2_32541, double h4_32542, Value s2_32543) { Globals& G = *now_; 
Value f3_32544 = ({ const Value t62874[] = {K_32539}; call(G.near6_2529, undefined, t62874, uint32_t(1)); }); Value w_32545 = ({ const Value t62875[] = {Value((num(({ const Value t62876 = get(get(K_32539, NM(158), SITE(38829)), NM(307), SITE(38830)); truthy(t62876) ? t62876 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp4_256, undefined, t62875, uint32_t(3)); }); Value wheel6_32546 = ({ const Value t62877 = K_32539; ({ const Value t62878[] = {add(TX(2445), Value(Jmod(num(s2_32543), 9.0))), Value((0.6 + (num(w_32545) * 4.0)))}; invoke(t62877, NM(396), SITE(38831), t62878, uint32_t(2)); }); });
(void)({ const Value t62879 = P16_32540; ({ const Value t62880[] = {listed({listed({listed({Value(a2_32541), Value(0.0)}), listed({Value(a2_32541), Value(h4_32542)})})}), ({ const Value t62881[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_32544, undefined, t62881, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P16_32540, NM(270), SITE(38832))))))}; invoke(t62879, NM(281), SITE(38833), t62880, uint32_t(3)); }); });
(void)({ const Value t62882 = P16_32540; ({ const Value t62883[] = {({ const Value t62884 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t62885[] = {Value(function(w3765, "", 1, {Value(a2_32541), wheel6_32546, Value(h4_32542)}, 2))}; invoke(t62884, NM(16), SITE(38834), t62885, uint32_t(1)); }); }), ({ const Value t62886[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_32544, undefined, t62886, uint32_t(1)); }), Value(1.0)}; invoke(t62882, NM(281), SITE(38835), t62883, uint32_t(3)); }); });
(void)({ const Value t62887 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t62888[] = {Value(function(w3766, "", 2, {Value(h4_32542), w_32545, K_32539, s2_32543, Value(a2_32541), P16_32540, f3_32544}, 2))}; invoke(t62887, NM(21), SITE(38836), t62888, uint32_t(1)); }); });
return undefined;
}
// band7 105343
Value f3890(Value o0_33632, double y02_33633, Value o1_33634, double y12_33635, Value col_33636, Value R5_33609, Value p_33629, Value q2_33630, Value at__33601, Value L3_33599) { 
return ({ Value t64721 = f3888(p_33629, ({ const Value t64717[] = {p_33629}; call(o0_33632, undefined, t64717, uint32_t(1)); }), Value(y02_33633), at__33601); Value t64722 = f3888(q2_33630, ({ const Value t64718[] = {q2_33630}; call(o0_33632, undefined, t64718, uint32_t(1)); }), Value(y02_33633), at__33601); Value t64723 = f3888(q2_33630, ({ const Value t64719[] = {q2_33630}; call(o1_33634, undefined, t64719, uint32_t(1)); }), Value(y12_33635), at__33601); f3889(t64721, t64722, t64723, f3888(p_33629, ({ const Value t64720[] = {p_33629}; call(o1_33634, undefined, t64720, uint32_t(1)); }), Value(y12_33635), at__33601), col_33636, L3_33599); });
}
// function 105442
Value w3905(const Call& c) { (void)c;   const Value z_33753 = c.fn->held_()[0]; const Value Z6_33738 = c.fn->held_()[1]; Box* i_33752 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33750 = c.fn->held_()[3]; const double c0_33734 = num(c.fn->held_()[4]); const Value sc_33724 = c.fn->held_()[5]; const Value b_33730 = c.fn->held_()[6]; const Value bend3_33735 = c.fn->held_()[7]; const Value out10_33726 = c.fn->held_()[8];  Value e_33771 = c[0]; 
return ({ Value t64872 = add(f3902(Value((num(add(z_33753, element(Z6_33738, add(i_33752->v, Value(1.0))))) / 2.0)), side7_33750, c0_33734, sc_33724, b_33730, bend3_33735), e_33771); f3903(t64872, Value((num(add(z_33753, element(Z6_33738, add(i_33752->v, Value(1.0))))) / 2.0)), side7_33750, sc_33724, out10_33726); });
}
// function 105795
Value w3986(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34097 = c.fn->held_()[0];  Value e_34103 = c[0]; 
return ({ const Value t65566[] = {sc_34097, get(e_34103, NM(1133), SITE(40587))}; call(G.A__3572, undefined, t65566, uint32_t(2)); });
}
// x 107702
Value f4126(double t_35268, Value a2_35259, Value b_35260) { 
return ({ Value t67343 = element(a2_35259, 0.0); add(t67343, Value((({ Value t67342 = element(b_35260, 0.0); (num(t67342) - num(element(a2_35259, 0.0))); }) * t_35268))); });
}
// P16 110344
Value f4223(Value q2_35970, double x_35971, Value y_35972, Value at15_35954, Value p_35953) { 
return ({ const Value t68319[] = {q2_35970, Value(x_35971), add(get(p_35953, NM(227), SITE(41970)), y_35972)}; call(at15_35954, undefined, t68319, uint32_t(3)); });
}
// r 113226
double f4400(Value z_37047, Value card4_37009, double k_37015, double q2_37021) { 
return Jround((((num(get(card4_37009, NM(263), SITE(43787))) - num(z_37047)) * k_37015) / q2_37021));
}
// island 113590
Value f4448(Value f3_37358, Value at15_37359, Value t_37360, Value V5_37361) { Globals& G = *now_; 
double n3_37362 = 36.0; double cx_37363 = (num(({ Value t70786 = get(f3_37358, NM(260), SITE(44075)); add(t70786, get(f3_37358, NM(261), SITE(44076))); })) / 2.0); double cb_37364 = (num(({ Value t70787 = get(f3_37358, NM(1781), SITE(44077)); add(t70787, get(f3_37358, NM(1782), SITE(44078))); })) / 2.0); Value soil_37365 = ({ const Value t70788 = get(t_37360, NM(79), SITE(44079)); ({ const Value t70789[] = {Value(function(w4449, "", 2, {t_37360}, 2))}; invoke(t70788, NM(16), SITE(44080), t70789, uint32_t(1)); }); }); Value up6_37366 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_37367 = listed({Value(0.0), Value(0.0)});
Value top3_37369 = f4450(11.0, 0.0, n3_37362, cx_37363, at15_37359, f3_37358, cb_37364); Value foot8_37370 = f4450(14.0, (-1.6), n3_37362, cx_37363, at15_37359, f3_37358, cb_37364); Value m3_37371 = ({ const Value t70790[] = {Value(cx_37363), Value(0.0), Value(cb_37364)}; call(at15_37359, undefined, t70790, uint32_t(3)); });
{ double e_37382 = 0.0;
for (; (e_37382 < n3_37362); (e_37382 = (e_37382 + 1.0))) {
{
double g_37383 = Jmod((e_37382 + 1.0), n3_37362);
for (Walk t70792(listed({m3_37371, element(top3_37369, e_37382), element(top3_37369, g_37383)})); t70792.next();) { Value p_37384 = t70792.now();
(void)({ const Value t70793 = V5_37361; ({ const Value t70794[] = {p_37384, no_37367, get(t_37360, NM(79), SITE(44081)), Value(G.PLAIN5_3836), up6_37366}; invoke(t70793, NM(482), SITE(44082), t70794, uint32_t(5)); }); });
}
for (Walk t70795(listed({element(top3_37369, e_37382), element(foot8_37370, e_37382), element(foot8_37370, g_37383), element(top3_37369, e_37382), element(foot8_37370, g_37383), element(top3_37369, g_37383)})); t70795.next();) { Value p_37385 = t70795.now();
(void)({ const Value t70796 = V5_37361; ({ const Value t70797[] = {p_37385, no_37367, soil_37365, Value(G.PLAIN5_3836), up6_37366}; invoke(t70796, NM(482), SITE(44083), t70797, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// lamp8 113728
Value f4465(Value px3_37473, Value py2_37474, Value lit7_37475, Value c2_37476, double k_37477, Value x_37456, double r_37463) { Globals& G = *now_; if (missing(k_37477)) k_37477 = 1.0; 
if (truthy(lit7_37475)) {
{
Value g_37478 = ({ const Value t70981 = x_37456; ({ const Value t70982[] = {px3_37473, py2_37474, Value(0.0), px3_37473, py2_37474, Value(((r_37463 * 2.1) * k_37477))}; invoke(t70981, NM(44), SITE(44261), t70982, uint32_t(6)); }); });
(void)({ const Value t70983 = g_37478; ({ const Value t70984[] = {Value(0.0), add(c2_37476, TX(2524))}; invoke(t70983, NM(45), SITE(44262), t70984, uint32_t(2)); }); });
(void)({ const Value t70985 = g_37478; ({ const Value t70986[] = {Value(1.0), add(c2_37476, TX(2525))}; invoke(t70985, NM(45), SITE(44263), t70986, uint32_t(2)); }); });
(void)({ const Value t70987 = g_37478; set(x_37456, NM(27), t70987, SITE(44264)); t70987; });
(void)({ const Value t70988 = x_37456; invoke(t70988, NM(186), SITE(44265), nullptr, uint32_t(0)); });
(void)({ const Value t70989 = x_37456; ({ const Value t70990[] = {px3_37473, py2_37474, Value(((r_37463 * 2.1) * k_37477)), Value(0.0), Value(G.TAU55_3853)}; invoke(t70989, NM(202), SITE(44266), t70990, uint32_t(5)); }); });
(void)({ const Value t70991 = x_37456; invoke(t70991, NM(188), SITE(44267), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t70992 = x_37456; invoke(t70992, NM(186), SITE(44268), nullptr, uint32_t(0)); });
(void)({ const Value t70993 = x_37456; ({ const Value t70994[] = {px3_37473, py2_37474, Value((r_37463 * k_37477)), Value(0.0), Value(G.TAU55_3853)}; invoke(t70993, NM(202), SITE(44269), t70994, uint32_t(5)); }); });
(void)({ const Value t70995 = (truthy(lit7_37475) ? c2_37476 : TX(586)); set(x_37456, NM(27), t70995, SITE(44270)); t70995; });
(void)({ const Value t70996 = x_37456; invoke(t70996, NM(188), SITE(44271), nullptr, uint32_t(0)); });
(void)({ const Value t70997 = (truthy(lit7_37475) ? TX(309) : TX(2526)); set(x_37456, NM(185), t70997, SITE(44272)); t70997; });
(void)({ const double t70998 = (truthy(lit7_37475) ? 0.8 : 1.1); set(x_37456, NM(189), Value(t70998), SITE(44273)); t70998; });
(void)({ const Value t70999 = x_37456; invoke(t70999, NM(190), SITE(44274), nullptr, uint32_t(0)); });
return undefined;
}
// hash3 114019
double f4475(double q2_37557) { 
double s2_37558 = (std::sin(((q2_37557 * 91.7) + 3.1)) * 43758.5453);
return (s2_37558 - std::floor(s2_37558));
}
// Y 114397
double f4494(Value y_37674, Value d_37675, Value V5_37654) { 
return ({ double t71454 = ({ Value t71452 = get(V5_37654, NM(8), SITE(44589)); (num(t71452) - ({ Value t71451 = get(V5_37654, NM(805), SITE(44590)); (num(t71451) * (1.0 - f4493(d_37675))); })); }); (t71454 - ({ double t71453 = (num(y_37674) * num(get(V5_37654, NM(270), SITE(44591)))); (t71453 * f4493(d_37675)); })); });
}
// tokyo 115356
Value f4596(Value sc_38305, Value L3_38306, Value at15_38307, Value out10_38308) { Globals& G = *now_; 
Value w_38309 = get(sc_38305, NM(4), SITE(45341)); Value S03_38310 = get(out10_38308, NM(78), SITE(45342)); Value S110_38311 = add(S03_38310, get(out10_38308, NM(59), SITE(45343))); Value V5_38312 = Value(array());
for (Walk t72679(f34(w_38309, S03_38310, S110_38311)); t72679.next();) { Value q2_38313 = t72679.now();
{
if (equal(get(q2_38313, NM(130), SITE(45344)), TX(2296))) {
(void)f4597(sc_38305, L3_38306, at15_38307, out10_38308, q2_38313, V5_38312);
} else {
if (equal(get(q2_38313, NM(130), SITE(45345)), TX(664))) {
(void)f4604(sc_38305, L3_38306, at15_38307, out10_38308, q2_38313);
} else {
if (truthy(({ const Value t72680 = listed({TX(2298), TX(2002), TX(2297)}); ({ const Value t72681[] = {get(q2_38313, NM(130), SITE(45346))}; invoke(t72680, NM(311), SITE(45347), t72681, uint32_t(1)); }); }))) {
(void)f4615(sc_38305, L3_38306, at15_38307, out10_38308, q2_38313, V5_38312);
}
}
}
}
}
(void)({ const Value t72682[] = {sc_38305, out10_38308, V5_38312}; call(G.hang_3944, undefined, t72682, uint32_t(3)); });
return undefined;
}
// state4 115372
double f4598(double i_38339, double i0_38326, double i1_38327, Value list5_38325, double G17_38321) { Globals& G = *now_; 
return (((i_38339 < i0_38326) || (i_38339 >= i1_38327)) ? 0.0 : (truthy(({ const Value t72767[] = {list5_38325, Value(((i_38339 + 0.5) * G17_38321)), Value(13.0)}; call(G.clear_396, undefined, t72767, uint32_t(3)); })) ? 2.0 : 1.0));
}
// function 119429
Value w4836(const Call& c) { (void)c;   const Value q2_39604 = c.fn->held_()[0]; const Value ring7_39362 = c.fn->held_()[1]; const Value nor_39365 = c.fn->held_()[2];  const Value t74990 = listOf(c[0]); Value a2_39618 = element(t74990, 0.0); Value b_39619 = element(t74990, 1.0); 
Value p_39620 = ({ const Value t74991[] = {element(element(ring7_39362, a2_39618), b_39619)}; call(q2_39604, undefined, t74991, uint32_t(1)); });
return made(SHAPE(671), {listed({Value((num(element(p_39620, 0.0)) * 0.996)), Value((num(element(p_39620, 1.0)) - 0.3)), element(p_39620, 2.0)}), ({ const Value t74992[] = {element(element(nor_39365, a2_39618), b_39619)}; call(q2_39604, undefined, t74992, uint32_t(1)); })});
}
// plain_ 119483
Value f4848(Value q2_39717, Value put7_39156, Value V5_39155, Value len2_39116) { 
for (Walk t75055(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t75055.next();) { Value e_39718 = t75055.now();
(void)({ Value t75056 = element(element(q2_39717, e_39718), 0.0); Value t75057 = listed({Value(0.0), Value(0.0)}); f4771(t75056, t75057, Value(1.0), Value(0.0), element(element(q2_39717, e_39718), 1.0), V5_39155, len2_39116); });
}
return undefined;
}
// function 139858
Value w5025(const Call& c) { (void)c;     Value n4_40881 = c[0]; 
return Value((num(n4_40881) * 0.46));
}
// bone 144424
Value f5064(Value ax2_41202, Value ay2_41203, Value bx3_41204, Value by3_41205, Value l1_41206, Value l2_41207, Value side7_41208) { Globals& G = *now_; 
double dx_41209 = (num(bx3_41204) - num(ax2_41202)); double dy_41210 = (num(by3_41205) - num(ay2_41203)); double d_41211 = ({ double t77752 = dx_41209; Jhypot(t77752, dy_41210); });
double top3_41212 = (num(add(l1_41206, l2_41207)) - 0.003);
if ((d_41211 > top3_41212)) {
{
double f3_41215 = (top3_41212 / d_41211);
(void)(dx_41209 = (dx_41209 * f3_41215));
(void)(dy_41210 = (dy_41210 * f3_41215));
(void)(d_41211 = top3_41212);
}
}
if ((d_41211 < 0.08)) {
{
(void)(d_41211 = 0.08);
(void)(dy_41210 = (-d_41211));
(void)(dx_41209 = 0.0);
}
}
double a2_41213 = ({ double t77756 = ({ double t77755 = ({ double t77753 = (num(l1_41206) * num(l1_41206)); (t77753 - (num(l2_41207) * num(l2_41207))); }); (t77755 + ({ double t77754 = d_41211; (t77754 * d_41211); })); }); (t77756 / (2.0 * d_41211)); }); double h4_41214 = (std::sqrt(Jmax(0.0, ((num(l1_41206) * num(l1_41206)) - (a2_41213 * a2_41213)))) * num(side7_41208));
(void)({ Value t77760 = G.J3_4708; ({ const Value t77759 = add(ax2_41202, Value(({ double t77758 = ({ double t77757 = (dx_41209 * a2_41213); (t77757 - (dy_41210 * h4_41214)); }); (t77758 / d_41211); }))); put(t77760, Value(0.0), t77759); t77759; }); });
(void)({ Value t77764 = G.J3_4708; ({ const Value t77763 = add(ay2_41203, Value(({ double t77762 = ({ double t77761 = (dy_41210 * a2_41213); (t77761 + (dx_41209 * h4_41214)); }); (t77762 / d_41211); }))); put(t77764, Value(1.0), t77763); t77763; }); });
(void)({ Value t77766 = G.J3_4708; ({ const Value t77765 = add(ax2_41202, Value(dx_41209)); put(t77766, Value(2.0), t77765); t77765; }); });
(void)({ Value t77768 = G.J3_4708; ({ const Value t77767 = add(ay2_41203, Value(dy_41210)); put(t77768, Value(3.0), t77767); t77767; }); });
return undefined;
}
Value w5064(const Call& c) { (void)c;  return Value(f5064(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// longer 148973
Value w5127(const Call& c) { Globals& G = *now_; (void)c;     Value g_41595 = c[0]; Value name_41596 = c[1]; Value metres_41597 = c[2]; Value t78651 = c[3]; if (t78651.undef()) t78651 = Value(object()); const Value t78652 = t78651; needObject(t78652); Value t78653 = get(t78652, NM(148), SITE(48776)); if (t78653.undef()) t78653 = Value((-1.0)); Value i_41598 = t78653; Value t78654 = get(t78652, NM(525), SITE(48777)); if (t78654.undef()) t78654 = Value(false); Value wet7_41599 = t78654; 
Value G17_41600 = ({ const Value t78655 = element(G.GROUNDS_4810, name_41596); truthy(t78655) ? t78655 : get(G.GROUNDS_4810, NM(1208), SITE(48778)); });
if ((!truthy(g_41595) || ((!truthy(get(G17_41600, NM(1938), SITE(48779))) && equal(get(G17_41600, NM(802), SITE(48780)), Value(1.0))) && !truthy(wet7_41599)))) {
return Value(1.0);
}
Value m3_41601 = ({ const Value t78656 = G.kept14_4820; ({ const Value t78657[] = {g_41595}; invoke(t78656, NM(203), SITE(48781), t78657, uint32_t(1)); }); });
if (!truthy(m3_41601)) {
(void)({ const Value t78658 = G.kept14_4820; ({ const Value t78659[] = {g_41595, (m3_41601 = Value(object()))}; invoke(t78658, NM(206), SITE(48782), t78659, uint32_t(2)); }); });
}
Value id_41602 = add(add(name_41596, metres_41597), wet7_41599);
if (truthy(element(m3_41601, id_41602))) {
return element(m3_41601, id_41602);
}
Value s2_41603 = ({ const Value t78660[] = {g_41595, G17_41600, made(SHAPE(724), {i_41598, (truthy(wet7_41599) ? Value(function(w5128, "", 1, {}, 2)) : null)})}; call(G.slowed_7351, undefined, t78660, uint32_t(3)); }); Value z_41604 = ({ const Value t78662 = m3_41601; Value t78661 = get(t78662, NM(146), SITE(48783)); if (!truthy(t78661)) { t78661 = ({ const Value t78663[] = {g_41595, get(G.GROUNDS_4810, NM(1208), SITE(48785)), made(SHAPE(725), {Value(true)})}; call(G.slowed_7351, undefined, t78663, uint32_t(3)); }); set(t78662, NM(146), t78661, SITE(48784)); } t78661; }); Value t0_41605 = ({ const Value t78665 = ({ const Value t78664[] = {g_41595, Value(0.3)}; call(G.at11_4819, undefined, t78664, uint32_t(2)); }); !t78665.none() ? t78665 : Value(0.0); }); Value a2_41606 = ({ const Value t78666[] = {z_41604, metres_41597}; call(G.at11_4819, undefined, t78666, uint32_t(2)); }); Value b_41607 = ({ const Value t78667[] = {s2_41603, metres_41597}; call(G.at11_4819, undefined, t78667, uint32_t(2)); });
return Value(({ Value t78671 = m3_41601; ({ const double t78670 = (truthy(({ const Value t78669 = a2_41606; !truthy(t78669) ? t78669 : b_41607; })) ? Jmax(1.0, ({ double t78668 = (num(b_41607) - num(t0_41605)); (t78668 / (num(a2_41606) - num(t0_41605))); })) : 1.0); put(t78671, id_41602, Value(t78670)); t78670; }); }));
}
// did 158389
Value f5168(Value s2_41909, Value c2_41910, Value step4_41911, Value bad_41912, Value who3_41913, Box* FAULTS2_41815, Box* cap4_41843, Box* the2_41837, Box* canHave2_41853, Box* bodily_41873, Box* known5_41823, Box* stamp3_41825, Box* sponsorOffers2_41855, Box* OWNED2_41872) { Globals& G = *now_; 
Value b_41914 = get(c2_41910, NM(483), SITE(49069)); Value kit5_41915 = ({ Value t79075 = G.KITS_122; element(t79075, get(b_41914, NM(87), SITE(49070))); }); Value x_41916 = ({ const Value t79076 = get(kit5_41915, NM(792), SITE(49071)); ({ const Value t79077[] = {Value(function(w5169, "", 1, {step4_41911}, 2))}; invoke(t79076, NM(386), SITE(49072), t79077, uint32_t(1)); }); });
if (equal(step4_41911, TX(365))) {
{
Value e2_41922 = get(b_41914, NM(1998), SITE(49073)); Value done2_41923 = ({ const Value t79078 = get(b_41914, NM(1007), SITE(49074)); ({ const Value t79079[] = {Value(function(w5170, "", 1, {}, 2))}; invoke(t79078, NM(53), SITE(49075), t79079, uint32_t(1)); }); }); bool all6_41924 = !truthy(f5217(c2_41910)); Value kept16_41925 = get(b_41914, NM(677), SITE(49076));
if (all6_41924) {
(void)({ const Value t79080 = global(NM(51), SITE(49077)); ({ const Value t79081[] = {e2_41922, made(SHAPE(735), {Value(Jround(num(get(c2_41910, NM(1919), SITE(49078))))), Value(Jround(num(get(c2_41910, NM(2003), SITE(49079))))), get(c2_41910, NM(1540), SITE(49080)), ({ const Value t79082 = get(c2_41910, NM(1994), SITE(49081)); ({ const Value t79083[] = {Value(function(w5171, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41815), 0)}, 2))}; invoke(t79082, NM(53), SITE(49082), t79083, uint32_t(1)); }); }), Value(Jround(num(get(c2_41910, NM(2001), SITE(49083))))), Value(Jround(num(get(c2_41910, NM(1926), SITE(49084))))), get(c2_41910, NM(435), SITE(49085)), get(c2_41910, NM(2002), SITE(49086))})}; invoke(t79080, NM(459), SITE(49087), t79081, uint32_t(2)); }); });
}
(void)({ const Value t79084 = made(SHAPE(736), {done2_41923, Value(all6_41924), kept16_41925}); set(e2_41922, NM(667), t79084, SITE(49088)); t79084; });
(void)f5164(c2_41910, ({ const Value t79088 = ({ const Value t79085 = kept16_41925; !truthy(t79085) ? t79085 : Value(!truthy(f5222(b_41914))); }); truthy(t79088) ? t79088 : Value(!truthy(({ const Value t79086 = get(b_41914, NM(1007), SITE(49089)); ({ const Value t79087[] = {TX(78)}; invoke(t79086, NM(311), SITE(49090), t79087, uint32_t(1)); }); }))); }), FAULTS2_41815, OWNED2_41872, bodily_41873);
(void)f5214(s2_41909, TX(2826), e2_41922);
return glue({({ const Value t79089[] = {get(kit5_41915, NM(1238), SITE(49091))}; call(cap4_41843->v, undefined, t79089, uint32_t(1)); }), TX(2827), ({ const Value t79090[] = {get(kit5_41915, NM(110), SITE(49092))}; call(cap4_41843->v, undefined, t79090, uint32_t(1)); }), TX(2828)});
}
}
(void)({ const Value t79091 = get(b_41914, NM(1007), SITE(49093)); ({ const Value t79092[] = {step4_41911}; invoke(t79091, NM(2), SITE(49094), t79092, uint32_t(1)); }); });
if (truthy(({ const Value t79097 = ({ const Value t79096 = ({ const Value t79093 = bad_41912; !truthy(t79093) ? t79093 : get(x_41916, NM(1597), SITE(49095)); }); !truthy(t79096) ? t79096 : Value(!truthy(({ const Value t79094 = get(b_41914, NM(1597), SITE(49096)); ({ const Value t79095[] = {get(x_41916, NM(1597), SITE(49097))}; invoke(t79094, NM(311), SITE(49098), t79095, uint32_t(1)); }); }))); }); !truthy(t79097) ? t79097 : Value(less(lengthOf(get(b_41914, NM(1597), SITE(49099)), SITE(49100)), Value(2.0), 0)); }))) {
(void)({ const Value t79098 = get(b_41914, NM(1597), SITE(49101)); ({ const Value t79099[] = {get(x_41916, NM(1597), SITE(49102))}; invoke(t79098, NM(2), SITE(49103), t79099, uint32_t(1)); }); });
}
(void)({ const Value t79100 = made(SHAPE(737), {TX(2829), Value(0.0), Value(0.0)}); set(c2_41910, NM(1997), t79100, SITE(49104)); t79100; });
if (equal(step4_41911, TX(2830))) {
return glue({({ const Value t79101[] = {get(kit5_41915, NM(1238), SITE(49105))}; call(cap4_41843->v, undefined, t79101, uint32_t(1)); }), TX(2831), ({ const Value t79102[] = {get(c2_41910, NM(148), SITE(49106))}; call(the2_41837->v, undefined, t79102, uint32_t(1)); }), TX(2832)});
}
if (truthy(f5217(c2_41910))) {
return glue({(truthy(({ const Value t79103 = get(b_41914, NM(677), SITE(49110)); !truthy(t79103) ? t79103 : get(x_41916, NM(677), SITE(49111)); })) ? get(get(x_41916, NM(677), SITE(49107)), NM(65), SITE(49108)) : get(x_41916, NM(65), SITE(49109))), TX(2833), get(f5217(c2_41910), NM(65), SITE(49112)), TX(2834)});
}
Value e_41917 = get(b_41914, NM(1998), SITE(49113)); Value place9_41918 = ({ Value t79104 = get(b_41914, NM(87), SITE(49114)); f5221(t79104, get(b_41914, NM(677), SITE(49115))); }); Value o_41919 = get(c2_41910, NM(96), SITE(49116));
(void)({ const Value t79105 = place9_41918; set(c2_41910, NM(148), t79105, SITE(49117)); t79105; });
(void)({ const Value t79106 = null; set(c2_41910, NM(1997), t79106, SITE(49118)); t79106; });
(void)({ const Value t79107 = global(NM(51), SITE(49119)); ({ const Value t79108[] = {c2_41910, made(SHAPE(738), {get(e_41917, NM(1999), SITE(49120)), get(e_41917, NM(2000), SITE(49121)), ({ const Value t79109 = get(e_41917, NM(2001), SITE(49122)); !t79109.none() ? t79109 : Value(97.0); }), get(e_41917, NM(1540), SITE(49123)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t79110 = get(e_41917, NM(2002), SITE(49124)); truthy(t79110) ? t79110 : Value(1.0); }), Value(0.0)})}; invoke(t79107, NM(459), SITE(49125), t79108, uint32_t(2)); }); });
if (truthy(({ const bool t79111 = !truthy(get(b_41914, NM(677), SITE(49126))); t79111 ? Value(t79111) : f5222(b_41914); }))) {
(void)({ const Value t79113 = ({ const Value t79112 = get(e_41917, NM(1926), SITE(49127)); !t79112.none() ? t79112 : Value((truthy(get(b_41914, NM(677), SITE(49128))) ? 80.0 : 95.0)); }); set(c2_41910, NM(1926), t79113, SITE(49129)); t79113; });
}
if (truthy(get(e_41917, NM(435), SITE(49130)))) {
(void)({ const double t79114 = 1.0; set(c2_41910, NM(435), Value(t79114), SITE(49131)); t79114; });
} else {
(void)eraseName(c2_41910, NM(435));
}
(void)eraseName(c2_41910, NM(206));
(void)eraseName(get(c2_41910, NM(719), SITE(49132)), NM(1996));
(void)eraseName(c2_41910, NM(2005));
(void)eraseName(c2_41910, NM(2006));
(void)({ const Value t79122 = ({ Arr* t79115 = array(3); spread(t79115, ({ const Value t79116 = get(c2_41910, NM(1994), SITE(49133)); ({ const Value t79117[] = {Value(function(w5173, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_41873), 0), b_41914, Value(reinterpret_cast<uint64_t>(FAULTS2_41815), 0)}, 2))}; invoke(t79116, NM(53), SITE(49134), t79117, uint32_t(1)); }); })); spread(t79115, get(e_41917, NM(1994), SITE(49135))); spread(t79115, ({ const Value t79120 = ({ const Value t79118 = get(b_41914, NM(1597), SITE(49136)); ({ const Value t79119[] = {Value(function(w5174, "", 1, {c2_41910, Value(reinterpret_cast<uint64_t>(FAULTS2_41815), 0), b_41914, Value(reinterpret_cast<uint64_t>(canHave2_41853), 0), place9_41918}, 2))}; invoke(t79118, NM(53), SITE(49137), t79119, uint32_t(1)); }); }); ({ const Value t79121[] = {Value(function(w5176, "", 1, {}, 2))}; invoke(t79120, NM(16), SITE(49138), t79121, uint32_t(1)); }); })); Value{t79115}; }); set(c2_41910, NM(1994), t79122, SITE(49139)); t79122; });
if (truthy(({ const Value t79123 = get(b_41914, NM(1597), SITE(49140)); ({ const Value t79124[] = {TX(2835)}; invoke(t79123, NM(311), SITE(49141), t79124, uint32_t(1)); }); }))) {
(void)({ const double t79125 = Jmin(num(get(c2_41910, NM(2001), SITE(49142))), 34.0); set(c2_41910, NM(2001), Value(t79125), SITE(49143)); t79125; });
}
if (!truthy(({ Value t79126 = f5219(s2_41909); element(t79126, add(TX(2836), get(b_41914, NM(87), SITE(49144)))); }))) {
{
(void)f5215(s2_41909, add(TX(2836), get(b_41914, NM(87), SITE(49145))), MISSING);
(void)({ const Value t79127[] = {s2_41909, get(kit5_41915, NM(2007), SITE(49146))}; call(known5_41823->v, undefined, t79127, uint32_t(2)); });
(void)({ Value t79130 = get(s2_41909, NM(2008), SITE(49147)); ({ const Value t79129 = ({ const Value t79128[] = {s2_41909}; call(stamp3_41825->v, undefined, t79128, uint32_t(1)); }); set(t79130, NM(713), t79129, SITE(49148)); t79129; }); });
if ((!truthy(lengthOf(get(s2_41909, NM(2009), SITE(49149)), SITE(49150))) && less(lengthOf(get(s2_41909, NM(2010), SITE(49151)), SITE(49152)), Value(2.0), 0))) {
(void)({ const Value t79132 = ({ const Value t79131[] = {s2_41909}; call(sponsorOffers2_41855->v, undefined, t79131, uint32_t(1)); }); set(s2_41909, NM(2009), t79132, SITE(49153)); t79132; });
}
}
}
return get(kit5_41915, NM(1007), SITE(49154));
}
Value w5168(const Call& c) { (void)c; Box* FAULTS2_41815 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_41843 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_41837 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_41853 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_41873 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known5_41823 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_41825 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_41855 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_41872 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f5168(c[0], c[1], c[2], c[3], c[4], FAULTS2_41815, cap4_41843, the2_41837, canHave2_41853, bodily_41873, known5_41823, stamp3_41825, sponsorOffers2_41855, OWNED2_41872)); }
// worthOf 158369
Value f5231(Value e_42093, Box* round53_41846) { Globals& G = *now_; 
return ({ const Value t79597[] = {Value((({ double t79601 = ({ double t79600 = ({ double t79599 = G.SHARE4_5044; (t79599 * num(get(get(get(({ Value t79598 = G.KITS_122; element(t79598, get(e_42093, NM(87), SITE(49667))); }), NM(139), SITE(49668)), NM(1457), SITE(49669)), NM(513), SITE(49670)))); }); (t79600 * (truthy(get(e_42093, NM(1801), SITE(49671))) ? 0.6 : 1.0)); }); (t79601 * num(get(e_42093, NM(1999), SITE(49672)))); }) / 100.0))}; call(round53_41846->v, undefined, t79597, uint32_t(1)); });
}
// function 158580
Value w5259(const Call& c) { (void)c;   const Value eid_42170 = c.fn->held_()[0];  Value x_42173 = c[0]; 
return Value(({ Value t79879 = get(x_42173, NM(50), SITE(49898)); equal(t79879, Value(num(eid_42170))); }));
}
// answer3 159832
Value f5293(Value s2_42271, Value id_42272, Value k_42273, Box* ctx_42233, Value D10_42231, Box* n3_42232) { Globals& G = *now_; 
Value c2_42274 = element(G.SCENES_5058, id_42272); Value x_42275 = f5309(s2_42271, n3_42232, D10_42231); bool was_42276 = !!truthy(get(get(s2_42271, NM(2064), SITE(50078)), NM(49), SITE(50079)));
if ((equal(id_42272, TX(3058)) || equal(id_42272, TX(3063)))) {
(void)({ Value t80056 = get(x_42275, NM(208), SITE(50080)); ({ const double t80055 = (equal(id_42272, TX(3058)) ? 1.0 : 0.0); set(t80056, NM(304), Value(t80055), SITE(50081)); t80055; }); });
}
(void)({ const Value t80057 = k_42273; put(get(x_42275, NM(253), SITE(50082)), id_42272, t80057); t80057; });
(void)({ Value t80059; t80059 = ({ const Value t80060 = c2_42274; const Value t80061 = get(t80060, NM(2057), SITE(50083)); if (t80061.none()) goto L80058; ({ const Value t80062[] = {x_42275, k_42273, D10_42231}; call(t80061, t80060, t80062, uint32_t(3)); }); }); L80058: t80059; });
(void)({ const Value t80063 = D10_42231; ({ const Value t80064[] = {s2_42271, ({ const Value t80065 = c2_42274; ({ const Value t80066[] = {x_42275, k_42273, Value(was_42276)}; invoke(t80065, NM(1995), SITE(50084), t80066, uint32_t(3)); }); })}; invoke(t80063, NM(512), SITE(50085), t80064, uint32_t(2)); }); });
(void)({ const Value t80067 = TX(2); set(get(s2_42271, NM(2064), SITE(50086)), NM(2027), t80067, SITE(50087)); t80067; });
return undefined;
}
Value w5293(const Call& c) { (void)c; Box* ctx_42233 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_42231 = c.fn->held_()[1]; Box* n3_42232 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5293(c[0], c[1], c[2], ctx_42233, D10_42231, n3_42232)); }
// newCareer 160191
Value w5336(const Call& c) { Globals& G = *now_; (void)c;     Value t80349 = c[0]; if (t80349.undef()) t80349 = Value(1.0); Value seed2_42395 = t80349; Value t80350 = c[1]; if (t80350.undef()) t80350 = Value(object()); const Value t80351 = t80350; needObject(t80351); Value t80352 = get(t80351, NM(454), SITE(50382)); if (t80352.undef()) t80352 = Value(2.0); Value level2_42396 = t80352; Value t80353 = get(t80351, NM(65), SITE(50383)); if (t80353.undef()) t80353 = TX(2); Value name_42397 = t80353; Value t80354 = get(t80351, NM(1227), SITE(50384)); if (t80354.undef()) t80354 = TX(3098); Value begin4_42398 = t80354; Value t80355 = get(t80351, NM(1077), SITE(50385)); if (t80355.undef()) t80355 = ({ const Value t80356 = element(made(SHAPE(791), {Value(3600.0), Value(8000.0)}), begin4_42398); truthy(t80356) ? t80356 : Value(5000.0); }); Value start3_42399 = t80355; Value t80357 = get(t80351, NM(1958), SITE(50386)); if (t80357.undef()) t80357 = Value(5.0); Value fame_42400 = t80357; 
Value s2_42401 = made(SHAPE(792), {Value(G.VERSION_5071), seed2_42395, Value(double(i32((num(seed2_42395) * 2654435761.0)) | i32(0.0))), name_42397, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_42399, fame_42400, Value(25.0), level2_42396, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(793), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t80358(({ const Value t80360 = global(NM(51), SITE(50387)); ({ const Value t80361[] = {G.RIVALS_5142}; invoke(t80360, NM(52), SITE(50388), t80361, uint32_t(1)); }); })); t80358.next();) { const Value t80359 = listOf(t80358.now()); Value id_42405 = element(t80359, 0.0); Value r_42406 = element(t80359, 1.0);
(void)({ Value t80363 = get(s2_42401, NM(2031), SITE(50390)); ({ const Value t80362 = made(SHAPE(794), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r_42406, NM(2099), SITE(50389)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t80363, id_42405, t80362); t80362; }); });
}
Value f3_42402 = ({ const Value t80364[] = {s2_42401, G.FIRST4_5145}; call(G.shuffle_5086, undefined, t80364, uint32_t(2)); }); Value l_42403 = ({ const Value t80365[] = {s2_42401, G.LAST_5146}; call(G.shuffle_5086, undefined, t80365, uint32_t(2)); });
Box* n3_42404 = box(Value(0.0));
for (Walk t80366(({ const Value t80367 = global(NM(51), SITE(50391)); ({ const Value t80368[] = {G.CLASSES_5125}; invoke(t80367, NM(474), SITE(50392), t80368, uint32_t(1)); }); })); t80366.next();) { Value c2_42407 = t80366.now();
(void)({ Value t80372 = get(s2_42401, NM(2025), SITE(50395)); ({ const Value t80371 = ({ const Value t80369 = global(NM(181), SITE(50393)); ({ const Value t80370[] = {made(SHAPE(12), {Value(14.0)}), Value(function(w5337, "", 2, {c2_42407, Value(reinterpret_cast<uint64_t>(n3_42404), 0), f3_42402, l_42403, s2_42401}, 2))}; invoke(t80369, NM(139), SITE(50394), t80370, uint32_t(2)); }); }); put(t80372, c2_42407, t80371); t80371; }); });
}
(void)({ const Value t80375 = ({ const Value t80373 = global(NM(51), SITE(50396)); ({ const Value t80374[] = {G.CLASSES_5125}; invoke(t80373, NM(474), SITE(50397), t80374, uint32_t(1)); }); }); ({ const Value t80376[] = {Value(function(w5338, "", 1, {s2_42401}, 2))}; invoke(t80375, NM(21), SITE(50398), t80376, uint32_t(1)); }); });
(void)({ const Value t80377 = listed({f5389(s2_42401, Value(19.0), undefined), f5389(s2_42401, Value(14.0), undefined), f5389(s2_42401, Value(22.0), Value(0.2)), (equal(begin4_42398, TX(3099)) ? f5391(f5389(s2_42401, Value(9.0), Value(0.6)), 7400.0) : f5389(s2_42401, Value(9.0), Value(0.15))), f5389(s2_42401, Value(61.0), undefined)}); set(s2_42401, NM(1795), t80377, SITE(50399)); t80377; });
if (equal(begin4_42398, TX(3100))) {
{
Value c2_42413 = f5341(s2_42401, Value(19.0), Value(0.75));
(void)({ const Value t80378 = global(NM(51), SITE(50400)); ({ const Value t80379[] = {c2_42413, made(SHAPE(795), {Value(0.0), Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(796), {TX(3101), Value(64.0)}), listed({made(SHAPE(739), {TX(1104), Value(false)})})})}; invoke(t80378, NM(459), SITE(50401), t80379, uint32_t(2)); }); });
(void)({ const Value t80380 = get(s2_42401, NM(1434), SITE(50402)); ({ const Value t80381[] = {c2_42413}; invoke(t80380, NM(2), SITE(50403), t80381, uint32_t(1)); }); });
}
}
if (equal(begin4_42398, TX(3099))) {
(void)({ const Value t80382 = made(SHAPE(797), {Value(3400.0), Value(3000.0)}); set(s2_42401, NM(2040), t80382, SITE(50404)); t80382; });
}
(void)f5398(s2_42401);
(void)({ const Value t80383[] = {s2_42401, (equal(begin4_42398, TX(3100)) ? TX(3102) : (equal(begin4_42398, TX(3099)) ? TX(3103) : ({ const Value t80384[] = {s2_42401, TX(257), listed({TX(3104), TX(3105), TX(3106)})}; call(G.say3_5087, undefined, t80384, uint32_t(3)); })))}; call(G.note_5155, undefined, t80383, uint32_t(2)); });
return s2_42401;
}
// pay 160216
Value f5339(Value s2_42414, Value v_42415, Value what_42416) { 
(void)(v_42415 = Value(Jround(num(v_42415))));
(void)({ const Value t80400 = s2_42414; const Value t80402 = get(t80400, NM(1968), SITE(50411)); const Value t80403 = add(t80402, v_42415); set(t80400, NM(1968), t80403, SITE(50412)); t80403; });
(void)({ Value t80407 = get(s2_42414, NM(2029), SITE(50414)); ({ const Value t80406 = ({ Value t80405 = ({ const Value t80404 = element(get(s2_42414, NM(2029), SITE(50413)), what_42416); truthy(t80404) ? t80404 : Value(0.0); }); add(t80405, v_42415); }); put(t80407, what_42416, t80406); t80406; }); });
if (truthy(v_42415)) {
{
(void)({ const Value t80410 = ({ const Value t80409 = s2_42414; Value t80408 = get(t80409, NM(2127), SITE(50415)); if (!truthy(t80408)) { t80408 = Value(array()); set(t80409, NM(2127), t80408, SITE(50416)); } t80408; }); ({ const Value t80411[] = {listed({what_42416, v_42415})}; invoke(t80410, NM(2), SITE(50417), t80411, uint32_t(1)); }); });
if (truthy(get(s2_42414, NM(2115), SITE(50418)))) {
(void)({ const Value t80414 = ({ const Value t80413 = get(s2_42414, NM(2115), SITE(50421)); Value t80412 = get(t80413, NM(2127), SITE(50419)); if (!truthy(t80412)) { t80412 = Value(array()); set(t80413, NM(2127), t80412, SITE(50420)); } t80412; }); ({ const Value t80415[] = {listed({what_42416, v_42415})}; invoke(t80414, NM(2), SITE(50422), t80415, uint32_t(1)); }); });
}
}
}
return v_42415;
}
Value w5339(const Call& c) { (void)c;  return Value(f5339(c[0], c[1], c[2])); }
// function 160764
Value w5400(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42635 = c.fn->held_()[0];  Value i_42641 = c[0]; 
return Value(less(get(element(G.CARS4_5089, i_42641), NM(2028), SITE(51096)), t_42635, 2));
}
// settle2 162220
Value f5482(Value s0_42917, Value result_42918) { 
Value s2_42919 = ({ const Value t82182[] = {s0_42917}; call(global(NM(2055), SITE(52058)), undefined, t82182, uint32_t(1)); });
(void)f5483(s2_42919, result_42918);
return s2_42919;
}
// winter2 162761
Value f5518(Value s2_43095, Value k_43096) { Globals& G = *now_; 
Value w_43097 = element(made(SHAPE(865), {Value(function(w5519, "work", 0, {s2_43095}, 2)), Value(function(w5520, "build", 0, {s2_43095}, 2)), Value(function(w5523, "south", 0, {s2_43095}, 2))}), k_43096);
(void)({ const Value t83096[] = {w_43097, TX(3681)}; call(G.need2_5265, undefined, t83096, uint32_t(2)); });
(void)call(w_43097, undefined, nullptr, uint32_t(0));
(void)({ const Value t83097 = null; set(s2_43095, NM(516), t83097, SITE(53038)); t83097; });
({ const Value t83098 = s2_43095; const Value t83100 = get(t83098, NM(427), SITE(53039)); const double t83101 = (num(t83100) + 1.0); set(t83098, NM(427), Value(t83101), SITE(53040)); t83101; });
(void)({ const double t83102 = 1.0; set(s2_43095, NM(1983), Value(t83102), SITE(53041)); t83102; });
(void)({ const Value t83103 = Value(object()); set(s2_43095, NM(2029), t83103, SITE(53042)); t83103; });
(void)({ const Value t83106 = ({ const Value t83104 = global(NM(51), SITE(53043)); ({ const Value t83105[] = {G.CLASSES_5125}; invoke(t83104, NM(474), SITE(53044), t83105, uint32_t(1)); }); }); ({ const Value t83107[] = {Value(function(w5525, "", 1, {s2_43095}, 2))}; invoke(t83106, NM(21), SITE(53045), t83107, uint32_t(1)); }); });
for (Keys t83108(get(s2_43095, NM(2031), SITE(53046))); t83108.next();) { Value id_43111 = t83108.now();
{
Value m3_43112 = element(get(s2_43095, NM(2031), SITE(53047)), id_43111);
(void)({ const Value t83109 = get(element(G.RIVALS_5142, id_43111), NM(2099), SITE(53048)); set(m3_43112, NM(2099), t83109, SITE(53049)); t83109; });
(void)({ const double t83110 = 0.0; set(m3_43112, NM(585), Value(t83110), SITE(53050)); t83110; });
(void)({ const double t83111 = 0.0; set(m3_43112, NM(2124), Value(t83111), SITE(53051)); t83111; });
(void)({ const double t83112 = 0.0; set(m3_43112, NM(2228), Value(t83112), SITE(53052)); t83112; });
(void)({ const double t83113 = Jmax(0.0, (num(get(m3_43112, NM(2122), SITE(53053))) - 1.0)); set(m3_43112, NM(2122), Value(t83113), SITE(53054)); t83113; });
}
}
(void)({ const double t83114 = Jmax(0.0, (num(get(s2_43095, NM(2108), SITE(53055))) - 1.0)); set(s2_43095, NM(2108), Value(t83114), SITE(53056)); t83114; });
(void)({ const double t83115 = 0.0; set(s2_43095, NM(2109), Value(t83115), SITE(53057)); t83115; });
(void)({ const Value t83116 = Value(array()); set(s2_43095, NM(2010), t83116, SITE(53058)); t83116; });
(void)({ const Value t83117 = Value(array()); set(s2_43095, NM(2009), t83117, SITE(53059)); t83117; });
(void)({ const double t83118 = 0.0; set(s2_43095, NM(2114), Value(t83118), SITE(53060)); t83118; });
for (Walk t83119(get(s2_43095, NM(1434), SITE(53061))); t83119.next();) { Value c2_43113 = t83119.now();
{
(void)({ const double t83120 = 0.0; set(c2_43113, NM(585), Value(t83120), SITE(53062)); t83120; });
(void)({ const Value t83121 = null; set(c2_43113, NM(1960), t83121, SITE(53063)); t83121; });
(void)eraseName(c2_43113, NM(2164));
if (truthy(({ const Value t83122 = get(c2_43113, NM(1997), SITE(53064)); !truthy(t83122) ? t83122 : Value(!equal(get(get(c2_43113, NM(1997), SITE(53065)), NM(124), SITE(53066)), TX(2829))); }))) {
(void)({ Value t83124 = get(c2_43113, NM(1997), SITE(53069)); ({ const double t83123 = Jmax(1.0, num(get(get(c2_43113, NM(1997), SITE(53067)), NM(12), SITE(53068)))); set(t83124, NM(12), Value(t83123), SITE(53070)); t83123; }); });
}
}
}
for (Walk t83125(({ const Value t83126 = global(NM(51), SITE(53071)); ({ const Value t83127[] = {get(s2_43095, NM(2008), SITE(53072))}; invoke(t83126, NM(474), SITE(53073), t83127, uint32_t(1)); }); })); t83125.next();) { Value x_43114 = t83125.now();
if (truthy(({ const Value t83130 = ({ const Value t83128 = x_43114; ({ const Value t83129[] = {TX(2870)}; invoke(t83128, NM(385), SITE(53074), t83129, uint32_t(1)); }); }); !truthy(t83130) ? t83130 : Value(!equal(x_43114, TX(3682))); }))) {
(void)eraseAt(get(s2_43095, NM(2008), SITE(53075)), x_43114);
}
}
(void)f5398(s2_43095);
(void)({ const Value t83131[] = {s2_43095, glue({TX(3683), get(s2_43095, NM(427), SITE(53076)), TX(2849), ({ const Value t83132[] = {s2_43095, TX(2799), listed({TX(3684), TX(3685), TX(3686)})}; call(G.say3_5087, undefined, t83132, uint32_t(3)); })})}; call(G.note_5155, undefined, t83131, uint32_t(2)); });
return undefined;
}
// still6 163875
Value f5602(Value x_43377, Value V5_43378, Value P16_43379, Value s2_43380) { Globals& G = *now_; 
const Value t83937 = V5_43378; needObject(t83937); Value k_43381 = get(t83937, NM(87), SITE(53683)); Value X_43382 = get(t83937, NM(122), SITE(53684)); Value g_43383 = get(t83937, NM(8), SITE(53685)); Value w_43384 = get(t83937, NM(4), SITE(53686)); Value h4_43385 = get(t83937, NM(209), SITE(53687)); Value B13_43386 = get(V5_43378, NM(127), SITE(53688)); Value p_43387 = ({ const Value t83938[] = {x_43377, k_43381}; construct(G.Pen2_1783, t83938, uint32_t(2)); }); Value R5_43388 = ({ const Value t83939[] = {Value(11.0)}; call(G.rng2_5371, undefined, t83939, uint32_t(1)); }); double top3_43389 = ({ double t83940 = (num(g_43383) - (0.42 * num(k_43381))); (t83940 - (G.HIGH5_5369 * num(k_43381))); }); double y02_43390 = Jmax(0.0, top3_43389);
Value G17_43391 = undefined;
(void)({ const Value t83941 = TX(3888); set(x_43377, NM(27), t83941, SITE(53689)); t83941; });
(void)({ const Value t83942 = x_43377; ({ const Value t83943[] = {Value(0.0), Value(0.0), w_43384, B13_43386}; invoke(t83942, NM(46), SITE(53690), t83943, uint32_t(4)); }); });
double bh_43392 = (0.075 * num(k_43381)); double bw_43393 = (0.25 * num(k_43381)); double rows4_43394 = std::ceil(((num(B13_43386) - y02_43390) / bh_43392));
{ double r_43397 = 0.0;
for (; (r_43397 < rows4_43394); (r_43397 = (r_43397 + 1.0))) {
{ double q2_43398 = (-1.0);
for (; ({ double t83946 = (q2_43398 * bw_43393); less(Value(t83946), add(w_43384, Value(bw_43393)), 0); }); (q2_43398 = (q2_43398 + 1.0))) {
{
double a2_43399 = ({ double t83947 = (q2_43398 * bw_43393); (t83947 + (truthy(double(i32(r_43397) & i32(1.0))) ? (bw_43393 / 2.0) : 0.0)); }); double b_43400 = (num(B13_43386) - ((r_43397 + 1.0) * bh_43392)); Value u_43401 = call(R5_43388, undefined, nullptr, uint32_t(0)); bool low9_43402 = ((r_43397 * 0.075) < 1.24);
(void)({ const Value t83948 = (low9_43402 ? glue({TX(2494), Value(double(i32((52.0 + (num(u_43401) * 15.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_43401) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((64.0 + (num(u_43401) * 12.0))) | i32(0.0))), TX(22)}) : glue({TX(2494), Value(double(i32((104.0 + (num(u_43401) * 34.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_43401) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((54.0 + (num(u_43401) * 16.0))) | i32(0.0))), TX(22)})); set(x_43377, NM(27), t83948, SITE(53691)); t83948; });
(void)({ const Value t83949 = x_43377; ({ const Value t83950[] = {Value((a2_43399 + 0.5)), Value((b_43400 + 0.5)), Value((bw_43393 - 1.0)), Value((bh_43392 - 1.0))}; invoke(t83949, NM(46), SITE(53692), t83950, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t83951 = TX(3889); set(x_43377, NM(27), t83951, SITE(53693)); t83951; });
(void)({ const Value t83952 = x_43377; ({ const Value t83953[] = {Value(0.0), Value((num(B13_43386) - (1.24 * num(k_43381)))), w_43384, Value(Jmax(1.0, (0.012 * num(k_43381))))}; invoke(t83952, NM(46), SITE(53694), t83953, uint32_t(4)); }); });
(void)(G17_43391 = ({ const Value t83954 = x_43377; ({ const Value t83955[] = {Value(0.0), Value(y02_43390), Value(0.0), B13_43386}; invoke(t83954, NM(300), SITE(53695), t83955, uint32_t(4)); }); }));
(void)({ const Value t83956 = G17_43391; ({ const Value t83957[] = {Value(0.0), TX(3890)}; invoke(t83956, NM(45), SITE(53696), t83957, uint32_t(2)); }); });
(void)({ const Value t83958 = G17_43391; ({ const Value t83959[] = {Value(0.35), TX(3891)}; invoke(t83958, NM(45), SITE(53697), t83959, uint32_t(2)); }); });
(void)({ const Value t83960 = G17_43391; ({ const Value t83961[] = {Value(0.8), TX(3892)}; invoke(t83960, NM(45), SITE(53698), t83961, uint32_t(2)); }); });
(void)({ const Value t83962 = G17_43391; ({ const Value t83963[] = {Value(1.0), TX(3893)}; invoke(t83962, NM(45), SITE(53699), t83963, uint32_t(2)); }); });
(void)({ const Value t83964 = G17_43391; set(x_43377, NM(27), t83964, SITE(53700)); t83964; });
(void)({ const Value t83965 = x_43377; ({ const Value t83966[] = {Value(0.0), Value(y02_43390), w_43384, Value((num(B13_43386) - y02_43390))}; invoke(t83965, NM(46), SITE(53701), t83966, uint32_t(4)); }); });
{ double n3_43403 = 0.0;
for (; (n3_43403 < 7.0); (n3_43403 = (n3_43403 + 1.0))) {
{
double a2_43404 = (num(call(R5_43388, undefined, nullptr, uint32_t(0))) * num(w_43384)); double z_43405 = ((0.04 + (num(call(R5_43388, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_43381));
(void)(G17_43391 = ({ const Value t83968 = x_43377; ({ const Value t83969[] = {Value(0.0), Value(y02_43390), Value(0.0), Value((y02_43390 + (num(add(Value(1.0), call(R5_43388, undefined, nullptr, uint32_t(0)))) * num(k_43381))))}; invoke(t83968, NM(300), SITE(53702), t83969, uint32_t(4)); }); }));
(void)({ const Value t83970 = G17_43391; ({ const Value t83971[] = {Value(0.0), TX(3894)}; invoke(t83970, NM(45), SITE(53703), t83971, uint32_t(2)); }); });
(void)({ const Value t83972 = G17_43391; ({ const Value t83973[] = {Value(1.0), TX(3895)}; invoke(t83972, NM(45), SITE(53704), t83973, uint32_t(2)); }); });
(void)({ const Value t83974 = G17_43391; set(x_43377, NM(27), t83974, SITE(53705)); t83974; });
(void)({ const Value t83975 = x_43377; ({ const Value t83976[] = {Value(a2_43404), Value(y02_43390), Value(z_43405), Value((2.2 * num(k_43381)))}; invoke(t83975, NM(46), SITE(53706), t83976, uint32_t(4)); }); });
}
} }
if ((top3_43389 > 0.0)) {
{
(void)({ const Value t83977 = TX(3896); set(x_43377, NM(27), t83977, SITE(53707)); t83977; });
(void)({ const Value t83978 = x_43377; ({ const Value t83979[] = {Value(0.0), Value(0.0), w_43384, Value(top3_43389)}; invoke(t83978, NM(46), SITE(53708), t83979, uint32_t(4)); }); });
(void)({ const Value t83980 = p_43387; ({ const Value t83981[] = {Value(0.0), Value(top3_43389), Value(function(w5603, "", 1, {w_43384, k_43381, Value(top3_43389), X_43382, P16_43379}, 2))}; invoke(t83980, NM(54), SITE(53709), t83981, uint32_t(3)); }); });
if ((top3_43389 > (0.5 * num(k_43381)))) {
{
(void)({ const Value t83982 = p_43387; ({ const Value t83983[] = {({ const Value t83984[] = {Value((num(get(P16_43379, NM(167), SITE(53710))) - 1.7))}; call(X_43382, undefined, t83984, uint32_t(1)); }), Value((top3_43389 - (0.1 * num(k_43381)))), Value(function(w5604, "", 1, {}, 2))}; invoke(t83982, NM(54), SITE(53711), t83983, uint32_t(3)); }); });
(void)({ const Value t83985 = p_43387; ({ const Value t83986[] = {({ const Value t83987[] = {add(get(P16_43379, NM(167), SITE(53712)), Value(0.7))}; call(X_43382, undefined, t83987, uint32_t(1)); }), Value((top3_43389 - (0.1 * num(k_43381)))), Value(function(w5605, "", 1, {}, 2))}; invoke(t83985, NM(54), SITE(53713), t83986, uint32_t(3)); }); });
}
}
}
}
(void)(G17_43391 = ({ const Value t83988 = x_43377; ({ const Value t83989[] = {Value(0.0), B13_43386, Value(0.0), g_43383}; invoke(t83988, NM(300), SITE(53714), t83989, uint32_t(4)); }); }));
(void)({ const Value t83990 = G17_43391; ({ const Value t83991[] = {Value(0.0), TX(3897)}; invoke(t83990, NM(45), SITE(53715), t83991, uint32_t(2)); }); });
(void)({ const Value t83992 = G17_43391; ({ const Value t83993[] = {Value(1.0), TX(3898)}; invoke(t83992, NM(45), SITE(53716), t83993, uint32_t(2)); }); });
(void)({ const Value t83994 = G17_43391; set(x_43377, NM(27), t83994, SITE(53717)); t83994; });
(void)({ const Value t83995 = x_43377; ({ const Value t83996[] = {Value(0.0), B13_43386, w_43384, Value((num(g_43383) - num(B13_43386)))}; invoke(t83995, NM(46), SITE(53718), t83996, uint32_t(4)); }); });
for (Walk t83997(listed({listed({add(get(P16_43379, NM(167), SITE(53719)), Value(0.7)), Value(0.34)}), listed({add(get(P16_43379, NM(210), SITE(53720)), Value(0.3)), Value(0.2)}), listed({add(get(P16_43379, NM(165), SITE(53721)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P16_43379, NM(167), SITE(53722))) - 1.3)), Value(0.18)})})); t83997.next();) { const Value t83998 = listOf(t83997.now()); Value a2_43413 = element(t83998, 0.0); Value r_43414 = element(t83998, 1.0);
{
(void)({ const Value t83999 = TX(3899); set(x_43377, NM(27), t83999, SITE(53723)); t83999; });
(void)({ const Value t84000 = x_43377; invoke(t84000, NM(186), SITE(53724), nullptr, uint32_t(0)); });
(void)({ const Value t84001 = x_43377; ({ const Value t84002[] = {({ const Value t84003[] = {a2_43413}; call(X_43382, undefined, t84003, uint32_t(1)); }), Value((num(g_43383) - (0.17 * num(k_43381)))), Value((num(r_43414) * num(k_43381))), Value((0.055 * num(k_43381))), Value(0.0), Value(0.0), G.TAU68_5363}; invoke(t84001, NM(187), SITE(53725), t84002, uint32_t(7)); }); });
(void)({ const Value t84004 = x_43377; ({ const Value t84005[] = {({ Value t84007 = ({ const Value t84006[] = {a2_43413}; call(X_43382, undefined, t84006, uint32_t(1)); }); add(t84007, Value(((num(r_43414) * 0.7) * num(k_43381)))); }), Value((num(g_43383) - (0.13 * num(k_43381)))), Value(((num(r_43414) * 0.5) * num(k_43381))), Value((0.035 * num(k_43381))), Value(0.0), Value(0.0), G.TAU68_5363}; invoke(t84004, NM(187), SITE(53726), t84005, uint32_t(7)); }); });
(void)({ const Value t84008 = x_43377; invoke(t84008, NM(188), SITE(53727), nullptr, uint32_t(0)); });
(void)({ const Value t84009 = TX(3900); set(x_43377, NM(185), t84009, SITE(53728)); t84009; });
(void)({ const double t84010 = 1.0; set(x_43377, NM(189), Value(t84010), SITE(53729)); t84010; });
(void)({ const Value t84011 = x_43377; invoke(t84011, NM(186), SITE(53730), nullptr, uint32_t(0)); });
(void)({ const Value t84012 = x_43377; ({ const Value t84013[] = {Value(({ Value t84015 = ({ const Value t84014[] = {a2_43413}; call(X_43382, undefined, t84014, uint32_t(1)); }); (num(t84015) - ((num(r_43414) * 0.15) * num(k_43381))); })), Value((num(g_43383) - (0.175 * num(k_43381)))), Value(((num(r_43414) * 0.6) * num(k_43381))), Value((0.03 * num(k_43381))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t84012, NM(187), SITE(53731), t84013, uint32_t(7)); }); });
(void)({ const Value t84016 = x_43377; invoke(t84016, NM(190), SITE(53732), nullptr, uint32_t(0)); });
}
}
(void)f5644(x_43377, V5_43378, P16_43379, s2_43380, p_43387, R5_43388);

(void)f5607(TX(3870), Value(function(w5608, "", 1, {s2_43380}, 2)), undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
(void)f5607(TX(3869), Value(function(w5609, "", 1, {s2_43380}, 2)), undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
(void)f5607(TX(3871), Value(function(w5610, "", 1, {s2_43380}, 2)), undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
(void)f5607(TX(3872), Value(function(w5614, "", 1, {s2_43380}, 2)), undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
(void)f5607(TX(3876), Value(function(w5615, "", 1, {s2_43380}, 2)), undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
(void)f5607(TX(200), Value(function(w5618, "", 1, {}, 2)), undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
(void)f5607(TX(3873), Value(function(w5619, "", 1, {s2_43380}, 2)), undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
(void)f5607(TX(3874), Value(function(w5620, "", 1, {}, 2)), undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
(void)f5607(TX(3879), Value(function(w5621, "", 1, {}, 2)), undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
if (!equal(get(s2_43380, NM(2248), SITE(53733)), TX(3901))) {
(void)f5607(TX(3878), Value(function(w5622, "", 1, {}, 2)), undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
}
(void)f5607(TX(3884), Value(function(w5623, "", 1, {}, 2)), undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
(void)f5607(TX(3886), Value(function(w5624, "", 1, {}, 2)), undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
(void)f5607(TX(268), Value(function(w5626, "", 1, {}, 2)), undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
(void)f5607(TX(1914), Value(function(w5627, "", 1, {}, 2)), undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
(void)f5607(TX(3865), G.vice_1813, undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
(void)f5607(TX(3866), Value(function(w5628, "", 1, {}, 2)), undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
(void)f5607(TX(3868), Value(function(w5629, "", 1, {s2_43380}, 2)), undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
(void)f5607(TX(998), Value(function(w5630, "", 1, {s2_43380}, 2)), undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
(void)f5607(TX(2243), Value(function(w5631, "", 1, {}, 2)), undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
(void)f5607(TX(3885), Value(function(w5633, "", 1, {}, 2)), undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
(void)f5607(TX(3887), Value(function(w5635, "", 1, {}, 2)), undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
(void)f5607(TX(3883), Value(function(w5636, "", 1, {}, 2)), undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
(void)f5607(TX(3867), Value(function(w5638, "", 1, {s2_43380}, 2)), undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
if (truthy(({ Value t84018; t84018 = ({ const Value t84019 = get(s2_43380, NM(2249), SITE(53734)); if (t84019.none()) goto L84017; get(t84019, NM(709), SITE(53735)); }); L84017: t84018; }))) {
(void)f5607(TX(3867), Value(function(w5640, "", 1, {}, 2)), undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
}
(void)f5607(TX(3882), Value(function(w5642, "", 1, {s2_43380}, 2)), undefined, p_43387, X_43382, B13_43386, k_43381, P16_43379);
return undefined;
}
Value w5602(const Call& c) { (void)c;  return Value(f5602(c[0], c[1], c[2], c[3])); }
// function 164080
Value w5653(const Call& c) { (void)c;     Value p3_43502 = c[0]; 
(void)({ const Value t84242 = p3_43502; ({ const Value t84243[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(3969)}; invoke(t84242, NM(259), SITE(53853), t84243, uint32_t(2)); }); });
(void)({ const Value t84244 = p3_43502; ({ const Value t84245[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1800), Value(0.01)}; invoke(t84244, NM(202), SITE(53854), t84245, uint32_t(7)); }); });
return undefined;
}
// function 166141
Value w5802(const Call& c) { (void)c;   const Value R5_44064 = c.fn->held_()[0];  Value q2_44095 = c[0]; 
return Value((num(q2_44095) * (0.68 + (0.4 * num(call(R5_44064, undefined, nullptr, uint32_t(0)))))));
}
// function 167101
Value w5891(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_44324 = c.fn->held_()[0];  Value p3_44327 = c[0]; 
return ({ const Value t86502[] = {p3_44327, q2_44324}; call(G.box4_1829, undefined, t86502, uint32_t(2)); });
}
// at 168498
Value w6041(const Call& c) { Globals& G = *now_; (void)c;   const double half__44779 = num(c.fn->held_()[0]); const Value P16_44775 = c.fn->held_()[1]; const Value X_44777 = c.fn->held_()[2]; const double hit3_44778 = num(c.fn->held_()[3]);  Value t_44784 = c[0]; 
double dx_44785 = f6039(t_44784, hit3_44778); bool second4_44786 = less(t_44784, Value(half__44779), 1); double s2_44787 = (num(t_44784) - half__44779); Value up6_44788 = (second4_44786 ? ({ const Value t87466[] = {Value(s2_44787), Value(2.2), Value(4.2)}; call(G.S19_5562, undefined, t87466, uint32_t(3)); }) : Value(0.0)); bool off3_44789 = (s2_44787 > 3.8); Value lx2_44790 = (second4_44786 ? ({ Value t87470 = ({ const Value t87467[] = {add(get(P16_44775, NM(332), SITE(55708)), Value(2.4)), add(X_44777, Value(1.72)), ({ const Value t87468[] = {Value(s2_44787), Value(0.0), Value(2.0)}; call(G.S19_5562, undefined, t87468, uint32_t(3)); })}; call(G.mix25_5557, undefined, t87467, uint32_t(3)); }); add(t87470, Value((num(({ const Value t87469[] = {Value(s2_44787), Value(4.8), Value(7.0)}; call(G.S19_5562, undefined, t87469, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_44791 = Value(array());
if (!second4_44786) {
{
if (less(t_44784, Value(3.8), 1)) {
(void)({ const Value t87471 = M7_44791; ({ const Value t87472[] = {({ Obj* t87473 = object(3); copyInto(t87473, ({ Value t87474 = listed({listed({Value(0.0), Value((num(X_44777) - 3.0)), TX(88)}), listed({Value(5.6), Value((num(X_44777) - 3.0)), TX(1308)}), listed({Value(6.6), Value((num(X_44777) - 3.0)), TX(4018)})}); f5680(t_44784, TX(4504), t87474, Value(object())); })); t87473->put(NM(8), Value(0.0)); t87473->put(NM(152), Value((less(t_44784, Value(5.6), 0) ? 1.0 : 1.0))); Value{t87473}; })}; invoke(t87471, NM(2), SITE(55709), t87472, uint32_t(1)); }); });
}
(void)({ const Value t87475 = M7_44791; ({ const Value t87476[] = {({ Value t87477 = listed({listed({Value(0.0), add(X_44777, Value(1.5)), TX(88)}), listed({Value(2.2), add(X_44777, Value(1.5)), TX(1276)}), listed({Value(4.2), add(X_44777, Value(1.5)), TX(88)}), listed({Value(5.4), add(X_44777, Value(1.3)), TX(1103)})}); f5680(t_44784, TX(4505), t87477, made(SHAPE(231), {Value((-1.0))})); })}; invoke(t87475, NM(2), SITE(55710), t87476, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t87478 = M7_44791; ({ const Value t87479[] = {made(SHAPE(965), {TX(4505), Value((num(get(P16_44775, NM(167), SITE(55711))) - 1.9)), Value(1.0), TX(1128), t_44784}), made(SHAPE(965), {TX(4504), Value((num(get(P16_44775, NM(167), SITE(55712))) - 1.2)), Value((-1.0)), TX(1129), t_44784}), made(SHAPE(965), {TX(3400), Value((num(get(P16_44775, NM(167), SITE(55713))) - 2.8)), Value(1.0), TX(1129), add(t_44784, Value(1.0))}), made(SHAPE(969), {TX(2863), add(lx2_44790, Value(1.25)), Value((-1.0)), TX(2290), t_44784, Value(0.72), Value(1.0), TX(4506)})}; invoke(t87478, NM(2), SITE(55714), t87479, uint32_t(4)); }); });
}
}
return made(SHAPE(970), {Value(1.0), made(SHAPE(971), {Value(dx_44785)}), M7_44791, listed({Value(function(w6042, "", 1, {X_44777, Value(dx_44785), t_44784, Value(off3_44789)}, 2))}), made(SHAPE(294), {up6_44788}), listed({Value(function(w6044, "", 1, {P16_44775, t_44784}, 2))}), listed({Value(function(w6045, "", 1, {Value(second4_44786), lx2_44790, t_44784, up6_44788, Value(off3_44789), P16_44775}, 2))}), Value(function(w6051, "fx", 2, {t_44784, Value(hit3_44778), X_44777}, 2))});
}
// function 169002
Value w6152(const Call& c) { (void)c;   const Value G17_45190 = c.fn->held_()[0];  Value p3_45204 = c[0]; 
return ({ Value t88269 = get(G17_45190, NM(148), SITE(56202)); f1864(p3_45204, t88269, made(SHAPE(878), {Value(0.0)})); });
}
// function 171497
Value w6238(const Call& c) { (void)c;   const Value cx_45557 = c.fn->held_()[0]; const Value cy_45558 = c.fn->held_()[1];  Value a2_45564 = c[0]; Value r_45565 = c[1]; 
return listed({add(cx_45557, Value((std::cos(num(a2_45564)) * num(r_45565)))), add(cy_45558, Value((std::sin(num(a2_45564)) * num(r_45565))))});
}
// edge5 171499
Value f6240(double k_45574, double N8_45572, Box* n3_45568, Value at15_45563, Value mid5_45569, double half6_45570, Value R5_45559, double deep4_45571) { 
Value l_45575 = Value(array());
{ double m3_45576 = 0.0;
for (; (m3_45576 <= N8_45572); (m3_45576 = (m3_45576 + 1.0))) {
{
double u_45577 = (((m3_45576 / N8_45572) * 2.0) - 1.0); double w_45578 = (std::sqrt((1.0 - (u_45577 * u_45577))) * (0.7 + ({ double t88875 = (0.3 * std::sin(({ double t88873 = (m3_45576 * 1.15); (t88873 + (num(n3_45568->v) * 1.7)); }))); (t88875 * std::cos(num(({ double t88874 = (m3_45576 * 0.6); add(Value(t88874), n3_45568->v); })))); })));
(void)({ const Value t88876 = l_45575; ({ const Value t88877[] = {({ const Value t88878[] = {add(mid5_45569, Value(((u_45577 * half6_45570) * ((k_45574 > 0.9) ? 1.0 : 0.8)))), add(add(R5_45559, Value(0.002)), Value(((deep4_45571 * k_45574) * w_45578)))}; call(at15_45563, undefined, t88878, uint32_t(2)); })}; invoke(t88876, NM(2), SITE(56557), t88877, uint32_t(1)); }); });
}
} }
{ double m3_45579 = N8_45572;
for (; (m3_45579 >= 0.0); (void)(m3_45579 = (m3_45579 - 2.0))) {
(void)({ const Value t88880 = l_45575; ({ const Value t88881[] = {({ const Value t88882[] = {add(mid5_45569, Value((((((m3_45579 / N8_45572) * 2.0) - 1.0) * half6_45570) * ((k_45574 > 0.9) ? 1.0 : 0.8)))), Value((num(R5_45559) - 0.004))}; call(at15_45563, undefined, t88882, uint32_t(2)); })}; invoke(t88880, NM(2), SITE(56558), t88881, uint32_t(1)); }); });
} }
return l_45575;
}
// bust2 176302
Value f6343(Value p_46026, Value who3_46027, double a2_46028, Value b_46029, double s2_46030, Value o_46031) { Globals& G = *now_; if (missing(o_46031)) o_46031 = Value(object()); 
Value f3_46032 = ({ const Value t89782 = element(G.FACES_5930, who3_46027); truthy(t89782) ? t89782 : get(G.FACES_5930, NM(2082), SITE(57306)); }); Value t_46033 = ({ Value t89784 = ({ const Value t89783 = get(o_46031, NM(160), SITE(57307)); truthy(t89783) ? t89783 : Value(0.0); }); add(t89784, Value((num(lengthOf(who3_46027, SITE(57308))) * 1.3))); }); double breath_46034 = (0.004 * num(({ const Value t89785[] = {Value((num(t_46033) * 1.7))}; call(G.sin10_5927, undefined, t89785, uint32_t(1)); }))); Value d_46035 = ({ const Value t89786 = get(o_46031, NM(152), SITE(57309)); truthy(t89786) ? t89786 : Value(1.0); }); Value old3_46036 = ({ const Value t89787[] = {Value(((num(get(f3_46032, NM(1176), SITE(57310))) * 1.2) - 0.3))}; call(G.clamp8_1776, undefined, t89787, uint32_t(1)); }); Value fat_46037 = ({ const Value t89788 = get(f3_46032, NM(172), SITE(57311)); truthy(t89788) ? t89788 : Value(0.0); }); double W9_46038 = (truthy(get(f3_46032, NM(208), SITE(57313))) ? 0.92 : (truthy(get(f3_46032, NM(375), SITE(57312))) ? 0.94 : 1.04)); Value c2_46039 = ({ const Value t89789 = get(o_46031, NM(1163), SITE(57314)); truthy(t89789) ? t89789 : get(f3_46032, NM(1163), SITE(57315)); }); double lw_46040 = 0.0042; double sway2_46041 = ({ double t89791 = (truthy(get(o_46031, NM(557), SITE(57316))) ? 0.0 : 0.012); (t89791 * num(({ const Value t89790[] = {Value((num(t_46033) * 0.55))}; call(G.sin10_5927, undefined, t89790, uint32_t(1)); }))); });
(void)({ const Value t89792 = p_46026; ({ const Value t89793[] = {Value(a2_46028), b_46029, Value(function(w6344, "", 1, {f3_46032, c2_46039, d_46035, o_46031, Value(W9_46038), fat_46037, Value(lw_46040), Value(breath_46034), old3_46036, Value(sway2_46041)}, 2)), Value(0.0), Value((num(d_46035) * s2_46030)), Value(s2_46030)}; invoke(t89792, NM(463), SITE(57317), t89793, uint32_t(6)); }); });
return undefined;
}
// newRun 180151
Value f6391() { Globals& G = *now_; 
(void)f6390(undefined);
(void)({ Value t90247 = G.S36_6058; ({ const Value t90246 = ({ Value t90244; t90244 = ({ const Value t90245 = G.place8_6061; if (t90245.none()) goto L90243; get(t90245, NM(397), SITE(57785)); }); L90243: t90244; }); set(t90247, NM(1446), t90246, SITE(57786)); t90246; }); });
(void)({ const bool t90248 = false; set(G.S36_6058, NM(1787), Value(t90248), SITE(57787)); t90248; });
(void)({ Value t90251 = G.S36_6058; ({ const Value t90250 = made(SHAPE(1104), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t90249[] = {get(G.S36_6058, NM(148), SITE(57788))}; call(G.bestKey_6064, undefined, t90249, uint32_t(1)); })}); set(t90251, NM(367), t90250, SITE(57789)); t90250; }); });
(void)f6396(false);
(void)({ const Value t90252[] = {TX(2)}; call(G.say4_7585, undefined, t90252, uint32_t(1)); });
(void)f6392();
(void)({ Value t90254 = G.S36_6058; ({ const Value t90253 = Value(object()); set(t90254, NM(2411), t90253, SITE(57790)); t90253; }); });
Value k_46171 = ({ const Value t90255[] = {get(G.S36_6058, NM(148), SITE(57791))}; call(G.track2_6063, undefined, t90255, uint32_t(1)); });
(void)({ const Value t90256 = G.stand7_6041; ({ const Value t90257[] = {made(SHAPE(1105), {get(G.S36_6058, NM(148), SITE(57792)), get(k_46171, NM(1765), SITE(57793)), ({ Value t90258 = get(k_46171, NM(1765), SITE(57794)); add(t90258, get(k_46171, NM(1942), SITE(57795))); })})}; invoke(t90256, NM(2069), SITE(57796), t90257, uint32_t(1)); }); });
(void)({ const Value t90259 = G.stand7_6041; ({ const Value t90260[] = {TX(4830)}; invoke(t90259, NM(81), SITE(57797), t90260, uint32_t(1)); }); });
return undefined;
}
// bigSpeed 734
Value w6573(const Call& c) { Globals& G = *now_; (void)c;     Value x_46713 = c[0]; Value t_46714 = c[1]; Value l_46715 = c[2]; Value y_46716 = c[3]; Value small11_46717 = c[4]; Value gear_46718 = c[5]; 
Value X_46719 = l_46715;
if (truthy(gear_46718)) {
{
(void)({ Value t92698 = (equal(get(t_46714, NM(38), SITE(60395)), Value((-1.0))) ? TX(17) : (!truthy(get(t_46714, NM(38), SITE(60394))) ? TX(18) : get(t_46714, NM(38), SITE(60393)))); Value t92699 = add(X_46719, Value(7.0)); Value t92700 = ({ const Value t92697[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t92697, uint32_t(2)); }); f4(x_46713, t92698, t92699, y_46716, t92700, get(G.C_30, NM(576), SITE(60396)), TX(11)); });
(void)(X_46719 = add(X_46719, Value(21.0)));
}
}
(void)({ const Value t92702 = ({ const Value t92701[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t92701, uint32_t(2)); }); set(x_46713, NM(26), t92702, SITE(60397)); t92702; });
Value W9_46720 = get(({ const Value t92703 = x_46713; ({ const Value t92704[] = {TX(5188)}; invoke(t92703, NM(28), SITE(60398), t92704, uint32_t(1)); }); }), NM(29), SITE(60399));
(void)({ const Value t92705 = TX(9); set(x_46713, NM(31), t92705, SITE(60400)); t92705; });
(void)({ const Value t92706 = get(G.C_30, NM(39), SITE(60401)); set(x_46713, NM(27), t92706, SITE(60402)); t92706; });
(void)({ const Value t92707 = x_46713; ({ const Value t92708[] = {Value(toStr(Value(Jround(({ double t92710 = std::fabs(num(({ const Value t92709 = get(t_46714, NM(1909), SITE(60403)); truthy(t92709) ? t92709 : Value(0.0); }))); (t92710 * num(get(G.U_21, NM(87), SITE(60404)))); }))))), add(X_46719, W9_46720), y_46716}; invoke(t92707, NM(33), SITE(60405), t92708, uint32_t(3)); }); });
(void)({ const Value t92711 = TX(13); set(x_46713, NM(31), t92711, SITE(60406)); t92711; });
(void)({ const Value t92713 = ({ const Value t92712[] = {Value((truthy(small11_46717) ? 11.0 : 12.0)), Value(500.0)}; call(G.F_31, undefined, t92712, uint32_t(2)); }); set(x_46713, NM(26), t92713, SITE(60407)); t92713; });
(void)({ const Value t92714 = get(G.C_30, NM(576), SITE(60408)); set(x_46713, NM(27), t92714, SITE(60409)); t92714; });
(void)({ const Value t92715 = x_46713; ({ const Value t92716[] = {get(G.U_21, NM(153), SITE(60410)), add(add(X_46719, W9_46720), Value(4.0)), y_46716}; invoke(t92715, NM(33), SITE(60411), t92716, uint32_t(3)); }); });
return ({ Value t92719 = add(add(X_46719, W9_46720), Value(4.0)); add(t92719, get(({ const Value t92717 = x_46713; ({ const Value t92718[] = {get(G.U_21, NM(153), SITE(60412))}; invoke(t92717, NM(28), SITE(60413), t92718, uint32_t(1)); }); }), NM(29), SITE(60414))); });
}
// max 2284
Value w6749(const Call& c) { (void)c;      
return Value(9000.0);
}
// back 3522
Value w6862(const Call& c) { (void)c;   const Value figured_47258 = c.fn->held_()[0]; const Value SOFT9_47246 = c.fn->held_()[1]; const Value U2_47239 = c.fn->held_()[2]; const double PI42_47254 = num(c.fn->held_()[3]); const Value TOP13_47250 = c.fn->held_()[4]; const Value bodyOf3_47240 = c.fn->held_()[5];  Value p_48516 = c[0]; Value S37_48517 = c[1]; Value D10_48518 = c[2]; 
Value W9_48519 = TX(5229); Value x_48520 = get(p_48516, NM(7), SITE(63153));
(void)({ const Value t96867 = p_48516; ({ const Value t96868[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t96869 = p_48516; ({ const Value t96870[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(5855), TX(5828), TX(1794)}; invoke(t96869, NM(622), SITE(63154), t96870, uint32_t(7)); }); }), TX(5547), Value(1.4)}; invoke(t96867, NM(312), SITE(63155), t96868, uint32_t(5)); }); });
(void)({ const Value t96871 = p_48516; ({ const Value t96872[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t96873 = p_48516; ({ const Value t96874[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(5856), TX(5857), TX(5858)}; invoke(t96873, NM(622), SITE(63156), t96874, uint32_t(7)); }); }), TX(5859), Value(1.2)}; invoke(t96871, NM(312), SITE(63157), t96872, uint32_t(5)); }); });
(void)({ const Value t96875 = p_48516; ({ const Value t96876[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(4195)}; invoke(t96875, NM(250), SITE(63158), t96876, uint32_t(5)); }); });
(void)({ const Value t96877 = p_48516; ({ const Value t96878[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t96879 = p_48516; ({ const Value t96880[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(5860), TX(5861), TX(5862)}; invoke(t96879, NM(622), SITE(63159), t96880, uint32_t(7)); }); })}; invoke(t96877, NM(267), SITE(63160), t96878, uint32_t(4)); }); });
(void)({ const Value t96881 = p_48516; ({ const Value t96882[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(5859)}; invoke(t96881, NM(48), SITE(63161), t96882, uint32_t(5)); }); });
(void)({ const Value t96883 = p_48516; ({ const Value t96884[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(5293)}; invoke(t96883, NM(267), SITE(63162), t96884, uint32_t(4)); }); });
(void)({ const Value t96885 = p_48516; ({ const Value t96886[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(493), TX(5539)}; invoke(t96885, NM(841), SITE(63163), t96886, uint32_t(5)); }); });
(void)({ const Value t96887 = p_48516; ({ const Value t96888[] = {Value(72.0), Value(8.0), Value(61.0), TX(5293)}; invoke(t96887, NM(267), SITE(63164), t96888, uint32_t(4)); }); });
(void)({ const Value t96889 = p_48516; ({ const Value t96890[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t96891 = p_48516; ({ const Value t96892[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t96891, NM(605), SITE(63165), t96892, uint32_t(3)); }); })}; invoke(t96889, NM(48), SITE(63166), t96890, uint32_t(5)); }); });
(void)({ const Value t96893 = p_48516; ({ const Value t96894[] = {Value(72.0), Value(8.0), Value(58.0), TX(493), TX(5539)}; invoke(t96893, NM(841), SITE(63167), t96894, uint32_t(5)); }); });
Value km_48521 = f6683(D10_48518, TOP13_47250, bodyOf3_47240);
(void)({ const Value t96895[] = {p_48516, Value((-64.0)), Value(8.0), Value(61.0), km_48521, made(SHAPE(1203), {Value((-132.0)), Value(132.0), Value(11.5), SOFT9_47246, Value((less(km_48521, Value(160.0), 1) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_47258, undefined, t96895, uint32_t(6)); });
(void)({ const Value t96896 = p_48516; ({ const Value t96897[] = {get(U2_47239, NM(153), SITE(63168)), Value((-64.0)), Value((-19.0)), Value(7.6), W9_48519}; invoke(t96896, NM(118), SITE(63169), t96897, uint32_t(5)); }); });
(void)({ const Value t96898 = p_48516; ({ const Value t96899[] = {S37_48517, Value(54.0), made(SHAPE(1168), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W9_48519, W9_48519, W9_48519})})}; invoke(t96898, NM(2585), SITE(63170), t96899, uint32_t(3)); }); });
(void)({ const Value t96900 = p_48516; ({ const Value t96901[] = {S37_48517, get(S37_48517, NM(24), SITE(63171)), get(S37_48517, NM(256), SITE(63172)), Value(47.0), Value(2.6), TX(5814)}; invoke(t96900, NM(1050), SITE(63173), t96901, uint32_t(6)); }); });
(void)({ const Value t96902 = p_48516; ({ const Value t96903[] = {S37_48517, Value(36.0), Value(11.5), W9_48519, made(SHAPE(1179), {SOFT9_47246})}; invoke(t96902, NM(2586), SITE(63174), t96903, uint32_t(5)); }); });
(void)({ const Value t96904 = p_48516; ({ const Value t96905[] = {TX(5690), Value(72.0), Value((-10.0)), Value(7.2), W9_48519}; invoke(t96904, NM(118), SITE(63175), t96905, uint32_t(5)); }); });
(void)({ const Value t96906 = p_48516; ({ const Value t96907[] = {add(TX(5283), get(S37_48517, NM(2587), SITE(63176))), Value(72.0), Value(30.0), Value(7.0), TX(5863)}; invoke(t96906, NM(118), SITE(63177), t96907, uint32_t(5)); }); });
(void)({ const Value t96908 = x_48520; invoke(t96908, NM(35), SITE(63178), nullptr, uint32_t(0)); });
(void)({ const Value t96909 = x_48520; ({ const Value t96910[] = {Value((-64.0)), Value(63.0)}; invoke(t96909, NM(207), SITE(63179), t96910, uint32_t(2)); }); });
(void)({ const Value t96911 = x_48520; ({ const Value t96912[] = {Value(PI42_47254)}; invoke(t96911, NM(654), SITE(63180), t96912, uint32_t(1)); }); });
(void)({ const Value t96913 = p_48516; ({ const Value t96914[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W9_48519}; invoke(t96913, NM(84), SITE(63181), t96914, uint32_t(6)); }); });
(void)({ const Value t96915 = x_48520; invoke(t96915, NM(40), SITE(63182), nullptr, uint32_t(0)); });
(void)({ const Value t96916 = p_48516; ({ const Value t96917[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(5276), TX(5438)}; invoke(t96916, NM(84), SITE(63183), t96917, uint32_t(7)); }); });
(void)({ const Value t96918 = p_48516; ({ const Value t96919[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(5438)}; invoke(t96918, NM(84), SITE(63184), t96919, uint32_t(6)); }); });
{ double i_48522 = 1.0;
for (; (i_48522 < 5.0); (i_48522 = (i_48522 + 1.0))) {
(void)({ const Value t96921 = p_48516; ({ const Value t96922[] = {TX(5864), Value(1.0), Value(137.0), Value((70.0 - (i_48522 * 17.0))), Value(142.0), Value((70.0 - (i_48522 * 17.0)))}; invoke(t96921, NM(49), SITE(63185), t96922, uint32_t(6)); }); });
} }
for (Walk t96923(listed({Value((-146.0))})); t96923.next();) { Value X_48523 = t96923.now();
{
(void)({ const Value t96924 = p_48516; ({ const Value t96925[] = {X_48523, Value(52.0), Value(9.6), TX(5276)}; invoke(t96924, NM(267), SITE(63186), t96925, uint32_t(4)); }); });
(void)({ const Value t96926 = p_48516; ({ const Value t96927[] = {X_48523, Value(52.0), Value(8.6), ({ const Value t96928 = p_48516; ({ const Value t96929[] = {X_48523, Value(43.0), X_48523, Value(61.0), TX(5865), TX(5866)}; invoke(t96928, NM(622), SITE(63187), t96929, uint32_t(6)); }); })}; invoke(t96926, NM(267), SITE(63188), t96927, uint32_t(4)); }); });
(void)({ const Value t96930 = p_48516; ({ const Value t96931[] = {X_48523, Value(52.0), Value(4.6), TX(5867)}; invoke(t96930, NM(267), SITE(63189), t96931, uint32_t(4)); }); });
}
}
return undefined;
}
// win 4506
Value w6904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48797 = restArgs(c, 0); 
if (!truthy(get(self, NM(2183), SITE(63476)))) {
(void)({ const Value t97359 = self; ({ Arr* t97360 = array(1); spread(t97360, q2_48797); const Value t97360r = invoke(t97359, NM(84), SITE(63477), t97360->a, uint32_t(t97360->n)); keep(t97360); t97360r; }); });
}
return undefined;
}
// live 5298
Value w6997(const Call& c) { Globals& G = *now_; (void)c;     Value p_49260 = c[0]; Value S37_49261 = c[1]; Value D10_49262 = c[2]; Value v_49263 = c[3]; 
(void)({ const Value t98531 = p_49260; ({ const Value t98532[] = {get(v_49263, NM(38), SITE(64234)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t98533 = v_49263; ({ const Value t98534[] = {TX(6044), TX(6045)}; invoke(t98533, NM(274), SITE(64235), t98534, uint32_t(2)); }); }), TX(6046), made(SHAPE(1169), {Value(18.0)})}; invoke(t98531, NM(2591), SITE(64236), t98532, uint32_t(7)); }); });
(void)({ const Value t98535 = p_49260; ({ const Value t98536[] = {get(v_49263, NM(1048), SITE(64237)), Value((-24.0)), Value(55.0), Value(13.0), TX(6044), TX(6046), made(SHAPE(1170), {Value(3.0), Value(32.0)})}; invoke(t98535, NM(2591), SITE(64238), t98536, uint32_t(7)); }); });
(void)({ const Value t98537 = p_49260; ({ const Value t98538[] = {get(v_49263, NM(2592), SITE(64239)), Value((-24.0)), Value(68.6), Value(6.4), TX(6044), made(SHAPE(1218), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t98537, NM(39), SITE(64240), t98538, uint32_t(6)); }); });
(void)({ const Value t98539 = p_49260; ({ const Value t98540[] = {Value(75.0), Value((-12.0)), ({ const Value t98541[] = {Value((118.0 - (56.0 * num(({ const Value t98542[] = {({ const Value t98543[] = {get(v_49263, NM(160), SITE(64241))}; call(G.water_148, undefined, t98543, uint32_t(1)); })}; call(G.clamp2_128, undefined, t98542, uint32_t(1)); })))))}; call(G.clk_129, undefined, t98541, uint32_t(1)); }), TX(5286), Value(33.0), Value(4.4), TX(6039), Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t98539, NM(685), SITE(64242), t98540, uint32_t(9)); }); });
(void)({ const Value t98544 = p_49260; ({ const Value t98545[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(6040)}; invoke(t98544, NM(267), SITE(64243), t98545, uint32_t(4)); }); });
(void)({ const Value t98546 = p_49260; ({ const Value t98547[] = {Value(75.0), Value(45.0), ({ const Value t98548[] = {Value((118.0 - (56.0 * num(({ const Value t98549[] = {get(v_49263, NM(160), SITE(64244)), D10_49262}; call(G.fuel_149, undefined, t98549, uint32_t(2)); })))))}; call(G.clk_129, undefined, t98548, uint32_t(1)); }), TX(5286), Value(33.0), Value(4.4), TX(6039), Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t98546, NM(685), SITE(64245), t98547, uint32_t(9)); }); });
(void)({ const Value t98550 = p_49260; ({ const Value t98551[] = {Value(75.0), Value(45.0), Value(8.0), TX(6040)}; invoke(t98550, NM(267), SITE(64246), t98551, uint32_t(4)); }); });
(void)({ const Value t98552 = p_49260; ({ const Value t98553[] = {Value((-36.0)), Value(4.0), ({ const Value t98554 = p_49260; ({ const Value t98555[] = {S37_49261, get(v_49263, NM(0), SITE(64247))}; invoke(t98554, NM(1428), SITE(64248), t98555, uint32_t(2)); }); }), TX(5286), Value(82.0), Value(6.6), TX(6039), Value(14.0)}; invoke(t98552, NM(685), SITE(64249), t98553, uint32_t(8)); }); });
(void)({ const Value t98556 = p_49260; ({ const Value t98557[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(6040)}; invoke(t98556, NM(267), SITE(64250), t98557, uint32_t(4)); }); });
return undefined;
}
// live 6134
Value w7065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49624 = c[0]; Value S37_49625 = c[1]; Value D10_49626 = c[2]; Value v_49627 = c[3]; 
Value t_49628 = get(v_49627, NM(160), SITE(65027)); Value q2_49629 = Value(function(w7066, "q2", 2, {p_49624, self}, 2));
(void)({ const Value t99767[] = {Value(0.0), ({ const Value t99768[] = {t_49628}; call(G.oilP_146, undefined, t99768, uint32_t(1)); })}; call(q2_49629, undefined, t99767, uint32_t(2)); });
(void)({ const Value t99769[] = {Value(1.0), ({ const Value t99770[] = {t_49628}; call(G.water_148, undefined, t99770, uint32_t(1)); })}; call(q2_49629, undefined, t99769, uint32_t(2)); });
(void)({ const Value t99771[] = {Value(5.0), ({ const Value t99772[] = {t_49628, D10_49626}; call(G.fuel_149, undefined, t99772, uint32_t(2)); })}; call(q2_49629, undefined, t99771, uint32_t(2)); });
if (truthy(get(v_49627, NM(81), SITE(65028)))) {
(void)({ const Value t99773 = p_49624; ({ const Value t99774[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_49628, NM(2393), SITE(65029))) ? TX(6275) : TX(6268))}; invoke(t99773, NM(267), SITE(65030), t99774, uint32_t(4)); }); });
}
(void)({ const Value t99775 = p_49624; ({ const Value t99776[] = {get(v_49627, NM(38), SITE(65031)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t99777 = v_49627; ({ const Value t99778[] = {TX(6266), TX(5382)}; invoke(t99777, NM(274), SITE(65032), t99778, uint32_t(2)); }); }), ({ Obj* t99779 = object(2); copyInto(t99779, G.SANS_158); t99779->put(NM(2435), Value(28.0)); Value{t99779}; })}; invoke(t99775, NM(2584), SITE(65033), t99776, uint32_t(6)); }); });
(void)({ const Value t99780 = p_49624; ({ const Value t99781[] = {get(v_49627, NM(1048), SITE(65034)), Value(102.0), Value(40.0), Value(22.0), TX(6266), ({ Obj* t99782 = object(2); copyInto(t99782, G.SANS_158); t99782->put(NM(2435), Value(54.0)); Value{t99782}; })}; invoke(t99780, NM(2584), SITE(65035), t99781, uint32_t(6)); }); });
(void)({ const Value t99783 = p_49624; ({ const Value t99784[] = {get(v_49627, NM(2592), SITE(65036)), Value(102.0), Value(61.0), Value(8.6), TX(6269), made(SHAPE(1169), {Value(44.0)})}; invoke(t99783, NM(39), SITE(65037), t99784, uint32_t(6)); }); });
(void)({ const Value t99785 = p_49624; ({ const Value t99786[] = {Value((-62.0)), Value(4.0), ({ const Value t99787 = p_49624; ({ const Value t99788[] = {S37_49625, get(v_49627, NM(0), SITE(65038))}; invoke(t99787, NM(1428), SITE(65039), t99788, uint32_t(2)); }); }), TX(5286), Value(67.0), Value(6.0), TX(5732), Value(13.0)}; invoke(t99785, NM(685), SITE(65040), t99786, uint32_t(8)); }); });
(void)({ const Value t99789 = p_49624; ({ const Value t99790[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(6276)}; invoke(t99789, NM(267), SITE(65041), t99790, uint32_t(4)); }); });
(void)({ const Value t99791 = p_49624; ({ const Value t99792[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(6271)}; invoke(t99791, NM(48), SITE(65042), t99792, uint32_t(5)); }); });
return undefined;
}
// quiet 6823
Value w7143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_49925 = get(self, NM(253), SITE(65677));
return ({ const bool t100740 = !truthy(get(self, NM(34), SITE(65678))); !t100740 ? Value(t100740) : ({ const Value t100739 = call(G.few_77, undefined, nullptr, uint32_t(0)); truthy(t100739) ? t100739 : Value(((((less(get(G.EYE_105, NM(34), SITE(65679)), Value(0.0), 1) && less(global(NM(10), SITE(65680)), Value(520.0), 2)) && !truthy(get(D10_49925, NM(2035), SITE(65681)))) && !truthy(get(D10_49925, NM(2609), SITE(65682)))) && !truthy(({ const Value t100735 = G.DIGITAL_174; ({ const Value t100736[] = {({ const Value t100737 = G.DIALS_166; ({ const Value t100738[] = {D10_49925}; invoke(t100737, NM(388), SITE(65683), t100738, uint32_t(1)); }); })}; invoke(t100735, NM(58), SITE(65684), t100736, uint32_t(1)); }); })))); }); });
}
// function 7155
Value w7168(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_50126 = c.fn->held_()[0]; const Value at15_50132 = c.fn->held_()[1]; const double y_50130 = num(c.fn->held_()[2]); const double w_50128 = num(c.fn->held_()[3]);  const Value t101228 = listOf(c[0]); Value name_50133 = element(t101228, 0.0); Value v_50134 = element(t101228, 1.0); Value i_50135 = c[1]; 
if (less(v_50134, Value(99.5), 0)) {
(void)({ const Value t101229 = self; ({ const Value t101230[] = {x_50126, name_50133, element(at15_50132, i_50135), Value(y_50130), Value(w_50128), v_50134}; invoke(t101229, NM(163), SITE(66270), t101230, uint32_t(6)); }); });
}
return undefined;
}
// a2 7708
Value f7235(double f3_50428) { Globals& G = *now_; 
return ({ const Value t101739[] = {({ const Value t101740[] = {Value((-140.0)), Value(140.0), ({ const Value t101741[] = {Value(f3_50428)}; call(G.clamp3_180, undefined, t101741, uint32_t(1)); })}; call(G.mix2_181, undefined, t101740, uint32_t(3)); })}; call(G.rad_182, undefined, t101739, uint32_t(1)); });
}
// constructor 8808
Value w7383(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t103284 = 0.0; set(self, NM(87), Value(t103284), SITE(68244)); t103284; });
(void)({ const double t103285 = 0.0; set(self, NM(668), Value(t103285), SITE(68245)); t103285; });
return self;
}
// mix3 8869
Value w7389(const Call& c) { (void)c;     Value a2_51043 = c[0]; Value b_51044 = c[1]; Value t_51045 = c[2]; 
return add(a2_51043, Value(((num(b_51044) - num(a2_51043)) * num(t_51045))));
}
// line 9350
Value w7434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_51290 = c[0]; Value css12_51291 = c[1]; Value x_51292 = c[2]; Value y_51293 = c[3]; Value l_51294 = c[4]; Value col_51295 = c[5]; Value a2_51296 = c[6]; Value w_51297 = c[7]; 
Value g_51298 = ({ const Value t103900 = c2_51290; ({ const Value t103901[] = {x_51292, Value(0.0), add(x_51292, l_51294), Value(0.0)}; invoke(t103900, NM(300), SITE(68702), t103901, uint32_t(4)); }); });
(void)({ const Value t103902 = g_51298; ({ const Value t103903[] = {Value(0.0), ({ const Value t103904[] = {col_51295, a2_51296}; call(css12_51291, undefined, t103904, uint32_t(2)); })}; invoke(t103902, NM(45), SITE(68703), t103903, uint32_t(2)); }); });
(void)({ const Value t103905 = g_51298; ({ const Value t103906[] = {Value(0.35), ({ const Value t103907[] = {col_51295, Value((num(a2_51296) * 0.42))}; call(css12_51291, undefined, t103907, uint32_t(2)); })}; invoke(t103905, NM(45), SITE(68704), t103906, uint32_t(2)); }); });
(void)({ const Value t103908 = g_51298; ({ const Value t103909[] = {Value(1.0), ({ const Value t103910[] = {col_51295, Value(0.0)}; call(css12_51291, undefined, t103910, uint32_t(2)); })}; invoke(t103908, NM(45), SITE(68705), t103909, uint32_t(2)); }); });
(void)({ const Value t103911 = g_51298; set(c2_51290, NM(27), t103911, SITE(68706)); t103911; });
(void)({ const Value t103912 = c2_51290; invoke(t103912, NM(186), SITE(68707), nullptr, uint32_t(0)); });
(void)({ const Value t103913 = c2_51290; ({ const Value t103914[] = {x_51292, Value((num(y_51293) - (num(w_51297) / 2.0)))}; invoke(t103913, NM(193), SITE(68708), t103914, uint32_t(2)); }); });
(void)({ const Value t103915 = c2_51290; ({ const Value t103916[] = {add(x_51292, l_51294), Value((num(y_51293) - (num(w_51297) * 0.2)))}; invoke(t103915, NM(192), SITE(68709), t103916, uint32_t(2)); }); });
(void)({ const Value t103917 = c2_51290; ({ const Value t103918[] = {add(x_51292, l_51294), add(y_51293, Value((num(w_51297) * 0.2)))}; invoke(t103917, NM(192), SITE(68710), t103918, uint32_t(2)); }); });
(void)({ const Value t103919 = c2_51290; ({ const Value t103920[] = {x_51292, add(y_51293, Value((num(w_51297) / 2.0)))}; invoke(t103919, NM(192), SITE(68711), t103920, uint32_t(2)); }); });
(void)({ const Value t103921 = c2_51290; invoke(t103921, NM(188), SITE(68712), nullptr, uint32_t(0)); });
return undefined;
}
// vent 10311
Value w7518(const Call& c) { Globals& G = *now_; (void)c;     Value l_51675 = c[0]; 
Value was_51676 = G.list_427;
(void)(G.list_427 = l_51675);
(void)(G.last_428 = null);
return was_51676;
}
// round2 10670
Value w7536(const Call& c) { Globals& G = *now_; (void)c;     Value l_51755 = c[0]; 
double p_51756 = 0.0;
{ double i_51757 = 0.0; double j_51758 = (num(lengthOf(l_51755, SITE(69200))) - 1.0);
for (; ({ double t104569 = i_51757; less(Value(t104569), lengthOf(l_51755, SITE(69201)), 0); }); (void)(j_51758 = ({ const double t104567 = i_51757; i_51757 = (t104567 + 1.0); t104567; }))) {
(void)(p_51756 = ({ double t104573 = p_51756; (t104573 + ({ double t104572 = ({ Value t104570 = element(element(l_51755, i_51757), 0.0); (num(t104570) - num(element(element(l_51755, j_51758), 0.0))); }); Jhypot(t104572, ({ Value t104571 = element(element(l_51755, i_51757), 1.0); (num(t104571) - num(element(element(l_51755, j_51758), 1.0))); })); })); }));
} }
return Value(({ Value t104577 = ({ const Value t104574[] = {l_51755}; call(G.area_455, undefined, t104574, uint32_t(1)); }); (num(t104577) / ({ const double t104576 = ({ double t104575 = p_51756; (t104575 * p_51756); }); truthy(t104576) ? t104576 : 1.0; })); }));
}
// function 12130
Value w7608(const Call& c) { (void)c;     Value q2_52051 = c[0]; 
return Value(less(get(q2_52051, NM(224), SITE(69589)), Value(1200.0), 0));
}
// pane 12405
Value w7623(const Call& c) { Globals& G = *now_; (void)c;     Value K_52092 = c[0]; Value h4_52093 = c[1]; 
return ({ const Value t105106 = K_52092; ({ const Value t105107[] = {({ const Value t105108 = K_52092; ({ const Value t105109[] = {({ const Value t105110 = K_52092; ({ const Value t105111[] = {({ const Value t105112 = get(K_52092, NM(198), SITE(69628)); ({ const Value t105113[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t105112, NM(302), SITE(69629), t105113, uint32_t(1)); }); }), get(get(K_52092, NM(198), SITE(69630)), NM(79), SITE(69631)), Value(0.3)}; invoke(t105110, NM(269), SITE(69632), t105111, uint32_t(3)); }); }), G.WARM5_547, Value((0.92 * num(({ const Value t105114 = get(K_52092, NM(198), SITE(69633)); ({ const Value t105115[] = {h4_52093, Value(Jmod((num(h4_52093) * 7.31), 1.0))}; invoke(t105114, NM(304), SITE(69634), t105115, uint32_t(2)); }); }))))}; invoke(t105108, NM(269), SITE(69635), t105109, uint32_t(3)); }); })}; invoke(t105106, NM(268), SITE(69636), t105107, uint32_t(1)); }); });
}
// alps 14047
Value w7769(const Call& c) { Globals& G = *now_; (void)c;     Value i_52977 = c[0]; 
return (equal(get(i_52977, NM(130), SITE(71116)), TX(158)) ? TX(2) : ({ const Value t107421 = ({ const Value t107420[] = {i_52977, listed({listed({TX(6655), G.PASS_650}), listed({TX(2202), G.SUNNY_651})})}; call(G.second2_658, undefined, t107420, uint32_t(2)); }); truthy(t107421) ? t107421 : TX(2); }));
}
// cattledrive 15864
Value w7956(const Call& c) { Globals& G = *now_; (void)c;     Value K_53935 = c[0]; Value q2_53936 = c[1]; Value T5_53937 = c[2]; 
double a2_53938 = (Jmod(({ double t110112 = (num(get(K_53935, NM(161), SITE(72937))) * 1.05); (t110112 + (num(({ const Value t110110 = T5_53937; ({ const Value t110111[] = {Value(1.0)}; invoke(t110110, NM(165), SITE(72938), t110111, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t110113 = K_53935; needObject(t110113); Value c2_53939 = get(t110113, NM(167), SITE(72939)); const Value t110114 = T5_53937; needObject(t110114); Value m3_53940 = get(t110114, NM(270), SITE(72940));
(void)({ const Value t110115 = c2_53939; const Value t110117 = get(t110115, NM(30), SITE(72941)); const double t110118 = (num(t110117) * num(({ const Value t110119[] = {Value(((119.0 - std::fabs(a2_53938)) / 9.0))}; call(G.clamp4_256, undefined, t110119, uint32_t(1)); }))); set(t110115, NM(30), Value(t110118), SITE(72942)); t110118; });
{ double j_53941 = 0.0;
for (; (j_53941 < 8.0); (j_53941 = (j_53941 + 1.0))) {
{
double X_53942 = ({ double t110122 = ({ Value t110121 = add(get(q2_53936, NM(78), SITE(72943)), Value(a2_53938)); (num(t110121) - (j_53941 * 3.1)); }); (t110122 - (truthy(j_53941) ? 2.0 : 0.0)); }); const Value t110125 = listOf(({ const Value t110123 = T5_53937; ({ const Value t110124[] = {Value(X_53942)}; invoke(t110123, NM(54), SITE(72944), t110124, uint32_t(1)); }); })); Value x_53943 = element(t110125, 0.0); Value y_53944 = element(t110125, 1.0);
if (!truthy(j_53941)) {
{
(void)({ const Value t110126 = K_53935; ({ const Value t110127[] = {Value((X_53942 + 1.8)), get(q2_53936, NM(146), SITE(72945)), made(SHAPE(1318), {TX(711), TX(6689), Value(2.0), TX(6690), Value((num(get(K_53935, NM(161), SITE(72946))) * 4.6)), TX(1283), Value(1.0)})}; invoke(t110126, NM(164), SITE(72947), t110127, uint32_t(3)); }); });
}
}
(void)({ const Value t110128 = K_53935; ({ const Value t110129[] = {TX(798), Value(X_53942), get(q2_53936, NM(146), SITE(72948)), made(SHAPE(1319), {Value(1.0), Value(({ double t110130 = (num(get(K_53935, NM(161), SITE(72949))) * 3.4); (t110130 + (j_53941 * 1.3)); })), ({ Value t110131 = listed({TX(6672), TX(6673), TX(6675)}); element(t110131, Jmod(j_53941, 3.0)); }), ((Jmod(j_53941, 3.0) == 2.0) ? TX(6676) : null), Value(true), ({ Value t110132 = get(K_53935, NM(161), SITE(72950)); add(t110132, Value(j_53941)); })})}; invoke(t110128, NM(1090), SITE(72951), t110129, uint32_t(4)); }); });
{ double e_53945 = 0.0;
for (; (e_53945 < 7.0); (e_53945 = (e_53945 + 1.0))) {
{
(void)({ const Value t110138 = ({ const Value t110134 = T5_53937; ({ const Value t110135[] = {({ Value t110137 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t110137, Jmod(({ double t110136 = e_53945; (t110136 + j_53941); }), 4.0)); })}; invoke(t110134, NM(188), SITE(72952), t110135, uint32_t(1)); }); }); set(c2_53939, NM(27), t110138, SITE(72953)); t110138; });
(void)({ const Value t110139 = c2_53939; invoke(t110139, NM(186), SITE(72954), nullptr, uint32_t(0)); });
(void)({ const Value t110140 = c2_53939; ({ const Value t110141[] = {add(x_53943, Value(((1.12 + (Jmod(e_53945, 4.0) * 0.14)) * num(m3_53940)))), Value((num(y_53944) - (({ double t110142 = (1.7 + ((e_53945 > 3.0) ? 0.2 : 0.0)); (t110142 + (truthy(j_53941) ? 0.0 : 0.12)); }) * num(m3_53940)))), Value((0.1 * num(m3_53940))), Value(0.0), Value(G.TAU11_695)}; invoke(t110140, NM(202), SITE(72955), t110141, uint32_t(5)); }); });
(void)({ const Value t110143 = c2_53939; invoke(t110143, NM(188), SITE(72956), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t110144 = K_53935; ({ const Value t110145[] = {({ Obj* t110146 = object(2); copyInto(t110146, q2_53936); t110146->put(NM(78), Value(((num(add(get(q2_53936, NM(78), SITE(72957)), Value(a2_53938))) - 28.0) + 0.0))); Value{t110146}; }), Value(0.01), Value(9.0), ({ Obj* t110147 = object(4); copyInto(t110147, ({ const Value t110148 = K_53935; ({ const Value t110149[] = {get(q2_53936, NM(148), SITE(72958))}; invoke(t110148, NM(384), SITE(72959), t110149, uint32_t(1)); }); })); t110147->put(NM(58), TX(1283)); t110147->put(NM(113), Value(2.0)); t110147->put(NM(114), TX(6690)); Value{t110147}; }), null}; invoke(t110144, NM(1517), SITE(72960), t110145, uint32_t(5)); }); });
return undefined;
}
// chimney 16566
Value w7989(const Call& c) { (void)c;     Value P16_54175 = c[0]; Value a2_54176 = c[1]; Value h4_54177 = c[2]; Value w_54178 = c[3]; Value t110974 = c[4]; if (t110974.undef()) t110974 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_54179 = t110974; 
(void)({ const Value t110975 = P16_54175; ({ const Value t110976[] = {Value((num(a2_54176) - (num(w_54178) / 2.0))), Value(0.0), w_54178, h4_54177, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_54178) * 0.62))}; invoke(t110975, NM(290), SITE(73604), t110976, uint32_t(6)); }); });
{ double e_54180 = 0.0;
for (; (e_54180 < 3.0); (e_54180 = (e_54180 + 1.0))) {
{
double u_54181 = (0.8 + (e_54180 * 0.072)); double q2_54182 = ((num(w_54178) * (1.0 - (0.38 * u_54181))) / 2.0);
(void)({ const Value t110978 = P16_54175; ({ const Value t110979[] = {Value((num(a2_54176) - q2_54182)), Value((num(h4_54177) * u_54181)), Value((q2_54182 * 2.0)), Value((num(h4_54177) * 0.036)), bands_54179, Value(false)}; invoke(t110978, NM(84), SITE(73605), t110979, uint32_t(6)); }); });
}
} }
(void)({ const Value t110980 = P16_54175; ({ const Value t110981[] = {a2_54176, add(h4_54177, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t110980, NM(292), SITE(73606), t110981, uint32_t(6)); }); });
return undefined;
}
// needle 17284
Value w8034(const Call& c) { Globals& G = *now_; (void)c;     Value K_54611 = c[0]; Value i_54612 = c[1]; Value T5_54613 = c[2]; 
double g_54614 = Jmax(1.3, (0.9 / num(get(T5_54613, NM(270), SITE(74352))))); Value P16_54615 = f140(K_54611, T5_54613, made(SHAPE(850), {Value(g_54614)})); Value rock3_54616 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_54617 = 5.0;
{ double e_54618 = 0.0;
for (; (e_54618 < n3_54617); (e_54618 = (e_54618 + 1.0))) {
{
double a2_54619 = ({ double t112239 = ((e_54618 - 2.0) * 27.0); (t112239 + (12.0 * num(({ const Value t112237 = T5_54613; ({ const Value t112238[] = {Value(1.0), Value(e_54618)}; invoke(t112237, NM(165), SITE(74353), t112238, uint32_t(2)); }); })))); }); double h4_54620 = (40.0 + ({ double t112242 = (42.0 * num(({ const Value t112240 = T5_54613; ({ const Value t112241[] = {Value(2.0), Value(e_54618)}; invoke(t112240, NM(165), SITE(74354), t112241, uint32_t(2)); }); }))); (t112242 * std::sin((((e_54618 + 0.7) / 5.4) * M_PI))); })); double w_54621 = (11.0 + (9.0 * num(({ const Value t112243 = T5_54613; ({ const Value t112244[] = {Value(3.0), Value(e_54618)}; invoke(t112243, NM(165), SITE(74355), t112244, uint32_t(2)); }); })))); Value l_54622 = listed({listed({Value((a2_54619 - (w_54621 * 0.8))), Value((-8.0))})});
{ double q2_54623 = 0.0;
for (; (q2_54623 <= 8.0); (q2_54623 = (q2_54623 + 1.0))) {
(void)({ const Value t112246 = l_54622; ({ const Value t112247[] = {listed({Value((a2_54619 - (w_54621 * ({ double t112250 = (0.5 - (0.16 * (q2_54623 / 8.0))); (t112250 + (0.12 * num(({ const Value t112248 = T5_54613; ({ const Value t112249[] = {Value((20.0 + q2_54623)), Value(e_54618)}; invoke(t112248, NM(165), SITE(74356), t112249, uint32_t(2)); }); })))); })))), Value(((h4_54620 * q2_54623) / 8.0))})}; invoke(t112246, NM(2), SITE(74357), t112247, uint32_t(1)); }); });
} }
{ double q2_54624 = 8.0;
for (; (q2_54624 >= 0.0); (q2_54624 = (q2_54624 - 1.0))) {
(void)({ const Value t112252 = l_54622; ({ const Value t112253[] = {listed({Value((a2_54619 + (w_54621 * ({ double t112256 = (0.46 - (0.12 * (q2_54624 / 8.0))); (t112256 + (0.14 * num(({ const Value t112254 = T5_54613; ({ const Value t112255[] = {Value((30.0 + q2_54624)), Value(e_54618)}; invoke(t112254, NM(165), SITE(74358), t112255, uint32_t(2)); }); })))); })))), Value(((h4_54620 * q2_54624) / 8.0))})}; invoke(t112252, NM(2), SITE(74359), t112253, uint32_t(1)); }); });
} }
(void)({ const Value t112257 = l_54622; ({ const Value t112258[] = {listed({Value((a2_54619 + (w_54621 * 0.8))), Value((-8.0))})}; invoke(t112257, NM(2), SITE(74360), t112258, uint32_t(1)); }); });
(void)({ const Value t112259 = P16_54615; ({ const Value t112260[] = {l_54622, rock3_54616}; invoke(t112259, NM(280), SITE(74361), t112260, uint32_t(2)); }); });
(void)({ const Value t112261 = P16_54615; ({ const Value t112262[] = {({ const Value t112265 = ({ const Value t112263 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t112264[] = {Value(function(w8035, "", 1, {Value(a2_54619), Value(w_54621), Value(h4_54620)}, 2))}; invoke(t112263, NM(16), SITE(74362), t112264, uint32_t(1)); }); }); ({ const Value t112266[] = {listed({listed({listed({Value((a2_54619 + (w_54621 * 0.08))), Value((h4_54620 * 0.95))}), listed({Value((a2_54619 + (w_54621 * 0.14))), Value((h4_54620 * 0.1))})})})}; invoke(t112265, NM(418), SITE(74363), t112266, uint32_t(1)); }); }), ({ const Value t112267 = K_54611; ({ const Value t112268[] = {G.BLACK2_480, Value(0.28)}; invoke(t112267, NM(268), SITE(74364), t112268, uint32_t(2)); }); }), Value(0.8)}; invoke(t112261, NM(281), SITE(74365), t112262, uint32_t(3)); }); });
(void)({ const Value t112269 = P16_54615; ({ const Value t112270[] = {listed({listed({Value((a2_54619 + (w_54621 * 0.12))), Value(h4_54620)}), listed({Value((a2_54619 + (w_54621 * 0.4))), Value(h4_54620)}), listed({Value((a2_54619 + (w_54621 * 0.5))), Value(0.0)}), listed({Value((a2_54619 + (w_54621 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t112269, NM(285), SITE(74366), t112270, uint32_t(2)); }); });
if (((less(get(get(K_54611, NM(198), SITE(74367)), NM(383), SITE(74368)), Value(0.0), 1) && less(get(get(K_54611, NM(158), SITE(74369)), NM(141), SITE(74370)), Value(0.05), 0)) && (e_54618 < 2.0))) {
{
double u_54626 = (0.3 + (0.5 * std::fabs(std::sin(({ double t112271 = (num(get(K_54611, NM(161), SITE(74371))) * 0.008); (t112271 + e_54618); }))))); double y_54627 = (h4_54620 * u_54626);
(void)({ const Value t112272 = P16_54615; ({ const Value t112273[] = {listed({listed({listed({Value((a2_54619 - (w_54621 * 0.2))), Value(h4_54620)}), listed({Value((a2_54619 - (w_54621 * 0.3))), Value(y_54627)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t112272, NM(281), SITE(74372), t112273, uint32_t(3)); }); });
(void)({ const Value t112274 = P16_54615; ({ const Value t112275[] = {Value((a2_54619 - (w_54621 * 0.34))), Value(y_54627), Value(1.0), Value(1.7), ({ Value t112276 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t112276, e_54618); }), Value(false)}; invoke(t112274, NM(84), SITE(74373), t112275, uint32_t(6)); }); });
(void)({ const Value t112277 = P16_54615; ({ const Value t112278[] = {Value((a2_54619 - (w_54621 * 0.3))), Value(h4_54620), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t112277, NM(84), SITE(74374), t112278, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t112279[] = {K_54611, P16_54615, Value(104.0), Value(15.0), get(i_54612, NM(144), SITE(74375))}; call(G.skirt_734, undefined, t112279, uint32_t(5)); });
return undefined;
}
// sure 18187
Value w8119(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55204 = c.fn->held_()[0]; const Value zz_55221 = c.fn->held_()[1]; const Value G17_55222 = c.fn->held_()[2];  Value g_55224 = c[0]; 
return ({ const Value t113949[] = {K_55204, zz_55221, g_55224, G17_55222}; call(G.kindAt_590, undefined, t113949, uint32_t(4)); });
}
// beergarden 19425
Value w8208(const Call& c) { Globals& G = *now_; (void)c;     Value K_55573 = c[0]; Value q2_55574 = c[1]; Value T5_55575 = c[2]; 
Value P16_55576 = f140(K_55573, T5_55575, undefined);
(void)({ const Value t114636 = P16_55576; ({ const Value t114637[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(109), Value(2.0)}; invoke(t114636, NM(296), SITE(75838), t114637, uint32_t(5)); }); });
(void)({ const Value t114638 = P16_55576; ({ const Value t114639[] = {Value(9.4), Value(0.0), Value(10.5), TX(109), Value(4.0)}; invoke(t114638, NM(296), SITE(75839), t114639, uint32_t(5)); }); });
{ double e_55577 = 0.0;
for (; (e_55577 < 4.0); (e_55577 = (e_55577 + 1.0))) {
(void)({ const Value t114641[] = {P16_55576, Value(((-6.6) + (e_55577 * 3.6))), Value(2.2)}; call(G.table_806, undefined, t114641, uint32_t(3)); });
} }
if ((!truthy(({ const Value t114642[] = {K_55573}; call(G.warm3_801, undefined, t114642, uint32_t(1)); })) || less(get(get(K_55573, NM(158), SITE(75840)), NM(141), SITE(75841)), Value(0.2), 1))) {
return undefined;
}
for (Walk t114643(listed({Value((-3.6)), Value(3.6)})); t114643.next();) { Value a2_55578 = t114643.now();
(void)({ const Value t114644[] = {P16_55576, a2_55578, Value(2.9), Value(1.7), ({ Value t114645 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t114645, (less(a2_55578, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_805, undefined, t114644, uint32_t(5)); });
}
if (less(get(get(K_55573, NM(198), SITE(75842)), NM(383), SITE(75843)), Value((-9.0)), 1)) {
{
{ double e_55580 = 0.0;
for (; (e_55580 < 8.0); (e_55580 = (e_55580 + 1.0))) {
if (less(({ const Value t114647 = T5_55575; ({ const Value t114648[] = {Value((e_55580 + 3.0))}; invoke(t114647, NM(165), SITE(75844), t114648, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t114649[] = {K_55573, q2_55574, Value(((-7.0) + (e_55580 * 1.85))), made(SHAPE(1354), {TX(1214), Value((truthy(double(i32(e_55580) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_55580, 3.0) == 0.0) ? TX(966) : ({ 0.0; undefined; })), Value(((e_55580 == 4.0) ? 2.0 : 0.0)), TX(6750)}), Value(e_55580)}; call(G.one2_802, undefined, t114649, uint32_t(5)); });
}
} }
Value g_55579 = ({ const Value t114650[] = {K_55573, Value(6.0), Value(0.9), ({ const Value t114651 = T5_55575; ({ const Value t114652[] = {Value(1.0)}; invoke(t114651, NM(165), SITE(75845), t114652, uint32_t(1)); }); })}; call(G.toFro_486, undefined, t114650, uint32_t(4)); });
(void)({ const Value t114653 = K_55573; ({ const Value t114654[] = {({ Value t114655 = get(q2_55574, NM(78), SITE(75846)); add(t114655, get(g_55579, NM(7), SITE(75847))); }), get(q2_55574, NM(146), SITE(75848)), made(SHAPE(1355), {TX(705), TX(6751), TX(111), TX(966), Value((num(get(g_55579, NM(120), SITE(75849))) * 4.4)), get(g_55579, NM(152), SITE(75850))})}; invoke(t114653, NM(164), SITE(75851), t114654, uint32_t(3)); }); });
{ double e_55581 = 0.0;
for (; (e_55581 < 4.0); (e_55581 = (e_55581 + 1.0))) {
(void)({ const Value t114657 = P16_55576; ({ const Value t114658[] = {Value(((-6.0) + (e_55581 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t114657, NM(283), SITE(75852), t114658, uint32_t(6)); }); });
} }
}
}
{ double e_55582 = 0.0;
for (; (e_55582 <= 16.0); (e_55582 = (e_55582 + 1.0))) {
(void)({ const Value t114660 = P16_55576; ({ const Value t114661[] = {Value(((-8.0) + e_55582)), Value((3.7 + (0.5 * std::cos((e_55582 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t114660, NM(292), SITE(75853), t114661, uint32_t(6)); }); });
} }
return undefined;
}
// hauls 21325
Value w8309(const Call& c) { Globals& G = *now_; (void)c;     Value id_56062 = c[0]; 
Value l_56063 = ({ const Value t115793[] = {id_56062}; call(G.loadOf_871, undefined, t115793, uint32_t(1)); });
return (equal(l_56063, TX(282)) ? (less(({ const Value t115794[] = {id_56062, Value(7.0), Value(91.0)}; call(G.hash_260, undefined, t115794, uint32_t(3)); }), Value(0.5), 0) ? TX(282) : TX(283)) : l_56063);
}
// ov 21331
Value w8311(const Call& c) { (void)c;     Value x_56068 = c[0]; Value y_56069 = c[1]; Value a2_56070 = c[2]; Value t115795 = c[3]; if (t115795.undef()) t115795 = a2_56070; Value b_56071 = t115795; 
return glue({TX(278), Value((num(x_56068) - num(a2_56070))), TX(1), y_56069, TX(6787), a2_56070, TX(1), b_56071, TX(2682), add(x_56068, a2_56070), TX(1), y_56069, TX(6787), a2_56070, TX(1), b_56071, TX(2682), Value((num(x_56068) - num(a2_56070))), TX(1), y_56069, TX(280)});
}
// spray 21359
Value w8316(const Call& c) { (void)c;     Value q2_56096 = c[0]; Value top3_56097 = c[1]; 
return Value(function(w8317, "", 3, {q2_56096, top3_56097}, 2));
}
// formsOf 22418
Value w8349(const Call& c) { Globals& G = *now_; (void)c;     Value i_56204 = c[0]; 
return ({ const Value t116026 = G.kept2_904; const Value t116027 = i_56204; Value t116025 = element(t116026, t116027); if (t116025.none()) { t116025 = ({ const Value t116029 = ({ const Value t116028 = element(G.FORMS_903, i_56204); truthy(t116028) ? t116028 : Value(array()); }); ({ const Value t116030[] = {Value(function(w8350, "", 1, {i_56204}, 2))}; invoke(t116029, NM(16), SITE(76588), t116030, uint32_t(1)); }); }); put(t116026, t116027, t116025); } t116025; });
}
// hexOf 28577
Value w8506(const Call& c) { (void)c;     Value h4_56759 = c[0]; 
return ({ const Value t117131 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t117132[] = {Value(function(w8507, "", 1, {h4_56759}, 2))}; invoke(t117131, NM(16), SITE(77141), t117132, uint32_t(1)); }); });
}
// step 29398
Value w8557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_56902 = c[0]; Value s2_56903 = c[1]; Value v_56904 = c[2]; Value here3_56905 = c[3]; Value st4_56906 = c[4]; 
Value T5_56907 = get(self, NM(566), SITE(77577)); Value Q6_56908 = get(T5_56907, NM(566), SITE(77578)); bool off3_56909 = !!truthy(get(st4_56906, NM(710), SITE(77579)));
(void)({ const Value t117527 = self; const Value t117529 = get(t117527, NM(567), SITE(77580)); const Value t117530 = add(t117529, Value(({ double t117532 = ({ double t117531 = ((equal(get(self, NM(2794), SITE(77582)), null) || less(dt_56902, Value(0.0), 2)) ? 0.0 : ((num(v_56904) - num(get(self, NM(2794), SITE(77581)))) / num(dt_56902))); (t117531 - num(get(self, NM(567), SITE(77583)))); }); (t117532 * Jmin(1.0, (num(dt_56902) * 3.0))); }))); set(t117527, NM(567), t117530, SITE(77584)); t117530; });
(void)({ const Value t117533 = v_56904; set(self, NM(2794), t117533, SITE(77585)); t117533; });
if (!truthy(get(T5_56907, NM(1070), SITE(77586)))) {
return undefined;
}
bool drives_56910 = (less(v_56904, Value(12.0), 1) && !off3_56909); bool open11_56911 = equal(get(here3_56905, NM(502), SITE(77587)), Value(0.0));
for (Walk t117534(listed({TX(651), TX(653), TX(652), TX(655)})); t117534.next();) { Value k_56912 = t117534.now();
{
Value q2_56913 = element(Q6_56908, k_56912);
if (!truthy(q2_56913)) {
continue;
}
(void)({ const Value t117536 = get(self, NM(2787), SITE(77588)); const Value t117537 = k_56912; Value t117535 = element(t117536, t117537); if (t117535.none()) { t117535 = ({ const Value t117538 = self; ({ const Value t117539[] = {made(SHAPE(1396), {get(q2_56913, NM(336), SITE(77589)), Value(0.0)})}; invoke(t117538, NM(1004), SITE(77590), t117539, uint32_t(1)); }); }); put(t117536, t117537, t117535); } t117535; });
if (truthy(({ const bool t117541 = (drives_56910 && (!equal(k_56912, TX(651)) || open11_56911)); !t117541 ? Value(t117541) : ({ const bool t117540 = !equal(k_56912, TX(653)); t117540 ? Value(t117540) : get(T5_56907, NM(633), SITE(77591)); }); }))) {
(void)({ const Value t117542 = get(self, NM(2787), SITE(77592)); const Value t117543 = k_56912; const Value t117544 = element(t117542, t117543); const double t117545 = (num(t117544) - num(dt_56902)); put(t117542, t117543, Value(t117545)); t117545; });
}
}
}
if ((drives_56910 && (({ const double t117547 = (num(({ const Value t117546 = get(self, NM(130), SITE(77593)); !t117546.none() ? t117546 : Value(0.0); })) - num(dt_56902)); set(self, NM(130), Value(t117547), SITE(77594)); t117547; }) < 0.0))) {
{
(void)({ const double t117548 = 2.0; set(self, NM(130), Value(t117548), SITE(77595)); t117548; });
bool calm2_56914 = ((!truthy(get(self, NM(2791), SITE(77596))) && !truthy(get(self, NM(2069), SITE(77597)))) && !truthy(get(self, NM(1849), SITE(77598))));
for (Walk t117549(listed({TX(655), TX(653), TX(651), TX(652)})); t117549.next();) { Value k_56915 = t117549.now();
if (truthy(({ const Value t117554 = ({ const Value t117551 = ({ const Value t117550 = element(Q6_56908, k_56915); !truthy(t117550) ? t117550 : Value(less(element(get(self, NM(2787), SITE(77599)), k_56915), Value(0.0), 0)); }); !truthy(t117551) ? t117551 : Value((equal(k_56915, TX(655)) ? calm2_56914 : !truthy(get(self, NM(2791), SITE(77600))))); }); !truthy(t117554) ? t117554 : ({ const Value t117552 = self; ({ const Value t117553[] = {s2_56903, v_56904, here3_56905, k_56915}; invoke(t117552, NM(2096), SITE(77601), t117553, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_56915, TX(655)) ? ({ const Value t117555 = self; ({ const Value t117556[] = {s2_56903, v_56904, here3_56905, st4_56906}; invoke(t117555, NM(2795), SITE(77602), t117556, uint32_t(4)); }); }) : ({ const Value t117557 = self; ({ const Value t117558[] = {k_56915, s2_56903, v_56904, here3_56905, st4_56906}; invoke(t117557, NM(2389), SITE(77603), t117558, uint32_t(5)); }); })))) {
(void)({ Value t117562 = get(self, NM(2787), SITE(77605)); ({ const Value t117561 = ({ const Value t117559 = self; ({ const Value t117560[] = {element(Q6_56908, k_56915)}; invoke(t117559, NM(1004), SITE(77604), t117560, uint32_t(1)); }); }); put(t117562, k_56915, t117561); t117561; }); });
}
break;
}
}
}
}
}
(void)({ const Value t117563 = self; ({ const Value t117564[] = {dt_56902, s2_56903, v_56904, here3_56905, Value(off3_56909)}; invoke(t117563, NM(2388), SITE(77606), t117564, uint32_t(5)); }); });
if (truthy(get(self, NM(2791), SITE(77607)))) {
(void)({ const Value t117565 = self; ({ const Value t117566[] = {dt_56902, s2_56903, v_56904}; invoke(t117565, NM(367), SITE(77608), t117566, uint32_t(3)); }); });
}
(void)({ const bool t117570 = (!truthy(get(T5_56907, NM(633), SITE(77609))) && less(({ Value t117568; t117568 = ({ const Value t117569 = get(self, NM(2791), SITE(77610)); if (t117569.none()) goto L117567; get(t117569, NM(152), SITE(77611)); }); L117567: t117568; }), Value(0.0), 0)); set(self, NM(2448), Value(t117570), SITE(77612)); t117570; });
if (truthy(get(self, NM(2069), SITE(77613)))) {
(void)({ const Value t117571 = self; ({ const Value t117572[] = {s2_56903, st4_56906}; invoke(t117571, NM(76), SITE(77614), t117572, uint32_t(2)); }); });
}
(void)({ const Value t117576 = ({ const bool t117575 = !truthy(get(T5_56907, NM(633), SITE(77615))); !t117575 ? Value(t117575) : ({ const Value t117573 = get(T5_56907, NM(210), SITE(77616)); ({ const Value t117574[] = {Value(function(w8558, "", 1, {s2_56903}, 2))}; invoke(t117573, NM(56), SITE(77617), t117574, uint32_t(1)); }); }); }); set(self, NM(2793), t117576, SITE(77618)); t117576; });
return undefined;
}
// thin 30044
Value w8626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_57280 = c[0]; Value tm_57281 = c[1]; 
if (equal(E2_57280, get(self, NM(566), SITE(78650)))) {
{
if (less(tm_57281, Value(1.0), 0)) {
(void)({ const Value t118551 = made(SHAPE(1405), {Value((-0.25)), Value(true)}); set(self, NM(2803), t118551, SITE(78651)); t118551; });
}
return undefined;
}
}
(void)({ const Value t118552 = self; ({ const Value t118553[] = {E2_57280, Value(({ double t118556 = G.OUT_1135; Jmax(t118556, Jmin((-0.2), num(({ const Value t118554 = self; ({ const Value t118555[] = {E2_57280}; invoke(t118554, NM(553), SITE(78652), t118555, uint32_t(1)); }); })))); })), Value(0.4), get(E2_57280, NM(1164), SITE(78653))}; invoke(t118552, NM(2074), SITE(78654), t118553, uint32_t(4)); }); });
(void)({ const double t118558 = Jmax(num(({ const Value t118557 = get(E2_57280, NM(2002), SITE(78655)); truthy(t118557) ? t118557 : Value(0.0); })), 0.3); set(E2_57280, NM(2002), Value(t118558), SITE(78656)); t118558; });
return undefined;
}
// function 30179
Value w8639(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_57325 = c.fn->held_()[0]; Box* far7_57326 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_57327 = c[0]; Value i_57328 = c[1]; 
if (({ double t118689 = std::fabs((num(get(q2_57327, NM(78), SITE(78821))) - num(s2_57325))); (t118689 > std::fabs((num(get(({ Value t118688 = get(self, NM(210), SITE(78822)); element(t118688, far7_57326->v); }), NM(78), SITE(78823))) - num(s2_57325)))); })) {
(void)(far7_57326->v = i_57328);
}
return undefined;
}
// takes 31811
Value w8785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58158 = c[0]; Value D10_58159 = c[1]; Value up6_58160 = c[2]; Value u0_58161 = c[3]; 
double acc_58162 = (less(get(o_58158, NM(59), SITE(81153)), Value(6.0), 1) ? 0.8 : 1.6); double w_58163 = Jmax(0.0, Jmin(num(up6_58160), num(u0_58161))); double t_58164 = ((num(up6_58160) - w_58163) / acc_58162); double x_58165 = ((num(add(up6_58160, Value(w_58163))) / 2.0) * t_58164); double T5_58166 = (less(Value(x_58165), D10_58159, 1) ? ((std::sqrt(((w_58163 * w_58163) + ((2.0 * acc_58162) * num(D10_58159)))) - w_58163) / acc_58162) : (t_58164 + ((num(D10_58159) - x_58165) / num(up6_58160))));
return listed({Value(T5_58166), Value((truthy(({ const Value t120996[] = {o_58158}; call(G.slimmer_1187, undefined, t120996, uint32_t(1)); })) ? 0.8 : (1.0 + (2.0 / Jmax(0.3, (0.7 * num(({ const Value t120994[] = {made(SHAPE(1431), {get(o_58158, NM(59), SITE(81154)), ({ Value t120995 = get(o_58158, NM(194), SITE(81155)); add(t120995, Value((num(up6_58160) * 0.6))); })})}; call(G.slide_1161, undefined, t120994, uint32_t(1)); }))))))))});
}
// stops 32078
Value w8812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_58302 = c[0]; 
if ((less(get(self, NM(1092), SITE(81612)), Value((-0.4)), 1) || less(v_58302, Value(((-num(get(self, NM(1092), SITE(81613)))) * 3.5)), 1))) {
return Value(false);
}
Value q2_58303 = ({ const Value t121380 = self; invoke(t121380, NM(1072), SITE(81614), nullptr, uint32_t(0)); });
return Value(!truthy(({ const Value t121383 = ({ const Value t121381 = q2_58303; !truthy(t121381) ? t121381 : Value(less(get(q2_58303, NM(194), SITE(81615)), Value(1.0), 1)); }); !truthy(t121383) ? t121383 : Value(({ Value t121382 = get(q2_58303, NM(253), SITE(81616)); less(t121382, Value((12.0 + (num(v_58302) * 4.0))), 0); })); })));
}
// smoke 33133
Value w8855(const Call& c) { Globals& G = *now_; (void)c;     Value t_58622 = c[0]; 
Value u_58623 = ({ const Value t122600[] = {t_58622, Value(6.5), Value(0.9)}; call(G.tog_1222, undefined, t122600, uint32_t(3)); });
return made(SHAPE(646), {({ const Value t122601[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_58623}; call(G.mid2_1223, undefined, t122601, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// locked 37893
Value w9114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(1018), SITE(83799)), NM(1064), SITE(83800))) ? ({ const Value t123938 = ({ const Value t123937 = get(self, NM(1018), SITE(83796)); invoke(t123937, NM(305), SITE(83797), nullptr, uint32_t(0)); }); ({ const Value t123939[] = {Value(function(w9115, "", 1, {}, 2))}; invoke(t123938, NM(53), SITE(83798), t123939, uint32_t(1)); }); }) : Value(array()));
}
// spot 37905
Value w9121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_59371 = c[0]; 
Value p_59372 = get(self, NM(259), SITE(83844)); Value l_59373 = ({ const Value t123969 = ({ const Value t123967 = get(p_59372, NM(1012), SITE(83845)); ({ const Value t123968[] = {Value(function(w9122, "", 1, {}, 2))}; invoke(t123967, NM(53), SITE(83846), t123968, uint32_t(1)); }); }); ({ const Value t123970[] = {Value(function(w9123, "", 1, {}, 2))}; invoke(t123969, NM(16), SITE(83847), t123970, uint32_t(1)); }); });
if (truthy(get(p_59372, NM(457), SITE(83848)))) {
{ Value x_59377 = add(element(get(p_59372, NM(457), SITE(83849)), 0.0), Value(0.3));
for (; ({ Value t123972 = x_59377; less(t123972, element(get(p_59372, NM(457), SITE(83850)), 1.0), 0); }); (void)(x_59377 = add(x_59377, Value(0.9)))) {
(void)({ const Value t123973 = l_59373; ({ const Value t123974[] = {made(SHAPE(233), {x_59377, get(G.IN_1416, NM(392), SITE(83851)), TX(200)}), made(SHAPE(233), {x_59377, get(G.IN_1416, NM(657), SITE(83852)), TX(200)})}; invoke(t123973, NM(2), SITE(83853), t123974, uint32_t(2)); }); });
} }
}
Value f3_59374 = ({ const Value t123975 = l_59373; ({ const Value t123976[] = {Value(function(w9124, "", 1, {self}, 2))}; invoke(t123975, NM(53), SITE(83854), t123976, uint32_t(1)); }); });
return ({ const Value t123977 = S37_59371; ({ const Value t123978[] = {(truthy(lengthOf(f3_59374, SITE(83855))) ? f3_59374 : l_59373)}; invoke(t123977, NM(1066), SITE(83856), t123978, uint32_t(1)); }); });
}
// function 37908
Value w9124(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_59378 = c[0]; 
return Value(!truthy(({ const Value t123981 = ({ const Value t123980 = get(self, NM(1018), SITE(83863)); invoke(t123980, NM(305), SITE(83864), nullptr, uint32_t(0)); }); ({ const Value t123982[] = {Value(function(w9125, "", 1, {q2_59378}, 2))}; invoke(t123981, NM(56), SITE(83865), t123982, uint32_t(1)); }); })));
}
// function 39709
Value w9256(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60007 = c.fn->held_()[0];  Value q2_60008 = c[0]; 
Value o_60009 = ({ const Value t126212 = K_60007; ({ const Value t126213[] = {({ const Value t126214 = get(K_60007, NM(198), SITE(85500)); ({ const Value t126215[] = {q2_60008}; invoke(t126214, NM(302), SITE(85501), t126215, uint32_t(1)); }); }), get(get(K_60007, NM(198), SITE(85502)), NM(79), SITE(85503)), Value(0.12)}; invoke(t126212, NM(269), SITE(85504), t126213, uint32_t(3)); }); });
return (less(get(get(K_60007, NM(198), SITE(85508)), NM(230), SITE(85509)), Value(0.01), 1) ? ({ const Value t126216 = K_60007; ({ const Value t126217[] = {o_60009, ({ const Value t126218[] = {q2_60008}; call(G.lampOn_1441, undefined, t126218, uint32_t(1)); }), Value((0.3 * num(get(get(K_60007, NM(198), SITE(85505)), NM(230), SITE(85506)))))}; invoke(t126216, NM(269), SITE(85507), t126217, uint32_t(3)); }); }) : o_60009);
}
// function 40076
static Sleeper g9271(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_60056 = c.fn->held_()[0]; const Value i_60074 = c.fn->held_()[1]; const Value c2_60073 = c.fn->held_()[2]; const Value s2_60058 = c.fn->held_()[3]; const Value scared_60064 = c.fn->held_()[4]; const Value v_60062 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t126400 = S37_60056; ({ const Value t126401[] = {Value((num(i_60074) * 0.25))}; invoke(t126400, NM(1004), SITE(85641), t126401, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t126402 = c2_60073; ({ const Value t126403[] = {(less(s2_60058, Value(0.0), 1) ? add(element(get(S37_60056, NM(353), SITE(85642)), 1.0), Value(2.0)) : Value((num(element(get(S37_60056, NM(353), SITE(85643)), 0.0)) - 2.0))), get(c2_60073, NM(146), SITE(85644)), made(SHAPE(229), {(truthy(scared_60064) ? Value((num(v_60062) * 3.2)) : v_60062)})}; invoke(t126402, NM(1065), SITE(85645), t126403, uint32_t(3)); }); })});
(void)({ const bool t126404 = true; set(c2_60073, NM(1073), Value(t126404), SITE(85646)); t126404; });
co_return undefined;
}
Value w9271(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9271(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40228
Value w9290(const Call& c) { (void)c;   const Value X_60124 = c.fn->held_()[0]; const Value S37_60119 = c.fn->held_()[1];  Value a2_60130 = c[0]; Value i_60131 = c[1]; 
(void)({ const double t126792 = (less(element(X_60124, i_60131), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_60130, NM(152), Value(t126792), SITE(85921)); t126792; });
(void)({ const Value t126794 = ({ const Value t126793 = TX(1514); set(a2_60130, NM(151), t126793, SITE(85922)); t126793; }); set(a2_60130, NM(492), t126794, SITE(85923)); t126794; });
return ({ const Value t126795 = S37_60119; ({ const Value t126796[] = {TX(1392), get(a2_60130, NM(7), SITE(85924)), add(get(a2_60130, NM(146), SITE(85925)), Value(0.02)), made(SHAPE(238), {TX(6992)})}; invoke(t126795, NM(688), SITE(85926), t126796, uint32_t(4)); }); });
}
// function 44911
Value w9388(const Call& c) { (void)c;   const Value S37_60389 = c.fn->held_()[0];  Value g_60406 = c[0]; 
return ({ const Value t128492 = S37_60389; ({ const Value t128493[] = {g_60406}; invoke(t128492, NM(348), SITE(87133), t128493, uint32_t(1)); }); });
}
// constructor 45885
Value w9431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_60527 = c[0]; Value o_60528 = c[1]; Value x_60529 = c[2]; Value z_60530 = c[3]; 
(void)({ const Value t129127 = global(NM(51), SITE(87591)); ({ const Value t129128[] = {self, made(SHAPE(1515), {S37_60527, x_60529, z_60530, Value(1.0), TX(88), Value(0.0), Value(({ const Value t129129 = get(S37_60527, NM(1018), SITE(87592)); const Value t129131 = get(t129129, NM(2917), SITE(87593)); const double t129132 = (num(t129131) + 1.0); set(t129129, NM(2917), Value(t129132), SITE(87594)); t129132; }))}), o_60528}; invoke(t129127, NM(459), SITE(87595), t129128, uint32_t(3)); }); });
return self;
}
// shut3 46436
Value f9497(Value x_60745, Value z_60746, Value L3_60734, Value a2_60731, Value w_60735, Value h4_60736) { Globals& G = *now_; 
return ({ const Value t129949 = ({ const Value t129947[] = {L3_60734, a2_60731, x_60745, z_60746, made(SHAPE(1516), {Value(false)})}; call(G.touch_6669, undefined, t129947, uint32_t(5)); }); truthy(t129949) ? t129949 : ({ const Value t129948[] = {L3_60734, x_60745, z_60746, Value((num(w_60735) * 0.8)), h4_60736}; call(G.deepIn_1545, undefined, t129948, uint32_t(5)); }); });
}
// bucket 47208
Value w9637(const Call& c) { Globals& G = *now_; (void)c;     Value K_61372 = c[0]; Value a2_61373 = c[1]; Value x_61374 = c[2]; Value y_61375 = c[3]; Value m3_61376 = c[4]; Value t_61377 = c[5]; Value line9_61378 = c[6]; 
return ({ const Value t131176 = ({ const Value t131175[] = {K_61372, a2_61373, x_61374, y_61375, m3_61376, line9_61378}; call(G.pen2_1573, undefined, t131175, uint32_t(6)); }); ({ const Value t131177[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t131178[] = {({ const Value t131179 = get(a2_61373, NM(177), SITE(89306)); truthy(t131179) ? t131179 : TX(714); })}; call(t_61377, undefined, t131178, uint32_t(1)); })}; invoke(t131176, NM(312), SITE(89307), t131177, uint32_t(2)); }); });
}
// P10 47879
Value w9687(const Call& c) { Globals& G = *now_; (void)c;     Value t_61726 = c[0]; 
return (truthy(({ const Value t132180 = t_61726; !truthy(t132180) ? t132180 : Value(G.DOM6_1584); })) ? ({ const Value t132179[] = {t_61726}; construct(global(NM(402), SITE(90008)), t132179, uint32_t(1)); }) : t_61726);
}
// hoist 49048
Value w9769(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_1809;
}
// mug 49059
Value w9780(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_1819;
}
// earth 49532
Value w9885(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_62356 = c[0]; Value S03_62357 = c[1]; Value k_62358 = c[2]; Value throwN_62359 = c[3]; Value area5_62360 = c[4]; Value line9_62361 = c[5]; Value near13_62362 = c[6]; Value far7_62363 = c[7]; 
Value dirt2_62364 = Value(function(w9886, "dirt2", 1, {self}, 2));
(void)({ const Value t133336[] = {Value(1.1), Value(0.0), Value(function(w9887, "", 1, {S03_62357, dirt2_62364, area5_62360, j_62356, self}, 2))}; call(throwN_62359, undefined, t133336, uint32_t(3)); });
(void)({ const Value t133337[] = {Value(0.32), Value(1.0), Value(function(w9888, "", 1, {S03_62357, dirt2_62364, j_62356, line9_62361, self}, 2))}; call(throwN_62359, undefined, t133337, uint32_t(3)); });
(void)({ const Value t133338[] = {Value(1.6), Value(2.0), Value(function(w9889, "", 2, {S03_62357, near13_62362, far7_62363, dirt2_62364, area5_62360, j_62356, self}, 2))}; call(throwN_62359, undefined, t133338, uint32_t(3)); });
(void)({ const Value t133339[] = {Value(0.7), Value(3.0), Value(function(w9890, "", 1, {S03_62357, j_62356, dirt2_62364, area5_62360, self}, 2))}; call(throwN_62359, undefined, t133339, uint32_t(3)); });
return undefined;
}
// function 49625
Value w9908(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_62460 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_62461 = ({ const Value t133553 = ({ const Value t133551 = ({ const Value t133549 = ({ const Value t133547 = self; ({ const Value t133548[] = {j_62460->v}; invoke(t133547, NM(1154), SITE(90812), t133548, uint32_t(1)); }); }); ({ const Value t133550[] = {Value(function(w9909, "", 1, {}, 2))}; invoke(t133549, NM(53), SITE(90813), t133550, uint32_t(1)); }); }); ({ const Value t133552[] = {Value(function(w9910, "", 1, {}, 2))}; invoke(t133551, NM(16), SITE(90814), t133552, uint32_t(1)); }); }); ({ const Value t133554[] = {Value(function(w9911, "", 2, {}, 2))}; invoke(t133553, NM(68), SITE(90815), t133554, uint32_t(1)); }); }); Value keep4_62462 = Value(array());
for (Walk t133555(l_62461); t133555.next();) { Value s3_62467 = t133555.now();
if ((!truthy(lengthOf(keep4_62462, SITE(90816))) || ((num(s3_62467) - num(({ const Value t133556 = keep4_62462; ({ const Value t133557[] = {Value((-1.0))}; invoke(t133556, NM(54), SITE(90817), t133557, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t133558 = keep4_62462; ({ const Value t133559[] = {s3_62467}; invoke(t133558, NM(2), SITE(90818), t133559, uint32_t(1)); }); });
}
}
return keep4_62462;
}
// cas 49900
Value w9930(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62574 = c[0]; Value seed2_62575 = c[1]; Value r_62576 = c[2]; 
Value l_62577 = Value(array()); double foot8_62578 = 0.16;
double at15_62579 = (num(W9_62574) * num(({ const Value t133664[] = {Value(0.05), Value(0.12)}; call(r_62576, undefined, t133664, uint32_t(2)); })));
while (({ double t133665 = at15_62579; (t133665 < (num(W9_62574) * 0.9)); })) {
{
double g_62580 = ({ double t133668 = Jpow(num(({ const Value t133666[] = {Value(0.35), Value(1.5)}; call(r_62576, undefined, t133666, uint32_t(2)); })), 1.3); Jmin(t133668, ({ double t133667 = (num(W9_62574) * 0.93); (t133667 - at15_62579); })); }); Value k_62581 = ({ const Value t133669[] = {Value(0.45), Value(1.0)}; call(r_62576, undefined, t133669, uint32_t(2)); }); Value up6_62582 = ({ const Value t133670[] = {Value((-0.03)), Value(0.16)}; call(r_62576, undefined, t133670, uint32_t(2)); });
if ((g_62580 < 0.16)) {
break;
}
(void)({ const Value t133671[] = {l_62577, r_62576, Value(at15_62579), Value((at15_62579 + g_62580)), add(Value(foot8_62578), up6_62582), Value(({ Value t133673 = ({ const Value t133672[] = {Value(0.15), Value(0.24)}; call(r_62576, undefined, t133672, uint32_t(2)); }); (num(t133673) * (0.7 + (0.4 * num(k_62581)))); })), Value((std::ceil((g_62580 * 8.0)) + 3.0))}; call(G.bank2_1661, undefined, t133671, uint32_t(7)); });
double n3_62583 = (1.0 + double(i32((g_62580 * num(({ const Value t133674[] = {Value(1.0), Value(2.4)}; call(r_62576, undefined, t133674, uint32_t(2)); })))) | i32(0.0)));
{ double i_62584 = 0.0;
for (; (i_62584 < n3_62583); (i_62584 = (i_62584 + 1.0))) {
{
double x_62585 = ({ double t133679 = at15_62579; (t133679 + (g_62580 * num(({ const Value t133676[] = {Value((num(({ double t133678 = i_62584; add(Value(t133678), ({ const Value t133677[] = {Value(0.2), Value(0.8)}; call(r_62576, undefined, t133677, uint32_t(2)); })); })) / n3_62583)), Value(0.12), Value(0.88)}; call(G.clamp4_256, undefined, t133676, uint32_t(3)); })))); }); double t_62586 = (Jpow(num(({ const Value t133680[] = {Value(0.2), Value(0.62)}; call(r_62576, undefined, t133680, uint32_t(2)); })), 1.2) * num(k_62581)); double wa_62587 = Jmin((g_62580 * 0.42), num(({ Value t133683 = ({ const Value t133681[] = {Value(0.09), Value(0.16)}; call(r_62576, undefined, t133681, uint32_t(2)); }); add(t133683, Value((t_62586 * num(({ const Value t133682[] = {Value(0.14), Value(0.26)}; call(r_62576, undefined, t133682, uint32_t(2)); }))))); })));
(void)({ Value t133687 = ({ const Value t133684[] = {W9_62574, Value(x_62585), Value(wa_62587)}; call(G.within3_1660, undefined, t133684, uint32_t(3)); }); Value t133688 = add(Value(foot8_62578), up6_62582); Value t133689 = ({ const Value t133685[] = {Value(1.8), Value(3.2)}; call(r_62576, undefined, t133685, uint32_t(2)); }); f1797(l_62577, r_62576, t133687, t133688, Value(t_62586), wa_62587, t133689, ({ const Value t133686[] = {Value((-0.34)), Value((-0.05))}; call(r_62576, undefined, t133686, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r_62576, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t133690 = l_62577; ({ const Value t133691[] = {listed({({ double t133693 = (at15_62579 + g_62580); add(Value(t133693), ({ const Value t133692[] = {Value(0.03), Value(0.1)}; call(r_62576, undefined, t133692, uint32_t(2)); })); }), ({ Value t133695 = add(Value(foot8_62578), up6_62582); add(t133695, ({ const Value t133694[] = {Value(0.02), Value(0.12)}; call(r_62576, undefined, t133694, uint32_t(2)); })); }), Value(0.0), ({ const Value t133696[] = {Value(0.02), Value(0.04)}; call(r_62576, undefined, t133696, uint32_t(2)); })})}; invoke(t133690, NM(2), SITE(90837), t133691, uint32_t(1)); }); });
}
(void)(at15_62579 = ({ double t133698 = at15_62579; (t133698 + (g_62580 + Jpow(num(({ const Value t133697[] = {Value(0.05), Value(0.7)}; call(r_62576, undefined, t133697, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_62577, made(SHAPE(1585), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1586), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// under 52071
Value w10053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_63483 = c[0]; Value t135754 = c[1]; if (t135754.undef()) t135754 = Value(0.0); Value side7_63484 = t135754; 
Value o_63485 = ({ const Value t135755 = get(self, NM(1314), SITE(92255)); truthy(t135755) ? t135755 : Value(object()); });
(void)({ const double t135757 = ({ const double t135756 = 0.0; set(self, NM(2994), Value(t135756), SITE(92256)); t135756; }); set(self, NM(2388), Value(t135757), SITE(92257)); t135757; });
if (truthy(get(o_63485, NM(487), SITE(92258)))) {
return Value(0.0);
}
double film2_63486 = ({ double t135759 = G.DEEP_1737; Jmin(t135759, num(({ const Value t135758 = get(o_63485, NM(1936), SITE(92259)); truthy(t135758) ? t135758 : Value(0.0); }))); });
double mm_63487 = film2_63486; double n3_63488 = 0.0; double deep4_63489 = 0.0;
for (Walk t135760(({ const Value t135761 = self; ({ const Value t135762[] = {Value(((num(s2_63483) - G.AXLE_1735) - 0.2)), add(add(s2_63483, Value(G.AXLE_1735)), Value(0.2))}; invoke(t135761, NM(1895), SITE(92260), t135762, uint32_t(2)); }); })); t135760.next();) { Value p_63490 = t135760.now();
for (Walk t135763(listed({Value((-G.AXLE_1735)), Value(G.AXLE_1735)})); t135763.next();) { Value y_63491 = t135763.now();
if (({ double t135765 = std::fabs(({ Value t135764 = add(s2_63483, y_63491); (num(t135764) - num(get(p_63490, NM(78), SITE(92261)))); })); less(Value(t135765), get(p_63490, NM(59), SITE(92262)), 0); })) {
{
for (Walk t135766(listed({Value((-G.WHEEL2_1734)), Value(G.WHEEL2_1734)})); t135766.next();) { Value e_63492 = t135766.now();
if (truthy(({ const bool t135771 = ({ double t135768 = std::fabs(({ Value t135767 = add(side7_63484, e_63492); (num(t135767) - num(get(p_63490, NM(7), SITE(92263)))); })); less(Value(t135768), add(get(p_63490, NM(4), SITE(92264)), Value(0.1)), 0); }); !t135771 ? Value(t135771) : ({ const Value t135769 = G.TREAD2_1736; ({ const Value t135770[] = {Value(function(w10054, "", 1, {p_63490, side7_63484, e_63492, s2_63483, y_63491}, 2))}; invoke(t135769, NM(56), SITE(92265), t135770, uint32_t(1)); }); }); }))) {
{
(n3_63488 = (n3_63488 + 1.0));
(void)(deep4_63489 = ({ double t135772 = deep4_63489; Jmax(t135772, num(get(p_63490, NM(166), SITE(92266)))); }));
}
}
}
}
}
}
}
if (truthy(({ const double t135774 = n3_63488; !truthy(t135774) ? Value(t135774) : Value(({ double t135773 = deep4_63489; (t135773 > mm_63487); })); }))) {
{
(void)(mm_63487 = deep4_63489);
(void)({ const double t135775 = (1.0 - (n3_63488 / 4.0)); set(self, NM(2388), Value(t135775), SITE(92267)); t135775; });
(void)({ const double t135776 = ((n3_63488 > 3.0) ? 0.0 : film2_63486); set(self, NM(2994), Value(t135776), SITE(92268)); t135776; });
}
}
for (Walk t135777(({ const Value t135778 = self; ({ const Value t135779[] = {Value((num(s2_63483) - 3.0)), add(s2_63483, Value(3.0))}; invoke(t135778, NM(1896), SITE(92269), t135779, uint32_t(2)); }); })); t135777.next();) { Value f3_63494 = t135777.now();
if (((less(s2_63483, get(f3_63494, NM(139), SITE(92270)), 1) && less(s2_63483, get(f3_63494, NM(80), SITE(92271)), 0)) && ({ double t135783 = (({ Value t135782 = get(f3_63494, NM(13), SITE(92272)); (num(t135782) - num(({ const Value t135780 = get(self, NM(157), SITE(92273)); ({ const Value t135781[] = {s2_63483}; invoke(t135780, NM(42), SITE(92274), t135781, uint32_t(1)); }); }))); }) * 1000.0); (t135783 > mm_63487); }))) {
{
(void)(mm_63487 = (({ Value t135786 = get(f3_63494, NM(13), SITE(92275)); (num(t135786) - num(({ const Value t135784 = get(self, NM(157), SITE(92276)); ({ const Value t135785[] = {s2_63483}; invoke(t135784, NM(42), SITE(92277), t135785, uint32_t(1)); }); }))); }) * 1000.0));
(void)({ const double t135788 = ({ const double t135787 = 0.0; set(self, NM(2994), Value(t135787), SITE(92278)); t135787; }); set(self, NM(2388), Value(t135788), SITE(92279)); t135788; });
}
}
}
return Value(mm_63487);
}
// awning 52277
Value w10074(const Call& c) { (void)c;     Value c2_63531 = c[0]; Value r_63532 = c[1]; Value h4_63533 = c[2]; 
(void)({ const Value t135890 = c2_63531; invoke(t135890, NM(186), SITE(92359), nullptr, uint32_t(0)); });
(void)({ const Value t135891 = c2_63531; ({ const Value t135892[] = {Value((-num(r_63532))), Value(0.0)}; invoke(t135891, NM(193), SITE(92360), t135892, uint32_t(2)); }); });
(void)({ const Value t135893 = c2_63531; ({ const Value t135894[] = {Value(((-num(r_63532)) * 0.8)), h4_63533, Value(0.0), h4_63533}; invoke(t135893, NM(248), SITE(92361), t135894, uint32_t(4)); }); });
(void)({ const Value t135895 = c2_63531; ({ const Value t135896[] = {Value((num(r_63532) * 0.8)), h4_63533, r_63532, Value(0.0)}; invoke(t135895, NM(248), SITE(92362), t135896, uint32_t(4)); }); });
{ double i_63534 = 3.0;
for (; (i_63534 >= 0.0); (i_63534 = (i_63534 - 1.0))) {
{
double x_63535 = ({ double t135898 = (-num(r_63532)); (t135898 + ((i_63534 * num(r_63532)) / 2.0)); });
(void)({ const Value t135899 = c2_63531; ({ const Value t135900[] = {Value((x_63535 + (num(r_63532) / 4.0))), Value((num(h4_63533) * 0.22)), Value(x_63535), Value(0.0)}; invoke(t135899, NM(248), SITE(92363), t135900, uint32_t(4)); }); });
}
} }
(void)({ const Value t135901 = c2_63531; invoke(t135901, NM(191), SITE(92364), nullptr, uint32_t(0)); });
return undefined;
}
// frac2 53245
Value w10151(const Call& c) { (void)c;     Value x_63982 = c[0]; 
return Value((num(x_63982) - std::floor(num(x_63982))));
}
// function 53451
Value w10169(const Call& c) { (void)c;     Value p_64095 = c[0]; 
return ({ const Value t137637 = ({ const Value t137635 = p_64095; ({ const Value t137636[] = {TX(1)}; invoke(t137635, NM(20), SITE(93780), t137636, uint32_t(1)); }); }); ({ const Value t137638[] = {Value(function(w10170, "", 1, {}, 2))}; invoke(t137637, NM(16), SITE(93781), t137638, uint32_t(1)); }); });
}
// pale2 53945
double f10209(double size2_64599, double len2_64600) { 
return Jmax(0.3, Jpow(((size2_64599 * 5.0) / ((size2_64599 * 5.0) + len2_64600)), 0.6));
}
// field 54223
Value w10218(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// o 54299
Value w10230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64906 = c[0]; Value b_64907 = c[1]; Value r_64908 = c[2]; Value f3_64909 = c[3]; Value t138980 = c[4]; if (t138980.undef()) t138980 = Value(1.0); Value s2_64910 = t138980; Value lw_64911 = c[5]; 
Value x_64912 = get(self, NM(7), SITE(94896));
(void)({ const Value t138981 = x_64912; invoke(t138981, NM(186), SITE(94897), nullptr, uint32_t(0)); });
(void)({ const Value t138982 = x_64912; ({ const Value t138983[] = {a2_64906, b_64907, r_64908, Value(0.0), Value(G.TAU29_1775)}; invoke(t138982, NM(202), SITE(94898), t138983, uint32_t(5)); }); });
if (truthy(f3_64909)) {
{
(void)({ const Value t138984 = f3_64909; set(x_64912, NM(27), t138984, SITE(94899)); t138984; });
(void)({ const Value t138985 = x_64912; invoke(t138985, NM(188), SITE(94900), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t138986 = self; ({ const Value t138987[] = {s2_64910, lw_64911}; invoke(t138986, NM(274), SITE(94901), t138987, uint32_t(2)); }); });
return undefined;
}
// torquecase 54987
Value w10309(const Call& c) { (void)c;     Value p_65219 = c[0]; Value t139885 = c[1]; if (t139885.undef()) t139885 = Value(object()); Value s2_65220 = t139885; 
(void)({ const Value t139886 = p_65219; ({ const Value t139887[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(3993), Value(1.0), Value(0.012)}; invoke(t139886, NM(165), SITE(95407), t139887, uint32_t(7)); }); });
if (truthy(get(s2_65220, NM(404), SITE(95408)))) {
{
(void)({ const Value t139888 = p_65219; ({ const Value t139889[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(716)}; invoke(t139888, NM(165), SITE(95409), t139889, uint32_t(5)); }); });
(void)({ const Value t139890 = p_65219; ({ const Value t139891[] = {Value(0.0), Value(0.055), Value(function(w10310, "", 1, {}, 2)), Value(1.2)}; invoke(t139890, NM(463), SITE(95410), t139891, uint32_t(4)); }); });
}
}
if (!equal(get(s2_65220, NM(463), SITE(95411)), Value(0.0))) {
(void)({ const Value t139892 = p_65219; ({ const Value t139893[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(3842), Value(0.022)}; invoke(t139892, NM(210), SITE(95412), t139893, uint32_t(3)); }); });
}
return undefined;
}
// function 55370
Value w10369(const Call& c) { Globals& G = *now_; (void)c;     Value p3_65378 = c[0]; 
for (Walk t140228(listed({Value((-0.8)), Value(0.8)})); t140228.next();) { Value a2_65379 = t140228.now();
(void)({ const Value t140229 = p3_65378; ({ const Value t140230[] = {listed({listed({a2_65379, Value(0.0)}), listed({a2_65379, Value(0.9)})}), TX(1740), Value(0.04)}; invoke(t140229, NM(210), SITE(95604), t140230, uint32_t(3)); }); });
}
(void)({ const Value t140231 = p3_65378; ({ const Value t140232[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1813), G.INK5_1848, Value(0.02)}; invoke(t140231, NM(165), SITE(95605), t140232, uint32_t(7)); }); });
(void)({ const Value t140233 = p3_65378; ({ const Value t140234[] = {TX(7399), Value(0.0), Value(0.7), Value(0.36), TX(7400)}; invoke(t140233, NM(160), SITE(95606), t140234, uint32_t(5)); }); });
return undefined;
}
// clamp10 55875
Value w10387(const Call& c) { (void)c;     Value x_65413 = c[0]; Value t140305 = c[1]; if (t140305.undef()) t140305 = Value(0.0); Value a2_65414 = t140305; Value t140306 = c[2]; if (t140306.undef()) t140306 = Value(1.0); Value b_65415 = t140306; 
return (less(x_65413, a2_65414, 0) ? a2_65414 : (less(x_65413, b_65415, 1) ? b_65415 : x_65413));
}
// function 56043
Value w10408(const Call& c) { (void)c;   const Value l_65573 = c.fn->held_()[0]; const Value f3_65560 = c.fn->held_()[1]; const Value dz_65561 = c.fn->held_()[2]; const Value PX_65557 = c.fn->held_()[3]; const Value PY_65558 = c.fn->held_()[4]; const Value H6_65568 = c.fn->held_()[5]; const Value box10_65555 = c.fn->held_()[6]; const Value right_65556 = c.fn->held_()[7]; const Value c2_65565 = c.fn->held_()[8]; const Value css12_65562 = c.fn->held_()[9]; const Value mixc17_65563 = c.fn->held_()[10]; const Value K_65554 = c.fn->held_()[11]; const Value L3_65564 = c.fn->held_()[12]; const Value WHITE34_65566 = c.fn->held_()[13]; const Value BLACK22_65567 = c.fn->held_()[14];   
for (Walk t140609(l_65573); t140609.next();) { Value p_65574 = t140609.now();
{
double m3_65575 = (num(f3_65560) / num(add(get(p_65574, NM(146), SITE(95890)), dz_65561))); Value x_65576 = ({ const Value t140610[] = {get(p_65574, NM(122), SITE(95891)), get(p_65574, NM(146), SITE(95892))}; call(PX_65557, undefined, t140610, uint32_t(2)); }); Value y_65577 = ({ const Value t140611[] = {({ Value t140613 = ({ const Value t140612[] = {get(p_65574, NM(122), SITE(95893))}; call(H6_65568, undefined, t140612, uint32_t(1)); }); add(t140613, get(p_65574, NM(209), SITE(95894))); }), get(p_65574, NM(146), SITE(95895))}; call(PY_65558, undefined, t140611, uint32_t(2)); });
if ((less(x_65576, Value((num(get(box10_65555, NM(7), SITE(95896))) - 40.0)), 0) || less(x_65576, add(right_65556, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_65574, NM(1347), SITE(95897)))) {
{
double u_65578 = ({ Value t140614 = get(p_65574, NM(160), SITE(95898)); (num(t140614) / num(get(p_65574, NM(76), SITE(95899)))); });
(void)({ double t140616 = (num(y_65577) - ((num(get(p_65574, NM(165), SITE(95900))) * m3_65575) * 0.3)); double t140617 = (num(get(p_65574, NM(165), SITE(95901))) * m3_65575); Value t140618 = get(p_65574, NM(200), SITE(95902)); double t140619 = (({ Value t140615 = get(p_65574, NM(87), SITE(95903)); (num(t140615) * Jmin(1.0, (num(get(p_65574, NM(160), SITE(95904))) * 14.0))); }) * Jpow((1.0 - u_65578), 1.3)); f70(c2_65565, x_65576, Value(t140616), t140617, t140618, Value(t140619), get(p_65574, NM(153), SITE(95905))); });
}
} else {
{
bool blade_65579 = (equal(get(p_65574, NM(57), SITE(95906)), TX(1010)) && less(get(p_65574, NM(271), SITE(95907)), Value(0.4), 0)); double r_65580 = (equal(get(p_65574, NM(57), SITE(95910)), TX(535)) ? Jmax(0.6, ((num(get(p_65574, NM(165), SITE(95908))) * 0.45) * m3_65575)) : Jmax(0.55, (num(get(p_65574, NM(165), SITE(95909))) * m3_65575)));
(void)({ const Value t140626 = ({ const Value t140620[] = {(blade_65579 ? ({ const Value t140621[] = {({ const Value t140622 = get(K_65554, NM(198), SITE(95911)); ({ const Value t140623[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t140622, NM(302), SITE(95912), t140623, uint32_t(1)); }); }), get(L3_65564, NM(79), SITE(95913)), Value(0.1)}; call(mixc17_65563, undefined, t140621, uint32_t(3)); }) : (less(get(p_65574, NM(271), SITE(95918)), Value(0.75), 1) ? ({ const Value t140624[] = {get(p_65574, NM(200), SITE(95914)), WHITE34_65566, Value(0.2)}; call(mixc17_65563, undefined, t140624, uint32_t(3)); }) : ({ const Value t140625[] = {get(p_65574, NM(200), SITE(95915)), BLACK22_65567, Value((equal(get(p_65574, NM(57), SITE(95917)), TX(535)) ? 0.05 : (0.3 + (0.25 * num(get(p_65574, NM(271), SITE(95916)))))))}; call(mixc17_65563, undefined, t140625, uint32_t(3)); }))), Value(0.92)}; call(css12_65562, undefined, t140620, uint32_t(2)); }); set(c2_65565, NM(27), t140626, SITE(95919)); t140626; });
if (blade_65579) {
{
double a2_65581 = ({ double t140628 = (num(get(p_65574, NM(271), SITE(95920))) * 40.0); (t140628 + ({ double t140627 = (num(get(p_65574, NM(160), SITE(95921))) * 13.0); (t140627 * num(get(p_65574, NM(78), SITE(95922)))); })); }); double q2_65582 = (0.1 * m3_65575);
(void)({ const Value t140629 = c2_65565; invoke(t140629, NM(186), SITE(95923), nullptr, uint32_t(0)); });
(void)({ const Value t140630 = c2_65565; ({ const Value t140631[] = {Value((num(x_65576) - (q2_65582 * std::cos(a2_65581)))), Value((num(y_65577) - (q2_65582 * std::sin(a2_65581))))}; invoke(t140630, NM(193), SITE(95924), t140631, uint32_t(2)); }); });
(void)({ const Value t140632 = c2_65565; ({ const Value t140633[] = {add(x_65576, Value((q2_65582 * std::cos(a2_65581)))), add(y_65577, Value((q2_65582 * std::sin(a2_65581))))}; invoke(t140632, NM(192), SITE(95925), t140633, uint32_t(2)); }); });
(void)({ const double t140634 = 1.0; set(c2_65565, NM(189), Value(t140634), SITE(95926)); t140634; });
(void)({ const Value t140635 = get(c2_65565, NM(27), SITE(95927)); set(c2_65565, NM(185), t140635, SITE(95928)); t140635; });
(void)({ const Value t140636 = c2_65565; invoke(t140636, NM(190), SITE(95929), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t140637 = c2_65565; ({ const Value t140638[] = {Value((num(x_65576) - r_65580)), Value((num(y_65577) - (r_65580 * 0.8))), Value((2.0 * r_65580)), Value((1.6 * r_65580))}; invoke(t140637, NM(46), SITE(95930), t140638, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// constructor 57289
Value w10454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t140953 = Value(array()); set(self, NM(220), t140953, SITE(96034)); t140953; });
(void)({ const Value t140954 = null; set(self, NM(198), t140954, SITE(96035)); t140954; });
(void)({ const double t140955 = 0.0; set(self, NM(153), Value(t140955), SITE(96036)); t140955; });
(void)({ const Value t140958 = ({ const Value t140956[] = {Value((({ double t140957 = G.TX_1946; (t140957 * G.TY_1947); }) * 4.0))}; construct(global(NM(544), SITE(96037)), t140956, uint32_t(1)); }); set(self, NM(1361), t140958, SITE(96038)); t140958; });
return self;
}
// seaShare 57852
Value w10491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66017 = c[0]; Value z_66018 = c[1]; Value t141459 = c[2]; if (t141459.undef()) t141459 = ({ const Value t141460 = get(self, NM(4), SITE(96391)); ({ const Value t141461[] = {X_66017}; invoke(t141460, NM(432), SITE(96392), t141461, uint32_t(1)); }); }); Value b_66019 = t141459; 
Value G17_66020 = get(self, NM(405), SITE(96393));
if (({ Value t141462 = get(self, NM(3046), SITE(96394)); equal(t141462, ({ 0.0; undefined; })); })) {
(void)({ const Value t141468 = ({ const bool t141467 = !truthy(get(get(get(self, NM(4), SITE(96395)), NM(79), SITE(96396)), NM(166), SITE(96397))); !t141467 ? Value(t141467) : ({ const Value t141465 = ({ const Value t141463 = global(NM(51), SITE(96398)); ({ const Value t141464[] = {G17_66020}; invoke(t141463, NM(1336), SITE(96399), t141464, uint32_t(1)); }); }); ({ const Value t141466[] = {Value(function(w10492, "", 1, {}, 2))}; invoke(t141465, NM(56), SITE(96400), t141466, uint32_t(1)); }); }); }); set(self, NM(3046), t141468, SITE(96401)); t141468; });
}
if (!truthy(get(self, NM(3046), SITE(96402)))) {
return ({ double t141469 = (truthy(get(element(G17_66020, element(b_66019, 0.0)), NM(493), SITE(96403))) ? (1.0 - num(element(b_66019, 2.0))) : 0.0); add(Value(t141469), (truthy(get(element(G17_66020, element(b_66019, 1.0)), NM(493), SITE(96404))) ? element(b_66019, 2.0) : Value(0.0))); });
}
if (less(z_66018, Value(150.0), 1)) {
{
Value u_66022 = ({ const Value t141470[] = {z_66018, Value(150.0), Value(1100.0)}; call(G.ease_259, undefined, t141470, uint32_t(3)); });
(void)(b_66019 = ({ const Value t141471 = get(self, NM(4), SITE(96405)); ({ const Value t141472[] = {add(X_66017, Value((num(u_66022) * ({ double t141477 = ({ double t141475 = (560.0 * num(({ const Value t141473[] = {get(get(self, NM(4), SITE(96406)), NM(144), SITE(96407)), Value(623.0), Value((num(z_66018) / 760.0))}; call(G.noise_261, undefined, t141473, uint32_t(3)); }))); (t141475 + (260.0 * num(({ const Value t141474[] = {get(get(self, NM(4), SITE(96408)), NM(144), SITE(96409)), Value(624.0), Value((num(z_66018) / 210.0))}; call(G.noise_261, undefined, t141474, uint32_t(3)); })))); }); (t141477 + (70.0 * num(({ const Value t141476[] = {get(get(self, NM(4), SITE(96410)), NM(144), SITE(96411)), Value(628.0), Value((num(z_66018) / 60.0))}; call(G.noise_261, undefined, t141476, uint32_t(3)); })))); }))))}; invoke(t141471, NM(432), SITE(96412), t141472, uint32_t(1)); }); }));
}
}
return ({ double t141478 = (truthy(get(element(G17_66020, element(b_66019, 0.0)), NM(493), SITE(96413))) ? (1.0 - num(element(b_66019, 2.0))) : 0.0); add(Value(t141478), (truthy(get(element(G17_66020, element(b_66019, 1.0)), NM(493), SITE(96414))) ? element(b_66019, 2.0) : Value(0.0))); });
}
// function 58194
Value w10529(const Call& c) { (void)c;   const Value f3_66272 = c.fn->held_()[0];  Value __66273 = c[0]; Value i_66274 = c[1]; 
return ({ const Value t141942[] = {add(i_66274, Value(1.0))}; call(f3_66272, undefined, t141942, uint32_t(1)); });
}
// way3 63642
Value f10604(double e_66830, double v_66831, Value o_66832, Value M7_66818) { Globals& G = *now_; 
Value a2_66833 = element(M7_66818, e_66830); Value b_66834 = element(M7_66818, (e_66830 + 1.0)); double k_66835 = (1.0 - v_66831);
return listed({Value(({ double t143526 = ({ double t143522 = (num(get(a2_66833, NM(7), SITE(97626))) * k_66835); (t143522 + (num(get(b_66834, NM(7), SITE(97627))) * v_66831)); }); (t143526 + (num(o_66832) * num(({ const Value t143523[] = {Value(({ Value t143524 = get(a2_66833, NM(4), SITE(97628)); (num(t143524) * num(get(a2_66833, NM(270), SITE(97629)))); })), Value(({ Value t143525 = get(b_66834, NM(4), SITE(97630)); (num(t143525) * num(get(b_66834, NM(270), SITE(97631)))); })), Value(v_66831)}; call(G.mix3_257, undefined, t143523, uint32_t(3)); })))); })), ({ Value t143533 = ({ const Value t143527[] = {Value(({ Value t143529 = get(a2_66833, NM(8), SITE(97632)); (num(t143529) - ({ Value t143528 = get(a2_66833, NM(209), SITE(97633)); (num(t143528) * num(get(a2_66833, NM(270), SITE(97634)))); })); })), Value(({ Value t143531 = get(b_66834, NM(8), SITE(97635)); (num(t143531) - ({ Value t143530 = get(b_66834, NM(209), SITE(97636)); (num(t143530) * num(get(b_66834, NM(270), SITE(97637)))); })); })), Value(v_66831)}; call(G.mix3_257, undefined, t143527, uint32_t(3)); }); add(t143533, Value(((((4.0 * v_66831) * k_66835) * 2.2) * num(({ const Value t143532[] = {get(a2_66833, NM(270), SITE(97638)), get(b_66834, NM(270), SITE(97639)), Value(v_66831)}; call(G.mix3_257, undefined, t143532, uint32_t(3)); }))))); })});
}
// X 63905
Value w10640(const Call& c) { Globals& G = *now_; (void)c;   const Value i_67021 = c.fn->held_()[0]; const double d_67022 = num(c.fn->held_()[1]); const Value sd_67023 = c.fn->held_()[2];  Value z_67024 = c[0]; 
return ({ Value t143925 = ({ Value t143921 = get(i_67021, NM(78), SITE(97891)); add(t143921, Value(((d_67022 * (num(z_67024) - 70.0)) * 0.1))); }); add(t143925, Value(({ double t143924 = (34.0 * std::sin(({ double t143922 = ((num(z_67024) - 70.0) / 150.0); (t143922 + Jmod(num(sd_67023), 6.0)); }))); (t143924 * num(({ const Value t143923[] = {Value(((num(z_67024) - 70.0) / 260.0))}; call(G.clamp4_256, undefined, t143923, uint32_t(1)); }))); }))); });
}
// hex4 63937
Value w10643(const Call& c) { (void)c;     Value s2_67034 = c[0]; 
return ({ const Value t143975 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t143976[] = {Value(function(w10644, "", 1, {s2_67034}, 2))}; invoke(t143975, NM(16), SITE(97924), t143976, uint32_t(1)); }); });
}
// Pk 64871
Value w10756(const Call& c) { (void)c;     Value K_67467 = c[0]; Value T5_67468 = c[1]; 
return ({ const Value t144838 = global(NM(51), SITE(98480)); ({ const Value t144839[] = {f140(K_67467, T5_67468, undefined), made(SHAPE(449), {K_67467})}; invoke(t144838, NM(459), SITE(98481), t144839, uint32_t(2)); }); });
}
// bathing 64993
Value w10767(const Call& c) { Globals& G = *now_; (void)c;     Value K_67538 = c[0]; Value q2_67539 = c[1]; Value T5_67540 = c[2]; 
if ((!less(get(get(K_67538, NM(158), SITE(98558)), NM(142), SITE(98559)), Value(20.0), 1) || !truthy(({ const Value t144990[] = {K_67538}; call(G.out4_2148, undefined, t144990, uint32_t(1)); })))) {
return undefined;
}
Value P16_67541 = f140(K_67538, T5_67540, undefined);
(void)({ const Value t144991 = P16_67541; ({ const Value t144992[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t144991, NM(84), SITE(98560), t144992, uint32_t(5)); }); });
{ double e_67542 = 0.0;
for (; (e_67542 < 4.0); (e_67542 = (e_67542 + 1.0))) {
{
(void)({ const Value t144994 = P16_67541; ({ const Value t144995[] = {Value(((-4.6) + (e_67542 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t144996 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t144996, e_67542); }), Value(false)}; invoke(t144994, NM(84), SITE(98561), t144995, uint32_t(6)); }); });
if (less(({ const Value t144997 = T5_67540; ({ const Value t144998[] = {Value(e_67542)}; invoke(t144997, NM(165), SITE(98562), t144998, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_67543 = (truthy(double(i32(e_67542) & i32(1.0))) ? 1.0 : (-1.0)); double a2_67544 = ((-3.6) + (e_67542 * 2.2)); Value col_67545 = ({ Value t144999 = listed({TX(6731), TX(7542), TX(7543), TX(7544)}); element(t144999, e_67542); });
(void)({ const Value t145000 = K_67538; ({ const Value t145001[] = {add(get(q2_67539, NM(78), SITE(98563)), Value(a2_67544)), get(q2_67539, NM(146), SITE(98564)), ({ Obj* t145002 = object(6); copyInto(t145002, ({ const Value t145003 = K_67538; ({ const Value t145004[] = {({ Value t145005 = get(q2_67539, NM(148), SITE(98565)); add(t145005, Value(e_67542)); })}; invoke(t145003, NM(384), SITE(98566), t145004, uint32_t(1)); }); })); t145002->put(NM(151), TX(1214)); t145002->put(NM(101), (truthy(Jmod(e_67542, 3.0)) ? col_67545 : TX(647))); t145002->put(NM(107), TX(647)); t145002->put(NM(99), TX(647)); t145002->put(NM(152), Value(d_67543)); Value{t145002}; })}; invoke(t145000, NM(164), SITE(98567), t145001, uint32_t(3)); }); });
if ((Jmod(e_67542, 3.0) == 0.0)) {
(void)({ const Value t145006 = P16_67541; ({ const Value t145007[] = {Value(Jmin((a2_67544 - (d_67543 * 0.11)), (a2_67544 + (d_67543 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t145008 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t145008, e_67542); }), Value(false)}; invoke(t145006, NM(84), SITE(98568), t145007, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t145009[] = {P16_67541, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_2152, undefined, t145009, uint32_t(5)); });
return undefined;
}
// function 65515
Value w10813(const Call& c) { Globals& G = *now_; (void)c;     Value e_67762 = c[0]; 
return ({ const Value t145484 = ({ const Value t145483[] = {e_67762}; call(G.open4_2162, undefined, t145483, uint32_t(1)); }); !truthy(t145484) ? t145484 : Value(less(get(get(e_67762, NM(158), SITE(98854)), NM(42), SITE(98855)), Value(2150.0), 0)); });
}
// function 65766
Value w10838(const Call& c) { (void)c;   const Value K_67833 = c.fn->held_()[0];  Value q2_67834 = c[0]; 
return ({ const Value t145695 = K_67833; ({ const Value t145696[] = {({ const Value t145697 = K_67833; ({ const Value t145698[] = {({ const Value t145699 = get(K_67833, NM(198), SITE(98984)); ({ const Value t145700[] = {q2_67834}; invoke(t145699, NM(302), SITE(98985), t145700, uint32_t(1)); }); }), get(get(K_67833, NM(198), SITE(98986)), NM(79), SITE(98987)), Value(0.14)}; invoke(t145697, NM(269), SITE(98988), t145698, uint32_t(3)); }); })}; invoke(t145695, NM(268), SITE(98989), t145696, uint32_t(1)); }); });
}
// feather 67679
Value w11029(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68900 = c[0]; 
Value l_68901 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_68902 = 0.0;
for (; (e_68902 <= 14.0); (e_68902 = (e_68902 + 1.0))) {
{
double u_68903 = (e_68902 / 14.0);
(void)({ const Value t148527 = l_68901; ({ const Value t148528[] = {listed({Value(((u_68903 - 0.5) * 1.1)), Value(({ double t148530 = ((0.55 + (0.45 * std::sin((M_PI * u_68903)))) * (truthy(double(i32(e_68902) & i32(1.0))) ? 1.0 : 0.8)); (t148530 * (0.85 + (0.25 * num(({ const Value t148529[] = {s2_68900, Value(e_68902)}; call(G.hash_260, undefined, t148529, uint32_t(2)); }))))); }))})}; invoke(t148527, NM(2), SITE(100715), t148528, uint32_t(1)); }); });
}
} }
(void)({ const Value t148531 = l_68901; ({ const Value t148532[] = {listed({Value(0.3), Value(0.0)})}; invoke(t148531, NM(2), SITE(100716), t148532, uint32_t(1)); }); });
return l_68901;
}
// floors 68038
Value w11045(const Call& c) { (void)c;     Value K_68945 = c[0]; Value P16_68946 = c[1]; Value a2_68947 = c[2]; Value b_68948 = c[3]; Value w_68949 = c[4]; Value h4_68950 = c[5]; Value t148617 = c[6]; if (t148617.undef()) t148617 = Value(3.5); Value fl_68951 = t148617; 
if ((({ Value t148618 = get(P16_68946, NM(270), SITE(100737)); (num(t148618) * num(fl_68951)); }) < 1.6)) {
(void)(fl_68951 = Value((num(fl_68951) * 2.0)));
}
const Value t148619 = K_68945; needObject(t148619); Value c2_68952 = get(t148619, NM(167), SITE(100738)); double q2_68953 = (1.15 * num(fl_68951)); double n3_68954 = Jmax(1.0, Jround(((num(w_68949) - 1.2) / q2_68953))); double d_68955 = ((num(w_68949) - 1.2) / n3_68954); bool far7_68956 = ((d_68955 * num(get(P16_68946, NM(270), SITE(100739)))) < 3.0);
(void)({ const Value t148622 = ({ const Value t148620 = K_68945; ({ const Value t148621[] = {listed({Value(22.0), Value(30.0), Value(40.0)}), Value(((far7_68956 ? 0.3 : 0.42) * (0.4 + (0.6 * num(get(get(K_68945, NM(198), SITE(100740)), NM(298), SITE(100741)))))))}; invoke(t148620, NM(268), SITE(100742), t148621, uint32_t(2)); }); }); set(c2_68952, NM(27), t148622, SITE(100743)); t148622; });
{ Value y_68957 = add(b_68948, fl_68951);
for (; ({ Value t148625 = y_68957; less(t148625, Value((num(add(b_68948, h4_68950)) - 1.0)), 0); }); (void)(y_68957 = ({ Value t148623 = y_68957; add(t148623, fl_68951); }))) {
{
Value v_68958 = ({ const Value t148626 = P16_68946; ({ const Value t148627[] = {Value(({ Value t148628 = y_68957; (num(t148628) - (num(fl_68951) * 0.16)); }))}; invoke(t148626, NM(276), SITE(100744), t148627, uint32_t(1)); }); }); double H6_68959 = ({ double t148629 = (num(fl_68951) * 0.52); (t148629 * num(get(P16_68946, NM(270), SITE(100745)))); });
(void)({ const Value t148630 = c2_68952; invoke(t148630, NM(186), SITE(100746), nullptr, uint32_t(0)); });
if (far7_68956) {
(void)({ const Value t148631 = c2_68952; ({ const Value t148632[] = {Value(({ Value t148637 = ({ const Value t148633 = P16_68946; ({ const Value t148634[] = {add(a2_68947, Value(0.6))}; invoke(t148633, NM(122), SITE(100747), t148634, uint32_t(1)); }); }); Jmin(num(t148637), num(({ const Value t148635 = P16_68946; ({ const Value t148636[] = {Value((num(add(a2_68947, w_68949)) - 0.6))}; invoke(t148635, NM(122), SITE(100748), t148636, uint32_t(1)); }); }))); })), v_68958, Value(({ double t148638 = (num(w_68949) - 1.2); (t148638 * num(get(P16_68946, NM(270), SITE(100749)))); })), Value(H6_68959)}; invoke(t148631, NM(250), SITE(100750), t148632, uint32_t(4)); }); });
} else {
{ double e_68960 = 0.0;
for (; (e_68960 < n3_68954); (e_68960 = (e_68960 + 1.0))) {
(void)({ const Value t148640 = c2_68952; ({ const Value t148641[] = {Value(({ Value t148648 = ({ const Value t148642 = P16_68946; ({ const Value t148643[] = {add(({ Value t148644 = add(a2_68947, Value(0.6)); add(t148644, Value((e_68960 * d_68955))); }), Value((d_68955 * 0.14)))}; invoke(t148642, NM(122), SITE(100751), t148643, uint32_t(1)); }); }); Jmin(num(t148648), num(({ const Value t148645 = P16_68946; ({ const Value t148646[] = {add(({ Value t148647 = add(a2_68947, Value(0.6)); add(t148647, Value((e_68960 * d_68955))); }), Value((d_68955 * 0.86)))}; invoke(t148645, NM(122), SITE(100752), t148646, uint32_t(1)); }); }))); })), v_68958, Value(((d_68955 * 0.72) * num(get(P16_68946, NM(270), SITE(100753))))), Value(H6_68959)}; invoke(t148640, NM(250), SITE(100754), t148641, uint32_t(4)); }); });
} }
}
(void)({ const Value t148649 = c2_68952; invoke(t148649, NM(188), SITE(100755), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 68683
Value w11090(const Call& c) { Globals& G = *now_; (void)c;     Value e_69078 = c[0]; 
return ({ const Value t148836 = ({ const Value t148835[] = {e_69078}; call(G.warm8_2298, undefined, t148835, uint32_t(1)); }); !truthy(t148836) ? t148836 : Value(less(get(get(e_69078, NM(158), SITE(100931)), NM(142), SITE(100932)), Value(22.0), 1)); });
}
// species 68852
Value w11096(const Call& c) { (void)c;     Value r_69086 = c[0]; 
return (less(r_69086, Value(0.5), 0) ? listed({TX(7890), Value(2.0), Value(4.6)}) : (less(r_69086, Value(0.74), 0) ? listed({TX(7712), Value(0.8), Value(1.8)}) : (less(r_69086, Value(0.88), 0) ? listed({TX(7713), Value(0.8), Value(1.6)}) : listed({TX(142), Value(0.7), Value(2.4)}))));
}
// archdam 70095
Value w11199(const Call& c) { Globals& G = *now_; (void)c;     Value K_69647 = c[0]; Value i_69648 = c[1]; Value T5_69649 = c[2]; 
Value o_69650 = ({ const Value t150175[] = {K_69647, i_69648, T5_69649, Value(40.0)}; call(G.across_2058, undefined, t150175, uint32_t(4)); });
if (!truthy(o_69650)) {
return undefined;
}
Value up6_69651 = (truthy(get(i_69648, NM(1662), SITE(101691))) ? Value(0.0) : ({ const Value t150176[] = {K_69647, get(i_69648, NM(78), SITE(101687)), get(o_69650, NM(146), SITE(101688)), get(get(o_69650, NM(129), SITE(101689)), NM(454), SITE(101690))}; call(G.hidden_2344, undefined, t150176, uint32_t(4)); }));
if (less(up6_69651, Value(60.0), 1)) {
return undefined;
}
Value P16_69652 = ({ const Value t150177[] = {K_69647, ({ Obj* t150178 = object(2); copyInto(t150178, get(o_69650, NM(566), SITE(101692))); t150178->put(NM(8), Value(({ Value t150179 = get(get(o_69650, NM(566), SITE(101693)), NM(8), SITE(101694)); (num(t150179) - (num(up6_69651) * num(get(get(o_69650, NM(566), SITE(101695)), NM(270), SITE(101696))))); }))); Value{t150178}; }), made(SHAPE(1333), {Value(Jmax(1.0, (0.95 / num(get(get(o_69650, NM(566), SITE(101697)), NM(270), SITE(101698)))))), Value((less(({ const Value t150180 = T5_69649; ({ const Value t150181[] = {Value(1.0)}; invoke(t150180, NM(165), SITE(101699), t150181, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t150177, uint32_t(3)); }); Value rock3_69653 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W9_69654 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t150182 = P16_69652; ({ const Value t150183[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P16_69652, NM(270), SITE(101700))))))}; invoke(t150182, NM(281), SITE(101701), t150183, uint32_t(3)); }); });
Value arch4_69655 = Value(array()); Value st4_69656 = Value(array());
{ double e_69657 = 0.0;
for (; (e_69657 <= 20.0); (e_69657 = (e_69657 + 1.0))) {
{
double u_69658 = (((e_69657 / 20.0) * 2.0) - 1.0); double y_69659 = (14.0 + (58.0 * (1.0 - (u_69658 * u_69658))));
(void)({ const Value t150185 = arch4_69655; ({ const Value t150186[] = {listed({Value((u_69658 * 118.0)), Value(y_69659)})}; invoke(t150185, NM(2), SITE(101702), t150186, uint32_t(1)); }); });
if ((Jmod(e_69657, 2.0) == 0.0)) {
(void)({ const Value t150187 = st4_69656; ({ const Value t150188[] = {listed({listed({Value((u_69658 * 118.0)), Value(y_69659)}), listed({Value((u_69658 * 118.0)), Value(78.0)})})}; invoke(t150187, NM(2), SITE(101703), t150188, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t150189 = P16_69652; ({ const Value t150190[] = {listed({arch4_69655}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P16_69652, NM(270), SITE(101704))))))}; invoke(t150189, NM(281), SITE(101705), t150190, uint32_t(3)); }); });
(void)({ const Value t150191 = P16_69652; ({ const Value t150192[] = {st4_69656, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t150191, NM(281), SITE(101706), t150192, uint32_t(3)); }); });
for (Walk t150193(listed({Value((-1.0)), Value(1.0)})); t150193.next();) { Value d_69660 = t150193.now();
{
Value l_69661 = listed({listed({Value((num(d_69660) * 260.0)), Value((-20.0))})});
{ double e_69662 = 0.0;
for (; (e_69662 <= 10.0); (e_69662 = (e_69662 + 1.0))) {
(void)({ const Value t150195 = l_69661; ({ const Value t150196[] = {listed({Value((num(d_69660) * (250.0 - (e_69662 * 17.0)))), Value(({ double t150198 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_69662 / 10.0) * 0.62) + 0.02))))); (t150198 * (0.8 + (0.3 * num(({ const Value t150197[] = {get(i_69648, NM(144), SITE(101707)), Value(e_69662), add(d_69660, Value(1.0))}; call(G.hash_260, undefined, t150197, uint32_t(3)); }))))); }))})}; invoke(t150195, NM(2), SITE(101708), t150196, uint32_t(1)); }); });
} }
(void)({ const Value t150199 = l_69661; ({ const Value t150200[] = {listed({Value((num(d_69660) * 72.0)), Value(40.0)}), listed({Value((num(d_69660) * 66.0)), Value(18.0)}), listed({Value((num(d_69660) * 62.0)), Value((-20.0))})}; invoke(t150199, NM(2), SITE(101709), t150200, uint32_t(3)); }); });
(void)({ const Value t150201[] = {K_69647, P16_69652, l_69661, rock3_69653, Value(9.0), Value(0.13)}; call(G.beds_2348, undefined, t150201, uint32_t(6)); });
(void)({ const Value t150202 = P16_69652; ({ const Value t150203[] = {listed({listed({Value((num(d_69660) * 66.0)), Value((-2.0))}), listed({Value((num(d_69660) * 66.0)), Value(9.0)}), listed({Value((num(d_69660) * 250.0)), Value(9.0)}), listed({Value((num(d_69660) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t150202, NM(280), SITE(101710), t150203, uint32_t(3)); }); });
}
}
(void)({ const Value t150204 = P16_69652; ({ const Value t150205[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W9_69654}; invoke(t150204, NM(280), SITE(101711), t150205, uint32_t(2)); }); });
(void)({ const Value t150206 = P16_69652; ({ const Value t150207[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t150206, NM(84), SITE(101712), t150207, uint32_t(5)); }); });
for (Walk t150208(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t150208.next();) { Value a2_69663 = t150208.now();
{
(void)({ const Value t150209 = P16_69652; ({ const Value t150210[] = {Value((num(a2_69663) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W9_69654, Value(7.6)}; invoke(t150209, NM(290), SITE(101713), t150210, uint32_t(6)); }); });
(void)({ const Value t150211 = P16_69652; ({ const Value t150212[] = {Value((num(a2_69663) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t150211, NM(84), SITE(101714), t150212, uint32_t(5)); }); });
(void)({ const Value t150213 = P16_69652; ({ const Value t150214[] = {listed({listed({Value((num(a2_69663) - 3.0)), Value(25.0)}), listed({Value((num(a2_69663) - 1.4)), Value(28.6)}), listed({add(a2_69663, Value(1.4)), Value(28.6)}), listed({add(a2_69663, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t150213, NM(280), SITE(101715), t150214, uint32_t(2)); }); });
(void)({ const Value t150215 = P16_69652; ({ const Value t150216[] = {Value((num(a2_69663) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_69648, NM(144), SITE(101716)), a2_69663), made(SHAPE(455), {Value(1.0)})}; invoke(t150215, NM(289), SITE(101717), t150216, uint32_t(10)); }); });
(void)({ const Value t150217 = P16_69652; ({ const Value t150218[] = {listed({listed({Value((num(a2_69663) - 4.0)), Value(0.0)}), listed({Value((num(a2_69663) - 4.0)), Value(24.0)}), listed({add(a2_69663, Value(4.0)), Value(24.0)}), listed({add(a2_69663, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t150217, NM(287), SITE(101718), t150218, uint32_t(3)); }); });
}
}
{ double e_69664 = 0.0;
for (; (e_69664 < 9.0); (e_69664 = (e_69664 + 1.0))) {
(void)({ const Value t150220 = P16_69652; ({ const Value t150221[] = {Value(((-64.0) + (e_69664 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t150220, NM(292), SITE(101719), t150221, uint32_t(4)); }); });
} }
(void)({ const Value t150222[] = {K_69647, P16_69652, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror_490, undefined, t150222, uint32_t(6)); });
return undefined;
}
// pylonline 70208
Value w11206(const Call& c) { Globals& G = *now_; (void)c;     Value K_69698 = c[0]; Value i_69699 = c[1]; Value T5_69700 = c[2]; 
Value P16_69701 = ({ const Value t150338[] = {K_69698, T5_69700}; call(G.kit3_2336, undefined, t150338, uint32_t(2)); });
{ double e_69703 = 0.0;
for (; (e_69703 < 3.0); (e_69703 = (e_69703 + 1.0))) {
{
double a2_69704 = ((-34.0) + (e_69703 * 32.0)); double l_69705 = 4.0;
(void)({ const Value t150340 = P16_69701; ({ const Value t150341[] = {listed({listed({Value((a2_69704 - 2.6)), Value(0.0)}), listed({Value((a2_69704 + l_69705)), Value(22.0)})}), listed({listed({Value((a2_69704 + 2.0)), Value(0.0)}), listed({Value(((a2_69704 + l_69705) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t150340, NM(291), SITE(101797), t150341, uint32_t(5)); }); });
for (Walk t150342(listed({Value(15.0), Value(19.0)})); t150342.next();) { Value b_69706 = t150342.now();
{
(void)({ const Value t150343 = P16_69701; ({ const Value t150344[] = {listed({listed({listed({Value(((a2_69704 + l_69705) - 5.6)), b_69706}), listed({Value(((a2_69704 + l_69705) + 5.6)), b_69706})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t150343, NM(281), SITE(101798), t150344, uint32_t(3)); }); });
for (Walk t150345(listed({Value((-5.0)), Value(5.0)})); t150345.next();) { Value d_69707 = t150345.now();
(void)({ const Value t150346 = P16_69701; ({ const Value t150347[] = {listed({listed({listed({add(Value((a2_69704 + l_69705)), d_69707), b_69706}), listed({add(Value((a2_69704 + l_69705)), d_69707), Value((num(b_69706) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t150346, NM(281), SITE(101799), t150347, uint32_t(3)); }); });
}
}
}
}
} }
Value w_69702 = Value(array());
for (Walk t150348(listed({Value(13.5), Value(17.5)})); t150348.next();) { Value b_69708 = t150348.now();
for (Walk t150349(listed({Value((-5.0)), Value(5.0)})); t150349.next();) { Value d_69709 = t150349.now();
{ double e_69710 = (-1.0);
for (; (e_69710 < 3.0); (e_69710 = (e_69710 + 1.0))) {
{
Value a2_69711 = add(Value((((-34.0) + (e_69710 * 32.0)) + 4.0)), d_69709); Value l_69712 = Value(array());
{ double q2_69713 = 0.0;
for (; (q2_69713 <= 8.0); (q2_69713 = (q2_69713 + 1.0))) {
(void)({ const Value t150352 = l_69712; ({ const Value t150353[] = {listed({add(a2_69711, Value((q2_69713 * 4.0))), Value((num(b_69708) - (2.6 * std::sin(((M_PI * q2_69713) / 8.0)))))})}; invoke(t150352, NM(2), SITE(101800), t150353, uint32_t(1)); }); });
} }
(void)({ const Value t150354 = w_69702; ({ const Value t150355[] = {l_69712}; invoke(t150354, NM(2), SITE(101801), t150355, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t150356 = get(K_69698, NM(167), SITE(101802)); invoke(t150356, NM(35), SITE(101803), nullptr, uint32_t(0)); });
{
Value g_69714 = ({ const Value t150357 = get(K_69698, NM(167), SITE(101804)); ({ const Value t150358[] = {({ const Value t150359 = P16_69701; ({ const Value t150360[] = {Value((-66.0))}; invoke(t150359, NM(122), SITE(101805), t150360, uint32_t(1)); }); }), Value(0.0), ({ const Value t150361 = P16_69701; ({ const Value t150362[] = {Value(72.0)}; invoke(t150361, NM(122), SITE(101806), t150362, uint32_t(1)); }); }), Value(0.0)}; invoke(t150357, NM(300), SITE(101807), t150358, uint32_t(4)); }); }); Value q2_69715 = ({ const Value t150363 = K_69698; ({ const Value t150364[] = {({ const Value t150365 = get(K_69698, NM(198), SITE(101808)); ({ const Value t150366[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t150365, NM(302), SITE(101809), t150366, uint32_t(1)); }); }), get(get(K_69698, NM(198), SITE(101810)), NM(79), SITE(101811)), Value(0.2)}; invoke(t150363, NM(269), SITE(101812), t150364, uint32_t(3)); }); });
(void)({ const Value t150367 = g_69714; ({ const Value t150368[] = {Value(0.0), ({ const Value t150369 = K_69698; ({ const Value t150370[] = {q2_69715, Value(0.0)}; invoke(t150369, NM(268), SITE(101813), t150370, uint32_t(2)); }); })}; invoke(t150367, NM(45), SITE(101814), t150368, uint32_t(2)); }); });
(void)({ const Value t150371 = g_69714; ({ const Value t150372[] = {Value(0.22), ({ const Value t150373 = K_69698; ({ const Value t150374[] = {q2_69715}; invoke(t150373, NM(268), SITE(101815), t150374, uint32_t(1)); }); })}; invoke(t150371, NM(45), SITE(101816), t150372, uint32_t(2)); }); });
(void)({ const Value t150375 = g_69714; ({ const Value t150376[] = {Value(0.78), ({ const Value t150377 = K_69698; ({ const Value t150378[] = {q2_69715}; invoke(t150377, NM(268), SITE(101817), t150378, uint32_t(1)); }); })}; invoke(t150375, NM(45), SITE(101818), t150376, uint32_t(2)); }); });
(void)({ const Value t150379 = g_69714; ({ const Value t150380[] = {Value(1.0), ({ const Value t150381 = K_69698; ({ const Value t150382[] = {q2_69715, Value(0.0)}; invoke(t150381, NM(268), SITE(101819), t150382, uint32_t(2)); }); })}; invoke(t150379, NM(45), SITE(101820), t150380, uint32_t(2)); }); });
(void)({ const Value t150383 = get(K_69698, NM(167), SITE(101821)); invoke(t150383, NM(186), SITE(101822), nullptr, uint32_t(0)); });
for (Walk t150384(w_69702); t150384.next();) { Value l_69716 = t150384.now();
(void)({ const Value t150385 = l_69716; ({ const Value t150386[] = {Value(function(w11207, "", 2, {K_69698, P16_69701}, 2))}; invoke(t150385, NM(21), SITE(101823), t150386, uint32_t(1)); }); });
}
(void)({ const Value t150387 = g_69714; set(get(K_69698, NM(167), SITE(101824)), NM(185), t150387, SITE(101825)); t150387; });
(void)({ const double t150388 = 0.7; set(get(K_69698, NM(167), SITE(101826)), NM(189), Value(t150388), SITE(101827)); t150388; });
(void)({ const Value t150389 = get(K_69698, NM(167), SITE(101828)); invoke(t150389, NM(190), SITE(101829), nullptr, uint32_t(0)); });
}
(void)({ const Value t150390 = get(K_69698, NM(167), SITE(101830)); invoke(t150390, NM(40), SITE(101831), nullptr, uint32_t(0)); });
return undefined;
}
// petrilogs 71908
Value w11395(const Call& c) { (void)c;     Value K_70780 = c[0]; Value q2_70781 = c[1]; Value T5_70782 = c[2]; 
Value P16_70783 = f140(K_70780, T5_70782, undefined); double n3_70784 = (3.0 + double(i32((num(({ const Value t153124 = T5_70782; ({ const Value t153125[] = {Value(1.0)}; invoke(t153124, NM(165), SITE(103524), t153125, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t153126 = T5_70782; ({ const Value t153127[] = {get(T5_70782, NM(7), SITE(103525)), get(T5_70782, NM(8), SITE(103526)), Value(3.4)}; invoke(t153126, NM(346), SITE(103527), t153127, uint32_t(3)); }); });
{ double e_70785 = 0.0;
for (; (e_70785 < n3_70784); (e_70785 = (e_70785 + 1.0))) {
{
Value a2_70786 = ({ double t153131 = ((-4.0) + (e_70785 * 2.2)); add(Value(t153131), ({ const Value t153129 = T5_70782; ({ const Value t153130[] = {Value((e_70785 + 4.0))}; invoke(t153129, NM(165), SITE(103528), t153130, uint32_t(1)); }); })); }); double t_70787 = (0.5 + (0.5 * num(({ const Value t153132 = T5_70782; ({ const Value t153133[] = {Value((e_70785 + 8.0))}; invoke(t153132, NM(165), SITE(103529), t153133, uint32_t(1)); }); })))); double w_70788 = (1.2 + (1.6 * num(({ const Value t153134 = T5_70782; ({ const Value t153135[] = {Value((e_70785 + 12.0))}; invoke(t153134, NM(165), SITE(103530), t153135, uint32_t(1)); }); }))));
(void)({ const Value t153136 = P16_70783; ({ const Value t153137[] = {a2_70786, Value(0.0), Value(w_70788), Value(t_70787), ({ Value t153138 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t153138, Jmod(e_70785, 3.0)); })}; invoke(t153136, NM(84), SITE(103531), t153137, uint32_t(5)); }); });
(void)({ const Value t153139 = P16_70783; ({ const Value t153140[] = {listed({listed({listed({add(a2_70786, Value((w_70788 * 0.5))), Value(0.02)}), listed({add(a2_70786, Value((w_70788 * 0.5))), Value(t_70787)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t153139, NM(281), SITE(103532), t153140, uint32_t(3)); }); });
(void)({ const Value t153141 = P16_70783; ({ const Value t153142[] = {a2_70786, Value((t_70787 / 2.0)), Value((t_70787 * 0.36)), Value((t_70787 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t153141, NM(283), SITE(103533), t153142, uint32_t(5)); }); });
(void)({ const Value t153143 = P16_70783; ({ const Value t153144[] = {a2_70786, Value((t_70787 / 2.0)), Value((t_70787 * 0.22)), Value((t_70787 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t153143, NM(283), SITE(103534), t153144, uint32_t(6)); }); });
(void)({ const Value t153145 = P16_70783; ({ const Value t153146[] = {a2_70786, Value((t_70787 / 2.0)), Value((t_70787 * 0.08)), Value((t_70787 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t153145, NM(283), SITE(103535), t153146, uint32_t(6)); }); });
}
} }
return undefined;
}
// blackpyramid 72222
Value w11441(const Call& c) { Globals& G = *now_; (void)c;     Value K_71026 = c[0]; Value i_71027 = c[1]; Value T5_71028 = c[2]; 
Value P16_71029 = ({ const Value t153667[] = {K_71026, T5_71028}; call(G.kit4_2378, undefined, t153667, uint32_t(2)); }); double H6_71030 = 107.0; double W9_71031 = 98.0; Value c2_71032 = get(K_71026, NM(167), SITE(103881)); Value d_71033 = get(get(K_71026, NM(198), SITE(103882)), NM(230), SITE(103883)); Value L3_71034 = get(K_71026, NM(198), SITE(103884)); double sun_71035 = ({ Value t153669 = ({ const Value t153668[] = {K_71026}; call(G.sunSide_2210, undefined, t153668, uint32_t(1)); }); (num(t153669) * num(get(P16_71029, NM(152), SITE(103885)))); });
if (less(d_71033, Value(0.1), 1)) {
{
Value g_71038 = ({ const Value t153670 = c2_71032; ({ const Value t153671[] = {Value(0.0), ({ const Value t153672 = P16_71029; ({ const Value t153673[] = {Value(H6_71030)}; invoke(t153672, NM(276), SITE(103886), t153673, uint32_t(1)); }); }), Value(0.0), ({ const Value t153674 = P16_71029; ({ const Value t153675[] = {Value((H6_71030 + 420.0))}; invoke(t153674, NM(276), SITE(103887), t153675, uint32_t(1)); }); })}; invoke(t153670, NM(300), SITE(103888), t153671, uint32_t(4)); }); });
(void)({ const Value t153676 = g_71038; ({ const Value t153677[] = {Value(0.0), ({ const Value t153678 = K_71026; ({ const Value t153679[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_71033)))}; invoke(t153678, NM(268), SITE(103889), t153679, uint32_t(2)); }); })}; invoke(t153676, NM(45), SITE(103890), t153677, uint32_t(2)); }); });
(void)({ const Value t153680 = g_71038; ({ const Value t153681[] = {Value(0.35), ({ const Value t153682 = K_71026; ({ const Value t153683[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_71033)))}; invoke(t153682, NM(268), SITE(103891), t153683, uint32_t(2)); }); })}; invoke(t153680, NM(45), SITE(103892), t153681, uint32_t(2)); }); });
(void)({ const Value t153684 = g_71038; ({ const Value t153685[] = {Value(1.0), ({ const Value t153686 = K_71026; ({ const Value t153687[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t153686, NM(268), SITE(103893), t153687, uint32_t(2)); }); })}; invoke(t153684, NM(45), SITE(103894), t153685, uint32_t(2)); }); });
for (Walk t153688(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t153688.next();) { const Value t153689 = listOf(t153688.now()); Value w0_71039 = element(t153689, 0.0); Value w1_71040 = element(t153689, 1.0);
{
(void)({ const Value t153690 = P16_71029; ({ const Value t153691[] = {listed({listed({Value((-num(w0_71039))), Value((H6_71030 - 1.0))}), listed({Value((-num(w1_71040))), Value((H6_71030 + 420.0))}), listed({w1_71040, Value((H6_71030 + 420.0))}), listed({w0_71039, Value((H6_71030 - 1.0))})})}; invoke(t153690, NM(279), SITE(103895), t153691, uint32_t(1)); }); });
(void)({ const Value t153692 = g_71038; set(c2_71032, NM(27), t153692, SITE(103896)); t153692; });
(void)({ const double t153693 = (less(w0_71039, Value(1.0), 1) ? 0.4 : 1.0); set(c2_71032, NM(30), Value(t153693), SITE(103897)); t153693; });
(void)({ const Value t153694 = c2_71032; invoke(t153694, NM(188), SITE(103898), nullptr, uint32_t(0)); });
}
}
(void)({ const double t153695 = 1.0; set(c2_71032, NM(30), Value(t153695), SITE(103899)); t153695; });
}
}
(void)({ const Value t153696 = P16_71029; ({ const Value t153697[] = {listed({listed({Value((-W9_71031)), Value((-30.0))}), listed({Value((-W9_71031)), Value(0.0)}), listed({Value(0.0), Value(H6_71030)}), listed({Value(W9_71031), Value(0.0)}), listed({Value(W9_71031), Value((-30.0))})}), ({ const Value t153698 = K_71026; ({ const Value t153699[] = {({ const Value t153700 = K_71026; ({ const Value t153701[] = {({ const Value t153702 = K_71026; ({ const Value t153703[] = {get(i_71027, NM(146), SITE(103900)), ({ const Value t153704 = L3_71034; ({ const Value t153705[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t153704, NM(302), SITE(103901), t153705, uint32_t(1)); }); })}; invoke(t153702, NM(318), SITE(103902), t153703, uint32_t(2)); }); }), get(L3_71034, NM(308), SITE(103903)), Value(0.16)}; invoke(t153700, NM(269), SITE(103904), t153701, uint32_t(3)); }); })}; invoke(t153698, NM(268), SITE(103905), t153699, uint32_t(1)); }); })}; invoke(t153696, NM(280), SITE(103906), t153697, uint32_t(2)); }); });
(void)({ const Value t153706 = P16_71029; ({ const Value t153707[] = {((sun_71035 > 0.0) ? listed({listed({Value(0.0), Value(H6_71030)}), listed({Value((-W9_71031)), Value(0.0)}), listed({Value(((-W9_71031) * 0.2)), Value(0.0)})}) : listed({listed({Value(0.0), Value(H6_71030)}), listed({Value(W9_71031), Value(0.0)}), listed({Value((W9_71031 * 0.2)), Value(0.0)})})), Value(0.12)}; invoke(t153706, NM(285), SITE(103907), t153707, uint32_t(2)); }); });
(void)({ const Value t153708 = P16_71029; ({ const Value t153709[] = {listed({listed({Value(0.0), Value(H6_71030)}), listed({Value((sun_71035 * W9_71031)), Value(0.0)}), listed({Value(((sun_71035 * W9_71031) * 0.72)), Value(0.0)})})}; invoke(t153708, NM(279), SITE(103908), t153709, uint32_t(1)); }); });
(void)({ const Value t153714 = ({ const Value t153710 = K_71026; ({ const Value t153711[] = {({ const Value t153712 = K_71026; ({ const Value t153713[] = {get(L3_71034, NM(308), SITE(103909)), G.WHITE2_478, Value(0.5)}; invoke(t153712, NM(269), SITE(103910), t153713, uint32_t(3)); }); }), Value((0.16 * num(get(L3_71034, NM(298), SITE(103911)))))}; invoke(t153710, NM(268), SITE(103912), t153711, uint32_t(2)); }); }); set(c2_71032, NM(27), t153714, SITE(103913)); t153714; });
(void)({ const Value t153715 = c2_71032; invoke(t153715, NM(188), SITE(103914), nullptr, uint32_t(0)); });
Value l_71036 = Value(array());
{ double y_71041 = 5.0;
for (; (y_71041 < (H6_71030 - 4.0)); (void)(y_71041 = (y_71041 + 7.0))) {
(void)({ const Value t153717 = l_71036; ({ const Value t153718[] = {listed({listed({Value(((-W9_71031) * (1.0 - (y_71041 / H6_71030)))), Value(y_71041)}), listed({Value((W9_71031 * (1.0 - (y_71041 / H6_71030)))), Value(y_71041)})})}; invoke(t153717, NM(2), SITE(103915), t153718, uint32_t(1)); }); });
} }
{ double e_71042 = (-5.0);
for (; (e_71042 <= 5.0); (e_71042 = (e_71042 + 1.0))) {
(void)({ const Value t153720 = l_71036; ({ const Value t153721[] = {listed({listed({Value(((e_71042 * W9_71031) / 5.5)), Value(0.0)}), listed({Value((((e_71042 * W9_71031) / 5.5) * 0.12)), Value((H6_71030 * 0.88))})})}; invoke(t153720, NM(2), SITE(103916), t153721, uint32_t(1)); }); });
} }
(void)({ const Value t153722 = P16_71029; ({ const Value t153723[] = {l_71036, ({ const Value t153724 = K_71026; ({ const Value t153725[] = {({ const Value t153726 = K_71026; ({ const Value t153727[] = {get(L3_71034, NM(308), SITE(103917)), G.BLACK2_480, Value(0.3)}; invoke(t153726, NM(269), SITE(103918), t153727, uint32_t(3)); }); }), Value(0.3)}; invoke(t153724, NM(268), SITE(103919), t153725, uint32_t(2)); }); }), Value(0.7)}; invoke(t153722, NM(281), SITE(103920), t153723, uint32_t(3)); }); });
if (less(d_71033, Value(0.02), 1)) {
{
{ double f3_71044 = 0.0;
for (; (f3_71044 < 13.0); (f3_71044 = (f3_71044 + 1.0))) {
{
double y_71045 = (5.0 + (f3_71044 * 7.0)); double w_71046 = ((W9_71031 * (1.0 - (y_71045 / H6_71030))) - 4.0); double n3_71047 = std::floor((w_71046 / 5.0));
{ double e_71048 = (-n3_71047);
for (; (e_71048 <= n3_71047); (e_71048 = (e_71048 + 1.0))) {
{
Value h4_71049 = ({ const Value t153730[] = {get(i_71027, NM(144), SITE(103921)), Value(f3_71044), Value(e_71048)}; call(G.hash_260, undefined, t153730, uint32_t(3)); });
if (less(h4_71049, Value(0.3), 0)) {
(void)({ const Value t153731 = P16_71029; ({ const Value t153732[] = {Value(((e_71048 * 5.0) + 1.2)), Value((y_71045 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P16_71029, NM(270), SITE(103922)))))), G.WARM4_479, Value(0.75), ({ const Value t153733[] = {Value(f3_71044), Value(e_71048)}; call(G.hash_260, undefined, t153733, uint32_t(2)); })}; invoke(t153731, NM(292), SITE(103923), t153732, uint32_t(6)); }); });
}
}
} }
}
} }
double u_71043 = Jmod((num(get(K_71026, NM(161), SITE(103924))) * 0.35), 1.0);
for (Walk t153734(listed({Value((-1.0)), Value(1.0)})); t153734.next();) { Value s2_71050 = t153734.now();
{
(void)({ const Value t153735[] = {K_71026, P16_71029, listed({listed({listed({Value((num(s2_71050) * W9_71031)), Value(0.0)}), listed({Value(0.0), Value(H6_71030)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube3_2186, undefined, t153735, uint32_t(5)); });
{ double e_71051 = 0.0;
for (; (e_71051 < 9.0); (e_71051 = (e_71051 + 1.0))) {
{
double v_71052 = ((e_71051 + u_71043) / 9.0);
(void)({ const Value t153737 = P16_71029; ({ const Value t153738[] = {Value(((num(s2_71050) * W9_71031) * (1.0 - v_71052))), Value((H6_71030 * v_71052)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t153737, NM(292), SITE(103925), t153738, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t153739 = P16_71029; ({ const Value t153740[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t153739, NM(280), SITE(103926), t153740, uint32_t(2)); }); });
(void)({ const Value t153741 = P16_71029; ({ const Value t153742[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t153741, NM(285), SITE(103927), t153742, uint32_t(2)); }); });
{ double e_71053 = 0.0;
for (; (e_71053 < 7.0); (e_71053 = (e_71053 + 1.0))) {
(void)({ const Value t153744 = P16_71029; ({ const Value t153745[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_71053 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_71053 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t153744, NM(281), SITE(103928), t153745, uint32_t(3)); }); });
} }
(void)({ const Value t153746[] = {K_71026, P16_71029, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_2383, undefined, t153746, uint32_t(5)); });
Value S37_71037 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t153747 = P16_71029; ({ const Value t153748[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S37_71037}; invoke(t153747, NM(280), SITE(103929), t153748, uint32_t(2)); }); });
(void)({ const Value t153749 = P16_71029; ({ const Value t153750[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S37_71037}; invoke(t153749, NM(280), SITE(103930), t153750, uint32_t(2)); }); });
(void)({ const Value t153751 = P16_71029; ({ const Value t153752[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t153751, NM(280), SITE(103931), t153752, uint32_t(2)); }); });
(void)({ const Value t153753 = P16_71029; ({ const Value t153754[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S37_71037}; invoke(t153753, NM(280), SITE(103932), t153754, uint32_t(2)); }); });
(void)({ const Value t153755 = P16_71029; ({ const Value t153756[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t153755, NM(281), SITE(103933), t153756, uint32_t(3)); }); });
{ double e_71054 = 0.0;
for (; (e_71054 < 4.0); (e_71054 = (e_71054 + 1.0))) {
(void)({ const Value t153758 = P16_71029; ({ const Value t153759[] = {listed({listed({listed({Value((29.0 + e_71054)), Value((28.0 - (e_71054 * 2.4)))}), listed({Value((31.4 + (e_71054 * 0.6))), Value((17.0 + e_71054))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t153758, NM(281), SITE(103934), t153759, uint32_t(3)); }); });
} }
(void)({ const Value t153760 = P16_71029; ({ const Value t153761[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t153760, NM(285), SITE(103935), t153761, uint32_t(2)); }); });
(void)({ const Value t153762[] = {K_71026, P16_71029, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_2383, undefined, t153762, uint32_t(5)); });
(void)({ const Value t153763 = P16_71029; ({ const Value t153764[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t153763, NM(84), SITE(103936), t153764, uint32_t(5)); }); });
(void)({ const Value t153765 = P16_71029; ({ const Value t153766[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_71027, NM(144), SITE(103937)), made(SHAPE(452), {Value(1.0), Value(0.8)})}; invoke(t153765, NM(289), SITE(103938), t153766, uint32_t(10)); }); });
for (Walk t153767(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t153767.next();) { Value a2_71055 = t153767.now();
(void)({ const Value t153768[] = {P16_71029, a2_71055, Value(0.0), Value((12.0 + double(i32(num(a2_71055)) & i32(3.0)))), Value(double(i32(num(a2_71055)) & i32(15.0)))}; call(G.palm2_2062, undefined, t153768, uint32_t(5)); });
}
return undefined;
}
// function 72434
Value w11453(const Call& c) { (void)c;     const Value t154075 = listOf(c[0]); Value a2_71138 = element(t154075, 0.0); Value b_71139 = element(t154075, 1.0); 
return listed({Value((-num(a2_71138))), b_71139});
}
// h4 72748
Value f11478(double q2_71346, Value i_71327, Box* e_71338, Value z_71333) { Globals& G = *now_; 
return ({ const Value t154691[] = {get(i_71327, NM(144), SITE(104473)), e_71338->v, add(Value(q2_71346), z_71333)}; call(G.hash_260, undefined, t154691, uint32_t(3)); });
}
// lobe 73490
Value w11513(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71456 = c[0]; Value x_71457 = c[1]; Value y_71458 = c[2]; Value rx_71459 = c[3]; Value ry_71460 = c[4]; Value t154842 = c[5]; if (t154842.undef()) t154842 = Value(14.0); Value n3_71461 = t154842; Value t154843 = c[6]; if (t154843.undef()) t154843 = Value(0.16); Value rough_71462 = t154843; 
Value l_71463 = Value(array());
{ double e_71464 = 0.0;
for (; less(Value(e_71464), n3_71461, 0); (e_71464 = (e_71464 + 1.0))) {
{
double a2_71465 = ({ double t154845 = (e_71464 / num(n3_71461)); (t154845 * G.TAU37_2410); }); double k_71466 = ({ double t154849 = (1.0 - num(rough_71462)); (t154849 + ({ double t154848 = ({ double t154847 = (2.0 * num(rough_71462)); (t154847 * num(({ const Value t154846[] = {s2_71456, Value(e_71464), n3_71461}; call(G.hash_260, undefined, t154846, uint32_t(3)); }))); }); (t154848 * (truthy(double(i32(e_71464) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t154850 = l_71463; ({ const Value t154851[] = {listed({add(x_71457, Value(((std::cos(a2_71465) * num(rx_71459)) * k_71466))), Value(Jmax(0.01, num(add(y_71458, Value(((std::sin(a2_71465) * num(ry_71460)) * k_71466))))))})}; invoke(t154850, NM(2), SITE(104588), t154851, uint32_t(1)); }); });
}
} }
return l_71463;
}
// weddingtaxi 74389
Value w11669(const Call& c) { Globals& G = *now_; (void)c;     Value K_72138 = c[0]; Value q2_72139 = c[1]; Value T5_72140 = c[2]; 
Value P16_72141 = ({ const Value t156119[] = {K_72138, q2_72139, T5_72140}; call(G.straight2_2455, undefined, t156119, uint32_t(3)); });
(void)({ const Value t156120[] = {K_72138, q2_72139, made(SHAPE(1808), {TX(1399), get(q2_72139, NM(78), SITE(105231)), Value(4.9), TX(8147), TX(8148)})}; call(G.van_2469, undefined, t156120, uint32_t(3)); });
{ double e_72142 = 0.0;
for (; (e_72142 < 9.0); (e_72142 = (e_72142 + 1.0))) {
(void)({ const Value t156122 = P16_72141; ({ const Value t156123[] = {Value(((-2.2) + (e_72142 * 0.55))), Value((2.22 + (0.12 * double(i32(e_72142) & i32(1.0))))), Value(0.13), ({ const Value t156124 = T5_72140; ({ const Value t156125[] = {({ Value t156126 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t156126, Jmod(e_72142, 3.0)); })}; invoke(t156124, NM(188), SITE(105232), t156125, uint32_t(1)); }); }), Value(true)}; invoke(t156122, NM(267), SITE(105233), t156123, uint32_t(5)); }); });
} }
{ double j_72143 = 0.0;
for (; (j_72143 < 7.0); (j_72143 = (j_72143 + 1.0))) {
{
Value X_72144 = ({ Value t156128 = add(get(q2_72139, NM(78), SITE(105234)), Value(3.4)); add(t156128, Value((j_72143 * 0.9))); }); double t_72145 = ({ double t156129 = (num(get(K_72138, NM(161), SITE(105235))) * 4.4); (t156129 + j_72143); });
if (truthy(double(i32(j_72143) & i32(1.0)))) { (void)({ const Value t156130 = K_72138; ({ const Value t156131[] = {X_72144, get(q2_72139, NM(146), SITE(105236)), ({ Obj* t156132 = object(4); copyInto(t156132, ({ const Value t156133 = K_72138; ({ const Value t156134[] = {({ Value t156135 = get(q2_72139, NM(148), SITE(105237)); add(t156135, Value(j_72143)); })}; invoke(t156133, NM(384), SITE(105238), t156134, uint32_t(1)); }); })); t156132->put(NM(151), TX(1308)); t156132->put(NM(149), ({ 0.0; undefined; })); t156132->put(NM(152), Value(((std::sin((t_72145 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t156132}; })}; invoke(t156130, NM(164), SITE(105239), t156131, uint32_t(3)); }); });
 } else { (void)({ Value t156137 = get(q2_72139, NM(146), SITE(105240)); Value t156138 = ({ Value t156136 = get(q2_72139, NM(148), SITE(105241)); add(t156136, Value(j_72143)); }); f2762(K_72138, X_72144, t156137, t156138, made(SHAPE(1316), {Value(t_72145), Value((truthy(Jmod(j_72143, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// airstrip 75300
Value w11768(const Call& c) { Globals& G = *now_; (void)c;     Value K_72725 = c[0]; Value i_72726 = c[1]; Value T5_72727 = c[2]; 
if (!truthy(({ const Value t158008[] = {K_72725, i_72726, Value((-30.0)), Value(30.0)}; call(G.wide2_2476, undefined, t158008, uint32_t(4)); }))) {
return undefined;
}
Value P16_72728 = ({ const Value t158009[] = {K_72725, i_72726, T5_72727, Value((-4.0))}; call(G.at6_2475, undefined, t158009, uint32_t(4)); }); Value w_72729 = ({ const Value t158010 = T5_72727; ({ const Value t158011[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t158010, NM(275), SITE(106526), t158011, uint32_t(1)); }); }); Value r_72730 = ({ const Value t158012 = T5_72727; ({ const Value t158013[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t158012, NM(275), SITE(106527), t158013, uint32_t(1)); }); });
(void)({ const Value t158014 = P16_72728; ({ const Value t158015[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T5_72727, NM(49), SITE(106528)), Value(1.4)}; invoke(t158014, NM(281), SITE(106529), t158015, uint32_t(3)); }); });
for (Walk t158016(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t158016.next();) { const Value t158017 = listOf(t158016.now()); Value a2_72732 = element(t158017, 0.0); Value b_72733 = element(t158017, 1.0);
(void)({ const Value t158018 = P16_72728; ({ const Value t158019[] = {a2_72732, b_72733, Value(0.3), ({ const Value t158020 = T5_72727; ({ const Value t158021[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t158020, NM(275), SITE(106530), t158021, uint32_t(1)); }); }), Value(true)}; invoke(t158018, NM(267), SITE(106531), t158019, uint32_t(5)); }); });
}
(void)({ const Value t158022 = P16_72728; ({ const Value t158023[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_72729}; invoke(t158022, NM(280), SITE(106532), t158023, uint32_t(2)); }); });
(void)({ const Value t158024 = P16_72728; ({ const Value t158025[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t158026 = T5_72727; ({ const Value t158027[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t158026, NM(275), SITE(106533), t158027, uint32_t(1)); }); })}; invoke(t158024, NM(280), SITE(106534), t158025, uint32_t(2)); }); });
(void)({ const Value t158028 = P16_72728; ({ const Value t158029[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r_72730}; invoke(t158028, NM(280), SITE(106535), t158029, uint32_t(2)); }); });
(void)({ const Value t158030 = P16_72728; ({ const Value t158031[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T5_72727, NM(49), SITE(106536)), Value(1.4)}; invoke(t158030, NM(281), SITE(106537), t158031, uint32_t(3)); }); });
(void)({ const Value t158032 = P16_72728; ({ const Value t158033[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T5_72727, NM(49), SITE(106538)), Value(1.2)}; invoke(t158032, NM(281), SITE(106539), t158033, uint32_t(3)); }); });
double s2_72731 = ({ double t158035 = Jsign(({ const double t158034 = (-num(get(get(K_72725, NM(158), SITE(106540)), NM(307), SITE(106541)))); truthy(t158034) ? t158034 : 1.0; })); (t158035 * Jmin(1.0, (num(get(get(K_72725, NM(158), SITE(106542)), NM(350), SITE(106543))) / 7.0))); });
(void)({ const Value t158036 = P16_72728; ({ const Value t158037[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_72731))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_72731)))))}), listed({Value((14.0 + (2.8 * s2_72731))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_72731)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t158038 = T5_72727; ({ const Value t158039[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t158038, NM(275), SITE(106544), t158039, uint32_t(1)); }); })}; invoke(t158036, NM(280), SITE(106545), t158037, uint32_t(2)); }); });
(void)({ const Value t158040[] = {K_72725, P16_72728, get(T5_72727, NM(275), SITE(106546)), get(i_72726, NM(144), SITE(106547)), made(SHAPE(1819), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_6805, undefined, t158040, uint32_t(5)); });
return undefined;
}
// shoreline 75443
Value w11775(const Call& c) { Globals& G = *now_; (void)c;     Value K_72782 = c[0]; Value i_72783 = c[1]; Value T5_72784 = c[2]; Value d_72785 = c[3]; 
Value z_72786 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t158164[] = {get(get(K_72782, NM(157), SITE(106624)), NM(144), SITE(106625)), Value(620.0), Value((num(get(i_72783, NM(78), SITE(106626))) / 900.0))}; call(G.noise_261, undefined, t158164, uint32_t(3)); })))))), d_72785); double m3_72787 = ({ Value t158165 = get(K_72782, NM(208), SITE(106627)); (num(t158165) / num(add(z_72786, get(K_72782, NM(319), SITE(106628))))); });
return ({ Obj* t158166 = object(4); copyInto(t158166, T5_72784); t158166->put(NM(146), z_72786); t158166->put(NM(270), Value(m3_72787)); t158166->put(NM(122), ({ const Value t158167 = K_72782; ({ const Value t158168[] = {get(i_72783, NM(78), SITE(106629)), z_72786}; invoke(t158167, NM(328), SITE(106630), t158168, uint32_t(2)); }); })); Value{t158166}; });
}
// lit7 75797
Value f11787(Value q2_72837, Value K_72822, Value T5_72825, Value L3_72833) { 
return ({ const Value t158404 = K_72822; ({ const Value t158405[] = {({ const Value t158406 = K_72822; ({ const Value t158407[] = {({ const Value t158408 = T5_72825; ({ const Value t158409[] = {q2_72837}; invoke(t158408, NM(797), SITE(106767), t158409, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L3_72833, NM(230), SITE(106768)))))}; invoke(t158406, NM(269), SITE(106769), t158407, uint32_t(3)); }); })}; invoke(t158404, NM(268), SITE(106770), t158405, uint32_t(1)); }); });
}
// function 75901
Value w11808(const Call& c) { (void)c;   const Value X_72914 = c.fn->held_()[0]; const Value z_72915 = c.fn->held_()[1]; const Value o_72916 = c.fn->held_()[2];  Value K2_72917 = c[0]; 
return f11806(K2_72917, X_72914, z_72915, Value(function(w11809, "", 0, {K2_72917, X_72914, z_72915, o_72916}, 2)));
}
// function 77656
Value w11978(const Call& c) { (void)c;   Box* w_73624 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_73623 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_73627 = num(c.fn->held_()[2]);  Value a2_73628 = c[0]; 
return listed({listed({Value((num(a2_73628) * num(w_73624->v))), y_73623->v}), listed({Value((num(a2_73628) * num(w_73624->v))), add(y_73623->v, Value(h4_73627))})});
}
// planters 78497
Value w12038(const Call& c) { Globals& G = *now_; (void)c;     Value K_74234 = c[0]; Value q2_74235 = c[1]; Value T5_74236 = c[2]; 
Value k_74237 = element(f2851(({ const Value t162173[] = {K_74234}; call(G.dayOf_2530, undefined, t162173, uint32_t(1)); }), undefined), 0.0); bool gold2_74238 = (equal(k_74237, TX(2081)) || equal(k_74237, TX(2082))); double n3_74239 = (4.0 + double(i32((num(({ const Value t162174 = T5_74236; ({ const Value t162175[] = {Value(1.0)}; invoke(t162174, NM(165), SITE(109087), t162175, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_74240 = 0.0;
for (; (j_74240 < n3_74239); (j_74240 = (j_74240 + 1.0))) {
{
Value X_74241 = ({ Value t162180 = ({ Value t162177 = get(q2_74235, NM(78), SITE(109088)); add(t162177, Value(((j_74240 - (n3_74239 / 2.0)) * 2.4))); }); add(t162180, Value((0.5 * num(({ const Value t162178 = T5_74236; ({ const Value t162179[] = {Value((3.0 + j_74240))}; invoke(t162178, NM(165), SITE(109089), t162179, uint32_t(1)); }); }))))); }); bool up6_74242 = (std::sin(({ double t162181 = (num(get(K_74234, NM(161), SITE(109090))) * 0.21); (t162181 + (j_74240 * 1.9)); })) > 0.82);
(void)({ const Value t162182[] = {K_74234, X_74241, ({ Value t162183 = get(q2_74235, NM(146), SITE(109091)); add(t162183, Value(double(i32(j_74240) & i32(1.0)))); }), Value(({ double t162184 = (num(get(q2_74235, NM(148), SITE(109092))) * 3.0); (t162184 + j_74240); })), made(SHAPE(1712), {(up6_74242 ? TX(88) : TX(968)), Value((truthy(Jmod(j_74240, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_2581, undefined, t162182, uint32_t(5)); });
const Value t162186 = listOf(({ const Value t162185[] = {K_74234, add(X_74241, Value(0.9)), get(q2_74235, NM(146), SITE(109093))}; call(G.foot4_2579, undefined, t162185, uint32_t(3)); })); Value x_74243 = element(t162186, 0.0); Value y_74244 = element(t162186, 1.0); Value m3_74245 = element(t162186, 2.0); Value P16_74246 = ({ const Value t162187[] = {K_74234, x_74243, y_74244, m3_74245, get(T5_74236, NM(274), SITE(109094))}; call(G.pen5_2532, undefined, t162187, uint32_t(5)); });
if ((less(m3_74245, Value(3.0), 1) && (Jmod(j_74240, 2.0) == 0.0))) {
(void)({ const Value t162188 = P16_74246; ({ const Value t162189[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t162190 = T5_74236; ({ const Value t162191[] = {(gold2_74238 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t162190, NM(188), SITE(109095), t162191, uint32_t(1)); }); })}; invoke(t162188, NM(280), SITE(109096), t162189, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// latex 80795
Value w12178(const Call& c) { Globals& G = *now_; (void)c;     Value K_75334 = c[0]; Value q2_75335 = c[1]; Value T5_75336 = c[2]; 
Value P16_75337 = ({ const Value t165362[] = {K_75334, get(T5_75336, NM(7), SITE(111094)), get(T5_75336, NM(8), SITE(111095)), get(T5_75336, NM(270), SITE(111096)), get(T5_75336, NM(274), SITE(111097))}; call(G.pen5_2532, undefined, t165362, uint32_t(5)); }); Value f3_75338 = get(T5_75336, NM(188), SITE(111098));
(void)({ const double t165363 = 0.9; set(get(K_75334, NM(167), SITE(111099)), NM(189), Value(t165363), SITE(111100)); t165363; });
(void)({ const Value t165364 = P16_75337; ({ const Value t165365[] = {({ const Value t165368 = ({ const Value t165366 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t165367[] = {Value(function(w12179, "", 1, {}, 2))}; invoke(t165366, NM(16), SITE(111101), t165367, uint32_t(1)); }); }); ({ const Value t165369[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t165368, NM(418), SITE(111102), t165369, uint32_t(1)); }); }), ({ const Value t165370[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_75338, undefined, t165370, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T5_75336, NM(270), SITE(111103))))))}; invoke(t165364, NM(281), SITE(111104), t165365, uint32_t(3)); }); });
{ double j_75340 = 0.0;
for (; (j_75340 < 2.0); (j_75340 = (j_75340 + 1.0))) {
{ double e_75341 = 0.0;
for (; (e_75341 < 11.0); (e_75341 = (e_75341 + 1.0))) {
{
double a2_75342 = ((-3.4) + (e_75341 * 0.62)); double s2_75343 = (0.03 * std::sin(({ double t165373 = (num(get(K_75334, NM(161), SITE(111105))) * 1.4); (t165373 + e_75341); })));
(void)({ const Value t165374 = P16_75337; ({ const Value t165375[] = {listed({listed({Value(a2_75342), Value((1.88 - (j_75340 * 0.9)))}), listed({Value((a2_75342 + 0.48)), Value((1.88 - (j_75340 * 0.9)))}), listed({Value(((a2_75342 + 0.48) + s2_75343)), Value((1.12 - (j_75340 * 0.9)))}), listed({Value((a2_75342 + s2_75343)), Value((1.12 - (j_75340 * 0.9)))})}), ({ const Value t165376[] = {((double(i32(num(({ double t165378 = e_75341; add(Value(t165378), get(q2_75335, NM(148), SITE(111106))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t165377 = e_75341; (t165377 + j_75340); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_75338, undefined, t165376, uint32_t(1)); })}; invoke(t165374, NM(280), SITE(111107), t165375, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t165379 = K_75334; ({ const Value t165380[] = {add(get(q2_75335, NM(78), SITE(111108)), Value(4.7)), get(q2_75335, NM(146), SITE(111109)), ({ Obj* t165381 = object(3); copyInto(t165381, ({ const Value t165382 = K_75334; ({ const Value t165383[] = {get(q2_75335, NM(148), SITE(111110))}; invoke(t165382, NM(384), SITE(111111), t165383, uint32_t(1)); }); })); t165381->put(NM(151), TX(125)); t165381->put(NM(152), Value((-1.0))); Value{t165381}; })}; invoke(t165379, NM(164), SITE(111112), t165380, uint32_t(3)); }); });
return undefined;
}
// date 80993
Value w12200(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t165685[] = {Value(6.0), ({ const Value t165686[] = {Value(function(w12201, "", 1, {}, 2))}; call(G.mid3_2561, undefined, t165686, uint32_t(1)); })}; call(G.set7_2540, undefined, t165685, uint32_t(2)); });
}
// bikes 83969
Value w12420(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76551 = c[0]; 
const Value t168546 = S37_76551; needObject(t168546); Value K_76552 = get(t168546, NM(1133), SITE(112947)); Value r_76553 = get(t168546, NM(165), SITE(112948)); double n3_76554 = (3.0 + double(i32((num(({ const Value t168547[] = {Value(1.0)}; call(r_76553, undefined, t168547, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_76555 = 0.0;
for (; (e_76555 < (n3_76554 + 1.0)); (e_76555 = (e_76555 + 1.0))) {
(void)({ const Value t168549[] = {({ const Value t168550[] = {K_76552, ({ const Value t168551 = K_76552; ({ const Value t168552[] = {({ Value t168553 = get(S37_76551, NM(122), SITE(112949)); add(t168553, Value(((e_76555 - (n3_76554 / 2.0)) * 0.86))); }), get(S37_76551, NM(146), SITE(112950))}; invoke(t168551, NM(328), SITE(112951), t168552, uint32_t(2)); }); }), ({ const Value t168554 = K_76552; ({ const Value t168555[] = {({ const Value t168556 = get(K_76552, NM(157), SITE(112952)); ({ const Value t168557[] = {get(S37_76551, NM(122), SITE(112953))}; invoke(t168556, NM(42), SITE(112954), t168557, uint32_t(1)); }); }), get(S37_76551, NM(146), SITE(112955))}; invoke(t168554, NM(329), SITE(112956), t168555, uint32_t(2)); }); }), Value(({ Value t168559 = get(K_76552, NM(208), SITE(112957)); (num(t168559) / num(({ Value t168558 = get(S37_76551, NM(146), SITE(112958)); add(t168558, get(K_76552, NM(319), SITE(112959))); }))); })), get(S37_76551, NM(274), SITE(112960))}; call(G.pen5_2532, undefined, t168550, uint32_t(5)); }), Value(double(i32(({ double t168560 = (num(get(S37_76551, NM(148), SITE(112961))) * 3.0); (t168560 + e_76555); })) & i32(1023.0))), get(S37_76551, NM(275), SITE(112962))}; call(G.rear_2594, undefined, t168549, uint32_t(3)); });
} }
(void)({ const Value t168561 = S37_76551; ({ const Value t168562[] = {Value(function(w12421, "", 0, {S37_76551}, 2))}; invoke(t168561, NM(589), SITE(112963), t168562, uint32_t(1)); }); });
return undefined;
}
// function 84069
Value w12436(const Call& c) { (void)c;   const Value f3_76599 = c.fn->held_()[0];  Value S37_76600 = c[0]; 
(void)({ const bool t168639 = true; set(S37_76600, NM(3114), Value(t168639), SITE(113018)); t168639; });
(void)({ const Value t168640[] = {S37_76600}; call(f3_76599, undefined, t168640, uint32_t(1)); });
return undefined;
}
// wat 84145
Value w12446(const Call& c) { Globals& G = *now_; (void)c;     Value K_76649 = c[0]; Value i_76650 = c[1]; Value T5_76651 = c[2]; 
Value P16_76652 = ({ const Value t168792[] = {K_76649, T5_76651, i_76650}; call(G.P03_2732, undefined, t168792, uint32_t(3)); }); Value mat5_76653 = ({ const Value t168793[] = {K_76649}; call(G.near6_2529, undefined, t168793, uint32_t(1)); }); const Value t168794 = K_76649; needObject(t168794); Value L3_76654 = get(t168794, NM(198), SITE(113095)); Value gold2_76655 = ({ const Value t168795[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_76653, undefined, t168795, uint32_t(1)); }); Value red_76656 = ({ const Value t168796[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_76653, undefined, t168796, uint32_t(1)); }); Value rim4_76657 = ({ const Value t168797[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_76653, undefined, t168797, uint32_t(1)); }); Value w_76658 = ({ const Value t168798[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_76653, undefined, t168798, uint32_t(1)); });
(void)({ const Value t168799 = P16_76652; ({ const Value t168800[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t168801[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_76653, undefined, t168801, uint32_t(1)); })}; invoke(t168799, NM(84), SITE(113096), t168800, uint32_t(5)); }); });
(void)({ const Value t168802 = P16_76652; ({ const Value t168803[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_76658}; invoke(t168802, NM(84), SITE(113097), t168803, uint32_t(5)); }); });
(void)({ const Value t168804 = P16_76652; ({ const Value t168805[] = {({ const Value t168808 = ({ const Value t168806 = global(NM(181), SITE(113098)); ({ const Value t168807[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w12447, "", 2, {}, 2))}; invoke(t168806, NM(139), SITE(113099), t168807, uint32_t(2)); }); }); ({ const Value t168809[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t168808, NM(418), SITE(113100), t168809, uint32_t(1)); }); }), gold2_76655, Value(1.4)}; invoke(t168804, NM(281), SITE(113101), t168805, uint32_t(3)); }); });
(void)({ const Value t168810 = P16_76652; ({ const Value t168811[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_76658}; invoke(t168810, NM(84), SITE(113102), t168811, uint32_t(5)); }); });
{ double e_76662 = 0.0;
for (; (e_76662 < 8.0); (e_76662 = (e_76662 + 1.0))) {
{
double x_76663 = ((-13.8) + (e_76662 * 3.94));
(void)({ const Value t168813 = P16_76652; ({ const Value t168814[] = {Value((x_76663 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold2_76655}; invoke(t168813, NM(84), SITE(113103), t168814, uint32_t(5)); }); });
(void)({ const Value t168815 = P16_76652; ({ const Value t168816[] = {listed({listed({Value((x_76663 - 0.7)), Value(8.9)}), listed({Value(x_76663), Value(7.7)}), listed({Value((x_76663 + 0.7)), Value(8.9)})}), gold2_76655, Value(false)}; invoke(t168815, NM(280), SITE(113104), t168816, uint32_t(3)); }); });
}
} }
for (Walk t168817(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t168817.next();) { Value x_76664 = t168817.now();
{
(void)({ const Value t168818 = P16_76652; ({ const Value t168819[] = {Value((num(x_76664) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t168820[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_76653, undefined, t168820, uint32_t(1)); })}; invoke(t168818, NM(84), SITE(113105), t168819, uint32_t(5)); }); });
(void)({ const Value t168821 = P16_76652; ({ const Value t168822[] = {listed({listed({Value((num(x_76664) - 0.95)), Value(6.6)}), listed({x_76664, Value(8.2)}), listed({add(x_76664, Value(0.95)), Value(6.6)})}), gold2_76655}; invoke(t168821, NM(280), SITE(113106), t168822, uint32_t(2)); }); });
}
}
(void)({ const Value t168823 = P16_76652; ({ const Value t168824[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t168825 = K_76649; ({ const Value t168826[] = {({ const Value t168827 = K_76649; ({ const Value t168828[] = {({ const Value t168829 = L3_76654; ({ const Value t168830[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t168829, NM(302), SITE(113107), t168830, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L3_76654, NM(230), SITE(113108)))))}; invoke(t168827, NM(269), SITE(113109), t168828, uint32_t(3)); }); })}; invoke(t168825, NM(268), SITE(113110), t168826, uint32_t(1)); }); })}; invoke(t168823, NM(84), SITE(113111), t168824, uint32_t(5)); }); });
(void)({ const Value t168831 = P16_76652; ({ const Value t168832[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold2_76655}; invoke(t168831, NM(280), SITE(113112), t168832, uint32_t(2)); }); });

(void)f12448(17.6, 8.6, 3.0, 0.55, P16_76652, red_76656, rim4_76657, T5_76651, gold2_76655);
(void)f12448(14.0, 11.0, 3.2, 0.5, P16_76652, red_76656, rim4_76657, T5_76651, gold2_76655);
(void)({ const Value t168833 = P16_76652; ({ const Value t168834[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold2_76655}; invoke(t168833, NM(280), SITE(113113), t168834, uint32_t(2)); }); });
(void)({ const Value t168835 = P16_76652; ({ const Value t168836[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_76656}; invoke(t168835, NM(280), SITE(113114), t168836, uint32_t(2)); }); });
(void)({ const Value t168837 = P16_76652; ({ const Value t168838[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold2_76655, Value(false)}; invoke(t168837, NM(280), SITE(113115), t168838, uint32_t(3)); }); });
for (Walk t168839(listed({Value((-1.0)), Value(1.0)})); t168839.next();) { Value d_76670 = t168839.now();
(void)({ const Value t168840 = P16_76652; ({ const Value t168841[] = {listed({listed({Value((num(d_76670) * 7.4)), Value(11.4)}), listed({Value((num(d_76670) * 8.8)), Value(11.6), Value((num(d_76670) * 9.1)), Value(13.6)})}), null, gold2_76655, Value(Jmax(1.4, (0.24 * num(get(T5_76651, NM(270), SITE(113116))))))}; invoke(t168840, NM(518), SITE(113117), t168841, uint32_t(4)); }); });
}
(void)({ const Value t168842 = P16_76652; ({ const Value t168843[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold2_76655}; invoke(t168842, NM(280), SITE(113118), t168843, uint32_t(2)); }); });
if (less(get(L3_76654, NM(230), SITE(113119)), Value(0.02), 1)) {
{
(void)({ const Value t168844[] = {K_76649, ({ const Value t168845 = P16_76652; ({ const Value t168846[] = {Value(0.0)}; invoke(t168845, NM(122), SITE(113120), t168846, uint32_t(1)); }); }), ({ const Value t168847 = P16_76652; ({ const Value t168848[] = {Value(9.0)}; invoke(t168847, NM(276), SITE(113121), t168848, uint32_t(1)); }); }), Value((24.0 * num(get(T5_76651, NM(270), SITE(113122))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L3_76654, NM(230), SITE(113123)))))}; call(G.glow3_2533, undefined, t168844, uint32_t(6)); });
(void)({ const Value t168849[] = {K_76649, P16_76652, ({ const Value t168850 = global(NM(181), SITE(113124)); ({ const Value t168851[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12449, "", 2, {}, 2))}; invoke(t168850, NM(139), SITE(113125), t168851, uint32_t(2)); }); }), G.WARM13_2492, Value(1.0), Value(2.0)}; call(G.lampRow_2588, undefined, t168849, uint32_t(6)); });
}
}
for (Walk t168852(listed({Value((-1.0)), Value(1.0)})); t168852.next();) { Value d_76673 = t168852.now();
{
(void)({ const Value t168853 = P16_76652; ({ const Value t168854[] = {listed({listed({listed({Value((num(d_76673) * 19.0)), Value(0.0)}), listed({Value((num(d_76673) * 19.0)), Value(8.0)})})}), gold2_76655, Value(1.6)}; invoke(t168853, NM(281), SITE(113126), t168854, uint32_t(3)); }); });
(void)({ const Value t168855 = P16_76652; ({ const Value t168856[] = {listed({listed({Value((num(d_76673) * 19.0)), Value(8.0)}), listed({Value(((num(d_76673) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K_76649, NM(161), SITE(113127))) * 2.6)))))}), listed({Value(((num(d_76673) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_76673) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_76673) * 19.0)), Value(5.6)})}), ({ const Value t168857[] = {(less(d_76673, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_76653, undefined, t168857, uint32_t(1)); })}; invoke(t168855, NM(280), SITE(113128), t168856, uint32_t(2)); }); });
}
}
if ((less(get(K_76649, NM(140), SITE(113129)), Value(5.5), 1) && less(get(K_76649, NM(140), SITE(113130)), Value(18.5), 0))) {
{ double e_76674 = 0.0;
for (; (e_76674 < 4.0); (e_76674 = (e_76674 + 1.0))) {
(void)({ const Value t168859 = K_76649; ({ const Value t168860[] = {Value(({ double t168861 = (num(get(i_76650, NM(78), SITE(113131))) - 6.0); (t168861 + (e_76674 * 3.4)); })), Value((num(get(i_76650, NM(146), SITE(113132))) - 1.2)), ({ Obj* t168862 = object(3); copyInto(t168862, ({ const Value t168863 = K_76649; ({ const Value t168864[] = {Value(double(i32(num(({ Value t168865 = get(i_76650, NM(144), SITE(113133)); add(t168865, Value(e_76674)); }))) & i32(4095.0)))}; invoke(t168863, NM(384), SITE(113134), t168864, uint32_t(1)); }); })); copyInto(t168862, ((e_76674 < 3.0) ? made(SHAPE(1871), {TX(8221), TX(8221), TX(7969)}) : Value(object()))); t168862->put(NM(152), Value((truthy(double(i32(e_76674) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t168862}; })}; invoke(t168859, NM(164), SITE(113135), t168860, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 85132
Value w12517(const Call& c) { (void)c;   const Value z_76852 = c.fn->held_()[0]; const Value K_76850 = c.fn->held_()[1];  Value X_76858 = c[0]; 
return (less(z_76852, Value(52.0), 0) ? ({ const Value t169122 = get(K_76850, NM(157), SITE(113275)); ({ const Value t169123[] = {X_76858}; invoke(t169122, NM(42), SITE(113276), t169123, uint32_t(1)); }); }) : ({ const Value t169124 = get(K_76850, NM(79), SITE(113277)); ({ const Value t169125[] = {X_76858, z_76852}; invoke(t169124, NM(54), SITE(113278), t169125, uint32_t(2)); }); }));
}
// function 88323
Value w12750(const Call& c) { (void)c;   const double y_78434 = num(c.fn->held_()[0]);  Value x_78435 = c[0]; 
return listed({listed({x_78435, Value(y_78434)}), listed({x_78435, Value((y_78434 + 3.0))})});
}
// r 88547
Value f12770(double n3_78576, Value T5_78563, Box* e_78567) { 
return ({ const Value t174163 = T5_78563; ({ const Value t174164[] = {Value(((num(e_78567->v) * 17.0) + n3_78576))}; invoke(t174163, NM(165), SITE(116262), t174164, uint32_t(1)); }); });
}
// function 88832
Value w12797(const Call& c) { (void)c;     Value __78781 = c[0]; Value e_78782 = c[1]; 
return listed({Value((truthy(double(i32(num(e_78782)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_78782) * 2.5))});
}
// S10 89653
Value w12886(const Call& c) { (void)c;     Value w_79377 = c[0]; Value d_79378 = c[1]; Value h4_79379 = c[2]; Value m3_79380 = restArgs(c, 3); 
return made(SHAPE(1851), {listed({w_79377, d_79378, h4_79379}), Value(1.0), m3_79380});
}
// species 90135
Value w12936(const Call& c) { (void)c;     Value r_79549 = c[0]; 
return (less(r_79549, Value(0.6), 0) ? listed({TX(2140), Value(8.0), Value(13.0)}) : (less(r_79549, Value(0.85), 0) ? listed({TX(2141), Value(11.0), Value(16.0)}) : listed({TX(2151), Value(6.0), Value(9.0)})));
}
// function 90384
Value w12951(const Call& c) { (void)c;     Value e_79564 = c[0]; 
return Value(less(get(get(e_79564, NM(158), SITE(117848)), NM(141), SITE(117849)), Value(0.3), 0));
}
// lockState 91000
Value w13002(const Call& c) { Globals& G = *now_; (void)c;     Value w_79657 = c[0]; Value q2_79658 = c[1]; 
return ({ const Value t177180 = ({ const Value t177178[] = {w_79657, q2_79658}; call(G.stateOf_2953, undefined, t177178, uint32_t(2)); }); truthy(t177180) ? t177180 : ({ const Value t177179[] = {q2_79658}; call(G.fresh2_2952, undefined, t177179, uint32_t(1)); }); });
}
// green 91467
Value w13042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79851 = c[0]; Value y_79852 = c[1]; Value w_79853 = c[2]; Value h4_79854 = c[3]; Value sd_79855 = c[4]; Value t177493 = c[5]; if (t177493.undef()) t177493 = Value(1.0); Value dense_79856 = t177493; 
const Value t177494 = self; needObject(t177494); Value c2_79857 = get(t177494, NM(167), SITE(118196)); double n3_79858 = Jmax(2.0, Jround((((num(w_79853) / Jmax(num(h4_79854), 0.8)) * 1.5) * num(dense_79856))));
{ double e_79859 = 0.0;
for (; (e_79859 < 2.0); (e_79859 = (e_79859 + 1.0))) {
{
(void)({ const Value t177496 = c2_79857; invoke(t177496, NM(186), SITE(118197), nullptr, uint32_t(0)); });
{ double i_79860 = 0.0;
for (; (i_79860 < n3_79858); (i_79860 = (i_79860 + 1.0))) {
{
double r_79861 = (num(h4_79854) * (0.42 + (0.3 * num(({ const Value t177498[] = {sd_79855, Value(i_79860), Value(e_79859)}; call(G.hash_260, undefined, t177498, uint32_t(3)); }))))); Value X_79862 = add(x_79851, Value(((({ double t177500 = (i_79860 + 0.2); (t177500 + (0.6 * num(({ const Value t177499[] = {sd_79855, Value(i_79860), Value((e_79859 + 3.0))}; call(G.hash_260, undefined, t177499, uint32_t(3)); })))); }) * num(w_79853)) / n3_79858))); Value Y_79863 = ({ Value t177504 = add(y_79852, Value((r_79861 * 0.6))); add(t177504, Value(({ double t177503 = ({ double t177502 = (num(h4_79854) * 0.3); (t177502 * num(({ const Value t177501[] = {sd_79855, Value(i_79860), Value((e_79859 + 5.0))}; call(G.hash_260, undefined, t177501, uint32_t(3)); }))); }); (t177503 * (truthy(e_79859) ? 1.0 : 0.4)); }))); });
(void)({ const Value t177505 = c2_79857; ({ const Value t177506[] = {add(X_79862, Value(r_79861)), Y_79863}; invoke(t177505, NM(193), SITE(118198), t177506, uint32_t(2)); }); });
(void)({ const Value t177507 = c2_79857; ({ const Value t177508[] = {X_79862, Y_79863, Value(r_79861), Value(0.0), Value(G.TAU46_2977)}; invoke(t177507, NM(202), SITE(118199), t177508, uint32_t(5)); }); });
}
} }
(void)({ const Value t177512 = ({ const Value t177509 = self; ({ const Value t177510[] = {({ Value t177511 = G.LEAFS_2987; element(t177511, double(i32(num(add(sd_79855, Value(e_79859)))) & i32(3.0))); })}; invoke(t177509, NM(730), SITE(118200), t177510, uint32_t(1)); }); }); set(c2_79857, NM(27), t177512, SITE(118201)); t177512; });
(void)({ const Value t177513 = c2_79857; invoke(t177513, NM(188), SITE(118202), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 92000
Value w13101(const Call& c) { (void)c;     Value v_80223 = c[0]; 
return Value((num(v_80223) * 0.3));
}
// crates 92199
Value w13126(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80309 = c[0]; Value w_80310 = c[1]; Value h4_80311 = c[2]; Value sd_80312 = c[3]; 
{ double i_80313 = 0.0;
for (; (i_80313 < 5.0); (i_80313 = (i_80313 + 1.0))) {
{
double x_80314 = ({ double t178478 = ((-1.4) + (Jmod(i_80313, 3.0) * 0.95)); (t178478 + ((i_80313 > 2.0) ? 0.45 : 0.0)); }); double y_80315 = ((i_80313 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t178479 = B13_80309; ({ const Value t178480[] = {Value(x_80314), Value(y_80315), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t178479, NM(84), SITE(118591), t178480, uint32_t(5)); }); });
{ double k_80316 = 0.0;
for (; (k_80316 < 4.0); (k_80316 = (k_80316 + 1.0))) {
(void)({ const Value t178482 = B13_80309; ({ const Value t178483[] = {Value(((x_80314 + 0.14) + (k_80316 * 0.2))), Value((y_80315 + 0.52)), Value(0.12), ({ const Value t178484[] = {B13_80309, ({ Value t178485 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t178485, double(i32(num(add(Value(i_80313), sd_80312))) & i32(3.0))); }), Value(0.8)}; call(G.dim_3007, undefined, t178484, uint32_t(3)); })}; invoke(t178482, NM(267), SITE(118592), t178483, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// PLANTER 93112
Value w13209(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80599 = c[0]; Value w_80600 = c[1]; Value h4_80601 = c[2]; Value sd_80602 = c[3]; 
(void)({ const Value t179093 = B13_80599; ({ const Value t179094[] = {Value(((-num(w_80600)) / 2.0)), Value(0.0), w_80600, Value(0.5), element(G.STONE3_2988, 2.0)}; invoke(t179093, NM(84), SITE(119036), t179094, uint32_t(5)); }); });
(void)({ const Value t179095 = B13_80599; ({ const Value t179096[] = {Value(((-num(w_80600)) / 2.0)), Value(0.5), w_80600, h4_80601, sd_80602, Value(1.1)}; invoke(t179095, NM(72), SITE(119037), t179096, uint32_t(6)); }); });
Value c2_80603 = get(B13_80599, NM(167), SITE(119038));
(void)({ const Value t179097 = c2_80603; invoke(t179097, NM(186), SITE(119039), nullptr, uint32_t(0)); });
{ double i_80604 = 0.0;
for (; ({ double t179099 = i_80604; (t179099 < (num(w_80600) * 4.0)); }); (i_80604 = (i_80604 + 1.0))) {
{
double x_80605 = ({ double t179101 = ((-num(w_80600)) / 2.0); (t179101 + (num(w_80600) * num(({ const Value t179100[] = {sd_80602, Value(i_80604)}; call(G.hash_260, undefined, t179100, uint32_t(2)); })))); }); double y_80606 = (0.6 + (num(h4_80601) * num(({ const Value t179102[] = {sd_80602, Value(i_80604), Value(2.0)}; call(G.hash_260, undefined, t179102, uint32_t(3)); }))));
(void)({ const Value t179103 = c2_80603; ({ const Value t179104[] = {Value((x_80605 + 0.09)), Value(y_80606)}; invoke(t179103, NM(193), SITE(119040), t179104, uint32_t(2)); }); });
(void)({ const Value t179105 = c2_80603; ({ const Value t179106[] = {Value(x_80605), Value(y_80606), Value(0.09), Value(0.0), Value(G.TAU48_3034)}; invoke(t179105, NM(202), SITE(119041), t179106, uint32_t(5)); }); });
}
} }
(void)({ const Value t179110 = ({ const Value t179107 = B13_80599; ({ const Value t179108[] = {({ Value t179109 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t179109, double(i32(num(sd_80602)) & i32(3.0))); })}; invoke(t179107, NM(730), SITE(119042), t179108, uint32_t(1)); }); }); set(c2_80603, NM(27), t179110, SITE(119043)); t179110; });
(void)({ const Value t179111 = c2_80603; invoke(t179111, NM(188), SITE(119044), nullptr, uint32_t(0)); });
return undefined;
}
// who 96475
Value w13381(const Call& c) { (void)c;     Value K_81390 = c[0]; Value X_81391 = c[1]; Value z_81392 = c[2]; Value o_81393 = c[3]; 
(void)({ const Value t181192 = o_81393; Value t181191 = get(t181192, NM(50), SITE(120259)); if (t181191.none()) { t181191 = Value(Jround(num(X_81391))); set(t181192, NM(50), t181191, SITE(120260)); } t181191; });
double m3_81394 = ({ Value t181193 = get(K_81390, NM(208), SITE(120261)); (num(t181193) / num(add(z_81392, get(K_81390, NM(319), SITE(120262))))); }); Value x_81395 = ({ const Value t181194 = K_81390; ({ const Value t181195[] = {X_81391, z_81392}; invoke(t181194, NM(328), SITE(120263), t181195, uint32_t(2)); }); });
if ((less(x_81395, Value((num(get(get(K_81390, NM(84), SITE(120264)), NM(7), SITE(120265))) - 30.0)), 0) || less(x_81395, add(get(K_81390, NM(332), SITE(120266)), Value(30.0)), 1))) {
return undefined;
}
Value y_81396 = add(({ const Value t181196 = K_81390; ({ const Value t181197[] = {(less(z_81392, Value(52.0), 0) ? ({ const Value t181198 = get(K_81390, NM(157), SITE(120267)); ({ const Value t181199[] = {X_81391}; invoke(t181198, NM(42), SITE(120268), t181199, uint32_t(1)); }); }) : ({ const Value t181200 = get(K_81390, NM(79), SITE(120269)); ({ const Value t181201[] = {X_81391, z_81392}; invoke(t181200, NM(54), SITE(120270), t181201, uint32_t(2)); }); })), z_81392}; invoke(t181196, NM(329), SITE(120271), t181197, uint32_t(2)); }); }), Value(1.0)); const Value t181202 = K_81390; needObject(t181202); Value c2_81397 = get(t181202, NM(167), SITE(120272)); Value L3_81398 = get(t181202, NM(198), SITE(120273));
if (less(get(L3_81398, NM(297), SITE(120274)), Value(0.05), 1)) {
(void)({ Value t181204 = add(x_81395, Value(((num(({ const Value t181203 = get(o_81393, NM(668), SITE(120275)); truthy(t181203) ? t181203 : Value(0.0); })) * m3_81394) * 0.3))); Value t181205 = Value(function(w13382, "", 1, {K_81390}, 2)); f75(c2_81397, t181204, y_81396, (0.42 * m3_81394), Value(Jmax(1.0, (0.06 * m3_81394))), t181205, (0.4 * num(get(L3_81398, NM(297), SITE(120276))))); });
}
(void)f3470(K_81390, x_81395, y_81396, m3_81394, o_81393);
return undefined;
}
// dish 97222
Value w13430(const Call& c) { Globals& G = *now_; (void)c;     Value K_81725 = c[0]; Value q2_81726 = c[1]; Value T5_81727 = c[2]; 
Value P16_81728 = ({ const Value t182066[] = {K_81725, T5_81727}; call(G.small8_3196, undefined, t182066, uint32_t(2)); }); Value mat5_81729 = get(T5_81727, NM(188), SITE(120800));
(void)({ const Value t182067 = T5_81727; ({ const Value t182068[] = {get(T5_81727, NM(7), SITE(120801)), get(T5_81727, NM(8), SITE(120802)), Value(2.4)}; invoke(t182067, NM(346), SITE(120803), t182068, uint32_t(3)); }); });
(void)({ double t182073 = (0.5 + (0.5 * num(({ const Value t182069 = q2_81726; ({ const Value t182070[] = {Value(1.0)}; invoke(t182069, NM(165), SITE(120804), t182070, uint32_t(1)); }); })))); Value t182074 = ({ const Value t182071[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_81729, undefined, t182071, uint32_t(1)); }); f3500(K_81725, P16_81728, 0.0, Value(3.6), Value(2.5), Value(t182073), t182074, ({ const Value t182072[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_81729, undefined, t182072, uint32_t(1)); })); });
(void)({ const Value t182075 = P16_81728; ({ const Value t182076[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t182077[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_81729, undefined, t182077, uint32_t(1)); })}; invoke(t182075, NM(84), SITE(120805), t182076, uint32_t(5)); }); });
(void)({ const Value t182078[] = {K_81725, P16_81728, Value((-2.6)), Value(1.4), G.MINT2_3191, Value(((Jmod(num(({ Value t182079 = get(K_81725, NM(161), SITE(120806)); add(t182079, get(q2_81726, NM(148), SITE(120807))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_3214, undefined, t182078, uint32_t(6)); });
return undefined;
}
// rocks 97378
Value w13439(const Call& c) { (void)c;     Value q2_81781 = c[0]; 
return ({ const Value t182240 = global(NM(51), SITE(120932)); ({ const Value t182241[] = {({ const Value t182242[] = {Value(6.0), Value(function(w13440, "", 1, {}, 2))}; call(q2_81781, undefined, t182242, uint32_t(2)); }), made(SHAPE(904), {Value(true)})}; invoke(t182240, NM(459), SITE(120933), t182241, uint32_t(2)); }); });
}
// to2 98087
Value f13538(Value n3_82247, Value q2_82248, Value u_82249, Value l2_82244) { Globals& G = *now_; 
if (truthy(element(l2_82244, n3_82247))) {
(void)({ const Value t183013 = ({ const Value t183011[] = {element(l2_82244, n3_82247), q2_82248, ({ const Value t183012[] = {u_82249}; call(G.clamp4_256, undefined, t183012, uint32_t(1)); })}; call(G.rgb7_3256, undefined, t183011, uint32_t(3)); }); put(l2_82244, n3_82247, t183013); t183013; });
}
return undefined;
}
// can3 98628
Value w13564(const Call& c) { (void)c;     Value w_82387 = c[0]; Value h4_82388 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value o_82389 = ({ const Value t183236 = global(NM(5), SITE(121356)); ({ const Value t183237[] = {TX(19)}; invoke(t183236, NM(41), SITE(121357), t183237, uint32_t(1)); }); });
(void)({ const Value t183238 = w_82387; set(o_82389, NM(29), t183238, SITE(121358)); t183238; });
(void)({ const Value t183239 = h4_82388; set(o_82389, NM(42), t183239, SITE(121359)); t183239; });
return o_82389;
}
// pick6 100177
Value f13629(double q2_82733, Value seed2_82721) { Globals& G = *now_; 
return ({ Value t183800 = G.BAND_3248; element(t183800, ({ const Value t183799[] = {add(Value((q2_82733 * 5.0)), seed2_82721), Value(8.0)}; call(G.mod2_3315, undefined, t183799, uint32_t(2)); })); });
}
// fishharbour 101318
Value w13678(const Call& c) { Globals& G = *now_; (void)c;     Value K_83132 = c[0]; Value i_83133 = c[1]; Value T5_83134 = c[2]; 
Value y02_83135 = ({ const Value t184958 = K_83132; ({ const Value t184959[] = {Value(0.0), get(i_83133, NM(146), SITE(122219))}; invoke(t184958, NM(329), SITE(122220), t184959, uint32_t(2)); }); }); Value P16_83136 = ({ const Value t184960[] = {K_83132, get(T5_83134, NM(122), SITE(122221)), y02_83135, get(T5_83134, NM(270), SITE(122222)), get(T5_83134, NM(49), SITE(122223))}; call(G.pen6_3252, undefined, t184960, uint32_t(5)); }); Value f3_83137 = ({ const Value t184961[] = {K_83132}; call(G.near6_2529, undefined, t184961, uint32_t(1)); }); Value s2_83138 = get(i_83133, NM(144), SITE(122224));
(void)({ const Value t184962 = P16_83136; ({ const Value t184963[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t184964[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_83137, undefined, t184964, uint32_t(1)); })}; invoke(t184962, NM(84), SITE(122225), t184963, uint32_t(5)); }); });
{ double e_83139 = 0.0;
for (; (e_83139 < 24.0); (e_83139 = (e_83139 + 1.0))) {
(void)({ const Value t184966[] = {P16_83136, Value((((-60.0) + (e_83139 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_83139) & i32(1.0))))), ({ const Value t184967[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_83137, undefined, t184967, uint32_t(1)); })}; call(G.tetra_3389, undefined, t184966, uint32_t(4)); });
} }
(void)({ const Value t184968 = P16_83136; ({ const Value t184969[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t184970[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_83137, undefined, t184970, uint32_t(1)); })}; invoke(t184968, NM(84), SITE(122226), t184969, uint32_t(5)); }); });
(void)({ const Value t184971 = P16_83136; ({ const Value t184972[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t184973 = K_83132; ({ const Value t184974[] = {({ const Value t184975 = K_83132; ({ const Value t184976[] = {({ const Value t184977 = get(K_83132, NM(198), SITE(122227)); ({ const Value t184978[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t184977, NM(302), SITE(122228), t184978, uint32_t(1)); }); }), G.RED16_3245, Value(({ Value t184980 = ({ const Value t184979[] = {K_83132}; call(G.eve3_3261, undefined, t184979, uint32_t(1)); }); (num(t184980) * ((std::sin((num(get(K_83132, NM(161), SITE(122229))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t184975, NM(269), SITE(122230), t184976, uint32_t(3)); }); })}; invoke(t184973, NM(268), SITE(122231), t184974, uint32_t(1)); }); })}; invoke(t184971, NM(267), SITE(122232), t184972, uint32_t(4)); }); });
if ((less(({ const Value t184981[] = {K_83132}; call(G.eve3_3261, undefined, t184981, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K_83132, NM(161), SITE(122233))) * 1.4)) > 0.2))) {
(void)({ const Value t184982[] = {K_83132, ({ const Value t184983 = P16_83136; ({ const Value t184984[] = {Value(49.0)}; invoke(t184983, NM(122), SITE(122234), t184984, uint32_t(1)); }); }), ({ const Value t184985 = P16_83136; ({ const Value t184986[] = {Value(8.6)}; invoke(t184985, NM(276), SITE(122235), t184986, uint32_t(1)); }); }), Value((8.0 * num(get(P16_83136, NM(270), SITE(122236))))), G.RED16_3245, Value(0.5)}; call(G.glow3_2533, undefined, t184982, uint32_t(6)); });
}
{ double e_83140 = 0.0;
for (; (e_83140 < 6.0); (e_83140 = (e_83140 + 1.0))) {
{
double z_83141 = ({ double t184988 = (num(get(i_83133, NM(146), SITE(122237))) - 7.0); (t184988 - (2.0 * double(i32(e_83140) & i32(1.0)))); }); double m3_83142 = ({ Value t184989 = get(K_83132, NM(208), SITE(122238)); (num(t184989) / num(add(Value(z_83141), get(K_83132, NM(319), SITE(122239))))); }); Value Q6_83143 = ({ const Value t184990[] = {K_83132, ({ const Value t184991 = K_83132; ({ const Value t184992[] = {Value(({ double t184996 = ({ double t184993 = (num(get(i_83133, NM(78), SITE(122240))) - 36.0); (t184993 + (e_83140 * 13.0)); }); (t184996 + (3.0 * num(({ const Value t184994 = T5_83134; ({ const Value t184995[] = {Value(e_83140)}; invoke(t184994, NM(165), SITE(122241), t184995, uint32_t(1)); }); })))); })), Value(z_83141)}; invoke(t184991, NM(328), SITE(122242), t184992, uint32_t(2)); }); }), Value(({ Value t185000 = ({ const Value t184997 = K_83132; ({ const Value t184998[] = {Value(0.0), Value(z_83141)}; invoke(t184997, NM(329), SITE(122243), t184998, uint32_t(2)); }); }); (num(t185000) - ((0.1 * std::sin(({ double t184999 = (num(get(K_83132, NM(161), SITE(122244))) * 0.8); (t184999 + e_83140); }))) * m3_83142)); })), Value(m3_83142), get(T5_83134, NM(49), SITE(122245)), Value((truthy(double(i32(e_83140) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_3252, undefined, t184990, uint32_t(6)); });
(void)({ const Value t185001[] = {K_83132, Q6_83143, add(Value(e_83140), s2_83138), f3_83137}; call(G.boat3_3388, undefined, t185001, uint32_t(4)); });
}
} }
(void)({ const Value t185002 = P16_83136; ({ const Value t185003[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t185004[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_83137, undefined, t185004, uint32_t(1)); }), Value(1.8)}; invoke(t185002, NM(281), SITE(122246), t185003, uint32_t(3)); }); });
return undefined;
}
// rail 101984
Value w13745(const Call& c) { Globals& G = *now_; (void)c;     Value t_83561 = c[0]; 
return Value(Jmin(1.0, ({ double t186101 = ({ double t186099 = (0.06 + (0.7 * num(({ const Value t186097[] = {t_83561, Value(8.2), Value(1.2)}; call(G.bump_3424, undefined, t186097, uint32_t(3)); })))); (t186099 + (0.4 * num(({ const Value t186098[] = {t_83561, Value(13.0), Value(3.0)}; call(G.bump_3424, undefined, t186098, uint32_t(3)); })))); }); (t186101 + (0.9 * num(({ const Value t186100[] = {t_83561, Value(19.6), Value(2.0)}; call(G.bump_3424, undefined, t186100, uint32_t(3)); })))); })));
}
// deliveryman 102444
Value w13792(const Call& c) { Globals& G = *now_; (void)c;     Value K_83889 = c[0]; Value q2_83890 = c[1]; Value T5_83891 = c[2]; 
(void)({ const Value t187102[] = {K_83889, get(q2_83890, NM(78), SITE(123400)), get(q2_83890, NM(146), SITE(123401)), get(q2_83890, NM(148), SITE(123402)), Value(36.0), Value(1.3), Value(object()), Value(function(w13793, "", 3, {K_83889, q2_83890, T5_83891}, 2))}; call(G.goes_3372, undefined, t187102, uint32_t(8)); });
return undefined;
}
// greensign 102753
Value w13825(const Call& c) { Globals& G = *now_; (void)c;     Value K_84106 = c[0]; Value q2_84107 = c[1]; Value T5_84108 = c[2]; 
Value P16_84109 = ({ const Value t187806[] = {K_84106, T5_84108}; call(G.at8_3407, undefined, t187806, uint32_t(2)); }); Value f3_84110 = ({ const Value t187807[] = {K_84106}; call(G.near6_2529, undefined, t187807, uint32_t(1)); }); Value W9_84111 = ({ const Value t187808[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_84110, undefined, t187808, uint32_t(1)); }); Value k_84112 = ({ const Value t187809[] = {get(q2_84107, NM(148), SITE(123822)), Value(3.0)}; call(G.mod2_3315, undefined, t187809, uint32_t(2)); }); const Value t187812 = listOf(({ Value t187811 = G.ROUTES_3421; element(t187811, ({ const Value t187810[] = {get(q2_84107, NM(148), SITE(123823)), Value(8.0)}; call(G.mod2_3315, undefined, t187810, uint32_t(2)); })); })); Value near1_84113 = element(t187812, 0.0); Value far1_84114 = element(t187812, 1.0); Value gap3_84115 = element(t187812, 2.0); double w_84116 = 4.6;
(void)({ const Value t187813 = P16_84109; ({ const Value t187814[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t187815[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_84110, undefined, t187815, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P16_84109, NM(270), SITE(123824))))))}; invoke(t187813, NM(281), SITE(123825), t187814, uint32_t(3)); }); });
(void)({ const Value t187816 = P16_84109; ({ const Value t187817[] = {Value(((-w_84116) / 2.0)), Value(2.7), Value(w_84116), Value(2.7), W9_84111}; invoke(t187816, NM(84), SITE(123826), t187817, uint32_t(5)); }); });
(void)({ const Value t187818 = P16_84109; ({ const Value t187819[] = {Value((((-w_84116) / 2.0) + 0.07)), Value(2.77), Value((w_84116 - 0.14)), Value(2.56), ({ const Value t187820 = K_84106; ({ const Value t187821[] = {({ const Value t187822 = K_84106; ({ const Value t187823[] = {({ const Value t187824 = get(K_84106, NM(198), SITE(123827)); ({ const Value t187825[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t187824, NM(302), SITE(123828), t187825, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t187826[] = {K_84106}; call(G.eve3_3261, undefined, t187826, uint32_t(1)); }))))}; invoke(t187822, NM(269), SITE(123829), t187823, uint32_t(3)); }); })}; invoke(t187820, NM(268), SITE(123830), t187821, uint32_t(1)); }); }), Value(false)}; invoke(t187818, NM(84), SITE(123831), t187819, uint32_t(6)); }); });
if (equal(k_84112, Value(2.0))) {
{
(void)({ const Value t187827 = P16_84109; ({ const Value t187828[] = {TX(8890), Value(0.0), Value(4.6), Value(0.46), W9_84111}; invoke(t187827, NM(39), SITE(123832), t187828, uint32_t(5)); }); });
(void)({ const Value t187829 = P16_84109; ({ const Value t187830[] = {TX(8891), Value(0.0), Value(3.9), Value(0.5), W9_84111}; invoke(t187829, NM(39), SITE(123833), t187830, uint32_t(5)); }); });
(void)({ const Value t187831 = listed({listed({TX(396), Value(0.0)}), listed({TX(8892), Value(1.0)}), listed({TX(8893), Value(2.0)})}); ({ const Value t187832[] = {Value(function(w13826, "", 1, {P16_84109, W9_84111, f3_84110}, 2))}; invoke(t187831, NM(21), SITE(123834), t187832, uint32_t(1)); }); });
}
} else {
{ double e_84119 = 0.0;
for (; (e_84119 < 2.0); (e_84119 = (e_84119 + 1.0))) {
{
const Value t187835 = listOf(({ Value t187834 = G.PLACES4_3420; element(t187834, (truthy(e_84119) ? far1_84114 : near1_84113)); })); Value jp_84120 = element(t187835, 0.0); Value en_84121 = element(t187835, 1.0); double y_84122 = (4.36 - (e_84119 * 1.24));
(void)({ const Value t187836 = P16_84109; ({ const Value t187837[] = {jp_84120, Value((-2.0)), Value(y_84122), Value(0.66), W9_84111, TX(13)}; invoke(t187836, NM(39), SITE(123835), t187837, uint32_t(6)); }); });
(void)({ const Value t187838 = P16_84109; ({ const Value t187839[] = {en_84121, Value((-2.0)), Value((y_84122 - 0.34)), Value(0.26), W9_84111, TX(13)}; invoke(t187838, NM(39), SITE(123836), t187839, uint32_t(6)); }); });
(void)({ const Value t187840 = P16_84109; ({ const Value t187841[] = {add(Value(({ double t187843 = (8.0 + double(i32((num(({ const Value t187842[] = {get(q2_84107, NM(148), SITE(123837)), Value(8.0)}; call(G.hash_260, undefined, t187842, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t187843 + (e_84119 * num(gap3_84115))); })), TX(663)), Value(2.05), Value(y_84122), Value(0.54), W9_84111, TX(9)}; invoke(t187840, NM(39), SITE(123838), t187841, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// trafficlight 102960
Value w13851(const Call& c) { Globals& G = *now_; (void)c;     Value K_84268 = c[0]; Value q2_84269 = c[1]; Value T5_84270 = c[2]; 
(void)({ Value t188253 = ({ const Value t188252[] = {K_84268, T5_84270}; call(G.at8_3407, undefined, t188252, uint32_t(2)); }); f3720(K_84268, t188253, 0.0, 0.0, get(q2_84269, NM(148), SITE(124052))); });
return undefined;
}
// draw 103381
Value w13877(const Call& c) { (void)c;     Value K_84394 = c[0]; 
(void)f3710(K_84394);
(void)f3680(K_84394, Value(true));
(void)f3686(K_84394);
return undefined;
}
// softly2 103462
Value w13904(const Call& c) { (void)c;     Value z_84499 = c[0]; Value f3_84500 = c[1]; 
if (less(z_84499, Value(100.0), 0)) {
return ({ const Value t188642[] = {Value(0.0)}; call(f3_84500, undefined, t188642, uint32_t(1)); });
}
double r_84501 = Jmin((num(z_84499) * 0.42), 520.0);
return Value((num(({ Value t188653 = ({ Value t188651 = ({ Value t188649 = ({ Value t188647 = ({ Value t188645 = ({ const Value t188643[] = {Value((-r_84501))}; call(f3_84500, undefined, t188643, uint32_t(1)); }); add(t188645, ({ const Value t188644[] = {Value(((-r_84501) * 0.6))}; call(f3_84500, undefined, t188644, uint32_t(1)); })); }); add(t188647, ({ const Value t188646[] = {Value(((-r_84501) * 0.2))}; call(f3_84500, undefined, t188646, uint32_t(1)); })); }); add(t188649, ({ const Value t188648[] = {Value((r_84501 * 0.2))}; call(f3_84500, undefined, t188648, uint32_t(1)); })); }); add(t188651, ({ const Value t188650[] = {Value((r_84501 * 0.6))}; call(f3_84500, undefined, t188650, uint32_t(1)); })); }); add(t188653, ({ const Value t188652[] = {Value(r_84501)}; call(f3_84500, undefined, t188652, uint32_t(1)); })); })) / 6.0));
}
// function 104007
Value w13924(const Call& c) { Globals& G = *now_; (void)c;     Value e_84533 = c[0]; 
return ({ const Value t188680 = ({ const Value t188678[] = {e_84533}; call(G.night8_3450, undefined, t188678, uint32_t(1)); }); !truthy(t188680) ? t188680 : Value(!truthy(({ const Value t188679[] = {e_84533}; call(G.white_3453, undefined, t188679, uint32_t(1)); }))); });
}
// with 104357
Value w13951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_84653 = c[0]; Value w_84654 = c[1]; Value h4_84655 = c[2]; Value st4_84656 = c[3]; Value f3_84657 = c[4]; 
return ({ Value t188969 = made(SHAPE(1991), {Value(0.0), Value(0.0), w_84654, h4_84655}); Value t188970 = get(self, NM(4), SITE(124450)); f2083(c2_84653, t188969, t188970, ({ Obj* t188967 = object(9); t188967->put(NM(54), Value(0.5)); t188967->put(NM(194), Value(0.0)); t188967->put(NM(751), Value(0.0)); t188967->put(NM(73), Value(0.0)); t188967->put(NM(161), get(self, NM(161), SITE(124451))); t188967->put(NM(160), ({ const Value t188968 = get(self, NM(140), SITE(124452)); !t188968.none() ? t188968 : Value(13.0); })); t188967->put(NM(484), Value(0.8)); copyInto(t188967, st4_84656); t188967->put(NM(1382), f3_84657); Value{t188967}; })); });
}
// function 104451
Value w13969(const Call& c) { (void)c;   const double q2_84750 = num(c.fn->held_()[0]);  Value n3_84751 = c[0]; 
return Value(less(n3_84751, Value(q2_84750), 3));
}
// one 104618
Value w13986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84819 = c[0]; 
Value c2_84820 = get(get(self, NM(255), SITE(124692)), NM(167), SITE(124693)); double z_84821 = 150.0; double n3_84822 = 8.0; double T5_84823 = ({ double t189234 = G.TREE_3497; (t189234 * num(get(q2_84819, NM(204), SITE(124694)))); }); double high4_84824 = 10.0; double k_84825 = 2.0; double m3_84826 = ((T5_84823 / k_84825) / high4_84824); Value hour_84827 = get(self, NM(140), SITE(124695));
(void)({ const double t189235 = 12.4; set(self, NM(140), Value(t189235), SITE(124696)); t189235; });
(void)({ const Value t189236 = c2_84820; ({ const Value t189237[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t189236, NM(572), SITE(124697), t189237, uint32_t(6)); }); });
(void)({ const Value t189238 = c2_84820; ({ const Value t189239[] = {Value(0.0), Value(0.0), Value(G.TREE_3497), Value(G.TREE_3497)}; invoke(t189238, NM(1837), SITE(124698), t189239, uint32_t(4)); }); });
(void)({ const Value t189240 = c2_84820; invoke(t189240, NM(35), SITE(124699), nullptr, uint32_t(0)); });
(void)({ const Value t189241 = Value(function(w13987, "", 0, {}, 2)); set(c2_84820, NM(322), t189241, SITE(124700)); t189241; });
{ Finally fin_189242([&] {
(void)eraseName(c2_84820, NM(322));
(void)({ const Value t189243 = c2_84820; invoke(t189243, NM(40), SITE(124701), nullptr, uint32_t(0)); });
(void)({ const Value t189244 = hour_84827; set(self, NM(140), t189244, SITE(124702)); t189244; });
});
try {
(void)({ const Value t189246 = self; ({ const Value t189247[] = {c2_84820, Value(1200.0), Value(100000.0), made(SHAPE(1999), {({ const Value t189248 = get(self, NM(54), SITE(124703)); !t189248.none() ? t189248 : Value(0.0); }), Value(((m3_84826 * z_84821) / 30.0)), Value(0.5), Value(1.0)}), Value(function(w13988, "", 1, {c2_84820, Value(n3_84822), Value(z_84821), q2_84819, Value(high4_84824), Value(k_84825)}, 2))}; invoke(t189246, NM(2090), SITE(124704), t189247, uint32_t(5)); }); });
}
 catch (Thrown& t189245) { (void)t189245; Value e_84861 = t189245.v;
(void)({ const Value t189249 = global(NM(2354), SITE(124705)); ({ const Value t189250[] = {TX(589), get(q2_84819, NM(65), SITE(124706)), get(e_84861, NM(2669), SITE(124707))}; invoke(t189249, NM(32), SITE(124708), t189250, uint32_t(3)); }); });
} }
(void)({ const Value t189251 = get(self, NM(344), SITE(124709)); ({ const Value t189252[] = {get(self, NM(2707), SITE(124710)), get(c2_84820, NM(1537), SITE(124711)), Value(({ double t189253 = Jmod(num(get(q2_84819, NM(153), SITE(124712))), 8.0); (t189253 * G.TREE_3497); })), Value(({ double t189254 = double(i32(num(get(q2_84819, NM(153), SITE(124713)))) >> (u32(3.0) & 31)); (t189254 * G.TREE_3497); })), Value(false)}; invoke(t189251, NM(188), SITE(124714), t189252, uint32_t(5)); }); });
return undefined;
}
// warm12 105510
Value w14028(const Call& c) { Globals& G = *now_; (void)c;     Value c2_84946 = c[0]; 
double k_84947 = (1.0 - num(({ const Value t189401[] = {Value(({ Value t189406 = ({ const Value t189402 = global(NM(14), SITE(124826)); ({ Arr* t189403 = array(1); spread(t189403, c2_84946); const Value t189403r = invoke(t189402, NM(256), SITE(124827), t189403->a, uint32_t(t189403->n)); keep(t189403); t189403r; }); }); (num(t189406) - num(({ const Value t189404 = global(NM(14), SITE(124828)); ({ Arr* t189405 = array(1); spread(t189405, c2_84946); const Value t189405r = invoke(t189404, NM(257), SITE(124829), t189405->a, uint32_t(t189405->n)); keep(t189405); t189405r; }); }))); })), Value(6.0), Value(30.0)}; call(G.ease_259, undefined, t189401, uint32_t(3)); }))); double l_84948 = (num(({ Value t189408 = ({ Value t189407 = element(c2_84946, 0.0); add(t189407, element(c2_84946, 1.0)); }); add(t189408, element(c2_84946, 2.0)); })) / 3.0);
return ((k_84947 > 0.0) ? listed({({ const Value t189409[] = {element(c2_84946, 0.0), Value((l_84948 * 1.035)), Value(k_84947)}; call(G.mix3_257, undefined, t189409, uint32_t(3)); }), ({ const Value t189410[] = {element(c2_84946, 1.0), Value((l_84948 * 1.005)), Value(k_84947)}; call(G.mix3_257, undefined, t189410, uint32_t(3)); }), ({ const Value t189411[] = {element(c2_84946, 2.0), Value((l_84948 * 0.915)), Value(k_84947)}; call(G.mix3_257, undefined, t189411, uint32_t(3)); })}) : c2_84946);
}
// ground 106717
Value w14130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85522 = c[0]; Value lat2_85523 = c[1]; 
Value c2_85524 = get(self, NM(167), SITE(125320)); Value p_85525 = ({ Obj* t190289 = object(4); t190289->put(NM(78), X_85522); t190289->put(NM(227), ({ const Value t190290 = get(c2_85524, NM(4), SITE(125321)); ({ const Value t190291[] = {X_85522}; invoke(t190290, NM(42), SITE(125322), t190291, uint32_t(1)); }); })); t190289->put(NM(1700), Value((num(({ const Value t190292[] = {({ const Value t190293 = get(c2_85524, NM(4), SITE(125323)); ({ const Value t190294[] = {X_85522}; invoke(t190293, NM(154), SITE(125324), t190294, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t190292, uint32_t(1)); })) - 30.0))); copyInto(t190289, ({ const Value t190295 = get(c2_85524, NM(160), SITE(125325)); ({ const Value t190296[] = {X_85522, Value(object())}; invoke(t190295, NM(1126), SITE(125326), t190296, uint32_t(2)); }); })); Value{t190289}; }); Value h4_85526 = ({ const Value t190297 = c2_85524; ({ const Value t190298[] = {p_85525, Value((-1.0)), Value((-num(lat2_85523))), X_85522}; invoke(t190297, NM(1206), SITE(125327), t190298, uint32_t(4)); }); }); Value w_85527 = ({ const Value t190299 = c2_85524; ({ const Value t190300[] = {X_85522, ({ const Value t190301 = c2_85524; ({ const Value t190302[] = {p_85525, lat2_85523}; invoke(t190301, NM(1709), SITE(125328), t190302, uint32_t(2)); }); }), h4_85526}; invoke(t190299, NM(1511), SITE(125329), t190300, uint32_t(3)); }); });
return (equal(w_85527, null) ? h4_85526 : Value(Jmax(num(h4_85526), num(w_85527))));
}
// lamp 107929
Value w14199(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85942 = c[0]; Value d_85943 = c[1]; Value y_85944 = c[2]; Value t190782 = c[3]; if (t190782.undef()) t190782 = Value(object()); Value o_85945 = t190782; 
(void)({ const Value t190783 = get(self, NM(293), SITE(125643)); ({ const Value t190784[] = {({ Obj* t190785 = object(8); t190785->put(NM(122), X_85942); t190785->put(NM(253), d_85943); t190785->put(NM(8), y_85944); t190785->put(NM(165), Value(4.6)); t190785->put(NM(167), listed({Value(1.0), Value(0.95), Value(0.84)})); t190785->put(NM(134), Value(0.85)); t190785->put(NM(1729), Value(4.4)); copyInto(t190785, o_85945); Value{t190785}; })}; invoke(t190783, NM(2), SITE(125644), t190784, uint32_t(1)); }); });
return undefined;
}
// bus 108364
Value w14242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86291 = c[0]; Value d_86292 = c[1]; Value c2_86293 = c[2]; Value t191485 = c[3]; if (t191485.undef()) t191485 = listed({Value(204.0), Value(196.0), Value(176.0)}); Value trim_86294 = t191485; Value t191486 = c[4]; if (t191486.undef()) t191486 = Value(9.0); Value people9_86295 = t191486; 
(void)({ const Value t191487 = self; ({ const Value t191488[] = {add(X_86291, Value(4.0)), d_86292}; invoke(t191487, NM(54), SITE(125973), t191488, uint32_t(2)); }); });
double L3_86296 = 8.6; Value D10_86297 = add(d_86292, Value(2.3));
(void)({ const Value t191489 = self; ({ const Value t191490[] = {X_86291, add(X_86291, Value(L3_86296)), d_86292, D10_86297, Value(0.5), Value(2.85), c2_86293}; invoke(t191489, NM(84), SITE(125974), t191490, uint32_t(7)); }); });
(void)({ const Value t191491 = self; ({ const Value t191492[] = {X_86291, add(X_86291, Value(L3_86296)), Value(1.25), Value(1.42), Value((num(d_86292) - 0.015)), trim_86294}; invoke(t191491, NM(372), SITE(125975), t191492, uint32_t(6)); }); });
(void)({ const Value t191493 = self; ({ const Value t191494[] = {X_86291, add(X_86291, Value(L3_86296)), Value(2.5), Value(2.7), Value((num(d_86292) - 0.015)), ({ const Value t191495[] = {trim_86294, Value(0.92)}; call(G.dim8_3688, undefined, t191495, uint32_t(2)); })}; invoke(t191493, NM(372), SITE(125976), t191494, uint32_t(6)); }); });
{ double i_86298 = 0.0;
for (; (i_86298 < 7.0); (i_86298 = (i_86298 + 1.0))) {
(void)({ const Value t191497 = self; ({ const Value t191498[] = {({ Value t191499 = add(X_86291, Value(0.4)); add(t191499, Value((i_86298 * 1.02))); }), ({ Value t191500 = add(X_86291, Value(1.26)); add(t191500, Value((i_86298 * 1.02))); }), Value(1.55), Value(2.36), Value((num(d_86292) - 0.02)), ((Jmod(i_86298, 3.0) == 1.0) ? listed({Value(70.0), Value(76.0), Value(78.0)}) : get(G.C2_3689, NM(301), SITE(125977)))}; invoke(t191497, NM(372), SITE(125978), t191498, uint32_t(6)); }); });
} }
(void)({ const Value t191501 = self; ({ const Value t191502[] = {Value((num(add(X_86291, Value(L3_86296))) - 1.0)), Value((num(add(X_86291, Value(L3_86296))) - 0.25)), Value(0.62), Value(2.4), Value((num(d_86292) - 0.025)), ({ const Value t191503[] = {c2_86293, Value(0.72)}; call(G.dim8_3688, undefined, t191503, uint32_t(2)); })}; invoke(t191501, NM(372), SITE(125979), t191502, uint32_t(6)); }); });
(void)({ const Value t191504 = self; ({ const Value t191505[] = {Value((num(X_86291) - 0.015)), add(d_86292, Value(0.15)), Value((num(D10_86297) - 0.15)), Value(1.5), Value(2.45), ({ const Value t191506[] = {get(G.C2_3689, NM(301), SITE(125980)), Value(0.9)}; call(G.dim8_3688, undefined, t191506, uint32_t(2)); })}; invoke(t191504, NM(123), SITE(125981), t191505, uint32_t(6)); }); });
(void)({ const Value t191507 = self; ({ const Value t191508[] = {Value((num(X_86291) - 0.02)), add(d_86292, Value(0.1)), add(d_86292, Value(0.4)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t191507, NM(123), SITE(125982), t191508, uint32_t(6)); }); });
(void)({ const Value t191509 = self; ({ const Value t191510[] = {Value((num(X_86291) - 0.02)), Value((num(D10_86297) - 0.4)), Value((num(D10_86297) - 0.1)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t191509, NM(123), SITE(125983), t191510, uint32_t(6)); }); });
(void)({ const Value t191511 = self; ({ const Value t191512[] = {add(add(X_86291, Value(L3_86296)), Value(0.015)), add(d_86292, Value(0.12)), Value((num(D10_86297) - 0.12)), Value(1.4), Value(2.5), get(G.C2_3689, NM(301), SITE(125984))}; invoke(t191511, NM(123), SITE(125985), t191512, uint32_t(6)); }); });
(void)({ const Value t191513 = self; ({ const Value t191514[] = {listed({add(X_86291, Value(1.7)), Value((num(add(X_86291, Value(L3_86296))) - 2.0))}), Value((num(d_86292) - 0.03)), Value(0.5)}; invoke(t191513, NM(1473), SITE(125986), t191514, uint32_t(3)); }); });
(void)({ const Value t191515 = self; ({ const Value t191516[] = {add(X_86291, Value(1.2)), d_86292, add(d_86292, Value(0.3)), Value(0.0), Value(0.9), get(G.C2_3689, NM(908), SITE(125987))}; invoke(t191515, NM(123), SITE(125988), t191516, uint32_t(6)); }); });
(void)({ const Value t191517 = self; ({ const Value t191518[] = {X_86291, add(X_86291, Value(L3_86296)), d_86292, D10_86297, Value(2.86), Value(2.86), ({ const Value t191519[] = {c2_86293, Value(1.05)}; call(G.dim8_3688, undefined, t191519, uint32_t(2)); })}; invoke(t191517, NM(450), SITE(125989), t191518, uint32_t(7)); }); });
for (Walk t191520(listed({add(d_86292, Value(0.1)), Value((num(D10_86297) - 0.1))})); t191520.next();) { Value e_86299 = t191520.now();
{
(void)({ const Value t191521 = self; ({ const Value t191522[] = {add(X_86291, Value(0.2)), Value(3.2), e_86299, Value((num(add(X_86291, Value(L3_86296))) - 0.4)), Value(3.2), e_86299, Value(0.04), get(G.C2_3689, NM(1760), SITE(125990))}; invoke(t191521, NM(85), SITE(125991), t191522, uint32_t(8)); }); });
{ double i_86300 = 0.0;
for (; (i_86300 < 6.0); (i_86300 = (i_86300 + 1.0))) {
(void)({ const Value t191524 = self; ({ const Value t191525[] = {({ Value t191526 = add(X_86291, Value(0.3)); add(t191526, Value((i_86300 * 1.55))); }), e_86299, Value(2.86), Value(3.22), Value(0.035), get(G.C2_3689, NM(1760), SITE(125992))}; invoke(t191524, NM(494), SITE(125993), t191525, uint32_t(6)); }); });
} }
}
}
for (Walk t191527(listed({listed({Value(0.5), Value(0.8), Value(0.5), listed({Value(134.0), Value(86.0), Value(58.0)})}), listed({Value(3.6), Value(0.9), Value(0.42), listed({Value(92.0), Value(112.0), Value(124.0)})}), listed({Value(6.6), Value(0.7), Value(0.6), listed({Value(172.0), Value(146.0), Value(90.0)})})})); t191527.next();) { const Value t191528 = listOf(t191527.now()); Value e_86301 = element(t191528, 0.0); Value w_86302 = element(t191528, 1.0); Value h4_86303 = element(t191528, 2.0); Value q2_86304 = element(t191528, 3.0);
(void)({ const Value t191529 = self; ({ const Value t191530[] = {add(X_86291, e_86301), add(add(X_86291, e_86301), w_86302), add(d_86292, Value(1.0)), add(d_86292, Value(1.7)), Value(2.86), add(Value(2.86), h4_86303), q2_86304}; invoke(t191529, NM(84), SITE(125994), t191530, uint32_t(7)); }); });
}
{ double i_86305 = 0.0;
for (; less(Value(i_86305), people9_86295, 0); (i_86305 = (i_86305 + 1.0))) {
(void)({ const Value t191532 = self; ({ const Value t191533[] = {({ Value t191534 = add(X_86291, Value(0.55)); add(t191534, Value((i_86305 * 0.86))); }), add(d_86292, Value(0.28)), Value(2.92), Value(1.0)}; invoke(t191532, NM(1694), SITE(125995), t191533, uint32_t(4)); }); });
} }
for (Walk t191535(listed({add(X_86291, Value(0.5)), add(X_86291, Value(0.85))})); t191535.next();) { Value q2_86306 = t191535.now();
(void)({ const Value t191536 = self; ({ const Value t191537[] = {q2_86306, add(D10_86297, Value(0.03)), Value(0.5), Value(3.1), Value(0.03), get(G.C2_3689, NM(1760), SITE(125996))}; invoke(t191536, NM(494), SITE(125997), t191537, uint32_t(6)); }); });
}
return undefined;
}
// sheet 108499
Value w14251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86371 = c[0]; Value d_86372 = c[1]; Value w_86373 = c[2]; Value deep4_86374 = c[3]; Value c2_86375 = c[4]; Value t191700 = c[5]; if (t191700.undef()) t191700 = Value(2.3); Value y_86376 = t191700; 
(void)({ const Value t191701 = self; ({ const Value t191702[] = {add(X_86371, Value((num(w_86373) / 2.0))), d_86372}; invoke(t191701, NM(54), SITE(126080), t191702, uint32_t(2)); }); });
Value h4_86377 = listed({y_86376, add(y_86376, Value((0.25 * num(({ const Value t191703 = self; invoke(t191703, NM(165), SITE(126081), nullptr, uint32_t(0)); }))))), add(y_86376, Value(0.5)), add(y_86376, Value(0.35))}); Value bam_86378 = listed({Value(170.0), Value(142.0), Value(90.0)});
(void)({ const Value t191704 = self; ({ const Value t191705[] = {X_86371, d_86372, Value(0.0), element(h4_86377, 0.0), Value(0.07), bam_86378}; invoke(t191704, NM(494), SITE(126082), t191705, uint32_t(6)); }); });
(void)({ const Value t191706 = self; ({ const Value t191707[] = {add(X_86371, w_86373), d_86372, Value(0.0), element(h4_86377, 1.0), Value(0.07), bam_86378}; invoke(t191706, NM(494), SITE(126083), t191707, uint32_t(6)); }); });
(void)({ const Value t191708 = self; ({ const Value t191709[] = {X_86371, add(d_86372, deep4_86374), Value(0.0), element(h4_86377, 3.0), Value(0.07), bam_86378}; invoke(t191708, NM(494), SITE(126084), t191709, uint32_t(6)); }); });
(void)({ const Value t191710 = self; ({ const Value t191711[] = {add(X_86371, w_86373), add(d_86372, deep4_86374), Value(0.0), element(h4_86377, 2.0), Value(0.07), bam_86378}; invoke(t191710, NM(494), SITE(126085), t191711, uint32_t(6)); }); });
double m3_86379 = (({ Value t191712 = element(h4_86377, 0.0); Jmin(num(t191712), num(element(h4_86377, 1.0))); }) - 0.22);
(void)({ const Value t191713 = self; ({ const Value t191714[] = {listed({listed({Value((num(X_86371) - 0.15)), element(h4_86377, 0.0), Value((num(d_86372) - 0.1))}), listed({add(X_86371, Value((num(w_86373) / 2.0))), Value(m3_86379), Value((num(d_86372) - 0.15))}), listed({add(X_86371, Value((num(w_86373) / 2.0))), Value((m3_86379 + 0.3)), add(d_86372, deep4_86374)}), listed({Value((num(X_86371) - 0.15)), element(h4_86377, 3.0), add(d_86372, deep4_86374)})}), c2_86375, Value(3.0), Value(1.0)}; invoke(t191713, NM(804), SITE(126086), t191714, uint32_t(4)); }); });
(void)({ const Value t191715 = self; ({ const Value t191716[] = {listed({listed({add(X_86371, Value((num(w_86373) / 2.0))), Value(m3_86379), Value((num(d_86372) - 0.15))}), listed({add(add(X_86371, w_86373), Value(0.15)), element(h4_86377, 1.0), Value((num(d_86372) - 0.1))}), listed({add(add(X_86371, w_86373), Value(0.15)), element(h4_86377, 2.0), add(d_86372, deep4_86374)}), listed({add(X_86371, Value((num(w_86373) / 2.0))), Value((m3_86379 + 0.3)), add(d_86372, deep4_86374)})}), ({ const Value t191717[] = {c2_86375, Value(0.92)}; call(G.dim8_3688, undefined, t191717, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t191715, NM(804), SITE(126087), t191716, uint32_t(4)); }); });
(void)({ const Value t191718 = self; ({ const Value t191719[] = {listed({listed({Value((num(X_86371) - 0.15)), Value((num(element(h4_86377, 0.0)) - 0.22)), Value((num(d_86372) - 0.1))}), listed({add(X_86371, Value((num(w_86373) / 2.0))), Value((m3_86379 - 0.16)), Value((num(d_86372) - 0.15))}), listed({add(X_86371, Value((num(w_86373) / 2.0))), Value(m3_86379), Value((num(d_86372) - 0.15))}), listed({Value((num(X_86371) - 0.15)), element(h4_86377, 0.0), Value((num(d_86372) - 0.1))})}), ({ const Value t191720[] = {c2_86375, Value(0.8)}; call(G.dim8_3688, undefined, t191720, uint32_t(2)); })}; invoke(t191718, NM(804), SITE(126088), t191719, uint32_t(2)); }); });
(void)({ const Value t191721 = self; ({ const Value t191722[] = {listed({listed({add(X_86371, Value((num(w_86373) / 2.0))), Value((m3_86379 - 0.16)), Value((num(d_86372) - 0.15))}), listed({add(add(X_86371, w_86373), Value(0.15)), Value((num(element(h4_86377, 1.0)) - 0.2)), Value((num(d_86372) - 0.1))}), listed({add(add(X_86371, w_86373), Value(0.15)), element(h4_86377, 1.0), Value((num(d_86372) - 0.1))}), listed({add(X_86371, Value((num(w_86373) / 2.0))), Value(m3_86379), Value((num(d_86372) - 0.15))})}), ({ const Value t191723[] = {c2_86375, Value(0.76)}; call(G.dim8_3688, undefined, t191723, uint32_t(2)); })}; invoke(t191721, NM(804), SITE(126089), t191722, uint32_t(2)); }); });
return undefined;
}
// runs3 108560
Value w14258(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86428 = c[0]; 
return ({ const Value t191794 = G.RUN4_3698; const Value t191795 = s2_86428; Value t191793 = element(t191794, t191795); if (!truthy(t191793)) { t191793 = ({ const Value t191796 = Value(function(w14259, "", 0, {s2_86428}, 2)); call(t191796, undefined, nullptr, uint32_t(0)); }); put(t191794, t191795, t191793); } t191793; });
}
// blk 108654
Value f14271(Value X02_86505, Value X12_86506, double d0_86507, double d1_86508, double y02_86509, double y12_86510, Value c2_86511, Value top3_86512, Value K_86486) { Globals& G = *now_; 
(void)({ const Value t191945 = K_86486; ({ const Value t191946[] = {X02_86505, X12_86506, Value(y02_86509), Value(y12_86510), Value(d0_86507), ({ const Value t191947[] = {c2_86511, Value(0.92)}; call(G.dim8_3688, undefined, t191947, uint32_t(2)); })}; invoke(t191945, NM(372), SITE(126189), t191946, uint32_t(6)); }); });
(void)({ const Value t191948 = K_86486; ({ const Value t191949[] = {X02_86505, Value(d0_86507), Value(d1_86508), Value(y02_86509), Value(y12_86510), ({ const Value t191950[] = {c2_86511, Value(0.74)}; call(G.dim8_3688, undefined, t191950, uint32_t(2)); })}; invoke(t191948, NM(123), SITE(126190), t191949, uint32_t(6)); }); });
if (truthy(top3_86512)) {
(void)({ const Value t191951 = K_86486; ({ const Value t191952[] = {X02_86505, X12_86506, Value(d0_86507), Value(d1_86508), Value(y12_86510), Value(y12_86510), ({ const Value t191953[] = {c2_86511, Value(1.06)}; call(G.dim8_3688, undefined, t191953, uint32_t(2)); })}; invoke(t191951, NM(450), SITE(126191), t191952, uint32_t(7)); }); });
}
return undefined;
}
// cart 108744
Value w14290(const Call& c) { (void)c;   Box* MAKE_86497 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_86486 = c.fn->held_()[1]; const Value a2_86487 = c.fn->held_()[2]; const Value b_86488 = c.fn->held_()[3]; const Value g_86489 = c.fn->held_()[4]; const Value S37_86492 = c.fn->held_()[5];  Value A3_86606 = c[0]; Value B13_86607 = c[1]; 
(void)({ const Value t192093 = MAKE_86497->v; ({ const Value t192094[] = {A3_86606, B13_86607}; invoke(t192093, NM(1691), SITE(126226), t192094, uint32_t(2)); }); });
(void)f14269(A3_86606, B13_86607, 13.0, Value(function(w14291, "", 3, {B13_86607, K_86486}, 2)), a2_86487, b_86488, g_86489, S37_86492);
return undefined;
}
// rope2 108773
Value w14294(const Call& c) { Globals& G = *now_; (void)c;     Value K_86622 = c[0]; Value a2_86623 = c[1]; Value b_86624 = c[2]; Value d_86625 = c[3]; 
{ double X_86626 = (std::ceil((num(a2_86623) / 4.0)) * 4.0);
for (; less(Value(X_86626), b_86624, 0); (void)(X_86626 = (X_86626 + 4.0))) {
{
(void)({ const Value t192114 = K_86622; ({ const Value t192115[] = {Value(X_86626), d_86625, Value(0.0), Value(1.05), Value(0.05), get(G.C2_3689, NM(788), SITE(126239))}; invoke(t192114, NM(494), SITE(126240), t192115, uint32_t(6)); }); });
(void)({ const Value t192116 = K_86622; ({ const Value t192117[] = {Value(X_86626), Value(0.95), d_86625, Value((X_86626 + 2.0)), Value(0.84), d_86625, Value(0.03), get(G.C2_3689, NM(363), SITE(126241))}; invoke(t192116, NM(85), SITE(126242), t192117, uint32_t(8)); }); });
(void)({ const Value t192118 = K_86622; ({ const Value t192119[] = {Value((X_86626 + 2.0)), Value(0.84), d_86625, Value((X_86626 + 4.0)), Value(0.95), d_86625, Value(0.03), get(G.C2_3689, NM(363), SITE(126243))}; invoke(t192118, NM(85), SITE(126244), t192119, uint32_t(8)); }); });
}
} }
return undefined;
}
// function 111285
Value w14480(const Call& c) { (void)c;     Value f3_87523 = c[0]; 
return get(f3_87523, NM(1716), SITE(127684));
}
// top3 111391
Value f14506(Value o_87667, Value P16_87658) { Globals& G = *now_; 
{ double i_87668 = 1.0;
for (; ({ double t194730 = (i_87668 + 2.0); less(Value(t194730), lengthOf(P16_87658, SITE(127789)), 0); }); (i_87668 = (i_87668 + 1.0))) {
if (((less(o_87667, Value((num(element(element(P16_87658, i_87668), 0.0)) - 0.000001)), 3) && less(o_87667, add(element(element(P16_87658, (i_87668 + 1.0)), 0.0), Value(0.000001)), 2)) && ({ Value t194731 = element(element(P16_87658, (i_87668 + 1.0)), 0.0); less(t194731, element(element(P16_87658, i_87668), 0.0), 1); }))) {
return ({ const Value t194732[] = {element(element(P16_87658, i_87668), 1.0), element(element(P16_87658, (i_87668 + 1.0)), 1.0), Value(({ double t194734 = (num(o_87667) - num(element(element(P16_87658, i_87668), 0.0))); (t194734 / ({ Value t194733 = element(element(P16_87658, (i_87668 + 1.0)), 0.0); (num(t194733) - num(element(element(P16_87658, i_87668), 0.0))); })); }))}; call(G.mix3_257, undefined, t194732, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// function 111463
Value w14522(const Call& c) { (void)c;     Value f3_87772 = c[0]; 
return add(get(f3_87772, NM(1716), SITE(127846)), Value(0.5));
}
// bi 113956
Value w14785(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_3873, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// nevada 115502
Value w14831(const Call& c) { (void)c;     Value R5_89108 = c[0]; 
return (truthy(get(R5_89108, NM(1578), SITE(129481))) ? ({ Arr* t196991 = array(3); t196991->push(listed({Value(3600.0), Value(2360.0), Value(215.0), Value(0.4), Value(2900.0)})); spread(t196991, (truthy(({ const bool t196992 = less(get(R5_89108, NM(1578), SITE(129477)), Value(1800.0), 2); t196992 ? Value(t196992) : get(R5_89108, NM(446), SITE(129478)); })) ? listed({listed({Value(1800.0), Value(1248.0), Value(195.0), Value(0.6), Value(1500.0)})}) : Value(array()))); spread(t196991, (truthy(({ const bool t196993 = less(get(R5_89108, NM(1578), SITE(129479)), Value(900.0), 2); t196993 ? Value(t196993) : get(R5_89108, NM(446), SITE(129480)); })) ? listed({listed({Value(900.0), Value(960.0), Value(150.0), Value(1.0), Value(800.0)})}) : Value(array()))); Value{t196991}; }) : null);
}
// function 115509
Value w14837(const Call& c) { (void)c;   const double mid5_89119 = num(c.fn->held_()[0]);  Value K_89122 = c[0]; 
return f3588(K_89122, mid5_89119, 1700.0);
}
// constructor 115724
Value w14852(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t197056 = c[0]; if (t197056.undef()) t197056 = Value(3000.0); Value n3_89150 = t197056; 
(void)({ const Value t197058 = ({ const Value t197057[] = {Value((num(n3_89150) * 28.0))}; construct(global(NM(1815), SITE(129528)), t197057, uint32_t(1)); }); set(self, NM(135), t197058, SITE(129529)); t197058; });
(void)({ const Value t197060 = ({ const Value t197059[] = {get(self, NM(135), SITE(129530))}; construct(global(NM(544), SITE(129531)), t197059, uint32_t(1)); }); set(self, NM(208), t197060, SITE(129532)); t197060; });
(void)({ const Value t197062 = ({ const Value t197061[] = {get(self, NM(135), SITE(129533))}; construct(global(NM(1177), SITE(129534)), t197061, uint32_t(1)); }); set(self, NM(573), t197062, SITE(129535)); t197062; });
(void)({ const double t197063 = 0.0; set(self, NM(153), Value(t197063), SITE(129536)); t197063; });
return self;
}
// function 116412
Value w14940(const Call& c) { (void)c;     Value i_89732 = c[0]; 
return Value(equal(get(i_89732, NM(57), SITE(130811)), TX(48)));
}
// function 116430
Value w14955(const Call& c) { (void)c;     Value g_89755 = c[0]; 
return Value(less(get(g_89755, NM(146), SITE(130845)), Value(420.0), 2));
}
// function 116486
Value w14959(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_89762 = c.fn->held_()[0]; const Value side7_89760 = c.fn->held_()[1]; const Value at15_89722 = c.fn->held_()[2]; const Value oy_89700 = c.fn->held_()[3];  Value p_89795 = c[0]; Value i_89796 = c[1]; 
Value l_89797 = element(col_89762, i_89796); Value q2_89798 = element(l_89797, (num(lengthOf(l_89797, SITE(130936))) - 1.0)); Value e_89799 = (less(side7_89760, Value(0.0), 0) ? get(p_89795, NM(1700), SITE(130937)) : get(p_89795, NM(1701), SITE(130938))); double o02_89800 = std::fabs(num(({ const Value t198733[] = {p_89795, Value((num(side7_89760) * num(add(e_89799, get(q2_89798, NM(253), SITE(130939))))))}; call(G.bow2_3494, undefined, t198733, uint32_t(2)); }))); Value u0_89801 = ({ const Value t198734[] = {Value((num(add(e_89799, get(q2_89798, NM(253), SITE(130940)))) - o02_89800)), Value(60.0), Value(700.0)}; call(G.ease_259, undefined, t198734, uint32_t(3)); }); Value low9_89802 = ((less(u0_89801, Value(0.02), 1) && equal(get(q2_89798, NM(525), SITE(130947)), null)) ? ({ const Value t198735 = self; ({ const Value t198736[] = {p_89795, side7_89760, Value(o02_89800), (truthy(get(self, NM(356), SITE(130945))) ? Value((num(get(p_89795, NM(227), SITE(130941))) - 30.0)) : ({ const Value t198737 = self; ({ const Value t198738[] = {get(p_89795, NM(78), SITE(130942)), add(e_89799, get(q2_89798, NM(253), SITE(130943)))}; invoke(t198737, NM(3265), SITE(130944), t198738, uint32_t(2)); }); }))}; invoke(t198735, NM(3284), SITE(130946), t198736, uint32_t(4)); }); }) : Value(0.0)); Value deep4_89803 = ((!equal(get(q2_89798, NM(525), SITE(130951)), null) || !less(u0_89801, Value(0.02), 1)) ? get(q2_89798, NM(209), SITE(130948)) : ({ const Value t198739[] = {get(q2_89798, NM(209), SITE(130949)), Value(Jmin(num(get(q2_89798, NM(209), SITE(130950))), num(low9_89802))), u0_89801}; call(G.mix3_257, undefined, t198739, uint32_t(3)); }));
if (truthy(({ const Value t198742 = ({ const Value t198741 = ({ const Value t198740 = get(self, NM(356), SITE(130952)); !truthy(t198740) ? t198740 : Value(!truthy(get(p_89795, NM(1712), SITE(130953)))); }); !truthy(t198741) ? t198741 : Value(less(u0_89801, Value(0.02), 1)); }); !truthy(t198742) ? t198742 : Value(less(deep4_89803, Value((num(get(q2_89798, NM(209), SITE(130954))) - 4.0)), 0)); }))) {
{ double j_89804 = 1.0;
for (; ({ double t198744 = j_89804; less(Value(t198744), lengthOf(l_89797, SITE(130955)), 0); }); (j_89804 = (j_89804 + 1.0))) {
{
Value g_89805 = element(l_89797, j_89804); double r_89806 = std::fabs(num(({ const Value t198745[] = {p_89795, Value((num(side7_89760) * num(add(e_89799, get(g_89805, NM(253), SITE(130956))))))}; call(G.bow2_3494, undefined, t198745, uint32_t(2)); }))); Value u_89807 = ({ const Value t198746[] = {Value(r_89806), Value(Jmax((0.4 * o02_89800), Jmin(460.0, (0.85 * o02_89800)))), Value((0.98 * o02_89800))}; call(G.ease_259, undefined, t198746, uint32_t(3)); });
if (less(u_89807, Value(0.0), 1)) {
{
(void)({ const Value t198748 = ({ const Value t198747[] = {get(g_89805, NM(209), SITE(130957)), Value(Jmin(num(get(g_89805, NM(209), SITE(130958))), num(deep4_89803))), u_89807}; call(G.mix3_257, undefined, t198747, uint32_t(3)); }); set(g_89805, NM(209), t198748, SITE(130959)); t198748; });
(void)({ const Value t198750 = ({ double t198749 = (num(side7_89760) * num(add(e_89799, get(g_89805, NM(253), SITE(130960))))); f14952(p_89795, Value(t198749), get(g_89805, NM(209), SITE(130961)), oy_89700); }); set(g_89805, NM(259), t198750, SITE(130962)); t198750; });
}
}
}
} }
}
(void)({ const Value t198751 = l_89797; ({ const Value t198752[] = {({ Obj* t198753 = object(6); copyInto(t198753, q2_89798); t198753->put(NM(259), f14952(p_89795, Value((num(side7_89760) * num(add(e_89799, get(q2_89798, NM(253), SITE(130963)))))), deep4_89803, oy_89700)); t198753->put(NM(209), deep4_89803); t198753->put(NM(253), add(get(q2_89798, NM(253), SITE(130964)), Value(1.0))); t198753->put(NM(620), Value(0.0)); t198753->put(NM(1206), Value((less(u0_89801, Value(0.02), 1) && equal(get(q2_89798, NM(525), SITE(130965)), null)))); Value{t198753}; })}; invoke(t198751, NM(2), SITE(130966), t198752, uint32_t(1)); }); });
for (Walk t198754(listed({Value(4900.0), Value(7200.0)})); t198754.next();) { Value d_89808 = t198754.now();
{
double u_89809 = (1.0 - num(({ const Value t198755[] = {Value(((std::fabs(num(({ const Value t198756[] = {p_89795, Value((num(side7_89760) * num(add(e_89799, d_89808))))}; call(G.bow2_3494, undefined, t198756, uint32_t(2)); }))) - o02_89800) / 900.0))}; call(G.clamp4_256, undefined, t198755, uint32_t(1)); }))); Value h4_89810 = (!equal(get(q2_89798, NM(525), SITE(130975)), null) ? get(q2_89798, NM(209), SITE(130967)) : (less(u0_89801, Value(0.02), 1) ? Value(Jmin(num(deep4_89803), num(({ const Value t198757[] = {Value(({ double t198758 = (num(get(p_89795, NM(227), SITE(130968))) - 30.0); Jmin(t198758, num(get(q2_89798, NM(209), SITE(130969)))); })), get(q2_89798, NM(209), SITE(130970)), Value(u_89809)}; call(G.mix3_257, undefined, t198757, uint32_t(3)); })))) : ({ const Value t198759 = self; ({ const Value t198760[] = {p_89795, side7_89760, add(e_89799, d_89808), Value(Jmin(num(deep4_89803), num(({ const Value t198761[] = {Value(({ double t198762 = (num(get(p_89795, NM(227), SITE(130971))) - 30.0); Jmin(t198762, num(get(q2_89798, NM(209), SITE(130972)))); })), get(q2_89798, NM(209), SITE(130973)), Value(u_89809)}; call(G.mix3_257, undefined, t198761, uint32_t(3)); }))))}; invoke(t198759, NM(2888), SITE(130974), t198760, uint32_t(4)); }); }))); double o_89811 = (num(side7_89760) * num(add(e_89799, d_89808)));
(void)({ const Value t198763 = l_89797; ({ const Value t198764[] = {({ Obj* t198765 = object(6); copyInto(t198765, q2_89798); t198765->put(NM(259), (less(u0_89801, Value(0.02), 1) ? listed({({ Value t198766 = get(p_89795, NM(7), SITE(130976)); add(t198766, Value((num(get(p_89795, NM(167), SITE(130977))) * o_89811))); }), Value((num(h4_89810) - num(oy_89700))), ({ Value t198767 = get(p_89795, NM(146), SITE(130978)); add(t198767, Value((num(get(p_89795, NM(153), SITE(130979))) * o_89811))); })}) : f14952(p_89795, Value(o_89811), h4_89810, oy_89700))); t198765->put(NM(209), h4_89810); t198765->put(NM(253), d_89808); t198765->put(NM(1206), Value((less(u0_89801, Value(0.02), 1) && equal(get(q2_89798, NM(525), SITE(130980)), null)))); t198765->put(NM(620), Value(({ Value t198768 = get(q2_89798, NM(620), SITE(130981)); (num(t198768) * (((u_89809 > 0.0) && less(u0_89801, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t198765}; })}; invoke(t198763, NM(2), SITE(130982), t198764, uint32_t(1)); }); });
}
}
return undefined;
}
// key7 116533
Value f14967(Value s2_89837, Value fine_89694, Value D10_89693, Value side7_89760) { 
return ({ Value t198786 = add(add(add((truthy(fine_89694) ? lengthOf(D10_89693, SITE(130999)) : TX(2192)), TX(1)), side7_89760), TX(147)); add(t198786, Value(Jround((num(s2_89837) * 10.0)))); });
}
// function 117435
Value w15130(const Call& c) { Globals& G = *now_; (void)c;   const bool shop2_90705 = truthy(c.fn->held_()[0]); const Value i_90660 = c.fn->held_()[1]; const Value H7_90706 = c.fn->held_()[2];  Value K_90707 = c[0]; 
if (shop2_90705) {
(void)({ Value t200526 = get(i_90660, NM(148), SITE(132740)); f1079(K_90707, t200526, 1.0, H7_90706, G.hush_473); });
} else {
(void)f1136(K_90707, get(i_90660, NM(148), SITE(132741)), H7_90706);
}
return undefined;
}
// sheet10 118103
Value w15203(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_91255 = c[0]; Value canvas2_91256 = c[1]; 
Value t_91257 = (less(lengthOf(l_91255, SITE(133777)), Value(1.0), 1) ? ({ const Value t201468 = l_91255; invoke(t201468, NM(277), SITE(133776), nullptr, uint32_t(0)); }) : null);
Value w_91258 = get(canvas2_91256, NM(29), SITE(133778)); Value h4_91259 = get(canvas2_91256, NM(42), SITE(133779));
if (((!truthy(t_91257) || !equal(get(t_91257, NM(3312), SITE(133780)), w_91258)) || !equal(get(t_91257, NM(3313), SITE(133781)), h4_91259))) {
{
if (truthy(t_91257)) {
(void)({ const Value t201469 = get(self, NM(344), SITE(133782)); ({ const Value t201470[] = {t_91257}; invoke(t201469, NM(1073), SITE(133783), t201470, uint32_t(1)); }); });
}
(void)(t_91257 = ({ const Value t201471 = get(self, NM(344), SITE(133784)); ({ const Value t201472[] = {w_91258, h4_91259, Value(false)}; invoke(t201471, NM(1361), SITE(133785), t201472, uint32_t(3)); }); }));
(void)({ const Value t201473 = w_91258; set(t_91257, NM(3312), t201473, SITE(133786)); t201473; });
(void)({ const Value t201474 = h4_91259; set(t_91257, NM(3313), t201474, SITE(133787)); t201474; });
}
}
(void)({ const Value t201475 = l_91255; ({ const Value t201476[] = {t_91257}; invoke(t201475, NM(2), SITE(133788), t201476, uint32_t(1)); }); });
(void)({ const Value t201477 = get(self, NM(344), SITE(133789)); ({ const Value t201478[] = {t_91257, canvas2_91256, Value(0.0), Value(0.0), Value(false)}; invoke(t201477, NM(188), SITE(133790), t201478, uint32_t(5)); }); });
return get(t_91257, NM(50), SITE(133791));
}
// got 118174
Value w15207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_91280 = c[0]; Value q2_91281 = c[1]; 
if (equal(n3_91280, get(self, NM(2787), SITE(133818)))) {
{
(void)({ const Value t201506 = q2_91281; set(self, NM(1666), t201506, SITE(133819)); t201506; });
(void)({ const double t201507 = 0.0; set(self, NM(1420), Value(t201507), SITE(133820)); t201507; });
}
}
return undefined;
}
// first 121661
Value w15426(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91967 = c[0]; 
(void)({ const Value t204215 = P16_91967; ({ const Value t204216[] = {({ const Value t204217[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_4046, undefined, t204217, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t204215, NM(208), SITE(135001), t204216, uint32_t(2)); }); });
(void)({ const Value t204218 = P16_91967; ({ const Value t204219[] = {({ const Value t204220[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_4046, undefined, t204220, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t204218, NM(271), SITE(135002), t204219, uint32_t(4)); }); });
for (Walk t204221(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t204221.next();) { Value x_91968 = t204221.now();
{
(void)({ const Value t204222 = P16_91967; ({ const Value t204223[] = {({ const Value t204224[] = {Value((num(x_91968) - 11.0)), Value(301.0), add(x_91968, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx2_4044, undefined, t204224, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t204222, NM(208), SITE(135003), t204223, uint32_t(2)); }); });
(void)({ const Value t204225 = P16_91967; ({ const Value t204226[] = {({ const Value t204227[] = {Value((num(x_91968) - 11.0)), Value(301.0), add(x_91968, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx2_4044, undefined, t204227, uint32_t(5)); }), Value(0.8), TX(2649), Value(0.8)}; invoke(t204225, NM(210), SITE(135004), t204226, uint32_t(4)); }); });
}
}
return undefined;
}
// back 123098
Value w15538(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92235 = c[0]; 
(void)({ const Value t205572 = P16_92235; ({ const Value t205573[] = {({ const Value t205574[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx2_4044, undefined, t205574, uint32_t(4)); }), TX(260), Value(0.25)}; invoke(t205572, NM(208), SITE(135407), t205573, uint32_t(3)); }); });
Value b_92236 = ({ const Value t205575[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx2_4044, undefined, t205575, uint32_t(5)); });
(void)({ const Value t205576 = P16_92235; ({ const Value t205577[] = {b_92236, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t205576, NM(208), SITE(135408), t205577, uint32_t(2)); }); });
(void)({ const Value t205578 = P16_92235; ({ const Value t205579[] = {b_92236, Value(0.6), TX(260), Value(0.7)}; invoke(t205578, NM(210), SITE(135409), t205579, uint32_t(4)); }); });
{ double i_92237 = 0.0;
for (; (i_92237 < 3.0); (i_92237 = (i_92237 + 1.0))) {
(void)({ const Value t205581 = P16_92235; ({ const Value t205582[] = {({ const Value t205583[] = {listed({Value((44.0 + (i_92237 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_92237 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_92237 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_92237 * 9.0))), Value(83.0)})}; call(G.pp_4043, undefined, t205583, uint32_t(4)); }), TX(46), Value(0.85)}; invoke(t205581, NM(135), SITE(135410), t205582, uint32_t(3)); }); });
} }
(void)({ const Value t205584[] = {P16_92235, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(9233), Value(false), Value(1.4)}; call(G.lam_7275, undefined, t205584, uint32_t(5)); });
(void)({ const Value t205585 = P16_92235; ({ const Value t205586[] = {({ const Value t205587[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_4043, undefined, t205587, uint32_t(3)); }), TX(46)}; invoke(t205585, NM(135), SITE(135411), t205586, uint32_t(2)); }); });
(void)({ const Value t205588[] = {P16_92235, Value(75.0)}; call(G.plate5_7279, undefined, t205588, uint32_t(2)); });
(void)({ const Value t205589 = P16_92235; ({ const Value t205590[] = {({ const Value t205591[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx2_4044, undefined, t205591, uint32_t(4)); }), TX(2598)}; invoke(t205589, NM(135), SITE(135412), t205590, uint32_t(2)); }); });
return undefined;
}
// back 124354
Value w15621(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92487 = c[0]; 
for (Walk t207148(listed({Value((-34.0)), Value(34.0)})); t207148.next();) { Value x_92489 = t207148.now();
{
(void)f4958(P16_92487, x_92489, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t207149 = P16_92487; ({ const Value t207150[] = {({ const Value t207151[] = {Value((num(x_92489) - 25.0)), Value(72.0), add(x_92489, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx2_4044, undefined, t207151, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t207149, NM(208), SITE(135986), t207150, uint32_t(2)); }); });
{ double i_92490 = 0.0;
for (; (i_92490 < 5.0); (i_92490 = (i_92490 + 1.0))) {
(void)({ const Value t207153 = P16_92487; ({ const Value t207154[] = {glue({TX(278), Value((num(x_92489) - 23.0)), TX(1), Value((80.0 + (i_92490 * 9.0))), TX(259), add(x_92489, Value(23.0)), TX(1), Value((80.0 + (i_92490 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t207153, NM(210), SITE(135987), t207154, uint32_t(4)); }); });
} }
(void)({ const Value t207155 = P16_92487; ({ const Value t207156[] = {({ const Value t207157[] = {Value((num(x_92489) - 25.0)), Value(72.0), add(x_92489, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx2_4044, undefined, t207157, uint32_t(5)); }), Value(2.2), TX(2636), Value(1.0)}; invoke(t207155, NM(210), SITE(135988), t207156, uint32_t(4)); }); });
}
}
Value t_92488 = ({ const Value t207158[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx2_4044, undefined, t207158, uint32_t(5)); });
(void)({ const Value t207159 = P16_92487; ({ const Value t207160[] = {t_92488, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t207159, NM(208), SITE(135989), t207160, uint32_t(2)); }); });
(void)({ const Value t207161 = P16_92487; ({ const Value t207162[] = {t_92488, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(260), Value(0.45)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t207161, NM(271), SITE(135990), t207162, uint32_t(4)); }); });
for (Walk t207163(listed({Value((-20.0)), Value(18.0)})); t207163.next();) { Value x_92491 = t207163.now();
(void)({ const Value t207164 = P16_92487; ({ const Value t207165[] = {glue({TX(278), x_92491, TX(9340), add(x_92491, Value(3.0)), TX(9341)}), Value(0.6), TX(260), Value(0.4)}; invoke(t207164, NM(210), SITE(135991), t207165, uint32_t(4)); }); });
}
(void)({ const Value t207166 = P16_92487; ({ const Value t207167[] = {t_92488, Value(0.6), TX(260), Value(0.7)}; invoke(t207166, NM(210), SITE(135992), t207167, uint32_t(4)); }); });
(void)({ const Value t207168[] = {P16_92487, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(9233), Value(false), Value(2.0)}; call(G.lam_7275, undefined, t207168, uint32_t(5)); });
(void)({ const Value t207169 = P16_92487; ({ const Value t207170[] = {({ const Value t207171[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx2_4044, undefined, t207171, uint32_t(5)); }), TX(2649), Value(0.9)}; invoke(t207169, NM(208), SITE(135993), t207170, uint32_t(3)); }); });
return undefined;
}
// box5 124790
Value w15672(const Call& c) { (void)c;     Value x_92579 = c[0]; Value y_92580 = c[1]; Value w_92581 = c[2]; Value h4_92582 = c[3]; Value t207591 = c[4]; if (t207591.undef()) t207591 = Value(0.0); Value r_92583 = t207591; 
return glue({TX(278), add(Value((num(x_92579) - (num(w_92581) / 2.0))), r_92583), TX(1), Value((num(y_92580) - (num(h4_92582) / 2.0))), TX(2594), Value((num(w_92581) - (2.0 * num(r_92583)))), TX(2703), r_92583, TX(2704), r_92583, TX(1), r_92583, TX(2595), Value((num(h4_92582) - (2.0 * num(r_92583)))), TX(9358), r_92583, TX(249), Value((-num(r_92583))), TX(1), r_92583, TX(2594), Value(((2.0 * num(r_92583)) - num(w_92581))), TX(2703), Value((-num(r_92583))), TX(2704), Value((-num(r_92583))), TX(1), Value((-num(r_92583))), TX(2595), Value(((2.0 * num(r_92583)) - num(h4_92582))), TX(9358), Value((-num(r_92583))), TX(249), r_92583, TX(1), Value((-num(r_92583))), TX(280)});
}
// front 126248
Value w15718(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92927 = c[0]; 
(void)({ const Value t210661 = P16_92927; ({ const Value t210662[] = {({ const Value t210663[] = {TX(10010)}; call(G.m_4176, undefined, t210663, uint32_t(1)); }), TX(281)}; invoke(t210661, NM(208), SITE(137175), t210662, uint32_t(2)); }); });
(void)({ const Value t210664 = P16_92927; ({ const Value t210665[] = {({ const Value t210666[] = {TX(10010)}; call(G.m_4176, undefined, t210666, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.3), TX(260), Value(0.1)}), listed({Value(1.0), TX(260), Value(0.05)})})}; invoke(t210664, NM(271), SITE(137176), t210665, uint32_t(4)); }); });
(void)({ const Value t210667 = P16_92927; ({ const Value t210668[] = {TX(10011), Value(0.4), TX(260), Value(0.5)}; invoke(t210667, NM(210), SITE(137177), t210668, uint32_t(4)); }); });
(void)({ const Value t210669 = P16_92927; ({ const Value t210670[] = {({ const Value t210671[] = {TX(10012)}; call(G.s_4175, undefined, t210671, uint32_t(1)); })}; invoke(t210669, NM(135), SITE(137178), t210670, uint32_t(1)); }); });
(void)({ const Value t210672 = P16_92927; ({ const Value t210673[] = {({ const Value t210674[] = {TX(10012)}; call(G.s_4175, undefined, t210674, uint32_t(1)); }), Value(0.3), TX(2593), Value(0.6)}; invoke(t210672, NM(574), SITE(137179), t210673, uint32_t(4)); }); });
(void)({ const Value t210675 = P16_92927; ({ const Value t210676[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t210675, NM(723), SITE(137180), t210676, uint32_t(3)); }); });
Value B13_92928 = ({ const Value t210677[] = {G.S52_4188, TX(9990)}; call(G.hull4_4177, undefined, t210677, uint32_t(2)); });
(void)({ const Value t210678 = P16_92927; ({ const Value t210679[] = {({ const Value t210680[] = {TX(10013)}; call(G.m_4176, undefined, t210680, uint32_t(1)); }), TX(260)}; invoke(t210678, NM(208), SITE(137181), t210679, uint32_t(2)); }); });
(void)({ const Value t210681 = P16_92927; ({ const Value t210682[] = {B13_92928}; invoke(t210681, NM(208), SITE(137182), t210682, uint32_t(1)); }); });
(void)({ const Value t210683[] = {P16_92927, B13_92928, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round12_4180, undefined, t210683, uint32_t(6)); });
(void)({ const Value t210684 = P16_92927; ({ const Value t210685[] = {({ const Value t210686[] = {TX(10014)}; call(G.s_4175, undefined, t210686, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.42)})})}; invoke(t210684, NM(1871), SITE(137183), t210685, uint32_t(4)); }); });
(void)({ const Value t210687 = P16_92927; ({ const Value t210688[] = {({ const Value t210689[] = {TX(10015)}; call(G.s_4175, undefined, t210689, uint32_t(1)); })}; invoke(t210687, NM(135), SITE(137184), t210688, uint32_t(1)); }); });
(void)({ const Value t210690 = P16_92927; ({ const Value t210691[] = {({ const Value t210692[] = {TX(10015)}; call(G.s_4175, undefined, t210692, uint32_t(1)); }), Value(0.3), TX(2593), Value(0.6)}; invoke(t210690, NM(574), SITE(137185), t210691, uint32_t(4)); }); });
(void)({ const Value t210693 = P16_92927; ({ const Value t210694[] = {({ const Value t210695[] = {TX(10016)}; call(G.s_4175, undefined, t210695, uint32_t(1)); }), TX(373)}; invoke(t210693, NM(135), SITE(137186), t210694, uint32_t(2)); }); });
Value I2_92929 = ({ const Value t210696[] = {TX(10017)}; call(G.s_4175, undefined, t210696, uint32_t(1)); });
(void)({ const Value t210697 = P16_92927; ({ const Value t210698[] = {I2_92929, TX(260)}; invoke(t210697, NM(135), SITE(137187), t210698, uint32_t(2)); }); });
(void)({ const Value t210699 = P16_92927; ({ const Value t210700[] = {I2_92929, Value(0.8), TX(373), Value(0.9)}; invoke(t210699, NM(574), SITE(137188), t210700, uint32_t(4)); }); });
(void)({ const Value t210701 = P16_92927; ({ const Value t210702[] = {I2_92929, Value(0.35), TX(2593), Value(0.7)}; invoke(t210701, NM(574), SITE(137189), t210702, uint32_t(4)); }); });
Value W9_92930 = ({ const Value t210703[] = {TX(10018)}; call(G.s_4175, undefined, t210703, uint32_t(1)); });
(void)({ const Value t210704 = P16_92927; ({ const Value t210705[] = {W9_92930, TX(281)}; invoke(t210704, NM(135), SITE(137190), t210705, uint32_t(2)); }); });
(void)({ const Value t210706 = P16_92927; ({ const Value t210707[] = {W9_92930, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(260), Value(0.42)}), listed({Value(0.6), TX(260), Value(0.16)}), listed({Value(1.0), TX(260), Value(0.03)})})}; invoke(t210706, NM(1871), SITE(137191), t210707, uint32_t(4)); }); });
(void)({ const Value t210708 = P16_92927; ({ const Value t210709[] = {W9_92930, Value(0.35), TX(260), Value(0.6)}; invoke(t210708, NM(574), SITE(137192), t210709, uint32_t(4)); }); });
(void)({ const Value t210710 = P16_92927; ({ const Value t210711[] = {({ const Value t210712[] = {TX(10019)}; call(G.s_4175, undefined, t210712, uint32_t(1)); })}; invoke(t210710, NM(135), SITE(137193), t210711, uint32_t(1)); }); });
Value A3_92931 = ({ const Value t210713[] = {TX(10020)}; call(G.m_4176, undefined, t210713, uint32_t(1)); });
(void)({ const Value t210714 = P16_92927; ({ const Value t210715[] = {A3_92931, TX(260)}; invoke(t210714, NM(208), SITE(137194), t210715, uint32_t(2)); }); });
(void)({ const Value t210716 = P16_92927; ({ const Value t210717[] = {A3_92931, Value(0.8), TX(307), Value(0.6)}; invoke(t210716, NM(210), SITE(137195), t210717, uint32_t(4)); }); });
(void)({ const Value t210718 = P16_92927; ({ const Value t210719[] = {A3_92931, Value(0.35), TX(2593), Value(0.8)}; invoke(t210718, NM(210), SITE(137196), t210719, uint32_t(4)); }); });
(void)({ const Value t210720 = P16_92927; ({ const Value t210721[] = {({ const Value t210722[] = {TX(10021)}; call(G.s_4175, undefined, t210722, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t210720, NM(1871), SITE(137197), t210721, uint32_t(4)); }); });
Value H6_92932 = ({ const Value t210723[] = {TX(10022)}; call(G.m_4176, undefined, t210723, uint32_t(1)); });
(void)({ const Value t210724 = P16_92927; ({ const Value t210725[] = {({ const Value t210726[] = {TX(10023)}; call(G.m_4176, undefined, t210726, uint32_t(1)); }), TX(260)}; invoke(t210724, NM(208), SITE(137198), t210725, uint32_t(2)); }); });
(void)({ const Value t210727 = P16_92927; ({ const Value t210728[] = {H6_92932, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t210727, NM(208), SITE(137199), t210728, uint32_t(2)); }); });
(void)({ const Value t210729 = P16_92927; ({ const Value t210730[] = {H6_92932, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.22)})})}; invoke(t210729, NM(271), SITE(137200), t210730, uint32_t(4)); }); });
Value V5_92933 = ({ const Value t210731[] = {TX(10024)}; call(G.m_4176, undefined, t210731, uint32_t(1)); });
(void)({ const Value t210732 = P16_92927; ({ const Value t210733[] = {V5_92933, TX(260)}; invoke(t210732, NM(208), SITE(137201), t210733, uint32_t(2)); }); });
(void)({ const Value t210734 = P16_92927; ({ const Value t210735[] = {V5_92933, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t210734, NM(271), SITE(137202), t210735, uint32_t(4)); }); });
(void)({ const Value t210736 = P16_92927; ({ const Value t210737[] = {H6_92932, Value(0.4), TX(260), Value(0.7)}; invoke(t210736, NM(210), SITE(137203), t210737, uint32_t(4)); }); });
(void)({ const Value t210738 = P16_92927; ({ const Value t210739[] = {({ const Value t210740[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_4179, undefined, t210740, uint32_t(5)); })}; invoke(t210738, NM(135), SITE(137204), t210739, uint32_t(1)); }); });
(void)({ const Value t210741 = P16_92927; ({ const Value t210742[] = {({ const Value t210743[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_4179, undefined, t210743, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(373), Value(0.4)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t210741, NM(1871), SITE(137205), t210742, uint32_t(4)); }); });
(void)({ const Value t210744 = P16_92927; ({ const Value t210745[] = {({ const Value t210746[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_4179, undefined, t210746, uint32_t(5)); }), Value(0.35), TX(2593), Value(0.7)}; invoke(t210744, NM(574), SITE(137206), t210745, uint32_t(4)); }); });
(void)({ const Value t210747 = P16_92927; ({ const Value t210748[] = {TX(10025), Value(1.0), TX(373), Value(1.0)}; invoke(t210747, NM(574), SITE(137207), t210748, uint32_t(4)); }); });
for (Walk t210749(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t210749.next();) { const Value t210750 = listOf(t210749.now()); Value a2_92938 = element(t210750, 0.0); Value b_92939 = element(t210750, 1.0); Value c2_92940 = element(t210750, 2.0); Value d_92941 = element(t210750, 3.0); Value w_92942 = element(t210750, 4.0);
{
(void)({ const Value t210751 = P16_92927; ({ const Value t210752[] = {glue({TX(278), a2_92938, TX(1), b_92939, TX(259), c2_92940, TX(1), d_92941}), w_92942, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t210751, NM(574), SITE(137208), t210752, uint32_t(4)); }); });
(void)({ const Value t210753 = P16_92927; ({ const Value t210754[] = {glue({TX(278), a2_92938, TX(1), add(b_92939, Value((num(w_92942) * 0.25))), TX(259), c2_92940, TX(1), add(d_92941, Value((num(w_92942) * 0.25)))}), Value((num(w_92942) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t210753, NM(574), SITE(137209), t210754, uint32_t(4)); }); });
}
}
(void)({ const Value t210755 = P16_92927; ({ const Value t210756[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t210755, NM(723), SITE(137210), t210756, uint32_t(3)); }); });
(void)({ const Value t210757 = P16_92927; ({ const Value t210758[] = {({ const Value t210759[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_4179, undefined, t210759, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(260), Value(0.55)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t210757, NM(1871), SITE(137211), t210758, uint32_t(4)); }); });
(void)({ const Value t210760 = P16_92927; ({ const Value t210761[] = {({ const Value t210762[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_4179, undefined, t210762, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t210760, NM(574), SITE(137212), t210761, uint32_t(4)); }); });
Value N8_92934 = ({ const Value t210763[] = {TX(10026)}; call(G.m_4176, undefined, t210763, uint32_t(1)); });
(void)({ const Value t210764 = P16_92927; ({ const Value t210765[] = {N8_92934}; invoke(t210764, NM(208), SITE(137213), t210765, uint32_t(1)); }); });
(void)({ const Value t210766 = P16_92927; ({ const Value t210767[] = {N8_92934, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1867), Value(0.6)}), listed({Value(0.3), TX(373), Value(0.1)}), listed({Value(0.65), TX(307), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.45)})})}; invoke(t210766, NM(271), SITE(137214), t210767, uint32_t(4)); }); });
(void)({ const Value t210768 = P16_92927; ({ const Value t210769[] = {N8_92934, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(0.22), TX(1867), Value(0.05)}), listed({Value(0.5), TX(307), Value(0.2)}), listed({Value(0.78), TX(1867), Value(0.05)}), listed({Value(1.0), TX(1867), Value(0.5)})})}; invoke(t210768, NM(1870), SITE(137215), t210769, uint32_t(4)); }); });
(void)({ const Value t210770 = P16_92927; ({ const Value t210771[] = {N8_92934, Value(0.4), TX(2593), Value(0.7)}; invoke(t210770, NM(210), SITE(137216), t210771, uint32_t(4)); }); });
(void)({ const Value t210772 = P16_92927; ({ const Value t210773[] = {({ const Value t210775 = ({ const Value t210774[] = {TX(10027)}; call(G.m_4176, undefined, t210774, uint32_t(1)); }); ({ const Value t210776[] = {TX(280), TX(2)}; invoke(t210775, NM(1575), SITE(137217), t210776, uint32_t(2)); }); }), Value(0.3), TX(307), Value(0.3)}; invoke(t210772, NM(210), SITE(137218), t210773, uint32_t(4)); }); });
(void)({ const Value t210777 = P16_92927; ({ const Value t210778[] = {TX(10028), Value(0.5), TX(260), Value(0.9)}; invoke(t210777, NM(210), SITE(137219), t210778, uint32_t(4)); }); });
(void)({ const Value t210779 = P16_92927; ({ const Value t210780[] = {TX(10029), Value(0.4), TX(260), Value(0.8)}; invoke(t210779, NM(574), SITE(137220), t210780, uint32_t(4)); }); });
(void)({ const Value t210781 = P16_92927; ({ const Value t210782[] = {({ const Value t210783[] = {TX(10030)}; call(G.s_4175, undefined, t210783, uint32_t(1)); }), TX(373)}; invoke(t210781, NM(135), SITE(137221), t210782, uint32_t(2)); }); });
(void)({ const Value t210784 = P16_92927; ({ const Value t210785[] = {({ const Value t210786[] = {TX(10031)}; call(G.s_4175, undefined, t210786, uint32_t(1)); })}; invoke(t210784, NM(135), SITE(137222), t210785, uint32_t(1)); }); });
Value X_92935 = ({ const Value t210787[] = {TX(10032)}; call(G.m_4176, undefined, t210787, uint32_t(1)); });
Value Y_92936 = ({ const Value t210788[] = {TX(10033)}; call(G.s_4175, undefined, t210788, uint32_t(1)); });
(void)({ const Value t210789 = P16_92927; ({ const Value t210790[] = {Y_92936, TX(281)}; invoke(t210789, NM(135), SITE(137223), t210790, uint32_t(2)); }); });
(void)({ const Value t210791 = P16_92927; ({ const Value t210792[] = {Y_92936, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(260), Value(0.34)}), listed({Value(1.0), TX(260), Value(0.03)})})}; invoke(t210791, NM(1871), SITE(137224), t210792, uint32_t(4)); }); });
(void)({ const Value t210793 = P16_92927; ({ const Value t210794[] = {Y_92936, Value(0.35), TX(260), Value(0.6)}; invoke(t210793, NM(574), SITE(137225), t210794, uint32_t(4)); }); });
(void)({ const Value t210795 = P16_92927; ({ const Value t210796[] = {({ const Value t210797[] = {TX(10034)}; call(G.s_4175, undefined, t210797, uint32_t(1)); }), Value(0.4), TX(260), Value(0.65)}; invoke(t210795, NM(574), SITE(137226), t210796, uint32_t(4)); }); });
(void)({ const Value t210798 = P16_92927; ({ const Value t210799[] = {X_92935, TX(281)}; invoke(t210798, NM(208), SITE(137227), t210799, uint32_t(2)); }); });
(void)({ const Value t210800 = P16_92927; ({ const Value t210801[] = {X_92935, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(260), Value(0.42)}), listed({Value(1.0), TX(260), Value(0.08)})})}; invoke(t210800, NM(271), SITE(137228), t210801, uint32_t(4)); }); });
(void)({ const Value t210802 = P16_92927; ({ const Value t210803[] = {X_92935, Value(0.35), TX(260), Value(0.6)}; invoke(t210802, NM(210), SITE(137229), t210803, uint32_t(4)); }); });
(void)({ const Value t210804 = P16_92927; ({ const Value t210805[] = {({ const Value t210806[] = {TX(10035)}; call(G.s_4175, undefined, t210806, uint32_t(1)); }), Value(0.8), TX(404), Value(1.0)}; invoke(t210804, NM(210), SITE(137230), t210805, uint32_t(4)); }); });
Value Z6_92937 = ({ const Value t210807[] = {TX(10036)}; call(G.s_4175, undefined, t210807, uint32_t(1)); });
(void)({ const Value t210808 = P16_92927; ({ const Value t210809[] = {Z6_92937}; invoke(t210808, NM(135), SITE(137231), t210809, uint32_t(1)); }); });
(void)({ const Value t210810 = P16_92927; ({ const Value t210811[] = {Z6_92937, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1867), Value(0.4)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t210810, NM(1871), SITE(137232), t210811, uint32_t(4)); }); });
(void)({ const Value t210812 = P16_92927; ({ const Value t210813[] = {Z6_92937, Value(0.35), TX(2593), Value(0.7)}; invoke(t210812, NM(574), SITE(137233), t210813, uint32_t(4)); }); });
return undefined;
}
// bonnet 128264
Value w15813(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93488 = c[0]; 
(void)({ const Value t214776[] = {P16_93488, get(get(P16_93488, NM(150), SITE(138563)), NM(615), SITE(138564)), Value(function(w15814, "", 0, {P16_93488}, 2))}; call(G.dress7_4210, undefined, t214776, uint32_t(3)); });
return undefined;
}
// draw 128434
Value w15821(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93511 = c[0]; 
Value c2_93512 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t215155[] = {P16_93511, Value(7.0), Value(26.0)}; call(G.stalks_4214, undefined, t215155, uint32_t(3)); });
(void)({ const Value t215156 = P16_93511; ({ const Value t215157[] = {({ const Value t215158[] = {TX(10849)}; call(G.half2_4200, undefined, t215158, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t215156, NM(271), SITE(138685), t215157, uint32_t(4)); }); });
(void)({ const Value t215159 = P16_93511; ({ const Value t215160[] = {({ const Value t215161[] = {TX(10850)}; call(G.arch2_4201, undefined, t215161, uint32_t(1)); }), Value(0.35), TX(260), Value(0.6)}; invoke(t215159, NM(210), SITE(138686), t215160, uint32_t(4)); }); });
(void)({ const Value t215162 = P16_93511; ({ const Value t215163[] = {({ const Value t215164[] = {TX(10851)}; call(G.arch2_4201, undefined, t215164, uint32_t(1)); }), Value(0.35), TX(260), Value(0.6)}; invoke(t215162, NM(210), SITE(138687), t215163, uint32_t(4)); }); });
for (Walk t215165(listed({Value((-1.0)), Value(1.0)})); t215165.next();) { Value k_93513 = t215165.now();
{
Value d_93514 = ({ const Value t215166[] = {glue({Value((3.0 * num(k_93513))), TX(10852), Value((9.0 * num(k_93513))), TX(10852), Value((15.4 * num(k_93513))), TX(10853), Value((12.6 * num(k_93513))), TX(10854), Value((7.0 * num(k_93513))), TX(10855)})}; call(G.shut_4202, undefined, t215166, uint32_t(1)); });
(void)({ const Value t215167 = P16_93511; ({ const Value t215168[] = {d_93514, c2_93512}; invoke(t215167, NM(208), SITE(138688), t215168, uint32_t(2)); }); });
(void)({ const Value t215169 = P16_93511; ({ const Value t215170[] = {d_93514, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t215169, NM(271), SITE(138689), t215170, uint32_t(4)); }); });
(void)({ const Value t215171 = P16_93511; ({ const Value t215172[] = {d_93514, Value(0.3), TX(260), Value(0.5)}; invoke(t215171, NM(210), SITE(138690), t215172, uint32_t(4)); }); });
}
}
(void)({ const Value t215173[] = {P16_93511, Value(19.4), Value(2.3), c2_93512}; call(G.rim2_4211, undefined, t215173, uint32_t(4)); });
(void)({ const Value t215174 = P16_93511; ({ const Value t215175[] = {({ const Value t215176[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov3_4204, undefined, t215176, uint32_t(3)); }), Value(0.4), TX(260), Value(0.6)}; invoke(t215174, NM(210), SITE(138691), t215175, uint32_t(4)); }); });
return undefined;
}
// front 129045
Value w15841(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93624 = c[0]; 
(void)({ const Value t216310[] = {P16_93624, listed({listed({Value(11.0), Value(102.0), Value(9.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.6), Value(82.0), Value(7.4)}), listed({Value(20.6), Value(66.0), Value(6.2)})})}; call(G.limb4_4218, undefined, t216310, uint32_t(2)); });
(void)({ const Value t216311[] = {P16_93624, listed({listed({Value(20.4), Value(66.0), Value(6.4)}), listed({Value(19.0), Value(54.0), Value(5.4)}), listed({Value(19.6), Value(44.6), Value(5.2)})}), G.GLOVE_4220}; call(G.limb4_4218, undefined, t216311, uint32_t(3)); });
(void)({ const Value t216312 = P16_93624; ({ const Value t216313[] = {({ const Value t216314[] = {TX(11041)}; call(G.half2_4200, undefined, t216314, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t216312, NM(208), SITE(139070), t216313, uint32_t(2)); }); });
(void)({ const Value t216315 = P16_93624; ({ const Value t216316[] = {TX(11042), Value(2.0), TX(2619), Value(1.0)}; invoke(t216315, NM(574), SITE(139071), t216316, uint32_t(4)); }); });
Value e_93625 = ({ const Value t216317[] = {TX(11043)}; call(G.shut_4202, undefined, t216317, uint32_t(1)); });
(void)({ const Value t216318 = P16_93624; ({ const Value t216319[] = {e_93625, listed({Value(34.0), Value(36.0), Value(38.0)})}; invoke(t216318, NM(208), SITE(139072), t216319, uint32_t(2)); }); });
(void)({ const Value t216320 = P16_93624; ({ const Value t216321[] = {e_93625, Value(44.0), Value(67.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.22)})})}; invoke(t216320, NM(271), SITE(139073), t216321, uint32_t(4)); }); });
(void)({ const Value t216322 = P16_93624; ({ const Value t216323[] = {TX(11044), Value(2.6), TX(404), Value(1.0)}; invoke(t216322, NM(574), SITE(139074), t216323, uint32_t(4)); }); });
(void)({ const Value t216324[] = {P16_93624, ({ const Value t216325[] = {TX(11045)}; call(G.half2_4200, undefined, t216325, uint32_t(1)); }), Value(98.0), Value(146.0)}; call(G.back3_4219, undefined, t216324, uint32_t(4)); });
Value t_93626 = ({ const Value t216326[] = {TX(11046)}; call(G.half2_4200, undefined, t216326, uint32_t(1)); });
(void)({ const Value t216327 = P16_93624; ({ const Value t216328[] = {t_93626}; invoke(t216327, NM(208), SITE(139075), t216328, uint32_t(1)); }); });
(void)({ const Value t216329 = P16_93624; ({ const Value t216330[] = {t_93626, Value(72.0), Value(101.0), listed({listed({Value(0.0), TX(1867), Value(0.7)}), listed({Value(0.5), TX(1867), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t216329, NM(271), SITE(139076), t216330, uint32_t(4)); }); });
(void)({ const Value t216331 = P16_93624; ({ const Value t216332[] = {t_93626, Value((-18.6)), Value(18.6), listed({listed({Value(0.0), TX(1867), Value(0.6)}), listed({Value(0.2), TX(1867), Value(0.0)}), listed({Value(0.8), TX(1867), Value(0.0)}), listed({Value(1.0), TX(1867), Value(0.6)})})}; invoke(t216331, NM(1870), SITE(139077), t216332, uint32_t(4)); }); });
(void)({ const Value t216333 = P16_93624; ({ const Value t216334[] = {t_93626, Value(0.4), TX(2593), Value(0.7)}; invoke(t216333, NM(210), SITE(139078), t216334, uint32_t(4)); }); });
(void)({ const Value t216335 = P16_93624; ({ const Value t216336[] = {({ const Value t216337[] = {TX(11047)}; call(G.shut_4202, undefined, t216337, uint32_t(1)); }), TX(260)}; invoke(t216335, NM(135), SITE(139079), t216336, uint32_t(2)); }); });
for (Walk t216338(listed({Value(79.0), Value(82.0), Value(85.0), Value(88.0)})); t216338.next();) { Value y_93629 = t216338.now();
(void)({ const Value t216339 = P16_93624; ({ const Value t216340[] = {glue({TX(9176), y_93629, TX(11048)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t216339, NM(574), SITE(139080), t216340, uint32_t(4)); }); });
}
(void)({ const Value t216341[] = {P16_93624, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.8)}), listed({Value(38.6), Value(120.6), Value(4.2)})})}; call(G.limb4_4218, undefined, t216341, uint32_t(2)); });
(void)({ const Value t216342[] = {P16_93624, Value(154.0), Value(1.0), Value(1.0)}; call(G.hat3_4221, undefined, t216342, uint32_t(4)); });
(void)({ const Value t216343[] = {P16_93624, ({ const Value t216344[] = {TX(11049)}; call(G.run4_4203, undefined, t216344, uint32_t(1)); }), Value(2.1), TX(2619)}; call(G.tube6_4226, undefined, t216343, uint32_t(4)); });
(void)({ const Value t216345 = P16_93624; ({ const Value t216346[] = {TX(11050), Value(1.4), TX(2619), Value(1.0)}; invoke(t216345, NM(210), SITE(139081), t216346, uint32_t(4)); }); });
(void)({ const Value t216347 = P16_93624; ({ const Value t216348[] = {({ const Value t216349[] = {TX(11030)}; call(G.run4_4203, undefined, t216349, uint32_t(1)); }), Value(0.9), TX(2619), Value(1.0)}; invoke(t216347, NM(574), SITE(139082), t216348, uint32_t(4)); }); });
(void)({ const Value t216350[] = {P16_93624, TX(11029), Value(3.4), TX(260), Value(0.1)}; call(G.tube6_4226, undefined, t216350, uint32_t(5)); });
(void)({ const Value t216351[] = {P16_93624, listed({listed({Value(36.0), Value(119.4), Value(4.2)}), listed({Value(40.0), Value(118.6), Value(4.2)})}), G.GLOVE_4220}; call(G.limb4_4218, undefined, t216351, uint32_t(3)); });
for (Walk t216352(listed({listed({TX(11051), Value(3.6), TX(2619)}), listed({TX(11052), Value(4.4), TX(2636)}), listed({TX(11053), Value(6.0), ({ const Value t216354[] = {P16_93624}; call(G.second3_4227, undefined, t216354, uint32_t(1)); })})})); t216352.next();) { const Value t216353 = listOf(t216352.now()); Value d_93630 = element(t216353, 0.0); Value w_93631 = element(t216353, 1.0); Value q2_93632 = element(t216353, 2.0);
{
(void)({ const Value t216355 = P16_93624; ({ const Value t216356[] = {d_93630, add(w_93631, Value(0.5)), TX(260), Value(0.7)}; invoke(t216355, NM(574), SITE(139083), t216356, uint32_t(4)); }); });
(void)({ const Value t216357 = P16_93624; ({ const Value t216358[] = {d_93630, w_93631, q2_93632, Value(1.0)}; invoke(t216357, NM(574), SITE(139084), t216358, uint32_t(4)); }); });
(void)({ const Value t216359 = P16_93624; ({ const Value t216360[] = {d_93630, Value((num(w_93631) * 0.25)), TX(281), Value(0.25)}; invoke(t216359, NM(574), SITE(139085), t216360, uint32_t(4)); }); });
}
}
{ double y_93633 = 56.0;
for (; (y_93633 < 88.0); (void)(y_93633 = (y_93633 + 2.4))) {
(void)({ const Value t216362 = P16_93624; ({ const Value t216363[] = {glue({TX(11054), ({ const Value t216364[] = {Value(y_93633)}; call(G.R_4196, undefined, t216364, uint32_t(1)); }), TX(11055)}), Value(0.5), TX(260), Value(0.5)}; invoke(t216362, NM(574), SITE(139086), t216363, uint32_t(4)); }); });
} }
(void)({ const Value t216365 = P16_93624; ({ const Value t216366[] = {({ const Value t216367[] = {TX(11056)}; call(G.shut_4202, undefined, t216367, uint32_t(1)); }), ({ const Value t216368[] = {P16_93624}; call(G.second3_4227, undefined, t216368, uint32_t(1)); })}; invoke(t216365, NM(135), SITE(139087), t216366, uint32_t(2)); }); });
(void)({ const Value t216369[] = {P16_93624, Value(34.7), Value(8.4), Value(1.0)}; call(G.tread_4225, undefined, t216369, uint32_t(4)); });
(void)({ const Value t216370 = P16_93624; ({ const Value t216371[] = {({ const Value t216372[] = {Value(5.4), Value(22.0), Value(1.0), Value(25.0), Value(0.4)}; call(G.box6_4205, undefined, t216372, uint32_t(5)); }), TX(2619)}; invoke(t216370, NM(208), SITE(139088), t216371, uint32_t(2)); }); });
(void)({ const Value t216373 = P16_93624; ({ const Value t216374[] = {({ const Value t216375[] = {TX(11057)}; call(G.shut_4202, undefined, t216375, uint32_t(1)); }), TX(2598)}; invoke(t216373, NM(208), SITE(139089), t216374, uint32_t(2)); }); });
(void)({ const Value t216376 = P16_93624; ({ const Value t216377[] = {({ const Value t216378[] = {Value(10.2), Value(34.7), Value(2.2)}; call(G.ov3_4204, undefined, t216378, uint32_t(3)); }), TX(2619)}; invoke(t216376, NM(135), SITE(139090), t216377, uint32_t(2)); }); });
Value g_93627 = ({ const Value t216379[] = {TX(11058)}; call(G.half2_4200, undefined, t216379, uint32_t(1)); });
(void)({ const Value t216380 = P16_93624; ({ const Value t216381[] = {g_93627}; invoke(t216380, NM(208), SITE(139091), t216381, uint32_t(1)); }); });
(void)({ const Value t216382 = P16_93624; ({ const Value t216383[] = {g_93627, Value(78.6), Value(92.6), listed({listed({Value(0.0), TX(1867), Value(0.8)}), listed({Value(0.22), TX(1867), Value(0.5)}), listed({Value(0.28), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.7)})})}; invoke(t216382, NM(271), SITE(139092), t216383, uint32_t(4)); }); });
(void)({ const Value t216384 = P16_93624; ({ const Value t216385[] = {g_93627, Value(0.4), TX(2593), Value(0.75)}; invoke(t216384, NM(210), SITE(139093), t216385, uint32_t(4)); }); });
Value m3_93628 = ({ const Value t216386[] = {TX(11059)}; call(G.half2_4200, undefined, t216386, uint32_t(1)); });
(void)({ const Value t216387 = P16_93624; ({ const Value t216388[] = {m3_93628}; invoke(t216387, NM(208), SITE(139094), t216388, uint32_t(1)); }); });
(void)({ const Value t216389 = P16_93624; ({ const Value t216390[] = {m3_93628, Value(94.0), Value(124.0), listed({listed({Value(0.0), TX(1867), Value(0.6)}), listed({Value(0.45), TX(1867), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t216389, NM(271), SITE(139095), t216390, uint32_t(4)); }); });
(void)({ const Value t216391 = P16_93624; ({ const Value t216392[] = {m3_93628, Value((-11.0)), Value(11.0), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(0.25), TX(1867), Value(0.0)}), listed({Value(0.75), TX(1867), Value(0.0)}), listed({Value(1.0), TX(1867), Value(0.5)})})}; invoke(t216391, NM(1870), SITE(139096), t216392, uint32_t(4)); }); });
(void)({ const Value t216393 = P16_93624; ({ const Value t216394[] = {m3_93628, Value(0.45), TX(2593), Value(0.75)}; invoke(t216393, NM(210), SITE(139097), t216394, uint32_t(4)); }); });
(void)({ const Value t216395 = P16_93624; ({ const Value t216396[] = {({ const Value t216397[] = {TX(11060)}; call(G.half2_4200, undefined, t216397, uint32_t(1)); }), TX(260)}; invoke(t216395, NM(208), SITE(139098), t216396, uint32_t(2)); }); });
(void)({ const Value t216398 = P16_93624; ({ const Value t216399[] = {TX(230), ({ const Value t216400[] = {TX(11061)}; call(G.shut_4202, undefined, t216400, uint32_t(1)); }), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t216398, NM(292), SITE(139099), t216399, uint32_t(3)); }); });
(void)({ const Value t216401 = P16_93624; ({ const Value t216402[] = {({ const Value t216403[] = {TX(11062)}; call(G.half2_4200, undefined, t216403, uint32_t(1)); }), Value(107.0), Value(118.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t216401, NM(271), SITE(139100), t216402, uint32_t(4)); }); });
for (Walk t216404(listed({Value((-4.5)), Value((-1.5)), Value(1.5), Value(4.5)})); t216404.next();) { Value x_93634 = t216404.now();
(void)({ const Value t216405 = P16_93624; ({ const Value t216406[] = {glue({TX(278), x_93634, TX(11063)}), Value(0.25), TX(2598), Value(0.4)}; invoke(t216405, NM(210), SITE(139101), t216406, uint32_t(4)); }); });
}
return undefined;
}
// rear 130510
Value w15905(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93965 = c[0]; 
Value D10_93966 = ({ const Value t218732[] = {G.B11_4275}; call(G.sym_4251, undefined, t218732, uint32_t(1)); });
(void)({ const Value t218733 = P16_93965; ({ const Value t218734[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t218733, NM(723), SITE(140011), t218734, uint32_t(3)); }); });
(void)({ const Value t218735[] = {P16_93965, Value(124.0), Value(13.0), Value(34.0)}; call(G.under9_4257, undefined, t218735, uint32_t(4)); });
(void)({ const Value t218736 = P16_93965; ({ const Value t218737[] = {Value(55.4), Value(30.0), Value(3.9)}; invoke(t218736, NM(901), SITE(140012), t218737, uint32_t(3)); }); });
(void)({ const Value t218738 = P16_93965; ({ const Value t218739[] = {D10_93966}; invoke(t218738, NM(208), SITE(140013), t218739, uint32_t(1)); }); });
(void)({ const Value t218740[] = {P16_93965, D10_93966, Value(84.5), Value(26.0), Value(126.8)}; call(G.round13_4255, undefined, t218740, uint32_t(5)); });
(void)({ const Value t218741[] = {P16_93965, D10_93966, Value(52.0), Value(57.0), Value(60.0), TX(307), Value(0.5)}; call(G.band6_4256, undefined, t218741, uint32_t(7)); });
(void)({ const Value t218742[] = {P16_93965, D10_93966, Value(30.0), Value(38.0), Value(46.0), TX(373), Value(0.3)}; call(G.band6_4256, undefined, t218742, uint32_t(7)); });
Value W9_93967 = TX(11561);
(void)({ const Value t218743[] = {P16_93965, W9_93967, TX(11562), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane7_4258, undefined, t218743, uint32_t(6)); });
(void)({ const Value t218744 = P16_93965; ({ const Value t218745[] = {W9_93967, Value(0.5), TX(2593), Value(0.7)}; invoke(t218744, NM(210), SITE(140014), t218745, uint32_t(4)); }); });
(void)({ const Value t218746 = P16_93965; ({ const Value t218747[] = {({ const Value t218748[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_4253, undefined, t218748, uint32_t(4)); }), TX(260)}; invoke(t218746, NM(208), SITE(140015), t218747, uint32_t(2)); }); });
(void)({ const Value t218749 = P16_93965; ({ const Value t218750[] = {TX(11563), Value(1.2), TX(260), Value(1.0)}; invoke(t218749, NM(210), SITE(140016), t218750, uint32_t(4)); }); });
(void)({ const Value t218751 = P16_93965; ({ const Value t218752[] = {TX(11564), Value(0.8), TX(260), Value(1.0)}; invoke(t218751, NM(210), SITE(140017), t218752, uint32_t(4)); }); });
(void)({ const Value t218753 = P16_93965; ({ const Value t218754[] = {TX(11565), Value(0.5), TX(373), Value(0.5)}; invoke(t218753, NM(574), SITE(140018), t218754, uint32_t(4)); }); });
(void)({ const Value t218755 = P16_93965; ({ const Value t218756[] = {TX(11566), Value(0.5), TX(2593), Value(0.8)}; invoke(t218755, NM(574), SITE(140019), t218756, uint32_t(4)); }); });
(void)({ const Value t218757 = P16_93965; ({ const Value t218758[] = {TX(11567), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.6), TX(373), Value(0.0)}), listed({Value(0.8), TX(307), Value(0.15)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t218757, NM(1871), SITE(140020), t218758, uint32_t(4)); }); });
(void)({ const Value t218759 = P16_93965; ({ const Value t218760[] = {({ const Value t218761[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box7_4254, undefined, t218761, uint32_t(5)); }), TX(260)}; invoke(t218759, NM(208), SITE(140021), t218760, uint32_t(2)); }); });
(void)({ const Value t218762 = P16_93965; ({ const Value t218763[] = {TX(379), ({ const Value t218764[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box7_4254, undefined, t218764, uint32_t(5)); })}; invoke(t218762, NM(292), SITE(140022), t218763, uint32_t(2)); }); });
(void)({ const Value t218765 = P16_93965; ({ const Value t218766[] = {({ const Value t218767[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_4253, undefined, t218767, uint32_t(3)); }), TX(260)}; invoke(t218765, NM(208), SITE(140023), t218766, uint32_t(2)); }); });
(void)({ const Value t218768 = P16_93965; ({ const Value t218769[] = {({ const Value t218770[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_4253, undefined, t218770, uint32_t(3)); }), TX(2636), Value(0.7)}; invoke(t218768, NM(208), SITE(140024), t218769, uint32_t(3)); }); });
Value T5_93968 = ({ const Value t218771[] = {TX(11568)}; call(G.sym_4251, undefined, t218771, uint32_t(1)); });
(void)({ const Value t218772 = P16_93965; ({ const Value t218773[] = {T5_93968, TX(260)}; invoke(t218772, NM(208), SITE(140025), t218773, uint32_t(2)); }); });
(void)({ const Value t218774 = P16_93965; ({ const Value t218775[] = {T5_93968, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(2620), Value(0.1)}), listed({Value(0.8), TX(2620), Value(0.12)}), listed({Value(1.0), TX(2620), Value(0.5)})})}; invoke(t218774, NM(271), SITE(140026), t218775, uint32_t(4)); }); });
(void)({ const Value t218776 = P16_93965; ({ const Value t218777[] = {T5_93968, Value(0.5), TX(2593), Value(0.8)}; invoke(t218776, NM(210), SITE(140027), t218777, uint32_t(4)); }); });
(void)({ const Value t218778 = P16_93965; ({ const Value t218779[] = {({ const Value t218780[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_4254, undefined, t218780, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t218778, NM(208), SITE(140028), t218779, uint32_t(2)); }); });
(void)({ const Value t218781 = P16_93965; ({ const Value t218782[] = {({ const Value t218783[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_4254, undefined, t218783, uint32_t(5)); }), Value(0.5), TX(2620), Value(0.5)}; invoke(t218781, NM(210), SITE(140029), t218782, uint32_t(4)); }); });
(void)({ const Value t218784 = P16_93965; ({ const Value t218785[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t218784, NM(635), SITE(140030), t218785, uint32_t(4)); }); });
(void)({ const Value t218786 = P16_93965; ({ const Value t218787[] = {TX(47), TX(11569), listed({Value(186.0), Value(26.0), Value(34.0)})}; invoke(t218786, NM(292), SITE(140031), t218787, uint32_t(3)); }); });
(void)({ const Value t218788 = P16_93965; ({ const Value t218789[] = {TX(47), TX(11570), listed({Value(174.0), Value(24.0), Value(32.0)})}; invoke(t218788, NM(292), SITE(140032), t218789, uint32_t(3)); }); });
(void)({ const Value t218790 = P16_93965; ({ const Value t218791[] = {TX(1954), TX(11571), listed({Value(206.0), Value(108.0), Value(26.0)})}; invoke(t218790, NM(292), SITE(140033), t218791, uint32_t(3)); }); });
(void)({ const Value t218792 = P16_93965; ({ const Value t218793[] = {TX(2612), TX(11572), listed({Value(150.0), Value(144.0), Value(136.0)})}; invoke(t218792, NM(292), SITE(140034), t218793, uint32_t(3)); }); });
(void)({ const Value t218794 = P16_93965; ({ const Value t218795[] = {TX(11573), Value(0.5), TX(2636), Value(0.7)}; invoke(t218794, NM(574), SITE(140035), t218795, uint32_t(4)); }); });
for (Walk t218796(listed({Value(71.6), Value(73.5), Value(75.4)})); t218796.next();) { Value y_93970 = t218796.now();
(void)({ const Value t218797 = P16_93965; ({ const Value t218798[] = {glue({TX(11574), y_93970, TX(259), Value((less(y_93970, Value(75.0), 1) ? 72.0 : 73.4)), TX(1), y_93970}), Value(0.22), TX(9022), Value(0.55)}; invoke(t218797, NM(574), SITE(140036), t218798, uint32_t(4)); }); });
}
{ double x_93971 = 35.0;
for (; (x_93971 < 74.0); (void)(x_93971 = (x_93971 + 2.2))) {
(void)({ const Value t218800 = P16_93965; ({ const Value t218801[] = {glue({TX(278), Value(x_93971), TX(11575)}), Value(0.2), TX(2593), Value(0.28)}; invoke(t218800, NM(574), SITE(140037), t218801, uint32_t(4)); }); });
} }
(void)({ const Value t218802 = P16_93965; ({ const Value t218803[] = {TX(11576), Value(0.45), TX(2593), Value(0.55)}; invoke(t218802, NM(210), SITE(140038), t218803, uint32_t(4)); }); });
Value S37_93969 = TX(11577);
(void)({ const Value t218804 = P16_93965; ({ const Value t218805[] = {S37_93969, TX(2598)}; invoke(t218804, NM(208), SITE(140039), t218805, uint32_t(2)); }); });
(void)({ const Value t218806 = P16_93965; ({ const Value t218807[] = {S37_93969, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(260), Value(0.55)}), listed({Value(0.5), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t218806, NM(271), SITE(140040), t218807, uint32_t(4)); }); });
(void)({ const Value t218808 = P16_93965; ({ const Value t218809[] = {TX(11578), Value(0.5), TX(260), Value(0.8)}; invoke(t218808, NM(210), SITE(140041), t218809, uint32_t(4)); }); });
(void)({ const Value t218810 = P16_93965; ({ const Value t218811[] = {TX(11579), Value(0.5), TX(260), Value(0.8)}; invoke(t218810, NM(210), SITE(140042), t218811, uint32_t(4)); }); });
(void)({ const Value t218812 = P16_93965; ({ const Value t218813[] = {S37_93969, Value(0.4), TX(2593), Value(0.7)}; invoke(t218812, NM(210), SITE(140043), t218813, uint32_t(4)); }); });
return undefined;
}
// bonnet 131679
Value w15966(const Call& c) { (void)c;     Value P16_94291 = c[0]; 
Value d_94292 = TX(11976);
(void)({ const Value t220838 = P16_94291; ({ const Value t220839[] = {d_94292, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.7), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t220838, NM(271), SITE(140832), t220839, uint32_t(4)); }); });
(void)({ const Value t220840 = P16_94291; ({ const Value t220841[] = {TX(11977), Value(0.8), TX(260), Value(0.9)}; invoke(t220840, NM(210), SITE(140833), t220841, uint32_t(4)); }); });
(void)({ const Value t220842 = P16_94291; ({ const Value t220843[] = {TX(11978), Value(0.8), TX(260), Value(0.9)}; invoke(t220842, NM(210), SITE(140834), t220843, uint32_t(4)); }); });
return undefined;
}
// box10 131694
Value f15968(double x02_94298, double x12_94299, double y02_94300, double y12_94301, Value P16_94293) { Globals& G = *now_; 
return ({ const Value t220872 = P16_94293; ({ const Value t220873[] = {({ const Value t220874[] = {Value(x02_94298), Value(y02_94300), Value((x12_94299 - x02_94298)), Value((y12_94301 - y02_94300)), Value(0.6)}; call(G.rr_4285, undefined, t220874, uint32_t(5)); }), Value(0.35), TX(260), Value(0.8)}; invoke(t220872, NM(210), SITE(140844), t220873, uint32_t(4)); }); });
}
// bonnet 135302
Value w16098(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95215 = c[0]; 
Value d_95216 = ({ const Value t227253[] = {TX(13223)}; call(G.shut_4202, undefined, t227253, uint32_t(1)); });
(void)({ const Value t227254 = P16_95215; ({ const Value t227255[] = {d_95216}; invoke(t227254, NM(208), SITE(143246), t227255, uint32_t(1)); }); });
(void)({ const Value t227256 = P16_95215; ({ const Value t227257[] = {d_95216, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.55), TX(307), Value(0.06)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t227256, NM(271), SITE(143247), t227257, uint32_t(4)); }); });
(void)({ const Value t227258 = P16_95215; ({ const Value t227259[] = {({ const Value t227260[] = {TX(13224)}; call(G.run4_4203, undefined, t227260, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.6)}; invoke(t227258, NM(210), SITE(143248), t227259, uint32_t(4)); }); });
(void)({ const Value t227261 = P16_95215; ({ const Value t227262[] = {({ const Value t227263[] = {TX(13225)}; call(G.run4_4203, undefined, t227263, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.6)}; invoke(t227261, NM(210), SITE(143249), t227262, uint32_t(4)); }); });
return undefined;
}
// function 136238
Value w16146(const Call& c) { (void)c;     Value q2_95522 = c[0]; 
return element(q2_95522, 0.0);
}
// q2 136564
Value f16194(Value d_95773, Value c2_95774, Value a2_95775, Value P16_95761) { 
return ({ const Value t229596 = P16_95761; ({ const Value t229597[] = {d_95773, c2_95774, a2_95775}; invoke(t229596, NM(135), SITE(143965), t229597, uint32_t(3)); }); });
}
// get 137331
Value w16311(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_96231 = c[0]; 
return ({ const Value t230517 = get(self, NM(150), SITE(144601)); ({ const Value t230518[] = {id_96231}; invoke(t230517, NM(203), SITE(144602), t230518, uint32_t(1)); }); });
}
// stopsItself 137642
Value w16340(const Call& c) { (void)c;     Value v_96317 = c[0]; Value left_96318 = c[1]; Value since2_96319 = c[2]; Value foot8_96320 = c[3]; Value way3_96321 = c[4]; 
return Value(((less(v_96317, Value(0.1), 3) && (less(left_96318, Value((({ double t230838 = (num(({ const Value t230837[] = {v_96317}; call(way3_96321, undefined, t230837, uint32_t(1)); })) * 1.08); (t230838 + (0.3 * num(v_96317))); }) + 4.0)), 0) || (less(since2_96319, Value(1.0), 1) && less(foot8_96320, Value(0.2), 0)))) ? 1.0 : 0.0));
}
// function 137643
Value w16342(const Call& c) { (void)c;     Value q2_96323 = c[0]; 
return Value(less(element(q2_96323, 3.0), Value(0.0), 3));
}
// one8 139074
Value w16458(const Call& c) { Globals& G = *now_; (void)c;     Value f3_97099 = c[0]; 
double v_97100 = Jround((128.0 * num(f3_97099)));
(void)({ const Value t232676 = G.dv2_4490; ({ const Value t232677[] = {Value(0.0), Value(v_97100)}; invoke(t232676, NM(3204), SITE(146412), t232677, uint32_t(2)); }); });
(void)({ const Value t232678 = G.dv2_4490; ({ const Value t232679[] = {Value(1.0), Value(v_97100)}; invoke(t232678, NM(3204), SITE(146413), t232679, uint32_t(2)); }); });
(void)({ const Value t232680 = G.dv2_4490; ({ const Value t232681[] = {Value(2.0), Value(v_97100)}; invoke(t232680, NM(3204), SITE(146414), t232681, uint32_t(2)); }); });
(void)({ const Value t232682 = G.dv2_4490; ({ const Value t232683[] = {Value(3.0), Value(250.0)}; invoke(t232682, NM(3204), SITE(146415), t232683, uint32_t(2)); }); });
return ({ const Value t232684 = G.dv2_4490; ({ const Value t232685[] = {Value(0.0), Value(true)}; invoke(t232684, NM(3205), SITE(146416), t232685, uint32_t(2)); }); });
}
// n3 139405
double f16469(double q2_97154, Value time_97133) { 
return ({ double t232910 = (std::sin((num(time_97133) * q2_97154)) * 0.6); (t232910 + (std::sin((((num(time_97133) * q2_97154) * 1.73) + 1.1)) * 0.4)); });
}
// ball 139711
Value w16504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97386 = c[0]; Value y_97387 = c[1]; Value z_97388 = c[2]; Value r_97389 = c[3]; Value c2_97390 = c[4]; Value a2_97391 = c[5]; 
Value A3_97392 = get(self, NM(1428), SITE(147222)); Value e_97393 = get(A3_97392, NM(957), SITE(147223)); Value l_97394 = get(self, NM(134), SITE(147224));
if ((less(a2_97391, Value(0.012), 0) || ({ Value t233496 = add(get(self, NM(153), SITE(147225)), Value(54.0)); less(t233496, lengthOf(l_97394, SITE(147226)), 1); }))) {
return undefined;
}
(void)(x_97386 = Value(({ Value t233497 = x_97386; (num(t233497) - num(element(e_97393, 0.0))); })));
(void)(y_97387 = Value(({ Value t233498 = y_97387; (num(t233498) - num(element(e_97393, 1.0))); })));
(void)(z_97388 = Value(({ Value t233499 = z_97388; (num(t233499) - num(element(e_97393, 2.0))); })));
double deep4_97395 = ({ double t233502 = ({ Value t233500 = x_97386; (num(t233500) * num(element(get(A3_97392, NM(1735), SITE(147227)), 0.0))); }); (t233502 + ({ Value t233501 = z_97388; (num(t233501) * num(element(get(A3_97392, NM(1735), SITE(147228)), 2.0))); })); });
if ((deep4_97395 < 0.4)) {
return undefined;
}
(void)(a2_97391 = Value(({ Value t233504 = a2_97391; (num(t233504) * num(({ const Value t233503[] = {Value(((deep4_97395 - 0.6) / 2.4))}; call(G.clamp4_256, undefined, t233503, uint32_t(1)); }))); })));
Value X_97396 = get(A3_97392, NM(1510), SITE(147229));
Value j_97397 = get(self, NM(153), SITE(147230));
for (Walk t233505(G.CORN_4540); t233505.next();) { const Value t233506 = listOf(t233505.now()); Value u_97398 = element(t233506, 0.0); Value v_97399 = element(t233506, 1.0);
{
(void)({ double t233510 = ({ const double t233508 = num(j_97397); j_97397 = Value((t233508 + 1.0)); t233508; }); ({ const Value t233509 = ({ Value t233507 = x_97386; add(t233507, Value(((num(element(X_97396, 0.0)) * num(u_97398)) * num(r_97389)))); }); put(l_97394, Value(t233510), t233509); t233509; }); });
(void)({ double t233514 = ({ const double t233512 = num(j_97397); j_97397 = Value((t233512 + 1.0)); t233512; }); ({ const Value t233513 = ({ Value t233511 = y_97387; add(t233511, Value((num(v_97399) * num(r_97389)))); }); put(l_97394, Value(t233514), t233513); t233513; }); });
(void)({ double t233518 = ({ const double t233516 = num(j_97397); j_97397 = Value((t233516 + 1.0)); t233516; }); ({ const Value t233517 = ({ Value t233515 = z_97388; add(t233515, Value(((num(element(X_97396, 2.0)) * num(u_97398)) * num(r_97389)))); }); put(l_97394, Value(t233518), t233517); t233517; }); });
(void)({ const Value t233520 = u_97398; put(l_97394, Value(({ const double t233519 = num(j_97397); j_97397 = Value((t233519 + 1.0)); t233519; })), t233520); t233520; });
(void)({ const Value t233522 = v_97399; put(l_97394, Value(({ const double t233521 = num(j_97397); j_97397 = Value((t233521 + 1.0)); t233521; })), t233522); t233522; });
(void)({ double t233525 = ({ const double t233523 = num(j_97397); j_97397 = Value((t233523 + 1.0)); t233523; }); ({ const double t233524 = (num(element(c2_97390, 0.0)) / 255.0); put(l_97394, Value(t233525), Value(t233524)); t233524; }); });
(void)({ double t233528 = ({ const double t233526 = num(j_97397); j_97397 = Value((t233526 + 1.0)); t233526; }); ({ const double t233527 = (num(element(c2_97390, 1.0)) / 255.0); put(l_97394, Value(t233528), Value(t233527)); t233527; }); });
(void)({ double t233531 = ({ const double t233529 = num(j_97397); j_97397 = Value((t233529 + 1.0)); t233529; }); ({ const double t233530 = (num(element(c2_97390, 2.0)) / 255.0); put(l_97394, Value(t233531), Value(t233530)); t233530; }); });
(void)({ double t233534 = ({ const double t233532 = num(j_97397); j_97397 = Value((t233532 + 1.0)); t233532; }); ({ const Value t233533 = a2_97391; put(l_97394, Value(t233534), t233533); t233533; }); });
}
}
(void)({ const Value t233535 = j_97397; set(self, NM(153), t233535, SITE(147231)); t233535; });
return undefined;
}
// shade 141181
Value w16640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_98183 = c[0]; Value turn6_98184 = c[1]; Value sh3_98185 = c[2]; Value k_98186 = c[3]; 
Value gl_98187 = get(self, NM(344), SITE(149142)); Value g_98188 = get(gl_98187, NM(271), SITE(149143)); Value l_98189 = get(self, NM(3420), SITE(149144)); double X_98190 = (num(get(sh3_98185, NM(4), SITE(149145))) * 0.66); double Z6_98191 = (num(get(sh3_98185, NM(59), SITE(149146))) * 0.56); Value C6_98192 = listed({Value(0.02), Value(0.022), Value(0.025), k_98186});
double j_98193 = 0.0;
for (Walk t235748(G.CORN2_4581); t235748.next();) { const Value t235749 = listOf(t235748.now()); Value u_98194 = element(t235749, 0.0); Value v_98195 = element(t235749, 1.0);
for (Walk t235750(listed({Value(0.0)})); t235750.next();) { Value q2_98196 = t235750.now();
{
double x_98197 = (num(u_98194) * X_98190); Value z_98198 = ({ double t235752 = (num(v_98195) * Z6_98191); add(Value(t235752), (less(v_98195, Value(0.0), 1) ? ({ const Value t235751 = get(sh3_98185, NM(669), SITE(149147)); truthy(t235751) ? t235751 : Value(0.0); }) : Value(0.0))); });
(void)({ q2_98196; undefined; });
(void)({ double t235757 = ({ const double t235755 = j_98193; j_98193 = (t235755 + 1.0); t235755; }); ({ const Value t235756 = ({ Value t235754 = ({ Value t235753 = element(at15_98183, 0.0); add(t235753, Value((num(element(turn6_98184, 0.0)) * x_98197))); }); add(t235754, Value((num(element(turn6_98184, 8.0)) * num(z_98198)))); }); put(l_98189, Value(t235757), t235756); t235756; }); });
(void)({ double t235762 = ({ const double t235760 = j_98193; j_98193 = (t235760 + 1.0); t235760; }); ({ const Value t235761 = ({ Value t235759 = ({ Value t235758 = add(element(at15_98183, 1.0), Value(0.03)); add(t235758, Value((num(element(turn6_98184, 1.0)) * x_98197))); }); add(t235759, Value((num(element(turn6_98184, 9.0)) * num(z_98198)))); }); put(l_98189, Value(t235762), t235761); t235761; }); });
(void)({ double t235767 = ({ const double t235765 = j_98193; j_98193 = (t235765 + 1.0); t235765; }); ({ const Value t235766 = ({ Value t235764 = ({ Value t235763 = element(at15_98183, 2.0); add(t235763, Value((num(element(turn6_98184, 2.0)) * x_98197))); }); add(t235764, Value((num(element(turn6_98184, 10.0)) * num(z_98198)))); }); put(l_98189, Value(t235767), t235766); t235766; }); });
(void)({ const Value t235769 = u_98194; put(l_98189, Value(({ const double t235768 = j_98193; j_98193 = (t235768 + 1.0); t235768; })), t235769); t235769; });
(void)({ const Value t235771 = v_98195; put(l_98189, Value(({ const double t235770 = j_98193; j_98193 = (t235770 + 1.0); t235770; })), t235771); t235771; });
for (Walk t235772(C6_98192); t235772.next();) { Value c2_98199 = t235772.now();
(void)({ const Value t235774 = c2_98199; put(l_98189, Value(({ const double t235773 = j_98193; j_98193 = (t235773 + 1.0); t235773; })), t235774); t235774; });
}
}
}
}
(void)({ const Value t235775 = g_98188; ({ const Value t235776[] = {Value(false)}; invoke(t235775, NM(1740), SITE(149148), t235776, uint32_t(1)); }); });
(void)({ const Value t235777 = gl_98187; ({ const Value t235778[] = {TX(2469)}; invoke(t235777, NM(763), SITE(149149), t235778, uint32_t(1)); }); });
(void)({ const Value t235779 = g_98188; ({ const Value t235780[] = {element(get(get(get(get(gl_98187, NM(259), SITE(149150)), NM(576), SITE(149151)), NM(573), SITE(149152)), NM(54), SITE(149153)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t235779, NM(1741), SITE(149154), t235780, uint32_t(4)); }); });
(void)({ const Value t235781 = gl_98187; ({ const Value t235782[] = {TX(2469), l_98189, Value(j_98193)}; invoke(t235781, NM(945), SITE(149155), t235782, uint32_t(3)); }); });
(void)({ const Value t235783 = gl_98187; ({ const Value t235784[] = {TX(2469), l_98189, Value(j_98193)}; invoke(t235783, NM(945), SITE(149156), t235784, uint32_t(3)); }); });
(void)({ const Value t235785 = g_98188; ({ const Value t235786[] = {Value(true)}; invoke(t235785, NM(1740), SITE(149157), t235786, uint32_t(1)); }); });
return undefined;
}
// wheelAt 143193
Value w16818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_98900 = c[0]; 
Value C6_98901 = get(element(G.ENDS2_4389, i_98900), NM(1491), SITE(150527)); Value w_98902 = get(C6_98901, NM(723), SITE(150528));
if (truthy(get(element(G.ENDS2_4389, i_98900), NM(577), SITE(150529)))) {
return get(w_98902, NM(8), SITE(150530));
}
Value D10_98903 = ({ const Value t238376[] = {i_98900, C6_98901}; call(G.chief_228, undefined, t238376, uint32_t(2)); });
if (truthy(get(D10_98903, NM(723), SITE(150531)))) {
return Value(({ Value t238379 = get(w_98902, NM(8), SITE(150532)); Jmin(num(t238379), num(({ const Value t238377[] = {i_98900, get(w_98902, NM(7), SITE(150533)), add(get(w_98902, NM(165), SITE(150534)), Value(1.4)), ({ const Value t238378 = get(w_98902, NM(1168), SITE(150535)); truthy(t238378) ? t238378 : Value(1.0); })}; call(G.under_226, undefined, t238377, uint32_t(4)); }))); }));
}
double off3_98904 = std::fabs(({ Value t238380 = get(D10_98903, NM(7), SITE(150536)); (num(t238380) - num(get(w_98902, NM(7), SITE(150537)))); })); double dip2_98905 = ({ Value t238382 = get(w_98902, NM(165), SITE(150538)); (num(t238382) - std::sqrt(Jmax(0.0, (({ Value t238381 = get(w_98902, NM(165), SITE(150539)); (num(t238381) * num(get(w_98902, NM(165), SITE(150540)))); }) - (off3_98904 * off3_98904))))); });
return Value(({ Value t238389 = get(w_98902, NM(8), SITE(150541)); Value t238390 = ({ const Value t238383[] = {i_98900, get(w_98902, NM(7), SITE(150542)), add(get(w_98902, NM(165), SITE(150543)), Value(1.4)), ({ const Value t238384 = get(w_98902, NM(1168), SITE(150544)); truthy(t238384) ? t238384 : Value(1.0); })}; call(G.under_226, undefined, t238383, uint32_t(4)); }); Jmin(Jmin(num(t238389), num(t238390)), num((less(Value(off3_98904), get(w_98902, NM(165), SITE(150550)), 0) ? Value(({ double t238388 = ({ Value t238385 = get(D10_98903, NM(8), SITE(150545)); (num(t238385) - (num(get(D10_98903, NM(165), SITE(150546))) * 1.12)); }); (t238388 + ({ double t238387 = (dip2_98905 - num(get(w_98902, NM(165), SITE(150547)))); (t238387 * num(({ const Value t238386 = get(w_98902, NM(1168), SITE(150548)); truthy(t238386) ? t238386 : Value(1.0); }))); })); })) : get(w_98902, NM(8), SITE(150549))))); }));
}
// front 146485
Value w17047(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100262 = c[0]; Value v_100263 = c[1]; 
if ((!truthy(get(self, NM(454), SITE(153969))) || !truthy(get(self, NM(3238), SITE(153970))))) {
return undefined;
}
Value k_100264 = get(v_100263, NM(87), SITE(153971)); Value y_100265 = get(v_100263, NM(8), SITE(153972)); Value K_100266 = get(self, NM(1133), SITE(153973));
(void)({ const Value t242468 = x_100262; invoke(t242468, NM(35), SITE(153974), nullptr, uint32_t(0)); });
(void)({ const Value t242469 = TX(109); set(x_100262, NM(183), t242469, SITE(153975)); t242469; });
if (less(get(self, NM(1244), SITE(153976)), Value(0.02), 1)) {
(void)({ const Value t242470 = self; ({ const Value t242471[] = {x_100262, v_100263}; invoke(t242470, NM(3596), SITE(153977), t242471, uint32_t(2)); }); });
}
(void)({ const Value t242472 = self; ({ const Value t242473[] = {x_100262, v_100263, Value(1.0)}; invoke(t242472, NM(3033), SITE(153978), t242473, uint32_t(3)); }); });
{ double i_100267 = 0.0;
for (; ({ double t242475 = i_100267; less(Value(t242475), lengthOf(get(self, NM(168), SITE(153979)), SITE(153980)), 0); }); (i_100267 = (i_100267 + 1.0))) {
if (truthy(({ const Value t242480 = get(({ Value t242476 = get(self, NM(168), SITE(153981)); element(t242476, i_100267); }), NM(2540), SITE(153982)); !truthy(t242480) ? t242480 : ({ const Value t242477 = self; ({ const Value t242478[] = {({ Value t242479 = get(self, NM(168), SITE(153983)); element(t242479, i_100267); })}; invoke(t242477, NM(3597), SITE(153984), t242478, uint32_t(1)); }); }); }))) {
(void)({ const Value t242481 = self; ({ const Value t242482[] = {x_100262, v_100263, ({ Value t242483 = get(self, NM(168), SITE(153985)); element(t242483, i_100267); })}; invoke(t242481, NM(767), SITE(153986), t242482, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t242484 = less(get(self, NM(3535), SITE(153987)), Value(0.02), 1); !t242484 ? Value(t242484) : get(self, NM(1002), SITE(153988)); }))) {
(void)({ const Value t242485 = self; ({ const Value t242486[] = {x_100262, ({ const Value t242487 = v_100263; ({ const Value t242488[] = {get(self, NM(260), SITE(153989))}; invoke(t242487, NM(122), SITE(153990), t242488, uint32_t(1)); }); }), y_100265, k_100264}; invoke(t242485, NM(3598), SITE(153991), t242486, uint32_t(4)); }); });
}
{ double i_100268 = 0.0;
for (; ({ double t242490 = i_100268; less(Value(t242490), lengthOf(get(self, NM(168), SITE(153992)), SITE(153993)), 0); }); (i_100268 = (i_100268 + 1.0))) {
if (truthy(({ const Value t242495 = get(({ Value t242491 = get(self, NM(168), SITE(153994)); element(t242491, i_100268); }), NM(2540), SITE(153995)); !truthy(t242495) ? t242495 : Value(!truthy(({ const Value t242492 = self; ({ const Value t242493[] = {({ Value t242494 = get(self, NM(168), SITE(153996)); element(t242494, i_100268); })}; invoke(t242492, NM(3597), SITE(153997), t242493, uint32_t(1)); }); }))); }))) {
(void)({ const Value t242496 = self; ({ const Value t242497[] = {x_100262, v_100263, ({ Value t242498 = get(self, NM(168), SITE(153998)); element(t242498, i_100268); })}; invoke(t242496, NM(767), SITE(153999), t242497, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t242499 = get(self, NM(1727), SITE(154000)); !truthy(t242499) ? t242499 : get(self, NM(1449), SITE(154001)); }))) {
{
const Value t242500 = listOf(get(self, NM(1449), SITE(154002))); Value a2_100269 = element(t242500, 0.0); Value b_100270 = element(t242500, 1.0); Value c2_100271 = element(t242500, 2.0); Value d_100272 = element(t242500, 3.0); Value X_100273 = ({ const Value t242501 = v_100263; ({ const Value t242502[] = {a2_100269}; invoke(t242501, NM(122), SITE(154003), t242502, uint32_t(1)); }); }); double Y_100274 = (num(y_100265) - (num(b_100270) * num(k_100264))); Value U2_100275 = ({ const Value t242503 = v_100263; ({ const Value t242504[] = {c2_100271}; invoke(t242503, NM(122), SITE(154004), t242504, uint32_t(1)); }); }); double W9_100276 = (num(y_100265) - (num(d_100272) * num(k_100264))); double w_100277 = (0.2 * num(k_100264)); Value G17_100278 = ({ const Value t242505 = x_100262; ({ const Value t242506[] = {X_100273, Value(Y_100274), U2_100275, Value(W9_100276)}; invoke(t242505, NM(300), SITE(154005), t242506, uint32_t(4)); }); });
(void)({ const Value t242507 = G17_100278; ({ const Value t242508[] = {Value(0.0), TX(13917)}; invoke(t242507, NM(45), SITE(154006), t242508, uint32_t(2)); }); });
(void)({ const Value t242509 = G17_100278; ({ const Value t242510[] = {Value(1.0), TX(13918)}; invoke(t242509, NM(45), SITE(154007), t242510, uint32_t(2)); }); });
(void)({ const Value t242511 = G17_100278; set(x_100262, NM(27), t242511, SITE(154008)); t242511; });
(void)({ const Value t242512 = x_100262; invoke(t242512, NM(186), SITE(154009), nullptr, uint32_t(0)); });
(void)({ const Value t242513 = x_100262; ({ const Value t242514[] = {X_100273, Value((Y_100274 - (0.02 * num(k_100264))))}; invoke(t242513, NM(193), SITE(154010), t242514, uint32_t(2)); }); });
(void)({ const Value t242515 = x_100262; ({ const Value t242516[] = {U2_100275, Value((W9_100276 - w_100277))}; invoke(t242515, NM(192), SITE(154011), t242516, uint32_t(2)); }); });
(void)({ const Value t242517 = x_100262; ({ const Value t242518[] = {U2_100275, Value((W9_100276 + w_100277))}; invoke(t242517, NM(192), SITE(154012), t242518, uint32_t(2)); }); });
(void)({ const Value t242519 = x_100262; ({ const Value t242520[] = {X_100273, Value((Y_100274 + (0.02 * num(k_100264))))}; invoke(t242519, NM(192), SITE(154013), t242520, uint32_t(2)); }); });
(void)({ const Value t242521 = x_100262; invoke(t242521, NM(191), SITE(154014), nullptr, uint32_t(0)); });
(void)({ const Value t242522 = x_100262; invoke(t242522, NM(188), SITE(154015), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t242523 = self; ({ const Value t242524[] = {x_100262, v_100263}; invoke(t242523, NM(226), SITE(154016), t242524, uint32_t(2)); }); });
(void)({ const Value t242525 = self; ({ const Value t242526[] = {x_100262, v_100263}; invoke(t242525, NM(3454), SITE(154017), t242526, uint32_t(2)); }); });
(void)({ const Value t242527 = x_100262; invoke(t242527, NM(40), SITE(154018), nullptr, uint32_t(0)); });
return undefined;
}
// warm14 147315
Value w17101(const Call& c) { Globals& G = *now_; (void)c;     Value worker_100783 = c[0]; 
(void)({ const Value t243663 = G.GL2_4478; invoke(t243663, NM(542), SITE(155017), nullptr, uint32_t(0)); });
if (truthy(worker_100783)) {
(void)call(G.warm13_4419, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// draw 147421
Value w17117(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100804 = c[0]; Value box10_100805 = c[1]; Value st4_100806 = c[2]; Value q2_100807 = c[3]; Value flat11_100808 = c[4]; 
Value on13_100809 = ({ const bool t243753 = less(get(self, NM(87), SITE(155136)), Value(1.0), 3); !t243753 ? Value(t243753) : ({ const Value t243752 = self; invoke(t243752, NM(1448), SITE(155137), nullptr, uint32_t(0)); }); }); Value r_100810 = (truthy(on13_100809) ? ({ const Value t243754 = self; ({ const Value t243755[] = {x_100804, box10_100805, st4_100806, q2_100807}; invoke(t243754, NM(430), SITE(155138), t243755, uint32_t(4)); }); }) : null);
(void)({ const bool t243756 = !!truthy(r_100810); set(self, NM(713), Value(t243756), SITE(155139)); t243756; });
if (truthy(r_100810)) {
return r_100810;
}
Value f3_100811 = call(flat11_100808, undefined, nullptr, uint32_t(0));
if (!truthy(on13_100809)) {
(void)({ const Value t243757 = self; ({ const Value t243758[] = {x_100804, box10_100805, st4_100806, q2_100807}; invoke(t243757, NM(430), SITE(155140), t243758, uint32_t(4)); }); });
}
return f3_100811;
}
// function 150213
Value w17443(const Call& c) { Globals& G = *now_; (void)c;     Value e_101868 = c[0]; 
return Value(({ double t247833 = (({ double t247832 = ({ Value t247829 = ({ Value t247827 = ({ const Value t247824 = e_101868; ({ const Value t247825[] = {TX(1862)}; invoke(t247824, NM(54), SITE(159072), t247825, uint32_t(1)); }); }); add(t247827, Value((0.5 * num(({ const Value t247826[] = {e_101868, TX(6651), TX(6650), TX(14164)}; call(G.at13_4849, undefined, t247826, uint32_t(4)); }))))); }); (num(t247829) * num(({ Value t247828 = get(e_101868, NM(357), SITE(159073)); add(t247828, Value((0.7 * num(get(e_101868, NM(3775), SITE(159074)))))); }))); }); (t247832 * num(add(Value(0.15), ({ const Value t247830 = e_101868; ({ const Value t247831[] = {Value(335.0), Value(100.0)}; invoke(t247830, NM(427), SITE(159075), t247831, uint32_t(2)); }); })))); }) * 0.8); (t247833 * double(less(get(e_101868, NM(209), SITE(159076)), Value(1700.0), 0))); }));
}
// function 150223
Value w17452(const Call& c) { Globals& G = *now_; (void)c;     Value e_101877 = c[0]; 
return Value((({ Value t247895 = ({ const Value t247892[] = {e_101877, TX(2003), TX(2004), TX(6965)}; call(G.at13_4849, undefined, t247892, uint32_t(4)); }); (num(t247895) * num(({ const Value t247893 = e_101877; ({ const Value t247894[] = {Value(0.0), Value(5.0)}; invoke(t247893, NM(410), SITE(159108), t247894, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150243
Value w17470(const Call& c) { Globals& G = *now_; (void)c;     Value e_101895 = c[0]; 
return Value((({ double t248037 = ({ Value t248034 = ({ const Value t248031[] = {e_101895, TX(14176), TX(1863), TX(8632), TX(14178), TX(4266), TX(6963)}; call(G.at13_4849, undefined, t248031, uint32_t(7)); }); (num(t248034) * num(({ const Value t248032 = e_101895; ({ const Value t248033[] = {Value(2.0), Value(8.0)}; invoke(t248032, NM(410), SITE(159180), t248033, uint32_t(2)); }); }))); }); (t248037 * num(add(Value(0.2), ({ const Value t248035 = e_101895; ({ const Value t248036[] = {Value(275.0), Value(140.0)}; invoke(t248035, NM(427), SITE(159181), t248036, uint32_t(2)); }); })))); }) * 0.5));
}
// function 150294
Value w17518(const Call& c) { (void)c;     Value e_101943 = c[0]; 
return Value((({ Value t248325 = ({ const Value t248321 = e_101943; ({ const Value t248322[] = {TX(3419), TX(84)}; invoke(t248321, NM(54), SITE(159316), t248322, uint32_t(2)); }); }); (num(t248325) * num(({ const Value t248323 = e_101943; ({ const Value t248324[] = {Value(0.0), Value(5.0)}; invoke(t248323, NM(410), SITE(159317), t248324, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150295
Value w17519(const Call& c) { Globals& G = *now_; (void)c;     Value e_101944 = c[0]; 
return Value(({ Value t248329 = ({ const Value t248326[] = {e_101944, TX(1183), TX(225), TX(8351)}; call(G.at13_4849, undefined, t248326, uint32_t(4)); }); (num(t248329) * num(({ const Value t248327 = e_101944; ({ const Value t248328[] = {Value((-1.0)), Value(5.0)}; invoke(t248327, NM(410), SITE(159318), t248328, uint32_t(2)); }); }))); }));
}
// function 150411
Value w17620(const Call& c) { Globals& G = *now_; (void)c;     Value e_102048 = c[0]; 
return Value(({ Value t249018 = get(e_102048, NM(998), SITE(159637)); (num(t249018) * num(({ const Value t249016 = ({ const Value t249015[] = {Value(14.5), Value(21.5)}; call(G.run6_4866, undefined, t249015, uint32_t(2)); }); ({ const Value t249017[] = {e_102048}; call(t249016, undefined, t249017, uint32_t(1)); }); }))); }));
}
// function 150559
Value w17715(const Call& c) { (void)c;     Value e_102148 = c[0]; 
return Value(({ double t249593 = ({ Value t249592 = ({ const Value t249588 = e_102148; ({ const Value t249589[] = {TX(8402), TX(232), TX(79), TX(3419), TX(84)}; invoke(t249588, NM(54), SITE(159935), t249589, uint32_t(5)); }); }); (num(t249592) * num(({ const Value t249590 = e_102148; ({ const Value t249591[] = {Value((-3.0)), Value(1.0)}; invoke(t249590, NM(410), SITE(159936), t249591, uint32_t(2)); }); }))); }); (t249593 * (truthy(get(e_102148, NM(1796), SITE(159937))) ? 0.5 : 1.4)); }));
}
// function 150582
Value w17736(const Call& c) { (void)c;     Value e_102169 = c[0]; 
return Value(({ double t249735 = ({ Value t249732 = ({ Value t249728 = ({ const Value t249724 = e_102169; ({ const Value t249725[] = {TX(1951), TX(1862), TX(84)}; invoke(t249724, NM(54), SITE(160013), t249725, uint32_t(3)); }); }); add(t249728, Value((0.4 * num(({ const Value t249726 = e_102169; ({ const Value t249727[] = {TX(3419)}; invoke(t249726, NM(54), SITE(160014), t249727, uint32_t(1)); }); }))))); }); (num(t249732) * ({ double t249731 = ({ double t249730 = ({ double t249729 = (num(get(e_102169, NM(357), SITE(160015))) * 0.9); (t249729 + (num(get(e_102169, NM(3775), SITE(160016))) * 1.4)); }); (t249730 + (num(get(e_102169, NM(3774), SITE(160017))) * 1.2)); }); (t249731 + (0.12 * num(get(e_102169, NM(298), SITE(160018))))); })); }); (t249735 * num(add(({ const Value t249733 = e_102169; ({ const Value t249734[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t249733, NM(427), SITE(160019), t249734, uint32_t(3)); }); }), Value(0.22)))); }));
}
// function 150598
Value w17751(const Call& c) { (void)c;     Value e_102184 = c[0]; 
return Value((({ Value t249833 = ({ Value t249830 = ({ Value t249829 = get(e_102184, NM(357), SITE(160068)); add(t249829, Value((0.5 * num(get(e_102184, NM(3775), SITE(160069)))))); }); add(t249830, Value((0.5 * num(get(e_102184, NM(3774), SITE(160070)))))); }); (num(t249833) * num(({ const Value t249831 = e_102184; ({ const Value t249832[] = {TX(14175)}; invoke(t249831, NM(54), SITE(160071), t249832, uint32_t(1)); }); }))); }) * 0.8));
}
// home 150721
Value w17796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_102256 = c[0]; 
return ({ const Value t250243 = get(self, NM(125), SITE(160341)); ({ const Value t250244[] = {Value(function(w17797, "", 1, {r_102256, self}, 2))}; invoke(t250243, NM(386), SITE(160342), t250244, uint32_t(1)); }); });
}
// function 150987
Value w17830(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_102394 = c[0]; 
return ({ const Value t250800 = element(element(G.VOX_4875, v2_102394), 0.0); ({ const Value t250801[] = {get(get(self, NM(252), SITE(160883)), NM(79), SITE(160884))}; invoke(t250800, NM(311), SITE(160885), t250801, uint32_t(1)); }); });
}
// function 150988
Value w17831(const Call& c) { (void)c;   const Value v_102392 = c.fn->held_()[0];  Value r_102395 = c[0]; 
return Value(equal(get(r_102395, NM(194), SITE(160886)), v_102392));
}
// function 152681
Value w18013(const Call& c) { (void)c;     Value w_103131 = c[0]; 
return Value(!equal(w_103131, TX(1867)));
}
// open11 152770
static Sleeper g18030(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[3]; const Value take3_103167 = c.fn->held_()[0]; const Value on13_103163 = c.fn->held_()[1]; const Value more8_103166 = c.fn->held_()[2]; Value who3_103187 = c[0]; Value name_103188 = c[1]; 
Value j_103189 = (co_await Wait{({ const Value t253532[] = {f18027(add(name_103188, TX(14282)))}; call(global(NM(1247), SITE(163478)), undefined, t253532, uint32_t(1)); })});
if (!truthy(get(j_103189, NM(1254), SITE(163479)))) {
co_return undefined;
}
Value d_103190 = (co_await Wait{({ const Value t253533 = j_103189; invoke(t253533, NM(1255), SITE(163480), nullptr, uint32_t(0)); })}); Value files_103191 = ({ const Value t253534 = get(d_103190, NM(719), SITE(163481)); truthy(t253534) ? t253534 : listed({add(name_103188, TX(14158))}); }); Value all6_103192 = ({ const Value t253535 = global(NM(51), SITE(163482)); ({ const Value t253536[] = {({ const Value t253537 = get(d_103190, NM(3688), SITE(163483)); truthy(t253537) ? t253537 : d_103190; })}; invoke(t253535, NM(52), SITE(163484), t253536, uint32_t(1)); }); });
for (Walk t253538(all6_103192); t253538.next();) { const Value t253539 = listOf(t253538.now()); Value id_103196 = element(t253539, 0.0); Value c2_103197 = element(t253539, 1.0);
(void)({ const Value t253547 = ({ const Value t253541 = get(self, NM(305), SITE(163485)); const Value t253542 = add(who3_103187, ({ const Value t253543 = id_103196; ({ const Value t253544[] = {Value(0.0), ({ const Value t253545 = id_103196; ({ const Value t253546[] = {TX(2888)}; invoke(t253545, NM(586), SITE(163486), t253546, uint32_t(1)); }); })}; invoke(t253543, NM(237), SITE(163487), t253544, uint32_t(2)); }); })); Value t253540 = element(t253541, t253542); if (!truthy(t253540)) { t253540 = Value(array()); put(t253541, t253542, t253540); } t253540; }); ({ const Value t253548[] = {({ const Value t253549 = element(c2_103197, 4.0); !t253549.none() ? t253549 : Value(0.2); })}; invoke(t253547, NM(2), SITE(163488), t253548, uint32_t(1)); }); });
}
(void)(co_await Wait{({ const Value t253550[] = {who3_103187, element(files_103191, 0.0), f18031(Value(0.0), all6_103192), ({ const Value t253551 = get(d_103190, NM(1629), SITE(163489)); truthy(t253551) ? t253551 : Value(24000.0); })}; call(take3_103167, undefined, t253550, uint32_t(4)); })});
for (Walk t253552(({ const Value t253553 = get(d_103190, NM(1745), SITE(163490)); truthy(t253553) ? t253553 : Value(array()); })); t253552.next();) { Value n3_103198 = t253552.now();
if (truthy(call(on13_103163, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t253556 = ({ const Value t253554[] = {who3_103187, element(files_103191, n3_103198), f18031(n3_103198, all6_103192), ({ const Value t253555 = get(d_103190, NM(1629), SITE(163491)); truthy(t253555) ? t253555 : Value(24000.0); })}; call(take3_103167, undefined, t253554, uint32_t(4)); }); ({ const Value t253557[] = {Value(function(w18033, "", 1, {files_103191, n3_103198}, 2))}; invoke(t253556, NM(2668), SITE(163492), t253557, uint32_t(1)); }); })});
}
}
(void)({ const Value t253560 = ({ const Value t253558 = files_103191; ({ const Value t253559[] = {Value(1.0)}; invoke(t253558, NM(237), SITE(163493), t253559, uint32_t(1)); }); }); ({ const Value t253561[] = {Value(function(w18034, "", 2, {d_103190, more8_103166, who3_103187, all6_103192}, 2))}; invoke(t253560, NM(21), SITE(163494), t253561, uint32_t(1)); }); });
co_return undefined;
}
Value w18030(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18030(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 152850
Value w18053(const Call& c) { (void)c;   Box* g_103248 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_103266 = c[0]; 
return Value(({ Value t253733 = get(c3_103266, NM(65), SITE(163598)); equal(t253733, g_103248->v); }));
}
// function 152911
Value w18074(const Call& c) { (void)c;   const Value N8_103296 = c.fn->held_()[0]; Box* who3_103294 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value c2_103307 = c[0]; 
return Value(!truthy(element(element(N8_103296, who3_103294->v), c2_103307)));
}
// paint 154170
Value w18183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103861 = c[0]; Value light5_103862 = c[1]; 
Value x_103863 = ({ const Value t255519 = get(self, NM(78), SITE(165068)); invoke(t255519, NM(1227), SITE(165069), nullptr, uint32_t(0)); });
if ((!truthy(x_103863) || ({ Value t255520 = get(self, NM(148), SITE(165070)); equal(t255520, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t255521 = get(self, NM(78), SITE(165071)); needObject(t255521); Value w_103864 = get(t255521, NM(4), SITE(165072)); Value h4_103865 = get(t255521, NM(209), SITE(165073)); Value v_103866 = get(self, NM(194), SITE(165074));
(void)({ const Value t255522 = self; ({ const Value t255523[] = {w_103864, h4_103865}; invoke(t255522, NM(479), SITE(165075), t255523, uint32_t(2)); }); });
Value s2_103867 = get(self, NM(78), SITE(165076)); Value F7_103868 = (equal(get(x_103863, NM(344), SITE(165078)), Value(true)) ? get(x_103863, NM(317), SITE(165077)) : null); double PW2_103869 = Jround(({ Value t255524 = get(s2_103867, NM(4), SITE(165079)); (num(t255524) * num(get(s2_103867, NM(253), SITE(165080)))); })); double PH2_103870 = Jround(({ Value t255525 = get(s2_103867, NM(209), SITE(165081)); (num(t255525) * num(get(s2_103867, NM(253), SITE(165082)))); })); Value fresh4_103871 = ({ const Value t255528 = ({ const Value t255527 = ({ const Value t255526 = get(s2_103867, NM(2432), SITE(165083)); truthy(t255526) ? t255526 : Value(!truthy(get(self, NM(2492), SITE(165084)))); }); truthy(t255527) ? t255527 : Value(!equal(get(get(self, NM(2492), SITE(165085)), NM(29), SITE(165086)), Value(PW2_103869))); }); truthy(t255528) ? t255528 : Value(!equal(get(get(self, NM(2492), SITE(165087)), NM(42), SITE(165088)), Value(PH2_103870))); });
if (truthy(fresh4_103871)) {
{
(void)({ const bool t255529 = false; set(s2_103867, NM(2432), Value(t255529), SITE(165089)); t255529; });
(void)({ const Value t255532 = ({ const Value t255530 = global(NM(5), SITE(165090)); ({ const Value t255531[] = {TX(19)}; invoke(t255530, NM(41), SITE(165091), t255531, uint32_t(1)); }); }); set(self, NM(2492), t255532, SITE(165092)); t255532; });
(void)({ const double t255533 = PW2_103869; set(get(self, NM(2492), SITE(165093)), NM(29), Value(t255533), SITE(165094)); t255533; });
(void)({ const double t255534 = PH2_103870; set(get(self, NM(2492), SITE(165095)), NM(42), Value(t255534), SITE(165096)); t255534; });
Value b_103877 = ({ const Value t255535 = get(self, NM(2492), SITE(165097)); ({ const Value t255536[] = {TX(20)}; invoke(t255535, NM(43), SITE(165098), t255536, uint32_t(1)); }); });
(void)({ const Value t255537 = b_103877; ({ const Value t255538[] = {get(s2_103867, NM(253), SITE(165099)), Value(0.0), Value(0.0), get(s2_103867, NM(253), SITE(165100)), Value(0.0), Value(0.0)}; invoke(t255537, NM(572), SITE(165101), t255538, uint32_t(6)); }); });
(void)({ const Value t255539 = self; ({ const Value t255540[] = {b_103877, w_103864, h4_103865}; invoke(t255539, NM(451), SITE(165102), t255540, uint32_t(3)); }); });
(void)({ const double t255541 = 0.0; set(self, NM(2787), Value(t255541), SITE(165103)); t255541; });
}
}
if (truthy(({ const bool t255548 = (({ Value t255542 = get(self, NM(161), SITE(165104)); less(t255542, get(self, NM(2787), SITE(165105)), 3); }) || ({ Value t255543 = get(self, NM(2787), SITE(165106)); less(t255543, add(get(self, NM(161), SITE(165107)), Value(1.0)), 1); })); t255548 ? Value(t255548) : ({ const Value t255547 = F7_103868; !truthy(t255547) ? t255547 : Value(({ Value t255546 = ({ const Value t255544 = get(F7_103868, NM(1361), SITE(165108)); ({ const Value t255545[] = {get(self, NM(2492), SITE(165109))}; invoke(t255544, NM(203), SITE(165110), t255545, uint32_t(1)); }); }); !equal(t255546, get(self, NM(1446), SITE(165111))); })); }); }))) {
{
(void)({ const Value t255549 = add(get(self, NM(161), SITE(165112)), Value(0.08)); set(self, NM(2787), t255549, SITE(165113)); t255549; });
if (truthy(F7_103868)) {
(void)({ const Value t255550 = self; ({ const Value t255551[] = {F7_103868, t_103861}; invoke(t255550, NM(2751), SITE(165114), t255551, uint32_t(2)); }); });
} else {
(void)({ const Value t255552 = self; ({ Arr* t255553 = array(3); t255553->push(({ const Value t255554 = get(self, NM(2492), SITE(165115)); ({ const Value t255555[] = {TX(20)}; invoke(t255554, NM(43), SITE(165116), t255555, uint32_t(1)); }); })); t255553->push(t_103861); spread(t255553, get(self, NM(372), SITE(165117))); const Value t255553r = invoke(t255552, NM(2035), SITE(165118), t255553->a, uint32_t(t255553->n)); keep(t255553); t255553r; }); });
}
}
}
(void)({ const Value t255556 = x_103863; invoke(t255556, NM(35), SITE(165119), nullptr, uint32_t(0)); });
(void)({ const Value t255557 = x_103863; ({ const Value t255558[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t255557, NM(572), SITE(165120), t255558, uint32_t(6)); }); });
(void)({ const Value t255559 = x_103863; ({ const Value t255560[] = {get(self, NM(2492), SITE(165121)), Value(0.0), Value(0.0)}; invoke(t255559, NM(47), SITE(165122), t255560, uint32_t(3)); }); });
(void)({ const Value t255561 = x_103863; invoke(t255561, NM(40), SITE(165123), nullptr, uint32_t(0)); });
(void)({ const Value t255562 = self; ({ const Value t255563[] = {x_103863}; invoke(t255562, NM(2079), SITE(165124), t255563, uint32_t(1)); }); });
(void)({ const Value t255564 = self; ({ const Value t255565[] = {x_103863}; invoke(t255564, NM(3186), SITE(165125), t255565, uint32_t(1)); }); });
Value A3_103872 = ({ Value t255566 = G.ART_990; element(t255566, get(self, NM(148), SITE(165126))); }); Value X_103873 = get(v_103866, NM(122), SITE(165127)); bool bike2_103874 = equal(get(get(self, NM(2069), SITE(165128)), NM(57), SITE(165129)), TX(1572)); Value whirl_103875 = ({ const Value t255567[] = {Value(((num(get(self, NM(1048), SITE(165130))) - 12.0) / 20.0))}; call(G.clamp23_4924, undefined, t255567, uint32_t(1)); });
(void)({ Value t255571 = ({ const Value t255568[] = {Value((num(({ Value t255569 = get(A3_103872, NM(669), SITE(165131)); add(t255569, get(A3_103872, NM(720), SITE(165132))); })) / 2.0))}; call(X_103873, undefined, t255568, uint32_t(1)); }); double t255572 = (num(get(v_103866, NM(8), SITE(165133))) - 1.0); double t255573 = ({ double t255570 = (num(lengthOf(A3_103872, SITE(165134))) * 0.55); (t255570 * num(get(v_103866, NM(87), SITE(165135)))); }); double t255574 = (0.13 * num(get(v_103866, NM(87), SITE(165136)))); f1857(x_103863, t255571, Value(t255572), Value(t255573), Value(t255574), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t255575 = self; ({ const Value t255576[] = {x_103863}; invoke(t255575, NM(455), SITE(165137), t255576, uint32_t(1)); }); });
(void)({ const Value t255577 = self; ({ const Value t255578[] = {x_103863, t_103861}; invoke(t255577, NM(3880), SITE(165138), t255578, uint32_t(2)); }); });
(void)({ const Value t255579 = self; ({ const Value t255580[] = {x_103863, Value(true)}; invoke(t255579, NM(856), SITE(165139), t255580, uint32_t(2)); }); });
(void)({ const Value t255581 = self; ({ const Value t255582[] = {x_103863}; invoke(t255581, NM(3881), SITE(165140), t255582, uint32_t(1)); }); });
Value sc_103876 = get(self, NM(2069), SITE(165141));
(void)({ const Value t255583 = sc_103876; ({ const Value t255584[] = {x_103863, v_103866}; invoke(t255583, NM(1425), SITE(165142), t255584, uint32_t(2)); }); });
if (less(get(sc_103876, NM(454), SITE(165143)), Value(1.0), 1)) {
(void)({ const Value t255585 = sc_103876; ({ const Value t255586[] = {x_103863, ({ const Value t255587[] = {get(sc_103876, NM(260), SITE(165144))}; call(X_103873, undefined, t255587, uint32_t(1)); }), get(v_103866, NM(8), SITE(165145)), get(v_103866, NM(87), SITE(165146)), get(self, NM(2492), SITE(165147))}; invoke(t255585, NM(542), SITE(165148), t255586, uint32_t(5)); }); });
}
(void)({ const Value t255588 = sc_103876; ({ const Value t255589[] = {x_103863, v_103866, made(SHAPE(2453), {light5_103862, whirl_103875, Value(0.0)})}; invoke(t255588, NM(1075), SITE(165149), t255589, uint32_t(3)); }); });
(void)({ const Value t255590 = sc_103876; ({ const Value t255591[] = {x_103863, v_103866}; invoke(t255590, NM(392), SITE(165150), t255591, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1694), SITE(165151)), NM(2540), SITE(165152)))) {
(void)({ const Value t255592 = self; ({ const Value t255593[] = {x_103863}; invoke(t255592, NM(2059), SITE(165153), t255593, uint32_t(1)); }); });
}
(void)({ const Value t255594 = self; ({ const Value t255595[] = {x_103863, Value(false)}; invoke(t255594, NM(856), SITE(165154), t255595, uint32_t(2)); }); });
if ((bike2_103874 || equal(get(sc_103876, NM(57), SITE(165155)), TX(162)))) {
for (Walk t255596(listed({({ const Value t255597 = get(A3_103872, NM(592), SITE(165156)); ({ const Value t255598[] = {Value((-1.0))}; invoke(t255597, NM(54), SITE(165157), t255598, uint32_t(1)); }); })})); t255596.next();) { Value a2_103878 = t255596.now();
for (Walk t255599(listed({Value((-1.0)), Value(1.0)})); t255599.next();) { Value d_103879 = t255599.now();
{
Value q2_103880 = ({ const Value t255600[] = {({ Value t255602 = ({ Value t255601 = get(a2_103878, NM(7), SITE(165158)); add(t255601, (bike2_103874 ? Value(0.0) : get(sc_103876, NM(260), SITE(165159)))); }); add(t255602, Value(((num(d_103879) * num(get(a2_103878, NM(165), SITE(165160)))) * 0.82))); })}; call(X_103873, undefined, t255600, uint32_t(1)); }); double s3_103881 = (0.2 * num(get(v_103866, NM(87), SITE(165161))));
(void)({ const Value t255603 = (bike2_103874 ? TX(3998) : TX(14312)); set(x_103863, NM(27), t255603, SITE(165162)); t255603; });
(void)({ const Value t255604 = G.INK8_4927; set(x_103863, NM(185), t255604, SITE(165163)); t255604; });
(void)({ const double t255605 = 0.9; set(x_103863, NM(189), Value(t255605), SITE(165164)); t255605; });
(void)({ const Value t255606 = x_103863; invoke(t255606, NM(186), SITE(165165), nullptr, uint32_t(0)); });
(void)({ const Value t255607 = x_103863; ({ const Value t255608[] = {Value((num(q2_103880) - ({ double t255609 = (num(d_103879) * 0.02); (t255609 * num(get(v_103866, NM(87), SITE(165166)))); }))), get(v_103866, NM(8), SITE(165167))}; invoke(t255607, NM(193), SITE(165168), t255608, uint32_t(2)); }); });
(void)({ const Value t255610 = x_103863; ({ const Value t255611[] = {add(q2_103880, Value((num(d_103879) * s3_103881))), get(v_103866, NM(8), SITE(165169))}; invoke(t255610, NM(192), SITE(165170), t255611, uint32_t(2)); }); });
(void)({ const Value t255612 = x_103863; ({ const Value t255613[] = {add(q2_103880, Value((num(d_103879) * s3_103881))), Value(({ Value t255614 = get(v_103866, NM(8), SITE(165171)); (num(t255614) - (0.05 * num(get(v_103866, NM(87), SITE(165172))))); }))}; invoke(t255612, NM(192), SITE(165173), t255613, uint32_t(2)); }); });
(void)({ const Value t255615 = x_103863; ({ const Value t255616[] = {add(q2_103880, Value(({ double t255617 = (num(d_103879) * 0.06); (t255617 * num(get(v_103866, NM(87), SITE(165174)))); }))), Value(({ Value t255618 = get(v_103866, NM(8), SITE(165175)); (num(t255618) - (0.17 * num(get(v_103866, NM(87), SITE(165176))))); }))}; invoke(t255615, NM(192), SITE(165177), t255616, uint32_t(2)); }); });
(void)({ const Value t255619 = x_103863; invoke(t255619, NM(191), SITE(165178), nullptr, uint32_t(0)); });
(void)({ const Value t255620 = x_103863; invoke(t255620, NM(188), SITE(165179), nullptr, uint32_t(0)); });
(void)({ const Value t255621 = x_103863; invoke(t255621, NM(190), SITE(165180), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t255622 = self; ({ const Value t255623[] = {x_103863}; invoke(t255622, NM(3882), SITE(165181), t255623, uint32_t(1)); }); });
(void)({ const Value t255624 = self; ({ const Value t255625[] = {x_103863, w_103864}; invoke(t255624, NM(2168), SITE(165182), t255625, uint32_t(2)); }); });
return undefined;
}
// slow 154455
Value w18222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_103964 = c[0]; Value i_103965 = c[1]; 
Value h4_103966 = get(self, NM(158), SITE(165482)); Value dry6_103967 = get(self, NM(381), SITE(165483));
return ({ const Value t255969[] = {g_103964, get(self, NM(397), SITE(165484)), made(SHAPE(2460), {i_103965, (truthy(dry6_103967) ? null : Value(function(w18223, "", 1, {self}, 2))), (truthy(dry6_103967) ? Value(0.0) : ({ const Value t255970 = get(h4_103966, NM(307), SITE(165485)); truthy(t255970) ? t255970 : Value(0.0); })), (truthy(dry6_103967) ? Value(0.0) : ({ const Value t255971 = get(h4_103966, NM(1936), SITE(165486)); truthy(t255971) ? t255971 : Value(0.0); }))})}; call(G.slowed_7351, undefined, t255969, uint32_t(3)); });
}
// function 154715
Value w18249(const Call& c) { (void)c;     Value f3_104193 = c[0]; Value i_104194 = c[1]; 
return ({ const Value t256476 = i_104194; set(f3_104193, NM(148), t256476, SITE(165927)); t256476; });
}
// ahead2 155568
Value w18338(const Call& c) { (void)c;     Value a2_104722 = c[0]; Value b_104723 = c[1]; 
return (!truthy(a2_104722) ? b_104723 : ((!truthy(b_104723) || ({ Value t257708 = get(a2_104722, NM(253), SITE(167051)); less(t257708, get(b_104723, NM(253), SITE(167052)), 0); })) ? a2_104722 : b_104723));
}
// stop2 155619
Value w18344(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value again4_104743 = c.fn->held_()[0]; const Value foot8_104738 = c.fn->held_()[1];   
(void)({ const Value t257839 = self; invoke(t257839, NM(205), SITE(167180), nullptr, uint32_t(0)); });
return ((less(again4_104743, Value(0.0), 1) && less(foot8_104738, Value(0.05), 0)) ? made(SHAPE(2476), {Value(0.0), Value(0.0), Value(false), listed({TX(4818)}), again4_104743}) : null);
}
// function 156545
Value w18432(const Call& c) { (void)c;   const Value at15_105140 = c.fn->held_()[0]; const double h5_105143 = num(c.fn->held_()[1]);  Value s2_105144 = c[0]; Value z_105145 = c[1]; 
return ({ const Value t259649[] = {add(s2_105144, Value(h5_105143)), z_105145}; call(at15_105140, undefined, t259649, uint32_t(2)); });
}
// put7 156834
Value f18474(double y2_105289, Value L3_105290, Value L0__105291, Value L0_105115, double e_105088, Value x_105061, Value at15_105286, Value soft9_105086, Value range3_105121, Box* pour_105103, Box* fuel2_105104, Box* level2_105106) { if (missing(L0__105291)) L0__105291 = L0_105115; 
double W0_105292 = (e_105088 - num(L0__105291)); double air_105294 = (truthy(at15_105286) ? 5.0 : 11.0);
while ((less(lengthOf(L3_105290, SITE(169646)), Value(1.0), 1) && less(f18476(L3_105290, air_105294, x_105061), Value(W0_105292), 1))) {
{
Box* k_105302 = box(Value(0.0));
(void)({ const Value t259851 = L3_105290; ({ const Value t259852[] = {Value(function(w18478, "", 2, {L3_105290, Value(reinterpret_cast<uint64_t>(k_105302), 0)}, 2))}; invoke(t259851, NM(21), SITE(169647), t259852, uint32_t(1)); }); });
(void)({ const Value t259853 = L3_105290; ({ const Value t259854[] = {k_105302->v, Value(1.0)}; invoke(t259853, NM(349), SITE(169648), t259854, uint32_t(2)); }); });
}
}
double n3_105296 = (num(lengthOf(L3_105290, SITE(169649))) - 1.0); double gap3_105297 = (truthy(n3_105296) ? ((W0_105292 - num(({ const Value t259855 = L3_105290; ({ const Value t259856[] = {Value(function(w18479, "", 2, {x_105061}, 2)), Value(0.0)}; invoke(t259855, NM(475), SITE(169650), t259856, uint32_t(2)); }); }))) / n3_105296) : 0.0);
Box* X_105298 = box(L0__105291);
(void)({ const Value t259857 = L3_105290; ({ const Value t259858[] = {Value(function(w18480, "", 2, {soft9_105086, x_105061, Value(n3_105296), range3_105121, Value(e_105088), Value(y2_105289), Value(reinterpret_cast<uint64_t>(X_105298), 0), Value(reinterpret_cast<uint64_t>(pour_105103), 0), Value(reinterpret_cast<uint64_t>(fuel2_105104), 0), Value(reinterpret_cast<uint64_t>(level2_105106), 0), L3_105290, Value(gap3_105297)}, 2))}; invoke(t259857, NM(21), SITE(169651), t259858, uint32_t(1)); }); });
return undefined;
}
// function 157369
Value w18529(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t260341 = false; set(self, NM(3726), Value(t260341), SITE(170041)); t260341; });
return undefined;
}
// function 157950
Value w18591(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit3_105772 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_105774 = c[0]; Value i_105775 = c[1]; 
if (truthy(({ const Value t261056 = get(b_105774, NM(3929), SITE(170687)); truthy(t261056) ? t261056 : Value(({ Value t261055 = get(b_105774, NM(532), SITE(170688)); less(t261055, Value(G.ON3_5033), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(127), SITE(170689)), NM(135), SITE(170690)), i_105775))) {
(void)({ Value t261057 = hit3_105772->v; if (!truthy(t261057)) { t261057 = add(TX(264), i_105775); hit3_105772->v = t261057; } t261057; });
}
}
} else {
(void)({ const bool t261058 = false; put(get(get(self, NM(127), SITE(170691)), NM(135), SITE(170692)), i_105775, Value(t261058)); t261058; });
}
return undefined;
}
// cap2 158835
Value w18626(const Call& c) { (void)c;     Value t_105876 = c[0]; 
return ({ Value t261337 = ({ const Value t261334 = element(t_105876, 0.0); invoke(t261334, NM(1603), SITE(170933), nullptr, uint32_t(0)); }); add(t261337, ({ const Value t261335 = t_105876; ({ const Value t261336[] = {Value(1.0)}; invoke(t261335, NM(237), SITE(170934), t261336, uint32_t(1)); }); })); });
}
// tease 158905
Value w18646(const Call& c) { (void)c;      
return TX(14656);
}
// act 159110
Value w18709(const Call& c) { (void)c;     Value x_105949 = c[0]; Value k_105950 = c[1]; 
if (equal(k_105950, TX(39))) {
(void)({ Value t261371 = get(x_105949, NM(208), SITE(171012)); ({ const double t261370 = ({ const double t261369 = 1.0; set(get(x_105949, NM(208), SITE(171010)), NM(3989), Value(t261369), SITE(171011)); t261369; }); set(t261371, NM(2081), Value(t261370), SITE(171013)); t261370; }); });
}
return undefined;
}
// lines 159121
Value w18713(const Call& c) { Globals& G = *now_; (void)c;     Value x_105954 = c[0]; 
return listed({listed({TX(2), TX(14923)}), listed({TX(3046), TX(14924), TX(212)}), listed({TX(345), TX(14925)}), listed({TX(3046), TX(14926), TX(212)}), listed({TX(3046), (truthy(({ const Value t261373[] = {x_105954}; call(G.signed_5054, undefined, t261373, uint32_t(1)); })) ? TX(14927) : TX(14928)), TX(14929)}), listed({TX(3046), TX(14930), TX(14931)}), listed({TX(3046), TX(14932), TX(3101)})});
}
// act 159223
Value w18745(const Call& c) { (void)c;     Value x_105984 = c[0]; 
(void)({ const double t261391 = 1.0; set(get(x_105984, NM(208), SITE(171042)), NM(2083), Value(t261391), SITE(171043)); t261391; });
return undefined;
}
// then 159308
Value w18776(const Call& c) { Globals& G = *now_; (void)c;     Value x_106007 = c[0]; Value k_106008 = c[1]; 
return (equal(k_106008, TX(3764)) ? listed({listed({TX(2572), TX(15150), TX(3262)}), listed({TX(2), TX(15151)}), listed({TX(2), TX(15152)}), listed({TX(2572), TX(15153), TX(15154)})}) : (equal(k_106008, TX(15145)) ? listed({listed({TX(2), TX(15155)}), listed({TX(2572), TX(15156), TX(15154)}), listed({TX(345), TX(3056)}), listed({TX(2), TX(15157)}), listed({TX(2), glue({TX(15158), G.FOOT3_5050, TX(15159)})})}) : listed({listed({TX(2572), TX(15160), TX(14715)}), listed({TX(345), TX(232)}), listed({TX(2), TX(15161), TX(15162)})})));
}
// act 159309
Value w18777(const Call& c) { (void)c;     Value x_106009 = c[0]; Value k_106010 = c[1]; 
if (equal(k_106010, TX(15145))) {
(void)({ Value t261413 = get(x_106009, NM(208), SITE(171065)); ({ const double t261412 = ({ const double t261411 = 1.0; set(get(x_106009, NM(208), SITE(171063)), NM(3989), Value(t261411), SITE(171064)); t261411; }); set(t261413, NM(2081), Value(t261412), SITE(171066)); t261412; }); });
}
(void)({ const Value t261414 = k_106010; set(get(x_106009, NM(208), SITE(171067)), NM(3992), t261414, SITE(171068)); t261414; });
return undefined;
}
// lines 159376
Value w18797(const Call& c) { Globals& G = *now_; (void)c;     Value x_106029 = c[0]; 
return ({ Arr* t261425 = array(14); t261425->push(listed({TX(2), TX(15244)})); t261425->push(listed({TX(2972), TX(15245), TX(2472)})); t261425->push(listed({TX(14792), TX(15246), TX(14795)})); t261425->push(listed({TX(2543), TX(15247), TX(5070)})); t261425->push(listed({TX(14792), TX(15248), TX(15212)})); spread(t261425, (truthy(({ const Value t261426[] = {x_106029}; call(G.told2_5053, undefined, t261426, uint32_t(1)); })) ? listed({listed({TX(2), TX(15249), TX(15250)}), listed({TX(3046), TX(15251), TX(15252)})}) : Value(array()))); t261425->push(listed({TX(2), TX(15253), TX(14839)})); t261425->push(listed({TX(2863), TX(15254), TX(14836)})); t261425->push(listed({TX(2), TX(15255)})); t261425->push(listed({TX(345), TX(2864)})); t261425->push(listed({TX(2), TX(15256)})); t261425->push(listed({TX(14792), TX(15257), TX(15258)})); t261425->push(listed({TX(2543), TX(15259), TX(14801)})); t261425->push(listed({TX(14792), TX(15260), TX(14795)})); Value{t261425}; });
}
// kindsFor 160089
Value w18941(const Call& c) { Globals& G = *now_; (void)c;     Value i_106214 = c[0]; 
return ({ const Value t261610 = ({ Value t261609 = made(SHAPE(2538), {listed({TX(3101)}), listed({TX(3101), TX(3113)}), listed({TX(2469), TX(3116)})}); element(t261609, get(element(G.CARS4_5089, i_106214), NM(57), SITE(171339))); }); truthy(t261610) ? t261610 : listed({TX(3101), TX(3113), TX(2469), TX(3116)}); });
}
// mid5 160333
Value f18994(Value l2_106318) { 
return ({ Value t261809 = ({ const Value t261807 = ({ Arr* t261806 = array(1); spread(t261806, l2_106318); Value{t261806}; }); ({ const Value t261808[] = {Value(function(w18995, "", 2, {}, 2))}; invoke(t261807, NM(68), SITE(171483), t261808, uint32_t(1)); }); }); element(t261809, std::floor(((num(lengthOf(l2_106318, SITE(171484))) - 1.0) / 2.0))); });
}
// toRace 160361
Value w19008(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106345 = c[0]; Value c2_106346 = c[1]; 
Value q2_106347 = ({ const Value t261846[] = {c2_106346}; call(G.expected_5186, undefined, t261846, uint32_t(1)); }); Value l_106348 = f5345(s2_106345, c2_106346, q2_106347, ({ const Value t261847[] = {c2_106346, q2_106347}; call(G.trapOf_5176, undefined, t261847, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_106348, SITE(171516))) ? glue({TX(15596), ({ const Value t261850 = ({ const Value t261848 = l_106348; ({ const Value t261849[] = {Value(function(w19009, "", 1, {}, 2))}; invoke(t261848, NM(16), SITE(171514), t261849, uint32_t(1)); }); }); ({ const Value t261851[] = {TX(64)}; invoke(t261850, NM(17), SITE(171515), t261851, uint32_t(1)); }); }), TX(2888)}) : TX(15597));
}
// function 160454
Value w19023(const Call& c) { (void)c;   const Value n3_106378 = c.fn->held_()[0];  Value h4_106379 = c[0]; 
return Value(equal(get(h4_106379, NM(153), SITE(171542)), n3_106378));
}
// function 160726
Value w19058(const Call& c) { (void)c;     Value q2_106429 = c[0]; 
return Value(equal(get(q2_106429, NM(87), SITE(171630)), TX(1572)));
}
// text 160915
Value w19148(const Call& c) { (void)c;      
return TX(15660);
}
// b 160916
Value w19156(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106520 = c[0]; 
return listed({({ const Value t262181[] = {({ Value t262183; t262183 = ({ const Value t262186 = ({ const Value t262184 = get(s2_106520, NM(1434), SITE(171770)); ({ const Value t262185[] = {Value(function(w19157, "", 1, {s2_106520}, 2))}; invoke(t262184, NM(386), SITE(171771), t262185, uint32_t(1)); }); }); if (t262186.none()) goto L262182; get(t262186, NM(148), SITE(171772)); }); L262182: t262183; }), TX(15664), TX(15665)}; call(G.by2_5106, undefined, t262181, uint32_t(3)); }), TX(15666)});
}
// function 161175
Value w19204(const Call& c) { (void)c;   const Value c2_106612 = c.fn->held_()[0];  Value x_106614 = c[0]; 
return Value(!equal(x_106614, c2_106612));
}
// sponsor 161464
Value w19233(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106724 = c[0]; Value k_106725 = c[1]; 
(void)({ const Value t262925[] = {s2_106724}; call(G.free2_5266, undefined, t262925, uint32_t(1)); });
Value o_106726 = ({ Value t262926 = get(s2_106724, NM(2009), SITE(172282)); element(t262926, num(k_106725)); });
(void)({ const Value t262927[] = {({ const Value t262928 = o_106726; !truthy(t262928) ? t262928 : Value(less(lengthOf(get(s2_106724, NM(2010), SITE(172283)), SITE(172284)), Value(2.0), 0)); }), TX(15773)}; call(G.need2_5265, undefined, t262927, uint32_t(2)); });
(void)({ const Value t262929 = get(s2_106724, NM(2010), SITE(172285)); ({ const Value t262930[] = {o_106726}; invoke(t262929, NM(2), SITE(172286), t262930, uint32_t(1)); }); });
(void)({ const Value t262931 = Value(array()); set(s2_106724, NM(2009), t262931, SITE(172287)); t262931; });
(void)f5339(s2_106724, get(o_106726, NM(668), SITE(172288)), TX(3264));
(void)({ const Value t262932[] = {s2_106724, glue({({ const Value t262933[] = {get(o_106726, NM(1545), SITE(172289))}; call(G.cap3_5152, undefined, t262933, uint32_t(1)); }), TX(15774), ({ const Value t262939 = ({ Value t262938 = made(SHAPE(2537), {TX(7613), TX(15579)}); element(t262938, ({ const Value t262934[] = {({ Value t262936; t262936 = ({ const Value t262937 = element(get(s2_106724, NM(1434), SITE(172290)), 0.0); if (t262937.none()) goto L262935; get(t262937, NM(148), SITE(172291)); }); L262935: t262936; })}; call(G.kindOf7_5102, undefined, t262934, uint32_t(1)); })); }); truthy(t262939) ? t262939 : TX(268); }), TX(15775), (truthy(({ const Value t262941 = regex(TX(67), ""); ({ const Value t262942[] = {get(o_106726, NM(39), SITE(172294))}; invoke(t262941, NM(88), SITE(172295), t262942, uint32_t(1)); }); })) ? get(o_106726, NM(39), SITE(172292)) : add(TX(15776), ({ const Value t262940[] = {get(o_106726, NM(39), SITE(172293))}; call(G.low6_5153, undefined, t262940, uint32_t(1)); }))), TX(15777), get(o_106726, NM(1016), SITE(172296)), TX(15778), ({ const Value t262943[] = {get(o_106726, NM(668), SITE(172297))}; call(G.money_5078, undefined, t262943, uint32_t(1)); }), TX(15779), ({ const Value t262944[] = {Value(({ Value t262945 = get(o_106726, NM(1010), SITE(172298)); (num(t262945) - num(get(o_106726, NM(668), SITE(172299)))); }))}; call(G.money_5078, undefined, t262944, uint32_t(1)); }), TX(15780)})}; call(G.note_5155, undefined, t262932, uint32_t(2)); });
return undefined;
}
// function 162990
Value w19359(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106991 = c.fn->held_()[0];  Value o_107002 = c[0]; Value k_107003 = c[1]; 
return ({ const Value t263845[] = {({ const Value t263846[] = {get(o_107002, NM(1545), SITE(173140))}; call(G.cap3_5152, undefined, t263846, uint32_t(1)); }), listed({TX(15975), k_107003}), made(SHAPE(2573), {get(o_107002, NM(668), SITE(173141)), glue({get(o_107002, NM(39), SITE(173142)), TX(15777), get(o_107002, NM(1016), SITE(173143)), TX(15976), ({ const Value t263847[] = {Value(({ Value t263848 = get(o_107002, NM(1010), SITE(173144)); (num(t263848) - num(get(o_107002, NM(668), SITE(173145)))); }))}; call(G.money_5078, undefined, t263847, uint32_t(1)); }), TX(15977)}), (less(lengthOf(get(s2_106991, NM(2010), SITE(173146)), SITE(173147)), Value(2.0), 3) ? TX(15773) : TX(2))})}; call(G.ch_5335, undefined, t263845, uint32_t(3)); });
}
// function 163155
Value w19469(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107210 = c.fn->held_()[0];  Value h4_107221 = c[0]; Value k2_107222 = c[1]; 
return listed({({ const Value t264934[] = {({ const Value t264935[] = {get(h4_107221, NM(148), SITE(174252))}; call(G.carName_5095, undefined, t264935, uint32_t(1)); }), listed({TX(3375), k2_107222, Value(0.0)}), made(SHAPE(756), {get(h4_107221, NM(298), SITE(174253)), glue({TX(3725), ({ const Value t264936[] = {Value((num(element(get(({ Value t264937 = G.T4_5094; element(t264937, get(h4_107221, NM(148), SITE(174254))); }), NM(1940), SITE(174255)), 2.0)) * 1.012))}; call(G.sec5_5080, undefined, t264936, uint32_t(1)); }), TX(16332), ({ const Value t264938[] = {get(h4_107221, NM(2108), SITE(174256))}; call(G.money_5078, undefined, t264938, uint32_t(1)); }), TX(2888), (less(get(({ Value t264939 = G.CARS4_5089; element(t264939, get(h4_107221, NM(148), SITE(174257))); }), NM(2096), SITE(174258)), Value(60000.0), 1) ? TX(16333) : TX(2))}), ((({ Value t264943 = get(get(s2_107210, NM(2008), SITE(174263)), NM(4017), SITE(174264)); less(t264943, ({ const Value t264942[] = {s2_107210}; call(G.stamp2_5192, undefined, t264942, uint32_t(1)); }), 1); }) && less(get(({ Value t264944 = G.CARS4_5089; element(t264944, get(h4_107221, NM(148), SITE(174265))); }), NM(2096), SITE(174266)), Value(20000.0), 3)) ? TX(15844) : ((less(get(({ Value t264940 = G.CARS4_5089; element(t264940, get(h4_107221, NM(148), SITE(174259))); }), NM(2096), SITE(174260)), Value(60000.0), 1) && ({ Value t264941 = get(s2_107210, NM(1968), SITE(174261)); less(t264941, add(get(h4_107221, NM(298), SITE(174262)), Value(2500.0)), 0); })) ? TX(16334) : TX(2)))})}; call(G.ch_5335, undefined, t264934, uint32_t(3)); }), ({ const Value t264945[] = {glue({({ const Value t264946[] = {get(h4_107221, NM(148), SITE(174267))}; call(G.carName_5095, undefined, t264946, uint32_t(1)); }), TX(16335)}), listed({TX(3375), k2_107222, Value(1.0)}), made(SHAPE(756), {({ Value t264948 = get(h4_107221, NM(298), SITE(174268)); add(t264948, ({ const Value t264947[] = {Value((num(get(h4_107221, NM(298), SITE(174269))) * 0.45))}; call(G.round52_5079, undefined, t264947, uint32_t(1)); })); }), glue({TX(16336), ({ const Value t264949[] = {({ const Value t264950[] = {Value((num(get(h4_107221, NM(2108), SITE(174270))) * 0.3))}; call(G.round52_5079, undefined, t264950, uint32_t(1)); })}; call(G.money_5078, undefined, t264949, uint32_t(1)); }), TX(2888)}), ((({ Value t264954 = get(get(s2_107210, NM(2008), SITE(174275)), NM(4017), SITE(174276)); less(t264954, ({ const Value t264953[] = {s2_107210}; call(G.stamp2_5192, undefined, t264953, uint32_t(1)); }), 1); }) && less(get(({ Value t264955 = G.CARS4_5089; element(t264955, get(h4_107221, NM(148), SITE(174277))); }), NM(2096), SITE(174278)), Value(20000.0), 3)) ? TX(15844) : ((less(get(({ Value t264951 = G.CARS4_5089; element(t264951, get(h4_107221, NM(148), SITE(174271))); }), NM(2096), SITE(174272)), Value(60000.0), 1) && ({ Value t264952 = get(s2_107210, NM(1968), SITE(174273)); less(t264952, Value(((num(get(h4_107221, NM(298), SITE(174274))) * 1.45) + 2500.0)), 0); })) ? TX(16334) : TX(2)))})}; call(G.ch_5335, undefined, t264945, uint32_t(3)); })});
}
// DEEP 163579
Value w19564(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP5_5368);
}
// function 164137
Value w19591(const Call& c) { (void)c;     Value c2_107491 = c[0]; 
return ({ const Value t265732 = c2_107491; ({ const Value t265733[] = {TX(3875), Value(function(w19592, "", 1, {c2_107491}, 2))}; invoke(t265732, NM(2288), SITE(175220), t265733, uint32_t(2)); }); });
}
// coated 164285
Value w19631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107563 = c[0]; Value V5_107564 = c[1]; Value s2_107565 = c[2]; 
Value q2_107566 = get(s2_107565, NM(1727), SITE(175470)); Value to2_107567 = get(self, NM(1163), SITE(175471)); Value rest5_107568 = ({ Obj* t265939 = object(2); copyInto(t265939, s2_107565); t265939->put(NM(1727), null); Value{t265939}; }); Value M7_107569 = ({ const Value t265944 = get(q2_107566, NM(989), SITE(175472)); !truthy(t265944) ? t265944 : ({ Value t265941; t265941 = ({ const Value t265942 = x_107563; const Value t265943 = get(t265942, NM(251), SITE(175473)); if (t265943.none()) goto L265940; call(t265943, t265942, nullptr, uint32_t(0)); }); L265940: t265941; }); }); Value k_107570 = get(V5_107564, NM(87), SITE(175474)); Value X_107571 = ({ const Value t265945 = V5_107564; ({ const Value t265946[] = {get(get(self, NM(1186), SITE(175475)), NM(260), SITE(175476))}; invoke(t265945, NM(122), SITE(175477), t265946, uint32_t(1)); }); });
if (truthy(get(q2_107566, NM(989), SITE(175478)))) {
{
(void)({ const Value t265947 = get(q2_107566, NM(139), SITE(175479)); set(self, NM(1163), t265947, SITE(175480)); t265947; });
(void)({ const Value t265948 = self; ({ const Value t265949[] = {x_107563, V5_107564, rest5_107568}; invoke(t265948, NM(339), SITE(175481), t265949, uint32_t(3)); }); });
(void)({ const Value t265950 = to2_107567; set(self, NM(1163), t265950, SITE(175482)); t265950; });
}
} else {
(void)({ const Value t265951 = self; ({ const Value t265952[] = {x_107563, V5_107564, rest5_107568}; invoke(t265951, NM(339), SITE(175483), t265952, uint32_t(3)); }); });
}
if (truthy(({ const Value t265953 = M7_107569; !truthy(t265953) ? t265953 : lengthOf(get(q2_107566, NM(989), SITE(175484)), SITE(175485)); }))) {
{
Value W9_107572 = get(get(x_107563, NM(1537), SITE(175486)), NM(29), SITE(175487)); Value H6_107573 = get(get(x_107563, NM(1537), SITE(175488)), NM(42), SITE(175489)); Value page4_107574 = Value(function(w19632, "page4", 1, {W9_107572, H6_107573, M7_107569, self}, 2)); Value a2_107575 = ({ const Value t265954[] = {Value(0.0)}; call(page4_107574, undefined, t265954, uint32_t(1)); }); Value b_107576 = ({ const Value t265955[] = {Value(1.0)}; call(page4_107574, undefined, t265955, uint32_t(1)); });
(void)({ const Value t265956 = self; ({ const Value t265957[] = {a2_107575, V5_107564, rest5_107568}; invoke(t265956, NM(339), SITE(175490), t265957, uint32_t(3)); }); });
(void)({ const Value t265958 = TX(15); set(b_107576, NM(27), t265958, SITE(175491)); t265958; });
(void)({ const double t265959 = 0.34; set(b_107576, NM(30), Value(t265959), SITE(175492)); t265959; });
for (Walk t265960(get(q2_107566, NM(989), SITE(175493))); t265960.next();) { const Value t265961 = listOf(t265960.now()); Value x02_107579 = element(t265961, 0.0); Value x12_107580 = element(t265961, 1.0); Value y02_107581 = element(t265961, 2.0); Value y12_107582 = element(t265961, 3.0);
{ double n3_107583 = 0.0;
for (; (n3_107583 < 8.0); (n3_107583 = (n3_107583 + 1.0))) {
{
double e_107584 = (((n3_107583 - 5.0) * 0.022) * num(k_107570));
(void)({ const Value t265963 = b_107576; ({ const Value t265964[] = {Value((num(add(X_107571, Value((num(x02_107579) * num(k_107570))))) - e_107584)), Value((({ Value t265965 = get(V5_107564, NM(8), SITE(175494)); (num(t265965) - (num(y12_107582) * num(k_107570))); }) - e_107584)), Value((((num(x12_107580) - num(x02_107579)) * num(k_107570)) + (2.0 * e_107584))), Value((((num(y12_107582) - num(y02_107581)) * num(k_107570)) + (2.0 * e_107584)))}; invoke(t265963, NM(46), SITE(175495), t265964, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t265966 = a2_107575; ({ const Value t265967[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t265966, NM(572), SITE(175496), t265967, uint32_t(6)); }); });
(void)({ const Value t265968 = TX(1966); set(a2_107575, NM(243), t265968, SITE(175497)); t265968; });
(void)({ const Value t265969 = a2_107575; ({ const Value t265970[] = {get(b_107576, NM(1537), SITE(175498)), Value(0.0), Value(0.0)}; invoke(t265969, NM(47), SITE(175499), t265970, uint32_t(3)); }); });
(void)({ const Value t265971 = x_107563; invoke(t265971, NM(35), SITE(175500), nullptr, uint32_t(0)); });
(void)({ const Value t265972 = x_107563; ({ const Value t265973[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t265972, NM(572), SITE(175501), t265973, uint32_t(6)); }); });
(void)({ const Value t265974 = x_107563; ({ const Value t265975[] = {get(a2_107575, NM(1537), SITE(175502)), Value(0.0), Value(0.0)}; invoke(t265974, NM(47), SITE(175503), t265975, uint32_t(3)); }); });
(void)({ const Value t265976 = x_107563; invoke(t265976, NM(40), SITE(175504), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_107566, NM(998), SITE(175505)))) {
(void)({ const Value t265977 = self; ({ const Value t265978[] = {x_107563, V5_107564, get(q2_107566, NM(998), SITE(175506))}; invoke(t265977, NM(998), SITE(175507), t265978, uint32_t(3)); }); });
}
return undefined;
}
// function 164417
Value w19644(const Call& c) { (void)c;     Value p_107647 = c[0]; 
return element(p_107647, 0.0);
}
// function 164650
Value w19667(const Call& c) { (void)c;     Value c2_107703 = c[0]; 
if (truthy(get(get(c2_107703, NM(78), SITE(175789)), NM(4048), SITE(175790)))) {
return undefined;
}
double g_107704 = ({ Value t266302 = get(get(c2_107703, NM(565), SITE(175791)), NM(8), SITE(175792)); (num(t266302) - (0.13 * num(get(get(c2_107703, NM(565), SITE(175793)), NM(87), SITE(175794))))); }); Value a2_107705 = add(get(get(get(get(c2_107703, NM(797), SITE(175795)), NM(54), SITE(175796)), NM(796), SITE(175797)), NM(7), SITE(175798)), Value(0.1)); double L3_107706 = Jmax(1.2, (num(add(get(get(c2_107703, NM(797), SITE(175799)), NM(165), SITE(175800)), Value(0.2))) - num(a2_107705))); double v_107707 = 0.22; double T23_107708 = (((2.0 * L3_107706) / v_107707) + 6.0); double u_107709 = Jmod(num(get(c2_107703, NM(160), SITE(175801))), T23_107708); double d1_107710 = (L3_107706 / v_107707); double dir_107711 = ((u_107709 < (d1_107710 + 3.0)) ? 1.0 : (-1.0)); Value X_107712 = ((u_107709 < d1_107710) ? add(a2_107705, Value((u_107709 * v_107707))) : ((u_107709 < (d1_107710 + 3.0)) ? add(a2_107705, Value(L3_107706)) : ((u_107709 < ((2.0 * d1_107710) + 3.0)) ? Value((num(add(a2_107705, Value(L3_107706))) - (((u_107709 - d1_107710) - 3.0) * v_107707))) : a2_107705)));
(void)({ const Value t266303 = get(c2_107703, NM(259), SITE(175802)); ({ const Value t266304[] = {({ const Value t266305 = c2_107703; ({ const Value t266306[] = {X_107712}; invoke(t266305, NM(122), SITE(175803), t266306, uint32_t(1)); }); }), Value(g_107704), Value(function(w19668, "", 1, {c2_107703, Value(dir_107711)}, 2))}; invoke(t266303, NM(54), SITE(175804), t266304, uint32_t(3)); }); });
(void)({ const Value t266307 = X_107712; set(get(c2_107703, NM(78), SITE(175805)), NM(4049), t266307, SITE(175806)); t266307; });
return undefined;
}
// under 164824
Value w19727(const Call& c) { Globals& G = *now_; (void)c;      
return G.under10_5450;
}
// function 165957
Value w19876(const Call& c) { (void)c;   const Value P16_108184 = c.fn->held_()[0]; const Value t_108187 = c.fn->held_()[1];  Value p_108188 = c[0]; 
return ({ const Value t267461 = p_108188; ({ const Value t267462[] = {add(get(P16_108184, NM(481), SITE(176632)), Value(0.36)), Value(1.5), Value(function(w19877, "", 1, {t_108187}, 2))}; invoke(t267461, NM(463), SITE(176633), t267462, uint32_t(3)); }); });
}
// talk 167383
Value w20060(const Call& c) { (void)c;     Value a2_108542 = c[0]; 
return ({ Obj* t268507 = object(3); copyInto(t268507, a2_108542); t268507->put(NM(281), ({ const Value t268510 = ({ const Value t268508 = get(a2_108542, NM(281), SITE(177440)); ({ const Value t268509[] = {Value(function(w20061, "", 1, {}, 2))}; invoke(t268508, NM(53), SITE(177441), t268509, uint32_t(1)); }); }); ({ const Value t268511[] = {Value(function(w20062, "", 1, {}, 2))}; invoke(t268510, NM(16), SITE(177442), t268511, uint32_t(1)); }); })); t268507->put(NM(54), Value(function(w20063, "at", 1, {a2_108542}, 2))); Value{t268507}; });
}
// play 168087
Value w20201(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108926 = c[0]; 
const Value t269616 = c2_108926; needObject(t269616); Value P16_108927 = get(t269616, NM(797), SITE(178099)); double a2_108928 = ({ Value t269617 = add(get(P16_108927, NM(165), SITE(178100)), Value(0.35)); Jmin(num(t269617), (num(get(P16_108927, NM(332), SITE(178101))) - 2.0)); }); Value z_108929 = ({ const Value t269618[] = {TX(2882), Value((a2_108928 + 1.5))}; construct(G.Way2_5403, t269618, uint32_t(2)); });
(void)({ const Value t269625 = ({ const Value t269623 = ({ const Value t269621 = ({ const Value t269619 = z_108929; ({ const Value t269620[] = {Value((-1.0))}; invoke(t269619, NM(804), SITE(178102), t269620, uint32_t(1)); }); }); ({ const Value t269622[] = {TX(1131), Value(3.2)}; invoke(t269621, NM(1069), SITE(178103), t269622, uint32_t(2)); }); }); ({ const Value t269624[] = {add(get(P16_108927, NM(332), SITE(178104)), Value(0.6)), Value(1.0)}; invoke(t269623, NM(1065), SITE(178105), t269624, uint32_t(2)); }); }); ({ const Value t269626[] = {Value(1.0)}; invoke(t269625, NM(76), SITE(178106), t269626, uint32_t(1)); }); });
return made(SHAPE(964), {Value(6.0), listed({Value((a2_108928 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(2882), TX(16881)})}), Value(array()), Value(function(w20202, "at", 1, {Value(a2_108928), z_108929}, 2))});
}
// S23 169560
Value w20283(const Call& c) { Globals& G = *now_; (void)c;     Value t_109132 = c[0]; Value a2_109133 = c[1]; Value b_109134 = c[2]; 
return ({ const Value t269927[] = {Value(({ double t269928 = (num(t_109132) - num(a2_109133)); (t269928 / (num(b_109134) - num(a2_109133))); }))}; call(G.ease19_5645, undefined, t269927, uint32_t(1)); });
}
// function 169858
Value w20372(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109380 = c[0]; 
const Value t270559 = c2_109380; needObject(t270559); Value P16_109381 = get(t270559, NM(797), SITE(178807)); Value G17_109382 = get(t270559, NM(457), SITE(178808)); double a2_109383 = (num(get(G17_109382, NM(669), SITE(178809))) - 0.12); Value b_109384 = add(get(G17_109382, NM(720), SITE(178810)), Value(0.1)); Value k_109385 = ({ const Value t270560[] = {TX(1293), Value((num(get(P16_109381, NM(12), SITE(178811))) - 0.5))}; construct(G.Way2_5403, t270560, uint32_t(2)); });
(void)({ const Value t270565 = ({ const Value t270563 = ({ const Value t270561 = k_109385; ({ const Value t270562[] = {Value(a2_109383), Value(1.4)}; invoke(t270561, NM(1065), SITE(178812), t270562, uint32_t(2)); }); }); ({ const Value t270564[] = {Value(1.0)}; invoke(t270563, NM(804), SITE(178813), t270564, uint32_t(1)); }); }); ({ const Value t270566[] = {TX(1129), Value(1.0)}; invoke(t270565, NM(1069), SITE(178814), t270566, uint32_t(2)); }); });
Value t0_109386 = get(k_109385, NM(160), SITE(178815));
(void)({ const Value t270569 = ({ const Value t270567 = k_109385; ({ const Value t270568[] = {b_109384, Value(0.95)}; invoke(t270567, NM(1065), SITE(178816), t270568, uint32_t(2)); }); }); ({ const Value t270570[] = {Value((-1.0))}; invoke(t270569, NM(804), SITE(178817), t270570, uint32_t(1)); }); });
Value t1_109387 = get(k_109385, NM(160), SITE(178818));
(void)({ const Value t270575 = ({ const Value t270573 = ({ const Value t270571 = k_109385; ({ const Value t270572[] = {TX(1129), Value(2.8)}; invoke(t270571, NM(1069), SITE(178819), t270572, uint32_t(2)); }); }); ({ const Value t270574[] = {Value((num(get(P16_109381, NM(12), SITE(178820))) - 0.5)), Value(1.6)}; invoke(t270573, NM(1065), SITE(178821), t270574, uint32_t(2)); }); }); ({ const Value t270576[] = {Value(1.0)}; invoke(t270575, NM(76), SITE(178822), t270576, uint32_t(1)); }); });
return made(SHAPE(2660), {get(k_109385, NM(160), SITE(178823)), listed({listed({add(t1_109387, Value(0.5)), TX(1293), TX(16945)})}), Value(array()), Value(function(w20373, "at", 1, {k_109385, t0_109386, t1_109387, Value(a2_109383)}, 2))});
}
// function 169934
Value w20394(const Call& c) { Globals& G = *now_; (void)c;     Value k_109447 = c[0]; 
return Value(equal(element(element(G.STORIES3_5651, k_109447), 0.0), TX(2973)));
}
// bonnet 171241
Value w20579(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109963 = c[0]; Value V5_109964 = c[1]; Value G17_109965 = c[2]; Value rudy_109966 = c[3]; Value R5_109967 = c[4]; 
Value L3_109968 = get(get(get(self, NM(1075), SITE(180787)), NM(1186), SITE(180788)), NM(1002), SITE(180789)); Value q2_109969 = ({ const Value t272601 = L3_109968; !truthy(t272601) ? t272601 : (truthy(get(G17_109965, NM(731), SITE(180792))) ? get(L3_109968, NM(681), SITE(180790)) : get(L3_109968, NM(1321), SITE(180791))); });
if ((!truthy(q2_109969) || less(lengthOf(q2_109969, SITE(180793)), Value(3.0), 0))) {
return undefined;
}
double w_109970 = ({ Value t272604 = element(({ const Value t272602 = q2_109969; ({ const Value t272603[] = {Value((-1.0))}; invoke(t272602, NM(54), SITE(180794), t272603, uint32_t(1)); }); }), 0.0); (num(t272604) - num(element(element(q2_109969, 0.0), 0.0))); }); Value m3_109971 = (truthy(R5_109967) ? get(get(self, NM(479), SITE(180795)), NM(829), SITE(180796)) : (truthy(rudy_109966) ? Value((num(get(get(get(get(self, NM(479), SITE(180797)), NM(54), SITE(180798)), NM(1531), SITE(180799)), NM(7), SITE(180800))) - 0.02)) : add(get(get(get(get(self, NM(479), SITE(180801)), NM(54), SITE(180802)), NM(796), SITE(180803)), NM(7), SITE(180804)), Value(0.1))));
(void)({ const Value t272605 = p_109963; ({ const Value t272606[] = {({ const Value t272607 = V5_109964; ({ const Value t272608[] = {m3_109971}; invoke(t272607, NM(122), SITE(180805), t272608, uint32_t(1)); }); }), ({ Value t272609 = get(V5_109964, NM(127), SITE(180806)); add(t272609, Value((0.05 * num(get(V5_109964, NM(87), SITE(180807)))))); }), Value(function(w20580, "", 1, {Value(w_109970), self}, 2))}; invoke(t272605, NM(54), SITE(180808), t272606, uint32_t(3)); }); });
return undefined;
}
// hold 172132
Value w20739(const Call& c) { (void)c;   const Value snd_110358 = c.fn->held_()[0];  Value q2_110361 = restArgs(c, 0); 
return ({ Value t273541; t273541 = ({ const Value t273542 = snd_110358; if (t273542.none()) goto L273540; ({ Arr* t273543 = array(1); spread(t273543, q2_110361); const Value t273543r = invoke(t273542, NM(535), SITE(181622), t273543->a, uint32_t(t273543->n)); keep(t273543); t273543r; }); }); L273540: t273541; });
}
// lamps 172918
Value w20850(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110830 = c[0]; 
Value G17_110831 = ({ const Value t274748 = G.bank6_5808; ({ const Value t274749[] = {c2_110830}; invoke(t274748, NM(305), SITE(182321), t274749, uint32_t(1)); }); }); Value w_110832 = (({ Value t274752 = get(c2_110830, NM(160), SITE(182323)); less(t274752, Value(G.COME_5801), 1); }) ? ({ const Value t274750 = G.bank6_5808; ({ const Value t274751[] = {c2_110830}; invoke(t274750, NM(120), SITE(182322), t274751, uint32_t(1)); }); }) : null); Value l_110833 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM26_5767, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM26_5767, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM26_5767, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM26_5767, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G17_110831)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G17_110831)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G17_110831)))})});
if (truthy(({ Value t274754; t274754 = ({ const Value t274755 = w_110832; if (t274755.none()) goto L274753; get(t274755, NM(713), SITE(182324)); }); L274753: t274754; }))) {
(void)({ const Value t274756 = l_110833; ({ const Value t274757[] = {listed({add(get(w_110832, NM(122), SITE(182325)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL6_5768, Value(0.7)}), listed({add(get(w_110832, NM(122), SITE(182326)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL6_5768, Value(0.35)}), listed({Value((num(get(w_110832, NM(122), SITE(182327))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t274756, NM(2), SITE(182328), t274757, uint32_t(3)); }); });
}
return l_110833;
}
// function 173344
Value w20904(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_110987 = c.fn->held_()[0]; const Value b_110988 = c.fn->held_()[1];  Value p2_110996 = c[0]; 
return ({ const Value t275298 = q2_110987; ({ const Value t275299[] = {p2_110996, b_110988, get(self, NM(253), SITE(182851))}; invoke(t275298, NM(127), SITE(182852), t275299, uint32_t(3)); }); });
}
// function 173811
Value w20950(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_111307 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_111304 = c.fn->held_()[1];  Value p2_111312 = c[0]; 
return ({ const Value t276113 = self; ({ const Value t276114[] = {p2_111312, Value((({ Value t276115 = i_111307->v; equal(t276115, Value((num(m3_111304) - 1.0))); }) || ({ Value t276116 = i_111307->v; equal(t276116, Value((num(m3_111304) - 2.0))); })))}; invoke(t276113, NM(512), SITE(183534), t276114, uint32_t(2)); }); });
}
// function 174079
Value w20996(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at15_111434 = c.fn->held_()[0];   
return Value((num(at15_111434) - num(get(self, NM(160), SITE(183708)))));
}
// function 174173
Value w21008(const Call& c) { (void)c;   const Value d_111485 = c.fn->held_()[0];  const Value t276486 = listOf(c[0]); Value k_111487 = element(t276486, 0.0); Value v_111488 = element(t276486, 1.0); 
return glue({({ const Value t276487 = d_111485; ({ const Value t276488[] = {k_111487}; invoke(t276487, NM(266), SITE(183816), t276488, uint32_t(1)); }); }), TX(249), (less(v_111488, Value(0.0), 1) ? TX(24) : TX(25)), TX(249), ({ const Value t276489 = d_111485; ({ const Value t276490[] = {Value(std::fabs(num(v_111488)))}; invoke(t276489, NM(1968), SITE(183817), t276490, uint32_t(1)); }); })});
}
// function 174723
Value w21081(const Call& c) { Globals& G = *now_; (void)c;   const Value u_111804 = c.fn->held_()[0];  const Value t277319 = listOf(c[0]); Value a2_111805 = element(t277319, 0.0); 
return Value((less(u_111804, a2_111805, 1) ? ({ Value t277322 = ({ const Value t277320[] = {Value((num(u_111804) - num(a2_111805))), Value(0.0), Value(0.14)}; call(G.st3_5844, undefined, t277320, uint32_t(3)); }); (num(t277322) * (1.0 - num(({ const Value t277321[] = {Value((num(u_111804) - num(a2_111805))), Value(0.3), Value(1.8)}; call(G.st3_5844, undefined, t277321, uint32_t(3)); })))); }) : 0.0));
}
// night10 174809
Value w21095(const Call& c) { (void)c;     Value p_111881 = c[0]; Value w_111882 = c[1]; Value h4_111883 = c[2]; Value a2_111884 = c[3]; Value b_111885 = c[4]; 
(void)({ const Value t277410 = p_111881; ({ const Value t277411[] = {Value((-0.1)), Value((-0.1)), add(w_111882, Value(0.2)), add(h4_111883, Value(0.2)), ({ const Value t277412 = p_111881; ({ const Value t277413[] = {Value(0.0), Value(0.0), Value(0.0), h4_111883, listed({Value(0.0), b_111885}), listed({Value(1.0), a2_111884})}; invoke(t277412, NM(271), SITE(184418), t277413, uint32_t(6)); }); }), Value(0.0)}; invoke(t277410, NM(165), SITE(184419), t277411, uint32_t(6)); }); });
return undefined;
}
// fore 174856
Value w21103(const Call& c) { Globals& G = *now_; (void)c;     Value p_111921 = c[0]; Value w_111922 = c[1]; Value h4_111923 = c[2]; Value t277489 = c[3]; if (t277489.undef()) t277489 = Value(object()); Value o_111924 = t277489; 
(void)({ const Value t277490[] = {p_111921, w_111922, h4_111923, TX(17509), TX(17510)}; call(G.night10_5906, undefined, t277490, uint32_t(5)); });
{ double i_111926 = 0.0;
for (; (i_111926 < 14.0); (i_111926 = (i_111926 + 1.0))) {
(void)({ const Value t277492 = p_111921; ({ const Value t277493[] = {Value(({ double t277495 = ((i_111926 * 0.9) - 0.2); (t277495 + (0.4 * num(({ const Value t277494[] = {Value(6.0), Value(i_111926)}; call(G.hash_260, undefined, t277494, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t277496[] = {Value(7.0), Value(i_111926)}; call(G.hash_260, undefined, t277496, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t277497[] = {Value(8.0), Value(i_111926)}; call(G.hash_260, undefined, t277497, uint32_t(2)); }))))), TX(17511), Value(0.0)}; invoke(t277492, NM(150), SITE(184446), t277493, uint32_t(5)); }); });
} }
Value a2_111925 = ({ const Value t277498 = get(o_111924, NM(393), SITE(184447)); !t277498.none() ? t277498 : Value(6.2); });
(void)({ const Value t277499 = p_111921; ({ const Value t277500[] = {a2_111925, Value(0.0), Value(((num(w_111922) - num(a2_111925)) + 0.2)), h4_111923, TX(16436), G.INK21_5887}; invoke(t277499, NM(165), SITE(184448), t277500, uint32_t(6)); }); });
(void)({ const Value t277501 = p_111921; ({ const Value t277502[] = {a2_111925, Value(0.0), Value(((num(w_111922) - num(a2_111925)) + 0.2)), Value(0.5), TX(17512), Value(0.0)}; invoke(t277501, NM(165), SITE(184449), t277502, uint32_t(6)); }); });
(void)({ const Value t277503 = p_111921; ({ const Value t277504[] = {add(a2_111925, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(17513), G.INK21_5887}; invoke(t277503, NM(165), SITE(184450), t277504, uint32_t(6)); }); });
for (Walk t277505(listed({Value(0.6), Value(1.0), Value(1.4)})); t277505.next();) { Value y_111927 = t277505.now();
{
(void)({ const Value t277506 = p_111921; ({ const Value t277507[] = {add(a2_111925, Value(0.34)), y_111927, Value(2.82), Value(0.03), TX(4159), Value(0.0)}; invoke(t277506, NM(165), SITE(184451), t277507, uint32_t(6)); }); });
{ double i_111928 = 0.0;
for (; (i_111928 < 17.0); (i_111928 = (i_111928 + 1.0))) {
(void)({ const Value t277509 = p_111921; ({ const Value t277510[] = {({ Value t277511 = add(a2_111925, Value(0.38)); add(t277511, Value((i_111928 * 0.163))); }), add(y_111927, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t277512[] = {Value(double(i32((num(y_111927) * 9.0)) | i32(0.0))), Value(i_111928)}; call(G.hash_260, undefined, t277512, uint32_t(2)); }))))), ({ Value t277514 = listed({TX(17514), TX(17515), TX(16780), TX(17516), TX(3940), TX(17517)}); element(t277514, double(i32((num(({ const Value t277513[] = {Value(i_111928), Value(double(i32((num(y_111927) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_260, undefined, t277513, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t277509, NM(165), SITE(184452), t277510, uint32_t(6)); }); });
} }
}
}
for (Walk t277515(listed({Value(1.0), Value(2.0)})); t277515.next();) { Value b_111929 = t277515.now();
(void)({ const Value t277516 = p_111921; ({ const Value t277517[] = {add(add(a2_111925, Value(0.3)), b_111929), Value(0.55), Value(0.05), Value(1.5), TX(17518), Value(0.0)}; invoke(t277516, NM(165), SITE(184453), t277517, uint32_t(6)); }); });
}
(void)({ const Value t277518 = p_111921; ({ const Value t277519[] = {add(a2_111925, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(17519), G.INK21_5887}; invoke(t277518, NM(165), SITE(184454), t277519, uint32_t(6)); }); });
(void)({ const Value t277520 = p_111921; ({ const Value t277521[] = {add(a2_111925, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(17520), Value(0.0)}; invoke(t277520, NM(165), SITE(184455), t277521, uint32_t(6)); }); });
(void)({ const Value t277522 = p_111921; ({ const Value t277523[] = {add(a2_111925, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(17521), Value(0.0)}; invoke(t277522, NM(165), SITE(184456), t277523, uint32_t(6)); }); });
(void)({ const Value t277524 = p_111921; ({ const Value t277525[] = {TX(7925), add(a2_111925, Value(3.92)), Value(1.6), Value(0.16), TX(17092)}; invoke(t277524, NM(160), SITE(184457), t277525, uint32_t(5)); }); });
(void)({ const Value t277526[] = {p_111921, w_111922, TX(17522)}; call(G.tarmac2_5908, undefined, t277526, uint32_t(3)); });
for (Walk t277527(({ const Value t277528 = get(o_111924, NM(1024), SITE(184458)); truthy(t277528) ? t277528 : listed({Value(2.05), Value(5.9)}); })); t277527.next();) { Value b_111930 = t277527.now();
{
(void)({ const Value t277529 = p_111921; ({ const Value t277530[] = {Value((num(b_111930) - 0.1)), Value((G.BACK6_5891 - 0.04)), Value(0.2), h4_111923, ({ const Value t277531 = p_111921; ({ const Value t277532[] = {Value((num(b_111930) - 0.1)), Value(0.0), add(b_111930, Value(0.1)), Value(0.0), listed({Value(0.0), TX(17523)}), listed({Value(0.4), TX(17524)}), listed({Value(1.0), TX(17525)})}; invoke(t277531, NM(271), SITE(184459), t277532, uint32_t(7)); }); }), G.INK21_5887}; invoke(t277529, NM(165), SITE(184460), t277530, uint32_t(6)); }); });
(void)({ const Value t277533 = p_111921; ({ const Value t277534[] = {Value((num(b_111930) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(17092), Value(0.0)}; invoke(t277533, NM(165), SITE(184461), t277534, uint32_t(6)); }); });
}
}
for (Walk t277535(({ const Value t277537 = get(o_111924, NM(1028), SITE(184462)); truthy(t277537) ? t277537 : listed({listed({Value(3.0), Value(3.3)})}); })); t277535.next();) { const Value t277536 = listOf(t277535.now()); Value n3_111931 = element(t277536, 0.0); Value b_111932 = element(t277536, 1.0);
(void)({ const Value t277538[] = {p_111921, b_111932, n3_111931}; call(G.pumpAt_5910, undefined, t277538, uint32_t(3)); });
}
return undefined;
}
// board9 174914
Value w21110(const Call& c) { Globals& G = *now_; (void)c;     Value p_111956 = c[0]; Value w_111957 = c[1]; Value h4_111958 = c[2]; Value t277603 = c[3]; if (t277603.undef()) t277603 = Value(0.0); Value y_111959 = t277603; 
(void)({ const Value t277604 = p_111956; ({ const Value t277605[] = {Value((-0.05)), Value((num(y_111959) - 0.05)), add(w_111957, Value(0.1)), add(h4_111958, Value(0.1)), TX(17537), Value(0.0)}; invoke(t277604, NM(165), SITE(184488), t277605, uint32_t(6)); }); });
{ double i_111960 = 0.0;
for (; ({ double t277607 = (i_111960 * 0.19); less(Value(t277607), add(h4_111958, Value(0.1)), 0); }); (i_111960 = (i_111960 + 1.0))) {
{
(void)({ const Value t277608 = p_111956; ({ const Value t277609[] = {listed({listed({Value(0.0), add(y_111959, Value((i_111960 * 0.19)))}), listed({w_111957, add(y_111959, Value((i_111960 * 0.19)))})}), TX(17538), Value(0.004)}; invoke(t277608, NM(210), SITE(184489), t277609, uint32_t(3)); }); });
{ double n3_111961 = 0.0;
for (; (n3_111961 < 9.0); (n3_111961 = (n3_111961 + 1.0))) {
{
double a2_111962 = (num(({ const Value t277611[] = {Value(i_111960), Value(n3_111961)}; call(G.hash_260, undefined, t277611, uint32_t(2)); })) * num(w_111957)); Value b_111963 = ({ Value t277613 = add(add(y_111959, Value((i_111960 * 0.19))), Value(0.02)); add(t277613, Value((0.15 * num(({ const Value t277612[] = {Value(i_111960), Value(n3_111961), Value(2.0)}; call(G.hash_260, undefined, t277612, uint32_t(3)); }))))); });
(void)({ const Value t277614 = p_111956; ({ const Value t277615[] = {listed({listed({Value(a2_111962), b_111963}), listed({Value(((a2_111962 + 0.1) + (0.2 * num(({ const Value t277616[] = {Value(i_111960), Value(n3_111961), Value(3.0)}; call(G.hash_260, undefined, t277616, uint32_t(3)); }))))), add(b_111963, Value(0.004))})}), TX(17539), Value(0.0025)}; invoke(t277614, NM(210), SITE(184490), t277615, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// heardcard 175157
Value w21138(const Call& c) { (void)c;     Value q2_112059 = c[0]; 
return made(SHAPE(2815), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3401), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(1033), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(1033), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4674), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w21139, "back", 1, {}, 2)), Value(function(w21141, "live", 2, {}, 2))});
}
// back 175347
Value w21177(const Call& c) { Globals& G = *now_; (void)c;     Value p_112153 = c[0]; 
(void)({ const Value t278093[] = {p_112153, Value(1.5), Value(0.42)}; call(G.board9_5919, undefined, t278093, uint32_t(3)); });
(void)({ const double t278094 = 0.4; set(get(p_112153, NM(7), SITE(184685)), NM(30), Value(t278094), SITE(184686)); t278094; });
(void)({ const Value t278095 = p_112153; ({ const Value t278096[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(6385), Value(0.006)}; invoke(t278095, NM(202), SITE(184687), t278096, uint32_t(7)); }); });
(void)({ const double t278097 = 1.0; set(get(p_112153, NM(7), SITE(184688)), NM(30), Value(t278097), SITE(184689)); t278097; });
(void)({ const Value t278098 = p_112153; ({ const Value t278099[] = {Value(1.27), Value(0.1), Value(function(w21178, "", 1, {}, 2))}; invoke(t278098, NM(463), SITE(184690), t278099, uint32_t(3)); }); });
(void)({ const Value t278100 = p_112153; ({ const Value t278101[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(4246), Value(0.004)}; invoke(t278100, NM(210), SITE(184691), t278101, uint32_t(3)); }); });
(void)({ const Value t278102 = p_112153; ({ const Value t278103[] = {Value(0.4), Value(0.07), Value(function(w21179, "", 1, {}, 2)), Value(0.25)}; invoke(t278102, NM(463), SITE(184692), t278103, uint32_t(4)); }); });
return undefined;
}
// function 175652
Value w21226(const Call& c) { (void)c;      
return Value(0.0);
}
// live 175717
Value w21239(const Call& c) { Globals& G = *now_; (void)c;     Value p_112303 = c[0]; Value t_112304 = c[1]; 
(void)({ const Value t278568 = p_112303; ({ const Value t278569[] = {Value(4.35), Value(0.0), Value(function(w21240, "", 1, {}, 2))}; invoke(t278568, NM(463), SITE(184880), t278569, uint32_t(3)); }); });
(void)({ const Value t278570[] = {p_112303, Value(1.3), TX(3400), made(SHAPE(2839), {TX(17671), Value(1.0), TX(4152), t_112304, made(SHAPE(1456), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_5897, undefined, t278570, uint32_t(4)); });
(void)({ const Value t278571 = p_112303; ({ const Value t278572[] = {Value(2.0), Value(0.0), Value(function(w21242, "", 1, {}, 2))}; invoke(t278571, NM(463), SITE(184881), t278572, uint32_t(3)); }); });
Value w_112305 = ({ const Value t278573[] = {t_112304, Value(4.2), Value(4.6)}; call(G.st3_5844, undefined, t278573, uint32_t(3)); });
(void)({ const Value t278574[] = {p_112303, Value(3.35), TX(17672), ({ Obj* t278575 = object(2); t278575->put(NM(160), t_112304); copyInto(t278575, (less(t_112304, Value(4.2), 0) ? made(SHAPE(927), {made(SHAPE(1445), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t278576[] = {Value((num(t_112304) * 2.0))}; call(G.sin9_5892, undefined, t278576, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_112304, Value(7.0), 0) ? made(SHAPE(927), {made(SHAPE(1445), {listed({({ const Value t278577[] = {Value(0.36), Value(0.05), w_112305}; call(G.mix38_5889, undefined, t278577, uint32_t(3)); }), ({ const Value t278578[] = {Value(0.12), Value(0.22), w_112305}; call(G.mix38_5889, undefined, t278578, uint32_t(3)); })}), listed({({ const Value t278579[] = {Value(0.34), Value((-0.04)), w_112305}; call(G.mix38_5889, undefined, t278579, uint32_t(3)); }), ({ const Value t278580[] = {Value((-0.06)), Value(0.22), w_112305}; call(G.mix38_5889, undefined, t278580, uint32_t(3)); })}), Value((0.06 + ({ double t278582 = (0.12 * num(({ const Value t278581[] = {Value((num(t_112304) * 5.0))}; call(G.sin9_5892, undefined, t278581, uint32_t(1)); }))); (t278582 * (less(t_112304, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(927), {made(SHAPE(119), {listed({({ const Value t278583[] = {Value(0.05), Value(0.42), ({ const Value t278584[] = {t_112304, Value(7.0), Value(7.5)}; call(G.st3_5844, undefined, t278584, uint32_t(3)); })}; call(G.mix38_5889, undefined, t278583, uint32_t(3)); }), ({ const Value t278585[] = {Value(0.22), Value((-0.05)), ({ const Value t278586[] = {t_112304, Value(7.0), Value(7.5)}; call(G.st3_5844, undefined, t278586, uint32_t(3)); })}; call(G.mix38_5889, undefined, t278585, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t278575}; })}; call(G.man2_5897, undefined, t278574, uint32_t(4)); });
(void)({ const Value t278587 = p_112303; ({ const Value t278588[] = {Value(8.3), Value(0.0), Value(function(w21243, "", 1, {t_112304}, 2))}; invoke(t278587, NM(463), SITE(184882), t278588, uint32_t(3)); }); });
(void)({ const Value t278589[] = {p_112303, Value(9.35), TX(1062), made(SHAPE(2819), {t_112304, Value((-1.0)), (less(t_112304, Value(3.6), 0) ? TX(1103) : TX(1131))})}; call(G.man2_5897, undefined, t278589, uint32_t(4)); });
for (Walk t278590(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t278590.next();) { const Value t278591 = listOf(t278590.now()); Value a2_112313 = element(t278591, 0.0); Value k_112314 = element(t278591, 1.0);
{
double u_112315 = ((num(t_112304) - num(a2_112313)) / 2.8);
if (((u_112315 > 0.0) && (u_112315 < 1.0))) {
(void)({ const Value t278592[] = {p_112303, Value(7.8), Value(0.24), Value(function(w21244, "", 2, {Value(u_112315), k_112314}, 2))}; call(G.px2_5769, undefined, t278592, uint32_t(4)); });
}
}
}
return undefined;
}
// function 175855
Value w21260(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112371 = c[0]; 
return ({ const Value t278798[] = {p2_112371, made(SHAPE(921), {TX(3915)})}; call(G.mug_1819, undefined, t278798, uint32_t(2)); });
}
// function 176146
Value w21313(const Call& c) { (void)c;   const Value E2_112503 = c.fn->held_()[0]; const Value t_112505 = c.fn->held_()[1];  Value p2_112509 = c[0]; 
return ({ const Value t279180 = E2_112503; ({ const Value t279181[] = {p2_112509, t_112505}; invoke(t279180, NM(945), SITE(185197), t279181, uint32_t(2)); }); });
}
// function 177048
Value w21433(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112913 = c.fn->held_()[0];  Value p2_112914 = c[0]; 
return ({ const Value t280165[] = {p2_112914, q2_112913, Value(59.0)}; call(G.under12_5976, undefined, t280165, uint32_t(3)); });
}
// over 177546
Value w21516(const Call& c) { (void)c;     Value p_113103 = c[0]; 
for (Walk t280818(listed({Value(4.4), Value(6.6)})); t280818.next();) { Value a2_113104 = t280818.now();
(void)({ const Value t280819 = p_113103; ({ const Value t280820[] = {add(a2_113104, Value(0.53)), Value(2.95), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.6)}; invoke(t280819, NM(245), SITE(185930), t280820, uint32_t(5)); }); });
}
(void)({ const Value t280821 = p_113103; ({ const Value t280822[] = {Value(1.75), Value(2.8), Value(1.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.35)}; invoke(t280821, NM(245), SITE(185931), t280822, uint32_t(5)); }); });
return undefined;
}
// function 177842
Value w21568(const Call& c) { Globals& G = *now_; (void)c;     Value p_113266 = c[0]; Value w_113267 = c[1]; Value h4_113268 = c[2]; 
(void)({ const Value t281183[] = {p_113266, w_113267, h4_113268, made(SHAPE(2911), {Value(0.42), listed({TX(18100), TX(18101)}), listed({TX(18102), TX(18103)}), TX(18104), TX(18105)})}; call(G.FAR13_5993, undefined, t281183, uint32_t(4)); });
return undefined;
}
// side 179735
Value w21990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_114321 = c[0]; 
double h4_114322 = 5.0;
for (Walk t284596(who3_114321); t284596.next();) { Value c2_114323 = t284596.now();
(void)(h4_114322 = double(u32(num(({ double t284599 = (h4_114322 * 31.0); add(Value(t284599), ({ const Value t284597 = c2_114323; ({ const Value t284598[] = {Value(0.0)}; invoke(t284597, NM(178), SITE(188987), t284598, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return Value(((Jmod(h4_114322, 7.0) - 3.0) / 9.0));
}
// handTo 180690
Value w22078(const Call& c) { Globals& G = *now_; (void)c;     Value to2_114469 = c[0]; Value e_114470 = c[1]; 
(void)(G.passing_6122 = true);
(void)({ const Value t285250 = to2_114469; ({ const Value t285251[] = {({ const Value t285252[] = {TX(4890), made(SHAPE(2977), {get(e_114470, NM(2427), SITE(189578)), get(e_114470, NM(2422), SITE(189579)), get(e_114470, NM(2423), SITE(189580)), get(e_114470, NM(2522), SITE(189581)), Value(true)})}; construct(global(NM(2526), SITE(189582)), t285252, uint32_t(2)); })}; invoke(t285250, NM(2528), SITE(189583), t285251, uint32_t(1)); }); });
(void)(G.passing_6122 = false);
return undefined;
}
// function 180705
Value w22080(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_114472 = G.owed_6128;
(void)(G.owed_6128 = null);
if (!truthy(q2_114472)) {
return undefined;
}
(void)({ const Value t285254 = q2_114472; invoke(t285254, NM(4149), SITE(189585), nullptr, uint32_t(0)); });
(void)(G.given2_6129 = q2_114472);
(void)(G.givenAt_6130 = ({ const Value t285255 = global(NM(580), SITE(189586)); invoke(t285255, NM(581), SITE(189587), nullptr, uint32_t(0)); }));
return undefined;
}
// function 180845
Value w22094(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t285389 = G.byUp_6140; !truthy(t285389) ? Value(t285389) : Value(equal(get(get(G.host3_6039, NM(581), SITE(189749)), NM(38), SITE(189750)), Value(0.0))); }))) {
{
(void)(G.footOnly_6137 = Value(true));
(void)({ const Value t285390 = G.host3_6039; ({ const Value t285391[] = {TX(4974), made(SHAPE(67), {Value(1.0)})}; invoke(t285390, NM(2389), SITE(189751), t285391, uint32_t(2)); }); });
}
}
return undefined;
}
// main 181864
Value w22345(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286630 = ({ const Value t286627 = ({ const Value t286624 = ({ const Value t286623 = ({ const Value t286622 = ({ const Value t286621 = ({ const Value t286620 = ({ const Value t286619 = ({ const bool t286618 = equal(get(G.S36_6058, NM(454), SITE(190816)), Value(0.0)); !t286618 ? Value(t286618) : ({ const Value t286617 = G.isStd_6336; invoke(t286617, NM(2398), SITE(190817), nullptr, uint32_t(0)); }); }); !truthy(t286619) ? t286619 : Value(equal(get(G.S36_6058, NM(2401), SITE(190818)), Value(0.9))); }); !truthy(t286620) ? t286620 : Value(!truthy(get(G.S36_6058, NM(884), SITE(190819)))); }); !truthy(t286621) ? t286621 : Value(equal(get(G.S36_6058, NM(368), SITE(190820)), Value(2.0))); }); !truthy(t286622) ? t286622 : Value(!truthy(get(get(G.S36_6058, NM(589), SITE(190821)), NM(1012), SITE(190822)))); }); !truthy(t286623) ? t286623 : Value(!truthy(get(get(G.S36_6058, NM(589), SITE(190823)), NM(4180), SITE(190824)))); }); !truthy(t286624) ? t286624 : Value(!truthy(get(get(G.S36_6058, NM(589), SITE(190825)), NM(4179), SITE(190826)))); }); !truthy(t286627) ? t286627 : ({ const Value t286625 = G.TOUCH_6332; ({ const Value t286626[] = {Value(function(w22346, "", 1, {}, 2))}; invoke(t286625, NM(336), SITE(190827), t286626, uint32_t(1)); }); }); }); !truthy(t286630) ? t286630 : ({ const Value t286628 = listed({TX(14370), TX(14368), TX(1864), TX(14375)}); ({ const Value t286629[] = {Value(function(w22347, "", 1, {}, 2))}; invoke(t286628, NM(336), SITE(190828), t286629, uint32_t(1)); }); }); });
}
// function 181994
Value w22372(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_114818 = c.fn->held_()[0]; const Value code_114817 = c.fn->held_()[1];  Value a2_114820 = c[0]; 
return ({ const bool t286962 = !equal(a2_114820, G.asking_6299); !t286962 ? Value(t286962) : ({ const Value t286960 = ({ const Value t286959[] = {element(m3_114818, a2_114820)}; call(G.codes_5025, undefined, t286959, uint32_t(1)); }); ({ const Value t286961[] = {code_114817}; invoke(t286960, NM(311), SITE(191101), t286961, uint32_t(1)); }); }); });
}
// changed 182385
Value w22406(const Call& c) { (void)c;      
(void)f6375(Value(false));
return undefined;
}
// newDriver 182420
Value w22436(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6381();
(void)({ const Value t287091 = G.drivers_4799; ({ const Value t287092[] = {TX(2)}; invoke(t287091, NM(246), SITE(191244), t287092, uint32_t(1)); }); });
(void)({ const Value t287093 = G.store4_4797; ({ const Value t287094[] = {TX(19200), Value(1.0)}; invoke(t287093, NM(206), SITE(191245), t287094, uint32_t(2)); }); });
(void)({ const Value t287095 = global(NM(2653), SITE(191246)); invoke(t287095, NM(4167), SITE(191247), nullptr, uint32_t(0)); });
return undefined;
}
// function 182562
Value w22474(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_6194, undefined, nullptr, uint32_t(0));
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)f8, "clocks.js:202 ringed"},
{(const void*)f41, "townfolk.js:36 at15"},
{(const void*)w50, "townfolk.js:50 function"},
{(const void*)f116, "mould.js:30 at15"},
{(const void*)w151, "germanykit.js:15 oval"},
{(const void*)w175, "germanykit.js:64 function"},
{(const void*)f180, "form.js:23 paint"},
{(const void*)f298, "germanyland.js:85 long4"},
{(const void*)f341, "road.js:121 place9"},
{(const void*)f428, "road.js:49 drawn2"},
{(const void*)w479, "road.js:220 sky"},
{(const void*)f583, "carart.js:1224 go4"},
{(const void*)f699, "roadfine.js:63 rider"},
{(const void*)w712, "roadcars.js:75 function"},
{(const void*)w884, "figure.js:215 baby"},
{(const void*)f898, "fauna.js:154 neck"},
{(const void*)w932, "fauna.js:232 function"},
{(const void*)f942, "fauna.js:291 tail3"},
{(const void*)f978, "roadbeasts.js:42 beast"}, {(const void*)w978, "roadbeasts.js:42 beast"},
{(const void*)w995, "roadyard.js:18 function"},
{(const void*)w1031, "stationroom.js:97 function"},
{(const void*)w1094, "roadstop.js:73 function"},
{(const void*)f1097, "roadstop.js:193 P16"},
{(const void*)w1160, "stationlocal.js:53 function"},
{(const void*)g1217, "stationlocal.js:84 function"}, {(const void*)w1217, "stationlocal.js:84 function"},
{(const void*)g1323, "stationlocal.js:151 function"}, {(const void*)w1323, "stationlocal.js:151 function"},
{(const void*)w1375, "stationwild.js:19 function"},
{(const void*)g1628, "stationmoonrest.js:42 function"}, {(const void*)w1628, "stationmoonrest.js:42 function"},
{(const void*)w1739, "stationway.js:51 ahead"},
{(const void*)w1851, "weather.js:254 function"},
{(const void*)f1852, "weather.js:257 pace"},
{(const void*)f1975, "roadpaint.js:62 holes2"},
{(const void*)w2005, "roadpaint.js:78 function"},
{(const void*)w2025, "roadpaint.js:88 function"},
{(const void*)f2032, "roadpaint.js:97 arrows"},
{(const void*)f2041, "roadpaint.js:118 laneSign"},
{(const void*)w2143, "roadview.js:409 forest"},
{(const void*)f2161, "roadview.js:440 in_"},
{(const void*)f2182, "roadview.js:472 trees3"}, {(const void*)w2182, "roadview.js:472 trees3"},
{(const void*)f2340, "roadview.js:767 headlamp"}, {(const void*)w2340, "roadview.js:767 headlamp"},
{(const void*)f2354, "roadview.js:813 zOf2"},
{(const void*)f2368, "roadview.js:192 toSun"},
{(const void*)w2471, "roadview.js:774 function"},
{(const void*)f2525, "alpsland.js:50 Yb"}, {(const void*)w2525, "alpsland.js:50 Yb"},
{(const void*)f2529, "alpsland.js:76 heartIn2"},
{(const void*)w2600, "nevadaview.js:322 X"},
{(const void*)w2629, "nevadaland.js:67 function"},
{(const void*)w2710, "nevadacity.js:127 function"},
{(const void*)w2727, "nevadacity.js:154 function"},
{(const void*)f2826, "stalls.js:43 sack2"},
{(const void*)f2846, "africamarket.js:88 backs"},
{(const void*)w2913, "asiaview.js:175 function"},
{(const void*)w2978, "asiaplaces.js:133 function"},
{(const void*)f3044, "floridaview.js:78 r"},
{(const void*)f3116, "floridaplaces.js:92 garage3"},
{(const void*)w3152, "moonlock.js:40 function"},
{(const void*)f3192, "mooncity.js:26 r"},
{(const void*)w3231, "mooncity.js:82 function"},
{(const void*)w3698, "japantowns.js:23 function"},
{(const void*)f3707, "japantowns.js:32 r"},
{(const void*)f3722, "japansights.js:38 arcadegate"}, {(const void*)w3722, "japansights.js:38 arcadegate"},
{(const void*)f3764, "japanplaces.js:11 koinobori"},
{(const void*)f3890, "bridges.js:15 band7"},
{(const void*)w3905, "bridges.js:46 function"},
{(const void*)w3986, "earth.js:91 function"},
{(const void*)f4126, "fans.js:50 x"},
{(const void*)f4223, "stakes.js:6 P16"},
{(const void*)f4400, "form3.js:199 r"},
{(const void*)f4448, "houses.js:46 island"},
{(const void*)f4465, "lineup.js:13 lamp8"},
{(const void*)f4475, "loose.js:32 hash3"},
{(const void*)f4494, "storypeople.js:36 Y"},
{(const void*)f4596, "tokyo.js:6 tokyo"},
{(const void*)f4598, "tokyo.js:15 state4"},
{(const void*)w4836, "solid.js:86 function"},
{(const void*)f4848, "solid.js:98 plain_"},
{(const void*)w5025, "rear.js:27 function"},
{(const void*)f5064, "scene.js:194 bone"}, {(const void*)w5064, "scene.js:194 bone"},
{(const void*)w5127, "ground.js:39 longer"},
{(const void*)f5168, "builder.js:27 did"}, {(const void*)w5168, "builder.js:27 did"},
{(const void*)f5231, "builder.js:18 worthOf"},
{(const void*)w5259, "builder.js:54 function"},
{(const void*)f5293, "story.js:553 answer3"}, {(const void*)w5293, "story.js:553 answer3"},
{(const void*)w5336, "career.js:175 newCareer"},
{(const void*)f5339, "career.js:188 pay"}, {(const void*)w5339, "career.js:188 pay"},
{(const void*)w5400, "career.js:421 function"},
{(const void*)f5482, "career.js:767 settle2"},
{(const void*)f5518, "career.js:885 winter2"},
{(const void*)f5602, "shoprudy.js:18 still6"}, {(const void*)w5602, "shoprudy.js:18 still6"},
{(const void*)w5653, "shoprudy.js:53 function"},
{(const void*)w5802, "shopdrive.js:33 function"},
{(const void*)w5891, "shophome.js:68 function"},
{(const void*)w6041, "shopshed.js:259 at"},
{(const void*)w6152, "shopacts.js:56 function"},
{(const void*)w6238, "shopdeal.js:9 function"},
{(const void*)f6240, "shopdeal.js:11 edge5"},
{(const void*)f6343, "storynear.js:67 bust2"},
{(const void*)f6391, "main.js:108 newRun"},
{(const void*)w6573, "draw.js:197 bigSpeed"},
{(const void*)w6749, "dials2.js:175 max"},
{(const void*)w6862, "dials2.js:443 back"},
{(const void*)w6904, "dials.js:82 win"},
{(const void*)w6997, "dials.js:245 live"},
{(const void*)w7065, "dials.js:390 live"},
{(const void*)w7143, "dials.js:499 quiet"},
{(const void*)w7168, "dials.js:579 function"},
{(const void*)f7235, "clocks.js:155 a2"},
{(const void*)w7383, "ready.js:28 constructor"},
{(const void*)w7389, "noise.js:2 mix3"},
{(const void*)w7434, "motion.js:101 line"},
{(const void*)w7518, "puff.js:11 vent"},
{(const void*)w7536, "leafwork.js:10 round2"},
{(const void*)w7608, "water.js:86 function"},
{(const void*)w7623, "germanyview.js:7 pane"},
{(const void*)w7769, "pumproofs.js:24 alps"},
{(const void*)w7956, "alpsview.js:148 cattledrive"},
{(const void*)w7989, "germanysights.js:7 chimney"},
{(const void*)w8034, "germanysights.js:104 needle"},
{(const void*)w8119, "germanyland.js:67 sure"},
{(const void*)w8208, "germanylittles.js:50 beergarden"},
{(const void*)w8309, "loads.js:15 hauls"},
{(const void*)w8311, "loads.js:17 ov"},
{(const void*)w8316, "loads.js:24 spray"},
{(const void*)w8349, "carforms.js:378 formsOf"},
{(const void*)w8506, "roadcars.js:137 hexOf"},
{(const void*)w8557, "roadfast.js:15 step"},
{(const void*)w8626, "roadclose.js:76 thin"},
{(const void*)w8639, "roadknown.js:9 function"},
{(const void*)w8785, "traffic.js:64 takes"},
{(const void*)w8812, "traffic.js:132 stops"},
{(const void*)w8855, "figure.js:27 smoke"},
{(const void*)w9114, "stationroom.js:23 locked"},
{(const void*)w9121, "stationroom.js:26 spot"},
{(const void*)w9124, "stationroom.js:26 function"},
{(const void*)w9256, "restplace.js:18 function"},
{(const void*)g9271, "stationlocal.js:11 function"}, {(const void*)w9271, "stationlocal.js:11 function"},
{(const void*)w9290, "stationlocal.js:36 function"},
{(const void*)w9388, "stationplays.js:112 function"},
{(const void*)w9431, "stationlife.js:25 constructor"},
{(const void*)f9497, "stationlife.js:115 shut3"},
{(const void*)w9637, "stationlife.js:263 bucket"},
{(const void*)w9687, "africabeasts.js:5 P10"},
{(const void*)w9769, "shopthings.js:1 hoist"},
{(const void*)w9780, "shopthings.js:1 mug"},
{(const void*)w9885, "roadage.js:148 earth"},
{(const void*)w9908, "roadage.js:172 function"},
{(const void*)w9930, "cloudpaint.js:82 cas"},
{(const void*)w10053, "weather.js:208 under"},
{(const void*)w10074, "wild.js:24 awning"},
{(const void*)w10151, "weatherview.js:5 frac2"},
{(const void*)w10169, "weatherview.js:69 function"},
{(const void*)f10209, "weatherview.js:161 pale2"},
{(const void*)w10218, "shopthings.js:18 field"},
{(const void*)w10230, "shopthings.js:29 o"},
{(const void*)w10309, "shopthings.js:134 torquecase"},
{(const void*)w10369, "shopwrecks.js:110 function"},
{(const void*)w10387, "roaddust.js:6 clamp10"},
{(const void*)w10408, "roaddust.js:57 function"},
{(const void*)w10454, "light.js:186 constructor"},
{(const void*)w10491, "roadview.js:93 seaShare"},
{(const void*)w10529, "roadview.js:156 function"},
{(const void*)f10604, "alpssights.js:92 way3"},
{(const void*)w10640, "alpsvillage.js:30 X"},
{(const void*)w10643, "alpsvillage.js:32 hex4"},
{(const void*)w10756, "alpslittles.js:9 Pk"},
{(const void*)w10767, "alpslittles.js:31 bathing"},
{(const void*)w10813, "alps.js:45 function"},
{(const void*)w10838, "nevadaview.js:9 function"},
{(const void*)w11029, "nevadaland.js:30 feather"},
{(const void*)w11045, "nevadaland.js:103 floors"},
{(const void*)w11090, "nevadaregions.js:37 function"},
{(const void*)w11096, "nevadaregions.js:55 species"},
{(const void*)w11199, "nevadasights.js:84 archdam"},
{(const void*)w11206, "nevadasights.js:94 pylonline"},
{(const void*)w11395, "nevadalittles.js:153 petrilogs"},
{(const void*)w11441, "nevadacity.js:19 blackpyramid"},
{(const void*)w11453, "nevadacity.js:51 function"},
{(const void*)f11478, "nevadacity.js:110 h4"},
{(const void*)w11513, "africaplants.js:5 lobe"},
{(const void*)w11669, "africalittles.js:79 weddingtaxi"},
{(const void*)w11768, "africaview.js:75 airstrip"},
{(const void*)w11775, "africaview.js:104 shoreline"},
{(const void*)f11787, "africaview.js:162 lit7"},
{(const void*)w11808, "stalls.js:22 function"},
{(const void*)w11978, "asiaview.js:219 function"},
{(const void*)w12038, "asiaview.js:336 planters"},
{(const void*)w12178, "asiaplaces.js:241 latex"},
{(const void*)w12200, "africaplaces.js:11 date"},
{(const void*)w12420, "asiabazaar.js:35 bikes"},
{(const void*)w12436, "asiabazaar.js:55 function"},
{(const void*)w12446, "asiabazaar.js:71 wat"},
{(const void*)w12517, "floridaview.js:13 function"},
{(const void*)w12750, "floridaplaces.js:158 function"},
{(const void*)f12770, "floridaplaces.js:179 r"},
{(const void*)w12797, "floridaplaces.js:206 function"},
{(const void*)w12886, "floridaplaces.js:300 S10"},
{(const void*)w12936, "florida.js:35 species"},
{(const void*)w12951, "florida.js:65 function"},
{(const void*)w13002, "moonlock.js:30 lockState"},
{(const void*)w13042, "moonstamp.js:29 green"},
{(const void*)w13101, "moontown.js:40 function"},
{(const void*)w13126, "moontown.js:65 crates"},
{(const void*)w13209, "mooncity.js:87 PLANTER"},
{(const void*)w13381, "dreamview.js:23 who"},
{(const void*)w13430, "dreamview.js:155 dish"},
{(const void*)w13439, "dreamview.js:188 rocks"},
{(const void*)f13538, "japankit.js:110 to2"},
{(const void*)w13564, "japantokyo.js:25 can3"},
{(const void*)f13629, "japansights.js:26 pick6"},
{(const void*)w13678, "japanplaces.js:62 fishharbour"},
{(const void*)w13745, "japanlittles.js:40 rail"},
{(const void*)w13792, "japanlittles.js:91 deliveryman"},
{(const void*)w13825, "japanlittles.js:126 greensign"},
{(const void*)w13851, "japanlittles.js:152 trafficlight"},
{(const void*)w13877, "japanview.js:37 draw"},
{(const void*)w13904, "japan.js:30 softly2"},
{(const void*)w13924, "japan.js:91 function"},
{(const void*)w13951, "stamps.js:13 with"},
{(const void*)w13969, "stamps.js:27 function"},
{(const void*)w13986, "stamps.js:54 one"},
{(const void*)w14028, "earth.js:13 warm12"},
{(const void*)w14130, "rails.js:22 ground"},
{(const void*)w14199, "sites.js:37 lamp"},
{(const void*)w14242, "sites.js:98 bus"},
{(const void*)w14251, "sites.js:113 sheet"},
{(const void*)w14258, "sites.js:122 runs3"},
{(const void*)f14271, "sites.js:137 blk"},
{(const void*)w14290, "sites.js:148 cart"},
{(const void*)w14294, "sites.js:155 rope2"},
{(const void*)w14480, "moon.js:74 function"},
{(const void*)f14506, "moon.js:96 top3"},
{(const void*)w14522, "moon.js:112 function"},
{(const void*)w14785, "loose.js:5 bi"},
{(const void*)w14831, "skyline.js:6 nevada"},
{(const void*)w14837, "skyline.js:10 function"},
{(const void*)w14852, "scene.js:29 constructor"},
{(const void*)w14940, "scene.js:179 function"},
{(const void*)w14955, "scene.js:185 function"},
{(const void*)w14959, "scene.js:190 function"},
{(const void*)f14967, "scene.js:196 key7"},
{(const void*)w15130, "scene.js:360 function"},
{(const void*)w15203, "sky.js:20 sheet10"},
{(const void*)w15207, "sky.js:35 got"},
{(const void*)w15426, "traffic.js:292 first"},
{(const void*)w15538, "traffic.js:499 back"},
{(const void*)w15621, "traffic.js:645 back"},
{(const void*)w15672, "eight.js:17 box5"},
{(const void*)w15718, "eight.js:535 front"},
{(const void*)w15813, "young.js:474 bonnet"},
{(const void*)w15821, "young.js:532 draw"},
{(const void*)w15841, "young.js:700 front"},
{(const void*)w15905, "street.js:431 rear"},
{(const void*)w15966, "icons.js:359 bonnet"},
{(const void*)f15968, "icons.js:365 box10"},
{(const void*)w16098, "cars2.js:372 bonnet"},
{(const void*)w16146, "hoods.js:20 function"},
{(const void*)f16194, "hoods.js:87 q2"},
{(const void*)w16311, "mirror.js:11 get"},
{(const void*)w16340, "rules.js:47 stopsItself"},
{(const void*)w16342, "rules.js:49 function"},
{(const void*)w16458, "marks.js:5 one8"},
{(const void*)f16469, "others.js:31 n3"},
{(const void*)w16504, "fall.js:34 ball"},
{(const void*)w16640, "view.js:179 shade"},
{(const void*)w16818, "cab.js:57 wheelAt"},
{(const void*)w17047, "scene.js:660 front"},
{(const void*)w17101, "ride.js:5 warm14"},
{(const void*)w17117, "ride.js:29 draw"},
{(const void*)w17443, "surroundlife.js:39 function"},
{(const void*)w17452, "surroundlife.js:49 function"},
{(const void*)w17470, "surroundlife.js:68 function"},
{(const void*)w17518, "surroundlife.js:118 function"},
{(const void*)w17519, "surroundlife.js:119 function"},
{(const void*)w17620, "surroundlife.js:210 function"},
{(const void*)w17715, "surround.js:115 function"},
{(const void*)w17736, "surround.js:137 function"},
{(const void*)w17751, "surround.js:153 function"},
{(const void*)w17796, "surround.js:190 home"},
{(const void*)w17830, "surround.js:246 function"},
{(const void*)w17831, "surround.js:246 function"},
{(const void*)w18013, "announcer.js:31 function"},
{(const void*)g18030, "announcer.js:62 open11"}, {(const void*)w18030, "announcer.js:62 open11"},
{(const void*)w18053, "announcer.js:78 function"},
{(const void*)w18074, "announcer.js:95 function"},
{(const void*)w18183, "stage.js:168 paint"},
{(const void*)w18222, "venue.js:71 slow"},
{(const void*)w18249, "venue.js:119 function"},
{(const void*)w18338, "roadaid.js:52 ahead2"},
{(const void*)w18344, "roadaid.js:65 stop2"},
{(const void*)w18432, "tour.js:186 function"},
{(const void*)f18474, "tour.js:250 put7"},
{(const void*)w18529, "hello.js:34 function"},
{(const void*)w18591, "pad.js:45 function"},
{(const void*)w18626, "story.js:22 cap2"},
{(const void*)w18646, "story.js:61 tease"},
{(const void*)w18709, "story.js:178 act"},
{(const void*)w18713, "story.js:185 lines"},
{(const void*)w18745, "story.js:247 act"},
{(const void*)w18776, "story.js:291 then"},
{(const void*)w18777, "story.js:294 act"},
{(const void*)w18797, "story.js:327 lines"},
{(const void*)w18941, "career.js:92 kindsFor"},
{(const void*)f18994, "career.js:240 mid5"},
{(const void*)w19008, "career.js:254 toRace"},
{(const void*)w19023, "career.js:299 function"},
{(const void*)w19058, "career.js:406 function"},
{(const void*)w19148, "career.js:500 text"},
{(const void*)w19156, "career.js:501 b"},
{(const void*)w19204, "career.js:562 function"},
{(const void*)w19233, "career.js:592 sponsor"},
{(const void*)w19359, "career.js:965 function"},
{(const void*)w19469, "career.js:1043 function"},
{(const void*)w19564, "shoprudy.js:1 DEEP"},
{(const void*)w19591, "shoprudy.js:65 function"},
{(const void*)w19631, "shopcar.js:16 coated"},
{(const void*)w19644, "shopcar.js:40 function"},
{(const void*)w19667, "shopmarta.js:41 function"},
{(const void*)w19727, "shopollie.js:1 under"},
{(const void*)w19876, "shopollie.js:184 function"},
{(const void*)w20060, "shophome.js:122 talk"},
{(const void*)w20201, "shopshed.js:111 play"},
{(const void*)w20283, "shoplife.js:4 S23"},
{(const void*)w20372, "shoplife.js:44 function"},
{(const void*)w20394, "shoplife.js:52 function"},
{(const void*)w20579, "shop.js:107 bonnet"},
{(const void*)w20739, "shopfilm.js:37 hold"},
{(const void*)w20850, "firstplaces.js:160 lamps"},
{(const void*)w20904, "firstevening.js:97 function"},
{(const void*)w20950, "firstevening.js:176 function"},
{(const void*)w20996, "tin.js:51 function"},
{(const void*)w21008, "tin.js:71 function"},
{(const void*)w21081, "lastweek.js:91 function"},
{(const void*)w21095, "weekcard.js:32 night10"},
{(const void*)w21103, "weekcard.js:41 fore"},
{(const void*)w21110, "weekcard.js:54 board9"},
{(const void*)w21138, "weekcard.js:93 heardcard"},
{(const void*)w21177, "weekcard.js:119 back"},
{(const void*)w21226, "weekcard.js:147 function"},
{(const void*)w21239, "weekcard.js:157 live"},
{(const void*)w21260, "weekcard.js:175 function"},
{(const void*)w21313, "weekcard.js:214 function"},
{(const void*)w21433, "storyart.js:101 function"},
{(const void*)w21516, "storyart.js:141 over"},
{(const void*)w21568, "storyart.js:177 function"},
{(const void*)w21990, "storyvoice.js:19 side"},
{(const void*)w22078, "main.js:227 handTo"},
{(const void*)w22080, "main.js:229 function"},
{(const void*)w22094, "main.js:256 function"},
{(const void*)w22345, "main.js:452 main"},
{(const void*)w22372, "main.js:475 function"},
{(const void*)w22406, "main.js:524 changed"},
{(const void*)w22436, "main.js:529 newDriver"},
{(const void*)w22474, "main.js:552 function"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
