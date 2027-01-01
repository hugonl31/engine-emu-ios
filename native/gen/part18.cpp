#include "game.hpp"
// shiftPoints 102
Value f1(Value dyno_8530, Value ratios_8531, Value redline_8532, Value limiter_8533) { Globals& G = *now_; if (missing(limiter_8533)) limiter_8533 = Value(1.0); 
Value out10_8534 = Value(array()); double top3_8535 = (num(redline_8532) * Jmin((num(limiter_8533) * 0.975), 1.02));
{ double g_8536 = 0.0;
for (; ({ double t2 = (g_8536 + 1.0); less(Value(t2), lengthOf(ratios_8531, SITE(0)), 0); }); (g_8536 = (g_8536 + 1.0))) {
{
double step5_8537 = ({ Value t3 = element(ratios_8531, (g_8536 + 1.0)); (num(t3) / num(element(ratios_8531, g_8536))); });
double best2_8538 = 0.0;
{ double r4_8539 = (num(redline_8532) * 0.5);
for (; (r4_8539 < top3_8535); (void)(r4_8539 = ({ double t4 = r4_8539; (t4 + (num(redline_8532) * 0.005)); }))) {
if (({ Value t8 = ({ const Value t6[] = {get(dyno_8530, NM(0), SITE(1)), get(dyno_8530, NM(1), SITE(2)), Value(r4_8539)}; call(G.at_22, undefined, t6, uint32_t(3)); }); less(t8, Value((num(({ const Value t7[] = {get(dyno_8530, NM(0), SITE(3)), get(dyno_8530, NM(1), SITE(4)), Value((r4_8539 * step5_8537))}; call(G.at_22, undefined, t7, uint32_t(3)); })) * step5_8537)), 1); })) {
(void)(best2_8538 = 0.0);
} else {
(void)({ Value t9 = Value(best2_8538); if (!truthy(t9)) { t9 = Value(r4_8539); best2_8538 = num(t9); } t9; });
}
} }
(void)({ const Value t10 = out10_8534; ({ const Value t11[] = {Value(Jround(({ const double t12 = best2_8538; truthy(t12) ? t12 : top3_8535; })))}; invoke(t10, NM(2), SITE(5), t11, uint32_t(1)); }); });
}
} }
return out10_8534;
}
// fan2 9112
Value f12(double a2_8636, double stalk_8637, double r4_8638, double wide4_8639, double tips_8640, double deep4_8641, double lean6_8620, double hy2_8621, double R6_8615, Value parts5_8622, Value fans_8623, Value s2_8614) { 
double x_8642 = (lean6_8620 + (std::cos(a2_8636) * stalk_8637)); double y_8643 = (hy2_8621 + (std::sin(a2_8636) * stalk_8637)); Value l_8644 = listed({listed({Value((x_8642 - ((std::cos(a2_8636) * r4_8638) * 0.12))), Value((y_8643 - ((std::sin(a2_8636) * r4_8638) * 0.12)))})});
{ double e_8645 = 0.0;
for (; (e_8645 <= (tips_8640 * 2.0)); (e_8645 = (e_8645 + 1.0))) {
{
double b_8646 = (a2_8636 + ((((e_8645 / tips_8640) / 2.0) - 0.5) * wide4_8639)); double t_8647 = (truthy(double(i32(e_8645) & i32(1.0))) ? 0.66 : (0.9 + (0.16 * num(f10(double(i32((e_8645 + (a2_8636 * 9.0))) | i32(0.0)), 2.0, s2_8614))))); double k_8648 = std::fabs(((e_8645 / tips_8640) - 1.0));
(void)({ const Value t154 = l_8644; ({ const Value t155[] = {listed({Value((x_8642 + ((std::cos(b_8646) * r4_8638) * t_8647))), Value(((y_8643 + ((std::sin(b_8646) * r4_8638) * t_8647)) - ((r4_8638 * 0.1) * k_8648)))})}; invoke(t154, NM(2), SITE(97), t155, uint32_t(1)); }); });
}
} }
if ((stalk_8637 > (R6_8615 * 0.3))) {
(void)({ const Value t156 = parts5_8622; ({ const Value t157[] = {f11(listed({listed({Value((lean6_8620 - 0.002)), Value((hy2_8621 - 0.002))}), listed({Value(x_8642), Value((y_8643 - 0.003))}), listed({Value(x_8642), Value((y_8643 + 0.003))}), listed({Value((lean6_8620 + 0.002)), Value((hy2_8621 + 0.002))})}))}; invoke(t156, NM(2), SITE(98), t157, uint32_t(1)); }); });
}
(void)({ const Value t158 = parts5_8622; ({ const Value t159[] = {f11(l_8644)}; invoke(t158, NM(2), SITE(99), t159, uint32_t(1)); }); });
(void)({ const Value t160 = fans_8623; ({ const Value t161[] = {made(SHAPE(1), {Value(x_8642), Value(y_8643), Value(a2_8636), Value(r4_8638), Value(wide4_8639), Value(tips_8640), Value(deep4_8641)})}; invoke(t160, NM(2), SITE(100), t161, uint32_t(1)); }); });
return undefined;
}
// function 9304
Value w31(const Call& c) { (void)c;     Value p_8828 = c[0]; Value i_8829 = c[1]; 
return listed({element(p_8828, 0.0), add(element(p_8828, 1.0), Value(0.004))});
}
// paintLoad 10770
Value w65(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_9102 = c[0]; Value c2_9103 = c[1]; const Value t758 = listOf(c[2]); Value x02_9104 = element(t758, 0.0); Value y02_9105 = element(t758, 1.0); Value size2_9106 = element(t758, 2.0); Value P15_9107 = c[3]; 
double k_9108 = (num(size2_9106) / 340.0);
for (Keys t759(element(G.PICS_409, kind3_9102)); t759.next();) { Value n3_9109 = t759.now();
{
const Value t760 = listOf(element(element(G.AT_403, kind3_9102), n3_9109)); Value x_9110 = element(t760, 0.0); Value y_9111 = element(t760, 1.0); Value w_9112 = element(t760, 2.0); Value h4_9113 = element(t760, 3.0); Value s2_9114 = element(t760, 4.0); double a2_9115 = (k_9108 * num(s2_9114)); double m3_9116 = (2.0 / a2_9115);
(void)({ const Value t761 = c2_9103; invoke(t761, NM(35), SITE(387), nullptr, uint32_t(0)); });
(void)({ const Value t762 = c2_9103; ({ const Value t763[] = {Value(a2_9115), Value(0.0), Value(0.0), Value((-a2_9115)), add(add(x02_9104, Value((num(x_9110) * k_9108))), Value(4.0)), add(add(y02_9105, Value((num(add(y_9111, Value((num(h4_9113) * num(s2_9114))))) * k_9108))), Value(4.0))}; invoke(t762, NM(118), SITE(388), t763, uint32_t(6)); }); });
(void)({ const Value t764 = c2_9103; invoke(t764, NM(119), SITE(389), nullptr, uint32_t(0)); });
(void)({ const Value t765 = c2_9103; ({ const Value t766[] = {Value((-m3_9116)), Value((-m3_9116)), add(w_9112, Value((2.0 * m3_9116))), add(h4_9113, Value((2.0 * m3_9116)))}; invoke(t765, NM(120), SITE(390), t766, uint32_t(4)); }); });
(void)({ const Value t767 = c2_9103; invoke(t767, NM(121), SITE(391), nullptr, uint32_t(0)); });
(void)({ const Value t768 = element(G.PICS_409, kind3_9102); const Value t769 = element(t768, n3_9109); ({ const Value t770[] = {P15_9107, w_9112, h4_9113}; call(t769, t768, t770, uint32_t(3)); }); });
(void)({ const Value t771 = c2_9103; invoke(t771, NM(40), SITE(392), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// n3 10793
Value f71(double x_9160, double z_9161, double c2_9154, double s2_9153) { 
return listed({Value(((x_9160 * c2_9154) + (z_9161 * s2_9153))), Value(0.0), Value(((z_9161 * c2_9154) - (x_9160 * s2_9153)))});
}
// spline 23364
Value f237(Value p_10327, Value q2_10328, Value ring7_10329) { Globals& G = *now_; 
double n3_10330 = (num(lengthOf(q2_10328, SITE(1609))) - 1.0); Value h4_10331 = Value(array());
{ double i_10332 = 0.0;
for (; (i_10332 < n3_10330); (i_10332 = (i_10332 + 1.0))) {
(void)({ const Value t3259 = h4_10331; ({ const Value t3260[] = {Value(({ const double t3264 = Jpow(({ double t3263 = ({ Value t3261 = get(element(q2_10328, (i_10332 + 1.0)), NM(7), SITE(1610)); (num(t3261) - num(get(element(q2_10328, i_10332), NM(7), SITE(1611)))); }); Jhypot(t3263, ({ Value t3262 = get(element(q2_10328, (i_10332 + 1.0)), NM(8), SITE(1612)); (num(t3262) - num(get(element(q2_10328, i_10332), NM(8), SITE(1613)))); })); }), 0.7); truthy(t3264) ? t3264 : 0.000001; }))}; invoke(t3259, NM(2), SITE(1614), t3260, uint32_t(1)); }); });
} }
if (truthy(ring7_10329)) {
{
double k_10333 = Jmin(3.0, n3_10330); Value a2_10334 = Value(array());
{ double i_10335 = (-k_10333);
for (; (i_10335 <= (n3_10330 + k_10333)); (i_10335 = (i_10335 + 1.0))) {
(void)({ const Value t3266 = a2_10334; ({ const Value t3267[] = {element(q2_10328, Jmod((i_10335 + (n3_10330 * 4.0)), n3_10330))}; invoke(t3266, NM(2), SITE(1615), t3267, uint32_t(1)); }); });
} }
(void)({ const Value t3268 = G.spline_7311; ({ const Value t3269[] = {p_10327, a2_10334, Value(k_10333), Value((n3_10330 + k_10333))}; invoke(t3268, NM(137), SITE(1616), t3269, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t3270 = G.spline_7311; ({ const Value t3271[] = {p_10327, q2_10328, Value(0.0), Value(n3_10330), h4_10331}; invoke(t3270, NM(137), SITE(1617), t3271, uint32_t(5)); }); });
return undefined;
}
Value w237(const Call& c) { (void)c;  return Value(f237(c[0], c[1], c[2])); }
// function 23513
Value w248(const Call& c) { (void)c;     Value t_10436 = c[0]; 
return get(t_10436, NM(209), SITE(1787));
}
// function 23897
Value w287(const Call& c) { (void)c;     Value e_10705 = c[0]; 
return element(e_10705, 1.0);
}
// function 24096
Value w310(const Call& c) { (void)c;     Value h4_10840 = c[0]; 
return ({ const Value t4362[] = {h4_10840, Value(16.0)}; call(global(NM(414), SITE(2426)), undefined, t4362, uint32_t(2)); });
}
// paint2 38220
Value f412(bool rect_11519) { Globals& G = *now_; 
Value f3_11520 = get(G.c_1055, NM(27), SITE(3848));
if (!equal(Value(kindOf(f3_11520)), TX(523))) {
return undefined;
}
double w_11521 = ({ Value t6210 = G.x1_1058; (num(t6210) - num(G.x0_1056)); }); double h4_11522 = ({ Value t6211 = G.y1_1059; (num(t6211) - num(G.y0_1057)); }); double W9_11523 = (w_11521 * std::fabs(num(G.kx_1063))); double H7_11524 = (h4_11522 * std::fabs(num(G.ky_1064)));
if ((((((less(Value(W9_11523), get(G.S9_1060, NM(62), SITE(3849)), 1) && !G.up_1082) || (W9_11523 < 4.0)) || (H7_11524 < 6.0)) || !truthy(({ const Value t6212[] = {f3_11520}; call(G.solid_1081, undefined, t6212, uint32_t(1)); }))) || !equal(get(G.c_1055, NM(517), SITE(3850)), TX(524)))) {
return undefined;
}
double a2_11525 = ((Jmin(1.0, ((H7_11524 - 6.0) / 10.0)) * Jmin(1.0, ((W9_11523 - 4.0) / 6.0))) * num(({ const Value t6213[] = {Value(W9_11523)}; call(G.less_1083, undefined, t6213, uint32_t(1)); })));
if ((a2_11525 < 0.05)) {
return undefined;
}
(G.n_1062 = Value((num(G.n_1062) + 1.0)));
double mx_11526 = (num(({ Value t6214 = G.x0_1056; add(t6214, G.x1_1058); })) / 2.0); double my_11527 = (num(({ Value t6215 = G.y0_1057; add(t6215, G.y1_1059); })) / 2.0); Value sx_11528 = (G.up_1082 ? Value(0.0) : (less(G.kx_1063, Value(0.0), 0) ? Value((-num(get(G.S9_1060, NM(7), SITE(3851))))) : get(G.S9_1060, NM(7), SITE(3852)))); double sy_11529 = ({ double t6216 = (less(G.ky_1064, Value(0.0), 0) ? 1.0 : (-1.0)); (t6216 * num((G.up_1082 ? Value(1.0) : get(G.S9_1060, NM(8), SITE(3853))))); }); double r4_11530 = (((std::fabs(num(sx_11528)) * w_11521) + (std::fabs(sy_11529) * h4_11522)) / 2.0); Value g_11531 = ({ const Value t6217 = get(G.P_1053, NM(301), SITE(3854)); ({ const Value t6218[] = {G.c_1055, Value((mx_11526 + (num(sx_11528) * r4_11530))), Value((my_11527 + (sy_11529 * r4_11530))), Value((mx_11526 - (num(sx_11528) * r4_11530))), Value((my_11527 - (sy_11529 * r4_11530)))}; invoke(t6217, NM(516), SITE(3855), t6218, uint32_t(5)); }); });
(void)({ const Value t6219 = g_11531; ({ const Value t6220[] = {Value(0.0), get(G.S9_1060, NM(518), SITE(3856))}; invoke(t6219, NM(45), SITE(3857), t6220, uint32_t(2)); }); });
(void)({ const Value t6221 = g_11531; ({ const Value t6222[] = {Value(0.38), get(G.S9_1060, NM(519), SITE(3858))}; invoke(t6221, NM(45), SITE(3859), t6222, uint32_t(2)); }); });
(void)({ const Value t6223 = g_11531; ({ const Value t6224[] = {Value(0.5), get(G.S9_1060, NM(520), SITE(3860))}; invoke(t6223, NM(45), SITE(3861), t6224, uint32_t(2)); }); });
(void)({ const Value t6225 = g_11531; ({ const Value t6226[] = {Value(1.0), get(G.S9_1060, NM(521), SITE(3862))}; invoke(t6225, NM(45), SITE(3863), t6226, uint32_t(2)); }); });
Value A3_11532 = get(G.c_1055, NM(30), SITE(3864));
(void)({ Value t6228 = G.c_1055; ({ const double t6227 = (num(A3_11532) * a2_11525); set(t6228, NM(30), Value(t6227), SITE(3865)); t6227; }); });
(void)({ const Value t6229 = g_11531; set(G.c_1055, NM(27), t6229, SITE(3866)); t6229; });
if (rect_11519) {
(void)({ const Value t6230 = get(G.P_1053, NM(46), SITE(3867)); ({ const Value t6231[] = {G.c_1055, G.x0_1056, G.y0_1057, Value(w_11521), Value(h4_11522)}; invoke(t6230, NM(516), SITE(3868), t6231, uint32_t(5)); }); });
} else {
(void)({ const Value t6232 = get(G.P_1053, NM(204), SITE(3869)); ({ const Value t6233[] = {G.c_1055}; invoke(t6232, NM(516), SITE(3870), t6233, uint32_t(1)); }); });
}
(void)({ const Value t6234 = f3_11520; set(G.c_1055, NM(27), t6234, SITE(3871)); t6234; });
(void)({ const Value t6235 = A3_11532; set(G.c_1055, NM(30), t6235, SITE(3872)); t6235; });
return undefined;
}
// function 40953
Value w550(const Call& c) { (void)c;     Value R6_12585 = c[0]; 
return Value((truthy(get(R6_12585, NM(90), SITE(4991))) ? 1.0 : 0.0));
}
// pair 48497
Value w664(const Call& c) { (void)c;   const Value F6_13401 = c.fn->held_()[0]; Box* over25_13408 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value d_13396 = c.fn->held_()[2]; Box* side8_13407 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* x_13405 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double stop2_13404 = num(c.fn->held_()[5]); const Value arcs_13402 = c.fn->held_()[6]; Box* psi_13406 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13397 = c.fn->held_()[8]; const Value turn8_13398 = c.fn->held_()[9]; const Value calm2_13403 = c.fn->held_()[10];   
(void)({ double t9913 = ({ Value t9912 = f659(0.9, 1.3, d_13396); (num(t9912) * num(get(F6_13401, NM(58), SITE(6152)))); }); f657(t9913, f659(0.4, 0.7, d_13396), 0.0, F6_13401, side8_13407, d_13396, x_13405, stop2_13404, over25_13408, arcs_13402, psi_13406, L5_13397, turn8_13398, calm2_13403); });
(void)f660(get(F6_13401, NM(359), SITE(6153)), d_13396, x_13405);
if (!truthy(over25_13408->v)) {
(void)({ double t9915 = ({ Value t9914 = f659(1.1, 1.6, d_13396); (num(t9914) * num(get(F6_13401, NM(319), SITE(6154)))); }); f657(t9915, f659(0.45, 0.8, d_13396), 1.0, F6_13401, side8_13407, d_13396, x_13405, stop2_13404, over25_13408, arcs_13402, psi_13406, L5_13397, turn8_13398, calm2_13403); });
}
(void)f660(get(F6_13401, NM(359), SITE(6155)), d_13396, x_13405);
return undefined;
}
// even 48579
Value f757(Value q2_13930, Box* REG_13459) { 
return ({ const Value t10794 = f740(q2_13930, TX(492), REG_13459); truthy(t10794) ? t10794 : f740(q2_13930, TX(645), REG_13459); });
}
// driver 51003
Value f882(Value o_14711, Value k_14712, Value T6_14713, Value rnd5_14714) { Globals& G = *now_; 
Value c2_14715 = ({ const Value t12327 = ({ const Value t12326 = element(G.CAN_1626, k_14712); truthy(t12326) ? t12326 : ({ Value t12325 = G.CAN_1626; element(t12325, get(o_14711, NM(152), SITE(7982))); }); }); truthy(t12327) ? t12327 : get(G.CAN_1626, NM(833), SITE(7983)); }); Value heavy2_14716 = ({ const Value t12328 = G.HEAVY_1627; ({ const Value t12329[] = {k_14712}; invoke(t12328, NM(84), SITE(7984), t12329, uint32_t(1)); }); }); Value O2_14717 = (truthy(heavy2_14716) ? get(T6_14713, NM(834), SITE(7985)) : get(T6_14713, NM(159), SITE(7986))); double q2_14718 = Jmax((-2.2), num(({ const Value t12330[] = {rnd5_14714}; call(G.bell_1635, undefined, t12330, uint32_t(1)); })));
(void)({ const Value t12331 = element(c2_14715, 0.0); set(o_14711, NM(835), t12331, SITE(7987)); t12331; });
(void)({ const double t12332 = (num(element(c2_14715, 1.0)) / 3.6); set(o_14711, NM(13), Value(t12332), SITE(7988)); t12332; });
(void)({ const double t12338 = (num(({ const Value t12337 = ({ const Value t12336 = ({ Value t12334; t12334 = ({ const Value t12335 = get(T6_14713, NM(836), SITE(7989)); if (t12335.none()) goto L12333; element(t12335, k_14712); }); L12333: t12334; }); truthy(t12336) ? t12336 : element(G.CAP_1628, k_14712); }); truthy(t12337) ? t12337 : Value((num(element(c2_14715, 1.0)) * 0.97)); })) / 3.6); set(o_14711, NM(440), Value(t12338), SITE(7990)); t12338; });
(void)({ const Value t12339 = heavy2_14716; set(o_14711, NM(834), t12339, SITE(7991)); t12339; });
(void)({ const double t12342 = ({ Value t12341 = get(o_14711, NM(440), SITE(7992)); Jmin(num(t12341), (num(({ Value t12340 = element(c2_14715, 2.0); add(t12340, Value(((num(element(c2_14715, 3.0)) * ((q2_14718 > 0.0) ? 1.12 : 0.9)) * q2_14718))); })) / 3.6)); }); set(o_14711, NM(735), Value(t12342), SITE(7993)); t12342; });
if (truthy(({ const Value t12343 = get(T6_14713, NM(837), SITE(7994)); !truthy(t12343) ? t12343 : Value(!truthy(heavy2_14716)); }))) {
(void)({ const double t12346 = ({ Value t12345 = get(o_14711, NM(735), SITE(7995)); Jmax(num(t12345), ({ Value t12344 = get(o_14711, NM(440), SITE(7996)); Jmin(num(t12344), (num(get(T6_14713, NM(837), SITE(7997))) / 3.6)); })); }); set(o_14711, NM(735), Value(t12346), SITE(7998)); t12346; });
}
(void)({ const Value t12351 = ({ const Value t12347[] = {({ Value t12350 = element(O2_14717, 0.0); add(t12350, Value(({ Value t12349 = element(O2_14717, 1.0); (num(t12349) * num(({ const Value t12348[] = {rnd5_14714}; call(G.bell_1635, undefined, t12348, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_14717, 2.0)}; call(G.clamp4_264, undefined, t12347, uint32_t(3)); }); set(o_14711, NM(159), t12351, SITE(7999)); t12351; });
(void)({ const double t12353 = (truthy(heavy2_14716) ? 1.0 : ({ double t12352 = (1.1 + Jmin(1.2, (num(get(o_14711, NM(835), SITE(8000))) / 220.0))); (t12352 + (0.3 * num(call(rnd5_14714, undefined, nullptr, uint32_t(0))))); })); set(o_14711, NM(838), Value(t12353), SITE(8001)); t12353; });
(void)({ const double t12354 = (truthy(heavy2_14716) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_14714, undefined, nullptr, uint32_t(0)))))); set(o_14711, NM(839), Value(t12354), SITE(8002)); t12354; });
(void)({ const double t12355 = (truthy(heavy2_14716) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_14714, undefined, nullptr, uint32_t(0)))))); set(o_14711, NM(840), Value(t12355), SITE(8003)); t12355; });
(void)({ const double t12356 = (truthy(heavy2_14716) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_14714, undefined, nullptr, uint32_t(0)))))); set(o_14711, NM(359), Value(t12356), SITE(8004)); t12356; });
(void)({ const double t12357 = 4.6; set(o_14711, NM(271), Value(t12357), SITE(8005)); t12357; });
return o_14711;
}
// bigball 57522
Value w1011(const Call& c) { (void)c;   const Value disc2_15357 = c.fn->held_()[0]; const Value x_15361 = c.fn->held_()[1]; const Value y_15362 = c.fn->held_()[2]; const Value it_15363 = c.fn->held_()[3];   
return ({ const Value t14066[] = {add(x_15361, Value(0.1)), add(y_15362, Value(0.02)), Value(0.2), it_15363}; call(disc2_15357, undefined, t14066, uint32_t(4)); });
}
// flute 57622
Value w1035(const Call& c) { (void)c;   const Value S44_15358 = c.fn->held_()[0]; const Value tint4_15353 = c.fn->held_()[1]; const Value line10_15354 = c.fn->held_()[2]; const Value c2_15350 = c.fn->held_()[3]; const Value w_15351 = c.fn->held_()[4];   
return ({ Value t14189 = listed({listed({add(element(S44_15358, 0.0), Value(0.13)), add(element(S44_15358, 1.0), Value(0.17))}), listed({add(element(S44_15358, 0.0), Value(0.55)), add(element(S44_15358, 1.0), Value(0.02))})}); f964(t14189, 0.025, ({ const Value t14188[] = {TX(874)}; call(tint4_15353, undefined, t14188, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
}
// bar 57641
Value w1040(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value line10_15354 = c.fn->held_()[3]; const Value c2_15350 = c.fn->held_()[4]; const Value w_15351 = c.fn->held_()[5];   
return ({ Value t14215 = listed({listed({Value((num(x_15361) - 0.3)), Value((num(y_15362) - 0.12))}), listed({add(x_15361, Value(0.2)), add(y_15362, Value(0.1))})}); f964(t14215, 0.024, ({ const Value t14214[] = {TX(852)}; call(tint4_15353, undefined, t14214, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
}
// baby 57673
Value w1051(const Call& c) { (void)c;   const Value bone2_15355 = c.fn->held_()[0]; const Value x_15361 = c.fn->held_()[1]; const Value y_15362 = c.fn->held_()[2]; const Value tint4_15353 = c.fn->held_()[3]; const Value o_15359 = c.fn->held_()[4]; const Value disc2_15357 = c.fn->held_()[5];   
(void)({ const Value t14262[] = {listed({listed({Value((num(x_15361) - 0.1)), add(y_15362, Value(0.02))}), listed({add(x_15361, Value(0.14)), add(y_15362, Value(0.08))})}), Value(0.13), ({ const Value t14263[] = {({ const Value t14264 = get(o_15359, NM(512), SITE(9144)); truthy(t14264) ? t14264 : TX(488); })}; call(tint4_15353, undefined, t14263, uint32_t(1)); })}; call(bone2_15355, undefined, t14262, uint32_t(3)); });
(void)({ const Value t14265[] = {add(x_15361, Value(0.2)), add(y_15362, Value(0.13)), Value(0.075), ({ const Value t14266[] = {({ const Value t14267 = get(o_15359, NM(284), SITE(9145)); truthy(t14267) ? t14267 : TX(888); })}; call(tint4_15353, undefined, t14266, uint32_t(1)); })}; call(disc2_15357, undefined, t14265, uint32_t(4)); });
return undefined;
}
// eyeAt 58721
Value w1098(const Call& c) { Globals& G = *now_; (void)c;   const bool near14_15458 = truthy(c.fn->held_()[0]); const double px3_15452 = num(c.fn->held_()[1]); const bool blink2_15475 = truthy(c.fn->held_()[2]); Box* c2_15442 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink2_15469 = c.fn->held_()[4]; const Value hcol_15468 = c.fn->held_()[5]; const Value iris_15755 = c.fn->held_()[6]; const Value q2_15448 = c.fn->held_()[7];  Value X_15759 = c[0]; Value Y_15760 = c[1]; Value r4_15761 = c[2]; 
if ((!near14_15458 && (px3_15452 < 20.0))) {
return undefined;
}
if (blink2_15475) {
{
(void)({ const Value t15688 = c2_15442->v; invoke(t15688, NM(119), SITE(10037), nullptr, uint32_t(0)); });
(void)({ const Value t15689 = c2_15442->v; ({ const Value t15690[] = {Value((num(X_15759) - num(r4_15761))), Y_15760}; invoke(t15689, NM(326), SITE(10038), t15690, uint32_t(2)); }); });
(void)({ const Value t15691 = c2_15442->v; ({ const Value t15692[] = {add(X_15759, r4_15761), Value((num(Y_15760) - (num(r4_15761) * 0.2)))}; invoke(t15691, NM(276), SITE(10039), t15692, uint32_t(2)); }); });
(void)({ const Value t15693 = ink2_15469; set(c2_15442->v, NM(289), t15693, SITE(10040)); t15693; });
(void)({ Value t15695 = c2_15442->v; ({ const double t15694 = (num(r4_15761) * 0.5); set(t15695, NM(290), Value(t15694), SITE(10041)); t15694; }); });
(void)({ const Value t15696 = c2_15442->v; invoke(t15696, NM(291), SITE(10042), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t15697 = c2_15442->v; invoke(t15697, NM(119), SITE(10043), nullptr, uint32_t(0)); });
(void)({ const Value t15698 = c2_15442->v; ({ const Value t15699[] = {X_15759, Y_15760, Value((num(r4_15761) * 1.18)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15698, NM(275), SITE(10044), t15699, uint32_t(5)); }); });
(void)({ Value t15702 = c2_15442->v; ({ const Value t15701 = ({ const Value t15700[] = {hcol_15468, TX(926), Value(0.5)}; call(G.blend3_1878, undefined, t15700, uint32_t(3)); }); set(t15702, NM(27), t15701, SITE(10045)); t15701; }); });
(void)({ const Value t15703 = c2_15442->v; invoke(t15703, NM(204), SITE(10046), nullptr, uint32_t(0)); });
(void)({ const Value t15704 = c2_15442->v; invoke(t15704, NM(119), SITE(10047), nullptr, uint32_t(0)); });
(void)({ const Value t15705 = c2_15442->v; ({ const Value t15706[] = {X_15759, Y_15760, r4_15761, Value(0.0), Value(G.TAU17_1863)}; invoke(t15705, NM(275), SITE(10048), t15706, uint32_t(5)); }); });
(void)({ const Value t15707 = iris_15755; set(c2_15442->v, NM(27), t15707, SITE(10049)); t15707; });
(void)({ const Value t15708 = c2_15442->v; invoke(t15708, NM(204), SITE(10050), nullptr, uint32_t(0)); });
(void)({ const Value t15709 = c2_15442->v; invoke(t15709, NM(119), SITE(10051), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15711 = ({ const Value t15710 = get(q2_15448, NM(506), SITE(10052)); !truthy(t15710) ? t15710 : Value(!truthy(get(q2_15448, NM(1013), SITE(10053)))); }); truthy(t15711) ? t15711 : get(q2_15448, NM(1024), SITE(10054)); }))) {
(void)({ const Value t15712 = c2_15442->v; ({ const Value t15713[] = {X_15759, Y_15760, Value((truthy(get(q2_15448, NM(1024), SITE(10055))) ? (num(r4_15761) * 0.34) : (num(r4_15761) * 0.75))), Value((truthy(get(q2_15448, NM(1024), SITE(10056))) ? (num(r4_15761) * 0.85) : (num(r4_15761) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15712, NM(324), SITE(10057), t15713, uint32_t(7)); }); });
} else {
(void)({ const Value t15714 = c2_15442->v; ({ const Value t15715[] = {X_15759, Y_15760, Value((num(r4_15761) * 0.74)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15714, NM(275), SITE(10058), t15715, uint32_t(5)); }); });
}
(void)({ const Value t15716 = TX(926); set(c2_15442->v, NM(27), t15716, SITE(10059)); t15716; });
(void)({ const Value t15717 = c2_15442->v; invoke(t15717, NM(204), SITE(10060), nullptr, uint32_t(0)); });
if ((px3_15452 > 34.0)) {
{
(void)({ const Value t15718 = c2_15442->v; invoke(t15718, NM(119), SITE(10061), nullptr, uint32_t(0)); });
(void)({ const Value t15719 = c2_15442->v; ({ const Value t15720[] = {add(X_15759, Value((num(r4_15761) * 0.3))), add(Y_15760, Value((num(r4_15761) * 0.4))), Value((num(r4_15761) * 0.28)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15719, NM(275), SITE(10062), t15720, uint32_t(5)); }); });
(void)({ const Value t15721 = TX(980); set(c2_15442->v, NM(27), t15721, SITE(10063)); t15721; });
(void)({ const Value t15722 = c2_15442->v; invoke(t15722, NM(204), SITE(10064), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 61885
Value w1200(const Call& c) { (void)c;     Value v_16677 = c[0]; 
return Value((num(v_16677) * 0.8));
}
// function 61889
Value w1203(const Call& c) { (void)c;   const Value r4_16628 = c.fn->held_()[0]; Box* e_16682 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_16683 = c[0]; 
return Value((num(v_16683) * (0.78 + (0.34 * num(({ const Value t18791[] = {Value(70.0), e_16682->v}; call(r4_16628, undefined, t18791, uint32_t(2)); }))))));
}
// at19 62712
Value f1247(Value a2_16968, Value b_16969, Value PX_16957, Value X_16966, Value z_16964, Value PY_16958, Value world_16955) { 
return listed({({ const Value t19232[] = {add(X_16966, a2_16968), add(z_16964, b_16969)}; call(PX_16957, undefined, t19232, uint32_t(2)); }), ({ const Value t19233[] = {({ const Value t19234 = world_16955; ({ const Value t19235[] = {add(X_16966, a2_16968)}; invoke(t19234, NM(42), SITE(12185), t19235, uint32_t(1)); }); }), add(z_16964, b_16969)}; call(PY_16958, undefined, t19233, uint32_t(2)); })});
}
// function 62833
Value w1273(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17055 = c.fn->held_()[0]; const Value i_17051 = c.fn->held_()[1]; const Value K2_17050 = c.fn->held_()[2]; const Value T6_17068 = c.fn->held_()[3]; const Value box11_17064 = c.fn->held_()[4]; const Value look7_17065 = c.fn->held_()[5]; const Value own9_17066 = c.fn->held_()[6]; const Value B14_17080 = c.fn->held_()[7];   
Value S44_17081 = ({ Value t19430 = G.SLABS_1268; element(t19430, ({ const Value t19429[] = {get(get(world_17055, NM(104), SITE(12318)), NM(80), SITE(12319)), i_17051}; call(G.kindOf2_1303, undefined, t19429, uint32_t(2)); })); });
if (truthy(S44_17081)) { (void)f1220(K2_17050, i_17051, S44_17081, T6_17068, box11_17064);
 } else { (void)({ const Value t19432 = ({ const Value t19431 = get(look7_17065, NM(565), SITE(12320)); truthy(t19431) ? t19431 : get(own9_17066, NM(565), SITE(12321)); }); ({ const Value t19433[] = {K2_17050, i_17051, B14_17080, T6_17068, box11_17064}; call(t19432, undefined, t19433, uint32_t(5)); }); });
 }
return undefined;
}
// function 64692
Value w1453(const Call& c) { (void)c;     Value a2_17671 = c[0]; 
return ({ const Value t21856 = a2_17671; ({ const Value t21857[] = {Value(1.0), made(SHAPE(271), {Value(0.8)})}; invoke(t21856, NM(143), SITE(13844), t21857, uint32_t(2)); }); });
}
// function 65635
static Sleeper g1597(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17987 = c[0]; 
Value first4_17988 = ({ const Value t23991 = S44_17987; ({ const Value t23992[] = {Value(0.6)}; invoke(t23991, NM(124), SITE(15272), t23992, uint32_t(1)); }); }); Value D11_17989 = ({ const Value t23993[] = {S44_17987}; call(G.door_2147, undefined, t23993, uint32_t(1)); });
Value v_17990 = (truthy(first4_17988) ? (co_await Each{({ const Value t23994[] = {S44_17987, Value((num(D11_17989) - 5.0))}; call(G.police_7511, undefined, t23994, uint32_t(2)); })}) : null); Box* c2_17991 = box(null); Box* busy3_17992 = box(null);
if (truthy(v_17990)) {
{
(void)(c2_17991->v = ({ const Value t23995 = v_17990; ({ const Value t23996[] = {({ const Value t23997 = S44_17987; invoke(t23997, NM(1163), SITE(15273), nullptr, uint32_t(0)); })}; invoke(t23995, NM(143), SITE(15274), t23996, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t23998 = c2_17991->v; ({ const Value t23999[] = {TX(1178), Value(2.0)}; invoke(t23998, NM(1135), SITE(15275), t23999, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24000 = c2_17991->v; ({ const Value t24001[] = {TX(1154), Value(1.6)}; invoke(t24000, NM(1135), SITE(15276), t24001, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24002 = c2_17991->v; ({ const Value t24003[] = {D11_17989, get(G.Z_2163, NM(621), SITE(15277)), made(SHAPE(282), {Value(true)})}; invoke(t24002, NM(1131), SITE(15278), t24003, uint32_t(3)); }); })});
(void)({ const Value t24004 = S44_17987; ({ const Value t24005[] = {TX(1589), Value((-18.0)), c2_17991->v}; invoke(t24004, NM(1117), SITE(15279), t24005, uint32_t(3)); }); });
Value R7_17998 = get(get(S44_17987, NM(1088), SITE(15280)), NM(673), SITE(15281));
if (truthy(R7_17998)) {
(void)(co_await Each{({ const Value t24006 = c2_17991->v; ({ const Value t24007[] = {get(get(R7_17998, NM(124), SITE(15282)), NM(473), SITE(15283)), Value(27.85), made(SHAPE(328), {Value(true), Value(true)})}; invoke(t24006, NM(1131), SITE(15284), t24007, uint32_t(3)); }); })});
}
(void)({ const bool t24008 = true; set(c2_17991->v, NM(1162), Value(t24008), SITE(15285)); t24008; });
(void)(co_await Each{({ const Value t24009 = S44_17987; ({ const Value t24010[] = {({ const Value t24011 = S44_17987; ({ const Value t24012[] = {Value(3.0), Value(6.0)}; invoke(t24011, NM(126), SITE(15286), t24012, uint32_t(2)); }); })}; invoke(t24009, NM(1074), SITE(15287), t24010, uint32_t(1)); }); })});
}
}
Value n3_17993 = ({ const Value t24013 = S44_17987; ({ const Value t24014[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t24013, NM(1132), SITE(15288), t24014, uint32_t(3)); }); }); Value l_17994 = ({ const Value t24015[] = {S44_17987, TX(1590), n3_17993, TX(13), Value(0.8)}; call(G.group3_2148, undefined, t24015, uint32_t(5)); });
(void)({ const Value t24016 = l_17994; ({ const Value t24017[] = {Value(function(w1598, "", 1, {}, 2))}; invoke(t24016, NM(21), SITE(15289), t24017, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24018 = S44_17987; ({ Arr* t24019 = array(1); spread(t24019, ({ const Value t24020 = l_17994; ({ const Value t24021[] = {Value(function(w1599, "", 2, {D11_17989}, 2))}; invoke(t24020, NM(16), SITE(15290), t24021, uint32_t(1)); }); })); const Value t24019r = invoke(t24018, NM(292), SITE(15291), t24019->a, uint32_t(t24019->n)); keep(t24019); t24019r; }); })});
(void)(co_await Each{({ const Value t24022 = S44_17987; ({ Arr* t24023 = array(1); spread(t24023, ({ const Value t24024 = l_17994; ({ const Value t24025[] = {Value(function(w1600, "", 2, {}, 2))}; invoke(t24024, NM(16), SITE(15292), t24025, uint32_t(1)); }); })); const Value t24023r = invoke(t24022, NM(292), SITE(15293), t24023->a, uint32_t(t24023->n)); keep(t24023); t24023r; }); })});
(void)({ const Value t24026 = l_17994; ({ const Value t24027[] = {Value(function(w1601, "", 1, {}, 2))}; invoke(t24026, NM(21), SITE(15294), t24027, uint32_t(1)); }); });
(void)({ const Value t24028 = TX(1591); set(element(l_17994, 0.0), NM(84), t24028, SITE(15295)); t24028; });
(void)(co_await Each{({ const Value t24029 = S44_17987; ({ Arr* t24030 = array(1); spread(t24030, ({ const Value t24031 = l_17994; ({ const Value t24032[] = {Value(function(w1602, "", 2, {S44_17987, D11_17989}, 2))}; invoke(t24031, NM(16), SITE(15296), t24032, uint32_t(1)); }); })); const Value t24030r = invoke(t24029, NM(292), SITE(15297), t24030->a, uint32_t(t24030->n)); keep(t24030); t24030r; }); })});
Value R6_17995 = get(get(S44_17987, NM(1088), SITE(15298)), NM(673), SITE(15299)); Value T6_17996 = ({ const Value t24033 = S44_17987; ({ const Value t24034[] = {Value(6.0), Value(10.0)}; invoke(t24033, NM(126), SITE(15300), t24034, uint32_t(2)); }); });
if (truthy(R6_17995)) {
{
(void)({ const Value t24035 = R6_17995; ({ const Value t24036[] = {add(T6_17996, Value(1.0))}; invoke(t24035, NM(1164), SITE(15301), t24036, uint32_t(1)); }); });
(void)({ const Value t24037 = l_17994; ({ const Value t24038[] = {Value(function(w1604, "", 2, {R6_17995}, 2))}; invoke(t24037, NM(21), SITE(15302), t24038, uint32_t(1)); }); });
}
} else {
(void)({ const Value t24039 = l_17994; ({ const Value t24040[] = {Value(function(w1605, "", 1, {}, 2))}; invoke(t24039, NM(21), SITE(15303), t24040, uint32_t(1)); }); });
}
(void)({ const Value t24041 = S44_17987; ({ const Value t24042[] = {TX(1592), Value((-12.0)), made(SHAPE(288), {D11_17989, get(G.Z_2163, NM(621), SITE(15304))}), Value(1.4)}; invoke(t24041, NM(1117), SITE(15305), t24042, uint32_t(4)); }); });
(void)(busy3_17992->v = ({ const Value t24043 = S44_17987; ({ const Value t24044[] = {({ const Value t24045[] = {S44_17987, ({ const Value t24046 = S44_17987; ({ const Value t24047[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t24046, NM(1132), SITE(15306), t24047, uint32_t(3)); }); })}; call(G.panic_7512, undefined, t24045, uint32_t(2)); })}; invoke(t24043, NM(453), SITE(15307), t24044, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t24048 = S44_17987; ({ const Value t24049[] = {T6_17996}; invoke(t24048, NM(1074), SITE(15308), t24049, uint32_t(1)); }); })});
if (truthy(R6_17995)) {
{
(void)({ const Value t24050 = l_17994; ({ const Value t24051[] = {Value(function(w1606, "", 1, {n3_17993, l_17994}, 2))}; invoke(t24050, NM(21), SITE(15309), t24051, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24052 = S44_17987; ({ Arr* t24053 = array(1); spread(t24053, ({ const Value t24054 = l_17994; ({ const Value t24055[] = {Value(function(w1607, "", 2, {S44_17987, D11_17989}, 2))}; invoke(t24054, NM(16), SITE(15310), t24055, uint32_t(1)); }); })); const Value t24053r = invoke(t24052, NM(292), SITE(15311), t24053->a, uint32_t(t24053->n)); keep(t24053); t24053r; }); })});
}
}
(void)({ const Value t24056 = l_17994; ({ const Value t24057[] = {Value(function(w1609, "", 2, {D11_17989, n3_17993}, 2))}; invoke(t24056, NM(21), SITE(15312), t24057, uint32_t(1)); }); });
if (!truthy(v_17990)) {
{
(void)(co_await Each{({ const Value t24058 = S44_17987; ({ Arr* t24059 = array(1); spread(t24059, ({ const Value t24060 = l_17994; ({ const Value t24061[] = {Value(function(w1610, "", 1, {}, 2))}; invoke(t24060, NM(16), SITE(15313), t24061, uint32_t(1)); }); })); const Value t24059r = invoke(t24058, NM(292), SITE(15314), t24059->a, uint32_t(t24059->n)); keep(t24059); t24059r; }); })});
Value b_18015 = ({ const Value t24062 = S44_17987; ({ const Value t24063[] = {TX(1363), TX(78), get(G.Z_2163, NM(496), SITE(15315))}; invoke(t24062, NM(1133), SITE(15316), t24063, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24064 = b_18015; ({ const Value t24065[] = {TX(1382), Value(2.4)}; invoke(t24064, NM(1135), SITE(15317), t24065, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24066 = b_18015; ({ const Value t24067[] = {TX(1183), Value(5.0), made(SHAPE(182), {TX(498)})}; invoke(t24066, NM(1135), SITE(15318), t24067, uint32_t(3)); }); })});
(void)(v_17990 = (co_await Each{({ const Value t24068[] = {S44_17987, Value((num(D11_17989) - 5.0)), Value(true)}; call(G.police_7511, undefined, t24068, uint32_t(3)); })}));
if (!truthy(v_17990)) {
{
(void)(co_await Each{({ const Value t24069 = b_18015; invoke(t24069, NM(715), SITE(15319), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_17991->v = ({ const Value t24070 = v_17990; ({ const Value t24071[] = {({ const Value t24072 = S44_17987; invoke(t24072, NM(1163), SITE(15320), nullptr, uint32_t(0)); })}; invoke(t24070, NM(143), SITE(15321), t24071, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t24073 = c2_17991->v; ({ const Value t24074[] = {Value((num(D11_17989) - 0.9)), get(G.Z_2163, NM(496), SITE(15322)), made(SHAPE(282), {Value(true)})}; invoke(t24073, NM(1131), SITE(15323), t24074, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24075 = S44_17987; ({ const Value t24076[] = {({ const Value t24077 = b_18015; ({ const Value t24078[] = {TX(925), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t24077, NM(1135), SITE(15324), t24078, uint32_t(3)); }); }), ({ const Value t24079 = c2_17991->v; ({ const Value t24080[] = {TX(1376), Value(5.0), made(SHAPE(299), {TX(1139), Value(1.0)})}; invoke(t24079, NM(1135), SITE(15325), t24080, uint32_t(3)); }); })}; invoke(t24075, NM(292), SITE(15326), t24076, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24081 = b_18015; ({ const Value t24082[] = {TX(1379), Value(4.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t24081, NM(1135), SITE(15327), t24082, uint32_t(3)); }); })});
(void)({ const Value t24083 = S44_17987; ({ const Value t24084[] = {({ const Value t24085 = b_18015; invoke(t24085, NM(715), SITE(15328), nullptr, uint32_t(0)); })}; invoke(t24083, NM(453), SITE(15329), t24084, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24086 = v_17990; ({ const Value t24087[] = {c2_17991->v}; invoke(t24086, NM(1142), SITE(15330), t24087, uint32_t(1)); }); })});
(void)({ const Value t24088 = v_17990; invoke(t24088, NM(1143), SITE(15331), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24089 = S44_17987; ({ const Value t24090[] = {Value(1.0)}; invoke(t24089, NM(1074), SITE(15332), t24090, uint32_t(1)); }); })});
(void)({ const Value t24091 = S44_17987; ({ const Value t24092[] = {TX(1185), Value((-10.0)), v_17990}; invoke(t24091, NM(1117), SITE(15333), t24092, uint32_t(3)); }); });
(void)({ const Value t24093 = v_17990; invoke(t24093, NM(1165), SITE(15334), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_17997 = ({ const Value t24094 = S44_17987; ({ const Value t24095[] = {({ const Value t24096 = Value(function(w1611, "", 0, {S44_17987, Value(reinterpret_cast<uint64_t>(c2_17991), 0), D11_17989}, 0)); call(t24096, undefined, nullptr, uint32_t(0)); })}; invoke(t24094, NM(453), SITE(15335), t24095, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24097 = S44_17987; ({ Arr* t24098 = array(1); spread(t24098, ({ const Value t24099 = l_17994; ({ const Value t24100[] = {Value(function(w1612, "", 2, {D11_17989}, 2))}; invoke(t24099, NM(16), SITE(15336), t24100, uint32_t(1)); }); })); const Value t24098r = invoke(t24097, NM(292), SITE(15337), t24098->a, uint32_t(t24098->n)); keep(t24098); t24098r; }); })});
(void)(co_await Each{({ const Value t24101 = S44_17987; ({ const Value t24102[] = {Value(function(w1613, "", 0, {outside5_17997}, 2)), Value(14.0)}; invoke(t24101, NM(1146), SITE(15338), t24102, uint32_t(2)); }); })});
(void)({ const Value t24103 = S44_17987; ({ const Value t24104[] = {TX(1506), Value((-8.0)), c2_17991->v}; invoke(t24103, NM(1117), SITE(15339), t24104, uint32_t(3)); }); });
(void)({ Value t24107 = c2_17991->v; ({ const Value t24106 = ({ const Value t24105 = TX(1593); set(c2_17991->v, NM(723), t24105, SITE(15340)); t24105; }); set(t24107, NM(361), t24106, SITE(15341)); t24106; }); });
(void)({ const Value t24108 = TX(1591); set(c2_17991->v, NM(84), t24108, SITE(15342)); t24108; });
if (truthy(({ const Value t24109 = S44_17987; ({ const Value t24110[] = {Value(0.62)}; invoke(t24109, NM(124), SITE(15343), t24110, uint32_t(1)); }); }))) {
{
(void)({ const Value t24111 = l_17994; ({ const Value t24112[] = {Value(function(w1614, "", 1, {}, 2))}; invoke(t24111, NM(21), SITE(15344), t24112, uint32_t(1)); }); });
Value b_18019 = ({ const Value t24113 = S44_17987; ({ const Value t24114[] = {TX(780), add(get(element(l_17994, 0.0), NM(7), SITE(15345)), Value(0.5)), get(G.Z_2163, NM(496), SITE(15346)), made(SHAPE(280), {TX(1594)})}; invoke(t24113, NM(411), SITE(15347), t24114, uint32_t(4)); }); });
(void)({ const Value t24115 = S44_17987; ({ const Value t24116[] = {TX(1438), Value((-18.0)), b_18019}; invoke(t24115, NM(1117), SITE(15348), t24116, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24117 = S44_17987; ({ const Value t24118[] = {Value(2.4)}; invoke(t24117, NM(1074), SITE(15349), t24118, uint32_t(1)); }); })});
(void)({ const double t24119 = 0.0; set(c2_17991->v, NM(723), Value(t24119), SITE(15350)); t24119; });
(void)({ Value t24121 = c2_17991->v; ({ const Value t24120 = ({ 0.0; undefined; }); set(t24121, NM(84), t24120, SITE(15351)); t24120; }); });
for (Walk t24122(l_17994); t24122.next();) { Value r4_18021 = t24122.now();
(void)(co_await Each{({ const Value t24123[] = {S44_17987, c2_17991->v, r4_18021}; call(G.cuff_7513, undefined, t24123, uint32_t(3)); })});
}
(void)({ const bool t24124 = true; set(b_18019, NM(1139), Value(t24124), SITE(15352)); t24124; });
(void)(co_await Each{({ const Value t24125[] = {S44_17987, c2_17991->v, l_17994, v_17990}; call(G.takeAway_7514, undefined, t24125, uint32_t(4)); })});
if (truthy(({ const Value t24126 = S44_17987; ({ const Value t24127[] = {Value(0.5)}; invoke(t24126, NM(124), SITE(15353), t24127, uint32_t(1)); }); }))) {
{
Value h4_18022 = ({ const Value t24128 = S44_17987; ({ const Value t24129[] = {TX(1363), TX(78), get(G.Z_2163, NM(496), SITE(15354))}; invoke(t24128, NM(1133), SITE(15355), t24129, uint32_t(3)); }); });
(void)({ const Value t24130 = S44_17987; ({ const Value t24131[] = {TX(1419), Value((-16.0)), h4_18022}; invoke(t24130, NM(1117), SITE(15356), t24131, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24132 = h4_18022; ({ const Value t24133[] = {TX(1428), Value(3.0)}; invoke(t24132, NM(1135), SITE(15357), t24133, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24134 = h4_18022; ({ const Value t24135[] = {TX(1129), Value(2.0)}; invoke(t24134, NM(1135), SITE(15358), t24135, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24136 = h4_18022; invoke(t24136, NM(715), SITE(15359), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t24137 = S44_17987; ({ const Value t24138[] = {Value(0.6)}; invoke(t24137, NM(1074), SITE(15360), t24138, uint32_t(1)); }); })});
(void)({ const double t24139 = 0.0; set(c2_17991->v, NM(723), Value(t24139), SITE(15361)); t24139; });
(void)({ Value t24141 = c2_17991->v; ({ const Value t24140 = ({ 0.0; undefined; }); set(t24141, NM(84), t24140, SITE(15362)); t24140; }); });
(void)({ const Value t24142 = S44_17987; ({ const Value t24143[] = {({ const Value t24144 = S44_17987; ({ Arr* t24145 = array(1); spread(t24145, ({ const Value t24146 = l_17994; ({ const Value t24147[] = {Value(function(w1615, "", 1, {}, 2))}; invoke(t24146, NM(16), SITE(15363), t24147, uint32_t(1)); }); })); const Value t24145r = invoke(t24144, NM(292), SITE(15364), t24145->a, uint32_t(t24145->n)); keep(t24145); t24145r; }); })}; invoke(t24142, NM(453), SITE(15365), t24143, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24148 = c2_17991->v; ({ const Value t24149[] = {Value((num(D11_17989) - 5.0)), get(G.Z_2163, NM(496), SITE(15366)), made(SHAPE(282), {Value(true)})}; invoke(t24148, NM(1131), SITE(15367), t24149, uint32_t(3)); }); })});
(void)({ const Value t24150 = S44_17987; ({ const Value t24151[] = {TX(1421), Value((-14.0)), c2_17991->v}; invoke(t24150, NM(1117), SITE(15368), t24151, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24152 = c2_17991->v; ({ const Value t24153[] = {TX(1459), Value(2.0)}; invoke(t24152, NM(1135), SITE(15369), t24153, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24154 = c2_17991->v; ({ const Value t24155[] = {TX(1133), Value(3.0)}; invoke(t24154, NM(1135), SITE(15370), t24155, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24156 = c2_17991->v; ({ const Value t24157[] = {TX(1209), Value(2.0)}; invoke(t24156, NM(1135), SITE(15371), t24157, uint32_t(2)); }); })});
(void)({ const Value t24158 = S44_17987; ({ const Value t24159[] = {TX(1520), Value((-14.0)), c2_17991->v}; invoke(t24158, NM(1117), SITE(15372), t24159, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24160 = c2_17991->v; ({ const Value t24161[] = {TX(1183), Value(4.0), made(SHAPE(182), {TX(498)})}; invoke(t24160, NM(1135), SITE(15373), t24161, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24162 = v_17990; ({ const Value t24163[] = {c2_17991->v}; invoke(t24162, NM(1142), SITE(15374), t24163, uint32_t(1)); }); })});
(void)({ const Value t24164 = v_17990; invoke(t24164, NM(1143), SITE(15375), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24165 = S44_17987; ({ const Value t24166[] = {Value(0.8)}; invoke(t24165, NM(1074), SITE(15376), t24166, uint32_t(1)); }); })});
(void)({ const Value t24167[] = {S44_17987, TX(1515), v_17990, made(SHAPE(304), {Value(1.5)})}; call(G.ride3_2149, undefined, t24167, uint32_t(4)); });
(void)({ const Value t24168 = S44_17987; ({ const Value t24169[] = {TX(1185), Value((-10.0)), v_17990}; invoke(t24168, NM(1117), SITE(15377), t24169, uint32_t(3)); }); });
(void)({ const Value t24170 = v_17990; invoke(t24170, NM(1165), SITE(15378), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t24171 = S44_17987; ({ const Value t24172[] = {Value(function(w1616, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_17992), 0)}, 2)), Value(40.0)}; invoke(t24171, NM(1146), SITE(15379), t24172, uint32_t(2)); }); })});
co_return undefined;
}
Value w1597(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1597(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65650
Value w1598(const Call& c) { (void)c;     Value a2_17999 = c[0]; 
return Value(({ const double t24173 = 0.0; set(a2_17999, NM(896), Value(t24173), SITE(15380)); t24173; }));
}
// function 66597
static Sleeper g1698(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18222 = c[0]; 
Value g_18223 = ({ const Value t25863[] = {S44_18222}; call(G.truck_2155, undefined, t25863, uint32_t(1)); }); Value a2_18224 = ({ const Value t25864 = S44_18222; ({ const Value t25865[] = {TX(1135), TX(9)}; invoke(t25864, NM(1133), SITE(16545), t25865, uint32_t(2)); }); });
if (!truthy(g_18223)) {
{
(void)(co_await Each{({ const Value t25866 = a2_18224; ({ const Value t25867[] = {get(S44_18222, NM(7), SITE(16546)), get(G.Z_2163, NM(496), SITE(16547))}; invoke(t25866, NM(1131), SITE(16548), t25867, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25868[] = {S44_18222, a2_18224, Value(14.0)}; call(G.idle_7529, undefined, t25868, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25869 = a2_18224; ({ const Value t25870[] = {Value(1.0)}; invoke(t25869, NM(143), SITE(16549), t25870, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t25872 = listOf(({ const Value t25871[] = {S44_18222, g_18223}; call(G.ends_2156, undefined, t25871, uint32_t(2)); })); Value b_18225 = element(t25872, 0.0); Value f3_18226 = element(t25872, 1.0);
for (Walk t25873(listed({Value(0.82), Value(0.4), Value(0.18)})); t25873.next();) { Value u_18227 = t25873.now();
{
(void)(co_await Each{({ const Value t25874 = a2_18224; ({ const Value t25875[] = {add(b_18225, Value(((num(f3_18226) - num(b_18225)) * num(u_18227)))), Value(21.0)}; invoke(t25874, NM(1131), SITE(16550), t25875, uint32_t(2)); }); })});
(void)({ const double t25878 = (truthy(({ const Value t25876 = S44_18222; ({ const Value t25877[] = {Value(0.5)}; invoke(t25876, NM(124), SITE(16551), t25877, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_18224, NM(370), Value(t25878), SITE(16552)); t25878; });
(void)(co_await Each{({ const Value t25879 = a2_18224; ({ const Value t25880[] = {TX(1212), Value(1.6)}; invoke(t25879, NM(1135), SITE(16553), t25880, uint32_t(2)); }); })});
(void)({ const Value t25881 = S44_18222; ({ const Value t25882[] = {TX(1438), Value((-24.0)), a2_18224, Value(0.1)}; invoke(t25881, NM(1117), SITE(16554), t25882, uint32_t(4)); }); });
if (truthy(({ const Value t25883 = S44_18222; ({ const Value t25884[] = {Value(0.5)}; invoke(t25883, NM(124), SITE(16555), t25884, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25885 = a2_18224; ({ const Value t25886[] = {TX(1235), Value(2.4)}; invoke(t25885, NM(1135), SITE(16556), t25886, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t25887 = a2_18224; ({ const Value t25888[] = {TX(1209), Value(2.0)}; invoke(t25887, NM(1135), SITE(16557), t25888, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25889 = a2_18224; ({ const Value t25890[] = {Value(1.0)}; invoke(t25889, NM(143), SITE(16558), t25890, uint32_t(1)); }); })});
co_return undefined;
}
Value w1698(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1698(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66652
Value w1706(const Call& c) { (void)c;   const Value a2_18242 = c.fn->held_()[0];  Value q2_18246 = c[0]; 
return Value((({ Value t25995 = get(q2_18246, NM(7), SITE(16627)); less(t25995, get(a2_18242, NM(7), SITE(16628)), 1); }) && !truthy(get(q2_18246, NM(1077), SITE(16629)))));
}
// function 66696
Value w1710(const Call& c) { (void)c;   const Value S44_18253 = c.fn->held_()[0];  Value __18255 = c[0]; Value i_18256 = c[1]; 
return ({ const Value t26077 = S44_18253; ({ const Value t26078[] = {({ const Value t26079 = S44_18253; ({ const Value t26080[] = {TX(1119), TX(1342), TX(53), TX(1165)}; invoke(t26079, NM(1132), SITE(16678), t26080, uint32_t(4)); }); }), TX(13)}; invoke(t26077, NM(1133), SITE(16679), t26078, uint32_t(2)); }); });
}
// function 67492
static Sleeper g1812(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18549 = c[0]; 
Value a2_18550 = ({ const Value t27902 = S44_18549; ({ const Value t27903[] = {({ const Value t27904 = S44_18549; ({ const Value t27905[] = {TX(53), TX(1168), TX(1342)}; invoke(t27904, NM(1132), SITE(17842), t27905, uint32_t(3)); }); }), TX(13)}; invoke(t27902, NM(1133), SITE(17843), t27903, uint32_t(2)); }); });
(void)({ const Value t27906 = TX(1436); set(a2_18550, NM(84), t27906, SITE(17844)); t27906; });
(void)(co_await Each{({ const Value t27907 = a2_18550; ({ const Value t27908[] = {Value((num(get(S44_18549, NM(7), SITE(17845))) - 1.4)), get(S44_18549, NM(493), SITE(17846)), G.slow2_2157}; invoke(t27907, NM(1131), SITE(17847), t27908, uint32_t(3)); }); })});
{ double i_18552 = 0.0;
for (; (i_18552 < 3.0); (i_18552 = (i_18552 + 1.0))) {
{
(void)(co_await Each{({ const Value t27910 = a2_18550; ({ const Value t27911[] = {TX(1235), ({ const Value t27912 = S44_18549; ({ const Value t27913[] = {Value(3.0), Value(5.0)}; invoke(t27912, NM(126), SITE(17848), t27913, uint32_t(2)); }); })}; invoke(t27910, NM(1135), SITE(17849), t27911, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27914 = a2_18550; ({ const Value t27915[] = {TX(1129), Value(2.4)}; invoke(t27914, NM(1135), SITE(17850), t27915, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27916 = a2_18550; ({ const Value t27917[] = {({ Value t27920 = get(a2_18550, NM(7), SITE(17851)); add(t27920, ({ const Value t27918 = S44_18549; ({ const Value t27919[] = {Value(0.7), Value(1.2)}; invoke(t27918, NM(126), SITE(17852), t27919, uint32_t(2)); }); })); }), get(S44_18549, NM(493), SITE(17853)), G.slow2_2157}; invoke(t27916, NM(1131), SITE(17854), t27917, uint32_t(3)); }); })});
}
} }
Value b_18551 = ({ const Value t27921 = S44_18549; ({ const Value t27922[] = {TX(1399), TX(9)}; invoke(t27921, NM(1133), SITE(17855), t27922, uint32_t(2)); }); });
(void)({ const Value t27923 = ({ 0.0; undefined; }); set(b_18551, NM(84), t27923, SITE(17856)); t27923; });
(void)(co_await Each{({ const Value t27924 = b_18551; ({ const Value t27925[] = {add(get(a2_18550, NM(7), SITE(17857)), Value(1.1)), get(S44_18549, NM(493), SITE(17858)), G.slow2_2157}; invoke(t27924, NM(1131), SITE(17859), t27925, uint32_t(3)); }); })});
(void)({ const double t27926 = (-1.0); set(b_18551, NM(370), Value(t27926), SITE(17860)); t27926; });
(void)({ const double t27927 = 1.0; set(a2_18550, NM(370), Value(t27927), SITE(17861)); t27927; });
(void)(co_await Each{({ const Value t27928 = S44_18549; ({ const Value t27929[] = {({ const Value t27930 = a2_18550; ({ const Value t27931[] = {TX(1375), Value(4.0)}; invoke(t27930, NM(1135), SITE(17862), t27931, uint32_t(2)); }); }), ({ const Value t27932 = b_18551; ({ const Value t27933[] = {TX(117), Value(4.0)}; invoke(t27932, NM(1135), SITE(17863), t27933, uint32_t(2)); }); })}; invoke(t27928, NM(292), SITE(17864), t27929, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27934 = b_18551; ({ const Value t27935[] = {TX(1236), Value(1.6)}; invoke(t27934, NM(1135), SITE(17865), t27935, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27936 = S44_18549; ({ const Value t27937[] = {({ const Value t27938 = a2_18550; ({ const Value t27939[] = {Value(1.0), G.slow2_2157}; invoke(t27938, NM(143), SITE(17866), t27939, uint32_t(2)); }); }), ({ const Value t27940 = b_18551; ({ const Value t27941[] = {Value(1.0), G.slow2_2157}; invoke(t27940, NM(143), SITE(17867), t27941, uint32_t(2)); }); })}; invoke(t27936, NM(292), SITE(17868), t27937, uint32_t(2)); }); })});
co_return undefined;
}
Value w1812(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1812(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69038
Value w1844(const Call& c) { (void)c;   const Value S44_18703 = c.fn->held_()[0];  Value a2_18710 = c[0]; 
return ({ const Value t28878 = a2_18710; ({ const Value t28879[] = {({ const Value t28880 = S44_18703; ({ const Value t28881[] = {TX(1413), TX(1261), TX(1209), TX(286)}; invoke(t28880, NM(1132), SITE(18492), t28881, uint32_t(4)); }); }), Value(2.6)}; invoke(t28878, NM(1135), SITE(18493), t28879, uint32_t(2)); }); });
}
// function 78587
Value w2054(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_20508 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_20507 = c.fn->held_()[1]; const Value s2_20505 = c.fn->held_()[2]; const Value R6_20506 = c.fn->held_()[3];  Value p2_20509 = c[0]; 
bool low9_20510 = (std::cos((({ Value t33000 = q2_20508->v; (num(t33000) * num(G.TAU30_2481)); }) / 9.0)) < 0.1);
(void)({ const Value t33001 = p2_20509; ({ const Value t33002[] = {TX(1872), TX(1873), G.INK5_2482, Value(0.004)}; invoke(t33001, NM(550), SITE(21302), t33002, uint32_t(4)); }); });
(void)({ const Value t33003 = p2_20509; ({ const Value t33004[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_20507}; invoke(t33003, NM(61), SITE(21303), t33004, uint32_t(5)); }); });
{ double e_20511 = 0.0;
for (; (e_20511 < 9.0); (e_20511 = (e_20511 + 1.0))) {
(void)({ const Value t33006 = p2_20509; ({ const Value t33007[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_20511 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_20511 * 0.025)))})}), TX(1874), Value(0.007)}; invoke(t33006, NM(117), SITE(21304), t33007, uint32_t(3)); }); });
} }
(void)({ const Value t33008 = p2_20509; ({ const Value t33009[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(1865)}; invoke(t33008, NM(124), SITE(21305), t33009, uint32_t(2)); }); });
{ double e_20512 = 0.0;
for (; (e_20512 < 6.0); (e_20512 = (e_20512 + 1.0))) {
(void)({ const Value t33011 = p2_20509; ({ const Value t33012[] = {listed({listed({Value(((-0.106) - (e_20512 * 0.005))), Value((0.458 + (e_20512 * 0.025)))}), listed({Value((0.106 + (e_20512 * 0.005))), Value((0.458 + (e_20512 * 0.025)))})}), TX(1875), Value(0.006)}; invoke(t33011, NM(117), SITE(21306), t33012, uint32_t(3)); }); });
} }
for (Walk t33013(listed({Value((-1.0)), Value(1.0)})); t33013.next();) { Value d_20513 = t33013.now();
{
(void)({ const Value t33014 = p2_20509; ({ const Value t33015[] = {listed({listed({Value((num(d_20513) * 0.035)), Value(0.17)}), listed({Value((num(d_20513) * 0.083)), Value(0.6)})}), G.INK5_2482, Value(0.022)}; invoke(t33014, NM(117), SITE(21307), t33015, uint32_t(3)); }); });
(void)({ const Value t33016 = p2_20509; ({ const Value t33017[] = {listed({listed({Value((num(d_20513) * 0.035)), Value(0.17)}), listed({Value((num(d_20513) * 0.083)), Value(0.6)})}), TX(1876), Value(0.013)}; invoke(t33016, NM(117), SITE(21308), t33017, uint32_t(3)); }); });
(void)({ const Value t33018 = p2_20509; ({ const Value t33019[] = {Value(((num(d_20513) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(1859), G.INK5_2482, Value(0.02)}; invoke(t33018, NM(61), SITE(21309), t33019, uint32_t(7)); }); });
(void)({ const Value t33020 = p2_20509; ({ const Value t33021[] = {Value((num(d_20513) * 0.083)), Value(0.638), Value(0.02), TX(1860), G.INK5_2482, Value(0.003)}; invoke(t33020, NM(171), SITE(21310), t33021, uint32_t(6)); }); });
}
}
(void)({ const Value t33022 = p2_20509; ({ const Value t33023[] = {Value(0.0), Value(0.52), Value(0.014), TX(1877), G.INK5_2482, Value(0.003)}; invoke(t33022, NM(171), SITE(21311), t33023, uint32_t(6)); }); });
(void)({ const Value t33024 = p2_20509; ({ const Value t33025[] = {TX(1878), Value(0.0), TX(1863), Value(0.008)}; invoke(t33024, NM(550), SITE(21312), t33025, uint32_t(4)); }); });
(void)({ const Value t33026 = p2_20509; ({ const Value t33027[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(1879), Value(0.0)}; invoke(t33026, NM(61), SITE(21313), t33027, uint32_t(6)); }); });
if ((low9_20510 && !equal(get(s2_20505, NM(1395), SITE(21314)), Value(0.0)))) {
{
{ double n3_20514 = 0.0;
for (; (n3_20514 < 5.0); (n3_20514 = (n3_20514 + 1.0))) {
{
double x_20515 = ((-0.09) + (num(call(R6_20506, undefined, nullptr, uint32_t(0))) * 0.15)); double y_20516 = (0.24 + (num(call(R6_20506, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t33029 = p2_20509; ({ const Value t33030[] = {Value(x_20515), Value(y_20516), Value((0.04 + (num(call(R6_20506, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R6_20506, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R6_20506, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_2485 : G.CLOD_2486), Value(0.0), Value(0.008)}; invoke(t33029, NM(61), SITE(21315), t33030, uint32_t(7)); }); });
}
} }
(void)({ const Value t33031 = p2_20509; ({ const Value t33032[] = {glue({TX(1880)}), G.EARTH_2485, Value(0.0)}; invoke(t33031, NM(550), SITE(21316), t33032, uint32_t(3)); }); });
}
}
return undefined;
}
// function 78639
Value w2063(const Call& c) { (void)c;   const double lo_20539 = num(c.fn->held_()[0]); const double hi_20540 = num(c.fn->held_()[1]);  Value p2_20543 = c[0]; 
return ({ const Value t33097 = p2_20543; ({ const Value t33098[] = {Value((-0.13)), Value(lo_20539), Value(0.26), Value((hi_20540 - lo_20539)), TX(1885), Value(0.0), Value(0.02)}; invoke(t33097, NM(61), SITE(21345), t33098, uint32_t(7)); }); });
}
// function 80231
Value w2197(const Call& c) { (void)c;     Value q2_21388 = c[0]; 
return Value((less(get(q2_21388, NM(58), SITE(22263)), Value(0.4), 1) && less(get(q2_21388, NM(763), SITE(22264)), Value(0.4), 0)));
}
// H7 83371
Value f2333(double q2_22889, Box* PY_22162, Box* land2_22143, Value z_22874, Value z2_22876, double u_22882, Box* yh_22158, Box* H0_22155, Box* f3_22146, Box* dz_22138) { Globals& G = *now_; 
return ({ const Value t38281[] = {Value(f2589(({ const Value t38282 = land2_22143->v; ({ const Value t38283[] = {Value(q2_22889), z_22874}; invoke(t38282, NM(81), SITE(24454), t38283, uint32_t(2)); }); }), z_22874, yh_22158, H0_22155, f3_22146, dz_22138)), Value(f2589(({ const Value t38284 = land2_22143->v; ({ const Value t38285[] = {Value(q2_22889), z2_22876}; invoke(t38284, NM(81), SITE(24455), t38285, uint32_t(2)); }); }), z2_22876, yh_22158, H0_22155, f3_22146, dz_22138)), Value(u_22882)}; call(G.mix3_265, undefined, t38281, uint32_t(3)); });
}
// fronts14 83924
Value f2384(Box* f3_22146, Box* dz_22138, Box* s2_22148, Box* carX_22156, Value box11_22126, Box* right2_22160, Box* smear_22227, Value world_22127, Box* near14_22277, Box* clearOf_22284, Box* PX_22161, Box* PY_22162, Box* line10_22222, Box* c2_22125, Box* L5_22183, Box* hour_22201, Box* win3_22205, Box* yh_22158, Box* H0_22155, Value st6_22128, Box* keep4_22237, Box* big4_22230, Box* turn8_22142, Box* sunX_22167, Box* view10_22163, Box* along4_22357, Box* inTunnel_22243, Box* land2_22143, Box* v_22135, Box* vel_22134, Box* k_22145, Box* bot_22159, Box* X0_22261, Box* X1_22262, Box* pale2_22221, Box* white2_22177, Box* here3_22153, Box* here__22181, Box* time_22140, Box* sky3_22164, Box* lamps4_22196, Box* lampK_22193, Box* glare2_22200, Box* thick_22202, Box* dew_22229, Box* doy_22172, Box* sunEl_22165, Box* bare6_22174, Box* autumn2_22173, Box* snow2_22175, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* RG_22139, Box* now4_22208, Box* own9_22133, Box* len3_22144, Box* water5_22242, Box* seaNow_22251, Box* FARS2_22256, Box* motor_22257, Box* tone3_22226, Box* across4_22309, Box* airy2_22224, Box* frost_22216, Box* dry6_22217, Box* ground8_22219, Box* rock3_22220, Box* ride6_22396, Box* veh_22398, Box* folk4_22350, Box* lives_22346, Box* herd_22354, Box* animal_22352, Box* stroll2_22351, Box* looks_22349, Box* dust2_22355, Box* blinkOn_22356, Box* headlamp_22400, Box* kit__22233) { Globals& G = *now_; 
double z_23261 = 60.0; double m3_23262 = (num(f3_22146->v) / num(add(Value(z_23261), dz_22138->v))); double G23_23263 = 17.0; double a2_23264 = std::floor((((num(s2_22148->v) - ((num(carX_22156->v) - num(get(box11_22126, NM(7), SITE(24848)))) / m3_23262)) - 30.0) / G23_23263)); double b_23265 = std::ceil((num(add(add(s2_22148->v, Value(((num(right2_22160->v) - num(carX_22156->v)) / m3_23262))), Value(12.0))) / G23_23263)); double blur3_23266 = (num(smear_22227->v) * m3_23262);
{ Box* i_23267 = box(Value(a2_23264));
for (bool t39114 = false;; t39114 = true) { if (t39114) { i_23267 = box(i_23267->v); (i_23267->v = Value((num(i_23267->v) + 1.0)));
 } if (!less(i_23267->v, Value(b_23265), 2)) break;
{
double X_23268 = (num(i_23267->v) * G23_23263); Value t_23270 = ({ const Value t39115[] = {made(SHAPE(468), {world_22127, near14_22277->v}), Value(X_23268)}; call(G.homeAt_1029, undefined, t39115, uint32_t(2)); });
if (((!truthy(t_23270) || less(f2385(0.0, world_22127, i_23267), Value(0.66), 1)) || !f2646(Value((X_23268 + 8.0)), Value(24.0), near14_22277))) {
continue;
}
double W9_23271 = ((10.0 + (6.0 * num(f2385(1.0, world_22127, i_23267)))) * m3_23262); double fl_23272 = (1.0 + double(i32((num(f2385(2.0, world_22127, i_23267)) * 3.0)) | i32(0.0))); double H7_23273 = (((fl_23272 * 2.9) + 0.8) * m3_23262); Value x_23274 = f2588(Value(X_23268), Value(z_23261), carX_22156, s2_22148, f3_22146, dz_22138); double y_23275 = (f2589(({ const Value t39116 = world_22127; ({ const Value t39117[] = {Value((X_23268 + 7.0))}; invoke(t39116, NM(42), SITE(24849), t39117, uint32_t(1)); }); }), Value(z_23261), yh_22158, H0_22155, f3_22146, dz_22138) + 2.0); Value gable_23276 = f2385(3.0, world_22127, i_23267); double roof6_23277 = (less(gable_23276, Value(0.75), 0) ? ((2.2 + (2.4 * num(f2385(4.0, world_22127, i_23267)))) * m3_23262) : (0.5 * m3_23262)); Value wall6_23278 = ({ Value t39118 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t39118, double(i32((num(f2385(5.0, world_22127, i_23267)) * 5.0)) | i32(0.0))); }); Value ink2_23279 = ({ const Value t39119[] = {line10_22222->v, Value(0.55)}; call(G.css2_2566, undefined, t39119, uint32_t(2)); });
(void)({ const Value t39120 = ink2_23279; set(c2_22125->v, NM(289), t39120, SITE(24850)); t39120; });
(void)({ const double t39121 = 1.0; set(c2_22125->v, NM(290), Value(t39121), SITE(24851)); t39121; });
if (truthy(({ const Value t39122 = get(get(world_22127, NM(104), SITE(24852)), NM(658), SITE(24853)); !truthy(t39122) ? t39122 : Value(less(f2385(9.0, world_22127, i_23267), Value(0.42), 0)); }))) {
{
(void)({ const Value t39123 = get(world_22127, NM(104), SITE(24854)); ({ const Value t39124[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), x_23274, Value(y_23275), Value(m3_23262), made(SHAPE(469), {Value((7.4 + (2.0 * num(f2385(1.0, world_22127, i_23267))))), Value(2.0), ({ Value t39125 = get(world_22127, NM(492), SITE(24855)); add(t39125, Value((num(i_23267->v) * 7.0))); })})}; invoke(t39123, NM(658), SITE(24856), t39124, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t39126 = c2_22125->v; invoke(t39126, NM(119), SITE(24857), nullptr, uint32_t(0)); });
(void)({ const Value t39127 = c2_22125->v; ({ const Value t39128[] = {x_23274, Value((y_23275 - H7_23273)), Value(W9_23271), Value(H7_23273)}; invoke(t39127, NM(120), SITE(24858), t39128, uint32_t(4)); }); });
(void)({ Value t39134 = c2_22125->v; ({ const Value t39133 = ({ const Value t39129[] = {({ const Value t39130[] = {({ const Value t39131 = L5_22183->v; ({ const Value t39132[] = {wall6_23278}; invoke(t39131, NM(193), SITE(24859), t39132, uint32_t(1)); }); }), get(L5_22183->v, NM(104), SITE(24860)), Value(0.2)}; call(G.mixc3_2567, undefined, t39130, uint32_t(3)); })}; call(G.css2_2566, undefined, t39129, uint32_t(1)); }); set(t39134, NM(27), t39133, SITE(24861)); t39133; }); });
(void)({ const Value t39135 = c2_22125->v; invoke(t39135, NM(204), SITE(24862), nullptr, uint32_t(0)); });
(void)({ const Value t39136 = c2_22125->v; invoke(t39136, NM(291), SITE(24863), nullptr, uint32_t(0)); });
(void)({ const Value t39137 = c2_22125->v; invoke(t39137, NM(119), SITE(24864), nullptr, uint32_t(0)); });
if (less(gable_23276, Value(0.3), 0)) {
{
(void)({ const Value t39138 = c2_22125->v; ({ const Value t39139[] = {Value((num(x_23274) - (0.4 * m3_23262))), Value((y_23275 - H7_23273))}; invoke(t39138, NM(326), SITE(24865), t39139, uint32_t(2)); }); });
(void)({ const Value t39140 = c2_22125->v; ({ const Value t39141[] = {add(x_23274, Value((W9_23271 / 2.0))), Value(((y_23275 - H7_23273) - (roof6_23277 * 1.3)))}; invoke(t39140, NM(276), SITE(24866), t39141, uint32_t(2)); }); });
(void)({ const Value t39142 = c2_22125->v; ({ const Value t39143[] = {add(add(x_23274, Value(W9_23271)), Value((0.4 * m3_23262))), Value((y_23275 - H7_23273))}; invoke(t39142, NM(276), SITE(24867), t39143, uint32_t(2)); }); });
}
} else {
if (less(gable_23276, Value(0.75), 0)) {
{
(void)({ const Value t39144 = c2_22125->v; ({ const Value t39145[] = {Value((num(x_23274) - (0.4 * m3_23262))), Value((y_23275 - H7_23273))}; invoke(t39144, NM(326), SITE(24868), t39145, uint32_t(2)); }); });
(void)({ const Value t39146 = c2_22125->v; ({ const Value t39147[] = {add(x_23274, Value((0.9 * m3_23262))), Value(((y_23275 - H7_23273) - roof6_23277))}; invoke(t39146, NM(276), SITE(24869), t39147, uint32_t(2)); }); });
(void)({ const Value t39148 = c2_22125->v; ({ const Value t39149[] = {Value((num(add(x_23274, Value(W9_23271))) - (0.9 * m3_23262))), Value(((y_23275 - H7_23273) - roof6_23277))}; invoke(t39148, NM(276), SITE(24870), t39149, uint32_t(2)); }); });
(void)({ const Value t39150 = c2_22125->v; ({ const Value t39151[] = {add(add(x_23274, Value(W9_23271)), Value((0.4 * m3_23262))), Value((y_23275 - H7_23273))}; invoke(t39150, NM(276), SITE(24871), t39151, uint32_t(2)); }); });
Value q2_23284 = add(x_23274, Value((W9_23271 * 0.72)));
(void)({ const Value t39152 = c2_22125->v; ({ const Value t39153[] = {q2_23284, Value(((y_23275 - H7_23273) - (roof6_23277 * 0.8)))}; invoke(t39152, NM(326), SITE(24872), t39153, uint32_t(2)); }); });
(void)({ const Value t39154 = c2_22125->v; ({ const Value t39155[] = {q2_23284, Value((((y_23275 - H7_23273) - roof6_23277) - (1.0 * m3_23262)))}; invoke(t39154, NM(276), SITE(24873), t39155, uint32_t(2)); }); });
(void)({ const Value t39156 = c2_22125->v; ({ const Value t39157[] = {add(q2_23284, Value((0.8 * m3_23262))), Value((((y_23275 - H7_23273) - roof6_23277) - (1.0 * m3_23262)))}; invoke(t39156, NM(276), SITE(24874), t39157, uint32_t(2)); }); });
(void)({ const Value t39158 = c2_22125->v; ({ const Value t39159[] = {add(q2_23284, Value((0.8 * m3_23262))), Value(((y_23275 - H7_23273) - (roof6_23277 * 0.8)))}; invoke(t39158, NM(276), SITE(24875), t39159, uint32_t(2)); }); });
}
} else {
(void)({ const Value t39160 = c2_22125->v; ({ const Value t39161[] = {Value((num(x_23274) - (0.2 * m3_23262))), Value(((y_23275 - H7_23273) - roof6_23277)), Value((W9_23271 + (0.4 * m3_23262))), Value(roof6_23277)}; invoke(t39160, NM(120), SITE(24876), t39161, uint32_t(4)); }); });
}
}
(void)({ const Value t39162 = c2_22125->v; invoke(t39162, NM(277), SITE(24877), nullptr, uint32_t(0)); });
(void)({ Value t39168 = c2_22125->v; ({ const Value t39167 = ({ const Value t39163[] = {({ const Value t39164[] = {({ const Value t39165 = L5_22183->v; ({ const Value t39166[] = {(less(gable_23276, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t39165, NM(651), SITE(24878), t39166, uint32_t(1)); }); }), get(L5_22183->v, NM(104), SITE(24879)), Value(0.2)}; call(G.mixc3_2567, undefined, t39164, uint32_t(3)); })}; call(G.css2_2566, undefined, t39163, uint32_t(1)); }); set(t39168, NM(27), t39167, SITE(24880)); t39167; }); });
(void)({ const Value t39169 = c2_22125->v; invoke(t39169, NM(204), SITE(24881), nullptr, uint32_t(0)); });
(void)({ const Value t39170 = c2_22125->v; invoke(t39170, NM(291), SITE(24882), nullptr, uint32_t(0)); });
double nw_23280 = Jmax(2.0, Jround(((W9_23271 / m3_23262) / 3.0))); bool shopF_23281 = less(f2385(6.0, world_22127, i_23267), Value(0.4), 0); double open__23282 = ({ double t39174 = ({ Value t39173 = ({ const Value t39171[] = {get(L5_22183->v, NM(630), SITE(24883)), f2385(8.0, world_22127, i_23267), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_2602, undefined, t39171, uint32_t(5)); }); (num(t39173) * (1.0 - (0.8 * num(({ const Value t39172[] = {hour_22201->v, add(Value(22.0), f2385(9.0, world_22127, i_23267)), add(Value(22.1), f2385(9.0, world_22127, i_23267))}; call(G.ease_267, undefined, t39172, uint32_t(3)); }))))); }); (t39174 * (less(hour_22201->v, add(Value(5.0), f2385(9.0, world_22127, i_23267)), 0) ? 0.2 : 1.0)); });
{ double u_23285 = 0.0;
for (; (u_23285 < fl_23272); (u_23285 = (u_23285 + 1.0))) {
{ double j_23286 = 0.0;
for (; (j_23286 < nw_23280); (j_23286 = (j_23286 + 1.0))) {
{
double wx_23287 = (num(add(x_23274, Value(((W9_23271 * (j_23286 + 0.5)) / nw_23280)))) - (0.55 * m3_23262)); double wy_23288 = (y_23275 - (((u_23285 * 2.9) + 2.3) * m3_23262)); Value on14_23289 = ({ const Value t39177[] = {({ const Value t39178[] = {i_23267->v, Value(j_23286), Value((u_23285 + 7.0))}; call(G.hash_268, undefined, t39178, uint32_t(3)); }), ({ const Value t39179[] = {i_23267->v, Value(j_23286), Value((u_23285 + 8.0))}; call(G.hash_268, undefined, t39179, uint32_t(3)); })}; call(win3_22205->v, undefined, t39177, uint32_t(2)); });
if ((!truthy(u_23285) && shopF_23281)) {
continue;
}
(void)({ Value t39186 = c2_22125->v; ({ const Value t39185 = ({ const Value t39180[] = {({ const Value t39181[] = {({ const Value t39182[] = {({ const Value t39183 = L5_22183->v; ({ const Value t39184[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t39183, NM(193), SITE(24884), t39184, uint32_t(1)); }); }), get(L5_22183->v, NM(104), SITE(24885)), Value(0.3)}; call(G.mixc3_2567, undefined, t39182, uint32_t(3)); }), G.WARM11_2642, Value((0.85 * num(on14_23289)))}; call(G.mixc3_2567, undefined, t39181, uint32_t(3)); })}; call(G.css2_2566, undefined, t39180, uint32_t(1)); }); set(t39186, NM(27), t39185, SITE(24886)); t39185; }); });
(void)({ const Value t39187 = c2_22125->v; ({ const Value t39188[] = {Value(wx_23287), Value(wy_23288), Value((1.1 * m3_23262)), Value((1.35 * m3_23262))}; invoke(t39187, NM(46), SITE(24887), t39188, uint32_t(4)); }); });
if (truthy(({ const bool t39189 = (blur3_23266 < 9.0); !t39189 ? Value(t39189) : Value(u_23285); }))) {
(void)({ const Value t39190 = c2_22125->v; ({ const Value t39191[] = {Value(wx_23287), Value(wy_23288), Value((1.1 * m3_23262)), Value((1.35 * m3_23262))}; invoke(t39190, NM(637), SITE(24888), t39191, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_23281) {
{
(void)({ Value t39197 = c2_22125->v; ({ const Value t39196 = ({ const Value t39192[] = {({ const Value t39193[] = {({ const Value t39194 = L5_22183->v; ({ const Value t39195[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t39194, NM(193), SITE(24889), t39195, uint32_t(1)); }); }), G.WARM11_2642, Value((0.55 * open__23282))}; call(G.mixc3_2567, undefined, t39193, uint32_t(3)); })}; call(G.css2_2566, undefined, t39192, uint32_t(1)); }); set(t39197, NM(27), t39196, SITE(24890)); t39196; }); });
(void)({ const Value t39198 = c2_22125->v; ({ const Value t39199[] = {add(x_23274, Value((0.6 * m3_23262))), Value((y_23275 - (2.4 * m3_23262))), Value((W9_23271 - (1.2 * m3_23262))), Value((2.0 * m3_23262))}; invoke(t39198, NM(46), SITE(24891), t39199, uint32_t(4)); }); });
(void)({ Value t39205 = c2_22125->v; ({ const Value t39204 = ({ const Value t39200[] = {({ const Value t39201 = L5_22183->v; ({ const Value t39202[] = {({ Value t39203 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t39203, double(i32((num(f2385(7.0, world_22127, i_23267)) * 3.0)) | i32(0.0))); })}; invoke(t39201, NM(193), SITE(24892), t39202, uint32_t(1)); }); })}; call(G.css2_2566, undefined, t39200, uint32_t(1)); }); set(t39205, NM(27), t39204, SITE(24893)); t39204; }); });
(void)({ const Value t39206 = c2_22125->v; invoke(t39206, NM(119), SITE(24894), nullptr, uint32_t(0)); });
(void)({ const Value t39207 = c2_22125->v; ({ const Value t39208[] = {add(x_23274, Value((0.4 * m3_23262))), Value((y_23275 - (2.9 * m3_23262)))}; invoke(t39207, NM(326), SITE(24895), t39208, uint32_t(2)); }); });
(void)({ const Value t39209 = c2_22125->v; ({ const Value t39210[] = {Value((num(add(x_23274, Value(W9_23271))) - (0.4 * m3_23262))), Value((y_23275 - (2.9 * m3_23262)))}; invoke(t39209, NM(276), SITE(24896), t39210, uint32_t(2)); }); });
(void)({ const Value t39211 = c2_22125->v; ({ const Value t39212[] = {add(x_23274, Value(W9_23271)), Value((y_23275 - (2.3 * m3_23262)))}; invoke(t39211, NM(276), SITE(24897), t39212, uint32_t(2)); }); });
(void)({ const Value t39213 = c2_22125->v; ({ const Value t39214[] = {x_23274, Value((y_23275 - (2.3 * m3_23262)))}; invoke(t39213, NM(276), SITE(24898), t39214, uint32_t(2)); }); });
(void)({ const Value t39215 = c2_22125->v; invoke(t39215, NM(204), SITE(24899), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w2384(const Call& c) { (void)c; Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22126 = c.fn->held_()[4]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_22127 = c.fn->held_()[7]; Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value st6_22128 = c.fn->held_()[19]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2384(f3_22146, dz_22138, s2_22148, carX_22156, box11_22126, right2_22160, smear_22227, world_22127, near14_22277, clearOf_22284, PX_22161, PY_22162, line10_22222, c2_22125, L5_22183, hour_22201, win3_22205, yh_22158, H0_22155, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, land2_22143, v_22135, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, kit__22233)); }
// function 84298
Value w2416(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39777 = c2_22125->v; invoke(t39777, NM(204), SITE(25264), nullptr, uint32_t(0)); });
}
// lobe2 86269
Value f2559(Value x_24501, double y_24502, Value dir_24503, double R6_24504, double h5_24505, double turn9_24506, double a2_24507, Value own10_24508, Box* c2_22125) { Globals& G = *now_; 
if ((a2_24507 < 0.004)) {
return undefined;
}
(void)({ const Value t42601 = c2_22125->v; invoke(t42601, NM(35), SITE(26968), nullptr, uint32_t(0)); });
(void)({ const Value t42602 = c2_22125->v; ({ const Value t42603[] = {x_24501, Value(y_24502)}; invoke(t42602, NM(187), SITE(26969), t42603, uint32_t(2)); }); });
(void)({ const Value t42604 = c2_22125->v; ({ const Value t42605[] = {dir_24503, Value(1.0)}; invoke(t42604, NM(188), SITE(26970), t42605, uint32_t(2)); }); });
(void)({ const Value t42606 = c2_22125->v; ({ const Value t42607[] = {Value(turn9_24506)}; invoke(t42606, NM(279), SITE(26971), t42607, uint32_t(1)); }); });
(void)({ const Value t42608 = c2_22125->v; ({ const Value t42609[] = {Value((R6_24504 / 2.0)), Value(h5_24505)}; invoke(t42608, NM(188), SITE(26972), t42609, uint32_t(2)); }); });
Value g_24509 = ({ const Value t42610 = c2_22125->v; ({ const Value t42611[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t42610, NM(44), SITE(26973), t42611, uint32_t(6)); }); });
for (Walk t42612(G.BEAM_2632); t42612.next();) { const Value t42613 = listOf(t42612.now()); Value t_24510 = element(t42613, 0.0); Value q2_24511 = element(t42613, 1.0);
(void)({ const Value t42614 = g_24509; ({ const Value t42615[] = {t_24510, ({ const Value t42616[] = {G.LAMP4_2645, Value((a2_24507 * num(q2_24511)))}; call(G.css2_2566, undefined, t42616, uint32_t(2)); })}; invoke(t42614, NM(45), SITE(26974), t42615, uint32_t(2)); }); });
}
(void)({ const Value t42617 = g_24509; set(c2_22125->v, NM(27), t42617, SITE(26975)); t42617; });
if (!truthy(own10_24508)) {
{
(void)({ const Value t42618 = c2_22125->v; invoke(t42618, NM(119), SITE(26976), nullptr, uint32_t(0)); });
(void)({ const Value t42619 = c2_22125->v; ({ const Value t42620[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t42619, NM(120), SITE(26977), t42620, uint32_t(4)); }); });
}
}
(void)({ const Value t42621 = c2_22125->v; invoke(t42621, NM(204), SITE(26978), nullptr, uint32_t(0)); });
(void)({ const Value t42622 = c2_22125->v; invoke(t42622, NM(40), SITE(26979), nullptr, uint32_t(0)); });
return undefined;
}
// draw 82755
Value w2656(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_22207 = c.fn->held_()[0]; const Value st6_22128 = c.fn->held_()[1]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22126 = c.fn->held_()[10]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22127 = c.fn->held_()[12]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ const Value t43517[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), rill_22207, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still4_1187, undefined, t43517, uint32_t(4)); });
}
// function 83052
Value w2675(const Call& c) { Globals& G = *now_; (void)c;   const Value z_25001 = c.fn->held_()[0]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_25000 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22127 = c.fn->held_()[3];  Value X_25093 = c[0]; 
return (less(z_25001, Value(80.0), 1) ? ({ const Value t43594 = land2_22143->v; ({ const Value t43595[] = {X_25093, ({ Value t43596 = G.Z3_2636; element(t43596, add(n3_25000->v, Value(1.0))); })}; invoke(t43594, NM(81), SITE(27529), t43595, uint32_t(2)); }); }) : ({ const Value t43597[] = {({ const Value t43598 = land2_22143->v; ({ const Value t43599[] = {X_25093, Value(53.0)}; invoke(t43598, NM(81), SITE(27530), t43599, uint32_t(2)); }); }), ({ const Value t43600 = world_22127; ({ const Value t43601[] = {X_25093}; invoke(t43600, NM(42), SITE(27531), t43601, uint32_t(1)); }); }), Value(0.5)}; call(G.mix3_265, undefined, t43597, uint32_t(3)); }));
}
// function 85481
Value w2687(const Call& c) { (void)c;   const Value RR__22365 = c.fn->held_()[0]; const Value st6_22128 = c.fn->held_()[1]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22126 = c.fn->held_()[10]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22127 = c.fn->held_()[12]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f2128(f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), RR__22365);
}
// feet4 86840
Value f2724(Value v_25370, Value st6_25307) { 
return (equal(get(st6_25307, NM(1082), SITE(27926)), TX(1106)) ? add(Value(Jround((num(v_25370) * 3.281))), TX(2042)) : add(v_25370, TX(1964)));
}
// alone 86849
bool f2726(Value q2_25381, Value marks5_25339, double per_25334) { 
return (less(get(q2_25381, NM(61), SITE(27929)), Value(4.0), 3) || !truthy(({ const Value t44077 = marks5_25339; ({ const Value t44078[] = {Value(function(w2727, "", 1, {q2_25381, Value(per_25334)}, 2))}; invoke(t44077, NM(73), SITE(27930), t44078, uint32_t(1)); }); })));
}
// Yb 88440
double f2756(Value b_25529, Value y_25504, Value m3_25505) { 
return (num(y_25504) - (num(b_25529) * num(m3_25505)));
}
Value w2756(const Call& c) { (void)c; const Value y_25504 = c.fn->held_()[0]; const Value m3_25505 = c.fn->held_()[1]; return Value(f2756(c[0], y_25504, m3_25505)); }
// function 89798
Value w2774(const Call& c) { (void)c;   const Value x_25609 = c.fn->held_()[0];  const Value t44543 = listOf(c[0]); Value a2_25611 = element(t44543, 0.0); Value r4_25612 = element(t44543, 1.0); 
return listed({Value((num(a2_25611) - num(x_25609))), r4_25612});
}
// tank2 97972
Value f2993(Value K2_27107, Value P15_27108, Value mat5_27109, double x_27110, double up6_27111) { Globals& G = *now_; if (missing(up6_27111)) up6_27111 = 1.6; 
(void)({ const Value t47748 = P15_27108; ({ const Value t47749[] = {listed({listed({listed({Value((x_27110 - 0.7)), Value(0.0)}), listed({Value((x_27110 - 0.6)), Value(up6_27111)})}), listed({listed({Value((x_27110 + 0.7)), Value(0.0)}), listed({Value((x_27110 + 0.6)), Value(up6_27111)})}), listed({listed({Value((x_27110 - 0.7)), Value(0.1)}), listed({Value((x_27110 + 0.6)), Value(up6_27111)})})}), ({ const Value t47750[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_27109, undefined, t47750, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P15_27108, NM(302), SITE(30148))))))}; invoke(t47748, NM(210), SITE(30149), t47749, uint32_t(3)); }); });
(void)({ const Value t47751 = P15_27108; ({ const Value t47752[] = {listed({listed({Value((x_27110 - 0.8)), Value(up6_27111)}), listed({Value((x_27110 - 0.8)), Value((up6_27111 + 1.5))}), listed({Value((x_27110 - 0.5)), Value((up6_27111 + 1.8))}), listed({Value((x_27110 + 0.5)), Value((up6_27111 + 1.8))}), listed({Value((x_27110 + 0.8)), Value((up6_27111 + 1.5))}), listed({Value((x_27110 + 0.8)), Value(up6_27111)})}), ({ const Value t47753[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_27109, undefined, t47753, uint32_t(1)); })}; invoke(t47751, NM(562), SITE(30150), t47752, uint32_t(2)); }); });
if (truthy(({ const Value t47754[] = {P15_27108}; call(G.all2_3104, undefined, t47754, uint32_t(1)); }))) {
(void)({ const Value t47755 = P15_27108; ({ const Value t47756[] = {listed({listed({listed({Value((x_27110 - 0.8)), Value((up6_27111 + 0.5))}), listed({Value((x_27110 + 0.8)), Value((up6_27111 + 0.5))})}), listed({listed({Value((x_27110 - 0.8)), Value((up6_27111 + 1.0))}), listed({Value((x_27110 + 0.8)), Value((up6_27111 + 1.0))})})}), ({ const Value t47757 = K2_27107; ({ const Value t47758[] = {G.BLACK10_3099, Value(0.2)}; invoke(t47757, NM(555), SITE(30151), t47758, uint32_t(2)); }); }), Value(0.7)}; invoke(t47755, NM(210), SITE(30152), t47756, uint32_t(3)); }); });
}
return undefined;
}
// function 98762
Value w3010(const Call& c) { (void)c;   const double x_27256 = num(c.fn->held_()[0]); const double w_27258 = num(c.fn->held_()[1]); const double y_27257 = num(c.fn->held_()[2]); const double h4_27259 = num(c.fn->held_()[3]);  Value a2_27265 = c[0]; 
return listed({listed({Value((x_27256 + (num(a2_27265) * w_27258))), Value((y_27257 + (h4_27259 * 0.1)))}), listed({Value((x_27256 + ((num(a2_27265) * w_27258) * 1.15))), Value((y_27257 + (h4_27259 * (0.7 - ((num(a2_27265) * num(a2_27265)) * 0.5)))))})});
}
// y 99697
Value f3039(double k_27434, Value V5_27431, double M7_27428) { 
return element(V5_27431, (k_27434 + (2.0 * M7_27428)));
}
// h4 101418
Value f3118(double e_28070, Value sd_28007, Box* j_28058) { Globals& G = *now_; 
return ({ const Value t49752[] = {sd_28007, Value(e_28070), j_28058->v}; call(G.hash_268, undefined, t49752, uint32_t(3)); });
}
// function 105632
Value w3254(const Call& c) { (void)c;   const Value w_29322 = c.fn->held_()[0];  Value __29339 = c[0]; Value e_29340 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_29340) * (num(w_29322) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_29340) * (num(w_29322) - 0.6)) / 11.0))), Value(4.6)})});
}
// r4 109797
Value f3296(double e_29730, Value world_29716, Value n3_29703, Box* i_29723) { Globals& G = *now_; 
return ({ const Value t53305[] = {get(world_29716, NM(492), SITE(33353)), Value(((1700.0 + e_29730) + (num(n3_29703) * 11.0))), i_29723->v}; call(G.hash_268, undefined, t53305, uint32_t(3)); });
}
// mirror7 117030
Value f3439(Value K2_30958, Value Q6_30959, Value D11_30960, double X_30961, Value z_30962, Value o_30963) { 
Value g_30964 = ({ const Value t56095 = Q6_30959; ({ const Value t56096[] = {Value(X_30961)}; invoke(t56095, NM(640), SITE(34989), t56096, uint32_t(1)); }); }); double w_30965 = (num(g_30964) - num(get(o_30963, NM(397), SITE(34990))));
(void)({ Value t56098 = ({ Obj* t56097 = object(1); copyInto(t56097, D11_30960); Value{t56097}; }); double t56099 = ((2.0 * w_30965) - num(g_30964)); f3434(K2_30958, Q6_30959, t56098, Value(X_30961), z_30962, Value(t56099), made(SHAPE(552), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// line10 117176
Value f3455(double h4_31106, double w_31107, Value col_31108, Value c2_31091, Value K2_31086, double a2_31097, double z_31088, double G23_31100, double b_31098, Value Q6_31087, double H7_31089) { 
(void)({ const Value t56431 = c2_31091; invoke(t56431, NM(119), SITE(35208), nullptr, uint32_t(0)); });
(void)({ const Value t56432 = c2_31091; ({ const Value t56433[] = {({ const Value t56434 = K2_31086; ({ const Value t56435[] = {Value(a2_31097), Value(z_31088)}; invoke(t56434, NM(592), SITE(35209), t56435, uint32_t(2)); }); }), f3454(a2_31097, h4_31106, K2_31086, Q6_31087, H7_31089, z_31088)}; invoke(t56432, NM(326), SITE(35210), t56433, uint32_t(2)); }); });
{ double X_31109 = (std::ceil((a2_31097 / G23_31100)) * G23_31100);
for (; (X_31109 < b_31098); (void)(X_31109 = (X_31109 + G23_31100))) {
(void)({ const Value t56437 = c2_31091; ({ const Value t56438[] = {({ const Value t56439 = K2_31086; ({ const Value t56440[] = {Value(X_31109), Value(z_31088)}; invoke(t56439, NM(592), SITE(35211), t56440, uint32_t(2)); }); }), f3454(X_31109, h4_31106, K2_31086, Q6_31087, H7_31089, z_31088)}; invoke(t56437, NM(276), SITE(35212), t56438, uint32_t(2)); }); });
} }
(void)({ const Value t56441 = c2_31091; ({ const Value t56442[] = {({ const Value t56443 = K2_31086; ({ const Value t56444[] = {Value(b_31098), Value(z_31088)}; invoke(t56443, NM(592), SITE(35213), t56444, uint32_t(2)); }); }), f3454(b_31098, h4_31106, K2_31086, Q6_31087, H7_31089, z_31088)}; invoke(t56441, NM(276), SITE(35214), t56442, uint32_t(2)); }); });
(void)({ const Value t56445 = col_31108; set(c2_31091, NM(289), t56445, SITE(35215)); t56445; });
(void)({ const double t56446 = w_31107; set(c2_31091, NM(290), Value(t56446), SITE(35216)); t56446; });
(void)({ const Value t56447 = c2_31091; invoke(t56447, NM(291), SITE(35217), nullptr, uint32_t(0)); });
return undefined;
}
// sparks 117733
Value f3532(Value K2_31459, Value P15_31460, double x_31461, double y_31462, Value m3_31463, Value k_31464, double n3_31465) { if (missing(n3_31465)) n3_31465 = 16.0; 
const Value t57277 = K2_31459; needObject(t57277); Value c2_31466 = get(t57277, NM(186), SITE(35722)); Value time_31467 = get(t57277, NM(502), SITE(35723));
(void)({ const double t57278 = Jmax(1.0, (0.05 * num(m3_31463))); set(c2_31466, NM(290), Value(t57278), SITE(35724)); t57278; });
{ double i_31468 = 0.0;
for (; (i_31468 < n3_31465); (i_31468 = (i_31468 + 1.0))) {
{
const Value t57280 = listOf(f418(time_31467, Value(0.55), Value(i_31468), k_31464)); Value u_31469 = element(t57280, 0.0); Value r4_31470 = element(t57280, 1.0); double T6_31471 = (num(u_31469) * 2.2); double v_31472 = (1.4 + (2.6 * num(({ const Value t57281[] = {Value(1.0)}; call(r4_31470, undefined, t57281, uint32_t(1)); })))); double a2_31473 = (0.3 + (1.5 * num(({ const Value t57282[] = {Value(2.0)}; call(r4_31470, undefined, t57282, uint32_t(1)); })))); double X_31474 = (x_31461 - ((std::cos(a2_31473) * v_31472) * T6_31471)); double Y_31475 = ((y_31462 + ((std::sin(a2_31473) * v_31472) * T6_31471)) - ((0.81 * T6_31471) * T6_31471));
if ((Y_31475 < 0.05)) {
continue;
}
(void)({ const Value t57287 = ({ const Value t57283 = K2_31459; ({ const Value t57284[] = {({ const Value t57285 = K2_31459; ({ const Value t57286[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_31469}; invoke(t57285, NM(556), SITE(35725), t57286, uint32_t(3)); }); }), Value((1.0 - (num(u_31469) * 0.8)))}; invoke(t57283, NM(555), SITE(35726), t57284, uint32_t(2)); }); }); set(c2_31466, NM(27), t57287, SITE(35727)); t57287; });
(void)({ const Value t57288 = c2_31466; ({ const Value t57289[] = {({ const Value t57290 = P15_31460; ({ const Value t57291[] = {Value(X_31474)}; invoke(t57290, NM(477), SITE(35728), t57291, uint32_t(1)); }); }), ({ const Value t57292 = P15_31460; ({ const Value t57293[] = {Value(Y_31475)}; invoke(t57292, NM(560), SITE(35729), t57293, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_31463)))), Value(Jmax(1.3, (0.07 * num(m3_31463))))}; invoke(t57288, NM(46), SITE(35730), t57289, uint32_t(4)); }); });
}
} }
return undefined;
}
// lockPanels 119755
Value f3690(Value q2_32709) { Globals& G = *now_; 
Value l_32710 = Value(array());
{ Box* i_32711 = box(Value(0.0));
for (bool t60125 = false;; t60125 = true) { if (t60125) { i_32711 = box(i_32711->v); (i_32711->v = Value((num(i_32711->v) + 1.0)));
 } if (!({ Value t60126 = i_32711->v; less(t60126, get(q2_32709, NM(1716), SITE(37448)), 0); })) break;
{
Value x02_32712 = ({ Value t60127 = get(q2_32709, NM(1715), SITE(37449)); element(t60127, i_32711->v); }); Value x12_32713 = ({ Value t60128 = get(q2_32709, NM(1715), SITE(37450)); element(t60128, add(i_32711->v, Value(1.0))); }); double n3_32714 = Jround(({ double t60129 = (num(x12_32713) - num(x02_32712)); (t60129 / G.P12_3767); })); double W9_32715 = ((num(x12_32713) - num(x02_32712)) / n3_32714);
{ double j_32716 = 0.0;
for (; (j_32716 < n3_32714); (j_32716 = (j_32716 + 1.0))) {
{
Value k_32717 = ({ const Value t60131[] = {q2_32709, i_32711->v, Value(j_32716)}; call(G.panelAt_3782, undefined, t60131, uint32_t(3)); }); double raw_32718 = ({ double t60138 = Jmod(num(({ Value t60134 = ({ Value t60133 = ({ const Value t60132[] = {q2_32709}; call(G.sum2_3783, undefined, t60132, uint32_t(1)); }); add(t60133, Value((num(i_32711->v) * 5.0))); }); add(t60134, Value(j_32716)); })), 8.0); (t60138 + (!equal(k_32717, TX(2354)) ? 0.0 : (equal(({ Value t60136; t60136 = ({ const Value t60137 = get(q2_32709, NM(1714), SITE(37452)); if (t60137.none()) goto L60135; get(t60137, NM(83), SITE(37453)); }); L60135: t60136; }), TX(1992)) ? 8.0 : (less(get(q2_32709, NM(271), SITE(37451)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_32719 = num((equal(k_32717, TX(2355)) ? i_32711->v : Value(((equal(k_32717, TX(2354)) || equal(k_32717, TX(2374))) ? raw_32718 : (equal(k_32717, TX(2379)) ? Jmod(raw_32718, 2.0) : (equal(k_32717, TX(2378)) ? Jmod(raw_32718, 5.0) : 0.0))))));
(void)({ const Value t60139 = l_32710; ({ const Value t60140[] = {made(SHAPE(597), {i_32711->v, Value(j_32716), add(x02_32712, Value(((j_32716 + 0.5) * W9_32715))), Value(W9_32715), k_32717, glue({k_32717, TX(254), Value(sd_32719)}), Value(function(w3691, "paint", 1, {k_32717, Value(sd_32719), q2_32709, Value(reinterpret_cast<uint64_t>(i_32711), 0)}, 2))})}; invoke(t60139, NM(2), SITE(37454), t60140, uint32_t(1)); }); });
}
} }
}
} }
return l_32710;
}
// boardFace 119796
Value f3697(Value B14_32735, Value w_32736, Value q2_32737, Value S44_32738, Value i_32739, Value k_32740, Value time_32741) { Globals& G = *now_; 
(void)({ const Value t60167 = G.PANEL_3780; const Value t60168 = element(t60167, k_32740); ({ const Value t60169[] = {B14_32735, Value(12.0), Value(G.H4_3761), i_32739}; call(t60168, t60167, t60169, uint32_t(4)); }); });
(void)({ const Value t60170[] = {B14_32735, Value(function(w3698, "", 1, {w_32736, time_32741, q2_32737, S44_32738, i_32739, k_32740}, 2))}; call(G.onto3_3790, undefined, t60170, uint32_t(2)); });
return undefined;
}
// e 120787
Value f3719(double q2_32927, double X_32919, double m3_32914, Value Y_32875, Value N8_32871, Value dx_32873, Value i0_32870) { 
return add(f3717((X_32919 + (q2_32927 / m3_32914)), Y_32875, N8_32871, dx_32873, i0_32870), Value(0.5));
}
// rim4 122453
double f3768(Value r4_33265, Value far8_33239) { Globals& G = *now_; 
return ({ double t61287 = ({ Value t61285 = ({ Value t61283 = ({ const Value t61282[] = {r4_33265}; call(G.high2_3959, undefined, t61282, uint32_t(1)); }); add(t61283, Value(((less(r4_33265, Value((-0.4)), 1) && less(r4_33265, Value(0.4), 0)) ? ((70.0 * std::sin((num(r4_33265) * 21.0))) - 60.0) : 0.0))); }); (num(t61285) - ({ double t61284 = ((less(r4_33265, Value(1.9), 1) && less(r4_33265, Value(3.2), 0)) ? (210.0 * std::sin((((num(r4_33265) - 1.9) / 1.3) * M_PI))) : 0.0); (t61284 * (truthy(far8_33239) ? 0.0 : 1.0)); })); }); (t61287 + ((std::fabs(num(r4_33265)) > 0.5) ? (26.0 * num(({ const Value t61286[] = {Value(5.0), Value(3.0), Value((num(r4_33265) * 3.1))}; call(G.noise_269, undefined, t61286, uint32_t(3)); }))) : 0.0)); });
}
// till2 122627
Value f3783(Value i_33402, Value j_33403, double g_33404, Value here3_33384, Value H22_33382, Value Y_33369, Value x02_33366, Value SP_33368) { Globals& G = *now_; 
if (!less(element(here3_33384, j_33403), Value(0.5), 1)) {
return null;
}
double a2_33405 = ({ Value t61591 = element(H22_33382, i_33402); (num(t61591) - num(element(Y_33369, i_33402))); }); double b_33406 = ({ Value t61592 = element(H22_33382, j_33403); (num(t61592) - num(element(Y_33369, j_33403))); }); Value t_33407 = ({ const Value t61593[] = {Value(((a2_33405 - g_33404) / ({ const double t61594 = (a2_33405 - b_33406); truthy(t61594) ? t61594 : 1.0; })))}; call(G.clamp4_264, undefined, t61593, uint32_t(1)); });
return listed({add(x02_33366, Value((num(({ const Value t61595[] = {i_33402, j_33403, t_33407}; call(G.mix3_265, undefined, t61595, uint32_t(3)); })) * num(SP_33368)))), ({ const Value t61596[] = {element(Y_33369, i_33402), element(Y_33369, j_33403), t_33407}; call(G.mix3_265, undefined, t61596, uint32_t(3)); }), ({ const Value t61597[] = {element(H22_33382, i_33402), element(H22_33382, j_33403), t_33407}; call(G.mix3_265, undefined, t61597, uint32_t(3)); })});
}
// function 123595
Value w3873(const Call& c) { (void)c;     Value v_34094 = c[0]; 
return Value((num(v_34094) * 0.74));
}
// H7 124000
Value f3921(Value X_34427, Value world_34420) { 
return ({ const Value t64061 = world_34420; ({ const Value t64062[] = {X_34427}; invoke(t64061, NM(42), SITE(39611), t64062, uint32_t(1)); }); });
}
// landmark2 124056
Value f3931(Value K2_34460) { Globals& G = *now_; 
Value q2_34461 = ({ const Value t64103[] = {K2_34460, get(K2_34460, NM(103), SITE(39634))}; call(G.lookAt2_3973, undefined, t64103, uint32_t(2)); });
if ((((!truthy(q2_34461) || !equal(get(q2_34461, NM(256), SITE(39635)), TX(773))) || (std::fabs(({ Value t64104 = get(q2_34461, NM(58), SITE(39636)); (num(t64104) - num(get(K2_34460, NM(103), SITE(39637)))); })) > 70.0)) || !truthy(G.hall2_4010))) {
return undefined;
}
(void)({ const Value t64105[] = {K2_34460, get(q2_34461, NM(58), SITE(39638))}; call(G.hall2_4010, undefined, t64105, uint32_t(2)); });
return undefined;
}
// X 125086
double f4011(double u_35109, double a2_35092, Value L__35100, Value w_35096) { Globals& G = *now_; 
return ((a2_35092 + 0.15) + ({ double t66105 = (num(L__35100) * u_35109); (t66105 * num(({ const Value t66104[] = {Value(0.42), Value(1.0), w_35096}; call(G.mix3_265, undefined, t66104, uint32_t(3)); }))); }));
}
// lines2 130212
Value f4217(Value land2_36499, Value b_36500) { Globals& G = *now_; 
Value M7_36501 = ({ const Value t68468 = land2_36499; Value t68467 = get(t68468, NM(1804), SITE(42242)); if (!truthy(t68467)) { t68467 = construct(global(NM(679), SITE(42244)), nullptr, uint32_t(0)); set(t68468, NM(1804), t68467, SITE(42243)); } t68467; }); double key7_36502 = Jround(num(get(b_36500, NM(103), SITE(42245))));
Value l_36503 = ({ const Value t68469 = M7_36501; ({ const Value t68470[] = {Value(key7_36502)}; invoke(t68469, NM(75), SITE(42246), t68470, uint32_t(1)); }); });
if (truthy(l_36503)) {
return l_36503;
}
if (less(get(M7_36501, NM(111), SITE(42247)), Value(60.0), 1)) {
(void)({ const Value t68471 = M7_36501; invoke(t68471, NM(530), SITE(42248), nullptr, uint32_t(0)); });
}
(void)(l_36503 = Value(array()));
double a2_36504 = ({ Value t68472 = get(b_36500, NM(103), SITE(42249)); (num(t68472) - G.REACH5_4234); }); double n3_36505 = std::ceil((({ double t68474 = ({ Value t68473 = get(b_36500, NM(101), SITE(42250)); (num(t68473) - num(get(b_36500, NM(103), SITE(42251)))); }); (t68474 + (2.0 * G.REACH5_4234)); }) / 2.0)); Value sum5_36506 = ({ const Value t68475[] = {Value((n3_36505 + 1.0))}; construct(global(NM(205), SITE(42252)), t68475, uint32_t(1)); }); Value top3_36507 = ({ const Value t68476[] = {Value((n3_36505 + 1.0))}; construct(global(NM(205), SITE(42253)), t68476, uint32_t(1)); });
for (Walk t68477(listed({Value((-1.0)), Value(1.0)})); t68477.next();) { Value side8_36509 = t68477.now();
for (Walk t68478(listed({Value(4.0), Value(14.0), Value(28.0), Value(52.0), Value(92.0), Value(140.0)})); t68478.next();) { Value e_36510 = t68478.now();
{
Value z_36511 = add(Value((less(side8_36509, Value(0.0), 0) ? 36.0 : 49.0)), e_36510);
Value was_36512 = ({ const Value t68479 = land2_36499; ({ const Value t68480[] = {Value(a2_36504), z_36511, side8_36509}; invoke(t68479, NM(599), SITE(42254), t68480, uint32_t(3)); }); });
{ double i_36513 = 1.0;
for (; (i_36513 <= n3_36505); (i_36513 = (i_36513 + 1.0))) {
{
Value v_36514 = ({ const Value t68482 = land2_36499; ({ const Value t68483[] = {Value((a2_36504 + (i_36513 * 2.0))), z_36511, side8_36509}; invoke(t68482, NM(599), SITE(42255), t68483, uint32_t(3)); }); }); double q2_36515 = ({ double t68484 = (std::fabs((num(v_36514) - num(was_36512))) / 2.0); (t68484 * (less(e_36510, Value(60.0), 1) ? 0.6 : 1.0)); });
(void)({ const Value t68485 = sum5_36506; const Value t68486 = Value(i_36513); const Value t68487 = element(t68485, t68486); const Value t68488 = add(t68487, Value((q2_36515 / 12.0))); put(t68485, t68486, t68488); t68488; });
(void)({ double t68490 = i_36513; ({ const double t68489 = Jmax(num(element(top3_36507, i_36513)), q2_36515); put(top3_36507, Value(t68490), Value(t68489)); t68489; }); });
(void)(was_36512 = v_36514);
}
} }
}
}
}
double way4_36508 = 0.0;
{ double i_36516 = 1.0;
for (; (i_36516 <= n3_36505); (i_36516 = (i_36516 + 1.0))) {
{
double q2_36517 = ({ Value t68492 = element(sum5_36506, i_36516); Jmax(num(t68492), (0.55 * num(element(top3_36507, i_36516)))); });
if ((q2_36517 < 0.05)) {
{
(void)(way4_36508 = 0.0);
continue;
}
}
(void)(way4_36508 = (way4_36508 + (2.0 * Jhypot(1.0, Jmin(q2_36517, 2.2)))));
if (({ double t68493 = way4_36508; (t68493 >= ((q2_36517 < 0.3) ? 6.5 : G.LONG5_4235)); })) {
{
(void)({ const Value t68494 = l_36503; ({ const Value t68495[] = {Value(((a2_36504 + (i_36516 * 2.0)) - 1.0))}; invoke(t68494, NM(2), SITE(42256), t68495, uint32_t(1)); }); });
(void)(way4_36508 = 0.0);
}
}
}
} }
(void)({ const Value t68496 = M7_36501; ({ const Value t68497[] = {Value(key7_36502), l_36503}; invoke(t68496, NM(76), SITE(42257), t68497, uint32_t(2)); }); });
return l_36503;
}
// tone3 130255
Value f4223(double up6_36563, double dn_36564, double e_36565, double k_36543, Value lit8_36537, Value leaf4_36529, Value r4_36530, Value sc_36518, Value base11_36541, double top3_36539) { 
double s2_36566 = (({ double t68573 = ({ double t68572 = (k_36543 * num(lit8_36537)); (t68572 * (truthy(leaf4_36529) ? (0.84 + (0.32 * num(({ const Value t68571[] = {Value((41.0 + e_36565))}; call(r4_36530, undefined, t68571, uint32_t(1)); })))) : 1.0)); }); (t68573 * (truthy(leaf4_36529) ? (0.74 + (0.32 * up6_36563)) : (0.7 + (0.36 * up6_36563)))); }) * (1.0 - (0.1 * dn_36564)));
return ({ const Value t68574 = sc_36518; ({ const Value t68575[] = {listed({Value((num(element(base11_36541, 0.0)) * s2_36566)), Value((num(element(base11_36541, 1.0)) * s2_36566)), Value((num(element(base11_36541, 2.0)) * s2_36566))}), Value((top3_36539 * up6_36563))}; invoke(t68574, NM(584), SITE(42287), t68575, uint32_t(2)); }); });
}
// function 130726
Value w4303(const Call& c) { (void)c;   const Value X_37262 = c.fn->held_()[0]; const Value r4_37263 = c.fn->held_()[1];  Value q2_37264 = c[0]; 
return Value((less(X_37262, Value(((num(get(q2_37264, NM(103), SITE(43042))) - num(r4_37263)) - 20.0)), 1) && less(X_37262, add(add(get(q2_37264, NM(101), SITE(43043)), r4_37263), Value(20.0)), 0)));
}
// function 137535
Value w4594(const Call& c) { (void)c;   const Value l_39594 = c.fn->held_()[0];  Value i_39609 = c[0]; 
return Value(equal(get(element(l_39594, i_39609), NM(83), SITE(45372)), TX(2613)));
}
// function 137554
Value w4597(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39614 = c.fn->held_()[0]; const double G23_39597 = num(c.fn->held_()[1]);  Value e_39621 = c[0]; 
return (less(({ const Value t73688[] = {Value(({ Value t73689 = element(e_39621, 1.0); (num(t73689) - num(get(s2_39614, NM(369), SITE(45422)))); }))}; call(G.abs10_4497, undefined, t73688, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_39621, 0.0), Value((num(element(e_39621, 1.0)) - G23_39597))}) : e_39621);
}
// land2 138405
Value f4734(Value x_40356, Value b_40357, Value swim2_40302, Value sc_40297, Value out10_40299, Value X_40322, Value ex_40328, Value eb_40329, Value Z7_40323, Value i_40298, Value sg_40305, double cs2_40314, double sn_40315) { 
if (!equal(swim2_40302, ({ 0.0; undefined; }))) {
return swim2_40302;
}
return ({ const Value t74847 = sc_40297; ({ const Value t74848[] = {out10_40299, ({ Value t74849 = add(X_40322, Value((num(element(ex_40328, 0.0)) * num(x_40356)))); add(t74849, Value((num(element(eb_40329, 0.0)) * num(b_40357)))); }), ({ Value t74850 = add(Z7_40323, Value((num(element(ex_40328, 1.0)) * num(x_40356)))); add(t74850, Value((num(element(eb_40329, 1.0)) * num(b_40357)))); }), ({ Value t74851 = get(i_40298, NM(477), SITE(46410)); add(t74851, Value(f4732(x_40356, b_40357, sg_40305, cs2_40314, sn_40315))); })}; invoke(t74847, NM(175), SITE(46411), t74848, uint32_t(4)); }); });
}
// gap2 138767
Value f4782(Value x_40644, Value X_40645, double Y_40646, Value W9_40647, Value pos_40648) { Globals& G = *now_; 
double a2_40650 = f4783(Value(0.0), X_40645, W9_40647); double b_40651 = f4783(Value(G.WIDE10_4546), X_40645, W9_40647); double p_40652 = f4783(pos_40648, X_40645, W9_40647); bool in__40653 = (less(pos_40648, Value((-G.EARLY_4547)), 3) && less(pos_40648, Value(G.WIDE10_4546), 0)); Value c2_40654 = (in__40653 ? TX(2622) : (less(pos_40648, Value(G.WIDE10_4546), 3) ? get(G.C_30, NM(24), SITE(46795)) : get(G.C_30, NM(39), SITE(46796))));
(void)({ const Value t75249 = TX(2634); set(x_40644, NM(27), t75249, SITE(46797)); t75249; });
(void)({ const Value t75250 = x_40644; invoke(t75250, NM(119), SITE(46798), nullptr, uint32_t(0)); });
(void)({ const Value t75251 = x_40644; ({ const Value t75252[] = {Value(((num(X_40645) - num(W9_40647)) - 8.0)), Value((Y_40646 - 25.0)), add(W9_40647, Value(16.0)), Value(41.0), Value(6.0)}; invoke(t75251, NM(1631), SITE(46799), t75252, uint32_t(5)); }); });
(void)({ const Value t75253 = x_40644; invoke(t75253, NM(204), SITE(46800), nullptr, uint32_t(0)); });
(void)({ const Value t75254 = TX(2620); set(x_40644, NM(27), t75254, SITE(46801)); t75254; });
(void)({ const Value t75255 = x_40644; ({ const Value t75256[] = {Value((num(X_40645) - num(W9_40647))), Value(Y_40646), W9_40647, Value(3.0)}; invoke(t75255, NM(46), SITE(46802), t75256, uint32_t(4)); }); });
(void)({ const Value t75257 = c2_40654; set(x_40644, NM(27), t75257, SITE(46803)); t75257; });
(void)({ const Value t75258 = x_40644; ({ const Value t75259[] = {Value((num(X_40645) - num(W9_40647))), Value(Y_40646), Value(Jmax(0.0, num(add(Value((p_40652 - num(X_40645))), W9_40647)))), Value(3.0)}; invoke(t75258, NM(46), SITE(46804), t75259, uint32_t(4)); }); });
(void)({ const Value t75260 = (in__40653 ? TX(2622) : TX(2635)); set(x_40644, NM(27), t75260, SITE(46805)); t75260; });
(void)({ const Value t75261 = x_40644; ({ const Value t75262[] = {Value(a2_40650), Value((Y_40646 - 4.0)), Value((b_40651 - a2_40650)), Value(11.0)}; invoke(t75261, NM(46), SITE(46806), t75262, uint32_t(4)); }); });
(void)({ const Value t75263 = x_40644; invoke(t75263, NM(119), SITE(46807), nullptr, uint32_t(0)); });
(void)({ const Value t75264 = x_40644; ({ const Value t75265[] = {Value((p_40652 + 5.0)), Value((Y_40646 + 1.5))}; invoke(t75264, NM(326), SITE(46808), t75265, uint32_t(2)); }); });
(void)({ const Value t75266 = x_40644; ({ const Value t75267[] = {Value((p_40652 - 6.0)), Value((Y_40646 - 5.0))}; invoke(t75266, NM(276), SITE(46809), t75267, uint32_t(2)); }); });
(void)({ const Value t75268 = x_40644; ({ const Value t75269[] = {Value((p_40652 - 6.0)), Value((Y_40646 + 8.0))}; invoke(t75268, NM(276), SITE(46810), t75269, uint32_t(2)); }); });
(void)({ const Value t75270 = x_40644; invoke(t75270, NM(277), SITE(46811), nullptr, uint32_t(0)); });
(void)({ const Value t75271 = TX(200); set(x_40644, NM(27), t75271, SITE(46812)); t75271; });
(void)({ const Value t75272 = x_40644; invoke(t75272, NM(204), SITE(46813), nullptr, uint32_t(0)); });
(void)({ const Value t75273 = TX(2636); set(x_40644, NM(289), t75273, SITE(46814)); t75273; });
(void)({ const double t75274 = 1.0; set(x_40644, NM(290), Value(t75274), SITE(46815)); t75274; });
(void)({ const Value t75275 = x_40644; invoke(t75275, NM(291), SITE(46816), nullptr, uint32_t(0)); });
(void)({ const Value t75277 = ({ const Value t75276[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t75276, uint32_t(2)); }); set(x_40644, NM(26), t75277, SITE(46817)); t75277; });
(void)({ const Value t75278 = c2_40654; set(x_40644, NM(27), t75278, SITE(46818)); t75278; });
(void)({ const Value t75279 = x_40644; ({ const Value t75280[] = {(in__40653 ? TX(2637) : (less(pos_40648, Value(0.0), 1) ? glue({({ const Value t75281 = G.U_21; ({ const Value t75282[] = {TX(2638), pos_40648, Value(1.0)}; invoke(t75281, NM(103), SITE(46819), t75282, uint32_t(3)); }); }), TX(2639)}) : glue({({ const Value t75283 = G.U_21; ({ const Value t75284[] = {TX(2638), Value((-num(pos_40648))), Value(1.0)}; invoke(t75283, NM(103), SITE(46820), t75284, uint32_t(3)); }); }), TX(2640)}))), Value((num(X_40645) - num(W9_40647))), Value((Y_40646 - 9.0))}; invoke(t75279, NM(33), SITE(46821), t75280, uint32_t(3)); }); });
return undefined;
}
// y 139920
double f4848(double u_41015) { 
return ((4.35 - (0.32 * std::sin((u_41015 * M_PI)))) + (0.1 * u_41015));
}
// dim15 139989
Value f4864(Value q2_41168, double f3_41169) { 
return ({ const Value t76396 = q2_41168; ({ const Value t76397[] = {Value(function(w4865, "", 1, {Value(f3_41169)}, 2))}; invoke(t76396, NM(16), SITE(47432), t76397, uint32_t(1)); }); });
}
// clearOf 140628
Value w4944(const Call& c) { Globals& G = *now_; (void)c;   const Value list5_41750 = c.fn->held_()[0];  Value X_41753 = c[0]; Value r4_41754 = c[1]; 
return ({ const Value t77335[] = {list5_41750, X_41753, r4_41754}; call(G.clear_1032, undefined, t77335, uint32_t(3)); });
}
// r4 140824
Value f4996(double e_42051, Value sd_41939, bool swamp2_42043, Value n3_42042, double j_42045) { Globals& G = *now_; 
return ({ const Value t77671[] = {sd_41939, Value((((swamp2_42043 ? 1750.0 : 1730.0) + e_42051) + (num(n3_42042) * 7.0))), Value(j_42045)}; call(G.hash_268, undefined, t77671, uint32_t(3)); });
}
// add11 144094
Value f5038(double i_42269, Value w_42270, Value d_42271, Value n3_42272, Value p_42273, Value more8_42274, double least_42275, Value one11_42184, Value D11_42172) { if (missing(more8_42274)) more8_42274 = one11_42184; if (missing(least_42275)) least_42275 = 0.16; 
if ((less(w_42270, Value(0.01), 0) || less(element(D11_42172, (i_42269 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_42276 = (f5026(Value(i_42269), p_42273, Value(least_42275), D11_42172) * num(w_42270));
if ((k_42276 < 0.01)) {
return undefined;
}
double x_42277 = (num(element(element(d_42271, 0.0), n3_42272)) * k_42276); double y_42278 = (num(element(element(d_42271, 1.0), n3_42272)) * k_42276); double z_42279 = (num(element(element(d_42271, 2.0), n3_42272)) * k_42276);
{ double e_42280 = 0.0;
for (; ({ double t78022 = e_42280; less(Value(t78022), lengthOf(more8_42274, SITE(48446)), 0); }); (e_42280 = (e_42280 + 1.0))) {
{
Value o_42281 = add(Value(i_42269), element(more8_42274, e_42280));
(void)({ const Value t78023 = D11_42172; const Value t78024 = o_42281; const Value t78025 = element(t78023, t78024); const Value t78026 = add(t78025, Value(x_42277)); put(t78023, t78024, t78026); t78026; });
(void)({ const Value t78027 = D11_42172; const Value t78028 = add(o_42281, Value(1.0)); const Value t78029 = element(t78027, t78028); const Value t78030 = add(t78029, Value(y_42278)); put(t78027, t78028, t78030); t78030; });
(void)({ const Value t78031 = D11_42172; const Value t78032 = add(o_42281, Value(2.0)); const Value t78033 = element(t78031, t78032); const Value t78034 = add(t78033, Value(z_42279)); put(t78031, t78032, t78034); t78034; });
}
} }
return undefined;
}
// U2 144580
Value f5117(Value p_42734, double dir_42726, double r4_42725, double tw_42512, double kE_42514, double S44_42502, double sideY_42511, double th2_42513, double TT_42504) { 
return ({ double t79308 = (dir_42726 * num(element(p_42734, 0.0))); f5114(Value(t79308), element(p_42734, 1.0), Value(r4_42725), tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504); });
}
// function 144666
Value w5135(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42493 = c.fn->held_()[0]; const Value len3_42508 = c.fn->held_()[1];  Value a2_42847 = c[0]; 
return Value(less(({ const Value t79408[] = {get(E2_42493, NM(142), SITE(49289)), Value((num(get(a2_42847, NM(7), SITE(49290))) / num(len3_42508)))}; call(G.line6_4753, undefined, t79408, uint32_t(2)); }), Value(0.8), 0));
}
// f3 144680
Value w5144(const Call& c) { (void)c;   const double kS_42510 = num(c.fn->held_()[0]); const double S44_42502 = num(c.fn->held_()[1]); const double sideY_42511 = num(c.fn->held_()[2]); const double TT_42504 = num(c.fn->held_()[3]);  Value p_42877 = c[0]; 
return ({ Value t79492 = element(p_42877, 2.0); f5113(t79492, element(p_42877, 1.0), kS_42510, S44_42502, sideY_42511, TT_42504); });
}
// function 145034
Value w5218(const Call& c) { (void)c;   const Value s2_43310 = c.fn->held_()[0];  const Value t79775 = listOf(c[0]); Value y_43313 = element(t79775, 0.0); Value a2_43314 = element(t79775, 1.0); Value b_43315 = element(t79775, 2.0); Value e_43316 = element(t79775, 3.0); Value f3_43317 = element(t79775, 4.0); 
return listed({listed({Value((num(s2_43310) * num(a2_43314))), y_43313, e_43316}), listed({Value((num(s2_43310) * num(b_43315))), y_43313, e_43316}), listed({Value((num(s2_43310) * num(b_43315))), y_43313, f3_43317}), listed({Value((num(s2_43310) * num(a2_43314))), y_43313, f3_43317})});
}
// function 145132
Value w5250(const Call& c) { (void)c;   const Value g_43485 = c.fn->held_()[0];  Value p_43489 = c[0]; 
return ({ const Value t79858 = p_43489; ({ const Value t79859[] = {Value(function(w5251, "", 2, {g_43485}, 2))}; invoke(t79858, NM(16), SITE(49483), t79859, uint32_t(1)); }); });
}
// function 146022
Value w5288(const Call& c) { Globals& G = *now_; (void)c;     Value e_43654 = c[0]; 
return Value(!truthy(({ const Value t80070 = G.SPECIAL_4788; ({ const Value t80071[] = {element(e_43654, 1.0)}; invoke(t80070, NM(84), SITE(49617), t80071, uint32_t(1)); }); })));
}
// foot6 151427
Value f5356(Value c2_44267, Value L5_44268, Value amp_44269, Value run9_44270) { Globals& G = *now_; 
(void)(c2_44267 = Value(({ Value t81332 = c2_44267; (num(t81332) - std::floor(num(c2_44267))); })));
double u_44271 = (num(c2_44267) * 20.0); double i_44272 = Jmin(19.0, double(i32(u_44271) | i32(0.0))); double off3_44273 = (truthy(run9_44270) ? 0.33 : 0.6); double mid6_44274 = (truthy(run9_44270) ? 0.12 : 0.26); double a2_44275 = Jmin(1.0, num(amp_44269)); double t_44276 = ({ double t81334 = (num(({ const Value t81333[] = {(truthy(run9_44270) ? G.RPITCH_5045 : G.PITCH_5042), Value(i_44272), Value((u_44271 - i_44272))}; call(G.smooth2_5048, undefined, t81333, uint32_t(3)); })) * a2_44275); (t81334 * G.D6_5013); });
(void)({ const double t81335 = t_44276; put(G._f_5051, Value(2.0), Value(t81335)); t81335; });
if (less(c2_44267, Value(off3_44273), 2)) {
{
(void)f5357((num(L5_44268) * (mid6_44274 - num(c2_44267))), t_44276);
return undefined;
}
}
if (truthy(run9_44270)) {
{
double w2_44281 = ((num(c2_44267) - 0.3) * 20.0); double j2_44282 = Jmin(13.0, double(i32(w2_44281) | i32(0.0)));
(void)({ Value t81338 = G._f_5051; ({ const Value t81337 = ({ const Value t81336[] = {G.RX_5046, Value(j2_44282), Value((w2_44281 - j2_44282))}; call(G.smooth2_5048, undefined, t81336, uint32_t(3)); }); put(t81338, Value(0.0), t81337); t81337; }); });
(void)({ Value t81341 = G._f_5051; ({ const Value t81340 = ({ const Value t81339[] = {G.RY_5047, Value(j2_44282), Value((w2_44281 - j2_44282))}; call(G.smooth2_5048, undefined, t81339, uint32_t(3)); }); put(t81341, Value(1.0), t81340); t81340; }); });
return undefined;
}
}
double w_44277 = ((num(c2_44267) - 0.6) * 20.0); double j_44278 = Jmin(7.0, double(i32(w_44277) | i32(0.0)));
(void)({ double t81343 = (num(L5_44268) * (mid6_44274 - off3_44273)); f5357(t81343, ({ double t81342 = (num(element(G.PITCH_5042, 12.0)) * a2_44275); (t81342 * G.D6_5013); })); });
Value x02_44279 = element(G._f_5051, 0.0);
(void)({ double t81345 = (num(L5_44268) * mid6_44274); f5357(t81345, ({ double t81344 = (num(element(G.PITCH_5042, 0.0)) * a2_44275); (t81344 * G.D6_5013); })); });
Value x12_44280 = element(G._f_5051, 0.0);
(void)({ Value t81349 = G._f_5051; ({ const Value t81348 = add(x02_44279, Value(({ double t81347 = (num(x12_44280) - num(x02_44279)); (t81347 * num(({ const Value t81346[] = {G.SWX_5043, Value(j_44278), Value((w_44277 - j_44278))}; call(G.smooth2_5048, undefined, t81346, uint32_t(3)); }))); }))); put(t81349, Value(0.0), t81348); t81348; }); });
(void)({ Value t81354 = G._f_5051; ({ const double t81353 = ({ double t81352 = G.AN_5032; (t81352 + (({ Value t81351 = ({ const Value t81350[] = {G.SWY_5044, Value(j_44278), Value((w_44277 - j_44278))}; call(G.smooth2_5048, undefined, t81350, uint32_t(3)); }); (num(t81351) - G.AN_5032); }) * std::sqrt(a2_44275))); }); put(t81354, Value(1.0), Value(t81353)); t81353; }); });
(void)({ const double t81355 = t_44276; put(G._f_5051, Value(2.0), Value(t81355)); t81355; });
return undefined;
}
Value w5356(const Call& c) { (void)c;  return Value(f5356(c[0], c[1], c[2], c[3])); }
// person4 151929
Value f5363(Value c2_44359, Value X_44360, Value ground8_44361, Value k_44362, Value a2_44363) { Globals& G = *now_; 
Value s2_44364 = get(a2_44363, NM(103), SITE(50613)); Value L5_44365 = get(a2_44363, NM(256), SITE(50614));
(void)(G.Fx_5060 = X_44360);
(void)(G.Fy_5061 = (num(ground8_44361) - (num(get(a2_44363, NM(8), SITE(50615))) * num(k_44362))));
(void)(G.Fk_5062 = k_44362);
(void)(G.Fc_5063 = std::cos(num(get(a2_44363, NM(169), SITE(50616)))));
(void)(G.Fs_5064 = std::sin(num(get(a2_44363, NM(169), SITE(50617)))));
double near14_44366 = ((G.Fc_5063 >= 0.0) ? 1.0 : 0.0); bool back6_44367 = (G.Fs_5064 < (-0.5)); bool thin4_44368 = less(k_44362, Value(14.0), 0); Value lean6_44369 = element(s2_44364, 1.0); double shx_44370 = (std::sin(num(lean6_44369)) * G.TR2_5035); Value shy_44371 = ({ Value t81490 = element(s2_44364, 0.0); add(t81490, Value((std::cos(num(lean6_44369)) * G.TR2_5035))); }); Value nod_44372 = ({ double t81491 = (num(lean6_44369) * 0.6); add(Value(t81491), element(s2_44364, 2.0)); }); double hx7_44373 = ((shx_44370 + (std::sin(num(lean6_44369)) * 0.1)) + (std::sin(num(nod_44372)) * 0.15)); Value hy2_44374 = add(add(shy_44371, Value(0.07)), Value((std::cos(num(nod_44372)) * 0.15))); Value far8_44375 = ((std::fabs(G.Fc_5063) < 0.5) ? get(L5_44365, NM(49), SITE(50618)) : TX(2773));
(void)({ const Value t81492 = c2_44359; invoke(t81492, NM(35), SITE(50619), nullptr, uint32_t(0)); });
(void)({ const Value t81494 = ({ const Value t81493 = TX(225); set(c2_44359, NM(303), t81493, SITE(50620)); t81493; }); set(c2_44359, NM(325), t81494, SITE(50621)); t81494; });
if (({ Value t81495 = get(a2_44363, NM(375), SITE(50622)); !equal(t81495, ({ 0.0; undefined; })); })) {
(void)({ const Value t81496 = c2_44359; const Value t81498 = get(t81496, NM(30), SITE(50623)); const double t81499 = (num(t81498) * num(get(a2_44363, NM(375), SITE(50624)))); set(t81496, NM(30), Value(t81499), SITE(50625)); t81499; });
}
(void)f5361(c2_44359, a2_44363, (1.0 - near14_44366), shx_44370, shy_44371, far8_44375);
if (back6_44367) {
(void)f5361(c2_44359, a2_44363, near14_44366, shx_44370, shy_44371, get(L5_44365, NM(49), SITE(50626)));
}
if (truthy(({ const Value t81500 = get(a2_44363, NM(84), SITE(50627)); !truthy(t81500) ? t81500 : Value((back6_44367 || ((equal(get(a2_44363, NM(84), SITE(50628)), TX(2774)) || equal(get(a2_44363, NM(84), SITE(50629)), TX(267))) && (near14_44366 == 1.0)))); }))) {
(void)f5368(c2_44359, a2_44363, k_44362);
}
(void)f5362(c2_44359, a2_44363, (1.0 - near14_44366), far8_44375);
(void)f5362(c2_44359, a2_44363, near14_44366, get(L5_44365, NM(49), SITE(50630)));
(void)({ double t81507 = (0.17 + (0.12 * std::fabs(G.Fs_5064))); Value t81508 = ({ const Value t81501[] = {Value(0.0), Value(0.0)}; call(G.fx_5065, undefined, t81501, uint32_t(2)); }); Value t81509 = ({ const Value t81502[] = {add(element(s2_44364, 0.0), Value(0.02))}; call(G.fy_5066, undefined, t81502, uint32_t(1)); }); Value t81510 = ({ const Value t81503[] = {Value((shx_44370 * 0.5)), Value(0.0)}; call(G.fx_5065, undefined, t81503, uint32_t(2)); }); Value t81511 = ({ const Value t81504[] = {Value((num(add(element(s2_44364, 0.0), shy_44371)) / 2.0))}; call(G.fy_5066, undefined, t81504, uint32_t(1)); }); Value t81512 = ({ const Value t81505[] = {Value(shx_44370), Value(0.0)}; call(G.fx_5065, undefined, t81505, uint32_t(2)); }); Value t81513 = ({ const Value t81506[] = {Value((num(shy_44371) - 0.08))}; call(G.fy_5066, undefined, t81506, uint32_t(1)); }); Value t81514 = get(L5_44365, NM(49), SITE(50631)); f5360(c2_44359, t81507, t81508, t81509, t81510, t81511, t81512, t81513, t81514, get(L5_44365, NM(204), SITE(50632))); });
if ((equal(get(a2_44363, NM(478), SITE(50633)), TX(2775)) && !thin4_44368)) {
{
(void)({ const Value t81515 = get(L5_44365, NM(297), SITE(50634)); set(c2_44359, NM(289), t81515, SITE(50635)); t81515; });
(void)({ const double t81516 = Jmax(1.0, (0.045 * num(k_44362))); set(c2_44359, NM(290), Value(t81516), SITE(50636)); t81516; });
(void)({ const Value t81517 = c2_44359; invoke(t81517, NM(119), SITE(50637), nullptr, uint32_t(0)); });
(void)({ const Value t81518 = c2_44359; ({ const Value t81519[] = {({ const Value t81520[] = {Value(((shx_44370 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_5065, undefined, t81520, uint32_t(2)); }), ({ const Value t81521[] = {add(element(s2_44364, 0.0), Value(0.27))}; call(G.fy_5066, undefined, t81521, uint32_t(1)); })}; invoke(t81518, NM(326), SITE(50638), t81519, uint32_t(2)); }); });
(void)({ const Value t81522 = c2_44359; ({ const Value t81523[] = {({ const Value t81524[] = {Value(((shx_44370 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_5065, undefined, t81524, uint32_t(2)); }), ({ const Value t81525[] = {add(element(s2_44364, 0.0), Value(0.27))}; call(G.fy_5066, undefined, t81525, uint32_t(1)); })}; invoke(t81522, NM(276), SITE(50639), t81523, uint32_t(2)); }); });
(void)({ const Value t81526 = c2_44359; invoke(t81526, NM(291), SITE(50640), nullptr, uint32_t(0)); });
}
}
Value HX_44376 = ({ const Value t81527[] = {Value(hx7_44373), Value(0.0)}; call(G.fx_5065, undefined, t81527, uint32_t(2)); }); Value HY_44377 = ({ const Value t81528[] = {hy2_44374}; call(G.fy_5066, undefined, t81528, uint32_t(1)); }); double R6_44378 = ({ double t81529 = (less(k_44362, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t81529, ((truthy(get(a2_44363, NM(310), SITE(50641))) ? 0.148 : 0.112) * num(k_44362))); });
(void)({ const double t81530 = (less(k_44362, Value(11.0), 0) ? 0.7 : (thin4_44368 ? 1.0 : 1.2)); set(c2_44359, NM(290), Value(t81530), SITE(50642)); t81530; });
(void)({ const Value t81531 = get(L5_44365, NM(49), SITE(50643)); set(c2_44359, NM(289), t81531, SITE(50644)); t81531; });
(void)({ const Value t81533 = (truthy(({ const Value t81532 = get(a2_44363, NM(310), SITE(50647)); !truthy(t81532) ? t81532 : get(L5_44365, NM(198), SITE(50648)); })) ? get(L5_44365, NM(297), SITE(50645)) : get(L5_44365, NM(284), SITE(50646))); set(c2_44359, NM(27), t81533, SITE(50649)); t81533; });
(void)({ const Value t81534 = c2_44359; invoke(t81534, NM(119), SITE(50650), nullptr, uint32_t(0)); });
(void)({ const Value t81535 = c2_44359; ({ const Value t81536[] = {HX_44376, HY_44377, Value(R6_44378), Value(0.0), Value(G.TAU63_5012)}; invoke(t81535, NM(275), SITE(50651), t81536, uint32_t(5)); }); });
(void)({ const Value t81537 = c2_44359; invoke(t81537, NM(204), SITE(50652), nullptr, uint32_t(0)); });
(void)({ const Value t81538 = c2_44359; invoke(t81538, NM(291), SITE(50653), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_44363, NM(310), SITE(50654))) && !thin4_44368)) {
{
double d_44379 = ((G.Fc_5063 < 0.0) ? M_PI : 0.0); double open11_44380 = (back6_44367 ? 0.0 : ((std::fabs(G.Fc_5063) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t81539 = get(L5_44365, NM(283), SITE(50655)); set(c2_44359, NM(27), t81539, SITE(50656)); t81539; });
(void)({ const Value t81540 = c2_44359; invoke(t81540, NM(119), SITE(50657), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_5063) > 0.5) && !back6_44367)) {
(void)({ const Value t81541 = c2_44359; ({ const Value t81542[] = {HX_44376, HY_44377, Value(R6_44378), Value((truthy(d_44379) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_44379) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t81541, NM(275), SITE(50658), t81542, uint32_t(5)); }); });
} else {
(void)({ const Value t81543 = c2_44359; ({ const Value t81544[] = {HX_44376, HY_44377, Value(R6_44378), Value((back6_44367 ? 0.0 : (M_PI + (0.25 * open11_44380)))), Value((back6_44367 ? G.TAU63_5012 : ((-0.25) * open11_44380)))}; invoke(t81543, NM(275), SITE(50659), t81544, uint32_t(5)); }); });
}
(void)({ const Value t81545 = c2_44359; invoke(t81545, NM(277), SITE(50660), nullptr, uint32_t(0)); });
(void)({ const Value t81546 = c2_44359; invoke(t81546, NM(204), SITE(50661), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t81548 = ({ const Value t81547 = get(a2_44363, NM(310), SITE(50662)); !truthy(t81547) ? t81547 : Value(!thin4_44368); }); !truthy(t81548) ? t81548 : Value(!back6_44367); }))) {
{
(void)({ const Value t81549 = (truthy(get(L5_44365, NM(198), SITE(50664))) ? TX(2776) : get(L5_44365, NM(297), SITE(50663))); set(c2_44359, NM(27), t81549, SITE(50665)); t81549; });
(void)({ const Value t81550 = get(L5_44365, NM(49), SITE(50666)); set(c2_44359, NM(289), t81550, SITE(50667)); t81550; });
(void)({ const double t81551 = 0.9; set(c2_44359, NM(290), Value(t81551), SITE(50668)); t81551; });
(void)({ const Value t81552 = c2_44359; invoke(t81552, NM(35), SITE(50669), nullptr, uint32_t(0)); });
(void)({ const Value t81553 = c2_44359; ({ const Value t81554[] = {HX_44376, HY_44377}; invoke(t81553, NM(187), SITE(50670), t81554, uint32_t(2)); }); });
double d_44381 = ((G.Fc_5063 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t81555 = c2_44359; ({ const Value t81556[] = {Value(({ double t81557 = (num(nod_44372) * d_44381); (t81557 * std::fabs(G.Fc_5063)); }))}; invoke(t81555, NM(279), SITE(50671), t81556, uint32_t(1)); }); });
(void)({ const Value t81558 = c2_44359; invoke(t81558, NM(119), SITE(50672), nullptr, uint32_t(0)); });
if (!truthy(get(L5_44365, NM(198), SITE(50673)))) {
{
(void)({ const Value t81559 = c2_44359; ({ const Value t81560[] = {Value(0.0), Value(0.0), Value((R6_44378 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t81559, NM(275), SITE(50674), t81560, uint32_t(5)); }); });
(void)({ const Value t81561 = c2_44359; invoke(t81561, NM(204), SITE(50675), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_5063) > 0.5)) {
{
(void)({ const Value t81562 = c2_44359; ({ const Value t81563[] = {Value(((d_44381 * R6_44378) * 0.28)), Value(((-R6_44378) * 0.36))}; invoke(t81562, NM(326), SITE(50676), t81563, uint32_t(2)); }); });
(void)({ const Value t81564 = c2_44359; ({ const Value t81565[] = {Value(((d_44381 * R6_44378) * 0.92)), Value(((-R6_44378) * 0.3))}; invoke(t81564, NM(276), SITE(50677), t81565, uint32_t(2)); }); });
(void)({ const Value t81566 = c2_44359; ({ const Value t81567[] = {Value(((d_44381 * R6_44378) * 0.96)), Value((R6_44378 * 0.2))}; invoke(t81566, NM(276), SITE(50678), t81567, uint32_t(2)); }); });
(void)({ const Value t81568 = c2_44359; ({ const Value t81569[] = {Value(((d_44381 * R6_44378) * 0.34)), Value((R6_44378 * 0.24))}; invoke(t81568, NM(276), SITE(50679), t81569, uint32_t(2)); }); });
}
} else {
(void)({ const Value t81570 = c2_44359; ({ const Value t81571[] = {Value((((-R6_44378) * 0.62) + ((G.Fc_5063 * R6_44378) * 0.3))), Value(((-R6_44378) * 0.36)), Value((R6_44378 * 1.24)), Value((R6_44378 * 0.56))}; invoke(t81570, NM(120), SITE(50680), t81571, uint32_t(4)); }); });
}
(void)({ const Value t81572 = c2_44359; invoke(t81572, NM(277), SITE(50681), nullptr, uint32_t(0)); });
(void)({ const Value t81573 = c2_44359; invoke(t81573, NM(204), SITE(50682), nullptr, uint32_t(0)); });
(void)({ const Value t81574 = c2_44359; invoke(t81574, NM(291), SITE(50683), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t81575 = c2_44359; invoke(t81575, NM(40), SITE(50684), nullptr, uint32_t(0)); });
}
}
if (!back6_44367) {
{
(void)f5361(c2_44359, a2_44363, near14_44366, shx_44370, shy_44371, get(L5_44365, NM(49), SITE(50685)));
if ((std::fabs(G.Fc_5063) < 0.5)) {
(void)f5361(c2_44359, a2_44363, (1.0 - near14_44366), shx_44370, shy_44371, get(L5_44365, NM(49), SITE(50686)));
}
if (truthy(({ const Value t81576 = get(a2_44363, NM(84), SITE(50687)); !truthy(t81576) ? t81576 : Value(!((equal(get(a2_44363, NM(84), SITE(50688)), TX(2774)) || equal(get(a2_44363, NM(84), SITE(50689)), TX(267))) && (near14_44366 == 1.0))); }))) {
(void)f5368(c2_44359, a2_44363, k_44362);
}
}
}
(void)({ const Value t81577 = c2_44359; invoke(t81577, NM(40), SITE(50690), nullptr, uint32_t(0)); });
return undefined;
}
Value w5363(const Call& c) { (void)c;  return Value(f5363(c[0], c[1], c[2], c[3], c[4])); }
// nearest 169892
Value f5535(Value from4_45532, Value list5_45533, Value dir_45534) { 
Value a2_45535 = ({ const Value t83831 = from4_45532; invoke(t83831, NM(11), SITE(52363), nullptr, uint32_t(0)); }); double ax2_45536 = (num(({ Value t83832 = get(a2_45535, NM(12), SITE(52364)); add(t83832, get(a2_45535, NM(595), SITE(52365))); })) / 2.0); double ay2_45537 = (num(({ Value t83833 = get(a2_45535, NM(13), SITE(52366)); add(t83833, get(a2_45535, NM(2095), SITE(52367))); })) / 2.0);
Value best2_45538 = null; double cost_45539 = 1000000000.0;
for (Walk t83834(list5_45533); t83834.next();) { Value e_45540 = t83834.now();
{
if (equal(e_45540, from4_45532)) {
continue;
}
Value b_45541 = ({ const Value t83835 = e_45540; invoke(t83835, NM(11), SITE(52368), nullptr, uint32_t(0)); }); double dx_45542 = ((num(({ Value t83836 = get(b_45541, NM(12), SITE(52369)); add(t83836, get(b_45541, NM(595), SITE(52370))); })) / 2.0) - ax2_45536); double dy_45543 = ((num(({ Value t83837 = get(b_45541, NM(13), SITE(52371)); add(t83837, get(b_45541, NM(2095), SITE(52372))); })) / 2.0) - ay2_45537); double gap3_45544 = (equal(dir_45534, TX(286)) ? ({ Value t83838 = get(a2_45535, NM(13), SITE(52373)); (num(t83838) - num(get(b_45541, NM(2095), SITE(52374)))); }) : (equal(dir_45534, TX(3002)) ? ({ Value t83839 = get(b_45541, NM(13), SITE(52375)); (num(t83839) - num(get(a2_45535, NM(2095), SITE(52376)))); }) : (equal(dir_45534, TX(13)) ? ({ Value t83840 = get(a2_45535, NM(12), SITE(52377)); (num(t83840) - num(get(b_45541, NM(595), SITE(52378)))); }) : ({ Value t83841 = get(b_45541, NM(12), SITE(52379)); (num(t83841) - num(get(a2_45535, NM(595), SITE(52380)))); }))));
if (((gap3_45544 < (-3.0)) && !(((((equal(dir_45534, TX(286)) ? (-dy_45543) : (equal(dir_45534, TX(3002)) ? dy_45543 : 0.0)) > 6.0) && (({ double t83844 = ({ Value t83842 = get(a2_45535, NM(595), SITE(52381)); Jmin(num(t83842), num(get(b_45541, NM(595), SITE(52382)))); }); (t83844 - ({ Value t83843 = get(a2_45535, NM(12), SITE(52383)); Jmax(num(t83843), num(get(b_45541, NM(12), SITE(52384)))); })); }) > 20.0)) && !truthy(({ const Value t83845 = from4_45532; ({ const Value t83846[] = {e_45540}; invoke(t83845, NM(2096), SITE(52385), t83846, uint32_t(1)); }); }))) && !truthy(({ const Value t83847 = e_45540; ({ const Value t83848[] = {from4_45532}; invoke(t83847, NM(2096), SITE(52386), t83848, uint32_t(1)); }); }))))) {
continue;
}
double side8_45545 = ((equal(dir_45534, TX(286)) || equal(dir_45534, TX(3002))) ? ((Jmax(0.0, ({ double t83851 = ({ Value t83849 = get(a2_45535, NM(12), SITE(52387)); Jmax(num(t83849), num(get(b_45541, NM(12), SITE(52388)))); }); (t83851 - ({ Value t83850 = get(a2_45535, NM(595), SITE(52389)); Jmin(num(t83850), num(get(b_45541, NM(595), SITE(52390)))); })); })) * 2.0) + (std::fabs(dx_45542) * 0.2)) : ((Jmax(0.0, ({ double t83854 = ({ Value t83852 = get(a2_45535, NM(13), SITE(52391)); Jmax(num(t83852), num(get(b_45541, NM(13), SITE(52392)))); }); (t83854 - ({ Value t83853 = get(a2_45535, NM(2095), SITE(52393)); Jmin(num(t83853), num(get(b_45541, NM(2095), SITE(52394)))); })); })) * 6.0) + (std::fabs(dy_45543) * 0.3))); double c2_45546 = (Jmax(0.0, gap3_45544) + side8_45545);
if ((c2_45546 < cost_45539)) {
{
(void)(cost_45539 = c2_45546);
(void)(best2_45538 = e_45540);
}
}
}
}
return best2_45538;
}
Value w5535(const Call& c) { (void)c;  return Value(f5535(c[0], c[1], c[2])); }
// function 171669
Value w5588(const Call& c) { (void)c;   Box* ch2_45620 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_45804 = c.fn->held_()[1]; const Value c2_45801 = c.fn->held_()[2]; const Value k_45802 = c.fn->held_()[3]; const Value s2_45800 = c.fn->held_()[4]; const Value off3_45806 = c.fn->held_()[5];  Value f3_45812 = c[0]; 
return ({ const Value t84423[] = {get(element(get(q2_45804, NM(123), SITE(53032)), f3_45812), NM(91), SITE(53033)), listed({TX(1563), get(c2_45801, NM(80), SITE(53034)), k_45802, f3_45812}), made(SHAPE(855), {get(element(get(q2_45804, NM(123), SITE(53035)), f3_45812), NM(743), SITE(53036)), get(element(get(q2_45804, NM(123), SITE(53037)), f3_45812), NM(742), SITE(53038)), (less(lengthOf(f5596(s2_45800), SITE(53039)), Value(1.0), 1) ? TX(3132) : off3_45806)})}; call(ch2_45620->v, undefined, t84423, uint32_t(3)); });
}
// begin 171378
Value w5630(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45639 = c.fn->held_()[0]; Box* own9_45614 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45610 = c.fn->held_()[2]; Box* ready7_45615 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45608 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45607 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45600 = c.fn->held_()[6]; Box* stamp3_45613 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_45661 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_45660 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_45603 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_45919 = c[0]; Value id_45920 = c[1]; Value eid_45921 = c[2]; 
(void)({ const Value t84672[] = {s2_45919}; call(free4_45639, undefined, t84672, uint32_t(1)); });
Value c2_45922 = ({ const Value t84673[] = {s2_45919, id_45920}; call(own9_45614->v, undefined, t84673, uint32_t(2)); }); Value e_45923 = ({ const Value t84674 = f5596(s2_45919); ({ const Value t84675[] = {Value(function(w5631, "", 1, {eid_45921}, 2))}; invoke(t84674, NM(208), SITE(53307), t84675, uint32_t(1)); }); });
(void)({ const Value t84676[] = {e_45923, TX(3198)}; call(need3_45610, undefined, t84676, uint32_t(2)); });
(void)f5622(s2_45919, c2_45922, get(e_45923, NM(152), SITE(53308)), need3_45610, stamp3_45613);
(void)({ const Value t84677[] = {({ const Value t84681 = ({ const Value t84680 = ({ const Value t84679 = ({ const Value t84678[] = {s2_45919, c2_45922}; call(ready7_45615->v, undefined, t84678, uint32_t(2)); }); truthy(t84679) ? t84679 : Value(less(get(c2_45922, NM(2001), SITE(53309)), Value(0.0), 2)); }); truthy(t84680) ? t84680 : Value(less(get(c2_45922, NM(2008), SITE(53310)), Value(0.0), 2)); }); truthy(t84681) ? t84681 : Value(less(get(c2_45922, NM(2151), SITE(53311)), Value(0.0), 2)); }), TX(3085)}; call(need3_45610, undefined, t84677, uint32_t(2)); });
(void)({ const Value t84682[] = {Value(!truthy(get(c2_45922, NM(2188), SITE(53312)))), TX(3098)}; call(need3_45610, undefined, t84682, uint32_t(2)); });
(void)({ const Value t84683[] = {Value(({ Value t84687 = ({ Value t84685; t84685 = ({ const Value t84686 = get(s2_45919, NM(2189), SITE(53313)); if (t84686.none()) goto L84684; get(t84686, NM(220), SITE(53314)); }); L84684: t84685; }); !equal(t84687, get(c2_45922, NM(80), SITE(53315))); })), TX(3115)}; call(need3_45610, undefined, t84683, uint32_t(2)); });
(void)({ const Value t84688[] = {Value(!truthy(get(c2_45922, NM(288), SITE(53316)))), TX(3131)}; call(need3_45610, undefined, t84688, uint32_t(2)); });
(void)({ const Value t84689[] = {Value(less(get(s2_45919, NM(2187), SITE(53317)), Value(0.0), 1)), TX(3199)}; call(need3_45610, undefined, t84689, uint32_t(2)); });
Value again4_45924 = ({ Value t84691; t84691 = ({ const Value t84692 = get(e_45923, NM(391), SITE(53318)); if (t84692.none()) goto L84690; get(t84692, NM(292), SITE(53319)); }); L84690: t84691; });
if (truthy(again4_45924)) {
(void)({ const Value t84693[] = {s2_45919, Value(G.GASKETS_5677)}; call(cash3_45608->v, undefined, t84693, uint32_t(2)); });
}
(void)({ Value t84697 = get(s2_45919, NM(364), SITE(53321)); ({ const Value t84696 = ({ const Value t84694 = f5596(s2_45919); ({ const Value t84695[] = {Value(function(w5632, "", 1, {e_45923}, 2))}; invoke(t84694, NM(70), SITE(53320), t84695, uint32_t(1)); }); }); set(t84697, NM(2198), t84696, SITE(53322)); t84696; }); });
(void)f5620(s2_45919, c2_45922, e_45923, bodily_45661, OWNED2_45660, FAULTS2_45603);
if (truthy(get(e_45923, NM(391), SITE(53323)))) {
{
(void)({ Value t84701 = get(c2_45922, NM(717), SITE(53327)); ({ const Value t84700 = ({ const Value t84698 = get(get(e_45923, NM(391), SITE(53324)), NM(1077), SITE(53325)); ({ const Value t84699[] = {Value(function(w5633, "", 1, {}, 2))}; invoke(t84698, NM(70), SITE(53326), t84699, uint32_t(1)); }); }); set(t84701, NM(1077), t84700, SITE(53328)); t84700; }); });
if (truthy(again4_45924)) {
{
(void)({ const Value t84702[] = {s2_45919, Value((-G.GASKETS_5677)), TX(3193)}; call(pay3_45607->v, undefined, t84702, uint32_t(3)); });
(void)({ Value t84709 = get(c2_45922, NM(717), SITE(53333)); ({ const Value t84708 = ({ const Value t84706 = ({ const Value t84704 = get(({ Value t84703 = G.KITS_130; element(t84703, get(e_45923, NM(152), SITE(53329))); }), NM(869), SITE(53330)); ({ const Value t84705[] = {Value(function(w5634, "", 1, {}, 2))}; invoke(t84704, NM(16), SITE(53331), t84705, uint32_t(1)); }); }); ({ const Value t84707[] = {Value(function(w5635, "", 1, {}, 2))}; invoke(t84706, NM(70), SITE(53332), t84707, uint32_t(1)); }); }); set(t84709, NM(1077), t84708, SITE(53334)); t84708; }); });
}
}
}
}
(void)({ const Value t84710 = made(SHAPE(869), {TX(3019), (truthy(again4_45924) ? TX(3026) : TX(3020)), Value((truthy(again4_45924) ? 4.0 : 1.0)), Value(0.0)}); set(c2_45922, NM(2147), t84710, SITE(53335)); t84710; });
(void)({ const Value t84711 = get(K2_45600, NM(2204), SITE(53336)); ({ const Value t84712[] = {s2_45919, id_45920}; invoke(t84711, NM(2205), SITE(53337), t84712, uint32_t(2)); }); });
return undefined;
}
// function 172900
Value w5716(const Call& c) { (void)c;   const Value speedOf_46184 = c.fn->held_()[0]; const Value c2_46203 = c.fn->held_()[1]; const Value D11_46161 = c.fn->held_()[2];  Value g_46204 = c[0]; 
return Value(({ Value t85260 = f5714(c2_46203, D11_46161); less(t85260, get(g_46204, NM(428), SITE(53886)), 0); }));
}
// makeCar 173401
Value f5774(Value s2_46394, Value i_46395, Value wear5_46396) { Globals& G = *now_; if (missing(wear5_46396)) wear5_46396 = Value(0.5); 
Value c2_46397 = element(G.CARS6_5739, i_46395); Value car3_46399 = ({ Obj* t85840 = object(19); t85840->put(NM(80), Value(({ const Value t85841 = s2_46394; const double t85843 = num(get(t85841, NM(80), SITE(54431))); const double t85844 = (t85843 + 1.0); set(t85841, NM(80), Value(t85844), SITE(54432)); t85843; }))); t85840->put(NM(495), i_46395); t85840->put(NM(2001), f5775(wear5_46396, s2_46394)); t85840->put(NM(2008), f5775(wear5_46396, s2_46394)); t85840->put(NM(2151), f5775(wear5_46396, s2_46394)); t85840->put(NM(2153), (truthy(get(c2_46397, NM(2150), SITE(54433))) ? f5775(wear5_46396, s2_46394) : Value(100.0))); t85840->put(NM(6), ({ const Value t85845[] = {Value((100.0 - (num(wear5_46396) * num(({ const Value t85846[] = {s2_46394, Value(20.0), Value(60.0)}; call(G.between5_5734, undefined, t85846, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp41_5724, undefined, t85845, uint32_t(3)); })); t85840->put(NM(1845), made(SHAPE(912), {get(c2_46397, NM(484), SITE(54434)), ({ const Value t85847[] = {Value((100.0 - (70.0 * f5760(s2_46394)))), Value(8.0), Value(95.0)}; call(G.clamp41_5724, undefined, t85847, uint32_t(3)); })})); t85840->put(NM(1085), Value(array())); t85840->put(NM(2146), Value(array())); t85840->put(NM(1625), Value(9999.0)); t85840->put(NM(798), Value(object())); t85840->put(NM(2154), Value(1.0)); t85840->put(NM(2073), Value(object())); t85840->put(NM(143), Value(0.0)); t85840->put(NM(2147), null); t85840->put(NM(2103), Value(array())); t85840->put(NM(293), Value(0.0)); copyInto(t85840, (truthy(({ Value t85849; t85849 = ({ const Value t85850 = get(s2_46394, NM(2211), SITE(54435)); if (t85850.none()) goto L85848; get(t85850, NM(49), SITE(54436)); }); L85848: t85849; })) ? made(SHAPE(915), {Value(1.0)}) : Value(object()))); Value{t85840}; });
if (equal(get(c2_46397, NM(83), SITE(54437)), TX(3355))) {
(void)({ const Value t85851 = made(SHAPE(916), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_46399, NM(2073), t85851, SITE(54438)); t85851; });
}
(void)({ const double t85858 = ({ const double t85857 = (Jround((({ double t85856 = ({ Value t85854 = ({ const Value t85853 = element(G.ODO_5813, i_46395); !t85853.none() ? t85853 : Value((9000.0 * num(({ const Value t85852[] = {Value((2026.0 - num(get(c2_46397, NM(678), SITE(54439))))), Value(2.0), Value(18.0)}; call(G.clamp41_5724, undefined, t85852, uint32_t(3)); })))); }); (num(t85854) * (0.65 + (0.7 * num(wear5_46396)))); }); (t85856 * num(({ const Value t85855[] = {s2_46394, Value(0.85), Value(1.15)}; call(G.between5_5734, undefined, t85855, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_46399, NM(1309), Value(t85857), SITE(54440)); t85857; }); set(car3_46399, NM(2163), Value(t85858), SITE(54441)); t85858; });
(void)({ const double t85859 = 0.0; set(car3_46399, NM(2200), Value(t85859), SITE(54442)); t85859; });
for (Walk t85860(({ const Value t85861[] = {s2_46394, ({ const Value t85862[] = {i_46395}; call(G.canHave_5766, undefined, t85862, uint32_t(1)); })}; call(G.shuffle_5736, undefined, t85861, uint32_t(2)); })); t85860.next();) { Value f3_46400 = t85860.now();
if (truthy(({ const bool t85864 = less(lengthOf(get(car3_46399, NM(2146), SITE(54443)), SITE(54444)), Value(3.0), 0); !t85864 ? Value(t85864) : ({ const Value t85863[] = {s2_46394, Value((0.1 + (0.16 * num(wear5_46396))))}; call(G.hit_5735, undefined, t85863, uint32_t(2)); }); }))) {
{
(void)({ const Value t85865 = get(car3_46399, NM(2146), SITE(54445)); ({ const Value t85866[] = {made(SHAPE(838), {f3_46400, Value(false)})}; invoke(t85865, NM(2), SITE(54446), t85866, uint32_t(1)); }); });
if (equal(f3_46400, TX(3024))) {
(void)({ const double t85867 = Jmin(num(get(car3_46399, NM(2151), SITE(54447))), 18.0); set(car3_46399, NM(2151), Value(t85867), SITE(54448)); t85867; });
}
if (equal(f3_46400, TX(1672))) {
(void)({ const double t85868 = Jmin(num(get(car3_46399, NM(2153), SITE(54449))), 24.0); set(car3_46399, NM(2153), Value(t85868), SITE(54450)); t85868; });
}
if (equal(f3_46400, TX(3356))) {
(void)({ const double t85869 = Jmin(num(get(car3_46399, NM(2001), SITE(54451))), 40.0); set(car3_46399, NM(2001), Value(t85869), SITE(54452)); t85869; });
}
}
}
}
for (Walk t85870(listed({TX(1563), TX(3005), TX(3006), TX(2875), TX(120)})); t85870.next();) { Value k_46401 = t85870.now();
(void)({ const double t85871 = Jround(num(element(car3_46399, k_46401))); put(car3_46399, k_46401, Value(t85871)); t85871; });
}
(void)({ Value t85873 = get(car3_46399, NM(1845), SITE(54455)); ({ const double t85872 = Jround(num(get(get(car3_46399, NM(1845), SITE(54453)), NM(12), SITE(54454)))); set(t85873, NM(12), Value(t85872), SITE(54456)); t85872; }); });
(void)({ const Value t85876 = ({ const Value t85874[] = {({ const Value t85875 = get(s2_46394, NM(492), SITE(54457)); truthy(t85875) ? t85875 : Value(1.0); }), i_46395, get(car3_46399, NM(80), SITE(54458))}; call(G.coatFor_5817, undefined, t85874, uint32_t(3)); }); set(car3_46399, NM(1227), t85876, SITE(54459)); t85876; });
return car3_46399;
}
Value w5774(const Call& c) { (void)c;  return Value(f5774(c[0], c[1], c[2])); }
// function 173681
Value w5796(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46492 = c.fn->held_()[0];  Value c2_46499 = c[0]; 
return ({ const Value t86152 = ({ const Value t86150[] = {get(c2_46499, NM(495), SITE(54648))}; call(G.roadable_5815, undefined, t86150, uint32_t(1)); }); !truthy(t86152) ? t86152 : ({ const Value t86151[] = {s2_46492, c2_46499}; call(G.ready6_5840, undefined, t86151, uint32_t(2)); }); });
}
// driveOffers 173973
Value f5846(Value s2_46650) { Globals& G = *now_; 
if ((less(get(s2_46650, NM(91), SITE(55144)), Value(30.0), 0) || !truthy(({ const Value t86696[] = {s2_46650, Value((0.22 + (num(get(s2_46650, NM(91), SITE(55145))) / 300.0)))}; call(G.hit_5735, undefined, t86696, uint32_t(2)); })))) {
return Value(array());
}
Value sat_46651 = ({ const Value t86697[] = {get(s2_46650, NM(2135), SITE(55146))}; call(G.SATURDAY_5784, undefined, t86697, uint32_t(1)); }); Value o_46652 = Value(array());
if (truthy(({ const Value t86698 = sat_46651; ({ const Value t86699[] = {TX(3491)}; invoke(t86698, NM(443), SITE(55147), t86699, uint32_t(1)); }); }))) {
(void)({ const Value t86700 = o_46652; ({ Arr* t86701 = array(3); spread(t86701, (less(get(s2_46650, NM(91), SITE(55148)), Value(45.0), 3) ? listed({made(SHAPE(938), {({ const Value t86702[] = {s2_46650, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_5733, undefined, t86702, uint32_t(2)); }), TX(3492), TX(3493)})}) : Value(array()))); spread(t86701, (less(get(s2_46650, NM(91), SITE(55149)), Value(38.0), 3) ? listed({made(SHAPE(938), {Value(1.0), TX(2649), TX(3494)})}) : Value(array()))); t86701->push(made(SHAPE(938), {Value(7.0), TX(3495), TX(3496)})); const Value t86701r = invoke(t86700, NM(2), SITE(55150), t86701->a, uint32_t(t86701->n)); keep(t86701); t86701r; }); });
}
if (truthy(({ const Value t86705 = ({ const Value t86703 = sat_46651; ({ const Value t86704[] = {TX(981)}; invoke(t86703, NM(443), SITE(55151), t86704, uint32_t(1)); }); }); !truthy(t86705) ? t86705 : Value(less(get(s2_46650, NM(91), SITE(55152)), Value(40.0), 3)); }))) {
(void)({ const Value t86706 = o_46652; ({ const Value t86707[] = {made(SHAPE(938), {Value(1.0), TX(2649), TX(3497)}), made(SHAPE(938), {Value(13.0), TX(2651), TX(3497)})}; invoke(t86706, NM(2), SITE(55153), t86707, uint32_t(2)); }); });
}
Value d_46653 = ({ const Value t86708[] = {s2_46650, (truthy(lengthOf(o_46652, SITE(55154))) ? o_46652 : listed({null}))}; call(G.pick4_5733, undefined, t86708, uint32_t(2)); });
if ((!truthy(d_46653) || ({ Value t86711 = get(({ Value t86709 = get(s2_46650, NM(2180), SITE(55155)); element(t86709, get(d_46653, NM(1914), SITE(55156))); }), NM(143), SITE(55157)); less(t86711, ({ const Value t86710[] = {s2_46650}; call(G.stamp2_5842, undefined, t86710, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t86712 = object(3); copyInto(t86712, d_46653); t86712->put(NM(87), Value(0.4)); t86712->put(NM(2285), ({ const Value t86713[] = {Value(Jmin(2500.0, (num(get(({ Value t86714 = G.CARS6_5739; element(t86714, get(d_46653, NM(495), SITE(55158))); }), NM(2260), SITE(55159))) * 0.03)))}; call(G.round52_5729, undefined, t86713, uint32_t(1)); })); Value{t86712}; })});
}
// function 176112
Value w5999(const Call& c) { Globals& G = *now_; (void)c;     Value k_47166 = c[0]; 
return ({ const Value t88909[] = {get(element(G.GEAR_5844, k_47166), NM(91), SITE(57384))}; call(G.low6_5803, undefined, t88909, uint32_t(1)); });
}
// function 178600
Value w6177(const Call& c) { (void)c;   const Value r4_47840 = c.fn->held_()[0];  Value p3_47844 = c[0]; 
return ({ const Value t90461 = p3_47844; ({ const Value t90462[] = {Value((-0.005)), Value((num(r4_47840) - 0.003)), Value(0.01), Value(0.011), TX(4353), Value(0.0)}; invoke(t90461, NM(61), SITE(58360), t90462, uint32_t(6)); }); });
}
// function 178753
Value w6194(const Call& c) { (void)c;   const Value p2_47875 = c.fn->held_()[0]; const double h4_47862 = num(c.fn->held_()[1]); const Value t_47864 = c.fn->held_()[2]; const Value d_47865 = c.fn->held_()[3];  const Value t90584 = listOf(c[0]); Value a2_47881 = element(t90584, 0.0); Value c2_47882 = element(t90584, 1.0); Value n3_47883 = c[1]; 
return ({ const Value t90585 = p2_47875; ({ const Value t90586[] = {a2_47881, Value((h4_47862 * 0.47)), Value(function(w6195, "", 1, {n3_47883, c2_47882, d_47865}, 2)), Value((std::sin(num(add(Value((num(t_47864) * 1.3)), n3_47883))) * 0.1))}; invoke(t90585, NM(664), SITE(58408), t90586, uint32_t(4)); }); });
}
// function 180100
Value w6277(const Call& c) { (void)c;   const double top3_48200 = num(c.fn->held_()[0]); const Value k_48191 = c.fn->held_()[1]; const Value s2_48189 = c.fn->held_()[2];  Value p2_48220 = c[0]; 
double u_48221 = (top3_48200 / num(k_48191));
if ((u_48221 > 0.3)) {
{
(void)({ const Value t91621 = p2_48220; ({ const Value t91622[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(4520)}; invoke(t91621, NM(61), SITE(58968), t91622, uint32_t(5)); }); });
(void)({ const Value t91623 = p2_48220; ({ const Value t91624[] = {TX(4521), Value((-1.59)), Value(0.26), Value(0.08), TX(4522)}; invoke(t91623, NM(174), SITE(58969), t91624, uint32_t(5)); }); });
(void)({ const Value t91625 = p2_48220; ({ const Value t91626[] = {TX(4523), Value((-1.59)), Value(0.18), Value(0.06), TX(4522)}; invoke(t91625, NM(174), SITE(58970), t91626, uint32_t(5)); }); });
(void)({ const Value t91627 = p2_48220; ({ const Value t91628[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(4524), Value(0.035)}; invoke(t91627, NM(570), SITE(58971), t91628, uint32_t(3)); }); });
for (Walk t91629(listed({Value((-0.9)), Value((-0.2))})); t91629.next();) { Value a2_48222 = t91629.now();
(void)({ const Value t91630 = p2_48220; ({ const Value t91631[] = {listed({listed({a2_48222, Value(0.16)}), listed({a2_48222, Value(0.28)})}), TX(4362), Value(0.03)}; invoke(t91630, NM(117), SITE(58972), t91631, uint32_t(3)); }); });
}
(void)({ const Value t91632 = p2_48220; ({ const Value t91633[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(4361)}; invoke(t91632, NM(61), SITE(58973), t91633, uint32_t(5)); }); });
(void)({ const Value t91634 = p2_48220; ({ const Value t91635[] = {TX(4525), TX(4526)}; invoke(t91634, NM(550), SITE(58974), t91635, uint32_t(2)); }); });
(void)({ const Value t91636 = p2_48220; ({ const Value t91637[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(4527), Value(0.012)}; invoke(t91636, NM(117), SITE(58975), t91637, uint32_t(3)); }); });
(void)({ const Value t91638 = p2_48220; ({ const Value t91639[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(4527), Value(0.012)}; invoke(t91638, NM(117), SITE(58976), t91639, uint32_t(3)); }); });
(void)({ const Value t91640 = p2_48220; ({ const Value t91641[] = {TX(4528), Value(0.94), Value(0.2), Value(0.06), TX(4529)}; invoke(t91640, NM(174), SITE(58977), t91641, uint32_t(5)); }); });
if (truthy(get(s2_48189, NM(2455), SITE(58978)))) {
(void)({ const Value t91642 = p2_48220; ({ const Value t91643[] = {Value((-2.3)), Value(0.1), Value(function(w6278, "", 1, {}, 2))}; invoke(t91642, NM(664), SITE(58979), t91643, uint32_t(3)); }); });
}
}
}
if ((u_48221 > 0.5)) {
{
(void)({ const Value t91644 = p2_48220; ({ const Value t91645[] = {Value((-3.0)), Value(0.13), Value(function(w6279, "", 1, {}, 2))}; invoke(t91644, NM(664), SITE(58980), t91645, uint32_t(3)); }); });
(void)({ const Value t91646 = p2_48220; ({ const Value t91647[] = {Value((-2.35)), Value(0.13), Value(function(w6280, "", 1, {}, 2))}; invoke(t91646, NM(664), SITE(58981), t91647, uint32_t(3)); }); });
for (Walk t91648(listed({Value(1.8), Value(2.5)})); t91648.next();) { Value a2_48228 = t91648.now();
(void)({ const Value t91649 = p2_48220; ({ const Value t91650[] = {a2_48228, Value(0.42), Value(0.29), Value(0.0), TX(1840), Value(0.016)}; invoke(t91649, NM(171), SITE(58982), t91650, uint32_t(6)); }); });
}
(void)({ const Value t91651 = p2_48220; ({ const Value t91652[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(4530), Value(0.022)}; invoke(t91651, NM(117), SITE(58983), t91652, uint32_t(3)); }); });
(void)({ const Value t91653 = p2_48220; ({ const Value t91654[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(4530), Value(0.022)}; invoke(t91653, NM(117), SITE(58984), t91654, uint32_t(3)); }); });
}
}
return undefined;
}
// shedV10 181341
Value w6358(const Call& c) { Globals& G = *now_; (void)c;     const Value t92197 = c[0]; needObject(t92197); Value P15_48420 = get(t92197, NM(876), SITE(59268)); 
Value X_48421 = get(P15_48420, NM(186), SITE(59269)); Value r4_48422 = ({ const Value t92198[] = {TX(3051), add(X_48421, Value(1.05))}; construct(G.Way2_6055, t92198, uint32_t(2)); }); Value z_48423 = ({ const Value t92199[] = {TX(3070), Value((num(X_48421) - 0.98))}; construct(G.Way2_6055, t92199, uint32_t(2)); }); Value y_48424 = ({ const Value t92200[] = {TX(3154), Value((num(X_48421) - 2.5))}; construct(G.Way2_6055, t92200, uint32_t(2)); });
(void)({ const Value t92211 = ({ const Value t92209 = ({ const Value t92207 = ({ const Value t92205 = ({ const Value t92203 = ({ const Value t92201 = r4_48422; ({ const Value t92202[] = {Value((-1.0))}; invoke(t92201, NM(169), SITE(59270), t92202, uint32_t(1)); }); }); ({ const Value t92204[] = {TX(1209), Value(2.7)}; invoke(t92203, NM(1135), SITE(59271), t92204, uint32_t(2)); }); }); ({ const Value t92206[] = {TX(4243), Value(1.2), made(SHAPE(1041), {made(SHAPE(1042), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92205, NM(1135), SITE(59272), t92206, uint32_t(3)); }); }); ({ const Value t92208[] = {TX(1375), Value(9.0)}; invoke(t92207, NM(1135), SITE(59273), t92208, uint32_t(2)); }); }); ({ const Value t92210[] = {TX(500), Value(9.0)}; invoke(t92209, NM(1135), SITE(59274), t92210, uint32_t(2)); }); }); invoke(t92211, NM(101), SITE(59275), nullptr, uint32_t(0)); });
(void)({ const Value t92222 = ({ const Value t92220 = ({ const Value t92218 = ({ const Value t92216 = ({ const Value t92214 = ({ const Value t92212 = z_48423; ({ const Value t92213[] = {Value((-1.0))}; invoke(t92212, NM(169), SITE(59276), t92213, uint32_t(1)); }); }); ({ const Value t92215[] = {TX(497), Value(2.4)}; invoke(t92214, NM(1135), SITE(59277), t92215, uint32_t(2)); }); }); ({ const Value t92217[] = {Value(1.0)}; invoke(t92216, NM(169), SITE(59278), t92217, uint32_t(1)); }); }); ({ const Value t92219[] = {TX(286), Value(2.2)}; invoke(t92218, NM(1135), SITE(59279), t92219, uint32_t(2)); }); }); ({ const Value t92221[] = {TX(925), Value(40.0)}; invoke(t92220, NM(1135), SITE(59280), t92221, uint32_t(2)); }); }); invoke(t92222, NM(101), SITE(59281), nullptr, uint32_t(0)); });
(void)({ const Value t92231 = ({ const Value t92229 = ({ const Value t92227 = ({ const Value t92225 = ({ const Value t92223 = y_48424; ({ const Value t92224[] = {Value((num(X_48421) - 1.86)), Value(0.9)}; invoke(t92223, NM(1131), SITE(59282), t92224, uint32_t(2)); }); }); ({ const Value t92226[] = {Value(1.0)}; invoke(t92225, NM(169), SITE(59283), t92226, uint32_t(1)); }); }); ({ const Value t92228[] = {TX(1209), Value(5.4)}; invoke(t92227, NM(1135), SITE(59284), t92228, uint32_t(2)); }); }); ({ const Value t92230[] = {TX(4669), Value(40.0)}; invoke(t92229, NM(1135), SITE(59285), t92230, uint32_t(2)); }); }); invoke(t92231, NM(101), SITE(59286), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w6359, "view", 1, {X_48421}, 2)), listed({listed({Value(0.2), TX(3070), TX(4670)}), listed({Value(4.0), TX(3070), TX(4671)}), listed({Value(8.1), TX(3051), TX(4672)}), listed({Value(13.3), TX(3070), TX(4673)})}), listed({listed({Value(2.87), TX(1077), Value(5.0)}), listed({Value(10.9), TX(1440)})}), Value(function(w6360, "at", 1, {z_48423, r4_48422, y_48424, X_48421}, 0))});
}
// view 181389
Value w6375(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48448 = c.fn->held_()[0]; const double y02_48449 = num(c.fn->held_()[1]);  Value t_48453 = c[0]; 
return (less(t_48453, Value(7.6), 0) ? listed({X_48448, Value(1.0), ({ const Value t92357[] = {Value(1.45), Value(1.7), ({ const Value t92358[] = {t_48453, Value(0.0), Value(6.0)}; call(G.S37_6214, undefined, t92358, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92357, uint32_t(3)); })}) : (less(t_48453, Value(13.1), 0) ? listed({({ const Value t92359[] = {Value((num(X_48448) - 0.05)), add(X_48448, Value(0.1)), ({ const Value t92360[] = {t_48453, Value(10.0), Value(11.4)}; call(G.S37_6214, undefined, t92360, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92359, uint32_t(3)); }), ({ const Value t92361[] = {Value(0.36), Value((y02_48449 + 0.1)), ({ const Value t92362[] = {t_48453, Value(10.0), Value(11.4)}; call(G.S37_6214, undefined, t92362, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92361, uint32_t(3)); }), ({ const Value t92363[] = {Value(4.6), Value(5.2), ({ const Value t92364[] = {t_48453, Value(10.0), Value(11.4)}; call(G.S37_6214, undefined, t92364, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92363, uint32_t(3)); })}) : listed({X_48448, Value(1.0), Value(1.6)})));
}
// function 182506
Value w6649(const Call& c) { (void)c;     Value q2_49416 = c[0]; 
return Value(less(element(q2_49416, 0.0), Value(4.0), 0));
}
// impulse 183254
Value f6661(Value kind3_49466, Value rate_49467, Value rnd5_49468) { Globals& G = *now_; if (missing(rnd5_49468)) rnd5_49468 = f6665(7.0); 
Value R6_49469 = element(G.ROOMS4_6316, kind3_49466); const Value t94185 = listOf(get(R6_49469, NM(111), SITE(60489))); Value L5_49470 = element(t94185, 0.0); Value W9_49471 = element(t94185, 1.0); Value H7_49472 = element(t94185, 2.0); bool open11_49473 = !truthy(H7_49472); double c2_49474 = 343.0; double d0_49475 = num(({ const Value t94186 = global(NM(14), SITE(60490)); ({ Arr* t94187 = array(1); spread(t94187, ({ const Value t94188 = get(R6_49469, NM(123), SITE(60491)); ({ const Value t94189[] = {Value(function(w6662, "", 2, {R6_49469}, 2))}; invoke(t94188, NM(16), SITE(60492), t94189, uint32_t(1)); }); })); const Value t94187r = invoke(t94186, NM(1882), SITE(60493), t94187->a, uint32_t(t94187->n)); keep(t94187); t94187r; }); })); double n3_49476 = std::ceil((num(rate_49467) * Jmax(0.12, (num(get(R6_49469, NM(1596), SITE(60494))) * 0.9)))); Value out10_49477 = listed({({ const Value t94190[] = {Value(n3_49476)}; construct(global(NM(205), SITE(60495)), t94190, uint32_t(1)); }), ({ const Value t94191[] = {Value(n3_49476)}; construct(global(NM(205), SITE(60496)), t94191, uint32_t(1)); })});
{ double x_49480 = (-2.0);
for (; (x_49480 <= 2.0); (x_49480 = (x_49480 + 1.0))) {
{ double y_49481 = (-2.0);
for (; (y_49481 <= 2.0); (y_49481 = (y_49481 + 1.0))) {
{ double z_49482 = (-2.0);
for (; (z_49482 <= 2.0); (z_49482 = (z_49482 + 1.0))) {
{
double b_49483 = ({ double t94196 = ({ double t94195 = std::fabs(x_49480); (t94195 + std::fabs(y_49481)); }); (t94196 + std::fabs(z_49482)); });
if (truthy(({ const bool t94202 = (!truthy(b_49483) || (b_49483 > 2.0)); t94202 ? Value(t94202) : ({ const bool t94201 = open11_49473; !t94201 ? Value(t94201) : ({ const Value t94200 = ({ const Value t94199 = ({ const Value t94198 = ({ const double t94197 = x_49480; truthy(t94197) ? Value(t94197) : Value((y_49481 > 0.0)); }); truthy(t94198) ? t94198 : Value((z_49482 > 0.0)); }); truthy(t94199) ? t94199 : Value((z_49482 < (-1.0))); }); truthy(t94200) ? t94200 : Value((y_49481 < (-1.0))); }); }); }))) {
continue;
}

Value p_49485 = listed({({ double t94203 = x_49480; f6663(t94203, element(get(R6_49469, NM(123), SITE(60497)), 0.0), L5_49470); }), ({ double t94204 = y_49481; f6663(t94204, element(get(R6_49469, NM(123), SITE(60498)), 1.0), W9_49471); }), (open11_49473 ? (truthy(z_49482) ? Value((-num(element(get(R6_49469, NM(123), SITE(60499)), 2.0)))) : element(get(R6_49469, NM(123), SITE(60500)), 2.0)) : ({ double t94205 = z_49482; f6663(t94205, element(get(R6_49469, NM(123), SITE(60501)), 2.0), H7_49472); }))}); Value d_49486 = ({ const Value t94206 = p_49485; ({ const Value t94207[] = {Value(function(w6664, "", 2, {R6_49469}, 2))}; invoke(t94206, NM(16), SITE(60502), t94207, uint32_t(1)); }); }); double far8_49487 = num(({ const Value t94208 = global(NM(14), SITE(60503)); ({ Arr* t94209 = array(1); spread(t94209, d_49486); const Value t94209r = invoke(t94208, NM(1882), SITE(60504), t94209->a, uint32_t(t94209->n)); keep(t94209); t94209r; }); })); double t_49488 = ((far8_49487 - d0_49475) / c2_49474); double g_49489 = ((({ Value t94210 = get(R6_49469, NM(2498), SITE(60505)); (num(t94210) * Jpow(num(get(R6_49469, NM(621), SITE(60506))), b_49483)); }) * d0_49475) / far8_49487); double side8_49490 = (num(element(d_49486, 0.0)) / far8_49487);
for (Walk t94211(listed({Value(0.0), Value(1.0)})); t94211.next();) { Value e_49496 = t94211.now();
{
double i_49497 = (((t_49488 + ((truthy(e_49496) ? (-side8_49490) : side8_49490) * 0.00025)) + 0.00025) * num(rate_49467)); double k_49498 = std::floor(i_49497); double f3_49499 = (i_49497 - k_49498);
double a2_49500 = (g_49489 * (1.0 + ((truthy(e_49496) ? side8_49490 : (-side8_49490)) * 0.35)));
for (Walk t94212(listed({listed({Value(k_49498), Value(((1.0 - f3_49499) * 0.6))}), listed({Value((k_49498 + 1.0)), Value(((0.4 * (1.0 - f3_49499)) + (0.6 * f3_49499)))}), listed({Value((k_49498 + 2.0)), Value((0.4 * f3_49499))})})); t94212.next();) { const Value t94213 = listOf(t94212.now()); Value j_49501 = element(t94213, 0.0); Value w_49502 = element(t94213, 1.0);
if (less(j_49501, Value(n3_49476), 0)) {
(void)({ const Value t94214 = element(out10_49477, e_49496); const Value t94215 = j_49501; const Value t94216 = element(t94214, t94215); const Value t94217 = add(t94216, Value((a2_49500 * num(w_49502)))); put(t94214, t94215, t94217); t94217; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R6_49469, NM(754), SITE(60507)))) {
for (Walk t94218(out10_49477); t94218.next();) { Value o_49503 = t94218.now();
{
double start3_49504 = ((2.2 * Jcbrt(((num(L5_49470) * num(W9_49471)) * num(H7_49472)))) / c2_49474);
double low9_49505 = 0.0; double sum5_49506 = 0.0;
Value tail4_49507 = ({ const Value t94219[] = {Value(n3_49476)}; construct(global(NM(205), SITE(60508)), t94219, uint32_t(1)); });
{ double i_49509 = std::floor((start3_49504 * num(rate_49467)));
for (; (i_49509 < n3_49476); (i_49509 = (i_49509 + 1.0))) {
{
double t_49510 = (i_49509 / num(rate_49467)); double a2_49511 = Jpow(10.0, (((-3.0) * t_49510) / num(get(R6_49469, NM(1596), SITE(60509))))); Value k_49512 = ({ const Value t94221[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_49510) * ({ double t94222 = (1.0 / num(get(R6_49469, NM(1628), SITE(60510)))); (t94222 - (1.0 / num(get(R6_49469, NM(1596), SITE(60511))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_6312, undefined, t94221, uint32_t(3)); });
(void)(low9_49505 = ({ double t94224 = low9_49505; (t94224 + (({ double t94223 = ((num(call(rnd5_49468, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t94223 - low9_49505); }) * num(k_49512))); }));
double v_49513 = ((({ double t94225 = low9_49505; (t94225 / std::sqrt((num(k_49512) / (2.0 - num(k_49512))))); }) * a2_49511) * Jmin(1.0, ((t_49510 - start3_49504) / 0.012)));
(void)({ const double t94226 = v_49513; put(tail4_49507, Value(i_49509), Value(t94226)); t94226; });
(void)(sum5_49506 = (sum5_49506 + (v_49513 * v_49513)));
}
} }
double g_49508 = ({ Value t94227 = get(R6_49469, NM(754), SITE(60512)); (num(t94227) / std::sqrt(sum5_49506)); });
{ double i_49514 = 0.0;
for (; (i_49514 < n3_49476); (i_49514 = (i_49514 + 1.0))) {
(void)({ const Value t94229 = o_49503; const Value t94230 = Value(i_49514); const Value t94231 = element(t94229, t94230); const Value t94232 = add(t94231, Value((num(element(tail4_49507, i_49514)) * g_49508))); put(t94229, t94230, t94232); t94232; });
} }
}
}
}
return out10_49477;
}
// edge8 184742
Value f6673(double k_49547, double N8_49545, Box* n3_49541, Value at19_49536, Value mid6_49542, double half6_49543, Value R6_49532, double deep4_49544) { 
Value l_49548 = Value(array());
{ double m3_49549 = 0.0;
for (; (m3_49549 <= N8_49545); (m3_49549 = (m3_49549 + 1.0))) {
{
double u_49550 = (((m3_49549 / N8_49545) * 2.0) - 1.0); double w_49551 = (std::sqrt((1.0 - (u_49550 * u_49550))) * (0.7 + ({ double t94292 = (0.3 * std::sin(({ double t94290 = (m3_49549 * 1.15); (t94290 + (num(n3_49541->v) * 1.7)); }))); (t94292 * std::cos(num(({ double t94291 = (m3_49549 * 0.6); add(Value(t94291), n3_49541->v); })))); })));
(void)({ const Value t94293 = l_49548; ({ const Value t94294[] = {({ const Value t94295[] = {add(mid6_49542, Value(((u_49550 * half6_49543) * ((k_49547 > 0.9) ? 1.0 : 0.8)))), add(add(R6_49532, Value(0.002)), Value(((deep4_49544 * k_49547) * w_49551)))}; call(at19_49536, undefined, t94295, uint32_t(2)); })}; invoke(t94293, NM(2), SITE(60564), t94294, uint32_t(1)); }); });
}
} }
{ double m3_49552 = N8_49545;
for (; (m3_49552 >= 0.0); (void)(m3_49552 = (m3_49552 - 2.0))) {
(void)({ const Value t94297 = l_49548; ({ const Value t94298[] = {({ const Value t94299[] = {add(mid6_49542, Value((((((m3_49552 / N8_49545) * 2.0) - 1.0) * half6_49543) * ((k_49547 > 0.9) ? 1.0 : 0.8)))), Value((num(R6_49532) - 0.004))}; call(at19_49536, undefined, t94299, uint32_t(2)); })}; invoke(t94297, NM(2), SITE(60565), t94298, uint32_t(1)); }); });
} }
return l_49548;
}
// haggle 184940
Value f6687(Value c2_49618, Value d_49619) { Globals& G = *now_; 
const Value t94447 = c2_49618; needObject(t94447); Value P15_49620 = get(t94447, NM(876), SITE(60714)); Value G23_49621 = get(t94447, NM(703), SITE(60715)); Value q2_49622 = ({ Value t94448 = G.SELLERS_6366; element(t94448, get(d_49619, NM(123), SITE(60716))); }); Value a2_49623 = ({ const Value t94449[] = {P15_49620}; call(G.spot5_6368, undefined, t94449, uint32_t(1)); }); double say6_49624 = 2.6; bool shut3_49625 = equal(get(d_49619, NM(101), SITE(60717)), TX(4861)); double len3_49626 = (shut3_49625 ? 9.6 : (equal(get(d_49619, NM(101), SITE(60718)), TX(4862)) ? 7.6 : 6.4)); Value door5_49627 = add(get(P15_49620, NM(186), SITE(60719)), Value(0.1)); Value line10_49628 = ({ Value t94450 = made(SHAPE(1163), {TX(4863), TX(4864), TX(4865), TX(4866)}); element(t94450, get(d_49619, NM(101), SITE(60720))); }); Value s2_49629 = ({ const Value t94451[] = {get(q2_49622, NM(425), SITE(60721)), add(a2_49623, Value(1.0))}; construct(G.Way2_6055, t94451, uint32_t(2)); });
(void)({ const Value t94454 = ({ const Value t94452 = s2_49629; ({ const Value t94453[] = {Value((-1.0))}; invoke(t94452, NM(169), SITE(60722), t94453, uint32_t(1)); }); }); ({ const Value t94455[] = {TX(1396), Value(say6_49624)}; invoke(t94454, NM(1135), SITE(60723), t94455, uint32_t(2)); }); });
if (shut3_49625) {
(void)({ const Value t94460 = ({ const Value t94458 = ({ const Value t94456 = s2_49629; ({ const Value t94457[] = {TX(925), Value(0.9)}; invoke(t94456, NM(1135), SITE(60724), t94457, uint32_t(2)); }); }); ({ const Value t94459[] = {door5_49627, Value(1.7)}; invoke(t94458, NM(1131), SITE(60725), t94459, uint32_t(2)); }); }); ({ const Value t94461[] = {Value(1.0)}; invoke(t94460, NM(101), SITE(60726), t94461, uint32_t(1)); }); });
} else {
(void)({ const Value t94464 = ({ const Value t94462 = s2_49629; ({ const Value t94463[] = {(equal(get(d_49619, NM(101), SITE(60728)), TX(4867)) ? TX(1237) : (equal(get(d_49619, NM(101), SITE(60727)), TX(4862)) ? TX(1183) : TX(1396))), Value(9.0), (equal(get(d_49619, NM(101), SITE(60729)), TX(4862)) ? made(SHAPE(182), {TX(498)}) : Value(object()))}; invoke(t94462, NM(1135), SITE(60730), t94463, uint32_t(3)); }); }); invoke(t94464, NM(101), SITE(60731), nullptr, uint32_t(0)); });
}
Value in__49630 = get(s2_49629, NM(174), SITE(60732)); Value y_49631 = G.man_8353;
return made(SHAPE(1078), {Value(len3_49626), ({ const Value t94465[] = {P15_49620, G23_49621}; call(G.look5_6369, undefined, t94465, uint32_t(2)); }), listed({listed({Value((shut3_49625 ? (say6_49624 + 0.1) : say6_49624)), get(q2_49622, NM(425), SITE(60733)), line10_49628})}), ({ Arr* t94466 = array(2); t94466->push(listed({Value(0.1), TX(4704), Value(0.0), Value(0.5), Value(len3_49626)})); spread(t94466, (shut3_49625 ? listed({listed({add(in__49630, Value(1.88)), TX(1505), Value(0.0), Value(0.5)}), listed({add(in__49630, Value(2.64)), TX(597), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t94466}; }), Value(function(w6688, "at", 1, {y_49631, a2_49623, Value(say6_49624), d_49619, Value(shut3_49625), in__49630, q2_49622, c2_49618, G23_49621, s2_49629, P15_49620}, 0))});
}
// byPlace 193922
Value f6812(Value list5_50120, Value more8_50121) { Globals& G = *now_; 
Value all6_50122 = Value(array()); Value l_50123 = ({ const Value t95459[] = {list5_50120}; call(G.inPlay_5130, undefined, t95459, uint32_t(1)); });
for (Walk t95460(({ Arr* t95461 = array(2); spread(t95461, list5_50120); spread(t95461, more8_50121); Value{t95461}; })); t95460.next();) { Value c2_50124 = t95460.now();
(void)({ const Value t95462 = c2_50124; put(all6_50122, get(c2_50124, NM(495), SITE(61493)), t95462); t95462; });
}
(void)({ Value t95464 = get(global(NM(2529), SITE(61494)), NM(2530), SITE(61495)); ({ const Value t95463 = Value(function(w6813, "", 0, {l_50123}, 2)); put(all6_50122, t95464, t95463); t95463; }); });
(void)({ const Value t95465 = Value(function(w6814, "", 1, {list5_50120}, 2)); set(all6_50122, NM(208), t95465, SITE(61496)); t95465; });
return all6_50122;
}
// endTrial 194266
Value f6833(Value stop2_50170) { Globals& G = *now_; 
if (!truthy(G.trial_6812)) {
return undefined;
}
(void)({ const Value t95693[] = {G.trial_6812}; call(global(NM(2555), SITE(61802)), undefined, t95693, uint32_t(1)); });
(void)(G.trial_6812 = Value(0.0));
(void)({ const Value t95694 = G.host4_6763; ({ const Value t95695[] = {TX(1597), made(SHAPE(119), {Value(false)})}; invoke(t95694, NM(2538), SITE(61803), t95695, uint32_t(2)); }); });
(void)({ const Value t95696 = G.host4_6763; ({ const Value t95697[] = {TX(5053), made(SHAPE(1217), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t95696, NM(2538), SITE(61804), t95697, uint32_t(2)); }); });
if (truthy(stop2_50170)) {
(void)({ const Value t95698 = G.host4_6763; ({ const Value t95699[] = {TX(2823), made(SHAPE(119), {Value(false)})}; invoke(t95698, NM(2538), SITE(61805), t95699, uint32_t(2)); }); });
}
return undefined;
}
// lowAt 194787
Value f6849(Value e_50248) { Globals& G = *now_; 
if (!truthy(call(G.unseen_6844, undefined, nullptr, uint32_t(0)))) {
return null;
}
Value l_50249 = ({ const Value t96002 = ({ const Value t96001[] = {TX(5104)}; call(G.__6755, undefined, t96001, uint32_t(1)); }); invoke(t96002, NM(11), SITE(62115), nullptr, uint32_t(0)); }); Value r4_50250 = ({ const Value t96004 = ({ const Value t96003[] = {TX(5105)}; call(G.__6755, undefined, t96003, uint32_t(1)); }); invoke(t96004, NM(11), SITE(62116), nullptr, uint32_t(0)); }); bool wide4_50251 = ({ Value t96005 = global(NM(9), SITE(62117)); less(t96005, global(NM(10), SITE(62118)), 1); }); bool swap4_50252 = ({ Value t96006 = get(l_50249, NM(12), SITE(62119)); less(t96006, get(r4_50250, NM(12), SITE(62120)), 1); }); Value first4_50253 = (swap4_50252 ? r4_50250 : l_50249); Value last4_50254 = (swap4_50252 ? l_50249 : r4_50250); Value w_50255 = (wide4_50251 ? get(first4_50253, NM(595), SITE(62121)) : Value((num(global(NM(9), SITE(62122))) * 0.38)));
Value at19_50256 = (less(get(e_50248, NM(2569), SITE(62126)), w_50255, 0) ? (swap4_50252 ? ({ const Value t96007[] = {TX(5106)}; call(G.__6755, undefined, t96007, uint32_t(1)); }) : ({ const Value t96008[] = {TX(5107)}; call(G.__6755, undefined, t96008, uint32_t(1)); })) : (({ Value t96011 = get(e_50248, NM(2569), SITE(62123)); less(t96011, (wide4_50251 ? get(last4_50254, NM(12), SITE(62124)) : Value((num(global(NM(9), SITE(62125))) - num(w_50255)))), 1); }) ? (swap4_50252 ? ({ const Value t96009[] = {TX(5107)}; call(G.__6755, undefined, t96009, uint32_t(1)); }) : ({ const Value t96010[] = {TX(5106)}; call(G.__6755, undefined, t96010, uint32_t(1)); })) : null));
if (!truthy(at19_50256)) {
return null;
}
Value q2_50257 = ({ const Value t96012 = at19_50256; invoke(t96012, NM(11), SITE(62127), nullptr, uint32_t(0)); }); bool left_50258 = equal(at19_50256, (swap4_50252 ? ({ const Value t96013[] = {TX(5106)}; call(G.__6755, undefined, t96013, uint32_t(1)); }) : ({ const Value t96014[] = {TX(5107)}; call(G.__6755, undefined, t96014, uint32_t(1)); })));
return ((({ Value t96015 = get(e_50248, NM(2570), SITE(62128)); less(t96015, Value((num(get(first4_50253, NM(2095), SITE(62129))) - 1.0)), 1); }) || (({ Value t96016 = get(e_50248, NM(2570), SITE(62130)); less(t96016, get(q2_50257, NM(13), SITE(62131)), 1); }) && (left_50258 ? ({ Value t96017 = get(e_50248, NM(2569), SITE(62132)); less(t96017, get(q2_50257, NM(595), SITE(62133)), 0); }) : ({ Value t96018 = get(e_50248, NM(2569), SITE(62134)); less(t96018, get(q2_50257, NM(12), SITE(62135)), 1); })))) ? at19_50256 : null);
}
// letGrip 197220
Value f6898() { Globals& G = *now_; 
Value e_50391 = G.focusOn_7142;
(void)(G.grip_7143 = false);
if (truthy(({ const Value t96786[] = {e_50391}; call(G.typing_7145, undefined, t96786, uint32_t(1)); }))) {
{
(void)({ const Value t96787 = e_50391; ({ const Value t96788[] = {({ const Value t96789[] = {TX(5212), made(SHAPE(1245), {Value(true)})}; construct(global(NM(2617), SITE(62953)), t96789, uint32_t(2)); })}; invoke(t96787, NM(2618), SITE(62954), t96788, uint32_t(1)); }); });
if (truthy(get(e_50391, NM(2017), SITE(62955)))) {
(void)({ const Value t96790 = e_50391; ({ const Value t96791[] = {({ const Value t96792[] = {TX(5213), made(SHAPE(1245), {Value(true)})}; construct(global(NM(2617), SITE(62956)), t96792, uint32_t(2)); })}; invoke(t96790, NM(2618), SITE(62957), t96791, uint32_t(1)); }); });
}
if (truthy(get(e_50391, NM(2017), SITE(62958)))) {
{
(void)({ const Value t96793 = e_50391; invoke(t96793, NM(1403), SITE(62959), nullptr, uint32_t(0)); });
if (truthy(get(e_50391, NM(2017), SITE(62960)))) {
(void)({ Value t96795; t96795 = ({ const Value t96796 = e_50391; const Value t96797 = get(t96796, NM(2619), SITE(62961)); if (t96797.none()) goto L96794; call(t96797, t96796, nullptr, uint32_t(0)); }); L96794: t96795; });
}
}
}
}
}
return undefined;
}
// live 2681
Value w7256(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51348 = c.fn->held_()[0]; const Value clamp65_51344 = c.fn->held_()[1]; const Value water5_51347 = c.fn->held_()[2]; const Value clk2_51342 = c.fn->held_()[3]; const Value U2_51353 = c.fn->held_()[4];  Value p_52029 = c[0]; Value S44_52030 = c[1]; Value D11_52031 = c[2]; Value v_52032 = c[3]; 
Value t_52033 = get(v_52032, NM(174), SITE(66990)); Value I2_52034 = TX(5917); Value O2_52035 = TX(5918); const Value t101530 = listOf(get(self, NM(997), SITE(66991))); Value X_52036 = element(t101530, 0.0); Value Y_52037 = element(t101530, 1.0); Value q2_52038 = TX(5919);
(void)({ const Value t101531 = p_52029; ({ const Value t101532[] = {TX(5490), Value((-80.0)), Value((num(Y_52037) - 7.4)), Value(6.2), I2_52034, made(SHAPE(1328), {Value(1.0), Value(700.0)})}; invoke(t101531, NM(39), SITE(66992), t101532, uint32_t(6)); }); });
(void)({ const Value t101533 = p_52029; ({ const Value t101534[] = {TX(5491), Value(80.0), Value((num(Y_52037) - 7.4)), Value(6.2), I2_52034, made(SHAPE(1328), {Value(1.0), Value(700.0)})}; invoke(t101533, NM(39), SITE(66993), t101534, uint32_t(6)); }); });
for (Walk t101535(listed({listed({Value((-92.0)), ({ const Value t101537[] = {t_52033, D11_52031}; call(fuel2_51348, undefined, t101537, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t101538[] = {({ const Value t101539[] = {t_52033}; call(water5_51347, undefined, t101539, uint32_t(1)); })}; call(clamp65_51344, undefined, t101538, uint32_t(1)); })})})); t101535.next();) { const Value t101536 = listOf(t101535.now()); Value x_52042 = element(t101536, 0.0); Value f3_52043 = element(t101536, 1.0);
{ double i_52044 = 0.0;
for (; (i_52044 < 9.0); (i_52044 = (i_52044 + 1.0))) {
(void)({ const Value t101541 = p_52029; ({ const Value t101542[] = {add(x_52042, Value((i_52044 * 5.8))), Value((num(Y_52037) - 1.4)), Value(4.4), Value(8.0), (({ double t101544 = i_52044; (t101544 < Jround((num(({ const Value t101543[] = {f3_52043}; call(clamp65_51344, undefined, t101543, uint32_t(1)); })) * 9.0))); }) ? I2_52034 : q2_52038)}; invoke(t101541, NM(120), SITE(66994), t101542, uint32_t(5)); }); });
} }
}
(void)({ const Value t101545 = p_52029; ({ const Value t101546[] = {get(v_52032, NM(1114), SITE(66995)), Value((-13.0)), Y_52037, Value(15.0), I2_52034, O2_52035, made(SHAPE(1302), {Value(3.0), Value(36.0)})}; invoke(t101545, NM(2753), SITE(66996), t101546, uint32_t(7)); }); });
(void)({ const Value t101547 = p_52029; ({ const Value t101548[] = {get(v_52032, NM(38), SITE(66997)), Value(20.0), Y_52037, Value(15.0), ({ const Value t101549 = v_52032; ({ const Value t101550[] = {I2_52034, TX(5920)}; invoke(t101549, NM(190), SITE(66998), t101550, uint32_t(2)); }); }), O2_52035, made(SHAPE(1301), {Value(14.0)})}; invoke(t101547, NM(2753), SITE(66999), t101548, uint32_t(7)); }); });
(void)({ const Value t101556 = listed({listed({TX(5832), ({ const Value t101551 = get(v_52032, NM(220), SITE(67000)); !truthy(t101551) ? t101551 : Value(!truthy(get(t_52033, NM(2542), SITE(67001)))); })}), listed({TX(5832), ({ const Value t101554 = ({ const Value t101552 = get(v_52032, NM(220), SITE(67002)); !truthy(t101552) ? t101552 : get(t_52033, NM(2542), SITE(67003)); }); !truthy(t101554) ? t101554 : Value(less(({ const Value t101553 = get(t_52033, NM(2710), SITE(67004)); truthy(t101553) ? t101553 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5556), ({ const Value t101555 = get(v_52032, NM(220), SITE(67005)); !truthy(t101555) ? t101555 : Value(!!truthy(get(t_52033, NM(2711), SITE(67006)))); })})}); ({ const Value t101557[] = {Value(function(w7257, "", 2, {p_52029}, 2))}; invoke(t101556, NM(21), SITE(67007), t101557, uint32_t(1)); }); });
(void)({ const Value t101558 = p_52029; ({ const Value t101559[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(834)}; invoke(t101558, NM(349), SITE(67008), t101559, uint32_t(4)); }); });
(void)({ const Value t101560 = p_52029; ({ const Value t101561[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_52032, NM(224), SITE(67009))) ? TX(5588) : TX(5921))}; invoke(t101560, NM(349), SITE(67010), t101561, uint32_t(4)); }); });
const Value t101562 = listOf(get(self, NM(329), SITE(67011))); Value a2_52039 = element(t101562, 0.0); Value b_52040 = element(t101562, 1.0); Value r4_52041 = element(t101562, 2.0);
if (truthy(({ const Value t101563 = get(v_52032, NM(667), SITE(67012)); !truthy(t101563) ? t101563 : Value(!truthy(get(p_52029, NM(2348), SITE(67013)))); }))) {
{
(void)({ const Value t101564 = p_52029; ({ const Value t101565[] = {Value((num(a2_52039) - 19.0)), add(b_52040, Value(36.0)), Value(38.0), Value(15.0), Value(2.5), TX(5915), TX(5916)}; invoke(t101564, NM(476), SITE(67014), t101565, uint32_t(7)); }); });
(void)({ const Value t101566 = p_52029; ({ const Value t101567[] = {get(v_52032, NM(1114), SITE(67015)), a2_52039, add(b_52040, Value(43.5)), Value(11.0), I2_52034, O2_52035, made(SHAPE(1302), {Value(3.0), Value(32.0)})}; invoke(t101566, NM(2753), SITE(67016), t101567, uint32_t(7)); }); });
}
}
for (Walk t101568(listed({listed({a2_52039, ({ const Value t101570[] = {Value(((-134.0) + (268.0 * num(f7163(v_52032, Value(280.0), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t101570, uint32_t(1)); }), Value((num(r4_52041) - 5.0))}), listed({Value((-76.0)), ({ const Value t101571 = p_52029; ({ const Value t101572[] = {S44_52030, get(v_52032, NM(0), SITE(67017))}; invoke(t101571, NM(1506), SITE(67018), t101572, uint32_t(2)); }); }), Value(59.0)})})); t101568.next();) { const Value t101569 = listOf(t101568.now()); Value x_52048 = element(t101569, 0.0); Value w_52049 = element(t101569, 1.0); Value n3_52050 = element(t101569, 2.0);
{
(void)({ const Value t101573 = p_52029; ({ const Value t101574[] = {x_52048, Value((-12.0)), w_52049, TX(5536), n3_52050, Value(3.8), TX(5922), Value(12.0)}; invoke(t101573, NM(1516), SITE(67019), t101574, uint32_t(8)); }); });
(void)({ const Value t101575 = p_52029; ({ const Value t101576[] = {x_52048, Value((-12.0)), Value(8.6), TX(5538)}; invoke(t101575, NM(349), SITE(67020), t101576, uint32_t(4)); }); });
(void)({ const Value t101577 = p_52029; ({ const Value t101578[] = {x_52048, Value((-12.0)), Value(8.6), Value(0.8), TX(5923)}; invoke(t101577, NM(48), SITE(67021), t101578, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2925
Value w7276(const Call& c) { (void)c;   const Value p_52192 = c.fn->held_()[0]; const Value v_52195 = c.fn->held_()[1]; const Value on14_52200 = c.fn->held_()[2];  const Value t101944 = listOf(c[0]); Value x02_52201 = element(t101944, 0.0); Value y_52202 = element(t101944, 1.0); Value c2_52203 = element(t101944, 2.0); Value i_52204 = c[1]; 
Value x_52205 = (truthy(({ const bool t101945 = ((6.0 * num(get(p_52192, NM(152), SITE(67233)))) <= 5.0); !t101945 ? Value(t101945) : i_52204; })) ? Value((num(x02_52201) - 10.0)) : x02_52201);
(void)({ const Value t101946 = p_52192; ({ const Value t101947[] = {x_52205, y_52202, Value(8.6), TX(4831)}; invoke(t101946, NM(349), SITE(67234), t101947, uint32_t(4)); }); });
(void)({ const Value t101948 = p_52192; ({ const Value t101949[] = {x_52205, y_52202, Value(7.0), c2_52203, ({ const Value t101950 = get(v_52195, NM(72), SITE(67235)); truthy(t101950) ? t101950 : element(on14_52200, i_52204); }), TX(5985)}; invoke(t101948, NM(133), SITE(67236), t101949, uint32_t(6)); }); });
return undefined;
}
// function 3444
Value w7326(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52524 = c.fn->held_()[0]; const Value clk2_51342 = c.fn->held_()[1]; const Value clamp65_51344 = c.fn->held_()[2]; const Value O2_52529 = c.fn->held_()[3]; const Value hub2_52530 = c.fn->held_()[4];  Value f3_52531 = c[0]; Value i_52532 = c[1]; 
const Value t102749 = listOf(element(get(self, NM(1257), SITE(67692)), i_52532)); Value x_52533 = element(t102749, 0.0); Value y_52534 = element(t102749, 1.0);
(void)({ const Value t102750 = p_52524; ({ const Value t102751[] = {x_52533, add(y_52534, Value(9.0)), ({ const Value t102752[] = {Value(((-58.0) + (116.0 * num(({ const Value t102753[] = {f3_52531, Value((-0.02)), Value(1.02)}; call(clamp65_51344, undefined, t102753, uint32_t(3)); })))))}; call(clk2_51342, undefined, t102752, uint32_t(1)); }), TX(5536), Value(21.0), Value(3.0), O2_52529, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102750, NM(1516), SITE(67693), t102751, uint32_t(9)); }); });
(void)({ const Value t102754 = p_52524; ({ const Value t102755[] = {x_52533, add(y_52534, Value(9.0)), Value(5.0), hub2_52530}; invoke(t102754, NM(349), SITE(67694), t102755, uint32_t(4)); }); });
return undefined;
}
// rect 4639
Value w7386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52940 = c[0]; Value t_52941 = c[1]; Value w_52942 = c[2]; Value h4_52943 = c[3]; Value c2_52944 = c[4]; 
(void)({ const Value t103532 = c2_52944; set(get(self, NM(7), SITE(68181)), NM(27), t103532, SITE(68182)); t103532; });
(void)({ const Value t103533 = get(self, NM(7), SITE(68183)); ({ const Value t103534[] = {l_52940, t_52941, w_52942, h4_52943}; invoke(t103533, NM(46), SITE(68184), t103534, uint32_t(4)); }); });
return undefined;
}
// live 5151
Value w7459(const Call& c) { Globals& G = *now_; (void)c;     Value p_53287 = c[0]; Value S44_53288 = c[1]; Value D11_53289 = c[2]; Value v_53290 = c[3]; 
(void)({ const Value t104263 = p_53287; ({ const Value t104264[] = {get(v_53290, NM(38), SITE(68670)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t104265 = v_53290; ({ const Value t104266[] = {TX(6209), TX(6210)}; invoke(t104265, NM(190), SITE(68671), t104266, uint32_t(2)); }); }), ({ Obj* t104267 = object(2); copyInto(t104267, G.SQUARE_169); t104267->put(NM(1961), Value(27.0)); Value{t104267}; })}; invoke(t104263, NM(2746), SITE(68672), t104264, uint32_t(6)); }); });
(void)({ const Value t104268 = p_53287; ({ const Value t104269[] = {get(v_53290, NM(1114), SITE(68673)), Value(32.5), Value(19.5), Value(12.0), TX(6201), ({ Obj* t104270 = object(3); copyInto(t104270, G.SQUARE_169); t104270->put(NM(174), Value(0.15)); t104270->put(NM(1961), Value(37.0)); Value{t104270}; })}; invoke(t104268, NM(2746), SITE(68674), t104269, uint32_t(6)); }); });
(void)({ const Value t104271 = p_53287; ({ const Value t104272[] = {get(v_53290, NM(2754), SITE(68675)), Value(55.0), Value(37.0), Value(7.6), TX(6211), made(SHAPE(1346), {Value(700.0), Value(20.0)})}; invoke(t104271, NM(39), SITE(68676), t104272, uint32_t(6)); }); });
(void)({ const Value t104273 = p_53287; ({ const Value t104274[] = {Value(0.0), Value(1.0), ({ const Value t104275 = p_53287; ({ const Value t104276[] = {S44_53288, get(v_53290, NM(0), SITE(68677))}; invoke(t104275, NM(1506), SITE(68678), t104276, uint32_t(2)); }); }), TX(5536), Value(79.0), Value(6.0), TX(6203), Value(14.0)}; invoke(t104273, NM(1516), SITE(68679), t104274, uint32_t(8)); }); });
(void)({ const Value t104277 = p_53287; ({ const Value t104278[] = {Value(0.0), Value(1.0), Value(12.0), TX(6212)}; invoke(t104277, NM(349), SITE(68680), t104278, uint32_t(4)); }); });
(void)({ const Value t104279 = p_53287; ({ const Value t104280[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(6213)}; invoke(t104279, NM(48), SITE(68681), t104280, uint32_t(5)); }); });
return undefined;
}
// function 6370
Value w7555(const Call& c) { (void)c;   const double top3_53810 = num(c.fn->held_()[0]);  Value q2_53814 = c[0]; 
return Value(((top3_53810 / num(q2_53814)) <= 6.5));
}
// function 7310
Value w7652(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_54287 = c.fn->held_()[0]; const Value at19_54293 = c.fn->held_()[1]; const double y_54291 = num(c.fn->held_()[2]); const double w_54289 = num(c.fn->held_()[3]);  const Value t107446 = listOf(c[0]); Value name_54294 = element(t107446, 0.0); Value v_54295 = element(t107446, 1.0); Value i_54296 = c[1]; 
if (less(v_54295, Value(99.5), 0)) {
(void)({ const Value t107447 = self; ({ const Value t107448[] = {x_54287, name_54294, element(at19_54293, i_54296), Value(y_54291), Value(w_54289), v_54295}; invoke(t107447, NM(504), SITE(71016), t107448, uint32_t(6)); }); });
}
return undefined;
}
// on 7586
Value w7697(const Call& c) { Globals& G = *now_; (void)c;     Value p_54485 = c[0]; Value v_54486 = c[1]; 
(void)({ const Value t107761 = p_54485; ({ const Value t107762[] = {TX(650), Value((-1.45)), Value(0.0), Value(1.5), (less(get(v_54486, NM(710), SITE(71315)), Value(0.1), 0) ? TX(6717) : TX(6718))}; invoke(t107761, NM(1627), SITE(71316), t107762, uint32_t(5)); }); });
(void)({ const Value t107763 = p_54485; ({ const Value t107764[] = {Value((-0.3)), Value((-0.42)), Value(2.3), Value(0.84), TX(6719)}; invoke(t107763, NM(120), SITE(71317), t107764, uint32_t(5)); }); });
(void)({ const Value t107765 = p_54485; ({ const Value t107766[] = {Value((-0.3)), Value((-0.42)), Value((2.3 * num(({ const Value t107767[] = {get(v_54486, NM(710), SITE(71318))}; call(G.clamp3_188, undefined, t107767, uint32_t(1)); })))), Value(0.84), (less(get(v_54486, NM(710), SITE(71319)), Value(0.1), 0) ? TX(6717) : TX(6718))}; invoke(t107765, NM(120), SITE(71320), t107766, uint32_t(5)); }); });
return undefined;
}
// function 8046
Value w7749(const Call& c) { (void)c;   const Value dial_54666 = c.fn->held_()[0]; Box* best2_54676 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_54670 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_54677 = c[0]; Value j_54678 = c[1]; 
double d_54679 = ({ double t108120 = ({ Value t108118 = get(c3_54677, NM(7), SITE(71657)); (num(t108118) - num(element(dial_54666, 0.0))); }); Jhypot(t108120, ({ Value t108119 = get(c3_54677, NM(8), SITE(71658)); (num(t108119) - num(element(dial_54666, 1.0))); })); });
if (truthy(({ const Value t108124 = ({ const Value t108122 = ({ const Value t108121 = get(c3_54677, NM(2190), SITE(71659)); truthy(t108121) ? t108121 : Value((equal(get(c3_54677, NM(152), SITE(71660)), TX(6759)) && less(get(c3_54677, NM(4), SITE(71661)), Value(9.0), 1))); }); !truthy(t108122) ? t108122 : Value(less(Value(d_54679), best2_54676->v, 0)); }); !truthy(t108124) ? t108124 : Value(less(Value(d_54679), ({ const Value t108123 = get(c3_54677, NM(61), SITE(71662)); truthy(t108123) ? t108123 : Value((num(get(c3_54677, NM(4), SITE(71663))) / 2.0)); }), 0)); }))) {
{
(void)(best2_54676->v = Value(d_54679));
(void)(n3_54670->v = j_54678);
}
}
return undefined;
}
// function 8642
Value w7818(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t109095 = self; ({ const Value t109096[] = {TX(6814)}; invoke(t109095, NM(2254), SITE(72595), t109096, uint32_t(1)); }); });
}
// ground 9880
Value w7924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55419 = c[0]; Value X_55420 = c[1]; Value eye5_55421 = c[2]; Value k_55422 = c[3]; Value w_55423 = c[4]; Value y02_55424 = c[5]; Value y12_55425 = c[6]; Value col_55426 = c[7]; Value t110067 = c[8]; if (t110067.undef()) t110067 = Value(6.0); Value n3_55427 = t110067; 
double v_55428 = std::fabs(num(get(self, NM(296), SITE(73356)))); Value q2_55429 = ({ const Value t110068[] = {Value(v_55428), Value(8.0), Value(30.0)}; call(G.ease_267, undefined, t110068, uint32_t(3)); });
if ((!truthy(get(self, NM(1584), SITE(73357))) || less(q2_55429, Value(0.02), 0))) {
return undefined;
}
double sm_55430 = (v_55428 * 0.03);
(void)({ const Value t110069 = col_55426; set(c2_55419, NM(289), t110069, SITE(73358)); t110069; });
(void)({ const double t110070 = 1.0; set(c2_55419, NM(290), Value(t110070), SITE(73359)); t110070; });
(void)({ const Value t110071 = c2_55419; const Value t110073 = get(t110071, NM(30), SITE(73360)); const double t110074 = (num(t110073) * num(q2_55429)); set(t110071, NM(30), Value(t110074), SITE(73361)); t110074; });
(void)({ const Value t110075 = c2_55419; invoke(t110075, NM(119), SITE(73362), nullptr, uint32_t(0)); });
{ double e_55431 = 0.0;
for (; less(Value(e_55431), n3_55427, 0); (e_55431 = (e_55431 + 1.0))) {
{
Value y_55432 = ({ const Value t110077[] = {y02_55424, y12_55425, Value(((e_55431 + 0.5) / num(n3_55427)))}; call(G.mix3_265, undefined, t110077, uint32_t(3)); }); double gap3_55433 = (6.0 + (1.7 * e_55431));
{ double i_55434 = (std::floor(((num(eye5_55421) - sm_55430) / gap3_55433)) - 1.0);
for (; ({ double t110079 = (i_55434 * gap3_55433); less(Value(t110079), add(add(eye5_55421, Value((num(w_55423) / num(k_55422)))), Value(sm_55430)), 0); }); (i_55434 = (i_55434 + 1.0))) {
{
Value r4_55435 = ({ const Value t110080[] = {Value(77.0), Value((1600.0 + e_55431)), Value(i_55434)}; call(G.hash_268, undefined, t110080, uint32_t(3)); });
if (less(r4_55435, Value(0.55), 1)) {
continue;
}
double m3_55436 = (({ double t110081 = i_55434; (t110081 + (num(r4_55435) / 0.55)); }) * gap3_55433); double l_55437 = (0.2 + (sm_55430 * (0.4 + (0.77 * num(({ const Value t110082[] = {Value(78.0), Value((1600.0 + e_55431)), Value(i_55434)}; call(G.hash_268, undefined, t110082, uint32_t(3)); }))))));
(void)({ const Value t110083 = c2_55419; ({ const Value t110084[] = {({ const Value t110085[] = {Value((m3_55436 - l_55437))}; call(X_55420, undefined, t110085, uint32_t(1)); }), y_55432}; invoke(t110083, NM(326), SITE(73363), t110084, uint32_t(2)); }); });
(void)({ const Value t110086 = c2_55419; ({ const Value t110087[] = {({ const Value t110088[] = {Value((m3_55436 + l_55437))}; call(X_55420, undefined, t110088, uint32_t(1)); }), y_55432}; invoke(t110086, NM(276), SITE(73364), t110087, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110089 = c2_55419; invoke(t110089, NM(291), SITE(73365), nullptr, uint32_t(0)); });
(void)({ const Value t110090 = c2_55419; const Value t110092 = get(t110090, NM(30), SITE(73366)); const double t110093 = (num(t110092) / num(q2_55429)); set(t110090, NM(30), Value(t110093), SITE(73367)); t110093; });
return undefined;
}
// function 11192
Value w8059(const Call& c) { (void)c;     const Value t111388 = listOf(c[0]); Value z_56200 = element(t111388, 0.0); Value y_56201 = element(t111388, 1.0); 
return listed({Value((-num(z_56200))), y_56201});
}
// lid 12674
Value w8181(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56539 = c[0]; 
(void)({ const Value t112846 = P15_56539; ({ const Value t112847[] = {({ const Value t112848[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_444, undefined, t112848, uint32_t(5)); }), TX(165), Value(0.85)}; invoke(t112846, NM(116), SITE(74531), t112847, uint32_t(3)); }); });
return undefined;
}
// lid 12821
Value w8192(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56554 = c[0]; 
(void)({ const Value t112971 = P15_56554; ({ const Value t112972[] = {({ const Value t112973[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx3_445, undefined, t112973, uint32_t(4)); }), TX(165)}; invoke(t112971, NM(116), SITE(74562), t112972, uint32_t(2)); }); });
(void)({ const Value t112974 = P15_56554; ({ const Value t112975[] = {({ const Value t112976[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx3_445, undefined, t112976, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t112974, NM(116), SITE(74563), t112975, uint32_t(3)); }); });
return undefined;
}
// back 12828
Value w8194(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56556 = c[0]; 
(void)({ const Value t112980 = P15_56556; ({ const Value t112981[] = {({ const Value t112982[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx3_445, undefined, t112982, uint32_t(5)); }), Value(0.6), TX(123), Value(0.5)}; invoke(t112980, NM(117), SITE(74565), t112981, uint32_t(4)); }); });
(void)({ const Value t112983[] = {P15_56556, ({ const Value t112984[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx3_445, undefined, t112984, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one_488, undefined, t112983, uint32_t(5)); });
(void)({ const Value t112985 = P15_56556; ({ const Value t112986[] = {({ const Value t112987[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx3_445, undefined, t112987, uint32_t(5)); }), TX(92), Value(0.14)}; invoke(t112985, NM(116), SITE(74566), t112986, uint32_t(3)); }); });
for (Walk t112988(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t112988.next();) { const Value t112989 = listOf(t112988.now()); Value x_56557 = element(t112989, 0.0); Value c2_56558 = element(t112989, 1.0);
{
(void)({ const Value t112990 = P15_56556; ({ const Value t112991[] = {({ const Value t112992[] = {listed({x_56557, Value(112.0), Value(0.0)}), listed({add(x_56557, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_56557) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_444, undefined, t112992, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t112990, NM(116), SITE(74567), t112991, uint32_t(2)); }); });
(void)({ const Value t112993 = P15_56556; ({ const Value t112994[] = {({ const Value t112995[] = {x_56557, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov3_446, undefined, t112995, uint32_t(4)); }), c2_56558}; invoke(t112993, NM(116), SITE(74568), t112994, uint32_t(2)); }); });
}
}
(void)({ const Value t112996[] = {P15_56556, Value(40.0), Value(58.0), TX(116), Value(98.0), Value(88.0)}; call(G.bump_7256, undefined, t112996, uint32_t(6)); });
(void)({ const Value t112997[] = {P15_56556, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(7035), Value(true), Value(1.4), TX(119)}; call(G.lam_7253, undefined, t112997, uint32_t(6)); });
(void)({ const Value t112998 = P15_56556; ({ const Value t112999[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t112998, NM(136), SITE(74569), t112999, uint32_t(4)); }); });
(void)({ const Value t113000 = P15_56556; ({ const Value t113001[] = {({ const Value t113002[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx3_445, undefined, t113002, uint32_t(5)); }), TX(59)}; invoke(t113000, NM(129), SITE(74570), t113001, uint32_t(2)); }); });
(void)({ const Value t113003 = P15_56556; ({ const Value t113004[] = {({ const Value t113005[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx3_445, undefined, t113005, uint32_t(5)); }), TX(119)}; invoke(t113003, NM(116), SITE(74571), t113004, uint32_t(2)); }); });
(void)({ const Value t113006[] = {P15_56556, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe_460, undefined, t113006, uint32_t(4)); });
return undefined;
}
// rear 15210
Value w8371(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57007 = c[0]; 
if (truthy(get(get(P15_57007, NM(171), SITE(75418)), NM(172), SITE(75419)))) {
{
Value q2_57013 = ({ const Value t115611[] = {listed({Value((-19.0)), Value(60.0), Value(4.0)}), listed({Value(19.0), Value(60.0), Value(4.0)}), listed({Value(16.0), Value(96.0), Value(7.0)}), listed({Value((-16.0)), Value(96.0), Value(7.0)})}; call(G.pp_444, undefined, t115611, uint32_t(4)); });
(void)({ const Value t115612 = P15_57007; ({ const Value t115613[] = {q2_57013, TX(120)}; invoke(t115612, NM(116), SITE(75420), t115613, uint32_t(2)); }); });
(void)({ const Value t115614 = P15_57007; ({ const Value t115615[] = {q2_57013, Value(60.0), Value(96.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115614, NM(127), SITE(75421), t115615, uint32_t(4)); }); });
(void)({ const Value t115616 = P15_57007; ({ const Value t115617[] = {q2_57013, Value(0.5), TX(123), Value(0.7)}; invoke(t115616, NM(117), SITE(75422), t115617, uint32_t(4)); }); });
}
}
(void)({ const Value t115618[] = {P15_57007, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_557, undefined, t115618, uint32_t(4)); });
(void)({ const Value t115619[] = {P15_57007, Value(31.4), Value(113.0)}; call(G.mirrorglass_558, undefined, t115619, uint32_t(3)); });
(void)({ const Value t115620[] = {P15_57007, Value(22.0), Value(12.0)}; call(G.tyre_546, undefined, t115620, uint32_t(3)); });
const Value t115622 = ({ const Value t115621[] = {P15_57007}; call(G.clad_554, undefined, t115621, uint32_t(1)); }); needObject(t115622); Value sk_57008 = get(t115622, NM(2889), SITE(75423)); Value jac_57009 = get(t115622, NM(406), SITE(75424)); Value legs_57010 = get(t115622, NM(407), SITE(75425)); Value helm_57011 = get(t115622, NM(281), SITE(75426));
(void)({ const Value t115623[] = {P15_57007, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_57008, Value(7.4), sk_57008}; call(G.arm_550, undefined, t115623, uint32_t(7)); });
(void)({ const Value t115624[] = {P15_57007, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), legs_57010, Value(13.0)}; call(G.leg_549, undefined, t115624, uint32_t(6)); });
(void)({ const Value t115625[] = {P15_57007, Value(74.0), Value(132.0), Value(17.0), Value(21.0), jac_57009}; call(G.trunk_551, undefined, t115625, uint32_t(6)); });
if (!truthy(get(get(P15_57007, NM(171), SITE(75427)), NM(172), SITE(75428)))) {
(void)({ const Value t115626 = P15_57007; ({ const Value t115627[] = {TX(7196), Value(10.4), jac_57009, Value(1.0)}; invoke(t115626, NM(128), SITE(75429), t115627, uint32_t(4)); }); });
}
(void)({ const Value t115628 = P15_57007; ({ const Value t115629[] = {({ const Value t115630[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov3_446, undefined, t115630, uint32_t(3)); }), TX(128)}; invoke(t115628, NM(116), SITE(75430), t115629, uint32_t(2)); }); });
(void)({ const Value t115631 = P15_57007; ({ const Value t115632[] = {({ const Value t115633[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov3_446, undefined, t115633, uint32_t(3)); }), TX(70)}; invoke(t115631, NM(116), SITE(75431), t115632, uint32_t(2)); }); });
Value b_57012 = ({ const Value t115634[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_444, undefined, t115634, uint32_t(6)); });
(void)({ const Value t115635 = P15_57007; ({ const Value t115636[] = {b_57012, TX(120)}; invoke(t115635, NM(116), SITE(75432), t115636, uint32_t(2)); }); });
(void)({ const Value t115637 = P15_57007; ({ const Value t115638[] = {b_57012, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.5), G.SH_453, Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115637, NM(127), SITE(75433), t115638, uint32_t(4)); }); });
(void)({ const Value t115639 = P15_57007; ({ const Value t115640[] = {b_57012, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(0.25), G.SH_453, Value(0.0)}), listed({Value(0.75), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.3)})})}; invoke(t115639, NM(131), SITE(75434), t115640, uint32_t(4)); }); });
(void)({ const Value t115641 = P15_57007; ({ const Value t115642[] = {b_57012, Value(0.6), TX(123), Value(0.7)}; invoke(t115641, NM(117), SITE(75435), t115642, uint32_t(4)); }); });
(void)({ const Value t115643 = P15_57007; ({ const Value t115644[] = {({ const Value t115645[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_444, undefined, t115645, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t115643, NM(116), SITE(75436), t115644, uint32_t(2)); }); });
(void)({ const Value t115646 = P15_57007; ({ const Value t115647[] = {TX(7197), Value(1.8), TX(116), Value(1.0)}; invoke(t115646, NM(128), SITE(75437), t115647, uint32_t(4)); }); });
(void)({ const Value t115648 = P15_57007; ({ const Value t115649[] = {TX(60), ({ const Value t115650[] = {listed({Value(0.0), Value(59.0), Value(0.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value(0.0), Value(67.0), Value(0.0)})}; call(G.pp_444, undefined, t115650, uint32_t(4)); })}; invoke(t115648, NM(133), SITE(75438), t115649, uint32_t(2)); }); });
(void)({ const Value t115651 = P15_57007; ({ const Value t115652[] = {TX(143), ({ const Value t115653[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov3_446, undefined, t115653, uint32_t(4)); })}; invoke(t115651, NM(133), SITE(75439), t115652, uint32_t(2)); }); });
(void)({ const Value t115654 = P15_57007; ({ const Value t115655[] = {({ const Value t115656[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_444, undefined, t115656, uint32_t(4)); }), TX(119)}; invoke(t115654, NM(116), SITE(75440), t115655, uint32_t(2)); }); });
(void)({ const Value t115657 = P15_57007; ({ const Value t115658[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t115657, NM(136), SITE(75441), t115658, uint32_t(4)); }); });
(void)({ const Value t115659[] = {P15_57007, Value(145.0), Value(0.0), sk_57008, helm_57011}; call(G.head_555, undefined, t115659, uint32_t(5)); });
(void)f78(P15_57007, get(get(P15_57007, NM(171), SITE(75442)), NM(1951), SITE(75443)), TX(104));
return undefined;
}
// mooncar 15382
Value w8379(const Call& c) { (void)c;     Value q2_57048 = c[0]; 
return f109(({ Obj* t115854 = object(4); t115854->put(NM(152), Value(0.7)); t115854->put(NM(138), Value(100.0)); copyInto(t115854, q2_57048); t115854->put(NM(147), ({ Obj* t115855 = object(2); t115855->put(NM(233), listed({TX(7212), TX(7213)})); copyInto(t115855, ({ const Value t115856 = get(q2_57048, NM(147), SITE(75516)); truthy(t115856) ? t115856 : Value(object()); })); Value{t115855}; })); Value{t115854}; }));
}
// dash 16936
Value w8488(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57365 = c[0]; 
(void)({ const Value t118132 = P15_57365; ({ const Value t118133[] = {({ const Value t118134[] = {TX(7590)}; call(G.s_576, undefined, t118134, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t118132, NM(116), SITE(76261), t118133, uint32_t(2)); }); });
(void)({ const Value t118135 = P15_57365; ({ const Value t118136[] = {({ const Value t118137[] = {TX(7591)}; call(G.s_576, undefined, t118137, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t118135, NM(127), SITE(76262), t118136, uint32_t(4)); }); });
(void)({ const Value t118138 = P15_57365; ({ const Value t118139[] = {({ const Value t118140[] = {TX(7592)}; call(G.s_576, undefined, t118140, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t118138, NM(117), SITE(76263), t118139, uint32_t(4)); }); });
(void)({ const Value t118141 = P15_57365; ({ const Value t118142[] = {({ const Value t118143[] = {TX(7593)}; call(G.s_576, undefined, t118143, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t118141, NM(117), SITE(76264), t118142, uint32_t(4)); }); });
(void)({ const Value t118144 = P15_57365; ({ const Value t118145[] = {({ const Value t118146[] = {TX(7594)}; call(G.s_576, undefined, t118146, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t118144, NM(117), SITE(76265), t118145, uint32_t(4)); }); });
(void)({ const Value t118147 = P15_57365; ({ const Value t118148[] = {({ const Value t118149[] = {TX(7595)}; call(G.s_576, undefined, t118149, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t118147, NM(117), SITE(76266), t118148, uint32_t(4)); }); });
(void)({ const Value t118150 = P15_57365; ({ const Value t118151[] = {({ const Value t118152[] = {TX(7596)}; call(G.s_576, undefined, t118152, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t118150, NM(116), SITE(76267), t118151, uint32_t(2)); }); });
for (Walk t118153(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t118153.next();) { const Value t118154 = listOf(t118153.now()); Value x_57367 = element(t118154, 0.0); Value y_57368 = element(t118154, 1.0); Value t118155 = element(t118154, 2.0); if (t118155.undef()) t118155 = Value(1.0); Value z_57369 = t118155;
{

Value A3_57371 = f8489(TX(7597), x_57367, z_57369, y_57368);
(void)({ const Value t118156 = P15_57365; ({ const Value t118157[] = {A3_57371, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t118156, NM(116), SITE(76268), t118157, uint32_t(2)); }); });
(void)({ const Value t118158 = P15_57365; ({ const Value t118159[] = {A3_57371, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t118158, NM(127), SITE(76269), t118159, uint32_t(4)); }); });
Value C7_57372 = f8489(TX(7598), x_57367, z_57369, y_57368);
(void)({ const Value t118160 = P15_57365; ({ const Value t118161[] = {C7_57372, TX(70)}; invoke(t118160, NM(116), SITE(76270), t118161, uint32_t(2)); }); });
(void)({ const Value t118162 = P15_57365; ({ const Value t118163[] = {C7_57372, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t118162, NM(117), SITE(76271), t118163, uint32_t(4)); }); });
{ double i_57378 = 0.0;
for (; (i_57378 < 4.0); (i_57378 = (i_57378 + 1.0))) {
(void)({ const Value t118165 = P15_57365; ({ const Value t118166[] = {glue({TX(89), Value((num(x_57367) - (((i_57378 > 2.0) ? 8.2 : 9.0) * num(z_57369)))), TX(1), Value((num(y_57368) - ((28.0 + (i_57378 * 1.9)) * num(z_57369)))), TX(7340), add(x_57367, Value((((i_57378 > 2.0) ? 8.2 : 9.0) * num(z_57369))))}), Value((0.5 * num(z_57369))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t118165, NM(117), SITE(76272), t118166, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t118167 = P15_57365; ({ const Value t118168[] = {({ const Value t118169[] = {TX(7599)}; call(G.s_576, undefined, t118169, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t118167, NM(116), SITE(76273), t118168, uint32_t(2)); }); });
(void)({ const Value t118170 = P15_57365; ({ const Value t118171[] = {({ const Value t118172[] = {TX(7600)}; call(G.s_576, undefined, t118172, uint32_t(1)); }), TX(70)}; invoke(t118170, NM(116), SITE(76274), t118171, uint32_t(2)); }); });
for (Walk t118173(listed({Value(60.4), Value(68.0), Value(75.6)})); t118173.next();) { Value x_57379 = t118173.now();
(void)({ const Value t118174 = P15_57365; ({ const Value t118175[] = {glue({TX(89), Value((num(x_57379) - 2.4)), TX(7601), add(x_57379, Value(2.4)), TX(7602)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t118174, NM(117), SITE(76275), t118175, uint32_t(4)); }); });
}
(void)({ const Value t118176 = P15_57365; ({ const Value t118177[] = {({ const Value t118178[] = {TX(7603)}; call(G.s_576, undefined, t118178, uint32_t(1)); }), TX(70)}; invoke(t118176, NM(116), SITE(76276), t118177, uint32_t(2)); }); });
{ double i_57380 = 0.0;
for (; (i_57380 < 7.0); (i_57380 = (i_57380 + 1.0))) {
{
(void)({ const Value t118180 = P15_57365; ({ const Value t118181[] = {({ const Value t118182[] = {Value((53.4 + (i_57380 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t118182, uint32_t(5)); }), ((i_57380 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(128))}; invoke(t118180, NM(116), SITE(76277), t118181, uint32_t(2)); }); });
(void)({ const Value t118183 = P15_57365; ({ const Value t118184[] = {({ const Value t118185[] = {Value((53.4 + (i_57380 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box3_580, undefined, t118185, uint32_t(5)); }), TX(70), Value(0.35)}; invoke(t118183, NM(116), SITE(76278), t118184, uint32_t(3)); }); });
}
} }
{ double i_57381 = 0.0;
for (; (i_57381 < 5.0); (i_57381 = (i_57381 + 1.0))) {
{
(void)({ const Value t118187 = P15_57365; ({ const Value t118188[] = {({ const Value t118189[] = {Value(((-62.0) + (i_57381 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t118189, uint32_t(5)); }), TX(70)}; invoke(t118187, NM(116), SITE(76279), t118188, uint32_t(2)); }); });
(void)({ const Value t118190 = P15_57365; ({ const Value t118191[] = {({ const Value t118192[] = {Value(((-62.0) + (i_57381 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t118192, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t118190, NM(117), SITE(76280), t118191, uint32_t(4)); }); });
}
} }
Value H7_57366 = ({ const Value t118193[] = {TX(7604)}; call(G.m_577, undefined, t118193, uint32_t(1)); });
(void)({ const Value t118194 = P15_57365; ({ const Value t118195[] = {H7_57366, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t118194, NM(116), SITE(76281), t118195, uint32_t(2)); }); });
(void)({ const Value t118196 = P15_57365; ({ const Value t118197[] = {H7_57366, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t118196, NM(127), SITE(76282), t118197, uint32_t(4)); }); });
(void)({ const Value t118198 = P15_57365; ({ const Value t118199[] = {H7_57366, Value(0.35), TX(70), Value(0.7)}; invoke(t118198, NM(117), SITE(76283), t118199, uint32_t(4)); }); });
(void)({ const Value t118200 = P15_57365; ({ const Value t118201[] = {({ const Value t118202[] = {TX(7605)}; call(G.m_577, undefined, t118202, uint32_t(1)); }), TX(70)}; invoke(t118200, NM(116), SITE(76284), t118201, uint32_t(2)); }); });
(void)({ const Value t118203 = P15_57365; ({ const Value t118204[] = {({ const Value t118205[] = {TX(7606)}; call(G.s_576, undefined, t118205, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t118203, NM(128), SITE(76285), t118204, uint32_t(4)); }); });
(void)({ const Value t118206 = P15_57365; ({ const Value t118207[] = {({ const Value t118208[] = {TX(7607)}; call(G.m_577, undefined, t118208, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t118206, NM(116), SITE(76286), t118207, uint32_t(2)); }); });
(void)({ const Value t118209 = P15_57365; ({ const Value t118210[] = {({ const Value t118211[] = {TX(7514)}; call(G.s_576, undefined, t118211, uint32_t(1)); }), TX(70)}; invoke(t118209, NM(116), SITE(76287), t118210, uint32_t(2)); }); });
(void)({ const Value t118212 = P15_57365; ({ const Value t118213[] = {({ const Value t118214[] = {TX(7608)}; call(G.s_576, undefined, t118214, uint32_t(1)); }), TX(70)}; invoke(t118212, NM(116), SITE(76288), t118213, uint32_t(2)); }); });
(void)({ const Value t118215 = P15_57365; ({ const Value t118216[] = {({ const Value t118217[] = {TX(7609)}; call(G.s_576, undefined, t118217, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t118215, NM(116), SITE(76289), t118216, uint32_t(2)); }); });
return undefined;
}
// nums 20214
Value w8630(const Call& c) { (void)c;     Value t_58049 = c[0]; 
return ({ const Value t121701 = ({ const Value t121700 = ({ const Value t121698 = t_58049; ({ const Value t121699[] = {regex(TX(256), "g")}; invoke(t121698, NM(309), SITE(77635), t121699, uint32_t(1)); }); }); truthy(t121700) ? t121700 : Value(array()); }); ({ const Value t121702[] = {Value(function(w8631, "", 1, {}, 2))}; invoke(t121701, NM(16), SITE(77636), t121702, uint32_t(1)); }); });
}
// dash 27203
Value w8790(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58673 = c[0]; 
(void)({ const Value t125855 = P15_58673; ({ const Value t125856[] = {({ const Value t125857[] = {TX(8850)}; call(G.run2_740, undefined, t125857, uint32_t(1)); }), Value(2.0), TX(70), Value(1.0)}; invoke(t125855, NM(128), SITE(79106), t125856, uint32_t(4)); }); });
Value m3_58674 = ({ const Value t125858[] = {TX(8851)}; call(G.shut_739, undefined, t125858, uint32_t(1)); });
(void)({ const Value t125859 = P15_58673; ({ const Value t125860[] = {m3_58674, TX(70)}; invoke(t125859, NM(129), SITE(79107), t125860, uint32_t(2)); }); });
(void)({ const Value t125861 = P15_58673; ({ const Value t125862[] = {({ const Value t125863[] = {TX(8852)}; call(G.shut_739, undefined, t125863, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), Value(1.0)}; invoke(t125861, NM(148), SITE(79108), t125862, uint32_t(4)); }); });
(void)({ const Value t125864 = P15_58673; ({ const Value t125865[] = {({ const Value t125866[] = {TX(8853)}; call(G.shut_739, undefined, t125866, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t125864, NM(129), SITE(79109), t125865, uint32_t(2)); }); });
Value w_58675 = ({ const Value t125867[] = {TX(8854)}; call(G.shut_739, undefined, t125867, uint32_t(1)); });
(void)({ const Value t125868 = P15_58673; ({ const Value t125869[] = {w_58675}; invoke(t125868, NM(129), SITE(79110), t125869, uint32_t(1)); }); });
(void)({ const Value t125870 = P15_58673; ({ const Value t125871[] = {w_58675, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.6), TX(1971), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125870, NM(135), SITE(79111), t125871, uint32_t(4)); }); });
(void)({ const Value t125872 = P15_58673; ({ const Value t125873[] = {w_58675, Value(0.45), TX(123), Value(0.7)}; invoke(t125872, NM(128), SITE(79112), t125873, uint32_t(4)); }); });
Value h4_58676 = ({ const Value t125874[] = {TX(8855)}; call(G.half_737, undefined, t125874, uint32_t(1)); });
(void)({ const Value t125875 = P15_58673; ({ const Value t125876[] = {h4_58676, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125875, NM(116), SITE(79113), t125876, uint32_t(2)); }); });
(void)({ const Value t125877 = P15_58673; ({ const Value t125878[] = {h4_58676, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t125877, NM(127), SITE(79114), t125878, uint32_t(4)); }); });
(void)({ const Value t125879 = P15_58673; ({ const Value t125880[] = {h4_58676, Value(0.4), TX(70), Value(0.8)}; invoke(t125879, NM(117), SITE(79115), t125880, uint32_t(4)); }); });
(void)({ const Value t125881 = P15_58673; ({ const Value t125882[] = {({ const Value t125883[] = {TX(8856)}; call(G.half_737, undefined, t125883, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t125881, NM(116), SITE(79116), t125882, uint32_t(2)); }); });
for (Walk t125884(listed({listed({Value(14.6), Value((-21.0)), TX(152)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(149)}), listed({Value((-15.6)), Value((-25.0)), TX(149)})})); t125884.next();) { const Value t125885 = listOf(t125884.now()); Value x_58679 = element(t125885, 0.0); Value y2_58680 = element(t125885, 1.0); Value q2_58681 = element(t125885, 2.0);
(void)({ const Value t125886 = P15_58673; ({ const Value t125887[] = {({ const Value t125888[] = {x_58679, y2_58680, Value(0.8)}; call(G.ov4_741, undefined, t125888, uint32_t(3)); }), q2_58681, Value(0.75)}; invoke(t125886, NM(116), SITE(79117), t125887, uint32_t(3)); }); });
}
(void)({ const Value t125889 = P15_58673; ({ const Value t125890[] = {({ const Value t125891[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box4_742, undefined, t125891, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t125889, NM(116), SITE(79118), t125890, uint32_t(2)); }); });
Value y_58677 = ({ const Value t125892[] = {TX(8857)}; call(G.half_737, undefined, t125892, uint32_t(1)); });
(void)({ const Value t125893 = P15_58673; ({ const Value t125894[] = {y_58677, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t125893, NM(116), SITE(79119), t125894, uint32_t(2)); }); });
(void)({ const Value t125895 = P15_58673; ({ const Value t125896[] = {y_58677, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125895, NM(127), SITE(79120), t125896, uint32_t(4)); }); });
(void)({ const Value t125897 = P15_58673; ({ const Value t125898[] = {y_58677, Value(0.45), TX(70), Value(0.8)}; invoke(t125897, NM(117), SITE(79121), t125898, uint32_t(4)); }); });
(void)({ const Value t125899 = P15_58673; ({ const Value t125900[] = {({ const Value t125901[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov4_741, undefined, t125901, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t125899, NM(129), SITE(79122), t125900, uint32_t(2)); }); });
(void)({ const Value t125902 = P15_58673; ({ const Value t125903[] = {({ const Value t125904[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov4_741, undefined, t125904, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125902, NM(135), SITE(79123), t125903, uint32_t(4)); }); });
(void)({ const Value t125905 = P15_58673; ({ const Value t125906[] = {({ const Value t125907[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov4_741, undefined, t125907, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t125905, NM(129), SITE(79124), t125906, uint32_t(2)); }); });
(void)({ const Value t125908 = P15_58673; ({ const Value t125909[] = {({ const Value t125910[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov4_741, undefined, t125910, uint32_t(3)); }), TX(128)}; invoke(t125908, NM(116), SITE(79125), t125909, uint32_t(2)); }); });
(void)({ const Value t125911 = P15_58673; ({ const Value t125912[] = {({ const Value t125913[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov4_741, undefined, t125913, uint32_t(3)); }), TX(70)}; invoke(t125911, NM(116), SITE(79126), t125912, uint32_t(2)); }); });
Value t_58678 = ({ const Value t125914[] = {TX(8858)}; call(G.half_737, undefined, t125914, uint32_t(1)); });
(void)({ const Value t125915 = P15_58673; ({ const Value t125916[] = {t_58678}; invoke(t125915, NM(116), SITE(79127), t125916, uint32_t(1)); }); });
(void)({ const Value t125917 = P15_58673; ({ const Value t125918[] = {t_58678, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t125917, NM(127), SITE(79128), t125918, uint32_t(4)); }); });
(void)({ const Value t125919 = P15_58673; ({ const Value t125920[] = {t_58678, Value(0.45), TX(123), Value(0.7)}; invoke(t125919, NM(117), SITE(79129), t125920, uint32_t(4)); }); });
return undefined;
}
// corner 27351
Value w8802(const Call& c) { (void)c;     Value t_58706 = c[0]; 
return (truthy(({ const Value t126092 = t_58706; ({ const Value t126093[] = {TX(253)}; invoke(t126092, NM(202), SITE(79191), t126093, uint32_t(1)); }); })) ? t_58706 : add(t_58706, TX(253)));
}
// knob 29821
Value w8935(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59378 = c[0]; Value x_59379 = c[1]; Value y_59380 = c[2]; Value r4_59381 = c[3]; Value t129485 = c[4]; if (t129485.undef()) t129485 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_59382 = t129485; 
(void)({ const Value t129486 = P15_59378; ({ const Value t129487[] = {({ const Value t129488[] = {x_59379, y_59380, r4_59381}; call(G.el_838, undefined, t129488, uint32_t(3)); }), TX(70)}; invoke(t129486, NM(116), SITE(80540), t129487, uint32_t(2)); }); });
(void)({ const Value t129489 = P15_59378; ({ const Value t129490[] = {({ const Value t129491[] = {x_59379, y_59380, Value((num(r4_59381) * 0.8))}; call(G.el_838, undefined, t129491, uint32_t(3)); }), col_59382}; invoke(t129489, NM(116), SITE(80541), t129490, uint32_t(2)); }); });
(void)({ const Value t129492 = P15_59378; ({ const Value t129493[] = {glue({TX(89), x_59379, TX(1), add(y_59380, Value((num(r4_59381) * 0.2))), TX(69), x_59379, TX(1), add(y_59380, Value((num(r4_59381) * 0.75)))}), Value((num(r4_59381) * 0.18)), TX(152), Value(0.8)}; invoke(t129492, NM(117), SITE(80542), t129493, uint32_t(4)); }); });
return undefined;
}
// draw 32019
Value w9026(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59926 = c[0]; 
(void)({ const Value t133214 = P15_59926; ({ const Value t133215[] = {({ const Value t133216[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t133216, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t133214, NM(117), SITE(81986), t133215, uint32_t(4)); }); });
(void)({ const Value t133217 = P15_59926; ({ const Value t133218[] = {({ const Value t133219[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_805, undefined, t133219, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t133217, NM(117), SITE(81987), t133218, uint32_t(4)); }); });
(void)({ const Value t133220 = P15_59926; ({ const Value t133221[] = {({ const Value t133222[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_805, undefined, t133222, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t133220, NM(117), SITE(81988), t133221, uint32_t(4)); }); });
{ double i_59927 = 0.0;
for (; (i_59927 < 44.0); (i_59927 = (i_59927 + 1.0))) {
{
double a2_59928 = (i_59927 * 0.1428); double r4_59929 = (18.3 + (Jmod(i_59927, 3.0) * 0.35));
(void)({ const Value t133224 = P15_59926; ({ const Value t133225[] = {glue({TX(89), ({ const Value t133226 = Value((r4_59929 * std::cos(a2_59928))); ({ const Value t133227[] = {Value(2.0)}; invoke(t133226, NM(437), SITE(81989), t133227, uint32_t(1)); }); }), TX(1), ({ const Value t133228 = Value((r4_59929 * std::sin(a2_59928))); ({ const Value t133229[] = {Value(2.0)}; invoke(t133228, NM(437), SITE(81990), t133229, uint32_t(1)); }); }), TX(69), ({ const Value t133230 = Value((r4_59929 * std::cos((a2_59928 + 0.1)))); ({ const Value t133231[] = {Value(2.0)}; invoke(t133230, NM(437), SITE(81991), t133231, uint32_t(1)); }); }), TX(1), ({ const Value t133232 = Value((r4_59929 * std::sin((a2_59928 + 0.1)))); ({ const Value t133233[] = {Value(2.0)}; invoke(t133232, NM(437), SITE(81992), t133233, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t133224, NM(117), SITE(81993), t133225, uint32_t(4)); }); });
}
} }
for (Walk t133234(listed({Value(8.0), Value(172.0), Value(270.0)})); t133234.next();) { Value a2_59930 = t133234.now();
{
double c2_59931 = std::cos(((num(a2_59930) * M_PI) / 180.0)); double s2_59932 = std::sin(((num(a2_59930) * M_PI) / 180.0)); Value S44_59934 = glue({TX(89), f9027(4.0, 3.4, c2_59931, s2_59932), TX(124), f9027(9.0, 2.0, c2_59931, s2_59932), TX(67), f9027(13.0, 1.9, c2_59931, s2_59932), TX(67), f9027(18.2, 2.8, c2_59931, s2_59932), TX(69), f9027(18.2, (-2.8), c2_59931, s2_59932), TX(124), f9027(13.0, (-1.9), c2_59931, s2_59932), TX(67), f9027(9.0, (-2.0), c2_59931, s2_59932), TX(67), f9027(4.0, (-3.4), c2_59931, s2_59932), TX(91)});
(void)({ const Value t133235 = P15_59926; ({ const Value t133236[] = {S44_59934, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t133235, NM(116), SITE(81994), t133236, uint32_t(2)); }); });
(void)({ const Value t133237 = P15_59926; ({ const Value t133238[] = {S44_59934, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t133237, NM(117), SITE(81995), t133238, uint32_t(4)); }); });
(void)({ const Value t133239 = P15_59926; ({ const Value t133240[] = {glue({TX(89), f9027(11.0, 0.8, c2_59931, s2_59932), TX(69), f9027(15.4, 0.9, c2_59931, s2_59932), TX(69), f9027(15.4, (-0.9), c2_59931, s2_59932), TX(69), f9027(11.0, (-0.8), c2_59931, s2_59932), TX(91)}), TX(70)}; invoke(t133239, NM(116), SITE(81996), t133240, uint32_t(2)); }); });
}
}
(void)({ const Value t133241 = P15_59926; ({ const Value t133242[] = {({ const Value t133243[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t133243, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t133241, NM(116), SITE(81997), t133242, uint32_t(2)); }); });
(void)({ const Value t133244 = P15_59926; ({ const Value t133245[] = {({ const Value t133246[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t133246, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t133244, NM(127), SITE(81998), t133245, uint32_t(4)); }); });
(void)({ const Value t133247 = P15_59926; ({ const Value t133248[] = {({ const Value t133249[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t133249, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t133247, NM(117), SITE(81999), t133248, uint32_t(4)); }); });
(void)({ const Value t133250 = P15_59926; ({ const Value t133251[] = {({ const Value t133252[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_805, undefined, t133252, uint32_t(3)); }), Value(0.25), TX(70), Value(0.6)}; invoke(t133250, NM(117), SITE(82000), t133251, uint32_t(4)); }); });
(void)({ const Value t133253 = P15_59926; ({ const Value t133254[] = {({ const Value t133255[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_805, undefined, t133255, uint32_t(3)); }), TX(152)}; invoke(t133253, NM(116), SITE(82001), t133254, uint32_t(2)); }); });
(void)({ const Value t133256 = P15_59926; ({ const Value t133257[] = {({ const Value t133258[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_805, undefined, t133258, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t133256, NM(116), SITE(82002), t133257, uint32_t(2)); }); });
return undefined;
}
// front 32326
Value w9035(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60010 = c[0]; 
Value D11_60011 = ({ const Value t133770[] = {G.F39_878}; call(G.sym_803, undefined, t133770, uint32_t(1)); });
(void)({ const Value t133771 = P15_60010; ({ const Value t133772[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t133771, NM(150), SITE(82210), t133772, uint32_t(3)); }); });
(void)({ const Value t133773 = P15_60010; ({ const Value t133774[] = {TX(10396), TX(281)}; invoke(t133773, NM(129), SITE(82211), t133774, uint32_t(2)); }); });
(void)({ const Value t133775 = P15_60010; ({ const Value t133776[] = {TX(10394), TX(281)}; invoke(t133775, NM(116), SITE(82212), t133776, uint32_t(2)); }); });
(void)({ const Value t133777[] = {P15_60010, Value(118.0), Value(13.0), Value(22.0)}; call(G.under2_809, undefined, t133777, uint32_t(4)); });
(void)({ const Value t133778 = P15_60010; ({ const Value t133779[] = {D11_60011}; invoke(t133778, NM(116), SITE(82213), t133779, uint32_t(1)); }); });
(void)({ const Value t133780[] = {P15_60010, D11_60011, Value(88.5), Value(19.0), Value(141.5)}; call(G.round6_807, undefined, t133780, uint32_t(5)); });
Value W9_60012 = TX(10397);
(void)({ const Value t133781[] = {P15_60010, W9_60012, TX(10398), Value(93.0), Value(132.0)}; call(G.pane3_810, undefined, t133781, uint32_t(5)); });
(void)({ const Value t133782 = P15_60010; ({ const Value t133783[] = {TX(10399), Value(0.9), TX(70), Value(1.0)}; invoke(t133782, NM(117), SITE(82214), t133783, uint32_t(4)); }); });
(void)({ const Value t133784 = P15_60010; ({ const Value t133785[] = {({ const Value t133786[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_805, undefined, t133786, uint32_t(3)); }), TX(70)}; invoke(t133784, NM(116), SITE(82215), t133785, uint32_t(2)); }); });
(void)({ const Value t133787 = P15_60010; ({ const Value t133788[] = {({ const Value t133789[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_805, undefined, t133789, uint32_t(3)); }), TX(70)}; invoke(t133787, NM(116), SITE(82216), t133788, uint32_t(2)); }); });
Value N8_60013 = TX(10400);
(void)({ const Value t133790 = P15_60010; ({ const Value t133791[] = {N8_60013, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t133790, NM(127), SITE(82217), t133791, uint32_t(4)); }); });
(void)({ const Value t133792 = P15_60010; ({ const Value t133793[] = {TX(10401), Value(0.5), TX(123), Value(0.8)}; invoke(t133792, NM(128), SITE(82218), t133793, uint32_t(4)); }); });
(void)({ const Value t133794 = P15_60010; ({ const Value t133795[] = {TX(10402), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.34)}), listed({Value(0.7), TX(281), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t133794, NM(135), SITE(82219), t133795, uint32_t(4)); }); });
(void)({ const Value t133796 = P15_60010; ({ const Value t133797[] = {TX(10403), Value(0.45), TX(113), Value(0.6)}; invoke(t133796, NM(128), SITE(82220), t133797, uint32_t(4)); }); });
Value V5_60014 = TX(10404);
(void)({ const Value t133798 = P15_60010; ({ const Value t133799[] = {V5_60014, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t133798, NM(129), SITE(82221), t133799, uint32_t(2)); }); });
{ double x_60019 = 5.0;
for (; (x_60019 < 30.0); (void)(x_60019 = (x_60019 + 1.5))) {
(void)({ const Value t133801 = P15_60010; ({ const Value t133802[] = {glue({TX(89), Value(x_60019), TX(10405), Value((x_60019 + 0.4)), TX(10406)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t133801, NM(128), SITE(82222), t133802, uint32_t(4)); }); });
} }
(void)({ const Value t133803 = P15_60010; ({ const Value t133804[] = {V5_60014, Value(0.45), TX(123), Value(0.8)}; invoke(t133803, NM(128), SITE(82223), t133804, uint32_t(4)); }); });
(void)({ const Value t133805 = P15_60010; ({ const Value t133806[] = {TX(10407), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t133805, NM(135), SITE(82224), t133806, uint32_t(4)); }); });
(void)({ const Value t133807 = P15_60010; ({ const Value t133808[] = {TX(10408), Value(0.5), TX(281), Value(0.4)}; invoke(t133807, NM(117), SITE(82225), t133808, uint32_t(4)); }); });
(void)({ const Value t133809 = P15_60010; ({ const Value t133810[] = {TX(10409), TX(70), Value(0.85)}; invoke(t133809, NM(116), SITE(82226), t133810, uint32_t(3)); }); });
(void)({ const Value t133811 = P15_60010; ({ const Value t133812[] = {TX(10409), Value(0.4), TX(123), Value(0.6)}; invoke(t133811, NM(117), SITE(82227), t133812, uint32_t(4)); }); });
(void)({ const Value t133813 = P15_60010; ({ const Value t133814[] = {TX(10410), Value(0.55), TX(123), Value(0.85)}; invoke(t133813, NM(117), SITE(82228), t133814, uint32_t(4)); }); });
Value G23_60015 = TX(10411);
(void)({ const Value t133815 = P15_60010; ({ const Value t133816[] = {TX(10412), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t133815, NM(127), SITE(82229), t133816, uint32_t(4)); }); });
(void)({ const Value t133817 = P15_60010; ({ const Value t133818[] = {G23_60015, TX(70)}; invoke(t133817, NM(116), SITE(82230), t133818, uint32_t(2)); }); });
(void)({ const Value t133819[] = {P15_60010, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh_879, undefined, t133819, uint32_t(6)); });
(void)({ const Value t133820 = P15_60010; ({ const Value t133821[] = {G23_60015, Value(0.5), TX(123), Value(0.8)}; invoke(t133820, NM(117), SITE(82231), t133821, uint32_t(4)); }); });
(void)({ const Value t133822 = P15_60010; ({ const Value t133823[] = {TX(10413), Value(0.45), TX(123), Value(0.7)}; invoke(t133822, NM(128), SITE(82232), t133823, uint32_t(4)); }); });
Value L5_60016 = TX(10414);
(void)({ const Value t133824 = P15_60010; ({ const Value t133825[] = {L5_60016, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t133824, NM(129), SITE(82233), t133825, uint32_t(2)); }); });
(void)({ const Value t133826 = P15_60010; ({ const Value t133827[] = {TX(10415), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t133826, NM(129), SITE(82234), t133827, uint32_t(2)); }); });
(void)({ const Value t133828 = P15_60010; ({ const Value t133829[] = {TX(10416), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t133828, NM(129), SITE(82235), t133829, uint32_t(2)); }); });
(void)({ const Value t133830 = P15_60010; ({ const Value t133831[] = {TX(117), ({ const Value t133832[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_805, undefined, t133832, uint32_t(3)); })}; invoke(t133830, NM(133), SITE(82236), t133831, uint32_t(2)); }); });
(void)({ const Value t133833 = P15_60010; ({ const Value t133834[] = {TX(7019), ({ const Value t133835[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box5_806, undefined, t133835, uint32_t(5)); })}; invoke(t133833, NM(133), SITE(82237), t133834, uint32_t(2)); }); });
{ double x_60020 = 42.0;
for (; (x_60020 < 57.0); (void)(x_60020 = (x_60020 + 1.4))) {
(void)({ const Value t133837 = P15_60010; ({ const Value t133838[] = {glue({TX(89), Value(x_60020), TX(10417), Value(x_60020), TX(10255)}), Value(0.18), TX(129), Value(0.5)}; invoke(t133837, NM(128), SITE(82238), t133838, uint32_t(4)); }); });
} }
(void)({ const Value t133839 = P15_60010; ({ const Value t133840[] = {TX(143), TX(10418), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t133839, NM(133), SITE(82239), t133840, uint32_t(3)); }); });
(void)({ const Value t133841 = P15_60010; ({ const Value t133842[] = {TX(10419), Value(0.5), TX(70), Value(0.85)}; invoke(t133841, NM(128), SITE(82240), t133842, uint32_t(4)); }); });
(void)({ const Value t133843 = P15_60010; ({ const Value t133844[] = {L5_60016, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t133843, NM(135), SITE(82241), t133844, uint32_t(4)); }); });
(void)({ const Value t133845 = P15_60010; ({ const Value t133846[] = {L5_60016, Value(0.5), TX(123), Value(0.85)}; invoke(t133845, NM(128), SITE(82242), t133846, uint32_t(4)); }); });
(void)({ const Value t133847 = P15_60010; ({ const Value t133848[] = {TX(10420), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133847, NM(127), SITE(82243), t133848, uint32_t(4)); }); });
(void)({ const Value t133849 = P15_60010; ({ const Value t133850[] = {TX(10421), Value(0.45), TX(123), Value(0.7)}; invoke(t133849, NM(128), SITE(82244), t133850, uint32_t(4)); }); });
(void)({ const Value t133851 = P15_60010; ({ const Value t133852[] = {TX(10422), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.08)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t133851, NM(135), SITE(82245), t133852, uint32_t(4)); }); });
(void)({ const Value t133853 = P15_60010; ({ const Value t133854[] = {TX(10423), Value(0.4), TX(123), Value(0.5)}; invoke(t133853, NM(128), SITE(82246), t133854, uint32_t(4)); }); });
Value O2_60017 = TX(10424);
(void)({ const Value t133855 = P15_60010; ({ const Value t133856[] = {O2_60017, TX(70)}; invoke(t133855, NM(129), SITE(82247), t133856, uint32_t(2)); }); });
(void)({ const Value t133857[] = {P15_60010, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh_879, undefined, t133857, uint32_t(6)); });
(void)({ const Value t133858 = P15_60010; ({ const Value t133859[] = {O2_60017, Value(0.45), TX(123), Value(0.8)}; invoke(t133858, NM(128), SITE(82248), t133859, uint32_t(4)); }); });
(void)({ const Value t133860 = P15_60010; ({ const Value t133861[] = {({ const Value t133862[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_805, undefined, t133862, uint32_t(3)); }), TX(281)}; invoke(t133860, NM(129), SITE(82249), t133861, uint32_t(2)); }); });
(void)({ const Value t133863 = P15_60010; ({ const Value t133864[] = {({ const Value t133865[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_805, undefined, t133865, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t133863, NM(128), SITE(82250), t133864, uint32_t(4)); }); });
(void)({ const Value t133866 = P15_60010; ({ const Value t133867[] = {({ const Value t133868[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_805, undefined, t133868, uint32_t(3)); }), TX(70)}; invoke(t133866, NM(129), SITE(82251), t133867, uint32_t(2)); }); });
(void)({ const Value t133869 = P15_60010; ({ const Value t133870[] = {({ const Value t133871[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_805, undefined, t133871, uint32_t(3)); }), TX(116)}; invoke(t133869, NM(129), SITE(82252), t133870, uint32_t(2)); }); });
(void)({ const Value t133872 = P15_60010; ({ const Value t133873[] = {({ const Value t133874[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_805, undefined, t133874, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t133872, NM(129), SITE(82253), t133873, uint32_t(2)); }); });
(void)({ const Value t133875 = P15_60010; ({ const Value t133876[] = {({ const Value t133877[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_805, undefined, t133877, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(92), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t133875, NM(135), SITE(82254), t133876, uint32_t(4)); }); });
(void)({ const Value t133878 = P15_60010; ({ const Value t133879[] = {TX(10425), Value(0.25), TX(129), Value(0.6)}; invoke(t133878, NM(128), SITE(82255), t133879, uint32_t(4)); }); });
(void)({ const Value t133880 = P15_60010; ({ const Value t133881[] = {({ const Value t133882[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_805, undefined, t133882, uint32_t(3)); }), Value(0.25), TX(129), Value(0.6)}; invoke(t133880, NM(128), SITE(82256), t133881, uint32_t(4)); }); });
Value M7_60018 = TX(10426);
(void)({ const Value t133883 = P15_60010; ({ const Value t133884[] = {M7_60018, TX(70)}; invoke(t133883, NM(116), SITE(82257), t133884, uint32_t(2)); }); });
(void)({ const Value t133885 = P15_60010; ({ const Value t133886[] = {({ const Value t133887[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box5_806, undefined, t133887, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t133885, NM(127), SITE(82258), t133886, uint32_t(4)); }); });
{ double y_60021 = 31.0;
for (; (y_60021 < 45.0); (void)(y_60021 = (y_60021 + 1.2))) {
(void)({ const Value t133889 = P15_60010; ({ const Value t133890[] = {glue({TX(10427), Value(y_60021), TX(10428), Value(y_60021)}), Value(0.4), TX(70), Value(0.7)}; invoke(t133889, NM(117), SITE(82259), t133890, uint32_t(4)); }); });
} }
(void)({ const Value t133891[] = {P15_60010, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh_879, undefined, t133891, uint32_t(8)); });
(void)({ const Value t133892 = P15_60010; ({ const Value t133893[] = {M7_60018, Value(0.5), TX(123), Value(0.8)}; invoke(t133892, NM(117), SITE(82260), t133893, uint32_t(4)); }); });
(void)({ const Value t133894 = P15_60010; ({ const Value t133895[] = {TX(10429), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t133894, NM(135), SITE(82261), t133895, uint32_t(4)); }); });
(void)({ const Value t133896 = P15_60010; ({ const Value t133897[] = {TX(10430), Value(0.35), TX(123), Value(0.5)}; invoke(t133896, NM(128), SITE(82262), t133897, uint32_t(4)); }); });
(void)({ const Value t133898 = P15_60010; ({ const Value t133899[] = {TX(10431), Value(0.55), TX(123), Value(0.75)}; invoke(t133898, NM(117), SITE(82263), t133899, uint32_t(4)); }); });
(void)({ const Value t133900 = P15_60010; ({ const Value t133901[] = {TX(10432), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133900, NM(127), SITE(82264), t133901, uint32_t(4)); }); });
(void)({ const Value t133902 = P15_60010; ({ const Value t133903[] = {TX(10433), TX(70)}; invoke(t133902, NM(129), SITE(82265), t133903, uint32_t(2)); }); });
(void)({ const Value t133904 = P15_60010; ({ const Value t133905[] = {TX(10434), Value(0.5), TX(281), Value(0.9)}; invoke(t133904, NM(128), SITE(82266), t133905, uint32_t(4)); }); });
for (Walk t133906(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t133906.next();) { Value y_60022 = t133906.now();
(void)({ const Value t133907 = P15_60010; ({ const Value t133908[] = {glue({TX(10435), y_60022, TX(10436), add(y_60022, Value(0.3)), TX(10436), add(y_60022, Value(2.2)), TX(10437), add(y_60022, Value(1.8)), TX(91)}), TX(70), Value(0.85)}; invoke(t133907, NM(129), SITE(82267), t133908, uint32_t(3)); }); });
}
(void)({ const Value t133909 = P15_60010; ({ const Value t133910[] = {({ const Value t133911[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t133911, uint32_t(5)); }), TX(70)}; invoke(t133909, NM(116), SITE(82268), t133910, uint32_t(2)); }); });
(void)({ const Value t133912 = P15_60010; ({ const Value t133913[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t133912, NM(136), SITE(82269), t133913, uint32_t(4)); }); });
(void)({ const Value t133914 = P15_60010; ({ const Value t133915[] = {({ const Value t133916[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_805, undefined, t133916, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t133914, NM(129), SITE(82270), t133915, uint32_t(2)); }); });
return undefined;
}
// rear 32712
Value w9046(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60107 = c[0]; 
Value D11_60108 = ({ const Value t134442[] = {G.B42_885}; call(G.sym_803, undefined, t134442, uint32_t(1)); });
(void)({ const Value t134443 = P15_60107; ({ const Value t134444[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t134443, NM(150), SITE(82473), t134444, uint32_t(3)); }); });
(void)({ const Value t134445[] = {P15_60107, Value(122.0), Value(13.0), Value(34.0)}; call(G.under2_809, undefined, t134445, uint32_t(4)); });
(void)({ const Value t134446 = P15_60107; ({ const Value t134447[] = {D11_60108}; invoke(t134446, NM(116), SITE(82474), t134447, uint32_t(1)); }); });
(void)({ const Value t134448[] = {P15_60107, D11_60108, Value(91.0), Value(21.0), Value(113.6)}; call(G.round6_807, undefined, t134448, uint32_t(5)); });
(void)({ const Value t134449[] = {P15_60107, D11_60108, Value(76.0), Value(84.0), Value(90.0), TX(113), Value(0.4)}; call(G.band3_808, undefined, t134449, uint32_t(7)); });
if (!truthy(get(get(P15_60107, NM(171), SITE(82475)), NM(1189), SITE(82476)))) {
(void)({ const Value t134450 = P15_60107; ({ const Value t134451[] = {TX(10529), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t134450, NM(129), SITE(82477), t134451, uint32_t(2)); }); });
}
(void)({ const Value t134452 = P15_60107; ({ const Value t134453[] = {TX(10530), Value(0.5), TX(123), Value(0.5)}; invoke(t134452, NM(128), SITE(82478), t134453, uint32_t(4)); }); });
Value V5_60109 = TX(10531);
(void)({ const Value t134454 = P15_60107; ({ const Value t134455[] = {V5_60109, TX(70)}; invoke(t134454, NM(129), SITE(82479), t134455, uint32_t(2)); }); });
(void)({ const Value t134456 = P15_60107; ({ const Value t134457[] = {V5_60109, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t134456, NM(135), SITE(82480), t134457, uint32_t(4)); }); });
(void)({ const Value t134458 = P15_60107; ({ const Value t134459[] = {V5_60109, Value(0.7), TX(70), Value(0.95)}; invoke(t134458, NM(128), SITE(82481), t134459, uint32_t(4)); }); });
{ double y_60114 = 91.0;
for (; (y_60114 < 107.0); (void)(y_60114 = (y_60114 + 2.6))) {
(void)({ const Value t134461 = P15_60107; ({ const Value t134462[] = {glue({TX(89), Value((20.8 - ((y_60114 - 89.0) * 0.19))), TX(1), Value(y_60114), TX(69), Value((53.0 - ((y_60114 - 90.0) * 0.62))), TX(1), Value((y_60114 + 0.3))}), Value(0.2), TX(70), Value(0.5)}; invoke(t134461, NM(128), SITE(82482), t134462, uint32_t(4)); }); });
} }
Value K2_60110 = TX(10532);
(void)({ const Value t134463 = P15_60107; ({ const Value t134464[] = {K2_60110}; invoke(t134463, NM(116), SITE(82483), t134464, uint32_t(1)); }); });
(void)({ const Value t134465 = P15_60107; ({ const Value t134466[] = {K2_60110, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134465, NM(127), SITE(82484), t134466, uint32_t(4)); }); });
(void)({ const Value t134467 = P15_60107; ({ const Value t134468[] = {TX(10533), Value(0.4), TX(123), Value(0.6)}; invoke(t134467, NM(117), SITE(82485), t134468, uint32_t(4)); }); });
for (Walk t134469(listed({Value(90.4), Value(95.2), Value(100.0), Value(104.8)})); t134469.next();) { Value y_60115 = t134469.now();
{
double e_60116 = (20.0 - ((num(y_60115) - 88.6) * 0.18));
(void)({ const Value t134470 = P15_60107; ({ const Value t134471[] = {glue({TX(89), Value((e_60116 - 3.4)), TX(1), y_60115, TX(69), Value((e_60116 - 0.5)), TX(1), add(y_60115, Value(0.5)), TX(69), Value((e_60116 - 1.1)), TX(1), add(y_60115, Value(3.6)), TX(69), Value((e_60116 - 3.8)), TX(1), add(y_60115, Value(3.0)), TX(91)}), TX(70), Value(0.94)}; invoke(t134470, NM(129), SITE(82486), t134471, uint32_t(3)); }); });
}
}
Value J4_60111 = TX(10534);
(void)({ const Value t134472 = P15_60107; ({ const Value t134473[] = {J4_60111, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t134472, NM(116), SITE(82487), t134473, uint32_t(2)); }); });
{ double x_60117 = (-23.0);
for (; (x_60117 < 24.0); (void)(x_60117 = (x_60117 + 1.8))) {
(void)({ const Value t134475 = P15_60107; ({ const Value t134476[] = {glue({TX(89), Value(x_60117), TX(10535), Value((x_60117 * 1.03)), TX(10536)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t134475, NM(117), SITE(82488), t134476, uint32_t(4)); }); });
} }
(void)({ const Value t134477 = P15_60107; ({ const Value t134478[] = {J4_60111, Value(0.4), TX(123), Value(0.7)}; invoke(t134477, NM(117), SITE(82489), t134478, uint32_t(4)); }); });
for (Walk t134479(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t134479.next();) { const Value t134480 = listOf(t134479.now()); Value a2_60118 = element(t134480, 0.0); Value b_60119 = element(t134480, 1.0);
(void)({ const Value t134481 = P15_60107; ({ const Value t134482[] = {glue({TX(89), a2_60118, TX(10537), b_60119, TX(10538), Value((num(b_60119) - 1.0)), TX(10539), add(a2_60118, Value(1.0)), TX(10540)}), TX(70), Value(0.85)}; invoke(t134481, NM(129), SITE(82490), t134482, uint32_t(3)); }); });
}
(void)({ const Value t134483 = P15_60107; ({ const Value t134484[] = {TX(10541), Value(0.55), TX(123), Value(0.7)}; invoke(t134483, NM(117), SITE(82491), t134484, uint32_t(4)); }); });
Value G23_60112 = ({ const Value t134485[] = {TX(10542)}; call(G.sym_803, undefined, t134485, uint32_t(1)); });
(void)({ const Value t134486 = P15_60107; ({ const Value t134487[] = {G23_60112, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t134486, NM(116), SITE(82492), t134487, uint32_t(2)); }); });
(void)({ const Value t134488 = P15_60107; ({ const Value t134489[] = {G23_60112, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t134488, NM(127), SITE(82493), t134489, uint32_t(4)); }); });
{ double y_60120 = 64.0;
for (; (y_60120 < 80.0); (void)(y_60120 = (y_60120 + 1.5))) {
(void)({ const Value t134491 = P15_60107; ({ const Value t134492[] = {glue({TX(10543), Value(y_60120), TX(9889), Value(y_60120)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t134491, NM(117), SITE(82494), t134492, uint32_t(4)); }); });
} }
{ double x_60121 = 6.0;
for (; (x_60121 < 47.0); (void)(x_60121 = (x_60121 + 8.0))) {
(void)({ const Value t134494 = P15_60107; ({ const Value t134495[] = {glue({TX(89), Value(x_60121), TX(10544), Value(x_60121), TX(10545)}), Value(0.4), TX(70), Value(0.8)}; invoke(t134494, NM(128), SITE(82495), t134495, uint32_t(4)); }); });
} }
(void)({ const Value t134496 = P15_60107; ({ const Value t134497[] = {G23_60112, Value(0.5), TX(123), Value(0.8)}; invoke(t134496, NM(117), SITE(82496), t134497, uint32_t(4)); }); });
for (Walk t134498(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(60)}), listed({Value(73.4), listed({Value(168.0), Value(44.0), Value(30.0)}), TX(143)})})); t134498.next();) { const Value t134499 = listOf(t134498.now()); Value x_60122 = element(t134499, 0.0); Value col_60123 = element(t134499, 1.0); Value on14_60124 = element(t134499, 2.0);
{
(void)({ const Value t134500 = P15_60107; ({ const Value t134501[] = {({ const Value t134502[] = {x_60122, Value(71.6), Value(7.9)}; call(G.ell_805, undefined, t134502, uint32_t(3)); }), TX(70)}; invoke(t134500, NM(129), SITE(82497), t134501, uint32_t(2)); }); });
(void)({ const Value t134503 = P15_60107; ({ const Value t134504[] = {on14_60124, ({ const Value t134505[] = {x_60122, Value(71.6), Value(7.3)}; call(G.ell_805, undefined, t134505, uint32_t(3)); }), col_60123}; invoke(t134503, NM(133), SITE(82498), t134504, uint32_t(3)); }); });
if (equal(on14_60124, TX(143))) {
(void)({ const Value t134506 = P15_60107; ({ const Value t134507[] = {TX(60), ({ const Value t134508[] = {x_60122, Value(71.6), Value(3.4)}; call(G.ell_805, undefined, t134508, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t134506, NM(133), SITE(82499), t134507, uint32_t(3)); }); });
}
(void)({ const Value t134509 = P15_60107; ({ const Value t134510[] = {({ const Value t134511[] = {x_60122, Value(71.6), Value(7.3)}; call(G.ell_805, undefined, t134511, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t134509, NM(135), SITE(82500), t134510, uint32_t(4)); }); });
(void)({ const Value t134512 = P15_60107; ({ const Value t134513[] = {({ const Value t134514[] = {x_60122, Value(71.6), Value(7.3)}; call(G.ell_805, undefined, t134514, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t134512, NM(128), SITE(82501), t134513, uint32_t(4)); }); });
(void)({ const Value t134515 = P15_60107; ({ const Value t134516[] = {({ const Value t134517[] = {x_60122, Value(71.6), Value(4.6)}; call(G.ell_805, undefined, t134517, uint32_t(3)); }), Value(0.25), TX(70), Value(0.4)}; invoke(t134515, NM(128), SITE(82502), t134516, uint32_t(4)); }); });
(void)({ const Value t134518 = P15_60107; ({ const Value t134519[] = {({ const Value t134520[] = {Value((num(x_60122) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_805, undefined, t134520, uint32_t(4)); }), TX(92), Value(0.3)}; invoke(t134518, NM(129), SITE(82503), t134519, uint32_t(3)); }); });
}
}
(void)({ const Value t134521 = P15_60107; ({ const Value t134522[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t134521, NM(136), SITE(82504), t134522, uint32_t(4)); }); });
for (Walk t134523(listed({Value(57.6), Value(52.0)})); t134523.next();) { Value y_60125 = t134523.now();
{
for (Walk t134524(listed({listed({Value(4.0), Value(38.0)}), listed({Value(43.0), Value(73.0)})})); t134524.next();) { const Value t134525 = listOf(t134524.now()); Value a2_60126 = element(t134525, 0.0); Value b_60127 = element(t134525, 1.0);
{
(void)({ const Value t134526 = P15_60107; ({ const Value t134527[] = {glue({TX(89), add(a2_60126, Value(1.0)), TX(1), Value((num(y_60125) - 1.5)), TX(69), Value((num(b_60127) - (less(y_60125, Value(55.0), 0) ? 1.6 : 0.6))), TX(1), Value((num(y_60125) - 1.5)), TX(124), add(b_60127, Value(0.6)), TX(1), Value((num(y_60125) - 0.6)), TX(67), add(b_60127, Value(0.6)), TX(1), add(y_60125, Value(0.8)), TX(67), Value((num(b_60127) - 0.4)), TX(1), add(y_60125, Value(1.5)), TX(69), add(a2_60126, Value(1.0)), TX(1), add(y_60125, Value(1.5)), TX(124), Value((num(a2_60126) - 0.4)), TX(1), add(y_60125, Value(0.8)), TX(67), Value((num(a2_60126) - 0.4)), TX(1), Value((num(y_60125) - 0.8)), TX(67), add(a2_60126, Value(1.0)), TX(1), Value((num(y_60125) - 1.5)), TX(91)}), TX(70), Value(0.94)}; invoke(t134526, NM(129), SITE(82505), t134527, uint32_t(3)); }); });
(void)({ const Value t134528 = P15_60107; ({ const Value t134529[] = {glue({TX(89), add(a2_60126, Value(1.0)), TX(1), Value((num(y_60125) - 1.7)), TX(69), Value((num(b_60127) - 1.0)), TX(1), Value((num(y_60125) - 1.7))}), Value(0.35), TX(113), Value(0.7)}; invoke(t134528, NM(128), SITE(82506), t134529, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t134530 = P15_60107; ({ const Value t134531[] = {TX(144), ({ const Value t134532[] = {Value(68.4), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box5_806, undefined, t134532, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t134530, NM(133), SITE(82507), t134531, uint32_t(3)); }); });
(void)({ const Value t134533 = P15_60107; ({ const Value t134534[] = {({ const Value t134535[] = {Value((-68.4)), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box5_806, undefined, t134535, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t134533, NM(116), SITE(82508), t134534, uint32_t(2)); }); });
(void)({ const Value t134536 = P15_60107; ({ const Value t134537[] = {({ const Value t134538[] = {Value(68.4), Value(52.0), Value(5.6), Value(2.0), Value(0.6)}; call(G.box5_806, undefined, t134538, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t134536, NM(129), SITE(82509), t134537, uint32_t(2)); }); });
(void)({ const Value t134539 = P15_60107; ({ const Value t134540[] = {({ const Value t134541[] = {TX(10546)}; call(G.sym_803, undefined, t134541, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t134539, NM(127), SITE(82510), t134540, uint32_t(4)); }); });
Value U2_60113 = ({ const Value t134542[] = {TX(10547)}; call(G.sym_803, undefined, t134542, uint32_t(1)); });
(void)({ const Value t134543 = P15_60107; ({ const Value t134544[] = {U2_60113, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t134543, NM(116), SITE(82511), t134544, uint32_t(2)); }); });
(void)({ const Value t134545 = P15_60107; ({ const Value t134546[] = {U2_60113, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.9)})})}; invoke(t134545, NM(127), SITE(82512), t134546, uint32_t(4)); }); });
(void)({ const Value t134547 = P15_60107; ({ const Value t134548[] = {U2_60113, Value(0.5), TX(123), Value(0.8)}; invoke(t134547, NM(117), SITE(82513), t134548, uint32_t(4)); }); });
for (Walk t134549(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t134549.next();) { Value x_60128 = t134549.now();
(void)({ const Value t134550 = P15_60107; ({ const Value t134551[] = {x_60128, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t134550, NM(153), SITE(82514), t134551, uint32_t(5)); }); });
}
for (Walk t134552(listed({Value(6.0), Value(38.0)})); t134552.next();) { Value x_60129 = t134552.now();
(void)({ const Value t134553 = P15_60107; ({ const Value t134554[] = {glue({TX(89), x_60129, TX(9979), x_60129, TX(10548)}), Value(0.8), TX(70), Value(0.9)}; invoke(t134553, NM(128), SITE(82515), t134554, uint32_t(4)); }); });
}
(void)({ const Value t134555 = P15_60107; ({ const Value t134556[] = {TX(10549), Value(0.4), TX(123), Value(0.28)}; invoke(t134555, NM(128), SITE(82516), t134556, uint32_t(4)); }); });
return undefined;
}
// dash 33644
Value w9082(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60327 = c[0]; 
(void)({ const Value t136141 = P15_60327; ({ const Value t136142[] = {({ const Value t136143[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box4_742, undefined, t136143, uint32_t(5)); }), TX(70)}; invoke(t136141, NM(116), SITE(83101), t136142, uint32_t(2)); }); });
(void)({ const Value t136144 = P15_60327; ({ const Value t136145[] = {({ const Value t136146[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box4_742, undefined, t136146, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136144, NM(127), SITE(83102), t136145, uint32_t(4)); }); });
(void)({ const Value t136147 = P15_60327; ({ const Value t136148[] = {({ const Value t136149[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box4_742, undefined, t136149, uint32_t(4)); }), TX(70)}; invoke(t136147, NM(116), SITE(83103), t136148, uint32_t(2)); }); });
Value d_60328 = ({ const Value t136150[] = {TX(10854)}; call(G.shut_739, undefined, t136150, uint32_t(1)); });
(void)({ const Value t136151 = P15_60327; ({ const Value t136152[] = {d_60328, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t136151, NM(116), SITE(83104), t136152, uint32_t(2)); }); });
(void)({ const Value t136153 = P15_60327; ({ const Value t136154[] = {d_60328, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t136153, NM(127), SITE(83105), t136154, uint32_t(4)); }); });
(void)({ const Value t136155 = P15_60327; ({ const Value t136156[] = {({ const Value t136157[] = {TX(10855)}; call(G.shut_739, undefined, t136157, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t136155, NM(127), SITE(83106), t136156, uint32_t(4)); }); });
(void)({ const Value t136158 = P15_60327; ({ const Value t136159[] = {({ const Value t136160[] = {TX(10856)}; call(G.run2_740, undefined, t136160, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t136158, NM(117), SITE(83107), t136159, uint32_t(4)); }); });
(void)({ const Value t136161 = P15_60327; ({ const Value t136162[] = {({ const Value t136163[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box4_742, undefined, t136163, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t136161, NM(116), SITE(83108), t136162, uint32_t(3)); }); });
(void)({ const Value t136164[] = {P15_60327, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t136164, uint32_t(7)); });
(void)({ const Value t136165[] = {P15_60327, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t136165, uint32_t(7)); });
(void)({ const Value t136166 = P15_60327; ({ const Value t136167[] = {({ const Value t136168[] = {TX(10857)}; call(G.shut_739, undefined, t136168, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t136166, NM(116), SITE(83109), t136167, uint32_t(2)); }); });
(void)({ const Value t136169 = P15_60327; ({ const Value t136170[] = {({ const Value t136171[] = {TX(10858)}; call(G.shut_739, undefined, t136171, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t136169, NM(116), SITE(83110), t136170, uint32_t(2)); }); });
(void)({ const Value t136172 = P15_60327; ({ const Value t136173[] = {({ const Value t136174[] = {TX(10859)}; call(G.run2_740, undefined, t136174, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t136172, NM(117), SITE(83111), t136173, uint32_t(4)); }); });
for (Walk t136175(listed({Value((-33.4)), Value(33.4)})); t136175.next();) { Value x_60329 = t136175.now();
{
Value q2_60330 = ({ const Value t136176[] = {Value((num(x_60329) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box4_742, undefined, t136176, uint32_t(5)); });
(void)({ const Value t136177 = P15_60327; ({ const Value t136178[] = {q2_60330, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t136177, NM(116), SITE(83112), t136178, uint32_t(2)); }); });
(void)({ const Value t136179 = P15_60327; ({ const Value t136180[] = {q2_60330, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t136179, NM(127), SITE(83113), t136180, uint32_t(4)); }); });
(void)({ const Value t136181 = P15_60327; ({ const Value t136182[] = {q2_60330, Value(0.5), TX(70), Value(0.8)}; invoke(t136181, NM(117), SITE(83114), t136182, uint32_t(4)); }); });
(void)({ const Value t136183 = P15_60327; ({ const Value t136184[] = {({ const Value t136185[] = {x_60329, Value((-24.8)), Value(4.7)}; call(G.ov4_741, undefined, t136185, uint32_t(3)); }), TX(70)}; invoke(t136183, NM(116), SITE(83115), t136184, uint32_t(2)); }); });
(void)({ const Value t136186 = P15_60327; ({ const Value t136187[] = {({ const Value t136188[] = {x_60329, Value((-24.8)), Value(4.5)}; call(G.ov4_741, undefined, t136188, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t136186, NM(117), SITE(83116), t136187, uint32_t(4)); }); });
for (Walk t136189(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t136189.next();) { Value k_60331 = t136189.now();
(void)({ const Value t136190 = P15_60327; ({ const Value t136191[] = {glue({TX(89), Value((num(x_60329) - 3.4)), TX(1), Value(((-24.8) + (num(k_60331) * 0.9))), TX(69), add(x_60329, Value(3.4)), TX(1), Value((((-24.8) + (num(k_60331) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t136190, NM(117), SITE(83117), t136191, uint32_t(4)); }); });
}
(void)({ const Value t136192 = P15_60327; ({ const Value t136193[] = {({ const Value t136194[] = {x_60329, Value((-36.2)), Value(5.0)}; call(G.ov4_741, undefined, t136194, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t136192, NM(116), SITE(83118), t136193, uint32_t(2)); }); });
(void)({ const Value t136195 = P15_60327; ({ const Value t136196[] = {({ const Value t136197[] = {x_60329, Value((-36.2)), Value(4.9)}; call(G.ov4_741, undefined, t136197, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t136195, NM(117), SITE(83119), t136196, uint32_t(4)); }); });
(void)({ const Value t136198 = P15_60327; ({ const Value t136199[] = {({ const Value t136200[] = {glue({Value((num(x_60329) - 1.3)), TX(10860), add(x_60329, Value(1.3)), TX(10860), add(x_60329, Value(1.3)), TX(10861), Value((num(x_60329) - 1.3)), TX(10862)})}; call(G.shut_739, undefined, t136200, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t136198, NM(116), SITE(83120), t136199, uint32_t(2)); }); });
(void)({ const Value t136201 = P15_60327; ({ const Value t136202[] = {glue({TX(89), x_60329, TX(10863)}), Value(0.6), TX(92), Value(0.8)}; invoke(t136201, NM(117), SITE(83121), t136202, uint32_t(4)); }); });
}
}
(void)({ const Value t136203 = P15_60327; ({ const Value t136204[] = {({ const Value t136205[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box4_742, undefined, t136205, uint32_t(5)); }), TX(70)}; invoke(t136203, NM(116), SITE(83122), t136204, uint32_t(2)); }); });
(void)({ const Value t136206 = P15_60327; ({ const Value t136207[] = {({ const Value t136208[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t136208, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t136206, NM(116), SITE(83123), t136207, uint32_t(3)); }); });
(void)({ const Value t136209 = P15_60327; ({ const Value t136210[] = {({ const Value t136211[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box4_742, undefined, t136211, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t136209, NM(127), SITE(83124), t136210, uint32_t(4)); }); });
(void)({ const Value t136212[] = {P15_60327, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t136212, uint32_t(7)); });
(void)({ const Value t136213 = P15_60327; ({ const Value t136214[] = {({ const Value t136215[] = {TX(10864)}; call(G.shut_739, undefined, t136215, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t136213, NM(116), SITE(83125), t136214, uint32_t(2)); }); });
(void)({ const Value t136216 = P15_60327; ({ const Value t136217[] = {({ const Value t136218[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t136218, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t136216, NM(116), SITE(83126), t136217, uint32_t(2)); }); });
for (Walk t136219(listed({listed({Value((-38.6)), Value(49.0), TX(152)}), listed({Value((-41.4)), Value(55.0), TX(152)})})); t136219.next();) { const Value t136220 = listOf(t136219.now()); Value y_60332 = element(t136220, 0.0); Value x_60333 = element(t136220, 1.0); Value c2_60334 = element(t136220, 2.0);
{
(void)({ const Value t136221 = P15_60327; ({ const Value t136222[] = {glue({TX(10865), y_60332, TX(10866)}), Value(0.5), (less(y_60332, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t136221, NM(117), SITE(83127), t136222, uint32_t(4)); }); });
(void)({ const Value t136223 = P15_60327; ({ const Value t136224[] = {({ const Value t136225[] = {x_60333, Value((num(y_60332) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box4_742, undefined, t136225, uint32_t(5)); }), c2_60334, Value(0.9)}; invoke(t136223, NM(116), SITE(83128), t136224, uint32_t(3)); }); });
}
}
(void)({ const Value t136226 = P15_60327; ({ const Value t136227[] = {({ const Value t136228[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov4_741, undefined, t136228, uint32_t(3)); }), TX(70)}; invoke(t136226, NM(116), SITE(83129), t136227, uint32_t(2)); }); });
(void)({ const Value t136229 = P15_60327; ({ const Value t136230[] = {({ const Value t136231[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov4_741, undefined, t136231, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t136229, NM(117), SITE(83130), t136230, uint32_t(4)); }); });
(void)({ const Value t136232 = P15_60327; ({ const Value t136233[] = {({ const Value t136234[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box4_742, undefined, t136234, uint32_t(5)); }), TX(70)}; invoke(t136232, NM(116), SITE(83131), t136233, uint32_t(2)); }); });
(void)({ const Value t136235 = P15_60327; ({ const Value t136236[] = {({ const Value t136237[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box4_742, undefined, t136237, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t136235, NM(116), SITE(83132), t136236, uint32_t(2)); }); });
(void)({ const Value t136238 = P15_60327; ({ const Value t136239[] = {({ const Value t136240[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t136240, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t136238, NM(116), SITE(83133), t136239, uint32_t(3)); }); });
for (Walk t136241(listed({Value(46.4), Value(60.4)})); t136241.next();) { Value x_60335 = t136241.now();
(void)({ const Value t136242 = P15_60327; ({ const Value t136243[] = {({ const Value t136244[] = {x_60335, Value((-56.0)), Value(1.2)}; call(G.ov4_741, undefined, t136244, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t136242, NM(116), SITE(83134), t136243, uint32_t(2)); }); });
}
(void)({ const Value t136245 = P15_60327; ({ const Value t136246[] = {({ const Value t136247[] = {TX(10867)}; call(G.shut_739, undefined, t136247, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t136245, NM(127), SITE(83135), t136246, uint32_t(4)); }); });
(void)({ const Value t136248 = P15_60327; ({ const Value t136249[] = {TX(10868), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t136248, NM(117), SITE(83136), t136249, uint32_t(4)); }); });
(void)({ const Value t136250 = P15_60327; ({ const Value t136251[] = {({ const Value t136252[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov4_741, undefined, t136252, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t136250, NM(127), SITE(83137), t136251, uint32_t(4)); }); });
return undefined;
}
// dash 34770
Value w9124(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60602 = c[0]; 
Value tube8_60603 = TX(11249);
(void)({ const Value t138323 = P15_60602; ({ const Value t138324[] = {tube8_60603, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t138323, NM(117), SITE(83858), t138324, uint32_t(4)); }); });
(void)({ const Value t138325 = P15_60602; ({ const Value t138326[] = {TX(11250), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t138325, NM(117), SITE(83859), t138326, uint32_t(4)); }); });
(void)({ const Value t138327 = P15_60602; ({ const Value t138328[] = {TX(11251), Value(1.2), TX(70), Value(0.9)}; invoke(t138327, NM(117), SITE(83860), t138328, uint32_t(4)); }); });
(void)({ const Value t138329 = P15_60602; ({ const Value t138330[] = {TX(11252), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t138329, NM(116), SITE(83861), t138330, uint32_t(2)); }); });
(void)({ const Value t138331 = P15_60602; ({ const Value t138332[] = {TX(11253), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t138331, NM(116), SITE(83862), t138332, uint32_t(2)); }); });
Value A3_60604 = ({ const Value t138333[] = {TX(11254)}; call(G.shut_739, undefined, t138333, uint32_t(1)); });
(void)({ const Value t138334 = P15_60602; ({ const Value t138335[] = {A3_60604, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t138334, NM(116), SITE(83863), t138335, uint32_t(2)); }); });
(void)({ const Value t138336 = P15_60602; ({ const Value t138337[] = {A3_60604, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138336, NM(127), SITE(83864), t138337, uint32_t(4)); }); });
(void)({ const Value t138338 = P15_60602; ({ const Value t138339[] = {({ const Value t138340[] = {TX(11255)}; call(G.run2_740, undefined, t138340, uint32_t(1)); }), Value(0.4), TX(92), Value(0.3)}; invoke(t138338, NM(117), SITE(83865), t138339, uint32_t(4)); }); });
{ double x_60609 = (-70.0);
for (; (x_60609 < 27.0); (void)(x_60609 = (x_60609 + 5.6))) {
{
(void)({ const Value t138342 = P15_60602; ({ const Value t138343[] = {({ const Value t138344[] = {Value(x_60609), Value((-38.0)), Value(0.5)}; call(G.ov4_741, undefined, t138344, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t138342, NM(116), SITE(83866), t138343, uint32_t(2)); }); });
(void)({ const Value t138345 = P15_60602; ({ const Value t138346[] = {({ const Value t138347[] = {Value((x_60609 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov4_741, undefined, t138347, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t138345, NM(116), SITE(83867), t138346, uint32_t(2)); }); });
}
} }
for (Walk t138348(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t138348.next();) { const Value t138349 = listOf(t138348.now()); Value x_60610 = element(t138349, 0.0); Value y_60611 = element(t138349, 1.0);
(void)({ const Value t138350 = P15_60602; ({ const Value t138351[] = {({ const Value t138352[] = {x_60610, y_60611, Value(0.5)}; call(G.ov4_741, undefined, t138352, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t138350, NM(116), SITE(83868), t138351, uint32_t(2)); }); });
}
(void)({ const Value t138353 = P15_60602; ({ const Value t138354[] = {({ const Value t138355[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov4_741, undefined, t138355, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t138353, NM(116), SITE(83869), t138354, uint32_t(2)); }); });
(void)({ const Value t138356 = P15_60602; ({ const Value t138357[] = {({ const Value t138358[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov4_741, undefined, t138358, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t138356, NM(127), SITE(83870), t138357, uint32_t(4)); }); });
{ double i_60612 = 0.0;
for (; (i_60612 < 6.0); (i_60612 = (i_60612 + 1.0))) {
{
double t_60613 = ((i_60612 * M_PI) / 3.0);
(void)({ const Value t138360 = P15_60602; ({ const Value t138361[] = {({ const Value t138362[] = {Value((30.6 + (std::cos(t_60613) * 2.7))), Value(((-42.8) + (std::sin(t_60613) * 2.7))), Value(0.6)}; call(G.ov4_741, undefined, t138362, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t138360, NM(116), SITE(83871), t138361, uint32_t(2)); }); });
}
} }
(void)({ const Value t138363 = P15_60602; ({ const Value t138364[] = {({ const Value t138365[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov4_741, undefined, t138365, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t138363, NM(116), SITE(83872), t138364, uint32_t(2)); }); });
Value H7_60605 = ({ const Value t138366[] = {TX(11256)}; call(G.shut_739, undefined, t138366, uint32_t(1)); });
(void)({ const Value t138367 = P15_60602; ({ const Value t138368[] = {H7_60605, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t138367, NM(116), SITE(83873), t138368, uint32_t(2)); }); });
(void)({ const Value t138369 = P15_60602; ({ const Value t138370[] = {H7_60605, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t138369, NM(127), SITE(83874), t138370, uint32_t(4)); }); });
(void)({ const Value t138371 = P15_60602; ({ const Value t138372[] = {({ const Value t138373[] = {TX(11257)}; call(G.run2_740, undefined, t138373, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t138371, NM(117), SITE(83875), t138372, uint32_t(4)); }); });
Value X_60606 = ({ const Value t138374[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box4_742, undefined, t138374, uint32_t(5)); });
(void)({ const Value t138375 = P15_60602; ({ const Value t138376[] = {X_60606, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t138375, NM(116), SITE(83876), t138376, uint32_t(2)); }); });
(void)({ const Value t138377 = P15_60602; ({ const Value t138378[] = {X_60606, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t138377, NM(117), SITE(83877), t138378, uint32_t(4)); }); });
(void)({ const Value t138379 = P15_60602; ({ const Value t138380[] = {({ const Value t138381[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov4_741, undefined, t138381, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138379, NM(116), SITE(83878), t138380, uint32_t(2)); }); });
(void)({ const Value t138382 = P15_60602; ({ const Value t138383[] = {({ const Value t138384[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov4_741, undefined, t138384, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t138382, NM(116), SITE(83879), t138383, uint32_t(2)); }); });
Value R6_60607 = ({ const Value t138385[] = {TX(11258)}; call(G.shut_739, undefined, t138385, uint32_t(1)); });
(void)({ const Value t138386 = P15_60602; ({ const Value t138387[] = {R6_60607, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t138386, NM(116), SITE(83880), t138387, uint32_t(2)); }); });
(void)({ const Value t138388 = P15_60602; ({ const Value t138389[] = {R6_60607, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t138388, NM(127), SITE(83881), t138389, uint32_t(4)); }); });
(void)({ const Value t138390[] = {P15_60602, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138390, uint32_t(5)); });
(void)({ const Value t138391[] = {P15_60602, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138391, uint32_t(5)); });
(void)({ const Value t138392[] = {P15_60602, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_911, undefined, t138392, uint32_t(5)); });
(void)({ const Value t138393[] = {P15_60602, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138393, uint32_t(5)); });
(void)({ const Value t138394[] = {P15_60602, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_911, undefined, t138394, uint32_t(5)); });
for (Walk t138395(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t138395.next();) { Value x_60614 = t138395.now();
(void)({ const Value t138396[] = {P15_60602, x_60614, Value((-33.4))}; call(G.flick_912, undefined, t138396, uint32_t(3)); });
}
for (Walk t138397(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t138397.next();) { const Value t138398 = listOf(t138397.now()); Value x_60615 = element(t138398, 0.0); Value y_60616 = element(t138398, 1.0); Value w_60617 = element(t138398, 2.0);
{
(void)({ const Value t138399 = P15_60602; ({ const Value t138400[] = {({ const Value t138401[] = {Value((num(x_60615) - (num(w_60617) / 2.0))), Value((num(y_60616) - 0.55)), w_60617, Value(1.1), Value(0.2)}; call(G.box4_742, undefined, t138401, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t138399, NM(116), SITE(83882), t138400, uint32_t(3)); }); });
(void)({ const Value t138402 = P15_60602; ({ const Value t138403[] = {glue({TX(89), Value(((num(x_60615) - (num(w_60617) / 2.0)) + 0.7)), TX(1), y_60616, TX(7340), Value((num(add(x_60615, Value((num(w_60617) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t138402, NM(117), SITE(83883), t138403, uint32_t(4)); }); });
}
}
(void)({ const Value t138404[] = {P15_60602, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_910, undefined, t138404, uint32_t(2)); });
(void)({ const Value t138405 = P15_60602; ({ const Value t138406[] = {({ const Value t138407[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov4_741, undefined, t138407, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138405, NM(116), SITE(83884), t138406, uint32_t(2)); }); });
(void)({ const Value t138408 = P15_60602; ({ const Value t138409[] = {({ const Value t138410[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov4_741, undefined, t138410, uint32_t(3)); }), TX(70)}; invoke(t138408, NM(116), SITE(83885), t138409, uint32_t(2)); }); });
(void)({ const Value t138411 = P15_60602; ({ const Value t138412[] = {({ const Value t138413[] = {TX(11259)}; call(G.shut_739, undefined, t138413, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t138411, NM(116), SITE(83886), t138412, uint32_t(2)); }); });
(void)({ const Value t138414 = P15_60602; ({ const Value t138415[] = {TX(11260), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t138414, NM(117), SITE(83887), t138415, uint32_t(4)); }); });
(void)({ const Value t138416 = P15_60602; ({ const Value t138417[] = {TX(11261), Value(0.5), TX(92), Value(0.35)}; invoke(t138416, NM(117), SITE(83888), t138417, uint32_t(4)); }); });
Value K2_60608 = ({ const Value t138418[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box4_742, undefined, t138418, uint32_t(5)); });
(void)({ const Value t138419 = P15_60602; ({ const Value t138420[] = {K2_60608, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t138419, NM(116), SITE(83889), t138420, uint32_t(2)); }); });
(void)({ const Value t138421 = P15_60602; ({ const Value t138422[] = {K2_60608, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t138421, NM(127), SITE(83890), t138422, uint32_t(4)); }); });
return undefined;
}
// at19 35441
Value f9188(Value l_61004, Value X_61000, Value L5_60999) { 
return add(add(TX(89), ({ const Value t139545 = ({ const Value t139543 = l_61004; ({ const Value t139544[] = {Value(function(w9189, "", 1, {X_61000, L5_60999}, 2))}; invoke(t139543, NM(16), SITE(84165), t139544, uint32_t(1)); }); }); ({ const Value t139546[] = {TX(69)}; invoke(t139545, NM(17), SITE(84166), t139546, uint32_t(1)); }); })), TX(91));
}
// draw 35584
Value w9210(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61114 = c[0]; Value L5_61115 = c[1]; Value X_61116 = c[2]; 
const Value t139763 = listOf(({ const Value t139762[] = {P15_61114, L5_61115, X_61116, made(SHAPE(1479), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap_926, undefined, t139762, uint32_t(4)); })); Value x_61117 = element(t139763, 0.0); Value y_61118 = element(t139763, 1.0);
if (truthy(get(get(P15_61114, NM(171), SITE(84193)), NM(655), SITE(84194)))) {
(void)({ const Value t139764[] = {P15_61114, Value(0.0), Value(0.0), Value(0.0), add(L5_61115, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_924, undefined, t139764, uint32_t(7)); });
} else {
(void)({ const Value t139765 = P15_61114; ({ const Value t139766[] = {glue({TX(11324), ({ const Value t139767[] = {add(y_61118, Value(4.0))}; call(G.N3_922, undefined, t139767, uint32_t(1)); })}), Value(2.4), TX(92), Value(0.22)}; invoke(t139765, NM(117), SITE(84195), t139766, uint32_t(4)); }); });
}
(void)({ const Value t139768[] = {P15_61114, ({ const Value t139769[] = {Value((num(x_61117) * 0.86)), Value(0.0), Value((num(x_61117) * 0.84)), Value((num(y_61118) - 14.0))}; call(G.two3_935, undefined, t139769, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t139768, uint32_t(4)); });
return undefined;
}
// function 35710
Value w9241(const Call& c) { (void)c;   const Value uf_61244 = c.fn->held_()[0];  const Value t139974 = listOf(c[0]); Value u_61252 = element(t139974, 0.0); 
return Value(less(u_61252, uf_61244, 1));
}
// function 35752
Value w9258(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_61320 = c[0]; 
return listed({Value(({ Value t140131 = element(p_61320, 0.0); (num(t140131) * num(get(self, NM(103), SITE(84368)))); })), element(p_61320, 1.0)});
}
// two4 37399
Value w9353(const Call& c) { (void)c;     Value d_61668 = c[0]; Value t142085 = c[1]; if (t142085.undef()) t142085 = d_61668; Value p_61669 = t142085; Value t142086 = c[2]; if (t142086.undef()) t142086 = Value(object()); Value more8_61670 = t142086; 
return ({ Obj* t142087 = object(4); t142087->put(NM(126), Value(2.0)); t142087->put(NM(550), d_61668); t142087->put(NM(124), p_61669); copyInto(t142087, more8_61670); Value{t142087}; });
}
// room 37522
Value w9366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61737 = c[0]; Value w_61738 = c[1]; 
return Value((({ double t142193 = (num(get(self, NM(365), SITE(85393))) / 2.0); (t142193 - ({ double t142192 = ((({ Value t142191 = get(self, NM(365), SITE(85394)); (num(t142191) - num(get(self, NM(790), SITE(85395)))); }) / 2.0) * num(w_61738)); (t142192 / num(get(self, NM(703), SITE(85396)))); })); }) - std::fabs(num(u_61737))));
}
// lineTo 38256
Value w9425(const Call& c) { Globals& G = *now_; (void)c;     Value x_61895 = c[0]; Value y_61896 = c[1]; 
(void)({ const Value t142446[] = {x_61895, y_61896}; call(G.see_1066, undefined, t142446, uint32_t(2)); });
(void)f411(x_61895, y_61896);
return undefined;
}
// function 40095
Value w9569(const Call& c) { (void)c;   const Value b_62538 = c.fn->held_()[0];  Value q2_62548 = c[0]; 
return ({ Value t143454 = get(b_62538, NM(103), SITE(86366)); add(t143454, Value((num(q2_62548) * num(get(b_62538, NM(295), SITE(86367)))))); });
}
// near 40455
Value w9587(const Call& c) { (void)c;     Value K2_62627 = c[0]; 
return ({ const Value t143623 = global(NM(50), SITE(86522)); ({ const Value t143624[] = {Value(function(w9588, "", 1, {K2_62627}, 2)), made(SHAPE(587), {Value(function(w9589, "sun", 1, {K2_62627}, 2))})}; invoke(t143623, NM(55), SITE(86523), t143624, uint32_t(2)); }); });
}
// onion 41104
Value w9649(const Call& c) { Globals& G = *now_; (void)c;     Value P15_63052 = c[0]; Value a2_63053 = c[1]; Value b_63054 = c[2]; Value w_63055 = c[3]; Value q2_63056 = c[4]; 
Value u_63057 = add(a2_63053, Value((num(w_63055) / 2.0))); Value l_63058 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_63059 = (num(w_63055) / 8.0);
(void)({ const Value t144623 = P15_63052; ({ const Value t144624[] = {({ Arr* t144625 = array(2); spread(t144625, ({ const Value t144626 = l_63058; ({ const Value t144627[] = {Value(function(w9650, "", 1, {u_63057, w_63055, b_63054, Value(k_63059)}, 2))}; invoke(t144626, NM(16), SITE(87204), t144627, uint32_t(1)); }); })); spread(t144625, ({ const Value t144630 = ({ const Value t144628 = l_63058; ({ const Value t144629[] = {Value(function(w9651, "", 1, {u_63057, w_63055, b_63054, Value(k_63059)}, 2))}; invoke(t144628, NM(16), SITE(87205), t144629, uint32_t(1)); }); }); invoke(t144630, NM(59), SITE(87206), nullptr, uint32_t(0)); })); Value{t144625}; }), ({ const Value t144631 = P15_63052; ({ const Value t144632[] = {q2_63056}; invoke(t144631, NM(565), SITE(87207), t144632, uint32_t(1)); }); })}; invoke(t144623, NM(562), SITE(87208), t144624, uint32_t(2)); }); });
(void)({ const Value t144633[] = {P15_63052, u_63057, add(b_63054, Value(((7.4 * k_63059) * 1.5))), Value(2.6)}; call(G.cross2_1220, undefined, t144633, uint32_t(4)); });
return undefined;
}
// function 41106
Value w9651(const Call& c) { (void)c;   const Value u_63057 = c.fn->held_()[0]; const Value w_63055 = c.fn->held_()[1]; const Value b_63054 = c.fn->held_()[2]; const double k_63059 = num(c.fn->held_()[3]);  const Value t144635 = listOf(c[0]); Value x_63062 = element(t144635, 0.0); Value y_63063 = element(t144635, 1.0); 
return listed({add(u_63057, Value((num(x_63062) * num(w_63055)))), add(b_63054, Value(((num(y_63063) * k_63059) * 1.5)))});
}
// lit3 41470
Value w9681(const Call& c) { (void)c;     Value K2_63206 = c[0]; Value T6_63207 = c[1]; 
const Value t145151 = K2_63206; needObject(t145151); Value c2_63208 = get(t145151, NM(186), SITE(87454)); Value L5_63209 = get(t145151, NM(207), SITE(87455)); Value css12_63210 = get(t145151, NM(555), SITE(87456)); Value mixc18_63211 = get(t145151, NM(556), SITE(87457)); Value v_63212 = ({ const Value t145152 = L5_63209; ({ const Value t145153[] = {Value(0.18)}; invoke(t145152, NM(577), SITE(87458), t145153, uint32_t(1)); }); }); Value base11_63213 = get(T6_63207, NM(559), SITE(87459));
if (less(v_63212, Value(0.02), 0)) {
return T6_63207;
}
Value made5_63214 = construct(global(NM(679), SITE(87460)), nullptr, uint32_t(0)); Value mat5_63215 = Value(function(w9682, "mat5", 2, {base11_63213, made5_63214, mixc18_63211, K2_63206, T6_63207, L5_63209, css12_63210, v_63212, c2_63208}, 2));
(void)({ const Value t145154 = get(base11_63213, NM(575), SITE(87461)); set(mat5_63215, NM(575), t145154, SITE(87462)); t145154; });
return ({ Obj* t145155 = object(2); copyInto(t145155, T6_63207); t145155->put(NM(559), mat5_63215); Value{t145155}; });
}
// warm16 42199
Value f9778(Value q3_63614, Value K2_63594, Value P15_63602, Value L5_63599) { 
return ({ const Value t146140 = K2_63594; ({ const Value t146141[] = {({ const Value t146142[] = {q3_63614}; call(P15_63602, undefined, t146142, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.5 * num(get(L5_63599, NM(65), SITE(88137)))))}; invoke(t146140, NM(556), SITE(88138), t146141, uint32_t(3)); }); });
}
// function 42346
Value w9801(const Call& c) { (void)c;   const Value c2_63728 = c.fn->held_()[0]; const double q2_63738 = num(c.fn->held_()[1]);  Value p_63740 = c[0]; Value n3_63741 = c[1]; 
return ({ const Value t146478 = c2_63728; const Value t146479 = element(t146478, (truthy(n3_63741) ? TX(257) : TX(258))); ({ const Value t146480[] = {element(p_63740, 0.0), element(p_63740, q2_63738)}; call(t146479, t146478, t146480, uint32_t(2)); }); });
}
// function 42412
Value w9810(const Call& c) { (void)c;   const Value ridge9_63779 = c.fn->held_()[0];  Value y_63785 = c[0]; 
return Value(less(y_63785, ridge9_63779, 0));
}
// function 45849
Value w10042(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65450 = c[0]; Value i_65451 = c[1]; Value T6_65452 = c[2]; 
Value g_65453 = ({ const Value t151749 = K2_65450; ({ const Value t151750[] = {Value(0.3), get(T6_65452, NM(302), SITE(91851))}; invoke(t151749, NM(34), SITE(91852), t151750, uint32_t(2)); }); }); Value P15_65454 = f477(K2_65450, T6_65452, made(SHAPE(965), {g_65453})); double n3_65455 = 22.0;
for (Walk t151751(listed({Value(1.0), Value(0.0)})); t151751.next();) { Value back6_65456 = t151751.now();
{ double e_65457 = 0.0;
for (; (e_65457 < n3_65455); (e_65457 = (e_65457 + 1.0))) {
{
double a2_65458 = ({ double t151755 = ((e_65457 - (n3_65455 / 2.0)) * 25.0); (t151755 + (12.0 * num(({ const Value t151753 = T6_65452; ({ const Value t151754[] = {add(Value(1.0), back6_65456), Value(e_65457)}; invoke(t151753, NM(61), SITE(91853), t151754, uint32_t(2)); }); })))); }); double mid6_65459 = std::exp((-Jpow(((e_65457 - (n3_65455 * 0.45)) / 5.0), 2.0))); double h4_65460 = (truthy(back6_65456) ? ({ double t151760 = (26.0 + ((58.0 * mid6_65459) * num(({ const Value t151756 = T6_65452; ({ const Value t151757[] = {Value(3.0), Value(e_65457)}; invoke(t151756, NM(61), SITE(91854), t151757, uint32_t(2)); }); })))); (t151760 + (8.0 * num(({ const Value t151758 = T6_65452; ({ const Value t151759[] = {Value(4.0), Value(e_65457)}; invoke(t151758, NM(61), SITE(91855), t151759, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t151761 = T6_65452; ({ const Value t151762[] = {Value(5.0), Value(e_65457)}; invoke(t151761, NM(61), SITE(91856), t151762, uint32_t(2)); }); }))))); double w_65461 = (13.0 + (11.0 * num(({ const Value t151763 = T6_65452; ({ const Value t151764[] = {add(Value(6.0), back6_65456), Value(e_65457)}; invoke(t151763, NM(61), SITE(91857), t151764, uint32_t(2)); }); })))); Value q2_65462 = ({ Value t151767 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t151767, double(i32((num(({ const Value t151765 = T6_65452; ({ const Value t151766[] = {add(Value(8.0), back6_65456), Value(e_65457)}; invoke(t151765, NM(61), SITE(91858), t151766, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t151768 = T6_65452; ({ const Value t151769[] = {add(Value(10.0), back6_65456), Value(e_65457)}; invoke(t151768, NM(61), SITE(91859), t151769, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t151770 = P15_65454; ({ const Value t151771[] = {Value(a2_65458), Value((-4.0)), Value(w_65461), Value((h4_65460 + 4.0)), q2_65462}; invoke(t151770, NM(476), SITE(91860), t151771, uint32_t(5)); }); });
if ((!truthy(back6_65456) && less(({ const Value t151772 = T6_65452; ({ const Value t151773[] = {Value(12.0), Value(e_65457)}; invoke(t151772, NM(61), SITE(91861), t151773, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t151774 = P15_65454; ({ const Value t151775[] = {listed({listed({Value((a2_65458 - 0.5)), Value((h4_65460 - 0.2))}), listed({Value((a2_65458 + 3.0)), Value((h4_65460 + 5.0))}), listed({Value(((a2_65458 + w_65461) - 3.0)), Value((h4_65460 + 5.0))}), listed({Value(((a2_65458 + w_65461) + 0.5)), Value((h4_65460 - 0.2))})}), ({ const Value t151776 = P15_65454; ({ const Value t151777[] = {G.TILE_1161}; invoke(t151776, NM(565), SITE(91862), t151777, uint32_t(1)); }); })}; invoke(t151774, NM(562), SITE(91863), t151775, uint32_t(2)); }); });
} else {
(void)({ const Value t151778 = P15_65454; ({ const Value t151779[] = {Value((a2_65458 + (w_65461 * 0.3))), Value(h4_65460), Value((w_65461 * 0.3)), Value(2.6), q2_65462, Value(false)}; invoke(t151778, NM(476), SITE(91864), t151779, uint32_t(6)); }); });
}
(void)({ const Value t151780 = P15_65454; ({ const Value t151781[] = {Value((a2_65458 + 1.6)), Value(2.0), Value(std::floor(((w_65461 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_65460 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t151783 = ({ Value t151782 = get(i_65451, NM(492), SITE(91865)); add(t151782, Value(e_65457)); }); add(t151783, Value((num(back6_65456) * 40.0))); }), made(SHAPE(1528), {Value(0.94)})}; invoke(t151780, NM(569), SITE(91866), t151781, uint32_t(10)); }); });
if (truthy(({ const Value t151784 = back6_65456; !truthy(t151784) ? t151784 : Value((h4_65460 > 58.0)); }))) {
(void)({ const Value t151785 = P15_65454; ({ const Value t151786[] = {Value((a2_65458 + (w_65461 / 2.0))), Value((h4_65460 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t151785, NM(133), SITE(91867), t151786, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t151787 = P15_65454; ({ const Value t151788[] = {Value((-58.0)), Value(function(w10043, "", 0, {K2_65450, T6_65452, g_65453, i_65451}, 2))}; invoke(t151787, NM(224), SITE(91868), t151788, uint32_t(2)); }); });
return undefined;
}
// function 46741
Value w10124(const Call& c) { (void)c;     Value R6_65916 = c[0]; 
return Value((truthy(get(R6_65916, NM(648), SITE(92441))) ? 1.0 : 0.0));
}
// species 46789
Value w10142(const Call& c) { (void)c;     Value r4_65961 = c[0]; 
return (less(r4_65961, Value(0.75), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// signpost 47560
Value w10188(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66176 = c[0]; Value q2_66177 = c[1]; Value T6_66178 = c[2]; 
Value P15_66179 = f477(K2_66176, T6_66178, undefined);
(void)({ const Value t153290 = P15_66179; ({ const Value t153291[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t153290, NM(210), SITE(92818), t153291, uint32_t(3)); }); });
for (Walk t153292(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t153292.next();) { const Value t153293 = listOf(t153292.now()); Value b_66180 = element(t153293, 0.0); Value d_66181 = element(t153293, 1.0);
(void)({ const Value t153294 = P15_66179; ({ const Value t153295[] = {(less(d_66181, Value(0.0), 1) ? listed({listed({Value(0.1), b_66180}), listed({Value(1.4), b_66180}), listed({Value(1.7), add(b_66180, Value(0.16))}), listed({Value(1.4), add(b_66180, Value(0.32))}), listed({Value(0.1), add(b_66180, Value(0.32))})}) : listed({listed({Value((-0.1)), b_66180}), listed({Value((-1.4)), b_66180}), listed({Value((-1.7)), add(b_66180, Value(0.16))}), listed({Value((-1.4)), add(b_66180, Value(0.32))}), listed({Value((-0.1)), add(b_66180, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t153294, NM(562), SITE(92819), t153295, uint32_t(2)); }); });
}
if (truthy(({ const Value t153296[] = {K2_66176}; call(G.out_1443, undefined, t153296, uint32_t(1)); }))) {
{
(void)({ const Value t153297[] = {K2_66176, q2_66177, Value(1.9), made(SHAPE(1590), {TX(511), Value((-1.0)), Value(2.0), TX(11764), TX(838)})}; call(G.one5_1445, undefined, t153297, uint32_t(4)); });
(void)({ const Value t153298[] = {K2_66176, q2_66177, Value(2.8), made(SHAPE(1591), {TX(1070), Value((-1.0)), TX(500), TX(11721)}), Value(1.0)}; call(G.one5_1445, undefined, t153298, uint32_t(5)); });
}
}
return undefined;
}
// share 49435
Value w10281(const Call& c) { (void)c;     Value o_66623 = c[0]; 
return Value((equal(get(o_66623, NM(152), SITE(93413)), TX(2164)) ? 0.55 : 1.0));
}
// word 52257
Value w10495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_67438 = get(self, NM(790), SITE(95417));
return (((({ Value t156391 = get(T6_67438, NM(502), SITE(95418)); (num(t156391) - num(get(self, NM(1503), SITE(95419)))); }) < 1.6) && ({ Value t156392 = get(T6_67438, NM(502), SITE(95420)); less(t156392, get(self, NM(1503), SITE(95421)), 3); })) ? listed({TX(11829), TX(5298)}) : null);
}
// function 53555
Value w10602(const Call& c) { (void)c;   const Value s2_68115 = c.fn->held_()[0]; const Value me_68120 = c.fn->held_()[1];  Value o_68153 = c[0]; 
return Value(((((less(get(o_68153, NM(370), SITE(97321)), Value(0.0), 1) && !truthy(get(o_68153, NM(780), SITE(97322)))) && less(get(o_68153, NM(103), SITE(97323)), s2_68115, 1)) && ({ Value t158293 = get(o_68153, NM(103), SITE(97324)); less(t158293, add(s2_68115, Value(260.0)), 0); })) && (std::fabs((num(get(o_68153, NM(81), SITE(97325))) - num(me_68120))) < 0.58)));
}
// pace 54263
Value w10658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68428 = c[0]; 
return (truthy(get(p_68428, NM(487), SITE(98260))) ? get(get(get(self, NM(790), SITE(98248)), NM(1114), SITE(98249)), NM(487), SITE(98250)) : ({ const Value t159176 = ({ const Value t159175 = ({ const bool t159173 = !equal(get(p_68428, NM(695), SITE(98251)), TX(621)); !t159173 ? Value(t159173) : get(({ Value t159172 = get(get(get(self, NM(4), SITE(98252)), NM(104), SITE(98253)), NM(675), SITE(98254)); element(t159172, get(p_68428, NM(650), SITE(98255))); }), NM(746), SITE(98256)); }); truthy(t159175) ? t159175 : ({ Value t159174 = get(get(self, NM(790), SITE(98257)), NM(1114), SITE(98258)); element(t159174, get(p_68428, NM(695), SITE(98259))); }); }); truthy(t159176) ? t159176 : Value(25.0); }));
}
// function 55945
Value w10742(const Call& c) { (void)c;   const Value tint4_69019 = c.fn->held_()[0];  Value v_69020 = c[0]; Value n3_69021 = c[1]; 
return Value(((num(v_69020) * num(element(tint4_69019, n3_69021))) / 255.0));
}
// decks 56016
Value w10746(const Call& c) { Globals& G = *now_; (void)c;     Value L5_69027 = c[0]; 
Value d_69028 = ({ const Value t161255 = G.DECKS_1806; ({ const Value t161256[] = {L5_69027}; invoke(t161255, NM(75), SITE(100819), t161256, uint32_t(1)); }); });
if (({ Value t161257 = d_69028; equal(t161257, ({ 0.0; undefined; })); })) {
(void)({ const Value t161258 = G.DECKS_1806; ({ const Value t161259[] = {L5_69027, (d_69028 = ({ const Value t161263 = ({ const Value t161260 = global(NM(50), SITE(100820)); ({ const Value t161261[] = {({ const Value t161262 = get(L5_69027, NM(675), SITE(100821)); truthy(t161262) ? t161262 : Value(object()); })}; invoke(t161260, NM(1415), SITE(100822), t161261, uint32_t(1)); }); }); ({ const Value t161264[] = {Value(function(w10747, "", 1, {}, 2))}; invoke(t161263, NM(73), SITE(100823), t161264, uint32_t(1)); }); }))}; invoke(t161258, NM(76), SITE(100824), t161259, uint32_t(2)); }); });
}
return d_69028;
}
// on14 56280
Value f10814(Value a2_69279, Value b_69280, Value free4_69180, Value N8_69173) { 
Value k_69281 = ({ const Value t161754[] = {a2_69279, b_69280}; call(free4_69180, undefined, t161754, uint32_t(2)); });
return (truthy(({ const Value t161757 = ({ const Value t161756 = ({ const Value t161755 = k_69281; !truthy(t161755) ? t161755 : Value(less(get(k_69281, NM(1720), SITE(101117)), Value(0.0), 1)); }); !truthy(t161756) ? t161756 : Value(!equal(get(k_69281, NM(83), SITE(101118)), TX(42))); }); !truthy(t161757) ? t161757 : Value(!truthy(f10802(a2_69279, b_69280, 9.0, N8_69173))); })) ? k_69281 : null);
}
Value w10814(const Call& c) { (void)c; const Value free4_69180 = c.fn->held_()[0]; const Value N8_69173 = c.fn->held_()[1]; return Value(f10814(c[0], c[1], free4_69180, N8_69173)); }
// function 56363
Value w10827(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double S03_69172 = num(c.fn->held_()[0]); const Value on14_69198 = c.fn->held_()[1]; const Value free4_69180 = c.fn->held_()[2]; const Value N8_69173 = c.fn->held_()[3]; const Value near14_69181 = c.fn->held_()[4]; const Value far8_69182 = c.fn->held_()[5]; const Value pit3_69187 = c.fn->held_()[6];  Value h4_69360 = c[0]; 
double X_69361 = (S03_69172 + ({ Value t161933 = ({ const Value t161932[] = {Value(0.0)}; call(h4_69360, undefined, t161932, uint32_t(1)); }); (num(t161933) * G.CELL6_1813); })); double l_69362 = (2.5 + (9.0 * Jpow(num(({ const Value t161934[] = {Value(1.0)}; call(h4_69360, undefined, t161934, uint32_t(1)); })), 1.5))); double side8_69363 = (less(({ const Value t161935[] = {Value(2.0)}; call(h4_69360, undefined, t161935, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_69364 = (0.24 + (0.42 * num(({ const Value t161936[] = {Value(3.0)}; call(h4_69360, undefined, t161936, uint32_t(1)); }))));
if (truthy(({ const Value t161939 = f10814(Value(X_69361), Value((X_69361 + l_69362)), free4_69180, N8_69173); !truthy(t161939) ? t161939 : Value(!truthy(({ const Value t161937 = self; ({ const Value t161938[] = {Value(X_69361), Value((X_69361 + l_69362)), Value(side8_69363)}; invoke(t161937, NM(474), SITE(101146), t161938, uint32_t(3)); }); }))); }))) {
(void)f10812(0.0, X_69361, l_69362, d_69364, side8_69363, h4_69360, made(SHAPE(1690), {Value(0.07), Value(1.0)}), near14_69181, far8_69182, pit3_69187);
}
return undefined;
}
// fiddle 56693
Value w10922(const Call& c) { Globals& G = *now_; (void)c;     Value t_69678 = c[0]; 
return made(SHAPE(1715), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t162447[] = {Value((num(t_69678) * 8.0))}; call(G.sin3_1842, undefined, t162447, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t162448[] = {Value((num(t_69678) * 8.0))}; call(G.sin3_1842, undefined, t162448, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t162449[] = {Value((num(t_69678) * 4.0))}; call(G.sin3_1842, undefined, t162449, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t162450[] = {Value(0.0), ({ const Value t162451[] = {Value((num(t_69678) * 8.0))}; call(G.sin3_1842, undefined, t162451, uint32_t(1)); })}; call(G.max3_1845, undefined, t162450, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// toss 56746
Value w10963(const Call& c) { Globals& G = *now_; (void)c;     Value t_69717 = c[0]; 
Value u_69718 = ({ const Value t162510[] = {t_69717, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_1853, undefined, t162510, uint32_t(4)); });
return made(SHAPE(714), {({ const Value t162511[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_69718}; call(G.mid2_1854, undefined, t162511, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_69718))))});
}
// slap 56770
Value w10975(const Call& c) { Globals& G = *now_; (void)c;     Value t_69734 = c[0]; 
Value u_69735 = ({ const Value t162537[] = {t_69734, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_1853, undefined, t162537, uint32_t(4)); });
return made(SHAPE(1699), {({ const Value t162538[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_69735}; call(G.mid2_1854, undefined, t162538, uint32_t(3)); }), ({ const Value t162539[] = {G.E_1856, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_69735)))}; call(G.mid2_1854, undefined, t162539, uint32_t(3)); }), Value((0.1 * num(u_69735)))});
}
// still5 57765
Value w11009(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69803 = c[0]; Value key7_69804 = c[1]; Value box11_69805 = c[2]; Value paint4_69806 = c[3]; 
if ((!G.DOM3_1874 || !truthy(get(c2_69803, NM(548), SITE(101313))))) {
return ({ const Value t162653[] = {c2_69803}; call(paint4_69806, undefined, t162653, uint32_t(1)); });
}
Value q2_69807 = ({ const Value t162654 = c2_69803; invoke(t162654, NM(548), SITE(101314), nullptr, uint32_t(0)); });
if (!truthy(q2_69807)) {
return ({ const Value t162655[] = {c2_69803}; call(paint4_69806, undefined, t162655, uint32_t(1)); });
}
Value s2_69808 = ({ const Value t162656[] = {get(q2_69807, NM(186), SITE(101315)), get(q2_69807, NM(550), SITE(101316))}; call(G.hypot3_1871, undefined, t162656, uint32_t(2)); });
if (!less(s2_69808, Value(0.0), 1)) {
return ({ const Value t162657[] = {c2_69803}; call(paint4_69806, undefined, t162657, uint32_t(1)); });
}
double z_69809 = Jpow(1.09, std::ceil((std::log((num(s2_69808) * 1.08)) / std::log(1.09)))); double w_69810 = std::ceil((({ Value t162658 = element(box11_69805, 2.0); (num(t162658) - num(element(box11_69805, 0.0))); }) * z_69809)); double h4_69811 = std::ceil((({ Value t162659 = element(box11_69805, 3.0); (num(t162659) - num(element(box11_69805, 1.0))); }) * z_69809));
if (((((w_69810 * h4_69811) > 900000.0) || (w_69810 < 8.0)) || (h4_69811 < 8.0))) {
return ({ const Value t162660[] = {c2_69803}; call(paint4_69806, undefined, t162660, uint32_t(1)); });
}
(void)(key7_69804 = ({ Value t162661 = key7_69804; add(t162661, add(TX(254), Value(w_69810))); }));
Value p_69812 = ({ const Value t162662 = G.KEPT3_1881; ({ const Value t162663[] = {key7_69804}; invoke(t162662, NM(75), SITE(101317), t162663, uint32_t(1)); }); });
if (!truthy(p_69812)) {
{
Value n3_69813 = add(({ const Value t162666 = ({ const Value t162664 = G.ASKED_1882; ({ const Value t162665[] = {key7_69804}; invoke(t162664, NM(75), SITE(101318), t162665, uint32_t(1)); }); }); truthy(t162666) ? t162666 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_1882, NM(111), SITE(101319)), Value(400.0), 1)) {
(void)({ const Value t162667 = G.ASKED_1882; invoke(t162667, NM(530), SITE(101320), nullptr, uint32_t(0)); });
}
(void)({ const Value t162668 = G.ASKED_1882; ({ const Value t162669[] = {key7_69804, n3_69813}; invoke(t162668, NM(76), SITE(101321), t162669, uint32_t(2)); }); });
if (less(n3_69813, Value(4.0), 0)) {
return ({ const Value t162670[] = {c2_69803}; call(paint4_69806, undefined, t162670, uint32_t(1)); });
}
(void)({ const Value t162671 = G.ASKED_1882; ({ const Value t162672[] = {key7_69804}; invoke(t162671, NM(115), SITE(101322), t162672, uint32_t(1)); }); });
(void)(p_69812 = ({ const Value t162673 = global(NM(5), SITE(101323)); ({ const Value t162674[] = {TX(19)}; invoke(t162673, NM(41), SITE(101324), t162674, uint32_t(1)); }); }));
(void)({ const double t162675 = w_69810; set(p_69812, NM(29), Value(t162675), SITE(101325)); t162675; });
(void)({ const double t162676 = h4_69811; set(p_69812, NM(42), Value(t162676), SITE(101326)); t162676; });
Value g_69814 = ({ const Value t162677 = p_69812; ({ const Value t162678[] = {TX(20)}; invoke(t162677, NM(43), SITE(101327), t162678, uint32_t(1)); }); });
(void)({ const Value t162679 = g_69814; ({ const Value t162680[] = {Value(z_69809), Value(0.0), Value(0.0), Value((-z_69809)), Value(((-num(element(box11_69805, 0.0))) * z_69809)), Value((num(element(box11_69805, 3.0)) * z_69809))}; invoke(t162679, NM(118), SITE(101328), t162680, uint32_t(6)); }); });
(void)({ const Value t162682 = ({ const Value t162681 = TX(225); set(g_69814, NM(325), t162681, SITE(101329)); t162681; }); set(g_69814, NM(303), t162682, SITE(101330)); t162682; });
(void)({ const Value t162683[] = {g_69814}; call(paint4_69806, undefined, t162683, uint32_t(1)); });
(void)(G.area3_1883 = (G.area3_1883 + (w_69810 * h4_69811)));
for (Walk t162684(G.KEPT3_1881); t162684.next();) { const Value t162685 = listOf(t162684.now()); Value k_69815 = element(t162685, 0.0); Value v_69816 = element(t162685, 1.0);
{
if (((G.area3_1883 < 5000000.0) && less(get(G.KEPT3_1881, NM(111), SITE(101331)), Value(90.0), 0))) {
break;
}
(void)({ const Value t162686 = G.KEPT3_1881; ({ const Value t162687[] = {k_69815}; invoke(t162686, NM(115), SITE(101332), t162687, uint32_t(1)); }); });
(void)(G.area3_1883 = ({ double t162689 = G.area3_1883; (t162689 - ({ Value t162688 = get(v_69816, NM(29), SITE(101333)); (num(t162688) * num(get(v_69816, NM(42), SITE(101334)))); })); }));
}
}
}
} else {
(void)({ const Value t162690 = G.KEPT3_1881; ({ const Value t162691[] = {key7_69804}; invoke(t162690, NM(115), SITE(101335), t162691, uint32_t(1)); }); });
}
(void)({ const Value t162692 = G.KEPT3_1881; ({ const Value t162693[] = {key7_69804, p_69812}; invoke(t162692, NM(76), SITE(101336), t162693, uint32_t(2)); }); });
(void)({ const Value t162694 = c2_69803; invoke(t162694, NM(35), SITE(101337), nullptr, uint32_t(0)); });
(void)({ const Value t162695 = c2_69803; ({ const Value t162696[] = {Value(1.0), Value((-1.0))}; invoke(t162695, NM(188), SITE(101338), t162696, uint32_t(2)); }); });
(void)({ const Value t162697 = c2_69803; ({ const Value t162698[] = {p_69812, element(box11_69805, 0.0), Value((-num(element(box11_69805, 3.0)))), Value((w_69810 / z_69809)), Value((h4_69811 / z_69809))}; invoke(t162697, NM(47), SITE(101339), t162698, uint32_t(5)); }); });
(void)({ const Value t162699 = c2_69803; invoke(t162699, NM(40), SITE(101340), nullptr, uint32_t(0)); });
return undefined;
}
// seedOf 57917
Value w11017(const Call& c) { Globals& G = *now_; (void)c;     Value o_69861 = c[0]; 
return Value((truthy(({ const Value t162757 = ({ const Value t162755 = global(NM(305), SITE(101360)); ({ const Value t162756[] = {Value(num(get(o_69861, NM(80), SITE(101361))))}; invoke(t162755, NM(1339), SITE(101362), t162756, uint32_t(1)); }); }); !truthy(t162757) ? t162757 : Value(!equal(get(o_69861, NM(80), SITE(101363)), null)); })) ? Jmod(num(({ const Value t162746[] = {({ const Value t162747[] = {get(o_69861, NM(80), SITE(101356))}; call(G.abs3_1868, undefined, t162747, uint32_t(1)); })}; call(G.floor2_1872, undefined, t162746, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t162748[] = {({ double t162754 = (num(({ const Value t162749 = get(o_69861, NM(152), SITE(101357)); truthy(t162749) ? t162749 : Value(1.0); })) * 7919.0); add(Value(t162754), ({ const Value t162752 = ({ const Value t162750[] = {({ const Value t162751 = get(o_69861, NM(204), SITE(101358)); truthy(t162751) ? t162751 : TX(702); })}; call(G.rgb6_1876, undefined, t162750, uint32_t(1)); }); ({ const Value t162753[] = {Value(function(w11018, "", 2, {}, 2)), Value(0.0)}; invoke(t162752, NM(132), SITE(101359), t162753, uint32_t(2)); }); })); })}; call(G.floor2_1872, undefined, t162748, uint32_t(1)); })), 9973.0)));
}
// function 61002
Value w11081(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_70109 = c.fn->held_()[0]; const Value side8_70110 = c.fn->held_()[1];  Value z_70125 = c[0]; 
return ({ const Value t163215 = self; ({ const Value t163216[] = {X_70109, side8_70110, z_70125}; invoke(t163215, NM(754), SITE(101650), t163216, uint32_t(3)); }); });
}
// rice 62494
Value w11241(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70796 = c[0]; Value i_70797 = c[1]; Value B14_70798 = c[2]; Value T6_70799 = c[3]; 
Value P15_70800 = get(T6_70799, NM(876), SITE(102907)); Value tile2_70801 = ({ const Value t165147[] = {K2_70796, T6_70799, listed({Value(84.0), Value(92.0), Value(102.0)})}; call(G.top2_2081, undefined, t165147, uint32_t(3)); }); Value white2_70802 = listed({Value(236.0), Value(234.0), Value(224.0)}); Value band7_70803 = listed({Value(211.0), Value(180.0), Value(90.0)});
(void)({ const Value t165148 = B14_70798; ({ const Value t165149[] = {Value(4.6), Value(0.0), Value(7.8), Value(5.0), ({ const Value t165150[] = {white2_70802}; call(P15_70800, undefined, t165150, uint32_t(1)); })}; invoke(t165148, NM(120), SITE(102908), t165149, uint32_t(5)); }); });
(void)({ const Value t165151 = B14_70798; ({ const Value t165152[] = {Value(4.6), Value(0.0), Value(7.8), Value(1.5), ({ const Value t165153[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(P15_70800, undefined, t165153, uint32_t(1)); }), Value(false)}; invoke(t165151, NM(120), SITE(102909), t165152, uint32_t(6)); }); });
if (less(get(B14_70798, NM(302), SITE(102910)), Value(6.0), 1)) {
(void)({ const Value t165154 = B14_70798; ({ const Value t165155[] = {({ Arr* t165156 = array(2); spread(t165156, ({ const Value t165157 = global(NM(122), SITE(102911)); ({ const Value t165158[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w11242, "", 2, {}, 2))}; invoke(t165157, NM(123), SITE(102912), t165158, uint32_t(2)); }); })); spread(t165156, ({ const Value t165159 = global(NM(122), SITE(102913)); ({ const Value t165160[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w11243, "", 2, {}, 2))}; invoke(t165159, NM(123), SITE(102914), t165160, uint32_t(2)); }); })); Value{t165156}; }), Value(0.8), Value(0.8), white2_70802}; invoke(t165154, NM(210), SITE(102915), t165155, uint32_t(4)); }); });
}
(void)({ const Value t165161 = B14_70798; ({ const Value t165162[] = {listed({listed({Value(3.8), Value(4.8)}), listed({Value(5.4), Value(7.2)}), listed({Value(11.6), Value(7.2)}), listed({Value(13.2), Value(4.8)})}), tile2_70801}; invoke(t165161, NM(581), SITE(102916), t165162, uint32_t(2)); }); });
if (!truthy(get(T6_70799, NM(682), SITE(102917)))) {
(void)({ const Value t165163 = B14_70798; ({ const Value t165164[] = {Value(5.1), Value(7.1), Value(6.8), Value(0.34), tile2_70801}; invoke(t165163, NM(120), SITE(102918), t165164, uint32_t(5)); }); });
}
if (less(get(B14_70798, NM(302), SITE(102919)), Value(5.0), 1)) {
(void)({ const Value t165165 = B14_70798; ({ const Value t165166[] = {({ const Value t165167[] = {Value(5.0), Value(7.0), Value(5.2), Value(11.8), Value(0.55)}; call(G.cols_2080, undefined, t165167, uint32_t(5)); }), Value(0.6), Value(0.35)}; invoke(t165165, NM(210), SITE(102920), t165166, uint32_t(3)); }); });
}
(void)({ const Value t165168[] = {B14_70798, Value(7.8), Value(2.6), Value(1.5), Value(1.4), ({ const Value t165169[] = {listed({Value(72.0), Value(74.0), Value(78.0)})}; call(P15_70800, undefined, t165169, uint32_t(1)); })}; call(G.lone2_2085, undefined, t165168, uint32_t(6)); });
(void)({ const Value t165170[] = {B14_70798, Value(7.95), Value(2.75), Value(1.2), Value(1.1), ({ const Value t165171[] = {listed({Value(96.0), Value(88.0), Value(78.0)})}; call(P15_70800, undefined, t165171, uint32_t(1)); }), Value(false)}; call(G.lone2_2085, undefined, t165170, uint32_t(7)); });
(void)({ const Value t165172 = B14_70798; ({ const Value t165173[] = {Value((-9.2)), Value(0.0), Value(13.4), Value(3.4), ({ const Value t165174[] = {listed({Value(214.0), Value(216.0), Value(208.0)})}; call(P15_70800, undefined, t165174, uint32_t(1)); })}; invoke(t165172, NM(120), SITE(102921), t165173, uint32_t(5)); }); });
if (less(get(B14_70798, NM(302), SITE(102922)), Value(6.0), 1)) {
(void)({ const Value t165175 = B14_70798; ({ const Value t165176[] = {({ const Value t165177[] = {Value(0.0), Value(3.4), Value((-9.0)), Value(4.1), Value(0.6)}; call(G.cols_2080, undefined, t165177, uint32_t(5)); }), Value(0.4), Value(0.22)}; invoke(t165175, NM(210), SITE(102923), t165176, uint32_t(3)); }); });
}
(void)({ const Value t165178 = B14_70798; ({ const Value t165179[] = {listed({listed({Value((-9.7)), Value(3.3)}), listed({Value((-9.1)), Value(4.5)}), listed({Value(4.0), Value(4.5)}), listed({Value(4.6), Value(3.3)})}), ({ const Value t165180[] = {K2_70796, T6_70799, listed({Value(146.0), Value(154.0), Value(152.0)})}; call(G.top2_2081, undefined, t165180, uint32_t(3)); })}; invoke(t165178, NM(581), SITE(102924), t165179, uint32_t(2)); }); });
(void)({ const Value t165181 = T6_70799; ({ const Value t165182[] = {B14_70798}; invoke(t165181, NM(673), SITE(102925), t165182, uint32_t(1)); }); });
(void)({ const Value t165183 = B14_70798; ({ const Value t165184[] = {Value((-9.2)), Value(2.86), Value(13.4), Value(0.62), ({ const Value t165185[] = {band7_70803}; call(P15_70800, undefined, t165185, uint32_t(1)); })}; invoke(t165183, NM(120), SITE(102926), t165184, uint32_t(5)); }); });
(void)({ const Value t165186 = B14_70798; ({ const Value t165187[] = {Value((-9.2)), Value(2.78), Value(13.4), Value(0.1), ({ const Value t165188[] = {listed({Value(122.0), Value(91.0), Value(62.0)})}; call(P15_70800, undefined, t165188, uint32_t(1)); }), Value(false)}; invoke(t165186, NM(120), SITE(102927), t165187, uint32_t(6)); }); });
(void)({ const Value t165189[] = {K2_70796, B14_70798, T6_70799, TX(11906), Value((-5.8)), Value(2.96), Value(0.46), listed({Value(84.0), Value(60.0), Value(40.0)})}; call(G.say2_2078, undefined, t165189, uint32_t(8)); });
(void)({ const Value t165190 = B14_70798; ({ const Value t165191[] = {Value(4.7), Value(0.0), Value(0.5), Value(1.1), ({ const Value t165192[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_70800, undefined, t165192, uint32_t(1)); })}; invoke(t165190, NM(120), SITE(102928), t165191, uint32_t(5)); }); });
(void)({ const Value t165193 = B14_70798; ({ const Value t165194[] = {Value(5.3), Value(0.0), Value(0.5), Value(1.1), ({ const Value t165195[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_70800, undefined, t165195, uint32_t(1)); })}; invoke(t165193, NM(120), SITE(102929), t165194, uint32_t(5)); }); });
if (!truthy(get(T6_70799, NM(682), SITE(102930)))) {
{ double e_70808 = 0.0;
for (; (e_70808 < 3.0); (e_70808 = (e_70808 + 1.0))) {
{
double x_70809 = ((-21.0) + (e_70808 * 3.7)); Value q2_70810 = ({ const Value t165197[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(P15_70800, undefined, t165197, uint32_t(1)); });
(void)({ const Value t165198 = B14_70798; ({ const Value t165199[] = {listed({listed({Value(x_70809), Value(0.4)}), listed({Value(x_70809), Value(1.02)}), listed({Value((x_70809 + 1.9)), Value(1.02)}), listed({Value((x_70809 + 1.9)), Value(1.75)}), listed({Value((x_70809 + 2.7)), Value(1.75)}), listed({Value((x_70809 + 3.15)), Value(1.1)}), listed({Value((x_70809 + 3.15)), Value(0.4)})}), q2_70810}; invoke(t165198, NM(581), SITE(102931), t165199, uint32_t(2)); }); });
(void)({ const Value t165200 = B14_70798; ({ const Value t165201[] = {listed({listed({Value((x_70809 + 2.0)), Value(1.1)}), listed({Value((x_70809 + 2.0)), Value(1.62)}), listed({Value((x_70809 + 2.62)), Value(1.62)}), listed({Value((x_70809 + 2.95)), Value(1.1)})}), ({ const Value t165202[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(P15_70800, undefined, t165202, uint32_t(1)); })}; invoke(t165200, NM(581), SITE(102932), t165201, uint32_t(2)); }); });
for (Walk t165203(listed({Value(0.55), Value(2.6)})); t165203.next();) { Value u_70811 = t165203.now();
(void)({ const Value t165204 = B14_70798; ({ const Value t165205[] = {add(Value(x_70809), u_70811), Value(0.3), Value(0.3), ({ const Value t165206[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_70800, undefined, t165206, uint32_t(1)); })}; invoke(t165204, NM(349), SITE(102933), t165205, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 68305
static Sleeper g11420(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71430 = c.fn->held_()[0]; const Value b_71431 = c.fn->held_()[1];  
while (!truthy(get(a2_71430, NM(1139), SITE(105071)))) {
{
(void)({ const Value t167808 = ({ Value t167807 = get(a2_71430, NM(7), SITE(105072)); add(t167807, Value((num(get(a2_71430, NM(370), SITE(105073))) * 0.6))); }); set(b_71431, NM(7), t167808, SITE(105074)); t167808; });
(void)({ const Value t167809 = get(a2_71430, NM(370), SITE(105075)); set(b_71431, NM(370), t167809, SITE(105076)); t167809; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t167810 = true; set(b_71431, NM(1139), Value(t167810), SITE(105077)); t167810; });
co_return undefined;
}
Value w11420(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11420(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68424
static Sleeper g11426(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71450 = c[0]; 
Value l_71451 = listed({({ const Value t168050 = S44_71450; ({ const Value t168051[] = {TX(1131), TX(13)}; invoke(t168050, NM(1133), SITE(105241), t168051, uint32_t(2)); }); }), ({ const Value t168052 = S44_71450; ({ const Value t168053[] = {TX(1131), TX(13)}; invoke(t168052, NM(1133), SITE(105242), t168053, uint32_t(2)); }); })});
(void)({ const Value t168054 = element(l_71451, 1.0); const Value t168056 = get(t168054, NM(7), SITE(105243)); const double t168057 = (num(t168056) - 1.2); set(t168054, NM(7), Value(t168057), SITE(105244)); t168057; });
(void)(co_await Each{({ const Value t168058 = S44_71450; ({ Arr* t168059 = array(1); spread(t168059, ({ const Value t168060 = l_71451; ({ const Value t168061[] = {Value(function(w11427, "", 2, {S44_71450}, 2))}; invoke(t168060, NM(16), SITE(105245), t168061, uint32_t(1)); }); })); const Value t168059r = invoke(t168058, NM(292), SITE(105246), t168059->a, uint32_t(t168059->n)); keep(t168059); t168059r; }); })});
for (Walk t168062(listed({TX(1178), TX(1507), ({ const Value t168063 = S44_71450; ({ const Value t168064[] = {TX(1494), TX(1489)}; invoke(t168063, NM(1132), SITE(105247), t168064, uint32_t(2)); }); }), TX(1178)})); t168062.next();) { Value p_71454 = t168062.now();
(void)(co_await Each{({ const Value t168065 = S44_71450; ({ Arr* t168066 = array(1); spread(t168066, ({ const Value t168067 = l_71451; ({ const Value t168068[] = {Value(function(w11428, "", 1, {p_71454}, 2))}; invoke(t168067, NM(16), SITE(105248), t168068, uint32_t(1)); }); })); const Value t168066r = invoke(t168065, NM(292), SITE(105249), t168066->a, uint32_t(t168066->n)); keep(t168066); t168066r; }); })});
}
(void)(co_await Each{({ const Value t168069 = S44_71450; ({ Arr* t168070 = array(1); spread(t168070, ({ const Value t168071 = l_71451; ({ const Value t168072[] = {Value(function(w11429, "", 1, {}, 2))}; invoke(t168071, NM(16), SITE(105250), t168072, uint32_t(1)); }); })); const Value t168070r = invoke(t168069, NM(292), SITE(105251), t168070->a, uint32_t(t168070->n)); keep(t168070); t168070r; }); })});
co_return undefined;
}
Value w11426(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11426(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// table 70353
Value w11577(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_71930 = c[0]; Value t170244 = c[1]; if (t170244.undef()) t170244 = Value(0.0); Value x_71931 = t170244; 
Value F6_71932 = ({ const Value t170246 = ({ const Value t170245 = get(self, NM(1668), SITE(106996)); truthy(t170245) ? t170245 : Value(array()); }); ({ const Value t170247[] = {Value(function(w11578, "", 1, {}, 2))}; invoke(t170246, NM(70), SITE(106997), t170247, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_71932, SITE(106998))) || ((!truthy(get(get(S44_71930, NM(1107), SITE(106999)), NM(484), SITE(107000))) && less(lengthOf(F6_71932, SITE(107001)), Value(2.0), 0)) && !truthy(get(self, NM(1892), SITE(107002)))))) {
return null;
}
Value t_71933 = element(({ const Value t170248 = F6_71932; ({ const Value t170249[] = {Value(function(w11579, "", 2, {x_71931}, 2))}; invoke(t170248, NM(78), SITE(107003), t170249, uint32_t(1)); }); }), 0.0);
(void)({ const Value t170250 = S44_71930; set(t_71933, NM(1630), t170250, SITE(107004)); t170250; });
return t_71933;
}
// function 70451
Value w11597(const Call& c) { (void)c;     Value S44_71983 = c[0]; 
return Value(less(get(get(S44_71983, NM(1107), SITE(107147)), NM(61), SITE(107148)), Value(1.0), 1));
}
// function 70622
Value w11636(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_72109 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_72108 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_72110 = c.fn->held_()[2];  const Value t170777 = listOf(c[0]); Value zb_72131 = element(t170777, 0.0); Value a3_72132 = element(t170777, 1.0); Value b_72133 = element(t170777, 2.0); 
return Value((less(({ const Value t170778[] = {Value((num(zb_72131) - num(z0_72109->v)))}; call(G.abs8_2202, undefined, t170778, uint32_t(1)); }), Value(0.85), 0) && (less(x02_72108->v, a3_72132, 2) ? (({ Value t170779 = x02_72108->v; less(t170779, Value((num(a3_72132) - 1.0)), 1); }) && less(x12_72110, a3_72132, 1)) : (({ Value t170780 = x02_72108->v; less(t170780, add(b_72133, Value(1.0)), 0); }) && less(x12_72110, b_72133, 0)))));
}
// saucer 71168
Value w11729(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72712 = c[0]; Value a2_72713 = c[1]; Value x_72714 = c[2]; Value y_72715 = c[3]; Value m3_72716 = c[4]; 
Value P15_72717 = ({ const Value t171624[] = {K2_72712, a2_72713, x_72714, y_72715, m3_72716}; call(G.pen2_2224, undefined, t171624, uint32_t(5)); });
(void)({ const Value t171625 = P15_72717; ({ const Value t171626[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t171627 = K2_72712; ({ const Value t171628[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t171627, NM(555), SITE(107976), t171628, uint32_t(2)); }); })}; invoke(t171625, NM(564), SITE(107977), t171626, uint32_t(5)); }); });
(void)({ const Value t171629 = P15_72717; ({ const Value t171630[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t171631 = K2_72712; ({ const Value t171632[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t171631, NM(555), SITE(107978), t171632, uint32_t(2)); }); })}; invoke(t171629, NM(564), SITE(107979), t171630, uint32_t(5)); }); });
{ double i_72718 = 0.0;
for (; (i_72718 < 6.0); (i_72718 = (i_72718 + 1.0))) {
(void)({ const Value t171634 = P15_72717; ({ const Value t171635[] = {Value(((-1.7) + (i_72718 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t171636 = K2_72712; ({ const Value t171637[] = {(({ double t171638 = Jmod(std::floor((num(get(K2_72712, NM(502), SITE(107980))) * 6.0)), 6.0); (t171638 == i_72718); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t171636, NM(555), SITE(107981), t171637, uint32_t(2)); }); })}; invoke(t171634, NM(564), SITE(107982), t171635, uint32_t(5)); }); });
} }
return undefined;
}
// function 71268
Value w11740(const Call& c) { (void)c;     Value q2_72780 = c[0]; Value r4_72781 = c[1]; 
return add(q2_72780, element(r4_72781, 1.0));
}
// fall 73379
Value w11904(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73452 = c[0]; Value seed2_73453 = c[1]; Value ph_73454 = c[2]; 
Value r4_73455 = ({ const Value t173245[] = {seed2_73453, Value(20.0)}; call(G.dice3_2282, undefined, t173245, uint32_t(2)); }); double d_73456 = ({ call(r4_73455, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_73457 = (num(W9_73452) * num(((d_73456 > 0.0) ? ({ const Value t173246[] = {Value(0.5), Value(0.62)}; call(r4_73455, undefined, t173246, uint32_t(2)); }) : ({ const Value t173247[] = {Value(0.38), Value(0.5)}; call(r4_73455, undefined, t173247, uint32_t(2)); })))); double wide4_73458 = (num(W9_73452) * num(({ const Value t173248[] = {Value(0.16), Value(0.23)}; call(r4_73455, undefined, t173248, uint32_t(2)); }))); Value top3_73459 = ({ const Value t173249[] = {Value(0.72), Value(0.84)}; call(r4_73455, undefined, t173249, uint32_t(2)); }); Value long4_73460 = ({ const Value t173250[] = {Value(0.46), Value(0.62)}; call(r4_73455, undefined, t173250, uint32_t(2)); }); Value slant_73461 = ({ const Value t173251[] = {Value(0.5), Value(0.95)}; call(r4_73455, undefined, t173251, uint32_t(2)); }); Value s2_73462 = ({ const Value t173252[] = {Value(0.0), Value(9.0)}; call(r4_73455, undefined, t173252, uint32_t(2)); });
return Value(function(w11905, "", 2, {s2_73462, ph_73454, top3_73459, long4_73460, Value(x02_73457), Value(d_73456), slant_73461, Value(wide4_73458)}, 2));
}
// function 73434
Value w11915(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73547 = c.fn->held_()[0]; const Value s1_73548 = c.fn->held_()[1]; const Value ph_73541 = c.fn->held_()[2]; const double ca_73544 = num(c.fn->held_()[3]); const double sa_73545 = num(c.fn->held_()[4]); const Value k_73546 = c.fn->held_()[5];  Value U2_73549 = c[0]; Value Z7_73550 = c[1]; Value lod_73551 = c[2]; 
Value m3_73552 = ({ const Value t173344[] = {add(Value((num(U2_73549) * 0.14)), s0_73547), ({ Value t173345 = add(Value((num(Z7_73550) * 0.14)), s1_73548); add(t173345, Value((num(ph_73541) * 0.004))); })}; call(G.fb_2276, undefined, t173344, uint32_t(2)); }); Value n3_73553 = ({ const Value t173346[] = {add(Value((num(U2_73549) * 0.8)), s1_73548), Value((num(Z7_73550) * 0.8))}; call(G.fb_2276, undefined, t173346, uint32_t(2)); }); double x_73554 = ({ double t173349 = ({ double t173348 = ({ double t173347 = (num(U2_73549) * ca_73544); (t173347 + (num(Z7_73550) * sa_73545)); }); (t173348 + (0.11 * num(m3_73552))); }); (t173349 + (0.02 * num(n3_73553))); }); double y_73555 = ({ double t173351 = ({ double t173350 = ((-num(U2_73549)) * sa_73545); (t173350 + (num(Z7_73550) * ca_73544)); }); (t173351 + (0.11 * num(m3_73552))); }); Value g_73556 = ({ const Value t173352[] = {add(Value(((x_73554 * num(k_73546)) * 0.15)), s0_73547), add(Value(((y_73555 * num(k_73546)) * 0.105)), s1_73548)}; call(G.wo_2277, undefined, t173352, uint32_t(2)); }); Value big4_73557 = ({ const Value t173353[] = {({ Value t173355 = ({ const Value t173354[] = {add(add(Value((num(U2_73549) * 0.15)), s1_73548), Value(0.3)), add(Value((num(Z7_73550) * 0.15)), s0_73547)}; call(G.fb_2276, undefined, t173354, uint32_t(2)); }); add(t173355, Value((0.22 * num(n3_73553)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_267, undefined, t173353, uint32_t(3)); }); double q2_73558 = ({ double t173357 = ({ double t173356 = (num(g_73556) - 0.55); (t173356 + (0.2 * num(n3_73553))); }); (t173357 + (0.16 * (num(big4_73557) - 0.6))); });
(void)(G.A_2278 = Value((num(({ const Value t173358[] = {Value(0.5), ({ const Value t173359[] = {Value(q2_73558), Value(0.0), Value(0.24)}; call(G.ease_267, undefined, t173359, uint32_t(3)); }), lod_73551}; call(G.mix3_265, undefined, t173358, uint32_t(3)); })) * num(big4_73557))));
(void)(G.H3_2279 = Value((0.06 * q2_73558)));
(void)(G.O_2280 = Value((0.04 + ((0.62 * num(({ const Value t173360[] = {Value(q2_73558), Value(0.06), Value(0.46)}; call(G.ease_267, undefined, t173360, uint32_t(3)); }))) * num(lod_73551)))));
return undefined;
}
// when 75791
Value w12040(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74218 = c[0]; 
return ({ const Value t175315[] = {get(q2_74218, NM(268), SITE(110654)), Value(0.7), Value(0.95)}; call(G.ease_267, undefined, t175315, uint32_t(3)); });
}
// function 76351
Value w12084(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_74395 = c.fn->held_()[0]; const double side8_74413 = num(c.fn->held_()[1]); const Value st6_74403 = c.fn->held_()[2]; const Value P15_74400 = c.fn->held_()[3]; const bool white2_74410 = truthy(c.fn->held_()[4]); const Value snow2_74411 = c.fn->held_()[5];   
(void)({ const Value t176165 = c2_74395; ({ const Value t176166[] = {Value(((side8_74413 * num(({ const Value t176167[] = {st6_74403, Value(0.3), Value(0.42)}; call(G.ease_267, undefined, t176167, uint32_t(3)); }))) * 1.45))}; invoke(t176165, NM(279), SITE(111279), t176166, uint32_t(1)); }); });
(void)({ const Value t176168 = self; ({ const Value t176169[] = {c2_74395, ({ const Value t176170[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P15_74400, undefined, t176170, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t176168, NM(3228), SITE(111280), t176169, uint32_t(4)); }); });
if (white2_74410) {
{
(void)({ const Value t176171 = snow2_74411; set(c2_74395, NM(27), t176171, SITE(111281)); t176171; });
(void)({ const Value t176172 = c2_74395; ({ const Value t176173[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t176172, NM(46), SITE(111282), t176173, uint32_t(4)); }); });
}
}
return undefined;
}
// ducks 76626
Value w12107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74561 = c[0]; Value q2_74562 = c[1]; 
if (less(({ const Value t176579[] = {get(get(self, NM(4), SITE(111655)), NM(492), SITE(111656)), Value(1350.0), Value(Jround(num(get(q2_74562, NM(103), SITE(111657)))))}; call(G.hash_268, undefined, t176579, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t176580 = K2_74561; needObject(t176580); Value c2_74563 = get(t176580, NM(186), SITE(111658)); Value time_74564 = get(t176580, NM(502), SITE(111659)); double z_74565 = 33.4; double m3_74566 = ({ Value t176581 = get(K2_74561, NM(116), SITE(111660)); (num(t176581) / num(add(Value(z_74565), get(K2_74561, NM(587), SITE(111661))))); }); double W9_74567 = ({ Value t176582 = get(q2_74562, NM(428), SITE(111662)); (num(t176582) - num(get(q2_74562, NM(123), SITE(111663)))); }); double A3_74568 = ({ Value t176585 = ({ const Value t176583[] = {Value(W9_74567), Value(14.0), Value(24.0)}; call(G.ease_267, undefined, t176583, uint32_t(3)); }); (num(t176585) * num(({ const Value t176584[] = {get(get(get(get(self, NM(4), SITE(111664)), NM(693), SITE(111665)), NM(640), SITE(111666)), NM(567), SITE(111667)), Value(3.0), Value(8.0)}; call(G.ease_267, undefined, t176584, uint32_t(3)); }))); });
if ((A3_74568 < 0.02)) {
return undefined;
}
Value was_74569 = get(c2_74563, NM(30), SITE(111668));
(void)({ const double t176586 = (num(was_74569) * A3_74568); set(c2_74563, NM(30), Value(t176586), SITE(111669)); t176586; });
double T6_74570 = (W9_74567 / 0.55); double u_74571 = Jmod(num(({ double t176588 = (num(time_74564) / T6_74570); add(Value(t176588), ({ const Value t176587[] = {Value(double(i32(num(get(q2_74562, NM(103), SITE(111670)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t176587, uint32_t(2)); })); })), 2.0); double dir_74572 = ((u_74571 < 1.0) ? 1.0 : (-1.0)); Value X_74573 = add(add(get(q2_74562, NM(123), SITE(111671)), Value(5.0)), Value(((W9_74567 - 10.0) * ((u_74571 < 1.0) ? u_74571 : (2.0 - u_74571)))));
(void)({ const Value t176589 = get(K2_74561, NM(190), SITE(111672)); set(c2_74563, NM(289), t176589, SITE(111673)); t176589; });
(void)({ const Value t176591 = ({ const Value t176590 = TX(225); set(c2_74563, NM(325), t176590, SITE(111674)); t176590; }); set(c2_74563, NM(303), t176591, SITE(111675)); t176591; });
{ double i_74574 = 0.0;
for (; (i_74574 < 6.0); (i_74574 = (i_74574 + 1.0))) {
{
double k_74575 = (truthy(i_74574) ? 0.5 : 1.0); Value x_74576 = ({ const Value t176593 = K2_74561; ({ const Value t176594[] = {Value((num(X_74573) - (dir_74572 * (truthy(i_74574) ? (0.7 + (i_74574 * 0.62)) : 0.0)))), Value(z_74565)}; invoke(t176593, NM(592), SITE(111676), t176594, uint32_t(2)); }); }); Value y_74577 = ({ Value t176598 = ({ const Value t176595 = K2_74561; ({ const Value t176596[] = {get(q2_74562, NM(13), SITE(111677)), Value(z_74565)}; invoke(t176595, NM(593), SITE(111678), t176596, uint32_t(2)); }); }); add(t176598, Value((0.5 * std::sin(({ double t176597 = (num(time_74564) * 2.4); (t176597 + i_74574); }))))); });
if ((less(x_74576, Value((num(get(get(K2_74561, NM(476), SITE(111679)), NM(7), SITE(111680))) - 10.0)), 0) || less(x_74576, add(get(K2_74561, NM(595), SITE(111681)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t176599 = c2_74563; invoke(t176599, NM(35), SITE(111682), nullptr, uint32_t(0)); });
(void)({ const Value t176600 = c2_74563; ({ const Value t176601[] = {x_74576, y_74577}; invoke(t176600, NM(187), SITE(111683), t176601, uint32_t(2)); }); });
(void)({ const Value t176602 = c2_74563; ({ const Value t176603[] = {Value((((dir_74572 * m3_74566) * k_74575) * 1.35)), Value((((-m3_74566) * k_74575) * 1.35))}; invoke(t176602, NM(188), SITE(111684), t176603, uint32_t(2)); }); });
(void)({ const double t176604 = ((0.7 / m3_74566) / k_74575); set(c2_74563, NM(290), Value(t176604), SITE(111685)); t176604; });
(void)({ const Value t176607 = ({ const Value t176605 = self; ({ const Value t176606[] = {K2_74561, Value(z_74565), (truthy(i_74574) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t176605, NM(193), SITE(111686), t176606, uint32_t(3)); }); }); set(c2_74563, NM(27), t176607, SITE(111687)); t176607; });
(void)({ const Value t176608 = c2_74563; invoke(t176608, NM(119), SITE(111688), nullptr, uint32_t(0)); });
(void)({ const Value t176609 = c2_74563; ({ const Value t176610[] = {Value((-0.32)), Value(0.16)}; invoke(t176609, NM(326), SITE(111689), t176610, uint32_t(2)); }); });
(void)({ const Value t176611 = c2_74563; ({ const Value t176612[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t176611, NM(327), SITE(111690), t176612, uint32_t(4)); }); });
(void)({ const Value t176613 = c2_74563; ({ const Value t176614[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t176613, NM(327), SITE(111691), t176614, uint32_t(4)); }); });
(void)({ const Value t176615 = c2_74563; ({ const Value t176616[] = {Value(0.2), Value(0.3)}; invoke(t176615, NM(276), SITE(111692), t176616, uint32_t(2)); }); });
(void)({ const Value t176617 = c2_74563; ({ const Value t176618[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t176617, NM(327), SITE(111693), t176618, uint32_t(4)); }); });
(void)({ const Value t176619 = c2_74563; ({ const Value t176620[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t176619, NM(327), SITE(111694), t176620, uint32_t(4)); }); });
(void)({ const Value t176621 = c2_74563; ({ const Value t176622[] = {Value(0.06), Value(0.2)}; invoke(t176621, NM(276), SITE(111695), t176622, uint32_t(2)); }); });
(void)({ const Value t176623 = c2_74563; ({ const Value t176624[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t176623, NM(327), SITE(111696), t176624, uint32_t(4)); }); });
(void)({ const Value t176625 = c2_74563; invoke(t176625, NM(277), SITE(111697), nullptr, uint32_t(0)); });
(void)({ const Value t176626 = c2_74563; invoke(t176626, NM(204), SITE(111698), nullptr, uint32_t(0)); });
(void)({ const Value t176627 = c2_74563; invoke(t176627, NM(291), SITE(111699), nullptr, uint32_t(0)); });
(void)({ const Value t176630 = ({ const Value t176628 = self; ({ const Value t176629[] = {K2_74561, Value(z_74565), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t176628, NM(193), SITE(111700), t176629, uint32_t(3)); }); }); set(c2_74563, NM(27), t176630, SITE(111701)); t176630; });
(void)({ const Value t176631 = c2_74563; invoke(t176631, NM(119), SITE(111702), nullptr, uint32_t(0)); });
(void)({ const Value t176632 = c2_74563; ({ const Value t176633[] = {Value(0.23), Value(0.42)}; invoke(t176632, NM(326), SITE(111703), t176633, uint32_t(2)); }); });
(void)({ const Value t176634 = c2_74563; ({ const Value t176635[] = {Value(0.37), Value(0.38)}; invoke(t176634, NM(276), SITE(111704), t176635, uint32_t(2)); }); });
(void)({ const Value t176636 = c2_74563; ({ const Value t176637[] = {Value(0.23), Value(0.36)}; invoke(t176636, NM(276), SITE(111705), t176637, uint32_t(2)); }); });
(void)({ const Value t176638 = c2_74563; invoke(t176638, NM(204), SITE(111706), nullptr, uint32_t(0)); });
(void)({ const Value t176639 = c2_74563; invoke(t176639, NM(40), SITE(111707), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t176640 = was_74569; set(c2_74563, NM(30), t176640, SITE(111708)); t176640; });
return undefined;
}
// lying 77922
Value w12212(const Call& c) { (void)c;     Value p_75677 = c[0]; Value n3_75678 = c[1]; Value t178500 = c[2]; if (t178500.undef()) t178500 = Value(object()); Value s2_75679 = t178500; 
{ double i_75680 = 0.0;
for (; less(Value(i_75680), n3_75678, 0); (i_75680 = (i_75680 + 1.0))) {
{
double o_75681 = ((Jmod((i_75680 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t178502 = p_75677; ({ const Value t178503[] = {Value(((-0.315) + o_75681)), Value((i_75680 * 0.205)), Value(0.63), Value(0.2), ({ const Value t178504 = p_75677; ({ const Value t178505[] = {Value(0.0), Value((i_75680 * 0.205)), Value(0.0), Value(((i_75680 * 0.205) + 0.2)), listed({Value(0.0), TX(1841)}), listed({Value(0.55), TX(395)}), listed({Value(1.0), TX(12071)})}; invoke(t178504, NM(127), SITE(113267), t178505, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t178502, NM(61), SITE(113268), t178503, uint32_t(7)); }); });
{ double q2_75682 = (-4.0);
for (; (q2_75682 < 5.0); (q2_75682 = (q2_75682 + 1.0))) {
(void)({ const Value t178507 = p_75677; ({ const Value t178508[] = {listed({listed({Value(((q2_75682 * 0.066) + o_75681)), Value(((i_75680 * 0.205) + 0.035))}), listed({Value(({ double t178509 = ((q2_75682 * 0.066) + o_75681); (t178509 + (truthy(double(i32(q2_75682) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_75680 * 0.205) + 0.165))})}), TX(12072), Value(0.008)}; invoke(t178507, NM(117), SITE(113269), t178508, uint32_t(3)); }); });
} }
(void)({ const Value t178510 = p_75677; ({ const Value t178511[] = {listed({listed({Value(((-0.27) + o_75681)), Value(((i_75680 * 0.205) + 0.18))}), listed({Value((0.27 + o_75681)), Value(((i_75680 * 0.205) + 0.18))})}), TX(12073), Value(0.01)}; invoke(t178510, NM(117), SITE(113270), t178511, uint32_t(3)); }); });
}
} }
return undefined;
}
// radio 78351
Value w12251(const Call& c) { Globals& G = *now_; (void)c;     Value p_75819 = c[0]; Value t179025 = c[1]; if (t179025.undef()) t179025 = Value(object()); Value s2_75820 = t179025; 
(void)({ const Value t179026 = p_75819; ({ const Value t179027[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK6_2423, Value(0.014)}; invoke(t179026, NM(275), SITE(113545), t179027, uint32_t(7)); }); });
(void)({ const Value t179028 = p_75819; ({ const Value t179029[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(12156), Value(0.008)}; invoke(t179028, NM(117), SITE(113546), t179029, uint32_t(3)); }); });
(void)({ const Value t179030 = p_75819; ({ const Value t179031[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t179032 = get(s2_75820, NM(186), SITE(113547)); truthy(t179032) ? t179032 : TX(12157); }), Value(1.0), Value(0.015)}; invoke(t179030, NM(61), SITE(113548), t179031, uint32_t(7)); }); });
(void)({ const Value t179033 = p_75819; ({ const Value t179034[] = {Value(0.085), Value(0.085), Value(0.062), TX(4642)}; invoke(t179033, NM(171), SITE(113549), t179034, uint32_t(4)); }); });
(void)({ const Value t179035 = p_75819; ({ const Value t179036[] = {Value(0.085), Value(0.085), Value(0.03), TX(12158), Value(0.0)}; invoke(t179035, NM(171), SITE(113550), t179036, uint32_t(5)); }); });
(void)({ const Value t179037 = p_75819; ({ const Value t179038[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_75820, NM(220), SITE(113551)), Value(false)) ? TX(12159) : TX(12160))}; invoke(t179037, NM(61), SITE(113552), t179038, uint32_t(5)); }); });
(void)({ const Value t179039 = p_75819; ({ const Value t179040[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t179041 = get(s2_75820, NM(2305), SITE(113553)); !t179041.none() ? t179041 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t179042 = get(s2_75820, NM(2305), SITE(113554)); !t179042.none() ? t179042 : Value(0.4); }))))), Value(0.143)})}), G.RED8_2424, Value(0.006)}; invoke(t179039, NM(117), SITE(113555), t179040, uint32_t(3)); }); });
for (Walk t179043(listed({Value(0.185), Value(0.235)})); t179043.next();) { Value a2_75821 = t179043.now();
(void)({ const Value t179044 = p_75819; ({ const Value t179045[] = {a2_75821, Value(0.06), Value(0.016), TX(12156)}; invoke(t179044, NM(171), SITE(113556), t179045, uint32_t(4)); }); });
}
return undefined;
}
// fetchOut 78955
Value w12344(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t179716 = G.asked3_2507; if (!truthy(t179716)) { t179716 = ({ const Value t179719 = ({ const Value t179717 = global(NM(3253), SITE(113929)); ({ const Value t179718[] = {G.shopwrecks_exports_2262}; invoke(t179717, NM(3254), SITE(113930), t179718, uint32_t(1)); }); }); ({ const Value t179720[] = {Value(function(w12345, "", 1, {}, 2))}; invoke(t179719, NM(1336), SITE(113931), t179720, uint32_t(1)); }); }); G.asked3_2507 = t179716; } t179716; });
}
// function 79679
Value w12393(const Call& c) { (void)c;   const Value raw_76295 = c.fn->held_()[0]; Box* w_76297 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* r4_76298 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value v_76313 = c[0]; Value i_76314 = c[1]; 
return Value(Jmin(255.0, num(({ Value t180041 = add(v_76313, Value(({ double t180038 = ({ Value t180037 = element(raw_76295, i_76314); (num(t180037) * num(w_76297->v)); }); (t180038 * num(element(listed({Value(1.0), Value(0.95), Value(0.84)}), i_76314))); }))); add(t180041, Value(({ double t180040 = ({ double t180039 = (60.0 + (0.7 * num(element(raw_76295, i_76314)))); (t180039 * num(r4_76298->v)); }); (t180040 * num(element(listed({Value(1.0), Value(0.12), Value(0.07)}), i_76314))); }))); }))));
}
// function 80568
Value w12435(const Call& c) { Globals& G = *now_; (void)c;     Value __76604 = c[0]; Value i_76605 = c[1]; 
double e_76606 = ((-18.0) + (num(i_76605) * 0.5));
double q2_76607 = 0.0;
Value at19_76608 = ({ const Value t180593[] = {G.SE_2558, Value(e_76606), G.W4_2581}; call(G.near42_2580, undefined, t180593, uint32_t(3)); });
{ double k_76610 = 0.0;
for (; (k_76610 < 4.0); (k_76610 = (k_76610 + 1.0))) {
if (truthy(({ Value t180595 = G.W4_2581; element(t180595, k_76610); }))) {
{
double j_76611 = ({ double t180596 = (num(at19_76608) - 1.0); (t180596 + k_76610); });
(void)(q2_76607 = ({ double t180601 = q2_76607; (t180601 + ({ Value t180600 = ({ Value t180597 = G.W4_2581; element(t180597, k_76610); }); (num(t180600) * ({ double t180599 = (0.55 * num(element(G.LUX_2564, (j_76611 * 3.0)))); (t180599 + (0.45 * num(({ Value t180598 = G.LUX_2564; element(t180598, (num(add(G.NS_2570, Value(j_76611))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_76609 = 0.0;
{ double k_76612 = 0.0;
for (; (k_76612 < 4.0); (k_76612 = (k_76612 + 1.0))) {
if (truthy(({ Value t180603 = G.W4_2581; element(t180603, k_76612); }))) {
(void)(s2_76609 = ({ double t180612 = s2_76609; (t180612 + ({ Value t180611 = ({ Value t180604 = G.W4_2581; element(t180604, k_76612); }); (num(t180611) * ({ double t180610 = (0.55 * num(({ Value t180606 = G.SUN_2563; element(t180606, (({ double t180605 = (num(at19_76608) - 1.0); (t180605 + k_76612); }) * 12.0)); }))); (t180610 + (0.45 * num(({ Value t180609 = G.SUN_2563; element(t180609, (({ double t180608 = (num(G.NS_2570) * 4.0); (t180608 + (({ double t180607 = (num(at19_76608) - 1.0); (t180607 + k_76612); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t180614 = Jpow(10.0, q2_76607); (t180614 + ({ double t180613 = Jpow(10.0, s2_76609); (t180613 * Jmax(0.0, std::sin((e_76606 * G.RAD7_2569)))); })); })));
}
// vinehamlet 87647
Value w12601(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77673 = c[0]; Value i_77674 = c[1]; Value T6_77675 = c[2]; 
Value P15_77676 = f477(K2_77673, T6_77675, made(SHAPE(965), {({ const Value t183108 = K2_77673; ({ const Value t183109[] = {Value(0.7), get(T6_77675, NM(302), SITE(115971))}; invoke(t183108, NM(34), SITE(115972), t183109, uint32_t(2)); }); })})); double n3_77677 = (6.0 + double(i32((num(({ const Value t183110 = T6_77675; ({ const Value t183111[] = {Value(1.0)}; invoke(t183110, NM(61), SITE(115973), t183111, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_77678 = 1.0;
for (; (q2_77678 >= 0.0); (q2_77678 = (q2_77678 - 1.0))) {
{
if (!truthy(q2_77678)) {
{
(void)({ const Value t183113 = P15_77676; ({ const Value t183114[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t183113, NM(282), SITE(115974), t183114, uint32_t(8)); }); });
(void)({ const Value t183115 = P15_77676; ({ const Value t183116[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_77674, NM(492), SITE(115975)), Value(60.0)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t183115, NM(569), SITE(115976), t183116, uint32_t(10)); }); });
(void)({ const Value t183117[] = {P15_77676, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_77674, NM(492), SITE(115977)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_2718, undefined, t183117, uint32_t(8)); });
}
}
{ double e_77679 = 0.0;
for (; ({ double t183119 = e_77679; (t183119 < (n3_77677 - (q2_77678 * 2.0))); }); (e_77679 = (e_77679 + 1.0))) {
{
double a2_77680 = ({ double t183124 = (({ double t183120 = (e_77679 - (n3_77677 / 2.0)); (t183120 + q2_77678); }) * 12.0); (t183124 + (5.0 * num(({ const Value t183121 = T6_77675; ({ const Value t183122[] = {Value(2.0), Value(({ double t183123 = e_77679; (t183123 + (q2_77678 * 9.0)); }))}; invoke(t183121, NM(61), SITE(115978), t183122, uint32_t(2)); }); })))); }); double b_77681 = ((q2_77678 * 6.0) - 1.0); double w_77682 = (8.0 + (3.0 * num(({ const Value t183125 = T6_77675; ({ const Value t183126[] = {Value(3.0), Value(({ double t183127 = e_77679; (t183127 + (q2_77678 * 9.0)); }))}; invoke(t183125, NM(61), SITE(115979), t183126, uint32_t(2)); }); })))); bool stone3_77683 = less(({ const Value t183128 = T6_77675; ({ const Value t183129[] = {Value(4.0), Value(({ double t183130 = e_77679; (t183130 + (q2_77678 * 9.0)); }))}; invoke(t183128, NM(61), SITE(115980), t183129, uint32_t(2)); }); }), Value(0.5), 0);
if (stone3_77683) {
(void)({ const Value t183131 = P15_77676; ({ const Value t183132[] = {Value(a2_77680), Value(b_77681), Value(w_77682), Value(7.6), Value(3.0), ({ Value t183135 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t183135, double(i32((num(({ const Value t183133 = T6_77675; ({ const Value t183134[] = {Value(5.0), Value(e_77679)}; invoke(t183133, NM(61), SITE(115981), t183134, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t183131, NM(568), SITE(115982), t183132, uint32_t(8)); }); });
} else {
{
(void)({ const Value t183136 = P15_77676; ({ const Value t183137[] = {Value(a2_77680), Value(b_77681), Value(w_77682), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t183136, NM(568), SITE(115983), t183137, uint32_t(8)); }); });
(void)({ const Value t183138 = P15_77676; ({ const Value t183139[] = {Value(a2_77680), Value(b_77681), Value(w_77682), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t183138, NM(476), SITE(115984), t183139, uint32_t(5)); }); });
}
}
(void)({ const Value t183140 = P15_77676; ({ const Value t183141[] = {Value((a2_77680 + 1.4)), Value((b_77681 + 1.4)), Value(2.0), Value(2.0), Value((w_77682 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t183143 = ({ Value t183142 = get(i_77674, NM(492), SITE(115985)); add(t183142, Value(e_77679)); }); add(t183143, Value((q2_77678 * 20.0))); })}; invoke(t183140, NM(569), SITE(115986), t183141, uint32_t(9)); }); });
if (!truthy(q2_77678)) {
(void)({ const Value t183144 = P15_77676; ({ const Value t183145[] = {Value(((a2_77680 + (w_77682 / 2.0)) - 0.6)), Value(b_77681), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t183144, NM(476), SITE(115987), t183145, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// r 87938
Value w12640(const Call& c) { Globals& G = *now_; (void)c;   const Value i_77871 = c.fn->held_()[0]; const Value e_77897 = c.fn->held_()[1];  Value n3_77903 = c[0]; 
return ({ const Value t183706[] = {get(i_77871, NM(492), SITE(116395)), e_77897, n3_77903}; call(G.hash_268, undefined, t183706, uint32_t(3)); });
}
// roped 89222
Value w12787(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78516 = c[0]; Value q2_78517 = c[1]; Value T6_78518 = c[2]; 
if (!truthy(({ const Value t184994[] = {K2_78516}; call(G.out4_2801, undefined, t184994, uint32_t(1)); }))) {
return undefined;
}
Value g_78519 = ({ const Value t184995[] = {K2_78516, Value(60.0), Value(0.8), Value((num(({ const Value t184996 = T6_78518; ({ const Value t184997[] = {Value(1.0)}; invoke(t184996, NM(61), SITE(117192), t184997, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184995, uint32_t(4)); }); Value P15_78520 = f477(K2_78516, T6_78518, undefined); Value l_78521 = Value(array());
{ double e_78523 = 0.0;
for (; (e_78523 < 5.0); (e_78523 = (e_78523 + 1.0))) {
{
double X_78524 = ({ Value t185001 = ({ Value t184999 = get(q2_78517, NM(103), SITE(117193)); add(t184999, get(g_78519, NM(7), SITE(117194))); }); (num(t185001) - (({ Value t185000 = get(g_78519, NM(370), SITE(117195)); (num(t185000) * e_78523); }) * 2.6)); }); const Value t185004 = listOf(({ const Value t185002 = T6_78518; ({ const Value t185003[] = {Value(X_78524)}; invoke(t185002, NM(81), SITE(117196), t185003, uint32_t(1)); }); })); Value x_78525 = element(t185004, 0.0); Value y_78526 = element(t185004, 1.0);
(void)({ const Value t185005 = K2_78516; ({ const Value t185006[] = {Value(X_78524), get(q2_78517, NM(493), SITE(117197)), ({ Obj* t185007 = object(6); copyInto(t185007, ({ const Value t185008 = K2_78516; ({ const Value t185009[] = {({ Value t185010 = get(q2_78517, NM(495), SITE(117198)); add(t185010, Value(e_78523)); })}; invoke(t185008, NM(631), SITE(117199), t185009, uint32_t(1)); }); })); t185007->put(NM(496), Value(({ double t185011 = (num(get(g_78519, NM(474), SITE(117200))) * 4.4); (t185011 + e_78523); }))); t185007->put(NM(370), get(g_78519, NM(370), SITE(117201))); t185007->put(NM(84), TX(511)); t185007->put(NM(297), Value(1.0)); t185007->put(NM(469), ({ Value t185012 = listed({TX(12479), TX(12480), TX(12481)}); element(t185012, Jmod(e_78523, 3.0)); })); Value{t185007}; })}; invoke(t185005, NM(505), SITE(117202), t185006, uint32_t(3)); }); });
(void)({ const Value t185013 = l_78521; ({ const Value t185014[] = {listed({x_78525, Value((num(y_78526) - (0.95 * num(get(T6_78518, NM(302), SITE(117203))))))})}; invoke(t185013, NM(2), SITE(117204), t185014, uint32_t(1)); }); });
}
} }
const Value t185015 = K2_78516; needObject(t185015); Value c2_78522 = get(t185015, NM(186), SITE(117205));
(void)({ const Value t185016 = c2_78522; invoke(t185016, NM(119), SITE(117206), nullptr, uint32_t(0)); });
(void)({ const Value t185017 = l_78521; ({ const Value t185018[] = {Value(function(w12788, "", 2, {l_78521, c2_78522, T6_78518}, 2))}; invoke(t185017, NM(21), SITE(117207), t185018, uint32_t(1)); }); });
(void)({ const Value t185021 = ({ const Value t185019 = T6_78518; ({ const Value t185020[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t185019, NM(204), SITE(117208), t185020, uint32_t(1)); }); }); set(c2_78522, NM(289), t185021, SITE(117209)); t185021; });
(void)({ const double t185022 = 1.0; set(c2_78522, NM(290), Value(t185022), SITE(117210)); t185022; });
(void)({ const Value t185023 = c2_78522; invoke(t185023, NM(291), SITE(117211), nullptr, uint32_t(0)); });
(void)({ P15_78520; undefined; });
return undefined;
}
// function 89668
Value w12823(const Call& c) { (void)c;   const Value h4_78658 = c.fn->held_()[0];  Value s2_78660 = c[0]; 
Value l_78661 = Value(array()); double n3_78662 = 9.0;
{ double e_78663 = 0.0;
for (; (e_78663 <= n3_78662); (e_78663 = (e_78663 + 1.0))) {
(void)({ const Value t185279 = l_78661; ({ const Value t185280[] = {listed({Value((-(0.03 + ({ double t185282 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_78663) / n3_78662))))); (t185282 * (0.85 + (0.3 * num(({ const Value t185281[] = {s2_78660, Value(e_78663)}; call(h4_78658, undefined, t185281, uint32_t(2)); }))))); })))), Value(((e_78663 / n3_78662) * 0.96))})}; invoke(t185279, NM(2), SITE(117371), t185280, uint32_t(1)); }); });
} }
(void)({ const Value t185283 = l_78661; ({ const Value t185284[] = {listed({Value(0.0), Value(1.0)})}; invoke(t185283, NM(2), SITE(117372), t185284, uint32_t(1)); }); });
{ double e_78664 = n3_78662;
for (; (e_78664 >= 0.0); (e_78664 = (e_78664 - 1.0))) {
(void)({ const Value t185286 = l_78661; ({ const Value t185287[] = {listed({Value((0.03 + ({ double t185289 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_78664) / n3_78662))))); (t185289 * (0.85 + (0.3 * num(({ const Value t185288[] = {s2_78660, Value(e_78664), Value(1.0)}; call(h4_78658, undefined, t185288, uint32_t(3)); }))))); }))), Value(((e_78664 / n3_78662) * 0.96))})}; invoke(t185286, NM(2), SITE(117373), t185287, uint32_t(1)); }); });
} }
(void)({ const Value t185292 = ({ const Value t185290 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t185291[] = {Value(function(w12824, "", 1, {h4_78658, s2_78660}, 2))}; invoke(t185290, NM(16), SITE(117374), t185291, uint32_t(1)); }); }); set(l_78661, NM(561), t185292, SITE(117375)); t185292; });
return l_78661;
}
// flick2 89914
Value w12855(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78794 = c[0]; Value id_78795 = c[1]; 
if (less(({ const Value t185628[] = {id_78795, Value(3.0)}; call(G.hash_268, undefined, t185628, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_78796 = ({ double t185629 = (num(get(K2_78794, NM(502), SITE(117590))) * 1.1); (t185629 + (num(id_78795) * 7.0)); }); double n3_78797 = std::floor((t_78796 * 9.0));
return Value(((less(({ const Value t185630[] = {id_78795, Value(5.0), Value((t_78796 * 0.4))}; call(G.noise_269, undefined, t185630, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t185631[] = {id_78795, Value(6.0), Value(n3_78797)}; call(G.hash_268, undefined, t185631, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// function 91148
Value w12958(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79387 = c.fn->held_()[0]; const Value q2_79388 = c.fn->held_()[1]; const Value T6_79389 = c.fn->held_()[2];   
return ({ const Value t187401 = G.littles3_2884; ({ const Value t187402[] = {K2_79387, q2_79388, T6_79389}; invoke(t187401, NM(3296), SITE(118647), t187402, uint32_t(3)); }); });
}
// golden 91669
Value w13010(const Call& c) { (void)c;     Value a2_79671 = c[0]; Value b_79672 = c[1]; 
return Value(function(w13011, "", 1, {a2_79671, b_79672}, 2));
}
// function 92249
Value w13058(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79891 = c.fn->held_()[0]; const Value t_79892 = c.fn->held_()[1];  Value q2_79896 = c[0]; Value i_79897 = c[1]; 
return listed({({ const Value t188502[] = {get(get(K2_79891, NM(500), SITE(119297)), NM(492), SITE(119298)), add(Value(1935.0), i_79897), Value(double(i32(num(get(t_79892, NM(103), SITE(119299)))) | i32(0.0)))}; call(G.hash_268, undefined, t188502, uint32_t(3)); }), q2_79896});
}
// summer2 92558
Value w13088(const Call& c) { Globals& G = *now_; (void)c;     Value e_79969 = c[0]; 
return ({ const bool t188617 = (less(get(e_79969, NM(614), SITE(119406)), Value(130.0), 1) && less(get(e_79969, NM(614), SITE(119407)), Value(270.0), 0)); !t188617 ? Value(t188617) : ({ const Value t188616[] = {e_79969}; call(G.dry_2951, undefined, t188616, uint32_t(1)); }); });
}
// regions5 92559
Value w13089(const Call& c) { Globals& G = *now_; (void)c;     Value old3_79970 = c[0]; Value plain12_79971 = c[1]; 
const Value t188618 = old3_79970; needObject(t188618); Value basin2_79972 = get(t188618, NM(3299), SITE(119408)); Value mojave_79973 = get(t188618, NM(1810), SITE(119409)); Value buttes2_79974 = get(t188618, NM(1637), SITE(119410)); Value town2_79975 = get(t188618, NM(487), SITE(119411)); Value wild3_79976 = get(mojave_79973, NM(461), SITE(119412)); Value water5_79977 = made(SHAPE(1944), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_79978 = Value(function(w13090, "only2", 1, {}, 2));
return made(SHAPE(1945), {({ Obj* t188619 = object(36); copyInto(t188619, basin2_79972); t188619->put(NM(91), TX(12610)); t188619->put(NM(702), Value(1284.0)); t188619->put(NM(96), Value(14000.0)); t188619->put(NM(739), Value(1.4)); t188619->put(NM(681), listed({Value(1300.0), Value(2100.0)})); t188619->put(NM(740), Value(0.3)); t188619->put(NM(130), Value(3.0)); t188619->put(NM(61), listed({Value(6000.0), Value(20000.0)})); t188619->put(NM(707), Value(0.92)); t188619->put(NM(710), Value(30.0)); t188619->put(NM(578), Value(5.6)); t188619->put(NM(3252), Value(true)); t188619->put(NM(1391), Value(true)); t188619->put(NM(618), Value(false)); t188619->put(NM(1593), Value(0.0)); t188619->put(NM(192), get(G.SHAPE3_2903, NM(3300), SITE(119413))); t188619->put(NM(359), Value(2300.0)); t188619->put(NM(722), Value(3400.0)); t188619->put(NM(1465), listed({Value(124.0), Value(112.0), Value(112.0)})); t188619->put(NM(717), Value(array())); t188619->put(NM(640), listed({Value(244.0), Value(242.0), Value(236.0)})); t188619->put(NM(1066), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t188619->put(NM(1535), Value(0.1)); t188619->put(NM(619), listed({Value(198.0), Value(190.0), Value(180.0)})); t188619->put(NM(450), Value(array())); t188619->put(NM(552), Value(0.02)); t188619->put(NM(479), Value(0.0)); t188619->put(NM(1476), Value(0.0)); t188619->put(NM(1533), listed({Value(190.0), Value(178.0), Value(136.0)})); t188619->put(NM(1109), Value(function(w13092, "species", 1, {}, 2))); t188619->put(NM(721), listed({listed({TX(12611), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(12612), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(12613), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(12614), Value(259.0), Value(259.0)}), listed({TX(12611), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1987), Value(1400.0), Value(2600.0)}), listed({TX(12615), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(12616), Value(1700.0), Value(2700.0)})})); t188619->put(NM(342), Value(true)); t188619->put(NM(756), listed({listed({TX(11639), Value(1.0)}), listed({TX(11642), Value(1.0)}), listed({TX(12009), Value(1.4)}), listed({TX(12617), Value(0.8)}), listed({TX(12367), Value(0.6)})})); t188619->put(NM(461), listed({listed({TX(12618), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_2951}), listed({TX(12619), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2951}), listed({TX(12620), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_2951}), listed({TX(12621), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(12622), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(12623), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(12624), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w13093, "", 1, {}, 2))}), listed({TX(1821), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2951}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12352), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2948}), listed({TX(1071), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2951}), listed({TX(12625), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_2949}), listed({TX(12626), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12592), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t188619->put(NM(1559), listed({listed({TX(644), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_2949}), listed({TX(12627), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(12628), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2951}), listed({TX(12629), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_2948})})); Value{t188619}; }), ({ Obj* t188620 = object(29); copyInto(t188620, mojave_79973); t188620->put(NM(91), TX(12630)); t188620->put(NM(702), Value(1180.0)); t188620->put(NM(96), Value(7000.0)); t188620->put(NM(739), Value(44.0)); t188620->put(NM(681), listed({Value(600.0), Value(980.0)})); t188620->put(NM(740), Value(6.0)); t188620->put(NM(61), listed({Value(1100.0), Value(5200.0)})); t188620->put(NM(707), Value(0.52)); t188620->put(NM(710), Value(24.0)); t188620->put(NM(578), Value(4.0)); t188620->put(NM(342), Value(false)); t188620->put(NM(618), Value(false)); t188620->put(NM(3308), Value(true)); t188620->put(NM(192), ({ const Value t188621[] = {made(SHAPE(1946), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain12_79971, undefined, t188621, uint32_t(1)); })); t188620->put(NM(359), Value(1700.0)); t188620->put(NM(722), Value(2600.0)); t188620->put(NM(1465), listed({Value(150.0), Value(120.0), Value(98.0)})); t188620->put(NM(640), listed({Value(180.0), Value(152.0), Value(114.0)})); t188620->put(NM(1066), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t188620->put(NM(619), listed({Value(186.0), Value(154.0), Value(124.0)})); t188620->put(NM(450), listed({listed({TX(12631), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(12632), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(12633), Value(0.3), Value(0.7), Value(0.05)})})); t188620->put(NM(552), Value(1.5)); t188620->put(NM(1476), Value(0.12)); t188620->put(NM(87), Value(0.5)); t188620->put(NM(1109), Value(function(w13094, "species", 1, {}, 2))); t188620->put(NM(721), listed({listed({TX(12634), Value(130.0), Value(230.0)}), listed({TX(12635), Value(300.0), Value(560.0)}), listed({TX(12634), Value(160.0), Value(300.0)}), listed({TX(12636), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(12635), Value(340.0), Value(620.0)}), listed({TX(12637), Value(130.0), Value(240.0)}), listed({TX(12638), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(12639), Value(260.0), Value(460.0)})})); t188620->put(NM(461), ({ Arr* t188622 = array(10); t188622->push(listed({TX(12640), Value(4.0), Value(54.0), Value(72.0)})); t188622->push(listed({TX(12641), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2951})); t188622->push(listed({TX(12642), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_2951})); t188622->push(listed({TX(12643), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2950})); t188622->push(listed({TX(12625), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_2949})); t188622->push(listed({TX(1474), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2952})); t188622->push(listed({TX(12644), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_2948})); t188622->push(listed({TX(12645), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_2948})); spread(t188622, ({ const Value t188623[] = {wild3_79976, TX(1223), TX(1224), TX(11921), TX(12646), TX(1071), TX(2013), TX(12352), TX(12647), TX(1396), TX(2016)}; call(only2_79978, undefined, t188623, uint32_t(11)); })); t188622->push(listed({TX(1745), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm8_2952})); Value{t188622}; })); t188620->put(NM(1559), listed({listed({TX(12648), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(644), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_2949}), listed({TX(1200), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2951})})); Value{t188620}; }), ({ Obj* t188624 = object(35); copyInto(t188624, buttes2_79974); t188624->put(NM(91), TX(12649)); t188624->put(NM(761), Value(0.06)); t188624->put(NM(702), Value(1480.0)); t188624->put(NM(96), Value(5200.0)); t188624->put(NM(739), Value(60.0)); t188624->put(NM(681), listed({Value(420.0), Value(700.0)})); t188624->put(NM(740), Value(7.0)); t188624->put(NM(130), Value(7.6)); t188624->put(NM(697), Value(44.0)); t188624->put(NM(698), Value(24.0)); t188624->put(NM(61), listed({Value(280.0), Value(2200.0)})); t188624->put(NM(707), Value(0.34)); t188624->put(NM(710), Value(24.0)); t188624->put(NM(578), Value(3.2)); t188624->put(NM(1637), Value(0.0)); t188624->put(NM(1986), Value(true)); t188624->put(NM(733), Value(90.0)); t188624->put(NM(192), get(G.SHAPE3_2903, NM(3302), SITE(119414))); t188624->put(NM(359), Value(1500.0)); t188624->put(NM(722), Value(2400.0)); t188624->put(NM(1465), listed({Value(172.0), Value(104.0), Value(78.0)})); t188624->put(NM(1551), Value(true)); t188624->put(NM(1593), Value(0.1)); t188624->put(NM(640), listed({Value(184.0), Value(116.0), Value(80.0)})); t188624->put(NM(1066), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t188624->put(NM(619), listed({Value(190.0), Value(104.0), Value(70.0)})); t188624->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(12632), Value(0.4), Value(0.8), Value(0.08)})})); t188624->put(NM(552), Value(0.72)); t188624->put(NM(1476), Value(0.5)); t188624->put(NM(1109), Value(function(w13095, "species", 1, {}, 2))); t188624->put(NM(717), listed({listed({TX(495), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(61), Value(0.5), Value(120.0), Value(420.0)})})); t188624->put(NM(721), listed({listed({TX(12650), Value(300.0), Value(520.0)}), listed({TX(12651), Value(150.0), Value(260.0)}), listed({TX(12652), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(12653), Value(330.0), Value(560.0)}), listed({TX(12654), Value(151.0), Value(168.0)}), listed({TX(12655), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(12651), Value(180.0), Value(320.0)}), listed({TX(12656), Value(420.0), Value(760.0)}), listed({TX(12653), Value(330.0), Value(560.0)}), listed({TX(12650), Value(340.0), Value(600.0)})})); t188624->put(NM(461), listed({listed({TX(12657), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2951}), listed({TX(12658), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(12659), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2951}), listed({TX(12660), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_2951}), listed({TX(12661), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2951}), listed({TX(12640), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(12662), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12663), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_2951}), listed({TX(12644), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_2948}), listed({TX(12664), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_2948}), listed({TX(1071), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2951}), listed({TX(12665), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2951}), listed({TX(1206), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_2951}), listed({TX(1223), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(11921), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2949}), listed({TX(12352), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2948}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12643), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2950}), listed({TX(12625), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_2949})})); t188624->put(NM(1559), listed({listed({TX(12666), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_2951}), listed({TX(12628), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2951}), listed({TX(87), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2951})})); Value{t188624}; }), ({ Obj* t188625 = object(28); copyInto(t188625, town2_79975); t188625->put(NM(91), TX(12667)); t188625->put(NM(714), TX(52)); t188625->put(NM(342), Value(false)); t188625->put(NM(821), Value(true)); t188625->put(NM(702), Value(620.0)); t188625->put(NM(707), Value(0.84)); t188625->put(NM(61), listed({Value(1600.0), Value(5000.0)})); t188625->put(NM(710), Value(5.0)); t188625->put(NM(578), Value(2.2)); t188625->put(NM(726), Value(false)); t188625->put(NM(1093), TX(305)); t188625->put(NM(192), get(G.SHAPE3_2903, NM(661), SITE(119415))); t188625->put(NM(177), listed({Value(500.0), Value(900.0)})); t188625->put(NM(640), listed({Value(150.0), Value(136.0), Value(118.0)})); t188625->put(NM(1066), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t188625->put(NM(1535), Value(0.0)); t188625->put(NM(552), Value(0.02)); t188625->put(NM(479), Value(0.0)); t188625->put(NM(450), Value(array())); t188625->put(NM(87), Value(1.6)); t188625->put(NM(829), TX(52)); t188625->put(NM(746), Value(13.0)); t188625->put(NM(721), listed({listed({TX(12668), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(12669), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(11736), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(12670), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(12668), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(12671), Value(210.0), Value(260.0), Value(1.0)})})); t188625->put(NM(1109), Value(function(w13096, "species", 1, {}, 2))); t188625->put(NM(756), listed({listed({TX(11640), Value(2.0)}), listed({TX(12010), Value(1.6)}), listed({TX(12009), Value(1.0)}), listed({TX(11642), Value(0.6)})})); t188625->put(NM(461), listed({listed({TX(4897), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(12672), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12673), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12674), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12675), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12676), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(12677), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(11650), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(2013), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12592), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(1071), Value(1.0), Value(0.0), Value(0.0)})})); t188625->put(NM(1559), listed({listed({TX(12678), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12679), Value(1.6), Value(0.0), Value(0.0)})})); Value{t188625}; }), ({ Obj* t188626 = object(30); copyInto(t188626, town2_79975); t188626->put(NM(91), TX(12680)); t188626->put(NM(714), TX(2103)); t188626->put(NM(342), Value(false)); t188626->put(NM(2402), Value(true)); t188626->put(NM(1662), Value(1800.0)); t188626->put(NM(702), Value(690.0)); t188626->put(NM(681), listed({Value(460.0), Value(620.0)})); t188626->put(NM(707), Value(0.5)); t188626->put(NM(61), listed({Value(600.0), Value(2400.0)})); t188626->put(NM(710), Value(5.0)); t188626->put(NM(578), Value(2.6)); t188626->put(NM(726), Value(false)); t188626->put(NM(1093), TX(305)); t188626->put(NM(192), get(G.SHAPE3_2903, NM(661), SITE(119416))); t188626->put(NM(177), listed({Value(500.0), Value(1000.0)})); t188626->put(NM(640), listed({Value(166.0), Value(142.0), Value(112.0)})); t188626->put(NM(1066), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t188626->put(NM(1535), Value(0.22)); t188626->put(NM(552), Value(0.3)); t188626->put(NM(479), Value(0.62)); t188626->put(NM(450), Value(array())); t188626->put(NM(87), Value(1.2)); t188626->put(NM(829), TX(492)); t188626->put(NM(746), Value(15.0)); t188626->put(NM(721), listed({listed({TX(12681), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(12682), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(765), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12683), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(12684), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(12685), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(12682), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(12681), Value(90.0), Value(130.0), Value(1.0)})})); t188626->put(NM(1109), Value(function(w13097, "species", 1, {}, 2))); t188626->put(NM(756), listed({listed({TX(11640), Value(2.0)}), listed({TX(138), Value(2.0)}), listed({TX(11642), Value(1.0)}), listed({TX(12010), Value(0.6)}), listed({TX(12009), Value(0.8)})})); t188626->put(NM(461), listed({listed({TX(12686), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2948}), listed({TX(12687), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2951}), listed({TX(12688), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2948}), listed({TX(12689), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_2951}), listed({TX(12690), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2952}), listed({TX(12691), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2951}), listed({TX(12692), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2948}), listed({TX(12693), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2952}), listed({TX(2013), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(12694), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12645), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2948}), listed({TX(12695), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2948})})); t188626->put(NM(1559), listed({listed({TX(1223), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12678), Value(1.0), Value(0.0), Value(0.0)})})); Value{t188626}; }), ({ Obj* t188627 = object(38); copyInto(t188627, mojave_79973); copyInto(t188627, water5_79977); t188627->put(NM(91), TX(12696)); t188627->put(NM(702), add(get(G.LEVEL5_2894, NM(1647), SITE(119417)), Value(10.0))); t188627->put(NM(96), Value(2600.0)); t188627->put(NM(739), Value(5.0)); t188627->put(NM(681), listed({Value(340.0), Value(480.0)})); t188627->put(NM(740), Value(2.6)); t188627->put(NM(130), Value(7.0)); t188627->put(NM(697), Value(55.0)); t188627->put(NM(698), Value(26.0)); t188627->put(NM(61), listed({Value(260.0), Value(1700.0)})); t188627->put(NM(707), Value(0.24)); t188627->put(NM(710), Value(13.0)); t188627->put(NM(578), Value(4.0)); t188627->put(NM(175), add(get(G.LEVEL5_2894, NM(1647), SITE(119418)), Value(6.0))); t188627->put(NM(628), Value((-0.5))); t188627->put(NM(701), made(SHAPE(1903), {get(G.LEVEL5_2894, NM(1647), SITE(119419)), listed({Value(36.0), Value(88.0), Value(116.0)})})); t188627->put(NM(620), get(G.BANK3_2895, NM(1647), SITE(119420))); t188627->put(NM(48), Value(true)); t188627->put(NM(192), get(G.SHAPE3_2903, NM(1647), SITE(119421))); t188627->put(NM(1465), listed({Value(146.0), Value(98.0), Value(78.0)})); t188627->put(NM(359), Value(900.0)); t188627->put(NM(722), Value(1700.0)); t188627->put(NM(1593), Value(0.0)); t188627->put(NM(733), Value(90.0)); t188627->put(NM(640), listed({Value(172.0), Value(128.0), Value(96.0)})); t188627->put(NM(1066), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t188627->put(NM(1535), Value(0.2)); t188627->put(NM(619), listed({Value(152.0), Value(98.0), Value(76.0)})); t188627->put(NM(552), Value(0.34)); t188627->put(NM(479), Value(0.0)); t188627->put(NM(450), listed({listed({TX(12631), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(26), Value(0.3), Value(0.5), Value(0.08)})})); t188627->put(NM(1109), Value(function(w13098, "species", 1, {}, 2))); t188627->put(NM(721), listed({listed({TX(12697), Value(260.0), Value(300.0)}), listed({TX(12698), Value(160.0), Value(235.0)}), listed({TX(12699), Value(130.0), Value(170.0)}), listed({TX(12700), Value(108.0), Value(126.0)}), listed({TX(12701), Value(152.0), Value(210.0)}), listed({TX(12702), Value(108.0), Value(124.0)}), listed({TX(12698), Value(160.0), Value(252.0)}), listed({TX(12699), Value(130.0), Value(170.0)})})); t188627->put(NM(756), listed({listed({TX(11639), Value(2.4)}), listed({TX(12367), Value(1.6)}), listed({TX(12646), Value(1.4)}), listed({TX(12010), Value(0.6)})})); t188627->put(NM(461), listed({listed({TX(12703), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_2948}), listed({TX(12704), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2948}), listed({TX(2281), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2952}), listed({TX(12705), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1217), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2948}), listed({TX(12644), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2948}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2951}), listed({TX(12352), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2948}), listed({TX(1224), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2952}), listed({TX(12706), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w13099, "", 1, {}, 2))}), listed({TX(12643), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2950}), listed({TX(12592), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t188627->put(NM(1559), listed({listed({TX(12707), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(644), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_2949})})); Value{t188627}; }), ({ Obj* t188628 = object(46); copyInto(t188628, basin2_79972); t188628->put(NM(91), TX(12708)); t188628->put(NM(761), Value(0.15)); t188628->put(NM(744), Value(false)); t188628->put(NM(729), Value(true)); t188628->put(NM(702), Value(2360.0)); t188628->put(NM(96), Value(4200.0)); t188628->put(NM(739), Value(46.0)); t188628->put(NM(681), listed({Value(360.0), Value(540.0)})); t188628->put(NM(740), Value(7.0)); t188628->put(NM(130), Value(7.4)); t188628->put(NM(697), Value(44.0)); t188628->put(NM(698), Value(24.0)); t188628->put(NM(61), listed({Value(220.0), Value(1700.0)})); t188628->put(NM(707), Value(0.3)); t188628->put(NM(710), Value(22.0)); t188628->put(NM(578), Value(4.0)); t188628->put(NM(628), Value(0.1)); t188628->put(NM(733), Value(90.0)); t188628->put(NM(192), get(G.SHAPE3_2903, NM(3309), SITE(119422))); t188628->put(NM(359), Value(1500.0)); t188628->put(NM(722), Value(2400.0)); t188628->put(NM(1465), listed({Value(112.0), Value(118.0), Value(92.0)})); t188628->put(NM(1593), Value(0.4)); t188628->put(NM(1551), Value(true)); t188628->put(NM(175), Value(1200.0)); t188628->put(NM(829), TX(12608)); t188628->put(NM(1093), TX(758)); t188628->put(NM(1534), Value(false)); t188628->put(NM(138), listed({Value(2000.0), Value(3050.0), ({ const Value t188629[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_2896, undefined, t188629, uint32_t(2)); })})); t188628->put(NM(640), ({ const Value t188630[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_2896, undefined, t188630, uint32_t(2)); })); t188628->put(NM(1066), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t188628->put(NM(1535), Value(0.2)); t188628->put(NM(619), listed({Value(150.0), Value(132.0), Value(116.0)})); t188628->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.1)})})); t188628->put(NM(552), Value(0.74)); t188628->put(NM(479), Value(0.01)); t188628->put(NM(1476), Value(0.24)); t188628->put(NM(1533), listed({Value(156.0), Value(158.0), Value(92.0)})); t188628->put(NM(1550), Value(3000.0)); t188628->put(NM(1109), Value(function(w13100, "species", 3, {}, 2))); t188628->put(NM(721), listed({listed({TX(12709), Value(151.0), Value(164.0)}), listed({TX(12710), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(12711), Value(300.0), Value(460.0)}), listed({TX(12712), Value(151.0), Value(164.0)}), listed({TX(12713), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(12714), Value(151.0), Value(170.0)}), listed({TX(12709), Value(151.0), Value(164.0)}), listed({TX(12715), Value(420.0), Value(760.0)})})); t188628->put(NM(756), listed({listed({TX(12716), Value(2.4)}), listed({TX(12367), Value(1.8)}), listed({TX(11642), Value(1.4)}), listed({TX(138), Value(2.0)})})); t188628->put(NM(717), listed({listed({TX(495), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t188628->put(NM(461), listed({listed({TX(12717), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2948}), listed({TX(12718), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(12719), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm8_2952}), listed({TX(12720), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_2954}), listed({TX(12721), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(12722), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_2953}), listed({TX(12723), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_2953}), listed({TX(12724), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_2955}), listed({TX(12725), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(12643), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2950}), listed({TX(1206), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_2951}), listed({TX(12726), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_2948}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2951}), listed({TX(12727), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2948}), listed({TX(12661), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_2951})})); t188628->put(NM(1559), listed({listed({TX(1200), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_2951}), listed({TX(12728), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_2948}), listed({TX(87), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2951})})); Value{t188628}; }), ({ Obj* t188631 = object(47); copyInto(t188631, basin2_79972); copyInto(t188631, water5_79977); t188631->put(NM(91), TX(12729)); t188631->put(NM(761), Value(1.01)); t188631->put(NM(744), Value(false)); t188631->put(NM(729), Value(false)); t188631->put(NM(702), add(get(G.LEVEL5_2894, NM(1653), SITE(119423)), Value(9.0))); t188631->put(NM(96), Value(2600.0)); t188631->put(NM(739), Value(5.0)); t188631->put(NM(681), listed({Value(340.0), Value(470.0)})); t188631->put(NM(740), Value(2.6)); t188631->put(NM(130), Value(6.0)); t188631->put(NM(697), Value(55.0)); t188631->put(NM(698), Value(26.0)); t188631->put(NM(61), listed({Value(240.0), Value(1600.0)})); t188631->put(NM(707), Value(0.24)); t188631->put(NM(710), Value(14.0)); t188631->put(NM(578), Value(3.0)); t188631->put(NM(175), add(get(G.LEVEL5_2894, NM(1653), SITE(119424)), Value(5.0))); t188631->put(NM(628), Value(0.1)); t188631->put(NM(733), Value(80.0)); t188631->put(NM(701), made(SHAPE(1903), {get(G.LEVEL5_2894, NM(1653), SITE(119425)), listed({Value(30.0), Value(98.0), Value(122.0)})})); t188631->put(NM(620), get(G.BANK3_2895, NM(1653), SITE(119426))); t188631->put(NM(3310), Value(true)); t188631->put(NM(192), get(G.SHAPE3_2903, NM(1653), SITE(119427))); t188631->put(NM(1465), listed({Value(122.0), Value(122.0), Value(116.0)})); t188631->put(NM(359), Value(900.0)); t188631->put(NM(722), Value(1700.0)); t188631->put(NM(1593), Value(0.1)); t188631->put(NM(829), TX(12608)); t188631->put(NM(1534), Value(false)); t188631->put(NM(1093), TX(758)); t188631->put(NM(640), listed({Value(128.0), Value(118.0), Value(86.0)})); t188631->put(NM(1066), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t188631->put(NM(1535), Value(0.16)); t188631->put(NM(619), listed({Value(168.0), Value(162.0), Value(152.0)})); t188631->put(NM(138), listed({add(get(G.LEVEL5_2894, NM(1653), SITE(119428)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t188631->put(NM(552), Value(0.52)); t188631->put(NM(479), Value(0.05)); t188631->put(NM(450), Value(array())); t188631->put(NM(1533), listed({Value(150.0), Value(148.0), Value(92.0)})); t188631->put(NM(1550), Value(2700.0)); t188631->put(NM(1109), Value(function(w13101, "species", 1, {}, 2))); t188631->put(NM(721), listed({listed({TX(12730), Value(500.0), Value(900.0)}), listed({TX(12731), Value(175.0), Value(250.0)}), listed({TX(12732), Value(151.0), Value(170.0)}), listed({TX(12733), Value(160.0), Value(250.0)}), listed({TX(12734), Value(500.0), Value(900.0)}), listed({TX(12731), Value(170.0), Value(252.0)}), listed({TX(12735), Value(500.0), Value(900.0)}), listed({TX(12730), Value(500.0), Value(900.0)}), listed({TX(12715), Value(700.0), Value(1200.0)})})); t188631->put(NM(756), listed({listed({TX(11639), Value(1.6)}), listed({TX(12716), Value(1.8)}), listed({TX(12367), Value(1.2)}), listed({TX(11642), Value(1.4)}), listed({TX(138), Value(1.4)})})); t188631->put(NM(461), listed({listed({TX(12736), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2952}), listed({TX(12737), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2952}), listed({TX(1555), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(12738), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2951}), listed({TX(12640), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12739), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2953}), listed({TX(12722), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2953}), listed({TX(2013), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2951}), listed({TX(12352), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2948}), listed({TX(12718), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12704), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2948}), listed({TX(12706), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w13102, "", 1, {}, 2))}), listed({TX(12740), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_2948}), listed({TX(12643), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2950})})); t188631->put(NM(1559), listed({listed({TX(12674), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2951}), listed({TX(1200), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2951})})); Value{t188631}; }), ({ Obj* t188632 = object(32); copyInto(t188632, mojave_79973); t188632->put(NM(91), TX(12741)); t188632->put(NM(702), Value(700.0)); t188632->put(NM(96), Value(12000.0)); t188632->put(NM(739), Value(8.0)); t188632->put(NM(681), listed({Value(900.0), Value(1500.0)})); t188632->put(NM(740), Value(1.4)); t188632->put(NM(130), Value(3.4)); t188632->put(NM(61), listed({Value(3500.0), Value(12000.0)})); t188632->put(NM(707), Value(0.8)); t188632->put(NM(710), Value(24.0)); t188632->put(NM(578), Value(5.0)); t188632->put(NM(342), Value(false)); t188632->put(NM(618), Value(true)); t188632->put(NM(1593), Value(1.0)); t188632->put(NM(192), get(G.SHAPE3_2903, NM(3311), SITE(119429))); t188632->put(NM(359), Value(1500.0)); t188632->put(NM(722), Value(2300.0)); t188632->put(NM(1093), TX(758)); t188632->put(NM(1465), listed({Value(142.0), Value(112.0), Value(94.0)})); t188632->put(NM(717), Value(array())); t188632->put(NM(640), listed({Value(192.0), Value(168.0), Value(132.0)})); t188632->put(NM(1066), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t188632->put(NM(552), Value(0.26)); t188632->put(NM(479), Value(0.0)); t188632->put(NM(1476), Value(0.0)); t188632->put(NM(450), listed({listed({TX(12631), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(26), Value(0.3), Value(0.5), Value(0.08)})})); t188632->put(NM(1109), Value(function(w13103, "species", 1, {}, 2))); t188632->put(NM(721), listed({listed({TX(12742), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(12743), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(12744), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(12745), Value(420.0), Value(760.0)}), listed({TX(12742), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(12746), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(12747), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(12616), Value(1700.0), Value(2700.0)})})); t188632->put(NM(756), listed({listed({TX(12009), Value(2.4)}), listed({TX(12617), Value(1.4)}), listed({TX(12367), Value(1.0)}), listed({TX(12646), Value(1.4)}), listed({TX(12010), Value(1.0)})})); t188632->put(NM(461), listed({listed({TX(12748), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2948}), listed({TX(12749), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12629), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_2948}), listed({TX(12750), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(12751), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(12752), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_2951}), listed({TX(1421), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1224), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2952}), listed({TX(1223), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(12592), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2016), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1821), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2951}), listed({TX(12624), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w13104, "", 1, {}, 2))}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(11921), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2949}), listed({TX(12625), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_2949})})); t188632->put(NM(1559), listed({listed({TX(644), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_2949}), listed({TX(12753), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_2948}), listed({TX(12754), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_2951})})); Value{t188632}; }), ({ Obj* t188633 = object(35); copyInto(t188633, get(old3_79970, NM(3312), SITE(119430))); t188633->put(NM(91), TX(12755)); t188633->put(NM(761), Value(0.15)); t188633->put(NM(702), Value(1420.0)); t188633->put(NM(96), Value(5000.0)); t188633->put(NM(739), Value(60.0)); t188633->put(NM(681), listed({Value(420.0), Value(680.0)})); t188633->put(NM(740), Value(7.0)); t188633->put(NM(130), Value(7.4)); t188633->put(NM(697), Value(44.0)); t188633->put(NM(698), Value(24.0)); t188633->put(NM(61), listed({Value(300.0), Value(2400.0)})); t188633->put(NM(707), Value(0.36)); t188633->put(NM(710), Value(20.0)); t188633->put(NM(578), Value(4.0)); t188633->put(NM(3313), Value(true)); t188633->put(NM(733), Value(90.0)); t188633->put(NM(192), ({ const Value t188634[] = {made(SHAPE(1946), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain12_79971, undefined, t188634, uint32_t(1)); })); t188633->put(NM(359), Value(1300.0)); t188633->put(NM(722), Value(2100.0)); t188633->put(NM(1465), listed({Value(148.0), Value(104.0), Value(84.0)})); t188633->put(NM(1551), Value(true)); t188633->put(NM(1093), TX(758)); t188633->put(NM(628), Value((-0.44))); t188633->put(NM(640), listed({Value(162.0), Value(120.0), Value(90.0)})); t188633->put(NM(1066), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t188633->put(NM(619), listed({Value(166.0), Value(104.0), Value(78.0)})); t188633->put(NM(552), Value(0.6)); t188633->put(NM(479), Value(0.03)); t188633->put(NM(1476), Value(0.42)); t188633->put(NM(1109), Value(function(w13105, "species", 1, {}, 2))); t188633->put(NM(721), listed({listed({TX(12756), Value(1810.0), Value(1900.0)}), listed({TX(12757), Value(520.0), Value(900.0)}), listed({TX(12758), Value(260.0), Value(460.0)}), listed({TX(12759), Value(151.0), Value(164.0)}), listed({TX(12760), Value(700.0), Value(1200.0)}), listed({TX(12639), Value(170.0), Value(340.0)}), listed({TX(12756), Value(1810.0), Value(1900.0)}), listed({TX(12757), Value(560.0), Value(900.0)}), listed({TX(12758), Value(280.0), Value(480.0)}), listed({TX(12761), Value(100.0), Value(180.0), Value(1.0)})})); t188633->put(NM(717), listed({listed({TX(495), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(61), Value(0.5), Value(120.0), Value(340.0)})})); t188633->put(NM(461), listed({listed({TX(12762), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_2948}), listed({TX(12763), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(12764), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12765), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2948}), listed({TX(12766), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(12767), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(1217), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_2948}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1396), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2016), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(2011), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(12768), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2948}), listed({TX(1223), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(12646), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_2948}), listed({TX(12592), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12769), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2951}), listed({TX(1071), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_2951})})); t188633->put(NM(1559), listed({listed({TX(12770), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_2951}), listed({TX(12771), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12772), Value(1.0), Value(54.0), Value(60.0)})})); Value{t188633}; }), ({ Obj* t188635 = object(32); copyInto(t188635, buttes2_79974); t188635->put(NM(91), TX(12773)); t188635->put(NM(702), Value(1660.0)); t188635->put(NM(96), Value(6000.0)); t188635->put(NM(739), Value(36.0)); t188635->put(NM(681), listed({Value(480.0), Value(800.0)})); t188635->put(NM(740), Value(5.0)); t188635->put(NM(61), listed({Value(700.0), Value(3600.0)})); t188635->put(NM(707), Value(0.46)); t188635->put(NM(710), Value(25.0)); t188635->put(NM(578), Value(5.0)); t188635->put(NM(1637), Value(0.0)); t188635->put(NM(184), Value(true)); t188635->put(NM(192), get(G.SHAPE3_2903, NM(3306), SITE(119431))); t188635->put(NM(359), Value(1700.0)); t188635->put(NM(722), Value(2700.0)); t188635->put(NM(1465), listed({Value(156.0), Value(108.0), Value(100.0)})); t188635->put(NM(1593), Value(0.1)); t188635->put(NM(640), listed({Value(186.0), Value(162.0), Value(140.0)})); t188635->put(NM(1066), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t188635->put(NM(619), listed({Value(172.0), Value(128.0), Value(116.0)})); t188635->put(NM(450), listed({listed({TX(26), Value(0.2), Value(0.5), Value(0.07)})})); t188635->put(NM(552), Value(0.16)); t188635->put(NM(1476), Value(0.0)); t188635->put(NM(479), Value(0.0)); t188635->put(NM(1533), listed({Value(176.0), Value(156.0), Value(104.0)})); t188635->put(NM(1109), Value(function(w13106, "species", 1, {}, 2))); t188635->put(NM(717), listed({listed({TX(495), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t188635->put(NM(721), listed({listed({TX(12774), Value(130.0), Value(220.0)}), listed({TX(12775), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(12776), Value(96.0), Value(103.0)}), listed({TX(12777), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(12774), Value(150.0), Value(260.0)}), listed({TX(12778), Value(151.0), Value(166.0)}), listed({TX(12654), Value(151.0), Value(168.0)})})); t188635->put(NM(756), listed({listed({TX(12367), Value(2.0)}), listed({TX(12646), Value(1.6)}), listed({TX(12716), Value(1.4)}), listed({TX(11642), Value(1.6)})})); t188635->put(NM(461), listed({listed({TX(12779), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(12780), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_2951}), listed({TX(12781), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2951}), listed({TX(12782), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2951}), listed({TX(12783), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm8_2952}), listed({TX(931), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2948}), listed({TX(12557), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_2948}), listed({TX(1071), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2951}), listed({TX(12665), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2951}), listed({TX(12727), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2948}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12771), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(11921), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2949}), listed({TX(1421), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1223), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(12352), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2948})})); t188635->put(NM(1559), listed({listed({TX(12648), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(12628), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2951}), listed({TX(87), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2951})})); Value{t188635}; }), ({ Obj* t188636 = object(38); copyInto(t188636, basin2_79972); t188636->put(NM(91), TX(12784)); t188636->put(NM(744), Value(false)); t188636->put(NM(628), Value(0.1)); t188636->put(NM(702), Value(1500.0)); t188636->put(NM(96), Value(9000.0)); t188636->put(NM(739), Value(10.0)); t188636->put(NM(681), listed({Value(760.0), Value(1200.0)})); t188636->put(NM(740), Value(1.6)); t188636->put(NM(130), Value(4.0)); t188636->put(NM(61), listed({Value(1800.0), Value(8000.0)})); t188636->put(NM(707), Value(0.74)); t188636->put(NM(710), Value(18.0)); t188636->put(NM(578), Value(3.4)); t188636->put(NM(87), Value(0.6)); t188636->put(NM(1593), Value(0.8)); t188636->put(NM(3314), Value(true)); t188636->put(NM(192), get(G.SHAPE3_2903, NM(3311), SITE(119432))); t188636->put(NM(359), Value(1200.0)); t188636->put(NM(722), Value(2000.0)); t188636->put(NM(1093), TX(758)); t188636->put(NM(1534), Value(false)); t188636->put(NM(1465), listed({Value(128.0), Value(108.0), Value(94.0)})); t188636->put(NM(829), TX(179)); t188636->put(NM(733), Value(100.0)); t188636->put(NM(640), listed({Value(146.0), Value(138.0), Value(96.0)})); t188636->put(NM(1066), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t188636->put(NM(1535), Value(0.72)); t188636->put(NM(552), Value(0.22)); t188636->put(NM(479), Value(0.1)); t188636->put(NM(1476), Value(0.0)); t188636->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.05)})})); t188636->put(NM(1533), listed({Value(146.0), Value(156.0), Value(84.0)})); t188636->put(NM(1109), Value(function(w13107, "species", 1, {}, 2))); t188636->put(NM(721), listed({listed({TX(12785), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12786), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(12787), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(12788), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(12789), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(12785), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(12790), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(12791), Value(92.0), Value(150.0), Value(1.0)})})); t188636->put(NM(756), listed({listed({TX(11642), Value(2.0)}), listed({TX(12367), Value(2.0)}), listed({TX(11641), Value(1.6)}), listed({TX(12792), Value(1.4)}), listed({TX(12395), Value(1.4)})})); t188636->put(NM(461), listed({listed({TX(12793), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_2951}), listed({TX(12794), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_2955}), listed({TX(12795), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_2955}), listed({TX(12796), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_2951}), listed({TX(12797), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_2948}), listed({TX(12798), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_2948}), listed({TX(12799), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2948}), listed({TX(12800), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2952}), listed({TX(12801), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(12802), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(12694), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2013), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12803), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12804), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_2948}), listed({TX(2009), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(12805), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm8_2952})})); t188636->put(NM(1559), listed({listed({TX(2000), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_2951}), listed({TX(12806), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_2948}), listed({TX(12807), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2951})})); Value{t188636}; })});
}
// function 94892
Value w13263(const Call& c) { (void)c;   const Value K2_80920 = c.fn->held_()[0]; const Value i_80921 = c.fn->held_()[1];  Value X_80928 = c[0]; 
return ({ const Value t191064 = get(K2_80920, NM(104), SITE(120830)); ({ const Value t191065[] = {X_80928, Value((num(get(i_80921, NM(493), SITE(120831))) - 1.0))}; invoke(t191064, NM(81), SITE(120832), t191065, uint32_t(2)); }); });
}
// oldtractors 96270
Value w13428(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81831 = c[0]; Value q2_81832 = c[1]; Value T6_81833 = c[2]; 
Value g_81834 = ({ const Value t193291[] = {K2_81831, Value(110.0), Value(3.4), Value((num(({ const Value t193292 = T6_81833; ({ const Value t193293[] = {Value(1.0)}; invoke(t193292, NM(61), SITE(122255), t193293, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t193291, uint32_t(4)); }); Value d_81835 = ({ const Value t193294 = get(g_81834, NM(370), SITE(122256)); truthy(t193294) ? t193294 : Value(1.0); });
{ double e_81836 = 0.0;
for (; (e_81836 < 4.0); (e_81836 = (e_81836 + 1.0))) {
{
double X_81837 = ({ Value t193297 = ({ Value t193296 = get(q2_81832, NM(103), SITE(122257)); add(t193296, get(g_81834, NM(7), SITE(122258))); }); (num(t193297) - ((num(d_81835) * e_81836) * 5.4)); }); const Value t193300 = listOf(({ const Value t193298 = T6_81833; ({ const Value t193299[] = {Value(X_81837)}; invoke(t193298, NM(81), SITE(122259), t193299, uint32_t(1)); }); })); Value x_81838 = element(t193300, 0.0); Value y_81839 = element(t193300, 1.0);
(void)({ const Value t193301 = G.small4_3031; ({ const Value t193302[] = {K2_81831, ({ Obj* t193303 = object(2); copyInto(t193303, q2_81832); t193303->put(NM(495), ({ Value t193304 = get(q2_81832, NM(495), SITE(122260)); add(t193304, Value(e_81836)); })); Value{t193303}; }), ({ Obj* t193305 = object(4); copyInto(t193305, T6_81833); t193305->put(NM(7), x_81838); t193305->put(NM(8), y_81839); t193305->put(NM(61), Value(function(w13429, "r", 0, {d_81835}, 2))); Value{t193305}; })}; invoke(t193301, NM(3319), SITE(122261), t193302, uint32_t(3)); }); });
(void)({ const Value t193306 = get(K2_81831, NM(186), SITE(122262)); invoke(t193306, NM(35), SITE(122263), nullptr, uint32_t(0)); });
(void)({ const Value t193307 = get(K2_81831, NM(186), SITE(122264)); ({ const Value t193308[] = {Value(0.0), Value(((-0.72) * num(get(T6_81833, NM(302), SITE(122265)))))}; invoke(t193307, NM(187), SITE(122266), t193308, uint32_t(2)); }); });
(void)({ const Value t193309 = K2_81831; ({ const Value t193310[] = {Value((X_81837 - (0.72 * num(d_81835)))), get(q2_81832, NM(493), SITE(122267)), ({ Obj* t193311 = object(5); copyInto(t193311, ({ const Value t193312 = K2_81831; ({ const Value t193313[] = {({ Value t193314 = get(q2_81832, NM(495), SITE(122268)); add(t193314, Value(e_81836)); })}; invoke(t193312, NM(631), SITE(122269), t193313, uint32_t(1)); }); })); t193311->put(NM(361), TX(1320)); t193311->put(NM(370), d_81835); t193311->put(NM(297), Value(2.0)); t193311->put(NM(152), Value(0.96)); Value{t193311}; })}; invoke(t193309, NM(505), SITE(122270), t193310, uint32_t(3)); }); });
(void)({ const Value t193315 = get(K2_81831, NM(186), SITE(122271)); invoke(t193315, NM(40), SITE(122272), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// down 96385
Value w13447(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81921 = c[0]; Value P15_81922 = c[1]; Value t_81923 = c[2]; Value a2_81924 = c[3]; Value top3_81925 = c[4]; Value h4_81926 = c[5]; Value col_81927 = c[6]; Value t193456 = c[7]; if (t193456.undef()) t193456 = Value(1.0); Value on14_81928 = t193456; 
{ double e_81929 = 0.0;
for (; ({ double t193458 = e_81929; less(Value(t193458), lengthOf(t_81923, SITE(122373)), 0); }); (e_81929 = (e_81929 + 1.0))) {
(void)({ const Value t193459[] = {K2_81921, P15_81922, element(t_81923, e_81929), a2_81924, Value((num(top3_81925) - (((e_81929 + 1.0) * num(h4_81926)) * 1.02))), h4_81926, col_81927, on14_81928}; call(G.neonText_2840, undefined, t193459, uint32_t(8)); });
} }
return undefined;
}
// palm3 97769
Value w13540(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82493 = c[0]; 
double lean6_82495 = (0.2 * (num(f13541(1.0, s2_82493)) - 0.5)); Value L5_82496 = Value(array()); Value W9_82497 = listed({({ const Value t194812[] = {Value(0.0), Value(0.0), Value((lean6_82495 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_3067, undefined, t194812, uint32_t(6)); }), ({ const Value t194813[] = {Value((lean6_82495 * 0.5)), Value(0.5), Value(lean6_82495), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_3067, undefined, t194813, uint32_t(6)); })}); double n3_82498 = 9.0;
{ double i_82500 = 0.0;
for (; (i_82500 < n3_82498); (i_82500 = (i_82500 + 1.0))) {
{
double a2_82501 = ({ double t194815 = ((-1.9) + ((3.8 * i_82500) / (n3_82498 - 1.0))); (t194815 + (0.16 * (num(f13541((3.0 + i_82500), s2_82493)) - 0.5))); }); double r4_82502 = (0.26 + (0.05 * num(f13541((20.0 + i_82500), s2_82493)))); double x_82503 = (lean6_82495 + (std::sin(a2_82501) * r4_82502)); double y_82504 = ((0.84 + ((std::cos(a2_82501) * r4_82502) * 0.62)) - (0.03 * std::fabs(a2_82501))); double cx_82505 = (lean6_82495 + ((std::sin(a2_82501) * r4_82502) * 0.55)); double cy_82506 = ((0.84 + ((std::cos(a2_82501) * r4_82502) * 0.62)) + 0.05);
(void)({ const Value t194816 = L5_82496; ({ const Value t194817[] = {listed({listed({Value(lean6_82495), Value(0.84)}), listed({Value(cx_82505), Value(cy_82506)}), listed({Value(x_82503), Value(y_82504)}), listed({Value((((cx_82505 * 0.96) + (lean6_82495 * 0.04)) + (std::cos(a2_82501) * 0.03))), Value((cy_82506 - 0.06))})})}; invoke(t194816, NM(2), SITE(123128), t194817, uint32_t(1)); }); });
}
} }
return ({ const Value t194818[] = {({ const Value t194819[] = {L5_82496, W9_82497}; call(G.many2_3066, undefined, t194819, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far4_3070, undefined, t194818, uint32_t(2)); });
}
// at19 97788
Value f13545(double u_82529, double x_82521, double bend4_82523, double t_82522) { 
return listed({Value((x_82521 + ((bend4_82523 * u_82529) * u_82529))), Value((t_82522 * u_82529))});
}
// karoobush 97838
Value w13550(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82577 = c[0]; 
Value L5_82578 = Value(array()); Value W9_82579 = Value(array()); double n3_82580 = 5.0;
{ double i_82581 = 0.0;
for (; (i_82581 < n3_82580); (i_82581 = (i_82581 + 1.0))) {
{
double u_82582 = ((((i_82581 + 0.5) / n3_82580) * 2.0) - 1.0);
(void)({ const Value t194892 = W9_82579; ({ const Value t194893[] = {({ const Value t194894[] = {Value(0.0), Value(0.0), Value((u_82582 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_3067, undefined, t194894, uint32_t(6)); })}; invoke(t194892, NM(2), SITE(123141), t194893, uint32_t(1)); }); });
(void)({ const Value t194895 = L5_82578; ({ const Value t194896[] = {({ const Value t194897[] = {Value(({ double t194898 = (num(s2_82577) * 5.0); (t194898 + i_82581); })), Value((u_82582 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_82582 * u_82582)))) + (0.1 * num(({ const Value t194899[] = {s2_82577, Value(i_82581)}; call(G.hash_268, undefined, t194899, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t194900[] = {s2_82577, Value(i_82581), Value(2.0)}; call(G.hash_268, undefined, t194900, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t194901[] = {s2_82577, Value(i_82581), Value(3.0)}; call(G.hash_268, undefined, t194901, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_3068, undefined, t194897, uint32_t(7)); })}; invoke(t194895, NM(2), SITE(123142), t194896, uint32_t(1)); }); });
}
} }
return ({ const Value t194902[] = {({ const Value t194903[] = {L5_82578, W9_82579}; call(G.many2_3066, undefined, t194903, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far4_3070, undefined, t194902, uint32_t(2)); });
}
// tea 99284
Value w13765(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83545 = c[0]; Value i_83546 = c[1]; Value T6_83547 = c[2]; 
const Value t197412 = K2_83545; needObject(t197412); Value c2_83548 = get(t197412, NM(186), SITE(124768)); Value PX_83549 = get(t197412, NM(592), SITE(124769)); Value PY_83550 = get(t197412, NM(593), SITE(124770)); Value L5_83551 = get(t197412, NM(207), SITE(124771)); Value m3_83552 = get(T6_83547, NM(302), SITE(124772)); double W9_83553 = 70.0; Value y02_83554 = ({ const Value t197413 = get(K2_83545, NM(104), SITE(124773)); ({ const Value t197414[] = {get(i_83546, NM(103), SITE(124774)), get(i_83546, NM(493), SITE(124775))}; invoke(t197413, NM(81), SITE(124776), t197414, uint32_t(2)); }); });
if (!truthy(({ const Value t197415[] = {K2_83545, i_83546, Value((-90.0)), Value(90.0)}; call(G.wide2_3130, undefined, t197415, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t197416 = c2_83548; invoke(t197416, NM(119), SITE(124777), nullptr, uint32_t(0)); });
{ double e_83555 = 0.0;
for (; (e_83555 <= 24.0); (e_83555 = (e_83555 + 1.0))) {
{
double a2_83556 = (((e_83555 / 24.0) * 2.0) - 1.0);
(void)({ const Value t197418 = c2_83548; const Value t197419 = element(t197418, (truthy(e_83555) ? TX(257) : TX(258))); ({ const Value t197420[] = {({ Value t197421 = get(T6_83547, NM(477), SITE(124778)); add(t197421, Value(((a2_83556 * W9_83553) * num(m3_83552)))); }), Value(({ Value t197425 = ({ const Value t197422[] = {({ const Value t197423 = get(K2_83545, NM(104), SITE(124779)); ({ const Value t197424[] = {add(get(i_83546, NM(103), SITE(124780)), Value((a2_83556 * W9_83553))), get(i_83546, NM(493), SITE(124781))}; invoke(t197423, NM(81), SITE(124782), t197424, uint32_t(2)); }); }), get(i_83546, NM(493), SITE(124783))}; call(PY_83550, undefined, t197422, uint32_t(2)); }); (num(t197425) - ((13.0 * (1.0 - (a2_83556 * a2_83556))) * num(m3_83552))); }))}; call(t197419, t197418, t197420, uint32_t(2)); }); });
}
} }
{ double e_83557 = 24.0;
for (; (e_83557 >= 0.0); (e_83557 = (e_83557 - 1.0))) {
{
double a2_83558 = (((e_83557 / 24.0) * 2.0) - 1.0);
(void)({ const Value t197427 = c2_83548; ({ const Value t197428[] = {({ Value t197429 = get(T6_83547, NM(477), SITE(124784)); add(t197429, Value(((a2_83558 * W9_83553) * num(m3_83552)))); }), ({ Value t197433 = ({ const Value t197430[] = {({ const Value t197431 = get(K2_83545, NM(104), SITE(124785)); ({ const Value t197432[] = {add(get(i_83546, NM(103), SITE(124786)), Value((a2_83558 * W9_83553))), get(i_83546, NM(493), SITE(124787))}; invoke(t197431, NM(81), SITE(124788), t197432, uint32_t(2)); }); }), get(i_83546, NM(493), SITE(124789))}; call(PY_83550, undefined, t197430, uint32_t(2)); }); add(t197433, Value((3.0 * num(m3_83552)))); })}; invoke(t197427, NM(276), SITE(124790), t197428, uint32_t(2)); }); });
}
} }
(void)({ const Value t197434 = c2_83548; invoke(t197434, NM(277), SITE(124791), nullptr, uint32_t(0)); });
(void)({ const Value t197437 = ({ const Value t197435 = T6_83547; ({ const Value t197436[] = {listed({Value(110.0), Value(134.0), Value(81.0)})}; invoke(t197435, NM(559), SITE(124792), t197436, uint32_t(1)); }); }); set(c2_83548, NM(27), t197437, SITE(124793)); t197437; });
(void)({ const Value t197438 = c2_83548; invoke(t197438, NM(204), SITE(124794), nullptr, uint32_t(0)); });
(void)({ const Value t197439 = c2_83548; invoke(t197439, NM(35), SITE(124795), nullptr, uint32_t(0)); });
(void)({ const Value t197440 = c2_83548; invoke(t197440, NM(121), SITE(124796), nullptr, uint32_t(0)); });
(void)({ const Value t197443 = ({ const Value t197441 = K2_83545; ({ const Value t197442[] = {G.BLACK10_3099, Value(0.22)}; invoke(t197441, NM(555), SITE(124797), t197442, uint32_t(2)); }); }); set(c2_83548, NM(289), t197443, SITE(124798)); t197443; });
(void)({ const double t197444 = Jmax(0.7, (0.5 * num(m3_83552))); set(c2_83548, NM(290), Value(t197444), SITE(124799)); t197444; });
(void)({ const Value t197445 = c2_83548; invoke(t197445, NM(119), SITE(124800), nullptr, uint32_t(0)); });
{ double r4_83559 = 0.0;
for (; (r4_83559 < 9.0); (r4_83559 = (r4_83559 + 1.0))) {
{ double e_83560 = 0.0;
for (; (e_83560 <= 24.0); (e_83560 = (e_83560 + 1.0))) {
{
double a2_83561 = (((e_83560 / 24.0) * 2.0) - 1.0); double h4_83562 = (((13.0 * (1.0 - (a2_83561 * a2_83561))) * (1.0 - (r4_83559 / 9.0))) - 1.0);
(void)({ const Value t197448 = c2_83548; const Value t197449 = element(t197448, (truthy(e_83560) ? TX(257) : TX(258))); ({ const Value t197450[] = {({ Value t197451 = get(T6_83547, NM(477), SITE(124801)); add(t197451, Value(((a2_83561 * W9_83553) * num(m3_83552)))); }), Value(({ Value t197455 = ({ const Value t197452[] = {({ const Value t197453 = get(K2_83545, NM(104), SITE(124802)); ({ const Value t197454[] = {add(get(i_83546, NM(103), SITE(124803)), Value((a2_83561 * W9_83553))), get(i_83546, NM(493), SITE(124804))}; invoke(t197453, NM(81), SITE(124805), t197454, uint32_t(2)); }); }), get(i_83546, NM(493), SITE(124806))}; call(PY_83550, undefined, t197452, uint32_t(2)); }); (num(t197455) - (h4_83562 * num(m3_83552))); }))}; call(t197449, t197448, t197450, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t197456 = c2_83548; invoke(t197456, NM(291), SITE(124807), nullptr, uint32_t(0)); });
(void)({ const Value t197457 = c2_83548; invoke(t197457, NM(40), SITE(124808), nullptr, uint32_t(0)); });
(void)({ listed({L5_83551, y02_83554}); undefined; });
(void)({ const Value t197458[] = {K2_83545, ({ const Value t197459[] = {K2_83545, get(i_83546, NM(492), SITE(124809)), Value(0.8)}; call(G.day10_3092, undefined, t197459, uint32_t(3)); }), Value(function(w13766, "", 0, {K2_83545, T6_83547, Value(W9_83553), m3_83552, PY_83550, i_83546}, 2))}; call(G.show_3094, undefined, t197458, uint32_t(3)); });
return undefined;
}
// function 100094
Value w13821(const Call& c) { (void)c;   const Value X_83859 = c.fn->held_()[0]; const Value z_83860 = c.fn->held_()[1]; const Value o_83861 = c.fn->held_()[2];  Value K3_83862 = c[0]; 
return f13819(K3_83862, X_83859, z_83860, Value(function(w13822, "", 0, {K3_83862, X_83859, z_83860, o_83861}, 2)));
}
// function 100094
Value w13822(const Call& c) { (void)c;   const Value K3_83862 = c.fn->held_()[0]; const Value X_83859 = c.fn->held_()[1]; const Value z_83860 = c.fn->held_()[2]; const Value o_83861 = c.fn->held_()[3];   
return ({ const Value t198385 = K3_83862; ({ const Value t198386[] = {X_83859, z_83860, o_83861}; invoke(t198385, NM(505), SITE(125399), t198386, uint32_t(3)); }); });
}
// function 100566
Value w13885(const Call& c) { (void)c;   const Value P15_84054 = c.fn->held_()[0]; const Value mat5_84055 = c.fn->held_()[1]; const Value S44_84053 = c.fn->held_()[2];   
(void)({ const Value t199002 = P15_84054; ({ const Value t199003[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t199004[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_84055, undefined, t199004, uint32_t(1)); })}; invoke(t199002, NM(562), SITE(125744), t199003, uint32_t(2)); }); });
if (truthy(get(S44_84053, NM(34), SITE(125745)))) {
(void)({ const Value t199005 = P15_84054; ({ const Value t199006[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t199007[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_84055, undefined, t199007, uint32_t(1)); }), Value(1.1)}; invoke(t199005, NM(210), SITE(125746), t199006, uint32_t(3)); }); });
}
return undefined;
}
// tube6 100832
Value w13917(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84171 = c[0]; Value P15_84172 = c[1]; Value l_84173 = c[2]; Value col_84174 = c[3]; Value t199282 = c[4]; if (t199282.undef()) t199282 = Value(1.3); Value w_84175 = t199282; Value t199283 = c[5]; if (t199283.undef()) t199283 = Value(1.0); Value on14_84176 = t199283; 
for (Walk t199284(l_84173); t199284.next();) { Value q2_84179 = t199284.now();
(void)({ const Value t199285[] = {get(K2_84171, NM(186), SITE(125924)), ({ const Value t199286 = q2_84179; ({ const Value t199287[] = {Value(function(w13918, "", 1, {P15_84172}, 2))}; invoke(t199286, NM(16), SITE(125925), t199287, uint32_t(1)); }); })}; call(G.strung_1151, undefined, t199285, uint32_t(2)); });
}
double n3_84177 = (num(get(get(K2_84171, NM(207), SITE(125926)), NM(65), SITE(125927))) * num(on14_84176)); Value b_84178 = ({ const Value t199288[] = {Value(n3_84177), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t199288, uint32_t(3)); });
if ((n3_84177 > 0.02)) {
(void)({ const Value t199289 = P15_84172; ({ const Value t199290[] = {l_84173, ({ const Value t199291 = K2_84171; ({ const Value t199292[] = {col_84174, Value((0.26 * n3_84177))}; invoke(t199291, NM(555), SITE(125928), t199292, uint32_t(2)); }); }), Value((num(w_84175) * 3.4))}; invoke(t199289, NM(210), SITE(125929), t199290, uint32_t(3)); }); });
}
(void)({ const Value t199293 = P15_84172; ({ const Value t199294[] = {l_84173, ({ const Value t199295 = K2_84171; ({ const Value t199296[] = {({ const Value t199297 = K2_84171; ({ const Value t199298[] = {({ const Value t199299 = K2_84171; ({ const Value t199300[] = {({ const Value t199301 = get(K2_84171, NM(207), SITE(125930)); ({ const Value t199302[] = {col_84174}; invoke(t199301, NM(193), SITE(125931), t199302, uint32_t(1)); }); }), get(get(K2_84171, NM(207), SITE(125932)), NM(104), SITE(125933)), Value(0.28)}; invoke(t199299, NM(556), SITE(125934), t199300, uint32_t(3)); }); }), ({ const Value t199303 = K2_84171; ({ const Value t199304[] = {col_84174, G.WHITE14_3176, Value(0.35)}; invoke(t199303, NM(556), SITE(125935), t199304, uint32_t(3)); }); }), b_84178}; invoke(t199297, NM(556), SITE(125936), t199298, uint32_t(3)); }); }), Value((1.0 - ((num(b_84178) * 0.65) * (1.0 - n3_84177))))}; invoke(t199295, NM(555), SITE(125937), t199296, uint32_t(2)); }); }), w_84175}; invoke(t199293, NM(210), SITE(125938), t199294, uint32_t(3)); }); });
return undefined;
}
// graves 102044
Value w14008(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84687 = c[0]; Value i_84688 = c[1]; Value T6_84689 = c[2]; 
const Value t200286 = T6_84689; needObject(t200286); Value r4_84690 = get(t200286, NM(61), SITE(126433)); Value P15_84691 = ({ const Value t200287[] = {K2_84687, get(T6_84689, NM(477), SITE(126434)), add(get(T6_84689, NM(8), SITE(126435)), Value(1.0)), get(T6_84689, NM(302), SITE(126436)), get(T6_84689, NM(49), SITE(126437))}; call(G.pen5_3186, undefined, t200287, uint32_t(5)); });
(void)({ const double t200288 = 0.9; set(get(K2_84687, NM(186), SITE(126438)), NM(290), Value(t200288), SITE(126439)); t200288; });
{ double j_84692 = 0.0;
for (; (j_84692 < 9.0); (j_84692 = (j_84692 + 1.0))) {
{
Value a2_84693 = ({ double t200291 = ((j_84692 - 4.5) * 3.0); add(Value(t200291), ({ const Value t200290[] = {Value(j_84692)}; call(r4_84690, undefined, t200290, uint32_t(1)); })); }); double h4_84694 = (1.0 + (0.9 * num(({ const Value t200292[] = {Value((10.0 + j_84692))}; call(r4_84690, undefined, t200292, uint32_t(1)); })))); Value q2_84695 = ({ const Value t200293 = T6_84689; ({ const Value t200294[] = {({ Value t200296 = G.WASH_3234; element(t200296, double(i32((num(({ const Value t200295[] = {Value((20.0 + j_84692))}; call(r4_84690, undefined, t200295, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t200293, NM(559), SITE(126440), t200294, uint32_t(1)); }); });
(void)({ const Value t200297 = P15_84691; ({ const Value t200298[] = {a2_84693, Value(0.0), Value(1.8), Value(0.5), ({ const Value t200299 = T6_84689; ({ const Value t200300[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t200299, NM(559), SITE(126441), t200300, uint32_t(1)); }); })}; invoke(t200297, NM(476), SITE(126442), t200298, uint32_t(5)); }); });
(void)({ const Value t200301 = P15_84691; ({ const Value t200302[] = {add(a2_84693, Value(0.3)), Value(0.5), Value(1.1), Value(h4_84694), q2_84695}; invoke(t200301, NM(476), SITE(126443), t200302, uint32_t(5)); }); });
(void)({ const Value t200303 = P15_84691; ({ const Value t200304[] = {listed({listed({a2_84693, Value((0.5 + h4_84694))}), listed({add(a2_84693, Value(0.3)), Value((0.6 + h4_84694)), add(a2_84693, Value(0.8)), Value((1.1 + h4_84694))}), listed({add(a2_84693, Value(1.4)), Value((0.6 + h4_84694)), add(a2_84693, Value(1.8)), Value((0.5 + h4_84694))})}), ({ const Value t200305 = T6_84689; ({ const Value t200306[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t200305, NM(559), SITE(126444), t200306, uint32_t(1)); }); })}; invoke(t200303, NM(747), SITE(126445), t200304, uint32_t(2)); }); });
}
} }
return undefined;
}
// skyscrapers 102466
Value w14035(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84985 = c[0]; Value i_84986 = c[1]; Value T6_84987 = c[2]; 
const Value t201335 = T6_84987; needObject(t201335); Value r4_84988 = get(t201335, NM(61), SITE(127110)); const Value t201336 = K2_84985; needObject(t201336); Value c2_84989 = get(t201336, NM(186), SITE(127111)); Value css12_84990 = get(t201336, NM(555), SITE(127112)); Value L5_84991 = get(t201336, NM(207), SITE(127113)); double m3_84992 = Jmax(num(get(T6_84987, NM(302), SITE(127114))), 0.3); Value P15_84993 = ({ const Value t201337[] = {K2_84985, get(T6_84987, NM(477), SITE(127115)), add(get(T6_84987, NM(8), SITE(127116)), Value(2.0)), Value(m3_84992), get(T6_84987, NM(49), SITE(127117))}; call(G.pen5_3186, undefined, t201337, uint32_t(5)); }); Value l_84994 = Value(array());
(void)({ const double t201338 = 0.8; set(c2_84989, NM(290), Value(t201338), SITE(127118)); t201338; });
{ double j_84995 = 0.0;
for (; (j_84995 < 13.0); (j_84995 = (j_84995 + 1.0))) {
{
double a2_84996 = ({ double t201341 = ((j_84995 - 6.5) * 24.0); (t201341 + (12.0 * num(({ const Value t201340[] = {Value(1.0), Value(j_84995)}; call(r4_84988, undefined, t201340, uint32_t(2)); })))); }); double mid6_84997 = (1.0 - (std::fabs((j_84995 - 6.0)) / 7.0)); double h4_84998 = ({ double t201344 = (18.0 + (30.0 * num(({ const Value t201342[] = {Value(2.0), Value(j_84995)}; call(r4_84988, undefined, t201342, uint32_t(2)); })))); (t201344 + ((120.0 * mid6_84997) * num(({ const Value t201343[] = {Value(3.0), Value(j_84995)}; call(r4_84988, undefined, t201343, uint32_t(2)); })))); }); double w_84999 = (13.0 + (9.0 * num(({ const Value t201345[] = {Value(4.0), Value(j_84995)}; call(r4_84988, undefined, t201345, uint32_t(2)); })))); Value q2_85000 = ({ const Value t201346 = T6_84987; ({ const Value t201347[] = {({ Value t201349 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t201349, double(i32((num(({ const Value t201348[] = {Value(5.0), Value(j_84995)}; call(r4_84988, undefined, t201348, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t201346, NM(559), SITE(127119), t201347, uint32_t(1)); }); });
(void)({ const Value t201350 = P15_84993; ({ const Value t201351[] = {Value(a2_84996), Value(0.0), Value(w_84999), Value(h4_84998), q2_85000}; invoke(t201350, NM(476), SITE(127120), t201351, uint32_t(5)); }); });
if (less(({ const Value t201352[] = {Value(6.0), Value(j_84995)}; call(r4_84988, undefined, t201352, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t201353 = P15_84993; ({ const Value t201354[] = {Value((a2_84996 + (w_84999 * 0.14))), Value(h4_84998), Value((w_84999 * 0.72)), Value(5.0), q2_85000}; invoke(t201353, NM(476), SITE(127121), t201354, uint32_t(5)); }); });
(void)({ const Value t201355 = P15_84993; ({ const Value t201356[] = {Value((a2_84996 + (w_84999 * 0.3))), Value((h4_84998 + 5.0)), Value((w_84999 * 0.4)), Value(4.0), q2_85000}; invoke(t201355, NM(476), SITE(127122), t201356, uint32_t(5)); }); });
}
}
if ((h4_84998 > 80.0)) {
{
(void)({ const Value t201357 = P15_84993; ({ const Value t201358[] = {listed({listed({listed({Value((a2_84996 + (w_84999 / 2.0))), Value((less(({ const Value t201359[] = {Value(6.0), Value(j_84995)}; call(r4_84988, undefined, t201359, uint32_t(2)); }), Value(0.35), 0) ? (h4_84998 + 9.0) : h4_84998))}), listed({Value((a2_84996 + (w_84999 / 2.0))), Value((h4_84998 + 16.0))})})})}; invoke(t201357, NM(210), SITE(127123), t201358, uint32_t(1)); }); });
if (truthy(get(T6_84987, NM(24), SITE(127124)))) { (void)({ const Value t201360 = l_84994; ({ const Value t201361[] = {listed({Value((a2_84996 + (w_84999 / 2.0))), Value((h4_84998 + 16.0))})}; invoke(t201360, NM(2), SITE(127125), t201361, uint32_t(1)); }); });
 }
}
}
double rows6_85001 = Jmin(9.0, double(i32(((h4_84998 * m3_84992) / 5.0)) | i32(0.0))); double cols3_85002 = Jmin(4.0, double(i32(((w_84999 * m3_84992) / 3.0)) | i32(0.0)));
if (less(get(L5_84991, NM(65), SITE(127126)), Value(0.01), 1)) {
{
(void)({ const Value t201363 = ({ const Value t201362[] = {G.WARM15_3177, Value((0.8 * num(get(L5_84991, NM(65), SITE(127127)))))}; call(css12_84990, undefined, t201362, uint32_t(2)); }); set(c2_84989, NM(27), t201363, SITE(127128)); t201363; });
{ double e_85003 = 0.0;
for (; (e_85003 < rows6_85001); (e_85003 = (e_85003 + 1.0))) {
{ double k_85004 = 0.0;
for (; (k_85004 < cols3_85002); (k_85004 = (k_85004 + 1.0))) {
if (less(({ const Value t201366[] = {({ Value t201367 = get(i_84986, NM(492), SITE(127129)); add(t201367, Value(j_84995)); }), Value(e_85003), Value(k_85004)}; call(G.hash_268, undefined, t201366, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t201368 = c2_84989; ({ const Value t201369[] = {({ const Value t201370 = P15_84993; ({ const Value t201371[] = {Value((a2_84996 + ((w_84999 * (k_85004 + 0.4)) / cols3_85002)))}; invoke(t201370, NM(477), SITE(127130), t201371, uint32_t(1)); }); }), ({ const Value t201372 = P15_84993; ({ const Value t201373[] = {Value(((h4_84998 * (e_85003 + 0.7)) / rows6_85001))}; invoke(t201372, NM(560), SITE(127131), t201373, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t201368, NM(46), SITE(127132), t201369, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t201374[] = {Value(7.0), Value(j_84995)}; call(r4_84988, undefined, t201374, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t201379 = ({ const Value t201375[] = {({ Value t201378 = G.NEON3_3181; element(t201378, ({ Value t201377 = G.COLS3_3182; element(t201377, Jmod(({ double t201376 = j_84995; (t201376 + std::floor((num(get(K2_84985, NM(502), SITE(127133))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L5_84991, NM(65), SITE(127134)))))}; call(css12_84990, undefined, t201375, uint32_t(2)); }); set(c2_84989, NM(27), t201379, SITE(127135)); t201379; });
(void)({ const Value t201380 = c2_84989; ({ const Value t201381[] = {({ const Value t201382 = P15_84993; ({ const Value t201383[] = {Value(a2_84996)}; invoke(t201382, NM(477), SITE(127136), t201383, uint32_t(1)); }); }), ({ const Value t201384 = P15_84993; ({ const Value t201385[] = {Value(h4_84998)}; invoke(t201384, NM(560), SITE(127137), t201385, uint32_t(1)); }); }), Value((w_84999 * m3_84992)), Value(1.5)}; invoke(t201380, NM(46), SITE(127138), t201381, uint32_t(4)); }); });
(void)({ const Value t201386 = c2_84989; ({ const Value t201387[] = {({ const Value t201388 = P15_84993; ({ const Value t201389[] = {Value(a2_84996)}; invoke(t201388, NM(477), SITE(127139), t201389, uint32_t(1)); }); }), ({ const Value t201390 = P15_84993; ({ const Value t201391[] = {Value(h4_84998)}; invoke(t201390, NM(560), SITE(127140), t201391, uint32_t(1)); }); }), Value(1.2), Value(((h4_84998 * m3_84992) * 0.7))}; invoke(t201386, NM(46), SITE(127141), t201387, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_84992 > 0.5)) {
{
Value n3_85005 = ({ const Value t201392[] = {Value(double(i32((h4_84998 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp4_264, undefined, t201392, uint32_t(3)); });
(void)({ const Value t201393 = P15_84993; ({ const Value t201394[] = {({ const Value t201395 = global(NM(122), SITE(127142)); ({ const Value t201396[] = {made(SHAPE(6), {Value((num(n3_85005) - 1.0))}), Value(function(w14036, "", 2, {Value(a2_84996), Value(w_84999), Value(h4_84998), n3_85005}, 2))}; invoke(t201395, NM(123), SITE(127143), t201396, uint32_t(2)); }); }), ({ const Value t201397[] = {G.BLACK12_3178, Value(0.14)}; call(css12_84990, undefined, t201397, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_84992)))}; invoke(t201393, NM(210), SITE(127144), t201394, uint32_t(3)); }); });
(void)({ const Value t201398 = P15_84993; ({ const Value t201399[] = {Value((a2_84996 + (w_84999 * 0.62))), Value(0.0), Value((w_84999 * 0.38)), Value(h4_84998), ({ const Value t201400[] = {G.BLACK12_3178, Value(0.09)}; call(css12_84990, undefined, t201400, uint32_t(2)); }), Value(false)}; invoke(t201398, NM(476), SITE(127145), t201399, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t201401(l_84994); t201401.next();) { const Value t201402 = listOf(t201401.now()); Value a2_85008 = element(t201402, 0.0); Value b_85009 = element(t201402, 1.0);
{
(void)({ const Value t201404 = ({ const Value t201403[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L5_84991, NM(65), SITE(127146))}; call(css12_84990, undefined, t201403, uint32_t(2)); }); set(c2_84989, NM(27), t201404, SITE(127147)); t201404; });
(void)({ const Value t201405 = c2_84989; ({ const Value t201406[] = {Value((num(({ const Value t201407 = P15_84993; ({ const Value t201408[] = {a2_85008}; invoke(t201407, NM(477), SITE(127148), t201408, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t201409 = P15_84993; ({ const Value t201410[] = {b_85009}; invoke(t201409, NM(560), SITE(127149), t201410, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t201405, NM(46), SITE(127150), t201406, uint32_t(4)); }); });
}
}
return undefined;
}
// groves2 103567
Value w14120(const Call& c) { Globals& G = *now_; (void)c;     Value X_85617 = c[0]; Value z_85618 = c[1]; Value base11_85619 = c[2]; Value k_85620 = c[3]; Value sd_85621 = c[4]; 
double n3_85622 = ({ double t203040 = (num(({ const Value t203038[] = {sd_85621, k_85620, Value((num(X_85617) / ((num(z_85618) * 0.42) + 200.0)))}; call(G.noise_269, undefined, t203038, uint32_t(3)); })) * 0.65); (t203040 + (num(({ const Value t203039[] = {sd_85621, add(k_85620, Value(40.0)), Value((num(X_85617) / ((num(z_85618) * 0.15) + 60.0)))}; call(G.noise_269, undefined, t203039, uint32_t(3)); })) * 0.35)); }); double off3_85623 = Jmax(0.0, (num(z_85618) - 46.0)); double r4_85624 = (1.06 - Jhypot(num(({ const Value t203041[] = {sd_85621, add(k_85620, Value(100.0)), Value((num(X_85617) / ((num(z_85618) * 0.3) + 420.0)))}; call(G.noise_269, undefined, t203041, uint32_t(3)); })), 0.18));
return Value(({ double t203042 = ((num(base11_85619) - 0.6) + ((Jmin(off3_85623, 1500.0) * 0.045) * (0.3 + n3_85622))); (t203042 + (less(z_85618, Value(2500.0), 0) ? 0.0 : ((((less(z_85618, Value(9000.0), 0) ? 130.0 : 460.0) * r4_85624) * r4_85624) + (60.0 * n3_85622)))); }));
}
// hallgate 104349
Value w14140(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85786 = c[0]; Value i_85787 = c[1]; Value T6_85788 = c[2]; 
Value P15_85789 = ({ const Value t203599[] = {K2_85786, i_85787, T6_85788}; call(G.PT_3268, undefined, t203599, uint32_t(3)); }); const Value t203600 = T6_85788; needObject(t203600); Value r4_85790 = get(t203600, NM(61), SITE(128627)); Value wall6_85791 = ({ const Value t203601 = T6_85788; ({ const Value t203602[] = {({ Value t203604 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t203604, double(i32((num(({ const Value t203603[] = {Value(1.0)}; call(r4_85790, undefined, t203603, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203601, NM(559), SITE(128628), t203602, uint32_t(1)); }); }); Value green5_85792 = ({ const Value t203605 = T6_85788; ({ const Value t203606[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t203605, NM(559), SITE(128629), t203606, uint32_t(1)); }); }); Value pale2_85793 = ({ const Value t203607 = T6_85788; ({ const Value t203608[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t203607, NM(559), SITE(128630), t203608, uint32_t(1)); }); }); Value dk_85794 = ({ const Value t203609 = K2_85786; ({ const Value t203610[] = {({ const Value t203611 = K2_85786; ({ const Value t203612[] = {({ const Value t203613 = get(K2_85786, NM(207), SITE(128631)); ({ const Value t203614[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t203613, NM(193), SITE(128632), t203614, uint32_t(1)); }); }), G.WARM16_3263, Value((0.5 * num(get(get(K2_85786, NM(207), SITE(128633)), NM(65), SITE(128634)))))}; invoke(t203611, NM(556), SITE(128635), t203612, uint32_t(3)); }); })}; invoke(t203609, NM(555), SITE(128636), t203610, uint32_t(1)); }); });
(void)({ const Value t203615 = P15_85789; ({ const Value t203616[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t203617 = T6_85788; ({ const Value t203618[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t203617, NM(559), SITE(128637), t203618, uint32_t(1)); }); })}; invoke(t203615, NM(476), SITE(128638), t203616, uint32_t(5)); }); });
(void)({ const Value t203619 = P15_85789; ({ const Value t203620[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall6_85791}; invoke(t203619, NM(476), SITE(128639), t203620, uint32_t(5)); }); });
(void)({ const Value t203621 = P15_85789; ({ const Value t203622[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall6_85791}; invoke(t203621, NM(476), SITE(128640), t203622, uint32_t(5)); }); });
for (Walk t203623(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t203623.next();) { const Value t203624 = listOf(t203623.now()); Value a2_85796 = element(t203624, 0.0); Value w_85797 = element(t203624, 1.0); Value h4_85798 = element(t203624, 2.0);
{
(void)({ const Value t203625 = P15_85789; ({ const Value t203626[] = {listed({listed({Value((num(a2_85796) - num(w_85797))), Value(0.5)}), listed({Value((num(a2_85796) - num(w_85797))), Value((num(h4_85798) - 0.8))}), listed({Value((num(a2_85796) - num(w_85797))), h4_85798, a2_85796, add(h4_85798, Value(0.1))}), listed({add(a2_85796, w_85797), h4_85798, add(a2_85796, w_85797), Value((num(h4_85798) - 0.8))}), listed({add(a2_85796, w_85797), Value(0.5)})}), dk_85794}; invoke(t203625, NM(747), SITE(128641), t203626, uint32_t(2)); }); });
(void)({ const Value t203627 = P15_85789; ({ const Value t203628[] = {listed({listed({Value(((num(a2_85796) - num(w_85797)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_85796) - num(w_85797)) - 0.3)), Value((num(h4_85798) - 0.7))}), listed({Value(((num(a2_85796) - num(w_85797)) - 0.2)), add(h4_85798, Value(0.5)), a2_85796, add(h4_85798, Value(0.6))}), listed({add(add(a2_85796, w_85797), Value(0.2)), add(h4_85798, Value(0.5)), add(add(a2_85796, w_85797), Value(0.3)), Value((num(h4_85798) - 0.7))}), listed({add(add(a2_85796, w_85797), Value(0.3)), Value(0.5)})}), null, pale2_85793}; invoke(t203627, NM(747), SITE(128642), t203628, uint32_t(3)); }); });
}
}

(void)f14141((-7.6), 4.6, 5.3, 1.5, P15_85789, green5_85792, T6_85788);
(void)f14141(7.6, 4.6, 5.3, 1.5, P15_85789, green5_85792, T6_85788);
(void)f14141(0.0, 6.2, 7.5, 2.0, P15_85789, green5_85792, T6_85788);
(void)({ const Value t203629 = P15_85789; ({ const Value t203630[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t203631 = T6_85788; ({ const Value t203632[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t203631, NM(559), SITE(128643), t203632, uint32_t(1)); }); })}; invoke(t203629, NM(476), SITE(128644), t203630, uint32_t(5)); }); });
(void)({ const Value t203633 = P15_85789; ({ const Value t203634[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t203635 = T6_85788; ({ const Value t203636[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t203635, NM(559), SITE(128645), t203636, uint32_t(1)); }); }), Value(false)}; invoke(t203633, NM(476), SITE(128646), t203634, uint32_t(6)); }); });
for (Walk t203637(listed({Value((-3.4)), Value(3.4)})); t203637.next();) { Value a2_85804 = t203637.now();
(void)({ const Value t203638[] = {K2_85786, P15_85789, a2_85804, Value(3.6), get(G.NEON3_3181, NM(24), SITE(128647)), Value(0.5)}; call(G.silk_3284, undefined, t203638, uint32_t(6)); });
}
for (Walk t203639(listed({Value((-1.0)), Value(1.0)})); t203639.next();) { Value d_85805 = t203639.now();
{
(void)({ const Value t203640 = P15_85789; ({ const Value t203641[] = {({ const Value t203642[] = {add(get(i_85787, NM(492), SITE(128648)), d_85805), Value((num(d_85805) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_3199, undefined, t203642, uint32_t(7)); }), ({ const Value t203643 = T6_85788; ({ const Value t203644[] = {listed({Value(89.0), Value(106.0), Value(66.0)})}; invoke(t203643, NM(559), SITE(128649), t203644, uint32_t(1)); }); })}; invoke(t203640, NM(562), SITE(128650), t203641, uint32_t(2)); }); });
(void)({ const Value t203645 = P15_85789; ({ const Value t203646[] = {listed({listed({listed({Value((num(d_85805) * 14.4)), Value(0.0)}), listed({Value((num(d_85805) * 14.4)), Value(1.4)})})}), ({ const Value t203647 = T6_85788; ({ const Value t203648[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t203647, NM(559), SITE(128651), t203648, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T6_85788, NM(302), SITE(128652))))))}; invoke(t203645, NM(210), SITE(128653), t203646, uint32_t(3)); }); });
}
}
return undefined;
}
// tasting 105781
Value w14246(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86584 = c[0]; Value i_86585 = c[1]; Value T6_86586 = c[2]; 
const Value t205735 = T6_86586; needObject(t205735); Value r4_86587 = get(t205735, NM(61), SITE(129885)); Value P15_86588 = ({ const Value t205736[] = {K2_86584, T6_86586, ({ const Value t205737[] = {T6_86586}; call(G.flip2_3305, undefined, t205737, uint32_t(1)); })}; call(G.P02_3302, undefined, t205736, uint32_t(3)); }); Value st6_86589 = ({ const Value t205738 = T6_86586; ({ const Value t205739[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t205738, NM(559), SITE(129886), t205739, uint32_t(1)); }); });
(void)({ const Value t205740 = P15_86588; ({ const Value t205741[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st6_86589}; invoke(t205740, NM(476), SITE(129887), t205741, uint32_t(5)); }); });
(void)({ const Value t205742 = P15_86588; ({ const Value t205743[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t205744 = T6_86586; ({ const Value t205745[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t205744, NM(559), SITE(129888), t205745, uint32_t(1)); }); })}; invoke(t205742, NM(476), SITE(129889), t205743, uint32_t(5)); }); });
{ double e_86590 = 0.0;
for (; (e_86590 < 7.0); (e_86590 = (e_86590 + 1.0))) {
(void)({ const Value t205747 = P15_86588; ({ const Value t205748[] = {Value(((-2.4) + (e_86590 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t205749[] = {K2_86584, Value((0.2 + (0.1 * e_86590)))}; call(G.pane7_3185, undefined, t205749, uint32_t(2)); })}; invoke(t205747, NM(476), SITE(129890), t205748, uint32_t(5)); }); });
} }
(void)({ const Value t205750 = P15_86588; ({ const Value t205751[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t205752 = T6_86586; ({ const Value t205753[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t205752, NM(559), SITE(129891), t205753, uint32_t(1)); }); })}; invoke(t205750, NM(476), SITE(129892), t205751, uint32_t(5)); }); });
{ double e_86591 = 0.0;
for (; (e_86591 < 6.0); (e_86591 = (e_86591 + 1.0))) {
{
(void)({ const Value t205755 = P15_86588; ({ const Value t205756[] = {Value(((-15.6) + (e_86591 * 1.3))), Value(0.6), Value(0.6), ({ const Value t205757 = T6_86586; ({ const Value t205758[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t205757, NM(559), SITE(129893), t205758, uint32_t(1)); }); })}; invoke(t205755, NM(349), SITE(129894), t205756, uint32_t(4)); }); });
if ((e_86591 < 5.0)) {
(void)({ const Value t205759 = P15_86588; ({ const Value t205760[] = {Value(((-14.95) + (e_86591 * 1.3))), Value(1.66), Value(0.6), ({ const Value t205761 = T6_86586; ({ const Value t205762[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t205761, NM(559), SITE(129895), t205762, uint32_t(1)); }); })}; invoke(t205759, NM(349), SITE(129896), t205760, uint32_t(4)); }); });
}
}
} }
{ double e_86592 = 0.0;
for (; (e_86592 < 3.0); (e_86592 = (e_86592 + 1.0))) {
{
double a2_86593 = (20.0 + (e_86592 * 4.0));
(void)({ const Value t205764 = P15_86588; ({ const Value t205765[] = {listed({listed({listed({Value(a2_86593), Value(0.0)}), listed({Value(a2_86593), Value(2.4)})})}), ({ const Value t205766 = T6_86586; ({ const Value t205767[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t205766, NM(559), SITE(129897), t205767, uint32_t(1)); }); }), Value(1.1)}; invoke(t205764, NM(210), SITE(129898), t205765, uint32_t(3)); }); });
(void)({ const Value t205768 = P15_86588; ({ const Value t205769[] = {listed({listed({Value((a2_86593 - 1.5)), Value(2.1)}), listed({Value(a2_86593), Value(2.8)}), listed({Value((a2_86593 + 1.5)), Value(2.1)})}), ({ const Value t205770 = T6_86586; ({ const Value t205771[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t205770, NM(559), SITE(129899), t205771, uint32_t(1)); }); })}; invoke(t205768, NM(562), SITE(129900), t205769, uint32_t(2)); }); });
if (less(({ const Value t205772[] = {K2_86584, ({ Value t205773 = get(i_86585, NM(492), SITE(129901)); add(t205773, Value(e_86592)); })}; call(G.day10_3092, undefined, t205772, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t205774 = K2_86584; ({ const Value t205775[] = {({ Value t205776 = get(i_86585, NM(103), SITE(129902)); add(t205776, Value((num(get(P15_86588, NM(370), SITE(129903))) * (a2_86593 - 0.8)))); }), Value((num(get(i_86585, NM(493), SITE(129904))) - 0.5)), ({ Obj* t205777 = object(5); copyInto(t205777, ({ const Value t205778 = K2_86584; ({ const Value t205779[] = {({ Value t205780 = get(i_86585, NM(492), SITE(129905)); add(t205780, Value(e_86592)); })}; invoke(t205778, NM(631), SITE(129906), t205779, uint32_t(1)); }); })); t205777->put(NM(361), TX(1320)); t205777->put(NM(801), TX(1497)); t205777->put(NM(370), get(P15_86588, NM(370), SITE(129907))); t205777->put(NM(84), TX(1074)); Value{t205777}; })}; invoke(t205774, NM(505), SITE(129908), t205775, uint32_t(3)); }); });
if (less(({ const Value t205781[] = {Value((e_86592 + 5.0))}; call(r4_86587, undefined, t205781, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t205782 = K2_86584; ({ const Value t205783[] = {({ Value t205784 = get(i_86585, NM(103), SITE(129909)); add(t205784, Value((num(get(P15_86588, NM(370), SITE(129910))) * (a2_86593 + 0.9)))); }), Value((num(get(i_86585, NM(493), SITE(129911))) - 0.5)), ({ Obj* t205785 = object(4); copyInto(t205785, ({ const Value t205786 = K2_86584; ({ const Value t205787[] = {add(({ Value t205788 = get(i_86585, NM(492), SITE(129912)); add(t205788, Value(e_86592)); }), Value(4.0))}; invoke(t205786, NM(631), SITE(129913), t205787, uint32_t(1)); }); })); t205785->put(NM(361), TX(1320)); t205785->put(NM(801), TX(1497)); t205785->put(NM(370), Value((-num(get(P15_86588, NM(370), SITE(129914)))))); Value{t205785}; })}; invoke(t205782, NM(505), SITE(129915), t205783, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// function 105998
Value w14266(const Call& c) { (void)c;     Value a2_86744 = c[0]; 
return listed({listed({a2_86744, Value(0.0)}), listed({a2_86744, Value(1.1)})});
}
// desertwell 106215
Value w14288(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86908 = c[0]; Value i_86909 = c[1]; Value T6_86910 = c[2]; 
Value P15_86911 = ({ const Value t206788[] = {K2_86908, T6_86910, ({ const Value t206789[] = {T6_86910}; call(G.flip2_3305, undefined, t206789, uint32_t(1)); })}; call(G.P02_3302, undefined, t206788, uint32_t(3)); }); Value wood5_86912 = ({ const Value t206790 = T6_86910; ({ const Value t206791[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t206790, NM(559), SITE(130460), t206791, uint32_t(1)); }); }); double u_86913 = (0.5 + (0.5 * std::sin((num(get(K2_86908, NM(502), SITE(130461))) * 0.22))));
(void)({ const Value t206792 = P15_86911; ({ const Value t206793[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t206794 = T6_86910; ({ const Value t206795[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t206794, NM(559), SITE(130462), t206795, uint32_t(1)); }); })}; invoke(t206792, NM(747), SITE(130463), t206793, uint32_t(2)); }); });
(void)({ const Value t206796 = P15_86911; ({ const Value t206797[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood5_86912, Value(Jmax(1.4, (0.2 * num(get(T6_86910, NM(302), SITE(130464))))))}; invoke(t206796, NM(210), SITE(130465), t206797, uint32_t(3)); }); });
(void)({ const Value t206798 = P15_86911; ({ const Value t206799[] = {Value(0.0), Value(3.0), Value(0.36), wood5_86912}; invoke(t206798, NM(349), SITE(130466), t206799, uint32_t(4)); }); });
(void)({ const Value t206800 = P15_86911; ({ const Value t206801[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_86913))), Value(0.9)})})}), get(T6_86910, NM(49), SITE(130467)), Value(0.9)}; invoke(t206800, NM(210), SITE(130468), t206801, uint32_t(3)); }); });
(void)({ const Value t206802 = K2_86908; ({ const Value t206803[] = {TX(13053), ({ Value t206804 = get(i_86909, NM(103), SITE(130469)); add(t206804, Value((num(get(P15_86911, NM(370), SITE(130470))) * (8.0 + (8.0 * u_86913))))); }), get(i_86909, NM(493), SITE(130471)), made(SHAPE(482), {((std::cos((num(get(K2_86908, NM(502), SITE(130474))) * 0.22)) > 0.0) ? get(P15_86911, NM(370), SITE(130472)) : Value((-num(get(P15_86911, NM(370), SITE(130473)))))), Value(((num(get(K2_86908, NM(502), SITE(130475))) * 0.22) * 4.0)), TX(13192), get(K2_86908, NM(502), SITE(130476))})}; invoke(t206802, NM(1156), SITE(130477), t206803, uint32_t(4)); }); });
(void)({ Value t206806 = ({ Value t206805 = get(i_86909, NM(103), SITE(130478)); add(t206805, Value((num(get(P15_86911, NM(370), SITE(130479))) * (6.6 + (8.0 * u_86913))))); }); double t206807 = (num(get(i_86909, NM(493), SITE(130480))) - 0.4); Value t206808 = get(i_86909, NM(492), SITE(130481)); Value t206809 = get(P15_86911, NM(370), SITE(130482)); f3274(K2_86908, t206806, Value(t206807), t206808, t206809, Value((num(get(K2_86908, NM(502), SITE(130483))) * 2.0))); });
(void)({ double t206811 = ({ Value t206810 = get(i_86909, NM(103), SITE(130484)); (num(t206810) - (num(get(P15_86911, NM(370), SITE(130485))) * 2.8)); }); double t206812 = (num(get(i_86909, NM(493), SITE(130486))) - 0.4); Value t206813 = add(get(i_86909, NM(492), SITE(130487)), Value(1.0)); f3274(K2_86908, Value(t206811), Value(t206812), t206813, get(P15_86911, NM(370), SITE(130488)), undefined); });
(void)({ const Value t206814 = P15_86911; ({ const Value t206815[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t206816 = T6_86910; ({ const Value t206817[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t206816, NM(559), SITE(130489), t206817, uint32_t(1)); }); })}; invoke(t206814, NM(476), SITE(130490), t206815, uint32_t(5)); }); });
{ double e_86914 = 0.0;
for (; (e_86914 < 4.0); (e_86914 = (e_86914 + 1.0))) {
(void)({ const Value t206819 = K2_86908; ({ const Value t206820[] = {TX(2167), Value(({ Value t206822 = get(i_86909, NM(103), SITE(130491)); (num(t206822) - ({ Value t206821 = get(P15_86911, NM(370), SITE(130492)); (num(t206821) * (8.0 + (e_86914 * 4.4))); })); })), add(get(i_86909, NM(493), SITE(130493)), Value(0.5)), made(SHAPE(2102), {(truthy(Jmod(e_86914, 3.0)) ? get(P15_86911, NM(370), SITE(130494)) : Value((-num(get(P15_86911, NM(370), SITE(130495)))))), Value(((e_86914 == 1.0) ? 1.0 : 0.1)), ({ Value t206823 = listed({TX(13193), TX(13194), TX(13195), TX(13196)}); element(t206823, e_86914); }), ({ Value t206824 = get(K2_86908, NM(502), SITE(130496)); add(t206824, Value(e_86914)); }), Value((0.92 + (0.1 * e_86914)))})}; invoke(t206819, NM(1156), SITE(130497), t206820, uint32_t(4)); }); });
} }
(void)({ Value t206826 = ({ Value t206825 = get(i_86909, NM(103), SITE(130498)); add(t206825, Value((num(get(P15_86911, NM(370), SITE(130499))) * 21.0))); }); Value t206827 = add(get(i_86909, NM(493), SITE(130500)), Value(1.0)); f2999(K2_86908, TX(2228), t206826, t206827, Value(5.0), Value(3.0), get(T6_86910, NM(559), SITE(130501)), undefined, undefined); });
return undefined;
}
// bootdancers 106701
Value w14340(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87261 = c[0]; Value q2_87262 = c[1]; Value T6_87263 = c[2]; 
double w_87264 = (num(get(K2_87261, NM(502), SITE(131186))) * 5.0);
{ double j_87265 = 0.0;
for (; (j_87265 < 5.0); (j_87265 = (j_87265 + 1.0))) {
{
Value X_87266 = ({ Value t207859 = get(q2_87262, NM(103), SITE(131187)); add(t207859, Value(((j_87265 - 2.0) * 1.3))); }); double up6_87267 = (Jmax(0.0, std::sin((w_87264 + ((truthy(double(i32(j_87265) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t207861 = listOf(({ const Value t207860[] = {K2_87261, X_87266, get(q2_87262, NM(493), SITE(131188))}; call(G.foot4_3237, undefined, t207860, uint32_t(3)); })); Value x_87268 = element(t207861, 0.0); Value y_87269 = element(t207861, 1.0); Value m3_87270 = element(t207861, 2.0); const Value t207862 = K2_87261; needObject(t207862); Value c2_87271 = get(t207862, NM(186), SITE(131189));
(void)({ const Value t207863 = c2_87271; invoke(t207863, NM(35), SITE(131190), nullptr, uint32_t(0)); });
(void)({ const Value t207864 = c2_87271; ({ const Value t207865[] = {Value(0.0), Value(((-up6_87267) * num(m3_87270)))}; invoke(t207864, NM(187), SITE(131191), t207865, uint32_t(2)); }); });
(void)({ const Value t207866 = K2_87261; ({ const Value t207867[] = {X_87266, get(q2_87262, NM(493), SITE(131192)), ({ Obj* t207868 = object(4); copyInto(t207868, ({ const Value t207869 = K2_87261; ({ const Value t207870[] = {({ Value t207871 = get(q2_87262, NM(495), SITE(131193)); add(t207871, Value(j_87265)); })}; invoke(t207869, NM(631), SITE(131194), t207870, uint32_t(1)); }); })); t207868->put(NM(460), ({ Value t207872 = listed({TX(13200), TX(13201)}); element(t207872, double(i32(num(get(q2_87262, NM(495), SITE(131195)))) & i32(1.0))); })); t207868->put(NM(361), ((std::sin((w_87264 * 0.5)) > 0.0) ? TX(1076) : TX(1413))); t207868->put(NM(370), Value(((std::sin((w_87264 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t207868}; })}; invoke(t207866, NM(505), SITE(131196), t207867, uint32_t(3)); }); });
Value P15_87272 = ({ const Value t207873[] = {K2_87261, x_87268, y_87269, m3_87270, get(T6_87263, NM(190), SITE(131197))}; call(G.pen5_3186, undefined, t207873, uint32_t(5)); });
(void)({ const Value t207874 = P15_87272; ({ const Value t207875[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t207876 = T6_87263; ({ const Value t207877[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t207876, NM(204), SITE(131198), t207877, uint32_t(1)); }); })}; invoke(t207874, NM(476), SITE(131199), t207875, uint32_t(5)); }); });
(void)({ const Value t207878 = P15_87272; ({ const Value t207879[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t207880 = T6_87263; ({ const Value t207881[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t207880, NM(204), SITE(131200), t207881, uint32_t(1)); }); })}; invoke(t207878, NM(476), SITE(131201), t207879, uint32_t(5)); }); });
(void)({ const Value t207882 = c2_87271; invoke(t207882, NM(40), SITE(131202), nullptr, uint32_t(0)); });
}
} }
{ double j_87273 = 0.0;
for (; (j_87273 < 4.0); (j_87273 = (j_87273 + 1.0))) {
(void)({ const Value t207884 = K2_87261; ({ const Value t207885[] = {({ Value t207887 = get(q2_87262, NM(103), SITE(131203)); add(t207887, Value(({ double t207886 = (truthy(double(i32(j_87273) & i32(1.0))) ? 1.0 : (-1.0)); (t207886 * (4.4 + (j_87273 * 0.5))); }))); }), get(q2_87262, NM(493), SITE(131204)), ({ Obj* t207888 = object(3); copyInto(t207888, ({ const Value t207889 = K2_87261; ({ const Value t207890[] = {({ Value t207891 = add(get(q2_87262, NM(495), SITE(131205)), Value(9.0)); add(t207891, Value(j_87273)); })}; invoke(t207889, NM(631), SITE(131206), t207890, uint32_t(1)); }); })); t207888->put(NM(370), Value((truthy(double(i32(j_87273) & i32(1.0))) ? (-1.0) : 1.0))); t207888->put(NM(84), ((j_87273 == 2.0) ? TX(1075) : ({ 0.0; undefined; }))); Value{t207888}; })}; invoke(t207884, NM(505), SITE(131207), t207885, uint32_t(3)); }); });
} }
return undefined;
}
// function 108240
Value w14442(const Call& c) { (void)c;   const double x_87544 = num(c.fn->held_()[0]);  Value __87545 = c[0]; Value k_87546 = c[1]; 
return listed({listed({Value(((x_87544 - 0.5) + (num(k_87546) * 0.2))), Value(0.0)}), listed({Value(((x_87544 - 0.28) + (num(k_87546) * 0.11))), Value(0.7)})});
}
// kind2 108269
Value w14448(const Call& c) { (void)c;     Value K2_87559 = c[0]; Value X_87560 = c[1]; 
return get(({ Value t208462 = get(K2_87559, NM(646), SITE(131486)); element(t208462, get(({ const Value t208460 = get(K2_87559, NM(500), SITE(131487)); ({ const Value t208461[] = {X_87560}; invoke(t208460, NM(480), SITE(131488), t208461, uint32_t(1)); }); }), NM(199), SITE(131489))); }), NM(256), SITE(131490));
}
// tint 109439
Value w14546(const Call& c) { (void)c;   const Value f3_87882 = c.fn->held_()[0]; const Value K2_87870 = c.fn->held_()[1];  Value q2_87884 = c[0]; 
return (((equal(Value(kindOf(q2_87884)), TX(523)) && equal(element(q2_87884, 0.0), TX(1788))) && equal(lengthOf(q2_87884, SITE(131828)), Value(7.0))) ? ({ const Value t209048[] = {({ const Value t209049 = K2_87870; ({ const Value t209050[] = {q2_87884}; invoke(t209049, NM(1599), SITE(131827), t209050, uint32_t(1)); }); })}; call(f3_87882, undefined, t209048, uint32_t(1)); }) : q2_87884);
}
// function 110040
Value w14586(const Call& c) { (void)c;     Value y_88063 = c[0]; 
return listed({listed({Value((-138.0)), y_88063}), listed({Value((88.0 - ((num(y_88063) - 18.0) * 0.6))), y_88063})});
}
// shades 110862
Value w14650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88622 = c[0]; Value q2_88623 = c[1]; Value T6_88624 = c[2]; 
const Value t211406 = T6_88624; needObject(t211406); Value r4_88625 = get(t211406, NM(61), SITE(133163)); Value m3_88626 = get(t211406, NM(302), SITE(133164)); Value f3_88627 = get(T6_88624, NM(204), SITE(133165)); Value two11_88628 = ({ Value t211408 = G.SHADE_3429; element(t211408, double(i32((num(({ const Value t211407[] = {Value(1.0)}; call(r4_88625, undefined, t211407, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P15_88629 = ({ const Value t211409[] = {K2_88622, T6_88624}; call(G.small6_3434, undefined, t211409, uint32_t(2)); });
{ double j_88631 = 0.0;
for (; (j_88631 < 7.0); (j_88631 = (j_88631 + 1.0))) {
{
double a2_88632 = ((-9.0) + (j_88631 * 3.0)); Value col_88633 = (less(({ const Value t211414[] = {Value(2.0)}; call(r4_88625, undefined, t211414, uint32_t(1)); }), Value(0.6), 0) ? two11_88628 : ({ Value t211413 = G.SHADE_3429; element(t211413, Jmod(({ double t211412 = j_88631; (t211412 + double(i32((num(({ const Value t211411[] = {Value(3.0)}; call(r4_88625, undefined, t211411, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t211415[] = {Value((10.0 + j_88631))}; call(r4_88625, undefined, t211415, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t211416 = T6_88624; ({ const Value t211417[] = {({ const Value t211418 = P15_88629; ({ const Value t211419[] = {Value((a2_88632 + 0.8))}; invoke(t211418, NM(477), SITE(133166), t211419, uint32_t(1)); }); }), get(T6_88624, NM(8), SITE(133167)), Value(1.3)}; invoke(t211416, NM(239), SITE(133168), t211417, uint32_t(3)); }); });
(void)({ const Value t211420[] = {P15_88629, Value((a2_88632 - 0.7)), ({ const Value t211421[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_88627, undefined, t211421, uint32_t(1)); }), Value(true)}; call(G.lounger_3468, undefined, t211420, uint32_t(4)); });
(void)({ const Value t211422[] = {P15_88629, Value((a2_88632 + 1.5)), ({ const Value t211423[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_88627, undefined, t211423, uint32_t(1)); }), Value(less(({ const Value t211424[] = {Value((20.0 + j_88631))}; call(r4_88625, undefined, t211424, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_3468, undefined, t211422, uint32_t(4)); });
(void)({ const Value t211425[] = {K2_88622, P15_88629, Value(a2_88632), Value(2.1), ({ const Value t211426[] = {col_88633}; call(f3_88627, undefined, t211426, uint32_t(1)); })}; call(G.parasol2_3469, undefined, t211425, uint32_t(5)); });
if (less(({ const Value t211427[] = {Value((30.0 + j_88631))}; call(r4_88625, undefined, t211427, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t211428 = P15_88629; ({ const Value t211429[] = {Value((a2_88632 + 0.3)), Value(0.92), Value(0.13), ({ const Value t211430[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_88627, undefined, t211430, uint32_t(1)); }), Value(false)}; invoke(t211428, NM(349), SITE(133169), t211429, uint32_t(5)); }); });
(void)({ const Value t211431 = P15_88629; ({ const Value t211432[] = {listed({listed({listed({Value((a2_88632 - 1.4)), Value(0.42)}), listed({Value((a2_88632 - 0.4)), Value(0.46)}), listed({Value((a2_88632 + 0.2)), Value(0.8)})})}), ({ const Value t211433[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_88627, undefined, t211433, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_88626))))}; invoke(t211431, NM(210), SITE(133170), t211432, uint32_t(3)); }); });
(void)({ const Value t211434 = P15_88629; ({ const Value t211435[] = {listed({listed({listed({Value((a2_88632 - 0.7)), Value(0.46)}), listed({Value((a2_88632 - 0.3)), Value(0.48)})})}), ({ const Value t211436[] = {({ Value t211437 = G.SHADE_3429; element(t211437, Jmod(((j_88631 * 2.0) + 1.0), 6.0)); })}; call(f3_88627, undefined, t211436, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_88626))))}; invoke(t211434, NM(210), SITE(133171), t211435, uint32_t(3)); }); });
}
}
}
} }
double n3_88630 = double(i32((3.0 + (num(({ const Value t211438[] = {Value(5.0)}; call(r4_88625, undefined, t211438, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_88634 = 0.0;
for (; (j_88634 < n3_88630); (j_88634 = (j_88634 + 1.0))) {
(void)({ const Value t211440[] = {K2_88622, Value(({ double t211444 = ({ double t211442 = (num(get(q2_88623, NM(103), SITE(133172))) - 14.0); (t211442 + (30.0 * num(({ const Value t211441[] = {Value((40.0 + j_88634))}; call(r4_88625, undefined, t211441, uint32_t(1)); })))); }); (t211444 + std::sin(({ double t211443 = (num(get(K2_88622, NM(502), SITE(133173))) * 0.2); (t211443 + j_88634); }))); })), Value((124.0 + (30.0 * num(({ const Value t211445[] = {Value((50.0 + j_88634))}; call(r4_88625, undefined, t211445, uint32_t(1)); }))))), Value(j_88634)}; call(G.swimmer_3470, undefined, t211440, uint32_t(4)); });
} }
return undefined;
}
// flat8 111901
Value w14755(const Call& c) { Globals& G = *now_; (void)c;     Value X_89267 = c[0]; Value z_89268 = c[1]; Value base11_89269 = c[2]; Value k_89270 = c[3]; Value sd_89271 = c[4]; 
Value n3_89272 = ({ const Value t213083[] = {sd_89271, k_89270, X_89267, z_89268}; call(G.roll4_3507, undefined, t213083, uint32_t(4)); });
return Value(({ double t213086 = ({ double t213084 = (num(base11_89269) - 0.8); (t213084 + ((Jmin(num(z_89268), 1400.0) * 0.0008) * num(n3_89272))); }); (t213086 + (less(z_89268, Value(1500.0), 1) ? (3.0 + ({ double t213085 = (0.0009 * num(z_89268)); (t213085 * num(add(Value(1.0), n3_89272))); })) : 0.0)); }));
}
// clear2 115148
Value f15004(Value K2_90581, Value q2_90582, Value memo2_90579) { 
Value key7_90583 = ({ double t216959 = (num(get(q2_90582, NM(103), SITE(136396))) * 1000.0); add(Value(t216959), get(q2_90582, NM(493), SITE(136397))); });
Value v_90584 = ({ const Value t216960 = memo2_90579; ({ const Value t216961[] = {key7_90583}; invoke(t216960, NM(75), SITE(136398), t216961, uint32_t(1)); }); });
if (({ Value t216962 = v_90584; equal(t216962, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_90579, NM(111), SITE(136399)), Value(400.0), 1)) {
(void)({ const Value t216963 = memo2_90579; invoke(t216963, NM(530), SITE(136400), nullptr, uint32_t(0)); });
}
Value eye5_90585 = add(({ const Value t216964 = get(K2_90581, NM(500), SITE(136401)); ({ const Value t216965[] = {get(q2_90582, NM(103), SITE(136402))}; invoke(t216964, NM(42), SITE(136403), t216965, uint32_t(1)); }); }), Value(4.6)); double foot8_90587 = ({ double t216967 = f15005(get(q2_90582, NM(493), SITE(136404)), K2_90581, q2_90582, eye5_90585); (t216967 + (0.35 / num(({ Value t216966 = get(q2_90582, NM(493), SITE(136405)); add(t216966, get(K2_90581, NM(587), SITE(136406))); })))); });
(void)(v_90584 = Value(true));
{ double z_90589 = 54.0;
for (; truthy(({ const bool t216970 = ({ double t216969 = z_90589; (t216969 < (num(get(q2_90582, NM(493), SITE(136407))) - 1.0)); }); !t216970 ? Value(t216970) : v_90584; })); (void)(z_90589 = (z_90589 + 3.0))) {
if ((f15005(Value(z_90589), K2_90581, q2_90582, eye5_90585) > foot8_90587)) {
(void)(v_90584 = Value(false));
}
} }
(void)({ const Value t216971 = memo2_90579; ({ const Value t216972[] = {key7_90583, v_90584}; invoke(t216971, NM(76), SITE(136408), t216972, uint32_t(2)); }); });
}
}
return v_90584;
}
// function 115273
Value w15023(const Call& c) { (void)c;      
return Value(0.0);
}
// function 115273
Value w15025(const Call& c) { (void)c;      
return construct(global(NM(306), SITE(136488)), nullptr, uint32_t(0));
}
// area 115662
Value w15060(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90776 = c[0]; Value v_90777 = c[1]; Value t217258 = c[2]; if (t217258.undef()) t217258 = Value(0.34); Value s2_90778 = t217258; 
(void)({ const Value t217259 = self; ({ const Value t217260[] = {l_90776}; invoke(t217259, NM(314), SITE(136642), t217260, uint32_t(1)); }); });
(void)({ const Value t217261 = get(self, NM(186), SITE(136643)); invoke(t217261, NM(277), SITE(136644), nullptr, uint32_t(0)); });
if (truthy(v_90777)) {
{
(void)({ Value t217267 = get(self, NM(186), SITE(136648)); ({ const Value t217266 = (!truthy(({ const Value t217264 = global(NM(122), SITE(136646)); ({ const Value t217265[] = {v_90777}; invoke(t217264, NM(785), SITE(136647), t217265, uint32_t(1)); }); })) ? v_90777 : ({ const Value t217262 = self; ({ const Value t217263[] = {v_90777}; invoke(t217262, NM(806), SITE(136645), t217263, uint32_t(1)); }); })); set(t217267, NM(27), t217266, SITE(136649)); t217266; }); });
(void)({ const Value t217268 = get(self, NM(186), SITE(136650)); invoke(t217268, NM(204), SITE(136651), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_90778)) {
{
(void)({ const Value t217269 = self; ({ const Value t217270[] = {(equal(s2_90778, Value(true)) ? Value(0.34) : s2_90778)}; invoke(t217269, NM(190), SITE(136652), t217270, uint32_t(1)); }); });
(void)({ const Value t217271 = get(self, NM(186), SITE(136653)); invoke(t217271, NM(291), SITE(136654), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// low 115977
Value w15093(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90969 = c[0]; Value w_90970 = c[1]; Value h4_90971 = c[2]; Value sd_90972 = c[3]; 
double x_90973 = ((-num(w_90970)) / 2.0); Box* i_90974 = box(Value(0.0));
while (({ double t217617 = x_90973; (t217617 < ((num(w_90970) / 2.0) - 5.0)); })) {
{
double W9_90976 = ({ double t217619 = (7.0 + (7.0 * num(f15094(1.0, sd_90972, i_90974)))); Jmin(t217619, ({ double t217618 = (num(w_90970) / 2.0); (t217618 - x_90973); })); }); double hh_90977 = (num(h4_90971) * (0.4 + (0.6 * num(f15094(2.0, sd_90972, i_90974))))); Value st6_90978 = ({ Value t217620 = listed({element(G.STONE3_3643, 0.0), element(G.STONE3_3643, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t217620, double(i32((num(f15094(3.0, sd_90972, i_90974)) * 4.0)) | i32(0.0))); });
if (less(f15094(4.0, sd_90972, i_90974), Value(0.22), 0)) {
{
(void)({ const Value t217621 = B14_90969; ({ const Value t217622[] = {listed({listed({Value(x_90973), Value(0.0)}), listed({Value(x_90973), Value((hh_90977 * 0.3))}), listed({Value(x_90973), Value((hh_90977 * 0.8)), Value((x_90973 + (W9_90976 / 2.0))), Value((hh_90977 * 0.8))}), listed({Value((x_90973 + W9_90976)), Value((hh_90977 * 0.8)), Value((x_90973 + W9_90976)), Value((hh_90977 * 0.3))}), listed({Value((x_90973 + W9_90976)), Value(0.0)})}), st6_90978}; invoke(t217621, NM(562), SITE(136821), t217622, uint32_t(2)); }); });
(void)({ const Value t217623 = B14_90969; ({ const Value t217624[] = {Value((x_90973 + 1.0)), Value(((x_90973 + W9_90976) - 1.0)), Value(1.0), Value((hh_90977 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_90972, i_90974->v), Value(0.7)}; invoke(t217623, NM(1735), SITE(136822), t217624, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t217625 = B14_90969; ({ const Value t217626[] = {Value(x_90973), Value(0.0), Value(W9_90976), Value(hh_90977), st6_90978}; invoke(t217625, NM(476), SITE(136823), t217626, uint32_t(5)); }); });
(void)({ const Value t217627 = B14_90969; ({ const Value t217628[] = {Value((x_90973 + 0.6)), Value(((x_90973 + W9_90976) - 0.6)), Value(0.6), Value((hh_90977 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_90972, i_90974->v), Value(0.68)}; invoke(t217627, NM(1735), SITE(136824), t217628, uint32_t(10)); }); });
(void)({ const Value t217629 = B14_90969; ({ const Value t217630[] = {Value(x_90973), Value(hh_90977), Value(W9_90976), Value(1.6), add(sd_90972, i_90974->v)}; invoke(t217629, NM(97), SITE(136825), t217630, uint32_t(5)); }); });
}
}
(void)(x_90973 = (x_90973 + (W9_90976 + 0.4)));
(i_90974->v = Value((num(i_90974->v) + 1.0)));
}
}
return undefined;
}
// parasol 116505
Value w15156(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91319 = c[0]; Value w_91320 = c[1]; Value h4_91321 = c[2]; Value sd_91322 = c[3]; 
Value q2_91323 = ({ Value t218403 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t218403, Jmod(num(sd_91322), 3.0)); });
(void)({ const Value t218404 = B14_91319; ({ const Value t218405[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE19_3656, Value(0.06)}; invoke(t218404, NM(49), SITE(137125), t218405, uint32_t(3)); }); });
(void)({ const Value t218406 = B14_91319; ({ const Value t218407[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_91323}; invoke(t218406, NM(562), SITE(137126), t218407, uint32_t(2)); }); });
(void)({ const Value t218408 = B14_91319; ({ const Value t218409[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t218408, NM(562), SITE(137127), t218409, uint32_t(3)); }); });
(void)({ const Value t218410 = B14_91319; ({ const Value t218411[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t218410, NM(476), SITE(137128), t218411, uint32_t(6)); }); });
return undefined;
}
// class 116662
Value w15178(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91414 = c[0]; 
if ((!truthy(get(E2_91414, NM(576), SITE(137308))) || less(get(E2_91414, NM(1136), SITE(137309)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t218643 = E2_91414; ({ const Value t218644[] = {Value(1.0), Value((-2.2)), made(SHAPE(2148), {TX(925), Value(1.0), Value(0.0)})}; invoke(t218643, NM(425), SITE(137310), t218644, uint32_t(3)); }); });
{ double k_91415 = 0.0;
for (; (k_91415 < 6.0); (k_91415 = (k_91415 + 1.0))) {
(void)({ const Value t218646[] = {E2_91414, Value((2.0 + k_91415)), Value(((-0.8) + (k_91415 * 0.62))), made(SHAPE(2158), {({ Value t218647 = listed({TX(499), TX(286), TX(497), TX(499), TX(286), TX(1376)}); element(t218647, k_91415); }), Value((-1.0)), TX(1283)})}; call(G.kid2_3682, undefined, t218646, uint32_t(4)); });
} }
return undefined;
}
// wall6 116983
Value f15212(double q2_91543, Value h4_91541) { 
return Value(function(w15213, "", 1, {Value(q2_91543), h4_91541}, 2));
}
// height 117696
Value w15251(const Call& c) { (void)c;      
return Value(0.0);
}
// f3 121039
Value f15415(Value q2_92407, Value T6_92405) { 
return ({ const Value t221102 = T6_92405; ({ const Value t221103[] = {q2_92407}; invoke(t221102, NM(559), SITE(138797), t221103, uint32_t(1)); }); });
}
Value w15415(const Call& c) { (void)c; const Value T6_92405 = c.fn->held_()[0]; return Value(f15415(c[0], T6_92405)); }
// upTo 121705
Value w15475(const Call& c) { Globals& G = *now_; (void)c;     Value z_92795 = c[0]; 
{ double i_92796 = 1.0;
for (; ({ double t222143 = i_92796; less(Value(t222143), lengthOf(G.RISE2_3882, SITE(139451)), 0); }); (i_92796 = (i_92796 + 1.0))) {
if (less(z_92795, element(({ Value t222144 = G.RISE2_3882; element(t222144, i_92796); }), 0.0), 2)) {
{
const Value t222146 = listOf(({ Value t222145 = G.RISE2_3882; element(t222145, (i_92796 - 1.0)); })); Value a2_92797 = element(t222146, 0.0); Value p_92798 = element(t222146, 1.0); const Value t222148 = listOf(({ Value t222147 = G.RISE2_3882; element(t222147, i_92796); })); Value b_92799 = element(t222148, 0.0); Value q2_92800 = element(t222148, 1.0);
return ({ const Value t222149[] = {p_92798, q2_92800, Value(Jmax(0.0, ({ double t222150 = (num(z_92795) - num(a2_92797)); (t222150 / (num(b_92799) - num(a2_92797))); })))}; call(G.mix3_265, undefined, t222149, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// wisteria 121989
Value w15498(const Call& c) { Globals& G = *now_; (void)c;     Value d_92873 = c[0]; 
return ({ const Value t222244[] = {d_92873, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_3908, undefined, t222244, uint32_t(5)); });
}
// wood 121992
Value w15501(const Call& c) { Globals& G = *now_; (void)c;     Value d_92876 = c[0]; 
return ({ const Value t222247[] = {d_92876, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_3908, undefined, t222247, uint32_t(5)); });
}
// function 122237
Value w15545(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_93123 = c.fn->held_()[0]; const Value n3_93121 = c.fn->held_()[1]; const Value wide4_93122 = c.fn->held_()[2]; const Value lay5_93127 = c.fn->held_()[3]; const Value high4_93124 = c.fn->held_()[4]; const Value rx_93125 = c.fn->held_()[5]; const Value ry_93126 = c.fn->held_()[6];  Value s2_93128 = c[0]; 
Value fork3_93129 = add(low9_93123, Value(0.06)); Value m3_93130 = listed({({ const Value t222700[] = {Value(0.0), Value(0.0), Value(0.0), fork3_93129, Value(0.03), Value(0.022)}; call(G.stick3_3196, undefined, t222700, uint32_t(6)); })}); Value bark2_93131 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork3_93129}), listed({Value((-0.008)), add(fork3_93129, Value(0.1))}), listed({Value(0.008), add(fork3_93129, Value(0.1))}), listed({Value(0.022), fork3_93129}), listed({Value(0.034), Value(0.0)})});
{ double i_93134 = 0.0;
for (; less(Value(i_93134), n3_93121, 0); (i_93134 = (i_93134 + 1.0))) {
{
Value a2_93135 = add(Value((i_93134 * 2.4)), s2_93128); double q2_93136 = std::sqrt(((i_93134 + 0.5) / num(n3_93121))); double x_93137 = ({ double t222702 = ((std::cos(num(a2_93135)) * num(wide4_93122)) * q2_93136); (t222702 * (truthy(lay5_93127) ? 1.0 : 0.92)); }); Value y_93138 = ({ const Value t222703[] = {add(low9_93123, Value(0.1)), high4_93124, Value((0.5 + ((0.5 * std::sin(num(a2_93135))) * q2_93136)))}; call(G.mix3_265, undefined, t222703, uint32_t(3)); });
(void)({ const Value t222704 = m3_93130; ({ const Value t222705[] = {({ const Value t222706[] = {Value(({ double t222707 = (num(s2_93128) * 13.0); (t222707 + i_93134); })), Value(x_93137), y_93138, Value((num(rx_93125) * (0.8 + (0.5 * num(({ const Value t222708[] = {s2_93128, Value(i_93134)}; call(G.hash_268, undefined, t222708, uint32_t(2)); })))))), Value((num(ry_93126) * (0.8 + (0.5 * num(({ const Value t222709[] = {s2_93128, Value(i_93134), Value(2.0)}; call(G.hash_268, undefined, t222709, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_3199, undefined, t222706, uint32_t(7)); })}; invoke(t222704, NM(2), SITE(139698), t222705, uint32_t(1)); }); });
}
} }
{ double i_93139 = 0.0;
for (; (i_93139 < 5.0); (i_93139 = (i_93139 + 1.0))) {
{
double x_93140 = (((((i_93139 / 4.0) * 2.0) - 1.0) * num(wide4_93122)) * 0.62);
(void)({ const Value t222711 = m3_93130; ({ const Value t222712[] = {({ const Value t222713[] = {Value(0.0), Value((num(low9_93123) * 0.8)), Value(x_93140), ({ const Value t222714[] = {low9_93123, high4_93124, Value(0.5)}; call(G.mix3_265, undefined, t222714, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_3196, undefined, t222713, uint32_t(6)); })}; invoke(t222711, NM(2), SITE(139699), t222712, uint32_t(1)); }); });
}
} }
Value g_93132 = ({ const Value t222715[] = {m3_93130}; call(G.many3_3195, undefined, t222715, uint32_t(1)); }); Value f3_93133 = Value(array());
{ double i_93141 = 0.0;
for (; (i_93141 <= 14.0); (i_93141 = (i_93141 + 1.0))) {
{
double a2_93142 = ((-0.25) + (((M_PI + 0.5) * i_93141) / 14.0));
(void)({ const Value t222717 = f3_93133; ({ const Value t222718[] = {listed({Value(({ double t222720 = (std::cos(a2_93142) * num(add(wide4_93122, Value((num(rx_93125) * 0.6))))); (t222720 * (1.0 - (0.1 * num(({ const Value t222719[] = {s2_93128, Value(i_93141), Value(5.0)}; call(G.hash_268, undefined, t222719, uint32_t(3)); }))))); })), Value(({ double t222723 = (num(add(low9_93123, high4_93124)) / 2.0); (t222723 + ({ double t222722 = (std::sin(a2_93142) * num(add(Value(((num(high4_93124) - num(low9_93123)) / 2.0)), ry_93126))); (t222722 * (1.0 - (0.08 * num(({ const Value t222721[] = {s2_93128, Value(i_93141), Value(6.0)}; call(G.hash_268, undefined, t222721, uint32_t(3)); }))))); })); }))})}; invoke(t222717, NM(2), SITE(139700), t222718, uint32_t(1)); }); });
}
} }
(void)({ const Value t222724 = bark2_93131; set(g_93132, NM(52), t222724, SITE(139701)); t222724; });
(void)({ const double t222725 = 22.0; set(g_93132, NM(56), Value(t222725), SITE(139702)); t222725; });
(void)({ const Value t222727 = ({ Arr* t222726 = array(5); t222726->push(listed({Value(0.025), Value(0.0)})); t222726->push(listed({Value(0.02), low9_93123})); spread(t222726, f3_93133); t222726->push(listed({Value((-0.02)), low9_93123})); t222726->push(listed({Value((-0.025)), Value(0.0)})); Value{t222726}; }); set(g_93132, NM(57), t222727, SITE(139703)); t222727; });
return g_93132;
}
// side5 122898
Value w15588(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93352 = c[0]; Value P15_93353 = c[1]; Value X_93354 = c[2]; Value a2_93355 = c[3]; Value w_93356 = c[4]; Value top3_93357 = c[5]; Value Z7_93358 = c[6]; Value D11_93359 = c[7]; Value col_93360 = c[8]; Value t223090 = c[9]; if (t223090.undef()) t223090 = Value(0.0); Value y02_93361 = t223090; 
if (!equal(get(G.NOTE_3976, NM(1199), SITE(139851)), K2_93352)) {
(void)(G.NOTE_3976 = made(SHAPE(2207), {K2_93352, get(K2_93352, NM(500), SITE(139852)), Value(array())}));
}
if ((!truthy(y02_93361) && less(top3_93357, Value(6.0), 1))) {
(void)({ const Value t223091 = get(G.NOTE_3976, NM(117), SITE(139853)); ({ const Value t223092[] = {listed({add(X_93354, a2_93355), w_93356, top3_93357, Z7_93358})}; invoke(t223091, NM(2), SITE(139854), t223092, uint32_t(1)); }); });
}
if (truthy(get(get(K2_93352, NM(268), SITE(139855)), NM(1459), SITE(139856)))) {
return undefined;
}
const Value t223093 = K2_93352; needObject(t223093); Value c2_93362 = get(t223093, NM(186), SITE(139857)); Value mid6_93363 = get(K2_93352, NM(103), SITE(139858)); Value l_93364 = (less(add(add(X_93354, a2_93355), w_93356), mid6_93363, 0) ? add(a2_93355, w_93356) : (less(add(X_93354, a2_93355), mid6_93363, 1) ? a2_93355 : null));
if (equal(l_93364, null)) {
return undefined;
}
Value x12_93365 = ({ const Value t223094 = P15_93353; ({ const Value t223095[] = {l_93364}; invoke(t223094, NM(477), SITE(139859), t223095, uint32_t(1)); }); }); Value x2_93366 = ({ const Value t223096 = K2_93352; ({ const Value t223097[] = {add(X_93354, l_93364), add(Z7_93358, D11_93359)}; invoke(t223096, NM(592), SITE(139860), t223097, uint32_t(2)); }); }); double k_93367 = ({ Value t223099 = add(Z7_93358, get(K2_93352, NM(587), SITE(139861))); (num(t223099) / num(({ Value t223098 = add(Z7_93358, D11_93359); add(t223098, get(K2_93352, NM(587), SITE(139862))); }))); }); Value hz_93368 = get(K2_93352, NM(856), SITE(139863)); const Value t223100 = listOf(f15589(top3_93357, P15_93353, hz_93368, k_93367)); Value t1_93370 = element(t223100, 0.0); Value t2_93371 = element(t223100, 1.0); const Value t223101 = listOf(f15589(y02_93361, P15_93353, hz_93368, k_93367)); Value b1_93372 = element(t223101, 0.0); Value b2_93373 = element(t223101, 1.0);
if ((std::fabs((num(x2_93366) - num(x12_93365))) < 0.8)) {
return undefined;
}
(void)({ const Value t223102 = c2_93362; invoke(t223102, NM(119), SITE(139864), nullptr, uint32_t(0)); });
(void)({ const Value t223103 = c2_93362; ({ const Value t223104[] = {x12_93365, t1_93370}; invoke(t223103, NM(326), SITE(139865), t223104, uint32_t(2)); }); });
(void)({ const Value t223105 = c2_93362; ({ const Value t223106[] = {x2_93366, t2_93371}; invoke(t223105, NM(276), SITE(139866), t223106, uint32_t(2)); }); });
(void)({ const Value t223107 = c2_93362; ({ const Value t223108[] = {x2_93366, b2_93373}; invoke(t223107, NM(276), SITE(139867), t223108, uint32_t(2)); }); });
(void)({ const Value t223109 = c2_93362; ({ const Value t223110[] = {x12_93365, b1_93372}; invoke(t223109, NM(276), SITE(139868), t223110, uint32_t(2)); }); });
(void)({ const Value t223111 = c2_93362; invoke(t223111, NM(277), SITE(139869), nullptr, uint32_t(0)); });
(void)({ const Value t223112 = col_93360; set(c2_93362, NM(27), t223112, SITE(139870)); t223112; });
(void)({ const Value t223113 = c2_93362; invoke(t223113, NM(204), SITE(139871), nullptr, uint32_t(0)); });
return undefined;
}
// bearsign 127183
Value w15865(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95171 = c[0]; Value q2_95172 = c[1]; Value T6_95173 = c[2]; 
Value P15_95174 = ({ const Value t227892[] = {K2_95171, T6_95173}; call(G.at11_4063, undefined, t227892, uint32_t(2)); }); Value f3_95175 = ({ const Value t227893[] = {K2_95171}; call(G.near6_3183, undefined, t227893, uint32_t(1)); });
(void)({ const Value t227894[] = {K2_95171, P15_95174, Value(0.0), Value(2.5)}; call(G.mast3_4072, undefined, t227894, uint32_t(4)); });
(void)({ const Value t227895 = P15_95174; ({ const Value t227896[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t227897[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_95175, undefined, t227897, uint32_t(1)); })}; invoke(t227895, NM(476), SITE(142429), t227896, uint32_t(5)); }); });
(void)({ const Value t227898 = P15_95174; ({ const Value t227899[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t227900[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_95175, undefined, t227900, uint32_t(1)); })}; invoke(t227898, NM(747), SITE(142430), t227899, uint32_t(2)); }); });
(void)({ const Value t227901 = P15_95174; ({ const Value t227902[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t227903[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_95175, undefined, t227903, uint32_t(1)); }), Value(false)}; invoke(t227901, NM(349), SITE(142431), t227902, uint32_t(5)); }); });
(void)({ const Value t227904 = P15_95174; ({ const Value t227905[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t227906[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_95175, undefined, t227906, uint32_t(1)); }), Value(false)}; invoke(t227904, NM(349), SITE(142432), t227905, uint32_t(5)); }); });
(void)({ const Value t227907 = P15_95174; ({ const Value t227908[] = {TX(13808), Value(0.0), Value(1.3), Value(0.22), ({ const Value t227909[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_95175, undefined, t227909, uint32_t(1)); })}; invoke(t227907, NM(39), SITE(142433), t227908, uint32_t(5)); }); });
return undefined;
}
// shop 127461
Value w15890(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95317 = c[0]; Value i_95318 = c[1]; Value B14_95319 = c[2]; Value T6_95320 = c[3]; 
Value own9_95321 = ({ const Value t228255[] = {i_95318, T6_95320}; call(G.lark_4090, undefined, t228255, uint32_t(2)); }); Value P15_95322 = ({ const Value t228256[] = {K2_95317, ({ const Value t228257 = B14_95319; ({ const Value t228258[] = {Value(0.0)}; invoke(t228257, NM(477), SITE(142621), t228258, uint32_t(1)); }); }), ({ const Value t228259 = B14_95319; ({ const Value t228260[] = {Value(0.0)}; invoke(t228259, NM(560), SITE(142622), t228260, uint32_t(1)); }); }), get(B14_95319, NM(302), SITE(142623)), get(T6_95320, NM(190), SITE(142624))}; call(G.pen6_3907, undefined, t228256, uint32_t(5)); }); Value acc_95325 = get(T6_95320, NM(1084), SITE(142625)); const Value t228261 = K2_95317; needObject(t228261); Value c2_95326 = get(t228261, NM(186), SITE(142626)); Value L5_95327 = get(t228261, NM(207), SITE(142627));
(void)({ const double t228262 = 1.0; set(c2_95326, NM(290), Value(t228262), SITE(142628)); t228262; });
if (truthy(own9_95321)) {
for (Walk t228263(listed({listed({Value((-46.0)), Value((-6.6))}), listed({Value(12.4), Value(46.0)})})); t228263.next();) { const Value t228264 = listOf(t228263.now()); Value a2_95330 = element(t228264, 0.0); Value b_95331 = element(t228264, 1.0);
{
(void)({ const Value t228265 = P15_95322; ({ const Value t228266[] = {a2_95330, Value(0.0), Value((num(b_95331) - num(a2_95330))), Value(2.15), f15892(listed({Value(214.0), Value(212.0), Value(204.0)}), K2_95317, T6_95320)}; invoke(t228265, NM(476), SITE(142629), t228266, uint32_t(5)); }); });
(void)({ const Value t228267 = P15_95322; ({ const Value t228268[] = {a2_95330, Value(2.05), Value((num(b_95331) - num(a2_95330))), Value(0.16), f15892(listed({Value(150.0), Value(156.0), Value(158.0)}), K2_95317, T6_95320), Value(false)}; invoke(t228267, NM(476), SITE(142630), t228268, uint32_t(6)); }); });
if (less(get(B14_95319, NM(302), SITE(142631)), Value(5.0), 1)) {
(void)({ const Value t228269 = P15_95322; ({ const Value t228270[] = {({ const Value t228271 = global(NM(122), SITE(142632)); ({ const Value t228272[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15893, "", 2, {a2_95330, b_95331}, 2))}; invoke(t228271, NM(123), SITE(142633), t228272, uint32_t(2)); }); }), get(T6_95320, NM(190), SITE(142634)), Value(0.5)}; invoke(t228269, NM(210), SITE(142635), t228270, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t228273 = P15_95322; ({ const Value t228274[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f15892(listed({Value(228.0), Value(228.0), Value(222.0)}), K2_95317, T6_95320)}; invoke(t228273, NM(476), SITE(142636), t228274, uint32_t(5)); }); });
(void)({ const Value t228275 = P15_95322; ({ const Value t228276[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f15892(acc_95325, K2_95317, T6_95320)}; invoke(t228275, NM(476), SITE(142637), t228276, uint32_t(5)); }); });
(void)({ const Value t228277 = T6_95320; ({ const Value t228278[] = {B14_95319}; invoke(t228277, NM(673), SITE(142638), t228278, uint32_t(1)); }); });
(void)({ const Value t228279 = P15_95322; ({ const Value t228280[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f15892(listed({Value(214.0), Value(216.0), Value(212.0)}), K2_95317, T6_95320)}; invoke(t228279, NM(476), SITE(142639), t228280, uint32_t(5)); }); });
(void)({ const Value t228281 = P15_95322; ({ const Value t228282[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f15892(listed({Value(92.0), Value(98.0), Value(104.0)}), K2_95317, T6_95320)}; invoke(t228281, NM(476), SITE(142640), t228282, uint32_t(5)); }); });
(void)({ const Value t228283 = P15_95322; ({ const Value t228284[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f15892(listed({Value(42.0), Value(110.0), Value(178.0)}), K2_95317, T6_95320)}; invoke(t228283, NM(476), SITE(142641), t228284, uint32_t(5)); }); });
(void)({ const Value t228285 = P15_95322; ({ const Value t228286[] = {TX(13813), Value(9.1), Value(3.3), Value(0.42), ({ const Value t228287 = K2_95317; ({ const Value t228288[] = {G.WHITE25_3896, Value(0.95)}; invoke(t228287, NM(555), SITE(142642), t228288, uint32_t(2)); }); })}; invoke(t228285, NM(39), SITE(142643), t228286, uint32_t(5)); }); });
for (Walk t228289(listed({Value(7.0), Value(11.0)})); t228289.next();) { Value a2_95334 = t228289.now();
(void)({ const Value t228290 = P15_95322; ({ const Value t228291[] = {Value((num(a2_95334) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f15892(({ Value t228292 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t228292, (truthy(double(i32(num(a2_95334)) & i32(1.0))) ? 0.0 : 1.0)); }), K2_95317, T6_95320)}; invoke(t228290, NM(476), SITE(142644), t228291, uint32_t(5)); }); });
}
(void)({ const Value t228293 = P15_95322; ({ const Value t228294[] = {({ const Value t228295 = global(NM(122), SITE(142645)); ({ const Value t228296[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15894, "", 2, {K2_95317}, 2))}; invoke(t228295, NM(123), SITE(142646), t228296, uint32_t(2)); }); }), f15892(listed({Value(230.0), Value(236.0), Value(240.0)}), K2_95317, T6_95320), Value(0.8)}; invoke(t228293, NM(210), SITE(142647), t228294, uint32_t(3)); }); });
(void)f3844(K2_95317, P15_95322, Value((-8.0)), get(i_95318, NM(492), SITE(142648)), MISSING);
(void)f3844(K2_95317, P15_95322, Value((-9.15)), add(get(i_95318, NM(492), SITE(142649)), Value(1.0)), MISSING);
{ double e_95337 = 0.0;
for (; (e_95337 < 3.0); (e_95337 = (e_95337 + 1.0))) {
{
(void)({ const Value t228298 = P15_95322; ({ const Value t228299[] = {Value(12.8), Value((e_95337 * 0.3)), Value(0.9), Value(0.28), f15892(listed({Value(44.0), Value(46.0), Value(48.0)}), K2_95317, T6_95320)}; invoke(t228298, NM(476), SITE(142650), t228299, uint32_t(5)); }); });
}
} }
(void)({ const Value t228300 = P15_95322; ({ const Value t228301[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f15892(listed({Value(44.0), Value(104.0), Value(180.0)}), K2_95317, T6_95320)}; invoke(t228300, NM(476), SITE(142651), t228301, uint32_t(5)); }); });
(void)({ const Value t228302 = P15_95322; ({ const Value t228303[] = {TX(13814), Value(14.55), Value(0.7), Value(0.28), ({ const Value t228304 = K2_95317; ({ const Value t228305[] = {G.WHITE25_3896, Value(0.95)}; invoke(t228304, NM(555), SITE(142652), t228305, uint32_t(2)); }); })}; invoke(t228302, NM(39), SITE(142653), t228303, uint32_t(5)); }); });
{ double e_95338 = 0.0;
for (; (e_95338 < 3.0); (e_95338 = (e_95338 + 1.0))) {
{
double a2_95339 = ((-11.0) - (e_95338 * 1.1));
(void)({ const Value t228307 = P15_95322; ({ const Value t228308[] = {listed({listed({listed({Value(a2_95339), Value(0.0)}), listed({Value(a2_95339), Value(2.7)})})}), f15892(listed({Value(190.0), Value(194.0), Value(196.0)}), K2_95317, T6_95320), Value(1.2)}; invoke(t228307, NM(210), SITE(142654), t228308, uint32_t(3)); }); });
double sw_95340 = (0.06 * std::sin(({ double t228309 = (num(get(K2_95317, NM(502), SITE(142655))) * 2.0); (t228309 + e_95338); })));
(void)({ const Value t228310 = P15_95322; ({ const Value t228311[] = {listed({listed({Value(a2_95339), Value(2.65)}), listed({Value(((a2_95339 + 0.56) + sw_95340)), Value(2.62)}), listed({Value(((a2_95339 + 0.56) + (sw_95340 * 1.6))), Value(0.7)}), listed({Value(a2_95339), Value(0.74)})}), f15892((truthy(double(i32(e_95338) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_95325), K2_95317, T6_95320)}; invoke(t228310, NM(562), SITE(142656), t228311, uint32_t(2)); }); });
(void)({ const Value t228312 = P15_95322; ({ const Value t228313[] = {TX(13815), Value((a2_95339 + 0.28)), Value(1.9), Value(0.34), f15892((truthy(double(i32(e_95338) & i32(1.0))) ? acc_95325 : listed({Value(240.0), Value(240.0), Value(236.0)})), K2_95317, T6_95320)}; invoke(t228312, NM(39), SITE(142657), t228313, uint32_t(5)); }); });
(void)({ const Value t228314 = P15_95322; ({ const Value t228315[] = {TX(13816), Value((a2_95339 + 0.28)), Value(1.4), Value(0.34), f15892((truthy(double(i32(e_95338) & i32(1.0))) ? acc_95325 : listed({Value(240.0), Value(240.0), Value(236.0)})), K2_95317, T6_95320)}; invoke(t228314, NM(39), SITE(142658), t228315, uint32_t(5)); }); });
}
} }
if (less(({ const Value t228316[] = {K2_95317}; call(G.eve3_3916, undefined, t228316, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t228317[] = {K2_95317, P15_95322, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_95325, Value(1.2)}; call(G.tube6_3188, undefined, t228317, uint32_t(5)); });
}
return undefined;
}
// roof 127495
Value w15895(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95341 = c[0]; Value i_95342 = c[1]; Value B14_95343 = c[2]; Value T6_95344 = c[3]; Value box11_95345 = c[4]; 
Value own9_95346 = ({ const Value t228325[] = {i_95342, T6_95344}; call(G.lark_4090, undefined, t228325, uint32_t(2)); }); Value P15_95347 = ({ const Value t228326[] = {K2_95341, ({ const Value t228327 = B14_95343; ({ const Value t228328[] = {Value(0.0)}; invoke(t228327, NM(477), SITE(142663), t228328, uint32_t(1)); }); }), ({ const Value t228329 = B14_95343; ({ const Value t228330[] = {Value(0.0)}; invoke(t228329, NM(560), SITE(142664), t228330, uint32_t(1)); }); }), get(B14_95343, NM(302), SITE(142665)), get(T6_95344, NM(190), SITE(142666))}; call(G.pen6_3907, undefined, t228326, uint32_t(5)); }); Value F6_95348 = ({ const Value t228331[] = {Value(22.0)}; call(box11_95345, undefined, t228331, uint32_t(1)); }); double y_95349 = 4.9; const Value t228332 = K2_95341; needObject(t228332); Value c2_95351 = get(t228332, NM(186), SITE(142667)); Value L5_95352 = get(t228332, NM(207), SITE(142668)); Value acc_95353 = f15896(get(T6_95344, NM(1084), SITE(142669)), K2_95341, T6_95344);
(void)({ const Value t228333 = c2_95351; invoke(t228333, NM(119), SITE(142670), nullptr, uint32_t(0)); });
(void)({ const Value t228334 = c2_95351; ({ const Value t228335[] = {({ const Value t228336 = B14_95343; ({ const Value t228337[] = {Value((-13.0))}; invoke(t228336, NM(477), SITE(142671), t228337, uint32_t(1)); }); }), ({ const Value t228338 = B14_95343; ({ const Value t228339[] = {Value(y_95349)}; invoke(t228338, NM(560), SITE(142672), t228339, uint32_t(1)); }); })}; invoke(t228334, NM(326), SITE(142673), t228335, uint32_t(2)); }); });
(void)({ const Value t228340 = c2_95351; ({ const Value t228341[] = {({ const Value t228342 = B14_95343; ({ const Value t228343[] = {Value(13.0)}; invoke(t228342, NM(477), SITE(142674), t228343, uint32_t(1)); }); }), ({ const Value t228344 = B14_95343; ({ const Value t228345[] = {Value(y_95349)}; invoke(t228344, NM(560), SITE(142675), t228345, uint32_t(1)); }); })}; invoke(t228340, NM(276), SITE(142676), t228341, uint32_t(2)); }); });
(void)({ const Value t228346 = c2_95351; ({ const Value t228347[] = {({ const Value t228348 = F6_95348; ({ const Value t228349[] = {Value(13.0)}; invoke(t228348, NM(477), SITE(142677), t228349, uint32_t(1)); }); }), ({ const Value t228350 = F6_95348; ({ const Value t228351[] = {Value(y_95349)}; invoke(t228350, NM(560), SITE(142678), t228351, uint32_t(1)); }); })}; invoke(t228346, NM(276), SITE(142679), t228347, uint32_t(2)); }); });
(void)({ const Value t228352 = c2_95351; ({ const Value t228353[] = {({ const Value t228354 = F6_95348; ({ const Value t228355[] = {Value((-13.0))}; invoke(t228354, NM(477), SITE(142680), t228355, uint32_t(1)); }); }), ({ const Value t228356 = F6_95348; ({ const Value t228357[] = {Value(y_95349)}; invoke(t228356, NM(560), SITE(142681), t228357, uint32_t(1)); }); })}; invoke(t228352, NM(276), SITE(142682), t228353, uint32_t(2)); }); });
(void)({ const Value t228358 = c2_95351; invoke(t228358, NM(277), SITE(142683), nullptr, uint32_t(0)); });
(void)({ const Value t228366 = ({ const Value t228359 = K2_95341; ({ const Value t228360[] = {({ const Value t228361 = K2_95341; ({ const Value t228362[] = {({ const Value t228363 = T6_95344; ({ const Value t228364[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t228363, NM(876), SITE(142684), t228364, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t228365[] = {K2_95341}; call(G.eve3_3916, undefined, t228365, uint32_t(1)); }))))}; invoke(t228361, NM(556), SITE(142685), t228362, uint32_t(3)); }); })}; invoke(t228359, NM(555), SITE(142686), t228360, uint32_t(1)); }); }); set(c2_95351, NM(27), t228366, SITE(142687)); t228366; });
(void)({ const Value t228367 = c2_95351; invoke(t228367, NM(204), SITE(142688), nullptr, uint32_t(0)); });
(void)({ const Value t228368 = P15_95347; ({ const Value t228369[] = {Value((-13.4)), Value((y_95349 - 0.05)), Value(26.8), Value(1.1), f15896(listed({Value(240.0), Value(240.0), Value(236.0)}), K2_95341, T6_95344)}; invoke(t228368, NM(476), SITE(142689), t228369, uint32_t(5)); }); });
(void)({ const Value t228370 = P15_95347; ({ const Value t228371[] = {Value((-13.4)), Value((y_95349 - 0.05)), Value(26.8), Value(0.34), acc_95353, Value(false)}; invoke(t228370, NM(476), SITE(142690), t228371, uint32_t(6)); }); });
if (truthy(own9_95346)) {
{
(void)({ const Value t228372 = P15_95347; ({ const Value t228373[] = {Value((-13.4)), Value((y_95349 + 0.29)), Value(26.8), Value(0.09), f15896(G.PERSIMMON_1277, K2_95341, T6_95344), Value(false)}; invoke(t228372, NM(476), SITE(142691), t228373, uint32_t(6)); }); });
(void)({ const Value t228374 = P15_95347; ({ const Value t228375[] = {Value((-3.0)), Value((y_95349 + 0.02)), Value(6.0), Value(0.98), acc_95353, Value(false)}; invoke(t228374, NM(476), SITE(142692), t228375, uint32_t(6)); }); });
(void)({ const Value t228376 = P15_95347; ({ const Value t228377[] = {TX(11671), Value(0.0), Value((y_95349 + 0.22)), Value(0.72), ({ const Value t228378 = K2_95341; ({ const Value t228379[] = {(less(({ const Value t228382[] = {K2_95341}; call(G.eve3_3916, undefined, t228382, uint32_t(1)); }), Value(0.4), 1) ? G.WHITE25_3896 : ({ const Value t228380 = L5_95352; ({ const Value t228381[] = {G.WHITE25_3896}; invoke(t228380, NM(193), SITE(142693), t228381, uint32_t(1)); }); })), Value(0.98)}; invoke(t228378, NM(555), SITE(142694), t228379, uint32_t(2)); }); })}; invoke(t228376, NM(39), SITE(142695), t228377, uint32_t(5)); }); });
}
}
for (Walk t228383(({ Arr* t228385 = array(3); t228385->push(listed({Value((-8.0)), TX(13817), listed({Value(214.0), Value(48.0), Value(44.0)})})); spread(t228385, (truthy(own9_95346) ? Value(array()) : listed({listed({Value(0.0), TX(13818), listed({Value(214.0), Value(160.0), Value(30.0)})})}))); t228385->push(listed({Value(8.0), TX(13819), listed({Value(44.0), Value(140.0), Value(80.0)})})); Value{t228385}; })); t228383.next();) { const Value t228384 = listOf(t228383.now()); Value a2_95355 = element(t228384, 0.0); Value t_95356 = element(t228384, 1.0); Value q2_95357 = element(t228384, 2.0);
(void)({ const Value t228386 = P15_95347; ({ const Value t228387[] = {t_95356, a2_95355, Value((y_95349 + 0.42)), Value(0.46), ({ const Value t228388 = K2_95341; ({ const Value t228389[] = {(less(({ const Value t228394[] = {K2_95341}; call(G.eve3_3916, undefined, t228394, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t228390 = K2_95341; ({ const Value t228391[] = {q2_95357, G.WHITE25_3896, Value(0.1)}; invoke(t228390, NM(556), SITE(142696), t228391, uint32_t(3)); }); }) : ({ const Value t228392 = L5_95352; ({ const Value t228393[] = {q2_95357}; invoke(t228392, NM(193), SITE(142697), t228393, uint32_t(1)); }); })), Value(0.96)}; invoke(t228388, NM(555), SITE(142698), t228389, uint32_t(2)); }); })}; invoke(t228386, NM(39), SITE(142699), t228387, uint32_t(5)); }); });
}
if (less(({ const Value t228395[] = {K2_95341}; call(G.eve3_3916, undefined, t228395, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t228400 = ({ const Value t228396 = K2_95341; ({ const Value t228397[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t228398[] = {({ const Value t228399[] = {K2_95341}; call(G.eve3_3916, undefined, t228399, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t228398, uint32_t(3)); }))))}; invoke(t228396, NM(555), SITE(142700), t228397, uint32_t(2)); }); }); set(c2_95351, NM(27), t228400, SITE(142701)); t228400; });
{ double e_95358 = (-11.0);
for (; (e_95358 <= 11.0); (void)(e_95358 = (e_95358 + 3.2))) {
(void)({ const Value t228402 = c2_95351; ({ const Value t228403[] = {({ const Value t228404 = B14_95343; ({ const Value t228405[] = {Value(e_95358)}; invoke(t228404, NM(477), SITE(142702), t228405, uint32_t(1)); }); }), ({ const Value t228406 = B14_95343; ({ const Value t228407[] = {Value((y_95349 - 0.12))}; invoke(t228406, NM(560), SITE(142703), t228407, uint32_t(1)); }); }), Value((1.7 * num(get(B14_95343, NM(302), SITE(142704))))), Value(1.7)}; invoke(t228402, NM(46), SITE(142705), t228403, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 127747
Value w15919(const Call& c) { (void)c;   const Value a2_95409 = c.fn->held_()[0]; const Value b_95410 = c.fn->held_()[1]; const Value f3_95411 = c.fn->held_()[2];  Value e_95412 = c[0]; 
Value d_95413 = ({ const Value t228458 = ({ const Value t228457 = get(e_95412, NM(576), SITE(142748)); !t228457.none() ? t228457 : get(e_95412, NM(614), SITE(142749)); }); !t228458.none() ? t228458 : Value(0.0); });
return ({ const bool t228460 = (less(a2_95409, b_95410, 2) ? (less(d_95413, a2_95409, 3) && less(d_95413, b_95410, 2)) : (less(d_95413, a2_95409, 3) || less(d_95413, b_95410, 2))); !t228460 ? Value(t228460) : ({ const Value t228459[] = {e_95412}; call(f3_95411, undefined, t228459, uint32_t(1)); }); });
}
// function 128910
Value w16014(const Call& c) { (void)c;   Box* draw5_95773 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_95845 = c.fn->held_()[1];   
return ({ const Value t229235[] = {K2_95845}; call(draw5_95773->v, undefined, t229235, uint32_t(1)); });
}
// at12 129578
Value w16064(const Call& c) { Globals& G = *now_; (void)c;     Value w_96016 = c[0]; Value X_96017 = c[1]; 
return ({ const Value t229524 = ({ const Value t229523[] = {w_96016, X_96017}; call(G.near8_4199, undefined, t229523, uint32_t(2)); }); ({ const Value t229525[] = {Value(function(w16065, "", 1, {X_96017}, 2))}; invoke(t229524, NM(208), SITE(143502), t229525, uint32_t(1)); }); });
}
// e 130924
Value f16112(Value x_96170, Value u_96171, Value o_96172, double y_96173, Value a2_96164) { 
return ({ const Value t229711[] = {add(element(x_96170, 0.0), u_96171), add(element(x_96170, 1.0), o_96172), add(element(x_96170, 2.0), Value(y_96173))}; call(a2_96164, undefined, t229711, uint32_t(3)); });
}
// back6 131150
Value f16149(Value x_96501, Value W9_96490) { Globals& G = *now_; 
return ({ const Value t230262[] = {Value(18.6), Value(16.2), Value(({ double t230264 = (num(x_96501) - num(get(W9_96490, NM(6), SITE(143903)))); (t230264 / ({ Value t230263 = get(W9_96490, NM(390), SITE(143904)); (num(t230263) - num(get(W9_96490, NM(6), SITE(143905)))); })); }))}; call(G.mix3_265, undefined, t230262, uint32_t(3)); });
}
// rope2 133714
Value w16354(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97796 = c[0]; Value a2_97797 = c[1]; Value b_97798 = c[2]; Value d_97799 = c[3]; 
{ double X_97800 = (std::ceil((num(a2_97797) / 4.0)) * 4.0);
for (; less(Value(X_97800), b_97798, 0); (void)(X_97800 = (X_97800 + 4.0))) {
{
(void)({ const Value t232315 = K2_97796; ({ const Value t232316[] = {Value(X_97800), d_97799, Value(0.0), Value(1.05), Value(0.05), get(G.C2_4380, NM(53), SITE(144947))}; invoke(t232315, NM(725), SITE(144948), t232316, uint32_t(6)); }); });
(void)({ const Value t232317 = K2_97796; ({ const Value t232318[] = {Value(X_97800), Value(0.95), d_97799, Value((X_97800 + 2.0)), Value(0.84), d_97799, Value(0.03), get(G.C2_4380, NM(613), SITE(144949))}; invoke(t232317, NM(146), SITE(144950), t232318, uint32_t(8)); }); });
(void)({ const Value t232319 = K2_97796; ({ const Value t232320[] = {Value((X_97800 + 2.0)), Value(0.84), d_97799, Value((X_97800 + 4.0)), Value(0.95), d_97799, Value(0.03), get(G.C2_4380, NM(613), SITE(144951))}; invoke(t232319, NM(146), SITE(144952), t232320, uint32_t(8)); }); });
}
} }
return undefined;
}
// leave 136120
Value w16507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_98543 = c[0]; 
for (Walk t234418(({ const Value t234419 = get(out10_98543, NM(2809), SITE(146240)); truthy(t234419) ? t234419 : Value(array()); })); t234418.next();) { Value A3_98544 = t234418.now();
if (!truthy(({ const Value t234420 = A3_98544; const Value t234422 = get(t234420, NM(3438), SITE(146241)); const double t234423 = (num(t234422) - 1.0); set(t234420, NM(3438), Value(t234423), SITE(146242)); t234423; }))) {
{
(void)({ const Value t234424 = A3_98544; invoke(t234424, NM(1126), SITE(146243), nullptr, uint32_t(0)); });
(void)({ const Value t234425 = get(self, NM(2809), SITE(146244)); ({ const Value t234426[] = {get(A3_98544, NM(80), SITE(146245))}; invoke(t234425, NM(115), SITE(146246), t234426, uint32_t(1)); }); });
}
}
}
(void)({ const Value t234427 = null; set(out10_98543, NM(2809), t234427, SITE(146247)); t234427; });
return undefined;
}
// across4 136147
Value f16514(Value s2_98589, Value a2_98590, Value b_98591, Value y02_98592, Value y12_98593, Value col_98594, Value k_98595, Value y2_98596, Value y3_98597, Value F6_98555, Value L5_98546, Value pt_98557, Value cache2_98554, Value sc_98545, Value out10_98547) { if (missing(y2_98596)) y2_98596 = y02_98592; if (missing(y3_98597)) y3_98597 = y12_98593; 
Value f3_98598 = f16509(s2_98589, cache2_98554, sc_98545, out10_98547);
(void)({ const Value t234488 = L5_98546; ({ Arr* t234489 = array(7); t234489->push(f16510(f3_98598, a2_98590, y02_98592, out10_98547)); t234489->push(f16510(f3_98598, b_98591, y2_98596, out10_98547)); t234489->push(f16510(f3_98598, b_98591, y3_98597, out10_98547)); t234489->push(f16510(f3_98598, a2_98590, y12_98593, out10_98547)); t234489->push(col_98594); t234489->push(k_98595); spread(t234489, (equal(k_98595, Value(18.0)) ? Value(array()) : listed({listed({a2_98590, y02_98592}), listed({b_98591, y2_98596}), listed({b_98591, y3_98597}), listed({a2_98590, y12_98593})}))); const Value t234489r = invoke(t234488, NM(1069), SITE(146311), t234489->a, uint32_t(t234489->n)); keep(t234489); t234489r; }); });
return undefined;
}
Value w16514(const Call& c) { (void)c; const Value F6_98555 = c.fn->held_()[0]; const Value L5_98546 = c.fn->held_()[1]; const Value pt_98557 = c.fn->held_()[2]; const Value cache2_98554 = c.fn->held_()[3]; const Value sc_98545 = c.fn->held_()[4]; const Value out10_98547 = c.fn->held_()[5]; return Value(f16514(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_98555, L5_98546, pt_98557, cache2_98554, sc_98545, out10_98547)); }
// function 136250
Value w16547(const Call& c) { (void)c;     Value f3_98713 = c[0]; 
return add(get(f3_98713, NM(1072), SITE(146409)), Value(1.4));
}
// top3 136354
Value f16567(Value o_98851, Value P15_98842) { Globals& G = *now_; 
{ double i_98852 = 1.0;
for (; ({ double t234976 = (i_98852 + 2.0); less(Value(t234976), lengthOf(P15_98842, SITE(146509)), 0); }); (i_98852 = (i_98852 + 1.0))) {
if (((less(o_98851, Value((num(element(element(P15_98842, i_98852), 0.0)) - 0.000001)), 3) && less(o_98851, add(element(element(P15_98842, (i_98852 + 1.0)), 0.0), Value(0.000001)), 2)) && ({ Value t234977 = element(element(P15_98842, (i_98852 + 1.0)), 0.0); less(t234977, element(element(P15_98842, i_98852), 0.0), 1); }))) {
return ({ const Value t234978[] = {element(element(P15_98842, i_98852), 1.0), element(element(P15_98842, (i_98852 + 1.0)), 1.0), Value(({ double t234980 = (num(o_98851) - num(element(element(P15_98842, i_98852), 0.0))); (t234980 / ({ Value t234979 = element(element(P15_98842, (i_98852 + 1.0)), 0.0); (num(t234979) - num(element(element(P15_98842, i_98852), 0.0))); })); }))}; call(G.mix3_265, undefined, t234978, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// o 136660
Value w16634(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99249 = c.fn->held_()[0]; const Value z_99251 = c.fn->held_()[1];  Value f3_99265 = c[0]; 
return ({ const Value t235485 = self; ({ const Value t235486[] = {get(Q6_99249, NM(271), SITE(146807)), f3_99265, z_99251}; invoke(t235485, NM(677), SITE(146808), t235486, uint32_t(3)); }); });
}
// clocks 138651
Value w16820(const Call& c) { Globals& G = *now_; (void)c;      
return G.clocks_8139;
}
// step 138813
Value w16839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_100049 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_100055 = c[0]; Value pos_100056 = c[1]; Value phase2_100057 = c[2]; 
if ((less(pos_100056, Value((num(get(self, NM(1309), SITE(147784))) - 3.0)), 0) || less(phase2_100057, get(self, NM(2874), SITE(147785)), 0))) {
(void)({ const Value t236604 = self; invoke(t236604, NM(1131), SITE(147786), nullptr, uint32_t(0)); });
}
(void)({ const Value t236605 = pos_100056; set(self, NM(1309), t236605, SITE(147787)); t236605; });
(void)({ const Value t236606 = phase2_100057; set(self, NM(2874), t236606, SITE(147788)); t236606; });
(void)({ const Value t236607 = self; const Value t236609 = get(t236607, NM(174), SITE(147789)); const Value t236610 = add(t236609, dt_100055); set(t236607, NM(174), t236610, SITE(147790)); t236610; });
Value what_100058 = ({ const Value t236612 = ({ const Value t236611[] = {pos_100056, phase2_100057}; call(G.call_4551, undefined, t236611, uint32_t(2)); }); set(self, NM(478), t236612, SITE(147791)); t236612; }); Value Q6_100060 = ({ const Value t236613 = _Helper_100049->v; ({ const Value t236614[] = {what_100058, get(self, NM(174), SITE(147792)), pos_100056}; invoke(t236613, NM(761), SITE(147793), t236614, uint32_t(3)); }); }); Value P15_100061 = ({ const Value t236616 = self; Value t236615 = get(t236616, NM(876), SITE(147794)); if (!truthy(t236615)) { t236615 = Q6_100060; set(t236616, NM(876), t236615, SITE(147795)); } t236615; });
(void)({ const Value t236617 = get(Q6_100060, NM(116), SITE(147796)); set(self, NM(116), t236617, SITE(147797)); t236617; });
(void)({ const Value t236623 = made(SHAPE(2301), {({ const Value t236618 = listed({Value(0.0), Value(1.0)}); ({ const Value t236619[] = {Value(function(w16841, "", 1, {P15_100061, Q6_100060, dt_100055}, 2))}; invoke(t236618, NM(16), SITE(147798), t236619, uint32_t(1)); }); }), ({ const Value t236620 = listed({Value(0.0), Value(1.0)}); ({ const Value t236621[] = {Value(function(w16842, "", 1, {P15_100061, Q6_100060, dt_100055}, 2))}; invoke(t236620, NM(16), SITE(147799), t236621, uint32_t(1)); }); }), ({ const Value t236622[] = {get(P15_100061, NM(550), SITE(147800)), get(Q6_100060, NM(550), SITE(147801)), Value(f16840(8.0, dt_100055))}; call(G.mix9_4542, undefined, t236622, uint32_t(3)); })}); set(self, NM(876), t236623, SITE(147802)); t236623; });
bool flee_100062 = less(pos_100056, Value((num(get(self, NM(103), SITE(147803))) - 1.9)), 1); double so_100063 = ((equal(what_100058, TX(2646)) || flee_100062) ? 2.75 : 1.5); double ss_100064 = Jmax(3.4, num(add(pos_100056, Value(2.9)))); Value mo_100065 = ({ const Value t236624[] = {Value((so_100063 - num(get(self, NM(171), SITE(147804))))), Value(((-1.5) * num(dt_100055))), Value(((flee_100062 ? 3.4 : 1.5) * num(dt_100055)))}; call(G.clamp12_4541, undefined, t236624, uint32_t(3)); }); Value ms_100066 = ({ const Value t236625[] = {Value((ss_100064 - num(get(self, NM(103), SITE(147805))))), Value(((-1.2) * num(dt_100055))), Value((1.8 * num(dt_100055)))}; call(G.clamp12_4541, undefined, t236625, uint32_t(3)); });
(void)({ const Value t236626 = self; const Value t236628 = get(t236626, NM(171), SITE(147806)); const Value t236629 = add(t236628, mo_100065); set(t236626, NM(171), t236629, SITE(147807)); t236629; });
(void)({ const Value t236630 = self; const Value t236632 = get(t236630, NM(103), SITE(147808)); const Value t236633 = add(t236632, ms_100066); set(t236630, NM(103), t236633, SITE(147809)); t236633; });
(void)({ const Value t236636 = (((std::fabs(num(mo_100065)) + std::fabs(num(ms_100066))) > (0.3 * num(dt_100055))) ? ({ Value t236635 = ({ const Value t236634 = get(self, NM(496), SITE(147810)); truthy(t236634) ? t236634 : Value(0.0); }); add(t236635, Value((num(dt_100055) * 8.5))); }) : Value(0.0)); set(self, NM(496), t236636, SITE(147811)); t236636; });
(void)({ const bool t236637 = (std::fabs(num(mo_100065)) > (0.3 * num(dt_100055))); set(self, NM(271), Value(t236637), SITE(147812)); t236637; });
return undefined;
}
// dale 141317
Value w16965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100598 = c[0]; 
Value M7_100599 = ({ const Value t237914 = self; Value t237913 = get(t237914, NM(3485), SITE(148737)); if (t237913.none()) { t237913 = construct(global(NM(679), SITE(148739)), nullptr, uint32_t(0)); set(t237914, NM(3485), t237913, SITE(148738)); } t237913; });
Value v_100600 = ({ const Value t237915 = M7_100599; ({ const Value t237916[] = {k_100598}; invoke(t237915, NM(75), SITE(148740), t237916, uint32_t(1)); }); });
if (({ Value t237917 = v_100600; equal(t237917, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100599, NM(111), SITE(148741)), Value(900.0), 1)) {
(void)({ const Value t237918 = M7_100599; invoke(t237918, NM(530), SITE(148742), nullptr, uint32_t(0)); });
}
double a2_100601 = (num(k_100598) * G.PIECE_4680);
(void)({ const Value t237919 = M7_100599; ({ const Value t237920[] = {k_100598, (v_100600 = ({ const bool t237925 = !truthy(get(get(self, NM(4), SITE(148743)), NM(482), SITE(148744))); !t237925 ? Value(t237925) : ({ const Value t237923 = ({ const Value t237921 = get(self, NM(4), SITE(148745)); ({ const Value t237922[] = {Value((a2_100601 - 700.0)), Value(((a2_100601 + G.PIECE_4680) + 700.0)), TX(495)}; invoke(t237921, NM(100), SITE(148746), t237922, uint32_t(3)); }); }); ({ const Value t237924[] = {Value(function(w16966, "", 1, {Value(a2_100601)}, 2))}; invoke(t237923, NM(73), SITE(148747), t237924, uint32_t(1)); }); }); }))}; invoke(t237919, NM(76), SITE(148748), t237920, uint32_t(2)); }); });
}
}
return v_100600;
}
// function 141795
Value w17040(const Call& c) { (void)c;   const double NG_100939 = num(c.fn->held_()[0]); const Value col_100981 = c.fn->held_()[1]; const Value K2_101052 = c.fn->held_()[2]; const Value fine2_100911 = c.fn->held_()[3]; const Value D11_100910 = c.fn->held_()[4]; const Value side8_100979 = c.fn->held_()[5];  Value p_101064 = c[0]; Value i_101065 = c[1]; 
if ((less(i_101065, Value(3.0), 0) || less(i_101065, Value((NG_100939 - 3.0)), 1))) {
(void)f17036(p_101064, element(col_100981, i_101065), K2_101052, fine2_100911, D11_100910, side8_100979);
}
return undefined;
}
// function 141942
Value w17064(const Call& c) { (void)c;   const Value X2_101176 = c.fn->held_()[0]; const Value r4_101177 = c.fn->held_()[1];  Value q2_101181 = c[0]; 
return Value(({ double t239170 = std::fabs((num(X2_101176) - num(get(q2_101181, NM(103), SITE(149837))))); less(Value(t239170), add(Value(60.0), r4_101177), 0); }));
}
// function 142003
Value w17083(const Call& c) { (void)c;   const Value p_101226 = c.fn->held_()[0];  Value q2_101231 = c[0]; 
return Value((std::fabs(({ Value t239224 = get(q2_101231, NM(103), SITE(149918)); (num(t239224) - num(get(p_101226, NM(103), SITE(149919)))); })) < 45.0));
}
// reap 142055
Value w17092(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101260 = c[0]; 
Value all6_101261 = ({ const Value t239285 = get(out10_101260, NM(292), SITE(149972)); truthy(t239285) ? t239285 : Value(array()); });
(void)({ const Value t239286 = self; ({ const Value t239287[] = {all6_101261}; invoke(t239286, NM(2072), SITE(149973), t239287, uint32_t(1)); }); });
for (Walk t239288(all6_101261); t239288.next();) { Value q2_101264 = t239288.now();
{
Value p_101265 = ({ const Value t239289 = self; ({ const Value t239290[] = {element(q2_101264, 0.0), out10_101260}; invoke(t239289, NM(178), SITE(149974), t239290, uint32_t(2)); }); }); Value v_101266 = element(q2_101264, 1.0);
(void)({ const Value t239291 = q2_101264; const Value t239292 = Value(0.0); const Value t239293 = element(t239291, t239292); const Value t239294 = add(t239293, Value(({ double t239299 = ({ double t239296 = (num(({ Value t239295 = element(v_101266, 0.0); add(t239295, element(v_101266, 5.0)); })) / 2.0); (t239296 - num(get(p_101265, NM(7), SITE(149975)))); }); Jhypot(t239299, ({ double t239298 = (num(({ Value t239297 = element(v_101266, 2.0); add(t239297, element(v_101266, 7.0)); })) / 2.0); (t239298 - num(get(p_101265, NM(493), SITE(149976)))); })); }))); put(t239291, t239292, t239294); t239294; });
}
}
(void)({ const Value t239300 = all6_101261; ({ const Value t239301[] = {Value(function(w17093, "", 2, {}, 2))}; invoke(t239300, NM(78), SITE(149977), t239301, uint32_t(1)); }); });
Value V5_101262 = Value(array()); Value some2_101263 = ({ const Value t239302 = all6_101261; ({ const Value t239303[] = {Value(function(w17094, "", 1, {}, 2))}; invoke(t239302, NM(70), SITE(149978), t239303, uint32_t(1)); }); });
if (({ Value t239304 = lengthOf(some2_101263, SITE(149979)); less(t239304, lengthOf(all6_101261, SITE(149980)), 0); })) {
for (Walk t239305(some2_101263); t239305.next();) { Value q2_101270 = t239305.now();
(void)({ const Value t239306 = V5_101262; ({ Arr* t239307 = array(1); spread(t239307, element(q2_101270, 1.0)); const Value t239307r = invoke(t239306, NM(2), SITE(149981), t239307->a, uint32_t(t239307->n)); keep(t239307); t239307r; }); });
}
}
(void)({ const double t239308 = (num(lengthOf(V5_101262, SITE(149982))) / 5.0); set(out10_101260, NM(802), Value(t239308), SITE(149983)); t239308; });
for (Walk t239309(all6_101261); t239309.next();) { Value q2_101271 = t239309.now();
(void)({ const Value t239310 = V5_101262; ({ Arr* t239311 = array(1); spread(t239311, element(q2_101271, 1.0)); const Value t239311r = invoke(t239310, NM(2), SITE(149984), t239311->a, uint32_t(t239311->n)); keep(t239311); t239311r; }); });
}
(void)({ const Value t239312 = null; set(out10_101260, NM(292), t239312, SITE(149985)); t239312; });
if (truthy(lengthOf(V5_101262, SITE(149986)))) {
(void)({ const Value t239316 = ({ const Value t239313 = get(self, NM(522), SITE(149987)); ({ const Value t239314[] = {TX(2617), ({ const Value t239315[] = {V5_101262}; construct(global(NM(205), SITE(149988)), t239315, uint32_t(1)); })}; invoke(t239313, NM(1890), SITE(149989), t239314, uint32_t(2)); }); }); set(out10_101260, NM(552), t239316, SITE(149990)); t239316; });
}
if (truthy(get(out10_101260, NM(1805), SITE(149991)))) {
{
if (truthy(get(get(out10_101260, NM(1805), SITE(149992)), NM(126), SITE(149993)))) {
(void)({ const Value t239320 = ({ const Value t239317 = get(self, NM(522), SITE(149994)); ({ const Value t239318[] = {TX(1968), ({ const Value t239319 = get(out10_101260, NM(1805), SITE(149995)); invoke(t239319, NM(235), SITE(149996), nullptr, uint32_t(0)); })}; invoke(t239317, NM(1890), SITE(149997), t239318, uint32_t(2)); }); }); set(out10_101260, NM(104), t239320, SITE(149998)); t239320; });
}
(void)({ const Value t239321 = null; set(out10_101260, NM(1805), t239321, SITE(149999)); t239321; });
}
}
if (truthy(get(out10_101260, NM(1815), SITE(150000)))) {
{
(void)({ const Value t239325 = ({ const Value t239322 = get(self, NM(522), SITE(150001)); ({ const Value t239323[] = {TX(198), ({ const Value t239324[] = {get(out10_101260, NM(1815), SITE(150002))}; construct(global(NM(205), SITE(150003)), t239324, uint32_t(1)); })}; invoke(t239322, NM(1890), SITE(150004), t239323, uint32_t(2)); }); }); set(out10_101260, NM(1815), t239325, SITE(150005)); t239325; });
}
}
return out10_101260;
}
// C7 142286
Value w17132(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols3_101477 = c.fn->held_()[0]; const Value out10_101471 = c.fn->held_()[1];  Value X_101483 = c[0]; 
Value p_101484 = ({ const Value t239850 = cols3_101477; ({ const Value t239851[] = {X_101483}; invoke(t239850, NM(75), SITE(150385), t239851, uint32_t(1)); }); });
if (!truthy(p_101484)) {
(void)({ const Value t239852 = cols3_101477; ({ const Value t239853[] = {X_101483, (p_101484 = ({ const Value t239854 = self; ({ const Value t239855[] = {X_101483, out10_101471}; invoke(t239854, NM(178), SITE(150386), t239855, uint32_t(2)); }); }))}; invoke(t239852, NM(76), SITE(150387), t239853, uint32_t(2)); }); });
}
return p_101484;
}
// function 143039
Value w17238(const Call& c) { (void)c;   const double k_102204 = num(c.fn->held_()[0]);  Value v_102205 = c[0]; 
return Value((num(v_102205) * k_102204));
}
// cross5 145220
Value w17363(const Call& c) { (void)c;     Value a2_102861 = c[0]; Value b_102862 = c[1]; 
return listed({Value(({ double t242756 = ({ Value t242754 = element(a2_102861, 1.0); (num(t242754) * num(element(b_102862, 2.0))); }); (t242756 - ({ Value t242755 = element(a2_102861, 2.0); (num(t242755) * num(element(b_102862, 1.0))); })); })), Value(({ double t242759 = ({ Value t242757 = element(a2_102861, 2.0); (num(t242757) * num(element(b_102862, 0.0))); }); (t242759 - ({ Value t242758 = element(a2_102861, 0.0); (num(t242758) * num(element(b_102862, 2.0))); })); })), Value(({ double t242762 = ({ Value t242760 = element(a2_102861, 0.0); (num(t242760) * num(element(b_102862, 1.0))); }); (t242762 - ({ Value t242761 = element(a2_102861, 1.0); (num(t242761) * num(element(b_102862, 0.0))); })); }))});
}
// constructor 145556
Value w17432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set8_103128 = c[0]; Value say6_103129 = c[1]; 
(void)({ const Value t243171 = ({ const Value t243170[] = {say6_103129}; construct(G.Pen4_4777, t243170, uint32_t(1)); }); set(self, NM(522), t243171, SITE(153632)); t243171; });
(void)({ const Value t243172 = say6_103129; set(self, NM(1177), t243172, SITE(153633)); t243172; });
Value land2_103130 = ({ const Value t243178 = ({ Value t243174; t243174 = ({ const Value t243175 = get(set8_103128, NM(500), SITE(153634)); if (t243175.none()) goto L243173; get(t243175, NM(104), SITE(153635)); }); L243173: t243174; }); truthy(t243178) ? t243178 : ({ const Value t243176 = G.LANDS2_4141; ({ const Value t243177[] = {Value(function(w17433, "", 1, {set8_103128}, 2))}; invoke(t243176, NM(208), SITE(153636), t243177, uint32_t(1)); }); }); });
(void)({ const Value t243181 = ({ const Value t243180 = get(set8_103128, NM(500), SITE(153637)); truthy(t243180) ? t243180 : ({ Value t243179 = get(set8_103128, NM(492), SITE(153638)); f669(t243179, made(SHAPE(2373), {land2_103130, get(set8_103128, NM(576), SITE(153639)), get(set8_103128, NM(678), SITE(153640)), get(set8_103128, NM(680), SITE(153641))})); }); }); set(self, NM(4), t243181, SITE(153642)); t243181; });
if (truthy(get(set8_103128, NM(1933), SITE(153643)))) {
(void)({ Value t243183 = get(self, NM(4), SITE(153645)); ({ const Value t243182 = get(set8_103128, NM(1933), SITE(153644)); set(t243183, NM(1933), t243182, SITE(153646)); t243182; }); });
}
if (truthy(get(set8_103128, NM(3385), SITE(153647)))) {
(void)({ Value t243185 = get(self, NM(4), SITE(153649)); ({ const Value t243184 = get(set8_103128, NM(3385), SITE(153648)); set(t243185, NM(3385), t243184, SITE(153650)); t243184; }); });
}
if (truthy(({ const Value t243186 = get(set8_103128, NM(482), SITE(153651)); !truthy(t243186) ? t243186 : Value(!truthy(get(set8_103128, NM(500), SITE(153652)))); }))) {
(void)({ const Value t243188 = ({ Value t243187 = get(self, NM(4), SITE(153653)); f4818(t243187, get(set8_103128, NM(482), SITE(153654))); }); set(self, NM(4), t243188, SITE(153655)); t243188; });
}
if (!truthy(get(set8_103128, NM(500), SITE(153656)))) {
(void)({ const Value t243189 = self; ({ const Value t243190[] = {set8_103128}; invoke(t243189, NM(756), SITE(153657), t243190, uint32_t(1)); }); });
}
(void)({ const Value t243192 = ({ const Value t243191[] = {get(self, NM(4), SITE(153658))}; construct(G.Track_4155, t243191, uint32_t(1)); }); set(self, NM(1561), t243192, SITE(153659)); t243192; });
(void)({ const double t243193 = 0.0; set(self, NM(1974), Value(t243193), SITE(153660)); t243193; });
(void)({ const Value t243195 = ({ const Value t243194[] = {get(self, NM(522), SITE(153661)), get(self, NM(4), SITE(153662))}; construct(G.SkyPaint_4732, t243194, uint32_t(2)); }); set(self, NM(602), t243195, SITE(153663)); t243195; });
if (!truthy(get(set8_103128, NM(602), SITE(153664)))) {
{
(void)({ const Value t243197 = ({ const Value t243196[] = {get(self, NM(522), SITE(153665)), get(self, NM(4), SITE(153666))}; construct(G.Stamps_4171, t243196, uint32_t(2)); }); set(self, NM(3567), t243197, SITE(153667)); t243197; });
(void)({ const Value t243198[] = {TX(13937), get(get(get(self, NM(3567), SITE(153668)), NM(2865), SITE(153669)), NM(80), SITE(153670))}; call(say6_103129, undefined, t243198, uint32_t(2)); });
}
}
(void)({ const Value t243199 = null; set(self, NM(2216), t243199, SITE(153671)); t243199; });
(void)({ const Value t243200 = null; set(self, NM(1309), t243200, SITE(153672)); t243200; });
(void)({ const Value t243201 = construct(global(NM(679), SITE(153673)), nullptr, uint32_t(0)); set(self, NM(2250), t243201, SITE(153674)); t243201; });
(void)({ const double t243202 = 0.0; set(self, NM(126), Value(t243202), SITE(153675)); t243202; });
return self;
}
// car3 145615
Value w17439(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_103141 = c.fn->held_()[0];  Value i_103154 = c[0]; 
Value c2_103155 = element(({ const Value t243287 = l_103141; ({ const Value t243288[] = {i_103154, Value(1.0)}; invoke(t243287, NM(526), SITE(153796), t243288, uint32_t(2)); }); }), 0.0);
Value q3_103156 = null;
{ try {
(void)(q3_103156 = f5277(get(self, NM(522), SITE(153797)), c2_103155));
}
 catch (Thrown& t243289) { (void)t243289; Value e_103157 = t243289.v;
(void)({ const Value t243290 = self; ({ const Value t243291[] = {TX(13939), ({ Value t243292 = add(add(TX(13940), get(c2_103155, NM(221), SITE(153798))), TX(2953)); add(t243292, get(e_103157, NM(2830), SITE(153799))); })}; invoke(t243290, NM(1177), SITE(153800), t243291, uint32_t(2)); }); });
} }
(void)({ const Value t243293 = self; ({ const Value t243294[] = {TX(2743), get(c2_103155, NM(221), SITE(153801)), q3_103156}; invoke(t243293, NM(1177), SITE(153802), t243294, uint32_t(3)); }); });
return Value(true);
}
// skyJob 145709
Value w17446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103180 = c[0]; 
(void)({ const Value t243382 = made(SHAPE(2381), {get(q2_103180, NM(126), SITE(153928)), ({ const Value t243380 = get(self, NM(602), SITE(153929)); ({ const Value t243381[] = {q2_103180}; invoke(t243380, NM(3530), SITE(153930), t243381, uint32_t(1)); }); })}); set(self, NM(2147), t243382, SITE(153931)); t243382; });
return undefined;
}
// function 145781
Value w17456(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t243454; t243454 = ({ const Value t243455 = get(self, NM(145), SITE(154010)); if (t243455.none()) goto L243453; invoke(t243455, NM(3575), SITE(154011), nullptr, uint32_t(0)); }); L243453: t243454; });
(void)({ const Value t243456 = null; set(self, NM(145), t243456, SITE(154012)); t243456; });
Value s2_103195 = get(self, NM(602), SITE(154013));
if (truthy(s2_103195)) {
(void)({ const double t243457 = 0.0; set(s2_103195, NM(2978), Value(t243457), SITE(154014)); t243457; });
}
return undefined;
}
// function 145800
Value w17458(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_103196 = restArgs(c, 0); 
return ({ const Value t243475 = get(self, NM(806), SITE(154036)); ({ const Value t243476[] = {q2_103196}; invoke(t243475, NM(2), SITE(154037), t243476, uint32_t(1)); }); });
}
// function 145830
Value w17462(const Call& c) { (void)c;   const Value now4_103203 = c.fn->held_()[0];  const Value t243512 = listOf(c[0]); Value q2_103205 = element(t243512, 1.0); 
return ({ const Value t243513 = get(q2_103205, NM(798), SITE(154080)); !truthy(t243513) ? t243513 : Value(((num(now4_103203) - num(get(q2_103205, NM(446), SITE(154081)))) > 4000.0)); });
}
// paintSky 145840
Value w17464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103211 = c[0]; 
Value k_103212 = ({ const Value t243515 = get(self, NM(145), SITE(154084)); truthy(t243515) ? t243515 : get(self, NM(152), SITE(154085)); });
if (truthy(k_103212)) {
(void)({ const Value t243516 = k_103212; ({ const Value t243517[] = {made(SHAPE(586), {q2_103211})}; invoke(t243516, NM(2818), SITE(154086), t243517, uint32_t(1)); }); });
} else {
(void)({ const Value t243518 = get(self, NM(302), SITE(154087)); ({ const Value t243519[] = {q2_103211}; invoke(t243518, NM(3579), SITE(154088), t243519, uint32_t(1)); }); });
}
return undefined;
}
// function 146074
Value w17481(const Call& c) { (void)c;   const double way4_103274 = num(c.fn->held_()[0]); const Value chute2_103270 = c.fn->held_()[1]; const double v0_103273 = num(c.fn->held_()[2]);  Value v_103275 = c[0]; 
return Value(({ double t243767 = (less(v_103275, Value(30.0), 0) ? ((num(v_103275) * num(v_103275)) / 24.0) : 0.0); Jmax(t243767, (way4_103274 * (truthy(({ const Value t243766 = chute2_103270; !truthy(t243766) ? t243766 : Value(less(v_103275, Value(v0_103273), 0)); })) ? (num(v_103275) / v0_103273) : (((num(v_103275) * num(v_103275)) / v0_103273) / v0_103273)))); }));
}
// under 146397
Value w17528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103514 = c[0]; Value st6_103515 = c[1]; 
Value h4_103516 = ({ const Value t244227 = ({ const Value t244225 = get(t_103514, NM(102), SITE(154693)); ({ const Value t244226[] = {Value(function(w17529, "", 1, {}, 2))}; invoke(t244225, NM(208), SITE(154694), t244226, uint32_t(1)); }); }); truthy(t244227) ? t244227 : element(get(t_103514, NM(102), SITE(154695)), 0.0); }); Value key7_103517 = ({ Value t244228 = add(Value(Jround(num(get(t_103514, NM(103), SITE(154696))))), TX(254)); add(t244228, Value(Jround((Jmod(num(get(st6_103515, NM(174), SITE(154697))), 24.0) * 12.0)))); });
if (equal(key7_103517, get(self, NM(221), SITE(154698)))) {
return get(self, NM(1420), SITE(154699));
}
(void)({ const Value t244229 = key7_103517; set(self, NM(221), t244229, SITE(154700)); t244229; });
Value A3_103518 = get(self, NM(1506), SITE(154701));
Box* L5_103519 = box(null);
(void)({ Value t244232 = get(A3_103518, NM(3583), SITE(154702)); Value t244233 = made(SHAPE(2235), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t244234 = get(self, NM(4), SITE(154703)); f2277(t244232, t244233, t244234, made(SHAPE(2390), {get(st6_103515, NM(174), SITE(154704)), ({ const Value t244230 = get(st6_103515, NM(502), SITE(154705)); truthy(t244230) ? t244230 : Value(0.0); }), Value(0.0), Value((num(({ Value t244231 = get(h4_103516, NM(60), SITE(154706)); add(t244231, get(h4_103516, NM(129), SITE(154707))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w17530, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L5_103519), 0)}, 2))})); });
Value z_103520 = ({ const Value t244235 = L5_103519->v; ({ const Value t244236[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244235, NM(193), SITE(154708), t244236, uint32_t(1)); }); }); Value m3_103521 = ({ const Value t244237[] = {Value(16.0)}; construct(global(NM(205), SITE(154709)), t244237, uint32_t(1)); });
(void)({ const Value t244238 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t244239[] = {Value(function(w17531, "", 2, {Value(reinterpret_cast<uint64_t>(L5_103519), 0), z_103520, m3_103521}, 2))}; invoke(t244238, NM(21), SITE(154710), t244239, uint32_t(1)); }); });
{ double k_103528 = 0.0;
for (; (k_103528 < 3.0); (k_103528 = (k_103528 + 1.0))) {
(void)({ double t244242 = (12.0 + k_103528); ({ const double t244241 = (num(element(z_103520, k_103528)) / 255.0); put(m3_103521, Value(t244242), Value(t244241)); t244241; }); });
} }
(void)({ const double t244243 = 1.0; put(m3_103521, Value(15.0), Value(t244243)); t244243; });
return ({ const Value t244244 = m3_103521; set(self, NM(1420), t244244, SITE(154711)); t244244; });
}
// stamp 146403
Value w17530(const Call& c) { (void)c;   Box* L5_103519 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_103523 = c[0]; 
(void)(L5_103519->v = get(K2_103523, NM(207), SITE(154713)));
return K2_103523;
}
// next 147534
Value w17601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104059 = c[0]; Value i_104060 = c[1]; 
double j_104061 = (num(i_104060) * G.RP_4856); Value P15_104062 = get(self, NM(876), SITE(155846));
return ({ const Value t245640 = self; ({ const Value t245641[] = {a2_104059, element(P15_104062, (j_104061 + 3.0)), element(P15_104062, (j_104061 + 4.0)), element(P15_104062, (j_104061 + 5.0))}; invoke(t245640, NM(716), SITE(155847), t245641, uint32_t(4)); }); });
}
// end 148947
Value w17709(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t247148 = get(self, NM(173), SITE(157130)); invoke(t247148, NM(101), SITE(157131), nullptr, uint32_t(0)); });
(void)({ Value t247150; t247150 = ({ const Value t247153 = ({ const Value t247151 = get(get(self, NM(522), SITE(157132)), NM(127), SITE(157133)); ({ const Value t247152[] = {TX(6810)}; invoke(t247151, NM(2819), SITE(157134), t247152, uint32_t(1)); }); }); if (t247153.none()) goto L247149; invoke(t247153, NM(2822), SITE(157135), nullptr, uint32_t(0)); }); L247149: t247150; });
return undefined;
}
// after_ 148972
Value w17712(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104681 = c[0]; Value in__104682 = c[1]; Value dt_104683 = c[2]; Value jumped_104684 = c[3]; 
Value t_104685 = ({ const Value t247193 = get(self, NM(166), SITE(157166)); !t247193.none() ? t247193 : get(self, NM(847), SITE(157167)); });
(void)({ const Value t247197 = (truthy(({ const Value t247196 = ({ const bool t247195 = equal(t_104685, null); t247195 ? Value(t247195) : jumped_104684; }); truthy(t247196) ? t247196 : in__104682; })) ? a2_104681 : add(t_104685, Value(({ double t247194 = (num(a2_104681) - num(t_104685)); (t247194 * (1.0 - std::exp(((-num(dt_104683)) / 0.22)))); })))); set(self, NM(166), t247197, SITE(157168)); t247197; });
return undefined;
}
// lights 149526
Value w17769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near14_104967 = c[0]; Value K2_104968 = c[1]; Value L5_104969 = c[2]; Value s2_104970 = c[3]; Value time_104971 = c[4]; 
Value red_104972 = ({ const Value t248422[] = {get(L5_104969, NM(65), SITE(158379)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t248422, uint32_t(3)); });
if (less(red_104972, Value(0.02), 1)) {
{
for (Walk t248423(near14_104967); t248423.next();) { Value q2_104977 = t248423.now();
if (({ Value t248424 = get(q2_104977, NM(103), SITE(158380)); less(t248424, add(s2_104970, Value(1700.0)), 0); })) {
{
for (Walk t248425(get(q2_104977, NM(663), SITE(158381))); t248425.next();) { Value i_104978 = t248425.now();
if (truthy(({ Value t248427; t248427 = ({ const Value t248428 = i_104978; if (t248428.none()) goto L248426; get(t248428, NM(1888), SITE(158382)); }); L248426: t248427; }))) {
for (Walk t248429(get(i_104978, NM(1888), SITE(158383))); t248429.next();) { Value p_104979 = t248429.now();
{
Value x_104980 = ({ Value t248430 = get(q2_104977, NM(7), SITE(158384)); add(t248430, element(p_104979, 0.0)); }); Value y_104981 = ({ Value t248431 = get(q2_104977, NM(8), SITE(158385)); add(t248431, element(p_104979, 1.0)); }); Value z_104982 = ({ Value t248432 = get(q2_104977, NM(493), SITE(158386)); add(t248432, element(p_104979, 2.0)); }); double d_104983 = ({ double t248433 = (num(x_104980) - num(element(get(self, NM(287), SITE(158387)), 0.0))); Jhypot(t248433, (num(z_104982) - num(element(get(self, NM(287), SITE(158388)), 2.0)))); });
(void)({ const Value t248434 = self; ({ const Value t248435[] = {listed({x_104980, y_104981, z_104982}), Value((1.8 + (d_104983 * 0.0075))), G.BEACON_4951, Value(({ double t248438 = (num(red_104972) * (0.35 + (0.65 * Jpow(std::sin(num(({ double t248436 = (num(time_104971) * 1.6); add(Value(t248436), get(i_104978, NM(477), SITE(158389))); }))), 2.0)))); (t248438 * (1.0 - num(({ const Value t248437[] = {Value(d_104983), Value(1100.0), Value(1700.0)}; call(G.ease_267, undefined, t248437, uint32_t(3)); })))); }))}; invoke(t248434, NM(1044), SITE(158390), t248435, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
}
Value dark5_104973 = get(L5_104969, NM(65), SITE(158391)); Value T6_104974 = get(self, NM(1561), SITE(158392)); Value h__104975 = get(get(self, NM(1199), SITE(158393)), NM(501), SITE(158394)); double moths_104976 = ((((((!truthy(get(self, NM(606), SITE(158399))) && less(dark5_104973, Value(0.5), 1)) && !truthy(get(h__104975, NM(720), SITE(158400)))) && !truthy(get(h__104975, NM(565), SITE(158401)))) && less(({ const Value t248447 = get(h__104975, NM(489), SITE(158402)); truthy(t248447) ? t248447 : Value(0.0); }), Value(0.05), 0)) && less(get(get(self, NM(1199), SITE(158403)), NM(613), SITE(158404)), Value(0.1), 0)) ? ({ Value t248446 = ({ const Value t248439[] = {({ const Value t248440 = get(h__104975, NM(490), SITE(158395)); !t248440.none() ? t248440 : Value(0.0); }), Value(13.0), Value(19.0)}; call(G.ease_267, undefined, t248439, uint32_t(3)); }); (num(t248446) * (1.0 - num(({ const Value t248441[] = {({ const Value t248445 = ({ Value t248443; t248443 = ({ const Value t248444 = get(get(self, NM(4), SITE(158396)), NM(693), SITE(158397)); if (t248444.none()) goto L248442; get(t248444, NM(1390), SITE(158398)); }); L248442: t248443; }); !t248445.none() ? t248445 : Value(9.0); }), Value(5.0), Value(9.0)}; call(G.ease_267, undefined, t248441, uint32_t(3)); })))); }) : 0.0);
for (Walk t248448(near14_104967); t248448.next();) { Value q2_104984 = t248448.now();
{
Value O2_104985 = listed({get(q2_104984, NM(7), SITE(158405)), get(q2_104984, NM(8), SITE(158406)), get(q2_104984, NM(493), SITE(158407))});
Value Q0_104987 = null;
for (Walk t248449(get(q2_104984, NM(197), SITE(158408))); t248449.next();) { Value l_104989 = t248449.now();
{
Value on14_104990 = (truthy(get(l_104989, NM(1833), SITE(158409))) ? Value(1.0) : ({ const Value t248450[] = {dark5_104973, Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t248450, uint32_t(3)); }));
if (less(on14_104990, Value(0.02), 0)) {
continue;
}
(void)({ const Value t248451 = self; ({ const Value t248452[] = {f17770(get(l_104989, NM(124), SITE(158410)), O2_104985), get(l_104989, NM(61), SITE(158411)), get(l_104989, NM(186), SITE(158412)), Value((num(get(l_104989, NM(60), SITE(158413))) * num(on14_104990)))}; invoke(t248451, NM(572), SITE(158414), t248452, uint32_t(4)); }); });
if (truthy(get(self, NM(1042), SITE(158415)))) {
(void)({ const Value t248453 = self; ({ const Value t248454[] = {f17770(get(l_104989, NM(124), SITE(158416)), O2_104985), Value(Jmin(0.34, (num(get(l_104989, NM(61), SITE(158417))) * 0.3))), get(l_104989, NM(186), SITE(158418)), Value(((num(get(l_104989, NM(60), SITE(158419))) * num(on14_104990)) * 0.75)), get(self, NM(1042), SITE(158420))}; invoke(t248453, NM(1584), SITE(158421), t248454, uint32_t(5)); }); });
}
if (truthy(({ const Value t248455 = get(l_104989, NM(1071), SITE(158422)); !truthy(t248455) ? t248455 : Value((moths_104976 > 0.1)); }))) {
(void)({ const Value t248456 = self; ({ const Value t248457[] = {f17770(get(l_104989, NM(124), SITE(158423)), O2_104985), Value(moths_104976), time_104971, get(l_104989, NM(186), SITE(158424)), on14_104990}; invoke(t248456, NM(3682), SITE(158425), t248457, uint32_t(5)); }); });
}
if (truthy(({ const Value t248459 = get(l_104989, NM(1071), SITE(158426)); !truthy(t248459) ? t248459 : Value(!truthy(({ const Value t248458 = get(l_104989, NM(1818), SITE(158427)); !truthy(t248458) ? t248458 : Value(less(get(l_104989, NM(66), SITE(158428)), Value(0.98), 1)); }))); }))) {
{
Value S44_104991 = ({ Value t248460 = Q0_104987; if (!truthy(t248460)) { t248460 = ({ const Value t248461 = T6_104974; ({ const Value t248462[] = {get(q2_104984, NM(103), SITE(158429)), Value(object())}; invoke(t248461, NM(81), SITE(158430), t248462, uint32_t(2)); }); }); Q0_104987 = t248460; } t248460; }); Value sl_104992 = ({ const Value t248464 = l_104989; Value t248463 = get(t248464, NM(245), SITE(158431)); if (!truthy(t248463)) { t248463 = ({ const Value t248465 = Value(function(w17771, "", 0, {l_104989, S44_104991, T6_104974, q2_104984}, 2)); call(t248465, undefined, nullptr, uint32_t(0)); }); set(t248464, NM(245), t248463, SITE(158432)); } t248463; }); Value y_104993 = f17770(get(l_104989, NM(1071), SITE(158433)), O2_104985);
(void)({ const Value t248466 = y_104993; const Value t248467 = Value(1.0); const Value t248468 = element(t248466, t248467); const Value t248469 = add(t248468, Value(0.05)); put(t248466, t248467, t248469); t248469; });
(void)({ const Value t248470 = self; ({ const Value t248471[] = {y_104993, Value((truthy(get(l_104989, NM(3426), SITE(158434))) ? 4.6 : 9.0)), get(l_104989, NM(186), SITE(158435)), Value(({ double t248473 = (num(({ const Value t248472 = get(l_104989, NM(3426), SITE(158436)); !t248472.none() ? t248472 : Value(0.34); })) * num(on14_104990)); (t248473 * (truthy(get(l_104989, NM(1818), SITE(158438))) ? (1.0 - num(get(l_104989, NM(66), SITE(158437)))) : 1.0)); })), sl_104992}; invoke(t248470, NM(1044), SITE(158439), t248471, uint32_t(5)); }); });
if (truthy(get(l_104989, NM(228), SITE(158440)))) {
(void)({ const Value t248474 = self; ({ const Value t248475[] = {f17770(get(l_104989, NM(124), SITE(158441)), O2_104985), y_104993, get(l_104989, NM(186), SITE(158442)), on14_104990}; invoke(t248474, NM(216), SITE(158443), t248475, uint32_t(4)); }); });
}
}
}
}
}
for (Walk t248476(get(q2_104984, NM(1093), SITE(158444))); t248476.next();) { Value p_104997 = t248476.now();
if ((less(get(K2_104968, NM(1432), SITE(158445)), Value(0.1), 1) && less(dark5_104973, Value(0.2), 1))) {
{
Value e_104998 = f17770(get(p_104997, NM(124), SITE(158446)), O2_104985); double d_104999 = ({ double t248479 = ({ Value t248477 = element(e_104998, 0.0); (num(t248477) - num(element(get(self, NM(287), SITE(158447)), 0.0))); }); Jhypot(t248479, ({ Value t248478 = element(e_104998, 2.0); (num(t248478) - num(element(get(self, NM(287), SITE(158448)), 2.0))); })); });
if (((d_104999 > 8.0) && (d_104999 < 260.0))) {
{
double a2_105000 = ({ double t248482 = ({ double t248480 = (0.9 * num(dark5_104973)); (t248480 * num(get(K2_104968, NM(1432), SITE(158449)))); }); (t248482 * (1.0 - num(({ const Value t248481[] = {Value(d_104999), Value(120.0), Value(260.0)}; call(G.ease_267, undefined, t248481, uint32_t(3)); })))); });
(void)({ const Value t248483 = self; ({ const Value t248484[] = {e_104998, add(({ const Value t248485 = get(p_104997, NM(61), SITE(158450)); truthy(t248485) ? t248485 : Value(0.16); }), Value((d_104999 * 0.0028))), ({ const Value t248486 = get(p_104997, NM(186), SITE(158451)); truthy(t248486) ? t248486 : G.CLEAR5_4950; }), Value(a2_105000)}; invoke(t248483, NM(1044), SITE(158452), t248484, uint32_t(4)); }); });
if (truthy(get(self, NM(1042), SITE(158453)))) {
(void)({ const Value t248487 = self; ({ const Value t248488[] = {e_104998, Value((0.05 + (d_104999 * 0.0008))), ({ const Value t248489 = get(p_104997, NM(186), SITE(158454)); truthy(t248489) ? t248489 : G.CLEAR5_4950; }), Value((a2_105000 * 0.6)), get(self, NM(1042), SITE(158455))}; invoke(t248487, NM(1584), SITE(158456), t248488, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t248490(({ const Value t248491 = get(q2_104984, NM(3512), SITE(158457)); truthy(t248491) ? t248491 : Value(array()); })); t248490.next();) { Value m3_105001 = t248490.now();
{
Value n3_105002 = ({ const Value t248497 = ({ Value t248493; t248493 = ({ const Value t248494 = get(self, NM(4), SITE(158458)); const Value t248495 = get(t248494, NM(1778), SITE(158459)); if (t248495.none()) goto L248492; ({ const Value t248496[] = {get(m3_105001, NM(103), SITE(158460))}; call(t248495, t248494, t248496, uint32_t(1)); }); }); L248492: t248493; }); !t248497.none() ? t248497 : Value(0.0); });
(void)({ const Value t248498 = self; ({ const Value t248499[] = {f17770(element(get(m3_105001, NM(124), SITE(158461)), n3_105002), O2_104985), Value(0.55), ({ Value t248500 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t248500, (equal(n3_105002, Value(2.0)) ? 0.0 : (equal(n3_105002, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t248498, NM(572), SITE(158462), t248499, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_104970; undefined; });
(void)({ time_104971; undefined; });
return undefined;
}
// function 149849
Value w17799(const Call& c) { (void)c;   const Value po_105227 = c.fn->held_()[0]; const double k_105239 = num(c.fn->held_()[1]); const Value c2_105236 = c.fn->held_()[2];  const Value t249023 = listOf(c[0]); Value l_105267 = element(t249023, 1.0); Value w_105268 = element(t249023, 2.0); Value e_105269 = element(t249023, 3.0); Value i_105270 = c[1]; 
(void)({ const Value t249024 = po_105227; ({ const Value t249025[] = {listed({element(l_105267, 0.0), element(l_105267, 1.0), element(l_105267, 2.0), Value((num(w_105268) * k_105239))}), Value((4.0 + (num(i_105270) * 4.0)))}; invoke(t249024, NM(76), SITE(158860), t249025, uint32_t(2)); }); });
(void)({ double t249026 = (num(e_105269) * k_105239); f17798(t249026, element(l_105267, 4.0), c2_105236); });
return undefined;
}
// c2 150791
double f17881(Box* seed2_105835) { 
return (num((seed2_105835->v = Value(Jmod((num(seed2_105835->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// lensOf 150961
Value w17897(const Call& c) { Globals& G = *now_; (void)c;     Value i_105951 = c[0]; 
return ({ Value t250592; t250592 = ({ const Value t250593 = element(G.BIKES3_4998, i_105951); if (t250593.none()) goto L250591; get(t250593, NM(145), SITE(160261)); }); L250591: t250592; });
}
// body 152749
Value w18029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106534 = c[0]; Value dt_106535 = c[1]; Value v_106536 = c[2]; Value w_106537 = c[3]; 
Value p_106538 = get(self, NM(2040), SITE(161537)); Value c2_106539 = get(self, NM(186), SITE(161538)); Value q2_106540 = (truthy(get(self, NM(2209), SITE(161540))) ? Value(0.0) : ({ const Value t252372[] = {({ const Value t252373 = get(t_106534, NM(127), SITE(161539)); truthy(t252373) ? t252373 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp19_5017, undefined, t252372, uint32_t(3)); })); double W9_106541 = ({ double t252374 = G.TAU63_5012; (t252374 * num(get(c2_106539, NM(2705), SITE(161541)))); }); double n3_106542 = Jmax(1.0, std::ceil((num(dt_106535) / 0.008))); double h4_106543 = (num(dt_106535) / n3_106542); double want_106544 = ({ double t252376 = ({ double t252375 = (num(q2_106540) * num(get(c2_106539, NM(2075), SITE(161542)))); (t252375 * G.D6_5013); }); (t252376 * ((equal(get(self, NM(83), SITE(161543)), TX(772)) && less(q2_106540, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_106545 = ({ const Value t252377 = get(c2_106539, NM(129), SITE(161544)); truthy(t252377) ? t252377 : Value((equal(get(self, NM(83), SITE(161546)), TX(13905)) ? (num(get(self, NM(435), SITE(161545))) * 0.36) : 0.0)); }); Value hc_106546 = ({ const Value t252378 = get(c2_106539, NM(3809), SITE(161547)); truthy(t252378) ? t252378 : Value(0.62); });
{ double i_106550 = 0.0;
for (; (i_106550 < n3_106542); (i_106550 = (i_106550 + 1.0))) {
{
(void)({ const Value t252380 = p_106538; const Value t252382 = get(t252380, NM(3777), SITE(161548)); const Value t252383 = add(t252382, Value((({ double t252384 = (((want_106544 - num(get(p_106538, NM(380), SITE(161549)))) * W9_106541) * W9_106541); (t252384 - (((2.0 * 0.3) * W9_106541) * num(get(p_106538, NM(3777), SITE(161550))))); }) * h4_106543))); set(t252380, NM(3777), t252383, SITE(161551)); t252383; });
(void)({ const Value t252385 = p_106538; const Value t252387 = get(t252385, NM(380), SITE(161552)); const Value t252388 = add(t252387, Value((num(get(p_106538, NM(3777), SITE(161553))) * h4_106543))); set(t252385, NM(380), t252388, SITE(161554)); t252388; });
(void)({ const Value t252389 = p_106538; const Value t252391 = get(t252389, NM(3776), SITE(161555)); const Value t252392 = add(t252391, Value((({ double t252393 = ((((-num(get(p_106538, NM(3751), SITE(161556)))) * W9_106541) * W9_106541) * 1.2); (t252393 - (((2.0 * 0.3) * W9_106541) * num(get(p_106538, NM(3776), SITE(161557))))); }) * h4_106543))); set(t252389, NM(3776), t252392, SITE(161558)); t252392; });
(void)({ const Value t252396 = ({ const Value t252394[] = {({ Value t252395 = get(p_106538, NM(3751), SITE(161559)); add(t252395, Value((num(get(p_106538, NM(3776), SITE(161560))) * h4_106543))); }), Value((-0.07)), Value(0.07)}; call(G.clamp19_5017, undefined, t252394, uint32_t(3)); }); set(p_106538, NM(3751), t252396, SITE(161561)); t252396; });
if (truthy(({ const Value t252397 = b_106545; !truthy(t252397) ? t252397 : Value(!truthy(get(self, NM(2209), SITE(161562)))); }))) {
{
Value a2_106551 = get(p_106538, NM(376), SITE(161563)); double r22_106552 = (({ double t252398 = (num(b_106545) * num(b_106545)); (t252398 + (num(hc_106546) * num(hc_106546))); }) + 0.2); double up6_106553 = ({ double t252401 = (num(q2_106540) * ({ double t252399 = (num(hc_106546) * std::cos(num(a2_106551))); (t252399 + (num(b_106545) * std::sin(num(a2_106551)))); })); (t252401 - ({ double t252400 = (num(b_106545) * std::cos(num(a2_106551))); (t252400 - (num(hc_106546) * std::sin(num(a2_106551)))); })); });
(void)({ const Value t252402 = p_106538; const Value t252404 = get(t252402, NM(3775), SITE(161564)); const Value t252405 = add(t252404, Value((({ double t252407 = ({ double t252406 = ((G.G16_5014 * up6_106553) / r22_106552); (t252406 - (less(a2_106551, Value(0.1), 1) ? ((num(a2_106551) - 0.1) * 55.0) : 0.0)); }); (t252407 - (num(get(p_106538, NM(3775), SITE(161565))) * 5.0)); }) * h4_106543))); set(t252402, NM(3775), t252405, SITE(161566)); t252405; });
(void)({ const Value t252408 = add(a2_106551, Value((num(get(p_106538, NM(3775), SITE(161567))) * h4_106543))); set(p_106538, NM(376), t252408, SITE(161568)); t252408; });
if (less(get(p_106538, NM(376), SITE(161569)), Value(0.0), 0)) {
{
if (less(get(p_106538, NM(3775), SITE(161570)), Value((-0.3)), 0)) {
(void)({ const Value t252409 = p_106538; const Value t252411 = get(t252409, NM(3776), SITE(161571)); const double t252412 = (num(t252411) - 0.1); set(t252409, NM(3776), Value(t252412), SITE(161572)); t252412; });
}
(void)({ const double t252413 = 0.0; set(p_106538, NM(376), Value(t252413), SITE(161573)); t252413; });
(void)({ const double t252414 = 0.0; set(p_106538, NM(3775), Value(t252414), SITE(161574)); t252414; });
}
}
}
} else {
(void)({ const double t252416 = ({ const double t252415 = 0.0; set(p_106538, NM(3775), Value(t252415), SITE(161575)); t252415; }); set(p_106538, NM(376), Value(t252416), SITE(161576)); t252416; });
}
}
} }
bool run9_106547 = (less(get(t_106534, NM(2542), SITE(161577)), Value(0.0), 1) && less(get(t_106534, NM(2001), SITE(161578)), Value(0.0), 1)); bool crank8_106548 = (!run9_106547 && less(get(t_106534, NM(2628), SITE(161579)), Value(0.0), 1));
(void)({ const double t252423 = (equal(get(self, NM(83), SITE(161582)), TX(772)) ? 0.0 : (({ double t252422 = ({ double t252420 = ({ Value t252419 = ({ const Value t252417[] = {Value((((num(w_106537) - num(v_106536)) / 9.0) - 0.15))}; call(G.clamp19_5017, undefined, t252417, uint32_t(1)); }); (num(t252419) * num(({ const Value t252418[] = {Value((1.0 - (num(v_106536) / 25.0)))}; call(G.clamp19_5017, undefined, t252418, uint32_t(1)); }))); }); (t252420 * (less(get(t_106534, NM(38), SITE(161580)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t252422 * std::sin((({ Value t252421 = get(self, NM(502), SITE(161581)); (num(t252421) * G.TAU63_5012); }) * 11.5))); }) * 0.022)); set(p_106538, NM(1038), Value(t252423), SITE(161583)); t252423; });
Value idle5_106549 = (run9_106547 ? ({ const Value t252424[] = {Value((1.35 - ({ Value t252427 = ({ const Value t252425 = get(t_106534, NM(0), SITE(161584)); truthy(t252425) ? t252425 : Value(0.0); }); (num(t252427) / (num(({ const Value t252426 = get(get(self, NM(3755), SITE(161585)), NM(2025), SITE(161586)); truthy(t252426) ? t252426 : Value(900.0); })) * 2.6)); })))}; call(G.clamp19_5017, undefined, t252424, uint32_t(1)); }) : Value((crank8_106548 ? 0.8 : 0.0)));
(void)({ const double t252433 = ({ double t252432 = ((num(idle5_106549) * num(get(c2_106539, NM(2449), SITE(161587)))) * 0.01); (t252432 * std::sin(({ double t252431 = ({ Value t252428 = get(self, NM(502), SITE(161588)); (num(t252428) * G.TAU63_5012); }); (t252431 * Jmin(13.0, ({ double t252430 = (crank8_106548 ? 4.0 : (num(({ const Value t252429 = get(t_106534, NM(0), SITE(161589)); truthy(t252429) ? t252429 : Value(0.0); })) / 60.0)); (t252430 * num(get(c2_106539, NM(3746), SITE(161590)))); }))); }))); }); set(p_106538, NM(2449), Value(t252433), SITE(161591)); t252433; });
(void)({ const Value t252434 = p_106538; const Value t252436 = get(t252434, NM(3752), SITE(161592)); const Value t252437 = add(t252436, Value(({ double t252440 = ({ Value t252439 = (truthy(get(self, NM(2259), SITE(161596))) ? ({ const Value t252438[] = {get(self, NM(495), SITE(161593)), get(get(self, NM(2259), SITE(161594)), NM(81), SITE(161595))}; call(G.flatDrop_5080, undefined, t252438, uint32_t(2)); }) : Value(0.0)); (num(t252439) - num(get(p_106538, NM(3752), SITE(161597)))); }); (t252440 * Jmin(1.0, (num(dt_106535) * 14.0))); }))); set(t252434, NM(3752), t252437, SITE(161598)); t252437; });
return undefined;
}
// function 155219
Value w18207(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value x_107853 = c.fn->held_()[0]; const double e_107925 = num(c.fn->held_()[1]); const Value M7_107922 = c.fn->held_()[2]; const double cw_107924 = num(c.fn->held_()[3]); const Value side8_107869 = c.fn->held_()[4]; const Value h4_107855 = c.fn->held_()[5]; const Value f3_107860 = c.fn->held_()[6]; const double y_107921 = num(c.fn->held_()[7]); const Value own9_107919 = c.fn->held_()[8];  Value q2_107930 = c[0]; Value i_107931 = c[1]; 
return ({ const Value t256506[] = {x_107853, q2_107930, Value(((e_107925 + 10.0) - ((num(lengthOf(M7_107922, SITE(165486))) - num(i_107931)) * cw_107924))), Value((truthy(side8_107869) ? ((num(h4_107855) - num(get(f3_107860, NM(3870), SITE(165487)))) + 30.0) : (y_107921 + (truthy(({ const Value t256507 = own9_107919; !truthy(t256507) ? t256507 : Value(equal(get(self, NM(83), SITE(165488)), Value(20.0))); })) ? 14.0 : 0.0)))), Value(17.5), get(G.C_30, NM(211), SITE(165489))}; call(G.figure_105, undefined, t256506, uint32_t(6)); });
}
// get 155872
Value w18257(const Call& c) { Globals& G = *now_; (void)c;     Value k_108152 = c[0]; Value d_108153 = c[1]; 
return ({ const Value t257135[] = {add(({ const Value t257136[] = {get(G.D8_5147, NM(219), SITE(166079))}; call(G.pre_5143, undefined, t257136, uint32_t(1)); }), k_108152), d_108153}; call(G.read5_5140, undefined, t257135, uint32_t(2)); });
}
// greeted 155873
Value w18259(const Call& c) { Globals& G = *now_; (void)c;     Value v_108156 = c[0]; 
return (truthy(v_108156) ? ({ const Value t257139[] = {G.HI_5139, Value(2.0)}; call(G.write_5141, undefined, t257139, uint32_t(2)); }) : Value(less(({ const Value t257140[] = {G.HI_5139, Value(0.0)}; call(G.read5_5140, undefined, t257140, uint32_t(2)); }), Value(2.0), 3)));
}
// function 156177
Value w18305(const Call& c) { Globals& G = *now_; (void)c;   const Value i_108238 = c.fn->held_()[0];  Value p_108262 = c[0]; Value n3_108263 = c[1]; 
return glue({TX(14231), n3_108263, TX(2981), ({ const Value t257548[] = {get(p_108262, NM(126), SITE(166503))}; call(G.h_5156, undefined, t257548, uint32_t(1)); }), TX(2980), Value(equal(p_108262, ({ const Value t257549[] = {i_108238}; call(G.worn_383, undefined, t257549, uint32_t(1)); }))), TX(5154), (equal(p_108262, ({ const Value t257550[] = {i_108238}; call(G.worn_383, undefined, t257550, uint32_t(1)); })) ? TX(2612) : TX(2)), TX(5097), ({ const Value t257551[] = {p_108262}; call(G.chip2_5158, undefined, t257551, uint32_t(1)); }), TX(5148)});
}
// hit 157098
Value w18384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108495 = c[0]; Value m3_108496 = c[1]; Value o_108497 = c[2]; Value u_108498 = c[3]; Value side8_108499 = c[4]; 
{ double i_108500 = (num(lengthOf(get(self, NM(2), SITE(167167)), SITE(167168))) - 1.0);
for (; (i_108500 >= 0.0); (i_108500 = (i_108500 - 1.0))) {
if (equal(get(({ Value t258230 = get(self, NM(2), SITE(167169)); element(t258230, i_108500); }), NM(1630), SITE(167170)), o_108497)) {
(void)({ const Value t258231 = get(self, NM(2), SITE(167171)); ({ const Value t258232[] = {Value(i_108500), Value(1.0)}; invoke(t258231, NM(526), SITE(167172), t258232, uint32_t(2)); }); });
}
} }
if (truthy(({ const bool t258236 = (less(u_108498, Value(0.2), 0) || !truthy(get(self, NM(450), SITE(167173)))); t258236 ? Value(t258236) : ({ const Value t258235 = ({ const Value t258233 = get(self, NM(2268), SITE(167174)); !truthy(t258233) ? t258233 : Value(equal(get(get(self, NM(2268), SITE(167175)), NM(1630), SITE(167176)), o_108497)); }); !truthy(t258235) ? t258235 : Value((({ Value t258234 = get(get(self, NM(153), SITE(167177)), NM(2226), SITE(167178)); (num(t258234) - num(get(get(self, NM(2268), SITE(167179)), NM(81), SITE(167180)))); }) < 700.0)); }); }))) {
return undefined;
}
(void)({ const Value t258237 = self; ({ const Value t258238[] = {get(G.SAY4_5206, NM(3923), SITE(167181)), listed({get(self, NM(1287), SITE(167182)), get(o_108497, NM(1287), SITE(167183)), Value((truthy(side8_108499) ? 1.0 : 0.0)), Value((truthy(side8_108499) ? (({ Value t258239 = get(o_108497, NM(8), SITE(167184)); less(t258239, get(m3_108496, NM(8), SITE(167185)), 3); }) ? 1.0 : (-1.0)) : (({ Value t258240 = get(o_108497, NM(103), SITE(167186)); less(t258240, get(m3_108496, NM(103), SITE(167187)), 3); }) ? 1.0 : (-1.0)))), ({ const Value t258241[] = {u_108498, Value(100.0)}; call(G.r_5223, undefined, t258241, uint32_t(2)); }), ({ const Value t258242[] = {get(get(self, NM(153), SITE(167188)), NM(2226), SITE(167189)), Value(10.0)}; call(G.r_5223, undefined, t258242, uint32_t(2)); })})}; invoke(t258237, NM(1177), SITE(167190), t258238, uint32_t(2)); }); });
return undefined;
}
// ease14 157387
Value w18398(const Call& c) { Globals& G = *now_; (void)c;     Value x_108556 = c[0]; Value a2_108557 = c[1]; Value b_108558 = c[2]; 
(void)(x_108556 = ({ const Value t258414[] = {Value(({ double t258415 = (num(x_108556) - num(a2_108557)); (t258415 / (num(b_108558) - num(a2_108557))); }))}; call(G.clamp25_5242, undefined, t258414, uint32_t(1)); }));
return Value(({ double t258417 = ({ Value t258416 = x_108556; (num(t258416) * num(x_108556)); }); (t258417 * (3.0 - (2.0 * num(x_108556)))); }));
}
// shove 157438
Value w18408(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_108586 = c[0]; 
(void)({ const Value t258508 = self; const Value t258510 = get(t258508, NM(8), SITE(167410)); const Value t258511 = add(t258510, m3_108586); set(t258508, NM(8), t258511, SITE(167411)); t258511; });
return undefined;
}
// revved 157644
Value w18425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108673 = c[0]; 
(void)({ const double t258801 = ({ Value t258800 = get(get(self, NM(806), SITE(167617)), NM(1768), SITE(167618)); (num(t258800) * (1.0 - num(k_108673))); }); set(self, NM(1074), Value(t258801), SITE(167619)); t258801; });
return undefined;
}
// fresh 158920
Value w18540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t260265 = made(SHAPE(2564), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(174), SITE(169284)), get(self, NM(174), SITE(169285))}); set(self, NM(219), t260265, SITE(169286)); t260265; });
(void)({ const double t260266 = G.READY2_5319; set(self, NM(2874), Value(t260266), SITE(169287)); t260266; });
return undefined;
}
// function 159629
Value w18610(const Call& c) { (void)c;     Value r4_109425 = c[0]; 
return ({ const Value t261342 = r4_109425; invoke(t261342, NM(1333), SITE(170287), nullptr, uint32_t(0)); });
}
// function 159802
Value w18633(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_109494 = c.fn->held_()[0];  Value c2_109498 = c[0]; 
return ({ const Value t261585 = ({ const Value t261582 = get(c2_109498, NM(80), SITE(170538)); ({ const Value t261583[] = {kind3_109494}; invoke(t261582, NM(201), SITE(170539), t261583, uint32_t(1)); }); }); !truthy(t261585) ? t261585 : Value(({ Value t261584 = get(c2_109498, NM(80), SITE(170540)); !equal(t261584, get(self, NM(4069), SITE(170541))); })); });
}
// function 159987
Value w18712(const Call& c) { (void)c;     Value e_109609 = c[0]; 
return Value((({ double t262277 = ({ Value t262274 = ({ const Value t262270 = e_109609; ({ const Value t262271[] = {TX(646)}; invoke(t262270, NM(81), SITE(170956), t262271, uint32_t(1)); }); }); (num(t262274) * num(({ const Value t262272 = e_109609; ({ const Value t262273[] = {Value((-1.0)), Value(4.0)}; invoke(t262272, NM(651), SITE(170957), t262273, uint32_t(2)); }); }))); }); (t262277 * num(({ const Value t262275 = e_109609; ({ const Value t262276[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t262275, NM(678), SITE(170958), t262276, uint32_t(3)); }); }))); }) * 0.7));
}
// function 160075
Value w18793(const Call& c) { Globals& G = *now_; (void)c;     Value e_109690 = c[0]; 
return Value((({ double t262877 = ({ double t262876 = ({ double t262873 = ({ Value t262871 = ({ Value t262869 = ({ const Value t262865 = e_109690; ({ const Value t262866[] = {Value(900.0)}; invoke(t262865, NM(450), SITE(171223), t262866, uint32_t(1)); }); }); add(t262869, Value((0.5 * num(({ const Value t262867 = e_109690; ({ const Value t262868[] = {TX(492)}; invoke(t262867, NM(81), SITE(171224), t262868, uint32_t(1)); }); }))))); }); (num(t262871) * num(({ const Value t262870[] = {e_109690, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_5344, undefined, t262870, uint32_t(4)); }))); }); (t262873 * num(({ const Value t262872[] = {get(e_109690, NM(490), SITE(171225)), Value(14.0), Value(19.0)}; call(G.up3_5341, undefined, t262872, uint32_t(3)); }))); }); (t262876 * num(((equal(get(e_109690, NM(104), SITE(171227)), TX(47)) || equal(get(e_109690, NM(104), SITE(171228)), TX(48))) ? Value(1.0) : ({ const Value t262874 = e_109690; ({ const Value t262875[] = {Value(125.0), Value(262.0)}; invoke(t262874, NM(678), SITE(171226), t262875, uint32_t(2)); }); })))); }); (t262877 * ((equal(get(e_109690, NM(2135), SITE(171229)), Value(6.0)) || equal(get(e_109690, NM(2135), SITE(171230)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 160077
Value w18795(const Call& c) { Globals& G = *now_; (void)c;     Value e_109692 = c[0]; 
return Value((({ double t262899 = ({ Value t262897 = ({ const Value t262895[] = {e_109692, TX(601), TX(11740), TX(492), TX(547), TX(628), TX(2074), TX(2103), TX(14477), TX(14467), TX(14466)}; call(G.at16_5343, undefined, t262895, uint32_t(11)); }); (num(t262897) * num(({ const Value t262896[] = {e_109692, Value(14.5), Value(20.5)}; call(G.hours_5344, undefined, t262896, uint32_t(3)); }))); }); (t262899 * num(({ const Value t262898[] = {e_109692}; call(G.mild_5347, undefined, t262898, uint32_t(1)); }))); }) * 0.22));
}
// function 160235
Value w18893(const Call& c) { (void)c;     Value e_109798 = c[0]; 
return Value((({ double t263397 = ({ double t263394 = ({ Value t263391 = ({ const Value t263389 = e_109798; ({ const Value t263390[] = {TX(2054)}; invoke(t263389, NM(81), SITE(171474), t263390, uint32_t(1)); }); }); (num(t263391) * double((less(get(e_109798, NM(140), SITE(171475)), Value(1000.0), 1) && less(get(e_109798, NM(140), SITE(171476)), Value(2100.0), 0)))); }); (t263394 * num(({ const Value t263392 = e_109798; ({ const Value t263393[] = {Value(0.0), Value(5.0)}; invoke(t263392, NM(651), SITE(171477), t263393, uint32_t(2)); }); }))); }); (t263397 * num(add(Value(0.4), ({ const Value t263395 = e_109798; ({ const Value t263396[] = {Value(210.0), Value(310.0)}; invoke(t263395, NM(678), SITE(171478), t263396, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160277
Value w18932(const Call& c) { (void)c;     Value e_109837 = c[0]; 
return Value((({ Value t263680 = ({ const Value t263678 = e_109837; ({ const Value t263679[] = {TX(24), TX(492), TX(179), TX(2100)}; invoke(t263678, NM(81), SITE(171630), t263679, uint32_t(4)); }); }); (num(t263680) * num(get(e_109837, NM(607), SITE(171631)))); }) * 1.0));
}
// between 160392
Value w19017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t264276 = listOf(c[0]); Value a2_109924 = element(t264276, 0.0); Value b_109925 = element(t264276, 1.0); 
return add(a2_109924, Value(({ double t264278 = (num(b_109925) - num(a2_109924)); (t264278 * num(({ const Value t264277 = self; invoke(t264277, NM(1387), SITE(171996), nullptr, uint32_t(0)); }))); })));
}
// scare 160707
Value w19060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_110086 = c[0]; Value b_110087 = c[1]; Value t264931 = c[2]; if (t264931.undef()) t264931 = Value(1.0); Value k_110088 = t264931; 
(void)({ const Value t264933 = ({ Value t264932 = get(self, NM(174), SITE(172593)); add(t264932, Value((num(a2_110086) * num(k_110088)))); }); set(self, NM(3134), t264933, SITE(172594)); t264933; });
for (Walk t264934(get(self, NM(1015), SITE(172595))); t264934.next();) { Value r4_110089 = t264934.now();
{
double s2_110090 = (num(({ const Value t264935 = get(element(get(r4_110089, NM(789), SITE(172596)), 7.0), NM(3913), SITE(172597)); truthy(t264935) ? t264935 : Value(0.0); })) * num(k_110088));
if (!truthy(s2_110090)) {
continue;
}
double d_110091 = ({ double t264937 = ({ Value t264936 = get(r4_110089, NM(7), SITE(172598)); (num(t264936) - num(get(self, NM(1912), SITE(172599)))); }); Jhypot(t264937, num(get(r4_110089, NM(493), SITE(172600)))); }); Value near14_110092 = ({ const Value t264938[] = {Value((1.25 - (d_110091 / 520.0)))}; call(G.lim4_5362, undefined, t264938, uint32_t(1)); });
if (less(near14_110092, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t264940 = get(r4_110089, NM(1477), SITE(172601)); !truthy(t264940) ? t264940 : Value(({ Value t264939 = get(get(r4_110089, NM(1477), SITE(172602)), NM(428), SITE(172603)); less(t264939, get(self, NM(174), SITE(172604)), 1); })); }))) {
(void)({ const Value t264941 = get(self, NM(171), SITE(172605)); ({ const Value t264942[] = {get(r4_110089, NM(1477), SITE(172606)), Value((0.25 + (0.5 * num(({ const Value t264943 = self; invoke(t264943, NM(1387), SITE(172607), nullptr, uint32_t(0)); })))))}; invoke(t264941, NM(1154), SITE(172608), t264942, uint32_t(2)); }); });
}
(void)({ const double t264944 = 0.0; set(r4_110089, NM(126), Value(t264944), SITE(172609)); t264944; });
(void)({ const double t264950 = ({ Value t264949 = get(r4_110089, NM(113), SITE(172610)); Jmax(num(t264949), num(add(({ Value t264948 = get(self, NM(174), SITE(172611)); add(t264948, Value(({ double t264947 = (num(near14_110092) * s2_110090); (t264947 * num(add(a2_110086, Value(({ double t264946 = (num(b_110087) - num(a2_110086)); (t264946 * num(({ const Value t264945 = self; invoke(t264945, NM(1387), SITE(172612), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r4_110089, NM(113), Value(t264950), SITE(172613)); t264950; });
}
}
return undefined;
}
// dogs 160719
Value w19061(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_110093 = c[0]; Value chance_110094 = c[1]; Value t264951 = c[2]; if (t264951.undef()) t264951 = Value(1.0); Value most2_110095 = t264951; 
if (truthy(({ const Value t264953 = get(get(self, NM(549), SITE(172614)), NM(720), SITE(172615)); truthy(t264953) ? t264953 : Value(less(({ const Value t264952 = self; invoke(t264952, NM(1387), SITE(172616), nullptr, uint32_t(0)); }), chance_110094, 1)); }))) {
return undefined;
}
Value v_110096 = ({ const Value t264954 = listed({TX(966), TX(14487), TX(14488), TX(14489)}); ({ const Value t264955[] = {Value(function(w19062, "", 1, {self}, 2))}; invoke(t264954, NM(208), SITE(172617), t264955, uint32_t(1)); }); });
if (((!truthy(v_110096) || !truthy(lengthOf(({ const Value t264956 = self; ({ const Value t264957[] = {v_110096}; invoke(t264956, NM(3115), SITE(172618), t264957, uint32_t(1)); }); }), SITE(172619)))) || !truthy(({ const Value t264962 = ({ const Value t264958 = self; ({ const Value t264959[] = {Value(1500.0)}; invoke(t264958, NM(715), SITE(172620), t264959, uint32_t(1)); }); }); truthy(t264962) ? t264962 : ({ const Value t264960 = get(self, NM(1015), SITE(172621)); ({ const Value t264961[] = {Value(function(w19063, "", 1, {v_110096}, 2))}; invoke(t264960, NM(73), SITE(172622), t264961, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L5_110097 = ({ const Value t264963 = get(self, NM(1015), SITE(172623)); ({ const Value t264964[] = {Value(function(w19064, "", 1, {v_110096}, 2))}; invoke(t264963, NM(70), SITE(172624), t264964, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110097, SITE(172625)))) {
(void)(L5_110097 = listed({({ const Value t264965 = self; ({ const Value t264966[] = {v_110096}; invoke(t264965, NM(17), SITE(172626), t264966, uint32_t(1)); }); })}));
}
for (Walk t264967(({ const Value t264968 = L5_110097; ({ const Value t264969[] = {Value(0.0), most2_110095}; invoke(t264968, NM(74), SITE(172627), t264969, uint32_t(2)); }); })); t264967.next();) { Value r4_110101 = t264967.now();
{
(void)({ const double t264971 = (2.0 + double(i32((3.0 * num(({ const Value t264970 = self; invoke(t264970, NM(1387), SITE(172628), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r4_110101, NM(126), Value(t264971), SITE(172629)); t264971; });
(void)({ const Value t264974 = ({ Value t264973 = get(self, NM(174), SITE(172630)); add(t264973, Value((num(wait_110093) * (0.7 + (0.8 * num(({ const Value t264972 = self; invoke(t264972, NM(1387), SITE(172631), nullptr, uint32_t(0)); }))))))); }); set(r4_110101, NM(113), t264974, SITE(172632)); t264974; });
}
}
(void)({ const Value t264975 = null; put(get(self, NM(4082), SITE(172633)), v_110096, t264975); t264975; });
return undefined;
}
// trains 160940
Value w19090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110217 = c[0]; 
Value time_110218 = get(o_110217, NM(502), SITE(172994));
if ((looseEqual(time_110218, null) || !truthy(get(self, NM(721), SITE(172995))))) {
return undefined;
}
Value e_110219 = get(self, NM(549), SITE(172996)); Value now4_110220 = construct(global(NM(306), SITE(172997)), nullptr, uint32_t(0));
for (Walk t265365(get(self, NM(721), SITE(172998))); t265365.next();) { Value i_110221 = t265365.now();
{
if (truthy(({ const bool t265367 = equal(get(i_110221, NM(478), SITE(172999)), TX(14516)); !t265367 ? Value(t265367) : get(({ const Value t265366[] = {i_110221, time_110218}; call(G.gateAt_1105, undefined, t265366, uint32_t(2)); }), NM(220), SITE(173000)); }))) {
{
Value id2_110234 = add(TX(1990), Value(double(i32(num(get(i_110221, NM(103), SITE(173001)))) | i32(0.0))));
(void)({ const Value t265370 = ({ const Value t265368 = now4_110220; ({ const Value t265369[] = {add(id2_110234, TX(14419))}; invoke(t265368, NM(307), SITE(173002), t265369, uint32_t(1)); }); }); ({ const Value t265371[] = {id2_110234}; invoke(t265370, NM(307), SITE(173003), t265371, uint32_t(1)); }); });
(void)({ const Value t265374 = ({ const Value t265372[] = {({ const Value t265373 = get(self, NM(4079), SITE(173004)); invoke(t265373, NM(112), SITE(173005), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(173006)), t265372, uint32_t(1)); }); set(self, NM(446), t265374, SITE(173007)); t265374; });
(void)({ const Value t265375 = self; ({ const Value t265376[] = {add(id2_110234, TX(14419)), TX(14517), get(i_110221, NM(103), SITE(173008)), Value((num(get(i_110221, NM(493), SITE(173009))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(304), {Value(3.0)})}; invoke(t265375, NM(4109), SITE(173010), t265376, uint32_t(7)); }); });
(void)({ const Value t265377 = self; ({ const Value t265378[] = {id2_110234, TX(14518), get(i_110221, NM(103), SITE(173011)), add(get(i_110221, NM(493), SITE(173012)), Value(7.0)), Value(100.0), ({ const Value t265379[] = {get(({ const Value t265380[] = {i_110221, time_110218}; call(G.gateAt_1105, undefined, t265380, uint32_t(2)); }), NM(174), SITE(173013)), Value(13.0), Value(18.0)}; call(G.up4_5363, undefined, t265379, uint32_t(3)); }), made(SHAPE(2610), {Value(3.0), Value(70.0)})}; invoke(t265377, NM(4109), SITE(173014), t265378, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t265381 = listed({TX(1990), TX(12614), TX(12392), TX(13828), TX(13827), TX(2389)}); ({ const Value t265382[] = {get(i_110221, NM(478), SITE(173015))}; invoke(t265381, NM(443), SITE(173016), t265382, uint32_t(1)); }); }))) {
continue;
}
Value T6_110222 = f422(i_110221, time_110218);
if (!truthy(T6_110222)) {
continue;
}
Value way4_110223 = get(T6_110222, NM(370), SITE(173017)); double tail4_110224 = ({ Value t265383 = get(T6_110222, NM(7), SITE(173018)); (num(t265383) - (num(way4_110223) * num(get(T6_110222, NM(85), SITE(173019))))); }); double a2_110225 = Jmin(num(get(T6_110222, NM(7), SITE(173020))), tail4_110224); double b_110226 = Jmax(num(get(T6_110222, NM(7), SITE(173021))), tail4_110224); Value near14_110227 = ({ const Value t265384[] = {get(self, NM(1912), SITE(173022)), Value(a2_110225), Value(b_110226)}; call(G.lim4_5362, undefined, t265384, uint32_t(3)); }); double out10_110228 = (1.0 - num(({ const Value t265385[] = {Value(std::fabs((num(near14_110227) - num(get(i_110221, NM(103), SITE(173023)))))), Value(((num(get(T6_110222, NM(527), SITE(173024))) / 2.0) - 460.0)), Value(((num(get(T6_110222, NM(527), SITE(173025))) / 2.0) - 60.0))}; call(G.up4_5363, undefined, t265385, uint32_t(3)); })));
if ((out10_110228 <= 0.0)) {
continue;
}
Value id_110229 = ({ Value t265386 = get(i_110221, NM(478), SITE(173026)); add(t265386, Value(double(i32(num(get(i_110221, NM(103), SITE(173027)))) | i32(0.0)))); }); Value L5_110230 = ({ Value t265387 = made(SHAPE(2611), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t265387, get(i_110221, NM(478), SITE(173028))); });
(void)({ const Value t265388 = now4_110220; ({ const Value t265389[] = {id_110229}; invoke(t265388, NM(307), SITE(173029), t265389, uint32_t(1)); }); });
(void)({ const Value t265392 = ({ const Value t265390[] = {({ const Value t265391 = get(self, NM(4079), SITE(173030)); invoke(t265391, NM(112), SITE(173031), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(173032)), t265390, uint32_t(1)); }); set(self, NM(446), t265392, SITE(173033)); t265392; });
(void)({ const Value t265393 = self; ({ const Value t265394[] = {id_110229, ((equal(get(i_110221, NM(478), SITE(173034)), TX(12614)) || equal(get(i_110221, NM(478), SITE(173035)), TX(13828))) ? TX(12614) : TX(14518)), near14_110227, get(i_110221, NM(493), SITE(173036)), L5_110230, Value(out10_110228), made(SHAPE(2612), {(equal(near14_110227, get(T6_110222, NM(7), SITE(173038))) ? get(T6_110222, NM(296), SITE(173037)) : Value(0.0)), Value(Jmin(num(get(T6_110222, NM(85), SITE(173039))), 300.0)), Value(3.0)})}; invoke(t265393, NM(4109), SITE(173040), t265394, uint32_t(7)); }); });
if (equal(get(i_110221, NM(478), SITE(173041)), TX(12614))) {
(void)({ const Value t265395 = self; ({ const Value t265396[] = {add(id_110229, TX(14519)), TX(14519), Value(({ Value t265397 = get(T6_110222, NM(7), SITE(173042)); (num(t265397) - (num(way4_110223) * 25.0)); })), get(i_110221, NM(493), SITE(173043)), Value(107.0), Value(out10_110228), made(SHAPE(2612), {get(T6_110222, NM(296), SITE(173044)), Value(60.0), Value(4.0)})}; invoke(t265395, NM(4109), SITE(173045), t265396, uint32_t(7)); }); });
(void)({ const Value t265398 = now4_110220; ({ const Value t265399[] = {add(id_110229, TX(14519))}; invoke(t265398, NM(307), SITE(173046), t265399, uint32_t(1)); }); });
}
if (equal(get(i_110221, NM(478), SITE(173047)), TX(2389))) {
{
Value X_110235 = ({ const Value t265403 = ({ const Value t265400 = get(self, NM(721), SITE(173048)); ({ const Value t265401[] = {Value(function(w19091, "", 1, {i_110221, T6_110222}, 2))}; invoke(t265400, NM(208), SITE(173049), t265401, uint32_t(1)); }); }); truthy(t265403) ? t265403 : (less(({ const Value t265402[] = {get(i_110221, NM(492), SITE(173052)), Value(62.0)}; call(G.hash_268, undefined, t265402, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1961), {add(get(i_110221, NM(103), SITE(173050)), Value(60.0)), get(i_110221, NM(493), SITE(173051))}) : null); });
if (truthy(({ const Value t265405 = X_110235; !truthy(t265405) ? t265405 : Value((std::fabs(({ Value t265404 = get(T6_110222, NM(7), SITE(173053)); (num(t265404) - num(get(X_110235, NM(103), SITE(173054)))); })) < 420.0)); }))) {
(void)({ const Value t265406 = self; ({ const Value t265407[] = {add(id_110229, TX(14419)), TX(14517), get(X_110235, NM(103), SITE(173055)), get(X_110235, NM(493), SITE(173056)), Value(96.0), Value(out10_110228), made(SHAPE(304), {Value(3.0)})}; invoke(t265406, NM(4109), SITE(173057), t265407, uint32_t(7)); }); });
(void)({ const Value t265408 = now4_110220; ({ const Value t265409[] = {add(id_110229, TX(14419))}; invoke(t265408, NM(307), SITE(173058), t265409, uint32_t(1)); }); });
}
}
}
double gap3_110231 = (equal(get(i_110221, NM(478), SITE(173059)), TX(12614)) ? 1900.0 : 2900.0); double q2_110232 = std::floor((((num(get(T6_110222, NM(7), SITE(173060))) * num(way4_110223)) + 300.0) / gap3_110231)); Value key7_110233 = add(id_110229, TX(975));
if (({ Value t265410 = element(get(self, NM(2204), SITE(173061)), key7_110233); equal(t265410, ({ 0.0; undefined; })); })) {
(void)({ const double t265411 = q2_110232; put(get(self, NM(2204), SITE(173062)), key7_110233, Value(t265411)); t265411; });
} else {
if (!equal(Value(q2_110232), element(get(self, NM(2204), SITE(173063)), key7_110233))) {
{
(void)({ const double t265412 = q2_110232; put(get(self, NM(2204), SITE(173064)), key7_110233, Value(t265412)); t265412; });
Value name_110237 = (equal(get(i_110221, NM(478), SITE(173066)), TX(12614)) ? TX(14520) : (equal(get(i_110221, NM(478), SITE(173065)), TX(12392)) ? TX(14521) : null)); Value B14_110238 = (truthy(name_110237) ? ({ const Value t265413 = self; ({ const Value t265414[] = {name_110237}; invoke(t265413, NM(4101), SITE(173067), t265414, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t265415 = lengthOf(B14_110238, SITE(173068)); !truthy(t265415) ? t265415 : Value((out10_110228 > 0.5)); }))) {
{
Value k_110239 = element(B14_110238, ({ double t265418 = double(i32(({ Value t265417 = ({ const Value t265416[] = {get(i_110221, NM(492), SITE(173069)), Value(60.0)}; call(G.hash_268, undefined, t265416, uint32_t(2)); }); (num(t265417) * num(lengthOf(B14_110238, SITE(173070)))); })) | i32(0.0)); Jmod(t265418, num(lengthOf(B14_110238, SITE(173071)))); }));
(void)({ const Value t265419 = get(self, NM(171), SITE(173072)); ({ const Value t265420[] = {made(SHAPE(2613), {k_110239, name_110237, get(T6_110222, NM(7), SITE(173073)), get(i_110221, NM(493), SITE(173074)), Value(4.0), get(T6_110222, NM(296), SITE(173075)), ({ const Value t265421 = self; ({ const Value t265422[] = {Value((equal(name_110237, TX(14520)) ? 134.0 : 122.0)), get(T6_110222, NM(7), SITE(173076)), get(i_110221, NM(493), SITE(173077)), Value(4.0)}; invoke(t265421, NM(4100), SITE(173078), t265422, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t265423[] = {get(i_110221, NM(492), SITE(173079)), Value(61.0)}; call(G.hash_268, undefined, t265423, uint32_t(2)); }))))), Value(2.0)})}; invoke(t265419, NM(1107), SITE(173080), t265420, uint32_t(1)); }); });
(void)({ Value t265425; t265425 = ({ const Value t265426 = self; const Value t265427 = get(t265426, NM(2103), SITE(173081)); if (t265427.none()) goto L265424; ({ const Value t265428[] = {made(SHAPE(2614), {get(self, NM(174), SITE(173082)), k_110239, name_110237, ({ const Value t265429 = self; ({ const Value t265430[] = {Value(134.0), get(T6_110222, NM(7), SITE(173083)), get(i_110221, NM(493), SITE(173084)), Value(4.0)}; invoke(t265429, NM(4100), SITE(173085), t265430, uint32_t(4)); }); }), Value(({ Value t265431 = get(T6_110222, NM(7), SITE(173086)); (num(t265431) - num(get(self, NM(1912), SITE(173087)))); })), get(i_110221, NM(493), SITE(173088)), get(e_110219, NM(1992), SITE(173089))})}; call(t265427, t265426, t265428, uint32_t(1)); }); }); L265424: t265425; });
}
}
}
}
}
}
}
for (Walk t265432(({ Arr* t265433 = array(1); spread(t265433, ({ const Value t265434 = get(self, NM(4079), SITE(173090)); invoke(t265434, NM(112), SITE(173091), nullptr, uint32_t(0)); })); Value{t265433}; })); t265432.next();) { Value id_110240 = t265432.now();
if (truthy(({ const Value t265439 = ({ const Value t265435 = regex(TX(14499), ""); ({ const Value t265436[] = {id_110240}; invoke(t265435, NM(72), SITE(173092), t265436, uint32_t(1)); }); }); !truthy(t265439) ? t265439 : Value(!truthy(({ const Value t265437 = now4_110220; ({ const Value t265438[] = {id_110240}; invoke(t265437, NM(84), SITE(173093), t265438, uint32_t(1)); }); }))); }))) {
(void)({ const Value t265440 = get(self, NM(4079), SITE(173094)); ({ const Value t265441[] = {id_110240}; invoke(t265440, NM(115), SITE(173095), t265441, uint32_t(1)); }); });
}
}
return undefined;
}
// function 162642
Value w19304(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_110997 = c.fn->held_()[0];  Value q2_111009 = c[0]; 
return lengthOf(({ const Value t268045 = self; ({ const Value t268046[] = {q2_111009, fig_110997}; invoke(t268045, NM(474), SITE(175455), t268046, uint32_t(2)); }); }), SITE(175456));
}
// function 162659
Value w19311(const Call& c) { Globals& G = *now_; (void)c;     Value w_111020 = c[0]; 
return element(G.DUO_5410, w_111020);
}
// function 163785
Value w19407(const Call& c) { (void)c;   const Value b_111484 = c.fn->held_()[0]; const Value l_111480 = c.fn->held_()[1]; const Value k_111476 = c.fn->held_()[2]; const double y_111481 = num(c.fn->held_()[3]); const double R6_111482 = num(c.fn->held_()[4]); const Value hair_111498 = c.fn->held_()[5];  Value f3_111499 = c[0]; Value pace5_111500 = c[1]; Value r4_111501 = c[2]; 
double q2_111502 = ((num(({ const Value t269532[] = {Value(10.0)}; call(r4_111501, undefined, t269532, uint32_t(1)); })) * 2.0) - 1.0); double L5_111503 = ({ double t269534 = Jmax(0.012, (((9.0 * num(b_111484)) * num(pace5_111500)) * 0.021)); (t269534 * (0.6 + (0.8 * num(({ const Value t269533[] = {Value(11.0)}; call(r4_111501, undefined, t269533, uint32_t(1)); }))))); }); double X0_111504 = (0.1 + (num(f3_111499) * 1.15)); double a2_111505 = (num(l_111480) - (X0_111504 * num(k_111476))); double y02_111506 = ({ double t269539 = ({ double t269535 = (y_111481 + ((q2_111502 * R6_111482) * (0.82 + (0.28 * num(f3_111499))))); (t269535 - ((((num(f3_111499) * num(f3_111499)) * 0.1) * num(k_111476)) * (1.0 - q2_111502))); }); (t269539 + ({ double t269538 = (0.012 * num(k_111476)); (t269538 * std::sin(({ double t269537 = (num(f3_111499) * 9.0); (t269537 + (num(({ const Value t269536[] = {Value(12.0)}; call(r4_111501, undefined, t269536, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_111507 = (((((q2_111502 * R6_111482) * 0.28) - ((((2.0 * num(f3_111499)) * 0.1) * num(k_111476)) * (1.0 - q2_111502))) / 1.15) * L5_111503); double s2_111508 = ({ double t269541 = (num(b_111484) * std::sin((M_PI * num(f3_111499)))); (t269541 * (0.35 + (0.65 * num(({ const Value t269540[] = {Value(13.0)}; call(r4_111501, undefined, t269540, uint32_t(1)); }))))); });
(void)({ const Value t269542 = element(hair_111498, Jmin(2.0, double(i32((s2_111508 * 3.0)) | i32(0.0)))); ({ const Value t269543[] = {Value(a2_111505), Value(y02_111506), Value((L5_111503 * num(k_111476))), Value(dy_111507)}; invoke(t269542, NM(2), SITE(176705), t269543, uint32_t(4)); }); });
return undefined;
}
// tone3 164465
Value f19492(Value q2_111952, double e_111953, Value k_111954, Value t_111955, Value I2_111930, Value hz_111924, Value L5_111912, Value lit8_111915, double warm16_111927, Value cover3_111925, Value snow2_111918, Value here3_111913) { Globals& G = *now_; 
Value id_111956 = add(Value(({ double t270842 = ((({ double t270841 = ({ double t270840 = double(int32_t(u32(num(element(q2_111952, 0.0))) << (u32(16.0) & 31))); double(i32(t270840) | i32(double(int32_t(u32(num(element(q2_111952, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t270841) | i32(num(element(q2_111952, 2.0)))); }) * 32.0) + (e_111953 * 4.0)); (t270842 + (equal(k_111954, Value(2.0)) ? 2.0 : 0.0)); })), t_111955);
Value v_111957 = ({ const Value t270843 = I2_111930; ({ const Value t270844[] = {id_111956}; invoke(t270843, NM(75), SITE(177832), t270844, uint32_t(1)); }); });
if (({ Value t270845 = v_111957; equal(t270845, ({ 0.0; undefined; })); })) {
{
Value far9_111958 = f19490(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_111953), here3_111913); Value own9_111959 = (equal(k_111954, Value(2.0)) ? ({ const Value t270846[] = {({ const Value t270847 = L5_111912; ({ const Value t270848[] = {((less(element(q2_111952, 0.0), Value(200.0), 1) && less(element(q2_111952, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t270849[] = {q2_111952, Value(0.8)}; call(G.dim14_5441, undefined, t270849, uint32_t(2)); }))}; invoke(t270847, NM(193), SITE(177833), t270848, uint32_t(1)); }); }), q2_111952, lit8_111915}; call(G.mixc3_2567, undefined, t270846, uint32_t(3)); }) : ({ const Value t270850[] = {({ const Value t270851 = L5_111912; ({ const Value t270852[] = {q2_111952}; invoke(t270851, NM(193), SITE(177834), t270852, uint32_t(1)); }); }), q2_111952, Value((warm16_111927 * num(lit8_111915)))}; call(G.mixc3_2567, undefined, t270850, uint32_t(3)); }));
(void)({ const Value t270853 = I2_111930; ({ const Value t270854[] = {id_111956, (v_111957 = ({ const Value t270855[] = {({ const Value t270856[] = {(truthy(({ const Value t270858 = t_111955; !truthy(t270858) ? t270858 : Value(less(cover3_111925, Value(0.02), 1)); })) ? ({ const Value t270857[] = {own9_111959, snow2_111918, Value((0.88 * num(cover3_111925)))}; call(G.mixc3_2567, undefined, t270857, uint32_t(3)); }) : own9_111959), get(L5_111912, NM(579), SITE(177835)), Value((num(far9_111958) * (equal(k_111954, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc3_2567, undefined, t270856, uint32_t(3)); })}; call(G.css2_2566, undefined, t270855, uint32_t(1)); }))}; invoke(t270853, NM(76), SITE(177836), t270854, uint32_t(2)); }); });
}
}
return v_111957;
}
// say6 165252
Value w19573(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_112376 = c.fn->held_()[0];  Value s2_112381 = c[0]; Value c2_112382 = c[1]; Value ms_112383 = c[2]; Value first4_112384 = c[3]; Value soft9_112385 = c[4]; 
Value m4_112386 = listed({s2_112381, c2_112382, Value(Jmin(num(ms_112383), 2000.0)), t_112376, soft9_112385});
if (truthy(first4_112384)) {
(void)({ const Value t271586 = get(self, NM(806), SITE(178470)); ({ const Value t271587[] = {m4_112386}; invoke(t271586, NM(1185), SITE(178471), t271587, uint32_t(1)); }); });
} else {
(void)({ const Value t271588 = get(self, NM(806), SITE(178472)); ({ const Value t271589[] = {m4_112386}; invoke(t271588, NM(2), SITE(178473), t271589, uint32_t(1)); }); });
}
return undefined;
}
// clock3 165332
Value w19578(const Call& c) { (void)c;     Value t_112398 = c[0]; 
return (looseEqual(t_112398, null) ? TX(2920) : (less(t_112398, Value(60.0), 3) ? glue({Value(std::floor((num(t_112398) / 60.0))), TX(115), ({ const Value t271600 = ({ const Value t271598 = Value(Jmod(num(t_112398), 60.0)); ({ const Value t271599[] = {Value(1.0)}; invoke(t271598, NM(437), SITE(178490), t271599, uint32_t(1)); }); }); ({ const Value t271601[] = {Value(4.0), TX(10)}; invoke(t271600, NM(1198), SITE(178491), t271601, uint32_t(2)); }); })}) : ({ const Value t271602 = t_112398; ({ const Value t271603[] = {Value(1.0)}; invoke(t271602, NM(437), SITE(178492), t271603, uint32_t(1)); }); })));
}
// eye5 165588
double f19603(double x_112489, double dir_112485, double way4_112484, Value goes2_112483) { Globals& G = *now_; 
double e_112490 = ((x_112489 * dir_112485) + (way4_112484 * G.EYE6_5477));
return f19602(Value(((((x_112489 * dir_112485) < 22.0) ? Jmin(e_112490, num(get(G.STOP_1480, NM(428), SITE(178854)))) : e_112490) * dir_112485)), goes2_112483);
}
// stop2 165957
Value w19625(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value again4_112614 = c.fn->held_()[0]; const Value foot8_112609 = c.fn->held_()[1];   
(void)({ const Value t272408 = self; invoke(t272408, NM(530), SITE(179332), nullptr, uint32_t(0)); });
return ((less(again4_112614, Value(0.0), 1) && less(foot8_112609, Value(0.05), 0)) ? made(SHAPE(2704), {Value(0.0), Value(0.0), Value(false), listed({TX(5041)}), again4_112614}) : null);
}
// news 167476
Value w19743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t274488 = ({ Value t274487 = get(get(self, NM(76), SITE(181425)), NM(693), SITE(181426)); equal(t274487, Value(G.LIVE2_2350)); }); !t274488 ? Value(t274488) : get(self, NM(2474), SITE(181427)); }))) {
{
Value w_113205 = get(self, NM(2474), SITE(181428));
(void)({ Value t274489 = get(w_113205, NM(1140), SITE(181429)); f2029(t274489, Value(function(w19744, "", 1, {w_113205}, 2)), undefined, undefined); });
}
}
return undefined;
}
// reach 167761
Value w19782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_113283 = c[0]; Value q2_113284 = c[1]; 
Value T6_113285 = ({ const Value t274816 = get(self, NM(500), SITE(181777)); !truthy(t274816) ? t274816 : get(({ const Value t274815[] = {get(self, NM(500), SITE(181778))}; call(G.liveOf_2681, undefined, t274815, uint32_t(1)); }), NM(827), SITE(181779)); }); Value W9_113286 = ({ Value t274818; t274818 = ({ const Value t274819 = get(self, NM(2652), SITE(181780)); if (t274819.none()) goto L274817; get(t274819, NM(150), SITE(181781)); }); L274817: t274818; }); double ds_113287 = ({ double t274825 = (num(v_113283) * num(q2_113284)); (t274825 * num((truthy(({ const Value t274824 = ({ Value t274821; t274821 = ({ const Value t274822 = W9_113286; if (t274822.none()) goto L274820; get(t274822, NM(735), SITE(181783)); }); L274820: t274821; }); !truthy(t274824) ? t274824 : ({ const Value t274823 = get(self, NM(2539), SITE(181784)); truthy(t274823) ? t274823 : get(self, NM(2650), SITE(181785)); }); })) ? get(W9_113286, NM(474), SITE(181782)) : Value(1.0)))); });
if (truthy(({ const Value t274829 = ({ const Value t274827 = ({ const bool t274826 = !truthy(T6_113285); t274826 ? Value(t274826) : get(self, NM(143), SITE(181786)); }); truthy(t274827) ? t274827 : Value(!truthy(ds_113287)); }); truthy(t274829) ? t274829 : ({ const bool t274828 = (ds_113287 > 0.0); !t274828 ? Value(t274828) : get(self, NM(2650), SITE(181787)); }); }))) {
return Value(ds_113287);
}
Value S44_113288 = get(T6_113285, NM(1189), SITE(181788)); Value r4_113289 = ({ const Value t274830 = S44_113288; ({ const Value t274831[] = {get(self, NM(1912), SITE(181789)), Value(ds_113287), v_113283}; invoke(t274830, NM(1154), SITE(181790), t274831, uint32_t(3)); }); }); Value h4_113290 = get(S44_113288, NM(1075), SITE(181791));
if (truthy(h4_113290)) {
{
(void)({ const Value t274832 = null; set(S44_113288, NM(1075), t274832, SITE(181792)); t274832; });
(void)({ const Value t274833 = get(self, NM(3866), SITE(181793)); ({ const Value t274834[] = {TX(3009), made(SHAPE(1211), {Value(143.0), get(h4_113290, NM(296), SITE(181794))})}; invoke(t274833, NM(2538), SITE(181795), t274834, uint32_t(2)); }); });
(void)({ const Value t274835 = get(self, NM(1456), SITE(181796)); ({ const Value t274836[] = {Value((1.2 + Jmin(1.0, (num(get(h4_113290, NM(296), SITE(181797))) / 10.0))))}; invoke(t274835, NM(1075), SITE(181798), t274836, uint32_t(1)); }); });
if (truthy(get(self, NM(2200), SITE(181799)))) {
(void)({ const double t274837 = 0.5; set(get(self, NM(2200), SITE(181800)), NM(1852), Value(t274837), SITE(181801)); t274837; });
}
}
} else {
if (!equal(r4_113289, Value(ds_113287))) {
(void)({ const Value t274838 = get(self, NM(3866), SITE(181802)); ({ const Value t274839[] = {TX(3009), made(SHAPE(1211), {Value(143.0), Value(0.0)})}; invoke(t274838, NM(2538), SITE(181803), t274839, uint32_t(2)); }); });
}
}
return r4_113289;
}
// function 168711
Value w19874(const Call& c) { (void)c;   const Value lay5_113547 = c.fn->held_()[0]; const double y_113537 = num(c.fn->held_()[1]); const Value l1_113589 = c.fn->held_()[2];  Value L5_113794 = c[0]; Value k_113795 = c[1]; 
return ({ const Value t276632[] = {Value((y_113537 + (num(k_113795) * 18.0))), f19871(L5_113794), l1_113589}; call(lay5_113547, undefined, t276632, uint32_t(3)); });
}
// paints 169568
Value w19954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114173 = c[0]; Value w_114174 = c[1]; Value h4_114175 = c[2]; Value hy2_114176 = c[3]; Value vx_114177 = c[4]; 

Value zs_114180 = ({ const Value t277594 = Value(array()); set(self, NM(4283), t277594, SITE(184869)); t277594; });
{ double z_114195 = 1.3;
for (; (z_114195 < 420.0); (void)(z_114195 = (z_114195 * 1.17))) {
(void)({ const Value t277596 = zs_114180; ({ const Value t277597[] = {Value(z_114195)}; invoke(t277596, NM(2), SITE(184870), t277597, uint32_t(1)); }); });
} }
double s2_114181 = (Jmin(num(w_114174), num(h4_114175)) * 0.33);
return made(SHAPE(2776), {f19955(Value(0.0), hy2_114176, listed({listed({Value(0.0), TX(14859)}), listed({Value(0.42), TX(14860)}), listed({Value(0.76), TX(14861)}), listed({Value(0.92), TX(14862)}), listed({Value(1.0), TX(14863)})}), x_114173), ({ Value t277598 = add(vx_114177, Value((s2_114181 * 0.45))); double t277599 = (num(hy2_114176) - 4.0); f19956(t277598, t277599, (s2_114181 * 1.5), listed({listed({Value(0.0), TX(14864)}), listed({Value(0.16), TX(14865)}), listed({Value(1.0), TX(14866)})}), x_114173); }), listed({TX(14867), TX(14868), TX(14869)}), f19955(hy2_114176, h4_114175, listed({listed({Value(0.0), TX(14870)}), listed({Value(0.3), TX(14871)}), listed({Value(1.0), TX(14872)})}), x_114173), TX(14873), f19955(hy2_114176, h4_114175, listed({listed({Value(0.0), TX(14874)}), listed({Value(1.0), TX(14875)})}), x_114173), f19955(hy2_114176, h4_114175, listed({listed({Value(0.0), TX(14876)}), listed({Value(0.12), TX(14877)}), listed({Value(1.0), TX(14878)})}), x_114173), TX(14879), listed({TX(14880), TX(14881), TX(14882)}), f19956(Value(0.0), 0.0, (Jmin(num(w_114174), num(h4_114175)) * 0.055), listed({listed({Value(0.0), TX(14883)}), listed({Value(0.3), TX(14884)}), listed({Value(1.0), TX(14885)})}), x_114173), (less(w_114174, h4_114175, 1) ? null : ({ double t277600 = (num(h4_114175) * 0.9); f19955(Value(t277600), h4_114175, listed({listed({Value(0.0), TX(5442)}), listed({Value(1.0), TX(5619)})}), x_114173); }))});
}
// then 171786
Value w20113(const Call& c) { (void)c;     Value x_114767 = c[0]; Value k_114768 = c[1]; 
return (equal(k_114768, TX(4246)) ? listed({listed({TX(2649), TX(14971), TX(4259)})}) : listed({listed({TX(14951), TX(14972), TX(14973)})}));
}
// then 171929
Value w20157(const Call& c) { (void)c;     Value x_114806 = c[0]; Value k_114807 = c[1]; 
return (equal(k_114807, TX(14011)) ? listed({listed({TX(15115), TX(15133), TX(15134)}), listed({TX(15115), TX(15135), TX(15118)})}) : listed({listed({TX(248), TX(1071)}), listed({TX(15119), TX(15136), TX(15137)}), listed({TX(248), TX(15125)}), listed({TX(15115), TX(15138), TX(15139)}), listed({TX(2), TX(15140)})}));
}
// none 171960
Value w20168(const Call& c) { (void)c;     Value x_114818 = c[0]; 
(void)({ const double t279556 = 1.0; set(get(x_114818, NM(116), SITE(186971)), NM(702), Value(t279556), SITE(186972)); t279556; });
return TX(15185);
}
// ask 172117
Value w20214(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14029), TX(15390), TX(15391)}), listed({TX(13891), TX(15392), TX(15393)})})});
}
// none 172231
Value w20257(const Call& c) { (void)c;     Value x_114896 = c[0]; 
(void)({ const double t279613 = 1.0; set(get(x_114896, NM(116), SITE(187042)), NM(2232), Value(t279613), SITE(187043)); t279613; });
return TX(15523);
}
// function 172615
Value w20361(const Call& c) { (void)c;     Value x_115001 = c[0]; 
return ({ const bool t279694 = less(get(x_115001, NM(126), SITE(187249)), Value(30.0), 1); !t279694 ? Value(t279694) : get(get(x_115001, NM(116), SITE(187250)), NM(2232), SITE(187251)); });
}
// function 172624
Value w20366(const Call& c) { (void)c;     Value x_115007 = c[0]; 
return Value(less(get(x_115007, NM(617), SITE(187269)), Value((-1.0)), 0));
}
// over22 173478
Value w20466(const Call& c) { Globals& G = *now_; (void)c;     Value i_115181 = c[0]; Value dist_115182 = c[1]; Value ground8_115183 = c[2]; 
return (truthy(({ const Value t279949 = ({ const Value t279945 = ground8_115183; !truthy(t279945) ? t279945 : Value(!equal(ground8_115183, TX(3991))); }); !truthy(t279949) ? t279949 : ({ Value t279947; t279947 = ({ const Value t279948 = element(G.T5_5744, i_115181); if (t279948.none()) goto L279946; get(t279948, NM(1193), SITE(187435)); }); L279946: t279947; }); })) ? ({ const Value t279943[] = {get(element(G.T5_5744, i_115181), NM(1193), SITE(187434)), (equal(ground8_115183, TX(14617)) ? TX(52) : ground8_115183), element(G.METRES_5827, dist_115182), made(SHAPE(2820), {(less(i_115181, Value(0.0), 0) ? ({ const Value t279944[] = {i_115181}; call(G.bodyOf_127, undefined, t279944, uint32_t(1)); }) : i_115181), Value(equal(ground8_115183, TX(14617)))})}; call(G.longer_8207, undefined, t279943, uint32_t(4)); }) : Value(1.0));
}
// function 173636
Value w20526(const Call& c) { (void)c;     Value q2_115296 = c[0]; 
return get(q2_115296, NM(781), SITE(187580));
}
// function 173880
Value w20539(const Call& c) { (void)c;     Value q2_115316 = c[0]; 
return Value(!equal(get(q2_115316, NM(152), SITE(187615)), TX(766)));
}
// sellerOf 173884
Value w20552(const Call& c) { Globals& G = *now_; (void)c;     Value line10_115329 = c[0]; 
return ({ const Value t280249 = ({ Value t280242; t280242 = ({ const Value t280248 = ({ const Value t280246 = ({ const Value t280245 = ({ const Value t280243 = global(NM(50), SITE(187632)); ({ const Value t280244[] = {G.SELLER_5895}; invoke(t280243, NM(1415), SITE(187633), t280244, uint32_t(1)); }); }); invoke(t280245, NM(212), SITE(187634), nullptr, uint32_t(0)); }); ({ const Value t280247[] = {Value(function(w20553, "", 1, {line10_115329}, 2))}; invoke(t280246, NM(208), SITE(187635), t280247, uint32_t(1)); }); }); if (t280248.none()) goto L280241; element(t280248, 1.0); }); L280241: t280242; }); !t280249.none() ? t280249 : Value(2.0); });
}
// ok 174075
Value w20647(const Call& c) { (void)c;      
return Value(true);
}
// jobShow 174119
Value w20652(const Call& c) { (void)c;     Value s2_115422 = c[0]; 
return ({ const Value t280402 = get(s2_115422, NM(233), SITE(187774)); truthy(t280402) ? t280402 : null; });
}
// function 174212
Value w20661(const Call& c) { (void)c;   const Value id_115437 = c.fn->held_()[0];  Value x_115439 = c[0]; 
return Value(({ Value t280444 = get(x_115439, NM(80), SITE(187801)); equal(t280444, Value(num(id_115437))); }));
}
// haggle 174240
Value w20670(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115457 = c[0]; Value id_115458 = c[1]; 
(void)({ const Value t280494[] = {s2_115457}; call(G.free2_5916, undefined, t280494, uint32_t(1)); });
Value l_115459 = ({ const Value t280495 = get(s2_115457, NM(1314), SITE(187839)); ({ const Value t280496[] = {Value(function(w20671, "", 1, {id_115458}, 2))}; invoke(t280495, NM(208), SITE(187840), t280496, uint32_t(1)); }); });
(void)({ const Value t280497[] = {({ const Value t280498 = l_115459; !truthy(t280498) ? t280498 : Value(!truthy(get(l_115459, NM(2331), SITE(187841)))); }), TX(16007)}; call(G.need2_5915, undefined, t280497, uint32_t(2)); });
(void)({ const bool t280499 = true; set(l_115459, NM(2331), Value(t280499), SITE(187842)); t280499; });
Value b_115460 = ({ const Value t280500[] = {get(get(l_115459, NM(1141), SITE(187843)), NM(495), SITE(187844))}; call(G.baseOf2_5812, undefined, t280500, uint32_t(1)); }); Value seen4_115461 = ({ Arr* t280501 = array(1); spread(t280501, ({ const Value t280502[] = {({ Arr* t280503 = array(2); spread(t280503, get(l_115459, NM(2130), SITE(187845))); spread(t280503, ({ const Value t280507 = ({ Value t280505; t280505 = ({ const Value t280506 = get(l_115459, NM(2330), SITE(187846)); if (t280506.none()) goto L280504; get(t280506, NM(4347), SITE(187847)); }); L280504: t280505; }); truthy(t280507) ? t280507 : Value(array()); })); Value{t280503}; })}; construct(global(NM(306), SITE(187848)), t280502, uint32_t(1)); })); Value{t280501}; }); Value arg_115462 = ({ const Value t280508[] = {({ const Value t280509 = seen4_115461; ({ const Value t280510[] = {Value(function(w20672, "", 1, {b_115460}, 2))}; invoke(t280509, NM(16), SITE(187849), t280510, uint32_t(1)); }); })}; call(G.sum3_5727, undefined, t280508, uint32_t(1)); }); double room9_115463 = (equal(get(l_115459, NM(2296), SITE(187851)), TX(3488)) ? 0.02 : (equal(get(l_115459, NM(2296), SITE(187850)), TX(265)) ? 0.08 : 0.01));
double floor9_115464 = (f5776(get(l_115459, NM(1141), SITE(187852))) * 0.96); Value to2_115465 = ({ const Value t280511[] = {Value(Jmax(floor9_115464, ({ double t280514 = ({ Value t280513 = get(l_115459, NM(774), SITE(187853)); (num(t280513) * (1.0 - (room9_115463 * num(({ const Value t280512[] = {s2_115457, Value(0.6), Value(1.2)}; call(G.between5_5734, undefined, t280512, uint32_t(3)); }))))); }); (t280514 - (num(arg_115462) * (equal(get(l_115459, NM(2296), SITE(187854)), TX(3488)) ? 0.5 : 0.9))); })))}; call(G.round52_5729, undefined, t280511, uint32_t(1)); });
if (truthy(({ const Value t280517 = ({ const bool t280516 = equal(get(l_115459, NM(2296), SITE(187855)), TX(3488)); !t280516 ? Value(t280516) : ({ const Value t280515[] = {s2_115457, Value(0.25)}; call(G.hit_5735, undefined, t280515, uint32_t(2)); }); }); !truthy(t280517) ? t280517 : Value(!truthy(arg_115462)); }))) {
{
(void)({ const double t280518 = 0.0; set(l_115459, NM(1086), Value(t280518), SITE(187856)); t280518; });
(void)({ const bool t280519 = true; set(l_115459, NM(1139), Value(t280519), SITE(187857)); t280519; });
(void)({ const Value t280522 = ({ const Value t280520 = get(s2_115457, NM(1314), SITE(187858)); ({ const Value t280521[] = {Value(function(w20673, "", 1, {l_115459}, 2))}; invoke(t280520, NM(70), SITE(187859), t280521, uint32_t(1)); }); }); set(s2_115457, NM(1314), t280522, SITE(187860)); t280522; });
(void)({ const Value t280523[] = {s2_115457, glue({TX(16008), ({ const Value t280524[] = {get(get(l_115459, NM(1141), SITE(187861)), NM(495), SITE(187862))}; call(G.a_5757, undefined, t280524, uint32_t(1)); }), TX(16009)})}; call(G.note_5805, undefined, t280523, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t280526 = equal(get(l_115459, NM(2296), SITE(187863)), TX(265)); !t280526 ? Value(t280526) : ({ const Value t280525[] = {s2_115457, Value(0.12)}; call(G.hit_5735, undefined, t280525, uint32_t(2)); }); }))) {
{
(void)({ const Value t280529 = ({ const Value t280527 = get(s2_115457, NM(1314), SITE(187864)); ({ const Value t280528[] = {Value(function(w20674, "", 1, {l_115459}, 2))}; invoke(t280527, NM(70), SITE(187865), t280528, uint32_t(1)); }); }); set(s2_115457, NM(1314), t280529, SITE(187866)); t280529; });
(void)({ const Value t280530[] = {s2_115457, glue({TX(16010), ({ const Value t280531[] = {get(get(l_115459, NM(1141), SITE(187867)), NM(495), SITE(187868))}; call(G.a_5757, undefined, t280531, uint32_t(1)); }), TX(16011)})}; call(G.note_5805, undefined, t280530, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t280532 = get(l_115459, NM(774), SITE(187869)); set(l_115459, NM(1309), t280532, SITE(187870)); t280532; });
(void)({ const double t280533 = Jmin(num(get(l_115459, NM(774), SITE(187871))), num(to2_115465)); set(l_115459, NM(774), Value(t280533), SITE(187872)); t280533; });
return undefined;
}
// part 174506
Value w20701(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115567 = c[0]; Value id_115568 = c[1]; Value k_115569 = c[2]; 
(void)({ const Value t280940[] = {s2_115567}; call(G.free2_5916, undefined, t280940, uint32_t(1)); });
(void)({ const Value t280941[] = {Value(!truthy(({ Value t280943; t280943 = ({ const Value t280945 = ({ const Value t280944[] = {s2_115567, id_115568}; call(G.own8_5843, undefined, t280944, uint32_t(2)); }); if (t280945.none()) goto L280942; get(t280945, NM(2160), SITE(188171)); }); L280942: t280943; }))), TX(16083)}; call(G.need2_5915, undefined, t280941, uint32_t(2)); });
Value c2_115570 = ({ const Value t280946[] = {s2_115567, id_115568}; call(G.own8_5843, undefined, t280946, uint32_t(2)); }); Value p_115571 = ({ const Value t280947 = element(G.PARTS2_5920, k_115569); ({ const Value t280948[] = {({ Value t280950; t280950 = ({ const Value t280951 = c2_115570; if (t280951.none()) goto L280949; get(t280951, NM(495), SITE(188172)); }); L280949: t280950; })}; invoke(t280947, NM(743), SITE(188173), t280948, uint32_t(1)); }); });
(void)({ const Value t280952[] = {({ const Value t280956 = ({ const Value t280953 = c2_115570; !truthy(t280953) ? t280953 : Value(!truthy(element(get(c2_115570, NM(798), SITE(188174)), k_115569))); }); !truthy(t280956) ? t280956 : ({ const Value t280954 = element(G.PARTS2_5920, k_115569); ({ const Value t280955[] = {get(c2_115570, NM(495), SITE(188175))}; invoke(t280954, NM(3016), SITE(188176), t280955, uint32_t(1)); }); }); }), TX(16069)}; call(G.need2_5915, undefined, t280952, uint32_t(2)); });
(void)({ const Value t280957[] = {s2_115567, p_115571}; call(G.cash_5918, undefined, t280957, uint32_t(2)); });
(void)f5772(s2_115567, Value((-num(p_115571))), TX(3193));
(void)({ const double t280958 = 1.0; put(get(c2_115570, NM(798), SITE(188177)), k_115569, Value(t280958)); t280958; });
if (equal(k_115569, TX(4820))) {
(void)({ const double t280959 = 5.0; set(c2_115570, NM(908), Value(t280959), SITE(188178)); t280959; });
}
return undefined;
}
// function 174842
Value w20733(const Call& c) { (void)c;     Value x_115657 = c[0]; 
return Value(!truthy(get(x_115657, NM(2130), SITE(188518))));
}
// on 174978
Value w20749(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115706 = c[0]; 
(void)({ const Value t281593[] = {({ const Value t281594 = get(s2_115706, NM(2221), SITE(188670)); truthy(t281594) ? t281594 : get(s2_115706, NM(159), SITE(188671)); }), TX(16209)}; call(G.need2_5915, undefined, t281593, uint32_t(2)); });
if (truthy(({ const Value t281595 = get(s2_115706, NM(159), SITE(188672)); !truthy(t281595) ? t281595 : Value(!truthy(get(s2_115706, NM(2221), SITE(188673)))); }))) {
{
(void)({ const Value t281596[] = {Value(false), TX(16210)}; call(G.need2_5915, undefined, t281596, uint32_t(2)); });
}
}
(void)({ const Value t281597 = null; set(s2_115706, NM(2221), t281597, SITE(188674)); t281597; });
return undefined;
}
// carOf2 175059
Value w20779(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115757 = c[0]; 
Value e_115758 = get(s2_115757, NM(2254), SITE(188752));
return (equal(get(e_115758, NM(2251), SITE(188756)), TX(3614)) ? get(s2_115757, NM(2102), SITE(188753)) : ({ const Value t281690 = get(e_115758, NM(1123), SITE(188754)); truthy(t281690) ? t281690 : ({ const Value t281689[] = {s2_115757, get(e_115758, NM(2251), SITE(188755))}; call(G.own8_5843, undefined, t281689, uint32_t(2)); }); }));
}
// road 176237
Value w20868(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115960 = c[0]; Value id_115961 = c[1]; 
Value cars6_115962 = ({ const Value t282417 = get(s2_115960, NM(1512), SITE(189543)); ({ const Value t282418[] = {Value(function(w20869, "", 1, {}, 2))}; invoke(t282417, NM(70), SITE(189544), t282418, uint32_t(1)); }); }); Value c2_115963 = ({ const Value t282426 = ({ const Value t282425 = ({ const Value t282419 = cars6_115962; ({ const Value t282420[] = {Value(function(w20870, "", 1, {id_115961}, 2))}; invoke(t282419, NM(208), SITE(189545), t282420, uint32_t(1)); }); }); truthy(t282425) ? t282425 : element(({ const Value t282423 = ({ const Value t282421 = cars6_115962; ({ const Value t282422[] = {Value(function(w20871, "", 1, {s2_115960}, 2))}; invoke(t282421, NM(70), SITE(189546), t282422, uint32_t(1)); }); }); ({ const Value t282424[] = {Value(function(w20872, "", 2, {}, 2))}; invoke(t282423, NM(78), SITE(189547), t282424, uint32_t(1)); }); }), 0.0); }); truthy(t282426) ? t282426 : element(cars6_115962, 0.0); }); Value g_115964 = Value(array()); Value no_115965 = (truthy(get(s2_115960, NM(2187), SITE(189548))) ? TX(2) : TX(3199)); Value stand9_115966 = (!truthy(c2_115963) ? TX(16451) : (({ Value t282429 = get(c2_115963, NM(143), SITE(189550)); less(t282429, ({ const Value t282428[] = {s2_115960}; call(G.stamp2_5842, undefined, t282428, uint32_t(1)); }), 1); }) ? TX(3140) : (truthy(get(c2_115963, NM(2147), SITE(189549))) ? TX(3287) : (truthy(({ const Value t282427[] = {s2_115960, c2_115963}; call(G.ready6_5840, undefined, t282427, uint32_t(2)); })) ? TX(2) : TX(3219)))));
for (Walk t282430(get(s2_115960, NM(695), SITE(189551))); t282430.next();) { Value j_115975 = t282430.now();
{
Value bulky_115976 = ({ const Value t282436 = ({ const Value t282433 = ({ const bool t282431 = equal(get(j_115975, NM(152), SITE(189552)), TX(2687)); !t282431 ? Value(t282431) : c2_115963; }); !truthy(t282433) ? t282433 : Value(equal(get(({ Value t282432 = G.CARS6_5739; element(t282432, get(c2_115963, NM(495), SITE(189553))); }), NM(83), SITE(189554)), TX(772))); }); !truthy(t282436) ? t282436 : ({ const Value t282434 = G.LOADS3_5883; ({ const Value t282435[] = {get(j_115975, NM(478), SITE(189555))}; invoke(t282434, NM(443), SITE(189556), t282435, uint32_t(1)); }); }); });
(void)({ const Value t282437 = g_115964; ({ const Value t282438[] = {made(SHAPE(847), {TX(2), listed({made(SHAPE(2872), {({ const Value t282439[] = {j_115975}; call(G.jobName_5889, undefined, t282439, uint32_t(1)); }), (equal(get(j_115975, NM(152), SITE(189558)), TX(2743)) ? Value(0.0) : ({ Value t282441; t282441 = ({ const Value t282442 = c2_115963; if (t282442.none()) goto L282440; get(t282442, NM(80), SITE(189557)); }); L282440: t282441; })), get(j_115975, NM(80), SITE(189559)), get(j_115975, NM(1080), SITE(189560)), Value(1.0), Value(false), glue({({ const Value t282443[] = {get(j_115975, NM(2311), SITE(189561))}; call(G.kms_5983, undefined, t282443, uint32_t(1)); }), TX(16452), ({ const Value t282444[] = {get(j_115975, NM(1625), SITE(189562))}; call(G.kms_5983, undefined, t282444, uint32_t(1)); }), TX(16453), (equal(get(j_115975, NM(152), SITE(189565)), TX(2743)) ? glue({TX(16454), ({ const Value t282445[] = {get(get(j_115975, NM(1141), SITE(189563)), NM(2285), SITE(189564))}; call(G.money_5728, undefined, t282445, uint32_t(1)); }), TX(16455)}) : TX(16456))}), ({ const Value t282447 = no_115965; truthy(t282447) ? t282447 : (equal(get(j_115975, NM(152), SITE(189566)), TX(2743)) ? TX(2) : ({ const Value t282446 = stand9_115966; truthy(t282446) ? t282446 : (truthy(bulky_115976) ? TX(16457) : TX(2)); })); })})})})}; invoke(t282437, NM(2), SITE(189567), t282438, uint32_t(1)); }); });
}
}
Value doit_115967 = ({ const Value t282450 = ({ const Value t282448 = g_115964; ({ const Value t282449[] = {Value(function(w20873, "", 1, {}, 2))}; invoke(t282448, NM(16), SITE(189568), t282449, uint32_t(1)); }); }); ({ const Value t282451[] = {Value(function(w20874, "", 1, {}, 2))}; invoke(t282450, NM(208), SITE(189569), t282451, uint32_t(1)); }); });
if (truthy(doit_115967)) {
(void)({ const bool t282452 = true; set(doit_115967, NM(2190), Value(t282452), SITE(189570)); t282452; });
}
Value look7_115968 = (truthy(c2_115963) ? ({ const Value t282453 = get(c2_115963, NM(2146), SITE(189571)); ({ const Value t282454[] = {Value(function(w20875, "", 1, {}, 2))}; invoke(t282453, NM(70), SITE(189572), t282454, uint32_t(1)); }); }) : Value(array())); Value how_115969 = ({ const Value t282459 = ({ Arr* t282455 = array(1); spread(t282455, ({ const Value t282456[] = {({ const Value t282457 = look7_115968; ({ const Value t282458[] = {Value(function(w20876, "", 1, {}, 2))}; invoke(t282457, NM(206), SITE(189573), t282458, uint32_t(1)); }); })}; construct(global(NM(306), SITE(189574)), t282456, uint32_t(1)); })); Value{t282455}; }); ({ const Value t282460[] = {Value(function(w20877, "", 1, {}, 2))}; invoke(t282459, NM(16), SITE(189575), t282460, uint32_t(1)); }); });
if (truthy(lengthOf(look7_115968, SITE(189576)))) {
(void)({ const Value t282461 = g_115964; ({ const Value t282462[] = {made(SHAPE(850), {TX(16458), ({ Value t282469 = ({ const Value t282465 = ({ const Value t282463 = look7_115968; ({ const Value t282464[] = {Value(function(w20879, "", 1, {s2_115960, c2_115963}, 2))}; invoke(t282463, NM(16), SITE(189577), t282464, uint32_t(1)); }); }); ({ const Value t282466[] = {TX(67)}; invoke(t282465, NM(17), SITE(189578), t282466, uint32_t(1)); }); }); add(t282469, (truthy(lengthOf(how_115969, SITE(189580))) ? glue({TX(16459), ({ const Value t282467 = how_115969; ({ const Value t282468[] = {TX(2834)}; invoke(t282467, NM(17), SITE(189579), t282468, uint32_t(1)); }); }), TX(2883)}) : TX(2))); }), Value(array())})}; invoke(t282461, NM(2), SITE(189581), t282462, uint32_t(1)); }); });
}
if (truthy(({ const Value t282470 = c2_115963; !truthy(t282470) ? t282470 : Value(less(get(c2_115963, NM(1625), SITE(189582)), Value(800.0), 0)); }))) {
(void)({ const Value t282471 = g_115964; ({ const Value t282472[] = {made(SHAPE(850), {TX(16460), glue({({ const Value t282473[] = {Value((800.0 - num(get(c2_115963, NM(1625), SITE(189583)))))}; call(G.kms_5983, undefined, t282473, uint32_t(1)); }), TX(16461), ({ const Value t282474[] = {get(c2_115963, NM(495), SITE(189584)), TX(16462), TX(16463)}; call(G.by2_5756, undefined, t282474, uint32_t(3)); }), TX(16464)}), Value(array())})}; invoke(t282471, NM(2), SITE(189585), t282472, uint32_t(1)); }); });
}
(void)({ const Value t282475 = g_115964; ({ const Value t282476[] = {made(SHAPE(847), {TX(2), ({ Arr* t282477 = array(2); t282477->push(made(SHAPE(2873), {(truthy(doit_115967) ? TX(16465) : TX(5292)), ({ Value t282479; t282479 = ({ const Value t282480 = c2_115963; if (t282480.none()) goto L282478; get(t282480, NM(80), SITE(189586)); }); L282478: t282479; }), Value(!truthy(doit_115967)), Value(1.0), (truthy(({ const Value t282484 = c2_115963; !truthy(t282484) ? t282484 : Value(!truthy(stand9_115966)); })) ? glue({TX(16466), Value(G.STAND3_5879), TX(16467), ({ const Value t282481[] = {Value(250.0)}; call(G.kms_5983, undefined, t282481, uint32_t(1)); }), TX(16468), ({ const Value t282482[] = {({ const Value t282483[] = {s2_115960, c2_115963, Value(250.0), G.here_5900}; call(G.fuelBill_5882, undefined, t282483, uint32_t(4)); })}; call(G.money_5728, undefined, t282482, uint32_t(1)); }), TX(16469)}) : TX(2)), ({ const Value t282485 = no_115965; truthy(t282485) ? t282485 : stand9_115966; })})); spread(t282477, ({ const Value t282488 = ({ const Value t282486 = cars6_115962; ({ const Value t282487[] = {Value(function(w20880, "", 1, {c2_115963}, 2))}; invoke(t282486, NM(70), SITE(189587), t282487, uint32_t(1)); }); }); ({ const Value t282489[] = {Value(function(w20881, "", 1, {}, 2))}; invoke(t282488, NM(16), SITE(189588), t282489, uint32_t(1)); }); })); Value{t282477}; })})}; invoke(t282475, NM(2), SITE(189589), t282476, uint32_t(1)); }); });
return made(SHAPE(2874), {TX(3062), ({ Value t282491; t282491 = ({ const Value t282492 = c2_115963; if (t282492.none()) goto L282490; get(t282492, NM(495), SITE(189590)); }); L282490: t282491; }), (truthy(c2_115963) ? ({ const Value t282493[] = {c2_115963}; call(G.coatOf2_5818, undefined, t282493, uint32_t(1)); }) : Value(0.0)), (truthy(c2_115963) ? made(SHAPE(119), {({ const Value t282494 = get(c2_115963, NM(2200), SITE(189591)); truthy(t282494) ? t282494 : Value(0.0); })}) : null), TX(3174), (truthy(c2_115963) ? ({ const Value t282495[] = {get(c2_115963, NM(495), SITE(189592))}; call(G.ours2_5748, undefined, t282495, uint32_t(1)); }) : TX(2)), (truthy(c2_115963) ? glue({TX(16470), Value(G.STAND3_5879), TX(2883)}) : TX(16471)), ({ Arr* t282496 = array(2); t282496->push(listed({TX(16472), glue({TX(15908), ({ const Value t282498 = ({ const Value t282497[] = {s2_115960, G.here_5900}; call(G.fuelPrice_5876, undefined, t282497, uint32_t(2)); }); ({ const Value t282499[] = {Value(2.0)}; invoke(t282498, NM(437), SITE(189593), t282499, uint32_t(1)); }); }), TX(16473)})})); spread(t282496, (truthy(c2_115963) ? listed({listed({TX(16474), ({ const Value t282500[] = {({ const Value t282501 = get(c2_115963, NM(2163), SITE(189594)); truthy(t282501) ? t282501 : Value(0.0); })}; call(G.kms_5983, undefined, t282500, uint32_t(1)); })}), listed({TX(2846), add(Value(Jround(num(get(get(c2_115963, NM(1845), SITE(189595)), NM(12), SITE(189596))))), TX(5113))}), listed({TX(16475), (truthy(get(c2_115963, NM(328), SITE(189598))) ? glue({get(c2_115963, NM(328), SITE(189597)), TX(16476)}) : TX(16477))})}) : Value(array()))); Value{t282496}; }), g_115964, (truthy(c2_115963) ? ({ const Value t282502 = G.ROADDO_5869; ({ const Value t282503[] = {Value(function(w20882, "", 1, {look7_115968}, 2))}; invoke(t282502, NM(16), SITE(189599), t282503, uint32_t(1)); }); }) : Value(array())), listed({TX(3166)})});
}
// function 176264
Value w20904(const Call& c) { Globals& G = *now_; (void)c;     Value k2_116031 = c[0]; 
return ({ const Value t282915[] = {get(element(G.GEAR_5844, k2_116031), NM(91), SITE(189962)), listed({TX(2784), k2_116031}), made(SHAPE(2859), {get(element(G.GEAR_5844, k2_116031), NM(743), SITE(189963)), ({ const Value t282916 = get(element(G.GEAR_5844, k2_116031), NM(2187), SITE(189964)); truthy(t282916) ? t282916 : Value(0.0); }), glue({TX(16351), get(element(G.GEAR_5844, k2_116031), NM(2306), SITE(189965)), TX(2883)})})}; call(G.ch_5985, undefined, t282915, uint32_t(3)); });
}
// n 176406
Value w20996(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116182 = c[0]; 
return ({ const Value t283326 = G.TALE_5997; ({ const Value t283327[] = {s2_116182}; invoke(t283326, NM(126), SITE(190426), t283327, uint32_t(1)); }); });
}
// tune 176688
Value w21041(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh5_116303 = c[0]; 
Value r4_116304 = get(get(get(self, NM(3866), SITE(190988)), NM(846), SITE(190989)), NM(680), SITE(190990)); Value c2_116305 = get(r4_116304, NM(1141), SITE(190991)); Value s2_116306 = ({ const Value t283772 = get(c2_116305, NM(76), SITE(190992)); truthy(t283772) ? t283772 : Value(object()); }); Value x_116307 = get(c2_116305, NM(2358), SITE(190993));
return ({ Obj* t283773 = object(7); copyInto(t283773, fresh5_116303); t283773->put(NM(2069), ({ const Value t283774 = get(s2_116306, NM(2069), SITE(190994)); !t283774.none() ? t283774 : Value(1.0); })); t283773->put(NM(2303), ({ const Value t283775 = get(s2_116306, NM(2303), SITE(190995)); !t283775.none() ? t283775 : Value(0.0); })); t283773->put(NM(2377), element(get(x_116307, NM(2377), SITE(190996)), 0.0)); t283773->put(NM(979), get(c2_116305, NM(979), SITE(190997))); t283773->put(NM(62), get(c2_116305, NM(62), SITE(190998))); copyInto(t283773, (truthy(({ const Value t283778 = get(r4_116304, NM(695), SITE(191000)); !truthy(t283778) ? t283778 : Value(!truthy(get(r4_116304, NM(2193), SITE(191001)))); })) ? made(SHAPE(2751), {({ const Value t283776 = self; ({ const Value t283777[] = {r4_116304}; invoke(t283776, NM(710), SITE(190999), t283777, uint32_t(1)); }); })}) : Value(object()))); Value{t283773}; });
}
// off3 176763
Value f21057(Value e_116369, Value d_116370) { 
return (looseEqual(e_116369, null) ? TX(2920) : glue({(less(e_116369, d_116370, 0) ? TX(5095) : TX(2973)), ({ const Value t283922 = Value(std::fabs((num(e_116369) - num(d_116370)))); ({ const Value t283923[] = {Value(3.0)}; invoke(t283922, NM(437), SITE(191231), t283923, uint32_t(1)); }); })}));
}
// function 177863
Value w21159(const Call& c) { (void)c;   const Value c2_116621 = c.fn->held_()[0];  Value p_116622 = c[0]; 
(void)({ const Value t284574 = p_116622; ({ const Value t284575[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_116621, NM(103), SITE(191880)), NM(2552), SITE(191881)), Value(false)) ? TX(16800) : TX(16801)), Value(0.0)}; invoke(t284574, NM(61), SITE(191882), t284575, uint32_t(6)); }); });
(void)({ const Value t284576 = p_116622; ({ const Value t284577[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_116621, NM(174), SITE(191883))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_116621, NM(174), SITE(191884))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(4218), Value(0.006)}; invoke(t284576, NM(117), SITE(191885), t284577, uint32_t(3)); }); });
if (!equal(get(get(c2_116621, NM(103), SITE(191886)), NM(2552), SITE(191887)), Value(false))) {
{
double f3_116623 = Jmod((num(get(c2_116621, NM(174), SITE(191888))) * 0.7), 1.0);
(void)({ const Value t284578 = p_116622; ({ const Value t284579[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_116623 * 0.1))), Value(0.5), Value(1.3), glue({TX(16802), Value((0.5 * (1.0 - f3_116623))), TX(22)}), Value(0.008)}; invoke(t284578, NM(275), SITE(191889), t284579, uint32_t(7)); }); });
}
}
return undefined;
}
// fits 178052
Value w21214(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_6093;
}
// function 178339
Value w21256(const Call& c) { Globals& G = *now_; (void)c;   const double R6_116777 = num(c.fn->held_()[0]);  Value p2_116779 = c[0]; 
(void)({ const Value t284943 = p2_116779; ({ const Value t284944[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1840)}; invoke(t284943, NM(61), SITE(192175), t284944, uint32_t(5)); }); });
{ double e_116780 = 0.0;
for (; (e_116780 < 9.0); (e_116780 = (e_116780 + 1.0))) {
(void)({ const Value t284946 = p2_116779; ({ const Value t284947[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_116780 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_116780 * 0.024)))})}), TX(4320), Value(0.009)}; invoke(t284946, NM(117), SITE(192176), t284947, uint32_t(3)); }); });
} }
(void)({ const Value t284948 = p2_116779; ({ const Value t284949[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R6_116777)}), listed({Value((-0.07)), Value(R6_116777)})}), TX(16838)}; invoke(t284948, NM(124), SITE(192177), t284949, uint32_t(2)); }); });
for (Walk t284950(listed({Value((-0.048)), Value(0.048)})); t284950.next();) { Value q2_116781 = t284950.now();
{
(void)({ const Value t284951 = p2_116779; ({ const Value t284952[] = {listed({listed({Value((num(q2_116781) * 0.75)), Value(0.15)}), listed({q2_116781, Value(0.47)})}), TX(1864), Value(0.013)}; invoke(t284951, NM(570), SITE(192178), t284952, uint32_t(3)); }); });
(void)({ const Value t284953 = p2_116779; ({ const Value t284954[] = {Value((num(q2_116781) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1833), Value(1.0), Value(0.012)}; invoke(t284953, NM(61), SITE(192179), t284954, uint32_t(7)); }); });
}
}
(void)({ const Value t284955 = p2_116779; ({ const Value t284956[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_6088, Value(0.0)}; invoke(t284955, NM(61), SITE(192180), t284956, uint32_t(6)); }); });
return undefined;
}
// function 178836
Value w21301(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116912 = c.fn->held_()[0];  Value p_116913 = c[0]; 
if (!truthy(get(get(c2_116912, NM(103), SITE(192403)), NM(4381), SITE(192404)))) {
(void)({ const Value t285315[] = {p_116913, get(c2_116912, NM(174), SITE(192405)), get(get(c2_116912, NM(103), SITE(192406)), NM(4382), SITE(192407))}; call(G.kettle_6098, undefined, t285315, uint32_t(3)); });
}
return undefined;
}
// function 179244
Value w21391(const Call& c) { (void)c;      
return Value(1.0);
}
// OWNED 179264
Value w21405(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_6177;
}
// key 179275
Value w21416(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_6193;
}
// key6 180369
Value w21515(const Call& c) { (void)c;     Value s2_117356 = c[0]; 
return ({ const Value t286532 = listed({get(s2_117356, NM(2411), SITE(193330)), get(s2_117356, NM(2459), SITE(193331)), get(s2_117356, NM(2460), SITE(193332)), get(s2_117356, NM(4394), SITE(193333)), get(s2_117356, NM(4395), SITE(193334)), get(s2_117356, NM(2455), SITE(193335))}); invoke(t286532, NM(17), SITE(193336), nullptr, uint32_t(0)); });
}
// function 180460
Value w21537(const Call& c) { (void)c;     Value c2_117419 = c[0]; 
return ({ const Value t286675 = c2_117419; ({ const Value t286676[] = {TX(4493), Value(function(w21538, "", 1, {c2_117419}, 2))}; invoke(t286675, NM(2444), SITE(193428), t286676, uint32_t(2)); }); });
}
// function 180468
Value w21544(const Call& c) { (void)c;   const double u_117424 = num(c.fn->held_()[0]);  Value p2_117428 = c[0]; 
(void)({ const Value t286696 = p2_117428; ({ const Value t286697[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(4578)}; invoke(t286696, NM(124), SITE(193460), t286697, uint32_t(2)); }); });
(void)({ const Value t286698 = p2_117428; ({ const Value t286699[] = {TX(17070), Value(0.0), Value(0.03), Value(0.03), TX(4377)}; invoke(t286698, NM(174), SITE(193461), t286699, uint32_t(5)); }); });
if ((u_117424 < 0.15)) {
(void)({ const Value t286700 = p2_117428; ({ const Value t286701[] = {Value(0.0), Value(0.1), Value((0.02 + (u_117424 * 0.2))), Value(0.0), Value(M_PI), TX(17071), Value(0.005)}; invoke(t286700, NM(275), SITE(193462), t286701, uint32_t(7)); }); });
}
return undefined;
}
// function 180725
Value w21592(const Call& c) { (void)c;     Value p2_117550 = c[0]; 
(void)({ const Value t287054 = p2_117550; ({ const Value t287055[] = {({ const Value t287056 = global(NM(122), SITE(193741)); ({ const Value t287057[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w21593, "", 2, {}, 2))}; invoke(t287056, NM(123), SITE(193742), t287057, uint32_t(2)); }); }), TX(1864)}; invoke(t287054, NM(124), SITE(193743), t287055, uint32_t(2)); }); });
(void)({ const Value t287058 = p2_117550; ({ const Value t287059[] = {Value(0.0), Value(0.0), Value(0.011), TX(652), Value(0.0)}; invoke(t287058, NM(171), SITE(193744), t287059, uint32_t(5)); }); });
return undefined;
}
// rest 180797
Value w21623(const Call& c) { (void)c;      
return Value(0.0);
}
// function 181011
Value w21640(const Call& c) { (void)c;     Value p4_117660 = c[0]; 
return ({ const Value t287450 = p4_117660; ({ const Value t287451[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(4303)}; invoke(t287450, NM(61), SITE(193963), t287451, uint32_t(5)); }); });
}
// function 181158
Value w21664(const Call& c) { (void)c;     Value c2_117724 = c[0]; 
const Value t287622 = c2_117724; needObject(t287622); Value V5_117725 = get(t287622, NM(789), SITE(194084)); Value P15_117726 = get(t287622, NM(876), SITE(194085));
{ Box* n3_117727 = box(Value(0.0));
for (bool t287623 = false;; t287623 = true) { if (t287623) { n3_117727 = box(n3_117727->v); (n3_117727->v = Value((num(n3_117727->v) + 1.0)));
 } if (!less(n3_117727->v, Value(7.0), 0)) break;
{
Value a2_117728 = ({ Value t287625 = ({ Value t287624 = add(get(P15_117726, NM(12), SITE(194086)), Value(0.5)); add(t287624, Value((num(n3_117727->v) * 1.05))); }); add(t287625, Value((0.2 * std::sin((num(n3_117727->v) * 7.0))))); }); double j_117729 = (truthy(({ const Value t287626 = get(get(c2_117724, NM(103), SITE(194087)), NM(256), SITE(194088)); !truthy(t287626) ? t287626 : Value(Jmod(num(n3_117727->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t287627 = get(c2_117724, NM(124), SITE(194089)); ({ const Value t287628[] = {({ const Value t287629 = c2_117724; ({ const Value t287630[] = {a2_117728}; invoke(t287629, NM(477), SITE(194090), t287630, uint32_t(1)); }); }), Value(({ Value t287633 = get(V5_117725, NM(481), SITE(194091)); (num(t287633) - ({ double t287632 = (0.62 + (0.05 * std::sin(num(({ double t287631 = (num(get(c2_117724, NM(174), SITE(194092))) * 2.0); add(Value(t287631), n3_117727->v); }))))); (t287632 * num(get(V5_117725, NM(152), SITE(194093)))); })); })), Value(function(w21665, "", 1, {Value(reinterpret_cast<uint64_t>(n3_117727), 0)}, 2))}; invoke(t287627, NM(81), SITE(194094), t287628, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 181278
Value w21681(const Call& c) { Globals& G = *now_; (void)c;   const Value what_117794 = c.fn->held_()[0]; const Value t_117791 = c.fn->held_()[1];  Value p2_117799 = c[0]; 
(void)({ const Value t287822[] = {p2_117799, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain2_2444, undefined, t287822, uint32_t(3)); });
(void)({ const Value t287823[] = {p2_117799, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain2_2444, undefined, t287823, uint32_t(3)); });
(void)({ const Value t287824 = p2_117799; ({ const Value t287825[] = {Value(0.0), Value((-1.38)), Value(function(w21682, "", 1, {what_117794}, 2)), Value((0.04 * std::sin((num(t_117791) * 2.2))))}; invoke(t287824, NM(664), SITE(194196), t287825, uint32_t(4)); }); });
return undefined;
}
// at 181328
Value w21701(const Call& c) { (void)c;   const Value out10_117850 = c.fn->held_()[0]; const Value z_117848 = c.fn->held_()[1];  Value t_117855 = c[0]; 
return made(SHAPE(1186), {listed({({ const Value t287932 = out10_117850; ({ const Value t287933[] = {t_117855}; invoke(t287932, NM(81), SITE(194250), t287933, uint32_t(1)); }); }), ({ const Value t287934 = z_117848; ({ const Value t287935[] = {t_117855}; invoke(t287934, NM(81), SITE(194251), t287935, uint32_t(1)); }); })})});
}
// function 182789
Value w21781(const Call& c) { (void)c;     Value l_118058 = c[0]; 
return listed({element(l_118058, 0.0), l_118058});
}
// function 183056
Value w21862(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118274 = c[0]; 
return ({ const Value t288754[] = {p3_118274, Value(0.17), TX(4068)}; call(G.spanner_2451, undefined, t288754, uint32_t(3)); });
}
// choose 183363
Value w21933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118426 = c[0]; Value as_118427 = c[1]; 
if (truthy(({ const Value t289144 = ({ const Value t289141 = ({ const Value t289138 = as_118427; !truthy(t289138) ? t289138 : element(G.AS_6315, as_118427); }); !truthy(t289141) ? t289141 : ({ const Value t289139 = regex(TX(17273), ""); ({ const Value t289140[] = {id_118426}; invoke(t289139, NM(72), SITE(195191), t289140, uint32_t(1)); }); }); }); !truthy(t289144) ? t289144 : ({ const Value t289142 = self; ({ const Value t289143[] = {add(id_118426, element(G.AS_6315, as_118427))}; invoke(t289142, NM(84), SITE(195192), t289143, uint32_t(1)); }); }); }))) {
return add(id_118426, element(G.AS_6315, as_118427));
}
if (truthy(({ const Value t289149 = ({ const Value t289145 = regex(TX(17273), ""); ({ const Value t289146[] = {id_118426}; invoke(t289145, NM(72), SITE(195193), t289146, uint32_t(1)); }); }); truthy(t289149) ? t289149 : Value(!truthy(({ const Value t289147 = self; ({ const Value t289148[] = {add(id_118426, TX(17274))}; invoke(t289147, NM(84), SITE(195194), t289148, uint32_t(1)); }); }))); }))) {
return id_118426;
}
Value l_118428 = ({ const Value t289150 = listed({id_118426, add(id_118426, TX(17274))}); ({ const Value t289151[] = {Value(function(w21934, "", 1, {id_118426, self}, 2))}; invoke(t289150, NM(70), SITE(195195), t289151, uint32_t(1)); }); });
return ({ Value t289155 = get(self, NM(1290), SITE(195198)); ({ const Value t289154 = element(l_118428, double(i32(({ Value t289153 = ({ const Value t289152 = self; invoke(t289152, NM(1387), SITE(195196), nullptr, uint32_t(0)); }); (num(t289153) * num(lengthOf(l_118428, SITE(195197)))); })) | i32(0.0))); put(t289155, id_118426, t289154); t289154; }); });
}
// view 184152
Value w22024(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_118694 = get(self, NM(617), SITE(196222));
return (equal(Value(kindOf(get(r4_118694, NM(603), SITE(196226)))), TX(543)) ? ({ const Value t290207 = r4_118694; ({ const Value t290208[] = {get(r4_118694, NM(125), SITE(196223))}; invoke(t290207, NM(603), SITE(196224), t290208, uint32_t(1)); }); }) : get(r4_118694, NM(603), SITE(196225)));
}
// function 184534
Value w22092(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118924 = c.fn->held_()[0];  Value p2_118941 = c[0]; 
(void)({ const Value t291022[] = {p2_118941}; call(G.creeper_2432, undefined, t291022, uint32_t(1)); });
(void)({ const Value t291023 = p2_118941; ({ const Value t291024[] = {Value(0.12), Value(0.125), Value(function(w22093, "", 1, {t_118924}, 2))}; invoke(t291023, NM(664), SITE(197045), t291024, uint32_t(3)); }); });
return undefined;
}
// function 184540
Value w22095(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118945 = c[0]; 
return ({ const Value t291027[] = {p2_118945, made(SHAPE(3035), {Value(1.0)})}; call(G.mug_2453, undefined, t291027, uint32_t(2)); });
}
// function 184965
Value w22188(const Call& c) { Globals& G = *now_; (void)c;     Value p3_119165 = c[0]; 
return ({ const Value t291572 = p3_119165; ({ const Value t291573[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_6370, G.INK15_6357, Value(0.005)}; invoke(t291572, NM(61), SITE(197548), t291573, uint32_t(7)); }); });
}
// function 188472
Value w22657(const Call& c) { (void)c;   const Value q2_121011 = c.fn->held_()[0];  Value p3_121022 = c[0]; 
return ({ Value t296319 = get(get(q2_121011, NM(1062), SITE(200803)), NM(495), SITE(200804)); f2051(p3_121022, t296319, made(SHAPE(1008), {Value(1.0)})); });
}
// function 188494
Value w22662(const Call& c) { Globals& G = *now_; (void)c;   const double a2_121036 = num(c.fn->held_()[0]); const Value how_121030 = c.fn->held_()[1]; const Value t_121029 = c.fn->held_()[2];  Value p2_121037 = c[0]; 
return ({ const Value t296355[] = {p2_121037, Value(a2_121036), element(how_121030, 2.0), made(SHAPE(3097), {t_121029, element(how_121030, 3.0), (less(t_121029, Value(3.0), 0) ? TX(500) : ({ const Value t296356 = element(how_121030, 4.0); truthy(t296356) ? t296356 : TX(497); }))})}; call(G.man2_6549, undefined, t296355, uint32_t(4)); });
}
// function 188606
Value w22683(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121083 = c.fn->held_()[0];  Value p2_121092 = c[0]; 
(void)({ const Value t296441 = p2_121092; ({ const Value t296442[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(17931), Value(0.0)}; invoke(t296441, NM(61), SITE(200852), t296442, uint32_t(6)); }); });
(void)({ const Value t296443 = p2_121092; ({ const Value t296444[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(17932), G.INK21_6539, Value(0.002), Value(0.003)}; invoke(t296443, NM(61), SITE(200853), t296444, uint32_t(8)); }); });
{ double i_121093 = 1.0;
for (; (i_121093 < 6.0); (i_121093 = (i_121093 + 1.0))) {
(void)({ const Value t296446 = p2_121092; ({ const Value t296447[] = {Value(0.0), Value((0.045 * i_121093)), Value(0.36), Value(0.0012), TX(17933), Value(0.0)}; invoke(t296446, NM(61), SITE(200854), t296447, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t296449; t296449 = ({ const Value t296450 = get(q2_121083, NM(1612), SITE(200855)); if (t296450.none()) goto L296448; get(t296450, NM(495), SITE(200856)); }); L296448: t296449; }), null)) {
{
Value L5_121094 = ({ const Value t296451[] = {get(q2_121083, NM(1612), SITE(200857))}; call(G.long3_6551, undefined, t296451, uint32_t(1)); });
(void)({ const Value t296452 = p2_121092; ({ const Value t296453[] = {get(get(q2_121083, NM(1612), SITE(200858)), NM(495), SITE(200859)), Value((0.18 - ((num(({ const Value t296454[] = {get(q2_121083, NM(1612), SITE(200860))}; call(G.mid5_6552, undefined, t296454, uint32_t(1)); })) * 0.27) / num(L5_121094)))), Value(0.1), Value((0.27 / num(L5_121094))), made(SHAPE(3107), {TX(308), TX(4701), Value(1.0), Value(0.0)})}; invoke(t296452, NM(1141), SITE(200861), t296453, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t296455 = p2_121092; ({ const Value t296456[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4701), Value(0.004)}; invoke(t296455, NM(124), SITE(200862), t296456, uint32_t(4)); }); });
(void)({ const Value t296457 = p2_121092; ({ const Value t296458[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4701), Value(0.004)}; invoke(t296457, NM(124), SITE(200863), t296458, uint32_t(4)); }); });
(void)({ const Value t296459 = p2_121092; ({ const Value t296460[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4701), Value(0.004)}; invoke(t296459, NM(117), SITE(200864), t296460, uint32_t(3)); }); });
(void)({ const Value t296461 = p2_121092; ({ const Value t296462[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4701), Value(0.003)}; invoke(t296461, NM(117), SITE(200865), t296462, uint32_t(3)); }); });
}
}
(void)({ const Value t296463 = p2_121092; ({ const Value t296464[] = {({ const Value t296468 = ({ Value t296466; t296466 = ({ const Value t296467 = get(q2_121083, NM(1612), SITE(200866)); if (t296467.none()) goto L296465; get(t296467, NM(1080), SITE(200867)); }); L296465: t296466; }); truthy(t296468) ? t296468 : TX(2); }), Value(0.18), Value(0.036), Value(0.05), TX(17414), TX(11), Value(600.0)}; invoke(t296463, NM(174), SITE(200868), t296464, uint32_t(7)); }); });
(void)({ const Value t296469 = p2_121092; ({ const Value t296470[] = {({ const Value t296474 = ({ Value t296472; t296472 = ({ const Value t296473 = get(q2_121083, NM(1612), SITE(200869)); if (t296473.none()) goto L296471; get(t296473, NM(255), SITE(200870)); }); L296471: t296472; }); truthy(t296474) ? t296474 : TX(2); }), Value(0.18), Value(0.272), Value(0.032), TX(4701), TX(11), Value(600.0)}; invoke(t296469, NM(174), SITE(200871), t296470, uint32_t(7)); }); });
return undefined;
}
// live 188680
Value w22690(const Call& c) { Globals& G = *now_; (void)c;     Value p_121117 = c[0]; Value t_121118 = c[1]; 
Value c2_121119 = made(SHAPE(1201), {Value(19.0), Value(1.0)}); double a2_121120 = 5.4; double n3_121121 = (a2_121120 + (num(({ const Value t296542[] = {c2_121119}; call(G.long3_6551, undefined, t296542, uint32_t(1)); })) / 2.0));
Value b_121122 = listed({Value((n3_121121 - 1.02)), Value(0.98)}); double u_121123 = 1.02;
(void)({ const Value t296543[] = {p_121117, c2_121119, Value(a2_121120)}; call(G.auto_6553, undefined, t296543, uint32_t(3)); });
(void)({ const Value t296544 = p_121117; ({ const Value t296545[] = {listed({listed({element(b_121122, 0.0), Value((num(element(b_121122, 1.0)) - 0.04))}), listed({Value((n3_121121 - 0.12)), Value(0.72)}), listed({Value((n3_121121 - 0.16)), Value(0.62)}), listed({add(element(b_121122, 0.0), Value(0.04)), Value(0.86)})}), TX(5798), Value(0.0)}; invoke(t296544, NM(124), SITE(200917), t296545, uint32_t(3)); }); });
(void)({ const Value t296546 = p_121117; ({ const Value t296547[] = {listed({listed({element(b_121122, 0.0), element(b_121122, 1.0)}), listed({add(element(b_121122, 0.0), Value((std::cos(u_121123) * 0.95))), add(element(b_121122, 1.0), Value((std::sin(u_121123) * 0.95)))}), listed({add(add(element(b_121122, 0.0), Value((std::cos(u_121123) * 0.95))), Value(0.05)), Value((num(add(element(b_121122, 1.0), Value((std::sin(u_121123) * 0.95)))) - 0.03))}), listed({add(element(b_121122, 0.0), Value(0.06)), Value((num(element(b_121122, 1.0)) - 0.02))})}), TX(1837)}; invoke(t296546, NM(124), SITE(200918), t296547, uint32_t(2)); }); });
(void)({ const Value t296548 = p_121117; ({ const Value t296549[] = {listed({listed({Value((n3_121121 - 0.3)), Value(0.74)}), listed({add(element(b_121122, 0.0), Value((std::cos(u_121123) * 0.8))), add(element(b_121122, 1.0), Value((std::sin(u_121123) * 0.8)))})}), TX(1840), Value(0.02)}; invoke(t296548, NM(117), SITE(200919), t296549, uint32_t(3)); }); });
(void)({ const Value t296550[] = {p_121117, t_121118, Value((n3_121121 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_6556, undefined, t296550, uint32_t(11)); });
(void)({ const Value t296551[] = {p_121117, Value((n3_121121 + 0.52)), TX(4729), made(SHAPE(3097), {t_121118, Value((-1.0)), (less(t_121118, Value(2.4), 0) ? TX(1563) : (less(t_121118, Value(5.0), 0) ? TX(1442) : TX(1237)))})}; call(G.man2_6549, undefined, t296551, uint32_t(4)); });
(void)({ const Value t296552[] = {p_121117, Value(0.95), TX(3154), made(SHAPE(3102), {t_121118, (less(t_121118, Value(4.0), 0) ? TX(500) : TX(4669)), (less(t_121118, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1696), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_6549, undefined, t296552, uint32_t(4)); });
return undefined;
}
// function 188917
Value w22733(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121221 = c[0]; 
return ({ const Value t296842[] = {p2_121221, made(SHAPE(1201), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_6553, undefined, t296842, uint32_t(6)); });
}
// function 188928
Value w22735(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121223 = c[0]; 
(void)({ const Value t296857 = p2_121223; ({ const Value t296858[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t296857, NM(239), SITE(201020), t296858, uint32_t(3)); }); });
(void)({ const Value t296859 = p2_121223; ({ const Value t296860[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(1882), Value(0.035)}; invoke(t296859, NM(117), SITE(201021), t296860, uint32_t(3)); }); });
(void)({ const Value t296861 = p2_121223; ({ const Value t296862[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(1882)}; invoke(t296861, NM(61), SITE(201022), t296862, uint32_t(5)); }); });
(void)({ const Value t296863 = p2_121223; ({ const Value t296864[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(17102), G.INK21_6539, Value(0.02)}; invoke(t296863, NM(61), SITE(201023), t296864, uint32_t(7)); }); });
return undefined;
}
// HALL4 189957
Value w22875(const Call& c) { (void)c;     Value kind3_121698 = c[0]; 
return made(SHAPE(1194), {Value(7.4), Value(0.5), listed({Value(158.0), Value(154.0), Value(148.0)}), listed({listed({Value(3.7), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(240.0), Value(212.0)}), Value(0.5)})}), listed({listed({Value(1.0), TX(4709), Value((-16.0)), Value(0.8), Value(0.4)})}), Value(function(w22876, "back", 4, {}, 2)), Value(function(w22879, "live", 3, {kind3_121698}, 2)), Value(function(w22880, "over", 1, {}, 2))});
}
// live 190837
Value w23025(const Call& c) { Globals& G = *now_; (void)c;     Value p_122056 = c[0]; Value t_122057 = c[1]; Value q2_122058 = c[2]; 
if (truthy(get(q2_122058, NM(1062), SITE(202112)))) {
(void)({ const Value t299213[] = {p_122056, get(q2_122058, NM(1062), SITE(202113)), Value(5.2), Value(1.0), made(SHAPE(988), {Value(1.0)})}; call(G.auto_6553, undefined, t299213, uint32_t(5)); });
}
(void)({ const Value t299214 = q2_122058; ({ const Value t299215[] = {p_122056, t_122057, TX(3881), Value(2.4), made(SHAPE(636), {TX(1396)})}; invoke(t299214, NM(2204), SITE(202114), t299215, uint32_t(5)); }); });
double y_122059 = (2.1 + (0.1 * num(({ const Value t299216[] = {Value((num(t_122057) * 0.5))}; call(G.sin12_6597, undefined, t299216, uint32_t(1)); }))));
(void)({ const Value t299217 = p_122056; ({ const Value t299218[] = {listed({listed({Value(4.9), Value(3.4)}), listed({Value(4.9), Value((y_122059 + 0.2))})}), TX(4785), Value(0.015)}; invoke(t299217, NM(117), SITE(202115), t299218, uint32_t(3)); }); });
(void)({ const Value t299219 = p_122056; ({ const Value t299220[] = {Value(4.78), Value(y_122059), Value(0.24), Value(0.2), TX(4381)}; invoke(t299219, NM(61), SITE(202116), t299220, uint32_t(5)); }); });
return undefined;
}
// at19 190863
Value f23031(Value i_122073, Value back6_122069) { Globals& G = *now_; 
return ({ const Value t299279[] = {Value(1.6), Value(5.7), Value((less(lengthOf(back6_122069, SITE(202142)), Value(1.0), 1) ? (num(i_122073) / (num(lengthOf(back6_122069, SITE(202141))) - 1.0)) : 0.5))}; call(G.mix38_6596, undefined, t299279, uint32_t(3)); });
}
// function 191391
Value w23135(const Call& c) { Globals& G = *now_; (void)c;     Value p_122410 = c[0]; Value w_122411 = c[1]; Value h4_122412 = c[2]; 
(void)({ const Value t300038[] = {p_122410, w_122411, h4_122412, TX(5594)}; call(G.speck2_6649, undefined, t300038, uint32_t(4)); });
(void)({ const Value t300039 = p_122410; ({ const Value t300040[] = {Value((-0.1)), Value((num(h4_122412) * 0.7)), add(w_122411, Value(0.2)), Value((num(h4_122412) * 0.1)), TX(18519), Value(0.0)}; invoke(t300039, NM(61), SITE(202500), t300040, uint32_t(6)); }); });
return undefined;
}
// function 191439
Value w23147(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122445 = c[0]; 
(void)({ const Value t300126 = p3_122445; ({ const Value t300127[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.035), Value(0.11)}), listed({Value((-0.035)), Value(0.11)})}), TX(17414), G.INK22_6594, Value(0.003)}; invoke(t300126, NM(124), SITE(202547), t300127, uint32_t(4)); }); });
(void)({ const Value t300128 = p3_122445; ({ const Value t300129[] = {listed({listed({Value(0.0), Value(0.11)}), listed({Value(0.12), Value(0.2)})}), TX(1864), Value(0.012)}; invoke(t300128, NM(570), SITE(202548), t300129, uint32_t(3)); }); });
return undefined;
}
// live 191494
Value w23159(const Call& c) { Globals& G = *now_; (void)c;     Value p_122482 = c[0]; Value t_122483 = c[1]; Value q3_122484 = c[2]; 
double y_122485 = (num(get(q3_122484, NM(542), SITE(202586))) / 2.0); double d_122486 = (0.003 * num(({ const Value t300209[] = {Value((num(t_122483) * 1.4))}; call(G.sin12_6597, undefined, t300209, uint32_t(1)); })));
(void)f6784(p_122482, TX(4984), Value(0.16), Value((y_122485 - 0.1)), Value(0.25), 1.05, get(G.CUFF_6647, NM(2233), SITE(202587)));
{ Box* i_122487 = box(Value(3.0));
for (bool t300210 = false;; t300210 = true) { if (t300210) { i_122487 = box(i_122487->v); (i_122487->v = Value((num(i_122487->v) - 1.0)));
 } if (!less(i_122487->v, Value(0.0), 3)) break;
(void)({ const Value t300211 = p_122482; ({ const Value t300212[] = {Value((0.4 - (num(i_122487->v) * 0.008))), Value((((y_122485 + 0.01) + (num(i_122487->v) * 0.02)) + d_122486)), Value(function(w23160, "", 1, {Value(reinterpret_cast<uint64_t>(i_122487), 0)}, 2)), Value((0.05 - (num(i_122487->v) * 0.035)))}; invoke(t300211, NM(664), SITE(202588), t300212, uint32_t(4)); }); });
} }
(void)f6784(p_122482, TX(5016), Value(0.66), Value(((y_122485 - 0.06) + d_122486)), Value(0.1), 1.0, ({ Obj* t300213 = object(2); copyInto(t300213, get(G.CUFF_6647, NM(2233), SITE(202589))); t300213->put(NM(370), Value((-1.0))); Value{t300213}; }));
return undefined;
}
// over 191518
Value w23165(const Call& c) { (void)c;     Value p_122498 = c[0]; Value t_122499 = c[1]; Value q3_122500 = c[2]; 
(void)({ const Value t300243 = p_122498; ({ const Value t300244[] = {Value(0.96), Value((num(get(q3_122500, NM(542), SITE(202603))) - 0.02)), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t300243, NM(524), SITE(202604), t300244, uint32_t(5)); }); });
return undefined;
}
// card 192071
Value w23259(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_122795 = c[0]; 
Value h4_122796 = get(self, NM(140), SITE(203158));
if (truthy(get(t_122795, NM(2176), SITE(203159)))) {
return glue({TX(18623), get(t_122795, NM(80), SITE(203160)), TX(18624), ({ const Value t301048[] = {get(t_122795, NM(107), SITE(203161))}; call(h4_122796, undefined, t301048, uint32_t(1)); }), TX(18625)});
}
return glue({TX(18626), get(t_122795, NM(80), SITE(203162)), TX(18624), ({ const Value t301049[] = {get(t_122795, NM(107), SITE(203163))}; call(h4_122796, undefined, t301049, uint32_t(1)); }), TX(14814), ({ const Value t301050[] = {get(t_122795, NM(2235), SITE(203164))}; call(h4_122796, undefined, t301050, uint32_t(1)); }), TX(18627), get(t_122795, NM(80), SITE(203165)), TX(18628)});
}
// africa 192581
Value w23350(const Call& c) { Globals& G = *now_; (void)c;     Value p_123111 = c[0]; 
for (Walk t301924(listed({listed({Value((-0.16)), Value(0.0)}), listed({Value(0.1), Value(0.0)}), listed({Value((-0.03)), Value(0.13)})})); t301924.next();) { const Value t301925 = listOf(t301924.now()); Value a2_123112 = element(t301925, 0.0); Value b_123113 = element(t301925, 1.0);
{
(void)({ const Value t301926 = p_123111; ({ const Value t301927[] = {a2_123112, add(b_123113, Value(0.08)), Value(0.15), Value(0.08), TX(18813), G.INK23_6677, Value(0.007)}; invoke(t301926, NM(549), SITE(203904), t301927, uint32_t(7)); }); });
for (Walk t301928(listed({Value((-0.06)), Value(0.0), Value(0.06)})); t301928.next();) { Value q2_123114 = t301928.now();
(void)({ const Value t301929 = p_123111; ({ const Value t301930[] = {listed({listed({Value((num(add(a2_123112, q2_123114)) - 0.02)), add(b_123113, Value(0.11))}), listed({add(add(a2_123112, q2_123114), Value(0.02)), add(b_123113, Value(0.14))})}), TX(18814), Value(0.012)}; invoke(t301929, NM(117), SITE(203905), t301930, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 193769
Value w23628(const Call& c) { Globals& G = *now_; (void)c;     const Value t303982 = listOf(c[0]); Value n3_123757 = element(t303982, 0.0); Value y_123758 = element(t303982, 1.0); 
return glue({TX(19088), (truthy(y_123758) ? TX(2612) : TX(2)), TX(5097), ({ const Value t303983[] = {n3_123757}; call(G.h3_6741, undefined, t303983, uint32_t(1)); }), TX(66)});
}
// table 193791
Value w23648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123791 = c[0]; 
return made(SHAPE(3273), {TX(3962), listed({TX(3166)}), glue({TX(18672), ({ const Value t304075[] = {get(v_123791, NM(39), SITE(205842))}; call(G.h3_6741, undefined, t304075, uint32_t(1)); }), TX(2803), ({ const Value t304078 = ({ const Value t304076 = get(v_123791, NM(1668), SITE(205843)); ({ const Value t304077[] = {Value(function(w23649, "", 1, {}, 2))}; invoke(t304076, NM(16), SITE(205844), t304077, uint32_t(1)); }); }); ({ const Value t304079[] = {TX(2)}; invoke(t304078, NM(17), SITE(205845), t304079, uint32_t(1)); }); }), ({ const Value t304082 = ({ const Value t304080 = get(v_123791, NM(2185), SITE(205846)); ({ const Value t304081[] = {Value(function(w23651, "", 1, {self}, 2))}; invoke(t304080, NM(16), SITE(205847), t304081, uint32_t(1)); }); }); ({ const Value t304083[] = {TX(2)}; invoke(t304082, NM(17), SITE(205848), t304083, uint32_t(1)); }); })})});
}
// function 195473
Value w23864(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124080 = c.fn->held_()[0];   
return ({ const Value t305528 = ({ const Value t305524 = G.tour_7099; ({ const Value t305525[] = {(truthy(i_124080) ? TX(9) : TX(13)), Value((truthy(i_124080) ? 1.0 : (-1.0)))}; invoke(t305524, NM(761), SITE(207217), t305525, uint32_t(2)); }); }); truthy(t305528) ? t305528 : ({ const Value t305526 = G.tour_7099; ({ const Value t305527[] = {Value((truthy(i_124080) ? 1.0 : (-1.0)))}; invoke(t305526, NM(2623), SITE(207218), t305527, uint32_t(1)); }); }); });
}
// tiltNow 195871
static Sleeper g23911(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
(void)({ Value t305771 = G.tilt_7004; ({ const Value t305770 = ({ const Value t305769 = get(get(G.S43_6782, NM(2576), SITE(207468)), NM(2200), SITE(207469)); truthy(t305769) ? t305769 : Value(0.0); }); set(t305771, NM(2200), t305770, SITE(207470)); t305770; }); });
Value was_124128 = get(G.tilt_7004, NM(777), SITE(207471)); Value now4_124129 = (co_await Wait{({ const Value t305772 = G.tilt_7004; ({ const Value t305773[] = {Value(!!truthy(get(get(G.S43_6782, NM(2576), SITE(207472)), NM(1232), SITE(207473))))}; invoke(t305772, NM(76), SITE(207474), t305773, uint32_t(1)); }); })});
if (truthy(({ const Value t305775 = ({ const bool t305774 = !equal(now4_124129, was_124128); !t305774 ? Value(t305774) : element(G.TILTED_7002, now4_124129); }); !truthy(t305775) ? t305775 : G.sheet9_7007; }))) {
{
(void)({ const Value t305776 = G.shown2_7011; ({ const Value t305777[] = {TX(19286)}; invoke(t305776, NM(307), SITE(207475), t305777, uint32_t(1)); }); });
(void)({ const Value t305778[] = {(equal(now4_124129, TX(3058)) ? TX(19287) : TX(19288)), TX(5298), Value(4000.0)}; call(G.say4_8482, undefined, t305778, uint32_t(3)); });
}
}
if (truthy(G.sheet9_7007)) {
(void)f6867(G.sheet9_7007, Value(true));
}
co_return undefined;
}
Value w23911(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g23911(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fixed2 195895
Value w23913(const Call& c) { Globals& G = *now_; (void)c;     Value k_124130 = c[0]; 
return ({ const Value t305798 = ({ Value t305784; t305784 = ({ const Value t305785 = G.evening2_7018; if (t305785.none()) goto L305783; ({ const Value t305786[] = {k_124130}; invoke(t305785, NM(985), SITE(207481), t305786, uint32_t(1)); }); }); L305783: t305784; }); truthy(t305798) ? t305798 : ({ const bool t305797 = !!truthy(get(G.S43_6782, NM(680), SITE(207482))); !t305797 ? Value(t305797) : ({ const Value t305796 = ({ const Value t305787 = listed({TX(3248), TX(2638), TX(3076), TX(19289), TX(3654)}); ({ const Value t305788[] = {k_124130}; invoke(t305787, NM(443), SITE(207483), t305788, uint32_t(1)); }); }); truthy(t305796) ? t305796 : ({ const Value t305795 = ({ const Value t305789 = k_124130; ({ const Value t305790[] = {TX(19290)}; invoke(t305789, NM(201), SITE(207484), t305790, uint32_t(1)); }); }); !truthy(t305795) ? t305795 : Value(!truthy(({ const Value t305791 = G.OURS3_6995; ({ const Value t305792[] = {({ const Value t305793 = k_124130; ({ const Value t305794[] = {Value(5.0)}; invoke(t305793, NM(74), SITE(207485), t305794, uint32_t(1)); }); })}; invoke(t305791, NM(443), SITE(207486), t305792, uint32_t(1)); }); }))); }); }); }); });
}
// item 195930
Value f23940(Value e_124189, Value k_124178, bool many4_124180, Value q2_124179) { Globals& G = *now_; 
Value h4_124190 = ({ Value t305885; t305885 = ({ const Value t305886 = element(G.HINT2_7035, k_124178); if (t305886.none()) goto L305884; element(t305886, element(e_124189, 0.0)); }); L305884: t305885; });
return glue({TX(19309), k_124178, TX(19301), element(e_124189, 0.0), TX(5154), (truthy(f23939(element(e_124189, 0.0), many4_124180, q2_124179)) ? TX(2612) : TX(2)), TX(2980), f23939(element(e_124189, 0.0), many4_124180, q2_124179), TX(14228), (((many4_124180 && less(lengthOf(get(q2_124179, NM(220), SITE(207529)), SITE(207530)), Value(7.0), 1)) && !truthy(f23939(element(e_124189, 0.0), many4_124180, q2_124179))) ? TX(2957) : TX(2)), TX(19324), element(e_124189, 1.0), (truthy(({ const Value t305887 = h4_124190; !truthy(t305887) ? t305887 : Value(equal(k_124178, TX(3248))); })) ? glue({TX(2963), h4_124190, TX(2964)}) : TX(2)), TX(66), (truthy(({ const Value t305888 = h4_124190; !truthy(t305888) ? t305888 : Value(!equal(k_124178, TX(3248))); })) ? glue({TX(2963), h4_124190, TX(2964)}) : TX(2)), (truthy(f23939(element(e_124189, 0.0), many4_124180, q2_124179)) ? G.TICKED_7017 : TX(2)), TX(5148)});
}
Value w23940(const Call& c) { (void)c; const Value k_124178 = c.fn->held_()[0]; const bool many4_124180 = truthy(c.fn->held_()[1]); const Value q2_124179 = c.fn->held_()[2]; return Value(f23940(c[0], k_124178, many4_124180, q2_124179)); }
// function 196023
Value w23987(const Call& c) { (void)c;     Value a2_124261 = c[0]; 
return element(a2_124261, 1.0);
}
// function 196046
Value w24002(const Call& c) { Globals& G = *now_; (void)c;     Value p_124286 = c[0]; Value i_124287 = c[1]; 
return ({ const Value t306346[] = {p_124286, i_124287, TX(9)}; call(G.padPart_7049, undefined, t306346, uint32_t(3)); });
}
// spec 196709
Value w24093(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6782, NM(1141), SITE(208494));
}
// point 197178
Value w24188(const Call& c) { Globals& G = *now_; (void)c;     Value e_124485 = c[0]; 
(void)({ Value t307365; t307365 = ({ const Value t307367 = ({ const Value t307366 = G.focusOn_7142; if (t307366.none()) goto L307364; get(t307366, NM(18), SITE(208823)); }); ({ const Value t307368[] = {TX(31)}; invoke(t307367, NM(2592), SITE(208824), t307368, uint32_t(1)); }); }); L307364: t307365; });
if ((G.grip_7143 && !equal(e_124485, G.focusOn_7142))) {
(void)f6898();
}
(void)(G.focusOn_7142 = e_124485);
if (truthy(e_124485)) {
{
(void)({ const Value t307369 = get(e_124485, NM(18), SITE(208825)); ({ const Value t307370[] = {TX(31)}; invoke(t307369, NM(307), SITE(208826), t307370, uint32_t(1)); }); });
if (!truthy(({ const Value t307371[] = {e_124485}; call(G.typing_7145, undefined, t307371, uint32_t(1)); }))) {
(void)({ const Value t307372 = e_124485; ({ const Value t307373[] = {made(SHAPE(3055), {Value(true)})}; invoke(t307372, NM(3750), SITE(208827), t307373, uint32_t(1)); }); });
}
(void)({ const Value t307374 = e_124485; ({ const Value t307375[] = {made(SHAPE(2528), {TX(14154), TX(14154)})}; invoke(t307374, NM(3892), SITE(208828), t307375, uint32_t(1)); }); });
Value p_124486 = ({ const Value t307376[] = {e_124485}; call(G.rollOf_7146, undefined, t307376, uint32_t(1)); });
if (truthy(p_124486)) {
{
Value r4_124487 = ({ const Value t307377 = e_124485; invoke(t307377, NM(11), SITE(208829), nullptr, uint32_t(0)); }); Value q2_124488 = ({ const Value t307378 = p_124486; invoke(t307378, NM(11), SITE(208830), nullptr, uint32_t(0)); });
if (({ Value t307379 = get(r4_124487, NM(13), SITE(208831)); less(t307379, add(get(q2_124488, NM(13), SITE(208832)), Value(8.0)), 0); })) {
(void)({ const Value t307380 = p_124486; ({ const Value t307381[] = {Value(0.0), Value((({ Value t307382 = get(r4_124487, NM(13), SITE(208833)); (num(t307382) - num(get(q2_124488, NM(13), SITE(208834)))); }) - 8.0))}; invoke(t307380, NM(4491), SITE(208835), t307381, uint32_t(2)); }); });
} else {
if (({ Value t307383 = get(r4_124487, NM(2095), SITE(208836)); less(t307383, Value((num(get(q2_124488, NM(2095), SITE(208837))) - 8.0)), 1); })) {
(void)({ const Value t307384 = p_124486; ({ const Value t307385[] = {Value(0.0), Value(({ double t307388 = (({ Value t307386 = get(r4_124487, NM(2095), SITE(208838)); (num(t307386) - num(get(q2_124488, NM(2095), SITE(208839)))); }) + 8.0); Jmin(t307388, (({ Value t307387 = get(r4_124487, NM(13), SITE(208840)); (num(t307387) - num(get(q2_124488, NM(13), SITE(208841)))); }) - 8.0)); }))}; invoke(t307384, NM(4491), SITE(208842), t307385, uint32_t(2)); }); });
}
}
if ((less(get(p_124486, NM(2586), SITE(208843)), Value(0.0), 1) && ({ Value t307392 = ({ double t307391 = ({ Value t307390 = get(({ const Value t307389 = e_124485; invoke(t307389, NM(11), SITE(208844), nullptr, uint32_t(0)); }), NM(2095), SITE(208845)); (num(t307390) - num(get(q2_124488, NM(13), SITE(208846)))); }); add(Value(t307391), get(p_124486, NM(2586), SITE(208847))); }); less(t307392, Value((num(get(p_124486, NM(3897), SITE(208848))) * 0.6)), 0); }))) {
(void)({ const double t307393 = 0.0; set(p_124486, NM(2586), Value(t307393), SITE(208849)); t307393; });
}
}
}
}
}
return undefined;
}
// function 197355
Value w24255(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t307601 = !equal(get(G.S43_6782, NM(1225), SITE(208968)), TX(52)); !t307601 ? Value(t307601) : call(G.togDemo_6991, undefined, nullptr, uint32_t(0)); });
}
// coat 198461
Value w24304(const Call& c) { Globals& G = *now_; (void)c;     Value i_124630 = c[0]; 
return ({ const Value t307981 = element(({ const Value t307978 = G.store4_5148; ({ const Value t307979[] = {TX(557), Value(object())}; invoke(t307978, NM(75), SITE(209344), t307979, uint32_t(2)); }); }), i_124630); !t307981.none() ? t307981 : ({ const Value t307980[] = {i_124630}; call(G.first_380, undefined, t307980, uint32_t(1)); }); });
}
// function 198598
Value w24333(const Call& c) { (void)c;     Value r4_124653 = c[0]; 
return ({ const Value t308075[] = {r4_124653, Value(0.0)}; call(global(NM(223), SITE(209456)), undefined, t308075, uint32_t(2)); });
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)f1, "tune.js:8 shiftPoints"},
{(const void*)f12, "leafwork.js:19 fan2"},
{(const void*)w31, "leafwork.js:53 function"},
{(const void*)w65, "loads.js:37 paintLoad"},
{(const void*)f71, "loads.js:42 n3"},
{(const void*)f237, "carart.js:1320 spline"}, {(const void*)w237, "carart.js:1320 spline"},
{(const void*)w248, "carart.js:1364 function"},
{(const void*)w287, "carart.js:1458 function"},
{(const void*)w310, "carart.js:1520 function"},
{(const void*)f412, "form.js:23 paint2"},
{(const void*)w550, "germanyview.js:113 function"},
{(const void*)w664, "bends.js:20 pair"},
{(const void*)f757, "road.js:36 even"},
{(const void*)f882, "roaddrivers.js:72 driver"},
{(const void*)w1011, "figure.js:211 bigball"},
{(const void*)w1035, "figure.js:213 flute"},
{(const void*)w1040, "figure.js:214 bar"},
{(const void*)w1051, "figure.js:215 baby"},
{(const void*)w1098, "fauna.js:222 eyeAt"},
{(const void*)w1200, "stationroom.js:79 function"},
{(const void*)w1203, "stationroom.js:81 function"},
{(const void*)f1247, "roadstop.js:29 at19"},
{(const void*)w1273, "roadstop.js:57 function"},
{(const void*)w1453, "stationlocal.js:123 function"},
{(const void*)g1597, "stationwild.js:36 function"}, {(const void*)w1597, "stationwild.js:36 function"},
{(const void*)w1598, "stationwild.js:39 function"},
{(const void*)g1698, "stationrest.js:48 function"}, {(const void*)w1698, "stationrest.js:48 function"},
{(const void*)w1706, "stationrest.js:51 function"},
{(const void*)w1710, "stationrest.js:54 function"},
{(const void*)g1812, "stationmoonrest.js:42 function"}, {(const void*)w1812, "stationmoonrest.js:42 function"},
{(const void*)w1844, "stationmoon.js:16 function"},
{(const void*)w2054, "shopwrecks.js:16 function"},
{(const void*)w2063, "shopwrecks.js:36 function"},
{(const void*)w2197, "roadpaint.js:77 function"},
{(const void*)f2333, "roadview.js:414 H7"},
{(const void*)f2384, "roadview.js:507 fronts14"}, {(const void*)w2384, "roadview.js:507 fronts14"},
{(const void*)w2416, "roadview.js:570 function"},
{(const void*)f2559, "roadview.js:836 lobe2"},
{(const void*)w2656, "roadview.js:320 draw"},
{(const void*)w2675, "roadview.js:362 function"},
{(const void*)w2687, "roadview.js:709 function"},
{(const void*)f2724, "roadview.js:943 feet4"},
{(const void*)f2726, "roadview.js:949 alone"},
{(const void*)f2756, "alpsland.js:50 Yb"}, {(const void*)w2756, "alpsland.js:50 Yb"},
{(const void*)w2774, "tow.js:9 function"},
{(const void*)f2993, "africahouses.js:29 tank2"},
{(const void*)w3010, "africalittles.js:104 function"},
{(const void*)f3039, "africaview.js:120 y"},
{(const void*)f3118, "asiaview.js:146 h4"},
{(const void*)w3254, "africaplaces.js:90 function"},
{(const void*)f3296, "floridaview.js:99 r4"},
{(const void*)f3439, "mooncity.js:35 mirror7"},
{(const void*)f3455, "mooncity.js:52 line10"},
{(const void*)f3532, "mooncity.js:133 sparks"},
{(const void*)f3690, "moonlockview.js:121 lockPanels"},
{(const void*)f3697, "moonlockview.js:131 boardFace"},
{(const void*)f3719, "dreamview.js:33 e"},
{(const void*)f3768, "japankit.js:127 rim4"},
{(const void*)f3783, "japankit.js:156 till2"},
{(const void*)w3873, "japantokyo.js:161 function"},
{(const void*)f3921, "japantokyo.js:226 H7"},
{(const void*)f3931, "japantokyo.js:236 landmark2"},
{(const void*)f4011, "japanplaces.js:11 X"},
{(const void*)f4217, "gorge.js:5 lines2"},
{(const void*)f4223, "gorge.js:14 tone3"},
{(const void*)w4303, "sown.js:48 function"},
{(const void*)w4594, "form3.js:69 function"},
{(const void*)w4597, "form3.js:69 function"},
{(const void*)f4734, "houses.js:19 land2"},
{(const void*)f4782, "lineup.js:19 gap2"},
{(const void*)f4848, "meet.js:68 y"},
{(const void*)f4864, "meet.js:82 dim15"},
{(const void*)w4944, "tokyo.js:33 clearOf"},
{(const void*)f4996, "wetland.js:20 r4"},
{(const void*)f5038, "skin.js:28 add11"},
{(const void*)f5117, "solid.js:61 U2"},
{(const void*)w5135, "solid.js:71 function"},
{(const void*)w5144, "solid.js:73 f3"},
{(const void*)w5218, "solid.js:135 function"},
{(const void*)w5250, "solid.js:151 function"},
{(const void*)w5288, "rows.js:10 function"},
{(const void*)f5356, "scene.js:105 foot6"}, {(const void*)w5356, "scene.js:105 foot6"},
{(const void*)f5363, "scene.js:213 person4"}, {(const void*)w5363, "scene.js:213 person4"},
{(const void*)f5535, "pad.js:85 nearest"}, {(const void*)w5535, "pad.js:85 nearest"},
{(const void*)w5588, "builder.js:119 function"},
{(const void*)w5630, "builder.js:45 begin"},
{(const void*)w5716, "careerroad.js:19 function"},
{(const void*)f5774, "career.js:197 makeCar"}, {(const void*)w5774, "career.js:197 makeCar"},
{(const void*)w5796, "career.js:352 function"},
{(const void*)f5846, "career.js:449 driveOffers"},
{(const void*)w5999, "career.js:942 function"},
{(const void*)w6177, "shopollie.js:69 function"},
{(const void*)w6194, "shopollie.js:92 function"},
{(const void*)w6277, "shophome.js:48 function"},
{(const void*)w6358, "shopshed.js:119 shedV10"},
{(const void*)w6375, "shopshed.js:136 view"},
{(const void*)w6649, "shopacts.js:177 function"},
{(const void*)f6661, "shopvoice.js:18 impulse"},
{(const void*)f6673, "shopdeal.js:11 edge8"},
{(const void*)f6687, "shopdeal.js:72 haggle"},
{(const void*)f6812, "main.js:19 byPlace"},
{(const void*)f6833, "main.js:101 endTrial"},
{(const void*)f6849, "main.js:216 lowAt"},
{(const void*)f6898, "main.js:618 letGrip"},
{(const void*)w7256, "dials2.js:252 live"},
{(const void*)w7276, "dials2.js:303 function"},
{(const void*)w7326, "dials2.js:413 function"},
{(const void*)w7386, "dials.js:80 rect"},
{(const void*)w7459, "dials.js:186 live"},
{(const void*)w7555, "dials.js:401 function"},
{(const void*)w7652, "dials.js:579 function"},
{(const void*)w7697, "clocks.js:53 on"},
{(const void*)w7749, "clocks.js:227 function"},
{(const void*)w7818, "report.js:18 function"},
{(const void*)w7924, "motion.js:80 ground"},
{(const void*)w8059, "threewheel.js:48 function"},
{(const void*)w8181, "traffic.js:235 lid"},
{(const void*)w8192, "traffic.js:258 lid"},
{(const void*)w8194, "traffic.js:259 back"},
{(const void*)w8371, "traffic.js:563 rear"},
{(const void*)w8379, "traffic.js:584 mooncar"},
{(const void*)w8488, "eight.js:272 dash"},
{(const void*)w8630, "carpipes.js:18 nums"},
{(const void*)w8790, "young.js:628 dash"},
{(const void*)w8802, "bikes.js:11 corner"},
{(const void*)w8935, "icons.js:26 knob"},
{(const void*)w9026, "cars3.js:159 draw"},
{(const void*)w9035, "cars3.js:238 front"},
{(const void*)w9046, "cars3.js:338 rear"},
{(const void*)w9082, "cars2.js:190 dash"},
{(const void*)w9124, "groupc.js:122 dash"},
{(const void*)f9188, "hoods.js:87 at19"},
{(const void*)w9210, "hoods.js:110 draw"},
{(const void*)w9241, "room.js:36 function"},
{(const void*)w9258, "room.js:52 function"},
{(const void*)w9353, "blades.js:9 two4"},
{(const void*)w9366, "blades.js:41 room"},
{(const void*)w9425, "form.js:38 lineTo"},
{(const void*)w9569, "water.js:57 function"},
{(const void*)w9587, "germanyview.js:5 near"},
{(const void*)w9649, "germanchurches.js:11 onion"},
{(const void*)w9651, "germanchurches.js:11 function"},
{(const void*)w9681, "germanydom.js:20 lit3"},
{(const void*)f9778, "pumproofs.js:63 warm16"},
{(const void*)w9801, "germanystation.js:38 function"},
{(const void*)w9810, "germanystation.js:59 function"},
{(const void*)w10042, "germanysights.js:175 function"},
{(const void*)w10124, "germanyland.js:170 function"},
{(const void*)w10142, "germanyregions.js:8 species"},
{(const void*)w10188, "germanylittles.js:59 signpost"},
{(const void*)w10281, "roadlean.js:9 share"},
{(const void*)w10495, "roadsolid.js:45 word"},
{(const void*)w10602, "roadhand.js:184 function"},
{(const void*)w10658, "traffic.js:23 pace"},
{(const void*)w10742, "townlight.js:17 function"},
{(const void*)w10746, "roadlamps.js:10 decks"},
{(const void*)f10814, "roadage.js:105 on14"}, {(const void*)w10814, "roadage.js:105 on14"},
{(const void*)w10827, "roadage.js:127 function"},
{(const void*)w10922, "figure.js:61 fiddle"},
{(const void*)w10963, "figure.js:102 toss"},
{(const void*)w10975, "figure.js:114 slap"},
{(const void*)w11009, "fauna.js:18 still5"},
{(const void*)w11017, "fauna.js:114 seedOf"},
{(const void*)w11081, "roadside.js:46 function"},
{(const void*)w11241, "stationkinds.js:127 rice"},
{(const void*)g11420, "stationplays.js:93 function"}, {(const void*)w11420, "stationplays.js:93 function"},
{(const void*)g11426, "stationplays.js:98 function"}, {(const void*)w11426, "stationplays.js:98 function"},
{(const void*)w11577, "stationlife.js:145 table"},
{(const void*)w11597, "stationlife.js:169 function"},
{(const void*)w11636, "stationlife.js:210 function"},
{(const void*)w11729, "stationlife.js:267 saucer"},
{(const void*)w11740, "roadsky.js:42 function"},
{(const void*)w11904, "cloudpaint.js:166 fall"},
{(const void*)w11915, "cloudpaint.js:184 function"},
{(const void*)w12040, "wild.js:19 when"},
{(const void*)w12084, "wild.js:94 function"},
{(const void*)w12107, "wild.js:141 ducks"},
{(const void*)w12212, "shopthings.js:47 lying"},
{(const void*)w12251, "shopthings.js:113 radio"},
{(const void*)w12344, "outside.js:8 fetchOut"},
{(const void*)w12393, "roaddust.js:53 function"},
{(const void*)w12435, "light.js:31 function"},
{(const void*)w12601, "alpssights.js:84 vinehamlet"},
{(const void*)w12640, "alpsvillage.js:24 r"},
{(const void*)w12787, "alpslittles.js:58 roped"},
{(const void*)w12823, "alps.js:65 function"},
{(const void*)w12855, "nevadaview.js:22 flick2"},
{(const void*)w12958, "nevadaview.js:274 function"},
{(const void*)w13010, "nevadaland.js:6 golden"},
{(const void*)w13058, "nevadaland.js:124 function"},
{(const void*)w13088, "nevadaregions.js:6 summer2"},
{(const void*)w13089, "nevadaregions.js:7 regions5"},
{(const void*)w13263, "nevadasights.js:146 function"},
{(const void*)w13428, "nevadalittles.js:181 oldtractors"},
{(const void*)w13447, "nevadacity.js:13 down"},
{(const void*)w13540, "africaplants.js:20 palm3"},
{(const void*)f13545, "africaplants.js:23 at19"},
{(const void*)w13550, "africaplants.js:29 karoobush"},
{(const void*)w13765, "africaview.js:62 tea"},
{(const void*)w13821, "stalls.js:22 function"},
{(const void*)w13822, "stalls.js:22 function"},
{(const void*)w13885, "africamarket.js:44 function"},
{(const void*)w13917, "asiaview.js:19 tube6"},
{(const void*)w14008, "asiaview.js:272 graves"},
{(const void*)w14035, "asiaview.js:331 skyscrapers"},
{(const void*)w14120, "asiaplaces.js:28 groves2"},
{(const void*)w14140, "asiaplaces.js:168 hallgate"},
{(const void*)w14246, "africaplaces.js:122 tasting"},
{(const void*)w14266, "africaplaces.js:144 function"},
{(const void*)w14288, "africaplaces.js:168 desertwell"},
{(const void*)w14340, "africaplaces.js:235 bootdancers"},
{(const void*)w14442, "asiabazaar.js:32 function"},
{(const void*)w14448, "asiabazaar.js:40 kind2"},
{(const void*)w14546, "floridaview.js:17 tint"},
{(const void*)w14586, "floridaview.js:144 function"},
{(const void*)w14650, "floridaview.js:227 shades"},
{(const void*)w14755, "floridaplaces.js:41 flat8"},
{(const void*)f15004, "florida.js:152 clear2"},
{(const void*)w15023, "moonlock.js:28 function"},
{(const void*)w15025, "moonlock.js:28 function"},
{(const void*)w15060, "moonstamp.js:15 area"},
{(const void*)w15093, "moonstamp.js:70 low"},
{(const void*)w15156, "moontown.js:69 parasol"},
{(const void*)w15178, "moontown.js:98 class"},
{(const void*)f15212, "mooncity.js:15 wall6"},
{(const void*)w15251, "mooncity.js:127 height"},
{(const void*)f15415, "dreamview.js:95 f3"}, {(const void*)w15415, "dreamview.js:95 f3"},
{(const void*)w15475, "dream.js:11 upTo"},
{(const void*)w15498, "japankit.js:15 wisteria"},
{(const void*)w15501, "japankit.js:16 wood"},
{(const void*)w15545, "japankit.js:93 function"},
{(const void*)w15588, "japantokyo.js:22 side5"},
{(const void*)w15865, "japanlittles.js:136 bearsign"},
{(const void*)w15890, "japancars.js:37 shop"},
{(const void*)w15895, "japancars.js:43 roof"},
{(const void*)w15919, "japan.js:5 function"},
{(const void*)w16014, "stamps.js:24 function"},
{(const void*)w16064, "bridges.js:8 at12"},
{(const void*)f16112, "roofs.js:7 e"},
{(const void*)f16149, "roofs.js:74 back6"},
{(const void*)w16354, "sites.js:155 rope2"},
{(const void*)w16507, "moon.js:42 leave"},
{(const void*)f16514, "moon.js:50 across4"}, {(const void*)w16514, "moon.js:50 across4"},
{(const void*)w16547, "moon.js:74 function"},
{(const void*)f16567, "moon.js:96 top3"},
{(const void*)w16634, "moon.js:152 o"},
{(const void*)w16820, "meet.js:1 clocks"},
{(const void*)w16839, "lineup.js:34 step"},
{(const void*)w16965, "scene.js:111 dale"},
{(const void*)w17040, "scene.js:207 function"},
{(const void*)w17064, "scene.js:224 function"},
{(const void*)w17083, "scene.js:237 function"},
{(const void*)w17092, "scene.js:248 reap"},
{(const void*)w17132, "scene.js:292 C7"},
{(const void*)w17238, "scene.js:427 function"},
{(const void*)w17363, "out.js:6 cross5"},
{(const void*)w17432, "maker.js:14 constructor"},
{(const void*)w17439, "maker.js:25 car3"},
{(const void*)w17446, "maker.js:39 skyJob"},
{(const void*)w17456, "mirror.js:13 function"},
{(const void*)w17458, "mirror.js:16 function"},
{(const void*)w17462, "mirror.js:21 function"},
{(const void*)w17464, "mirror.js:22 paintSky"},
{(const void*)w17481, "rules.js:45 function"},
{(const void*)w17528, "moonview.js:46 under"},
{(const void*)w17530, "moonview.js:47 stamp"},
{(const void*)w17601, "rubber.js:21 next"},
{(const void*)w17709, "view.js:34 end"},
{(const void*)w17712, "view.js:40 after_"},
{(const void*)w17769, "view.js:125 lights"},
{(const void*)w17799, "view.js:196 function"},
{(const void*)f17881, "glass.js:86 c2"},
{(const void*)w17897, "fork.js:13 lensOf"},
{(const void*)w18029, "scene.js:428 body"},
{(const void*)w18207, "strip.js:43 function"},
{(const void*)w18257, "profile.js:8 get"},
{(const void*)w18259, "profile.js:9 greeted"},
{(const void*)w18305, "garage.js:51 function"},
{(const void*)w18384, "link.js:63 hit"},
{(const void*)w18398, "wheel.js:9 ease14"},
{(const void*)w18408, "wheel.js:33 shove"},
{(const void*)w18425, "pace.js:28 revved"},
{(const void*)w18540, "crowd.js:39 fresh"},
{(const void*)w18610, "crowd.js:256 function"},
{(const void*)w18633, "crowd.js:289 function"},
{(const void*)w18712, "surroundlife.js:78 function"},
{(const void*)w18793, "surroundlife.js:164 function"},
{(const void*)w18795, "surroundlife.js:166 function"},
{(const void*)w18893, "surround.js:58 function"},
{(const void*)w18932, "surround.js:99 function"},
{(const void*)w19017, "surround.js:178 between"},
{(const void*)w19060, "surround.js:245 scare"},
{(const void*)w19061, "surround.js:246 dogs"},
{(const void*)w19090, "surround.js:290 trains"},
{(const void*)w19304, "announcer.js:94 function"},
{(const void*)w19311, "announcer.js:99 function"},
{(const void*)w19407, "stage.js:156 function"},
{(const void*)f19492, "venue.js:123 tone3"},
{(const void*)w19573, "board.js:99 say6"},
{(const void*)w19578, "board.js:119 clock3"},
{(const void*)f19603, "roaddock.js:56 eye5"},
{(const void*)w19625, "roadaid.js:71 stop2"},
{(const void*)w19743, "tour.js:52 news"},
{(const void*)w19782, "tour.js:119 reach"},
{(const void*)w19874, "tour.js:338 function"},
{(const void*)w19954, "hello.js:101 paints"},
{(const void*)w20113, "story.js:54 then"},
{(const void*)w20157, "story.js:133 then"},
{(const void*)w20168, "story.js:151 none"},
{(const void*)w20214, "story.js:245 ask"},
{(const void*)w20257, "story.js:308 none"},
{(const void*)w20361, "story.js:497 function"},
{(const void*)w20366, "story.js:507 function"},
{(const void*)w20466, "career.js:236 over22"},
{(const void*)w20526, "career.js:322 function"},
{(const void*)w20539, "career.js:408 function"},
{(const void*)w20552, "career.js:412 sellerOf"},
{(const void*)w20647, "career.js:505 ok"},
{(const void*)w20652, "career.js:533 jobShow"},
{(const void*)w20661, "career.js:554 function"},
{(const void*)w20670, "career.js:557 haggle"},
{(const void*)w20701, "career.js:581 part"},
{(const void*)w20733, "career.js:620 function"},
{(const void*)w20749, "career.js:639 on"},
{(const void*)w20779, "career.js:675 carOf2"},
{(const void*)w20868, "career.js:1006 road"},
{(const void*)w20904, "career.js:1017 function"},
{(const void*)w20996, "career.js:1075 n"},
{(const void*)w21041, "careerrun.js:94 tune"},
{(const void*)f21057, "careerrun.js:119 off3"},
{(const void*)w21159, "shopmarta.js:36 function"},
{(const void*)w21214, "shopollie.js:1 fits"},
{(const void*)w21256, "shopollie.js:33 function"},
{(const void*)w21301, "shopollie.js:105 function"},
{(const void*)w21391, "shopollie.js:191 function"},
{(const void*)w21405, "shophome.js:1 OWNED"},
{(const void*)w21416, "shophome.js:1 key"},
{(const void*)w21515, "shophome.js:74 key6"},
{(const void*)w21537, "shophome.js:92 function"},
{(const void*)w21544, "shophome.js:94 function"},
{(const void*)w21592, "shophome.js:136 function"},
{(const void*)w21623, "shopshed.js:5 rest"},
{(const void*)w21640, "shopshed.js:52 function"},
{(const void*)w21664, "shopshed.js:72 function"},
{(const void*)w21681, "shopshed.js:94 function"},
{(const void*)w21701, "shopshed.js:109 at"},
{(const void*)w21781, "shoplines.js:36 function"},
{(const void*)w21862, "shoplife.js:38 function"},
{(const void*)w21933, "shopvoice.js:53 choose"},
{(const void*)w22024, "shop.js:54 view"},
{(const void*)w22092, "shop.js:114 function"},
{(const void*)w22095, "shop.js:116 function"},
{(const void*)w22188, "shopdeal.js:83 function"},
{(const void*)w22657, "weekcard.js:102 function"},
{(const void*)w22662, "weekcard.js:107 function"},
{(const void*)w22683, "weekcard.js:120 function"},
{(const void*)w22690, "weekcard.js:125 live"},
{(const void*)w22733, "weekcard.js:150 function"},
{(const void*)w22735, "weekcard.js:151 function"},
{(const void*)w22875, "storyart.js:67 HALL4"},
{(const void*)w23025, "storyart.js:144 live"},
{(const void*)f23031, "storyart.js:146 at19"},
{(const void*)w23135, "storyart.js:201 function"},
{(const void*)w23147, "storyart.js:205 function"},
{(const void*)w23159, "storyart.js:209 live"},
{(const void*)w23165, "storyart.js:210 over"},
{(const void*)w23259, "storyview.js:35 card"},
{(const void*)w23350, "roadcards.js:46 africa"},
{(const void*)w23628, "careerview.js:254 function"},
{(const void*)w23648, "careerview.js:265 table"},
{(const void*)w23864, "main.js:315 function"},
{(const void*)g23911, "main.js:373 tiltNow"}, {(const void*)w23911, "main.js:373 tiltNow"},
{(const void*)w23913, "main.js:381 fixed2"},
{(const void*)f23940, "main.js:399 item"}, {(const void*)w23940, "main.js:399 item"},
{(const void*)w23987, "main.js:434 function"},
{(const void*)w24002, "main.js:446 function"},
{(const void*)w24093, "main.js:538 spec"},
{(const void*)w24188, "main.js:609 point"},
{(const void*)w24255, "main.js:635 function"},
{(const void*)w24304, "main.js:830 coat"},
{(const void*)w24333, "dyno.worker.js:8 function"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
