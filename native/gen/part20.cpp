#include "game.hpp"
// function 9438
Value w37(const Call& c) { (void)c;   const Value x02_8867 = c.fn->held_()[0]; const double G22_8871 = num(c.fn->held_()[1]); const Value y02_8869 = c.fn->held_()[2];  Value l_8896 = c[0]; 
return ({ const Value t525 = l_8896; ({ const Value t526[] = {Value(function(w38, "", 1, {x02_8867, Value(G22_8871), y02_8869}, 2))}; invoke(t525, NM(16), SITE(259), t526, uint32_t(1)); }); });
}
// function 9655
Value w57(const Call& c) { (void)c;     Value p_9034 = c[0]; Value q2_9035 = c[1]; 
return Value(({ Value t688 = get(p_9034, NM(7), SITE(338)); (num(t688) - num(get(q2_9035, NM(7), SITE(339)))); }));
}
// uv 10788
Value w67(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_9084 = c.fn->held_()[0]; const Value x02_9086 = c.fn->held_()[1]; const double k_9091 = num(c.fn->held_()[2]); const Value S44_9089 = c.fn->held_()[3]; const Value y02_9087 = c.fn->held_()[4]; const Value TT_9090 = c.fn->held_()[5];  Value n3_9095 = c[0]; Value u_9096 = c[1]; Value v_9097 = c[2]; 
const Value t824 = listOf(element(element(G.AT_403, kind3_9084), n3_9095)); Value x_9098 = element(t824, 0.0); Value y_9099 = element(t824, 1.0); Value w_9100 = element(t824, 2.0); Value h4_9101 = element(t824, 3.0); Value s2_9102 = element(t824, 4.0);
return listed({Value((num(add(add(x02_9086, Value((num(add(x_9098, Value(((num(u_9096) * num(w_9100)) * num(s2_9102))))) * k_9091))), Value(4.0))) / num(S44_9089))), Value((num(add(add(y02_9087, Value((num(add(y_9099, Value((((1.0 - num(v_9097)) * num(h4_9101)) * num(s2_9102))))) * k_9091))), Value(4.0))) / num(TT_9090)))});
}
// fend 14901
Value f139(Value P15_9509) { Globals& G = *now_; 
Value d_9510 = ({ const Value t1826[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_444, undefined, t1826, uint32_t(4)); });
(void)({ const Value t1827 = P15_9509; ({ const Value t1828[] = {d_9510, TX(120)}; invoke(t1827, NM(129), SITE(829), t1828, uint32_t(2)); }); });
(void)({ const Value t1829 = P15_9509; ({ const Value t1830[] = {d_9510, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.5), G.SH_453, Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1829, NM(135), SITE(830), t1830, uint32_t(4)); }); });
(void)({ const Value t1831 = P15_9509; ({ const Value t1832[] = {d_9510, Value(0.6), TX(123), Value(0.7)}; invoke(t1831, NM(128), SITE(831), t1832, uint32_t(4)); }); });
return undefined;
}
// tube3 20296
Value f234(Value c2_10275, Value q2_10276, Value A3_10277, Value tone3_10278, bool fine2_10279) { Globals& G = *now_; 
const Value t3206 = q2_10276; needObject(t3206); Value r4_10280 = get(t3206, NM(61), SITE(1577)); Value l_10281 = get(t3206, NM(117), SITE(1578)); Value M7_10282 = ({ Value t3207 = G.METAL_675; element(t3207, get(q2_10276, NM(83), SITE(1579))); }); Value n3_10283 = lengthOf(l_10281, SITE(1580));
(void)({ const Value t3208 = c2_10275; invoke(t3208, NM(35), SITE(1581), nullptr, uint32_t(0)); });
(void)({ const Value t3209 = A3_10277; set(c2_10275, NM(30), t3209, SITE(1582)); t3209; });
(void)({ const Value t3210 = TX(225); set(c2_10275, NM(303), t3210, SITE(1583)); t3210; });
(void)({ const Value t3211 = (equal(get(q2_10276, NM(83), SITE(1584)), TX(178)) ? TX(225) : TX(241)); set(c2_10275, NM(325), t3211, SITE(1585)); t3211; });

(void)({ double t3212 = (2.0 * num(r4_10280)); f236(0.0, t3212, element(M7_10282, 0.0), MISSING, A3_10277, c2_10275, tone3_10278, l_10281, n3_10283); });
(void)({ double t3213 = (num(r4_10280) * 0.22); double t3214 = (1.5 * num(r4_10280)); f236(t3213, t3214, element(M7_10282, 1.0), 0.55, A3_10277, c2_10275, tone3_10278, l_10281, n3_10283); });
(void)({ double t3215 = (num(r4_10280) * 0.34); double t3216 = (1.15 * num(r4_10280)); f236(t3215, t3216, element(M7_10282, 1.0), MISSING, A3_10277, c2_10275, tone3_10278, l_10281, n3_10283); });
(void)({ double t3217 = (num(r4_10280) * 0.5); double t3218 = (0.62 * num(r4_10280)); f236(t3217, t3218, element(M7_10282, 2.0), 0.55, A3_10277, c2_10275, tone3_10278, l_10281, n3_10283); });
(void)({ double t3219 = (num(r4_10280) * 0.54); double t3220 = (0.3 * num(r4_10280)); f236(t3219, t3220, element(M7_10282, 2.0), MISSING, A3_10277, c2_10275, tone3_10278, l_10281, n3_10283); });
if (fine2_10279) {
(void)({ double t3221 = ((-num(r4_10280)) * 0.74); double t3222 = (0.24 * num(r4_10280)); f236(t3221, t3222, element(M7_10282, 3.0), MISSING, A3_10277, c2_10275, tone3_10278, l_10281, n3_10283); });
}
if (!equal(get(q2_10276, NM(83), SITE(1586)), TX(178))) {
{
const Value t3223 = listOf(element(l_10281, (num(n3_10283) - 1.0))); Value x_10292 = element(t3223, 0.0); Value y_10293 = element(t3223, 1.0);
(void)({ const Value t3224 = A3_10277; set(c2_10275, NM(30), t3224, SITE(1587)); t3224; });
(void)({ const Value t3228 = ({ const Value t3225[] = {({ const Value t3226 = c2_10275; ({ const Value t3227[] = {Value(0.0), add(y_10293, Value((num(r4_10280) * 1.1))), Value(0.0), Value((num(y_10293) - (num(r4_10280) * 1.1)))}; invoke(t3226, NM(301), SITE(1588), t3227, uint32_t(4)); }); }), get(G.METAL_675, NM(323), SITE(1589)), tone3_10278}; call(G.round5_676, undefined, t3225, uint32_t(3)); }); set(c2_10275, NM(27), t3228, SITE(1590)); t3228; });
(void)({ const double t3229 = (num(A3_10277) * 0.8); set(c2_10275, NM(30), Value(t3229), SITE(1591)); t3229; });
(void)({ const Value t3230 = c2_10275; invoke(t3230, NM(119), SITE(1592), nullptr, uint32_t(0)); });
(void)({ const Value t3231 = c2_10275; ({ const Value t3232[] = {x_10292, y_10293, Value((num(r4_10280) * 0.34)), Value((num(r4_10280) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3231, NM(324), SITE(1593), t3232, uint32_t(7)); }); });
(void)({ const Value t3233 = c2_10275; invoke(t3233, NM(204), SITE(1594), nullptr, uint32_t(0)); });
(void)({ const Value t3234 = A3_10277; set(c2_10275, NM(30), t3234, SITE(1595)); t3234; });
(void)({ const Value t3236 = ({ const Value t3235[] = {TX(242)}; call(tone3_10278, undefined, t3235, uint32_t(1)); }); set(c2_10275, NM(27), t3236, SITE(1596)); t3236; });
(void)({ const Value t3237 = c2_10275; invoke(t3237, NM(119), SITE(1597), nullptr, uint32_t(0)); });
(void)({ const Value t3238 = c2_10275; ({ const Value t3239[] = {Value((num(x_10292) - (num(r4_10280) * 0.06))), y_10293, Value((num(r4_10280) * 0.22)), Value((num(r4_10280) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3238, NM(324), SITE(1598), t3239, uint32_t(7)); }); });
(void)({ const Value t3240 = c2_10275; invoke(t3240, NM(204), SITE(1599), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t3241 = c2_10275; invoke(t3241, NM(40), SITE(1600), nullptr, uint32_t(0)); });
return undefined;
}
// spline 23368
Value f237(Value p_10294, Value q2_10295, Value ring7_10296) { Globals& G = *now_; 
double n3_10297 = (num(lengthOf(q2_10295, SITE(1609))) - 1.0); Value h4_10298 = Value(array());
{ double i_10299 = 0.0;
for (; (i_10299 < n3_10297); (i_10299 = (i_10299 + 1.0))) {
(void)({ const Value t3259 = h4_10298; ({ const Value t3260[] = {Value(({ const double t3264 = Jpow(({ double t3263 = ({ Value t3261 = get(element(q2_10295, (i_10299 + 1.0)), NM(7), SITE(1610)); (num(t3261) - num(get(element(q2_10295, i_10299), NM(7), SITE(1611)))); }); Jhypot(t3263, ({ Value t3262 = get(element(q2_10295, (i_10299 + 1.0)), NM(8), SITE(1612)); (num(t3262) - num(get(element(q2_10295, i_10299), NM(8), SITE(1613)))); })); }), 0.7); truthy(t3264) ? t3264 : 0.000001; }))}; invoke(t3259, NM(2), SITE(1614), t3260, uint32_t(1)); }); });
} }
if (truthy(ring7_10296)) {
{
double k_10300 = Jmin(3.0, n3_10297); Value a2_10301 = Value(array());
{ double i_10302 = (-k_10300);
for (; (i_10302 <= (n3_10297 + k_10300)); (i_10302 = (i_10302 + 1.0))) {
(void)({ const Value t3266 = a2_10301; ({ const Value t3267[] = {element(q2_10295, Jmod((i_10302 + (n3_10297 * 4.0)), n3_10297))}; invoke(t3266, NM(2), SITE(1615), t3267, uint32_t(1)); }); });
} }
(void)({ const Value t3268 = G.spline_7281; ({ const Value t3269[] = {p_10294, a2_10301, Value(k_10300), Value((n3_10297 + k_10300))}; invoke(t3268, NM(137), SITE(1616), t3269, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t3270 = G.spline_7281; ({ const Value t3271[] = {p_10294, q2_10295, Value(0.0), Value(n3_10297), h4_10298}; invoke(t3270, NM(137), SITE(1617), t3271, uint32_t(5)); }); });
return undefined;
}
Value w237(const Call& c) { (void)c;  return Value(f237(c[0], c[1], c[2])); }
// function 25264
Value w362(const Call& c) { (void)c;     Value t_11113 = c[0]; 
return ({ const Value t5709[] = {element(({ const Value t5710 = t_11113; ({ const Value t5711[] = {TX(1)}; invoke(t5710, NM(20), SITE(3444), t5711, uint32_t(1)); }); }), 1.0)}; call(global(NM(352), SITE(3443)), undefined, t5709, uint32_t(1)); });
}
// carLies 39285
Value f443(Value D11_11685, Value ground8_11686, Value X_11687, Value z_11688, double len3_11689, Value dir_11690, double near15_11691, double soft9_11692, double foot8_11693) { Globals& G = *now_; if (missing(soft9_11692)) soft9_11692 = 0.0; if (missing(foot8_11693)) foot8_11693 = 0.0; 
double high4_11694 = ((len3_11689 > 7.0) ? 3.4 : ((len3_11689 < 3.0) ? 0.95 : 1.0)); Value o_11695 = Value(array());
for (Walk t6486(listed({Value((-0.82)), Value(0.82)})); t6486.next();) { Value side8_11696 = t6486.now();
{
for (Walk t6487(((len3_11689 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t6487.next();) { Value e_11697 = t6487.now();
{
double dz_11698 = ((num(side8_11696) * (((len3_11689 > 7.0) || (std::fabs(num(e_11697)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side8_11696)) * foot8_11693)); Value a2_11699 = add(add(X_11687, Value((num(e_11697) * len3_11689))), Value((Jsign(num(e_11697)) * foot8_11693)));
(void)({ const Value t6488 = o_11695; ({ const Value t6489[] = {listed({a2_11699, ({ const Value t6490[] = {a2_11699, add(z_11688, Value(dz_11698))}; call(ground8_11686, undefined, t6490, uint32_t(2)); }), Value(Jmax(near15_11691, num(add(z_11688, Value(dz_11698)))))})}; invoke(t6488, NM(2), SITE(4071), t6489, uint32_t(1)); }); });
}
}
for (Walk t6491(((len3_11689 > 7.0) ? G.BOX3_1130 : G.CAR2_1129)); t6491.next();) { const Value t6492 = listOf(t6491.now()); Value u_11700 = element(t6492, 0.0); Value h4_11701 = element(t6492, 1.0);
{
double dz_11702 = (num(side8_11696) * (((len3_11689 > 7.0) || (std::fabs(num(u_11700)) < 0.45)) ? 1.0 : 0.55));
double T6_11703 = (num(h4_11701) * high4_11694); double r4_11704 = (foot8_11693 + ((soft9_11692 * T6_11703) * Jhypot(1.0, num(get(D11_11685, NM(117), SITE(4072)))))); Value a2_11705 = ({ Value t6494 = ({ Value t6493 = add(X_11687, Value(((num(u_11700) * len3_11689) * num(dir_11690)))); add(t6493, Value((num(get(D11_11685, NM(7), SITE(4073))) * T6_11703))); }); add(t6494, Value((Jsign((num(u_11700) * num(dir_11690))) * r4_11704))); }); double b_11706 = Jmax(near15_11691, num(add(({ Value t6495 = add(z_11688, Value(dz_11702)); add(t6495, Value((num(get(D11_11685, NM(493), SITE(4074))) * T6_11703))); }), Value((Jsign(num(side8_11696)) * r4_11704)))));
(void)({ const Value t6496 = o_11695; ({ const Value t6497[] = {listed({a2_11705, ({ const Value t6498[] = {a2_11705, Value(b_11706)}; call(ground8_11686, undefined, t6498, uint32_t(2)); }), Value(b_11706)})}; invoke(t6496, NM(2), SITE(4075), t6497, uint32_t(1)); }); });
}
}
}
}
return o_11695;
}
// chop 40212
Value f517(Value here3_12192, Value t_12193) { Globals& G = *now_; 
double h4_12194 = Jmod((Jmod(num(t_12193), 24.0) + 24.0), 24.0); double day17_12195 = (0.16 + (0.84 * std::exp((-Jpow(((h4_12194 - 14.8) / 4.3), 2.0))))); Value v_12196 = ({ const Value t7323 = get(here3_12192, NM(600), SITE(4558)); !t7323.none() ? t7323 : Value(2.0); }); Value k_12197 = ({ const Value t7324[] = {Value(day17_12195), Value(1.0), ({ const Value t7325[] = {v_12196, Value(5.0), Value(11.0)}; call(G.ease_267, undefined, t7325, uint32_t(3)); })}; call(G.mix3_265, undefined, t7324, uint32_t(3)); });
return ({ const Value t7326[] = {({ const Value t7327[] = {Value(({ double t7329 = (num(v_12196) * num(k_12197)); (t7329 + (0.5 * num(({ const Value t7328 = get(here3_12192, NM(489), SITE(4559)); truthy(t7328) ? t7328 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_267, undefined, t7327, uint32_t(3)); })}; call(G.clamp4_264, undefined, t7326, uint32_t(1)); });
}
// at19 40490
double f538(double b_12466, double H7_12451, double rise_12452, Value w_12448) { 
return ((b_12466 <= H7_12451) ? 0.0 : ((((b_12466 - H7_12451) / rise_12452) * num(w_12448)) / 2.0));
}
// function 48455
Value w655(const Call& c) { (void)c;   const Value a2_13391 = c.fn->held_()[0]; const Value b_13392 = c.fn->held_()[1];  Value m3_13393 = c[0]; Value q2_13394 = c[1]; 
return ((less(a2_13391, element(q2_13394, 1.0), 0) && less(b_13392, element(q2_13394, 0.0), 1)) ? Value(Jmax(num(m3_13393), num(element(q2_13394, 2.0)))) : m3_13393);
}
// up6 48625
Value f671(Value x2_13565, Value Ha_13497, Box* peak3_13504, Box* top3_13505, Value run9_13562) { Globals& G = *now_; 
return add(Ha_13497, Value(({ double t10422 = (num(peak3_13504->v) - num(Ha_13497)); (t10422 * num(({ const Value t10419[] = {Value(({ Value t10421 = ({ double t10420 = (num(x2_13565) - num(top3_13505->v)); add(Value(t10420), element(run9_13562, 0.0)); }); (num(t10421) / num(element(run9_13562, 0.0))); }))}; call(G.clamp4_264, undefined, t10419, uint32_t(1)); }))); })));
}
// joint3 48598
Value f767(Value c2_13915, Box* levels_13434, Box* wished_13447, Box* REG_13426, Box* journeys9_13433, Box* JOURNEYS_13427, Box* seed2_13423) { 
return ({ Value t10819 = f762(get(c2_13915, NM(632), SITE(6757)), levels_13434, wished_13447, REG_13426, journeys9_13433, JOURNEYS_13427, seed2_13423); element(t10819, get(c2_13915, NM(495), SITE(6758))); });
}
// inside13 49116
Value f810(Value c2_14046, Value kind4_14047, Value s2_14048) { 
for (Walk t11007(get(c2_14046, NM(663), SITE(6917))); t11007.next();) { Value i_14049 = t11007.now();
if (((equal(get(i_14049, NM(83), SITE(6918)), kind4_14047) && less(s2_14048, get(i_14049, NM(103), SITE(6919)), 3)) && less(s2_14048, get(i_14049, NM(101), SITE(6920)), 0))) {
return i_14049;
}
}
return null;
}
// lanesEach 49195
Value w821(const Call& c) { Globals& G = *now_; (void)c;   const Value across4_13471 = c.fn->held_()[0]; Box* find2_13464 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13463 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13441 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13435 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13459 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_13425 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13426 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_14084 = c[0]; 
return ({ const Value t11035[] = {f789(s2_14084, find2_13464, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459, land2_13425, REG_13426), Value(1.0)}; call(G.lanesOf_300, undefined, t11035, uint32_t(2)); });
}
// tubes 49894
Value f851(Value c2_14409, Value l_14410, Value T6_14411, Value paint4_14412, Value w_14413) { Globals& G = *now_; 
(void)({ const Value t11653 = TX(225); set(c2_14409, NM(325), t11653, SITE(7391)); t11653; });
for (Walk t11654(l_14410); t11654.next();) { const Value t11655 = listOf(t11654.now()); Value a2_14414 = element(t11655, 0.0); Value b_14415 = element(t11655, 1.0); Value x_14416 = element(t11655, 2.0); Value y_14417 = element(t11655, 3.0); Value t_14418 = element(t11655, 4.0); Value col_14419 = element(t11655, 5.0);
{
(void)({ const Value t11657 = (truthy(col_14419) ? ({ const Value t11656[] = {col_14419}; call(T6_14411, undefined, t11656, uint32_t(1)); }) : paint4_14412); set(c2_14409, NM(289), t11657, SITE(7392)); t11657; });
(void)({ const Value t11659 = ({ const Value t11658[] = {t_14418, Value((num(w_14413) * 0.9))}; call(G.max_1536, undefined, t11658, uint32_t(2)); }); set(c2_14409, NM(290), t11659, SITE(7393)); t11659; });
(void)({ const Value t11660[] = {c2_14409, listed({listed({a2_14414, b_14415}), listed({x_14416, y_14417})})}; call(G.line4_1550, undefined, t11660, uint32_t(2)); });
(void)({ const Value t11661 = c2_14409; invoke(t11661, NM(291), SITE(7394), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// skyline 55582
Value f905(Value K2_14846, double n3_14847, Value z_14848, double dx_14849, double i0_14850, double N8_14851, Value Y_14852) { Globals& G = *now_; 
Value M7_14853 = get(get(get(K2_14846, NM(500), SITE(8247)), NM(104), SITE(8248)), NM(854), SITE(8249)); Value R6_14854 = element(get(M7_14853, NM(855), SITE(8250)), z_14848); Value key7_14855 = get(K2_14846, NM(104), SITE(8251));
Value m3_14856 = ({ const Value t12678 = G.store2_1774; ({ const Value t12679[] = {key7_14855}; invoke(t12678, NM(75), SITE(8252), t12679, uint32_t(1)); }); });
if (!truthy(m3_14856)) {
(void)({ const Value t12680 = G.store2_1774; ({ const Value t12681[] = {key7_14855, (m3_14856 = Value(object()))}; invoke(t12680, NM(76), SITE(8253), t12681, uint32_t(2)); }); });
}
Value r4_14857 = element(m3_14856, z_14848);
if ((!truthy(r4_14857) || !equal(get(r4_14857, NM(557), SITE(8254)), Value(dx_14849)))) {
(void)(r4_14857 = ({ Value t12687 = m3_14856; ({ const Value t12686 = ({ const Value t12682[] = {get(get(K2_14846, NM(500), SITE(8255)), NM(492), SITE(8256)), Value(n3_14847), ({ Obj* t12683 = object(2); t12683->put(NM(191), Value((({ Value t12685 = get(R6_14854, NM(433), SITE(8257)); (num(t12685) - (({ Value t12684 = get(R6_14854, NM(227), SITE(8258)); (num(t12684) - num(get(R6_14854, NM(433), SITE(8259)))); }) * 1.1)); }) - 500.0))); copyInto(t12683, R6_14854); Value{t12683}; }), Value(dx_14849)}; construct(G.Row_1775, t12682, uint32_t(4)); }); put(t12687, z_14848, t12686); t12686; }); }));
}
double g_14858 = ({ double t12689 = ({ Value t12688 = get(R6_14854, NM(127), SITE(8260)); (num(t12688) * num(get(K2_14846, NM(116), SITE(8261)))); }); (t12689 / num(add(z_14848, get(K2_14846, NM(587), SITE(8262))))); }); Value yh_14859 = get(K2_14846, NM(856), SITE(8263));
{ double i_14860 = 0.0;
for (; (i_14860 < N8_14851); (i_14860 = (i_14860 + 1.0))) {
(void)({ double t12695 = i_14860; ({ const double t12694 = (num(yh_14859) - (({ Value t12693 = ({ const Value t12691 = r4_14857; ({ const Value t12692[] = {Value((i0_14850 + i_14860))}; invoke(t12691, NM(81), SITE(8264), t12692, uint32_t(1)); }); }); (num(t12693) - num(get(K2_14846, NM(857), SITE(8265)))); }) * g_14858)); put(Y_14852, Value(t12695), Value(t12694)); t12694; }); });
} }
return r4_14857;
}
// carton 57325
Value w969(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value it_15330 = c.fn->held_()[2]; const Value tint4_15320 = c.fn->held_()[3]; const Value area6_15323 = c.fn->held_()[4]; const Value S44_15325 = c.fn->held_()[5]; const Value c2_15317 = c.fn->held_()[6]; const Value w_15318 = c.fn->held_()[7]; const Value line10_15321 = c.fn->held_()[8];   
(void)({ double t13882 = (num(x_15328) - 0.035); f963(Value(t13882), Value((num(y_15329) - 0.05)), 0.085, 0.13, it_15330, undefined, area6_15323); });
(void)({ double t13884 = (num(x_15328) - 0.035); double t13885 = (num(y_15329) - 0.01); f963(Value(t13884), Value(t13885), 0.085, 0.04, ({ const Value t13883[] = {TX(798)}; call(tint4_15320, undefined, t13883, uint32_t(1)); }), Value(false), area6_15323); });
(void)({ Value t13886 = add(x_15328, Value(0.02)); f966(t13886, add(y_15329, Value(0.08)), S44_15325, tint4_15320, c2_15317, w_15318, line10_15321); });
return undefined;
}
// paper 57455
Value w1001(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value area6_15323 = c.fn->held_()[3];   
return ({ double t14037 = (num(x_15328) - 0.02); double t14038 = (num(y_15329) - 0.04); f963(Value(t14037), Value(t14038), 0.2, 0.26, ({ const Value t14036[] = {TX(833)}; call(tint4_15320, undefined, t14036, uint32_t(1)); }), undefined, area6_15323); });
}
// probe 57603
Value w1041(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value disc2_15324 = c.fn->held_()[3]; const Value it_15330 = c.fn->held_()[4]; const Value line10_15321 = c.fn->held_()[5]; const Value c2_15317 = c.fn->held_()[6]; const Value w_15318 = c.fn->held_()[7];   
(void)({ Value t14216 = listed({listed({Value((num(x_15328) - 0.05)), y_15329}), listed({add(x_15328, Value(0.2)), Value((num(y_15329) - 0.06))})}); f964(t14216, 0.02, ({ const Value t14215[] = {TX(852)}; call(tint4_15320, undefined, t14215, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ const Value t14217[] = {Value((num(x_15328) - 0.05)), y_15329, Value(0.03), it_15330, Value(false)}; call(disc2_15324, undefined, t14217, uint32_t(5)); });
return undefined;
}
// function 58460
Value w1092(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15409 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_15410 = c.fn->held_()[1]; const Value base11_15432 = c.fn->held_()[2]; const Value other2_15434 = c.fn->held_()[3]; const Value pat_15433 = c.fn->held_()[4]; const bool fine2_15424 = truthy(c.fn->held_()[5]); const bool close3_15426 = truthy(c.fn->held_()[6]); const Value id_15421 = c.fn->held_()[7]; const Value given3_15431 = c.fn->held_()[8]; const Value suit2_15429 = c.fn->held_()[9]; const double drop4_15456 = num(c.fn->held_()[10]); const Value q2_15415 = c.fn->held_()[11]; const Value o_15414 = c.fn->held_()[12]; const double m3_15418 = num(c.fn->held_()[13]);   
return ({ const Value t15257[] = {c2_15409->v, glue({name_15410, TX(254), base11_15432, TX(254), other2_15434, TX(254), pat_15433, TX(254), Value(fine2_15424), Value(close3_15426), TX(254), Value(Jmod(num(id_15421), 997.0)), TX(254), Value((truthy(given3_15431) ? 1.0 : 0.0)), (truthy(suit2_15429) ? TX(295) : TX(2)), TX(254), ({ const Value t15258 = Value(drop4_15456); ({ const Value t15259[] = {Value(2.0)}; invoke(t15258, NM(437), SITE(9713), t15259, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f1090(Value(function(w1093, "", 0, {base11_15432, Value(reinterpret_cast<uint64_t>(c2_15409), 0), q2_15415, Value(fine2_15424), suit2_15429, pat_15433, other2_15434, id_15421, o_15414, Value(drop4_15456), Value(close3_15426), Value(m3_15418)}, 2)), c2_15409)}; call(G.still5_1884, undefined, t15257, uint32_t(4)); });
}
// function 59119
Value w1105(const Call& c) { (void)c;     Value p_15863 = c[0]; 
return Value((less(p_15863, Value(0.5), 0) ? (1.0 - (num(p_15863) * 4.0)) : ((-3.0) + (num(p_15863) * 4.0))));
}
// function 61668
Value w1182(const Call& c) { (void)c;   const Value c2_16501 = c.fn->held_()[0];  const Value t18673 = listOf(c[0]); Value V5_16559 = element(t18673, 0.0); Value x_16560 = element(t18673, 1.0); Value y_16561 = element(t18673, 2.0); Value e_16562 = c[1]; 
return ({ const Value t18674 = c2_16501; const Value t18675 = element(t18674, (truthy(e_16562) ? TX(257) : TX(258))); ({ const Value t18676[] = {({ const Value t18677 = V5_16559; ({ const Value t18678[] = {x_16560}; invoke(t18677, NM(477), SITE(11816), t18678, uint32_t(1)); }); }), ({ const Value t18679 = V5_16559; ({ const Value t18680[] = {y_16561, x_16560}; invoke(t18679, NM(560), SITE(11817), t18680, uint32_t(2)); }); })}; call(t18675, t18674, t18676, uint32_t(2)); }); });
}
// function 61680
Value w1187(const Call& c) { (void)c;   const Value r4_16515 = c.fn->held_()[0]; Box* e_16569 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_16570 = c[0]; 
return Value((num(v_16570) * (0.78 + (0.34 * num(({ const Value t18681[] = {Value(70.0), e_16569->v}; call(r4_16515, undefined, t18681, uint32_t(2)); }))))));
}
// function 62612
Value w1254(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16942 = c.fn->held_()[0]; const Value i_16938 = c.fn->held_()[1]; const Value look7_16952 = c.fn->held_()[2]; const Value own9_16953 = c.fn->held_()[3]; const Value K2_16937 = c.fn->held_()[4]; const Value B14_16962 = c.fn->held_()[5]; const Value T6_16955 = c.fn->held_()[6];   
return ({ const Value t19314 = ({ const Value t19313 = ({ const Value t19312 = ({ Value t19311 = G.KINDS5_2072; element(t19311, ({ const Value t19310[] = {get(get(world_16942, NM(104), SITE(12261)), NM(80), SITE(12262)), i_16938}; call(G.kindOf2_1303, undefined, t19310, uint32_t(2)); })); }); truthy(t19312) ? t19312 : get(look7_16952, NM(636), SITE(12263)); }); truthy(t19313) ? t19313 : get(own9_16953, NM(636), SITE(12264)); }); ({ const Value t19315[] = {K2_16937, i_16938, B14_16962, T6_16955}; call(t19314, undefined, t19315, uint32_t(4)); }); });
}
// function 63330
Value w1281(const Call& c) { (void)c;   const Value c2_17090 = c.fn->held_()[0]; const Value K2_17088 = c.fn->held_()[1]; const Value i_17089 = c.fn->held_()[2]; const Value key7_17114 = c.fn->held_()[3]; const Value B14_17121 = c.fn->held_()[4]; const double x_17122 = num(c.fn->held_()[5]); const double w_17123 = num(c.fn->held_()[6]); const double up6_17118 = num(c.fn->held_()[7]); const Value draw5_17119 = c.fn->held_()[8]; const Value ink2_17097 = c.fn->held_()[9]; const Value z_17115 = c.fn->held_()[10];   
(void)({ const Value t19688 = c2_17090; invoke(t19688, NM(35), SITE(12542), nullptr, uint32_t(0)); });
(void)({ const Value t19689 = K2_17088; ({ const Value t19690[] = {glue({TX(55), Value(Jround(num(get(i_17089, NM(103), SITE(12543))))), TX(115), key7_17114}), ({ const Value t19691 = B14_17121; ({ const Value t19692[] = {Value(x_17122)}; invoke(t19691, NM(477), SITE(12544), t19692, uint32_t(1)); }); }), ({ const Value t19693 = B14_17121; ({ const Value t19694[] = {Value(0.0), Value(x_17122)}; invoke(t19693, NM(560), SITE(12545), t19694, uint32_t(2)); }); }), get(B14_17121, NM(302), SITE(12546)), listed({Value((-w_17123)), Value(up6_17118), Value(w_17123), Value(1.6)}), Value(function(w1282, "", 2, {draw5_17119}, 2)), Value(function(w1283, "", 1, {i_17089, ink2_17097, z_17115}, 2))}; invoke(t19689, NM(400), SITE(12547), t19690, uint32_t(7)); }); });
(void)({ const Value t19695 = c2_17090; invoke(t19695, NM(40), SITE(12548), nullptr, uint32_t(0)); });
return undefined;
}
// function 63925
static Sleeper g1336(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17354 = c[0]; 
Value l_17355 = ({ const Value t20543[] = {S44_17354, listed({TX(1342), TX(1118), TX(53)}), ({ const Value t20544 = S44_17354; ({ const Value t20545[] = {Value(2.0), Value(3.0)}; invoke(t20544, NM(1128), SITE(12963), t20545, uint32_t(2)); }); })}; call(G.group2_2133, undefined, t20543, uint32_t(3)); });
(void)({ const Value t20546 = l_17355; ({ const Value t20547[] = {Value(function(w1337, "", 1, {}, 2))}; invoke(t20546, NM(21), SITE(12964), t20547, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20548 = S44_17354; ({ Arr* t20549 = array(1); spread(t20549, ({ const Value t20550 = l_17355; ({ const Value t20551[] = {Value(function(w1338, "", 2, {S44_17354}, 2))}; invoke(t20550, NM(16), SITE(12965), t20551, uint32_t(1)); }); })); const Value t20549r = invoke(t20548, NM(292), SITE(12966), t20549->a, uint32_t(t20549->n)); keep(t20549); t20549r; }); })});
if (truthy(({ const Value t20552 = S44_17354; ({ const Value t20553[] = {Value(0.5)}; invoke(t20552, NM(124), SITE(12967), t20553, uint32_t(1)); }); }))) {
(void)({ const Value t20554 = S44_17354; ({ const Value t20555[] = {TX(1388), Value((-22.0)), element(l_17355, 0.0)}; invoke(t20554, NM(1113), SITE(12968), t20555, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t20556 = S44_17354; ({ Arr* t20557 = array(1); spread(t20557, ({ const Value t20558 = l_17355; ({ const Value t20559[] = {Value(function(w1339, "", 1, {}, 2))}; invoke(t20558, NM(16), SITE(12969), t20559, uint32_t(1)); }); })); const Value t20557r = invoke(t20556, NM(292), SITE(12970), t20557->a, uint32_t(t20557->n)); keep(t20557); t20557r; }); })});
(void)(co_await Each{({ const Value t20560 = S44_17354; ({ Arr* t20561 = array(1); spread(t20561, ({ const Value t20562 = l_17355; ({ const Value t20563[] = {Value(function(w1340, "", 1, {}, 2))}; invoke(t20562, NM(16), SITE(12971), t20563, uint32_t(1)); }); })); const Value t20561r = invoke(t20560, NM(292), SITE(12972), t20561->a, uint32_t(t20561->n)); keep(t20561); t20561r; }); })});
co_return undefined;
}
Value w1336(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1336(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64195
static Sleeper g1390(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17463 = c[0]; 
Value l_17464 = ({ const Value t21117[] = {S44_17463, listed({TX(1206), TX(1441), TX(53)}), Value(3.0)}; call(G.group2_2133, undefined, t21117, uint32_t(3)); });
(void)(co_await Each{({ const Value t21118 = S44_17463; ({ Arr* t21119 = array(1); spread(t21119, ({ const Value t21120 = l_17464; ({ const Value t21121[] = {Value(function(w1391, "", 2, {S44_17463}, 2))}; invoke(t21120, NM(16), SITE(13352), t21121, uint32_t(1)); }); })); const Value t21119r = invoke(t21118, NM(292), SITE(13353), t21119->a, uint32_t(t21119->n)); keep(t21119); t21119r; }); })});
(void)({ const double t21122 = 1.0; set(element(l_17464, 0.0), NM(370), Value(t21122), SITE(13354)); t21122; });
(void)({ Value t21125 = element(l_17464, 1.0); ({ const double t21124 = ({ const double t21123 = (-1.0); set(element(l_17464, 2.0), NM(370), Value(t21123), SITE(13355)); t21123; }); set(t21125, NM(370), Value(t21124), SITE(13356)); t21124; }); });
{ double i_17467 = 0.0;
for (; (i_17467 < 4.0); (i_17467 = (i_17467 + 1.0))) {
{
(void)(co_await Each{({ const Value t21127 = S44_17463; ({ const Value t21128[] = {({ const Value t21129 = element(l_17464, 0.0); ({ const Value t21130[] = {TX(1209), ({ const Value t21131 = S44_17463; ({ const Value t21132[] = {Value(3.0), Value(6.0)}; invoke(t21131, NM(126), SITE(13357), t21132, uint32_t(2)); }); })}; invoke(t21129, NM(1131), SITE(13358), t21130, uint32_t(2)); }); }), ({ const Value t21133 = element(l_17464, 1.0); ({ const Value t21134[] = {({ const Value t21135 = S44_17463; ({ const Value t21136[] = {TX(925), TX(497), TX(1396)}; invoke(t21135, NM(1128), SITE(13359), t21136, uint32_t(3)); }); }), ({ const Value t21137 = S44_17463; ({ const Value t21138[] = {Value(3.0), Value(6.0)}; invoke(t21137, NM(126), SITE(13360), t21138, uint32_t(2)); }); })}; invoke(t21133, NM(1131), SITE(13361), t21134, uint32_t(2)); }); }), ({ const Value t21139 = element(l_17464, 2.0); ({ const Value t21140[] = {({ const Value t21141 = S44_17463; ({ const Value t21142[] = {TX(1442), TX(1396), TX(1121)}; invoke(t21141, NM(1128), SITE(13362), t21142, uint32_t(3)); }); }), ({ const Value t21143 = S44_17463; ({ const Value t21144[] = {Value(3.0), Value(6.0)}; invoke(t21143, NM(126), SITE(13363), t21144, uint32_t(2)); }); }), made(SHAPE(181), {(truthy(({ const Value t21145 = S44_17463; ({ const Value t21146[] = {Value(0.4)}; invoke(t21145, NM(124), SITE(13364), t21146, uint32_t(1)); }); })) ? TX(1074) : ({ 0.0; undefined; }))})}; invoke(t21139, NM(1131), SITE(13365), t21140, uint32_t(3)); }); })}; invoke(t21127, NM(292), SITE(13366), t21128, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t21147 = S44_17463; ({ Arr* t21148 = array(1); spread(t21148, ({ const Value t21149 = l_17464; ({ const Value t21150[] = {Value(function(w1392, "", 1, {}, 2))}; invoke(t21149, NM(16), SITE(13367), t21150, uint32_t(1)); }); })); const Value t21148r = invoke(t21147, NM(292), SITE(13368), t21148->a, uint32_t(t21148->n)); keep(t21148); t21148r; }); })});
(void)({ const Value t21151 = S44_17463; ({ const Value t21152[] = {TX(1180), Value((-18.0)), element(l_17464, 0.0)}; invoke(t21151, NM(1113), SITE(13369), t21152, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21153 = S44_17463; ({ Arr* t21154 = array(1); spread(t21154, ({ const Value t21155 = l_17464; ({ const Value t21156[] = {Value(function(w1393, "", 1, {}, 2))}; invoke(t21155, NM(16), SITE(13370), t21156, uint32_t(1)); }); })); const Value t21154r = invoke(t21153, NM(292), SITE(13371), t21154->a, uint32_t(t21154->n)); keep(t21154); t21154r; }); })});
co_return undefined;
}
Value w1390(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1390(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64638
static Sleeper g1469(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_17621 = c.fn->held_()[0]; const Value S44_17614 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22097 = d_17621; ({ const Value t22098[] = {add(element(get(S44_17614, NM(603), SITE(14039)), 1.0), Value(7.0)), get(d_17621, NM(493), SITE(14040)), made(SHAPE(270), {Value(0.9)})}; invoke(t22097, NM(1127), SITE(14041), t22098, uint32_t(3)); }); })});
(void)({ const bool t22099 = true; set(d_17621, NM(1135), Value(t22099), SITE(14042)); t22099; });
co_return undefined;
}
Value w1469(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1469(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64677
Value w1475(const Call& c) { (void)c;     Value a2_17636 = c[0]; 
return ({ const Value t22184 = a2_17636; ({ const Value t22185[] = {TX(1179), Value(2.0)}; invoke(t22184, NM(1131), SITE(14101), t22185, uint32_t(2)); }); });
}
// function 65101
static Sleeper g1548(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17783 = c[0]; 
Value a2_17784 = ({ const Value t23180 = S44_17783; ({ const Value t23181[] = {TX(1168), TX(13)}; invoke(t23180, NM(1129), SITE(14720), t23181, uint32_t(2)); }); }); Value k_17785 = ({ const Value t23182 = S44_17783; ({ const Value t23183[] = {TX(1574), TX(13)}; invoke(t23182, NM(1129), SITE(14721), t23183, uint32_t(2)); }); }); Value m3_17786 = ({ const Value t23184 = S44_17783; ({ const Value t23185[] = {({ const Value t23186 = S44_17783; ({ const Value t23187[] = {TX(1119), TX(1342)}; invoke(t23186, NM(1128), SITE(14722), t23187, uint32_t(2)); }); }), TX(13)}; invoke(t23184, NM(1129), SITE(14723), t23185, uint32_t(2)); }); });
(void)({ const Value t23188 = m3_17786; const Value t23190 = get(t23188, NM(7), SITE(14724)); const double t23191 = (num(t23190) - 1.4); set(t23188, NM(7), Value(t23191), SITE(14725)); t23191; });
(void)(co_await Each{({ const Value t23192 = S44_17783; ({ const Value t23193[] = {({ const Value t23194 = a2_17784; ({ const Value t23195[] = {Value((num(get(S44_17783, NM(7), SITE(14726))) - 0.8)), get(S44_17783, NM(493), SITE(14727))}; invoke(t23194, NM(1127), SITE(14728), t23195, uint32_t(2)); }); }), ({ const Value t23196 = k_17785; ({ const Value t23197[] = {add(get(S44_17783, NM(7), SITE(14729)), Value(0.7)), get(S44_17783, NM(493), SITE(14730))}; invoke(t23196, NM(1127), SITE(14731), t23197, uint32_t(2)); }); }), ({ const Value t23198 = m3_17786; ({ const Value t23199[] = {Value((num(get(S44_17783, NM(7), SITE(14732))) - 2.0)), get(S44_17783, NM(493), SITE(14733))}; invoke(t23198, NM(1127), SITE(14734), t23199, uint32_t(2)); }); })}; invoke(t23192, NM(292), SITE(14735), t23193, uint32_t(3)); }); })});
(void)({ const double t23200 = 1.0; set(a2_17784, NM(370), Value(t23200), SITE(14736)); t23200; });
Value b_17787 = ({ const Value t23201 = S44_17783; ({ const Value t23202[] = {TX(1575), get(a2_17784, NM(7), SITE(14737)), Value((num(get(S44_17783, NM(493), SITE(14738))) - 0.1)), made(SHAPE(320), {Value(3.0), Value(1.0)})}; invoke(t23201, NM(411), SITE(14739), t23202, uint32_t(4)); }); });
(void)({ const Value t23203 = S44_17783; ({ const Value t23204[] = {({ const Value t23205 = m3_17786; ({ const Value t23206[] = {TX(498), Value(14.0), made(SHAPE(181), {TX(498)})}; invoke(t23205, NM(1131), SITE(14740), t23206, uint32_t(3)); }); })}; invoke(t23203, NM(453), SITE(14741), t23204, uint32_t(1)); }); });
(void)({ const Value t23207 = S44_17783; ({ const Value t23208[] = {({ const Value t23209 = a2_17784; ({ const Value t23210[] = {TX(1375), Value(14.0)}; invoke(t23209, NM(1131), SITE(14742), t23210, uint32_t(2)); }); })}; invoke(t23207, NM(453), SITE(14743), t23208, uint32_t(1)); }); });
{ double i_17788 = 0.0;
for (; (i_17788 < 5.0); (i_17788 = (i_17788 + 1.0))) {
{
(void)(co_await Each{({ const Value t23212 = k_17785; ({ const Value t23213[] = {({ Value t23216 = get(S44_17783, NM(7), SITE(14744)); add(t23216, ({ const Value t23214 = S44_17783; ({ const Value t23215[] = {Value(0.2), Value(2.2)}; invoke(t23214, NM(126), SITE(14745), t23215, uint32_t(2)); }); })); }), get(S44_17783, NM(493), SITE(14746)), made(SHAPE(281), {Value(true)})}; invoke(t23212, NM(1127), SITE(14747), t23213, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23217 = k_17785; ({ const Value t23218[] = {TX(1404), ({ const Value t23219 = S44_17783; ({ const Value t23220[] = {Value(1.2), Value(2.2)}; invoke(t23219, NM(126), SITE(14748), t23220, uint32_t(2)); }); })}; invoke(t23217, NM(1131), SITE(14749), t23218, uint32_t(2)); }); })});
if (truthy(({ const Value t23221 = S44_17783; ({ const Value t23222[] = {Value(0.5)}; invoke(t23221, NM(124), SITE(14750), t23222, uint32_t(1)); }); }))) {
(void)({ const Value t23223 = S44_17783; ({ const Value t23224[] = {TX(1412), Value((-18.0)), k_17785}; invoke(t23223, NM(1113), SITE(14751), t23224, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t23225 = true; set(b_17787, NM(1135), Value(t23225), SITE(14752)); t23225; });
(void)(co_await Each{({ const Value t23226 = S44_17783; ({ const Value t23227[] = {({ const Value t23228 = a2_17784; ({ const Value t23229[] = {Value(1.0)}; invoke(t23228, NM(143), SITE(14753), t23229, uint32_t(1)); }); }), ({ const Value t23230 = k_17785; ({ const Value t23231[] = {Value(1.0)}; invoke(t23230, NM(143), SITE(14754), t23231, uint32_t(1)); }); }), ({ const Value t23232 = m3_17786; ({ const Value t23233[] = {Value(1.0)}; invoke(t23232, NM(143), SITE(14755), t23233, uint32_t(1)); }); })}; invoke(t23226, NM(292), SITE(14756), t23227, uint32_t(3)); }); })});
co_return undefined;
}
Value w1548(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1548(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65426
static Sleeper g1581(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17874 = c[0]; 
Value first4_17875 = ({ const Value t23881 = S44_17874; ({ const Value t23882[] = {Value(0.6)}; invoke(t23881, NM(124), SITE(15220), t23882, uint32_t(1)); }); }); Value D11_17876 = ({ const Value t23883[] = {S44_17874}; call(G.door_2135, undefined, t23883, uint32_t(1)); });
Value v_17877 = (truthy(first4_17875) ? (co_await Each{({ const Value t23884[] = {S44_17874, Value((num(D11_17876) - 5.0))}; call(G.police_7479, undefined, t23884, uint32_t(2)); })}) : null); Box* c2_17878 = box(null); Box* busy3_17879 = box(null);
if (truthy(v_17877)) {
{
(void)(c2_17878->v = ({ const Value t23885 = v_17877; ({ const Value t23886[] = {({ const Value t23887 = S44_17874; invoke(t23887, NM(1159), SITE(15221), nullptr, uint32_t(0)); })}; invoke(t23885, NM(143), SITE(15222), t23886, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t23888 = c2_17878->v; ({ const Value t23889[] = {TX(1178), Value(2.0)}; invoke(t23888, NM(1131), SITE(15223), t23889, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23890 = c2_17878->v; ({ const Value t23891[] = {TX(1154), Value(1.6)}; invoke(t23890, NM(1131), SITE(15224), t23891, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23892 = c2_17878->v; ({ const Value t23893[] = {D11_17876, get(G.Z_2151, NM(621), SITE(15225)), made(SHAPE(281), {Value(true)})}; invoke(t23892, NM(1127), SITE(15226), t23893, uint32_t(3)); }); })});
(void)({ const Value t23894 = S44_17874; ({ const Value t23895[] = {TX(1589), Value((-18.0)), c2_17878->v}; invoke(t23894, NM(1113), SITE(15227), t23895, uint32_t(3)); }); });
Value R7_17885 = get(get(S44_17874, NM(1083), SITE(15228)), NM(673), SITE(15229));
if (truthy(R7_17885)) {
(void)(co_await Each{({ const Value t23896 = c2_17878->v; ({ const Value t23897[] = {get(get(R7_17885, NM(124), SITE(15230)), NM(473), SITE(15231)), Value(27.85), made(SHAPE(327), {Value(true), Value(true)})}; invoke(t23896, NM(1127), SITE(15232), t23897, uint32_t(3)); }); })});
}
(void)({ const bool t23898 = true; set(c2_17878->v, NM(1158), Value(t23898), SITE(15233)); t23898; });
(void)(co_await Each{({ const Value t23899 = S44_17874; ({ const Value t23900[] = {({ const Value t23901 = S44_17874; ({ const Value t23902[] = {Value(3.0), Value(6.0)}; invoke(t23901, NM(126), SITE(15234), t23902, uint32_t(2)); }); })}; invoke(t23899, NM(1069), SITE(15235), t23900, uint32_t(1)); }); })});
}
}
Value n3_17880 = ({ const Value t23903 = S44_17874; ({ const Value t23904[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t23903, NM(1128), SITE(15236), t23904, uint32_t(3)); }); }); Value l_17881 = ({ const Value t23905[] = {S44_17874, TX(1590), n3_17880, TX(13), Value(0.8)}; call(G.group3_2136, undefined, t23905, uint32_t(5)); });
(void)({ const Value t23906 = l_17881; ({ const Value t23907[] = {Value(function(w1582, "", 1, {}, 2))}; invoke(t23906, NM(21), SITE(15237), t23907, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23908 = S44_17874; ({ Arr* t23909 = array(1); spread(t23909, ({ const Value t23910 = l_17881; ({ const Value t23911[] = {Value(function(w1583, "", 2, {D11_17876}, 2))}; invoke(t23910, NM(16), SITE(15238), t23911, uint32_t(1)); }); })); const Value t23909r = invoke(t23908, NM(292), SITE(15239), t23909->a, uint32_t(t23909->n)); keep(t23909); t23909r; }); })});
(void)(co_await Each{({ const Value t23912 = S44_17874; ({ Arr* t23913 = array(1); spread(t23913, ({ const Value t23914 = l_17881; ({ const Value t23915[] = {Value(function(w1584, "", 2, {}, 2))}; invoke(t23914, NM(16), SITE(15240), t23915, uint32_t(1)); }); })); const Value t23913r = invoke(t23912, NM(292), SITE(15241), t23913->a, uint32_t(t23913->n)); keep(t23913); t23913r; }); })});
(void)({ const Value t23916 = l_17881; ({ const Value t23917[] = {Value(function(w1585, "", 1, {}, 2))}; invoke(t23916, NM(21), SITE(15242), t23917, uint32_t(1)); }); });
(void)({ const Value t23918 = TX(1591); set(element(l_17881, 0.0), NM(84), t23918, SITE(15243)); t23918; });
(void)(co_await Each{({ const Value t23919 = S44_17874; ({ Arr* t23920 = array(1); spread(t23920, ({ const Value t23921 = l_17881; ({ const Value t23922[] = {Value(function(w1586, "", 2, {S44_17874, D11_17876}, 2))}; invoke(t23921, NM(16), SITE(15244), t23922, uint32_t(1)); }); })); const Value t23920r = invoke(t23919, NM(292), SITE(15245), t23920->a, uint32_t(t23920->n)); keep(t23920); t23920r; }); })});
Value R6_17882 = get(get(S44_17874, NM(1083), SITE(15246)), NM(673), SITE(15247)); Value T6_17883 = ({ const Value t23923 = S44_17874; ({ const Value t23924[] = {Value(6.0), Value(10.0)}; invoke(t23923, NM(126), SITE(15248), t23924, uint32_t(2)); }); });
if (truthy(R6_17882)) {
{
(void)({ const Value t23925 = R6_17882; ({ const Value t23926[] = {add(T6_17883, Value(1.0))}; invoke(t23925, NM(1160), SITE(15249), t23926, uint32_t(1)); }); });
(void)({ const Value t23927 = l_17881; ({ const Value t23928[] = {Value(function(w1588, "", 2, {R6_17882}, 2))}; invoke(t23927, NM(21), SITE(15250), t23928, uint32_t(1)); }); });
}
} else {
(void)({ const Value t23929 = l_17881; ({ const Value t23930[] = {Value(function(w1589, "", 1, {}, 2))}; invoke(t23929, NM(21), SITE(15251), t23930, uint32_t(1)); }); });
}
(void)({ const Value t23931 = S44_17874; ({ const Value t23932[] = {TX(1592), Value((-12.0)), made(SHAPE(287), {D11_17876, get(G.Z_2151, NM(621), SITE(15252))}), Value(1.4)}; invoke(t23931, NM(1113), SITE(15253), t23932, uint32_t(4)); }); });
(void)(busy3_17879->v = ({ const Value t23933 = S44_17874; ({ const Value t23934[] = {({ const Value t23935[] = {S44_17874, ({ const Value t23936 = S44_17874; ({ const Value t23937[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t23936, NM(1128), SITE(15254), t23937, uint32_t(3)); }); })}; call(G.panic_7480, undefined, t23935, uint32_t(2)); })}; invoke(t23933, NM(453), SITE(15255), t23934, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t23938 = S44_17874; ({ const Value t23939[] = {T6_17883}; invoke(t23938, NM(1069), SITE(15256), t23939, uint32_t(1)); }); })});
if (truthy(R6_17882)) {
{
(void)({ const Value t23940 = l_17881; ({ const Value t23941[] = {Value(function(w1590, "", 1, {n3_17880, l_17881}, 2))}; invoke(t23940, NM(21), SITE(15257), t23941, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23942 = S44_17874; ({ Arr* t23943 = array(1); spread(t23943, ({ const Value t23944 = l_17881; ({ const Value t23945[] = {Value(function(w1591, "", 2, {S44_17874, D11_17876}, 2))}; invoke(t23944, NM(16), SITE(15258), t23945, uint32_t(1)); }); })); const Value t23943r = invoke(t23942, NM(292), SITE(15259), t23943->a, uint32_t(t23943->n)); keep(t23943); t23943r; }); })});
}
}
(void)({ const Value t23946 = l_17881; ({ const Value t23947[] = {Value(function(w1593, "", 2, {D11_17876, n3_17880}, 2))}; invoke(t23946, NM(21), SITE(15260), t23947, uint32_t(1)); }); });
if (!truthy(v_17877)) {
{
(void)(co_await Each{({ const Value t23948 = S44_17874; ({ Arr* t23949 = array(1); spread(t23949, ({ const Value t23950 = l_17881; ({ const Value t23951[] = {Value(function(w1594, "", 1, {}, 2))}; invoke(t23950, NM(16), SITE(15261), t23951, uint32_t(1)); }); })); const Value t23949r = invoke(t23948, NM(292), SITE(15262), t23949->a, uint32_t(t23949->n)); keep(t23949); t23949r; }); })});
Value b_17902 = ({ const Value t23952 = S44_17874; ({ const Value t23953[] = {TX(1363), TX(78), get(G.Z_2151, NM(496), SITE(15263))}; invoke(t23952, NM(1129), SITE(15264), t23953, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23954 = b_17902; ({ const Value t23955[] = {TX(1382), Value(2.4)}; invoke(t23954, NM(1131), SITE(15265), t23955, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23956 = b_17902; ({ const Value t23957[] = {TX(1183), Value(5.0), made(SHAPE(181), {TX(498)})}; invoke(t23956, NM(1131), SITE(15266), t23957, uint32_t(3)); }); })});
(void)(v_17877 = (co_await Each{({ const Value t23958[] = {S44_17874, Value((num(D11_17876) - 5.0)), Value(true)}; call(G.police_7479, undefined, t23958, uint32_t(3)); })}));
if (!truthy(v_17877)) {
{
(void)(co_await Each{({ const Value t23959 = b_17902; invoke(t23959, NM(715), SITE(15267), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_17878->v = ({ const Value t23960 = v_17877; ({ const Value t23961[] = {({ const Value t23962 = S44_17874; invoke(t23962, NM(1159), SITE(15268), nullptr, uint32_t(0)); })}; invoke(t23960, NM(143), SITE(15269), t23961, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t23963 = c2_17878->v; ({ const Value t23964[] = {Value((num(D11_17876) - 0.9)), get(G.Z_2151, NM(496), SITE(15270)), made(SHAPE(281), {Value(true)})}; invoke(t23963, NM(1127), SITE(15271), t23964, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23965 = S44_17874; ({ const Value t23966[] = {({ const Value t23967 = b_17902; ({ const Value t23968[] = {TX(925), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t23967, NM(1131), SITE(15272), t23968, uint32_t(3)); }); }), ({ const Value t23969 = c2_17878->v; ({ const Value t23970[] = {TX(1376), Value(5.0), made(SHAPE(298), {TX(1139), Value(1.0)})}; invoke(t23969, NM(1131), SITE(15273), t23970, uint32_t(3)); }); })}; invoke(t23965, NM(292), SITE(15274), t23966, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23971 = b_17902; ({ const Value t23972[] = {TX(1379), Value(4.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t23971, NM(1131), SITE(15275), t23972, uint32_t(3)); }); })});
(void)({ const Value t23973 = S44_17874; ({ const Value t23974[] = {({ const Value t23975 = b_17902; invoke(t23975, NM(715), SITE(15276), nullptr, uint32_t(0)); })}; invoke(t23973, NM(453), SITE(15277), t23974, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23976 = v_17877; ({ const Value t23977[] = {c2_17878->v}; invoke(t23976, NM(1138), SITE(15278), t23977, uint32_t(1)); }); })});
(void)({ const Value t23978 = v_17877; invoke(t23978, NM(1139), SITE(15279), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23979 = S44_17874; ({ const Value t23980[] = {Value(1.0)}; invoke(t23979, NM(1069), SITE(15280), t23980, uint32_t(1)); }); })});
(void)({ const Value t23981 = S44_17874; ({ const Value t23982[] = {TX(1185), Value((-10.0)), v_17877}; invoke(t23981, NM(1113), SITE(15281), t23982, uint32_t(3)); }); });
(void)({ const Value t23983 = v_17877; invoke(t23983, NM(1161), SITE(15282), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_17884 = ({ const Value t23984 = S44_17874; ({ const Value t23985[] = {({ const Value t23986 = Value(function(w1595, "", 0, {S44_17874, Value(reinterpret_cast<uint64_t>(c2_17878), 0), D11_17876}, 0)); call(t23986, undefined, nullptr, uint32_t(0)); })}; invoke(t23984, NM(453), SITE(15283), t23985, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23987 = S44_17874; ({ Arr* t23988 = array(1); spread(t23988, ({ const Value t23989 = l_17881; ({ const Value t23990[] = {Value(function(w1596, "", 2, {D11_17876}, 2))}; invoke(t23989, NM(16), SITE(15284), t23990, uint32_t(1)); }); })); const Value t23988r = invoke(t23987, NM(292), SITE(15285), t23988->a, uint32_t(t23988->n)); keep(t23988); t23988r; }); })});
(void)(co_await Each{({ const Value t23991 = S44_17874; ({ const Value t23992[] = {Value(function(w1597, "", 0, {outside5_17884}, 2)), Value(14.0)}; invoke(t23991, NM(1142), SITE(15286), t23992, uint32_t(2)); }); })});
(void)({ const Value t23993 = S44_17874; ({ const Value t23994[] = {TX(1506), Value((-8.0)), c2_17878->v}; invoke(t23993, NM(1113), SITE(15287), t23994, uint32_t(3)); }); });
(void)({ Value t23997 = c2_17878->v; ({ const Value t23996 = ({ const Value t23995 = TX(1593); set(c2_17878->v, NM(723), t23995, SITE(15288)); t23995; }); set(t23997, NM(361), t23996, SITE(15289)); t23996; }); });
(void)({ const Value t23998 = TX(1591); set(c2_17878->v, NM(84), t23998, SITE(15290)); t23998; });
if (truthy(({ const Value t23999 = S44_17874; ({ const Value t24000[] = {Value(0.62)}; invoke(t23999, NM(124), SITE(15291), t24000, uint32_t(1)); }); }))) {
{
(void)({ const Value t24001 = l_17881; ({ const Value t24002[] = {Value(function(w1598, "", 1, {}, 2))}; invoke(t24001, NM(21), SITE(15292), t24002, uint32_t(1)); }); });
Value b_17906 = ({ const Value t24003 = S44_17874; ({ const Value t24004[] = {TX(780), add(get(element(l_17881, 0.0), NM(7), SITE(15293)), Value(0.5)), get(G.Z_2151, NM(496), SITE(15294)), made(SHAPE(279), {TX(1594)})}; invoke(t24003, NM(411), SITE(15295), t24004, uint32_t(4)); }); });
(void)({ const Value t24005 = S44_17874; ({ const Value t24006[] = {TX(1438), Value((-18.0)), b_17906}; invoke(t24005, NM(1113), SITE(15296), t24006, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24007 = S44_17874; ({ const Value t24008[] = {Value(2.4)}; invoke(t24007, NM(1069), SITE(15297), t24008, uint32_t(1)); }); })});
(void)({ const double t24009 = 0.0; set(c2_17878->v, NM(723), Value(t24009), SITE(15298)); t24009; });
(void)({ Value t24011 = c2_17878->v; ({ const Value t24010 = ({ 0.0; undefined; }); set(t24011, NM(84), t24010, SITE(15299)); t24010; }); });
for (Walk t24012(l_17881); t24012.next();) { Value r4_17908 = t24012.now();
(void)(co_await Each{({ const Value t24013[] = {S44_17874, c2_17878->v, r4_17908}; call(G.cuff_7481, undefined, t24013, uint32_t(3)); })});
}
(void)({ const bool t24014 = true; set(b_17906, NM(1135), Value(t24014), SITE(15300)); t24014; });
(void)(co_await Each{({ const Value t24015[] = {S44_17874, c2_17878->v, l_17881, v_17877}; call(G.takeAway_7482, undefined, t24015, uint32_t(4)); })});
if (truthy(({ const Value t24016 = S44_17874; ({ const Value t24017[] = {Value(0.5)}; invoke(t24016, NM(124), SITE(15301), t24017, uint32_t(1)); }); }))) {
{
Value h4_17909 = ({ const Value t24018 = S44_17874; ({ const Value t24019[] = {TX(1363), TX(78), get(G.Z_2151, NM(496), SITE(15302))}; invoke(t24018, NM(1129), SITE(15303), t24019, uint32_t(3)); }); });
(void)({ const Value t24020 = S44_17874; ({ const Value t24021[] = {TX(1419), Value((-16.0)), h4_17909}; invoke(t24020, NM(1113), SITE(15304), t24021, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24022 = h4_17909; ({ const Value t24023[] = {TX(1428), Value(3.0)}; invoke(t24022, NM(1131), SITE(15305), t24023, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24024 = h4_17909; ({ const Value t24025[] = {TX(1129), Value(2.0)}; invoke(t24024, NM(1131), SITE(15306), t24025, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24026 = h4_17909; invoke(t24026, NM(715), SITE(15307), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t24027 = S44_17874; ({ const Value t24028[] = {Value(0.6)}; invoke(t24027, NM(1069), SITE(15308), t24028, uint32_t(1)); }); })});
(void)({ const double t24029 = 0.0; set(c2_17878->v, NM(723), Value(t24029), SITE(15309)); t24029; });
(void)({ Value t24031 = c2_17878->v; ({ const Value t24030 = ({ 0.0; undefined; }); set(t24031, NM(84), t24030, SITE(15310)); t24030; }); });
(void)({ const Value t24032 = S44_17874; ({ const Value t24033[] = {({ const Value t24034 = S44_17874; ({ Arr* t24035 = array(1); spread(t24035, ({ const Value t24036 = l_17881; ({ const Value t24037[] = {Value(function(w1599, "", 1, {}, 2))}; invoke(t24036, NM(16), SITE(15311), t24037, uint32_t(1)); }); })); const Value t24035r = invoke(t24034, NM(292), SITE(15312), t24035->a, uint32_t(t24035->n)); keep(t24035); t24035r; }); })}; invoke(t24032, NM(453), SITE(15313), t24033, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24038 = c2_17878->v; ({ const Value t24039[] = {Value((num(D11_17876) - 5.0)), get(G.Z_2151, NM(496), SITE(15314)), made(SHAPE(281), {Value(true)})}; invoke(t24038, NM(1127), SITE(15315), t24039, uint32_t(3)); }); })});
(void)({ const Value t24040 = S44_17874; ({ const Value t24041[] = {TX(1421), Value((-14.0)), c2_17878->v}; invoke(t24040, NM(1113), SITE(15316), t24041, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24042 = c2_17878->v; ({ const Value t24043[] = {TX(1459), Value(2.0)}; invoke(t24042, NM(1131), SITE(15317), t24043, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24044 = c2_17878->v; ({ const Value t24045[] = {TX(1133), Value(3.0)}; invoke(t24044, NM(1131), SITE(15318), t24045, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24046 = c2_17878->v; ({ const Value t24047[] = {TX(1209), Value(2.0)}; invoke(t24046, NM(1131), SITE(15319), t24047, uint32_t(2)); }); })});
(void)({ const Value t24048 = S44_17874; ({ const Value t24049[] = {TX(1520), Value((-14.0)), c2_17878->v}; invoke(t24048, NM(1113), SITE(15320), t24049, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24050 = c2_17878->v; ({ const Value t24051[] = {TX(1183), Value(4.0), made(SHAPE(181), {TX(498)})}; invoke(t24050, NM(1131), SITE(15321), t24051, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24052 = v_17877; ({ const Value t24053[] = {c2_17878->v}; invoke(t24052, NM(1138), SITE(15322), t24053, uint32_t(1)); }); })});
(void)({ const Value t24054 = v_17877; invoke(t24054, NM(1139), SITE(15323), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24055 = S44_17874; ({ const Value t24056[] = {Value(0.8)}; invoke(t24055, NM(1069), SITE(15324), t24056, uint32_t(1)); }); })});
(void)({ const Value t24057[] = {S44_17874, TX(1515), v_17877, made(SHAPE(303), {Value(1.5)})}; call(G.ride3_2137, undefined, t24057, uint32_t(4)); });
(void)({ const Value t24058 = S44_17874; ({ const Value t24059[] = {TX(1185), Value((-10.0)), v_17877}; invoke(t24058, NM(1113), SITE(15325), t24059, uint32_t(3)); }); });
(void)({ const Value t24060 = v_17877; invoke(t24060, NM(1161), SITE(15326), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t24061 = S44_17874; ({ const Value t24062[] = {Value(function(w1600, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_17879), 0)}, 2)), Value(40.0)}; invoke(t24061, NM(1142), SITE(15327), t24062, uint32_t(2)); }); })});
co_return undefined;
}
Value w1581(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1581(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65924
Value w1630(const Call& c) { (void)c;   const Value S44_17979 = c.fn->held_()[0];  Value a2_17985 = c[0]; 
return ({ const Value t24915 = Value(function(w1631, "", 0, {S44_17979, a2_17985}, 0)); call(t24915, undefined, nullptr, uint32_t(0)); });
}
// function 65974
static Sleeper g1636(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17992 = c[0]; 
Value a2_17993 = ({ const Value t25010 = S44_17992; ({ const Value t25011[] = {({ Obj* t25012 = object(5); copyInto(t25012, ({ const Value t25013 = S44_17992; ({ const Value t25014[] = {TX(1119)}; invoke(t25013, NM(425), SITE(16016), t25014, uint32_t(1)); }); })); t25012->put(NM(462), Value(1.0)); t25012->put(NM(294), Value(1.0)); t25012->put(NM(506), Value(1.0)); t25012->put(NM(286), Value(1.0)); Value{t25012}; }), TX(13)}; invoke(t25010, NM(1129), SITE(16017), t25011, uint32_t(2)); }); }); Value g_17994 = ({ const Value t25015 = S44_17992; ({ const Value t25016[] = {TX(1450), a2_17993, made(SHAPE(229), {Value(0.55)})}; invoke(t25015, NM(1130), SITE(16018), t25016, uint32_t(3)); }); });
(void)({ const Value t25017 = TX(1140); set(a2_17993, NM(84), t25017, SITE(16019)); t25017; });
(void)(co_await Each{({ const Value t25018 = a2_17993; ({ const Value t25019[] = {get(S44_17992, NM(7), SITE(16020)), get(S44_17992, NM(493), SITE(16021)), made(SHAPE(270), {Value(0.9)})}; invoke(t25018, NM(1127), SITE(16022), t25019, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25020 = a2_17993; ({ const Value t25021[] = {TX(1121), Value(4.0), made(SHAPE(181), {TX(1140)})}; invoke(t25020, NM(1131), SITE(16023), t25021, uint32_t(3)); }); })});
(void)({ const Value t25022 = S44_17992; ({ const Value t25023[] = {TX(1391), Value((-10.0)), a2_17993}; invoke(t25022, NM(1113), SITE(16024), t25023, uint32_t(3)); }); });
Value b_17995 = ({ const Value t25024 = S44_17992; ({ const Value t25025[] = {TX(1131), TX(9)}; invoke(t25024, NM(1129), SITE(16025), t25025, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25026 = b_17995; ({ const Value t25027[] = {add(get(S44_17992, NM(7), SITE(16026)), Value(2.4)), get(S44_17992, NM(493), SITE(16027))}; invoke(t25026, NM(1127), SITE(16028), t25027, uint32_t(2)); }); })});
(void)({ const Value t25028 = S44_17992; ({ const Value t25029[] = {TX(1440), Value((-12.0)), b_17995}; invoke(t25028, NM(1113), SITE(16029), t25029, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25030 = S44_17992; ({ const Value t25031[] = {({ const Value t25032 = b_17995; ({ const Value t25033[] = {TX(1382), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t25032, NM(1131), SITE(16030), t25033, uint32_t(3)); }); }), ({ const Value t25034 = a2_17993; ({ const Value t25035[] = {TX(1413), Value(2.0)}; invoke(t25034, NM(1131), SITE(16031), t25035, uint32_t(2)); }); })}; invoke(t25030, NM(292), SITE(16032), t25031, uint32_t(2)); }); })});
(void)({ const bool t25036 = true; set(g_17994, NM(1132), Value(t25036), SITE(16033)); t25036; });
(void)(co_await Each{({ const Value t25037 = g_17994; ({ const Value t25038[] = {add(get(S44_17992, NM(7), SITE(16034)), Value(1.5)), Value((num(get(S44_17992, NM(493), SITE(16035))) - 0.1)), made(SHAPE(270), {Value(1.6)})}; invoke(t25037, NM(1127), SITE(16036), t25038, uint32_t(3)); }); })});
(void)({ const Value t25039 = S44_17992; ({ const Value t25040[] = {({ const Value t25041 = b_17995; ({ const Value t25042[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t25041, NM(143), SITE(16037), t25042, uint32_t(2)); }); })}; invoke(t25039, NM(453), SITE(16038), t25040, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25043 = a2_17993; ({ const Value t25044[] = {TX(1179), Value(2.4)}; invoke(t25043, NM(1131), SITE(16039), t25044, uint32_t(2)); }); })});
(void)({ const Value t25045 = S44_17992; ({ const Value t25046[] = {TX(1180), Value((-12.0)), a2_17993}; invoke(t25045, NM(1113), SITE(16040), t25046, uint32_t(3)); }); });
(void)({ const bool t25047 = false; set(g_17994, NM(1132), Value(t25047), SITE(16041)); t25047; });
if (({ Value t25048 = get(get(S44_17992, NM(1136), SITE(16042)), NM(1073), SITE(16043)); !equal(t25048, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t25049 = S44_17992; ({ const Value t25050[] = {({ const Value t25051 = Value(function(w1637, "", 0, {S44_17992}, 0)); call(t25051, undefined, nullptr, uint32_t(0)); })}; invoke(t25049, NM(453), SITE(16044), t25050, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25052 = a2_17993; ({ const Value t25053[] = {Value(14.0), made(SHAPE(328), {Value(false)})}; invoke(t25052, NM(636), SITE(16045), t25053, uint32_t(2)); }); })});
(void)({ const Value t25054 = TX(1140); set(a2_17993, NM(84), t25054, SITE(16046)); t25054; });
}
}
(void)(co_await Each{({ const Value t25055 = a2_17993; ({ const Value t25056[] = {Value(1.0), made(SHAPE(270), {Value(1.0)})}; invoke(t25055, NM(143), SITE(16047), t25056, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25057 = S44_17992; ({ const Value t25058[] = {Value(12.0)}; invoke(t25057, NM(1069), SITE(16048), t25058, uint32_t(1)); }); })});
co_return undefined;
}
Value w1636(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1636(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67181
Value w1773(const Call& c) { (void)c;   const Value S44_18382 = c.fn->held_()[0];  Value a2_18389 = c[0]; Value k_18390 = c[1]; 
return ({ const Value t27483 = a2_18389; ({ const Value t27484[] = {({ const Value t27485 = S44_18382; ({ const Value t27486[] = {TX(1129), TX(925), TX(1209), TX(1381)}; invoke(t27485, NM(1128), SITE(17606), t27486, uint32_t(4)); }); }), ({ const Value t27487 = S44_18382; ({ const Value t27488[] = {Value(3.0), Value(6.0)}; invoke(t27487, NM(126), SITE(17607), t27488, uint32_t(2)); }); }), made(SHAPE(181), {(truthy(k_18390) ? ({ 0.0; undefined; }) : ({ const Value t27489 = S44_18382; ({ const Value t27490[] = {({ 0.0; undefined; }), TX(1663)}; invoke(t27489, NM(1128), SITE(17608), t27490, uint32_t(2)); }); }))})}; invoke(t27483, NM(1131), SITE(17609), t27484, uint32_t(3)); }); });
}
// function 68848
static Sleeper g1836(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18614 = c[0]; 
const Value t28822 = listOf(({ const Value t28821[] = {S44_18614, TX(1119), Value(2.0)}; call(G.group5_2164, undefined, t28821, uint32_t(3)); })); Value a2_18615 = element(t28822, 0.0); Value b_18616 = element(t28822, 1.0); Value g_18617 = ({ const Value t28823 = S44_18614; ({ const Value t28824[] = {TX(1210), add(get(S44_18614, NM(7), SITE(18468)), Value(0.4)), get(S44_18614, NM(493), SITE(18469)), made(SHAPE(8), {Value(0.9)})}; invoke(t28823, NM(411), SITE(18470), t28824, uint32_t(4)); }); });
(void)({ const bool t28825 = true; set(g_18617, NM(1158), Value(t28825), SITE(18471)); t28825; });
(void)(co_await Each{({ const Value t28826 = S44_18614; ({ const Value t28827[] = {({ const Value t28828 = a2_18615; ({ const Value t28829[] = {add(get(S44_18614, NM(7), SITE(18472)), Value(0.2)), get(S44_18614, NM(493), SITE(18473)), G.slow3_2163}; invoke(t28828, NM(1127), SITE(18474), t28829, uint32_t(3)); }); }), ({ const Value t28830 = b_18616; ({ const Value t28831[] = {Value((num(get(S44_18614, NM(7), SITE(18475))) - 1.0)), get(S44_18614, NM(493), SITE(18476)), G.slow3_2163}; invoke(t28830, NM(1127), SITE(18477), t28831, uint32_t(3)); }); })}; invoke(t28826, NM(292), SITE(18478), t28827, uint32_t(2)); }); })});
(void)({ const bool t28832 = false; set(g_18617, NM(1158), Value(t28832), SITE(18479)); t28832; });
(void)(co_await Each{({ const Value t28833 = a2_18615; ({ const Value t28834[] = {TX(1382), Value(1.2)}; invoke(t28833, NM(1131), SITE(18480), t28834, uint32_t(2)); }); })});
(void)({ const double t28835 = 1.0; set(b_18616, NM(370), Value(t28835), SITE(18481)); t28835; });
(void)(co_await Each{({ const Value t28836 = S44_18614; ({ const Value t28837[] = {({ const Value t28838 = a2_18615; ({ const Value t28839[] = {TX(286), Value(2.0)}; invoke(t28838, NM(1131), SITE(18482), t28839, uint32_t(2)); }); }), ({ const Value t28840 = b_18616; ({ const Value t28841[] = {Value((num(get(S44_18614, NM(7), SITE(18483))) - 0.45)), get(S44_18614, NM(493), SITE(18484)), made(SHAPE(281), {Value(true)})}; invoke(t28840, NM(1127), SITE(18485), t28841, uint32_t(3)); }); })}; invoke(t28836, NM(292), SITE(18486), t28837, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28842 = S44_18614; ({ const Value t28843[] = {({ const Value t28844 = a2_18615; ({ const Value t28845[] = {TX(499), Value(6.0)}; invoke(t28844, NM(1131), SITE(18487), t28845, uint32_t(2)); }); }), ({ const Value t28846 = b_18616; ({ const Value t28847[] = {TX(1235), Value(6.0)}; invoke(t28846, NM(1131), SITE(18488), t28847, uint32_t(2)); }); })}; invoke(t28842, NM(292), SITE(18489), t28843, uint32_t(2)); }); })});
(void)({ const bool t28848 = true; set(g_18617, NM(1135), Value(t28848), SITE(18490)); t28848; });
(void)(co_await Each{({ const Value t28849 = S44_18614; ({ const Value t28850[] = {({ const Value t28851 = a2_18615; ({ const Value t28852[] = {TX(1129), Value(2.0)}; invoke(t28851, NM(1131), SITE(18491), t28852, uint32_t(2)); }); }), ({ const Value t28853 = b_18616; ({ const Value t28854[] = {TX(1209), Value(2.0)}; invoke(t28853, NM(1131), SITE(18492), t28854, uint32_t(2)); }); })}; invoke(t28849, NM(292), SITE(18493), t28850, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28855 = S44_18614; ({ const Value t28856[] = {({ const Value t28857 = a2_18615; ({ const Value t28858[] = {TX(1564), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t28857, NM(1131), SITE(18494), t28858, uint32_t(3)); }); }), ({ const Value t28859 = b_18616; ({ const Value t28860[] = {TX(1564), Value(2.0)}; invoke(t28859, NM(1131), SITE(18495), t28860, uint32_t(2)); }); })}; invoke(t28855, NM(292), SITE(18496), t28856, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28861 = S44_18614; ({ const Value t28862[] = {({ const Value t28863 = a2_18615; ({ const Value t28864[] = {G.slow3_2163}; invoke(t28863, NM(715), SITE(18497), t28864, uint32_t(1)); }); }), ({ const Value t28865 = b_18616; ({ const Value t28866[] = {G.slow3_2163}; invoke(t28865, NM(715), SITE(18498), t28866, uint32_t(1)); }); })}; invoke(t28861, NM(292), SITE(18499), t28862, uint32_t(2)); }); })});
co_return undefined;
}
Value w1836(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1836(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69038
Value w1861(const Call& c) { (void)c;     Value a2_18675 = c[0]; 
(void)({ const Value t29297 = ({ 0.0; undefined; }); set(a2_18675, NM(84), t29297, SITE(18799)); t29297; });
(void)({ const Value t29298 = a2_18675; const Value t29300 = get(t29298, NM(7), SITE(18800)); const double t29301 = (num(t29300) - 1.0); set(t29298, NM(7), Value(t29301), SITE(18801)); t29301; });
return undefined;
}
// function 69104
Value w1878(const Call& c) { (void)c;   const Value S44_18706 = c.fn->held_()[0];  Value a2_18713 = c[0]; 
return ({ const Value t29449 = a2_18713; ({ const Value t29450[] = {({ const Value t29451 = S44_18706; ({ const Value t29452[] = {TX(1568), TX(1235), TX(1778)}; invoke(t29451, NM(1128), SITE(18896), t29452, uint32_t(3)); }); }), Value(7.0)}; invoke(t29449, NM(1131), SITE(18897), t29450, uint32_t(2)); }); });
}
// foot 69185
Value f1891(Value a2_18732) { Globals& G = *now_; 
if (truthy(get(a2_18732, NM(1143), SITE(18960)))) {
return ({ const Value t29552 = ({ Value t29551 = G.THING_2177; element(t29551, get(a2_18732, NM(1143), SITE(18961))); }); truthy(t29552) ? t29552 : null; });
}
Value k_18733 = ({ const Value t29553 = get(a2_18732, NM(152), SITE(18962)); truthy(t29553) ? t29553 : Value(1.0); });
if (truthy(get(a2_18732, NM(1152), SITE(18963)))) {
{
Value B14_18734 = ({ Value t29554 = G.BEASTS_1948; element(t29554, get(a2_18732, NM(1152), SITE(18964))); }); double h4_18735 = (truthy(B14_18734) ? (num(({ const Value t29556 = get(B14_18734, NM(62), SITE(18965)); truthy(t29556) ? t29556 : ({ const Value t29555[] = {Value(0.2), Value((num(get(B14_18734, NM(227), SITE(18966))) * 0.62))}; call(G.max8_2172, undefined, t29555, uint32_t(2)); }); })) * num(k_18733)) : 0.3);
return listed({Value(h4_18735), ({ const Value t29557[] = {Value(0.1), Value((h4_18735 * 0.3))}; call(G.max8_2172, undefined, t29557, uint32_t(2)); })});
}
}
return (((equal(get(a2_18732, NM(361), SITE(18967)), TX(1668)) || equal(get(a2_18732, NM(723), SITE(18968)), TX(1668))) || equal(get(a2_18732, NM(361), SITE(18969)), TX(1079))) ? listed({Value((0.6 * num(k_18733))), Value(0.2)}) : listed({Value((0.22 * num(k_18733))), Value(0.16)}));
}
// r4 69218
Value f1894(Value n3_18751, Value P15_18736) { Globals& G = *now_; 
return ({ const Value t29580[] = {({ const Value t29581 = get(P15_18736, NM(492), SITE(18990)); truthy(t29581) ? t29581 : Value(1.0); }), n3_18751}; call(G.hash_268, undefined, t29580, uint32_t(2)); });
}
// small11 73844
double f1981(double a2_19833, double b_19834, Value seed2_19817, Value r4_19818, double i_19819, Box* n3_19824) { 
return (a2_19833 / (1.0 - (f1980(0.0, Value(1.0), seed2_19817, r4_19818, i_19819, n3_19824) * (1.0 - (a2_19833 / b_19834)))));
}
// fill 79219
Value f2098(Value col_20831, double al_20832, Value fn_20833, Value c2_20763, Value l_20796, Value css12_20764, Value tone3_20781, Value z_20760) { Globals& G = *now_; 
if ((al_20832 < 0.015)) {
return undefined;
}
(void)({ const Value t33734 = c2_20763; invoke(t33734, NM(119), SITE(21655), nullptr, uint32_t(0)); });
for (Walk t33735(l_20796); t33735.next();) { Value q2_20834 = t33735.now();
(void)({ Arr* t33736 = array(1); spread(t33736, q2_20834); const Value t33736r = call(fn_20833, undefined, t33736->a, uint32_t(t33736->n)); keep(t33736); t33736r; });
}
(void)({ const Value t33740 = ({ const Value t33737[] = {({ const Value t33738[] = {z_20760, col_20831}; call(tone3_20781, undefined, t33738, uint32_t(2)); }), ({ const Value t33739[] = {Value(al_20832)}; call(G.clamp4_264, undefined, t33739, uint32_t(1)); })}; call(css12_20764, undefined, t33737, uint32_t(2)); }); set(c2_20763, NM(27), t33740, SITE(21656)); t33740; });
(void)({ const Value t33741 = c2_20763; invoke(t33741, NM(204), SITE(21657), nullptr, uint32_t(0)); });
return undefined;
}
// tailGlow 81109
Value f2254(Value K2_21964, double x_21965, double y_21966, double m3_21967, Value a2_21968, Value wet7_21969) { if (missing(wet7_21969)) wet7_21969 = Value(0.0); 
const Value t35699 = K2_21964; needObject(t35699); Value c2_21970 = get(t35699, NM(186), SITE(22745)); Value css12_21971 = get(t35699, NM(555), SITE(22746)); Value RED22_21972 = get(t35699, NM(1445), SITE(22747)); Value glare2_21973 = get(t35699, NM(1444), SITE(22748)); double A3_21974 = (num(a2_21968) * (0.1 + (0.34 * num(glare2_21973)))); double R6_21975 = ((2.6 + (2.2 * num(wet7_21969))) * m3_21967);
(void)({ const Value t35700 = c2_21970; invoke(t35700, NM(35), SITE(22749), nullptr, uint32_t(0)); });
(void)({ const Value t35701 = c2_21970; ({ const Value t35702[] = {Value((x_21965 - (0.35 * R6_21975))), Value((y_21966 + (0.05 * m3_21967)))}; invoke(t35701, NM(187), SITE(22750), t35702, uint32_t(2)); }); });
(void)({ const Value t35703 = c2_21970; ({ const Value t35704[] = {Value(1.0), Value(0.2)}; invoke(t35703, NM(188), SITE(22751), t35704, uint32_t(2)); }); });
Value g_21976 = ({ const Value t35705 = c2_21970; ({ const Value t35706[] = {Value((0.3 * R6_21975)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R6_21975)}; invoke(t35705, NM(44), SITE(22752), t35706, uint32_t(6)); }); });
(void)({ const Value t35707 = g_21976; ({ const Value t35708[] = {Value(0.0), ({ const Value t35709[] = {RED22_21972, Value(A3_21974)}; call(css12_21971, undefined, t35709, uint32_t(2)); })}; invoke(t35707, NM(45), SITE(22753), t35708, uint32_t(2)); }); });
(void)({ const Value t35710 = g_21976; ({ const Value t35711[] = {Value(0.4), ({ const Value t35712[] = {RED22_21972, Value((A3_21974 * 0.38))}; call(css12_21971, undefined, t35712, uint32_t(2)); })}; invoke(t35710, NM(45), SITE(22754), t35711, uint32_t(2)); }); });
(void)({ const Value t35713 = g_21976; ({ const Value t35714[] = {Value(1.0), ({ const Value t35715[] = {RED22_21972, Value(0.0)}; call(css12_21971, undefined, t35715, uint32_t(2)); })}; invoke(t35713, NM(45), SITE(22755), t35714, uint32_t(2)); }); });
(void)({ const Value t35716 = g_21976; set(c2_21970, NM(27), t35716, SITE(22756)); t35716; });
(void)({ const Value t35717 = c2_21970; invoke(t35717, NM(119), SITE(22757), nullptr, uint32_t(0)); });
(void)({ const Value t35718 = c2_21970; ({ const Value t35719[] = {Value(0.0), Value(0.0), Value(R6_21975), Value(0.0), Value(7.0)}; invoke(t35718, NM(275), SITE(22758), t35719, uint32_t(5)); }); });
(void)({ const Value t35720 = c2_21970; invoke(t35720, NM(204), SITE(22759), nullptr, uint32_t(0)); });
(void)({ const Value t35721 = c2_21970; invoke(t35721, NM(40), SITE(22760), nullptr, uint32_t(0)); });
(void)({ Value t35722 = made(SHAPE(421), {c2_21970, css12_21971, Value((0.16 + (0.84 * num(get(K2_21964, NM(1205), SITE(22761))))))}); double t35723 = ((1.2 + (1.6 * num(get(K2_21964, NM(1205), SITE(22762))))) * m3_21967); f2251(t35722, Value(x_21965), (y_21966 - (0.7 * m3_21967)), t35723, RED22_21972, (num(a2_21968) * (0.35 + (0.6 * num(glare2_21973))))); });
return undefined;
}
// riverOf 83811
Value f2375(double X_23198, Value z_23199, Box* land2_22030) { 
return ({ const Value t39161 = ({ const Value t39160 = get(land2_22030->v, NM(1495), SITE(24887)); truthy(t39160) ? t39160 : Value(array()); }); ({ const Value t39162[] = {Value(function(w2376, "", 1, {Value(X_23198), z_23199, Value(reinterpret_cast<uint64_t>(land2_22030), 0)}, 2))}; invoke(t39161, NM(73), SITE(24888), t39162, uint32_t(1)); }); });
}
// function 84115
Value w2403(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39666 = c2_22012->v; invoke(t39666, NM(204), SITE(25207), nullptr, uint32_t(0)); });
}
// function 81931
Value w2577(const Call& c) { Globals& G = *now_; (void)c;     Value d_24649 = c[0]; 
return Value((num(d_24649) - ({ double t43077 = G.TAU35_2617; (t43077 * Jround((num(d_24649) / G.TAU35_2617))); })));
}
// kit5 81952
Value f2594(Value st6_22015, Box* keep4_22124, Box* big4_22117, Box* turn8_22029, Box* sunX_22054, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Box* c2_22012, Value box11_22013, Box* right2_22047, Value world_22014, Box* land2_22030, Box* s2_22035, Box* v_22022, Box* vel_22021, Box* f3_22033, Box* k_22032, Box* dz_22025, Box* PX_22048, Box* PY_22049, Box* H0_22042, Box* yh_22045, Box* bot_22046, Box* X0_22148, Box* X1_22149, Box* L5_22070, Box* line10_22109, Box* pale2_22108, Box* white2_22064, Box* here3_22040, Box* here__22068, Box* time_22027, Box* sky3_22051, Box* lamps4_22083, Box* lampK_22080, Box* glare2_22087, Box* thick_22089, Box* win3_22092, Box* hour_22088, Box* dew_22116, Box* doy_22059, Box* sunEl_22052, Box* bare6_22061, Box* autumn2_22060, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* RG_22026, Box* now4_22095, Box* own9_22020, Box* len3_22031, Box* water5_22129, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* tone3_22113, Box* across4_22196, Box* airy2_22111, Box* frost_22103, Box* dry6_22104, Box* ground8_22106, Box* rock3_22107, Box* smear_22114, Box* ride6_22281, Box* veh_22283, Box* folk4_22237, Box* lives_22233, Box* herd_22241, Box* animal_22239, Box* stroll2_22238, Box* looks_22236, Box* dust2_22242, Box* blinkOn_22243, Box* headlamp_22285, Box* near15_22164, Box* clearOf_22171, Box* kit__22120) { Globals& G = *now_; 
return ({ Value t43110 = kit__22120->v; if (!truthy(t43110)) { t43110 = made(SHAPE(492), {Value(!!truthy(get(st6_22015, NM(1455), SITE(27230)))), keep4_22124->v, big4_22117->v, turn8_22029->v, sunX_22054->v, view10_22050->v, along4_22244->v, inTunnel_22130->v, Value(G.STEP7_2625), c2_22012->v, box11_22013, right2_22047->v, world_22014, land2_22030->v, st6_22015, s2_22035->v, v_22022->v, vel_22021->v, f3_22033->v, k_22032->v, dz_22025->v, PX_22048->v, PY_22049->v, H0_22042->v, yh_22045->v, bot_22046->v, X0_22148->v, X1_22149->v, L5_22070->v, line10_22109->v, pale2_22108->v, white2_22064->v, here3_22040->v, here__22068->v, time_22027->v, sky3_22051->v, lamps4_22083->v, lampK_22080->v, Value(true), glare2_22087->v, thick_22089->v, win3_22092->v, hour_22088->v, dew_22116->v, doy_22059->v, sunEl_22052->v, bare6_22061->v, autumn2_22060->v, snow2_22062->v, ra_22065->v, rb_22066->v, rt_22067->v, RG_22026->v, now4_22095->v, own9_22020->v, len3_22031->v, water5_22129->v, seaNow_22138->v, FARS2_22143->v, motor_22144->v, G.css2_2554, G.mixc3_2555, G.hex5_2553, G.F_31, tone3_22113->v, across4_22196->v, airy2_22111->v, frost_22103->v, dry6_22104->v, ground8_22106->v, rock3_22107->v, smear_22114->v, ({ const Value t43111[] = {line10_22109->v, Value(0.7)}; call(G.css2_2554, undefined, t43111, uint32_t(2)); }), ride6_22281->v, veh_22283->v, folk4_22237->v, lives_22233->v, herd_22241->v, animal_22239->v, stroll2_22238->v, looks_22236->v, dust2_22242->v, blinkOn_22243->v, headlamp_22285->v, near15_22164->v, clearOf_22171->v, world_22014, G.hash_268, G.noise_269, G.clamp4_264, G.mix3_265, G.ease_267, G.SHAPES2_2661, G.poly_2672, G.area4_2671, G.bird_7441, G.beast_7439, G.person_7440, G.sketch_7412, G.WARM11_2630, G.WHITE10_2631, G.LAMP4_2633, G.RED9_2632, G.BLACK8_2634}); kit__22120->v = t43110; } t43110; });
}
// rigTrailer 89847
bool f2759(Value K2_25504, Value o_25505, Value z_25506, Value H7_25507) { Globals& G = *now_; 
Value q2_25508 = ({ Value t44437 = G.RIG_2851; element(t44437, get(o_25505, NM(152), SITE(28200))); });
if (!truthy(q2_25508)) {
return false;
}
(void)f2757(K2_25504, o_25505, z_25506, H7_25507, 1.0, Value(function(w2760, "", 3, {o_25505, q2_25508, K2_25504, z_25506}, 2)));
return true;
}
Value w2759(const Call& c) { (void)c;  return Value(f2759(c[0], c[1], c[2], c[3])); }
// X 94821
Value f2926(Value l_26697, Value x_26691, double d_26693, double y_26692) { 
return ({ const Value t46922 = l_26697; ({ const Value t46923[] = {Value(function(w2927, "", 1, {x_26691, Value(d_26693), Value(y_26692)}, 2))}; invoke(t46922, NM(16), SITE(29652), t46923, uint32_t(1)); }); });
}
// function 96782
Value w2934(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26740 = c.fn->held_()[0]; const Value d_26741 = c.fn->held_()[1];  Value P15_26742 = c[0]; Value r4_26743 = c[1]; Value i_26744 = c[2]; Value X_26745 = c[3]; Value Q6_26746 = c[4]; Value K3_26747 = c[5]; Value on14_26748 = c[6]; 
Value town2_26749 = ({ const Value t46991[] = {K3_26747, X_26745}; call(G.townAt_1136, undefined, t46991, uint32_t(2)); }); Value sorts_26750 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own9_26751 = ({ const Value t46993 = ({ const Value t46992[] = {get(K3_26747, NM(500), SITE(29697)), town2_26749, Value(26.0), Value(18.0), Value(4.0)}; call(G.once2_1135, undefined, t46992, uint32_t(5)); }); ({ const Value t46994[] = {i_26744}; invoke(t46993, NM(229), SITE(29698), t46994, uint32_t(1)); }); }); double turn8_26752 = double(i32((num(({ const Value t46995[] = {get(get(K3_26747, NM(500), SITE(29699)), NM(492), SITE(29700)), Value(1911.0), Value(double(i32(num(get(town2_26749, NM(103), SITE(29701)))) | i32(0.0)))}; call(G.hash_268, undefined, t46995, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_26753 = (equal(own9_26751, Value(6.0)) ? Value(4.0) : (equal(own9_26751, Value(11.0)) ? Value(6.0) : (less(own9_26751, Value(0.0), 3) ? Value(((Jmod(num(own9_26751), 3.0) == 1.0) ? 1.0 : (equal(own9_26751, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_26750, Jmod((Jmod(num(i_26744), 6.0) + 6.0), 6.0))))); Value C7_26754 = ({ Value t46997 = G.NEON2_2822; element(t46997, ({ Value t46996 = G.COLS2_2857; element(t46996, Jmod((Jmod(num(i_26744), 6.0) + 6.0), 6.0)); })); }); Value D11_26755 = ({ Value t46999 = G.NEON2_2822; element(t46999, ({ Value t46998 = G.COLS2_2857; element(t46998, Jmod((Jmod(((num(i_26744) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_26753, Value(3.0), 0)) {
{
double h4_26756 = (10.0 + (4.0 * num(({ const Value t47000[] = {Value(1.0)}; call(r4_26743, undefined, t47000, uint32_t(1)); })))); Value n3_26757 = ({ Value t47003 = G.NAMES7_3035; element(t47003, Jmod(({ double t47002 = ({ Value t47001 = add(own9_26751, Value(turn8_26752)); (num(t47001) - double(less(own9_26751, Value(6.0), 1))); }); (t47002 - double(less(own9_26751, Value(11.0), 1))); }), 16.0)); });
(void)f2929(K3_26747, P15_26742, 1.0, 23.0, h4_26756, C7_26754, D11_26755, n3_26757, Value(double(i32(num(i_26744)) & i32(1023.0))));
if (equal(o_26753, Value(1.0))) {
{
(void)({ const Value t47004 = P15_26742; ({ const Value t47005[] = {listed({listed({listed({Value(4.0), Value((h4_26756 - 2.0))}), listed({Value(4.0), Value((h4_26756 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t47004, NM(210), SITE(29702), t47005, uint32_t(3)); }); });
(void)({ const Value t47006 = P15_26742; ({ const Value t47007[] = {Value(2.4), Value(h4_26756), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t47006, NM(476), SITE(29703), t47007, uint32_t(5)); }); });
(void)({ const Value t47008[] = {K3_26747, P15_26742, ({ const Value t47015 = element(({ const Value t47013 = ({ const Value t47011 = ({ const Value t47009 = n3_26757; ({ const Value t47010[] = {TX(2142), TX(2)}; invoke(t47009, NM(1654), SITE(29704), t47010, uint32_t(2)); }); }); ({ const Value t47012[] = {TX(67)}; invoke(t47011, NM(20), SITE(29705), t47012, uint32_t(1)); }); }); ({ const Value t47014[] = {Value(function(w2935, "", 2, {}, 2))}; invoke(t47013, NM(78), SITE(29706), t47014, uint32_t(1)); }); }), 0.0); ({ const Value t47016[] = {Value(0.0), Value(10.0)}; invoke(t47015, NM(74), SITE(29707), t47016, uint32_t(2)); }); }), Value(4.0), Value((h4_26756 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t47021 = ({ const Value t47019 = ({ const Value t47017 = n3_26757; ({ const Value t47018[] = {TX(2142), TX(2)}; invoke(t47017, NM(1654), SITE(29708), t47018, uint32_t(2)); }); }); ({ const Value t47020[] = {TX(67)}; invoke(t47019, NM(20), SITE(29709), t47020, uint32_t(1)); }); }); ({ const Value t47022[] = {Value(function(w2936, "", 2, {}, 2))}; invoke(t47021, NM(78), SITE(29710), t47022, uint32_t(1)); }); }), 0.0), SITE(29711)))) * 0.96))), D11_26755, on14_26748}; call(G.down_3028, undefined, t47008, uint32_t(8)); });
(void)({ const Value t47023[] = {K3_26747, P15_26742, listed({listed({listed({Value(2.4), Value(h4_26756)}), listed({Value(2.4), Value((h4_26756 + 11.0))}), listed({Value(5.6), Value((h4_26756 + 11.0))}), listed({Value(5.6), Value(h4_26756)})})}), C7_26754, Value(1.6)}; call(G.tube5_2827, undefined, t47023, uint32_t(5)); });
}
} else {
if (equal(o_26753, Value(2.0))) {
(void)({ const Value t47024[] = {K3_26747, P15_26742, Value(function(w2937, "", 2, {Value(h4_26756), C7_26754}, 2))}; call(G.alive_2608, undefined, t47024, uint32_t(3)); });
}
}
}
} else {
if (equal(o_26753, Value(3.0))) {
{
(void)({ const Value t47025 = P15_26742; ({ const Value t47026[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t47028 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t47028, double(i32((num(({ const Value t47027[] = {Value(6.0)}; call(r4_26743, undefined, t47027, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t47025, NM(476), SITE(29712), t47026, uint32_t(5)); }); });
{ double f3_26764 = 0.0;
for (; (f3_26764 < 2.0); (f3_26764 = (f3_26764 + 1.0))) {
{ double e_26765 = 0.0;
for (; (e_26765 < 6.0); (e_26765 = (e_26765 + 1.0))) {
{
(void)({ const Value t47031 = P15_26742; ({ const Value t47032[] = {Value((1.0 + (e_26765 * 4.0))), Value(((f3_26764 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t47034 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t47034, double(i32((num(({ const Value t47033[] = {Value(7.0)}; call(r4_26743, undefined, t47033, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t47031, NM(476), SITE(29713), t47032, uint32_t(5)); }); });
(void)({ const Value t47035 = P15_26742; ({ const Value t47036[] = {Value((2.4 + (e_26765 * 4.0))), Value(((f3_26764 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t47038 = ({ double t47037 = (double(i32(num(i_26744)) & i32(127.0)) * 7.0); (t47037 + (f3_26764 * 6.0)); }); (t47038 + e_26765); }))}; invoke(t47035, NM(569), SITE(29714), t47036, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t47039 = P15_26742; ({ const Value t47040[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t47039, NM(476), SITE(29715), t47040, uint32_t(5)); }); });
(void)({ const Value t47041 = P15_26742; ({ const Value t47042[] = {({ const Value t47045 = ({ const Value t47043 = global(NM(122), SITE(29716)); ({ const Value t47044[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w2938, "", 2, {}, 2))}; invoke(t47043, NM(123), SITE(29717), t47044, uint32_t(2)); }); }); ({ const Value t47046[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t47045, NM(358), SITE(29718), t47046, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t47041, NM(210), SITE(29719), t47042, uint32_t(3)); }); });
(void)({ const Value t47047 = P15_26742; ({ const Value t47048[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t47047, NM(476), SITE(29720), t47048, uint32_t(5)); }); });
{
Value q2_26768 = ({ Value t47050 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t47050, double(i32((num(({ const Value t47049[] = {Value(8.0)}; call(r4_26743, undefined, t47049, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_26769 = double(i32((num(({ const Value t47051[] = {Value(9.0)}; call(r4_26743, undefined, t47051, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t47052 = P15_26742; ({ const Value t47053[] = {((e_26769 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_26769 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_26768}; invoke(t47052, NM(562), SITE(29721), t47053, uint32_t(2)); }); });
}
(void)({ const Value t47054[] = {K3_26747, P15_26742, TX(2084), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_2822, NM(613), SITE(29722)), on14_26748}; call(G.word2_3027, undefined, t47054, uint32_t(8)); });
(void)({ const Value t47055[] = {K3_26747, P15_26742, (less(({ const Value t47056[] = {Value(5.0)}; call(r4_26743, undefined, t47056, uint32_t(1)); }), Value(0.5), 0) ? TX(2129) : TX(2143)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_2822, NM(1655), SITE(29723))}; call(G.word2_3027, undefined, t47055, uint32_t(7)); });
(void)({ const Value t47057[] = {K3_26747, P15_26742, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_3026, undefined, t47057, uint32_t(7)); });
(void)({ const Value t47058[] = {K3_26747, P15_26742, Value(function(w2939, "", 1, {X_26745, r4_26743}, 2))}; call(G.alive_2608, undefined, t47058, uint32_t(3)); });
}
} else {
if (equal(o_26753, Value(4.0))) {
{
(void)({ const Value t47059 = P15_26742; ({ const Value t47060[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t47059, NM(476), SITE(29724), t47060, uint32_t(5)); }); });
(void)({ const Value t47061 = P15_26742; ({ const Value t47062[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t47063 = P15_26742; ({ const Value t47064[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t47063, NM(565), SITE(29725), t47064, uint32_t(1)); }); })}; invoke(t47061, NM(562), SITE(29726), t47062, uint32_t(2)); }); });
(void)({ const Value t47065 = P15_26742; ({ const Value t47066[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t47065, NM(562), SITE(29727), t47066, uint32_t(2)); }); });
Value h4_26771 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t47067[] = {K3_26747, P15_26742, listed({h4_26771, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_2822, NM(1027), SITE(29728)), Value(1.8)}; call(G.tube5_2827, undefined, t47067, uint32_t(5)); });
(void)({ const Value t47068 = P15_26742; ({ const Value t47069[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t47068, NM(476), SITE(29729), t47069, uint32_t(5)); }); });
(void)({ const Value t47070 = P15_26742; ({ const Value t47071[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t47070, NM(476), SITE(29730), t47071, uint32_t(5)); }); });
(void)({ const Value t47072[] = {K3_26747, P15_26742, TX(2144), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_2822, NM(1027), SITE(29731)), on14_26748}; call(G.word2_3027, undefined, t47072, uint32_t(8)); });
(void)({ const Value t47073[] = {K3_26747, P15_26742, TX(2145), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_2822, NM(613), SITE(29732))}; call(G.word2_3027, undefined, t47073, uint32_t(7)); });
(void)({ const Value t47074[] = {P15_26742, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_26744)) & i32(15.0)))}; call(G.palm2_2703, undefined, t47074, uint32_t(5)); });
{ double e_26772 = 0.0;
for (; (e_26772 < 5.0); (e_26772 = (e_26772 + 1.0))) {
(void)({ const Value t47076 = P15_26742; ({ const Value t47077[] = {Value((14.0 + (e_26772 * 2.0))), Value(0.0), Value(0.8), TX(24), Value(e_26772)}; invoke(t47076, NM(574), SITE(29733), t47077, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_26753, Value(5.0))) {
{
double h4_26773 = 7.6;
(void)({ const Value t47078 = P15_26742; ({ const Value t47079[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_26773), ({ Value t47081 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t47081, double(i32((num(({ const Value t47080[] = {Value(6.0)}; call(r4_26743, undefined, t47080, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t47078, NM(476), SITE(29734), t47079, uint32_t(5)); }); });
{ double e_26774 = 0.0;
for (; (e_26774 < 4.0); (e_26774 = (e_26774 + 1.0))) {
{
double a2_26775 = (0.5 + (e_26774 * 6.3)); Value cc_26776 = ({ Value t47084 = G.NEON2_2822; element(t47084, ({ Value t47083 = G.COLS2_2857; element(t47083, Jmod((Jmod(num(add(i_26744, Value(e_26774))), 6.0) + 6.0), 6.0)); })); });
Value what_26777 = ({ Value t47087 = G.SIDE5_3036; element(t47087, Jmod((Jmod(({ double t47086 = ({ double t47085 = (std::floor((num(i_26744) / 6.0)) * 8.0); (t47085 + ((Jmod((Jmod(num(i_26744), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t47086 + e_26774); }), 16.0) + 16.0), 16.0)); });
(void)({ const Value t47088 = P15_26742; ({ const Value t47089[] = {Value(a2_26775), Value(0.3), Value(5.6), Value(2.9), ({ const Value t47090 = K3_26747; ({ const Value t47091[] = {({ const Value t47092 = K3_26747; ({ const Value t47093[] = {({ const Value t47094 = L5_26740; ({ const Value t47095[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t47094, NM(193), SITE(29735), t47095, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t47096 = L5_26740; ({ const Value t47097[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47096, NM(220), SITE(29736), t47097, uint32_t(4)); }); }))))}; invoke(t47092, NM(556), SITE(29737), t47093, uint32_t(3)); }); })}; invoke(t47090, NM(555), SITE(29738), t47091, uint32_t(1)); }); })}; invoke(t47088, NM(476), SITE(29739), t47089, uint32_t(5)); }); });
(void)({ const Value t47098[] = {K3_26747, P15_26742, Value(a2_26775), Value(0.3), Value(5.6), Value(2.9), made(SHAPE(91), {what_26777, Value(({ double t47099 = (num(i_26744) * 4.0); (t47099 + e_26774); })), ({ const Value t47100 = L5_26740; ({ const Value t47101[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47100, NM(220), SITE(29740), t47101, uint32_t(4)); }); })})}; call(G.goods_7359, undefined, t47098, uint32_t(7)); });
(void)({ const Value t47102 = P15_26742; ({ const Value t47103[] = {Value((a2_26775 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t47102, NM(476), SITE(29741), t47103, uint32_t(5)); }); });
(void)({ const Value t47104[] = {K3_26747, P15_26742, what_26777, Value((a2_26775 + 2.8)), Value(3.8), Value(1.2), cc_26776, ((e_26774 == 1.0) ? on14_26748 : Value(1.0))}; call(G.word2_3027, undefined, t47104, uint32_t(8)); });
}
} }
(void)({ const Value t47105 = P15_26742; ({ const Value t47106[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_26744)) & i32(255.0)))}; invoke(t47105, NM(569), SITE(29742), t47106, uint32_t(9)); }); });
}
} else {
if (equal(o_26753, Value(6.0))) {
{
(void)({ const Value t47107 = P15_26742; ({ const Value t47108[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t47107, NM(476), SITE(29743), t47108, uint32_t(5)); }); });
(void)({ const Value t47109 = P15_26742; ({ const Value t47110[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t47111 = K3_26747; ({ const Value t47112[] = {({ const Value t47113 = K3_26747; ({ const Value t47114[] = {({ const Value t47115 = L5_26740; ({ const Value t47116[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t47115, NM(193), SITE(29744), t47116, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_26741)))}; invoke(t47113, NM(556), SITE(29745), t47114, uint32_t(3)); }); })}; invoke(t47111, NM(555), SITE(29746), t47112, uint32_t(1)); }); })}; invoke(t47109, NM(562), SITE(29747), t47110, uint32_t(2)); }); });
(void)({ const Value t47117 = P15_26742; ({ const Value t47118[] = {({ Value t47120 = listed({TX(2146), TX(2147), TX(2148)}); element(t47120, double(i32((num(({ const Value t47119[] = {Value(3.0)}; call(r4_26743, undefined, t47119, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t47117, NM(39), SITE(29748), t47118, uint32_t(5)); }); });
(void)({ const Value t47121[] = {K3_26747, P15_26742, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_3026, undefined, t47121, uint32_t(7)); });
(void)({ const Value t47122[] = {K3_26747, P15_26742, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_3026, undefined, t47122, uint32_t(7)); });
(void)({ const Value t47123 = P15_26742; ({ const Value t47124[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t47123, NM(476), SITE(29749), t47124, uint32_t(5)); }); });
(void)({ const Value t47125[] = {K3_26747, P15_26742, TX(2149), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_2822, NM(1107), SITE(29750)), on14_26748}; call(G.down_3028, undefined, t47125, uint32_t(8)); });
(void)({ const Value t47126[] = {K3_26747, P15_26742, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_2822, NM(1656), SITE(29751)), Value(1.8)}; call(G.tube5_2827, undefined, t47126, uint32_t(5)); });
(void)({ const Value t47127 = P15_26742; ({ const Value t47128[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t47129 = K3_26747; ({ const Value t47130[] = {({ const Value t47131 = K3_26747; ({ const Value t47132[] = {({ const Value t47133 = L5_26740; ({ const Value t47134[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t47133, NM(193), SITE(29752), t47134, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t47135 = L5_26740; ({ const Value t47136[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47135, NM(220), SITE(29753), t47136, uint32_t(4)); }); }))))}; invoke(t47131, NM(556), SITE(29754), t47132, uint32_t(3)); }); })}; invoke(t47129, NM(555), SITE(29755), t47130, uint32_t(1)); }); }), Value(false)}; invoke(t47127, NM(476), SITE(29756), t47128, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t47137 = P15_26742; ({ const Value t47138[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t47137, NM(476), SITE(29757), t47138, uint32_t(5)); }); });
(void)({ const Value t47139[] = {P15_26742, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_26744)) & i32(15.0)))}; call(G.palm2_2703, undefined, t47139, uint32_t(5)); });
(void)({ const Value t47140[] = {P15_26742, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26744, Value(4.0)))) & i32(15.0)))}; call(G.palm2_2703, undefined, t47140, uint32_t(5)); });
(void)({ const Value t47141 = P15_26742; ({ const Value t47142[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t47141, NM(476), SITE(29758), t47142, uint32_t(5)); }); });
(void)({ const Value t47143 = P15_26742; ({ const Value t47144[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t47143, NM(562), SITE(29759), t47144, uint32_t(2)); }); });
(void)({ const Value t47145 = P15_26742; ({ const Value t47146[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_26744)) & i32(255.0))), made(SHAPE(513), {Value(1.0)})}; invoke(t47145, NM(569), SITE(29760), t47146, uint32_t(10)); }); });
(void)({ const Value t47147 = P15_26742; ({ const Value t47148[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t47147, NM(476), SITE(29761), t47148, uint32_t(5)); }); });
(void)({ const Value t47149[] = {K3_26747, P15_26742, ({ Value t47150 = listed({TX(2150), TX(2151), TX(2152), TX(2153)}); element(t47150, Jmod((Jmod(std::floor((num(i_26744) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_2822, NM(24), SITE(29762)), on14_26748}; call(G.word2_3027, undefined, t47149, uint32_t(8)); });
(void)({ const Value t47151[] = {K3_26747, P15_26742, TX(2154), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_2822, NM(1107), SITE(29763))}; call(G.word2_3027, undefined, t47151, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// function 96790
Value w2935(const Call& c) { (void)c;     Value a2_26758 = c[0]; Value b_26759 = c[1]; 
return Value(({ Value t47152 = lengthOf(b_26759, SITE(29764)); (num(t47152) - num(lengthOf(a2_26758, SITE(29765)))); }));
}
// r4 97907
Value f2981(Value e_27060, Value q2_27035, Box* j_27042) { Globals& G = *now_; 
return ({ const Value t47762[] = {get(q2_27035, NM(495), SITE(30172)), add(Value(340.0), e_27060), j_27042->v}; call(G.hash_268, undefined, t47762, uint32_t(3)); });
}
Value w2981(const Call& c) { (void)c; const Value q2_27035 = c.fn->held_()[0]; Box* j_27042 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2981(c[0], q2_27035, j_27042)); }
// function 98523
Value w2994(const Call& c) { (void)c;   const Value z_27129 = c.fn->held_()[0]; const Value K2_27127 = c.fn->held_()[1];  Value X1_27139 = c[0]; 
return (less(z_27129, Value(52.0), 1) ? ({ const Value t47920 = get(K2_27127, NM(104), SITE(30269)); ({ const Value t47921[] = {X1_27139, z_27129}; invoke(t47920, NM(81), SITE(30270), t47921, uint32_t(2)); }); }) : ({ const Value t47922 = get(K2_27127, NM(500), SITE(30271)); ({ const Value t47923[] = {X1_27139}; invoke(t47922, NM(42), SITE(30272), t47923, uint32_t(1)); }); }));
}
// function 99403
Value w3015(const Call& c) { (void)c;     Value q2_27252 = c[0]; 
return element(q2_27252, 1.0);
}
// function 100412
Value w3065(const Call& c) { (void)c;   const Value w_27618 = c.fn->held_()[0]; const double H7_27655 = num(c.fn->held_()[1]);  Value __27658 = c[0]; Value e_27659 = c[1]; 
return listed({listed({Value((num(w_27618) * (0.04 + (0.083 * num(e_27659))))), Value((H7_27655 + 0.3))}), listed({Value((num(w_27618) * (0.045 + (0.083 * num(e_27659))))), Value((H7_27655 + 2.4))})});
}
// tint4 100982
Value f3085(Value q2_27789, Value mixc18_27774, Value L5_27772, double air_27776) { 
return ({ const Value t49292[] = {({ const Value t49293[] = {({ const Value t49294 = L5_27772; ({ const Value t49295[] = {q2_27789}; invoke(t49294, NM(193), SITE(31123), t49295, uint32_t(1)); }); }), get(L5_27772, NM(579), SITE(31124)), Value(air_27776)}; call(mixc18_27774, undefined, t49293, uint32_t(3)); }), get(L5_27772, NM(104), SITE(31125)), Value((0.18 * (1.0 - num(get(L5_27772, NM(576), SITE(31126))))))}; call(mixc18_27774, undefined, t49292, uint32_t(3)); });
}
// path4 101465
Value f3131(double up6_28183, Value c2_28175, Value N8_28166, Value i0_28165, Value dx_28168, Value x02_28167, Value SP_28169, Value Y_28170, double m3_28178, Value K2_28162) { 
bool p_28184 = false;
(void)({ const Value t50087 = c2_28175; invoke(t50087, NM(119), SITE(31596), nullptr, uint32_t(0)); });
{ double i_28185 = 0.0;
for (; less(Value(i_28185), N8_28166, 0); (i_28185 = (i_28185 + 1.0))) {
{
if (!f3129((num(add(i0_28165, Value(i_28185))) * num(dx_28168)), K2_28162)) {
{
(void)(p_28184 = false);
continue;
}
}
(void)({ const Value t50089 = c2_28175; const Value t50090 = element(t50089, (p_28184 ? TX(257) : TX(258))); ({ const Value t50091[] = {add(x02_28167, Value((i_28185 * num(SP_28169)))), Value((num(element(Y_28170, i_28185)) - (up6_28183 * m3_28178)))}; call(t50090, t50089, t50091, uint32_t(2)); }); });
(void)(p_28184 = true);
}
} }
return undefined;
}
// r4 103495
Value f3172(double e_28616, Value sd_28602, Value z_28590, Box* i_28608) { Globals& G = *now_; 
return ({ const Value t51034[] = {sd_28602, add(add(Value(2340.0), z_28590), Value(e_28616)), i_28608->v}; call(G.hash_268, undefined, t51034, uint32_t(3)); });
}
// r4 103682
Value f3186(Value n3_28728, Value world_28702, Box* i_28724) { Globals& G = *now_; 
return ({ const Value t51342[] = {get(world_28702, NM(492), SITE(32258)), add(Value(2400.0), n3_28728), i_28724->v}; call(G.hash_268, undefined, t51342, uint32_t(3)); });
}
Value w3186(const Call& c) { (void)c; const Value world_28702 = c.fn->held_()[0]; Box* i_28724 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3186(c[0], world_28702, i_28724)); }
// stream3 111736
Value f3322(Value K2_30001) { Globals& G = *now_; 
const Value t53916 = K2_30001; needObject(t53916); Value c2_30002 = get(t53916, NM(186), SITE(33721)); Value css12_30003 = get(t53916, NM(555), SITE(33722)); Value mixc18_30004 = get(t53916, NM(556), SITE(33723)); Value L5_30005 = get(t53916, NM(207), SITE(33724)); Value PX_30006 = get(t53916, NM(592), SITE(33725)); Value PY_30007 = get(t53916, NM(593), SITE(33726)); Value world_30008 = get(t53916, NM(500), SITE(33727)); Value box11_30009 = get(t53916, NM(476), SITE(33728)); Value right2_30010 = get(t53916, NM(595), SITE(33729)); Value f3_30011 = get(t53916, NM(116), SITE(33730)); Value dz_30012 = get(t53916, NM(587), SITE(33731)); double st6_30013 = 8.0; double z1_30014 = 82.0; double z0_30015 = 57.0; double m3_30016 = (num(f3_30011) / num(add(Value(z1_30014), dz_30012))); double a2_30017 = (std::floor((({ Value t53919 = get(K2_30001, NM(103), SITE(33732)); (num(t53919) - (({ Value t53918 = ({ const Value t53917[] = {get(K2_30001, NM(103), SITE(33733)), Value(z1_30014)}; call(PX_30006, undefined, t53917, uint32_t(2)); }); (num(t53918) - num(get(box11_30009, NM(7), SITE(33734)))); }) / m3_30016)); }) / st6_30013)) - 2.0); double b_30018 = (std::ceil((num(({ Value t53921 = get(K2_30001, NM(103), SITE(33735)); add(t53921, Value(((num(right2_30010) - num(({ const Value t53920[] = {get(K2_30001, NM(103), SITE(33736)), Value(z1_30014)}; call(PX_30006, undefined, t53920, uint32_t(2)); }))) / m3_30016))); })) / st6_30013)) + 2.0); Value sky3_30020 = (truthy(get(L5_30005, NM(602), SITE(33740))) ? ({ const Value t53922[] = {get(L5_30005, NM(579), SITE(33737)), get(L5_30005, NM(13), SITE(33738)), Value(0.3)}; call(mixc18_30004, undefined, t53922, uint32_t(3)); }) : get(L5_30005, NM(579), SITE(33739)));
Box* l_30021 = box(Value(array()));

{ double i_30028 = a2_30017;
for (; (i_30028 <= b_30018); (i_30028 = (i_30028 + 1.0))) {
{
double X_30029 = (i_30028 * st6_30013);
if (f3323(X_30029, K2_30001)) {
(void)({ const Value t53924 = l_30021->v; ({ const Value t53925[] = {Value(X_30029)}; invoke(t53924, NM(2), SITE(33741), t53925, uint32_t(1)); }); });
} else {
(void)f3324(l_30021, c2_30002, PX_30006, z1_30014, PY_30007, K2_30001, z0_30015, css12_30003, mixc18_30004, L5_30005, sky3_30020);
}
}
} }
(void)f3324(l_30021, c2_30002, PX_30006, z1_30014, PY_30007, K2_30001, z0_30015, css12_30003, mixc18_30004, L5_30005, sky3_30020);
if (less(get(L5_30005, NM(65), SITE(33742)), Value(0.9), 1)) {
return undefined;
}
{ double e_30030 = 0.0;
for (; (e_30030 < 3.0); (e_30030 = (e_30030 + 1.0))) {
{
double z_30031 = (77.0 - (e_30030 * 7.0)); double m22_30032 = (num(f3_30011) / num(add(Value(z_30031), dz_30012)));
(void)({ const Value t53927 = c2_30002; invoke(t53927, NM(119), SITE(33743), nullptr, uint32_t(0)); });
{ double i_30033 = std::floor(((a2_30017 * st6_30013) / 11.0));
for (; (i_30033 <= ((b_30018 * st6_30013) / 11.0)); (i_30033 = (i_30033 + 1.0))) {
{
double X_30034 = (num(({ double t53930 = i_30033; add(Value(t53930), ({ const Value t53929[] = {get(world_30008, NM(492), SITE(33744)), Value((1690.0 + e_30030)), Value(i_30033)}; call(G.hash_268, undefined, t53929, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t53931[] = {get(world_30008, NM(492), SITE(33745)), Value((1693.0 + e_30030)), Value(i_30033)}; call(G.hash_268, undefined, t53931, uint32_t(3)); }), Value(0.55), 1) || !f3323(X_30034, K2_30001))) {
continue;
}
Value x_30035 = ({ const Value t53932[] = {Value(X_30034), Value(z_30031)}; call(PX_30006, undefined, t53932, uint32_t(2)); }); Value y_30036 = ({ const Value t53933[] = {({ const Value t53934[] = {K2_30001, Value(X_30034)}; call(G.levOf_3513, undefined, t53934, uint32_t(2)); }), Value(z_30031)}; call(PY_30007, undefined, t53933, uint32_t(2)); }); double w_30037 = ((2.0 + (3.4 * num(({ const Value t53935[] = {get(world_30008, NM(492), SITE(33746)), Value(1696.0), Value(i_30033), Value(e_30030)}; call(G.hash_268, undefined, t53935, uint32_t(4)); })))) * m22_30032);
(void)({ const Value t53936 = c2_30002; ({ const Value t53937[] = {add(x_30035, Value(w_30037)), y_30036}; invoke(t53936, NM(326), SITE(33747), t53937, uint32_t(2)); }); });
(void)({ const Value t53938 = c2_30002; ({ const Value t53939[] = {add(x_30035, Value((1.4 * std::sin(({ double t53940 = (num(get(K2_30001, NM(502), SITE(33748))) * 0.4); (t53940 + i_30033); }))))), y_30036, Value(w_30037), Value(Jmax(0.8, (w_30037 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t53938, NM(324), SITE(33749), t53939, uint32_t(7)); }); });
}
} }
(void)({ const Value t53945 = ({ const Value t53941[] = {({ const Value t53942[] = {({ const Value t53943 = L5_30005; ({ const Value t53944[] = {((e_30030 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(101.0), Value(126.0), Value(82.0)}))}; invoke(t53943, NM(193), SITE(33750), t53944, uint32_t(1)); }); }), get(L5_30005, NM(104), SITE(33751)), Value(0.15)}; call(mixc18_30004, undefined, t53942, uint32_t(3)); }), Value(0.42)}; call(css12_30003, undefined, t53941, uint32_t(2)); }); set(c2_30002, NM(27), t53945, SITE(33752)); t53945; });
(void)({ const Value t53946 = c2_30002; invoke(t53946, NM(204), SITE(33753), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 112025
Value w3344(const Call& c) { (void)c;   const double a2_30241 = num(c.fn->held_()[0]); const double b_30242 = num(c.fn->held_()[1]);  Value q2_30245 = c[0]; 
return listed({listed({Value((a2_30241 + ((b_30242 - a2_30241) * num(q2_30245)))), Value(3.3)}), listed({Value((a2_30241 + ((b_30242 - a2_30241) * num(q2_30245)))), Value(6.0)})});
}
// function 117449
Value w3501(const Call& c) { (void)c;   const Value U2_31293 = c.fn->held_()[0]; const Value out10_31295 = c.fn->held_()[1]; const Value K2_31291 = c.fn->held_()[2]; const Value Q6_31292 = c.fn->held_()[3];  Value i_31296 = c[0]; Value r4_31297 = c[1]; 
double X_31298 = (num(add(i_31296, Value(0.5))) * 26.0);
if (!truthy(({ const Value t57045 = U2_31293; ({ const Value t57046[] = {Value(X_31298), Value(56.0), Value(16.0)}; invoke(t57045, NM(446), SITE(35602), t57046, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t57047[] = {Value(0.0)}; call(r4_31297, undefined, t57047, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t57048 = out10_31295; ({ const Value t57049[] = {listed({Value(56.0), Value(function(w3502, "", 0, {U2_31293, Value(X_31298), r4_31297}, 2))})}; invoke(t57048, NM(2), SITE(35603), t57049, uint32_t(1)); }); });
} else {
if (less(({ const Value t57050[] = {Value(0.0)}; call(r4_31297, undefined, t57050, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t57051 = out10_31295; ({ const Value t57052[] = {listed({Value(55.0), Value(function(w3503, "", 0, {r4_31297, K2_31291, Q6_31292, U2_31293, Value(X_31298), i_31296}, 2))})}; invoke(t57051, NM(2), SITE(35604), t57052, uint32_t(1)); }); });
} else {
(void)({ const Value t57053 = out10_31295; ({ const Value t57054[] = {listed({Value(55.0), Value(function(w3504, "", 0, {K2_31291, Q6_31292, U2_31293, Value(X_31298), i_31296}, 2))})}; invoke(t57053, NM(2), SITE(35605), t57054, uint32_t(1)); }); });
}
}
return undefined;
}
// lockAir 119460
Value f3668(Value K2_32531) { Globals& G = *now_; 
for (Walk t59891(({ const Value t59892[] = {K2_32531}; call(G.seen2_3761, undefined, t59892, uint32_t(1)); })); t59891.next();) { Value q2_32532 = t59891.now();
{
Value S44_32533 = ({ const Value t59893[] = {get(K2_32531, NM(500), SITE(37317)), q2_32532}; call(G.lockState_3597, undefined, t59893, uint32_t(2)); }); const Value t59894 = K2_32531; needObject(t59894); Value f3_32534 = get(t59894, NM(116), SITE(37318)); Value dz_32535 = get(t59894, NM(587), SITE(37319)); Value time_32536 = get(t59894, NM(502), SITE(37320)); Value PX_32537 = get(t59894, NM(592), SITE(37321)); Value PY_32538 = get(t59894, NM(593), SITE(37322)); Value c2_32539 = get(t59894, NM(186), SITE(37323));
{ double i_32542 = 0.0;
for (; ({ double t59896 = i_32542; less(Value(t59896), get(q2_32532, NM(1711), SITE(37324)), 0); }); (i_32542 = (i_32542 + 1.0))) {
{
double d_32543 = std::fabs(num(({ Value t59897 = get(S44_32533, NM(550), SITE(37325)); element(t59897, i_32542); }))); Value p_32544 = ({ Value t59898 = get(S44_32533, NM(124), SITE(37326)); element(t59898, i_32542); }); double a2_32545 = ({ Value t59901 = ({ const Value t59899[] = {Value((d_32543 / 0.12))}; call(G.clamp4_264, undefined, t59899, uint32_t(1)); }); (num(t59901) * num(({ const Value t59900[] = {p_32544, Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t59900, uint32_t(3)); }))); }); Value w_32546 = (truthy(get(q2_32532, NM(271), SITE(37328))) ? Value(0.0) : ({ Value t59902 = get(S44_32533, NM(1717), SITE(37327)); element(t59902, i_32542); }));
if (((a2_32545 < 0.03) && less(w_32546, Value(0.03), 0))) {
continue;
}
{ double X_32547 = (std::ceil(((({ Value t59905 = ({ Value t59904 = get(q2_32532, NM(1710), SITE(37329)); element(t59904, i_32542); }); Jmax(num(t59905), num(get(K2_32531, NM(498), SITE(37330)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t59908 = X_32547; (t59908 < (({ Value t59907 = ({ Value t59906 = get(q2_32532, NM(1710), SITE(37331)); element(t59906, (i_32542 + 1.0)); }); Jmin(num(t59907), num(get(K2_32531, NM(499), SITE(37332)))); }) + 2.0)); }); (void)(X_32547 = (X_32547 + 6.0))) {
{
if ((({ double t59910 = X_32547; less(Value(t59910), add(({ Value t59909 = get(q2_32532, NM(1710), SITE(37333)); element(t59909, i_32542); }), Value(2.0)), 0); }) || ({ double t59912 = X_32547; (t59912 > (num(({ Value t59911 = get(q2_32532, NM(1710), SITE(37334)); element(t59911, (i_32542 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_32548 = 0.0;
for (; (e_32548 < 3.0); (e_32548 = (e_32548 + 1.0))) {
{
Value u_32549 = ({ double t59915 = (truthy(get(q2_32532, NM(271), SITE(37335))) ? 0.42 : 1.3); double t59916 = e_32548; f417(time_32536, t59915, t59916, Value(3.0), ({ const Value t59914[] = {Value(X_32547), Value(3.0)}; call(G.hash_268, undefined, t59914, uint32_t(2)); })); }); double z_32550 = (36.5 - (6.0 * Jmod(num(({ double t59918 = e_32548; add(Value(t59918), ({ const Value t59917[] = {Value(X_32547), Value(5.0)}; call(G.hash_268, undefined, t59917, uint32_t(2)); })); })), 1.0))); double m3_32551 = (num(f3_32534) / num(add(Value(z_32550), dz_32535))); bool top3_32552 = (double(i32((X_32547 / 6.0)) & i32(1.0)) == 0.0); double h4_32553 = (top3_32552 ? ({ double t59919 = (G.H4_3749 - 0.3); (t59919 - (2.6 * num(u_32549))); }) : (0.2 + (1.8 * num(u_32549))));
(void)({ const Value t59920[] = {K2_32531, ({ const Value t59921[] = {Value(({ double t59923 = X_32547; (t59923 + (((num(({ const Value t59922[] = {Value(X_32547), Value(e_32548)}; call(G.hash_268, undefined, t59922, uint32_t(2)); })) - 0.5) * 3.0) * num(u_32549))); })), Value(z_32550)}; call(PX_32537, undefined, t59921, uint32_t(2)); }), ({ const Value t59924[] = {add(f3669(Value(X_32547), K2_32531), Value(h4_32553)), Value(z_32550)}; call(PY_32538, undefined, t59924, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_32549))) * m3_32551)), (truthy(get(q2_32532, NM(271), SITE(37336))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t59925 = (truthy(get(q2_32532, NM(271), SITE(37337))) ? (0.34 * a2_32545) : (0.42 * num(w_32546))); (t59925 * std::sin((M_PI * Jmin(1.0, ((num(u_32549) * 1.1) + 0.08))))); }))}; call(G.glow3_3175, undefined, t59920, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_32532, NM(271), SITE(37338)))) {
{ double k_32554 = 0.0;
for (; ({ double t59927 = k_32554; less(Value(t59927), lengthOf(get(q2_32532, NM(1710), SITE(37339)), SITE(37340)), 0); }); (k_32554 = (k_32554 + 1.0))) {
{
Value l_32555 = (truthy(k_32554) ? ({ Value t59928 = get(S44_32533, NM(124), SITE(37341)); element(t59928, (k_32554 - 1.0)); }) : Value((less(get(q2_32532, NM(271), SITE(37342)), Value(0.0), 1) ? 0.0 : 1.0))); Value r4_32556 = (({ double t59930 = k_32554; less(Value(t59930), get(q2_32532, NM(1711), SITE(37345)), 0); }) ? ({ Value t59929 = get(S44_32533, NM(124), SITE(37343)); element(t59929, k_32554); }) : Value((less(get(q2_32532, NM(271), SITE(37344)), Value(0.0), 1) ? 1.0 : 0.0))); double g_32557 = ({ double t59934 = ({ double t59932 = (num(l_32555) - num(r4_32556)); (t59932 * Jmin(1.0, (num(({ Value t59931 = get(S44_32533, NM(171), SITE(37346)); element(t59931, k_32554); })) * 4.0))); }); (t59934 * (less(({ Value t59933 = get(S44_32533, NM(171), SITE(37347)); element(t59933, k_32554); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_32557) < 0.03)) {
continue;
}
Value X_32558 = ({ Value t59935 = get(q2_32532, NM(1710), SITE(37348)); element(t59935, k_32554); }); double dir_32559 = Jsign(g_32557);
if ((less(X_32558, Value((num(get(K2_32531, NM(498), SITE(37349))) - 12.0)), 0) || less(X_32558, add(get(K2_32531, NM(499), SITE(37350)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t59936 = c2_32539; invoke(t59936, NM(119), SITE(37351), nullptr, uint32_t(0)); });
{ double e_32560 = 0.0;
for (; (e_32560 < 14.0); (e_32560 = (e_32560 + 1.0))) {
{
const Value t59938 = listOf(f418(time_32536, Value(2.2), Value(e_32560), Value(29.0))); Value u_32561 = element(t59938, 0.0); Value r5_32562 = element(t59938, 1.0); double z_32563 = (29.0 + (8.0 * num(({ const Value t59939[] = {Value(e_32560), Value(7.0)}; call(G.hash_268, undefined, t59939, uint32_t(2)); })))); double h4_32564 = (0.3 + (4.0 * num(({ const Value t59940[] = {Value(1.0)}; call(r5_32562, undefined, t59940, uint32_t(1)); })))); Value x_32565 = add(X_32558, Value((dir_32559 * ((12.0 * num(u_32561)) - 3.0)))); double L5_32566 = (1.6 + (2.0 * num(({ const Value t59941[] = {Value(2.0)}; call(r5_32562, undefined, t59941, uint32_t(1)); }))));
(void)({ const Value t59942 = c2_32539; ({ const Value t59943[] = {({ const Value t59944[] = {x_32565, Value(z_32563)}; call(PX_32537, undefined, t59944, uint32_t(2)); }), ({ const Value t59945[] = {add(f3669(X_32558, K2_32531), Value(h4_32564)), Value(z_32563)}; call(PY_32538, undefined, t59945, uint32_t(2)); })}; invoke(t59942, NM(326), SITE(37352), t59943, uint32_t(2)); }); });
(void)({ const Value t59946 = c2_32539; ({ const Value t59947[] = {({ const Value t59948[] = {add(x_32565, Value((dir_32559 * L5_32566))), Value(z_32563)}; call(PX_32537, undefined, t59948, uint32_t(2)); }), ({ const Value t59949[] = {add(f3669(X_32558, K2_32531), Value(h4_32564)), Value(z_32563)}; call(PY_32538, undefined, t59949, uint32_t(2)); })}; invoke(t59946, NM(276), SITE(37353), t59947, uint32_t(2)); }); });
}
} }
(void)({ const Value t59953 = ({ const Value t59950 = K2_32531; ({ const Value t59951[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t59952[] = {Value((std::fabs(g_32557) * 3.0))}; call(G.clamp4_264, undefined, t59952, uint32_t(1)); }))))}; invoke(t59950, NM(555), SITE(37354), t59951, uint32_t(2)); }); }); set(c2_32539, NM(289), t59953, SITE(37355)); t59953; });
(void)({ const double t59954 = 1.2; set(c2_32539, NM(290), Value(t59954), SITE(37356)); t59954; });
(void)({ const Value t59955 = c2_32539; invoke(t59955, NM(291), SITE(37357), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// function 123103
Value w3827(const Call& c) { (void)c;     Value v_33805 = c[0]; 
return Value((num(v_33805) * 0.72));
}
// function 124006
Value w3928(const Call& c) { (void)c;   const double a2_34407 = num(c.fn->held_()[0]); const double w_34408 = num(c.fn->held_()[1]);  Value __34429 = c[0]; Value e_34430 = c[1]; 
return listed({listed({Value(((a2_34407 + 0.5) + ((num(e_34430) * w_34408) * 0.055))), Value(0.0)}), listed({Value(((a2_34407 + 0.62) + ((num(e_34430) * w_34408) * 0.055))), Value(1.0)})});
}
// pagodas 124414
Value f3954(Value K2_34640, Value i_34641, Value T6_34642) { Globals& G = *now_; 
Value P15_34643 = ({ const Value t64917[] = {K2_34640, T6_34642}; call(G.at10_4012, undefined, t64917, uint32_t(2)); }); Value s2_34644 = get(i_34641, NM(492), SITE(39986)); double n3_34645 = (truthy(Jmod(num(s2_34644), 3.0)) ? 5.0 : 3.0); double H7_34646 = ((n3_34645 == 5.0) ? (34.0 + (14.0 * num(({ const Value t64918 = T6_34642; ({ const Value t64919[] = {Value(1.0)}; invoke(t64918, NM(61), SITE(39987), t64919, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t64920[] = {K2_34640, P15_34643, listed({listed({Value((-14.0)), Value(10.0), TX(2477)}), listed({Value(15.0), Value(12.0), TX(1820)}), listed({Value((-20.0)), Value(14.0), TX(2445)}), listed({Value(21.0), Value(9.0), TX(2439)})}), s2_34644}; call(G.trees_4017, undefined, t64920, uint32_t(4)); });
(void)f3918(K2_34640, P15_34643, 0.0, H7_34646, n3_34645, made(SHAPE(639), {Value(less(({ const Value t64921 = T6_34642; ({ const Value t64922[] = {Value(2.0)}; invoke(t64921, NM(61), SITE(39988), t64922, uint32_t(1)); }); }), Value(0.5), 0)), s2_34644}));
if ((less(({ const Value t64923[] = {K2_34640}; call(G.eve3_3904, undefined, t64923, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t64924 = T6_34642; ({ const Value t64925[] = {Value(3.0)}; invoke(t64924, NM(61), SITE(39989), t64925, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t64926[] = {K2_34640, P15_34643, Value(((-H7_34646) * 0.16)), Value(0.0), Value((H7_34646 * 0.32)), Value((H7_34646 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_3909, undefined, t64926, uint32_t(8)); });
}
}
return undefined;
}
Value w3954(const Call& c) { (void)c;  return Value(f3954(c[0], c[1], c[2])); }
// steephouse 125690
Value f3993(Value K2_34972, Value P15_34973, Value x_34974, Value k_34975, Value s2_34976) { Globals& G = *now_; 
Value f3_34977 = ({ const Value t65939[] = {K2_34972}; call(G.near6_3171, undefined, t65939, uint32_t(1)); }); bool end2_34978 = less(({ const Value t65940[] = {s2_34976, Value(3.0)}; call(G.hash_268, undefined, t65940, uint32_t(2)); }), Value(0.5), 0); bool white2_34979 = less(get(K2_34972, NM(613), SITE(40479)), Value(0.45), 1); Value thatch_34980 = ({ const Value t65941[] = {(white2_34979 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH4_4027)}; call(f3_34977, undefined, t65941, uint32_t(1)); }); Value wood5_34981 = ({ const Value t65942[] = {element(G.WOOD5_4001, 1.0)}; call(f3_34977, undefined, t65942, uint32_t(1)); }); double w_34982 = ((end2_34978 ? 10.0 : 18.0) * num(k_34975)); double h4_34983 = (3.0 * num(k_34975)); double R6_34984 = (10.5 * num(k_34975));
(void)({ const Value t65943 = P15_34973; ({ const Value t65944[] = {Value((num(x_34974) - (w_34982 / 2.0))), Value(0.0), Value(w_34982), Value(h4_34983), ({ const Value t65945[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_34977, undefined, t65945, uint32_t(1)); })}; invoke(t65943, NM(476), SITE(40480), t65944, uint32_t(5)); }); });
(void)({ const Value t65946[] = {K2_34972, P15_34973, Value((num(x_34974) - (w_34982 * 0.42))), Value((0.5 * num(k_34975))), Value((w_34982 * 0.36)), Value((1.9 * num(k_34975))), wood5_34981, s2_34976}; call(G.lattice2_4005, undefined, t65946, uint32_t(8)); });
(void)({ const Value t65947[] = {K2_34972, P15_34973, add(x_34974, Value((w_34982 * 0.04))), Value((0.5 * num(k_34975))), Value((w_34982 * 0.36)), Value((1.9 * num(k_34975))), Value(5.0), add(s2_34976, Value(1.0)), wood5_34981}; call(G.shoji_4004, undefined, t65947, uint32_t(9)); });
if (end2_34978) {
{
double e_34985 = ((w_34982 / 2.0) + (1.1 * num(k_34975)));
(void)({ const Value t65948 = P15_34973; ({ const Value t65949[] = {listed({listed({Value((num(x_34974) - e_34985)), Value((h4_34983 - (0.5 * num(k_34975))))}), listed({x_34974, Value(((h4_34983 + R6_34984) + (0.6 * num(k_34975))))}), listed({add(x_34974, Value(e_34985)), Value((h4_34983 - (0.5 * num(k_34975))))})}), thatch_34980}; invoke(t65948, NM(562), SITE(40481), t65949, uint32_t(2)); }); });
(void)({ const Value t65950 = P15_34973; ({ const Value t65951[] = {listed({listed({Value(({ double t65952 = (num(x_34974) - e_34985); (t65952 + (1.5 * num(k_34975))); })), Value((h4_34983 - (0.2 * num(k_34975))))}), listed({x_34974, Value(((h4_34983 + R6_34984) - (1.8 * num(k_34975))))}), listed({Value(({ Value t65953 = add(x_34974, Value(e_34985)); (num(t65953) - (1.5 * num(k_34975))); })), Value((h4_34983 - (0.2 * num(k_34975))))})}), ({ const Value t65954[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_34977, undefined, t65954, uint32_t(1)); })}; invoke(t65950, NM(562), SITE(40482), t65951, uint32_t(2)); }); });
for (Walk t65955(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t65955.next();) { const Value t65956 = listOf(t65955.now()); Value y_34986 = element(t65956, 0.0); Value n3_34987 = element(t65956, 1.0);
{ double q2_34988 = 0.0;
for (; less(Value(q2_34988), n3_34987, 0); (q2_34988 = (q2_34988 + 1.0))) {
(void)({ const Value t65958[] = {K2_34972, P15_34973, ({ Value t65960 = add(x_34974, Value(((({ double t65959 = q2_34988; (t65959 - (num(n3_34987) / 2.0)); }) * 1.9) * num(k_34975)))); add(t65960, Value((0.15 * num(k_34975)))); }), Value((h4_34983 + (num(y_34986) * num(k_34975)))), Value((1.6 * num(k_34975))), Value((1.5 * num(k_34975))), Value(3.0), ({ Value t65961 = add(s2_34976, y_34986); add(t65961, Value(q2_34988)); }), wood5_34981}; call(G.shoji_4004, undefined, t65958, uint32_t(9)); });
} }
}
}
} else {
{
double e_34989 = ((w_34982 / 2.0) + (0.9 * num(k_34975)));
(void)({ const Value t65962 = P15_34973; ({ const Value t65963[] = {listed({listed({Value((num(x_34974) - e_34989)), Value((h4_34983 - (0.5 * num(k_34975))))}), listed({Value(({ double t65964 = (num(x_34974) - e_34989); (t65964 + (0.7 * num(k_34975))); })), Value((h4_34983 + R6_34984))}), listed({Value(({ Value t65965 = add(x_34974, Value(e_34989)); (num(t65965) - (0.7 * num(k_34975))); })), Value((h4_34983 + R6_34984))}), listed({add(x_34974, Value(e_34989)), Value((h4_34983 - (0.5 * num(k_34975))))})}), thatch_34980}; invoke(t65962, NM(562), SITE(40483), t65963, uint32_t(2)); }); });
if (!white2_34979) {
(void)({ const Value t65966 = P15_34973; ({ const Value t65967[] = {({ const Value t65968 = global(NM(122), SITE(40484)); ({ const Value t65969[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3994, "", 2, {x_34974, Value(e_34989), Value(h4_34983), Value(R6_34984)}, 2))}; invoke(t65968, NM(123), SITE(40485), t65969, uint32_t(2)); }); }), ({ const Value t65970[] = {K2_34972, Value(0.1)}; call(G.shade9_3912, undefined, t65970, uint32_t(2)); }), Value(0.8)}; invoke(t65966, NM(210), SITE(40486), t65967, uint32_t(3)); }); });
}
(void)({ const Value t65971 = P15_34973; ({ const Value t65972[] = {Value(({ double t65973 = (num(x_34974) - e_34989); (t65973 + (0.5 * num(k_34975))); })), Value(((h4_34983 + R6_34984) - (0.2 * num(k_34975)))), Value(((2.0 * e_34989) - num(k_34975))), Value((0.7 * num(k_34975))), ({ const Value t65974[] = {(white2_34979 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_34977, undefined, t65974, uint32_t(1)); })}; invoke(t65971, NM(476), SITE(40487), t65972, uint32_t(5)); }); });
}
}
if (less(({ const Value t65975[] = {K2_34972}; call(G.eve3_3904, undefined, t65975, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t65976[] = {K2_34972, ({ const Value t65977 = P15_34973; ({ const Value t65978[] = {x_34974}; invoke(t65977, NM(477), SITE(40488), t65978, uint32_t(1)); }); }), ({ const Value t65979 = P15_34973; ({ const Value t65980[] = {Value(1.6)}; invoke(t65979, NM(560), SITE(40489), t65980, uint32_t(1)); }); }), Value(({ double t65981 = (6.0 * num(k_34975)); (t65981 * num(get(P15_34973, NM(302), SITE(40490)))); })), G.WARM25_3885, Value((0.4 * num(({ const Value t65982[] = {K2_34972}; call(G.eve3_3904, undefined, t65982, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t65976, uint32_t(6)); });
}
return undefined;
}
// function 129646
Value w4111(const Call& c) { (void)c;     Value e_36016 = c[0]; 
return get(get(e_36016, NM(1195), SITE(41617)), NM(259), SITE(41618));
}
// patch3 129696
Value f4123(Value sc_36070, Value L5_36071, Value l_36072, Value side8_36073, Value o_36074, double j_36075) { 
Value W9_36076 = get(o_36074, NM(997), SITE(41659)); Value K2_36077 = ({ const Value t67837 = l_36072; ({ const Value t67838[] = {Value(function(w4124, "", 1, {}, 2))}; invoke(t67837, NM(16), SITE(41660), t67838, uint32_t(1)); }); }); Value wet7_36078 = ({ const Value t67839 = l_36072; ({ const Value t67840[] = {Value(function(w4125, "", 2, {}, 2)), Value(0.0)}; invoke(t67839, NM(132), SITE(41661), t67840, uint32_t(2)); }); });
if (equal(wet7_36078, Value(4.0))) {
{
(void)f4120(L5_36071, l_36072, 1.0, Value(function(w4126, "", 0, {o_36074}, 2)), W9_36076, undefined, undefined);
return undefined;
}
}
if (truthy(wet7_36078)) {
{
(void)f4176(sc_36070, L5_36071, l_36072, side8_36073, o_36074);
return undefined;
}
}
(void)f4127(sc_36070, L5_36071, l_36072, K2_36077, side8_36073, o_36074, j_36075);
return undefined;
}
// function 129777
Value w4147(const Call& c) { (void)c;   const Value A3_36127 = c.fn->held_()[0];  Value e_36138 = c[0]; 
return ({ const Value t68000 = get(get(e_36138, NM(1195), SITE(41846)), NM(586), SITE(41847)); !truthy(t68000) ? t68000 : Value(({ Value t67999 = get(get(get(e_36138, NM(1195), SITE(41848)), NM(586), SITE(41849)), NM(80), SITE(41850)); equal(t67999, ({ Value t67997; t67997 = ({ const Value t67998 = A3_36127; if (t67998.none()) goto L67996; get(t67998, NM(80), SITE(41851)); }); L67996: t67997; })); })); });
}
// stand5 130216
Value w4240(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36772 = c[0]; Value out10_36773 = c[1]; Value S03_36774 = c[2]; Value S110_36775 = c[3]; Value all6_36776 = c[4]; const Value t68978 = c[5]; needObject(t68978); Value tun_36777 = get(t68978, NM(1793), SITE(42574)); Value bri_36778 = get(t68978, NM(1810), SITE(42575)); Value town2_36779 = get(t68978, NM(487), SITE(42576)); Value stops2_36780 = get(t68978, NM(1811), SITE(42577)); Value rl2_36781 = c[6]; 
Value w_36782 = get(sc_36772, NM(4), SITE(42578)); Value st6_36783 = get(sc_36772, NM(268), SITE(42579)); Value sd_36784 = get(w_36782, NM(492), SITE(42580)); Value land2_36785 = get(sc_36772, NM(104), SITE(42581)); Value id_36786 = get(get(w_36782, NM(104), SITE(42582)), NM(80), SITE(42583)); Value hem_36787 = element(G.HEM2_4245, id_36786);
if (!truthy(hem_36787)) {
return undefined;
}
bool any2_36788 = false;
{ Value s2_36794 = S03_36774;
for (; (less(s2_36794, S110_36775, 2) && !any2_36788); (void)(s2_36794 = add(s2_36794, Value(25.0)))) {
(void)(any2_36788 = (less(f833(w_36782, s2_36794, Value((-1.0))), Value(130.0), 0) || less(f833(w_36782, s2_36794, Value(1.0)), Value(130.0), 0)));
} }
if (!any2_36788) {
return undefined;
}
Value keep4_36789 = ({ const Value t68988 = ({ const Value t68982 = ({ const Value t68981 = out10_36773; Value t68980 = get(t68981, NM(400), SITE(42584)); if (!truthy(t68980)) { t68980 = construct(global(NM(679), SITE(42586)), nullptr, uint32_t(0)); set(t68981, NM(400), t68980, SITE(42585)); } t68980; }); ({ const Value t68983[] = {S03_36774}; invoke(t68982, NM(75), SITE(42587), t68983, uint32_t(1)); }); }); truthy(t68988) ? t68988 : ({ const Value t68986 = ({ const Value t68984 = get(out10_36773, NM(400), SITE(42588)); ({ const Value t68985[] = {S03_36774, f4221(sc_36772, S03_36774, S110_36775)}; invoke(t68984, NM(76), SITE(42589), t68985, uint32_t(2)); }); }); ({ const Value t68987[] = {S03_36774}; invoke(t68986, NM(75), SITE(42590), t68987, uint32_t(1)); }); }); }); Value look7_36790 = ({ Value t68990 = (less(get(sc_36772, NM(613), SITE(42591)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t68990, ({ const Value t68989 = get(st6_36783, NM(1460), SITE(42592)); truthy(t68989) ? t68989 : TX(2); })); }); Value signs_36791 = ({ const Value t68993 = ({ const Value t68991 = get(out10_36773, NM(100), SITE(42593)); ({ const Value t68992[] = {Value(function(w4241, "", 1, {}, 2))}; invoke(t68991, NM(70), SITE(42594), t68992, uint32_t(1)); }); }); ({ const Value t68994[] = {Value(function(w4242, "", 1, {}, 2))}; invoke(t68993, NM(16), SITE(42595), t68994, uint32_t(1)); }); }); bool humid_36792 = (equal(id_36786, TX(509)) || equal(id_36786, TX(560))); bool pines2_36793 = equal(id_36786, TX(48));
{ Box* j_36797 = box(Value(0.0));
for (bool t68995 = false;; t68995 = true) { if (t68995) { j_36797 = box(j_36797->v); (j_36797->v = Value((num(j_36797->v) + 1.0)));
 } if (!({ Value t68996 = j_36797->v; less(t68996, lengthOf(G.ROWS6_4246, SITE(42596)), 0); })) break;
for (Walk t68997(listed({Value((-1.0)), Value(1.0)})); t68997.next();) { Value side8_36798 = t68997.now();
{
const Value t68999 = listOf(({ Value t68998 = G.ROWS6_4246; element(t68998, j_36797->v); })); Value back6_36799 = element(t68999, 0.0); Value G22_36800 = element(t68999, 1.0);
{ Box* i_36801 = box(Value(std::ceil((num(S03_36774) / num(G22_36800)))));
for (bool t69000 = false;; t69000 = true) { if (t69000) { i_36801 = box(i_36801->v); (i_36801->v = Value((num(i_36801->v) + 1.0)));
 } if (!less(Value((num(i_36801->v) * num(G22_36800))), S110_36775, 0)) break;
{
if (less(({ const Value t69001 = get(out10_36773, NM(1806), SITE(42597)); truthy(t69001) ? t69001 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
double X_36803 = ({ double t69003 = (num(S110_36775) - 0.01); Jmin(t69003, (num(({ Value t69002 = i_36801->v; add(t69002, Value((0.85 * num(f4243(Value(0.0), sd_36784, i_36801, j_36797, side8_36798))))); })) * num(G22_36800))); }); Value edge7_36804 = f833(w_36782, Value(X_36803), side8_36798);
if (less(edge7_36804, Value(130.0), 1)) {
continue;
}
Value D11_36805 = ({ Value t69006 = add(edge7_36804, back6_36799); add(t69006, Value(({ double t69005 = ({ double t69004 = (num(f4243(Value(1.0), sd_36784, i_36801, j_36797, side8_36798)) - 0.3); (t69004 * (truthy(j_36797->v) ? 3.4 : 1.6)); }); (t69005 * (1.0 + (0.04 * num(back6_36799)))); }))); });
if (((less(D11_36805, Value((less(edge7_36804, Value(40.0), 1) ? 118.0 : 92.0)), 1) || (equal(j_36797->v, Value(0.0)) && less(f4243(Value(2.0), sd_36784, i_36801, j_36797, side8_36798), Value(0.62), 1))) || less(f4243(Value(2.0), sd_36784, i_36801, j_36797, side8_36798), Value((pines2_36793 ? 0.66 : 0.94)), 1))) {
continue;
}
if (truthy(({ const Value t69021 = ({ const Value t69019 = ({ const Value t69015 = ({ const Value t69011 = ({ const Value t69007 = tun_36777; ({ const Value t69008[] = {Value(function(w4244, "", 1, {Value(X_36803)}, 2))}; invoke(t69007, NM(73), SITE(42598), t69008, uint32_t(1)); }); }); truthy(t69011) ? t69011 : ({ const Value t69009 = bri_36778; ({ const Value t69010[] = {Value(function(w4245, "", 1, {Value(X_36803), D11_36805}, 2))}; invoke(t69009, NM(73), SITE(42599), t69010, uint32_t(1)); }); }); }); truthy(t69015) ? t69015 : ({ const bool t69014 = (less(side8_36798, Value(0.0), 1) && less(D11_36805, Value(72.0), 0)); !t69014 ? Value(t69014) : ({ const Value t69012 = stops2_36780; ({ const Value t69013[] = {Value(function(w4246, "", 1, {Value(X_36803)}, 2))}; invoke(t69012, NM(73), SITE(42600), t69013, uint32_t(1)); }); }); }); }); truthy(t69019) ? t69019 : ({ const bool t69018 = less(D11_36805, Value(60.0), 0); !t69018 ? Value(t69018) : ({ const Value t69016 = town2_36779; ({ const Value t69017[] = {Value(function(w4247, "", 1, {Value(X_36803)}, 2))}; invoke(t69016, NM(73), SITE(42601), t69017, uint32_t(1)); }); }); }); }); truthy(t69021) ? t69021 : ({ const Value t69020[] = {keep4_36789, Value(X_36803), D11_36805, side8_36798}; call(G.held3_4242, undefined, t69020, uint32_t(4)); }); }))) {
continue;
}
Value p_36806 = ({ const Value t69022 = sc_36772; ({ const Value t69023[] = {Value(X_36803), out10_36773}; invoke(t69022, NM(178), SITE(42602), t69023, uint32_t(2)); }); }); Value o_36807 = add((less(side8_36798, Value(0.0), 0) ? get(p_36806, NM(1784), SITE(42603)) : get(p_36806, NM(1785), SITE(42604))), D11_36805); Value z_36808 = ({ const Value t69024 = sc_36772; ({ const Value t69025[] = {p_36806, Value((num(side8_36798) * num(o_36807)))}; invoke(t69024, NM(1807), SITE(42605), t69025, uint32_t(2)); }); }); Value h4_36809 = ({ const Value t69026 = sc_36772; ({ const Value t69027[] = {p_36806, side8_36798, o_36807, Value(X_36803)}; invoke(t69026, NM(1264), SITE(42606), t69027, uint32_t(4)); }); });
if (truthy(({ const Value t69042 = ({ const bool t69038 = ((less(({ const Value t69028 = land2_36785; ({ const Value t69029[] = {Value(X_36803), z_36808, side8_36798}; invoke(t69028, NM(599), SITE(42607), t69029, uint32_t(3)); }); }), Value(1.4), 1) || ((!pines2_36793 && less(h4_36809, Value(1900.0), 1)) && ({ Value t69031 = f4243(Value(3.0), sd_36784, i_36801, j_36797, side8_36798); less(t69031, ({ const Value t69030[] = {h4_36809, Value(1900.0), Value(2100.0)}; call(G.ease_267, undefined, t69030, uint32_t(3)); }), 0); }))) || !equal(({ const Value t69032 = sc_36772; ({ const Value t69033[] = {Value(X_36803), z_36808, h4_36809}; invoke(t69032, NM(1592), SITE(42608), t69033, uint32_t(3)); }); }), null)); t69038 ? Value(t69038) : ({ const Value t69037 = ({ const bool t69034 = less(side8_36798, Value(0.0), 0); !t69034 ? Value(t69034) : lengthOf(rl2_36781, SITE(42609)); }); !truthy(t69037) ? t69037 : Value(less(({ const Value t69035 = get(sc_36772, NM(342), SITE(42610)); ({ const Value t69036[] = {rl2_36781, Value(X_36803), add(Value(30.0), o_36807)}; invoke(t69035, NM(530), SITE(42611), t69036, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t69042) ? t69042 : Value(({ Value t69041 = f4243(Value(3.0), sd_36784, i_36801, j_36797, side8_36798); less(t69041, ({ const Value t69039 = land2_36785; ({ const Value t69040[] = {Value(X_36803), z_36808}; invoke(t69039, NM(137), SITE(42612), t69040, uint32_t(2)); }); }), 1); })); }))) {
continue;
}
double hx7_36810 = (num(({ const Value t69043 = sc_36772; ({ const Value t69044[] = {({ const Value t69045 = sc_36772; ({ const Value t69046[] = {Value((X_36803 + 3.0)), out10_36773}; invoke(t69045, NM(178), SITE(42613), t69046, uint32_t(2)); }); }), side8_36798, o_36807, Value((X_36803 + 3.0))}; invoke(t69043, NM(1264), SITE(42614), t69044, uint32_t(4)); }); })) - num(h4_36809)); double hd_36811 = (num(({ const Value t69047 = sc_36772; ({ const Value t69048[] = {p_36806, side8_36798, add(o_36807, Value(3.0)), Value(X_36803)}; invoke(t69047, NM(1264), SITE(42615), t69048, uint32_t(4)); }); })) - num(h4_36809)); double steep3_36812 = (Jhypot(hx7_36810, hd_36811) / 3.0);
if ((steep3_36812 > (humid_36792 ? 0.34 : 0.95))) {
continue;
}
if (truthy(({ const bool t69051 = (less(D11_36805, Value(26.0), 0) && less(side8_36798, Value(0.0), 1)); !t69051 ? Value(t69051) : ({ const Value t69049[] = {signs_36791, Value(X_36803), D11_36805, ({ const Value t69050 = get(p_36806, NM(152), SITE(42616)); truthy(t69050) ? t69050 : Value(0.0); })}; call(G.hides_4247, undefined, t69049, uint32_t(4)); }); }))) {
continue;
}
Value name_36813 = hem_36787; double high4_36814 = (pines2_36793 ? (0.6 + (0.7 * num(f4243(Value(4.0), sd_36784, i_36801, j_36797, side8_36798)))) : (1.1 + (1.5 * num(f4243(Value(4.0), sd_36784, i_36801, j_36797, side8_36798))))); double sunk_36815 = 0.1;
Value young2_36816 = ({ const Value t69056 = ({ const Value t69053 = ({ const bool t69052 = equal(id_36786, TX(509)); !t69052 ? Value(t69052) : j_36797->v; }); !truthy(t69053) ? t69053 : Value(less(j_36797->v, Value(6.0), 0)); }); !truthy(t69056) ? t69056 : Value(({ Value t69055 = f4243(Value(15.0), sd_36784, i_36801, j_36797, side8_36798); less(t69055, ({ Value t69054 = listed({Value(0.0), Value(0.52), Value(0.3), Value(0.6), Value(0.5), Value(0.4)}); element(t69054, j_36797->v); }), 0); })); });
if (truthy(young2_36816)) {
{
bool reeds2_36823 = less(f4243(Value(16.0), sd_36784, i_36801, j_36797, side8_36798), Value(0.24), 0);
(void)(name_36813 = (reeds2_36823 ? TX(2564) : TX(2565)));
(void)(high4_36814 = (reeds2_36823 ? (4.5 + (4.0 * num(f4243(Value(4.0), sd_36784, i_36801, j_36797, side8_36798)))) : (2.0 + ({ double t69057 = (equal(j_36797->v, Value(1.0)) ? 1.0 : 2.2); (t69057 * num(f4243(Value(4.0), sd_36784, i_36801, j_36797, side8_36798))); }))));
}
} else {
if (truthy(j_36797->v)) {
{
Value q2_36824 = (pines2_36793 ? (less(f4243(Value(6.0), sd_36784, i_36801, j_36797, side8_36798), Value(0.74), 0) ? listed({TX(2566), Value(13.0), Value(25.0)}) : (less(f4243(Value(6.0), sd_36784, i_36801, j_36797, side8_36798), Value(0.88), 0) ? listed({TX(541), Value(2.6), Value(5.4)}) : listed({TX(2567), Value(3.0), Value(6.4)}))) : ({ const Value t69058 = sc_36772; ({ const Value t69059[] = {Value(X_36803), z_36808, h4_36809, f4243(Value(6.0), sd_36784, i_36801, j_36797, side8_36798), f4243(Value(5.0), sd_36784, i_36801, j_36797, side8_36798)}; invoke(t69058, NM(226), SITE(42617), t69059, uint32_t(5)); }); }));
if (!truthy(q2_36824)) {
continue;
}
(void)(name_36813 = element(q2_36824, 0.0));
(void)(high4_36814 = ({ Value t69061 = ({ const Value t69060[] = {element(q2_36824, 1.0), element(q2_36824, 2.0), Value((0.25 + (0.75 * num(f4243(Value(13.0), sd_36784, i_36801, j_36797, side8_36798)))))}; call(G.mix3_265, undefined, t69060, uint32_t(3)); }); (num(t69061) * (equal(j_36797->v, Value(1.0)) ? (0.5 + (0.3 * num(f4243(Value(14.0), sd_36784, i_36801, j_36797, side8_36798)))) : (equal(j_36797->v, Value(2.0)) ? 0.86 : 1.0))); }));
(void)(sunk_36815 = 0.02);
}
}
}
Value hb_36817 = ({ const Value t69062 = sc_36772; ({ const Value t69063[] = {p_36806, side8_36798, o_36807, Value(X_36803)}; invoke(t69062, NM(1809), SITE(42618), t69063, uint32_t(4)); }); });
if (equal(hb_36817, null)) {
continue;
}
(void)({ Value t69064 = name_36813; double t69065 = high4_36814; double t69066 = sunk_36815; Value t69067 = Value(function(w4248, "", 1, {sd_36784, Value(reinterpret_cast<uint64_t>(i_36801), 0), Value(reinterpret_cast<uint64_t>(j_36797), 0), side8_36798}, 2)); Value t69068 = i_36801->v; f4225(out10_36773, all6_36776, st6_36783, p_36806, side8_36798, o_36807, Value(X_36803), hb_36817, (hx7_36810 * 0.6), (hd_36811 * 0.6), t69064, Value(t69065), Value(t69066), t69067, num(t69068), look7_36790, Value(0.0), Value(less(j_36797->v, Value(2.0), 1)), undefined); });
}
} }
}
}
} }
return undefined;
}
// poly2 132349
Value f4429(Value p_38290, Value col_38291, Value L5_38254) { 
return ({ const Value t71445 = L5_38254; ({ const Value t71446[] = {listed({Value(2.0), p_38290, Value(0.0), col_38291})}; invoke(t71445, NM(2), SITE(44001), t71446, uint32_t(1)); }); });
}
// r4 135084
Value f4530(double q2_39004, Value e_39005, Value sd_38983, double n3_38987) { Globals& G = *now_; if (missing(e_39005)) e_39005 = Value(0.0); 
return ({ const Value t72427[] = {sd_38983, Value((2030.0 + q2_39004)), Value(n3_38987), e_39005}; call(G.hash_268, undefined, t72427, uint32_t(4)); });
}
// function 137231
Value w4581(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39488 = c.fn->held_()[0];  Value q3_39490 = c[0]; 
return Value((((!equal(q3_39490, s2_39488) && equal(get(q3_39490, NM(1869), SITE(45164)), TX(500))) && less(get(q3_39490, NM(368), SITE(45165)), Value(0.3), 0)) && ({ Value t73424 = ({ const Value t73422[] = {get(q3_39490, NM(321), SITE(45166)), get(q3_39490, NM(322), SITE(45167)), get(s2_39488, NM(321), SITE(45168)), get(s2_39488, NM(322), SITE(45169))}; call(G.cross4_4505, undefined, t73422, uint32_t(4)); }); less(t73424, Value((0.9 * ({ Value t73423 = get(q3_39490, NM(4), SITE(45170)); Jmax(num(t73423), num(get(s2_39488, NM(4), SITE(45171)))); }))), 1); })));
}
// function 138181
Value w4722(const Call& c) { (void)c;     Value s2_40225 = c[0]; 
return Value(!truthy(get(s2_40225, NM(176), SITE(46286))));
}
// function 143876
Value w5029(const Call& c) { (void)c;     Value v_42178 = c[0]; 
return v_42178;
}
// function 144206
Value w5087(const Call& c) { (void)c;   const Value pipes_42446 = c.fn->held_()[0]; const Value t_42510 = c.fn->held_()[1];  Value x2_42511 = c[0]; Value y2_42512 = c[1]; Value r5_42513 = c[2]; Value t79145 = c[3]; if (t79145.undef()) t79145 = r5_42513; Value ry_42514 = t79145; Value t79146 = c[4]; if (t79146.undef()) t79146 = Value(true); Value both2_42515 = t79146; 
(void)({ const Value t79147 = pipes_42446; ({ const Value t79148[] = {listed({x2_42511, y2_42512, r5_42513, ry_42514, both2_42515})}; invoke(t79147, NM(2), SITE(49170), t79148, uint32_t(1)); }); });
(void)({ const Value t79149[] = {x2_42511, y2_42512, r5_42513, ry_42514, both2_42515}; call(t_42510, undefined, t79149, uint32_t(5)); });
return undefined;
}
// function 144456
Value w5122(const Call& c) { (void)c;   const Value ring7_42686 = c.fn->held_()[0]; const Value n3_42688 = c.fn->held_()[1]; const Value m3_42689 = c.fn->held_()[2]; const double M7_42682 = num(c.fn->held_()[3]);  Value l_42753 = c[0]; Value i_42754 = c[1]; 
return ({ const Value t79294 = l_42753; ({ const Value t79295[] = {Value(function(w5123, "", 2, {ring7_42686, i_42754, n3_42688, l_42753, m3_42689, Value(M7_42682)}, 2))}; invoke(t79294, NM(16), SITE(49245), t79295, uint32_t(1)); }); });
}
// function 144461
Value w5125(const Call& c) { (void)c;     Value t_42766 = c[0]; 
return Value((-num(t_42766)));
}
// f3 144484
Value w5137(const Call& c) { (void)c;   const double tw_42434 = num(c.fn->held_()[0]); const double kE_42436 = num(c.fn->held_()[1]); const double S44_42424 = num(c.fn->held_()[2]); const double sideY_42433 = num(c.fn->held_()[3]); const double th2_42435 = num(c.fn->held_()[4]); const double TT_42426 = num(c.fn->held_()[5]);  Value p_42800 = c[0]; 
return ({ Value t79410 = element(p_42800, 0.0); f5106(t79410, element(p_42800, 1.0), Value(0.0), tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426); });
}
// function 145815
Value w5276(const Call& c) { Globals& G = *now_; (void)c;     const Value t79982 = listOf(c[0]); Value t_43569 = element(t79982, 1.0); 
return ({ const Value t79983[] = {Value(toStr(t_43569))}; call(G.widthOf_4790, undefined, t79983, uint32_t(1)); });
}
// traces 147423
Value f5300(Value A3_43710, Value st6_43711, Value s2_43712, Value side8_43713, Value out10_43714) { Globals& G = *now_; 
(void)({ const double t80176 = 0.0; set(out10_43714, NM(82), Value(t80176), SITE(49682)); t80176; });
Value R6_43715 = get(st6_43711, NM(1971), SITE(49683)); Value m3_43716 = ({ Value t80178; t80178 = ({ const Value t80179 = R6_43715; if (t80179.none()) goto L80177; get(t80179, NM(302), SITE(49684)); }); L80177: t80178; });
if ((!truthy(m3_43716) || !truthy(get(m3_43716, NM(1972), SITE(49685))))) {
return out10_43714;
}
Value P15_43717 = get(m3_43716, NM(876), SITE(49686)); Value F6_43718 = ({ const Value t80180[] = {A3_43710, R6_43715}; call(G.feet2_4866, undefined, t80180, uint32_t(2)); }); double pair3_43719 = (truthy(get(R6_43715, NM(844), SITE(49687))) ? 1.0 : 2.0);
{ double i_43720 = 0.0;
for (; ({ double t80182 = i_43720; (t80182 < G.NR2_4851); }); (i_43720 = (i_43720 + 1.0))) {
{
if (!truthy(({ Value t80183 = get(m3_43716, NM(789), SITE(49688)); element(t80183, i_43720); }))) {
continue;
}
double j_43721 = ({ double t80184 = i_43720; (t80184 * G.RP_4852); }); double a2_43722 = ({ double t80185 = (num(s2_43712) - num(element(P15_43717, j_43721))); (t80185 - num(get(R6_43715, NM(103), SITE(49689)))); }); double b_43723 = ({ double t80186 = (num(s2_43712) - num(element(P15_43717, (j_43721 + 3.0)))); (t80186 - num(get(R6_43715, NM(103), SITE(49690)))); });
if (((Jmax(a2_43722, b_43723) < 2.2) || (Jmin(a2_43722, b_43723) > 60.0))) {
continue;
}
double k_43724 = ({ double t80190 = ({ Value t80187 = element(P15_43717, (j_43721 + 2.0)); Jmax(num(t80187), num(element(P15_43717, (j_43721 + 5.0)))); }); (t80190 * num(({ const Value t80188 = m3_43716; ({ const Value t80189[] = {Value(i_43720)}; invoke(t80188, NM(12), SITE(49691), t80189, uint32_t(1)); }); }))); });
if ((k_43724 < 0.06)) {
continue;
}
Value half6_43725 = element(F6_43718, (num(element(P15_43717, (j_43721 + 6.0))) * 2.0)); Value h4_43726 = element(F6_43718, ((num(element(P15_43717, (j_43721 + 6.0))) * 2.0) + 1.0));
{ double t_43727 = 0.0;
for (; (t_43727 < pair3_43719); (t_43727 = (t_43727 + 1.0))) {
{
Value g_43728 = ({ double t80192 = (num(get(R6_43715, NM(171), SITE(49692))) - num(side8_43713)); add(Value(t80192), ((pair3_43719 == 1.0) ? Value(0.0) : (truthy(t_43727) ? half6_43725 : Value((-num(half6_43725)))))); });
(void)({ const Value t80193 = out10_43714; ({ const Value t80194[] = {listed({Value(a2_43722), add(element(P15_43717, (j_43721 + 1.0)), g_43728), Value(b_43723), add(element(P15_43717, (j_43721 + 4.0)), g_43728), h4_43726, Value(k_43724)})}; invoke(t80193, NM(2), SITE(49693), t80194, uint32_t(1)); }); });
}
} }
}
} }
return out10_43714;
}
// function 148345
Value w5329(const Call& c) { (void)c;     Value c3_43989 = c[0]; 
return Value((num(c3_43989) * 0.92));
}
// person4 151671
Value f5355(Value c2_44281, Value X_44282, Value ground8_44283, Value k_44284, Value a2_44285) { Globals& G = *now_; 
Value s2_44286 = get(a2_44285, NM(103), SITE(50574)); Value L5_44287 = get(a2_44285, NM(256), SITE(50575));
(void)(G.Fx_5056 = X_44282);
(void)(G.Fy_5057 = (num(ground8_44283) - (num(get(a2_44285, NM(8), SITE(50576))) * num(k_44284))));
(void)(G.Fk_5058 = k_44284);
(void)(G.Fc_5059 = std::cos(num(get(a2_44285, NM(169), SITE(50577)))));
(void)(G.Fs_5060 = std::sin(num(get(a2_44285, NM(169), SITE(50578)))));
double near15_44288 = ((G.Fc_5059 >= 0.0) ? 1.0 : 0.0); bool back6_44289 = (G.Fs_5060 < (-0.5)); bool thin4_44290 = less(k_44284, Value(14.0), 0); Value lean6_44291 = element(s2_44286, 1.0); double shx_44292 = (std::sin(num(lean6_44291)) * G.TR2_5031); Value shy_44293 = ({ Value t81407 = element(s2_44286, 0.0); add(t81407, Value((std::cos(num(lean6_44291)) * G.TR2_5031))); }); Value nod_44294 = ({ double t81408 = (num(lean6_44291) * 0.6); add(Value(t81408), element(s2_44286, 2.0)); }); double hx7_44295 = ((shx_44292 + (std::sin(num(lean6_44291)) * 0.1)) + (std::sin(num(nod_44294)) * 0.15)); Value hy2_44296 = add(add(shy_44293, Value(0.07)), Value((std::cos(num(nod_44294)) * 0.15))); Value far8_44297 = ((std::fabs(G.Fc_5059) < 0.5) ? get(L5_44287, NM(49), SITE(50579)) : TX(2773));
(void)({ const Value t81409 = c2_44281; invoke(t81409, NM(35), SITE(50580), nullptr, uint32_t(0)); });
(void)({ const Value t81411 = ({ const Value t81410 = TX(225); set(c2_44281, NM(303), t81410, SITE(50581)); t81410; }); set(c2_44281, NM(325), t81411, SITE(50582)); t81411; });
if (({ Value t81412 = get(a2_44285, NM(375), SITE(50583)); !equal(t81412, ({ 0.0; undefined; })); })) {
(void)({ const Value t81413 = c2_44281; const Value t81415 = get(t81413, NM(30), SITE(50584)); const double t81416 = (num(t81415) * num(get(a2_44285, NM(375), SITE(50585)))); set(t81413, NM(30), Value(t81416), SITE(50586)); t81416; });
}
(void)f5353(c2_44281, a2_44285, (1.0 - near15_44288), shx_44292, shy_44293, far8_44297);
if (back6_44289) {
(void)f5353(c2_44281, a2_44285, near15_44288, shx_44292, shy_44293, get(L5_44287, NM(49), SITE(50587)));
}
if (truthy(({ const Value t81417 = get(a2_44285, NM(84), SITE(50588)); !truthy(t81417) ? t81417 : Value((back6_44289 || ((equal(get(a2_44285, NM(84), SITE(50589)), TX(2774)) || equal(get(a2_44285, NM(84), SITE(50590)), TX(267))) && (near15_44288 == 1.0)))); }))) {
(void)f5360(c2_44281, a2_44285, k_44284);
}
(void)f5354(c2_44281, a2_44285, (1.0 - near15_44288), far8_44297);
(void)f5354(c2_44281, a2_44285, near15_44288, get(L5_44287, NM(49), SITE(50591)));
(void)({ double t81424 = (0.17 + (0.12 * std::fabs(G.Fs_5060))); Value t81425 = ({ const Value t81418[] = {Value(0.0), Value(0.0)}; call(G.fx_5061, undefined, t81418, uint32_t(2)); }); Value t81426 = ({ const Value t81419[] = {add(element(s2_44286, 0.0), Value(0.02))}; call(G.fy_5062, undefined, t81419, uint32_t(1)); }); Value t81427 = ({ const Value t81420[] = {Value((shx_44292 * 0.5)), Value(0.0)}; call(G.fx_5061, undefined, t81420, uint32_t(2)); }); Value t81428 = ({ const Value t81421[] = {Value((num(add(element(s2_44286, 0.0), shy_44293)) / 2.0))}; call(G.fy_5062, undefined, t81421, uint32_t(1)); }); Value t81429 = ({ const Value t81422[] = {Value(shx_44292), Value(0.0)}; call(G.fx_5061, undefined, t81422, uint32_t(2)); }); Value t81430 = ({ const Value t81423[] = {Value((num(shy_44293) - 0.08))}; call(G.fy_5062, undefined, t81423, uint32_t(1)); }); Value t81431 = get(L5_44287, NM(49), SITE(50592)); f5352(c2_44281, t81424, t81425, t81426, t81427, t81428, t81429, t81430, t81431, get(L5_44287, NM(204), SITE(50593))); });
if ((equal(get(a2_44285, NM(478), SITE(50594)), TX(2775)) && !thin4_44290)) {
{
(void)({ const Value t81432 = get(L5_44287, NM(297), SITE(50595)); set(c2_44281, NM(289), t81432, SITE(50596)); t81432; });
(void)({ const double t81433 = Jmax(1.0, (0.045 * num(k_44284))); set(c2_44281, NM(290), Value(t81433), SITE(50597)); t81433; });
(void)({ const Value t81434 = c2_44281; invoke(t81434, NM(119), SITE(50598), nullptr, uint32_t(0)); });
(void)({ const Value t81435 = c2_44281; ({ const Value t81436[] = {({ const Value t81437[] = {Value(((shx_44292 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_5061, undefined, t81437, uint32_t(2)); }), ({ const Value t81438[] = {add(element(s2_44286, 0.0), Value(0.27))}; call(G.fy_5062, undefined, t81438, uint32_t(1)); })}; invoke(t81435, NM(326), SITE(50599), t81436, uint32_t(2)); }); });
(void)({ const Value t81439 = c2_44281; ({ const Value t81440[] = {({ const Value t81441[] = {Value(((shx_44292 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_5061, undefined, t81441, uint32_t(2)); }), ({ const Value t81442[] = {add(element(s2_44286, 0.0), Value(0.27))}; call(G.fy_5062, undefined, t81442, uint32_t(1)); })}; invoke(t81439, NM(276), SITE(50600), t81440, uint32_t(2)); }); });
(void)({ const Value t81443 = c2_44281; invoke(t81443, NM(291), SITE(50601), nullptr, uint32_t(0)); });
}
}
Value HX_44298 = ({ const Value t81444[] = {Value(hx7_44295), Value(0.0)}; call(G.fx_5061, undefined, t81444, uint32_t(2)); }); Value HY_44299 = ({ const Value t81445[] = {hy2_44296}; call(G.fy_5062, undefined, t81445, uint32_t(1)); }); double R6_44300 = ({ double t81446 = (less(k_44284, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t81446, ((truthy(get(a2_44285, NM(310), SITE(50602))) ? 0.148 : 0.112) * num(k_44284))); });
(void)({ const double t81447 = (less(k_44284, Value(11.0), 0) ? 0.7 : (thin4_44290 ? 1.0 : 1.2)); set(c2_44281, NM(290), Value(t81447), SITE(50603)); t81447; });
(void)({ const Value t81448 = get(L5_44287, NM(49), SITE(50604)); set(c2_44281, NM(289), t81448, SITE(50605)); t81448; });
(void)({ const Value t81450 = (truthy(({ const Value t81449 = get(a2_44285, NM(310), SITE(50608)); !truthy(t81449) ? t81449 : get(L5_44287, NM(198), SITE(50609)); })) ? get(L5_44287, NM(297), SITE(50606)) : get(L5_44287, NM(284), SITE(50607))); set(c2_44281, NM(27), t81450, SITE(50610)); t81450; });
(void)({ const Value t81451 = c2_44281; invoke(t81451, NM(119), SITE(50611), nullptr, uint32_t(0)); });
(void)({ const Value t81452 = c2_44281; ({ const Value t81453[] = {HX_44298, HY_44299, Value(R6_44300), Value(0.0), Value(G.TAU63_5008)}; invoke(t81452, NM(275), SITE(50612), t81453, uint32_t(5)); }); });
(void)({ const Value t81454 = c2_44281; invoke(t81454, NM(204), SITE(50613), nullptr, uint32_t(0)); });
(void)({ const Value t81455 = c2_44281; invoke(t81455, NM(291), SITE(50614), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_44285, NM(310), SITE(50615))) && !thin4_44290)) {
{
double d_44301 = ((G.Fc_5059 < 0.0) ? M_PI : 0.0); double open11_44302 = (back6_44289 ? 0.0 : ((std::fabs(G.Fc_5059) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t81456 = get(L5_44287, NM(283), SITE(50616)); set(c2_44281, NM(27), t81456, SITE(50617)); t81456; });
(void)({ const Value t81457 = c2_44281; invoke(t81457, NM(119), SITE(50618), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_5059) > 0.5) && !back6_44289)) {
(void)({ const Value t81458 = c2_44281; ({ const Value t81459[] = {HX_44298, HY_44299, Value(R6_44300), Value((truthy(d_44301) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_44301) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t81458, NM(275), SITE(50619), t81459, uint32_t(5)); }); });
} else {
(void)({ const Value t81460 = c2_44281; ({ const Value t81461[] = {HX_44298, HY_44299, Value(R6_44300), Value((back6_44289 ? 0.0 : (M_PI + (0.25 * open11_44302)))), Value((back6_44289 ? G.TAU63_5008 : ((-0.25) * open11_44302)))}; invoke(t81460, NM(275), SITE(50620), t81461, uint32_t(5)); }); });
}
(void)({ const Value t81462 = c2_44281; invoke(t81462, NM(277), SITE(50621), nullptr, uint32_t(0)); });
(void)({ const Value t81463 = c2_44281; invoke(t81463, NM(204), SITE(50622), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t81465 = ({ const Value t81464 = get(a2_44285, NM(310), SITE(50623)); !truthy(t81464) ? t81464 : Value(!thin4_44290); }); !truthy(t81465) ? t81465 : Value(!back6_44289); }))) {
{
(void)({ const Value t81466 = (truthy(get(L5_44287, NM(198), SITE(50625))) ? TX(2776) : get(L5_44287, NM(297), SITE(50624))); set(c2_44281, NM(27), t81466, SITE(50626)); t81466; });
(void)({ const Value t81467 = get(L5_44287, NM(49), SITE(50627)); set(c2_44281, NM(289), t81467, SITE(50628)); t81467; });
(void)({ const double t81468 = 0.9; set(c2_44281, NM(290), Value(t81468), SITE(50629)); t81468; });
(void)({ const Value t81469 = c2_44281; invoke(t81469, NM(35), SITE(50630), nullptr, uint32_t(0)); });
(void)({ const Value t81470 = c2_44281; ({ const Value t81471[] = {HX_44298, HY_44299}; invoke(t81470, NM(187), SITE(50631), t81471, uint32_t(2)); }); });
double d_44303 = ((G.Fc_5059 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t81472 = c2_44281; ({ const Value t81473[] = {Value(({ double t81474 = (num(nod_44294) * d_44303); (t81474 * std::fabs(G.Fc_5059)); }))}; invoke(t81472, NM(279), SITE(50632), t81473, uint32_t(1)); }); });
(void)({ const Value t81475 = c2_44281; invoke(t81475, NM(119), SITE(50633), nullptr, uint32_t(0)); });
if (!truthy(get(L5_44287, NM(198), SITE(50634)))) {
{
(void)({ const Value t81476 = c2_44281; ({ const Value t81477[] = {Value(0.0), Value(0.0), Value((R6_44300 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t81476, NM(275), SITE(50635), t81477, uint32_t(5)); }); });
(void)({ const Value t81478 = c2_44281; invoke(t81478, NM(204), SITE(50636), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_5059) > 0.5)) {
{
(void)({ const Value t81479 = c2_44281; ({ const Value t81480[] = {Value(((d_44303 * R6_44300) * 0.28)), Value(((-R6_44300) * 0.36))}; invoke(t81479, NM(326), SITE(50637), t81480, uint32_t(2)); }); });
(void)({ const Value t81481 = c2_44281; ({ const Value t81482[] = {Value(((d_44303 * R6_44300) * 0.92)), Value(((-R6_44300) * 0.3))}; invoke(t81481, NM(276), SITE(50638), t81482, uint32_t(2)); }); });
(void)({ const Value t81483 = c2_44281; ({ const Value t81484[] = {Value(((d_44303 * R6_44300) * 0.96)), Value((R6_44300 * 0.2))}; invoke(t81483, NM(276), SITE(50639), t81484, uint32_t(2)); }); });
(void)({ const Value t81485 = c2_44281; ({ const Value t81486[] = {Value(((d_44303 * R6_44300) * 0.34)), Value((R6_44300 * 0.24))}; invoke(t81485, NM(276), SITE(50640), t81486, uint32_t(2)); }); });
}
} else {
(void)({ const Value t81487 = c2_44281; ({ const Value t81488[] = {Value((((-R6_44300) * 0.62) + ((G.Fc_5059 * R6_44300) * 0.3))), Value(((-R6_44300) * 0.36)), Value((R6_44300 * 1.24)), Value((R6_44300 * 0.56))}; invoke(t81487, NM(120), SITE(50641), t81488, uint32_t(4)); }); });
}
(void)({ const Value t81489 = c2_44281; invoke(t81489, NM(277), SITE(50642), nullptr, uint32_t(0)); });
(void)({ const Value t81490 = c2_44281; invoke(t81490, NM(204), SITE(50643), nullptr, uint32_t(0)); });
(void)({ const Value t81491 = c2_44281; invoke(t81491, NM(291), SITE(50644), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t81492 = c2_44281; invoke(t81492, NM(40), SITE(50645), nullptr, uint32_t(0)); });
}
}
if (!back6_44289) {
{
(void)f5353(c2_44281, a2_44285, near15_44288, shx_44292, shy_44293, get(L5_44287, NM(49), SITE(50646)));
if ((std::fabs(G.Fc_5059) < 0.5)) {
(void)f5353(c2_44281, a2_44285, (1.0 - near15_44288), shx_44292, shy_44293, get(L5_44287, NM(49), SITE(50647)));
}
if (truthy(({ const Value t81493 = get(a2_44285, NM(84), SITE(50648)); !truthy(t81493) ? t81493 : Value(!((equal(get(a2_44285, NM(84), SITE(50649)), TX(2774)) || equal(get(a2_44285, NM(84), SITE(50650)), TX(267))) && (near15_44288 == 1.0))); }))) {
(void)f5360(c2_44281, a2_44285, k_44284);
}
}
}
(void)({ const Value t81494 = c2_44281; invoke(t81494, NM(40), SITE(50651), nullptr, uint32_t(0)); });
return undefined;
}
Value w5355(const Call& c) { (void)c;  return Value(f5355(c[0], c[1], c[2], c[3], c[4])); }
// function 161733
Value w5459(const Call& c) { (void)c;   const Value said2_44946 = c.fn->held_()[0];  Value b_44972 = c[0]; Value i_44973 = c[1]; 
return ({ Arr* t82755 = array(2); spread(t82755, b_44972); t82755->push(made(SHAPE(807), {element(said2_44946, i_44973), Value(true)})); Value{t82755}; });
}
// stack3 164583
Value f5477(Value x_45078, Value L5_45079, double l_45080, Value e_45081, Value y_45082, Value grey2_45083, Value all6_45084) { Globals& G = *now_; 
Value A3_45085 = ({ const Value t82986 = listed({TX(2903), TX(2906), TX(2915)}); ({ const Value t82987[] = {Value(function(w5478, "", 1, {L5_45079}, 2))}; invoke(t82986, NM(16), SITE(51714), t82987, uint32_t(1)); }); });
(void)f5485(x_45078, A3_45085, Value(l_45080), e_45081, Value((num(y_45082) - 32.0)), Value(16.0), grey2_45083, undefined);
(void)({ const Value t82988[] = {x_45078, L5_45079, Value(l_45080), e_45081, Value((num(y_45082) - 52.0)), made(SHAPE(816), {Value(19.0), grey2_45083, Value(1.0)})}; call(G.curve5_8206, undefined, t82988, uint32_t(6)); });
if (truthy(all6_45084)) {
(void)({ const Value t82989[] = {x_45078, L5_45079, Value(l_45080), e_45081, Value((num(y_45082) - 77.0)), made(SHAPE(817), {Value(14.5), Value(27.0), grey2_45083, ({ const Value t82990[] = {L5_45079, TX(13)}; call(G.of3_5445, undefined, t82990, uint32_t(2)); })})}; call(G.big3_8205, undefined, t82989, uint32_t(6)); });
}
return undefined;
}
// function 170534
Value w5541(const Call& c) { (void)c;   Box* FAULTS2_45431 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_45524 = c[0]; 
return Value(!equal(get(element(FAULTS2_45431->v, get(x_45524, NM(116), SITE(52374))), NM(1945), SITE(52375)), TX(178)));
}
// gradeOf 172159
Value f5705(Value c2_46031, Value speedOf_46012, Value D11_45989) { Globals& G = *now_; 
return ({ const Value t84914 = G.GRADES_5686; ({ const Value t84915[] = {Value(function(w5706, "", 1, {speedOf_46012, c2_46031, D11_45989}, 2))}; invoke(t84914, NM(711), SITE(53643), t84915, uint32_t(1)); }); });
}
// drop4 172262
double f5731(Value f3_46129, Value v_46130, Value start3_46105) { 
return (looseEqual(v_46130, null) ? 0.0 : Jmax(0.0, (num(element(start3_46105, f3_46129)) - num(v_46130))));
}
// theirRun 172817
Value w5774(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46278 = c[0]; Value id_46279 = c[1]; Value dist_46280 = c[2]; Value t85652 = c[3]; if (t85652.undef()) t85652 = Value(object()); const Value t85653 = t85652; needObject(t85653); Value t85654 = get(t85653, NM(2289), SITE(54328)); if (t85654.undef()) t85654 = Value(true); Value bracket_46281 = t85654; Value t85655 = get(t85653, NM(2293), SITE(54329)); if (t85655.undef()) t85655 = Value(false); Value vsYou_46282 = t85655; Value t85656 = get(t85653, NM(1558), SITE(54330)); if (t85656.undef()) t85656 = Value(1.0); Value field5_46283 = t85656; 
Value p_46284 = ({ const Value t85657[] = {s2_46278, id_46279}; call(G.person5_5824, undefined, t85657, uint32_t(2)); }); Value m3_46285 = (truthy(({ const Value t85659 = vsYou_46282; !truthy(t85659) ? t85659 : ({ const Value t85658[] = {id_46279}; call(G.isRival_5823, undefined, t85658, uint32_t(1)); }); })) ? element(get(s2_46278, NM(2165), SITE(54331)), id_46279) : null); Value hot3_46286 = (truthy(m3_46285) ? ({ const Value t85660[] = {get(m3_46285, NM(617), SITE(54332)), Value((-3.0)), Value(3.0)}; call(G.clamp40_5701, undefined, t85660, uint32_t(3)); }) : Value(0.0)); double base11_46287 = ({ double t85667 = ({ double t85665 = (({ Value t85662 = element(get(({ Value t85661 = G.T5_5721; element(t85661, get(p_46284, NM(495), SITE(54333))); }), NM(2021), SITE(54334)), dist_46280); (num(t85662) * num(get(p_46284, NM(442), SITE(54335)))); }) * num(field5_46283)); (t85665 * num(({ const Value t85663[] = {get(p_46284, NM(495), SITE(54336)), dist_46280, ({ const Value t85664[] = {get(s2_46278, NM(2239), SITE(54337))}; call(G.groundOf_5806, undefined, t85664, uint32_t(1)); })}; call(G.over22_5805, undefined, t85663, uint32_t(3)); }))); }); (t85667 * num(({ const Value t85666[] = {s2_46278, get(s2_46278, NM(2239), SITE(54338)), get(p_46284, NM(495), SITE(54339)), dist_46280}; call(G.flatK_5811, undefined, t85666, uint32_t(4)); }))); }); double scale_46288 = std::sqrt((num(element(get(({ Value t85668 = G.T5_5721; element(t85668, get(p_46284, NM(495), SITE(54340))); }), NM(2021), SITE(54341)), dist_46280)) / 13.5));
double rt_46289 = ({ double t85674 = ({ Value t85671 = ({ Value t85670 = get(p_46284, NM(1591), SITE(54342)); add(t85670, ({ Value t85669 = G.LEVELHAND_5757; element(t85669, get(s2_46278, NM(702), SITE(54343))); })); }); (num(t85671) - (0.006 * num(hot3_46286))); }); (t85674 + ({ double t85673 = (num(get(p_46284, NM(2285), SITE(54344))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_46286))))); (t85673 * num(({ const Value t85672[] = {s2_46278}; call(G.bell4_5709, undefined, t85672, uint32_t(1)); }))); })); });
Value et_46290 = Value(({ double t85678 = (base11_46287 + ({ double t85676 = (num(get(p_46284, NM(540), SITE(54345))) * scale_46288); (t85676 * num(({ const Value t85675[] = {s2_46278}; call(G.bell4_5709, undefined, t85675, uint32_t(1)); }))); })); (t85678 + (std::fabs(num(({ const Value t85677[] = {s2_46278}; call(G.bell4_5709, undefined, t85677, uint32_t(1)); }))) * 0.01)); })); Value dial_46291 = ({ const Value t85679[] = {({ Value t85681 = add(Value(base11_46287), get(p_46284, NM(211), SITE(54346))); add(t85681, Value((truthy(({ const Value t85680[] = {s2_46278, Value(0.5)}; call(G.hit_5712, undefined, t85680, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_5702, undefined, t85679, uint32_t(1)); });
if (truthy(({ const Value t85682[] = {s2_46278, Value(0.012)}; call(G.hit_5712, undefined, t85682, uint32_t(2)); }))) {
return made(SHAPE(916), {({ const Value t85683[] = {Value(rt_46289)}; call(G.r3_5703, undefined, t85683, uint32_t(1)); }), null, dial_46291});
}
if (truthy(({ const Value t85688 = ({ const Value t85684 = bracket_46281; !truthy(t85684) ? t85684 : Value(less(et_46290, dial_46291, 0)); }); !truthy(t85688) ? t85688 : ({ const Value t85685[] = {s2_46278, ({ const Value t85687 = get(p_46284, NM(882), SITE(54347)); !t85687.none() ? t85687 : Value((truthy(({ const Value t85686[] = {id_46279}; call(G.isRival_5823, undefined, t85686, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_5712, undefined, t85685, uint32_t(2)); }); }))) {
(void)(et_46290 = add(dial_46291, ({ const Value t85689[] = {s2_46278, Value(0.0), Value(0.025)}; call(G.between5_5711, undefined, t85689, uint32_t(3)); })));
}
return made(SHAPE(916), {({ const Value t85690[] = {Value(rt_46289)}; call(G.r3_5703, undefined, t85690, uint32_t(1)); }), ({ const Value t85691[] = {et_46290}; call(G.r3_5703, undefined, t85691, uint32_t(1)); }), dial_46291});
}
// pcar 172984
Value w5800(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46338 = c.fn->held_()[0];   
return glue({({ const Value t85893[] = {({ const Value t85894[] = {get(get(get(q2_46338, NM(117), SITE(54496)), NM(1137), SITE(54497)), NM(495), SITE(54498))}; call(G.a_5734, undefined, t85894, uint32_t(1)); })}; call(G.cap3_5779, undefined, t85893, uint32_t(1)); }), TX(2834), get(({ Value t85895 = G.CARS6_5716; element(t85895, get(get(get(q2_46338, NM(117), SITE(54499)), NM(1137), SITE(54500)), NM(495), SITE(54501))); }), NM(678), SITE(54502)), TX(3415), ({ const Value t85896[] = {get(get(q2_46338, NM(117), SITE(54503)), NM(774), SITE(54504))}; call(G.money_5705, undefined, t85896, uint32_t(1)); }), TX(3416)});
}
// listing 173120
Value f5812(Value s2_46405, Value i_46406, Value wear5_46407) { Globals& G = *now_; 
Value w_46408 = ({ const Value t86141 = wear5_46407; !t86141.none() ? t86141 : ({ const Value t86140[] = {Value((0.15 + (0.7 * f5750(s2_46405))))}; call(G.clamp40_5701, undefined, t86140, uint32_t(1)); }); }); Value car3_46409 = f5764(s2_46405, i_46406, w_46408); double v_46410 = f5766(car3_46409); Value blind_46411 = ({ const Value t86142 = get(car3_46409, NM(2131), SITE(54723)); ({ const Value t86143[] = {Value(function(w5813, "", 2, {s2_46405, i_46406}, 2)), Value(0.0)}; invoke(t86142, NM(132), SITE(54724), t86143, uint32_t(2)); }); });
Value mood_46412 = ({ const Value t86144[] = {s2_46405, listed({TX(3487), TX(265), TX(265), TX(3371)})}; call(G.pick4_5710, undefined, t86144, uint32_t(2)); }); Value ask2_46413 = ({ const Value t86145[] = {Value(({ Value t86147 = add(Value(v_46410), blind_46411); (num(t86147) * num((equal(mood_46412, TX(3371)) ? Value(1.02) : ({ const Value t86146[] = {s2_46405, Value(1.06), Value(1.24)}; call(G.between5_5711, undefined, t86146, uint32_t(3)); })))); }))}; call(G.round52_5706, undefined, t86145, uint32_t(1)); });
return made(SHAPE(933), {Value(({ const Value t86148 = s2_46405; const double t86150 = num(get(t86148, NM(80), SITE(54725))); const double t86151 = (t86150 + 1.0); set(t86148, NM(80), Value(t86151), SITE(54726)); t86150; })), car3_46409, ask2_46413, mood_46412, ({ Value t86153 = add(({ const Value t86152[] = {s2_46405}; call(G.stamp2_5819, undefined, t86152, uint32_t(1)); }), Value(1.0)); add(t86153, Value(std::floor((f5750(s2_46405) * 3.0)))); }), Value(array()), Value(false), null, Value(false), f5815(s2_46405, i_46406, mood_46412)});
}
// function 173149
Value w5816(const Call& c) { Globals& G = *now_; (void)c;   const Value i_46420 = c.fn->held_()[0];  Value l_46428 = c[0]; 
return ({ const Value t86192[] = {i_46420, l_46428}; call(G.sellsFor_5874, undefined, t86192, uint32_t(2)); });
}
// rick 176314
Value f6018(Value p_47137, double g_47138, bool out10_47139, Value dim15_47140) { Globals& G = *now_; 
double k_47141 = 0.13; double x_47142 = ((out10_47139 ? 0.17 : 0.05) - (num(get(element(G.ART2_708, 22.0), NM(394), SITE(57413))) * k_47141)); double y_47143 = (g_47138 * 0.55); double tail4_47144 = (x_47142 + (num(get(element(G.ART2_708, 22.0), NM(394), SITE(57414))) * k_47141));
(void)({ const Value t88959 = p_47137; ({ const Value t88960[] = {Value(22.0), Value(x_47142), Value(y_47143), Value(k_47141), made(SHAPE(984), {Value(0.0), Value(1.0)})}; invoke(t88959, NM(1137), SITE(57415), t88960, uint32_t(5)); }); });
if (!out10_47139) {
return undefined;
}
(void)({ const Value t88961 = p_47137; ({ const Value t88962[] = {listed({listed({Value((tail4_47144 - 0.002)), Value((y_47143 + 0.034))}), listed({Value((tail4_47144 + 0.012)), Value((y_47143 + 0.034))}), listed({Value((tail4_47144 + 0.01)), Value((y_47143 + 0.088))}), listed({Value((tail4_47144 + 0.002)), Value((y_47143 + 0.092))})}), TX(404), Value(0.0)}; invoke(t88961, NM(124), SITE(57416), t88962, uint32_t(3)); }); });
(void)({ const Value t88963 = p_47137; ({ const Value t88964[] = {listed({listed({Value((tail4_47144 + 0.003)), Value((y_47143 + 0.092))}), listed({Value((tail4_47144 - 0.05)), Value((y_47143 + 0.112))})}), ({ const Value t88965[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim15_47140, undefined, t88965, uint32_t(1)); }), Value(0.008)}; invoke(t88963, NM(117), SITE(57417), t88964, uint32_t(3)); }); });
(void)({ const Value t88966 = p_47137; ({ const Value t88967[] = {listed({listed({Value((tail4_47144 + 0.012)), Value((y_47143 + 0.088))}), listed({Value((tail4_47144 - 0.03)), Value((y_47143 + 0.105))})}), TX(420), Value(0.003)}; invoke(t88966, NM(117), SITE(57418), t88967, uint32_t(3)); }); });
(void)({ const Value t88968 = p_47137; ({ const Value t88969[] = {Value((tail4_47144 - 0.115)), Value((y_47143 - 0.004)), Value(0.085), Value(0.012), ({ const Value t88970[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim15_47140, undefined, t88970, uint32_t(1)); }), Value(0.0)}; invoke(t88968, NM(61), SITE(57419), t88969, uint32_t(6)); }); });
(void)({ const Value t88971 = p_47137; ({ const Value t88972[] = {Value((tail4_47144 - 0.073)), Value((y_47143 + 0.008)), Value(function(w6019, "", 1, {}, 2)), Value(0.0), Value(k_47141)}; invoke(t88971, NM(664), SITE(57420), t88972, uint32_t(5)); }); });
return undefined;
}
// function 179483
Value w6286(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48082 = c[0]; 
return ({ const Value t91390[] = {p2_48082, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(4523), TX(4162)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(4529), TX(4554)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(4555), TX(4315)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(4479), TX(4556)})})}; call(G.tins_2452, undefined, t91390, uint32_t(2)); });
}
// view 180912
Value w6430(const Call& c) { (void)c;   const Value P15_48470 = c.fn->held_()[0];  Value t_48478 = c[0]; 
return listed({add(get(P15_48470, NM(186), SITE(59328)), Value(0.3)), Value(1.15), Value(1.3)});
}
// function 181008
Value w6466(const Call& c) { (void)c;   const Value t_48585 = c.fn->held_()[0]; const bool off3_48590 = truthy(c.fn->held_()[1]);  Value p2_48594 = c[0]; 
return f2054(p2_48594, made(SHAPE(1084), {Value(less(t_48585, Value(3.6), 1)), Value(off3_48590)}));
}
// ribbon 181123
Value f6503(Value c2_48686, Value d_48687) { Globals& G = *now_; 
const Value t92722 = c2_48686; needObject(t92722); Value P15_48688 = get(t92722, NM(876), SITE(59591)); Value G22_48689 = get(t92722, NM(703), SITE(59592)); Value v_48690 = ({ const Value t92723[] = {d_48687}; call(G.kin4_6195, undefined, t92723, uint32_t(1)); }); Value who3_48691 = (truthy(v_48690) ? TX(3069) : TX(3050)); Value m3_48692 = f6380(G22_48689); Value X_48693 = add(get(G22_48689, NM(166), SITE(59593)), Value(0.45)); double c1_48694 = 4.6; double c22_48695 = 8.2; double len3_48696 = (truthy(v_48690) ? 16.0 : 14.6); Value z_48697 = ({ const Value t92724[] = {who3_48691, add(X_48693, Value(0.7))}; construct(G.Way2_6032, t92724, uint32_t(2)); }); Value y_48698 = ({ const Value t92725[] = {TX(3153), add(X_48693, Value(0.02))}; construct(G.Way2_6032, t92725, uint32_t(2)); });
(void)({ const Value t92738 = ({ const Value t92736 = ({ const Value t92734 = ({ const Value t92732 = ({ const Value t92730 = ({ const Value t92728 = ({ const Value t92726 = z_48697; ({ const Value t92727[] = {Value(1.0)}; invoke(t92726, NM(169), SITE(59594), t92727, uint32_t(1)); }); }); ({ const Value t92729[] = {TX(500), Value(2.4)}; invoke(t92728, NM(1131), SITE(59595), t92729, uint32_t(2)); }); }); ({ const Value t92731[] = {Value((-1.0))}; invoke(t92730, NM(169), SITE(59596), t92731, uint32_t(1)); }); }); ({ const Value t92733[] = {TX(497), Value(2.4)}; invoke(t92732, NM(1131), SITE(59597), t92733, uint32_t(2)); }); }); ({ const Value t92735[] = {TX(500), Value(3.4)}; invoke(t92734, NM(1131), SITE(59598), t92735, uint32_t(2)); }); }); ({ const Value t92737[] = {TX(497), Value(40.0)}; invoke(t92736, NM(1131), SITE(59599), t92737, uint32_t(2)); }); }); invoke(t92738, NM(101), SITE(59600), nullptr, uint32_t(0)); });
(void)({ const Value t92751 = ({ const Value t92749 = ({ const Value t92747 = ({ const Value t92745 = ({ const Value t92743 = ({ const Value t92741 = ({ const Value t92739 = y_48698; ({ const Value t92740[] = {Value(1.0)}; invoke(t92739, NM(169), SITE(59601), t92740, uint32_t(1)); }); }); ({ const Value t92742[] = {TX(1396), Value(2.4)}; invoke(t92741, NM(1131), SITE(59602), t92742, uint32_t(2)); }); }); ({ const Value t92744[] = {Value((-1.0))}; invoke(t92743, NM(169), SITE(59603), t92744, uint32_t(1)); }); }); ({ const Value t92746[] = {TX(500), Value(3.0)}; invoke(t92745, NM(1131), SITE(59604), t92746, uint32_t(2)); }); }); ({ const Value t92748[] = {TX(1209), Value(5.0)}; invoke(t92747, NM(1131), SITE(59605), t92748, uint32_t(2)); }); }); ({ const Value t92750[] = {TX(1442), Value(40.0)}; invoke(t92749, NM(1131), SITE(59606), t92750, uint32_t(2)); }); }); invoke(t92751, NM(101), SITE(59607), nullptr, uint32_t(0)); });
return made(SHAPE(1050), {Value(len3_48696), listed({Value(c1_48694), Value(c22_48695)}), (truthy(v_48690) ? listed({Value(9.2)}) : null), Value((len3_48696 - 0.3)), Value(function(w6504, "view", 1, {Value(c1_48694), Value(c22_48695), v_48690, m3_48692, G22_48689, P15_48688}, 2)), (truthy(v_48690) ? listed({listed({Value(0.8), TX(3069), TX(4750)}), listed({Value(5.0), TX(3069), TX(4751)}), listed({Value(11.0), TX(3069), TX(4752)})}) : ({ Arr* t92752 = array(2); spread(t92752, (equal(get(d_48687, NM(152), SITE(59608)), TX(766)) ? listed({listed({Value(0.8), TX(3050), TX(4753)})}) : Value(array()))); t92752->push(listed({Value(9.0), TX(3050), TX(4754)})); Value{t92752}; })), listed({listed({Value(0.1), TX(4703), Value(0.0), Value(0.5), Value((truthy(v_48690) ? 8.7 : len3_48696))})}), Value(function(w6505, "at", 1, {v_48690, z_48697, y_48698, d_48687, Value(c22_48695), G22_48689, m3_48692, X_48693}, 0))});
}
// view 181234
Value w6522(const Call& c) { Globals& G = *now_; (void)c;   const double A3_48762 = num(c.fn->held_()[0]); const Value px3_48768 = c.fn->held_()[1]; const Value G22_48760 = c.fn->held_()[2]; const double D11_48765 = num(c.fn->held_()[3]); const Value drip2_48769 = c.fn->held_()[4]; const double dy_48770 = num(c.fn->held_()[5]);  Value t_48771 = c[0]; 
return (less(t_48771, Value(A3_48762), 0) ? listed({Value((num(px3_48768) - 0.62)), Value(Jmin(1.15, (num(get(G22_48760, NM(227), SITE(59731))) * 0.8))), Value(1.7)}) : (less(t_48771, Value(D11_48765), 0) ? listed({get(G22_48760, NM(186), SITE(59732)), Value(1.15), ({ const Value t92892[] = {G22_48760}; call(G.close2_6238, undefined, t92892, uint32_t(1)); })}) : listed({add(drip2_48769, Value(0.35)), Value((dy_48770 + (truthy(get(G22_48760, NM(461), SITE(59733))) ? 0.3 : 0.05))), Value((truthy(get(G22_48760, NM(461), SITE(59734))) ? 1.75 : 2.1))})));
}
// function 184045
Value w6666(const Call& c) { (void)c;     Value m4_49394 = c[0]; 
return listed({Value((num(element(m4_49394, 1.0)) / 100.0)), Value((num(element(m4_49394, 2.0)) / 100.0))});
}
// function 184383
Value w6723(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49616 = c.fn->held_()[0];  Value a3_49633 = c[0]; 
return ({ const Value t94412[] = {t_49616, a3_49633, add(a3_49633, Value(0.16))}; call(G.on12_6362, undefined, t94412, uint32_t(3)); });
}
// function 184459
Value w6743(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49680 = c.fn->held_()[0]; const double B14_49676 = num(c.fn->held_()[1]); const Value d_49669 = c.fn->held_()[2];  Value p2_49699 = c[0]; 
(void)({ const Value t94489 = p2_49699; ({ const Value t94490[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t94489, NM(239), SITE(60764), t94490, uint32_t(3)); }); });
(void)({ const Value t94491 = p2_49699; ({ const Value t94492[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4915), G.INK16_6360, Value(0.012)}; invoke(t94491, NM(61), SITE(60765), t94492, uint32_t(7)); }); });
for (Walk t94493(listed({Value(0.12), Value(0.26), Value(0.4)})); t94493.next();) { Value y_49700 = t94493.now();
(void)({ const Value t94494 = p2_49699; ({ const Value t94495[] = {listed({listed({Value((-0.24)), y_49700}), listed({Value(0.24), y_49700})}), TX(4916), Value(0.012)}; invoke(t94494, NM(117), SITE(60766), t94495, uint32_t(3)); }); });
}
(void)({ const Value t94496 = p2_49699; ({ const Value t94497[] = {TX(4917), Value(0.0), Value(0.3), Value(0.07), TX(4918)}; invoke(t94496, NM(174), SITE(60767), t94497, uint32_t(5)); }); });
(void)({ const Value t94498 = p2_49699; ({ const Value t94499[] = {Value(0.0), Value(0.5), Value(function(w6744, "", 1, {t_49680, Value(B14_49676), d_49669}, 2))}; invoke(t94498, NM(664), SITE(60768), t94499, uint32_t(3)); }); });
if (less(t_49680, Value(B14_49676), 1)) {
(void)({ const Value t94500 = p2_49699; ({ const Value t94501[] = {Value(0.02), Value(0.0), Value(function(w6745, "", 1, {t_49680}, 2))}; invoke(t94500, NM(664), SITE(60769), t94501, uint32_t(3)); }); });
}
return undefined;
}
// function 184464
Value w6744(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49680 = c.fn->held_()[0]; const double B14_49676 = num(c.fn->held_()[1]); const Value d_49669 = c.fn->held_()[2];  Value p3_49701 = c[0]; 
return ({ const Value t94502[] = {p3_49701, Value(0.46), made(SHAPE(1179), {Value(less(t_49680, Value(B14_49676), 1)), Value(toStr(get(d_49669, NM(126), SITE(60770))))})}; call(G.trophy_6365, undefined, t94502, uint32_t(3)); });
}
// crease 188871
Value f6777(double x_49875, Value y_49876, Value p_49858) { 
return ({ const Value t94942 = p_49858; ({ const Value t94943[] = {listed({listed({Value(x_49875), Value((num(y_49876) - 0.006))}), listed({Value((x_49875 + 0.004)), add(y_49876, Value(0.006))})}), TX(5014), Value(0.0022)}; invoke(t94942, NM(117), SITE(61157), t94943, uint32_t(3)); }); });
}
// keepWear 193415
Value f6817() { Globals& G = *now_; 
Value t_49992 = get(G.host4_6740, NM(219), SITE(61442));
if (truthy(({ const Value t95288 = ({ const Value t95285 = ({ const Value t95283 = ({ const Value t95281 = ({ const Value t95280 = get(G.S43_6759, NM(680), SITE(61443)); truthy(t95280) ? t95280 : get(G.tour_7077, NM(2528), SITE(61444)); }); truthy(t95281) ? t95281 : Value(!equal(get(get(G.S43_6759, NM(2536), SITE(61445)), NM(2537), SITE(61446)), Value(2.0))); }); truthy(t95283) ? t95283 : Value(({ Value t95282 = get(G.S43_6759, NM(2530), SITE(61447)); equal(t95282, ({ 0.0; undefined; })); })); }); truthy(t95285) ? t95285 : Value(({ Value t95284 = get(t_49992, NM(2000), SITE(61448)); equal(t95284, ({ 0.0; undefined; })); })); }); truthy(t95288) ? t95288 : Value((({ Value t95287 = ({ const Value t95286 = global(NM(218), SITE(61449)); invoke(t95286, NM(219), SITE(61450), nullptr, uint32_t(0)); }); (num(t95287) - num(get(G.S43_6759, NM(2534), SITE(61451)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t95290 = get(G.S43_6759, NM(504), SITE(61456)); Value t95291 = get(G.S43_6759, NM(2530), SITE(61457)); ({ const Value t95289 = listed({Value(Jmax(0.0, num(get(t_49992, NM(2000), SITE(61452))))), Value(Jmax(0.0, num(get(t_49992, NM(2007), SITE(61453))))), get(t_49992, NM(1844), SITE(61454)), Value((less(get(t_49992, NM(2138), SITE(61455)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t95290, t95291, t95289); t95289; }); });
(void)({ const Value t95292 = G.store4_5144; ({ const Value t95293[] = {TX(5051), get(G.S43_6759, NM(504), SITE(61458))}; invoke(t95292, NM(76), SITE(61459), t95293, uint32_t(2)); }); });
return undefined;
}
Value w6817(const Call& c) { (void)c;  return Value(f6817()); }
// endTrial 193524
Value f6823(Value stop2_49998) { Globals& G = *now_; 
if (!truthy(G.trial_6789)) {
return undefined;
}
(void)({ const Value t95349[] = {G.trial_6789}; call(global(NM(2544), SITE(61560)), undefined, t95349, uint32_t(1)); });
(void)(G.trial_6789 = Value(0.0));
(void)({ const Value t95350 = G.host4_6740; ({ const Value t95351[] = {TX(1597), made(SHAPE(119), {Value(false)})}; invoke(t95350, NM(2527), SITE(61561), t95351, uint32_t(2)); }); });
(void)({ const Value t95352 = G.host4_6740; ({ const Value t95353[] = {TX(5052), made(SHAPE(1215), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t95352, NM(2527), SITE(61562), t95353, uint32_t(2)); }); });
if (truthy(stop2_49998)) {
(void)({ const Value t95354 = G.host4_6740; ({ const Value t95355[] = {TX(2823), made(SHAPE(119), {Value(false)})}; invoke(t95354, NM(2527), SITE(61563), t95355, uint32_t(2)); }); });
}
return undefined;
}
// function 193539
Value w6825(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_49999 = c.fn->held_()[0]; Box* ran3_50000 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_50001 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at19_50002 = (num(({ const Value t95363 = global(NM(218), SITE(61572)); invoke(t95363, NM(219), SITE(61573), nullptr, uint32_t(0)); })) - num(t0_49999)); Value t_50003 = get(G.host4_6740, NM(219), SITE(61574));
if (!equal(get(G.S43_6759, NM(603), SITE(61575)), TX(637))) {
return f6823(undefined);
}
if (truthy(ran3_50000->v)) {
{
double q2_50004 = ({ Value t95365 = ({ const Value t95364 = global(NM(218), SITE(61576)); invoke(t95364, NM(219), SITE(61577), nullptr, uint32_t(0)); }); (num(t95365) - num(ran3_50000->v)); });
(void)({ const Value t95366 = G.host4_6740; ({ const Value t95367[] = {TX(5052), made(SHAPE(1215), {Value((((q2_50004 > 1100.0) && (q2_50004 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t95366, NM(2527), SITE(61578), t95367, uint32_t(2)); }); });
if ((q2_50004 > 4200.0)) {
(void)f6823(Value(true));
}
return undefined;
}
}
if (((at19_50002 > 400.0) && !truthy(key7_50001->v))) {
{
(void)(key7_50001->v = Value(true));
(void)({ const Value t95368 = G.host4_6740; ({ const Value t95369[] = {TX(1597), made(SHAPE(119), {Value(true)})}; invoke(t95368, NM(2527), SITE(61579), t95369, uint32_t(2)); }); });
}
}
if (((at19_50002 > 700.0) && less(get(t_50003, NM(2531), SITE(61580)), Value(0.0), 1))) {
{
(void)(ran3_50000->v = ({ const Value t95370 = global(NM(218), SITE(61581)); invoke(t95370, NM(219), SITE(61582), nullptr, uint32_t(0)); }));
(void)({ const Value t95371 = G.host4_6740; ({ const Value t95372[] = {TX(1597), made(SHAPE(119), {Value(false)})}; invoke(t95371, NM(2527), SITE(61583), t95372, uint32_t(2)); }); });
}
} else {
if (((at19_50002 > 9000.0) || ((at19_50002 > 700.0) && less(get(t_50003, NM(2000), SITE(61584)), Value(0.0), 2)))) {
(void)f6823(Value(true));
}
}
return undefined;
}
// function 197442
Value w6906(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50328 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t97471 = G.tour_7077; ({ const Value t97472[] = {t_50328->v}; invoke(t97471, NM(451), SITE(63898), t97472, uint32_t(1)); }); });
}
// pad 197545
Value w6914(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.pad2_7148, NM(220), SITE(63926))) ? made(SHAPE(1250), {({ const Value t97494 = G.pad2_7148; ({ const Value t97495[] = {add(TX(74), ({ const Value t97496 = G.pad2_7148; invoke(t97496, NM(2160), SITE(63911), nullptr, uint32_t(0)); }))}; invoke(t97494, NM(91), SITE(63912), t97495, uint32_t(1)); }); }), ({ const Value t97497 = G.pad2_7148; ({ const Value t97498[] = {add(TX(74), ({ const Value t97499 = G.pad2_7148; invoke(t97499, NM(1283), SITE(63913), nullptr, uint32_t(0)); }))}; invoke(t97497, NM(91), SITE(63914), t97498, uint32_t(1)); }); }), ({ const Value t97500 = G.pad2_7148; ({ const Value t97501[] = {TX(5237)}; invoke(t97500, NM(91), SITE(63915), t97501, uint32_t(1)); }); }), f6910(get(get(G.pad2_7148, NM(16), SITE(63916)), NM(2026), SITE(63917))), f6910(get(get(G.pad2_7148, NM(16), SITE(63918)), NM(392), SITE(63919))), f6910(get(get(G.pad2_7148, NM(16), SITE(63920)), NM(145), SITE(63921))), f6910(get(get(G.pad2_7148, NM(16), SITE(63922)), NM(993), SITE(63923))), f6910(get(get(G.pad2_7148, NM(16), SITE(63924)), NM(2610), SITE(63925)))}) : null);
}
// done 197547
Value w6916(const Call& c) { Globals& G = *now_; (void)c;   const Value runs5_50347 = c.fn->held_()[0];  Value level2_50350 = c[0]; 
(void)(G.hello_6980 = null);
(void)({ const Value t97503[] = {Value(1.0)}; call(G.greeted_5145, undefined, t97503, uint32_t(1)); });
(void)({ const Value t97504 = G.store4_5144; ({ const Value t97505[] = {TX(5360), Value(0.0)}; invoke(t97504, NM(76), SITE(63928), t97505, uint32_t(2)); }); });
if (!truthy(get(get(G.S43_6759, NM(2565), SITE(63929)), NM(1228), SITE(63930)))) {
(void)({ const Value t97506 = G.tilt_6981; ({ const Value t97507[] = {Value(false)}; invoke(t97506, NM(76), SITE(63931), t97507, uint32_t(1)); }); });
}
if (!equal(level2_50350, null)) {
{
(void)f6853(level2_50350, Value(true));
(void)f6861();
}
}
if (truthy(runs5_50347)) {
{
(void)({ const Value t97508 = G.host4_6740; ({ const Value t97509[] = {({ const Value t97510 = get(global(NM(5), SITE(63932)), NM(1158), SITE(63933)); truthy(t97510) ? t97510 : get(G.halt_6950, NM(220), SITE(63934)); })}; invoke(t97508, NM(1568), SITE(63935), t97509, uint32_t(1)); }); });
if (truthy(({ const bool t97511 = !truthy(get(global(NM(5), SITE(63936)), NM(1158), SITE(63937))); !t97511 ? Value(t97511) : call(G.stands4_6869, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6877, undefined, nullptr, uint32_t(0));
}
}
}
(void)({ const Value t97512[] = {(truthy(get(G.pad2_7148, NM(220), SITE(63938))) ? call(G.first3_7133, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7129, undefined, t97512, uint32_t(1)); });
return undefined;
}
// function 12
Value w6927(const Call& c) { (void)c;   const Value no_50355 = c.fn->held_()[0];   
return made(SHAPE(1254), {Value(false), no_50355, no_50355});
}
// v 64
Value w6943(const Call& c) { (void)c; Value self = c.self;    Value kmh_50362 = c[0]; Value t97571 = c[1]; if (t97571.undef()) t97571 = Value(0.0); Value d_50363 = t97571; 
return ({ const Value t97572 = Value((num(kmh_50362) * num(get(self, NM(152), SITE(64000))))); ({ const Value t97573[] = {d_50363}; invoke(t97572, NM(437), SITE(64001), t97573, uint32_t(1)); }); });
}
// constructor 481
Value w6983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t97970 = c[0]; if (t97970.undef()) t97970 = Value(0.7); Value hz_50480 = t97970; Value t97971 = c[1]; if (t97971.undef()) t97971 = Value(6.0); Value follow3_50481 = t97971; Value t97972 = c[2]; if (t97972.undef()) t97972 = Value(60.0); Value every2_50482 = t97972; 
(void)({ const Value t97973 = hz_50480; set(self, NM(2689), t97973, SITE(64412)); t97973; });
(void)({ const Value t97974 = follow3_50481; set(self, NM(2690), t97974, SITE(64413)); t97974; });
(void)({ const Value t97975 = every2_50482; set(self, NM(597), t97975, SITE(64414)); t97975; });
(void)({ const Value t97976 = Value(object()); set(self, NM(302), t97976, SITE(64415)); t97976; });
return self;
}
// plot3 1402
Value f7134(Value d_51115, Value ys2_51116, Value c2_51117, double lw_51118, Value dash_51119, Value b_51103, Value X_51097, Value Y_51110) { 
(void)({ const Value t99373 = b_51103; ({ const Value t99374[] = {dash_51119}; invoke(t99373, NM(445), SITE(65680), t99374, uint32_t(1)); }); });
(void)({ const Value t99375 = c2_51117; set(b_51103, NM(289), t99375, SITE(65681)); t99375; });
(void)({ const double t99376 = lw_51118; set(b_51103, NM(290), Value(t99376), SITE(65682)); t99376; });
(void)({ const Value t99377 = TX(225); set(b_51103, NM(303), t99377, SITE(65683)); t99377; });
(void)({ const Value t99378 = b_51103; invoke(t99378, NM(119), SITE(65684), nullptr, uint32_t(0)); });
(void)({ const Value t99379 = get(d_51115, NM(0), SITE(65685)); ({ const Value t99380[] = {Value(function(w7135, "", 2, {b_51103, X_51097, Y_51110, ys2_51116}, 2))}; invoke(t99379, NM(21), SITE(65686), t99380, uint32_t(1)); }); });
(void)({ const Value t99381 = b_51103; invoke(t99381, NM(291), SITE(65687), nullptr, uint32_t(0)); });
(void)({ const Value t99382 = b_51103; ({ const Value t99383[] = {Value(array())}; invoke(t99382, NM(445), SITE(65688), t99383, uint32_t(1)); }); });
return undefined;
}
// function 1825
Value w7184(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51392 = c.fn->held_()[0];  Value f3_51397 = c[0]; Value i_51398 = c[1]; 
return ({ const Value t99960 = p_51392; ({ Arr* t99961 = array(6); spread(t99961, element(get(self, NM(542), SITE(66045)), i_51398)); t99961->push(Value(20.0)); t99961->push(Value((-125.0))); t99961->push(Value(125.0)); t99961->push(f3_51397); t99961->push(TX(5651)); const Value t99961r = invoke(t99960, NM(2737), SITE(66046), t99961->a, uint32_t(t99961->n)); keep(t99961); t99961r; }); });
}
// function 2212
Value w7205(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_51568 = c.fn->held_()[0]; const Value N8_51573 = c.fn->held_()[1];  Value f3_51577 = c[0]; Value i_51578 = c[1]; 
return ({ const Value t100521 = p_51568; ({ const Value t100522[] = {element(element(get(self, NM(1253), SITE(66369)), i_51578), 0.0), element(element(get(self, NM(1253), SITE(66370)), i_51578), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_51577, N8_51573}; invoke(t100521, NM(2737), SITE(66371), t100522, uint32_t(7)); }); });
}
// max 2661
Value w7243(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 3507
Value w7321(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_51168 = c.fn->held_()[0]; const Value clamp64_51170 = c.fn->held_()[1]; const Value p_52396 = c.fn->held_()[2]; const Value N8_52401 = c.fn->held_()[3];  Value f3_52404 = c[0]; Value i_52405 = c[1]; 
const Value t102493 = listOf(element(get(self, NM(1253), SITE(67515)), i_52405)); Value X_52406 = element(t102493, 0.0); Value y_52407 = element(t102493, 1.0); Value d_52408 = element(t102493, 2.0); Value w_52409 = ({ const Value t102494[] = {Value((num(d_52408) * (134.0 - (88.0 * num(({ const Value t102495[] = {f3_52404, Value((-0.02)), Value(1.02)}; call(clamp64_51170, undefined, t102495, uint32_t(3)); }))))))}; call(clk2_51168, undefined, t102494, uint32_t(1)); }); double c2_52410 = std::cos(num(w_52409)); double s2_52411 = std::sin(num(w_52409));
(void)({ const Value t102496 = p_52396; ({ const Value t102497[] = {N8_52401, Value(1.9), add(X_52406, Value((c2_52410 * 17.0))), add(y_52407, Value((s2_52411 * 17.0))), add(X_52406, Value((c2_52410 * 31.5))), add(y_52407, Value((s2_52411 * 31.5)))}; invoke(t102496, NM(49), SITE(67516), t102497, uint32_t(6)); }); });
return undefined;
}
// front 5835
Value w7497(const Call& c) { (void)c;     Value p_53384 = c[0]; Value S44_53385 = c[1]; 
Value a2_53386 = ({ const Value t104982 = p_53384; ({ const Value t104983[] = {S44_53385, get(S44_53385, NM(24), SITE(69112))}; invoke(t104982, NM(1502), SITE(69113), t104983, uint32_t(2)); }); }); double c2_53387 = std::cos(num(a2_53386)); double s2_53388 = std::sin(num(a2_53386));
(void)({ const Value t104984 = p_53384; ({ const Value t104985[] = {TX(6406), Value(3.4), Value((c2_53387 * 75.0)), Value(((-11.0) + (s2_53388 * 75.0))), Value((c2_53387 * 86.0)), Value(((-11.0) + (s2_53388 * 86.0)))}; invoke(t104984, NM(49), SITE(69114), t104985, uint32_t(6)); }); });
return undefined;
}
// function 6526
Value w7565(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53715 = c.fn->held_()[0]; const Value S44_53716 = c.fn->held_()[1];  Value i_53720 = c[0]; Value f3_53721 = c[1]; 
return ({ const Value t105986 = self; ({ const Value t105987[] = {p_53715, f3_53721, (({ double t105988 = (num(f3_53721) * num(get(S44_53716, NM(130), SITE(69759)))); less(Value(t105988), get(S44_53716, NM(24), SITE(69760)), 3); }) ? TX(6597) : TX(6598))}; invoke(t105986, NM(1726), SITE(69761), t105987, uint32_t(3)); }); });
}
// function 7476
Value w7658(const Call& c) { (void)c;   const Value c2_54220 = c.fn->held_()[0];  Value i_54222 = c[0]; 
return ({ const Value t107302[] = {({ const Value t107303 = c2_54220; ({ const Value t107304[] = {i_54222, add(i_54222, Value(2.0))}; invoke(t107303, NM(74), SITE(71011), t107304, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(71010)), undefined, t107302, uint32_t(2)); });
}
// function 8011
Value w7727(const Call& c) { (void)c;     Value c2_54461 = c[0]; 
return Value(equal(element(c2_54461, 0.0), TX(5461)));
}
// lcd 8366
Value w7774(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54702 = c[0]; Value c2_54703 = c[1]; Value ink2_54704 = c[2]; Value on14_54705 = c[3]; 
const Value t108271 = c2_54703; needObject(t108271); Value X_54706 = get(t108271, NM(7), SITE(71870)); Value Y_54707 = get(t108271, NM(560), SITE(71871)); Value w_54708 = get(t108271, NM(4), SITE(71872)); Value h4_54709 = get(t108271, NM(140), SITE(71873));
(void)({ const Value t108272 = p_54702; ({ const Value t108273[] = {Value((num(X_54706) - (num(w_54708) / 2.0))), Value((num(Y_54707) - (num(h4_54709) / 2.0))), w_54708, h4_54709, Value(0.3), (truthy(get(c2_54703, NM(66), SITE(71877))) ? ({ const Value t108274[] = {get(c2_54703, NM(635), SITE(71874))}; call(ink2_54704, undefined, t108274, uint32_t(1)); }) : (truthy(on14_54705) ? ({ const Value t108275[] = {get(c2_54703, NM(635), SITE(71875)), get(c2_54703, NM(2783), SITE(71876))}; call(ink2_54704, undefined, t108275, uint32_t(2)); }) : ({ const Value t108276[] = {TX(6784)}; call(ink2_54704, undefined, t108276, uint32_t(1)); })))}; invoke(t108272, NM(476), SITE(71878), t108273, uint32_t(6)); }); });
(void)({ Value t108279 = get(p_54702, NM(7), SITE(71879)); ({ const Value t108278 = ({ const Value t108277[] = {TX(5513)}; call(ink2_54704, undefined, t108277, uint32_t(1)); }); set(t108279, NM(289), t108278, SITE(71880)); t108278; }); });
(void)({ const double t108280 = 0.2; set(get(p_54702, NM(7), SITE(71881)), NM(290), Value(t108280), SITE(71882)); t108280; });
(void)({ const Value t108281 = get(p_54702, NM(7), SITE(71883)); invoke(t108281, NM(291), SITE(71884), nullptr, uint32_t(0)); });
(void)({ const Value t108285 = (truthy(get(c2_54703, NM(66), SITE(71887))) ? ({ const Value t108282[] = {({ const Value t108283[] = {get(c2_54703, NM(66), SITE(71885))}; call(G.rgb_192, undefined, t108283, uint32_t(1)); })}; call(G.css_193, undefined, t108282, uint32_t(1)); }) : ({ const Value t108284[] = {get(c2_54703, NM(2787), SITE(71886))}; call(ink2_54704, undefined, t108284, uint32_t(1)); })); set(c2_54703, NM(178), t108285, SITE(71888)); t108285; });
return undefined;
}
// needle 8467
Value w7783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54786 = c[0]; Value c2_54787 = c[1]; Value col_54788 = c[2]; Value a2_54789 = c[3]; 
Value x_54790 = get(p_54786, NM(7), SITE(72064)); Value r4_54791 = get(c2_54787, NM(61), SITE(72065)); Value X_54792 = ({ Value t108466 = get(c2_54787, NM(7), SITE(72066)); add(t108466, element(get(c2_54787, NM(442), SITE(72067)), 0.0)); }); Value Y_54793 = ({ Value t108467 = get(c2_54787, NM(560), SITE(72068)); add(t108467, element(get(c2_54787, NM(442), SITE(72069)), 1.0)); }); double L5_54794 = (truthy(get(c2_54787, NM(2175), SITE(72072))) ? (num(r4_54791) * (equal(get(c2_54787, NM(2792), SITE(72070)), TX(1389)) ? 0.84 : 0.87)) : (num(r4_54791) * num(({ const Value t108468 = get(c2_54787, NM(2789), SITE(72071)); truthy(t108468) ? t108468 : Value(0.74); })))); double T6_54795 = (equal(get(c2_54787, NM(350), SITE(72073)), Value(0.0)) ? 0.0 : (num(r4_54791) * 0.1)); double w_54796 = ({ double t108469 = (truthy(get(c2_54787, NM(2175), SITE(72075))) ? (num(r4_54791) * (equal(get(c2_54787, NM(2792), SITE(72074)), TX(1389)) ? 0.036 : 0.062)) : (num(r4_54791) * 0.085)); Jmax(t108469, (1.2 / num(get(p_54786, NM(2774), SITE(72076))))); }); double h4_54797 = (w_54796 / 2.0);
(void)({ const Value t108470 = x_54790; invoke(t108470, NM(35), SITE(72077), nullptr, uint32_t(0)); });
(void)({ const Value t108471 = x_54790; ({ const Value t108472[] = {X_54792, Y_54793}; invoke(t108471, NM(187), SITE(72078), t108472, uint32_t(2)); }); });
(void)({ const Value t108473 = x_54790; ({ const Value t108474[] = {a2_54789}; invoke(t108473, NM(279), SITE(72079), t108474, uint32_t(1)); }); });
(void)({ const Value t108475 = x_54790; invoke(t108475, NM(119), SITE(72080), nullptr, uint32_t(0)); });
if (equal(get(c2_54787, NM(2792), SITE(72081)), TX(1389))) {
(void)({ const Value t108476 = x_54790; ({ const Value t108477[] = {Value((-T6_54795)), Value((-h4_54797)), Value((L5_54794 + T6_54795)), Value(w_54796)}; invoke(t108476, NM(120), SITE(72082), t108477, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t108478 = equal(get(c2_54787, NM(2792), SITE(72083)), TX(5609)); !t108478 ? Value(t108478) : get(c2_54787, NM(2175), SITE(72084)); }))) {
{
(void)({ const Value t108479 = x_54790; ({ const Value t108480[] = {Value((-T6_54795)), Value((-h4_54797))}; invoke(t108479, NM(326), SITE(72085), t108480, uint32_t(2)); }); });
(void)({ const Value t108481 = x_54790; ({ const Value t108482[] = {Value((L5_54794 * 0.58)), Value(((-h4_54797) * 0.45))}; invoke(t108481, NM(276), SITE(72086), t108482, uint32_t(2)); }); });
(void)({ const Value t108483 = x_54790; ({ const Value t108484[] = {Value((L5_54794 * 0.68)), Value(((-h4_54797) * 1.5))}; invoke(t108483, NM(276), SITE(72087), t108484, uint32_t(2)); }); });
(void)({ const Value t108485 = x_54790; ({ const Value t108486[] = {Value(L5_54794), Value(0.0)}; invoke(t108485, NM(276), SITE(72088), t108486, uint32_t(2)); }); });
(void)({ const Value t108487 = x_54790; ({ const Value t108488[] = {Value((L5_54794 * 0.68)), Value((h4_54797 * 1.5))}; invoke(t108487, NM(276), SITE(72089), t108488, uint32_t(2)); }); });
(void)({ const Value t108489 = x_54790; ({ const Value t108490[] = {Value((L5_54794 * 0.58)), Value((h4_54797 * 0.45))}; invoke(t108489, NM(276), SITE(72090), t108490, uint32_t(2)); }); });
(void)({ const Value t108491 = x_54790; ({ const Value t108492[] = {Value((-T6_54795)), Value(h4_54797)}; invoke(t108491, NM(276), SITE(72091), t108492, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t108493 = x_54790; ({ const Value t108494[] = {Value((-T6_54795)), Value((-h4_54797))}; invoke(t108493, NM(326), SITE(72092), t108494, uint32_t(2)); }); });
(void)({ const Value t108495 = x_54790; ({ const Value t108496[] = {Value(L5_54794), Value(((-h4_54797) * 0.42))}; invoke(t108495, NM(276), SITE(72093), t108496, uint32_t(2)); }); });
(void)({ const Value t108497 = x_54790; ({ const Value t108498[] = {Value(L5_54794), Value((h4_54797 * 0.42))}; invoke(t108497, NM(276), SITE(72094), t108498, uint32_t(2)); }); });
(void)({ const Value t108499 = x_54790; ({ const Value t108500[] = {Value((-T6_54795)), Value(h4_54797)}; invoke(t108499, NM(276), SITE(72095), t108500, uint32_t(2)); }); });
}
}
}
(void)({ const Value t108501 = x_54790; invoke(t108501, NM(277), SITE(72096), nullptr, uint32_t(0)); });
(void)({ const Value t108502 = col_54788; set(x_54790, NM(27), t108502, SITE(72097)); t108502; });
(void)({ const Value t108503 = x_54790; invoke(t108503, NM(204), SITE(72098), nullptr, uint32_t(0)); });
(void)({ const Value t108504 = x_54790; invoke(t108504, NM(40), SITE(72099), nullptr, uint32_t(0)); });
return undefined;
}
// hills 10398
Value w7948(const Call& c) { (void)c;     Value x_55574 = c[0]; Value w_55575 = c[1]; Value h4_55576 = c[2]; Value y_55577 = c[3]; Value a2_55578 = c[4]; Value col_55579 = c[5]; Value r4_55580 = c[6]; 
(void)({ const Value t110301 = col_55579; set(x_55574, NM(27), t110301, SITE(73609)); t110301; });
(void)({ const Value t110302 = x_55574; invoke(t110302, NM(119), SITE(73610), nullptr, uint32_t(0)); });
(void)({ const Value t110303 = x_55574; ({ const Value t110304[] = {Value(0.0), h4_55576}; invoke(t110303, NM(326), SITE(73611), t110304, uint32_t(2)); }); });
{ double i_55581 = 0.0;
for (; (i_55581 <= 24.0); (i_55581 = (i_55581 + 1.0))) {
(void)({ const Value t110306 = x_55574; ({ const Value t110307[] = {Value(((num(w_55575) * i_55581) / 24.0)), Value(({ double t110309 = (num(h4_55576) * num(y_55577)); (t110309 + ({ double t110308 = (num(a2_55578) * num(h4_55576)); (t110308 * (num(call(r4_55580, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t110306, NM(276), SITE(73612), t110307, uint32_t(2)); }); });
} }
(void)({ const Value t110310 = x_55574; ({ const Value t110311[] = {w_55575, h4_55576}; invoke(t110310, NM(276), SITE(73613), t110311, uint32_t(2)); }); });
(void)({ const Value t110312 = x_55574; invoke(t110312, NM(204), SITE(73614), nullptr, uint32_t(0)); });
return undefined;
}
// function 10690
Value w7993(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_55784 = c.fn->held_()[0]; const Value top3_55785 = c.fn->held_()[1];  Value P15_55786 = c[0]; Value w_55787 = c[1]; Value h4_55788 = c[2]; 
{ double e_55789 = 0.0;
for (; (e_55789 < 9.0); (e_55789 = (e_55789 + 1.0))) {
{
double a2_55790 = (((e_55789 / 8.0) - 0.5) * 1.9); double l_55791 = (num(h4_55788) * (0.72 + (0.24 * num(({ const Value t110632[] = {Value(e_55789), Value(5.0)}; call(G.hash_268, undefined, t110632, uint32_t(2)); }))))); double X_55792 = ((num(w_55787) / 2.0) + ((l_55791 * 0.62) * std::sin(a2_55790))); double Y_55793 = (l_55791 * std::cos((a2_55790 * 0.75))); double k_55794 = (0.7 + (0.4 * num(({ const Value t110633[] = {Value(e_55789), Value(8.0)}; call(G.hash_268, undefined, t110633, uint32_t(2)); }))));
(void)({ const Value t110634 = P15_55786; ({ const Value t110635[] = {glue({TX(89), Value(((num(w_55787) / 2.0) - 2.0)), TX(6900), Value(((((num(w_55787) / 2.0) + X_55792) / 2.0) - 5.0)), TX(1), Value((Y_55793 * 0.6)), TX(67), Value(X_55792), TX(1), Value(Y_55793), TX(90), Value(((((num(w_55787) / 2.0) + X_55792) / 2.0) + 5.0)), TX(1), Value((Y_55793 * 0.5)), TX(67), Value(((num(w_55787) / 2.0) + 2.0)), TX(6901)}), ({ const Value t110636 = q2_55784; ({ const Value t110637[] = {Value(function(w7994, "", 1, {Value(k_55794)}, 2))}; invoke(t110636, NM(16), SITE(73756), t110637, uint32_t(1)); }); })}; invoke(t110634, NM(116), SITE(73757), t110635, uint32_t(2)); }); });
if (truthy(top3_55785)) {
(void)({ const Value t110638 = P15_55786; ({ const Value t110639[] = {({ const Value t110640[] = {Value(X_55792), Value((Y_55793 - 1.0)), Value(4.2)}; call(G.ov_401, undefined, t110640, uint32_t(3)); }), ({ const Value t110641 = top3_55785; ({ const Value t110642[] = {Value(function(w7995, "", 1, {Value(k_55794)}, 2))}; invoke(t110641, NM(16), SITE(73758), t110642, uint32_t(1)); }); })}; invoke(t110638, NM(116), SITE(73759), t110639, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// top 10726
Value w7999(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55811 = c[0]; Value w_55812 = c[1]; Value h4_55813 = c[2]; 
(void)({ const Value t110688 = P15_55811; ({ const Value t110689[] = {({ const Value t110690[] = {Value((-9.0)), Value((-9.0)), add(w_55812, Value(9.0)), add(h4_55813, Value(9.0))}; call(G.bx_400, undefined, t110690, uint32_t(4)); }), listed({Value(222.0), Value(226.0), Value(226.0)})}; invoke(t110688, NM(116), SITE(73775), t110689, uint32_t(2)); }); });
return undefined;
}
// f3 10931
Value f8014(Value p_55872, double r5_55873, Value s2_55868) { 
return listed({element(p_55872, 0.0), element(p_55872, 1.0), Value((num(s2_55868) * num(element(p_55872, 2.0)))), Value(r5_55873), Value((r5_55873 * 1.2))});
}
// front 11181
Value w8045(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56011 = c[0]; 
Value c2_56012 = ({ const Value t110978[] = {Value((-64.0)), Value(34.0), Value(64.0), Value(100.0)}; call(G.bx2_415, undefined, t110978, uint32_t(4)); });
(void)({ const Value t110979 = P15_56011; ({ const Value t110980[] = {c2_56012, G.GREEN__427}; invoke(t110979, NM(116), SITE(73866), t110980, uint32_t(2)); }); });
(void)({ const Value t110981 = P15_56011; ({ const Value t110982[] = {({ const Value t110983[] = {Value((-64.0)), Value(100.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t110983, uint32_t(4)); }), G.GLASS__429}; invoke(t110981, NM(116), SITE(73867), t110982, uint32_t(2)); }); });
(void)({ const Value t110984 = P15_56011; ({ const Value t110985[] = {({ const Value t110986[] = {Value((-64.0)), Value(100.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t110986, uint32_t(4)); }), Value(100.0), Value(160.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t110984, NM(127), SITE(73868), t110985, uint32_t(4)); }); });
(void)({ const Value t110987 = P15_56011; ({ const Value t110988[] = {TX(6923), Value(1.4), TX(70), Value(0.95)}; invoke(t110987, NM(117), SITE(73869), t110988, uint32_t(4)); }); });
(void)({ const Value t110989[] = {P15_56011, Value(74.0), Value(9.0)}; call(G.eye_439, undefined, t110989, uint32_t(3)); });
return undefined;
}
// back 12295
Value w8147(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56298 = c[0]; 
(void)({ const Value t111987 = P15_56298; ({ const Value t111988[] = {({ const Value t111989[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx3_445, undefined, t111989, uint32_t(5)); }), Value(0.6), TX(129), Value(0.5)}; invoke(t111987, NM(117), SITE(74164), t111988, uint32_t(4)); }); });
(void)({ const Value t111990[] = {P15_56298, ({ const Value t111991[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx3_445, undefined, t111991, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one_488, undefined, t111990, uint32_t(5)); });
(void)({ const Value t111992 = P15_56298; ({ const Value t111993[] = {({ const Value t111994[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx3_445, undefined, t111994, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t111992, NM(116), SITE(74165), t111993, uint32_t(3)); }); });
(void)({ const Value t111995 = P15_56298; ({ const Value t111996[] = {TX(6996), Value(0.5), TX(70), Value(0.3)}; invoke(t111995, NM(117), SITE(74166), t111996, uint32_t(4)); }); });
(void)({ const Value t111997 = P15_56298; ({ const Value t111998[] = {({ const Value t111999[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx3_445, undefined, t111999, uint32_t(5)); }), Value(0.8), TX(129), Value(0.7)}; invoke(t111997, NM(117), SITE(74167), t111998, uint32_t(4)); }); });
(void)({ const Value t112000 = P15_56298; ({ const Value t112001[] = {({ const Value t112002[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx3_445, undefined, t112002, uint32_t(5)); }), TX(119)}; invoke(t112000, NM(116), SITE(74168), t112001, uint32_t(2)); }); });
(void)({ const Value t112003[] = {P15_56298, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_489, undefined, t112003, uint32_t(6)); });
for (Walk t112004(listed({Value(146.0), Value(164.0)})); t112004.next();) { Value y_56299 = t112004.now();
{
(void)({ const Value t112005 = P15_56298; ({ const Value t112006[] = {glue({TX(6997), y_56299, TX(6998), y_56299}), Value(2.4), TX(152), Value(1.0)}; invoke(t112005, NM(117), SITE(74169), t112006, uint32_t(4)); }); });
(void)({ const Value t112007 = P15_56298; ({ const Value t112008[] = {glue({TX(6997), Value((num(y_56299) - 1.0)), TX(6998), Value((num(y_56299) - 1.0))}), Value(0.5), TX(70), Value(0.4)}; invoke(t112007, NM(117), SITE(74170), t112008, uint32_t(4)); }); });
}
}
(void)({ const Value t112009[] = {P15_56298, Value(48.0), Value(74.0), TX(129), Value(114.0), Value(104.0)}; call(G.bump_7226, undefined, t112009, uint32_t(6)); });
for (Walk t112010(listed({listed({TX(143), Value(103.0)}), listed({TX(60), Value(92.0)}), listed({TX(144), Value(81.0)})})); t112010.next();) { const Value t112011 = listOf(t112010.now()); Value k_56300 = element(t112011, 0.0); Value y_56301 = element(t112011, 1.0);
(void)({ const Value t112012 = P15_56298; ({ const Value t112013[] = {k_56300, ({ const Value t112014[] = {Value(103.0), y_56301, Value(4.6)}; call(G.ov3_446, undefined, t112014, uint32_t(3)); })}; invoke(t112012, NM(133), SITE(74171), t112013, uint32_t(2)); }); });
}
for (Walk t112015(listed({Value(103.0), Value(92.0), Value(81.0)})); t112015.next();) { Value y_56302 = t112015.now();
(void)({ const Value t112016 = P15_56298; ({ const Value t112017[] = {({ const Value t112018[] = {Value(103.0), y_56302, Value(5.4)}; call(G.ov3_446, undefined, t112018, uint32_t(3)); }), Value(0.9), TX(119), Value(0.9)}; invoke(t112016, NM(128), SITE(74172), t112017, uint32_t(4)); }); });
}
(void)({ const Value t112019[] = {P15_56298, Value(62.0), TX(121)}; call(G.plate_7227, undefined, t112019, uint32_t(3)); });
(void)({ const Value t112020 = P15_56298; ({ const Value t112021[] = {({ const Value t112022[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx3_445, undefined, t112022, uint32_t(5)); }), TX(6943)}; invoke(t112020, NM(129), SITE(74173), t112021, uint32_t(2)); }); });
(void)({ const Value t112023 = P15_56298; ({ const Value t112024[] = {TX(287), ({ const Value t112025[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx3_445, undefined, t112025, uint32_t(5)); })}; invoke(t112023, NM(133), SITE(74174), t112024, uint32_t(2)); }); });
(void)({ const Value t112026 = P15_56298; ({ const Value t112027[] = {({ const Value t112028[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx3_445, undefined, t112028, uint32_t(5)); }), TX(59)}; invoke(t112026, NM(129), SITE(74175), t112027, uint32_t(2)); }); });
(void)({ const Value t112029[] = {P15_56298, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe_460, undefined, t112029, uint32_t(4)); });
return undefined;
}
// pair 13836
Value w8257(const Call& c) { (void)c;     Value x02_56542 = c[0]; Value x12_56543 = c[1]; Value y02_56544 = c[2]; Value y12_56545 = c[3]; Value t113622 = c[4]; if (t113622.undef()) t113622 = Value(3.0); Value r4_56546 = t113622; 
return Value(function(w8258, "", 1, {x02_56542, x12_56543, y02_56544, y12_56545, r4_56546}, 2));
}
// nose 13886
Value w8261(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56553 = c[0]; 
(void)f130(P15_56553, made(SHAPE(1421), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(120)}), Value(function(w8262, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t113667 = P15_56553; ({ const Value t113668[] = {TX(7085), Value(0.7), TX(123), Value(0.6)}; invoke(t113667, NM(128), SITE(74632), t113668, uint32_t(4)); }); });
(void)({ const Value t113669 = P15_56553; ({ const Value t113670[] = {TX(7086), Value(0.7), TX(123), Value(0.6)}; invoke(t113669, NM(117), SITE(74633), t113670, uint32_t(4)); }); });
(void)({ const Value t113671 = P15_56553; ({ const Value t113672[] = {({ const Value t113673[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t113673, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t113671, NM(127), SITE(74634), t113672, uint32_t(4)); }); });
(void)({ const Value t113674 = P15_56553; ({ const Value t113675[] = {({ const Value t113676[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t113676, uint32_t(7)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t113674, NM(117), SITE(74635), t113675, uint32_t(4)); }); });
for (Walk t113677(listed({Value(82.0), Value(100.0)})); t113677.next();) { Value x_56555 = t113677.now();
(void)({ const Value t113678 = P15_56553; ({ const Value t113679[] = {({ const Value t113680[] = {Value((num(x_56555) - 5.0)), Value(370.0), add(x_56555, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx3_445, undefined, t113680, uint32_t(5)); }), TX(149)}; invoke(t113678, NM(129), SITE(74636), t113679, uint32_t(2)); }); });
}
(void)({ const Value t113681 = P15_56553; ({ const Value t113682[] = {({ const Value t113683[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx3_445, undefined, t113683, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t113681, NM(129), SITE(74637), t113682, uint32_t(3)); }); });
(void)({ const Value t113684 = P15_56553; ({ const Value t113685[] = {({ const Value t113686[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx3_445, undefined, t113686, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t113684, NM(129), SITE(74638), t113685, uint32_t(3)); }); });
for (Walk t113687(listed({Value(52.0), Value(82.0)})); t113687.next();) { Value y_56556 = t113687.now();
(void)({ const Value t113688 = P15_56553; ({ const Value t113689[] = {({ const Value t113690[] = {Value(119.0), y_56556, Value(125.0), add(y_56556, Value(5.0)), Value(1.0)}; call(G.bx3_445, undefined, t113690, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t113688, NM(129), SITE(74639), t113689, uint32_t(3)); }); });
}
return undefined;
}
// nose 13977
Value w8268(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56569 = c[0]; 
(void)({ const Value t113772 = P15_56569; ({ const Value t113773[] = {({ const Value t113774[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx3_445, undefined, t113774, uint32_t(4)); }), TX(70), Value(0.12)}; invoke(t113772, NM(116), SITE(74666), t113773, uint32_t(3)); }); });
(void)f130(P15_56569, made(SHAPE(1423), {Value(121.0), Value(48.0), Value(296.0), TX(165), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(119)}), ({ const Value t113775[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t113775, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t113776[] = {P15_56569, Value(92.0), Value(284.0), TX(149)}; call(G.tops_524, undefined, t113776, uint32_t(4)); });
return undefined;
}
// nose 14248
Value w8287(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56631 = c[0]; 
(void)f130(P15_56631, made(SHAPE(1431), {Value(122.0), Value(50.0), Value(312.0), TX(9), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(116), listed({Value(92.0), Value(118.0), TX(116)}), Value(function(w8288, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_56632 = ({ const Value t114082[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_444, undefined, t114082, uint32_t(8)); });
(void)({ const Value t114083 = P15_56631; ({ const Value t114084[] = {b_56632, TX(116)}; invoke(t114083, NM(116), SITE(74769), t114084, uint32_t(2)); }); });
(void)({ const Value t114085 = P15_56631; ({ const Value t114086[] = {b_56632, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.25), TX(92), Value(0.35)}), listed({Value(0.42), TX(70), Value(0.3)}), listed({Value(0.7), TX(92), Value(0.45)}), listed({Value(0.85), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t114085, NM(127), SITE(74770), t114086, uint32_t(4)); }); });
(void)({ const Value t114087 = P15_56631; ({ const Value t114088[] = {b_56632, Value(0.9), TX(70), Value(0.6)}; invoke(t114087, NM(117), SITE(74771), t114088, uint32_t(4)); }); });
for (Walk t114089(listed({Value(44.0), Value(70.0)})); t114089.next();) { Value y_56635 = t114089.now();
(void)({ const Value t114090 = P15_56631; ({ const Value t114091[] = {glue({TX(7117), y_56635, TX(7118), y_56635}), Value(0.9), TX(70), Value(0.4)}; invoke(t114090, NM(117), SITE(74772), t114091, uint32_t(4)); }); });
}
{ double x_56636 = 12.0;
for (; (x_56636 < 130.0); (void)(x_56636 = (x_56636 + 20.0))) {
(void)({ const Value t114093 = P15_56631; ({ const Value t114094[] = {({ const Value t114095[] = {Value(x_56636), Value(80.0), Value(3.6)}; call(G.ov3_446, undefined, t114095, uint32_t(3)); }), TX(149)}; invoke(t114093, NM(129), SITE(74773), t114094, uint32_t(2)); }); });
} }
(void)({ const Value t114096 = P15_56631; ({ const Value t114097[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t114096, NM(136), SITE(74774), t114097, uint32_t(4)); }); });
(void)({ const Value t114098 = P15_56631; ({ const Value t114099[] = {({ const Value t114100[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx3_445, undefined, t114100, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t114098, NM(116), SITE(74775), t114099, uint32_t(2)); }); });
{ double x_56637 = 9.0;
for (; (x_56637 < 120.0); (void)(x_56637 = (x_56637 + 18.0))) {
(void)({ const Value t114102 = P15_56631; ({ const Value t114103[] = {({ const Value t114104[] = {Value(x_56637), Value(312.0), Value(3.0)}; call(G.ov3_446, undefined, t114104, uint32_t(3)); }), TX(149)}; invoke(t114102, NM(129), SITE(74776), t114103, uint32_t(2)); }); });
} }
(void)({ const Value t114105 = P15_56631; ({ const Value t114106[] = {({ const Value t114107[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx3_445, undefined, t114107, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t114105, NM(116), SITE(74777), t114106, uint32_t(2)); }); });
(void)({ const Value t114108 = P15_56631; ({ const Value t114109[] = {({ const Value t114110[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx3_445, undefined, t114110, uint32_t(5)); }), Value(2.0), TX(116), Value(0.9)}; invoke(t114108, NM(117), SITE(74778), t114109, uint32_t(4)); }); });
(void)({ const Value t114111 = P15_56631; ({ const Value t114112[] = {({ const Value t114113[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov3_446, undefined, t114113, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t114111, NM(116), SITE(74779), t114112, uint32_t(2)); }); });
for (Walk t114114(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t114114.next();) { const Value t114115 = listOf(t114114.now()); Value x_56638 = element(t114115, 0.0); Value y_56639 = element(t114115, 1.0);
(void)({ const Value t114116 = P15_56631; ({ const Value t114117[] = {glue({TX(89), Value((num(x_56638) - 14.0)), TX(1), y_56639, TX(124), Value((num(x_56638) - 7.0)), TX(1), add(y_56639, Value(10.0)), TX(67), x_56638, TX(1), add(y_56639, Value(2.0)), TX(67), add(x_56638, Value(14.0)), TX(1), add(y_56639, Value(6.0))}), Value(2.4), TX(92), Value(0.8)}; invoke(t114116, NM(117), SITE(74780), t114117, uint32_t(4)); }); });
}
for (Walk t114118(listed({Value(92.0), Value(114.0)})); t114118.next();) { Value x_56640 = t114118.now();
{
(void)({ const Value t114119 = P15_56631; ({ const Value t114120[] = {({ const Value t114121[] = {x_56640, Value(348.0), Value(9.4)}; call(G.ov3_446, undefined, t114121, uint32_t(3)); }), TX(116)}; invoke(t114119, NM(129), SITE(74781), t114120, uint32_t(2)); }); });
(void)({ const Value t114122 = P15_56631; ({ const Value t114123[] = {({ const Value t114124[] = {x_56640, Value(348.0), Value(7.0)}; call(G.ov3_446, undefined, t114124, uint32_t(3)); }), TX(149)}; invoke(t114122, NM(129), SITE(74782), t114123, uint32_t(2)); }); });
}
}
(void)({ const Value t114125 = P15_56631; ({ const Value t114126[] = {TX(7119), Value(5.0), TX(116), Value(1.0)}; invoke(t114125, NM(128), SITE(74783), t114126, uint32_t(4)); }); });
return undefined;
}
// stacks 14310
Value w8290(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56646 = c[0]; Value x_56647 = c[1]; Value y02_56648 = c[2]; Value y12_56649 = c[3]; 
Value d_56650 = ({ const Value t114149[] = {Value((num(x_56647) - 6.4)), y02_56648, add(x_56647, Value(6.4)), y12_56649, Value(2.0)}; call(G.bx3_445, undefined, t114149, uint32_t(5)); });
(void)({ const Value t114150 = P15_56646; ({ const Value t114151[] = {d_56650, TX(116)}; invoke(t114150, NM(129), SITE(74790), t114151, uint32_t(2)); }); });
(void)({ const Value t114152 = P15_56646; ({ const Value t114153[] = {({ const Value t114154[] = {Value((num(x_56647) - 6.4)), y02_56648, Value((num(x_56647) - 2.6)), y12_56649, Value(1.0)}; call(G.bx3_445, undefined, t114154, uint32_t(5)); }), TX(70), Value(0.4)}; invoke(t114152, NM(129), SITE(74791), t114153, uint32_t(3)); }); });
(void)({ const Value t114155 = P15_56646; ({ const Value t114156[] = {({ const Value t114157[] = {add(x_56647, Value(3.4)), y02_56648, add(x_56647, Value(6.4)), y12_56649, Value(1.0)}; call(G.bx3_445, undefined, t114157, uint32_t(5)); }), TX(70), Value(0.3)}; invoke(t114155, NM(129), SITE(74792), t114156, uint32_t(3)); }); });
(void)({ const Value t114158 = P15_56646; ({ const Value t114159[] = {d_56650, Value(0.5), TX(70), Value(0.7)}; invoke(t114158, NM(128), SITE(74793), t114159, uint32_t(4)); }); });
{ Value y_56651 = add(y02_56648, Value(30.0));
for (; ({ Value t114161 = y_56651; less(t114161, add(y02_56648, Value(90.0)), 0); }); (void)(y_56651 = add(y_56651, Value(9.0)))) {
(void)({ const Value t114162 = P15_56646; ({ const Value t114163[] = {glue({TX(89), Value((num(x_56647) - 4.6)), TX(1), y_56651, TX(69), add(x_56647, Value(4.6)), TX(1), y_56651}), Value(2.2), TX(70), Value(0.55)}; invoke(t114162, NM(128), SITE(74794), t114163, uint32_t(4)); }); });
} }
return undefined;
}
// rear 15214
Value w8360(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56833 = c[0]; 
if (truthy(get(get(P15_56833, NM(171), SITE(75193)), NM(172), SITE(75194)))) {
{
Value q2_56839 = ({ const Value t115270[] = {listed({Value((-19.0)), Value(60.0), Value(4.0)}), listed({Value(19.0), Value(60.0), Value(4.0)}), listed({Value(16.0), Value(96.0), Value(7.0)}), listed({Value((-16.0)), Value(96.0), Value(7.0)})}; call(G.pp_444, undefined, t115270, uint32_t(4)); });
(void)({ const Value t115271 = P15_56833; ({ const Value t115272[] = {q2_56839, TX(120)}; invoke(t115271, NM(116), SITE(75195), t115272, uint32_t(2)); }); });
(void)({ const Value t115273 = P15_56833; ({ const Value t115274[] = {q2_56839, Value(60.0), Value(96.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115273, NM(127), SITE(75196), t115274, uint32_t(4)); }); });
(void)({ const Value t115275 = P15_56833; ({ const Value t115276[] = {q2_56839, Value(0.5), TX(123), Value(0.7)}; invoke(t115275, NM(117), SITE(75197), t115276, uint32_t(4)); }); });
}
}
(void)({ const Value t115277[] = {P15_56833, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_557, undefined, t115277, uint32_t(4)); });
(void)({ const Value t115278[] = {P15_56833, Value(31.4), Value(113.0)}; call(G.mirrorglass_558, undefined, t115278, uint32_t(3)); });
(void)({ const Value t115279[] = {P15_56833, Value(22.0), Value(12.0)}; call(G.tyre_546, undefined, t115279, uint32_t(3)); });
const Value t115281 = ({ const Value t115280[] = {P15_56833}; call(G.clad_554, undefined, t115280, uint32_t(1)); }); needObject(t115281); Value sk_56834 = get(t115281, NM(2875), SITE(75198)); Value jac_56835 = get(t115281, NM(406), SITE(75199)); Value legs_56836 = get(t115281, NM(407), SITE(75200)); Value helm_56837 = get(t115281, NM(281), SITE(75201));
(void)({ const Value t115282[] = {P15_56833, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_56834, Value(7.4), sk_56834}; call(G.arm_550, undefined, t115282, uint32_t(7)); });
(void)({ const Value t115283[] = {P15_56833, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), legs_56836, Value(13.0)}; call(G.leg_549, undefined, t115283, uint32_t(6)); });
(void)({ const Value t115284[] = {P15_56833, Value(74.0), Value(132.0), Value(17.0), Value(21.0), jac_56835}; call(G.trunk_551, undefined, t115284, uint32_t(6)); });
if (!truthy(get(get(P15_56833, NM(171), SITE(75202)), NM(172), SITE(75203)))) {
(void)({ const Value t115285 = P15_56833; ({ const Value t115286[] = {TX(7193), Value(10.4), jac_56835, Value(1.0)}; invoke(t115285, NM(128), SITE(75204), t115286, uint32_t(4)); }); });
}
(void)({ const Value t115287 = P15_56833; ({ const Value t115288[] = {({ const Value t115289[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov3_446, undefined, t115289, uint32_t(3)); }), TX(128)}; invoke(t115287, NM(116), SITE(75205), t115288, uint32_t(2)); }); });
(void)({ const Value t115290 = P15_56833; ({ const Value t115291[] = {({ const Value t115292[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov3_446, undefined, t115292, uint32_t(3)); }), TX(70)}; invoke(t115290, NM(116), SITE(75206), t115291, uint32_t(2)); }); });
Value b_56838 = ({ const Value t115293[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_444, undefined, t115293, uint32_t(6)); });
(void)({ const Value t115294 = P15_56833; ({ const Value t115295[] = {b_56838, TX(120)}; invoke(t115294, NM(116), SITE(75207), t115295, uint32_t(2)); }); });
(void)({ const Value t115296 = P15_56833; ({ const Value t115297[] = {b_56838, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.5), G.SH_453, Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115296, NM(127), SITE(75208), t115297, uint32_t(4)); }); });
(void)({ const Value t115298 = P15_56833; ({ const Value t115299[] = {b_56838, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(0.25), G.SH_453, Value(0.0)}), listed({Value(0.75), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.3)})})}; invoke(t115298, NM(131), SITE(75209), t115299, uint32_t(4)); }); });
(void)({ const Value t115300 = P15_56833; ({ const Value t115301[] = {b_56838, Value(0.6), TX(123), Value(0.7)}; invoke(t115300, NM(117), SITE(75210), t115301, uint32_t(4)); }); });
(void)({ const Value t115302 = P15_56833; ({ const Value t115303[] = {({ const Value t115304[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_444, undefined, t115304, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t115302, NM(116), SITE(75211), t115303, uint32_t(2)); }); });
(void)({ const Value t115305 = P15_56833; ({ const Value t115306[] = {TX(7194), Value(1.8), TX(116), Value(1.0)}; invoke(t115305, NM(128), SITE(75212), t115306, uint32_t(4)); }); });
(void)({ const Value t115307 = P15_56833; ({ const Value t115308[] = {TX(60), ({ const Value t115309[] = {listed({Value(0.0), Value(59.0), Value(0.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value(0.0), Value(67.0), Value(0.0)})}; call(G.pp_444, undefined, t115309, uint32_t(4)); })}; invoke(t115307, NM(133), SITE(75213), t115308, uint32_t(2)); }); });
(void)({ const Value t115310 = P15_56833; ({ const Value t115311[] = {TX(143), ({ const Value t115312[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov3_446, undefined, t115312, uint32_t(4)); })}; invoke(t115310, NM(133), SITE(75214), t115311, uint32_t(2)); }); });
(void)({ const Value t115313 = P15_56833; ({ const Value t115314[] = {({ const Value t115315[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_444, undefined, t115315, uint32_t(4)); }), TX(119)}; invoke(t115313, NM(116), SITE(75215), t115314, uint32_t(2)); }); });
(void)({ const Value t115316 = P15_56833; ({ const Value t115317[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t115316, NM(136), SITE(75216), t115317, uint32_t(4)); }); });
(void)({ const Value t115318[] = {P15_56833, Value(145.0), Value(0.0), sk_56834, helm_56837}; call(G.head_555, undefined, t115318, uint32_t(5)); });
(void)f78(P15_56833, get(get(P15_56833, NM(171), SITE(75217)), NM(1950), SITE(75218)), TX(104));
return undefined;
}
// rear 15611
Value w8386(const Call& c) { (void)c;     Value P15_56907 = c[0]; 
(void)f145(P15_56907, 0.0);
return undefined;
}
// round3 16268
Value w8457(const Call& c) { (void)c;     Value P15_57054 = c[0]; Value d_57055 = c[1]; Value w_57056 = c[2]; Value top3_57057 = c[3]; Value t116384 = c[4]; if (t116384.undef()) t116384 = Value(14.0); Value low9_57058 = t116384; Value t116385 = c[5]; if (t116385.undef()) t116385 = Value(62.0); Value belt2_57059 = t116385; 
(void)({ const Value t116386 = P15_57054; ({ const Value t116387[] = {d_57055, low9_57058, belt2_57059, listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t116386, NM(127), SITE(75554), t116387, uint32_t(4)); }); });
(void)({ const Value t116388 = P15_57054; ({ const Value t116389[] = {d_57055, Value(((-num(w_57056)) / 2.0)), Value((num(w_57056) / 2.0)), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.05), TX(1971), Value(0.42)}), listed({Value(0.16), TX(1971), Value(0.0)}), listed({Value(0.84), TX(1971), Value(0.0)}), listed({Value(0.95), TX(1971), Value(0.42)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t116388, NM(131), SITE(75555), t116389, uint32_t(4)); }); });
(void)({ const Value t116390 = P15_57054; ({ const Value t116391[] = {d_57055, belt2_57059, top3_57057, listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t116390, NM(127), SITE(75556), t116391, uint32_t(4)); }); });
return undefined;
}
// function 20018
Value w8599(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_57816 = c.fn->held_()[0];  Value v_57825 = c[0]; 
return ({ const Value t121231[] = {add(at19_57816, element(v_57825, 2.0)), element(v_57825, 1.0), element(v_57825, 4.0)}; call(G.st2_657, undefined, t121231, uint32_t(3)); });
}
// function 20042
Value w8609(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_57841 = c.fn->held_()[0]; const Value bare6_57844 = c.fn->held_()[1]; const Value at19_57842 = c.fn->held_()[2]; const Value front7_57843 = c.fn->held_()[3];   
return ({ const Value t121268[] = {S44_57841, bare6_57844, at19_57842, front7_57843}; call(G.end_662, undefined, t121268, uint32_t(4)); });
}
// without 20116
Value w8614(const Call& c) { Globals& G = *now_; (void)c;     Value t_57868 = c[0]; Value S44_57869 = c[1]; 
return (truthy(S44_57869) ? ({ const Value t121341 = ({ const Value t121340[] = {t_57868}; call(G.split_669, undefined, t121340, uint32_t(1)); }); ({ const Value t121342[] = {Value(function(w8615, "", 2, {S44_57869}, 2))}; invoke(t121341, NM(70), SITE(77401), t121342, uint32_t(1)); }); }) : t_57868);
}
// D11 25409
double f8695(Value p_58088, Value q2_58089) { 
return ({ const double t121840 = ({ double t121839 = ({ Value t121837 = element(p_58088, 0.0); (num(t121837) - num(element(q2_58089, 0.0))); }); Jhypot(t121839, ({ Value t121838 = element(p_58088, 1.0); (num(t121838) - num(element(q2_58089, 1.0))); })); }); truthy(t121840) ? t121840 : 0.000001; });
}
// draw 27166
Value w8777(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58493 = c[0]; 
(void)({ const Value t125457 = P15_58493; ({ const Value t125458[] = {TX(8836), Value(1.0), TX(116), Value(1.0)}; invoke(t125457, NM(128), SITE(78863), t125458, uint32_t(4)); }); });
(void)({ const Value t125459 = P15_58493; ({ const Value t125460[] = {({ const Value t125461[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov4_741, undefined, t125461, uint32_t(4)); }), TX(116)}; invoke(t125459, NM(129), SITE(78864), t125460, uint32_t(2)); }); });
(void)({ const Value t125462 = P15_58493; ({ const Value t125463[] = {({ const Value t125464[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov4_741, undefined, t125464, uint32_t(4)); }), Value(13.0), Value(24.0), Value(1.0)}; invoke(t125462, NM(148), SITE(78865), t125463, uint32_t(4)); }); });
(void)({ const Value t125465 = P15_58493; ({ const Value t125466[] = {({ const Value t125467[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov4_741, undefined, t125467, uint32_t(4)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125465, NM(128), SITE(78866), t125466, uint32_t(4)); }); });
(void)({ const Value t125468[] = {P15_58493, ({ const Value t125469[] = {TX(8837)}; call(G.run2_740, undefined, t125469, uint32_t(1)); }), Value(2.8), TX(116), Value(0.7)}; call(G.tube4_756, undefined, t125468, uint32_t(5)); });
Value grip2_58494 = ({ const Value t125470[] = {TX(8838)}; call(G.half_737, undefined, t125470, uint32_t(1)); });
(void)({ const Value t125471 = P15_58493; ({ const Value t125472[] = {grip2_58494, TX(116)}; invoke(t125471, NM(116), SITE(78867), t125472, uint32_t(2)); }); });
(void)({ const Value t125473 = P15_58493; ({ const Value t125474[] = {grip2_58494, Value((-1.2)), Value(6.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(83.0)})}), listed({Value(0.45), TX(116)}), listed({Value(0.6), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(1.0), TX(92)})})}; invoke(t125473, NM(127), SITE(78868), t125474, uint32_t(4)); }); });
(void)({ const Value t125475 = P15_58493; ({ const Value t125476[] = {grip2_58494, Value(0.4), TX(70), Value(0.65)}; invoke(t125475, NM(117), SITE(78869), t125476, uint32_t(4)); }); });
for (Walk t125477(listed({Value(0.6), Value(4.2)})); t125477.next();) { Value y_58495 = t125477.now();
{
(void)({ const Value t125478 = P15_58493; ({ const Value t125479[] = {({ const Value t125480[] = {Value(4.9), y_58495, Value(1.0)}; call(G.ov4_741, undefined, t125480, uint32_t(3)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t125478, NM(129), SITE(78870), t125479, uint32_t(2)); }); });
(void)({ const Value t125481 = P15_58493; ({ const Value t125482[] = {({ const Value t125483[] = {Value(4.9), y_58495, Value(1.0)}; call(G.ov4_741, undefined, t125483, uint32_t(3)); }), Value(0.25), TX(70), Value(0.6)}; invoke(t125481, NM(128), SITE(78871), t125482, uint32_t(4)); }); });
(void)({ const Value t125484 = P15_58493; ({ const Value t125485[] = {({ const Value t125486[] = {Value(4.9), y_58495, Value(0.45)}; call(G.ov4_741, undefined, t125486, uint32_t(3)); }), TX(70)}; invoke(t125484, NM(129), SITE(78872), t125485, uint32_t(2)); }); });
}
}
(void)({ const Value t125487 = P15_58493; ({ const Value t125488[] = {({ const Value t125489[] = {Value((-2.8)), Value(1.5), Value(5.6), Value(1.8), Value(0.9)}; call(G.box4_742, undefined, t125489, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125487, NM(116), SITE(78873), t125488, uint32_t(2)); }); });
(void)({ const Value t125490[] = {P15_58493, ({ const Value t125491[] = {TX(8839)}; call(G.run2_740, undefined, t125491, uint32_t(1)); }), Value(1.1), TX(116), Value(0.5)}; call(G.tube4_756, undefined, t125490, uint32_t(5)); });
(void)({ const Value t125492 = P15_58493; ({ const Value t125493[] = {({ const Value t125494[] = {TX(8840)}; call(G.shut_739, undefined, t125494, uint32_t(1)); }), TX(116)}; invoke(t125492, NM(129), SITE(78874), t125493, uint32_t(2)); }); });
(void)({ const Value t125495 = P15_58493; ({ const Value t125496[] = {({ const Value t125497[] = {TX(8840)}; call(G.shut_739, undefined, t125497, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t125495, NM(128), SITE(78875), t125496, uint32_t(4)); }); });
(void)({ const Value t125498[] = {P15_58493, TX(8841), Value(5.4), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t125498, uint32_t(5)); });
(void)({ const Value t125499[] = {P15_58493, TX(8842), Value(5.6), TX(116), Value(0.5)}; call(G.tube4_756, undefined, t125499, uint32_t(5)); });
return undefined;
}
// draw 29737
Value w8905(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59115 = c[0]; 
Value o_59116 = TX(9531);
for (Walk t128986(listed({TX(9532), TX(9533), TX(9534)})); t128986.next();) { Value s2_59117 = t128986.now();
{
(void)({ const Value t128987 = P15_59115; ({ const Value t128988[] = {s2_59117, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t128987, NM(116), SITE(80255), t128988, uint32_t(2)); }); });
(void)({ const Value t128989 = P15_59115; ({ const Value t128990[] = {s2_59117, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t128989, NM(117), SITE(80256), t128990, uint32_t(4)); }); });
}
}
(void)({ const Value t128991 = P15_59115; ({ const Value t128992[] = {o_59116, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t128991, NM(117), SITE(80257), t128992, uint32_t(4)); }); });
(void)({ const Value t128993 = P15_59115; ({ const Value t128994[] = {o_59116, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t128993, NM(117), SITE(80258), t128994, uint32_t(4)); }); });
(void)({ const Value t128995 = P15_59115; ({ const Value t128996[] = {({ const Value t128997[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_805, undefined, t128997, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t128995, NM(116), SITE(80259), t128996, uint32_t(2)); }); });
(void)({ const Value t128998 = P15_59115; ({ const Value t128999[] = {({ const Value t129000[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_805, undefined, t129000, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t128998, NM(117), SITE(80260), t128999, uint32_t(4)); }); });
(void)({ const Value t129001 = P15_59115; ({ const Value t129002[] = {({ const Value t129003[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_805, undefined, t129003, uint32_t(3)); }), TX(70)}; invoke(t129001, NM(116), SITE(80261), t129002, uint32_t(2)); }); });
(void)({ const Value t129004 = P15_59115; ({ const Value t129005[] = {({ const Value t129006[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_805, undefined, t129006, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t129004, NM(117), SITE(80262), t129005, uint32_t(4)); }); });
for (Walk t129007(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t129007.next();) { const Value t129008 = listOf(t129007.now()); Value x_59118 = element(t129008, 0.0); Value y_59119 = element(t129008, 1.0);
(void)({ const Value t129009 = P15_59115; ({ const Value t129010[] = {({ const Value t129011[] = {x_59118, y_59119, Value(0.6)}; call(G.ell_805, undefined, t129011, uint32_t(3)); }), TX(152)}; invoke(t129009, NM(116), SITE(80263), t129010, uint32_t(2)); }); });
}
return undefined;
}
// dash 33648
Value w9071(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60153 = c[0]; 
(void)({ const Value t135800 = P15_60153; ({ const Value t135801[] = {({ const Value t135802[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box4_742, undefined, t135802, uint32_t(5)); }), TX(70)}; invoke(t135800, NM(116), SITE(82876), t135801, uint32_t(2)); }); });
(void)({ const Value t135803 = P15_60153; ({ const Value t135804[] = {({ const Value t135805[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box4_742, undefined, t135805, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t135803, NM(127), SITE(82877), t135804, uint32_t(4)); }); });
(void)({ const Value t135806 = P15_60153; ({ const Value t135807[] = {({ const Value t135808[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box4_742, undefined, t135808, uint32_t(4)); }), TX(70)}; invoke(t135806, NM(116), SITE(82878), t135807, uint32_t(2)); }); });
Value d_60154 = ({ const Value t135809[] = {TX(10851)}; call(G.shut_739, undefined, t135809, uint32_t(1)); });
(void)({ const Value t135810 = P15_60153; ({ const Value t135811[] = {d_60154, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t135810, NM(116), SITE(82879), t135811, uint32_t(2)); }); });
(void)({ const Value t135812 = P15_60153; ({ const Value t135813[] = {d_60154, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t135812, NM(127), SITE(82880), t135813, uint32_t(4)); }); });
(void)({ const Value t135814 = P15_60153; ({ const Value t135815[] = {({ const Value t135816[] = {TX(10852)}; call(G.shut_739, undefined, t135816, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t135814, NM(127), SITE(82881), t135815, uint32_t(4)); }); });
(void)({ const Value t135817 = P15_60153; ({ const Value t135818[] = {({ const Value t135819[] = {TX(10853)}; call(G.run2_740, undefined, t135819, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t135817, NM(117), SITE(82882), t135818, uint32_t(4)); }); });
(void)({ const Value t135820 = P15_60153; ({ const Value t135821[] = {({ const Value t135822[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box4_742, undefined, t135822, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t135820, NM(116), SITE(82883), t135821, uint32_t(3)); }); });
(void)({ const Value t135823[] = {P15_60153, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t135823, uint32_t(7)); });
(void)({ const Value t135824[] = {P15_60153, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t135824, uint32_t(7)); });
(void)({ const Value t135825 = P15_60153; ({ const Value t135826[] = {({ const Value t135827[] = {TX(10854)}; call(G.shut_739, undefined, t135827, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t135825, NM(116), SITE(82884), t135826, uint32_t(2)); }); });
(void)({ const Value t135828 = P15_60153; ({ const Value t135829[] = {({ const Value t135830[] = {TX(10855)}; call(G.shut_739, undefined, t135830, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t135828, NM(116), SITE(82885), t135829, uint32_t(2)); }); });
(void)({ const Value t135831 = P15_60153; ({ const Value t135832[] = {({ const Value t135833[] = {TX(10856)}; call(G.run2_740, undefined, t135833, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t135831, NM(117), SITE(82886), t135832, uint32_t(4)); }); });
for (Walk t135834(listed({Value((-33.4)), Value(33.4)})); t135834.next();) { Value x_60155 = t135834.now();
{
Value q2_60156 = ({ const Value t135835[] = {Value((num(x_60155) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box4_742, undefined, t135835, uint32_t(5)); });
(void)({ const Value t135836 = P15_60153; ({ const Value t135837[] = {q2_60156, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t135836, NM(116), SITE(82887), t135837, uint32_t(2)); }); });
(void)({ const Value t135838 = P15_60153; ({ const Value t135839[] = {q2_60156, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t135838, NM(127), SITE(82888), t135839, uint32_t(4)); }); });
(void)({ const Value t135840 = P15_60153; ({ const Value t135841[] = {q2_60156, Value(0.5), TX(70), Value(0.8)}; invoke(t135840, NM(117), SITE(82889), t135841, uint32_t(4)); }); });
(void)({ const Value t135842 = P15_60153; ({ const Value t135843[] = {({ const Value t135844[] = {x_60155, Value((-24.8)), Value(4.7)}; call(G.ov4_741, undefined, t135844, uint32_t(3)); }), TX(70)}; invoke(t135842, NM(116), SITE(82890), t135843, uint32_t(2)); }); });
(void)({ const Value t135845 = P15_60153; ({ const Value t135846[] = {({ const Value t135847[] = {x_60155, Value((-24.8)), Value(4.5)}; call(G.ov4_741, undefined, t135847, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t135845, NM(117), SITE(82891), t135846, uint32_t(4)); }); });
for (Walk t135848(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t135848.next();) { Value k_60157 = t135848.now();
(void)({ const Value t135849 = P15_60153; ({ const Value t135850[] = {glue({TX(89), Value((num(x_60155) - 3.4)), TX(1), Value(((-24.8) + (num(k_60157) * 0.9))), TX(69), add(x_60155, Value(3.4)), TX(1), Value((((-24.8) + (num(k_60157) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t135849, NM(117), SITE(82892), t135850, uint32_t(4)); }); });
}
(void)({ const Value t135851 = P15_60153; ({ const Value t135852[] = {({ const Value t135853[] = {x_60155, Value((-36.2)), Value(5.0)}; call(G.ov4_741, undefined, t135853, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t135851, NM(116), SITE(82893), t135852, uint32_t(2)); }); });
(void)({ const Value t135854 = P15_60153; ({ const Value t135855[] = {({ const Value t135856[] = {x_60155, Value((-36.2)), Value(4.9)}; call(G.ov4_741, undefined, t135856, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t135854, NM(117), SITE(82894), t135855, uint32_t(4)); }); });
(void)({ const Value t135857 = P15_60153; ({ const Value t135858[] = {({ const Value t135859[] = {glue({Value((num(x_60155) - 1.3)), TX(10857), add(x_60155, Value(1.3)), TX(10857), add(x_60155, Value(1.3)), TX(10858), Value((num(x_60155) - 1.3)), TX(10859)})}; call(G.shut_739, undefined, t135859, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t135857, NM(116), SITE(82895), t135858, uint32_t(2)); }); });
(void)({ const Value t135860 = P15_60153; ({ const Value t135861[] = {glue({TX(89), x_60155, TX(10860)}), Value(0.6), TX(92), Value(0.8)}; invoke(t135860, NM(117), SITE(82896), t135861, uint32_t(4)); }); });
}
}
(void)({ const Value t135862 = P15_60153; ({ const Value t135863[] = {({ const Value t135864[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box4_742, undefined, t135864, uint32_t(5)); }), TX(70)}; invoke(t135862, NM(116), SITE(82897), t135863, uint32_t(2)); }); });
(void)({ const Value t135865 = P15_60153; ({ const Value t135866[] = {({ const Value t135867[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t135867, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t135865, NM(116), SITE(82898), t135866, uint32_t(3)); }); });
(void)({ const Value t135868 = P15_60153; ({ const Value t135869[] = {({ const Value t135870[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box4_742, undefined, t135870, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t135868, NM(127), SITE(82899), t135869, uint32_t(4)); }); });
(void)({ const Value t135871[] = {P15_60153, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t135871, uint32_t(7)); });
(void)({ const Value t135872 = P15_60153; ({ const Value t135873[] = {({ const Value t135874[] = {TX(10861)}; call(G.shut_739, undefined, t135874, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t135872, NM(116), SITE(82900), t135873, uint32_t(2)); }); });
(void)({ const Value t135875 = P15_60153; ({ const Value t135876[] = {({ const Value t135877[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t135877, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t135875, NM(116), SITE(82901), t135876, uint32_t(2)); }); });
for (Walk t135878(listed({listed({Value((-38.6)), Value(49.0), TX(152)}), listed({Value((-41.4)), Value(55.0), TX(152)})})); t135878.next();) { const Value t135879 = listOf(t135878.now()); Value y_60158 = element(t135879, 0.0); Value x_60159 = element(t135879, 1.0); Value c2_60160 = element(t135879, 2.0);
{
(void)({ const Value t135880 = P15_60153; ({ const Value t135881[] = {glue({TX(10862), y_60158, TX(10863)}), Value(0.5), (less(y_60158, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t135880, NM(117), SITE(82902), t135881, uint32_t(4)); }); });
(void)({ const Value t135882 = P15_60153; ({ const Value t135883[] = {({ const Value t135884[] = {x_60159, Value((num(y_60158) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box4_742, undefined, t135884, uint32_t(5)); }), c2_60160, Value(0.9)}; invoke(t135882, NM(116), SITE(82903), t135883, uint32_t(3)); }); });
}
}
(void)({ const Value t135885 = P15_60153; ({ const Value t135886[] = {({ const Value t135887[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov4_741, undefined, t135887, uint32_t(3)); }), TX(70)}; invoke(t135885, NM(116), SITE(82904), t135886, uint32_t(2)); }); });
(void)({ const Value t135888 = P15_60153; ({ const Value t135889[] = {({ const Value t135890[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov4_741, undefined, t135890, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t135888, NM(117), SITE(82905), t135889, uint32_t(4)); }); });
(void)({ const Value t135891 = P15_60153; ({ const Value t135892[] = {({ const Value t135893[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box4_742, undefined, t135893, uint32_t(5)); }), TX(70)}; invoke(t135891, NM(116), SITE(82906), t135892, uint32_t(2)); }); });
(void)({ const Value t135894 = P15_60153; ({ const Value t135895[] = {({ const Value t135896[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box4_742, undefined, t135896, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t135894, NM(116), SITE(82907), t135895, uint32_t(2)); }); });
(void)({ const Value t135897 = P15_60153; ({ const Value t135898[] = {({ const Value t135899[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t135899, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t135897, NM(116), SITE(82908), t135898, uint32_t(3)); }); });
for (Walk t135900(listed({Value(46.4), Value(60.4)})); t135900.next();) { Value x_60161 = t135900.now();
(void)({ const Value t135901 = P15_60153; ({ const Value t135902[] = {({ const Value t135903[] = {x_60161, Value((-56.0)), Value(1.2)}; call(G.ov4_741, undefined, t135903, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t135901, NM(116), SITE(82909), t135902, uint32_t(2)); }); });
}
(void)({ const Value t135904 = P15_60153; ({ const Value t135905[] = {({ const Value t135906[] = {TX(10864)}; call(G.shut_739, undefined, t135906, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t135904, NM(127), SITE(82910), t135905, uint32_t(4)); }); });
(void)({ const Value t135907 = P15_60153; ({ const Value t135908[] = {TX(10865), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t135907, NM(117), SITE(82911), t135908, uint32_t(4)); }); });
(void)({ const Value t135909 = P15_60153; ({ const Value t135910[] = {({ const Value t135911[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov4_741, undefined, t135911, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t135909, NM(127), SITE(82912), t135910, uint32_t(4)); }); });
return undefined;
}
// between 35137
Value w9139(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60615 = c[0]; Value y02_60616 = c[1]; Value x12_60617 = c[2]; Value y12_60618 = c[3]; Value t138671 = c[4]; if (t138671.undef()) t138671 = Value(0.0); Value b_60619 = t138671; 
return get((G.lane_936 = made(SHAPE(1475), {x02_60615, x12_60617, y02_60616, y12_60618, b_60619, glue({({ const Value t138672[] = {x02_60615, y02_60616, x12_60617, y12_60618, b_60619}; call(G.two3_935, undefined, t138672, uint32_t(5)); }), TX(69), ({ const Value t138673[] = {Value((-num(x12_60617)))}; call(G.N3_922, undefined, t138673, uint32_t(1)); }), TX(1), ({ const Value t138674[] = {y12_60618}; call(G.N3_922, undefined, t138674, uint32_t(1)); }), TX(90), ({ const Value t138675[] = {Value((((-num(add(x02_60615, x12_60617))) / 2.0) - num(b_60619)))}; call(G.N3_922, undefined, t138675, uint32_t(1)); }), TX(1), ({ const Value t138676[] = {Value((num(add(y02_60616, y12_60618)) / 2.0))}; call(G.N3_922, undefined, t138676, uint32_t(1)); }), TX(67), ({ const Value t138677[] = {Value((-num(x02_60615)))}; call(G.N3_922, undefined, t138677, uint32_t(1)); }), TX(1), ({ const Value t138678[] = {y02_60616}; call(G.N3_922, undefined, t138678, uint32_t(1)); }), TX(91)})})), NM(550), SITE(83876));
}
// draw 35256
Value w9154(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60694 = c[0]; Value L5_60695 = c[1]; Value X_60696 = c[2]; 
const Value t138864 = listOf(({ const Value t138863[] = {P15_60694, L5_60695, X_60696, made(SHAPE(1485), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain_938, undefined, t138863, uint32_t(4)); })); Value x_60697 = element(t138864, 0.0); Value y_60698 = element(t138864, 1.0);
(void)({ const Value t138865[] = {P15_60694, ({ const Value t138866[] = {Value((num(x_60697) * 0.6)), Value(0.0), Value((num(x_60697) * 0.36)), Value((num(y_60698) - 3.0))}; call(G.two3_935, undefined, t138866, uint32_t(4)); }), Value(0.24)}; call(G.fold_928, undefined, t138865, uint32_t(3)); });
return undefined;
}
// curve2 35622
Value w9208(const Call& c) { Globals& G = *now_; (void)c;     Value a2_60964 = c[0]; Value shut3_60965 = c[1]; 
Value n3_60966 = lengthOf(a2_60964, SITE(83992));

Value d_60970 = glue({TX(89), ({ const Value t139467[] = {element(element(a2_60964, 0.0), 0.0)}; call(G.R3_945, undefined, t139467, uint32_t(1)); }), TX(1), ({ const Value t139468[] = {element(element(a2_60964, 0.0), 1.0)}; call(G.R3_945, undefined, t139468, uint32_t(1)); })});
{ double i_60979 = 0.0;
for (; ({ double t139470 = i_60979; less(Value(t139470), (truthy(shut3_60965) ? n3_60966 : Value((num(n3_60966) - 1.0))), 0); }); (i_60979 = (i_60979 + 1.0))) {
{
Value p_60980 = f9209(i_60979, shut3_60965, a2_60964, n3_60966); Value q2_60981 = f9209((i_60979 + 1.0), shut3_60965, a2_60964, n3_60966); double l_60982 = (f9210(p_60980, q2_60981) / 3.0); Value s2_60983 = f9211(i_60979, shut3_60965, n3_60966, a2_60964); Value t_60984 = f9211((truthy(shut3_60965) ? Jmod((i_60979 + 1.0), num(n3_60966)) : (i_60979 + 1.0)), shut3_60965, n3_60966, a2_60964);
if ((!truthy(s2_60983) && !truthy(t_60984))) {
{
(void)(d_60970 = ({ Value t139473 = d_60970; add(t139473, glue({TX(69), ({ const Value t139471[] = {element(q2_60981, 0.0)}; call(G.R3_945, undefined, t139471, uint32_t(1)); }), TX(1), ({ const Value t139472[] = {element(q2_60981, 1.0)}; call(G.R3_945, undefined, t139472, uint32_t(1)); })})); }));
continue;
}
}
Value c2_60985 = (truthy(s2_60983) ? listed({({ Value t139474 = element(p_60980, 0.0); add(t139474, Value((num(element(s2_60983, 0.0)) * l_60982))); }), ({ Value t139475 = element(p_60980, 1.0); add(t139475, Value((num(element(s2_60983, 1.0)) * l_60982))); })}) : listed({({ const Value t139476[] = {element(p_60980, 0.0), element(q2_60981, 0.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139476, uint32_t(3)); }), ({ const Value t139477[] = {element(p_60980, 1.0), element(q2_60981, 1.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139477, uint32_t(3)); })})); Value e_60986 = (truthy(t_60984) ? listed({Value(({ Value t139478 = element(q2_60981, 0.0); (num(t139478) - (num(element(t_60984, 0.0)) * l_60982)); })), Value(({ Value t139479 = element(q2_60981, 1.0); (num(t139479) - (num(element(t_60984, 1.0)) * l_60982)); }))}) : listed({({ const Value t139480[] = {element(q2_60981, 0.0), element(p_60980, 0.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139480, uint32_t(3)); }), ({ const Value t139481[] = {element(q2_60981, 1.0), element(p_60980, 1.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139481, uint32_t(3)); })}));
(void)(d_60970 = ({ Value t139488 = d_60970; add(t139488, glue({TX(124), ({ const Value t139482[] = {element(c2_60985, 0.0)}; call(G.R3_945, undefined, t139482, uint32_t(1)); }), TX(1), ({ const Value t139483[] = {element(c2_60985, 1.0)}; call(G.R3_945, undefined, t139483, uint32_t(1)); }), TX(67), ({ const Value t139484[] = {element(e_60986, 0.0)}; call(G.R3_945, undefined, t139484, uint32_t(1)); }), TX(1), ({ const Value t139485[] = {element(e_60986, 1.0)}; call(G.R3_945, undefined, t139485, uint32_t(1)); }), TX(67), ({ const Value t139486[] = {element(q2_60981, 0.0)}; call(G.R3_945, undefined, t139486, uint32_t(1)); }), TX(1), ({ const Value t139487[] = {element(q2_60981, 1.0)}; call(G.R3_945, undefined, t139487, uint32_t(1)); })})); }));
}
} }
return ({ Value t139489 = d_60970; add(t139489, (truthy(shut3_60965) ? TX(91) : TX(2))); });
}
// door 36041
Value w9267(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61253 = c[0]; 
(void)({ const Value t140150 = D11_61253; ({ const Value t140151[] = {TX(11364), TX(120)}; invoke(t140150, NM(116), SITE(84351), t140151, uint32_t(2)); }); });
(void)({ const Value t140152 = D11_61253; ({ const Value t140153[] = {({ const Value t140154 = D11_61253; ({ const Value t140155[] = {Value(0.0), Value(7.0)}; invoke(t140154, NM(1266), SITE(84352), t140155, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t140152, NM(127), SITE(84353), t140153, uint32_t(2)); }); });
(void)({ const Value t140156 = D11_61253; ({ const Value t140157[] = {TX(11365), Value(0.55), TX(70), Value(0.9)}; invoke(t140156, NM(117), SITE(84354), t140157, uint32_t(4)); }); });
(void)({ const Value t140158 = D11_61253; ({ const Value t140159[] = {TX(11366), Value(0.4), TX(70), Value(0.7)}; invoke(t140158, NM(48), SITE(84355), t140159, uint32_t(4)); }); });
(void)({ const Value t140160 = D11_61253; ({ const Value t140161[] = {({ const Value t140162 = D11_61253; ({ const Value t140163[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t140162, NM(15), SITE(84356), t140163, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t140160, NM(116), SITE(84357), t140161, uint32_t(4)); }); });
(void)({ const Value t140164 = D11_61253; ({ const Value t140165[] = {TX(11367), Value(1.6), TX(116), Value(1.0), Value(3.0)}; invoke(t140164, NM(117), SITE(84358), t140165, uint32_t(5)); }); });
(void)({ const Value t140166[] = {D11_61253, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(116)}; call(G.crank_953, undefined, t140166, uint32_t(6)); });
(void)({ const Value t140167 = D11_61253; ({ const Value t140168[] = {TX(11368), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t140167, NM(116), SITE(84359), t140168, uint32_t(4)); }); });
(void)({ const Value t140169 = D11_61253; ({ const Value t140170[] = {TX(11369), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t140169, NM(117), SITE(84360), t140170, uint32_t(5)); }); });
return undefined;
}
// before 36748
Value w9313(const Call& c) { (void)c;     Value D11_61397 = c[0]; Value P15_61398 = c[1]; Value isFar_61399 = c[2]; 
Value p_61400 = (truthy(isFar_61399) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t141055 = P15_61398; ({ const Value t141056[] = {({ const Value t141057 = D11_61397; ({ const Value t141058[] = {p_61400, Value(false)}; invoke(t141057, NM(124), SITE(84778), t141058, uint32_t(2)); }); }), Value(1.7), TX(281), Value(1.0)}; invoke(t141055, NM(117), SITE(84779), t141056, uint32_t(4)); }); });
(void)({ const Value t141059 = P15_61398; ({ const Value t141060[] = {({ const Value t141061 = D11_61397; ({ const Value t141062[] = {({ const Value t141063 = p_61400; ({ const Value t141064[] = {Value(function(w9314, "", 1, {}, 2))}; invoke(t141063, NM(16), SITE(84780), t141064, uint32_t(1)); }); }), Value(false)}; invoke(t141061, NM(124), SITE(84781), t141062, uint32_t(2)); }); }), Value(0.5), TX(70), Value(0.9)}; invoke(t141059, NM(117), SITE(84782), t141060, uint32_t(4)); }); });
if (!truthy(isFar_61399)) {
{
(void)({ const Value t141065 = P15_61398; ({ const Value t141066[] = {({ const Value t141067 = D11_61397; ({ const Value t141068[] = {TX(11490)}; invoke(t141067, NM(124), SITE(84783), t141068, uint32_t(1)); }); }), TX(70)}; invoke(t141065, NM(116), SITE(84784), t141066, uint32_t(2)); }); });
}
}
return undefined;
}
// speaker4 37046
Value w9328(const Call& c) { (void)c;     Value D11_61441 = c[0]; Value b_61442 = c[1]; Value h4_61443 = c[2]; Value r4_61444 = c[3]; Value t141407 = c[4]; if (t141407.undef()) t141407 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61445 = t141407; 
(void)({ const Value t141408 = D11_61441; ({ const Value t141409[] = {({ const Value t141410 = D11_61441; ({ const Value t141411[] = {b_61442, h4_61443, r4_61444}; invoke(t141410, NM(15), SITE(84945), t141411, uint32_t(3)); }); }), col_61445}; invoke(t141408, NM(116), SITE(84946), t141409, uint32_t(2)); }); });
(void)({ const Value t141412 = D11_61441; ({ const Value t141413[] = {({ const Value t141414 = D11_61441; ({ const Value t141415[] = {b_61442, h4_61443, r4_61444}; invoke(t141414, NM(15), SITE(84947), t141415, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t141412, NM(48), SITE(84948), t141413, uint32_t(4)); }); });
(void)({ const Value t141416 = D11_61441; ({ const Value t141417[] = {({ const Value t141418 = D11_61441; ({ const Value t141419[] = {b_61442, h4_61443, Value((num(r4_61444) * 0.72))}; invoke(t141418, NM(15), SITE(84949), t141419, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t141416, NM(48), SITE(84950), t141417, uint32_t(4)); }); });
return undefined;
}
// two4 37403
Value w9342(const Call& c) { (void)c;     Value d_61494 = c[0]; Value t141744 = c[1]; if (t141744.undef()) t141744 = d_61494; Value p_61495 = t141744; Value t141745 = c[2]; if (t141745.undef()) t141745 = Value(object()); Value more8_61496 = t141745; 
return ({ Obj* t141746 = object(4); t141746->put(NM(126), Value(2.0)); t141746->put(NM(550), d_61494); t141746->put(NM(124), p_61495); copyInto(t141746, more8_61496); Value{t141746}; });
}
// ball 39001
Value w9517(const Call& c) { Globals& G = *now_; (void)c;     Value c2_62196 = c[0]; Value x_62197 = c[1]; Value y_62198 = c[2]; Value r4_62199 = c[3]; Value col_62200 = c[4]; Value a2_62201 = c[5]; Value n3_62202 = c[6]; 
Value M7_62203 = ({ const Value t142871 = c2_62196; invoke(t142871, NM(548), SITE(85953), nullptr, uint32_t(0)); }); double k_62204 = ({ Value t142872 = get(M7_62203, NM(60), SITE(85954)); Jhypot(num(t142872), num(get(M7_62203, NM(129), SITE(85955)))); }); Value X_62205 = ({ double t142874 = ({ double t142873 = (num(get(M7_62203, NM(60), SITE(85956))) * num(x_62197)); (t142873 + (num(get(M7_62203, NM(186), SITE(85957))) * num(y_62198))); }); add(Value(t142874), get(M7_62203, NM(549), SITE(85958))); }); Value Y_62206 = ({ double t142876 = ({ double t142875 = (num(get(M7_62203, NM(129), SITE(85959))) * num(x_62197)); (t142875 + (num(get(M7_62203, NM(550), SITE(85960))) * num(y_62198))); }); add(Value(t142876), get(M7_62203, NM(116), SITE(85961))); }); double R6_62207 = (num(r4_62199) * k_62204); double A3_62208 = (num(a2_62201) * num(get(c2_62196, NM(30), SITE(85962))));
if (truthy(({ const Value t142880 = ({ const Value t142877 = G.last_1112; !truthy(t142877) ? t142877 : Value((std::fabs((num(n3_62202) - num(get(G.last_1112, NM(126), SITE(85963))))) == 1.0)); }); !truthy(t142880) ? t142880 : Value(({ Value t142879 = ({ Value t142878 = G.list3_1111; element(t142878, (num(lengthOf(G.list3_1111, SITE(85964))) - 1.0)); }); equal(t142879, get(G.last_1112, NM(806), SITE(85965))); })); }))) {
{
Value q3_62210 = get(G.last_1112, NM(806), SITE(85966)); Value l_62211 = get(G.last_1112, NM(117), SITE(85967));
(void)({ const Value t142881 = l_62211; ({ const Value t142882[] = {listed({X_62205, Y_62206, Value(R6_62207)})}; invoke(t142881, NM(2), SITE(85968), t142882, uint32_t(1)); }); });
Value a0_62212 = element(l_62211, 0.0); Value b0_62213 = element(l_62211, 0.0);
for (Walk t142883(l_62211); t142883.next();) { Value p_62214 = t142883.now();
if (({ Value t142884 = element(p_62214, 2.0); less(t142884, element(a0_62212, 2.0), 0); })) {
(void)(a0_62212 = p_62214);
}
}
for (Walk t142885(l_62211); t142885.next();) { Value p_62215 = t142885.now();
if (({ double t142892 = ({ double t142888 = ({ Value t142886 = element(p_62215, 0.0); (num(t142886) - num(element(a0_62212, 0.0))); }); Jhypot(t142888, ({ Value t142887 = element(p_62215, 1.0); (num(t142887) - num(element(a0_62212, 1.0))); })); }); (t142892 > ({ double t142891 = ({ Value t142889 = element(b0_62213, 0.0); (num(t142889) - num(element(a0_62212, 0.0))); }); Jhypot(t142891, ({ Value t142890 = element(b0_62213, 1.0); (num(t142890) - num(element(a0_62212, 1.0))); })); })); })) {
(void)(b0_62213 = p_62215);
}
}
(void)({ const Value t142893 = element(a0_62212, 0.0); put(q3_62210, Value(0.0), t142893); t142893; });
(void)({ const Value t142894 = element(a0_62212, 1.0); put(q3_62210, Value(1.0), t142894); t142894; });
(void)({ const double t142896 = ({ Value t142895 = element(b0_62213, 0.0); (num(t142895) - num(element(a0_62212, 0.0))); }); put(q3_62210, Value(2.0), Value(t142896)); t142896; });
(void)({ const double t142898 = ({ Value t142897 = element(b0_62213, 1.0); (num(t142897) - num(element(a0_62212, 1.0))); }); put(q3_62210, Value(3.0), Value(t142898)); t142898; });
(void)({ const Value t142899 = element(a0_62212, 2.0); put(q3_62210, Value(4.0), t142899); t142899; });
(void)({ const double t142901 = ({ Value t142900 = element(a0_62212, 2.0); Jmax(num(t142900), num(element(b0_62213, 2.0))); }); put(q3_62210, Value(5.0), Value(t142901)); t142901; });
(void)({ const double t142902 = Jmax(num(element(q3_62210, 7.0)), A3_62208); put(q3_62210, Value(7.0), Value(t142902)); t142902; });
(void)({ const Value t142903 = n3_62202; set(G.last_1112, NM(126), t142903, SITE(85969)); t142903; });
return undefined;
}
}
Value q2_62209 = listed({X_62205, Y_62206, Value(0.0), Value(((-2.0) * R6_62207)), Value(R6_62207), Value((R6_62207 * 1.6)), col_62200, Value(A3_62208)});
(void)({ const Value t142904 = G.list3_1111; ({ const Value t142905[] = {q2_62209}; invoke(t142904, NM(2), SITE(85970), t142905, uint32_t(1)); }); });
(void)(G.last_1112 = made(SHAPE(1516), {n3_62202, q2_62209, listed({listed({X_62205, Y_62206, Value(R6_62207)})})}));
return undefined;
}
// wet 40185
Value w9568(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62433 = c[0]; Value z_62434 = c[1]; 
if (((({ Value t143244 = get(self, NM(60), SITE(86263)); equal(t143244, ({ 0.0; undefined; })); }) || less(X_62433, get(self, NM(60), SITE(86264)), 0)) || less(X_62433, get(self, NM(129), SITE(86265)), 1))) {
(void)({ const Value t143245 = self; ({ const Value t143246[] = {X_62433, X_62433}; invoke(t143245, NM(100), SITE(86266), t143246, uint32_t(2)); }); });
}
for (Walk t143247(get(self, NM(117), SITE(86267))); t143247.next();) { Value b_62435 = t143247.now();
{
Value S44_62436 = ({ const Value t143248 = self; ({ const Value t143249[] = {b_62435, X_62433}; invoke(t143248, NM(625), SITE(86268), t143249, uint32_t(2)); }); });
if (truthy(({ const Value t143251 = ({ const Value t143250 = S44_62436; !truthy(t143250) ? t143250 : Value(less(z_62434, Value((num(get(b_62435, NM(450), SITE(86269))) * 0.93)), 1)); }); !truthy(t143251) ? t143251 : Value(less(z_62434, Value((num(element(S44_62436, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// squares 41676
Value w9695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63138 = c[0]; 
for (Walk t145004(get(K2_63138, NM(450), SITE(87380))); t145004.next();) { Value i_63139 = t145004.now();
if (equal(get(i_63139, NM(83), SITE(87381)), TX(616))) {
{
if (equal(get(i_63139, NM(478), SITE(87382)), TX(545))) {
(void)({ const Value t145005[] = {K2_63138, i_63139, Value(63.0), Value(150.0)}; call(G.before_1256, undefined, t145005, uint32_t(4)); });
} else {
if (equal(get(i_63139, NM(478), SITE(87383)), TX(11612))) {
(void)({ const Value t145006[] = {K2_63138, i_63139, Value(63.0), Value(142.0), Value(function(w9696, "", 1, {K2_63138, i_63139}, 2))}; call(G.before_1256, undefined, t145006, uint32_t(5)); });
} else {
if (equal(get(i_63139, NM(478), SITE(87384)), TX(11613))) {
(void)({ const Value t145007[] = {K2_63138, i_63139, Value(63.0), Value(118.0), Value(function(w9698, "", 1, {i_63139, K2_63138}, 2))}; call(G.before_1256, undefined, t145007, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// species 42021
Value w9716(const Call& c) { (void)c;     Value r4_63344 = c[0]; 
return (less(r4_63344, Value(0.8), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// function 43131
Value w9867(const Call& c) { (void)c;   const Value P15_63919 = c.fn->held_()[0]; const Value green5_63929 = c.fn->held_()[1]; const Value foot8_63926 = c.fn->held_()[2]; const Value T6_63918 = c.fn->held_()[3]; const Value K2_63916 = c.fn->held_()[4]; const double peak3_63922 = num(c.fn->held_()[5]); const double W9_63921 = num(c.fn->held_()[6]); const Value i_63917 = c.fn->held_()[7]; const double h4_63920 = num(c.fn->held_()[8]);   
(void)({ const Value t147234 = P15_63919; ({ const Value t147235[] = {({ Arr* t147236 = array(2); spread(t147236, f9864(green5_63929, 72.0, peak3_63922, W9_63921)); spread(t147236, foot8_63926); Value{t147236}; }), get(T6_63918, NM(1405), SITE(88824)), Value(false)}; invoke(t147234, NM(562), SITE(88825), t147235, uint32_t(3)); }); });
for (Walk t147237(listed({listed({Value(0.42), Value(0.9), Value(13.0), Value(0.34)}), listed({Value(0.1), Value(0.56), Value(14.0), Value(0.46)})})); t147237.next();) { const Value t147238 = listOf(t147237.now()); Value lo_63962 = element(t147238, 0.0); Value hi_63963 = element(t147238, 1.0); Value k_63964 = element(t147238, 2.0); Value q2_63965 = element(t147238, 3.0);
{
Value top4_63966 = f9865(lo_63962, hi_63963, k_63964, green5_63929, i_63917, K2_63916, P15_63919, h4_63920, peak3_63922, W9_63921); Value low9_63967 = ({ double t147239 = (num(lo_63962) - 0.3); double t147240 = (num(hi_63963) - 0.42); f9865(Value(t147239), Value(t147240), add(k_63964, Value(4.0)), green5_63929, i_63917, K2_63916, P15_63919, h4_63920, peak3_63922, W9_63921); }); Value tips_63968 = f9864(Value(function(w9868, "", 2, {top4_63966, T6_63918, k_63964, Value(peak3_63922), Value(W9_63921), Value(h4_63920), i_63917, K2_63916, P15_63919}, 2)), 110.0, peak3_63922, W9_63921);
(void)({ const Value t147241 = P15_63919; ({ const Value t147242[] = {({ Arr* t147243 = array(2); spread(t147243, tips_63968); spread(t147243, ({ const Value t147244 = f9864(low9_63967, 40.0, peak3_63922, W9_63921); invoke(t147244, NM(59), SITE(88826), nullptr, uint32_t(0)); })); Value{t147243}; })}; invoke(t147241, NM(314), SITE(88827), t147242, uint32_t(1)); }); });
(void)({ Value t147248 = get(P15_63919, NM(186), SITE(88829)); ({ const Value t147247 = ({ const Value t147245 = K2_63916; ({ const Value t147246[] = {listed({Value(22.0), Value(40.0), Value(30.0)}), add(q2_63965, Value(0.1))}; invoke(t147245, NM(555), SITE(88828), t147246, uint32_t(2)); }); }); set(t147248, NM(27), t147247, SITE(88830)); t147247; }); });
(void)({ const Value t147249 = get(P15_63919, NM(186), SITE(88831)); invoke(t147249, NM(204), SITE(88832), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t147250 = P15_63919; ({ const Value t147251[] = {({ Arr* t147252 = array(3); spread(t147252, ({ const Value t147253 = f9864(green5_63929, 72.0, peak3_63922, W9_63921); ({ const Value t147254[] = {Value(function(w9869, "", 1, {Value(peak3_63922)}, 2))}; invoke(t147253, NM(70), SITE(88833), t147254, uint32_t(1)); }); })); t147252->push(listed({Value((peak3_63922 + W9_63921)), Value((f9857(Value((peak3_63922 + W9_63921)), K2_63916, i_63917, P15_63919) - 1.0))})); t147252->push(listed({Value((peak3_63922 + 60.0)), Value((f9857(Value((peak3_63922 + 60.0)), K2_63916, i_63917, P15_63919) - 1.0))})); Value{t147252}; }), Value(0.14)}; invoke(t147250, NM(215), SITE(88834), t147251, uint32_t(2)); }); });
return undefined;
}
// gasometer 44712
Value w9959(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64628 = c[0]; Value i_64629 = c[1]; Value T6_64630 = c[2]; 
Value P15_64631 = f477(K2_64628, T6_64630, made(SHAPE(1529), {Value(1.0)})); bool big4_64632 = less(({ const Value t149300 = T6_64630; ({ const Value t149301[] = {Value(1.0)}; invoke(t149300, NM(61), SITE(90364), t149301, uint32_t(1)); }); }), Value(0.6), 0); double w_64633 = (big4_64632 ? 68.0 : 45.0); double h4_64634 = (big4_64632 ? 112.0 : 66.0); Value q2_64635 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t149302 = P15_64631; ({ const Value t149303[] = {Value(((-w_64633) / 2.0)), Value(0.0), Value(w_64633), Value(h4_64634), q2_64635}; invoke(t149302, NM(570), SITE(90365), t149303, uint32_t(5)); }); });
(void)({ const Value t149304 = P15_64631; ({ const Value t149305[] = {listed({listed({Value(((-w_64633) / 2.0)), Value(h4_64634)}), listed({Value(((-w_64633) * 0.3)), Value((h4_64634 + (w_64633 * 0.07)))}), listed({Value((w_64633 * 0.3)), Value((h4_64634 + (w_64633 * 0.07)))}), listed({Value((w_64633 / 2.0)), Value(h4_64634)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t149304, NM(562), SITE(90366), t149305, uint32_t(2)); }); });
Value l_64636 = Value(array());
{ double e_64637 = 1.0;
for (; (e_64637 < 10.0); (e_64637 = (e_64637 + 1.0))) {
{
double a2_64638 = (((-std::cos(((e_64637 / 10.0) * M_PI))) * w_64633) / 2.0);
(void)({ const Value t149307 = l_64636; ({ const Value t149308[] = {listed({listed({Value(a2_64638), Value(0.0)}), listed({Value(a2_64638), Value(h4_64634)})})}; invoke(t149307, NM(2), SITE(90367), t149308, uint32_t(1)); }); });
}
} }
{ double e_64639 = 1.0;
for (; (e_64639 < 8.0); (e_64639 = (e_64639 + 1.0))) {
(void)({ const Value t149310 = l_64636; ({ const Value t149311[] = {listed({listed({Value(((-w_64633) / 2.0)), Value(((h4_64634 * e_64639) / 8.0))}), listed({Value((w_64633 / 2.0)), Value(((h4_64634 * e_64639) / 8.0))})})}; invoke(t149310, NM(2), SITE(90368), t149311, uint32_t(1)); }); });
} }
(void)({ const Value t149312 = P15_64631; ({ const Value t149313[] = {l_64636, ({ const Value t149314 = K2_64628; ({ const Value t149315[] = {({ const Value t149316 = K2_64628; ({ const Value t149317[] = {get(get(K2_64628, NM(207), SITE(90369)), NM(104), SITE(90370)), G.BLACK3_1158, Value(0.4)}; invoke(t149316, NM(556), SITE(90371), t149317, uint32_t(3)); }); }), Value(0.32)}; invoke(t149314, NM(555), SITE(90372), t149315, uint32_t(2)); }); }), Value(0.7)}; invoke(t149312, NM(210), SITE(90373), t149313, uint32_t(3)); }); });
(void)({ const Value t149318 = P15_64631; ({ const Value t149319[] = {Value(((w_64633 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_1159}; invoke(t149318, NM(476), SITE(90374), t149319, uint32_t(5)); }); });
(void)({ const Value t149320 = P15_64631; ({ const Value t149321[] = {Value(((w_64633 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_64629, NM(492), SITE(90375))}; invoke(t149320, NM(569), SITE(90376), t149321, uint32_t(9)); }); });
{ double e_64640 = 0.0;
for (; (e_64640 < 9.0); (e_64640 = (e_64640 + 1.0))) {
(void)({ const Value t149323 = P15_64631; ({ const Value t149324[] = {Value((((e_64640 - 4.0) * w_64633) / 9.0)), Value((h4_64634 + (w_64633 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_64640 * 0.02)))}; invoke(t149323, NM(133), SITE(90377), t149324, uint32_t(6)); }); });
} }
(void)({ const Value t149325 = P15_64631; ({ const Value t149326[] = {Value(0.0), Value((h4_64634 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t149325, NM(133), SITE(90378), t149326, uint32_t(5)); }); });
return undefined;
}
// containers 44804
Value w9965(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64684 = c[0]; Value i_64685 = c[1]; Value T6_64686 = c[2]; 
Value R6_64687 = ({ const Value t149470[] = {K2_64684}; call(G.river2_1370, undefined, t149470, uint32_t(1)); }); Value y_64688 = ({ const Value t149471 = K2_64684; ({ const Value t149472[] = {add((truthy(R6_64687) ? get(R6_64687, NM(702), SITE(90468)) : Value(0.0)), Value(5.5)), get(i_64685, NM(493), SITE(90469))}; invoke(t149471, NM(593), SITE(90470), t149472, uint32_t(2)); }); }); Value P15_64689 = f477(K2_64684, ({ Obj* t149473 = object(2); copyInto(t149473, T6_64686); t149473->put(NM(8), y_64688); Value{t149473}; }), undefined); Value BOX6_64690 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t149474 = P15_64689; ({ const Value t149475[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t149474, NM(476), SITE(90471), t149475, uint32_t(5)); }); });
{ double e_64692 = 0.0;
for (; (e_64692 < 26.0); (e_64692 = (e_64692 + 1.0))) {
{
double a2_64693 = ((-240.0) + (e_64692 * 18.5)); double hh_64694 = (1.0 + double(i32((num(({ const Value t149477 = T6_64686; ({ const Value t149478[] = {Value(5.0), Value(e_64692)}; invoke(t149477, NM(61), SITE(90472), t149478, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t149479 = T6_64686; ({ const Value t149480[] = {Value(6.0), Value(e_64692)}; invoke(t149479, NM(61), SITE(90473), t149480, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_64695 = 0.0;
for (; (q2_64695 < hh_64694); (q2_64695 = (q2_64695 + 1.0))) {
(void)({ const Value t149482 = P15_64689; ({ const Value t149483[] = {Value(a2_64693), Value((q2_64695 * 2.7)), Value(12.6), Value(2.7), element(BOX6_64690, double(i32((num(({ const Value t149484 = T6_64686; ({ const Value t149485[] = {Value(7.0), Value(({ double t149486 = (e_64692 * 7.0); (t149486 + q2_64695); }))}; invoke(t149484, NM(61), SITE(90474), t149485, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T6_64686, NM(302), SITE(90475)), Value(1.0), 1))}; invoke(t149482, NM(476), SITE(90476), t149483, uint32_t(6)); }); });
} }
}
} }
double n3_64691 = 4.0;
{ double e_64696 = 0.0;
for (; (e_64696 < n3_64691); (e_64696 = (e_64696 + 1.0))) {
{
double a2_64697 = ({ double t149490 = ((-170.0) + (e_64696 * 104.0)); (t149490 + (26.0 * num(({ const Value t149488 = T6_64686; ({ const Value t149489[] = {Value(8.0), Value(e_64696)}; invoke(t149488, NM(61), SITE(90477), t149489, uint32_t(2)); }); })))); }); bool up6_64698 = less(({ const Value t149491 = T6_64686; ({ const Value t149492[] = {Value(9.0), Value(e_64696)}; invoke(t149491, NM(61), SITE(90478), t149492, uint32_t(2)); }); }), Value(0.4), 0); Value q2_64699 = ({ Value t149495 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t149495, double(i32((num(({ const Value t149493 = T6_64686; ({ const Value t149494[] = {Value(10.0)}; invoke(t149493, NM(61), SITE(90479), t149494, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_64700 = Jmax(1.2, (1.7 * num(get(T6_64686, NM(302), SITE(90480)))));
(void)({ const Value t149496 = P15_64689; ({ const Value t149497[] = {listed({listed({listed({Value((a2_64697 - 10.0)), Value(0.0)}), listed({Value((a2_64697 - 8.0)), Value(48.0)}), listed({Value((a2_64697 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_64697 + 14.0)), Value(0.0)}), listed({Value((a2_64697 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_64697 - 11.0)), Value(18.0)}), listed({Value((a2_64697 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_64697 - 8.0)), Value(74.0)}), listed({Value((a2_64697 + 12.0)), Value(48.0)})})}), q2_64699, Value(w_64700)}; invoke(t149496, NM(210), SITE(90481), t149497, uint32_t(3)); }); });
(void)({ const Value t149498 = P15_64689; ({ const Value t149499[] = {Value((a2_64697 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_64699}; invoke(t149498, NM(476), SITE(90482), t149499, uint32_t(5)); }); });
if (up6_64698) {
(void)({ const Value t149500 = P15_64689; ({ const Value t149501[] = {Value((a2_64697 - 30.0)), Value(48.0), Value((a2_64697 - 52.0)), Value(108.0), Value(3.0), q2_64699}; invoke(t149500, NM(563), SITE(90483), t149501, uint32_t(6)); }); });
} else {
(void)({ const Value t149502 = P15_64689; ({ const Value t149503[] = {Value((a2_64697 - 32.0)), Value(47.6), Value((a2_64697 - 92.0)), Value(47.6), Value(3.0), q2_64699}; invoke(t149502, NM(563), SITE(90484), t149503, uint32_t(6)); }); });
}
(void)({ const Value t149504 = P15_64689; ({ const Value t149505[] = {listed({listed({listed({Value((a2_64697 - 8.0)), Value(74.0)}), (up6_64698 ? listed({Value((a2_64697 - 50.0)), Value(102.0)}) : listed({Value((a2_64697 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_64697 - 8.0)), Value(74.0)}), listed({Value((a2_64697 + 30.0)), Value(49.0)})})}), get(P15_64689, NM(190), SITE(90485)), Value(0.7)}; invoke(t149504, NM(210), SITE(90486), t149505, uint32_t(3)); }); });
Value g_64701 = ({ const Value t149506[] = {K2_64684, Value(26.0), Value(1.7), Value((num(({ const Value t149507 = T6_64686; ({ const Value t149508[] = {Value(11.0), Value(e_64696)}; invoke(t149507, NM(61), SITE(90487), t149508, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t149506, uint32_t(4)); });
if (!up6_64698) {
{
(void)({ const Value t149509 = P15_64689; ({ const Value t149510[] = {Value((num(add(Value((a2_64697 - 46.0)), get(g_64701, NM(7), SITE(90488)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t149509, NM(476), SITE(90489), t149510, uint32_t(5)); }); });
double d_64702 = (14.0 + (12.0 * std::sin(({ double t149511 = (num(get(K2_64684, NM(502), SITE(90490))) * 0.1); (t149511 + (e_64696 * 2.0)); }))));
(void)({ const Value t149512 = P15_64689; ({ const Value t149513[] = {listed({listed({listed({add(Value((a2_64697 - 46.0)), get(g_64701, NM(7), SITE(90491))), Value(44.0)}), listed({add(Value((a2_64697 - 46.0)), get(g_64701, NM(7), SITE(90492))), Value((44.0 - d_64702))})})}), get(P15_64689, NM(190), SITE(90493)), Value(0.7)}; invoke(t149512, NM(210), SITE(90494), t149513, uint32_t(3)); }); });
(void)({ const Value t149514 = P15_64689; ({ const Value t149515[] = {add(Value((a2_64697 - 52.0)), get(g_64701, NM(7), SITE(90495))), Value((41.3 - d_64702)), Value(12.4), Value(2.7), element(BOX6_64690, Jmod(num(({ double t149516 = (e_64696 * 3.0); add(Value(t149516), get(i_64685, NM(492), SITE(90496))); })), 7.0))}; invoke(t149514, NM(476), SITE(90497), t149515, uint32_t(5)); }); });
}
}
(void)({ const Value t149517 = P15_64689; ({ const Value t149518[] = {Value(a2_64697), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149517, NM(133), SITE(90498), t149518, uint32_t(4)); }); });
{ double l_64703 = 0.0;
for (; (l_64703 < 4.0); (l_64703 = (l_64703 + 1.0))) {
(void)({ const Value t149520 = P15_64689; ({ const Value t149521[] = {Value(((a2_64697 - 24.0) + (l_64703 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t149520, NM(133), SITE(90499), t149521, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t149522 = P15_64689; ({ const Value t149523[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t149522, NM(572), SITE(90500), t149523, uint32_t(5)); }); });
(void)({ const Value t149524 = P15_64689; ({ const Value t149525[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t149524, NM(572), SITE(90501), t149525, uint32_t(5)); }); });
(void)({ const Value t149526[] = {K2_64684, P15_64689, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror3_1168, undefined, t149526, uint32_t(6)); });
return undefined;
}
// function 45464
Value w10004(const Call& c) { (void)c;   const double n3_65062 = num(c.fn->held_()[0]);  Value e_65070 = c[0]; 
return listed({listed({Value(((((-n3_65062) * 3.8) - 1.0) - (num(e_65070) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_65062) * 3.8) - 1.0) - (num(e_65070) * 3.4))), Value(1.2)})});
}
// function 45743
Value w10021(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65207 = c[0]; Value i_65208 = c[1]; Value T6_65209 = c[2]; 
Value g_65210 = ({ const Value t151148 = K2_65207; ({ const Value t151149[] = {Value(0.5), get(T6_65209, NM(302), SITE(91476))}; invoke(t151148, NM(34), SITE(91477), t151149, uint32_t(2)); }); }); double m3_65211 = (num(get(T6_65209, NM(302), SITE(91478))) * num(g_65210)); double n3_65212 = (9.0 + double(i32((num(({ const Value t151150 = T6_65209; ({ const Value t151151[] = {Value(1.0)}; invoke(t151150, NM(61), SITE(91479), t151151, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_65213 = ({ const Value t151152[] = {K2_65207, i_65208}; call(G.regionAt_1382, undefined, t151152, uint32_t(2)); }); Value l_65214 = Value(array());
{ double e_65218 = 0.0;
for (; (e_65218 < n3_65212); (e_65218 = (e_65218 + 1.0))) {
{
double back6_65219 = double(i32(e_65218) & i32(1.0)); double a2_65220 = ({ double t151156 = ((e_65218 - (n3_65212 / 2.0)) * 10.5); (t151156 + (4.0 * (num(({ const Value t151154 = T6_65209; ({ const Value t151155[] = {Value(2.0), Value(e_65218)}; invoke(t151154, NM(61), SITE(91480), t151155, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back6_65219) && (a2_65220 > (-14.0))) && (a2_65220 < 24.0))) {
continue;
}
(void)({ const Value t151157 = l_65214; ({ const Value t151158[] = {listed({Value(a2_65220), Value((truthy(back6_65219) ? 3.4 : 0.0)), Value(e_65218)})}; invoke(t151157, NM(2), SITE(91481), t151158, uint32_t(1)); }); });
}
} }
(void)({ const Value t151159 = l_65214; ({ const Value t151160[] = {Value(function(w10022, "", 2, {}, 2))}; invoke(t151159, NM(78), SITE(91482), t151160, uint32_t(1)); }); });
Value P15_65215 = f477(K2_65207, T6_65209, made(SHAPE(963), {g_65210})); Value P1_65216 = f477(K2_65207, T6_65209, made(SHAPE(1558), {g_65210, Value(1.6)})); Value house7_65217 = Value(function(w10023, "house7", 1, {K2_65207, T6_65209, Value(m3_65211), i_65208}, 2));
(void)({ const Value t151161 = P15_65215; ({ const Value t151162[] = {listed({listed({Value((((-n3_65212) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_65212) * 5.6)), Value(3.6)}), listed({Value((n3_65212 * 5.6)), Value(3.6)}), listed({Value(((n3_65212 * 5.6) + 16.0)), Value((-2.0))})}), get(T6_65209, NM(1405), SITE(91483)), Value(false)}; invoke(t151161, NM(562), SITE(91484), t151162, uint32_t(3)); }); });
(void)({ const Value t151163 = P15_65215; ({ const Value t151164[] = {Value((((-n3_65212) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(225), Value(Jmod(num(get(i_65208, NM(492), SITE(91485))), 5.0))}; invoke(t151163, NM(574), SITE(91486), t151164, uint32_t(5)); }); });
for (Walk t151165(l_65214); t151165.next();) { Value q2_65226 = t151165.now();
if (truthy(element(q2_65226, 1.0))) {
(void)({ const Value t151166[] = {q2_65226}; call(house7_65217, undefined, t151166, uint32_t(1)); });
}
}
{ double e_65227 = 0.0;
for (; (e_65227 < 3.0); (e_65227 = (e_65227 + 1.0))) {
(void)({ const Value t151168 = P15_65215; ({ const Value t151169[] = {Value(({ double t151172 = (((-n3_65212) * 4.0) + ((e_65227 * n3_65212) * 3.7)); (t151172 + (6.0 * num(({ const Value t151170 = T6_65209; ({ const Value t151171[] = {Value(7.0), Value(e_65227)}; invoke(t151170, NM(61), SITE(91487), t151171, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t151173 = T6_65209; ({ const Value t151174[] = {Value(8.0), Value(e_65227)}; invoke(t151173, NM(61), SITE(91488), t151174, uint32_t(2)); }); }))))), TX(225), Value(({ double t151175 = e_65227; (t151175 + Jmod(num(get(i_65208, NM(492), SITE(91489))), 4.0)); }))}; invoke(t151168, NM(574), SITE(91490), t151169, uint32_t(5)); }); });
} }
(void)({ const Value t151176 = P1_65216; ({ const Value t151177[] = {Value((-6.0)), Value(function(w10024, "", 0, {P1_65216, i_65208, type_65213}, 2))}; invoke(t151176, NM(224), SITE(91491), t151177, uint32_t(2)); }); });
for (Walk t151178(l_65214); t151178.next();) { Value q2_65228 = t151178.now();
if (!truthy(element(q2_65228, 1.0))) {
(void)({ const Value t151179[] = {q2_65228}; call(house7_65217, undefined, t151179, uint32_t(1)); });
}
}
(void)({ const Value t151180 = P15_65215; ({ const Value t151181[] = {Value(((n3_65212 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(225), Value(3.0)}; invoke(t151180, NM(574), SITE(91492), t151181, uint32_t(5)); }); });
return undefined;
}
// function 45866
Value w10033(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65289 = c[0]; Value i_65290 = c[1]; Value T6_65291 = c[2]; 
Value y_65292 = ({ const Value t151449 = K2_65289; ({ const Value t151450[] = {Value(0.0), get(i_65290, NM(493), SITE(91645))}; invoke(t151449, NM(593), SITE(91646), t151450, uint32_t(2)); }); });
if (less(y_65292, get(K2_65289, NM(591), SITE(91647)), 1)) {
return undefined;
}
double k_65293 = double(i32((num(({ const Value t151451 = T6_65291; ({ const Value t151452[] = {Value(1.0)}; invoke(t151451, NM(61), SITE(91648), t151452, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_65294 = (less(({ const Value t151453 = T6_65291; ({ const Value t151454[] = {Value(2.0)}; invoke(t151453, NM(61), SITE(91649), t151454, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_65295 = ({ Value t151460 = get(i_65290, NM(103), SITE(91650)); add(t151460, ({ const Value t151455[] = {K2_65289, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t151456 = T6_65291; ({ const Value t151457[] = {Value(3.0)}; invoke(t151456, NM(61), SITE(91651), t151457, uint32_t(1)); }); }))))), ({ const Value t151458 = T6_65291; ({ const Value t151459[] = {Value(4.0)}; invoke(t151458, NM(61), SITE(91652), t151459, uint32_t(1)); }); }), Value(dir_65294)}; call(G.run3_1163, undefined, t151455, uint32_t(5)); })); }); Value g_65296 = ({ const Value t151461 = K2_65289; ({ const Value t151462[] = {Value(0.11), get(T6_65291, NM(302), SITE(91653))}; invoke(t151461, NM(34), SITE(91654), t151462, uint32_t(2)); }); }); Value P15_65297 = ({ Value t151466 = ({ Obj* t151463 = object(3); copyInto(t151463, T6_65291); t151463->put(NM(477), ({ const Value t151464 = K2_65289; ({ const Value t151465[] = {x_65295, get(i_65290, NM(493), SITE(91655))}; invoke(t151464, NM(592), SITE(91656), t151465, uint32_t(2)); }); })); t151463->put(NM(8), y_65292); Value{t151463}; }); f477(K2_65289, t151466, made(SHAPE(1565), {g_65296, Value(dir_65294)})); }); Value len3_65298 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_65293);
if ((std::fabs((({ Value t151469 = ({ const Value t151467 = P15_65297; ({ const Value t151468[] = {Value(0.0)}; invoke(t151467, NM(477), SITE(91657), t151468, uint32_t(1)); }); }); (num(t151469) - num(get(get(K2_65289, NM(476), SITE(91658)), NM(7), SITE(91659)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_65293 < 2.0)) {
{
(void)({ const Value t151470[] = {P15_65297, len3_65298, Value(13.0), ({ Value t151473 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t151473, double(i32((num(({ const Value t151471 = T6_65291; ({ const Value t151472[] = {Value(5.0)}; invoke(t151471, NM(61), SITE(91660), t151472, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull4_1373, undefined, t151470, uint32_t(5)); });
(void)({ const Value t151474 = P15_65297; ({ const Value t151475[] = {Value(((-num(len3_65298)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t151474, NM(476), SITE(91661), t151475, uint32_t(5)); }); });
(void)({ const Value t151476 = P15_65297; ({ const Value t151477[] = {Value(((-num(len3_65298)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t151476, NM(476), SITE(91662), t151477, uint32_t(5)); }); });
(void)({ const Value t151478 = P15_65297; ({ const Value t151479[] = {Value(((-num(len3_65298)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_65290, NM(492), SITE(91663))}; invoke(t151478, NM(569), SITE(91664), t151479, uint32_t(9)); }); });
(void)({ const Value t151480 = P15_65297; ({ const Value t151481[] = {Value(((-num(len3_65298)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t151480, NM(476), SITE(91665), t151481, uint32_t(6)); }); });
if (!truthy(k_65293)) {
{ double e_65299 = 0.0;
for (; (e_65299 < 9.0); (e_65299 = (e_65299 + 1.0))) {
{
double h4_65300 = (1.0 + double(i32((num(({ const Value t151483 = T6_65291; ({ const Value t151484[] = {Value(6.0), Value(e_65299)}; invoke(t151483, NM(61), SITE(91666), t151484, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_65301 = 0.0;
for (; (q2_65301 < h4_65300); (q2_65301 = (q2_65301 + 1.0))) {
(void)({ const Value t151486 = P15_65297; ({ const Value t151487[] = {Value(({ double t151488 = ((-num(len3_65298)) * 0.34); (t151488 + (e_65299 * 14.4)); })), Value((13.4 + (q2_65301 * 5.0))), Value(13.4), Value(5.0), ({ Value t151492 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t151492, double(i32((num(({ const Value t151489 = T6_65291; ({ const Value t151490[] = {Value(7.0), Value(({ double t151491 = (e_65299 * 5.0); (t151491 + q2_65301); }))}; invoke(t151489, NM(61), SITE(91667), t151490, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T6_65291, NM(302), SITE(91668)), Value(0.5), 1))}; invoke(t151486, NM(476), SITE(91669), t151487, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t151493 = P15_65297; ({ const Value t151494[] = {listed({listed({listed({Value(((-num(len3_65298)) * 0.34)), Value(15.6)}), listed({Value((num(len3_65298) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len3_65298) * 0.3)), Value(13.0)}), listed({Value((num(len3_65298) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T6_65291, NM(302), SITE(91670))))))}; invoke(t151493, NM(210), SITE(91671), t151494, uint32_t(3)); }); });
}
(void)({ const Value t151495 = P15_65297; ({ const Value t151496[] = {listed({listed({listed({Value((num(len3_65298) * 0.44)), Value(14.0)}), listed({Value((num(len3_65298) * 0.44)), Value(28.0)})})}), get(P15_65297, NM(190), SITE(91672)), Value(0.7)}; invoke(t151495, NM(210), SITE(91673), t151496, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t151497[] = {P15_65297, len3_65298, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull4_1373, undefined, t151497, uint32_t(5)); });
(void)({ const Value t151498 = P15_65297; ({ const Value t151499[] = {Value(((-num(len3_65298)) * 0.42)), Value(11.0), Value((num(len3_65298) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t151498, NM(476), SITE(91674), t151499, uint32_t(5)); }); });
(void)({ const Value t151500 = P15_65297; ({ const Value t151501[] = {Value(((-num(len3_65298)) * 0.36)), Value(21.0), Value((num(len3_65298) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t151500, NM(476), SITE(91675), t151501, uint32_t(5)); }); });
(void)({ const Value t151502 = P15_65297; ({ const Value t151503[] = {Value(((-num(len3_65298)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len3_65298) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_65290, NM(492), SITE(91676)), made(SHAPE(510), {Value(1.0), Value(0.7)})}; invoke(t151502, NM(569), SITE(91677), t151503, uint32_t(10)); }); });
(void)({ const Value t151504 = P15_65297; ({ const Value t151505[] = {Value(((-num(len3_65298)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t151504, NM(476), SITE(91678), t151505, uint32_t(5)); }); });
(void)({ const Value t151506 = P15_65297; ({ const Value t151507[] = {Value(((-num(len3_65298)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t151506, NM(573), SITE(91679), t151507, uint32_t(8)); }); });
}
}
(void)({ const Value t151508 = P15_65297; ({ const Value t151509[] = {Value((num(len3_65298) * 0.44)), Value(28.0), Value(1.7), G.WHITE3_1156, Value(0.9)}; invoke(t151508, NM(133), SITE(91680), t151509, uint32_t(5)); }); });
(void)({ const Value t151510 = P15_65297; ({ const Value t151511[] = {Value(((-num(len3_65298)) * 0.4)), Value(38.0), Value(1.7), G.WHITE3_1156, Value(0.9)}; invoke(t151510, NM(133), SITE(91681), t151511, uint32_t(5)); }); });
return undefined;
}
// heartsOf 46598
Value w10101(const Call& c) { Globals& G = *now_; (void)c;     Value world_65704 = c[0]; Value t_65705 = c[1]; 
if (({ Value t152248 = get(t_65705, NM(2925), SITE(92113)); equal(t152248, ({ 0.0; undefined; })); })) {
(void)({ const Value t152250 = ({ const Value t152249[] = {world_65704, t_65705}; call(G.church2_1421, undefined, t152249, uint32_t(2)); }); set(t_65705, NM(2925), t152250, SITE(92114)); t152250; });
}
return (truthy(get(t_65705, NM(2925), SITE(92116))) ? listed({get(t_65705, NM(2925), SITE(92115))}) : Value(array()));
}
// wolves 47987
Value w10212(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66251 = c[0]; Value q2_66252 = c[1]; Value T6_66253 = c[2]; 
Value up6_66254 = ({ const Value t153715 = get(K2_66251, NM(207), SITE(93082)); ({ const Value t153716[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t153715, NM(220), SITE(93083), t153716, uint32_t(4)); }); });
if (less(up6_66254, Value(0.02), 0)) {
return undefined;
}
Value g_66255 = ({ const Value t153717[] = {K2_66251, Value(90.0), Value(1.7), Value((num(({ const Value t153718 = T6_66253; ({ const Value t153719[] = {Value(1.0)}; invoke(t153718, NM(61), SITE(93084), t153719, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153717, uint32_t(4)); });
(void)({ const Value t153720 = g_66255; const Value t153722 = get(t153720, NM(7), SITE(93085)); const Value t153723 = add(t153722, Value(((1.0 - num(up6_66254)) * 260.0))); set(t153720, NM(7), t153723, SITE(93086)); t153723; });
{ double e_66256 = 0.0;
for (; (e_66256 < 3.0); (e_66256 = (e_66256 + 1.0))) {
(void)({ const Value t153725 = K2_66251; ({ const Value t153726[] = {TX(966), Value(({ Value t153729 = ({ Value t153727 = get(q2_66252, NM(103), SITE(93087)); add(t153727, get(g_66255, NM(7), SITE(93088))); }); (num(t153729) - (({ Value t153728 = get(g_66255, NM(370), SITE(93089)); (num(t153728) * e_66256); }) * 3.4)); })), get(q2_66252, NM(493), SITE(93090)), made(SHAPE(1599), {get(g_66255, NM(370), SITE(93091)), Value(({ double t153730 = (num(get(g_66255, NM(474), SITE(93092))) * 3.0); (t153730 + e_66256); })), ({ Value t153731 = listed({TX(11786), TX(11787), TX(11788)}); element(t153731, e_66256); }), Value(1.35), Value(0.0)})}; invoke(t153725, NM(1152), SITE(93093), t153726, uint32_t(4)); }); });
} }
return undefined;
}
// countsDown 49237
Value w10250(const Call& c) { (void)c;     Value land2_66366 = c[0]; 
return Value(!truthy(({ const Value t153888 = listed({TX(48), TX(47), TX(509), TX(560)}); ({ const Value t153889[] = {get(land2_66366, NM(80), SITE(93155))}; invoke(t153888, NM(443), SITE(93156), t153889, uint32_t(1)); }); })));
}
// lushOf 49375
Value w10262(const Call& c) { Globals& G = *now_; (void)c;     Value id_66399 = c[0]; Value doy_66400 = c[1]; Value el2_66401 = c[2]; Value here3_66402 = c[3]; Value t153918 = c[4]; if (t153918.undef()) t153918 = Value(0.0); Value up6_66403 = t153918; 
if ((!truthy(element(G.LANDS_1503, id_66399)) || less(el2_66401, Value(0.08), 0))) {
return G.NONE2_1507;
}
Value d_66404 = (less(doy_66400, Value(170.0), 0) ? Value((num(doy_66400) - (28.0 * num(({ const Value t153919[] = {up6_66403, Value(800.0), Value(1900.0)}; call(G.ease_267, undefined, t153919, uint32_t(3)); }))))) : doy_66400);
double i_66405 = 0.0;
while ((({ double t153920 = i_66405; (t153920 < (num(lengthOf(G.YEAR_1504, SITE(93174))) - 1.0)); }) && less(d_66404, element(({ Value t153921 = G.YEAR_1504; element(t153921, (i_66405 + 1.0)); }), 0.0), 3))) {
(i_66405 = (i_66405 + 1.0));
}
Value a2_66406 = ({ Value t153922 = G.YEAR_1504; element(t153922, i_66405); }); Value b_66407 = ({ Value t153924 = G.YEAR_1504; element(t153924, ({ double t153923 = (i_66405 + 1.0); Jmin(t153923, (num(lengthOf(G.YEAR_1504, SITE(93175))) - 1.0)); })); }); double t_66408 = ((less(d_66404, element(a2_66406, 0.0), 0) || equal(a2_66406, b_66407)) ? 0.0 : ({ double t153926 = (num(d_66404) - num(element(a2_66406, 0.0))); (t153926 / ({ Value t153925 = element(b_66407, 0.0); (num(t153925) - num(element(a2_66406, 0.0))); })); }));
Value wet7_66409 = ({ const Value t153927[] = {({ const Value t153928 = get(here3_66402, NM(489), SITE(93176)); truthy(t153928) ? t153928 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.ease_267, undefined, t153927, uint32_t(3)); }); double sun_66410 = ({ double t153933 = ({ Value t153932 = ({ const Value t153929[] = {el2_66401, Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t153929, uint32_t(3)); }); (num(t153932) * (1.0 - num(({ const Value t153930[] = {({ const Value t153931 = get(here3_66402, NM(533), SITE(93177)); truthy(t153931) ? t153931 : Value(0.0); }), Value(0.35), Value(0.85)}; call(G.ease_267, undefined, t153930, uint32_t(3)); })))); }); (t153933 * (1.0 - num(wet7_66409))); }); double grey2_66411 = ({ double t153938 = ({ double t153936 = ((1.0 - sun_66410) * num(({ const Value t153934[] = {el2_66401, Value(0.1), Value(0.45)}; call(G.ease_267, undefined, t153934, uint32_t(3)); }))); (t153936 * num(({ const Value t153935[] = {d_66404, Value(80.0), Value(120.0)}; call(G.ease_267, undefined, t153935, uint32_t(3)); }))); }); (t153938 * (1.0 - num(({ const Value t153937[] = {d_66404, Value(230.0), Value(310.0)}; call(G.ease_267, undefined, t153937, uint32_t(3)); })))); });
return ({ const Value t153939 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t153940[] = {Value(function(w10263, "", 1, {Value(sun_66410), a2_66406, b_66407, Value(t_66408), Value(grey2_66411), wet7_66409}, 2))}; invoke(t153939, NM(16), SITE(93178), t153940, uint32_t(1)); }); });
}
// function 49933
Value w10317(const Call& c) { (void)c;     Value x_66565 = c[0]; 
return listed({x_66565, Value(1.3), x_66565, Value(3.66), Value(0.13), TX(6241)});
}
// see 50763
Value w10358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66695 = c[0]; Value lane3_66696 = c[1]; 
Value T6_66697 = get(self, NM(790), SITE(93575)); Value q2_66698 = ({ Obj* t154552 = object(2); copyInto(t154552, G.DARK7_1622); copyInto(t154552, get(get(self, NM(1253), SITE(93576)), NM(65), SITE(93577))); Value{t154552}; }); bool day17_66699 = !truthy(get(T6_66697, NM(393), SITE(93578))); Value used_66700 = (truthy(lane3_66696) ? Value(1.0) : ({ const Value t154553[] = {Value(std::exp(((30.0 - num(get(T6_66697, NM(2024), SITE(93579)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t154553, uint32_t(3)); })); double p_66701 = (num((less(get(o_66695, NM(370), SITE(93581)), Value(0.0), 1) ? Value(0.95) : get(q2_66698, NM(2953), SITE(93580)))) * num(used_66700));
(void)({ const double t154554 = 0.0; set(o_66695, NM(2952), Value(t154554), SITE(93582)); t154554; });
if (less(({ const Value t154555 = self; invoke(t154555, NM(1383), SITE(93583), nullptr, uint32_t(0)); }), Value(p_66701), 1)) {
return undefined;
}
Value r4_66702 = ({ const Value t154556 = self; invoke(t154556, NM(1383), SITE(93584), nullptr, uint32_t(0)); });
bool f3_66703 = less(r4_66702, (day17_66699 ? Value(0.4) : get(q2_66698, NM(399), SITE(93585))), 0);
if (truthy(({ const bool t154562 = (less(r4_66702, Value((1.0 - num((day17_66699 ? Value(0.8) : get(q2_66698, NM(2942), SITE(93586)))))), 1) && ({ Value t154557 = get(T6_66697, NM(502), SITE(93587)); less(t154557, get(self, NM(761), SITE(93588)), 1); })); !t154562 ? Value(t154562) : ({ const Value t154558 = self; ({ const Value t154559[] = {o_66695, ({ const Value t154560[] = {get(q2_66698, NM(2074), SITE(93589)), ({ const Value t154561 = self; invoke(t154561, NM(1383), SITE(93590), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154560, uint32_t(2)); }), (day17_66699 ? TX(11812) : TX(281))}; invoke(t154558, NM(2942), SITE(93591), t154559, uint32_t(3)); }); }); }))) {
{
(void)({ const double t154563 = 1.0; set(o_66695, NM(2952), Value(t154563), SITE(93592)); t154563; });
(void)({ const Value t154566 = ({ Value t154565 = add(get(T6_66697, NM(502), SITE(93593)), Value(0.6)); add(t154565, Value((1.6 * num(({ const Value t154564 = self; invoke(t154564, NM(1383), SITE(93594), nullptr, uint32_t(0)); }))))); }); set(self, NM(761), t154566, SITE(93595)); t154566; });
}
} else {
(void)(f3_66703 = true);
}
if (f3_66703) {
(void)({ const double t154568 = (0.9 + (0.6 * num(({ const Value t154567 = self; invoke(t154567, NM(1383), SITE(93596), nullptr, uint32_t(0)); })))); set(o_66695, NM(66), Value(t154568), SITE(93597)); t154568; });
}
return undefined;
}
// boards3 51138
Value w10381(const Call& c) { Globals& G = *now_; (void)c;     Value w_66763 = c[0]; Value k_66764 = c[1]; Value l_66765 = c[2]; 
{ double X_66766 = ((num(k_66764) * 100.0) + 1.0);
for (; ({ double t154692 = X_66766; (t154692 < ((num(k_66764) * 100.0) + 100.0)); }); ) {
{
Value q2_66767 = f885(w_66763, Value(X_66766));
if (((!truthy(q2_66767) || ({ Value t154693 = get(q2_66767, NM(61), SITE(93752)); less(t154693, Value(G.EDGE3_1656), 1); })) || ({ Value t154694 = get(q2_66767, NM(152), SITE(93753)); less(t154694, Value((0.3 / num(get(q2_66767, NM(61), SITE(93754))))), 0); }))) {
{
(void)(X_66766 = (X_66766 + 5.0));
continue;
}
}
double d_66768 = Jmax(12.0, Jmin(50.0, (num(get(q2_66767, NM(61), SITE(93755))) / 8.0))); double at19_66769 = (std::ceil(((X_66766 / d_66768) - 0.000001)) * d_66768);
if ((at19_66769 < ((num(k_66764) * 100.0) + 100.0))) {
{
Value b_66770 = f885(w_66763, Value(at19_66769));
if (truthy(({ const Value t154698 = ({ const Value t154696 = b_66770; !truthy(t154696) ? t154696 : Value(({ Value t154695 = get(b_66770, NM(61), SITE(93756)); less(t154695, Value(G.EDGE3_1656), 2); })); }); !truthy(t154698) ? t154698 : Value(({ Value t154697 = get(b_66770, NM(152), SITE(93757)); less(t154697, Value((0.3 / num(get(b_66770, NM(61), SITE(93758))))), 3); })); }))) {
(void)({ const Value t154699 = l_66765; ({ const Value t154700[] = {made(SHAPE(1615), {Value(at19_66769), TX(761), Value((-num(get(b_66770, NM(474), SITE(93759))))), Value(true), Value((({ Value t154702 = get(b_66770, NM(61), SITE(93762)); less(t154702, Value(G.BRAKE_1655), 1); }) ? 1.6 : (({ double t154701 = (at19_66769 - num(get(b_66770, NM(123), SITE(93760)))); (t154701 < ((0.5 * num(get(b_66770, NM(61), SITE(93761)))) + 30.0)); }) ? 2.1 : 1.3))), ({ Value t154704 = G.ARROWS_1654; element(t154704, ({ const Value t154703[] = {w_66763, Value(at19_66769)}; call(G.kitAt_1643, undefined, t154703, uint32_t(2)); })); })})}; invoke(t154699, NM(2), SITE(93763), t154700, uint32_t(1)); }); });
}
}
}
(void)(X_66766 = (at19_66769 + 0.01));
}
} }
{ double j_66771 = 0.0;
for (; (j_66771 < 25.0); (j_66771 = (j_66771 + 1.0))) {
{
double X_66772 = (({ double t154706 = (num(k_66764) * 100.0); (t154706 + (j_66771 * 10.0)); }) + 5.0); Value q2_66773 = f885(w_66763, Value(X_66772));
if (((!truthy(q2_66773) || ({ Value t154707 = get(q2_66773, NM(61), SITE(93764)); less(t154707, Value(G.BRAKE_1655), 1); })) || (std::fabs(((X_66772 - 5.0) - num(get(q2_66773, NM(123), SITE(93765))))) > 0.1))) {
continue;
}
for (Walk t154708(listed({Value(3.0), Value(2.0), Value(1.0)})); t154708.next();) { Value n3_66774 = t154708.now();
{
double at19_66775 = ({ Value t154709 = get(q2_66773, NM(123), SITE(93766)); (num(t154709) - (50.0 * num(n3_66774))); }); Value b_66776 = f885(w_66763, Value(at19_66775));
if (truthy(({ const Value t154710 = b_66776; !truthy(t154710) ? t154710 : Value(less(get(b_66776, NM(61), SITE(93767)), Value(500.0), 0)); }))) {
break;
}
if (((at19_66775 >= (num(k_66764) * 100.0)) && (at19_66775 < ((num(k_66764) * 100.0) + 100.0)))) {
for (Walk t154711(listed({Value((-1.0)), Value(1.0)})); t154711.next();) { Value side8_66777 = t154711.now();
(void)({ const Value t154712 = l_66765; ({ const Value t154713[] = {made(SHAPE(1616), {Value(at19_66775), TX(761), side8_66777, Value(true), Value(1.3), n3_66774, ({ Value t154715 = G.ARROWS_1654; element(t154715, ({ const Value t154714[] = {w_66763, Value(at19_66775)}; call(G.kitAt_1643, undefined, t154714, uint32_t(2)); })); })})}; invoke(t154712, NM(2), SITE(93768), t154713, uint32_t(1)); }); });
}
}
}
}
}
} }
return undefined;
}
// aisle 51981
Value w10464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67179 = c[0]; Value v_67180 = c[1]; Value N8_67181 = c[2]; 
Value T6_67182 = get(self, NM(790), SITE(94936));
if (truthy(get(T6_67182, NM(3000), SITE(94937)))) {
return null;
}
bool need3_67183 = false;
double reach9_67184 = ((num(v_67180) * 5.5) + 30.0);
for (Walk t155819(get(T6_67182, NM(117), SITE(94938))); t155819.next();) { Value o_67185 = t155819.now();
{
if (truthy(({ const Value t155820 = get(o_67185, NM(780), SITE(94939)); truthy(t155820) ? t155820 : Value(less(get(o_67185, NM(370), SITE(94940)), Value(0.0), 0)); }))) {
continue;
}
double d_67186 = (num(get(o_67185, NM(103), SITE(94941))) - num(s2_67179));
if (((d_67186 < (((-num(({ Value t155821 = get(o_67185, NM(85), SITE(94942)); add(t155821, get(T6_67182, NM(85), SITE(94943))); }))) / 2.0) - 1.0)) || (d_67186 > reach9_67184))) {
continue;
}
double slow5_67187 = (num(v_67180) - num(get(o_67185, NM(296), SITE(94944))));
if (((slow5_67187 < 2.5) || !truthy(({ const Value t155829 = ({ const Value t155825 = ({ const bool t155822 = less(get(o_67185, NM(296), SITE(94945)), Value(2.5), 0); t155822 ? Value(t155822) : get(o_67185, NM(1570), SITE(94946)); }); truthy(t155825) ? t155825 : ({ const bool t155824 = ({ Value t155823 = get(o_67185, NM(2206), SITE(94947)); !equal(t155823, ({ 0.0; undefined; })); }); !t155824 ? Value(t155824) : get(o_67185, NM(20), SITE(94948)); }); }); truthy(t155829) ? t155829 : ({ const bool t155828 = less(get(o_67185, NM(296), SITE(94949)), Value(9.0), 0); !t155828 ? Value(t155828) : ({ const Value t155826 = get(T6_67182, NM(117), SITE(94950)); ({ const Value t155827[] = {Value(function(w10465, "", 1, {o_67185}, 2))}; invoke(t155826, NM(73), SITE(94951), t155827, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_67188 = ((d_67186 - (num(({ Value t155830 = get(o_67185, NM(85), SITE(94952)); add(t155830, get(T6_67182, NM(85), SITE(94953))); })) / 2.0)) / slow5_67187);
if ((t_67188 > 5.5)) {
continue;
}
if (((less(N8_67181, Value(1.0), 1) && !truthy(({ const Value t155831 = get(T6_67182, NM(117), SITE(94954)); ({ const Value t155832[] = {Value(function(w10466, "", 1, {o_67185, v_67180}, 2))}; invoke(t155831, NM(73), SITE(94955), t155832, uint32_t(1)); }); }))) && less(get(o_67185, NM(81), SITE(94956)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t155833 = true; set(o_67185, NM(20), Value(t155833), SITE(94957)); t155833; });
(void)({ const Value t155835 = (truthy(({ const bool t155834 = less(get(o_67185, NM(81), SITE(94959)), Value(0.55), 1); t155834 ? Value(t155834) : get(o_67185, NM(776), SITE(94960)); })) ? add(get(o_67185, NM(776), SITE(94958)), Value(0.3)) : Value((less(N8_67181, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_67185, NM(2206), t155835, SITE(94961)); t155835; });
(void)({ const double t155836 = 1.2; set(o_67185, NM(2983), Value(t155836), SITE(94962)); t155836; });
if ((t_67188 < 3.0)) {
(void)(need3_67183 = true);
}
}
}
if (!need3_67183) {
return null;
}
({ const Value t155837 = get(self, NM(1972), SITE(94963)); const Value t155839 = get(t155837, NM(1162), SITE(94964)); const double t155840 = (num(t155839) + 1.0); set(t155837, NM(1162), Value(t155840), SITE(94965)); t155840; });
for (Walk t155841(get(T6_67182, NM(117), SITE(94966))); t155841.next();) { Value o_67191 = t155841.now();
if (((((less(get(o_67191, NM(370), SITE(94967)), Value(0.0), 0) && !truthy(get(o_67191, NM(780), SITE(94968)))) && ({ Value t155842 = get(o_67191, NM(103), SITE(94969)); less(t155842, Value((num(s2_67179) - 4.0)), 1); })) && ((num(get(o_67191, NM(103), SITE(94970))) - num(s2_67179)) < reach9_67184)) && equal(N8_67181, Value(1.0)))) {
{
(void)({ const double t155844 = Jmin(num(({ const Value t155843 = get(o_67191, NM(2206), SITE(94971)); !t155843.none() ? t155843 : Value(9.0); })), (-0.35)); set(o_67191, NM(2206), Value(t155844), SITE(94972)); t155844; });
(void)({ const double t155845 = 0.8; set(o_67191, NM(2983), Value(t155845), SITE(94973)); t155845; });
}
}
}
return Value((less(N8_67181, Value(1.0), 1) ? 0.5 : 0.47));
}
// function 51991
Value w10465(const Call& c) { (void)c;   const Value o_67185 = c.fn->held_()[0];  Value q2_67189 = c[0]; 
return ({ const Value t155850 = ({ const Value t155848 = ({ const Value t155846 = get(q2_67189, NM(20), SITE(94974)); !truthy(t155846) ? t155846 : Value(less(get(q2_67189, NM(370), SITE(94975)), Value(0.0), 1)); }); !truthy(t155848) ? t155848 : Value(({ Value t155847 = get(q2_67189, NM(103), SITE(94976)); less(t155847, get(o_67185, NM(103), SITE(94977)), 1); })); }); !truthy(t155850) ? t155850 : Value((({ Value t155849 = get(q2_67189, NM(103), SITE(94978)); (num(t155849) - num(get(o_67185, NM(103), SITE(94979)))); }) < 30.0)); });
}
// fresh 52219
Value w10482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t156019 = null; set(self, NM(1851), t156019, SITE(95153)); t156019; });
(void)({ const double t156020 = 0.0; set(self, NM(2957), Value(t156020), SITE(95154)); t156020; });
(void)({ const double t156021 = 0.0; set(self, NM(1081), Value(t156021), SITE(95155)); t156021; });
return undefined;
}
// word 53015
Value w10557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far8_67689 = c[0]; Value t157018 = c[1]; if (t157018.undef()) t157018 = TX(9); Value right2_67690 = t157018; 
if (((({ Value t157019 = get(self, NM(1283), SITE(96127)); !equal(t157019, ({ 0.0; undefined; })); }) && (({ Value t157020 = get(get(self, NM(790), SITE(96128)), NM(502), SITE(96129)); (num(t157020) - num(get(self, NM(1283), SITE(96130)))); }) < 2.0)) && ({ Value t157021 = get(get(self, NM(790), SITE(96131)), NM(502), SITE(96132)); less(t157021, get(self, NM(1283), SITE(96133)), 3); }))) {
return listed({TX(11828), TX(2)});
}
if (((({ Value t157022 = get(get(self, NM(790), SITE(96134)), NM(502), SITE(96135)); (num(t157022) - num(get(self, NM(2696), SITE(96136)))); }) < 2.0) && ({ Value t157023 = get(get(self, NM(790), SITE(96137)), NM(502), SITE(96138)); less(t157023, get(self, NM(2696), SITE(96139)), 3); }))) {
return listed({TX(11829), TX(2)});
}
if (!truthy(get(self, NM(220), SITE(96140)))) {
return null;
}
{
Value T6_67691 = get(self, NM(790), SITE(96141)); Value E2_67692 = (truthy(({ const Value t157026 = get(self, NM(484), SITE(96145)); !truthy(t157026) ? t157026 : Value(!truthy(get(self, NM(2062), SITE(96146)))); })) ? ({ const Value t157024 = self; ({ const Value t157025[] = {get(T6_67691, NM(103), SITE(96142)), Value(Jmax(12.0, (Jmax(0.0, num(get(T6_67691, NM(296), SITE(96143)))) * 4.2)))}; invoke(t157024, NM(101), SITE(96144), t157025, uint32_t(2)); }); }) : null);
if (truthy(E2_67692)) {
return ((less(get(E2_67692, NM(550), SITE(96147)), Value(1.5), 0) && (std::fabs(num(get(T6_67691, NM(296), SITE(96148)))) < 1.5)) ? listed({TX(11830), TX(5299)}) : listed({TX(11831), TX(3029)}));
}
}
if (truthy(({ const Value t157028 = get(self, NM(3008), SITE(96149)); !truthy(t157028) ? t157028 : Value((({ Value t157027 = get(get(self, NM(790), SITE(96150)), NM(502), SITE(96151)); (num(t157027) - num(get(self, NM(2382), SITE(96152)))); }) < 0.5)); }))) {
return listed({glue({TX(11832), (truthy(right2_67690) ? glue({TX(3639), right2_67690}) : TX(11833))}), TX(5299)});
}
if (truthy(get(self, NM(656), SITE(96153)))) {
return listed({glue({TX(11834)}), TX(3029)});
}
if ((!equal(get(self, NM(146), SITE(96154)), null) && less(get(self, NM(146), SITE(96155)), Value(0.0), 1))) {
return listed({glue({TX(11835), ({ const Value t157029[] = {get(self, NM(146), SITE(96156))}; call(far8_67689, undefined, t157029, uint32_t(1)); }), TX(11836), (truthy(right2_67690) ? glue({TX(3639), right2_67690}) : TX(11833))}), (equal(get(self, NM(152), SITE(96157)), null) ? TX(5299) : TX(3029))});
}
return null;
}
// within2 54128
Value w10636(const Call& c) { (void)c;     Value d_68227 = c[0]; Value l_68228 = c[1]; 
return Value((({ Value t158691 = element(l_68228, 0.0); less(t158691, element(l_68228, 1.0), 2); }) ? (less(d_68227, element(l_68228, 0.0), 3) && less(d_68227, element(l_68228, 1.0), 2)) : (less(d_68227, element(l_68228, 0.0), 3) || less(d_68227, element(l_68228, 1.0), 2))));
}
// halt 54772
Value w10699(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68505 = c[0]; 
Value r4_68506 = null;
for (Walk t159610(get(self, NM(2984), SITE(98951))); t159610.next();) { Value h4_68507 = t159610.now();
if (truthy(get(h4_68507, NM(189), SITE(98952)))) {
{
double d_68508 = ({ double t159612 = (({ double t159611 = (num(get(h4_68507, NM(103), SITE(98953))) - num(s2_68505)); (t159611 - num(get(h4_68507, NM(295), SITE(98954)))); }) - 7.5); (t159612 - (num(get(self, NM(85), SITE(98955))) / 2.0)); });
if ((((d_68508 > (-1.0)) && (!truthy(r4_68506) || less(Value(d_68508), get(r4_68506, NM(550), SITE(98956)), 0))) && !({ Value t159613 = get(self, NM(3086), SITE(98957)); equal(t159613, get(h4_68507, NM(103), SITE(98958))); }))) {
(void)(r4_68506 = made(SHAPE(1666), {Value(d_68508), Value(0.0), get(h4_68507, NM(103), SITE(98959))}));
}
}
}
}
if ((!truthy(r4_68506) || less(get(r4_68506, NM(550), SITE(98960)), Value(260.0), 1))) {
return null;
}
for (Walk t159614(get(self, NM(117), SITE(98961))); t159614.next();) { Value o_68509 = t159614.now();
if (((less(get(o_68509, NM(370), SITE(98962)), Value(0.0), 1) && !truthy(get(o_68509, NM(780), SITE(98963)))) && (std::fabs(({ Value t159615 = get(o_68509, NM(81), SITE(98964)); (num(t159615) - Jmax(0.0, num(get(self, NM(143), SITE(98965))))); })) < 0.5))) {
{
double d_68510 = (({ double t159617 = (num(get(o_68509, NM(103), SITE(98966))) - num(s2_68505)); (t159617 - (num(({ Value t159616 = get(o_68509, NM(85), SITE(98967)); add(t159616, get(self, NM(85), SITE(98968))); })) / 2.0)); }) - 2.5);
if ((((d_68510 > (-1.0)) && less(Value(d_68510), get(r4_68506, NM(550), SITE(98969)), 0)) && ({ Value t159618 = get(o_68509, NM(103), SITE(98970)); less(t159618, get(r4_68506, NM(103), SITE(98971)), 0); }))) {
(void)(r4_68506 = made(SHAPE(1666), {Value(d_68510), Value((less(get(o_68509, NM(296), SITE(98973)), Value(1.0), 0) ? 0.0 : (num(get(o_68509, NM(296), SITE(98972))) * 0.6))), get(r4_68506, NM(103), SITE(98974))}));
}
}
}
}
return r4_68506;
}
// function 55260
Value w10711(const Call& c) { (void)c;   const Value o_68621 = c.fn->held_()[0]; const Value q2_68624 = c.fn->held_()[1];  Value x_68689 = c[0]; 
if (truthy(({ const Value t160462 = ({ const Value t160460 = ({ const bool t160458 = (equal(x_68689, o_68621) || ({ Value t160457 = get(x_68689, NM(370), SITE(100092)); !equal(t160457, get(o_68621, NM(370), SITE(100093))); })); t160458 ? Value(t160458) : get(x_68689, NM(780), SITE(100094)); }); truthy(t160460) ? t160460 : Value(({ Value t160459 = get(x_68689, NM(296), SITE(100095)); less(t160459, add(get(o_68621, NM(296), SITE(100096)), Value(2.0)), 0); })); }); truthy(t160462) ? t160462 : Value(less((less(get(x_68689, NM(370), SITE(100100)), Value(0.0), 1) ? get(x_68689, NM(81), SITE(100097)) : ({ Value t160461 = get(x_68689, NM(81), SITE(100098)); add(t160461, get(q2_68624, NM(302), SITE(100099))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_68690 = ({ double t160466 = ({ double t160464 = ({ Value t160463 = get(o_68621, NM(103), SITE(100101)); (num(t160463) - num(get(x_68689, NM(103), SITE(100102)))); }); (t160464 * num(get(o_68621, NM(370), SITE(100103)))); }); (t160466 - (num(({ Value t160465 = get(o_68621, NM(85), SITE(100104)); add(t160465, get(x_68689, NM(85), SITE(100105))); })) / 2.0)); });
return Value(((g_68690 > (-1.0)) && ((g_68690 / ({ Value t160467 = get(x_68689, NM(296), SITE(100106)); (num(t160467) - num(get(o_68621, NM(296), SITE(100107)))); })) < 3.2)));
}
// function 55979
Value w10733(const Call& c) { (void)c;     Value r4_68832 = c[0]; 
return get(r4_68832, NM(1244), SITE(100525));
}
// stretch 56588
Value w10879(const Call& c) { Globals& G = *now_; (void)c;     Value t_69440 = c[0]; 
double a2_69441 = ({ Value t161943 = ({ const Value t161941[] = {t_69440, Value(0.1), Value(0.9)}; call(G.ease3_1852, undefined, t161941, uint32_t(3)); }); (num(t161943) * (1.0 - num(({ const Value t161942[] = {t_69440, Value(2.6), Value(3.4)}; call(G.ease3_1852, undefined, t161942, uint32_t(3)); })))); });
return made(SHAPE(1699), {Value(((-0.12) * a2_69441)), ({ const Value t161944[] = {G.D4_1855, listed({Value(0.1), Value(0.54)}), Value(a2_69441)}; call(G.mid2_1854, undefined, t161944, uint32_t(3)); }), ({ const Value t161945[] = {G.E_1856, listed({Value((-0.08)), Value(0.54)}), Value(a2_69441)}; call(G.mid2_1854, undefined, t161945, uint32_t(3)); }), Value(((-0.25) * a2_69441)), Value((0.03 * a2_69441))});
}
// crouch 56602
Value w10884(const Call& c) { Globals& G = *now_; (void)c;     Value t_69448 = c[0]; 
return made(SHAPE(1703), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t161954[] = {Value((num(t_69448) * 5.0))}; call(G.sin3_1842, undefined, t161954, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// aim 56677
Value w10922(const Call& c) { Globals& G = *now_; (void)c;     Value t_69498 = c[0]; 
return made(SHAPE(1716), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t162046[] = {Value((num(t_69498) * 3.0))}; call(G.sin3_1842, undefined, t162046, uint32_t(1)); }))))});
}
// shove 56684
Value w10926(const Call& c) { (void)c;     Value t_69503 = c[0]; 
return made(SHAPE(1719), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// shoulder 56688
Value w10930(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(714), {listed({Value(0.08), Value(0.2)}), G.E_1856, Value(0.06)});
}
// inLane 61139
Value w11115(const Call& c) { Globals& G = *now_; (void)c;     Value du_70108 = c[0]; Value yaw_70109 = c[1]; 
return Value((less(({ const Value t163156[] = {du_70108}; call(G.abs5_1992, undefined, t163156, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t163157[] = {yaw_70109}; call(G.abs5_1992, undefined, t163157, uint32_t(1)); }), Value(0.06), 0)));
}
// v 62052
double f11191(double u_70403, double t_70393, Value n3_70400) { 
return (0.1 * std::sin(num(add(Value((t_70393 + (u_70403 * 2.4))), n3_70400))));
}
// lone2 62390
Value w11214(const Call& c) { (void)c;     Value B14_70554 = c[0]; Value x_70555 = c[1]; Value y_70556 = c[2]; Value w_70557 = c[3]; Value h4_70558 = c[4]; Value c2_70559 = c[5]; Value o_70560 = c[6]; 
return ({ const Value t164619 = B14_70554; ({ const Value t164620[] = {listed({listed({x_70555, y_70556}), listed({add(x_70555, Value((num(w_70557) / 2.0))), y_70556}), listed({add(x_70555, w_70557), y_70556}), listed({add(x_70555, w_70557), add(y_70556, Value((num(h4_70558) / 2.0)))}), listed({add(x_70555, w_70557), add(y_70556, h4_70558)}), listed({add(x_70555, Value((num(w_70557) / 2.0))), add(y_70556, h4_70558)}), listed({x_70555, add(y_70556, h4_70558)})}), c2_70559, o_70560}; invoke(t164619, NM(581), SITE(102521), t164620, uint32_t(3)); }); });
}
// function 62919
Value w11256(const Call& c) { (void)c;   const Value g_70721 = c.fn->held_()[0]; const Value lane3_70707 = c.fn->held_()[1];  Value q2_70722 = c[0]; 
return Value(((((!equal(q2_70722, g_70721) && equal(get(q2_70722, NM(776), SITE(102924)), lane3_70707)) && less(get(q2_70722, NM(174), SITE(102925)), Value(0.0), 3)) && ({ Value t165148 = get(q2_70722, NM(103), SITE(102926)); less(t165148, get(g_70721, NM(103), SITE(102927)), 1); })) && ({ Value t165149 = get(q2_70722, NM(103), SITE(102928)); less(t165149, get(g_70721, NM(1123), SITE(102929)), 0); })));
}
// function 64949
Value w11336(const Call& c) { (void)c;   const Value S44_71013 = c.fn->held_()[0]; const Value who3_71014 = c.fn->held_()[1]; const Value from4_71016 = c.fn->held_()[2]; const Value gap3_71017 = c.fn->held_()[3];  Value __71018 = c[0]; Value i_71019 = c[1]; 
Value a2_71020 = ({ const Value t166321 = S44_71013; ({ const Value t166322[] = {(truthy(({ const Value t166326 = global(NM(122), SITE(103990)); ({ const Value t166327[] = {who3_71014}; invoke(t166326, NM(785), SITE(103991), t166327, uint32_t(1)); }); })) ? ({ const Value t166323 = S44_71013; ({ const Value t166324[] = {who3_71014}; invoke(t166323, NM(1128), SITE(103989), t166324, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_71014)), TX(543)) ? ({ const Value t166325[] = {S44_71013, i_71019}; call(who3_71014, undefined, t166325, uint32_t(2)); }) : who3_71014)), from4_71016}; invoke(t166321, NM(1129), SITE(103992), t166322, uint32_t(2)); }); });
(void)({ const Value t166328 = a2_71020; const Value t166330 = get(t166328, NM(7), SITE(103993)); const double t166331 = (num(t166330) - ((num(get(a2_71020, NM(370), SITE(103994))) * num(i_71019)) * num(gap3_71017))); set(t166328, NM(7), Value(t166331), SITE(103995)); t166331; });
return a2_71020;
}
// ends 66329
Value w11353(const Call& c) { (void)c;     Value S44_71054 = c[0]; Value g_71055 = c[1]; 
return listed({Value(({ double t166482 = ({ Value t166481 = get(g_71055, NM(103), SITE(104110)); (num(t166481) - num(get(get(S44_71054, NM(1136), SITE(104111)), NM(103), SITE(104112)))); }); (t166482 - (num(get(g_71055, NM(85), SITE(104113))) / 2.0)); })), Value(({ double t166484 = ({ Value t166483 = get(g_71055, NM(103), SITE(104114)); (num(t166483) - num(get(get(S44_71054, NM(1136), SITE(104115)), NM(103), SITE(104116)))); }); (t166484 + (num(get(g_71055, NM(85), SITE(104117))) / 2.0)); })), Value((30.0 - num(get(g_71055, NM(442), SITE(104118)))))});
}
// tripod 70637
Value w11647(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72023 = c[0]; Value a2_72024 = c[1]; Value x_72025 = c[2]; Value y_72026 = c[3]; Value m3_72027 = c[4]; Value t_72028 = c[5]; Value line10_72029 = c[6]; 
Value P15_72030 = ({ const Value t170455[] = {K2_72023, a2_72024, x_72025, y_72026, m3_72027, line10_72029}; call(G.pen2_2212, undefined, t170455, uint32_t(6)); });
for (Walk t170456(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t170456.next();) { Value q2_72031 = t170456.now();
(void)({ const Value t170457 = P15_72030; ({ const Value t170458[] = {listed({listed({q2_72031, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t170459[] = {TX(11972)}; call(t_72028, undefined, t170459, uint32_t(1)); }), Value(0.035)}; invoke(t170457, NM(49), SITE(107274), t170458, uint32_t(3)); }); });
}
(void)({ const Value t170460 = P15_72030; ({ const Value t170461[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t170462[] = {TX(11973)}; call(t_72028, undefined, t170462, uint32_t(1)); })}; invoke(t170460, NM(476), SITE(107275), t170461, uint32_t(5)); }); });
(void)({ const Value t170463 = P15_72030; ({ const Value t170464[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t170465[] = {TX(11974)}; call(t_72028, undefined, t170465, uint32_t(1)); })}; invoke(t170463, NM(476), SITE(107276), t170464, uint32_t(5)); }); });
return undefined;
}
// SIZE 72571
Value w11779(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_2402;
}
// hoist 72597
Value w11805(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_2431;
}
// mam 73243
Value w11888(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73317 = c[0]; Value ph_73318 = c[1]; Value r4_73319 = c[2]; 
Value a2_73320 = ({ const Value t172787[] = {Value((-0.8)), Value(0.8)}; call(r4_73319, undefined, t172787, uint32_t(2)); }); double ca_73321 = std::cos(num(a2_73320)); double sa_73322 = std::sin(num(a2_73320)); Value k_73323 = ({ const Value t172788[] = {Value(1.15), Value(1.6)}; call(r4_73319, undefined, t172788, uint32_t(2)); }); Value s0_73324 = ({ const Value t172789[] = {s2_73317, Value(7.0)}; call(G.hash_268, undefined, t172789, uint32_t(2)); }); Value s1_73325 = ({ const Value t172790[] = {s2_73317, Value(8.0)}; call(G.hash_268, undefined, t172790, uint32_t(2)); });
return Value(function(w11889, "", 3, {s0_73324, s1_73325, ph_73318, Value(ca_73321), Value(sa_73322), k_73323, s2_73317}, 2));
}
// cs 73287
Value w11894(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73381 = c[0]; Value ph_73382 = c[1]; Value r4_73383 = c[2]; 
Value a2_73384 = ({ const Value t172867[] = {Value((-0.7)), Value(0.7)}; call(r4_73383, undefined, t172867, uint32_t(2)); }); double ca_73385 = std::cos(num(a2_73384)); double sa_73386 = std::sin(num(a2_73384)); Value s0_73387 = ({ const Value t172868[] = {s2_73381, Value(7.0)}; call(G.hash_268, undefined, t172868, uint32_t(2)); }); Value s1_73388 = ({ const Value t172869[] = {s2_73381, Value(8.0)}; call(G.hash_268, undefined, t172869, uint32_t(2)); });
return Value(function(w11895, "", 3, {s0_73387, Value(ca_73385), Value(sa_73386), s1_73388, ph_73382}, 2));
}
// function 73803
Value w11909(const Call& c) { (void)c;     const Value t172968 = listOf(c[0]); Value z_73459 = element(t172968, 0.0); Value gap3_73460 = element(t172968, 1.0); Value far8_73461 = element(t172968, 2.0); Value i_73462 = c[1]; 
return listed({made(SHAPE(1833), {TX(1804), Value((num(z_73459) * 1.04)), Value((num(gap3_73460) * 1.7)), (truthy(far8_73461) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far8_73461) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_73462, Value((less(i_73462, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1833), {TX(1805), z_73459, gap3_73460, (truthy(far8_73461) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far8_73461) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_73462, Value((less(i_73462, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// mine 74886
Value w11955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_73697 = c[0]; 
if ((({ Value t173753 = get(own9_73697, NM(602), SITE(109389)); !equal(t173753, ({ 0.0; undefined; })); }) && ({ Value t173754 = get(own9_73697, NM(602), SITE(109390)); !equal(t173754, get(get(self, NM(484), SITE(109391)), NM(602), SITE(109392))); }))) {
(void)({ const double t173755 = 90.0; set(self, NM(1292), Value(t173755), SITE(109393)); t173755; });
}
for (Keys t173756(G.OWN4_2341); t173756.next();) { Value k_73698 = t173756.now();
if (({ Value t173757 = element(own9_73697, k_73698); !equal(t173757, ({ 0.0; undefined; })); })) {
(void)({ Value t173759 = get(self, NM(484), SITE(109394)); ({ const Value t173758 = element(own9_73697, k_73698); put(t173759, k_73698, t173758); t173758; }); });
}
}
return undefined;
}
// when 75574
Value w12002(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73952 = c[0]; 
return ({ const Value t174717[] = {get(q2_73952, NM(268), SITE(110231)), Value(0.45), Value(0.9)}; call(G.ease_267, undefined, t174717, uint32_t(3)); });
}
// constructor 75599
Value w12014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_73968 = c[0]; 
(void)({ const Value t174745 = view10_73968; set(self, NM(296), t174745, SITE(110251)); t174745; });
(void)({ const Value t174746 = get(view10_73968, NM(4), SITE(110252)); set(self, NM(4), t174746, SITE(110253)); t174746; });
(void)({ const Value t174747 = get(global(NM(14), SITE(110254)), NM(1384), SITE(110255)); set(self, NM(1383), t174747, SITE(110256)); t174747; });
(void)({ const Value t174748 = Value(array()); set(self, NM(117), t174748, SITE(110257)); t174748; });
(void)({ const Value t174749 = Value(object()); set(self, NM(2966), t174749, SITE(110258)); t174749; });
(void)({ const Value t174750 = construct(global(NM(679), SITE(110259)), nullptr, uint32_t(0)); set(self, NM(2210), t174750, SITE(110260)); t174750; });
(void)({ const Value t174751 = construct(global(NM(679), SITE(110261)), nullptr, uint32_t(0)); set(self, NM(3206), t174751, SITE(110262)); t174751; });
(void)({ const Value t174752 = Value(array()); set(self, NM(293), t174752, SITE(110263)); t174752; });
(void)({ const Value t174753 = Value(array()); set(self, NM(1449), t174753, SITE(110264)); t174753; });
(void)({ const double t174754 = 0.0; set(self, NM(126), Value(t174754), SITE(110265)); t174754; });
return self;
}
// dress 76220
Value w12058(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74188 = c[0]; Value X_74189 = c[1]; Value K2_74190 = c[2]; 
Value q2_74191 = ({ const Value t175675 = get(self, NM(806), SITE(110921)); truthy(t175675) ? t175675 : ({ const Value t175673 = self; ({ const Value t175674[] = {get(K2_74190, NM(501), SITE(110922))}; invoke(t175673, NM(777), SITE(110923), t175674, uint32_t(1)); }); }); }); Value id_74192 = ({ const Value t175676 = get(o_74188, NM(80), SITE(110924)); !t175676.none() ? t175676 : Value(Jround((num(X_74189) / 25.0))); }); Value r4_74193 = Value(function(w12059, "r4", 1, {id_74192, self}, 2)); Value n3_74194 = id_74192;
Value g_74195 = ({ const Value t175677 = get(self, NM(2210), SITE(110925)); ({ const Value t175678[] = {n3_74194}; invoke(t175677, NM(75), SITE(110926), t175678, uint32_t(1)); }); });
if (({ Value t175679 = g_74195; equal(t175679, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(2210), SITE(110927)), NM(111), SITE(110928)), Value(90.0), 1)) {
(void)({ const Value t175680 = get(self, NM(2210), SITE(110929)); ({ const Value t175681[] = {get(({ const Value t175683 = ({ const Value t175682 = get(self, NM(2210), SITE(110930)); invoke(t175682, NM(112), SITE(110931), nullptr, uint32_t(0)); }); invoke(t175683, NM(113), SITE(110932), nullptr, uint32_t(0)); }), NM(114), SITE(110933))}; invoke(t175680, NM(115), SITE(110934), t175681, uint32_t(1)); }); });
}
(void)(g_74195 = Value(((equal(get(o_74188, NM(361), SITE(110935)), TX(1320)) && less(({ Value t175684 = get(q2_74191, NM(489), SITE(110936)); add(t175684, get(q2_74191, NM(561), SITE(110937))); }), Value(0.1), 1)) || ({ Value t175689 = ({ const Value t175685[] = {Value(1.0)}; call(r4_74193, undefined, t175685, uint32_t(1)); }); less(t175689, Value((0.9 * ({ Value t175688 = ({ const Value t175686[] = {get(q2_74191, NM(268), SITE(110938)), Value(0.3), Value(0.75)}; call(G.ease_267, undefined, t175686, uint32_t(3)); }); Jmax(num(t175688), (0.7 * num(({ const Value t175687[] = {get(q2_74191, NM(489), SITE(110939)), Value(0.35), Value(0.9)}; call(G.ease_267, undefined, t175687, uint32_t(3)); })))); }))), 0); }))));
(void)(g_74195 = made(SHAPE(1861), {g_74195, get(q2_74191, NM(458), SITE(110940))}));
(void)({ const Value t175690 = get(self, NM(2210), SITE(110941)); ({ const Value t175691[] = {n3_74194, g_74195}; invoke(t175690, NM(76), SITE(110942), t175691, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t175693 = ({ const Value t175692 = get(g_74195, NM(715), SITE(110943)); !truthy(t175692) ? t175692 : Value(!truthy(get(o_74188, NM(617), SITE(110944)))); }); !truthy(t175693) ? t175693 : Value(!truthy(get(o_74188, NM(1130), SITE(110945)))); }))) {
return null;
}
Value p_74196 = ({ Obj* t175694 = object(1); copyInto(t175694, o_74188); Value{t175694}; });
if (truthy(({ const Value t175695 = get(g_74195, NM(458), SITE(110946)); !truthy(t175695) ? t175695 : Value(!truthy(get(p_74196, NM(297), SITE(110947)))); }))) {
{
(void)({ const double t175696 = 3.0; set(p_74196, NM(297), Value(t175696), SITE(110948)); t175696; });
(void)({ const Value t175699 = ({ Value t175698 = listed({TX(515), TX(11748), TX(12058), TX(12059)}); element(t175698, double(i32((num(({ const Value t175697[] = {Value(2.0)}; call(r4_74193, undefined, t175697, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_74196, NM(469), t175699, SITE(110949)); t175699; });
}
}
if (truthy(({ const Value t175701 = ({ const Value t175700 = get(o_74188, NM(617), SITE(110950)); truthy(t175700) ? t175700 : Value(equal(get(o_74188, NM(361), SITE(110951)), TX(530))); }); truthy(t175701) ? t175701 : Value(equal(get(o_74188, NM(361), SITE(110952)), TX(1076))); }))) {
return p_74196;
}
if (truthy(({ const Value t175708 = ({ const bool t175706 = less(({ Value t175702 = get(q2_74191, NM(489), SITE(110953)); add(t175702, get(q2_74191, NM(561), SITE(110954))); }), Value(0.06), 1); !t175706 ? Value(t175706) : ({ const Value t175705 = ({ const Value t175703 = get(o_74188, NM(1130), SITE(110955)); truthy(t175703) ? t175703 : Value(equal(get(o_74188, NM(361), SITE(110956)), TX(1320))); }); truthy(t175705) ? t175705 : Value(less(({ const Value t175704[] = {Value(3.0)}; call(r4_74193, undefined, t175704, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t175708) ? t175708 : Value(!truthy(({ const Value t175707 = get(o_74188, NM(84), SITE(110957)); !truthy(t175707) ? t175707 : Value(!equal(get(o_74188, NM(84), SITE(110958)), TX(1074))); }))); }))) {
{
(void)({ const double t175709 = (less(get(q2_74191, NM(268), SITE(110959)), Value(0.27), 1) ? 2.0 : 1.0); set(p_74196, NM(511), Value(t175709), SITE(110960)); t175709; });
(void)({ const Value t175712 = ({ const Value t175710[] = {({ Value t175711 = get(q2_74191, NM(489), SITE(110961)); add(t175711, get(q2_74191, NM(561), SITE(110962))); }), Value(0.06), Value(0.16)}; call(G.ease_267, undefined, t175710, uint32_t(3)); }); set(p_74196, NM(137), t175712, SITE(110963)); t175712; });
(void)({ const Value t175715 = ({ Value t175714 = listed({TX(12060), TX(12061), TX(12062), TX(12063), TX(12064)}); element(t175714, double(i32((num(({ const Value t175713[] = {Value(4.0)}; call(r4_74193, undefined, t175713, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_74196, NM(463), t175715, SITE(110964)); t175715; });
}
}
(void)({ const Value t175716 = get(q2_74191, NM(268), SITE(110965)); set(p_74196, NM(578), t175716, SITE(110966)); t175716; });
return p_74196;
}
// function 78156
Value w12224(const Call& c) { (void)c;     Value p3_75569 = c[0]; 
return ({ const Value t178486 = p3_75569; ({ const Value t178487[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(12160), Value(0.0)}; invoke(t178486, NM(549), SITE(113159), t178487, uint32_t(6)); }); });
}
// basket 78213
Value w12235(const Call& c) { Globals& G = *now_; (void)c;     Value p_75609 = c[0]; Value t178585 = c[1]; if (t178585.undef()) t178585 = Value(object()); Value s2_75610 = t178585; 
(void)({ const Value t178586 = p_75609; ({ const Value t178587[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t178586, NM(239), SITE(113209), t178587, uint32_t(3)); }); });
(void)({ const Value t178588 = p_75609; ({ const Value t178589[] = {TX(12178), ({ const Value t178590 = p_75609; ({ const Value t178591[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(12179)}), listed({Value(1.0), TX(12180)})}; invoke(t178590, NM(127), SITE(113210), t178591, uint32_t(6)); }); })}; invoke(t178588, NM(550), SITE(113211), t178589, uint32_t(2)); }); });
{ double n3_75611 = 0.0;
for (; (n3_75611 < 9.0); (n3_75611 = (n3_75611 + 1.0))) {
(void)({ const Value t178593 = p_75609; ({ const Value t178594[] = {listed({listed({Value((0.06 + (n3_75611 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_75611 * 0.078))), Value(0.15)})}), TX(12181), Value(0.01)}; invoke(t178593, NM(117), SITE(113212), t178594, uint32_t(3)); }); });
} }
(void)({ const Value t178595 = p_75609; ({ const Value t178596[] = {TX(12182), TX(12183), Value(0.0)}; invoke(t178595, NM(550), SITE(113213), t178596, uint32_t(3)); }); });
if (truthy(get(s2_75610, NM(476), SITE(113214)))) {
{
(void)({ const Value t178597 = p_75609; ({ const Value t178598[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_2408, Value(0.025)}; invoke(t178597, NM(117), SITE(113215), t178598, uint32_t(3)); }); });
(void)({ const Value t178599 = p_75609; ({ const Value t178600[] = {Value(0.68), Value(0.66), Value(function(w12236, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t178599, NM(664), SITE(113216), t178600, uint32_t(4)); }); });
(void)({ const Value t178601 = p_75609; ({ const Value t178602[] = {TX(12184), Value(0.68), Value(0.665), Value(0.085), TX(12185)}; invoke(t178601, NM(174), SITE(113217), t178602, uint32_t(5)); }); });
(void)({ const Value t178603 = p_75609; ({ const Value t178604[] = {TX(4161), Value(0.68), Value(0.575), Value(0.085), TX(12185)}; invoke(t178603, NM(174), SITE(113218), t178604, uint32_t(5)); }); });
}
}
if (truthy(get(s2_75610, NM(653), SITE(113219)))) {
{
(void)({ const Value t178605 = p_75609; ({ const Value t178606[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_2408, Value(0.025)}; invoke(t178605, NM(117), SITE(113220), t178606, uint32_t(3)); }); });
(void)({ const Value t178607 = p_75609; ({ const Value t178608[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(12125)}; invoke(t178607, NM(61), SITE(113221), t178608, uint32_t(5)); }); });
(void)({ const Value t178609 = p_75609; ({ const Value t178610[] = {element(get(s2_75610, NM(653), SITE(113222)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3994)}; invoke(t178609, NM(174), SITE(113223), t178610, uint32_t(5)); }); });
(void)({ const Value t178611 = p_75609; ({ const Value t178612[] = {element(get(s2_75610, NM(653), SITE(113224)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(4308)}; invoke(t178611, NM(174), SITE(113225), t178612, uint32_t(5)); }); });
}
}
return undefined;
}
// function 81767
Value w12502(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76897 = c[0]; 
return ({ const Value t181135[] = {s2_76897, Value(0.5)}; call(G.branches_2655, undefined, t181135, uint32_t(2)); });
}
// function 87126
Value w12550(const Call& c) { (void)c;   const Value x_77222 = c.fn->held_()[0];  Value q2_77224 = c[0]; 
return Value(equal(element(q2_77224, 0.0), x_77222));
}
// near23 88083
Value w12654(const Call& c) { (void)c;     Value K2_77837 = c[0]; Value z_77838 = c[1]; 
const Value t183602 = K2_77837; needObject(t183602); Value css12_77839 = get(t183602, NM(555), SITE(116243)); Value mixc18_77840 = get(t183602, NM(556), SITE(116244)); Value L5_77841 = get(t183602, NM(207), SITE(116245)); double dark5_77842 = (0.5 * (1.0 - num(get(L5_77841, NM(576), SITE(116246))))); Value mat5_77843 = Value(function(w12655, "mat5", 1, {css12_77839, mixc18_77840, K2_77837, z_77838, L5_77841, Value(dark5_77842)}, 2));
(void)({ const Value t183603 = Value(function(w12656, "", 1, {K2_77837, mat5_77843, css12_77839, mixc18_77840, z_77838, L5_77841, Value(dark5_77842)}, 2)); set(mat5_77843, NM(575), t183603, SITE(116247)); t183603; });
return mat5_77843;
}
// day2 88410
Value w12694(const Call& c) { (void)c;     Value e_78021 = c[0]; 
return Value(less(get(e_78021, NM(65), SITE(116495)), Value(0.6), 0));
}
// chestnuts 88792
Value w12738(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78152 = c[0]; Value q2_78153 = c[1]; Value T6_78154 = c[2]; 
Value P15_78155 = f477(K2_78152, T6_78154, undefined); double glow4_78156 = (0.4 + (0.4 * num(get(get(K2_78152, NM(207), SITE(116629)), NM(65), SITE(116630)))));
(void)({ const Value t184142 = P15_78155; ({ const Value t184143[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t184142, NM(570), SITE(116631), t184143, uint32_t(5)); }); });
(void)({ const Value t184144 = P15_78155; ({ const Value t184145[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t184144, NM(564), SITE(116632), t184145, uint32_t(5)); }); });
(void)({ const Value t184146 = P15_78155; ({ const Value t184147[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t184148 = K2_78152; ({ const Value t184149[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow4_78156)}; invoke(t184148, NM(555), SITE(116633), t184149, uint32_t(2)); }); })}; invoke(t184146, NM(476), SITE(116634), t184147, uint32_t(5)); }); });
(void)({ const Value t184150 = P15_78155; ({ const Value t184151[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t184150, NM(573), SITE(116635), t184151, uint32_t(7)); }); });
(void)({ const Value t184152[] = {P15_78155, TX(12456), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_2798, undefined, t184152, uint32_t(7)); });
if (less(get(get(K2_78152, NM(501), SITE(116636)), NM(489), SITE(116637)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t184153[] = {K2_78152, q2_78153, Value((-1.6)), made(SHAPE(1905), {Value(1.0), Value(3.0), TX(12457), TX(1076)})}; call(G.one6_2792, undefined, t184153, uint32_t(4)); });
{ double e_78157 = 0.0;
for (; (e_78157 < 3.0); (e_78157 = (e_78157 + 1.0))) {
(void)({ const Value t184155[] = {K2_78152, q2_78153, Value((3.4 + e_78157)), made(SHAPE(1904), {Value((-1.0)), Value(3.0), TX(11748), ((e_78157 == 1.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value((e_78157 + 1.0))}; call(G.one6_2792, undefined, t184155, uint32_t(5)); });
} }
return undefined;
}
// wineyard 88857
Value w12742(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78184 = c[0]; Value q2_78185 = c[1]; Value T6_78186 = c[2]; 
Value P15_78187 = f477(K2_78184, T6_78186, undefined);
(void)({ const Value t184229 = P15_78187; ({ const Value t184230[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t184229, NM(210), SITE(116672), t184230, uint32_t(3)); }); });
if (less(get(K2_78184, NM(294), SITE(116673)), Value(0.6), 0)) {
{ double e_78188 = 0.0;
for (; (e_78188 < 44.0); (e_78188 = (e_78188 + 1.0))) {
(void)({ const Value t184232 = P15_78187; ({ const Value t184233[] = {Value(((-3.7) + ((7.4 * num(({ double t184235 = e_78188; add(Value(t184235), ({ const Value t184234[] = {Value(e_78188), get(q2_78185, NM(495), SITE(116674))}; call(G.hash_268, undefined, t184234, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t184236[] = {Value(e_78188), Value(3.0)}; call(G.hash_268, undefined, t184236, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t184237[] = {Value(e_78188), Value(5.0)}; call(G.hash_268, undefined, t184237, uint32_t(2)); }))))), ({ const Value t184238 = K2_78184; ({ const Value t184239[] = {({ Value t184240 = listed({listed({Value(102.0), Value(120.0), Value(74.0)}), listed({Value(88.0), Value(104.0), Value(64.0)}), listed({Value(112.0), Value(131.0), Value(81.0)})}); element(t184240, Jmod(e_78188, 3.0)); }), ({ Value t184241 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t184241, Jmod(e_78188, 3.0)); }), get(K2_78184, NM(583), SITE(116675))}; invoke(t184238, NM(556), SITE(116676), t184239, uint32_t(3)); }); }), Value(false)}; invoke(t184232, NM(349), SITE(116677), t184233, uint32_t(5)); }); });
} }
}
(void)({ const Value t184242 = P15_78187; ({ const Value t184243[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t184242, NM(570), SITE(116678), t184243, uint32_t(5)); }); });
(void)({ const Value t184244 = P15_78187; ({ const Value t184245[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P15_78187, NM(190), SITE(116679)), Value(1.0)}; invoke(t184244, NM(210), SITE(116680), t184245, uint32_t(3)); }); });
(void)({ const Value t184246[] = {P15_78187, Value((-0.8)), Value(2.4)}; call(G.table4_2794, undefined, t184246, uint32_t(3)); });
if (truthy(({ const Value t184249 = ({ const Value t184248 = ({ const Value t184247[] = {K2_78184}; call(G.warm6_2790, undefined, t184247, uint32_t(1)); }); !truthy(t184248) ? t184248 : Value(less(get(get(K2_78184, NM(501), SITE(116681)), NM(489), SITE(116682)), Value(0.2), 0)); }); !truthy(t184249) ? t184249 : Value(less(get(get(K2_78184, NM(207), SITE(116683)), NM(630), SITE(116684)), Value((-10.0)), 1)); }))) {
{
{ double e_78189 = 0.0;
for (; (e_78189 < 4.0); (e_78189 = (e_78189 + 1.0))) {
(void)({ const Value t184251[] = {K2_78184, q2_78185, Value(((-1.2) + (e_78189 * 1.05))), made(SHAPE(1532), {TX(1320), TX(1497), Value(((e_78189 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_78189) & i32(1.0))) ? TX(1074) : ({ 0.0; undefined; }))}), Value(e_78189)}; call(G.one6_2792, undefined, t184251, uint32_t(5)); });
} }
}
}
(void)({ const Value t184252 = P15_78187; ({ const Value t184253[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM4_1157, Value(1.0), Value(0.5)}; invoke(t184252, NM(133), SITE(116685), t184253, uint32_t(6)); }); });
return undefined;
}
// trailerRibs 89841
Value w12856(const Call& c) { (void)c;     Value a2_78677 = c[0]; Value b_78678 = c[1]; Value n3_78679 = c[2]; Value y02_78680 = c[3]; Value y12_78681 = c[4]; 
return ({ const Value t185210 = ({ const Value t185208 = global(NM(122), SITE(117212)); ({ const Value t185209[] = {made(SHAPE(6), {n3_78679}), Value(function(w12857, "", 2, {a2_78677, b_78678, n3_78679, y02_78680, y12_78681}, 2))}; invoke(t185208, NM(123), SITE(117213), t185209, uint32_t(2)); }); }); ({ const Value t185211[] = {TX(2)}; invoke(t185210, NM(17), SITE(117214), t185211, uint32_t(1)); }); });
}
// function 90291
Value w12868(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_78716 = c.fn->held_()[0]; const Value i_78717 = c.fn->held_()[1]; const Value r4_78719 = c.fn->held_()[2];   
return ({ const Value t185347[] = {K2_78716, i_78717, Value((-0.6)), Value((num(get(i_78717, NM(493), SITE(117285))) - 5.0)), Value(Jmod(num(get(i_78717, NM(492), SITE(117286))), 97.0)), made(SHAPE(635), {(less(({ const Value t185348[] = {Value(7.0)}; call(r4_78719, undefined, t185348, uint32_t(1)); }), Value(0.5), 0) ? TX(498) : TX(500))})}; call(G.people2_2861, undefined, t185347, uint32_t(6)); });
}
// truckstop 90770
Value w12904(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79010 = c[0]; Value i_79011 = c[1]; Value T6_79012 = c[2]; 
const Value t186461 = T6_79012; needObject(t186461); Value r4_79013 = get(t186461, NM(61), SITE(117962)); Value P15_79014 = ({ const Value t186462[] = {K2_79010, get(T6_79012, NM(477), SITE(117963)), add(get(T6_79012, NM(8), SITE(117964)), Value(1.0)), get(T6_79012, NM(302), SITE(117965)), get(T6_79012, NM(49), SITE(117966))}; call(G.pen4_2825, undefined, t186462, uint32_t(5)); });
(void)({ const double t186463 = 0.9; set(get(K2_79010, NM(186), SITE(117967)), NM(290), Value(t186463), SITE(117968)); t186463; });
(void)({ const Value t186464 = P15_79014; ({ const Value t186465[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t186466 = T6_79012; ({ const Value t186467[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t186466, NM(559), SITE(117969), t186467, uint32_t(1)); }); })}; invoke(t186464, NM(476), SITE(117970), t186465, uint32_t(5)); }); });
(void)({ const Value t186468 = P15_79014; ({ const Value t186469[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t186470 = T6_79012; ({ const Value t186471[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t186470, NM(559), SITE(117971), t186471, uint32_t(1)); }); })}; invoke(t186468, NM(476), SITE(117972), t186469, uint32_t(5)); }); });
{ double e_79015 = 0.0;
for (; (e_79015 < 6.0); (e_79015 = (e_79015 + 1.0))) {
(void)({ const Value t186473 = P15_79014; ({ const Value t186474[] = {Value(((-38.6) + (e_79015 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t186475[] = {K2_79010, Value(0.15)}; call(G.pane6_2824, undefined, t186475, uint32_t(2)); })}; invoke(t186473, NM(476), SITE(117973), t186474, uint32_t(5)); }); });
} }
(void)({ const Value t186476 = P15_79014; ({ const Value t186477[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t186478 = T6_79012; ({ const Value t186479[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t186478, NM(559), SITE(117974), t186479, uint32_t(1)); }); })}; invoke(t186476, NM(476), SITE(117975), t186477, uint32_t(5)); }); });
(void)({ const Value t186480 = P15_79014; ({ const Value t186481[] = {({ const Value t186482 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t186483[] = {Value(function(w12905, "", 1, {}, 2))}; invoke(t186482, NM(16), SITE(117976), t186483, uint32_t(1)); }); }), get(T6_79012, NM(49), SITE(117977)), Value(1.2)}; invoke(t186480, NM(210), SITE(117978), t186481, uint32_t(3)); }); });
if (less(get(get(K2_79010, NM(207), SITE(117979)), NM(65), SITE(117980)), Value(0.01), 1)) {
{
(void)({ Value t186487 = get(K2_79010, NM(186), SITE(117984)); ({ const Value t186486 = ({ const Value t186484 = K2_79010; ({ const Value t186485[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K2_79010, NM(207), SITE(117981)), NM(65), SITE(117982)))))}; invoke(t186484, NM(555), SITE(117983), t186485, uint32_t(2)); }); }); set(t186487, NM(27), t186486, SITE(117985)); t186486; }); });
{ double e_79017 = (-8.0);
for (; (e_79017 < 15.0); (void)(e_79017 = (e_79017 + 4.0))) {
(void)({ const Value t186489 = get(K2_79010, NM(186), SITE(117986)); ({ const Value t186490[] = {({ const Value t186491 = P15_79014; ({ const Value t186492[] = {Value(e_79017)}; invoke(t186491, NM(477), SITE(117987), t186492, uint32_t(1)); }); }), ({ const Value t186493 = P15_79014; ({ const Value t186494[] = {Value(5.9)}; invoke(t186493, NM(560), SITE(117988), t186494, uint32_t(1)); }); }), Value((1.6 * num(get(T6_79012, NM(302), SITE(117989))))), Value(1.3)}; invoke(t186489, NM(46), SITE(117990), t186490, uint32_t(4)); }); });
} }
(void)({ const Value t186495[] = {K2_79010, ({ const Value t186496 = P15_79014; ({ const Value t186497[] = {Value(3.0)}; invoke(t186496, NM(477), SITE(117991), t186497, uint32_t(1)); }); }), ({ const Value t186498 = P15_79014; ({ const Value t186499[] = {Value(3.0)}; invoke(t186498, NM(560), SITE(117992), t186499, uint32_t(1)); }); }), Value((16.0 * num(get(T6_79012, NM(302), SITE(117993))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K2_79010, NM(207), SITE(117994)), NM(65), SITE(117995)))))}; call(G.glow2_2826, undefined, t186495, uint32_t(6)); });
}
}
(void)({ const Value t186500 = P15_79014; ({ const Value t186501[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T6_79012, NM(49), SITE(117996)), Value(1.1)}; invoke(t186500, NM(210), SITE(117997), t186501, uint32_t(3)); }); });
(void)({ const Value t186502 = P15_79014; ({ const Value t186503[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t186504 = T6_79012; ({ const Value t186505[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t186504, NM(559), SITE(117998), t186505, uint32_t(1)); }); })}; invoke(t186502, NM(476), SITE(117999), t186503, uint32_t(5)); }); });
(void)({ const Value t186506[] = {K2_79010, P15_79014, TX(12521), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_2822, NM(613), SITE(118000))}; call(G.neonText_2828, undefined, t186506, uint32_t(7)); });
(void)({ const Value t186507[] = {K2_79010, P15_79014, TX(12522), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_2822, NM(1107), SITE(118001))}; call(G.neonText_2828, undefined, t186507, uint32_t(7)); });
{ double e_79018 = 0.0;
for (; (e_79018 < 3.0); (e_79018 = (e_79018 + 1.0))) {
if (less(({ const Value t186509[] = {Value((10.0 + e_79018))}; call(r4_79013, undefined, t186509, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t186510 = K2_79010; ({ const Value t186511[] = {made(SHAPE(1930), {((e_79018 == 1.0) ? TX(12523) : TX(12524)), ({ Value t186512 = add(get(i_79011, NM(103), SITE(118002)), Value(34.0)); add(t186512, Value((e_79018 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(12525), ({ Value t186514 = listed({TX(2158), TX(12526), TX(12527), TX(12528)}); element(t186514, double(i32((num(({ const Value t186513[] = {Value((20.0 + e_79018))}; call(r4_79013, undefined, t186513, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_79011, NM(493), SITE(118003))) - 2.0)), Value(function(w12906, "", 1, {K2_79010, i_79011}, 2))}; invoke(t186510, NM(1596), SITE(118004), t186511, uint32_t(3)); }); });
}
} }
return undefined;
}
// lyingDog 90865
Value w12919(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79093 = c[0]; Value P15_79094 = c[1]; Value a2_79095 = c[2]; Value seed2_79096 = c[3]; 
Value col_79097 = ({ const Value t186702 = K2_79093; ({ const Value t186703[] = {({ const Value t186704 = K2_79093; ({ const Value t186705[] = {({ const Value t186706 = get(K2_79093, NM(207), SITE(118158)); ({ const Value t186707[] = {({ Value t186708 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t186708, Jmod(num(seed2_79096), 3.0)); })}; invoke(t186706, NM(193), SITE(118159), t186707, uint32_t(1)); }); }), get(get(K2_79093, NM(207), SITE(118160)), NM(104), SITE(118161)), Value(0.15)}; invoke(t186704, NM(556), SITE(118162), t186705, uint32_t(3)); }); })}; invoke(t186702, NM(555), SITE(118163), t186703, uint32_t(1)); }); }); double b_79098 = (0.01 * std::sin(num(add(Value((num(get(K2_79093, NM(502), SITE(118164))) * 2.1)), seed2_79096)))); double up6_79099 = ((std::sin(num(add(Value((num(get(K2_79093, NM(502), SITE(118165))) * 0.23)), seed2_79096))) > 0.72) ? 0.14 : 0.0); double tail4_79100 = (truthy(up6_79099) ? (0.05 * std::sin((num(get(K2_79093, NM(502), SITE(118166))) * 14.0))) : 0.0);
(void)({ const Value t186709 = P15_79094; ({ const Value t186710[] = {listed({listed({listed({Value((num(a2_79095) - 0.4)), Value(0.09)}), listed({Value((num(a2_79095) - 0.62)), Value((0.05 + tail4_79100))}), listed({Value((num(a2_79095) - 0.72)), Value((0.1 + tail4_79100))})})}), col_79097, Value(Jmax(1.2, (0.05 * num(get(P15_79094, NM(302), SITE(118167))))))}; invoke(t186709, NM(210), SITE(118168), t186710, uint32_t(3)); }); });
(void)({ const Value t186711 = P15_79094; ({ const Value t186712[] = {listed({listed({Value((num(a2_79095) - 0.44)), Value(0.01)}), listed({Value((num(a2_79095) - 0.48)), Value(0.12)}), listed({Value((num(a2_79095) - 0.4)), Value(0.22)}), listed({Value((num(a2_79095) - 0.26)), Value((0.265 + b_79098))}), listed({Value((num(a2_79095) - 0.05)), Value((0.24 + b_79098))}), listed({add(a2_79095, Value(0.14)), Value((0.25 + b_79098))}), listed({add(a2_79095, Value(0.24)), Value(0.22)}), listed({add(a2_79095, Value(0.28)), Value(0.1)}), listed({add(a2_79095, Value(0.5)), Value(0.06)}), listed({add(a2_79095, Value(0.5)), Value(0.01)})}), col_79097}; invoke(t186711, NM(562), SITE(118169), t186712, uint32_t(2)); }); });
(void)({ const Value t186713 = P15_79094; ({ const Value t186714[] = {listed({listed({listed({Value((num(a2_79095) - 0.1)), Value(0.02)}), listed({Value((num(a2_79095) - 0.2)), Value(0.11)}), listed({Value((num(a2_79095) - 0.36)), Value(0.1)})})}), ({ const Value t186715 = K2_79093; ({ const Value t186716[] = {G.BLACK9_2820, Value(0.3)}; invoke(t186715, NM(555), SITE(118170), t186716, uint32_t(2)); }); }), Value(0.9)}; invoke(t186713, NM(210), SITE(118171), t186714, uint32_t(3)); }); });
{
double h4_79101 = (up6_79099 * 0.9);
(void)({ const Value t186717 = P15_79094; ({ const Value t186718[] = {listed({listed({add(a2_79095, Value(0.14)), Value(0.2)}), listed({add(a2_79095, Value(0.17)), Value((0.3 + h4_79101))}), listed({add(a2_79095, Value(0.25)), Value((0.36 + h4_79101))}), listed({add(a2_79095, Value(0.35)), Value((0.35 + h4_79101))}), listed({add(a2_79095, Value(0.41)), Value((0.27 + h4_79101))}), listed({add(a2_79095, Value(0.55)), Value((0.24 + h4_79101))}), listed({add(a2_79095, Value(0.57)), Value((0.18 + h4_79101))}), listed({add(a2_79095, Value(0.52)), Value((0.14 + h4_79101))}), listed({add(a2_79095, Value(0.34)), Value((0.12 + h4_79101))}), listed({add(a2_79095, Value(0.24)), Value(0.1)})}), col_79097}; invoke(t186717, NM(562), SITE(118172), t186718, uint32_t(2)); }); });
(void)({ const Value t186719 = P15_79094; ({ const Value t186720[] = {listed({listed({add(a2_79095, Value(0.22)), Value((0.34 + h4_79101))}), listed({add(a2_79095, Value(0.16)), Value((0.2 + h4_79101))}), listed({add(a2_79095, Value(0.22)), Value((0.15 + h4_79101))}), listed({add(a2_79095, Value(0.28)), Value((0.3 + h4_79101))})}), ({ const Value t186721 = K2_79093; ({ const Value t186722[] = {({ const Value t186723 = K2_79093; ({ const Value t186724[] = {({ const Value t186725 = get(K2_79093, NM(207), SITE(118173)); ({ const Value t186726[] = {({ Value t186727 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t186727, Jmod(num(seed2_79096), 3.0)); })}; invoke(t186725, NM(193), SITE(118174), t186726, uint32_t(1)); }); }), get(get(K2_79093, NM(207), SITE(118175)), NM(104), SITE(118176)), Value(0.15)}; invoke(t186723, NM(556), SITE(118177), t186724, uint32_t(3)); }); })}; invoke(t186721, NM(555), SITE(118178), t186722, uint32_t(1)); }); }), Value(false)}; invoke(t186719, NM(562), SITE(118179), t186720, uint32_t(3)); }); });
(void)({ const Value t186728 = P15_79094; ({ const Value t186729[] = {add(a2_79095, Value(0.56)), Value((0.22 + h4_79101)), Value(0.022), ({ const Value t186730 = K2_79093; ({ const Value t186731[] = {G.BLACK9_2820, Value(0.8)}; invoke(t186730, NM(555), SITE(118180), t186731, uint32_t(2)); }); })}; invoke(t186728, NM(349), SITE(118181), t186729, uint32_t(4)); }); });
(void)({ const Value t186732 = P15_79094; ({ const Value t186733[] = {listed({listed({listed({add(a2_79095, Value(0.37)), Value((0.27 + h4_79101))}), listed({add(a2_79095, Value(0.41)), Value((0.265 + h4_79101))})})}), ({ const Value t186734 = K2_79093; ({ const Value t186735[] = {G.BLACK9_2820, Value(0.6)}; invoke(t186734, NM(555), SITE(118182), t186735, uint32_t(2)); }); }), Value(0.9)}; invoke(t186732, NM(210), SITE(118183), t186733, uint32_t(3)); }); });
}
return undefined;
}
// greatsOf 92107
Value w13039(const Call& c) { Globals& G = *now_; (void)c;     Value world_79664 = c[0]; Value t_79665 = c[1]; 
return (truthy(get(t_79665, NM(484), SITE(118933))) ? Value(array()) : ({ const Value t187954[] = {made(SHAPE(1940), {world_79664}), t_79665}; call(G.greats_2919, undefined, t187954, uint32_t(2)); }));
}
// function 92119
Value w13041(const Call& c) { (void)c;   const double X_79679 = num(c.fn->held_()[0]); const Value G22_79669 = c.fn->held_()[1];  Value q2_79685 = c[0]; 
return Value((((equal(get(q2_79685, NM(83), SITE(118955)), TX(616)) && less(get(q2_79685, NM(493), SITE(118956)), Value(135.0), 0)) && ({ Value t187979 = add(Value(X_79679), G22_79669); less(t187979, Value((num(get(q2_79685, NM(103), SITE(118957))) - 34.0)), 1); })) && less(Value(X_79679), add(get(q2_79685, NM(103), SITE(118958)), Value(40.0)), 0)));
}
// function 92328
Value w13061(const Call& c) { (void)c;   const Value k_79722 = c.fn->held_()[0];  Value q2_79723 = c[0]; 
return ({ const Value t188051 = k_79722; ({ const Value t188052[] = {element(q2_79723, 0.0)}; invoke(t188051, NM(443), SITE(119021), t188052, uint32_t(1)); }); });
}
// skywheel 93775
Value w13157(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80162 = c[0]; Value i_80163 = c[1]; Value T6_80164 = c[2]; 
double R6_80165 = 70.0; double h4_80166 = 84.0; Value P15_80167 = ({ const Value t188963[] = {K2_80162, T6_80164, made(SHAPE(963), {Value(Jmin(1.0, ((118.0 / num(get(T6_80164, NM(302), SITE(119501)))) / 160.0)))})}; call(G.kit3_2978, undefined, t188963, uint32_t(3)); }); Value c2_80168 = get(K2_80162, NM(186), SITE(119502)); double w_80169 = (num(get(K2_80162, NM(502), SITE(119503))) * 0.012); Value d_80170 = get(get(K2_80162, NM(207), SITE(119504)), NM(65), SITE(119505));
(void)({ const Value t188964 = P15_80167; ({ const Value t188965[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_80166)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_80166)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_80166)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_80166)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_80167, NM(302), SITE(119506))))))}; invoke(t188964, NM(210), SITE(119507), t188965, uint32_t(3)); }); });
Value sp_80171 = Value(array());
{ double e_80172 = 0.0;
for (; (e_80172 < 28.0); (e_80172 = (e_80172 + 1.0))) {
{
double a2_80173 = (({ double t188967 = (e_80172 / 28.0); (t188967 * G.TAU8_1155); }) + w_80169);
(void)({ const Value t188968 = sp_80171; ({ const Value t188969[] = {listed({listed({Value(0.0), Value(h4_80166)}), listed({Value((std::cos(a2_80173) * R6_80165)), Value((h4_80166 + (std::sin(a2_80173) * R6_80165)))})})}; invoke(t188968, NM(2), SITE(119508), t188969, uint32_t(1)); }); });
}
} }
(void)({ const Value t188970 = P15_80167; ({ const Value t188971[] = {sp_80171, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t188970, NM(210), SITE(119509), t188971, uint32_t(3)); }); });
for (Walk t188972(listed({Value(R6_80165), Value((R6_80165 - 3.0))})); t188972.next();) { Value r4_80174 = t188972.now();
{
(void)({ const Value t188973 = c2_80168; invoke(t188973, NM(119), SITE(119510), nullptr, uint32_t(0)); });
(void)({ const Value t188974 = c2_80168; ({ const Value t188975[] = {({ const Value t188976 = P15_80167; ({ const Value t188977[] = {Value(0.0)}; invoke(t188976, NM(477), SITE(119511), t188977, uint32_t(1)); }); }), ({ const Value t188978 = P15_80167; ({ const Value t188979[] = {Value(h4_80166)}; invoke(t188978, NM(560), SITE(119512), t188979, uint32_t(1)); }); }), Value((num(r4_80174) * num(get(P15_80167, NM(302), SITE(119513))))), Value(0.0), Value(G.TAU8_1155)}; invoke(t188974, NM(275), SITE(119514), t188975, uint32_t(5)); }); });
(void)({ const Value t188982 = ({ const Value t188980 = P15_80167; ({ const Value t188981[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t188980, NM(178), SITE(119515), t188981, uint32_t(1)); }); }); set(c2_80168, NM(289), t188982, SITE(119516)); t188982; });
(void)({ const double t188983 = (equal(r4_80174, Value(R6_80165)) ? 1.8 : 1.0); set(c2_80168, NM(290), Value(t188983), SITE(119517)); t188983; });
(void)({ const Value t188984 = c2_80168; invoke(t188984, NM(291), SITE(119518), nullptr, uint32_t(0)); });
}
}
if (less(d_80170, Value(0.02), 1)) {
{ double e_80175 = 0.0;
for (; (e_80175 < 28.0); (e_80175 = (e_80175 + 1.0))) {
{
(void)({ const Value t188986 = c2_80168; invoke(t188986, NM(119), SITE(119519), nullptr, uint32_t(0)); });
(void)({ const Value t188987 = c2_80168; ({ const Value t188988[] = {({ const Value t188989 = P15_80167; ({ const Value t188990[] = {Value(0.0)}; invoke(t188989, NM(477), SITE(119520), t188990, uint32_t(1)); }); }), ({ const Value t188991 = P15_80167; ({ const Value t188992[] = {Value(h4_80166)}; invoke(t188991, NM(560), SITE(119521), t188992, uint32_t(1)); }); }), Value((R6_80165 * num(get(P15_80167, NM(302), SITE(119522))))), Value(({ double t188993 = (e_80175 / 28.0); (t188993 * G.TAU8_1155); })), Value(({ double t188994 = ((e_80175 + 1.05) / 28.0); (t188994 * G.TAU8_1155); }))}; invoke(t188987, NM(275), SITE(119523), t188988, uint32_t(5)); }); });
Value q2_80176 = ({ const Value t188995[] = {K2_80162, Value((double(i32((e_80175 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue2_2912, undefined, t188995, uint32_t(3)); });
(void)({ const Value t188998 = ({ const Value t188996 = K2_80162; ({ const Value t188997[] = {q2_80176, Value((0.3 * num(d_80170)))}; invoke(t188996, NM(555), SITE(119524), t188997, uint32_t(2)); }); }); set(c2_80168, NM(289), t188998, SITE(119525)); t188998; });
(void)({ const double t188999 = 6.0; set(c2_80168, NM(290), Value(t188999), SITE(119526)); t188999; });
(void)({ const Value t189000 = c2_80168; invoke(t189000, NM(291), SITE(119527), nullptr, uint32_t(0)); });
(void)({ const Value t189005 = ({ const Value t189001 = K2_80162; ({ const Value t189002[] = {({ const Value t189003 = K2_80162; ({ const Value t189004[] = {q2_80176, G.WHITE3_1156, Value(0.25)}; invoke(t189003, NM(556), SITE(119528), t189004, uint32_t(3)); }); }), Value((0.9 * num(d_80170)))}; invoke(t189001, NM(555), SITE(119529), t189002, uint32_t(2)); }); }); set(c2_80168, NM(289), t189005, SITE(119530)); t189005; });
(void)({ const double t189006 = 2.0; set(c2_80168, NM(290), Value(t189006), SITE(119531)); t189006; });
(void)({ const Value t189007 = c2_80168; invoke(t189007, NM(291), SITE(119532), nullptr, uint32_t(0)); });
}
} }
}
{ double e_80177 = 0.0;
for (; (e_80177 < 28.0); (e_80177 = (e_80177 + 1.0))) {
{
double a2_80178 = (({ double t189009 = (e_80177 / 28.0); (t189009 * G.TAU8_1155); }) + w_80169);
(void)({ const Value t189010 = P15_80167; ({ const Value t189011[] = {Value((std::cos(a2_80178) * (R6_80165 + 3.4))), Value((h4_80166 + (std::sin(a2_80178) * (R6_80165 + 3.4)))), Value(2.6), ({ const Value t189012 = K2_80162; ({ const Value t189013[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM4_1157, Value((0.5 * num(({ const Value t189014 = get(K2_80162, NM(207), SITE(119533)); ({ const Value t189015[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t189014, NM(220), SITE(119534), t189015, uint32_t(4)); }); }))))}; invoke(t189012, NM(556), SITE(119535), t189013, uint32_t(3)); }); })}; invoke(t189010, NM(349), SITE(119536), t189011, uint32_t(4)); }); });
}
} }
(void)({ const Value t189016 = P15_80167; ({ const Value t189017[] = {Value(0.0), Value(h4_80166), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t189016, NM(349), SITE(119537), t189017, uint32_t(4)); }); });
(void)({ const Value t189018 = P15_80167; ({ const Value t189019[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t189018, NM(476), SITE(119538), t189019, uint32_t(5)); }); });
(void)({ const Value t189020 = P15_80167; ({ const Value t189021[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_80163, NM(492), SITE(119539)), made(SHAPE(510), {Value(1.0), Value(0.85)})}; invoke(t189020, NM(569), SITE(119540), t189021, uint32_t(10)); }); });
return undefined;
}
// tint 94877
Value w13263(const Call& c) { (void)c;   const Value K2_80815 = c.fn->held_()[0]; const Value z_80816 = c.fn->held_()[1];  Value q2_80822 = c[0]; 
return (equal(element(q2_80822, 0.0), TX(1788)) ? ({ const Value t190901 = K2_80815; ({ const Value t190902[] = {({ const Value t190903 = K2_80815; ({ const Value t190904[] = {({ const Value t190905 = K2_80815; ({ const Value t190906[] = {z_80816, ({ const Value t190907 = get(K2_80815, NM(207), SITE(120700)); ({ const Value t190908[] = {({ const Value t190909 = K2_80815; ({ const Value t190910[] = {q2_80822}; invoke(t190909, NM(1594), SITE(120701), t190910, uint32_t(1)); }); })}; invoke(t190907, NM(193), SITE(120702), t190908, uint32_t(1)); }); })}; invoke(t190905, NM(372), SITE(120703), t190906, uint32_t(2)); }); }), get(get(K2_80815, NM(207), SITE(120704)), NM(104), SITE(120705)), Value((0.3 * num(get(get(K2_80815, NM(207), SITE(120706)), NM(65), SITE(120707)))))}; invoke(t190903, NM(556), SITE(120708), t190904, uint32_t(3)); }); })}; invoke(t190901, NM(555), SITE(120709), t190902, uint32_t(1)); }); }) : q2_80822);
}
// creek 94884
Value w13265(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80832 = c[0]; Value P15_80833 = c[1]; Value a2_80834 = c[2]; Value b_80835 = c[3]; Value s2_80836 = c[4]; 
double n3_80837 = 16.0; Value up6_80838 = Value(array()); Value low9_80839 = Value(array());
{ double e_80840 = 0.0;
for (; (e_80840 <= n3_80837); (e_80840 = (e_80840 + 1.0))) {
{
double u_80841 = (e_80840 / n3_80837); Value x_80842 = add(a2_80834, Value(((num(b_80835) - num(a2_80834)) * u_80841))); double w_80843 = (0.17 * Jpow(std::sin((M_PI * u_80841)), 0.5));
(void)({ const Value t190924 = up6_80838; ({ const Value t190925[] = {listed({x_80842, Value((0.05 + (w_80843 * (0.7 + (0.6 * num(({ const Value t190926[] = {s2_80836, Value(e_80840), Value(1.0)}; call(G.hash_268, undefined, t190926, uint32_t(3)); })))))))})}; invoke(t190924, NM(2), SITE(120723), t190925, uint32_t(1)); }); });
(void)({ const Value t190927 = low9_80839; ({ const Value t190928[] = {listed({x_80842, Value((0.02 - (w_80843 * (0.7 + (0.6 * num(({ const Value t190929[] = {s2_80836, Value(e_80840), Value(2.0)}; call(G.hash_268, undefined, t190929, uint32_t(3)); })))))))})}; invoke(t190927, NM(2), SITE(120724), t190928, uint32_t(1)); }); });
}
} }
(void)({ const Value t190930 = P15_80833; ({ const Value t190931[] = {({ Arr* t190932 = array(2); spread(t190932, up6_80838); spread(t190932, ({ const Value t190933 = low9_80839; invoke(t190933, NM(59), SITE(120725), nullptr, uint32_t(0)); })); Value{t190932}; }), ({ const Value t190934 = K2_80832; ({ const Value t190935[] = {({ const Value t190936 = K2_80832; ({ const Value t190937[] = {get(get(K2_80832, NM(207), SITE(120726)), NM(579), SITE(120727)), get(get(K2_80832, NM(207), SITE(120728)), NM(104), SITE(120729)), Value(0.4)}; invoke(t190936, NM(556), SITE(120730), t190937, uint32_t(3)); }); })}; invoke(t190934, NM(555), SITE(120731), t190935, uint32_t(1)); }); }), Value(false)}; invoke(t190930, NM(562), SITE(120732), t190931, uint32_t(3)); }); });
(void)({ const Value t190938 = P15_80833; ({ const Value t190939[] = {listed({listed({listed({add(a2_80834, Value(((num(b_80835) - num(a2_80834)) * 0.2))), Value(0.06)}), listed({add(a2_80834, Value(((num(b_80835) - num(a2_80834)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_80834, Value(((num(b_80835) - num(a2_80834)) * 0.55))), Value((-0.03))}), listed({add(a2_80834, Value(((num(b_80835) - num(a2_80834)) * 0.8))), Value(0.0)})})}), ({ const Value t190940 = K2_80832; ({ const Value t190941[] = {({ const Value t190942 = K2_80832; ({ const Value t190943[] = {get(get(K2_80832, NM(207), SITE(120733)), NM(579), SITE(120734)), G.WHITE3_1156, Value((0.4 * num(get(get(K2_80832, NM(207), SITE(120735)), NM(576), SITE(120736)))))}; invoke(t190942, NM(556), SITE(120737), t190943, uint32_t(3)); }); }), Value(0.7)}; invoke(t190940, NM(555), SITE(120738), t190941, uint32_t(2)); }); }), Value(0.8)}; invoke(t190938, NM(210), SITE(120739), t190939, uint32_t(3)); }); });
{ double e_80844 = 0.0;
for (; (e_80844 < 7.0); (e_80844 = (e_80844 + 1.0))) {
{
Value x_80845 = add(a2_80834, Value(({ double t190946 = (num(b_80835) - num(a2_80834)); (t190946 * (0.06 + (0.88 * num(({ const Value t190945[] = {s2_80836, Value(e_80844), Value(3.0)}; call(G.hash_268, undefined, t190945, uint32_t(3)); }))))); }))); double y_80846 = (truthy(double(i32(e_80844) & i32(1.0))) ? 0.12 : (-0.16)); double k_80847 = (0.14 + (0.16 * num(({ const Value t190947[] = {s2_80836, Value(e_80844), Value(4.0)}; call(G.hash_268, undefined, t190947, uint32_t(3)); }))));
(void)({ const Value t190948 = P15_80833; ({ const Value t190949[] = {listed({listed({Value((num(x_80845) - k_80847)), Value(y_80846)}), listed({Value((num(x_80845) - (k_80847 * 0.6))), Value((y_80846 + (k_80847 * 0.8)))}), listed({add(x_80845, Value((k_80847 * 0.5))), Value((y_80846 + (k_80847 * 0.7)))}), listed({add(x_80845, Value(k_80847)), Value(y_80846)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t190948, NM(562), SITE(120740), t190949, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 96365
Value w13428(const Call& c) { (void)c;     Value u_81785 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_81785)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_81785))))))});
}
// maize 97532
Value w13513(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82258 = c[0]; 
Value L5_82259 = Value(array()); double N8_82260 = 8.0;
{ Box* i_82261 = box(Value(0.0));
for (bool t194242 = false;; t194242 = true) { if (t194242) { i_82261 = box(i_82261->v); (i_82261->v = Value((num(i_82261->v) + 1.0)));
 } if (!less(i_82261->v, Value(N8_82260), 0)) break;
{
double x_82263 = ({ double t194243 = ((num(i_82261->v) - ((N8_82260 - 1.0) / 2.0)) * 0.13); (t194243 + (0.1 * (num(f13514(Value(1.0), s2_82258, i_82261)) - 0.5))); }); double t_82264 = ({ double t194244 = (0.6 + (0.32 * num(f13514(Value(2.0), s2_82258, i_82261)))); (t194244 - ((0.1 * std::fabs((num(i_82261->v) - ((N8_82260 - 1.0) / 2.0)))) / N8_82260)); }); double bend4_82265 = (0.1 * (num(f13514(Value(3.0), s2_82258, i_82261)) - 0.5));
Value m3_82267 = f13515(0.55, x_82263, bend4_82265, t_82264); Value e_82268 = f13515(1.0, x_82263, bend4_82265, t_82264);
(void)({ const Value t194245 = L5_82259; ({ const Value t194246[] = {listed({listed({Value((x_82263 - 0.013)), Value(0.0)}), listed({Value((num(element(m3_82267, 0.0)) - 0.01)), element(m3_82267, 1.0)}), listed({Value((num(element(e_82268, 0.0)) - 0.005)), element(e_82268, 1.0)}), listed({add(element(e_82268, 0.0), Value(0.005)), element(e_82268, 1.0)}), listed({add(element(m3_82267, 0.0), Value(0.01)), element(m3_82267, 1.0)}), listed({Value((x_82263 + 0.013)), Value(0.0)})})}; invoke(t194245, NM(2), SITE(122717), t194246, uint32_t(1)); }); });
double n3_82269 = (6.0 + double(i32((num(f13514(Value(4.0), s2_82258, i_82261)) * 2.0)) | i32(0.0)));
{ double k_82272 = 0.0;
for (; (k_82272 < n3_82269); (k_82272 = (k_82272 + 1.0))) {
{
double u_82273 = (0.16 + ((0.74 * ({ double t194248 = k_82272; (t194248 + (0.5 * num(f13514(Value((10.0 + k_82272)), s2_82258, i_82261)))); })) / n3_82269)); double d_82274 = (truthy(double(i32(({ double t194249 = k_82272; (t194249 + double(i32(num(i_82261->v)) & i32(1.0))); })) & i32(1.0))) ? 1.0 : (-1.0)); double r4_82275 = ((0.17 + (0.1 * num(f13514(Value((20.0 + k_82272)), s2_82258, i_82261)))) * (1.0 - (0.45 * std::fabs((u_82273 - 0.5))))); double up6_82276 = (0.07 + (0.07 * num(f13514(Value((30.0 + k_82272)), s2_82258, i_82261)))); double down5_82277 = (0.05 + ((0.12 * num(f13514(Value((40.0 + k_82272)), s2_82258, i_82261))) * (1.2 - u_82273))); double w_82278 = 0.017; const Value t194250 = listOf(f13515(u_82273, x_82263, bend4_82265, t_82264)); Value X_82279 = element(t194250, 0.0); Value Y_82280 = element(t194250, 1.0); Value over25_82281 = Value(array()); Value under13_82282 = Value(array());
{ double q2_82283 = 0.0;
for (; (q2_82283 <= 5.0); (q2_82283 = (q2_82283 + 1.0))) {
{
double v_82284 = (q2_82283 / 5.0); Value a2_82285 = add(X_82279, Value(((d_82274 * r4_82275) * ((v_82284 * 1.15) - ((0.15 * v_82284) * v_82284))))); double c2_82286 = (num(add(Y_82280, Value(((up6_82276 * std::sin((M_PI * Jmin(1.0, (v_82284 * 0.95))))) * 1.5)))) - ((down5_82277 * v_82284) * v_82284)); double k__82287 = (w_82278 * std::sin((M_PI * (0.12 + (0.88 * v_82284)))));
(void)({ const Value t194252 = over25_82281; ({ const Value t194253[] = {listed({a2_82285, Value((c2_82286 + k__82287))})}; invoke(t194252, NM(2), SITE(122718), t194253, uint32_t(1)); }); });
(void)({ const Value t194254 = under13_82282; ({ const Value t194255[] = {listed({a2_82285, Value((c2_82286 - k__82287))})}; invoke(t194254, NM(1181), SITE(122719), t194255, uint32_t(1)); }); });
}
} }
(void)({ const Value t194256 = L5_82259; ({ const Value t194257[] = {({ Arr* t194258 = array(2); spread(t194258, over25_82281); spread(t194258, under13_82282); Value{t194258}; })}; invoke(t194256, NM(2), SITE(122720), t194257, uint32_t(1)); }); });
}
} }
for (Walk t194259(listed({Value((-2.0)), Value((-1.0)), Value(0.0), Value(1.0), Value(2.0)})); t194259.next();) { Value q2_82288 = t194259.now();
{
double a2_82289 = ({ double t194260 = (num(q2_82288) * 0.32); (t194260 + (0.2 * (num(f13514(add(Value(50.0), q2_82288), s2_82258, i_82261)) - 0.5))); }); double r4_82290 = (0.085 + (0.03 * num(f13514(add(Value(60.0), q2_82288), s2_82258, i_82261))));
(void)({ const Value t194261 = L5_82259; ({ const Value t194262[] = {({ const Value t194263[] = {element(e_82268, 0.0), Value((num(element(e_82268, 1.0)) - 0.01)), add(element(e_82268, 0.0), Value((std::sin(a2_82289) * r4_82290))), add(element(e_82268, 1.0), Value((std::cos(a2_82289) * r4_82290))), Value(0.005), Value(0.003)}; call(G.stick2_3055, undefined, t194263, uint32_t(6)); })}; invoke(t194261, NM(2), SITE(122721), t194262, uint32_t(1)); }); });
}
}
if (less(f13514(Value(70.0), s2_82258, i_82261), Value(0.45), 0)) {
{
const Value t194264 = listOf(f13515((0.44 + (0.1 * num(f13514(Value(71.0), s2_82258, i_82261)))), x_82263, bend4_82265, t_82264)); Value X_82291 = element(t194264, 0.0); Value Y_82292 = element(t194264, 1.0); double d_82293 = (less(f13514(Value(72.0), s2_82258, i_82261), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t194265 = L5_82259; ({ const Value t194266[] = {listed({listed({X_82291, Y_82292}), listed({add(X_82291, Value((d_82293 * 0.035))), add(Y_82292, Value(0.02))}), listed({add(X_82291, Value((d_82293 * 0.052))), add(Y_82292, Value(0.1))}), listed({add(X_82291, Value((d_82293 * 0.034))), add(Y_82292, Value(0.13))}), listed({add(X_82291, Value((d_82293 * 0.008))), add(Y_82292, Value(0.07))})})}; invoke(t194265, NM(2), SITE(122722), t194266, uint32_t(1)); }); });
}
}
}
} }
return ({ const Value t194267[] = {({ const Value t194268[] = {L5_82259}; call(G.many2_3054, undefined, t194268, uint32_t(1)); }), listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.58)), Value(0.7)}), listed({Value((-0.4)), Value(0.86)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.0), Value(0.92)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.42), Value(0.84)}), listed({Value(0.6), Value(0.66)}), listed({Value(0.62), Value(0.3)}), listed({Value(0.55), Value(0.0)})})}; call(G.far4_3058, undefined, t194267, uint32_t(2)); });
}
// function 100346
Value w13859(const Call& c) { (void)c;   const Value K2_83810 = c.fn->held_()[0]; const Value S44_83807 = c.fn->held_()[1];   
(void)({ const Value t198464 = K2_83810; ({ const Value t198465[] = {made(SHAPE(520), {TX(2164), add(get(S44_83807, NM(477), SITE(125354)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(2165), Value(0.0), Value(1.0), Value(true)}), get(S44_83807, NM(493), SITE(125355)), get(get(K2_83810, NM(500), SITE(125356)), NM(42), SITE(125357))}; invoke(t198464, NM(1596), SITE(125358), t198465, uint32_t(3)); }); });
(void)({ const Value t198466 = S44_83807; ({ const Value t198467[] = {Value(1.6), made(SHAPE(2070), {Value(0.2), TX(1076), Value((-1.0))})}; invoke(t198466, NM(505), SITE(125359), t198467, uint32_t(2)); }); });
return undefined;
}
// stick3 100623
Value w13897(const Call& c) { (void)c;     Value x02_83955 = c[0]; Value y02_83956 = c[1]; Value x12_83957 = c[2]; Value y12_83958 = c[3]; Value w0_83959 = c[4]; Value t198790 = c[5]; if (t198790.undef()) t198790 = w0_83959; Value w1_83960 = t198790; 
double d_83961 = ({ const double t198792 = ({ double t198791 = (num(x12_83957) - num(x02_83955)); Jhypot(t198791, (num(y12_83958) - num(y02_83956))); }); truthy(t198792) ? t198792 : 1.0; }); double a2_83962 = ((-(num(y12_83958) - num(y02_83956))) / d_83961); double b_83963 = ((num(x12_83957) - num(x02_83955)) / d_83961);
return listed({listed({add(x02_83955, Value((a2_83962 * num(w0_83959)))), add(y02_83956, Value((b_83963 * num(w0_83959))))}), listed({add(x12_83957, Value((a2_83962 * num(w1_83960)))), add(y12_83958, Value((b_83963 * num(w1_83960))))}), listed({Value((num(x12_83957) - (a2_83962 * num(w1_83960)))), Value((num(y12_83958) - (b_83963 * num(w1_83960))))}), listed({Value((num(x02_83955) - (a2_83962 * num(w0_83959)))), Value((num(y02_83956) - (b_83963 * num(w0_83959))))})});
}
// banj 100869
Value w13940(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199130[] = {Value(6.0), ({ const Value t199131[] = {G.banj_3203}; call(G.mid3_3204, undefined, t199131, uint32_t(1)); })}; call(G.set7_3181, undefined, t199130, uint32_t(2)); });
}
// skyscrapers 102213
Value w14005(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84727 = c[0]; Value i_84728 = c[1]; Value T6_84729 = c[2]; 
const Value t200747 = T6_84729; needObject(t200747); Value r4_84730 = get(t200747, NM(61), SITE(126697)); const Value t200748 = K2_84727; needObject(t200748); Value c2_84731 = get(t200748, NM(186), SITE(126698)); Value css12_84732 = get(t200748, NM(555), SITE(126699)); Value L5_84733 = get(t200748, NM(207), SITE(126700)); double m3_84734 = Jmax(num(get(T6_84729, NM(302), SITE(126701))), 0.3); Value P15_84735 = ({ const Value t200749[] = {K2_84727, get(T6_84729, NM(477), SITE(126702)), add(get(T6_84729, NM(8), SITE(126703)), Value(2.0)), Value(m3_84734), get(T6_84729, NM(49), SITE(126704))}; call(G.pen5_3174, undefined, t200749, uint32_t(5)); }); Value l_84736 = Value(array());
(void)({ const double t200750 = 0.8; set(c2_84731, NM(290), Value(t200750), SITE(126705)); t200750; });
{ double j_84737 = 0.0;
for (; (j_84737 < 13.0); (j_84737 = (j_84737 + 1.0))) {
{
double a2_84738 = ({ double t200753 = ((j_84737 - 6.5) * 24.0); (t200753 + (12.0 * num(({ const Value t200752[] = {Value(1.0), Value(j_84737)}; call(r4_84730, undefined, t200752, uint32_t(2)); })))); }); double mid6_84739 = (1.0 - (std::fabs((j_84737 - 6.0)) / 7.0)); double h4_84740 = ({ double t200756 = (18.0 + (30.0 * num(({ const Value t200754[] = {Value(2.0), Value(j_84737)}; call(r4_84730, undefined, t200754, uint32_t(2)); })))); (t200756 + ((120.0 * mid6_84739) * num(({ const Value t200755[] = {Value(3.0), Value(j_84737)}; call(r4_84730, undefined, t200755, uint32_t(2)); })))); }); double w_84741 = (13.0 + (9.0 * num(({ const Value t200757[] = {Value(4.0), Value(j_84737)}; call(r4_84730, undefined, t200757, uint32_t(2)); })))); Value q2_84742 = ({ const Value t200758 = T6_84729; ({ const Value t200759[] = {({ Value t200761 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t200761, double(i32((num(({ const Value t200760[] = {Value(5.0), Value(j_84737)}; call(r4_84730, undefined, t200760, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t200758, NM(559), SITE(126706), t200759, uint32_t(1)); }); });
(void)({ const Value t200762 = P15_84735; ({ const Value t200763[] = {Value(a2_84738), Value(0.0), Value(w_84741), Value(h4_84740), q2_84742}; invoke(t200762, NM(476), SITE(126707), t200763, uint32_t(5)); }); });
if (less(({ const Value t200764[] = {Value(6.0), Value(j_84737)}; call(r4_84730, undefined, t200764, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t200765 = P15_84735; ({ const Value t200766[] = {Value((a2_84738 + (w_84741 * 0.14))), Value(h4_84740), Value((w_84741 * 0.72)), Value(5.0), q2_84742}; invoke(t200765, NM(476), SITE(126708), t200766, uint32_t(5)); }); });
(void)({ const Value t200767 = P15_84735; ({ const Value t200768[] = {Value((a2_84738 + (w_84741 * 0.3))), Value((h4_84740 + 5.0)), Value((w_84741 * 0.4)), Value(4.0), q2_84742}; invoke(t200767, NM(476), SITE(126709), t200768, uint32_t(5)); }); });
}
}
if ((h4_84740 > 80.0)) {
{
(void)({ const Value t200769 = P15_84735; ({ const Value t200770[] = {listed({listed({listed({Value((a2_84738 + (w_84741 / 2.0))), Value((less(({ const Value t200771[] = {Value(6.0), Value(j_84737)}; call(r4_84730, undefined, t200771, uint32_t(2)); }), Value(0.35), 0) ? (h4_84740 + 9.0) : h4_84740))}), listed({Value((a2_84738 + (w_84741 / 2.0))), Value((h4_84740 + 16.0))})})})}; invoke(t200769, NM(210), SITE(126710), t200770, uint32_t(1)); }); });
if (truthy(get(T6_84729, NM(24), SITE(126711)))) { (void)({ const Value t200772 = l_84736; ({ const Value t200773[] = {listed({Value((a2_84738 + (w_84741 / 2.0))), Value((h4_84740 + 16.0))})}; invoke(t200772, NM(2), SITE(126712), t200773, uint32_t(1)); }); });
 }
}
}
double rows6_84743 = Jmin(9.0, double(i32(((h4_84740 * m3_84734) / 5.0)) | i32(0.0))); double cols3_84744 = Jmin(4.0, double(i32(((w_84741 * m3_84734) / 3.0)) | i32(0.0)));
if (less(get(L5_84733, NM(65), SITE(126713)), Value(0.01), 1)) {
{
(void)({ const Value t200775 = ({ const Value t200774[] = {G.WARM15_3165, Value((0.8 * num(get(L5_84733, NM(65), SITE(126714)))))}; call(css12_84732, undefined, t200774, uint32_t(2)); }); set(c2_84731, NM(27), t200775, SITE(126715)); t200775; });
{ double e_84745 = 0.0;
for (; (e_84745 < rows6_84743); (e_84745 = (e_84745 + 1.0))) {
{ double k_84746 = 0.0;
for (; (k_84746 < cols3_84744); (k_84746 = (k_84746 + 1.0))) {
if (less(({ const Value t200778[] = {({ Value t200779 = get(i_84728, NM(492), SITE(126716)); add(t200779, Value(j_84737)); }), Value(e_84745), Value(k_84746)}; call(G.hash_268, undefined, t200778, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t200780 = c2_84731; ({ const Value t200781[] = {({ const Value t200782 = P15_84735; ({ const Value t200783[] = {Value((a2_84738 + ((w_84741 * (k_84746 + 0.4)) / cols3_84744)))}; invoke(t200782, NM(477), SITE(126717), t200783, uint32_t(1)); }); }), ({ const Value t200784 = P15_84735; ({ const Value t200785[] = {Value(((h4_84740 * (e_84745 + 0.7)) / rows6_84743))}; invoke(t200784, NM(560), SITE(126718), t200785, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t200780, NM(46), SITE(126719), t200781, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t200786[] = {Value(7.0), Value(j_84737)}; call(r4_84730, undefined, t200786, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t200791 = ({ const Value t200787[] = {({ Value t200790 = G.NEON3_3169; element(t200790, ({ Value t200789 = G.COLS3_3170; element(t200789, Jmod(({ double t200788 = j_84737; (t200788 + std::floor((num(get(K2_84727, NM(502), SITE(126720))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L5_84733, NM(65), SITE(126721)))))}; call(css12_84732, undefined, t200787, uint32_t(2)); }); set(c2_84731, NM(27), t200791, SITE(126722)); t200791; });
(void)({ const Value t200792 = c2_84731; ({ const Value t200793[] = {({ const Value t200794 = P15_84735; ({ const Value t200795[] = {Value(a2_84738)}; invoke(t200794, NM(477), SITE(126723), t200795, uint32_t(1)); }); }), ({ const Value t200796 = P15_84735; ({ const Value t200797[] = {Value(h4_84740)}; invoke(t200796, NM(560), SITE(126724), t200797, uint32_t(1)); }); }), Value((w_84741 * m3_84734)), Value(1.5)}; invoke(t200792, NM(46), SITE(126725), t200793, uint32_t(4)); }); });
(void)({ const Value t200798 = c2_84731; ({ const Value t200799[] = {({ const Value t200800 = P15_84735; ({ const Value t200801[] = {Value(a2_84738)}; invoke(t200800, NM(477), SITE(126726), t200801, uint32_t(1)); }); }), ({ const Value t200802 = P15_84735; ({ const Value t200803[] = {Value(h4_84740)}; invoke(t200802, NM(560), SITE(126727), t200803, uint32_t(1)); }); }), Value(1.2), Value(((h4_84740 * m3_84734) * 0.7))}; invoke(t200798, NM(46), SITE(126728), t200799, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_84734 > 0.5)) {
{
Value n3_84747 = ({ const Value t200804[] = {Value(double(i32((h4_84740 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp4_264, undefined, t200804, uint32_t(3)); });
(void)({ const Value t200805 = P15_84735; ({ const Value t200806[] = {({ const Value t200807 = global(NM(122), SITE(126729)); ({ const Value t200808[] = {made(SHAPE(6), {Value((num(n3_84747) - 1.0))}), Value(function(w14006, "", 2, {Value(a2_84738), Value(w_84741), Value(h4_84740), n3_84747}, 2))}; invoke(t200807, NM(123), SITE(126730), t200808, uint32_t(2)); }); }), ({ const Value t200809[] = {G.BLACK12_3166, Value(0.14)}; call(css12_84732, undefined, t200809, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_84734)))}; invoke(t200805, NM(210), SITE(126731), t200806, uint32_t(3)); }); });
(void)({ const Value t200810 = P15_84735; ({ const Value t200811[] = {Value((a2_84738 + (w_84741 * 0.62))), Value(0.0), Value((w_84741 * 0.38)), Value(h4_84740), ({ const Value t200812[] = {G.BLACK12_3166, Value(0.09)}; call(css12_84732, undefined, t200812, uint32_t(2)); }), Value(false)}; invoke(t200810, NM(476), SITE(126732), t200811, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t200813(l_84736); t200813.next();) { const Value t200814 = listOf(t200813.now()); Value a2_84750 = element(t200814, 0.0); Value b_84751 = element(t200814, 1.0);
{
(void)({ const Value t200816 = ({ const Value t200815[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L5_84733, NM(65), SITE(126733))}; call(css12_84732, undefined, t200815, uint32_t(2)); }); set(c2_84731, NM(27), t200816, SITE(126734)); t200816; });
(void)({ const Value t200817 = c2_84731; ({ const Value t200818[] = {Value((num(({ const Value t200819 = P15_84735; ({ const Value t200820[] = {a2_84750}; invoke(t200819, NM(477), SITE(126735), t200820, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t200821 = P15_84735; ({ const Value t200822[] = {b_84751}; invoke(t200821, NM(560), SITE(126736), t200822, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t200817, NM(46), SITE(126737), t200818, uint32_t(4)); }); });
}
}
return undefined;
}
// function 105030
Value w14192(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_86202 = c.fn->held_()[0]; const Value l_86203 = c.fn->held_()[1]; const Value K2_86201 = c.fn->held_()[2]; const Value a2_86204 = c.fn->held_()[3];  Value d_86205 = c[0]; Value share9_86206 = c[1]; 
return ({ const Value t204982 = P15_86202; ({ const Value t204983[] = {({ const Value t204984 = l_86203; ({ const Value t204985[] = {Value(function(w14193, "", 1, {d_86205, P15_86202}, 2))}; invoke(t204984, NM(16), SITE(129426), t204985, uint32_t(1)); }); }), ({ const Value t204986[] = {K2_86201, Value(((num(a2_86204) * num(get(get(K2_86201, NM(207), SITE(129427)), NM(575), SITE(129428)))) * num(share9_86206)))}; call(G.shade8_3292, undefined, t204986, uint32_t(2)); }), Value(false)}; invoke(t204982, NM(562), SITE(129429), t204983, uint32_t(3)); }); });
}
// claymosque 105916
Value w14253(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86617 = c[0]; Value i_86618 = c[1]; Value T6_86619 = c[2]; 
const Value t206097 = T6_86619; needObject(t206097); Value r4_86620 = get(t206097, NM(61), SITE(130000)); Value P15_86621 = ({ const Value t206098[] = {K2_86617, T6_86619, Value(1.0), Value(2.0)}; call(G.P02_3290, undefined, t206098, uint32_t(4)); }); Value q2_86622 = element(G.MUD_3307, 3.0); Value col_86623 = ({ const Value t206099 = T6_86619; ({ const Value t206100[] = {q2_86622}; invoke(t206099, NM(559), SITE(130001), t206100, uint32_t(1)); }); }); Value wood5_86624 = ({ const Value t206101 = T6_86619; ({ const Value t206102[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t206101, NM(559), SITE(130002), t206102, uint32_t(1)); }); }); Value l_86625 = Value(array());
(void)({ const Value t206103 = P15_86621; ({ const Value t206104[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t206105 = T6_86619; ({ const Value t206106[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t206105, NM(559), SITE(130003), t206106, uint32_t(1)); }); })}; invoke(t206103, NM(562), SITE(130004), t206104, uint32_t(2)); }); });
double w_86626 = 22.0;
(void)({ const Value t206107 = P15_86621; ({ const Value t206108[] = {Value((-w_86626)), Value(2.2), Value((2.0 * w_86626)), Value(8.0), col_86623}; invoke(t206107, NM(476), SITE(130005), t206108, uint32_t(5)); }); });
{ double e_86627 = 0.0;
for (; (e_86627 < 14.0); (e_86627 = (e_86627 + 1.0))) {
{
double a2_86628 = (((-w_86626) + 0.6) + (e_86627 * 3.3));
(void)({ const Value t206110 = P15_86621; ({ const Value t206111[] = {listed({listed({Value((a2_86628 - 0.7)), Value(2.2)}), listed({Value((a2_86628 - 0.5)), Value(9.0)}), listed({Value((a2_86628 - 0.5)), Value(11.6), Value(a2_86628), Value(12.2)}), listed({Value((a2_86628 + 0.5)), Value(11.6), Value((a2_86628 + 0.5)), Value(9.0)}), listed({Value((a2_86628 + 0.7)), Value(2.2)})}), col_86623}; invoke(t206110, NM(747), SITE(130006), t206111, uint32_t(2)); }); });
}
} }
for (Walk t206112(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t206112.next();) { const Value t206113 = listOf(t206112.now()); Value a2_86629 = element(t206113, 0.0); Value h4_86630 = element(t206113, 1.0); Value u_86631 = element(t206113, 2.0);
{
(void)({ const Value t206114 = P15_86621; ({ const Value t206115[] = {listed({listed({Value((num(a2_86629) - num(u_86631))), Value(2.2)}), listed({Value((num(a2_86629) - (num(u_86631) * 0.8))), Value((num(h4_86630) - 3.0))}), listed({Value((num(a2_86629) - (num(u_86631) * 0.7))), Value((num(h4_86630) - 1.4)), Value((num(a2_86629) - 0.3)), h4_86630}), listed({add(a2_86629, Value(0.3)), h4_86630}), listed({add(a2_86629, Value((num(u_86631) * 0.7))), Value((num(h4_86630) - 1.4)), add(a2_86629, Value((num(u_86631) * 0.8))), Value((num(h4_86630) - 3.0))}), listed({add(a2_86629, u_86631), Value(2.2)})}), col_86623}; invoke(t206114, NM(747), SITE(130007), t206115, uint32_t(2)); }); });
(void)({ const Value t206116 = P15_86621; ({ const Value t206117[] = {listed({listed({listed({a2_86629, h4_86630}), listed({a2_86629, add(h4_86630, Value(1.0))})})}), wood5_86624, Value(1.2)}; invoke(t206116, NM(210), SITE(130008), t206117, uint32_t(3)); }); });
(void)({ const Value t206118 = P15_86621; ({ const Value t206119[] = {a2_86629, add(h4_86630, Value(1.2)), Value(0.28), ({ const Value t206120 = T6_86619; ({ const Value t206121[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t206120, NM(559), SITE(130009), t206121, uint32_t(1)); }); })}; invoke(t206118, NM(349), SITE(130010), t206119, uint32_t(4)); }); });
{ double y_86632 = 0.0;
for (; (y_86632 < 4.0); (y_86632 = (y_86632 + 1.0))) {
for (Walk t206123(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t206123.next();) { Value d_86633 = t206123.now();
(void)({ const Value t206124 = l_86625; ({ const Value t206125[] = {listed({listed({Value((num(add(a2_86629, Value((num(d_86633) * num(u_86631))))) - 0.1)), Value((5.0 + (y_86632 * 2.5)))}), listed({add(add(a2_86629, Value((num(d_86633) * num(u_86631)))), Value(0.75)), Value((5.1 + (y_86632 * 2.5)))})})}; invoke(t206124, NM(2), SITE(130011), t206125, uint32_t(1)); }); });
}
} }
(void)({ const Value t206126 = P15_86621; ({ const Value t206127[] = {Value((num(a2_86629) - 0.3)), Value((num(h4_86630) - 3.6)), Value(0.6), Value(0.9), ({ const Value t206128[] = {K2_86617, Value(0.5)}; call(G.shade8_3292, undefined, t206128, uint32_t(2)); })}; invoke(t206126, NM(476), SITE(130012), t206127, uint32_t(5)); }); });
(void)({ const Value t206129 = P15_86621; ({ const Value t206130[] = {Value((num(a2_86629) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood5_86624}; invoke(t206129, NM(476), SITE(130013), t206130, uint32_t(5)); }); });
}
}
{ double e_86634 = 0.0;
for (; (e_86634 < 11.0); (e_86634 = (e_86634 + 1.0))) {
if (!(Jmod(e_86634, 4.0) == 2.0)) {
(void)({ const Value t206132 = l_86625; ({ const Value t206133[] = {listed({listed({Value(((-19.0) + (e_86634 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_86634 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_86634 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_86634 * 3.7))), Value(9.1)})})}; invoke(t206132, NM(2), SITE(130014), t206133, uint32_t(2)); }); });
}
} }
(void)({ const Value t206134 = P15_86621; ({ const Value t206135[] = {l_86625, wood5_86624, Value(Jmax(1.0, (0.2 * num(get(T6_86619, NM(302), SITE(130015))))))}; invoke(t206134, NM(210), SITE(130016), t206135, uint32_t(3)); }); });
(void)({ const Value t206136[] = {K2_86617, P15_86621, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_3294, undefined, t206136, uint32_t(4)); });
(void)({ const Value t206137[] = {K2_86617, ({ const Value t206138[] = {K2_86617, get(i_86618, NM(492), SITE(130017))}; call(G.day10_3080, undefined, t206138, uint32_t(2)); }), Value(function(w14254, "", 0, {K2_86617, i_86618}, 2))}; call(G.show_3082, undefined, t206137, uint32_t(3)); });
if (less(get(get(K2_86617, NM(207), SITE(130018)), NM(65), SITE(130019)), Value(0.01), 1)) {
(void)({ const Value t206139[] = {K2_86617, P15_86621, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_3289, Value(1.0), Value(3.4)}; call(G.lampRow_3234, undefined, t206139, uint32_t(6)); });
}
(void)({ r4_86620; undefined; });
return undefined;
}
// coralruins 106038
Value w14264(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86695 = c[0]; Value i_86696 = c[1]; Value T6_86697 = c[2]; 
const Value t206388 = T6_86697; needObject(t206388); Value r4_86698 = get(t206388, NM(61), SITE(130193)); Value P15_86699 = ({ const Value t206389[] = {K2_86695, T6_86697, ({ const Value t206390[] = {T6_86697}; call(G.flip2_3293, undefined, t206390, uint32_t(1)); }), Value(2.0)}; call(G.P02_3290, undefined, t206389, uint32_t(4)); }); Value st6_86700 = ({ const Value t206391 = T6_86697; ({ const Value t206392[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t206391, NM(559), SITE(130194), t206392, uint32_t(1)); }); }); Value dk_86701 = ({ const Value t206393 = K2_86695; ({ const Value t206394[] = {({ const Value t206395 = K2_86695; ({ const Value t206396[] = {G.BLACK14_3287, get(get(K2_86695, NM(207), SITE(130195)), NM(104), SITE(130196)), Value(0.5)}; invoke(t206395, NM(556), SITE(130197), t206396, uint32_t(3)); }); }), Value(0.8)}; invoke(t206393, NM(555), SITE(130198), t206394, uint32_t(2)); }); });
(void)({ const Value t206397 = P15_86699; ({ const Value t206398[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st6_86700}; invoke(t206397, NM(562), SITE(130199), t206398, uint32_t(2)); }); });
for (Walk t206399(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t206399.next();) { const Value t206400 = listOf(t206399.now()); Value a2_86702 = element(t206400, 0.0); Value w_86703 = element(t206400, 1.0); Value h4_86704 = element(t206400, 2.0);
(void)({ const Value t206401 = P15_86699; ({ const Value t206402[] = {listed({listed({Value((num(a2_86702) - num(w_86703))), Value(0.0)}), listed({Value((num(a2_86702) - num(w_86703))), Value((num(h4_86704) - num(w_86703)))}), listed({Value((num(a2_86702) - (num(w_86703) * 0.7))), Value((num(h4_86704) - (num(w_86703) * 0.3)))}), listed({a2_86702, h4_86704}), listed({add(a2_86702, Value((num(w_86703) * 0.7))), Value((num(h4_86704) - (num(w_86703) * 0.3)))}), listed({add(a2_86702, w_86703), Value((num(h4_86704) - num(w_86703)))}), listed({add(a2_86702, w_86703), Value(0.0)})}), dk_86701}; invoke(t206401, NM(562), SITE(130200), t206402, uint32_t(2)); }); });
}
(void)({ const Value t206403 = P15_86699; ({ const Value t206404[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st6_86700}; invoke(t206403, NM(476), SITE(130201), t206404, uint32_t(5)); }); });
{ double e_86705 = 0.0;
for (; (e_86705 < 3.0); (e_86705 = (e_86705 + 1.0))) {
(void)({ const Value t206406 = P15_86699; ({ const Value t206407[] = {Value(20.7), Value((5.0 + (e_86705 * 0.8))), Value(0.2), ({ const Value t206408 = T6_86697; ({ const Value t206409[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t206408, NM(559), SITE(130202), t206409, uint32_t(1)); }); })}; invoke(t206406, NM(349), SITE(130203), t206407, uint32_t(4)); }); });
} }
(void)({ const Value t206410 = P15_86699; ({ const Value t206411[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st6_86700}; invoke(t206410, NM(562), SITE(130204), t206411, uint32_t(2)); }); });
for (Walk t206412(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t206412.next();) { const Value t206413 = listOf(t206412.now()); Value a2_86706 = element(t206413, 0.0); Value b_86707 = element(t206413, 1.0); Value w_86708 = element(t206413, 2.0);
(void)({ const Value t206414 = P15_86699; ({ const Value t206415[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_86706, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_86706, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_86706, b_86707})})}), ({ const Value t206416 = T6_86697; ({ const Value t206417[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t206416, NM(559), SITE(130205), t206417, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_86708) * num(get(P15_86699, NM(302), SITE(130206))))))}; invoke(t206414, NM(210), SITE(130207), t206415, uint32_t(3)); }); });
}
(void)({ double t206421 = ({ Value t206418 = get(i_86696, NM(103), SITE(130208)); (num(t206418) - (num(get(P15_86699, NM(370), SITE(130209))) * 11.0)); }); Value t206422 = add(get(i_86696, NM(493), SITE(130210)), Value(0.4)); double t206423 = double(i32(num(get(i_86696, NM(492), SITE(130211)))) & i32(7.0)); Value t206424 = get(T6_86697, NM(559), SITE(130212)); Value t206425 = ({ 0.0; undefined; }); f2979(K2_86695, TX(1980), Value(t206421), t206422, Value(12.0), Value(t206423), t206424, t206425, ({ const Value t206419 = P15_86699; ({ const Value t206420[] = {Value(3.4)}; invoke(t206419, NM(560), SITE(130213), t206420, uint32_t(1)); }); })); });
{ double e_86709 = 0.0;
for (; (e_86709 < 6.0); (e_86709 = (e_86709 + 1.0))) {
(void)({ const Value t206427 = P15_86699; ({ const Value t206428[] = {({ const Value t206429[] = {({ Value t206430 = get(i_86696, NM(492), SITE(130214)); add(t206430, Value(e_86709)); }), Value(((-18.0) + (e_86709 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_3187, undefined, t206429, uint32_t(7)); }), ({ const Value t206431 = T6_86697; ({ const Value t206432[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t206431, NM(559), SITE(130215), t206432, uint32_t(1)); }); }), Value(false)}; invoke(t206427, NM(562), SITE(130216), t206428, uint32_t(3)); }); });
} }
(void)({ r4_86698; undefined; });
return undefined;
}
// back2 108083
Value w14422(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87316 = c[0]; Value z_87317 = c[1]; 
if (!equal(z_87317, Value(95.0))) {
return undefined;
}
(void)({ const Value t207891[] = {K2_87316, Value(84.0), Value(6.4), Value(function(w14423, "", 3, {K2_87316}, 2))}; call(G.each2_3369, undefined, t207891, uint32_t(4)); });
return undefined;
}
// regions7 108261
Value w14449(const Call& c) { (void)c;     Value town2_87445 = c[0]; 
Value people9_87446 = listed({listed({TX(13219), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(13220), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(13221), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(13222), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1544), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(13223), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w14450, "", 1, {}, 2))})});
Value own9_87447 = ({ Obj* t208260 = object(7); copyInto(t208260, town2_87445); t208260->put(NM(87), Value(2.4)); t208260->put(NM(746), Value(8.5)); t208260->put(NM(727), Value(true)); t208260->put(NM(1683), Value(0.3)); t208260->put(NM(177), listed({Value(900.0), Value(1400.0)})); t208260->put(NM(552), Value(0.1)); Value{t208260}; });
return made(SHAPE(2114), {({ Obj* t208261 = object(5); copyInto(t208261, own9_87447); t208261->put(NM(91), TX(13224)); t208261->put(NM(256), TX(2178)); t208261->put(NM(721), listed({listed({TX(13225), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(13226), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(13227), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(13228), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(1302), Value(76.0), Value(80.0), Value(1.0)})})); t208261->put(NM(461), ({ Arr* t208262 = array(2); spread(t208262, people9_87446); t208262->push(listed({TX(13229), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w14451, "", 1, {}, 2))})); Value{t208262}; })); Value{t208261}; }), ({ Obj* t208263 = object(6); copyInto(t208263, own9_87447); t208263->put(NM(91), TX(13230)); t208263->put(NM(256), TX(13215)); t208263->put(NM(87), Value(1.8)); t208263->put(NM(721), listed({listed({TX(13215), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(13231), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(13228), Value(64.0), Value(68.0), Value(1.0)})})); t208263->put(NM(461), ({ Arr* t208264 = array(2); spread(t208264, people9_87446); t208264->push(listed({TX(1300), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w14452, "", 1, {}, 2))})); Value{t208264}; })); Value{t208263}; })});
}
// function 108305
Value w14466(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_87502 = c.fn->held_()[0]; const Value X_87498 = c.fn->held_()[1];  Value q2_87510 = c[0]; 
return ({ const Value t208318[] = {({ const Value t208319[] = {sd_87502, Value(610.0), Value((num(add(X_87498, q2_87510)) / 1700.0))}; call(G.noise_269, undefined, t208319, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_267, undefined, t208318, uint32_t(3)); });
}
// col 109710
Value f14552(Value d_87770, Value css12_87757, Value K2_87753, Value L5_87758) { 
return ({ const Value t208812[] = {({ const Value t208813 = K2_87753; ({ const Value t208814[] = {({ const Value t208815 = K2_87753; ({ const Value t208816[] = {d_87770, ({ const Value t208817 = L5_87758; ({ const Value t208818[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t208817, NM(193), SITE(131565), t208818, uint32_t(1)); }); })}; invoke(t208815, NM(372), SITE(131566), t208816, uint32_t(2)); }); }), get(L5_87758, NM(104), SITE(131567)), Value(0.1)}; invoke(t208813, NM(556), SITE(131568), t208814, uint32_t(3)); }); })}; call(css12_87757, undefined, t208812, uint32_t(1)); });
}
// function 110079
Value w14580(const Call& c) { (void)c;     Value x_88042 = c[0]; 
return listed({listed({x_88042, Value(2.3)}), listed({add(x_88042, Value(0.3)), Value(3.4)}), listed({x_88042, Value(4.3)})});
}
// function 110630
Value w14622(const Call& c) { (void)c;     Value __88386 = c[0]; Value e_88387 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_88387) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_88387) * 0.18)))})});
}
// armadillo 111067
Value w14677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88756 = c[0]; Value q2_88757 = c[1]; Value T6_88758 = c[2]; 
const Value t211898 = listOf(({ const Value t211894[] = {({ Value t211897 = get(K2_88756, NM(502), SITE(133479)); add(t211897, Value((num(({ const Value t211895 = T6_88758; ({ const Value t211896[] = {Value(2.0)}; invoke(t211895, NM(61), SITE(133480), t211896, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_3453, undefined, t211894, uint32_t(3)); })); Value at19_88759 = element(t211898, 0.0); Value dir_88760 = element(t211898, 1.0); Value P15_88761 = ({ const Value t211899[] = {K2_88756, ({ Value t211900 = get(T6_88758, NM(7), SITE(133481)); add(t211900, Value((num(at19_88759) * num(get(T6_88758, NM(302), SITE(133482)))))); }), get(T6_88758, NM(8), SITE(133483)), get(T6_88758, NM(302), SITE(133484)), get(T6_88758, NM(190), SITE(133485)), dir_88760}; call(G.pen5_3174, undefined, t211899, uint32_t(6)); });
Value g_88762 = ({ const Value t211901 = T6_88758; ({ const Value t211902[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t211901, NM(204), SITE(133486), t211902, uint32_t(1)); }); }); double s2_88763 = (0.05 * std::sin((num(get(K2_88756, NM(502), SITE(133487))) * 7.0)));
for (Walk t211903(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t211903.next();) { const Value t211904 = listOf(t211903.now()); Value a2_88764 = element(t211904, 0.0); Value e_88765 = element(t211904, 1.0);
(void)({ const Value t211905 = P15_88761; ({ const Value t211906[] = {listed({listed({listed({a2_88764, Value(0.12)}), listed({add(a2_88764, Value((s2_88763 * num(e_88765)))), Value(0.01)})})}), g_88762, Value(Jmax(1.2, (0.05 * num(get(T6_88758, NM(302), SITE(133488))))))}; invoke(t211905, NM(210), SITE(133489), t211906, uint32_t(3)); }); });
}
(void)({ const Value t211907 = P15_88761; ({ const Value t211908[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_88762, Value(Jmax(1.0, (0.035 * num(get(T6_88758, NM(302), SITE(133490))))))}; invoke(t211907, NM(210), SITE(133491), t211908, uint32_t(3)); }); });
(void)({ const Value t211909 = P15_88761; ({ const Value t211910[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_88762}; invoke(t211909, NM(562), SITE(133492), t211910, uint32_t(2)); }); });
(void)({ const Value t211911 = P15_88761; ({ const Value t211912[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_88762}; invoke(t211911, NM(747), SITE(133493), t211912, uint32_t(2)); }); });
(void)({ const Value t211913 = P15_88761; ({ const Value t211914[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t211915 = K2_88756; ({ const Value t211916[] = {G.BLACK15_3412, Value(0.4)}; invoke(t211915, NM(555), SITE(133494), t211916, uint32_t(2)); }); }), Value(0.8)}; invoke(t211913, NM(210), SITE(133495), t211914, uint32_t(3)); }); });
return undefined;
}
// function 112597
Value w14768(const Call& c) { (void)c;     Value x_89318 = c[0]; 
return listed({listed({x_89318, Value(1.6)}), listed({x_89318, Value(4.6)})});
}
// yellowbridge 112863
Value w14793(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89512 = c[0]; Value i_89513 = c[1]; Value T6_89514 = c[2]; 
Value z_89515 = get(i_89513, NM(493), SITE(134710)); double m3_89516 = ({ Value t214098 = get(K2_89512, NM(116), SITE(134711)); (num(t214098) / num(add(z_89515, get(K2_89512, NM(587), SITE(134712))))); }); Value P15_89517 = ({ const Value t214099[] = {K2_89512, ({ const Value t214100 = K2_89512; ({ const Value t214101[] = {get(i_89513, NM(103), SITE(134713)), z_89515}; invoke(t214100, NM(592), SITE(134714), t214101, uint32_t(2)); }); }), ({ const Value t214102 = K2_89512; ({ const Value t214103[] = {Value(0.0), z_89515}; invoke(t214102, NM(593), SITE(134715), t214103, uint32_t(2)); }); }), Value(m3_89516), get(T6_89514, NM(49), SITE(134716))}; call(G.pen5_3174, undefined, t214099, uint32_t(5)); }); const Value t214104 = T6_89514; needObject(t214104); Value mat5_89518 = get(t214104, NM(559), SITE(134717)); Value con_89519 = ({ const Value t214105[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_89518, undefined, t214105, uint32_t(1)); }); double E2_89521 = 3400.0; double x02_89522 = Jmax((-E2_89521), ((({ Value t214108 = get(get(K2_89512, NM(476), SITE(134718)), NM(7), SITE(134719)); (num(t214108) - num(({ const Value t214106 = P15_89517; ({ const Value t214107[] = {Value(0.0)}; invoke(t214106, NM(477), SITE(134720), t214107, uint32_t(1)); }); }))); }) / m3_89516) - 60.0)); double x12_89523 = Jmin(E2_89521, ((({ Value t214111 = get(K2_89512, NM(595), SITE(134721)); (num(t214111) - num(({ const Value t214109 = P15_89517; ({ const Value t214110[] = {Value(0.0)}; invoke(t214109, NM(477), SITE(134722), t214110, uint32_t(1)); }); }))); }) / m3_89516) + 60.0));
if ((x12_89523 <= x02_89522)) {
return undefined;
}
(void)({ const double t214112 = 0.7; set(get(K2_89512, NM(186), SITE(134723)), NM(290), Value(t214112), SITE(134724)); t214112; });
Value l_89524 = Value(array());
{ double e_89527 = 0.0;
for (; (e_89527 <= 60.0); (e_89527 = (e_89527 + 1.0))) {
{
Value x_89528 = ({ const Value t214114[] = {Value(x02_89522), Value(x12_89523), Value((e_89527 / 60.0))}; call(G.mix3_265, undefined, t214114, uint32_t(3)); });
(void)({ const Value t214115 = l_89524; ({ const Value t214116[] = {listed({x_89528, Value(f14794(x_89528))})}; invoke(t214115, NM(2), SITE(134725), t214116, uint32_t(1)); }); });
}
} }
(void)({ const Value t214117 = P15_89517; ({ const Value t214118[] = {({ const Value t214123 = ({ const Value t214121 = ({ const Value t214119 = global(NM(122), SITE(134726)); ({ const Value t214120[] = {made(SHAPE(6), {Value((std::floor(((x12_89523 - x02_89522) / 42.0)) + 1.0))}), Value(function(w14795, "", 2, {Value(x02_89522)}, 2))}; invoke(t214119, NM(123), SITE(134727), t214120, uint32_t(2)); }); }); ({ const Value t214122[] = {Value(function(w14796, "", 1, {Value(x12_89523)}, 2))}; invoke(t214121, NM(70), SITE(134728), t214122, uint32_t(1)); }); }); ({ const Value t214124[] = {Value(function(w14797, "", 1, {}, 2))}; invoke(t214123, NM(16), SITE(134729), t214124, uint32_t(1)); }); }), con_89519, Value(Jmax(1.0, (4.0 * m3_89516)))}; invoke(t214117, NM(210), SITE(134730), t214118, uint32_t(3)); }); });
(void)({ const Value t214125 = P15_89517; ({ const Value t214126[] = {({ Arr* t214127 = array(2); spread(t214127, ({ const Value t214128 = l_89524; ({ const Value t214129[] = {Value(function(w14798, "", 1, {}, 2))}; invoke(t214128, NM(16), SITE(134731), t214129, uint32_t(1)); }); })); spread(t214127, ({ const Value t214132 = ({ const Value t214131 = ({ const Value t214130 = l_89524; invoke(t214130, NM(74), SITE(134732), nullptr, uint32_t(0)); }); invoke(t214131, NM(59), SITE(134733), nullptr, uint32_t(0)); }); ({ const Value t214133[] = {Value(function(w14799, "", 1, {}, 2))}; invoke(t214132, NM(16), SITE(134734), t214133, uint32_t(1)); }); })); Value{t214127}; }), con_89519, Value(false)}; invoke(t214125, NM(562), SITE(134735), t214126, uint32_t(3)); }); });
(void)({ const Value t214134 = P15_89517; ({ const Value t214135[] = {listed({({ const Value t214136 = l_89524; ({ const Value t214137[] = {Value(function(w14800, "", 1, {}, 2))}; invoke(t214136, NM(16), SITE(134736), t214137, uint32_t(1)); }); })}), ({ const Value t214138[] = {K2_89512, Value(0.25)}; call(G.dark3_3486, undefined, t214138, uint32_t(2)); }), Value(1.0)}; invoke(t214134, NM(210), SITE(134737), t214135, uint32_t(3)); }); });
for (Walk t214139(listed({Value((-1.0)), Value(1.0)})); t214139.next();) { Value d_89539 = t214139.now();
{
double x_89540 = (num(d_89539) * 183.0);
(void)({ const Value t214140 = P15_89517; ({ const Value t214141[] = {Value((x_89540 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_89519, Value(false)}; invoke(t214140, NM(476), SITE(134738), t214141, uint32_t(6)); }); });
(void)({ const Value t214142 = P15_89517; ({ const Value t214143[] = {listed({listed({Value((x_89540 - 3.6)), Value(0.0)}), listed({Value((x_89540 - 2.0)), Value(131.0)}), listed({Value((x_89540 + 2.0)), Value(131.0)}), listed({Value((x_89540 + 3.6)), Value(0.0)})}), con_89519, Value((m3_89516 > 0.5))}; invoke(t214142, NM(562), SITE(134739), t214143, uint32_t(3)); }); });
Value f3_89541 = Value(array());
{ double e_89542 = 1.0;
for (; (e_89542 <= 21.0); (e_89542 = (e_89542 + 1.0))) {
(void)({ const Value t214145 = f3_89541; ({ const Value t214146[] = {listed({listed({Value(x_89540), Value((76.0 + (e_89542 * 2.3)))}), listed({Value((x_89540 - (e_89542 * 8.2))), Value(59.0)})}), listed({listed({Value(x_89540), Value((76.0 + (e_89542 * 2.3)))}), listed({Value((x_89540 + (e_89542 * 8.2))), Value(59.0)})})}; invoke(t214145, NM(2), SITE(134740), t214146, uint32_t(2)); }); });
} }
(void)({ const Value t214147 = P15_89517; ({ const Value t214148[] = {f3_89541, ({ const Value t214149 = K2_89512; ({ const Value t214150[] = {({ const Value t214151 = K2_89512; ({ const Value t214152[] = {({ const Value t214153 = K2_89512; ({ const Value t214154[] = {({ const Value t214155 = K2_89512; ({ const Value t214156[] = {z_89515, ({ const Value t214157 = get(K2_89512, NM(207), SITE(134741)); ({ const Value t214158[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t214157, NM(193), SITE(134742), t214158, uint32_t(1)); }); })}; invoke(t214155, NM(372), SITE(134743), t214156, uint32_t(2)); }); }), get(get(K2_89512, NM(207), SITE(134744)), NM(104), SITE(134745)), Value((0.4 * (1.0 - num(get(get(K2_89512, NM(207), SITE(134746)), NM(576), SITE(134747))))))}; invoke(t214153, NM(556), SITE(134748), t214154, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K2_89512, NM(207), SITE(134749)), NM(65), SITE(134750)))))}; invoke(t214151, NM(556), SITE(134751), t214152, uint32_t(3)); }); })}; invoke(t214149, NM(555), SITE(134752), t214150, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_89516)))}; invoke(t214147, NM(210), SITE(134753), t214148, uint32_t(3)); }); });
if (less(get(get(K2_89512, NM(207), SITE(134754)), NM(65), SITE(134755)), Value(0.01), 1)) {
(void)({ const Value t214159[] = {K2_89512, ({ const Value t214160 = P15_89517; ({ const Value t214161[] = {Value(x_89540)}; invoke(t214160, NM(477), SITE(134756), t214161, uint32_t(1)); }); }), ({ const Value t214162 = P15_89517; ({ const Value t214163[] = {Value(96.0)}; invoke(t214162, NM(560), SITE(134757), t214163, uint32_t(1)); }); }), Value((60.0 * m3_89516)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K2_89512, NM(207), SITE(134758)), NM(65), SITE(134759)))))}; call(G.glow3_3175, undefined, t214159, uint32_t(6)); });
}
for (Walk t214164(listed({Value((-34.0)), Value(34.0)})); t214164.next();) { Value e_89543 = t214164.now();
(void)({ const Value t214165 = P15_89517; ({ const Value t214166[] = {Value((num(add(Value(x_89540), e_89543)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_89519, Value(false)}; invoke(t214165, NM(476), SITE(134760), t214166, uint32_t(6)); }); });
}
}
}
(void)({ const Value t214167[] = {K2_89512, P15_89517, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED15_3479}; call(G.lampRow_3234, undefined, t214167, uint32_t(4)); });
(void)({ const Value t214168[] = {K2_89512, P15_89517, ({ const Value t214171 = ({ const Value t214169 = global(NM(122), SITE(134761)); ({ const Value t214170[] = {made(SHAPE(6), {Value(Jmin(90.0, std::floor(((x12_89523 - x02_89522) / 45.0))))}), Value(function(w14801, "", 2, {Value(x02_89522)}, 2))}; invoke(t214169, NM(123), SITE(134762), t214170, uint32_t(2)); }); }); ({ const Value t214172[] = {Value(function(w14802, "", 1, {}, 2))}; invoke(t214171, NM(16), SITE(134763), t214172, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_3234, undefined, t214168, uint32_t(6)); });
{ double e_89547 = 0.0;
for (; (e_89547 < 7.0); (e_89547 = (e_89547 + 1.0))) {
{
double u_89548 = (Jmod((Jmod(({ double t214175 = ({ Value t214174 = get(K2_89512, NM(502), SITE(134764)); (num(t214174) * (truthy(double(i32(e_89547) & i32(1.0))) ? 26.0 : (-26.0))); }); (t214175 + (e_89547 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_89548 > x02_89522) && (u_89548 < x12_89523))) {
{
(void)({ Value t214181 = get(K2_89512, NM(186), SITE(134768)); ({ const Value t214180 = (less(get(get(K2_89512, NM(207), SITE(134766)), NM(65), SITE(134767)), Value(0.4), 1) ? ({ const Value t214176 = K2_89512; ({ const Value t214177[] = {(truthy(double(i32(e_89547) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t214176, NM(555), SITE(134765), t214177, uint32_t(2)); }); }) : ({ const Value t214178[] = {({ Value t214179 = G.SHADE_3417; element(t214179, Jmod(e_89547, 6.0)); })}; call(mat5_89518, undefined, t214178, uint32_t(1)); })); set(t214181, NM(27), t214180, SITE(134769)); t214180; }); });
(void)({ const Value t214182 = get(K2_89512, NM(186), SITE(134770)); ({ const Value t214183[] = {({ const Value t214184 = P15_89517; ({ const Value t214185[] = {Value(u_89548)}; invoke(t214184, NM(477), SITE(134771), t214185, uint32_t(1)); }); }), ({ const Value t214186 = P15_89517; ({ const Value t214187[] = {Value((f14794(Value(u_89548)) + 4.6))}; invoke(t214186, NM(560), SITE(134772), t214187, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_89516))), Value(Jmax(1.2, (2.4 * m3_89516)))}; invoke(t214182, NM(46), SITE(134773), t214183, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 112889
Value w14802(const Call& c) { (void)c;     Value x_89546 = c[0]; 
return listed({x_89546, Value((f14794(x_89546) + 6.0))});
}
// function 112908
Value w14804(const Call& c) { (void)c;     Value x_89560 = c[0]; 
return listed({listed({x_89560, Value(3.0)}), listed({x_89560, Value((less(x_89560, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// N33 114036
Value w14920(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90232 = c[0]; Value k_90233 = c[1]; Value X_90234 = c[2]; Value a2_90235 = c[3]; Value b_90236 = c[4]; Value c2_90237 = c[5]; 
return Value(({ double t216309 = ({ double t216307 = (num(({ const Value t216305[] = {sd_90232, k_90233, Value((num(X_90234) / num(a2_90235)))}; call(G.noise_269, undefined, t216305, uint32_t(3)); })) * 0.6); (t216307 + (num(({ const Value t216306[] = {sd_90232, add(k_90233, Value(40.0)), Value((num(X_90234) / num(b_90236)))}; call(G.noise_269, undefined, t216306, uint32_t(3)); })) * 0.27)); }); (t216309 + (num(({ const Value t216308[] = {sd_90232, add(k_90233, Value(80.0)), Value((num(X_90234) / num(c2_90237)))}; call(G.noise_269, undefined, t216308, uint32_t(3)); })) * 0.13)); }));
}
// function 114248
Value w14938(const Call& c) { (void)c;     Value e_90285 = c[0]; 
return Value(less(get(e_90285, NM(65), SITE(135945)), Value(0.3), 1));
}
// hallAt 115310
Value w15010(const Call& c) { Globals& G = *now_; (void)c;     Value w_90447 = c[0]; Value s2_90448 = c[1]; 
return ({ const Value t216569 = ({ Value t216564; t216564 = ({ const Value t216567 = ({ const Value t216566 = ({ const Value t216565[] = {w_90447, s2_90448}; call(G.underAt_3606, undefined, t216565, uint32_t(2)); }); if (t216566.none()) goto L216563; get(t216566, NM(102), SITE(136157)); }); ({ const Value t216568[] = {Value(function(w15011, "", 1, {s2_90448}, 2))}; invoke(t216567, NM(208), SITE(136158), t216568, uint32_t(1)); }); }); L216563: t216564; }); truthy(t216569) ? t216569 : null; });
}
// mixc4 115374
Value w15024(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90503 = c[0]; Value b_90504 = c[1]; Value t_90505 = c[2]; 
return listed({({ const Value t216644[] = {element(a2_90503, 0.0), element(b_90504, 0.0), t_90505}; call(G.mix3_265, undefined, t216644, uint32_t(3)); }), ({ const Value t216645[] = {element(a2_90503, 1.0), element(b_90504, 1.0), t_90505}; call(G.mix3_265, undefined, t216645, uint32_t(3)); }), ({ const Value t216646[] = {element(a2_90503, 2.0), element(b_90504, 2.0), t_90505}; call(G.mix3_265, undefined, t216646, uint32_t(3)); })});
}
// text 115502
Value w15038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90593 = c[0]; Value x_90594 = c[1]; Value y_90595 = c[2]; Value h4_90596 = c[3]; Value v_90597 = c[4]; Value t216804 = c[5]; if (t216804.undef()) t216804 = Value(700.0); Value w_90598 = t216804; Value t216805 = c[6]; if (t216805.undef()) t216805 = TX(11); Value al_90599 = t216805; 
const Value t216806 = self; needObject(t216806); Value c2_90600 = get(t216806, NM(186), SITE(136307));
(void)({ const Value t216807 = c2_90600; invoke(t216807, NM(35), SITE(136308), nullptr, uint32_t(0)); });
(void)({ const Value t216808 = c2_90600; ({ const Value t216809[] = {x_90594, y_90595}; invoke(t216808, NM(187), SITE(136309), t216809, uint32_t(2)); }); });
(void)({ const Value t216810 = c2_90600; ({ const Value t216811[] = {Value(1.0), Value((-1.0))}; invoke(t216810, NM(188), SITE(136310), t216811, uint32_t(2)); }); });
(void)({ const Value t216812 = glue({w_90598, TX(67), h4_90596, TX(5373)}); set(c2_90600, NM(26), t216812, SITE(136311)); t216812; });
(void)({ const Value t216813 = al_90599; set(c2_90600, NM(31), t216813, SITE(136312)); t216813; });
if (truthy(get(self, NM(126), SITE(136313)))) {
{
(void)({ const Value t216815 = ({ const Value t216814[] = {v_90597, Value(0.8)}; call(G.css3_3622, undefined, t216814, uint32_t(2)); }); set(c2_90600, NM(37), t216815, SITE(136314)); t216815; });
(void)({ const double t216816 = 5.0; set(c2_90600, NM(25), Value(t216816), SITE(136315)); t216816; });
}
}
(void)({ const Value t216819 = ({ const Value t216817 = self; ({ const Value t216818[] = {v_90597, Value(1.0), Value(0.8)}; invoke(t216817, NM(220), SITE(136316), t216818, uint32_t(3)); }); }); set(c2_90600, NM(27), t216819, SITE(136317)); t216819; });
(void)({ const Value t216820 = c2_90600; ({ const Value t216821[] = {t_90593, Value(0.0), Value(0.0)}; invoke(t216820, NM(33), SITE(136318), t216821, uint32_t(3)); }); });
(void)({ const Value t216822 = c2_90600; invoke(t216822, NM(40), SITE(136319), nullptr, uint32_t(0)); });
return undefined;
}
// iceworks 119696
Value w15317(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91749 = c[0]; Value i_91750 = c[1]; Value T6_91751 = c[2]; 
Value P15_91752 = ({ const Value t219315[] = {K2_91749, i_91750, T6_91751}; call(G.begin2_3838, undefined, t219315, uint32_t(3)); }); Value mat5_91753 = ({ const Value t219316[] = {K2_91749, T6_91751}; call(G.matOf_3855, undefined, t219316, uint32_t(2)); }); const Value t219317 = K2_91749; needObject(t219317); Value L5_91754 = get(t219317, NM(207), SITE(137684)); Value c2_91755 = get(t219317, NM(186), SITE(137685)); Value time_91756 = get(t219317, NM(502), SITE(137686));
{ double e_91757 = 0.0;
for (; (e_91757 < 4.0); (e_91757 = (e_91757 + 1.0))) {
{
double x_91758 = ((-26.0) + (e_91757 * 9.0)); double R6_91759 = 3.8;
(void)({ const Value t219319 = P15_91752; ({ const Value t219320[] = {Value(x_91758), Value(5.2), Value(R6_91759), ({ const Value t219321[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_91753, undefined, t219321, uint32_t(1)); }), Value(true)}; invoke(t219319, NM(349), SITE(137687), t219320, uint32_t(5)); }); });
(void)({ const Value t219322 = P15_91752; ({ const Value t219323[] = {listed({listed({listed({Value((x_91758 - 3.0)), Value(0.0)}), listed({Value((x_91758 - 2.0)), Value(2.4)})}), listed({listed({Value((x_91758 + 3.0)), Value(0.0)}), listed({Value((x_91758 + 2.0)), Value(2.4)})}), listed({listed({Value((x_91758 - R6_91759)), Value(5.2)}), listed({Value((x_91758 + R6_91759)), Value(5.2)})})}), null, Value(1.0)}; invoke(t219322, NM(210), SITE(137688), t219323, uint32_t(3)); }); });
}
} }
(void)({ const Value t219324 = P15_91752; ({ const Value t219325[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t219326[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_91753, undefined, t219326, uint32_t(1)); })}; invoke(t219324, NM(476), SITE(137689), t219325, uint32_t(5)); }); });
(void)({ const Value t219327 = P15_91752; ({ const Value t219328[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t219329 = K2_91749; ({ const Value t219330[] = {({ const Value t219331 = K2_91749; ({ const Value t219332[] = {({ const Value t219333 = mat5_91753; ({ const Value t219334[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t219333, NM(1750), SITE(137690), t219334, uint32_t(1)); }); }), G.WARM21_3624, Value((0.8 * num(get(L5_91754, NM(65), SITE(137691)))))}; invoke(t219331, NM(556), SITE(137692), t219332, uint32_t(3)); }); })}; invoke(t219329, NM(555), SITE(137693), t219330, uint32_t(1)); }); })}; invoke(t219327, NM(476), SITE(137694), t219328, uint32_t(5)); }); });
(void)({ const Value t219335 = P15_91752; ({ const Value t219336[] = {f3723(P15_91752, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t219335, NM(210), SITE(137695), t219336, uint32_t(3)); }); });
(void)({ const Value t219337 = P15_91752; ({ const Value t219338[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t219339[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_91753, undefined, t219339, uint32_t(1)); }), Value(1.8)}; invoke(t219337, NM(210), SITE(137696), t219338, uint32_t(3)); }); });
(void)({ const Value t219340 = P15_91752; ({ const Value t219341[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t219342[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_91753, undefined, t219342, uint32_t(1)); })}; invoke(t219340, NM(747), SITE(137697), t219341, uint32_t(2)); }); });
{ double e_91760 = 0.0;
for (; (e_91760 < 6.0); (e_91760 = (e_91760 + 1.0))) {
{
double u_91761 = Jmod(({ double t219344 = (num(time_91756) * 0.12); (t219344 + (e_91760 / 6.0)); }), 1.0);
(void)({ const Value t219345 = P15_91752; ({ const Value t219346[] = {({ const Value t219347[] = {Value((-40.0)), Value(12.0), Value(u_91761)}; call(G.mix3_265, undefined, t219347, uint32_t(3)); }), ({ const Value t219348[] = {Value(3.4), Value(8.8), Value(u_91761)}; call(G.mix3_265, undefined, t219348, uint32_t(3)); }), Value(0.5), ({ const Value t219349[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_91753, undefined, t219349, uint32_t(1)); }), Value(false)}; invoke(t219345, NM(349), SITE(137698), t219346, uint32_t(5)); }); });
}
} }
(void)({ const Value t219350[] = {K2_91749, P15_91752, Value(32.0), Value(25.6)}; call(G.blinker_3856, undefined, t219350, uint32_t(4)); });
if (less(get(L5_91754, NM(65), SITE(137699)), Value(0.02), 1)) {
for (Walk t219351(listed({Value((-10.0)), Value(20.0)})); t219351.next();) { Value x_91762 = t219351.now();
(void)({ const Value t219352[] = {K2_91749, ({ const Value t219353 = P15_91752; ({ const Value t219354[] = {x_91762}; invoke(t219353, NM(477), SITE(137700), t219354, uint32_t(1)); }); }), ({ const Value t219355 = P15_91752; ({ const Value t219356[] = {Value(6.0)}; invoke(t219355, NM(560), SITE(137701), t219356, uint32_t(1)); }); }), Value((18.0 * num(get(P15_91752, NM(302), SITE(137702))))), G.COOL2_3625, Value((0.3 * num(get(L5_91754, NM(65), SITE(137703)))))}; call(G.glow3_3175, undefined, t219352, uint32_t(6)); });
}
}
(void)({ const double t219357 = 1.0; set(c2_91755, NM(30), Value(t219357), SITE(137704)); t219357; });
return undefined;
}
// function 119796
Value w15320(const Call& c) { (void)c;   const Value K2_91763 = c.fn->held_()[0]; const Value i_91764 = c.fn->held_()[1];  Value q2_91791 = c[0]; 
return ({ const Value t219558 = get(K2_91763, NM(104), SITE(137824)); ({ const Value t219559[] = {q2_91791, Value((num(get(i_91764, NM(493), SITE(137825))) - 6.0))}; invoke(t219558, NM(81), SITE(137826), t219559, uint32_t(2)); }); });
}
// sacks 120289
Value w15360(const Call& c) { Globals& G = *now_; (void)c;     Value B14_92063 = c[0]; Value P15_92064 = c[1]; Value line10_92065 = c[2]; Value h4_92066 = c[3]; Value sd_92067 = c[4]; 
Value p_92068 = line10_92065; Value up6_92069 = ({ const Value t220399 = p_92068; ({ const Value t220400[] = {Value(function(w15361, "", 2, {h4_92066, p_92068}, 2))}; invoke(t220399, NM(16), SITE(138289), t220400, uint32_t(1)); }); });
(void)({ const Value t220401 = B14_92063; ({ const Value t220402[] = {({ Arr* t220403 = array(2); spread(t220403, p_92068); spread(t220403, ({ const Value t220405 = ({ const Value t220404 = up6_92069; invoke(t220404, NM(74), SITE(138290), nullptr, uint32_t(0)); }); invoke(t220405, NM(59), SITE(138291), nullptr, uint32_t(0)); })); Value{t220403}; }), ({ const Value t220406[] = {G.GREY3_3817}; call(P15_92064, undefined, t220406, uint32_t(1)); })}; invoke(t220401, NM(581), SITE(138292), t220402, uint32_t(2)); }); });
Value l_92070 = Value(array());
for (Walk t220407(listed({Value(0.36), Value(0.68)})); t220407.next();) { Value u_92074 = t220407.now();
(void)({ const Value t220408 = l_92070; ({ const Value t220409[] = {({ const Value t220410 = p_92068; ({ const Value t220411[] = {Value(function(w15362, "", 2, {up6_92069, u_92074}, 2))}; invoke(t220410, NM(16), SITE(138293), t220411, uint32_t(1)); }); })}; invoke(t220408, NM(2), SITE(138294), t220409, uint32_t(1)); }); });
}
{ double i_92078 = 1.0;
for (; ({ double t220413 = i_92078; (t220413 < (num(lengthOf(p_92068, SITE(138295))) - 1.0)); }); (i_92078 = (i_92078 + 1.0))) {
{ double r4_92079 = 0.0;
for (; (r4_92079 < 3.0); (r4_92079 = (r4_92079 + 1.0))) {
{
double v_92080 = ({ double t220417 = ({ double t220416 = ({ double t220415 = i_92078; (t220415 + (double(i32(r4_92079) & i32(1.0)) * 0.5)); }); (t220416 / (num(lengthOf(p_92068, SITE(138296))) - 1.0)); }); (t220417 * (num(lengthOf(p_92068, SITE(138297))) - 1.0)); }); double a2_92081 = Jmin((num(lengthOf(p_92068, SITE(138298))) - 2.0), std::floor(v_92080)); double f3_92082 = (v_92080 - a2_92081); Value x_92083 = ({ Value t220419 = element(element(p_92068, a2_92081), 0.0); add(t220419, Value((({ Value t220418 = element(element(p_92068, (a2_92081 + 1.0)), 0.0); (num(t220418) - num(element(element(p_92068, a2_92081), 0.0))); }) * f3_92082))); }); Value y_92084 = ({ Value t220421 = element(element(p_92068, a2_92081), 1.0); add(t220421, Value((({ Value t220420 = element(element(p_92068, (a2_92081 + 1.0)), 1.0); (num(t220420) - num(element(element(p_92068, a2_92081), 1.0))); }) * f3_92082))); }); double H7_92085 = ({ Value t220422 = element(element(up6_92069, a2_92081), 1.0); (num(t220422) - num(element(element(p_92068, a2_92081), 1.0))); });
(void)({ const Value t220423 = l_92070; ({ const Value t220424[] = {listed({listed({x_92083, add(y_92084, Value((H7_92085 * num(({ Value t220425 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t220425, r4_92079); })))))}), listed({add(x_92083, Value((0.02 * (num(({ const Value t220426[] = {sd_92067, Value(i_92078)}; call(G.hash_268, undefined, t220426, uint32_t(2)); })) - 0.5)))), add(y_92084, Value((H7_92085 * num(({ Value t220427 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t220427, r4_92079); })))))})})}; invoke(t220423, NM(2), SITE(138299), t220424, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t220428 = B14_92063; ({ const Value t220429[] = {l_92070, Value(0.7), Value(0.42)}; invoke(t220428, NM(210), SITE(138300), t220429, uint32_t(3)); }); });
return undefined;
}
// function 121190
Value w15421(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92416 = c.fn->held_()[0];  Value v_92421 = c[0]; 
return ({ const Value t221259 = ({ const Value t221258[] = {K2_92416}; call(G.near6_3171, undefined, t221258, uint32_t(1)); }); ({ const Value t221260[] = {v_92421}; call(t221259, undefined, t221260, uint32_t(1)); }); });
}
// robot 121228
Value w15425(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92441 = c[0]; Value q2_92442 = c[1]; Value T6_92443 = c[2]; 
const Value t221321 = listOf(({ const Value t221317[] = {({ Value t221320 = get(K2_92441, NM(502), SITE(138872)); add(t221320, Value((200.0 * num(({ const Value t221318 = q2_92442; ({ const Value t221319[] = {Value(1.0)}; invoke(t221318, NM(61), SITE(138873), t221319, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_3841, undefined, t221317, uint32_t(3)); })); Value u_92444 = element(t221321, 0.0); Value dir_92445 = element(t221321, 1.0); Value X_92446 = add(get(q2_92442, NM(103), SITE(138874)), u_92444); Value m3_92447 = get(T6_92443, NM(302), SITE(138875)); Value x_92448 = ({ const Value t221322 = K2_92441; ({ const Value t221323[] = {X_92446, get(q2_92442, NM(493), SITE(138876))}; invoke(t221322, NM(592), SITE(138877), t221323, uint32_t(2)); }); }); Value y_92449 = add(({ const Value t221324 = K2_92441; ({ const Value t221325[] = {(less(get(q2_92442, NM(493), SITE(138883)), Value(52.0), 0) ? ({ const Value t221326 = get(K2_92441, NM(500), SITE(138878)); ({ const Value t221327[] = {X_92446}; invoke(t221326, NM(42), SITE(138879), t221327, uint32_t(1)); }); }) : ({ const Value t221328 = get(K2_92441, NM(104), SITE(138880)); ({ const Value t221329[] = {X_92446, get(q2_92442, NM(493), SITE(138881))}; invoke(t221328, NM(81), SITE(138882), t221329, uint32_t(2)); }); })), get(q2_92442, NM(493), SITE(138884))}; invoke(t221324, NM(593), SITE(138885), t221325, uint32_t(2)); }); }), Value(1.0)); Value P15_92450 = ({ const Value t221330[] = {K2_92441, x_92448, y_92449, m3_92447, get(T6_92443, NM(190), SITE(138886)), dir_92445}; call(G.pen5_3174, undefined, t221330, uint32_t(6)); }); Value f3_92451 = get(T6_92443, NM(204), SITE(138887)); bool hi_92452 = (std::fabs((num(X_92446) - num(get(K2_92441, NM(103), SITE(138888))))) < 16.0); Value t_92453 = get(K2_92441, NM(502), SITE(138889));
(void)({ const double t221331 = 0.9; set(get(K2_92441, NM(186), SITE(138890)), NM(290), Value(t221331), SITE(138891)); t221331; });
(void)({ const Value t221332 = T6_92443; ({ const Value t221333[] = {x_92448, y_92449, Value(0.8)}; invoke(t221332, NM(239), SITE(138892), t221333, uint32_t(3)); }); });
for (Walk t221334(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t221334.next();) { Value e_92455 = t221334.now();
(void)({ const Value t221335 = P15_92450; ({ const Value t221336[] = {e_92455, Value(0.17), Value(0.17), ({ const Value t221337[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_92451, undefined, t221337, uint32_t(1)); }), Value(true)}; invoke(t221335, NM(349), SITE(138893), t221336, uint32_t(5)); }); });
}
(void)({ const Value t221338 = P15_92450; ({ const Value t221339[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t221340[] = {({ Value t221341 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t221341, Jmod(num(get(q2_92442, NM(495), SITE(138894))), 3.0)); })}; call(f3_92451, undefined, t221340, uint32_t(1)); })}; invoke(t221338, NM(747), SITE(138895), t221339, uint32_t(2)); }); });
(void)({ const Value t221342 = P15_92450; ({ const Value t221343[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t221342, NM(210), SITE(138896), t221343, uint32_t(3)); }); });
(void)({ const Value t221344 = P15_92450; ({ const Value t221345[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t221346[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_92451, undefined, t221346, uint32_t(1)); })}; invoke(t221344, NM(476), SITE(138897), t221345, uint32_t(5)); }); });
double w_92454 = (std::sin(num(({ double t221347 = (num(t_92453) * 0.7); add(Value(t221347), get(q2_92442, NM(495), SITE(138898))); }))) * 0.06);
(void)({ const Value t221348 = P15_92450; ({ const Value t221349[] = {Value((0.1 + w_92454)), Value(1.63), Value(0.08), ({ const Value t221350 = K2_92441; ({ const Value t221351[] = {G.CYAN2_3830, Value(0.95)}; invoke(t221350, NM(555), SITE(138899), t221351, uint32_t(2)); }); }), Value(false)}; invoke(t221348, NM(349), SITE(138900), t221349, uint32_t(5)); }); });
(void)({ const Value t221352 = P15_92450; ({ const Value t221353[] = {Value((0.3 + w_92454)), Value(1.63), Value(0.08), ({ const Value t221354 = K2_92441; ({ const Value t221355[] = {G.CYAN2_3830, Value(0.95)}; invoke(t221354, NM(555), SITE(138901), t221355, uint32_t(2)); }); }), Value(false)}; invoke(t221352, NM(349), SITE(138902), t221353, uint32_t(5)); }); });
(void)({ const Value t221356 = P15_92450; ({ const Value t221357[] = {listed({(hi_92452 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_92453) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t221356, NM(210), SITE(138903), t221357, uint32_t(3)); }); });
return undefined;
}
// hourOf 121713
Value w15457(const Call& c) { (void)c;     Value K2_92586 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K2_92586, NM(268), SITE(139050)), NM(174), SITE(139051))), 24.0) + 24.0), 24.0));
}
// storehouse 124098
Value w15613(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93360 = c[0]; Value P15_93361 = c[1]; Value a2_93362 = c[2]; Value w_93363 = c[3]; Value s2_93364 = c[4]; 
Value f3_93365 = ({ const Value t222861[] = {K2_93360}; call(G.near6_3171, undefined, t222861, uint32_t(1)); });
(void)({ const Value t222862 = P15_93361; ({ const Value t222863[] = {a2_93362, Value(0.0), w_93363, Value(5.6), ({ const Value t222864[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_93365, undefined, t222864, uint32_t(1)); })}; invoke(t222862, NM(476), SITE(139613), t222863, uint32_t(5)); }); });
(void)({ const Value t222865 = P15_93361; ({ const Value t222866[] = {a2_93362, Value(0.0), w_93363, Value(1.9), ({ const Value t222867[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_93365, undefined, t222867, uint32_t(1)); })}; invoke(t222865, NM(476), SITE(139614), t222866, uint32_t(5)); }); });
if (less(get(P15_93361, NM(302), SITE(139615)), Value(4.0), 1)) {
{
Value l_93366 = Value(array());
{ double e_93367 = (-3.0);
for (; ({ double t222869 = e_93367; (t222869 < ((num(w_93363) / 0.8) + 1.0)); }); (e_93367 = (e_93367 + 1.0))) {
(void)({ const Value t222870 = l_93366; ({ const Value t222871[] = {listed({listed({({ const Value t222872[] = {add(a2_93362, Value((e_93367 * 0.8))), a2_93362, add(a2_93362, w_93363)}; call(G.clamp4_264, undefined, t222872, uint32_t(3)); }), ({ const Value t222873[] = {Value((num(a2_93362) - num(add(a2_93362, Value((e_93367 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t222873, uint32_t(3)); })}), listed({({ const Value t222874[] = {add(add(a2_93362, Value((e_93367 * 0.8))), Value(1.9)), a2_93362, add(a2_93362, w_93363)}; call(G.clamp4_264, undefined, t222874, uint32_t(3)); }), ({ const Value t222875[] = {Value(({ Value t222876 = add(a2_93362, w_93363); (num(t222876) - num(add(a2_93362, Value((e_93367 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t222875, uint32_t(3)); })})}), listed({listed({({ const Value t222877[] = {add(a2_93362, Value((e_93367 * 0.8))), a2_93362, add(a2_93362, w_93363)}; call(G.clamp4_264, undefined, t222877, uint32_t(3)); }), ({ const Value t222878[] = {Value((1.9 - Jmax(0.0, ((-e_93367) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t222878, uint32_t(3)); })}), listed({({ const Value t222879[] = {add(add(a2_93362, Value((e_93367 * 0.8))), Value(1.9)), a2_93362, add(a2_93362, w_93363)}; call(G.clamp4_264, undefined, t222879, uint32_t(3)); }), ({ const Value t222880[] = {Value((1.9 - ({ Value t222881 = add(a2_93362, w_93363); (num(t222881) - num(add(a2_93362, Value((e_93367 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t222880, uint32_t(3)); })})})}; invoke(t222870, NM(2), SITE(139616), t222871, uint32_t(2)); }); });
} }
(void)({ const Value t222882 = P15_93361; ({ const Value t222883[] = {l_93366, ({ const Value t222884[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_93365, undefined, t222884, uint32_t(1)); }), Value(1.0)}; invoke(t222882, NM(210), SITE(139617), t222883, uint32_t(3)); }); });
}
}
(void)({ const Value t222885 = P15_93361; ({ const Value t222886[] = {add(a2_93362, Value((num(w_93363) * 0.38))), Value(0.0), Value((num(w_93363) * 0.24)), Value(2.6), ({ const Value t222887[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_93365, undefined, t222887, uint32_t(1)); })}; invoke(t222885, NM(476), SITE(139618), t222886, uint32_t(5)); }); });
(void)({ const Value t222888 = P15_93361; ({ const Value t222889[] = {add(a2_93362, Value((num(w_93363) * 0.42))), Value(3.6), Value((num(w_93363) * 0.16)), Value(0.9), ({ const Value t222890[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_93365, undefined, t222890, uint32_t(1)); })}; invoke(t222888, NM(476), SITE(139619), t222889, uint32_t(5)); }); });
(void)({ const Value t222891 = P15_93361; ({ const Value t222892[] = {add(a2_93362, Value((num(w_93363) * 0.32))), Value(3.5), Value((num(w_93363) * 0.09)), Value(1.1), ({ const Value t222893[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_93365, undefined, t222893, uint32_t(1)); })}; invoke(t222891, NM(476), SITE(139620), t222892, uint32_t(5)); }); });
(void)({ const Value t222894 = P15_93361; ({ const Value t222895[] = {add(a2_93362, Value((num(w_93363) * 0.59))), Value(3.5), Value((num(w_93363) * 0.09)), Value(1.1), ({ const Value t222896[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_93365, undefined, t222896, uint32_t(1)); })}; invoke(t222894, NM(476), SITE(139621), t222895, uint32_t(5)); }); });
(void)({ const Value t222897[] = {K2_93360, P15_93361, add(a2_93362, Value((num(w_93363) / 2.0))), w_93363, Value(5.5), Value(2.0), ({ const Value t222898[] = {({ Value t222900 = G.TILE5_4000; element(t222900, ({ const Value t222899[] = {s2_93364, Value(3.0)}; call(G.mod2_3958, undefined, t222899, uint32_t(2)); })); })}; call(f3_93365, undefined, t222898, uint32_t(1)); }), made(SHAPE(2209), {TX(603), Value(0.5)})}; call(G.roof4_3913, undefined, t222897, uint32_t(8)); });
return undefined;
}
// H7 124927
Value f15638(Value X_93556, Value K2_93542, Value z_93547) { 
return ({ const Value t223365 = K2_93542; ({ const Value t223366[] = {add(({ const Value t223367 = get(K2_93542, NM(104), SITE(139891)); ({ const Value t223368[] = {X_93556, z_93547}; invoke(t223367, NM(81), SITE(139892), t223368, uint32_t(2)); }); }), Value(1.3)), z_93547}; invoke(t223365, NM(593), SITE(139893), t223366, uint32_t(2)); }); });
}
// roadwork 126255
Value w15763(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94416 = c[0]; Value q2_94417 = c[1]; Value T6_94418 = c[2]; 
Value P15_94419 = ({ const Value t225776[] = {K2_94416, T6_94418}; call(G.at11_4051, undefined, t225776, uint32_t(2)); }); Value f3_94420 = ({ const Value t225777[] = {K2_94416}; call(G.near6_3171, undefined, t225777, uint32_t(1)); }); const Value t225778 = K2_94416; needObject(t225778); Value L5_94421 = get(t225778, NM(207), SITE(141131)); double on14_94422 = double(i32(std::floor((num(get(K2_94416, NM(502), SITE(141132))) * 1.3))) & i32(1.0));
(void)({ const Value t225779 = T6_94418; ({ const Value t225780[] = {get(T6_94418, NM(7), SITE(141133)), get(T6_94418, NM(8), SITE(141134)), Value(2.4)}; invoke(t225779, NM(239), SITE(141135), t225780, uint32_t(3)); }); });
{ double e_94425 = 0.0;
for (; (e_94425 < 6.0); (e_94425 = (e_94425 + 1.0))) {
{
double a2_94426 = ((-3.4) + (e_94425 * 1.3));
(void)({ const Value t225782 = P15_94419; ({ const Value t225783[] = {listed({listed({Value((a2_94426 - 0.2)), Value(0.0)}), listed({Value((a2_94426 - 0.05)), Value(0.68)}), listed({Value((a2_94426 + 0.05)), Value(0.68)}), listed({Value((a2_94426 + 0.2)), Value(0.0)})}), ({ const Value t225784[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_94420, undefined, t225784, uint32_t(1)); })}; invoke(t225782, NM(562), SITE(141136), t225783, uint32_t(2)); }); });
(void)({ const Value t225785 = P15_94419; ({ const Value t225786[] = {Value((a2_94426 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t225787[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94420, undefined, t225787, uint32_t(1)); }), Value(false)}; invoke(t225785, NM(476), SITE(141137), t225786, uint32_t(6)); }); });
if (truthy(({ const bool t225789 = less(({ const Value t225788[] = {K2_94416}; call(G.eve3_3904, undefined, t225788, uint32_t(1)); }), Value(0.1), 1); !t225789 ? Value(t225789) : Value(double(i32((e_94425 + on14_94422)) & i32(1.0))); }))) {
{
(void)({ const Value t225790 = P15_94419; ({ const Value t225791[] = {Value(a2_94426), Value(0.76), Value(0.06), ({ const Value t225792 = K2_94416; ({ const Value t225793[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t225792, NM(555), SITE(141138), t225793, uint32_t(1)); }); }), Value(false)}; invoke(t225790, NM(349), SITE(141139), t225791, uint32_t(5)); }); });
(void)({ const Value t225794[] = {K2_94416, ({ const Value t225795 = P15_94419; ({ const Value t225796[] = {Value(a2_94426)}; invoke(t225795, NM(477), SITE(141140), t225796, uint32_t(1)); }); }), ({ const Value t225797 = P15_94419; ({ const Value t225798[] = {Value(0.76)}; invoke(t225797, NM(560), SITE(141141), t225798, uint32_t(1)); }); }), Value((0.8 * num(get(P15_94419, NM(302), SITE(141142))))), G.RED17_3888, Value((0.5 * num(({ const Value t225799[] = {K2_94416}; call(G.eve3_3904, undefined, t225799, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t225794, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t225800 = P15_94419; ({ const Value t225801[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t225802[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94420, undefined, t225802, uint32_t(1)); })}; invoke(t225800, NM(476), SITE(141143), t225801, uint32_t(5)); }); });
(void)({ const Value t225803 = P15_94419; ({ const Value t225804[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t225805[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_94420, undefined, t225805, uint32_t(1)); }), Value(false)}; invoke(t225803, NM(476), SITE(141144), t225804, uint32_t(6)); }); });
(void)({ const Value t225806 = P15_94419; ({ const Value t225807[] = {TX(13745), Value(0.0), Value(0.64), Value(0.42), ({ const Value t225808[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_94420, undefined, t225808, uint32_t(1)); })}; invoke(t225806, NM(39), SITE(141145), t225807, uint32_t(5)); }); });
(void)({ const Value t225809 = P15_94419; ({ const Value t225810[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t225811[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_94420, undefined, t225811, uint32_t(1)); }), Value(1.0)}; invoke(t225809, NM(210), SITE(141146), t225810, uint32_t(3)); }); });
double w_94423 = std::sin((num(get(K2_94416, NM(502), SITE(141147))) * 2.6)); Value Q6_94424 = ({ const Value t225812[] = {K2_94416, ({ Value t225813 = get(T6_94418, NM(7), SITE(141148)); add(t225813, Value((4.2 * num(get(T6_94418, NM(302), SITE(141149)))))); }), get(T6_94418, NM(8), SITE(141150)), get(T6_94418, NM(302), SITE(141151)), get(T6_94418, NM(190), SITE(141152))}; call(G.pen6_3895, undefined, t225812, uint32_t(5)); });
(void)({ const Value t225814 = K2_94416; ({ const Value t225815[] = {add(get(q2_94417, NM(103), SITE(141153)), Value(4.2)), get(q2_94417, NM(493), SITE(141154)), ({ Obj* t225816 = object(7); copyInto(t225816, ({ const Value t225817 = K2_94416; ({ const Value t225818[] = {get(q2_94417, NM(495), SITE(141155))}; invoke(t225817, NM(631), SITE(141156), t225818, uint32_t(1)); }); })); t225816->put(NM(460), TX(13746)); t225816->put(NM(258), TX(13746)); t225816->put(NM(297), Value(4.0)); t225816->put(NM(469), TX(11633)); t225816->put(NM(370), Value((-1.0))); t225816->put(NM(361), TX(530)); Value{t225816}; })}; invoke(t225814, NM(505), SITE(141157), t225815, uint32_t(3)); }); });
(void)({ const Value t225819 = Q6_94424; ({ const Value t225820[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t225821[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_94420, undefined, t225821, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_94419, NM(302), SITE(141158))))))}; invoke(t225819, NM(210), SITE(141159), t225820, uint32_t(3)); }); });
(void)({ const Value t225822 = Q6_94424; ({ const Value t225823[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_94423 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_94423 * 0.7)))))})})}), ({ const Value t225824 = K2_94416; ({ const Value t225825[] = {({ const Value t225826 = K2_94416; ({ const Value t225827[] = {({ const Value t225828 = L5_94421; ({ const Value t225829[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t225828, NM(193), SITE(141160), t225829, uint32_t(1)); }); }), G.RED17_3888, ({ const Value t225830[] = {K2_94416}; call(G.eve3_3904, undefined, t225830, uint32_t(1)); })}; invoke(t225826, NM(556), SITE(141161), t225827, uint32_t(3)); }); })}; invoke(t225824, NM(555), SITE(141162), t225825, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P15_94419, NM(302), SITE(141163))))))}; invoke(t225822, NM(210), SITE(141164), t225823, uint32_t(3)); }); });
if (less(({ const Value t225831 = T6_94418; ({ const Value t225832[] = {Value(2.0)}; invoke(t225831, NM(61), SITE(141165), t225832, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_94427 = (-7.6);
(void)({ const Value t225833 = P15_94419; ({ const Value t225834[] = {Value(a2_94427), Value(0.3), Value(2.4), Value(0.9), ({ const Value t225835[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94420, undefined, t225835, uint32_t(1)); })}; invoke(t225833, NM(476), SITE(141166), t225834, uint32_t(5)); }); });
(void)({ const Value t225836 = P15_94419; ({ const Value t225837[] = {Value((a2_94427 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t225838[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94420, undefined, t225838, uint32_t(1)); })}; invoke(t225836, NM(476), SITE(141167), t225837, uint32_t(5)); }); });
(void)({ const Value t225839 = P15_94419; ({ const Value t225840[] = {Value((a2_94427 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t225841[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_94420, undefined, t225841, uint32_t(1)); }), Value(false)}; invoke(t225839, NM(476), SITE(141168), t225840, uint32_t(6)); }); });
(void)({ const Value t225842 = P15_94419; ({ const Value t225843[] = {Value((a2_94427 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t225844[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94420, undefined, t225844, uint32_t(1)); })}; invoke(t225842, NM(476), SITE(141169), t225843, uint32_t(5)); }); });
(void)({ const Value t225845 = P15_94419; ({ const Value t225846[] = {({ const Value t225847 = listed({listed({Value((a2_94427 + 1.6)), Value(1.4)}), listed({Value((a2_94427 + 2.6)), Value(3.2), Value((a2_94427 + 3.4)), Value(2.6)}), listed({Value((a2_94427 + 4.0)), Value(1.4)}), listed({Value((a2_94427 + 3.8)), Value(1.3)}), listed({Value((a2_94427 + 3.2)), Value(2.3), Value((a2_94427 + 2.6)), Value(2.6)}), listed({Value((a2_94427 + 1.9)), Value(1.2)})}); ({ const Value t225848[] = {Value(function(w15764, "", 1, {}, 2))}; invoke(t225847, NM(16), SITE(141170), t225848, uint32_t(1)); }); }), ({ const Value t225849[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94420, undefined, t225849, uint32_t(1)); })}; invoke(t225845, NM(747), SITE(141171), t225846, uint32_t(2)); }); });
(void)({ const Value t225850 = P15_94419; ({ const Value t225851[] = {listed({listed({Value((a2_94427 + 3.6)), Value(1.5)}), listed({Value((a2_94427 + 4.3)), Value(1.4)}), listed({Value((a2_94427 + 4.1)), Value(0.7)}), listed({Value((a2_94427 + 3.5)), Value(0.9)})}), ({ const Value t225852[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_94420, undefined, t225852, uint32_t(1)); })}; invoke(t225850, NM(562), SITE(141172), t225851, uint32_t(2)); }); });
}
}
return undefined;
}
// function 126536
Value w15792(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94629 = c.fn->held_()[0]; const Value q2_94630 = c.fn->held_()[1]; const Value T6_94631 = c.fn->held_()[2];  Value X_94632 = c[0]; Value d_94633 = c[1]; Value u_94634 = c[2]; 
(void)({ const Value t226414 = K2_94629; ({ const Value t226415[] = {X_94632, get(q2_94630, NM(493), SITE(141510)), ({ Obj* t226416 = object(8); copyInto(t226416, ({ const Value t226417 = K2_94629; ({ const Value t226418[] = {get(q2_94630, NM(495), SITE(141511))}; invoke(t226417, NM(631), SITE(141512), t226418, uint32_t(1)); }); })); t226416->put(NM(460), ({ Value t226419 = listed({TX(13763), TX(13764), TX(13765)}); element(t226419, double(i32(Jmod(num(get(q2_94630, NM(495), SITE(141513))), 3.0)) | i32(0.0))); })); t226416->put(NM(258), TX(2166)); t226416->put(NM(297), Value(1.0)); t226416->put(NM(469), ({ Value t226420 = listed({TX(13763), TX(13764), TX(13765)}); element(t226420, double(i32(Jmod(num(get(q2_94630, NM(495), SITE(141514))), 3.0)) | i32(0.0))); })); t226416->put(NM(361), TX(501)); t226416->put(NM(496), ({ const Value t226421[] = {u_94634}; call(G.step3_4056, undefined, t226421, uint32_t(1)); })); t226416->put(NM(370), d_94633); Value{t226416}; })}; invoke(t226414, NM(505), SITE(141515), t226415, uint32_t(3)); }); });
Value P15_94635 = ({ const Value t226422[] = {K2_94629, ({ const Value t226423 = K2_94629; ({ const Value t226424[] = {X_94632, get(q2_94630, NM(493), SITE(141516))}; invoke(t226423, NM(592), SITE(141517), t226424, uint32_t(2)); }); }), ({ const Value t226425 = K2_94629; ({ const Value t226426[] = {({ const Value t226427 = get(K2_94629, NM(500), SITE(141518)); ({ const Value t226428[] = {X_94632}; invoke(t226427, NM(42), SITE(141519), t226428, uint32_t(1)); }); }), get(q2_94630, NM(493), SITE(141520))}; invoke(t226425, NM(593), SITE(141521), t226426, uint32_t(2)); }); }), get(T6_94631, NM(302), SITE(141522)), get(T6_94631, NM(190), SITE(141523)), d_94633}; call(G.pen6_3895, undefined, t226422, uint32_t(6)); }); Value f3_94636 = ({ const Value t226429[] = {K2_94629}; call(G.near6_3171, undefined, t226429, uint32_t(1)); });
(void)({ const Value t226430 = P15_94635; ({ const Value t226431[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t226432[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_94636, undefined, t226432, uint32_t(1)); }), Value(1.4)}; invoke(t226430, NM(210), SITE(141524), t226431, uint32_t(3)); }); });
{ double e_94637 = 0.0;
for (; (e_94637 < 3.0); (e_94637 = (e_94637 + 1.0))) {
(void)({ const Value t226434 = P15_94635; ({ const Value t226435[] = {Value(0.56), Value((0.2 + (e_94637 * 0.36))), Value((0.66 - (0.1 * double(i32(e_94637) & i32(1.0))))), Value(0.34), ({ const Value t226436[] = {({ const Value t226437[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t226438[] = {get(q2_94630, NM(495), SITE(141525)), Value(e_94637)}; call(G.hash_268, undefined, t226438, uint32_t(2)); })}; call(G.rgb9_3899, undefined, t226437, uint32_t(3)); })}; call(f3_94636, undefined, t226436, uint32_t(1)); })}; invoke(t226434, NM(476), SITE(141526), t226435, uint32_t(5)); }); });
} }
(void)({ const Value t226439 = P15_94635; ({ const Value t226440[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t226441[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94636, undefined, t226441, uint32_t(1)); }), Value(false)}; invoke(t226439, NM(349), SITE(141527), t226440, uint32_t(5)); }); });
(void)({ const Value t226442 = P15_94635; ({ const Value t226443[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t226444[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94636, undefined, t226444, uint32_t(1)); }), Value(false)}; invoke(t226442, NM(349), SITE(141528), t226443, uint32_t(5)); }); });
return undefined;
}
// koi 126594
Value w15797(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94663 = c[0]; Value q2_94664 = c[1]; Value T6_94665 = c[2]; 
(void)({ Value t226577 = ({ const Value t226575[] = {K2_94663, T6_94665}; call(G.at11_4051, undefined, t226575, uint32_t(2)); }); f3987(K2_94663, t226577, 0.0, 8.0, ({ const Value t226576[] = {get(q2_94664, NM(495), SITE(141588)), Value(90.0)}; call(G.mod2_3958, undefined, t226576, uint32_t(2)); })); });
return undefined;
}
// oden 126608
Value w15799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94677 = c[0]; Value q2_94678 = c[1]; Value T6_94679 = c[2]; 
Value P15_94680 = ({ const Value t226605[] = {K2_94677, T6_94679}; call(G.at11_4051, undefined, t226605, uint32_t(2)); });
(void)({ const Value t226606 = T6_94679; ({ const Value t226607[] = {get(T6_94679, NM(7), SITE(141603)), get(T6_94679, NM(8), SITE(141604)), Value(1.8)}; invoke(t226606, NM(239), SITE(141605), t226607, uint32_t(3)); }); });
(void)({ const Value t226608[] = {K2_94677, P15_94680, Value(3.0), TX(2406), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_94678, NM(495), SITE(141606))}; call(G.stand4_4058, undefined, t226608, uint32_t(7)); });
(void)({ const Value t226609[] = {K2_94677, P15_94680, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(2), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_3917, undefined, t226609, uint32_t(8)); });
(void)({ const Value t226610[] = {K2_94677, P15_94680, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_94678, NM(495), SITE(141607))}; call(G.steam_3953, undefined, t226610, uint32_t(8)); });
(void)({ const Value t226611 = K2_94677; ({ const Value t226612[] = {Value((num(get(q2_94678, NM(103), SITE(141608))) - 0.2)), add(get(q2_94678, NM(493), SITE(141609)), Value(0.4)), ({ Obj* t226613 = object(4); copyInto(t226613, ({ const Value t226614 = K2_94677; ({ const Value t226615[] = {get(q2_94678, NM(495), SITE(141610))}; invoke(t226614, NM(631), SITE(141611), t226615, uint32_t(1)); }); })); t226613->put(NM(460), TX(2285)); t226613->put(NM(297), Value(1.0)); t226613->put(NM(469), TX(2285)); Value{t226613}; })}; invoke(t226611, NM(505), SITE(141612), t226612, uint32_t(3)); }); });
{ double e_94681 = 0.0;
for (; (e_94681 < 2.0); (e_94681 = (e_94681 + 1.0))) {
(void)({ const Value t226617 = K2_94677; ({ const Value t226618[] = {Value(({ double t226619 = (num(get(q2_94678, NM(103), SITE(141613))) - 1.0); (t226619 + (e_94681 * 1.3)); })), Value((num(get(q2_94678, NM(493), SITE(141614))) - 0.4)), ({ Obj* t226620 = object(4); copyInto(t226620, ({ const Value t226621 = K2_94677; ({ const Value t226622[] = {({ Value t226623 = add(get(q2_94678, NM(495), SITE(141615)), Value(2.0)); add(t226623, Value(e_94681)); })}; invoke(t226621, NM(631), SITE(141616), t226622, uint32_t(1)); }); })); t226620->put(NM(361), TX(1320)); t226620->put(NM(801), TX(1497)); t226620->put(NM(370), Value((truthy(e_94681) ? (-1.0) : 1.0))); Value{t226620}; })}; invoke(t226617, NM(505), SITE(141617), t226618, uint32_t(3)); }); });
} }
return undefined;
}
// hoshigaki 127027
Value w15848(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94993 = c[0]; Value q2_94994 = c[1]; Value T6_94995 = c[2]; 
Value P15_94996 = ({ const Value t227524[] = {K2_94993, T6_94995}; call(G.at11_4051, undefined, t227524, uint32_t(2)); }); Value f3_94997 = ({ const Value t227525[] = {K2_94993}; call(G.near6_3171, undefined, t227525, uint32_t(1)); });
for (Walk t227526(listed({Value((-2.4)), Value(2.4)})); t227526.next();) { Value a2_94998 = t227526.now();
(void)({ const Value t227527 = P15_94996; ({ const Value t227528[] = {listed({listed({listed({a2_94998, Value(0.0)}), listed({a2_94998, Value(2.6)})})}), ({ const Value t227529[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_94997, undefined, t227529, uint32_t(1)); }), Value(1.8)}; invoke(t227527, NM(210), SITE(142135), t227528, uint32_t(3)); }); });
}
(void)({ const Value t227530 = P15_94996; ({ const Value t227531[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t227532[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_94997, undefined, t227532, uint32_t(1)); }), Value(1.8)}; invoke(t227530, NM(210), SITE(142136), t227531, uint32_t(3)); }); });
{ double e_94999 = 0.0;
for (; (e_94999 < 11.0); (e_94999 = (e_94999 + 1.0))) {
{
double a2_95000 = ((-2.2) + (e_94999 * 0.44));
(void)({ const Value t227534 = P15_94996; ({ const Value t227535[] = {listed({listed({listed({Value(a2_95000), Value(2.5)}), listed({Value(a2_95000), Value(0.9)})})}), get(T6_94995, NM(190), SITE(142137)), Value(0.5)}; invoke(t227534, NM(210), SITE(142138), t227535, uint32_t(3)); }); });
{ double k_95001 = 0.0;
for (; (k_95001 < 5.0); (k_95001 = (k_95001 + 1.0))) {
(void)({ const Value t227537 = P15_94996; ({ const Value t227538[] = {Value(a2_95000), Value((2.2 - (k_95001 * 0.3))), Value(0.1), ({ const Value t227539[] = {({ const Value t227540[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t227541[] = {get(q2_94994, NM(495), SITE(142139)), Value(e_94999), Value(k_95001)}; call(G.hash_268, undefined, t227541, uint32_t(3)); })}; call(G.rgb9_3899, undefined, t227540, uint32_t(3)); })}; call(f3_94997, undefined, t227539, uint32_t(1)); }), Value(false)}; invoke(t227537, NM(349), SITE(142140), t227538, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// species 127639
Value w15911(const Call& c) { (void)c;     Value r4_95268 = c[0]; 
return (less(r4_95268, Value(0.3), 0) ? listed({TX(2387), Value(9.0), Value(17.0)}) : (less(r4_95268, Value(0.5), 0) ? listed({TX(2444), Value(8.0), Value(14.0)}) : (less(r4_95268, Value(0.66), 0) ? listed({TX(2538), Value(3.0), Value(5.0)}) : (less(r4_95268, Value(0.84), 0) ? listed({TX(1820), Value(5.0), Value(8.0)}) : listed({TX(2576), Value(7.0), Value(11.0)})))));
}
// size2 128688
Value f15987(double q2_95598, Value most2_95534) { Globals& G = *now_; 
return ({ const Value t228650 = ({ const Value t228648 = G.STEPS4_4158; ({ const Value t228649[] = {Value(function(w15988, "", 1, {Value(q2_95598)}, 2))}; invoke(t228648, NM(208), SITE(142820), t228649, uint32_t(1)); }); }); truthy(t228650) ? t228650 : most2_95534; });
}
// peak3 130774
Value f16092(Value p_96058, Value q2_96059, Value r4_96060, Value c2_96061, Value L5_96039) { 
return ({ const Value t229297 = L5_96039; ({ const Value t229298[] = {p_96058, q2_96059, r4_96060, r4_96060, c2_96061, Value(3.0)}; invoke(t229297, NM(1749), SITE(143268), t229298, uint32_t(6)); }); });
}
// function 130822
Value w16104(const Call& c) { (void)c;   const Value T6_96113 = c.fn->held_()[0]; const Value s2_96134 = c.fn->held_()[1];  Value o_96135 = c[0]; 
return ({ const Value t229418 = T6_96113; ({ const Value t229419[] = {s2_96134, o_96135}; invoke(t229418, NM(145), SITE(143321), t229419, uint32_t(2)); }); });
}
// function 131635
Value w16188(const Call& c) { (void)c;   const double len3_96624 = num(c.fn->held_()[0]);  Value v_96647 = c[0]; 
return Value((num(v_96647) / len3_96624));
}
// straw 133435
Value w16308(const Call& c) { (void)c;   const Value K2_97410 = c.fn->held_()[0]; const Value a2_97411 = c.fn->held_()[1]; const Value b_97412 = c.fn->held_()[2]; const Value g_97413 = c.fn->held_()[3]; const Value S44_97416 = c.fn->held_()[4];  Value A3_97451 = c[0]; Value B14_97452 = c[1]; 
return f16303(A3_97451, B14_97452, 1.12, Value(function(w16309, "", 3, {K2_97410}, 2)), a2_97411, b_97412, g_97413, S44_97416);
}
// drums 133451
Value w16312(const Call& c) { (void)c;   const Value lime_97414 = c.fn->held_()[0]; const Value K2_97410 = c.fn->held_()[1]; const Value g_97413 = c.fn->held_()[2]; const Value a2_97411 = c.fn->held_()[3]; const Value b_97412 = c.fn->held_()[4]; const Value S44_97416 = c.fn->held_()[5];  Value A3_97471 = c[0]; Value B14_97472 = c[1]; 
return f16303(A3_97471, B14_97472, 1.7, Value(function(w16313, "", 3, {lime_97414, K2_97410, B14_97472, g_97413}, 2)), a2_97411, b_97412, g_97413, S44_97416);
}
// function 134104
Value w16363(const Call& c) { (void)c;   const Value K2_97701 = c.fn->held_()[0]; const Value SHEET4_97709 = c.fn->held_()[1];  Value a2_97759 = c[0]; 
return ({ const Value t232729 = K2_97701; ({ const Value t232730[] = {a2_97759, Value(3.2), ({ const Value t232731 = K2_97701; ({ const Value t232732[] = {SHEET4_97709}; invoke(t232731, NM(1128), SITE(145053), t232732, uint32_t(1)); }); })}; invoke(t232729, NM(1671), SITE(145054), t232730, uint32_t(3)); }); });
}
// puffs3 134523
Value w16381(const Call& c) { Globals& G = *now_; (void)c;     Value e_97860 = c[0]; Value time_97861 = c[1]; Value t233029 = c[2]; if (t233029.undef()) t233029 = Value(0.0); Value wind_97862 = t233029; 
Value l_97863 = Value(array());
{ double i_97864 = 0.0;
for (; (i_97864 < 7.0); (i_97864 = (i_97864 + 1.0))) {
{
double u_97865 = Jmod(({ double t233032 = ({ double t233031 = (num(time_97861) * (0.32 + (0.04 * num(get(e_97860, NM(145), SITE(145228)))))); (t233031 + (i_97864 / 7.0)); }); (t233032 + (num(get(e_97860, NM(477), SITE(145229))) * 0.13)); }), 1.0);
(void)({ const Value t233033 = l_97863; ({ const Value t233034[] = {listed({Value(({ double t233040 = ({ double t233038 = (((({ double t233037 = (0.1 * std::sin(num(({ double t233035 = (i_97864 * 2.4); add(Value(t233035), get(e_97860, NM(477), SITE(145230))); })))); (t233037 + (num(({ const Value t233036[] = {wind_97862, Value((-5.0)), Value(5.0)}; call(G.clamp4_264, undefined, t233036, uint32_t(3)); })) * 0.22)); }) + 0.12) * u_97865) * u_97865); (t233038 * num(get(e_97860, NM(145), SITE(145231)))); }); (t233040 + (0.04 * std::sin(({ double t233039 = (num(time_97861) * 1.7); (t233039 + i_97864); })))); })), ({ Value t233041 = get(e_97860, NM(8), SITE(145232)); add(t233041, Value((u_97865 * num(get(e_97860, NM(145), SITE(145233)))))); }), Value((num(get(e_97860, NM(61), SITE(145234))) * (0.6 + (3.2 * u_97865)))), Value(((num(get(e_97860, NM(60), SITE(145235))) * Jpow((1.0 - u_97865), 1.4)) * Jmin(1.0, (u_97865 * 9.0))))})}; invoke(t233033, NM(2), SITE(145236), t233034, uint32_t(1)); }); });
}
} }
return l_97863;
}
// africa 135513
Value w16417(const Call& c) { Globals& G = *now_; (void)c;     Value R6_97985 = c[0]; 
return ({ Arr* t233208 = array(2); spread(t233208, (truthy(get(R6_97985, NM(1667), SITE(145356))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t233208, (truthy(get(R6_97985, NM(1695), SITE(145357))) ? G.FARS_4459 : Value(array()))); Value{t233208}; });
}
// pipe6 136079
Value f16525(double u_98467, double r4_98468, Value q2_98469, Value l_98426, Value F6_98417, Value L5_98416, Value fine2_98421, Value pt_98418, Value A3_98428) { Globals& G = *now_; 
{ double i_98470 = 0.0;
for (; ({ double t234105 = (i_98470 + 1.0); less(Value(t234105), lengthOf(l_98426, SITE(146007)), 0); }); (i_98470 = (i_98470 + 1.0))) {
{
Value f3_98471 = ({ const Value t234106[] = {element(l_98426, i_98470)}; call(F6_98417, undefined, t234106, uint32_t(1)); }); Value g_98472 = ({ const Value t234107[] = {element(l_98426, (i_98470 + 1.0))}; call(F6_98417, undefined, t234107, uint32_t(1)); }); double e_98473 = ((u_98467 < 0.5) ? (r4_98468 / 11.0) : ((-r4_98468) / 11.0));
for (Walk t234108(listed({listed({Value((u_98467 - e_98473)), Value(0.08), Value((u_98467 - e_98473)), Value((0.08 + r4_98468)), Value(0.7)}), listed({Value((u_98467 - e_98473)), Value((0.08 + r4_98468)), Value((u_98467 + e_98473)), Value((0.08 + r4_98468)), Value(1.0)}), listed({Value((u_98467 + e_98473)), Value((0.08 + r4_98468)), Value((u_98467 + e_98473)), Value(0.08), Value(0.55)})})); t234108.next();) { const Value t234109 = listOf(t234108.now()); Value u0_98474 = element(t234109, 0.0); Value d0_98475 = element(t234109, 1.0); Value u1_98476 = element(t234109, 2.0); Value d1_98477 = element(t234109, 3.0); Value h4_98478 = element(t234109, 4.0);
{
Value x_98479 = ({ const Value t234110[] = {f16506(f3_98471, q2_98469, fine2_98421), h4_98478}; call(G.dim12_4476, undefined, t234110, uint32_t(2)); }); Value y_98480 = ({ const Value t234111[] = {f16506(g_98472, q2_98469, fine2_98421), h4_98478}; call(G.dim12_4476, undefined, t234111, uint32_t(2)); }); Value A4_98481 = f16507(f3_98471, u0_98474, d0_98475, pt_98418, A3_98428); Value B14_98482 = f16507(g_98472, u0_98474, d0_98475, pt_98418, A3_98428); Value C7_98483 = f16507(g_98472, u1_98476, d1_98477, pt_98418, A3_98428); Value D11_98484 = f16507(f3_98471, u1_98476, d1_98477, pt_98418, A3_98428);
(void)({ const Value t234112 = L5_98416; ({ const Value t234113[] = {A4_98481, x_98479, Value(18.0)}; invoke(t234112, NM(716), SITE(146008), t234113, uint32_t(3)); }); });
(void)({ const Value t234114 = L5_98416; ({ const Value t234115[] = {B14_98482, y_98480, Value(18.0)}; invoke(t234114, NM(716), SITE(146009), t234115, uint32_t(3)); }); });
(void)({ const Value t234116 = L5_98416; ({ const Value t234117[] = {C7_98483, y_98480, Value(18.0)}; invoke(t234116, NM(716), SITE(146010), t234117, uint32_t(3)); }); });
(void)({ const Value t234118 = L5_98416; ({ const Value t234119[] = {A4_98481, x_98479, Value(18.0)}; invoke(t234118, NM(716), SITE(146011), t234119, uint32_t(3)); }); });
(void)({ const Value t234120 = L5_98416; ({ const Value t234121[] = {C7_98483, y_98480, Value(18.0)}; invoke(t234120, NM(716), SITE(146012), t234121, uint32_t(3)); }); });
(void)({ const Value t234122 = L5_98416; ({ const Value t234123[] = {D11_98484, x_98479, Value(18.0)}; invoke(t234122, NM(716), SITE(146013), t234123, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 136243
Value w16552(const Call& c) { (void)c;     Value f3_98701 = c[0]; 
return Value((-num(get(f3_98701, NM(1784), SITE(146156)))));
}
// k 138640
double f16814(double q2_99817, Value dt_99805) { 
return (1.0 - std::exp(((-num(dt_99805)) * q2_99817)));
}
// function 140925
Value w16912(const Call& c) { (void)c;   const Value l_100160 = c.fn->held_()[0]; const Value X_100157 = c.fn->held_()[1]; const Value z_100158 = c.fn->held_()[2];   
return ({ const Value t237015 = l_100160; ({ const Value t237016[] = {X_100157, z_100158}; invoke(t237015, NM(81), SITE(148103), t237016, uint32_t(2)); }); });
}
// function 141817
Value w17058(const Call& c) { (void)c;   const Value p_100975 = c.fn->held_()[0];  Value q2_100981 = c[0]; 
return Value((({ Value t238644 = get(p_100975, NM(103), SITE(149512)); less(t238644, Value((num(get(q2_100981, NM(60), SITE(149513))) - 0.1)), 1); }) && ({ Value t238645 = get(p_100975, NM(103), SITE(149514)); less(t238645, add(get(q2_100981, NM(129), SITE(149515)), Value(0.1)), 0); })));
}
// C7 142093
Value w17106(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols3_101222 = c.fn->held_()[0]; const Value out10_101216 = c.fn->held_()[1];  Value X_101228 = c[0]; 
Value p_101229 = ({ const Value t239259 = cols3_101222; ({ const Value t239260[] = {X_101228}; invoke(t239259, NM(75), SITE(149966), t239260, uint32_t(1)); }); });
if (!truthy(p_101229)) {
(void)({ const Value t239261 = cols3_101222; ({ const Value t239262[] = {X_101228, (p_101229 = ({ const Value t239263 = self; ({ const Value t239264[] = {X_101228, out10_101216}; invoke(t239263, NM(178), SITE(149967), t239264, uint32_t(2)); }); }))}; invoke(t239261, NM(76), SITE(149968), t239262, uint32_t(2)); }); });
}
return p_101229;
}
// function 142582
Value w17187(const Call& c) { (void)c;   const Value w_101663 = c.fn->held_()[0]; const Value X2_101710 = c.fn->held_()[1]; const Value H8_101713 = c.fn->held_()[2];  Value x_101718 = c[0]; 
return Value((num(({ const Value t240377 = w_101663; ({ const Value t240378[] = {add(X2_101710, x_101718)}; invoke(t240377, NM(42), SITE(151208), t240378, uint32_t(1)); }); })) - num(H8_101713)));
}
// grad 143632
Value w17292(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102440 = c[0]; Value g_102441 = c[1]; Value stops2_102442 = c[2]; 
for (Walk t241892(stops2_102442); t241892.next();) { const Value t241893 = listOf(t241892.now()); Value t_102443 = element(t241893, 0.0); Value col_102444 = element(t241893, 1.0); Value t241894 = element(t241893, 2.0); if (t241894.undef()) t241894 = Value(1.0); Value a2_102445 = t241894;
(void)({ const Value t241895 = g_102441; ({ const Value t241896[] = {t_102443, ({ const Value t241897 = self; ({ const Value t241898[] = {col_102444, a2_102445}; invoke(t241897, NM(555), SITE(152795), t241898, uint32_t(2)); }); })}; invoke(t241895, NM(45), SITE(152796), t241896, uint32_t(2)); }); });
}
(void)({ const Value t241899 = g_102441; set(get(self, NM(186), SITE(152797)), NM(27), t241899, SITE(152798)); t241899; });
(void)({ const Value t241900 = get(self, NM(186), SITE(152799)); ({ const Value t241901[] = {p_102440}; invoke(t241900, NM(204), SITE(152800), t241901, uint32_t(1)); }); });
return undefined;
}
// tex 145318
Value w17398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_102845 = c[0]; Value h4_102846 = c[1]; Value t242532 = c[2]; if (t242532.undef()) t242532 = Value(true); Value mips_102847 = t242532; 
Value t_102848 = made(SHAPE(2370), {(G.ids_4774 = Value((num(G.ids_4774) + 1.0))), w_102845, h4_102846, mips_102847});
(void)({ const Value t242533 = self; ({ const Value t242534[] = {TX(13932), get(t_102848, NM(80), SITE(153178)), w_102845, h4_102846, mips_102847}; invoke(t242533, NM(1173), SITE(153179), t242534, uint32_t(5)); }); });
return t_102848;
}
// home 145598
Value w17429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t242858; t242858 = ({ const Value t242859 = get(self, NM(152), SITE(153590)); if (t242859.none()) goto L242857; invoke(t242859, NM(3561), SITE(153591), nullptr, uint32_t(0)); }); L242857: t242858; });
(void)({ Value t242861; t242861 = ({ const Value t242862 = get(self, NM(145), SITE(153592)); if (t242862.none()) goto L242860; invoke(t242862, NM(3561), SITE(153593), nullptr, uint32_t(0)); }); L242860: t242861; });
(void)({ const Value t242864 = ({ const Value t242863 = null; set(self, NM(145), t242863, SITE(153594)); t242863; }); set(self, NM(152), t242864, SITE(153595)); t242864; });
(void)({ const Value t242866 = ({ const Value t242865[] = {made(SHAPE(1940), {get(self, NM(4), SITE(153596))}), Value(function(w17430, "", 0, {self}, 2))}; construct(G.Maker_4777, t242865, uint32_t(2)); }); set(self, NM(302), t242866, SITE(153597)); t242866; });
(void)({ const bool t242867 = true; set(get(self, NM(302), SITE(153598)), NM(484), Value(t242867), SITE(153599)); t242867; });
if (truthy(get(self, NM(1286), SITE(153600)))) {
{
(void)({ const Value t242868 = get(self, NM(302), SITE(153601)); ({ const Value t242869[] = {({ Obj* t242870 = object(2); copyInto(t242870, get(self, NM(1286), SITE(153602))); t242870->put(NM(2648), get(self, NM(161), SITE(153603))); Value{t242870}; })}; invoke(t242868, NM(81), SITE(153604), t242869, uint32_t(1)); }); });
}
}
(void)({ const Value t242871 = get(self, NM(450), SITE(153605)); invoke(t242871, NM(530), SITE(153606), nullptr, uint32_t(0)); });
(void)({ const Value t242872 = get(self, NM(62), SITE(153607)); invoke(t242872, NM(530), SITE(153608), nullptr, uint32_t(0)); });
(void)({ const Value t242873 = get(self, NM(53), SITE(153609)); invoke(t242873, NM(530), SITE(153610), nullptr, uint32_t(0)); });
return undefined;
}
// function 146256
Value w17510(const Call& c) { (void)c;     Value a2_103300 = c[0]; Value b_103301 = c[1]; 
return Value(({ Value t243721 = get(b_103301, NM(103), SITE(154351)); (num(t243721) - num(get(a2_103300, NM(103), SITE(154352)))); }));
}
// past 146710
Value w17546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103600 = c[0]; Value g_103601 = c[1]; Value st6_103602 = c[2]; Value s2_103603 = c[3]; 
Value off3_103604 = ({ const Value t244478 = get(st6_103602, NM(442), SITE(154934)); truthy(t244478) ? t244478 : Value(0.0); }); Value len3_103605 = ({ const Value t244479 = get(st6_103602, NM(85), SITE(154935)); truthy(t244479) ? t244479 : Value(4.5); });
if ((less(({ const Value t244480[] = {({ const Value t244481 = get(st6_103602, NM(296), SITE(154936)); truthy(t244481) ? t244481 : Value(0.0); })}; call(G.abs11_4824, undefined, t244480, uint32_t(1)); }), Value(0.3), 3) || less(off3_103604, Value(5.0), 0))) {
return g_103601;
}
double X_103606 = (num(s2_103603) - num(get(get(self, NM(81), SITE(154937)), NM(103), SITE(154938)))); double L5_103607 = ((num(len3_103605) / 2.0) + 0.45); double W9_103608 = 1.25; double e_103609 = (num(get(q2_103600, NM(7), SITE(154939))) - X_103606); double u_103610 = (num(get(q2_103600, NM(171), SITE(154940))) - num(off3_103604)); double side8_103611 = ((u_103610 < 0.0) ? (-1.0) : 1.0); const Value t244482 = listOf(g_103601); Value gx_103612 = element(t244482, 0.0); Value go4_103613 = element(t244482, 1.0);
if (((less(({ const Value t244483[] = {get(q2_103600, NM(7), SITE(154941)), gx_103612}; call(G.min11_4826, undefined, t244483, uint32_t(2)); }), Value((X_103606 + L5_103607)), 1) || less(({ const Value t244484[] = {get(q2_103600, NM(7), SITE(154942)), gx_103612}; call(G.max11_4827, undefined, t244484, uint32_t(2)); }), Value((X_103606 - L5_103607)), 0)) || (((num(go4_103613) - num(off3_103604)) * side8_103611) > W9_103608))) {
return g_103601;
}
if (less(({ const Value t244485[] = {Value(e_103609)}; call(G.abs11_4824, undefined, t244485, uint32_t(1)); }), Value(L5_103607), 0)) {
return ((less(({ const Value t244491[] = {Value((num(go4_103613) - num(off3_103604)))}; call(G.abs11_4824, undefined, t244491, uint32_t(1)); }), Value(W9_103608), 0) && less(({ const Value t244492[] = {Value((num(gx_103612) - X_103606))}; call(G.abs11_4824, undefined, t244492, uint32_t(1)); }), Value(L5_103607), 0)) ? listed({gx_103612, add(off3_103604, Value((side8_103611 * W9_103608)))}) : ((less(({ const Value t244486[] = {Value(u_103610)}; call(G.abs11_4824, undefined, t244486, uint32_t(1)); }), Value(W9_103608), 0) && ({ double t244490 = ({ double t244488 = ((num(len3_103605) / 2.0) + 0.1); (t244488 - num(({ const Value t244487[] = {Value(e_103609)}; call(G.abs11_4824, undefined, t244487, uint32_t(1)); }))); }); (t244490 > (W9_103608 - num(({ const Value t244489[] = {Value(u_103610)}; call(G.abs11_4824, undefined, t244489, uint32_t(1)); })))); })) ? listed({get(q2_103600, NM(7), SITE(154943)), add(off3_103604, Value((side8_103611 * W9_103608)))}) : listed({Value((X_103606 + ((((e_103609 + ((num(gx_103612) - X_103606) * 0.01)) < 0.0) ? (-1.0) : 1.0) * (L5_103607 + 0.05)))), get(q2_103600, NM(171), SITE(154944))})));
}
return listed({get(q2_103600, NM(7), SITE(154945)), ((less(({ const Value t244493[] = {Value((num(go4_103613) - num(off3_103604)))}; call(G.abs11_4824, undefined, t244493, uint32_t(1)); }), Value(W9_103608), 0) && less(({ const Value t244494[] = {Value((num(gx_103612) - X_103606))}; call(G.abs11_4824, undefined, t244494, uint32_t(1)); }), Value(L5_103607), 0)) ? add(off3_103604, Value((side8_103611 * W9_103608))) : go4_103613)});
}
// next 147318
Value w17571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103796 = c[0]; Value i_103797 = c[1]; 
double j_103798 = (num(i_103797) * G.RP_4852); Value P15_103799 = get(self, NM(876), SITE(155403));
return ({ const Value t245018 = self; ({ const Value t245019[] = {a2_103796, element(P15_103799, (j_103798 + 3.0)), element(P15_103799, (j_103798 + 4.0)), element(P15_103799, (j_103798 + 5.0))}; invoke(t245018, NM(716), SITE(155404), t245019, uint32_t(4)); }); });
}
// slim3 148057
Value w17630(const Call& c) { Globals& G = *now_; (void)c;     Value o_104160 = c[0]; 
return Value(less(({ const Value t245984[] = {o_104160}; call(G.halfOf_1700, undefined, t245984, uint32_t(1)); }), Value(0.5), 0));
}
// function 149028
Value w17706(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_104422 = c.fn->held_()[0]; const Value near15_104478 = c.fn->held_()[1]; const Value s2_104421 = c.fn->held_()[2]; const Value f3_104450 = c.fn->held_()[3]; const Value O2_104477 = c.fn->held_()[4]; const Value lit8_104461 = c.fn->held_()[5]; const Value ex_104445 = c.fn->held_()[6]; const Value ey_104446 = c.fn->held_()[7]; const Value ez_104447 = c.fn->held_()[8];  Value w2_104551 = c[0]; 
(void)({ const Value t247383 = gl_104422; ({ const Value t247384[] = {TX(13952), listed({Value(0.0), Value(0.0), Value((G.SEE2_4680 * 0.98)), w2_104551})}; invoke(t247383, NM(76), SITE(157528), t247384, uint32_t(2)); }); });
for (Walk t247385(near15_104478); t247385.next();) { Value q2_104552 = t247385.now();
if ((less(w2_104551, Value(2.0), 0) || ((num(get(q2_104552, NM(103), SITE(157529))) - num(s2_104421)) < 420.0))) {
{
for (Walk t247386(get(q2_104552, NM(663), SITE(157530))); t247386.next();) { Value i_104553 = t247386.now();
if (truthy(({ const Value t247394 = ({ const Value t247391 = ({ const Value t247390 = ({ Value t247388; t247388 = ({ const Value t247389 = i_104553; if (t247389.none()) goto L247387; get(t247389, NM(302), SITE(157531)); }); L247387: t247388; }); !truthy(t247390) ? t247390 : get(i_104553, NM(174), SITE(157532)); }); !truthy(t247391) ? t247391 : Value(equal(get(get(i_104553, NM(302), SITE(157533)), NM(83), SITE(157534)), TX(2617))); }); !truthy(t247394) ? t247394 : Value(!truthy(({ const Value t247393 = get(i_104553, NM(226), SITE(157535)); !truthy(t247393) ? t247393 : Value(({ double t247392 = (num(get(i_104553, NM(226), SITE(157536))) * num(f3_104450)); (t247392 < (0.42 * (num(get(q2_104552, NM(103), SITE(157537))) - num(s2_104421)))); })); }))); }))) {
{
(void)({ const Value t247395 = gl_104422; ({ const Value t247396[] = {get(i_104553, NM(174), SITE(157538))}; invoke(t247395, NM(1128), SITE(157539), t247396, uint32_t(1)); }); });
(void)f17700(i_104553, gl_104422, lit8_104461);
(void)({ const Value t247397 = gl_104422; ({ const Value t247398[] = {TX(759), f17686(q2_104552, ex_104445, ey_104446, ez_104447)}; invoke(t247397, NM(76), SITE(157540), t247398, uint32_t(2)); }); });
(void)({ const Value t247399 = gl_104422; ({ const Value t247400[] = {get(i_104553, NM(302), SITE(157541))}; invoke(t247399, NM(451), SITE(157542), t247400, uint32_t(1)); }); });
if (truthy(get(i_104553, NM(2777), SITE(157543)))) {
{
(void)({ const Value t247401 = gl_104422; ({ const Value t247402[] = {TX(3274), ({ const Value t247404 = ({ const Value t247403 = get(i_104553, NM(66), SITE(157544)); truthy(t247403) ? t247403 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t247405[] = {Value(function(w17707, "", 2, {lit8_104461}, 2))}; invoke(t247404, NM(16), SITE(157545), t247405, uint32_t(1)); }); })}; invoke(t247401, NM(76), SITE(157546), t247402, uint32_t(2)); }); });
(void)({ const Value t247406 = gl_104422; ({ const Value t247407[] = {get(i_104553, NM(2777), SITE(157547))}; invoke(t247406, NM(451), SITE(157548), t247407, uint32_t(1)); }); });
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
// function 149591
Value w17764(const Call& c) { (void)c;   const Value po_104928 = c.fn->held_()[0]; const double k_104940 = num(c.fn->held_()[1]); const Value c2_104937 = c.fn->held_()[2];  const Value t248320 = listOf(c[0]); Value l_104968 = element(t248320, 1.0); Value w_104969 = element(t248320, 2.0); Value e_104970 = element(t248320, 3.0); Value i_104971 = c[1]; 
(void)({ const Value t248321 = po_104928; ({ const Value t248322[] = {listed({element(l_104968, 0.0), element(l_104968, 1.0), element(l_104968, 2.0), Value((num(w_104969) * k_104940))}), Value((4.0 + (num(i_104971) * 4.0)))}; invoke(t248321, NM(76), SITE(158345), t248322, uint32_t(2)); }); });
(void)({ double t248323 = (num(e_104970) * k_104940); f17763(t248323, element(l_104968, 4.0), c2_104937); });
return undefined;
}
// draw 149930
Value w17808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_105097 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_105176 = c[0]; Value box11_105177 = c[1]; Box* q2_105178 = box(c[2]); 
Value E2_105179 = ({ Value t248704 = G.ENDS_940; element(t248704, get(q2_105178->v, NM(1137), SITE(158671))); }); Value C7_105180 = ({ Value t248706; t248706 = ({ const Value t248707 = E2_105179; if (t248707.none()) goto L248705; get(t248707, NM(1573), SITE(158672)); }); L248705: t248706; });
if (!truthy(C7_105180)) {
return Value(false);
}
Value D11_105181 = ({ const Value t248708[] = {get(q2_105178->v, NM(1137), SITE(158673)), C7_105180}; call(G.chief_236, undefined, t248708, uint32_t(2)); });
(void)({ const double t248709 = 0.0; set(self, NM(434), Value(t248709), SITE(158674)); t248709; });
{
Value up6_105219 = ({ double t248729 = ({ Value t248721 = ({ const Value t248710 = get(C7_105180, NM(145), SITE(158675)); truthy(t248710) ? t248710 : Value(0.0); }); Value t248722 = (truthy(({ const Value t248716[] = {box11_105177}; call(G.upright3_4964, undefined, t248716, uint32_t(1)); })) ? Value(0.0) : ({ const Value t248715 = ({ Value t248712; t248712 = ({ const Value t248714 = ({ Value t248713 = G.LIFT2_4975; element(t248713, get(q2_105178->v, NM(1137), SITE(158676))); }); if (t248714.none()) goto L248711; element(t248714, (truthy(get(q2_105178->v, NM(1439), SITE(158677))) ? 0.0 : 1.0)); }); L248711: t248712; }); truthy(t248715) ? t248715 : Value(0.0); })); Jmax(Jmax(num(t248721), num(t248722)), ((({ Value t248720 = get(q2_105178->v, NM(433), SITE(158682)); !equal(t248720, ({ 0.0; undefined; })); }) && !truthy(get(E2_105179, NM(212), SITE(158683)))) ? Jmin(8.0, ({ Value t248719 = ({ double t248718 = ({ Value t248717 = get(q2_105178->v, NM(852), SITE(158678)); (num(t248717) - num(get(box11_105177, NM(8), SITE(158679)))); }); add(Value(t248718), get(q2_105178->v, NM(433), SITE(158680))); }); (num(t248719) / num(get(q2_105178->v, NM(152), SITE(158681)))); })) : 0.0)); }); add(Value(t248729), (truthy(({ const Value t248728[] = {box11_105177}; call(G.upright3_4964, undefined, t248728, uint32_t(1)); })) ? Value(0.0) : ({ const Value t248727 = ({ Value t248724; t248724 = ({ const Value t248726 = ({ Value t248725 = G.MORE4_4976; element(t248725, get(q2_105178->v, NM(1137), SITE(158684))); }); if (t248726.none()) goto L248723; element(t248726, (truthy(get(q2_105178->v, NM(1439), SITE(158685))) ? 0.0 : 1.0)); }); L248723: t248724; }); truthy(t248727) ? t248727 : Value(0.0); }))); });
if (less(up6_105219, Value(0.0), 1)) {
{
double u_105220 = ({ double t248730 = (Jround((num(up6_105219) * 4.0)) / 4.0); (t248730 * num(get(q2_105178->v, NM(152), SITE(158686)))); });
if (({ Value t248731 = get(C7_105180, NM(2912), SITE(158687)); !equal(t248731, ({ 0.0; undefined; })); })) {
(void)({ const double t248733 = Jmax(0.0, ({ double t248732 = (u_105220 / num(get(q2_105178->v, NM(152), SITE(158688)))); (t248732 - num(get(C7_105180, NM(2912), SITE(158689)))); })); set(self, NM(434), Value(t248733), SITE(158690)); t248733; });
}
(void)(q2_105178->v = ({ Obj* t248734 = object(3); copyInto(t248734, q2_105178->v); t248734->put(NM(852), Value((num(get(q2_105178->v, NM(852), SITE(158691))) - u_105220))); t248734->put(NM(527), ({ const Value t248737 = get(q2_105178->v, NM(527), SITE(158692)); !truthy(t248737) ? t248737 : ({ const Value t248735 = get(q2_105178->v, NM(527), SITE(158693)); ({ const Value t248736[] = {Value(function(w17809, "", 1, {Value(u_105220)}, 2))}; invoke(t248735, NM(16), SITE(158694), t248736, uint32_t(1)); }); }); })); Value{t248734}; }));
}
}
}
(void)({ const Value t248738 = get(q2_105178->v, NM(852), SITE(158695)); set(self, NM(852), t248738, SITE(158696)); t248738; });
double mid6_105182 = ({ double t248741 = (num(get(box11_105177, NM(4), SITE(158697))) / 2.0); (t248741 - ({ Value t248740 = ({ const Value t248739[] = {get(q2_105178->v, NM(1137), SITE(158698)), box11_105177, get(q2_105178->v, NM(152), SITE(158699))}; call(G.aside5_4965, undefined, t248739, uint32_t(3)); }); (num(t248740) * num(get(q2_105178->v, NM(152), SITE(158700)))); })); }); Value d_105183 = get(q2_105178->v, NM(2810), SITE(158701)); double W9_105184 = Jround((num(get(box11_105177, NM(4), SITE(158702))) * num(d_105183))); Value at19_105185 = (truthy(get(q2_105178->v, NM(527), SITE(158705))) ? element(get(q2_105178->v, NM(527), SITE(158703)), 1.0) : get(q2_105178->v, NM(852), SITE(158704))); Value tall2_105186 = (truthy(get(q2_105178->v, NM(527), SITE(158710))) ? Value(({ Value t248743 = ({ Value t248742 = get(box11_105177, NM(140), SITE(158706)); add(t248742, element(get(q2_105178->v, NM(527), SITE(158707)), 1.0)); }); (num(t248743) - num(element(get(q2_105178->v, NM(527), SITE(158708)), 0.0))); })) : get(box11_105177, NM(140), SITE(158709))); double H7_105187 = Jround((num(tall2_105186) * num(d_105183))); double k_105188 = (num(get(q2_105178->v, NM(152), SITE(158711))) * num(d_105183)); double hy2_105189 = (num(at19_105185) * num(d_105183)); Value l_105190 = ({ const Value t248744 = get(q2_105178->v, NM(189), SITE(158712)); ({ const Value t248745[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t248744, NM(193), SITE(158713), t248745, uint32_t(1)); }); }); Value now4_105191 = ({ const Value t248746 = global(NM(218), SITE(158714)); invoke(t248746, NM(219), SITE(158715), nullptr, uint32_t(0)); }); double glow4_105192 = ({ Value t248752 = ({ const Value t248749 = get(q2_105178->v, NM(197), SITE(158716)); truthy(t248749) ? t248749 : Value((truthy(({ const Value t248747 = G.SELF2_4979; ({ const Value t248748[] = {get(q2_105178->v, NM(1137), SITE(158717))}; invoke(t248747, NM(84), SITE(158718), t248748, uint32_t(1)); }); })) ? 1.0 : 0.0)); }); (num(t248752) * num(({ const Value t248750[] = {Value((num(({ const Value t248751 = get(get(q2_105178->v, NM(189), SITE(158719)), NM(65), SITE(158720)); truthy(t248751) ? t248751 : Value(0.0); })) * 1.5))}; call(G.clamp15_4959, undefined, t248750, uint32_t(1)); }))); }); double burn2_105193 = (truthy(get(q2_105178->v, NM(197), SITE(158721))) ? 1.0 : 0.0); double glow22_105194 = (truthy(({ const Value t248753 = get(q2_105178->v, NM(197), SITE(158722)); truthy(t248753) ? t248753 : get(get(G.SEEN_178, NM(133), SITE(158723)), NM(1487), SITE(158724)); })) ? 0.85 : 0.0); Value O2_105195 = get(self, NM(2357), SITE(158725));
(void)({ const Value t248754 = O2_105195; ({ const Value t248755[] = {get(q2_105178->v, NM(1137), SITE(158726)), get(q2_105178->v, NM(2430), SITE(158727)), ({ const Value t248756 = get(q2_105178->v, NM(2006), SITE(158728)); truthy(t248756) ? t248756 : Value(1.0); }), C7_105180}; invoke(t248754, NM(76), SITE(158729), t248755, uint32_t(4)); }); });
Value tight2_105196 = ({ const Value t248759 = ({ const Value t248758 = get(q2_105178->v, NM(1439), SITE(158730)); !truthy(t248758) ? t248758 : Value(!truthy(({ const Value t248757[] = {box11_105177}; call(G.upright3_4964, undefined, t248757, uint32_t(1)); }))); }); !truthy(t248759) ? t248759 : Value(!truthy(get(E2_105179, NM(212), SITE(158731)))); }); Value hid_105197 = (truthy(tight2_105196) ? Value(function(w17810, "", 1, {Value(reinterpret_cast<uint64_t>(q2_105178), 0), box11_105177, C7_105180, Value(mid6_105182)}, 2)) : null); Value base11_105198 = ({ const Value t248768 = listed({tight2_105196, get(self, NM(434), SITE(158732)), get(q2_105178->v, NM(1137), SITE(158733)), get(q2_105178->v, NM(1136), SITE(158734)), Value(W9_105184), Value(H7_105187), Value(Jround(hy2_105189)), ({ const Value t248760 = Value(k_105188); ({ const Value t248761[] = {Value(2.0)}; invoke(t248760, NM(437), SITE(158735), t248761, uint32_t(1)); }); }), get(get(q2_105178->v, NM(193), SITE(158736)), NM(186), SITE(158737)), ({ const Value t248763 = ({ const Value t248762 = get(get(q2_105178->v, NM(193), SITE(158738)), NM(13), SITE(158739)); truthy(t248762) ? t248762 : get(get(q2_105178->v, NM(193), SITE(158740)), NM(760), SITE(158741)); }); truthy(t248763) ? t248763 : TX(2); }), get(O2_105195, NM(221), SITE(158742)), ({ const Value t248764 = O2_105195; ({ const Value t248765[] = {get(q2_105178->v, NM(174), SITE(158743)), Value(0.0)}; invoke(t248764, NM(986), SITE(158744), t248765, uint32_t(2)); }); }), Value(({ const double t248767 = Jround((num(({ const Value t248766 = get(q2_105178->v, NM(613), SITE(158745)); truthy(t248766) ? t248766 : Value(0.0); })) * 3.0)); set(self, NM(613), Value(t248767), SITE(158746)); t248767; }))}); invoke(t248768, NM(17), SITE(158747), nullptr, uint32_t(0)); }); Value key7_105199 = add(base11_105198, Value(Jround((glow4_105192 * 8.0)))); Value key22_105200 = ({ Value t248773 = add(add(add(base11_105198, TX(254)), Value(glow22_105194)), TX(254)); add(t248773, ({ const Value t248772 = ({ Value t248770; t248770 = ({ const Value t248771 = get(q2_105178->v, NM(3704), SITE(158748)); if (t248771.none()) goto L248769; get(t248771, NM(2341), SITE(158749)); }); L248769: t248770; }); truthy(t248772) ? t248772 : Value(0.0); })); }); bool far8_105201 = (!truthy(get(self, NM(117), SITE(158750))) || (({ double t248778 = ({ double t248776 = std::fabs(({ Value t248774 = element(l_105190, 0.0); (num(t248774) - num(element(get(self, NM(117), SITE(158751)), 0.0))); })); (t248776 + std::fabs(({ Value t248775 = element(l_105190, 1.0); (num(t248775) - num(element(get(self, NM(117), SITE(158752)), 1.0))); }))); }); (t248778 + std::fabs(({ Value t248777 = element(l_105190, 2.0); (num(t248777) - num(element(get(self, NM(117), SITE(158753)), 2.0))); }))); }) > 5.0)); Value other2_105202 = ({ const Value t248782 = get(q2_105178->v, NM(1499), SITE(158754)); !truthy(t248782) ? t248782 : ({ const bool t248781 = !truthy(get(self, NM(3703), SITE(158755))); t248781 ? Value(t248781) : ({ const bool t248780 = ((((num(now4_105191) - num(get(self, NM(81), SITE(158756)))) > 1500.0) && less(get(self, NM(1191), SITE(158757)), Value(1.0), 3)) && !less(get(q2_105178->v, NM(176), SITE(158758)), Value(0.004), 1)); !t248780 ? Value(t248780) : ({ const Value t248779[] = {get(q2_105178->v, NM(1499), SITE(158759)), get(self, NM(3703), SITE(158760))}; call(G.unlike_4978, undefined, t248779, uint32_t(2)); }); }); }); });
if (truthy(({ const bool t248785 = (!equal(get(self, NM(1431), SITE(158761)), Value(burn2_105193)) && equal(get(self, NM(481), SITE(158762)), base11_105198)); !t248785 ? Value(t248785) : ({ const bool t248784 = !equal(key7_105199, get(self, NM(1305), SITE(158763))); t248784 ? Value(t248784) : ({ const Value t248783 = get(self, NM(3700), SITE(158764)); !truthy(t248783) ? t248783 : Value(!equal(key22_105200, get(self, NM(3700), SITE(158765)))); }); }); }))) {
{
(void)({ const Value t248786 = self; ({ const Value t248787[] = {get(self, NM(456), SITE(158766)), get(self, NM(158), SITE(158767)), get(self, NM(3697), SITE(158768)), ({ const Value t248788[] = {({ const Value t248789 = get(q2_105178->v, NM(176), SITE(158769)); truthy(t248789) ? t248789 : Value(0.0); })}; call(G.clamp15_4959, undefined, t248788, uint32_t(1)); })}; invoke(t248786, NM(400), SITE(158770), t248787, uint32_t(4)); }); });
(void)({ const Value t248790 = self; ({ const Value t248791[] = {get(self, NM(3699), SITE(158771)), get(self, NM(68), SITE(158772)), get(self, NM(3698), SITE(158773)), ({ const Value t248792[] = {({ const Value t248793 = get(q2_105178->v, NM(176), SITE(158774)); truthy(t248793) ? t248793 : Value(0.0); })}; call(G.clamp15_4959, undefined, t248792, uint32_t(1)); })}; invoke(t248790, NM(400), SITE(158775), t248791, uint32_t(4)); }); });
(void)({ const double t248794 = 0.0; set(self, NM(1191), Value(t248794), SITE(158776)); t248794; });
(void)({ const Value t248796 = ({ const Value t248795 = O2_105195; invoke(t248795, NM(3705), SITE(158777), nullptr, uint32_t(0)); }); set(self, NM(3706), t248796, SITE(158778)); t248796; });
}
}
(void)({ const double t248797 = burn2_105193; set(self, NM(1431), Value(t248797), SITE(158779)); t248797; });
(void)({ const Value t248798 = base11_105198; set(self, NM(481), t248798, SITE(158780)); t248798; });
double fresh5_105203 = 0.0;
if (truthy(({ const Value t248800 = ({ const bool t248799 = !equal(key7_105199, get(self, NM(1305), SITE(158781))); t248799 ? Value(t248799) : other2_105202; }); truthy(t248800) ? t248800 : Value((far8_105201 && ((num(now4_105191) - num(get(self, NM(81), SITE(158782)))) > 90.0))); }))) {
{
(void)({ const Value t248801 = key7_105199; set(self, NM(1305), t248801, SITE(158783)); t248801; });
(void)({ const Value t248802 = get(q2_105178->v, NM(1499), SITE(158784)); set(self, NM(3703), t248802, SITE(158785)); t248802; });
(void)({ const Value t248803 = l_105190; set(self, NM(117), t248803, SITE(158786)); t248803; });
(void)({ const Value t248804 = now4_105191; set(self, NM(81), t248804, SITE(158787)); t248804; });
(void)(fresh5_105203 = 1.0);
(void)({ const Value t248805 = self; ({ const Value t248806[] = {Value(W9_105184), Value(H7_105187), Value(k_105188), Value(hy2_105189), get(q2_105178->v, NM(1137), SITE(158788)), get(q2_105178->v, NM(193), SITE(158789)), get(q2_105178->v, NM(189), SITE(158790)), made(SHAPE(2438), {get(q2_105178->v, NM(1136), SITE(158791)), Value(glow4_105192), Value(double((({ Value t248807 = get(get(q2_105178->v, NM(174), SITE(158792)), NM(449), SITE(158793)); equal(t248807, ({ 0.0; undefined; })); }) || less(get(get(q2_105178->v, NM(174), SITE(158794)), NM(449), SITE(158795)), Value(0.0), 1)))), get(q2_105178->v, NM(152), SITE(158796)), hid_105197}), Value((mid6_105182 * num(d_105183)))}; invoke(t248805, NM(3707), SITE(158797), t248806, uint32_t(9)); }); });
(void)({ const Value t248809 = ({ const Value t248808 = O2_105195; invoke(t248808, NM(3705), SITE(158798), nullptr, uint32_t(0)); }); set(self, NM(3708), t248809, SITE(158799)); t248809; });
}
}
Value under__105204 = (truthy(get(q2_105178->v, NM(1314), SITE(158801))) ? ({ const Value t248810[] = {({ const Value t248811 = get(q2_105178->v, NM(176), SITE(158800)); truthy(t248811) ? t248811 : Value(0.0); })}; call(G.clamp15_4959, undefined, t248810, uint32_t(1)); }) : Value(0.0));
if (truthy(({ const Value t248814 = ({ const Value t248812 = get(q2_105178->v, NM(1314), SITE(158802)); !truthy(t248812) ? t248812 : Value(!equal(get(self, NM(3700), SITE(158803)), key22_105200)); }); !truthy(t248814) ? t248814 : Value(!truthy(({ const double t248813 = fresh5_105203; !truthy(t248813) ? Value(t248813) : Value(less(get(self, NM(1191), SITE(158804)), Value(1.0), 0)); }))); }))) {
{
(void)({ const Value t248815 = key22_105200; set(self, NM(3700), t248815, SITE(158805)); t248815; });
(void)({ const Value t248816 = self; ({ const Value t248817[] = {Value(W9_105184), Value(H7_105187), Value(k_105188), Value(hy2_105189), get(q2_105178->v, NM(1137), SITE(158806)), get(q2_105178->v, NM(193), SITE(158807)), get(q2_105178->v, NM(3704), SITE(158808)), made(SHAPE(2438), {get(q2_105178->v, NM(1136), SITE(158809)), Value(glow22_105194), Value(double((({ Value t248818 = get(get(q2_105178->v, NM(174), SITE(158810)), NM(449), SITE(158811)); equal(t248818, ({ 0.0; undefined; })); }) || less(get(get(q2_105178->v, NM(174), SITE(158812)), NM(449), SITE(158813)), Value(0.0), 1)))), get(q2_105178->v, NM(152), SITE(158814)), hid_105197}), Value((mid6_105182 * num(d_105183))), get(self, NM(3697), SITE(158815)), get(self, NM(3698), SITE(158816)), ({ const Value t248819 = get(q2_105178->v, NM(1499), SITE(158817)); !truthy(t248819) ? t248819 : G.UNDER4_4977; })}; invoke(t248816, NM(3707), SITE(158818), t248817, uint32_t(12)); }); });
(void)({ const Value t248821 = ({ const Value t248820 = O2_105195; invoke(t248820, NM(3705), SITE(158819), nullptr, uint32_t(0)); }); set(self, NM(3709), t248821, SITE(158820)); t248821; });
}
} else {
if (truthy(({ const bool t248822 = !truthy(get(q2_105178->v, NM(1314), SITE(158821))); !t248822 ? Value(t248822) : get(self, NM(3700), SITE(158822)); }))) {
{
(void)({ const Value t248823 = TX(2); set(self, NM(3700), t248823, SITE(158823)); t248823; });
(void)({ Value t248830 = get(self, NM(3697), SITE(158830)); ({ const double t248829 = ({ Value t248828 = get(self, NM(3697), SITE(158828)); ({ const double t248827 = ({ Value t248826 = get(self, NM(3698), SITE(158826)); ({ const double t248825 = ({ const double t248824 = 1.0; set(get(self, NM(3698), SITE(158824)), NM(42), Value(t248824), SITE(158825)); t248824; }); set(t248826, NM(29), Value(t248825), SITE(158827)); t248825; }); }); set(t248828, NM(42), Value(t248827), SITE(158829)); t248827; }); }); set(t248830, NM(29), Value(t248829), SITE(158831)); t248829; }); });
}
}
}
bool two11_105205 = (less(under__105204, Value(0.004), 1) && equal(get(self, NM(3700), SITE(158832)), key22_105200)); bool ready7_105206 = (!less(under__105204, Value(0.004), 1) || two11_105205);
if ((less(get(self, NM(1191), SITE(158833)), Value(1.0), 0) && ready7_105206)) {
{
(void)({ const double t248832 = Jmin(1.0, num(({ Value t248831 = get(self, NM(1191), SITE(158834)); add(t248831, Value((Jmax(num(get(q2_105178->v, NM(2636), SITE(158835))), 0.004) / 0.3))); }))); set(self, NM(1191), Value(t248832), SITE(158836)); t248832; });
if (less(get(self, NM(1191), SITE(158837)), Value(1.0), 3)) {
(void)({ Value t248839 = get(self, NM(456), SITE(158844)); ({ const double t248838 = ({ Value t248837 = get(self, NM(456), SITE(158842)); ({ const double t248836 = ({ Value t248835 = get(self, NM(3699), SITE(158840)); ({ const double t248834 = ({ const double t248833 = 1.0; set(get(self, NM(3699), SITE(158838)), NM(42), Value(t248833), SITE(158839)); t248833; }); set(t248835, NM(29), Value(t248834), SITE(158841)); t248834; }); }); set(t248837, NM(42), Value(t248836), SITE(158843)); t248836; }); }); set(t248839, NM(29), Value(t248838), SITE(158845)); t248838; }); });
}
}
}
Value f__105207 = get(self, NM(1191), SITE(158846)); Value all6_105208 = ({ const Value t248840 = get(q2_105178->v, NM(375), SITE(158847)); !t248840.none() ? t248840 : Value(1.0); });
if (truthy(get(self, NM(3708), SITE(158848)))) {
{
(void)({ const Value t248841 = O2_105195; ({ const Value t248842[] = {get(self, NM(3708), SITE(158849)), (two11_105205 ? get(self, NM(3709), SITE(158850)) : null), under__105204}; invoke(t248841, NM(168), SITE(158851), t248842, uint32_t(3)); }); });
if (truthy(({ const bool t248843 = less(f__105207, Value(1.0), 0); !t248843 ? Value(t248843) : get(self, NM(3706), SITE(158852)); }))) {
(void)({ const Value t248844 = O2_105195; ({ const Value t248845[] = {get(self, NM(3706), SITE(158853)), ({ const Value t248846 = O2_105195; invoke(t248846, NM(3705), SITE(158854), nullptr, uint32_t(0)); }), f__105207}; invoke(t248844, NM(168), SITE(158855), t248845, uint32_t(3)); }); });
}
}
}
Value K2_105209 = get(self, NM(2211), SITE(158856));
(void)({ const Value t248847 = get(D11_105181, NM(2169), SITE(158857)); set(K2_105209, NM(212), t248847, SITE(158858)); t248847; });
if (({ Value t248852 = get(self, NM(83), SITE(158859)); !equal(t248852, ({ Value t248851 = add(get(q2_105178->v, NM(1137), SITE(158860)), TX(254)); add(t248851, ({ Value t248849; t248849 = ({ const Value t248850 = get(q2_105178->v, NM(2430), SITE(158861)); if (t248850.none()) goto L248848; get(t248850, NM(2005), SITE(158862)); }); L248848: t248849; })); })); })) {
{
(void)({ const Value t248857 = ({ Value t248856 = add(get(q2_105178->v, NM(1137), SITE(158863)), TX(254)); add(t248856, ({ Value t248854; t248854 = ({ const Value t248855 = get(q2_105178->v, NM(2430), SITE(158864)); if (t248855.none()) goto L248853; get(t248855, NM(2005), SITE(158865)); }); L248853: t248854; })); }); set(self, NM(83), t248857, SITE(158866)); t248857; });
(void)({ const Value t248858 = K2_105209; ({ const Value t248859[] = {get(q2_105178->v, NM(2430), SITE(158867)), ({ const Value t248860 = get(q2_105178->v, NM(2006), SITE(158868)); truthy(t248860) ? t248860 : Value(1.0); })}; invoke(t248858, NM(2526), SITE(158869), t248859, uint32_t(2)); }); });
}
}
double wide4_105210 = ({ double t248861 = (num(get(D11_105181, NM(61), SITE(158870))) * 2.0); (t248861 * num(get(q2_105178->v, NM(152), SITE(158871)))); }); double over25_105211 = (equal(get(K2_105209, NM(15), SITE(158872)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t248862 = K2_105209; ({ const Value t248863[] = {Value(Jmin(520.0, ((wide4_105210 * over25_105211) * Jmin(3.0, (num(d_105183) * 1.25)))))}; invoke(t248862, NM(111), SITE(158873), t248863, uint32_t(1)); }); });
(void)({ const Value t248864 = get(G.SEEN_178, NM(814), SITE(158874)); set(K2_105209, NM(814), t248864, SITE(158875)); t248864; });
(void)({ const Value t248865 = get(G.SEEN_178, NM(424), SITE(158876)); set(K2_105209, NM(424), t248865, SITE(158877)); t248865; });
(void)({ const Value t248866 = null; set(K2_105209, NM(146), t248866, SITE(158878)); t248866; });
(void)({ const Value t248867 = K2_105209; ({ const Value t248868[] = {get(q2_105178->v, NM(174), SITE(158879)), G.SEEN_178, get(q2_105178->v, NM(2636), SITE(158880))}; invoke(t248867, NM(451), SITE(158881), t248868, uint32_t(3)); }); });
(void)({ const Value t248869 = x_105176; invoke(t248869, NM(35), SITE(158882), nullptr, uint32_t(0)); });
(void)({ const Value t248871 = ({ const Value t248870 = get(q2_105178->v, NM(375), SITE(158883)); !t248870.none() ? t248870 : Value(1.0); }); set(x_105176, NM(30), t248871, SITE(158884)); t248871; });
(void)({ const bool t248872 = true; set(x_105176, NM(1254), Value(t248872), SITE(158885)); t248872; });
(void)({ const Value t248873 = x_105176; invoke(t248873, NM(119), SITE(158886), nullptr, uint32_t(0)); });
(void)({ const Value t248874 = x_105176; ({ const Value t248875[] = {get(box11_105177, NM(7), SITE(158887)), get(box11_105177, NM(8), SITE(158888)), get(box11_105177, NM(4), SITE(158889)), get(box11_105177, NM(140), SITE(158890))}; invoke(t248874, NM(120), SITE(158891), t248875, uint32_t(4)); }); });
(void)({ const Value t248876 = x_105176; invoke(t248876, NM(121), SITE(158892), nullptr, uint32_t(0)); });

(void)({ Value t248878 = get(self, NM(158), SITE(158893)); Value t248879 = get(self, NM(3697), SITE(158894)); Value t248880 = get(self, NM(456), SITE(158895)); Value t248881 = get(box11_105177, NM(7), SITE(158896)); double t248882 = (num(({ Value t248877 = get(box11_105177, NM(8), SITE(158897)); add(t248877, get(q2_105178->v, NM(852), SITE(158898))); })) - num(at19_105185)); f17811(t248878, t248879, t248880, t248881, t248882, get(box11_105177, NM(4), SITE(158899)), tall2_105186, f__105207, x_105176, all6_105208, two11_105205, under__105204); });
if (((less(get(q2_105178->v, NM(1267), SITE(158900)), Value(0.03), 1) && !truthy(get(E2_105179, NM(212), SITE(158901)))) && equal(all6_105208, Value(1.0)))) {
{
(void)({ const Value t248883 = x_105176; invoke(t248883, NM(35), SITE(158902), nullptr, uint32_t(0)); });
(void)({ const Value t248884 = x_105176; ({ const Value t248885[] = {({ const Value t248886 = self; ({ const Value t248887[] = {q2_105178->v, D11_105181, Value(mid6_105182), box11_105177}; invoke(t248886, NM(284), SITE(158903), t248887, uint32_t(4)); }); }), TX(194)}; invoke(t248884, NM(121), SITE(158904), t248885, uint32_t(2)); }); });
(void)({ const Value t248888 = TX(742); set(x_105176, NM(517), t248888, SITE(158905)); t248888; });
(void)({ const double t248889 = Jmin(1.0, (1.1 * num(get(q2_105178->v, NM(1267), SITE(158906))))); set(x_105176, NM(30), Value(t248889), SITE(158907)); t248889; });
(void)({ const Value t248890 = x_105176; ({ const Value t248891[] = {get(self, NM(158), SITE(158908)), get(box11_105177, NM(7), SITE(158909)), Value((num(({ Value t248892 = get(box11_105177, NM(8), SITE(158910)); add(t248892, get(q2_105178->v, NM(852), SITE(158911))); })) - num(at19_105185))), get(box11_105177, NM(4), SITE(158912)), tall2_105186}; invoke(t248890, NM(47), SITE(158913), t248891, uint32_t(5)); }); });
(void)({ const Value t248893 = x_105176; invoke(t248893, NM(40), SITE(158914), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_105178->v, NM(2938), SITE(158915)))) {
(void)({ const Value t248894 = get(q2_105178->v, NM(2938), SITE(158916)); ({ const Value t248895[] = {x_105176, made(SHAPE(2439), {add(get(box11_105177, NM(7), SITE(158917)), Value(mid6_105182)), ({ Value t248896 = get(box11_105177, NM(8), SITE(158918)); add(t248896, get(q2_105178->v, NM(852), SITE(158919))); }), get(q2_105178->v, NM(152), SITE(158920)), get(q2_105178->v, NM(189), SITE(158921))})}; invoke(t248894, NM(159), SITE(158922), t248895, uint32_t(2)); }); });
}
if (truthy(({ const Value t248904 = ({ const Value t248903 = ({ Value t248898; t248898 = ({ const Value t248899 = get(q2_105178->v, NM(1499), SITE(158923)); if (t248899.none()) goto L248897; get(t248899, NM(1015), SITE(158924)); }); L248897: t248898; }); !truthy(t248903) ? t248903 : ({ Value t248901; t248901 = ({ const Value t248902 = get(self, NM(2504), SITE(158925)); if (t248902.none()) goto L248900; lengthOf(t248902, SITE(158926)); }); L248900: t248901; }); }); !truthy(t248904) ? t248904 : Value(equal(all6_105208, Value(1.0))); }))) {
{
double t_105230 = (truthy(get(C7_105180, NM(1304), SITE(158927))) ? (-1.0) : 1.0);
(void)({ const Value t248905 = x_105176; invoke(t248905, NM(35), SITE(158928), nullptr, uint32_t(0)); });
(void)({ const Value t248906 = x_105176; ({ const Value t248907[] = {add(get(box11_105177, NM(7), SITE(158929)), Value(mid6_105182)), ({ Value t248908 = get(box11_105177, NM(8), SITE(158930)); add(t248908, get(q2_105178->v, NM(852), SITE(158931))); })}; invoke(t248906, NM(187), SITE(158932), t248907, uint32_t(2)); }); });
(void)({ const Value t248909 = x_105176; ({ const Value t248910[] = {Value((num(get(q2_105178->v, NM(152), SITE(158933))) * t_105230)), Value((-num(get(q2_105178->v, NM(152), SITE(158934)))))}; invoke(t248909, NM(188), SITE(158935), t248910, uint32_t(2)); }); });
(void)({ const Value t248911 = x_105176; ({ const Value t248912[] = {Value(0.0), Value((-num(get(self, NM(434), SITE(158936)))))}; invoke(t248911, NM(187), SITE(158937), t248912, uint32_t(2)); }); });
(void)({ Value t248915 = ({ const Value t248913 = get(self, NM(2504), SITE(158938)); ({ const Value t248914[] = {Value(function(w17812, "", 1, {}, 2))}; invoke(t248913, NM(70), SITE(158939), t248914, uint32_t(1)); }); }); Value t248916 = get(get(q2_105178->v, NM(1499), SITE(158940)), NM(1015), SITE(158941)); f5330(x_105176, t248915, t248916, (less(get(q2_105178->v, NM(176), SITE(158943)), Value(0.5), 1) ? G.UNDER4_4977 : get(q2_105178->v, NM(1499), SITE(158942))), t_105230); });
(void)({ const Value t248917 = x_105176; invoke(t248917, NM(40), SITE(158944), nullptr, uint32_t(0)); });
}
}
if (truthy(get(C7_105180, NM(2342), SITE(158945)))) {
{
(void)({ const Value t248918 = x_105176; invoke(t248918, NM(35), SITE(158946), nullptr, uint32_t(0)); });
(void)({ const Value t248919 = x_105176; ({ const Value t248920[] = {add(get(box11_105177, NM(7), SITE(158947)), Value(mid6_105182)), ({ Value t248921 = get(box11_105177, NM(8), SITE(158948)); add(t248921, get(q2_105178->v, NM(852), SITE(158949))); })}; invoke(t248919, NM(187), SITE(158950), t248920, uint32_t(2)); }); });
(void)({ const Value t248922 = x_105176; ({ const Value t248923[] = {get(q2_105178->v, NM(152), SITE(158951)), get(q2_105178->v, NM(152), SITE(158952))}; invoke(t248922, NM(188), SITE(158953), t248923, uint32_t(2)); }); });
(void)({ Value t248924 = get(C7_105180, NM(2342), SITE(158954)); Value t248925 = get(q2_105178->v, NM(174), SITE(158955)); bool t248926 = less(get(K2_105209, NM(665), SITE(158956)), Value(0.3), 1); f364(x_105176, t248924, t248925, t248926, get(q2_105178->v, NM(197), SITE(158957))); });
(void)({ const Value t248927 = x_105176; invoke(t248927, NM(40), SITE(158958), nullptr, uint32_t(0)); });
}
}
Value own9_105213 = made(SHAPE(2440), {get(q2_105178->v, NM(488), SITE(158959)), get(q2_105178->v, NM(152), SITE(158960)), Value(k_105188), hid_105197});
(void)({ const Value t248928 = x_105176; invoke(t248928, NM(35), SITE(158961), nullptr, uint32_t(0)); });
(void)({ const Value t248929 = x_105176; ({ const Value t248930[] = {add(get(box11_105177, NM(7), SITE(158962)), Value(mid6_105182)), ({ Value t248931 = get(box11_105177, NM(8), SITE(158963)); add(t248931, get(q2_105178->v, NM(852), SITE(158964))); })}; invoke(t248929, NM(187), SITE(158965), t248930, uint32_t(2)); }); });
(void)({ const Value t248932 = x_105176; ({ const Value t248933[] = {get(q2_105178->v, NM(152), SITE(158966)), get(q2_105178->v, NM(152), SITE(158967))}; invoke(t248932, NM(188), SITE(158968), t248933, uint32_t(2)); }); });
(void)({ const Value t248934 = O2_105195; ({ const Value t248935[] = {x_105176, get(q2_105178->v, NM(174), SITE(158969)), get(q2_105178->v, NM(2636), SITE(158970)), own9_105213}; invoke(t248934, NM(1015), SITE(158971), t248935, uint32_t(4)); }); });
(void)({ const Value t248936 = x_105176; invoke(t248936, NM(40), SITE(158972), nullptr, uint32_t(0)); });
Value cx_105214 = ({ Value t248938 = add(get(box11_105177, NM(7), SITE(158973)), Value(mid6_105182)); add(t248938, Value(({ Value t248937 = get(D11_105181, NM(7), SITE(158974)); (num(t248937) * num(get(q2_105178->v, NM(152), SITE(158975)))); }))); }); double cy_105215 = ({ Value t248941 = ({ Value t248939 = get(box11_105177, NM(8), SITE(158976)); add(t248939, get(q2_105178->v, NM(852), SITE(158977))); }); (num(t248941) - ({ Value t248940 = get(D11_105181, NM(8), SITE(158978)); (num(t248940) * num(get(q2_105178->v, NM(152), SITE(158979)))); })); }); double r4_105216 = (wide4_105210 / 2.0);
(void)({ const Value t248948 = ({ Arr* t248942 = array(2); spread(t248942, (equal(get(q2_105178->v, NM(1137), SITE(158981)), Value(13.0)) ? ({ const Value t248943 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t248944[] = {Value(function(w17813, "", 1, {cx_105214, Value(reinterpret_cast<uint64_t>(q2_105178), 0), Value(cy_105215)}, 2))}; invoke(t248943, NM(16), SITE(158980), t248944, uint32_t(1)); }); }) : listed({listed({cx_105214, Value(cy_105215), Value(r4_105216)})}))); spread(t248942, ({ const Value t248946 = ({ const Value t248945[] = {get(q2_105178->v, NM(1137), SITE(158982))}; call(G.large_227, undefined, t248945, uint32_t(1)); }); ({ const Value t248947[] = {Value(function(w17814, "", 1, {cx_105214, D11_105181, Value(reinterpret_cast<uint64_t>(q2_105178), 0), Value(cy_105215)}, 2))}; invoke(t248946, NM(16), SITE(158983), t248947, uint32_t(1)); }); })); Value{t248942}; }); set(self, NM(1022), t248948, SITE(158984)); t248948; });
(void)({ const Value t248954 = ({ const Value t248952 = (truthy(({ const Value t248951[] = {box11_105177}; call(G.upright3_4964, undefined, t248951, uint32_t(1)); })) ? Value(array()) : ({ const Value t248950 = ({ Value t248949 = G.KNOBS_4980; element(t248949, get(q2_105178->v, NM(1137), SITE(158985))); }); truthy(t248950) ? t248950 : Value(array()); })); ({ const Value t248953[] = {Value(function(w17815, "", 1, {cx_105214, D11_105181, Value(reinterpret_cast<uint64_t>(q2_105178), 0), Value(cy_105215)}, 2))}; invoke(t248952, NM(16), SITE(158986), t248953, uint32_t(1)); }); }); set(self, NM(3710), t248954, SITE(158987)); t248954; });
(void)({ const Value t248958 = ({ const Value t248956 = ({ const Value t248955[] = {get(q2_105178->v, NM(1137), SITE(158988)), C7_105180}; call(G.small_231, undefined, t248955, uint32_t(2)); }); ({ const Value t248957[] = {Value(function(w17816, "", 1, {box11_105177, Value(mid6_105182), Value(reinterpret_cast<uint64_t>(q2_105178), 0)}, 2))}; invoke(t248956, NM(16), SITE(158989), t248957, uint32_t(1)); }); }); set(self, NM(3711), t248958, SITE(158990)); t248958; });
{
Value f3_105242 = ({ const Value t248959[] = {get(q2_105178->v, NM(1137), SITE(158991)), C7_105180}; call(G.tank_233, undefined, t248959, uint32_t(2)); });
(void)({ const bool t248963 = ((!!truthy(f3_105242) && ((mid6_105182 + ({ Value t248960 = element(f3_105242, 0.0); (num(t248960) * num(get(q2_105178->v, NM(152), SITE(158992)))); })) > (-2.0))) && ({ double t248962 = (mid6_105182 + ({ Value t248961 = element(f3_105242, 1.0); (num(t248961) * num(get(q2_105178->v, NM(152), SITE(158993)))); })); less(Value(t248962), add(get(box11_105177, NM(4), SITE(158994)), Value(2.0)), 0); })); set(self, NM(710), Value(t248963), SITE(158995)); t248963; });
}
if (!truthy(get(D11_105181, NM(150), SITE(158996)))) {
(void)({ const Value t248964 = self; ({ const Value t248965[] = {x_105176, K2_105209, cx_105214, Value(cy_105215), Value(r4_105216), Value(over25_105211)}; invoke(t248964, NM(2290), SITE(158997), t248965, uint32_t(6)); }); });
}
if (truthy(({ const bool t248966 = equal(get(q2_105178->v, NM(1137), SITE(158998)), Value(1.0)); !t248966 ? Value(t248966) : get(D11_105181, NM(61), SITE(158999)); }))) {
{
double s2_105243 = (r4_105216 / 77.2);
(void)({ const Value t248967 = x_105176; invoke(t248967, NM(35), SITE(159000), nullptr, uint32_t(0)); });
(void)({ const Value t248968 = x_105176; ({ const Value t248969[] = {cx_105214, Value((cy_105215 + (20.0 * s2_105243)))}; invoke(t248968, NM(187), SITE(159001), t248969, uint32_t(2)); }); });
(void)({ const Value t248970 = x_105176; ({ const Value t248971[] = {Value(s2_105243), Value(s2_105243)}; invoke(t248970, NM(188), SITE(159002), t248971, uint32_t(2)); }); });
Value p_105244 = ({ const Value t248972[] = {x_105176, Value(s2_105243)}; construct(G.Pen_147, t248972, uint32_t(2)); });
(void)({ const Value t248976 = ({ const Value t248975 = get(G.SEEN_178, NM(133), SITE(159003)); !truthy(t248975) ? t248975 : Value(less(({ const Value t248973 = global(NM(14), SITE(159004)); ({ Arr* t248974 = array(1); spread(t248974, get(get(G.SEEN_178, NM(133), SITE(159005)), NM(756), SITE(159006))); const Value t248974r = invoke(t248973, NM(130), SITE(159007), t248974->a, uint32_t(t248974->n)); keep(t248974); t248974r; }); }), Value(0.5), 0)); }); set(p_105244, NM(607), t248976, SITE(159008)); t248976; });
(void)({ const Value t248977 = p_105244; ({ const Value t248978[] = {listed({Value(50.0), Value((-64.0)), Value(64.0), Value((-80.0)), Value(82.0), Value((-70.0)), Value(74.0), Value((-52.0))}), Value(3.0), ({ const Value t248979 = p_105244; ({ const Value t248980[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t248979, NM(1847), SITE(159009), t248980, uint32_t(3)); }); }), TX(5515)}; invoke(t248977, NM(581), SITE(159010), t248978, uint32_t(4)); }); });
(void)({ const Value t248981 = p_105244; ({ const Value t248982[] = {Value(82.0), Value((-70.0)), Value(12.0), TX(6193), get(K2_105209, NM(224), SITE(159011)), TX(5854)}; invoke(t248981, NM(133), SITE(159012), t248982, uint32_t(6)); }); });
(void)({ const Value t248983 = x_105176; invoke(t248983, NM(40), SITE(159013), nullptr, uint32_t(0)); });
}
}
if (equal(get(q2_105178->v, NM(1137), SITE(159014)), Value(12.0))) {
{
(void)({ const Value t248984 = x_105176; invoke(t248984, NM(35), SITE(159015), nullptr, uint32_t(0)); });
(void)({ const Value t248985 = x_105176; ({ const Value t248986[] = {cx_105214, Value(cy_105215)}; invoke(t248985, NM(187), SITE(159016), t248986, uint32_t(2)); }); });
double s2_105245 = (r4_105216 / 100.0); Value p_105246 = ({ const Value t248987[] = {x_105176, Value(s2_105245)}; construct(G.Pen_147, t248987, uint32_t(2)); }); Value t_105247 = ({ const Value t248988 = get(q2_105178->v, NM(174), SITE(159017)); truthy(t248988) ? t248988 : Value(object()); }); bool go4_105248 = !!truthy(get(t_105247, NM(449), SITE(159018))); bool all7_105249 = less(get(K2_105209, NM(665), SITE(159019)), Value(0.0), 1);
(void)({ const Value t248989 = x_105176; ({ const Value t248990[] = {Value(s2_105245), Value(s2_105245)}; invoke(t248989, NM(188), SITE(159020), t248990, uint32_t(2)); }); });
(void)({ const Value t248994 = ({ const Value t248993 = get(G.SEEN_178, NM(133), SITE(159021)); !truthy(t248993) ? t248993 : Value(less(({ const Value t248991 = global(NM(14), SITE(159022)); ({ Arr* t248992 = array(1); spread(t248992, get(get(G.SEEN_178, NM(133), SITE(159023)), NM(756), SITE(159024))); const Value t248992r = invoke(t248991, NM(130), SITE(159025), t248992->a, uint32_t(t248992->n)); keep(t248992); t248992r; }); }), Value(0.5), 0)); }); set(p_105246, NM(607), t248994, SITE(159026)); t248994; });
bool oil3_105250 = (go4_105248 && less(({ const Value t248995 = get(t_105247, NM(2694), SITE(159027)); truthy(t248995) ? t248995 : Value(0.0); }), Value(0.7), 0)); bool dry6_105251 = (go4_105248 && !!truthy(get(t_105247, NM(2695), SITE(159028))));
for (Walk t248996(listed({listed({Value((-89.0)), Value((-64.0)), TX(6126), Value(oil3_105250)}), listed({Value(105.0), Value(38.0), TX(5553), Value(dry6_105251)}), listed({Value(89.0), Value((-64.0)), TX(6127), Value((go4_105248 && !truthy(get(t_105247, NM(38), SITE(159029)))))})})); t248996.next();) { const Value t248997 = listOf(t248996.now()); Value X_105252 = element(t248997, 0.0); Value Y_105253 = element(t248997, 1.0); Value c2_105254 = element(t248997, 2.0); Value on14_105255 = element(t248997, 3.0);
if (truthy(({ const Value t248998 = on14_105255; truthy(t248998) ? t248998 : Value((go4_105248 && all7_105249)); }))) {
(void)({ const Value t248999 = p_105246; ({ const Value t249000[] = {Value((({ double t249001 = (num(X_105252) * 10.0); (t249001 * num(get(q2_105178->v, NM(152), SITE(159030)))); }) / r4_105216)), Value((({ double t249002 = (num(Y_105253) * 10.0); (t249002 * num(get(q2_105178->v, NM(152), SITE(159031)))); }) / r4_105216)), Value(((90.0 * num(get(q2_105178->v, NM(152), SITE(159032)))) / r4_105216)), c2_105254, ({ const bool t249003 = (go4_105248 && all7_105249); t249003 ? Value(t249003) : on14_105255; }), TX(4415)}; invoke(t248999, NM(133), SITE(159033), t249000, uint32_t(6)); }); });
}
}
(void)({ const Value t249004 = x_105176; invoke(t249004, NM(40), SITE(159034), nullptr, uint32_t(0)); });
}
}
if (truthy(get(K2_105209, NM(146), SITE(159035)))) {
(void)({ const Value t249005 = get(get(G.Tach_186, NM(545), SITE(159036)), NM(98), SITE(159037)); ({ Arr* t249006 = array(4); t249006->push(K2_105209); t249006->push(x_105176); t249006->push(made(SHAPE(2441), {cx_105214, Value(0.0), Value((52.0 + (r4_105216 * 0.8))), Value((r4_105216 * 1.6)), Value(((cy_105215 - r4_105216) - 15.0))})); spread(t249006, get(K2_105209, NM(146), SITE(159038))); const Value t249006r = invoke(t249005, NM(516), SITE(159039), t249006->a, uint32_t(t249006->n)); keep(t249006); t249006r; }); });
}
Value w_105217 = get(C7_105180, NM(150), SITE(159040)); double R6_105218 = (num(get(self, NM(329), SITE(159041))) / num(d_105183));
(void)({ const Value t249007 = x_105176; invoke(t249007, NM(35), SITE(159042), nullptr, uint32_t(0)); });
(void)({ const Value t249008 = x_105176; ({ const Value t249009[] = {({ Value t249011 = add(get(box11_105177, NM(7), SITE(159043)), Value(mid6_105182)); add(t249011, Value(({ Value t249010 = get(w_105217, NM(7), SITE(159044)); (num(t249010) * num(get(q2_105178->v, NM(152), SITE(159045)))); }))); }), Value(({ Value t249016 = ({ Value t249012 = get(box11_105177, NM(8), SITE(159046)); add(t249012, get(q2_105178->v, NM(852), SITE(159047))); }); (num(t249016) - ({ Value t249015 = ({ const Value t249013 = _Cab_105097->v; ({ const Value t249014[] = {get(q2_105178->v, NM(1137), SITE(159048))}; invoke(t249013, NM(3691), SITE(159049), t249014, uint32_t(1)); }); }); (num(t249015) * num(get(q2_105178->v, NM(152), SITE(159050)))); })); }))}; invoke(t249008, NM(187), SITE(159051), t249009, uint32_t(2)); }); });
(void)({ const Value t249017 = x_105176; ({ const Value t249018[] = {Value(1.0), ({ const Value t249019 = get(w_105217, NM(1228), SITE(159052)); truthy(t249019) ? t249019 : Value(1.0); })}; invoke(t249017, NM(188), SITE(159053), t249018, uint32_t(2)); }); });
(void)({ const Value t249020 = x_105176; ({ const Value t249021[] = {(truthy(get(E2_105179, NM(212), SITE(159056))) ? ({ const Value t249022[] = {Value((num(get(q2_105178->v, NM(639), SITE(159054))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp15_4959, undefined, t249022, uint32_t(3)); }) : get(q2_105178->v, NM(639), SITE(159055)))}; invoke(t249020, NM(279), SITE(159057), t249021, uint32_t(1)); }); });
(void)({ Value t249023 = get(self, NM(68), SITE(159058)); Value t249024 = get(self, NM(3698), SITE(159059)); f17811(t249023, t249024, get(self, NM(3699), SITE(159060)), Value((-R6_105218)), (-R6_105218), Value((2.0 * R6_105218)), Value((2.0 * R6_105218)), f__105207, x_105176, all6_105208, two11_105205, under__105204); });
if (truthy(({ const Value t249033 = ({ const Value t249028 = ({ Value t249026; t249026 = ({ const Value t249027 = get(q2_105178->v, NM(1499), SITE(159061)); if (t249027.none()) goto L249025; get(t249027, NM(1015), SITE(159062)); }); L249025: t249026; }); !truthy(t249028) ? t249028 : Value(equal(all6_105208, Value(1.0))); }); !truthy(t249033) ? t249033 : ({ Value t249030; t249030 = ({ const Value t249031 = get(self, NM(2504), SITE(159063)); if (t249031.none()) goto L249029; ({ const Value t249032[] = {Value(function(w17817, "", 1, {}, 2))}; invoke(t249031, NM(73), SITE(159064), t249032, uint32_t(1)); }); }); L249029: t249030; }); }))) {
{
(void)({ const Value t249034 = x_105176; invoke(t249034, NM(35), SITE(159065), nullptr, uint32_t(0)); });
(void)({ const Value t249035 = x_105176; ({ const Value t249036[] = {get(q2_105178->v, NM(152), SITE(159066)), Value((-num(get(q2_105178->v, NM(152), SITE(159067)))))}; invoke(t249035, NM(188), SITE(159068), t249036, uint32_t(2)); }); });
(void)({ Value t249039 = ({ const Value t249037 = get(self, NM(2504), SITE(159069)); ({ const Value t249038[] = {Value(function(w17818, "", 1, {}, 2))}; invoke(t249037, NM(70), SITE(159070), t249038, uint32_t(1)); }); }); Value t249040 = get(get(q2_105178->v, NM(1499), SITE(159071)), NM(1015), SITE(159072)); f5330(x_105176, t249039, t249040, (less(get(q2_105178->v, NM(176), SITE(159074)), Value(0.5), 1) ? G.UNDER4_4977 : get(q2_105178->v, NM(1499), SITE(159073))), MISSING); });
(void)({ const Value t249041 = x_105176; invoke(t249041, NM(40), SITE(159075), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t249042 = get(O2_105195, NM(207), SITE(159076)); ({ const Value t249043[] = {Value(function(w17819, "", 1, {}, 2))}; invoke(t249042, NM(73), SITE(159077), t249043, uint32_t(1)); }); }))) {
{
(void)({ const Value t249044 = x_105176; ({ const Value t249045[] = {get(q2_105178->v, NM(152), SITE(159078)), get(q2_105178->v, NM(152), SITE(159079))}; invoke(t249044, NM(188), SITE(159080), t249045, uint32_t(2)); }); });
(void)({ const Value t249046 = O2_105195; ({ const Value t249047[] = {x_105176, get(q2_105178->v, NM(174), SITE(159081)), Value(0.0), ({ Obj* t249048 = object(2); copyInto(t249048, own9_105213); t249048->put(NM(382), Value(1.0)); Value{t249048}; })}; invoke(t249046, NM(1015), SITE(159082), t249047, uint32_t(4)); }); });
}
}
(void)({ const Value t249049 = x_105176; invoke(t249049, NM(40), SITE(159083), nullptr, uint32_t(0)); });
if (truthy(get(D11_105181, NM(150), SITE(159084)))) {
(void)({ const Value t249050 = self; ({ const Value t249051[] = {x_105176, K2_105209, cx_105214, Value(cy_105215), Value(r4_105216), Value(over25_105211)}; invoke(t249050, NM(2290), SITE(159085), t249051, uint32_t(6)); }); });
}
(void)({ const Value t249052 = x_105176; invoke(t249052, NM(40), SITE(159086), nullptr, uint32_t(0)); });
return Value(true);
}
// ease10 151062
Value w17881(const Call& c) { (void)c;     Value x_105765 = c[0]; 
return Value((less(x_105765, Value(0.0), 2) ? 0.0 : (less(x_105765, Value(1.0), 3) ? 1.0 : ({ double t250058 = (num(x_105765) * num(x_105765)); (t250058 * (3.0 - (2.0 * num(x_105765)))); }))));
}
// function 151135
Value w17886(const Call& c) { (void)c;     Value v_105785 = c[0]; 
return Value((num(v_105785) / 100.0));
}
// run5 151879
Value w17936(const Call& c) { (void)c;     Value x_105959 = c[0]; Value t250547 = c[1]; if (t250547.undef()) t250547 = Value(3.6); Value v_105960 = t250547; 
return made(SHAPE(2451), {TX(501), x_105959, Value(true), v_105960});
}
// function 151906
Value w17945(const Call& c) { (void)c;   const double up6_105988 = num(c.fn->held_()[0]);  Value v_105991 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_105991) * up6_105988))) | i32(0.0)));
}
// kicked 152353
Value w17985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_106195 = c[0]; 
Value g_106196 = get(self, NM(3447), SITE(160783)); Value x_106197 = get(self, NM(321), SITE(160784));
if (((!equal(get(self, NM(83), SITE(160785)), TX(2743)) && !equal(get(self, NM(83), SITE(160786)), TX(769))) || less(get(self, NM(702), SITE(160787)), Value(2.0), 0))) {
return undefined;
}
bool old3_106198 = less(get(self, NM(678), SITE(160788)), Value(1994.0), 0); Value w_106199 = (({ double t251419 = std::fabs(({ Value t251417 = get(a2_106195, NM(7), SITE(160791)); (num(t251417) - num(add(x_106197, get(g_106196, NM(148), SITE(160792))))); })); (t251419 < std::fabs(({ Value t251418 = get(a2_106195, NM(7), SITE(160793)); (num(t251418) - num(add(x_106197, get(g_106196, NM(149), SITE(160794))))); }))); }) ? get(g_106196, NM(148), SITE(160789)) : get(g_106196, NM(149), SITE(160790)));
if ((old3_106198 && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t251420 = self; ({ const Value t251421[] = {get(G.BIT_4571, NM(3784), SITE(160795)), add(add(x_106197, get(g_106196, NM(394), SITE(160796))), Value(0.55)), Value(0.22), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t251420, NM(3448), SITE(160797), t251421, uint32_t(8)); }); });
{ double n3_106200 = 0.0;
for (; (n3_106200 < 5.0); (n3_106200 = (n3_106200 + 1.0))) {
(void)({ const Value t251423 = self; ({ const Value t251424[] = {Value(5.0), ({ Value t251425 = add(add(x_106197, get(g_106196, NM(394), SITE(160798))), Value(0.5)); add(t251425, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_4564, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t251423, NM(1018), SITE(160799), t251424, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_106198)) {
(void)({ const Value t251426 = self; ({ const Value t251427[] = {get(G.BIT_4571, NM(440), SITE(160800)), add(x_106197, w_106199), get(g_106196, NM(61), SITE(160801)), Value((-num(({ const Value t251428[] = {Value(1.2), Value(2.0)}; call(G.between4_4565, undefined, t251428, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t251426, NM(3448), SITE(160802), t251427, uint32_t(8)); }); });
}
}
return undefined;
}
// body 152491
Value w17994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106235 = c[0]; Value dt_106236 = c[1]; Value v_106237 = c[2]; Value w_106238 = c[3]; 
Value p_106239 = get(self, NM(2039), SITE(161022)); Value c2_106240 = get(self, NM(186), SITE(161023)); Value q2_106241 = (truthy(get(self, NM(2194), SITE(161025))) ? Value(0.0) : ({ const Value t251669[] = {({ const Value t251670 = get(t_106235, NM(127), SITE(161024)); truthy(t251670) ? t251670 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp19_5013, undefined, t251669, uint32_t(3)); })); double W9_106242 = ({ double t251671 = G.TAU63_5008; (t251671 * num(get(c2_106240, NM(2689), SITE(161026)))); }); double n3_106243 = Jmax(1.0, std::ceil((num(dt_106236) / 0.008))); double h4_106244 = (num(dt_106236) / n3_106243); double want_106245 = ({ double t251673 = ({ double t251672 = (num(q2_106241) * num(get(c2_106240, NM(2061), SITE(161027)))); (t251672 * G.D6_5009); }); (t251673 * ((equal(get(self, NM(83), SITE(161028)), TX(772)) && less(q2_106241, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_106246 = ({ const Value t251674 = get(c2_106240, NM(129), SITE(161029)); truthy(t251674) ? t251674 : Value((equal(get(self, NM(83), SITE(161031)), TX(13902)) ? (num(get(self, NM(435), SITE(161030))) * 0.36) : 0.0)); }); Value hc_106247 = ({ const Value t251675 = get(c2_106240, NM(3792), SITE(161032)); truthy(t251675) ? t251675 : Value(0.62); });
{ double i_106251 = 0.0;
for (; (i_106251 < n3_106243); (i_106251 = (i_106251 + 1.0))) {
{
(void)({ const Value t251677 = p_106239; const Value t251679 = get(t251677, NM(3760), SITE(161033)); const Value t251680 = add(t251679, Value((({ double t251681 = (((want_106245 - num(get(p_106239, NM(380), SITE(161034)))) * W9_106242) * W9_106242); (t251681 - (((2.0 * 0.3) * W9_106242) * num(get(p_106239, NM(3760), SITE(161035))))); }) * h4_106244))); set(t251677, NM(3760), t251680, SITE(161036)); t251680; });
(void)({ const Value t251682 = p_106239; const Value t251684 = get(t251682, NM(380), SITE(161037)); const Value t251685 = add(t251684, Value((num(get(p_106239, NM(3760), SITE(161038))) * h4_106244))); set(t251682, NM(380), t251685, SITE(161039)); t251685; });
(void)({ const Value t251686 = p_106239; const Value t251688 = get(t251686, NM(3759), SITE(161040)); const Value t251689 = add(t251688, Value((({ double t251690 = ((((-num(get(p_106239, NM(3734), SITE(161041)))) * W9_106242) * W9_106242) * 1.2); (t251690 - (((2.0 * 0.3) * W9_106242) * num(get(p_106239, NM(3759), SITE(161042))))); }) * h4_106244))); set(t251686, NM(3759), t251689, SITE(161043)); t251689; });
(void)({ const Value t251693 = ({ const Value t251691[] = {({ Value t251692 = get(p_106239, NM(3734), SITE(161044)); add(t251692, Value((num(get(p_106239, NM(3759), SITE(161045))) * h4_106244))); }), Value((-0.07)), Value(0.07)}; call(G.clamp19_5013, undefined, t251691, uint32_t(3)); }); set(p_106239, NM(3734), t251693, SITE(161046)); t251693; });
if (truthy(({ const Value t251694 = b_106246; !truthy(t251694) ? t251694 : Value(!truthy(get(self, NM(2194), SITE(161047)))); }))) {
{
Value a2_106252 = get(p_106239, NM(376), SITE(161048)); double r22_106253 = (({ double t251695 = (num(b_106246) * num(b_106246)); (t251695 + (num(hc_106247) * num(hc_106247))); }) + 0.2); double up6_106254 = ({ double t251698 = (num(q2_106241) * ({ double t251696 = (num(hc_106247) * std::cos(num(a2_106252))); (t251696 + (num(b_106246) * std::sin(num(a2_106252)))); })); (t251698 - ({ double t251697 = (num(b_106246) * std::cos(num(a2_106252))); (t251697 - (num(hc_106247) * std::sin(num(a2_106252)))); })); });
(void)({ const Value t251699 = p_106239; const Value t251701 = get(t251699, NM(3758), SITE(161049)); const Value t251702 = add(t251701, Value((({ double t251704 = ({ double t251703 = ((G.G16_5010 * up6_106254) / r22_106253); (t251703 - (less(a2_106252, Value(0.1), 1) ? ((num(a2_106252) - 0.1) * 55.0) : 0.0)); }); (t251704 - (num(get(p_106239, NM(3758), SITE(161050))) * 5.0)); }) * h4_106244))); set(t251699, NM(3758), t251702, SITE(161051)); t251702; });
(void)({ const Value t251705 = add(a2_106252, Value((num(get(p_106239, NM(3758), SITE(161052))) * h4_106244))); set(p_106239, NM(376), t251705, SITE(161053)); t251705; });
if (less(get(p_106239, NM(376), SITE(161054)), Value(0.0), 0)) {
{
if (less(get(p_106239, NM(3758), SITE(161055)), Value((-0.3)), 0)) {
(void)({ const Value t251706 = p_106239; const Value t251708 = get(t251706, NM(3759), SITE(161056)); const double t251709 = (num(t251708) - 0.1); set(t251706, NM(3759), Value(t251709), SITE(161057)); t251709; });
}
(void)({ const double t251710 = 0.0; set(p_106239, NM(376), Value(t251710), SITE(161058)); t251710; });
(void)({ const double t251711 = 0.0; set(p_106239, NM(3758), Value(t251711), SITE(161059)); t251711; });
}
}
}
} else {
(void)({ const double t251713 = ({ const double t251712 = 0.0; set(p_106239, NM(3758), Value(t251712), SITE(161060)); t251712; }); set(p_106239, NM(376), Value(t251713), SITE(161061)); t251713; });
}
}
} }
bool run9_106248 = (less(get(t_106235, NM(2531), SITE(161062)), Value(0.0), 1) && less(get(t_106235, NM(2000), SITE(161063)), Value(0.0), 1)); bool crank8_106249 = (!run9_106248 && less(get(t_106235, NM(2617), SITE(161064)), Value(0.0), 1));
(void)({ const double t251720 = (equal(get(self, NM(83), SITE(161067)), TX(772)) ? 0.0 : (({ double t251719 = ({ double t251717 = ({ Value t251716 = ({ const Value t251714[] = {Value((((num(w_106238) - num(v_106237)) / 9.0) - 0.15))}; call(G.clamp19_5013, undefined, t251714, uint32_t(1)); }); (num(t251716) * num(({ const Value t251715[] = {Value((1.0 - (num(v_106237) / 25.0)))}; call(G.clamp19_5013, undefined, t251715, uint32_t(1)); }))); }); (t251717 * (less(get(t_106235, NM(38), SITE(161065)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t251719 * std::sin((({ Value t251718 = get(self, NM(502), SITE(161066)); (num(t251718) * G.TAU63_5008); }) * 11.5))); }) * 0.022)); set(p_106239, NM(1038), Value(t251720), SITE(161068)); t251720; });
Value idle5_106250 = (run9_106248 ? ({ const Value t251721[] = {Value((1.35 - ({ Value t251724 = ({ const Value t251722 = get(t_106235, NM(0), SITE(161069)); truthy(t251722) ? t251722 : Value(0.0); }); (num(t251724) / (num(({ const Value t251723 = get(get(self, NM(3738), SITE(161070)), NM(2024), SITE(161071)); truthy(t251723) ? t251723 : Value(900.0); })) * 2.6)); })))}; call(G.clamp19_5013, undefined, t251721, uint32_t(1)); }) : Value((crank8_106249 ? 0.8 : 0.0)));
(void)({ const double t251730 = ({ double t251729 = ((num(idle5_106250) * num(get(c2_106240, NM(2436), SITE(161072)))) * 0.01); (t251729 * std::sin(({ double t251728 = ({ Value t251725 = get(self, NM(502), SITE(161073)); (num(t251725) * G.TAU63_5008); }); (t251728 * Jmin(13.0, ({ double t251727 = (crank8_106249 ? 4.0 : (num(({ const Value t251726 = get(t_106235, NM(0), SITE(161074)); truthy(t251726) ? t251726 : Value(0.0); })) / 60.0)); (t251727 * num(get(c2_106240, NM(3729), SITE(161075)))); }))); }))); }); set(p_106239, NM(2436), Value(t251730), SITE(161076)); t251730; });
(void)({ const Value t251731 = p_106239; const Value t251733 = get(t251731, NM(3735), SITE(161077)); const Value t251734 = add(t251733, Value(({ double t251737 = ({ Value t251736 = (truthy(get(self, NM(2244), SITE(161081))) ? ({ const Value t251735[] = {get(self, NM(495), SITE(161078)), get(get(self, NM(2244), SITE(161079)), NM(81), SITE(161080))}; call(G.flatDrop_5076, undefined, t251735, uint32_t(2)); }) : Value(0.0)); (num(t251736) - num(get(p_106239, NM(3735), SITE(161082)))); }); (t251737 * Jmin(1.0, (num(dt_106236) * 14.0))); }))); set(t251731, NM(3735), t251734, SITE(161083)); t251734; });
return undefined;
}
// wall 152833
Value w18009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106421 = c[0]; Value v_106422 = c[1]; Value p_106423 = c[2]; 
Value k_106424 = get(v_106422, NM(152), SITE(161599)); Value y_106425 = get(v_106422, NM(8), SITE(161600)); Value c2_106426 = get(self, NM(2194), SITE(161601)); bool soft9_106427 = (equal(get(self, NM(83), SITE(161602)), TX(772)) || equal(get(self, NM(83), SITE(161603)), TX(4196))); Value push_106428 = (truthy(c2_106426) ? get(c2_106426, NM(127), SITE(161604)) : Value(0.0)); double deep4_106429 = (soft9_106427 ? 2.6 : 3.7); double most2_106430 = (soft9_106427 ? 0.9 : 0.55); double squeeze2_106431 = Jmin(num(push_106428), (deep4_106429 * most2_106430)); double slide4_106432 = (num(push_106428) - squeeze2_106431); Value X0_106433 = add(p_106423, Value((num(push_106428) * num(k_106424)))); Value X1_106434 = add(p_106423, Value(((deep4_106429 + slide4_106432) * num(k_106424)))); Value Tn_106435 = ({ const Value t252307 = get(self, NM(372), SITE(161605)); truthy(t252307) ? t252307 : Value(function(w18010, "", 1, {}, 2)); });
(void)({ const double t252308 = 1.0; set(x_106421, NM(290), Value(t252308), SITE(161606)); t252308; });
(void)({ const Value t252309 = x_106421; invoke(t252309, NM(35), SITE(161607), nullptr, uint32_t(0)); });
if (soft9_106427) {
{
double h4_106437 = (1.25 * num(k_106424)); double after_106438 = (truthy(c2_106426) ? ({ Value t252310 = get(c2_106426, NM(174), SITE(161608)); (num(t252310) - num(get(c2_106426, NM(790), SITE(161609)))); }) : 0.0); double dent_106439 = (truthy(c2_106426) ? ((num(add(push_106428, Value((0.25 * num(({ const Value t252311[] = {Value((num(get(c2_106426, NM(296), SITE(161610))) / 15.0))}; call(G.clamp19_5013, undefined, t252311, uint32_t(1)); })))))) * num(k_106424)) * ((after_106438 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_106438) * 2.2))))) : 0.0); double wob_106440 = (truthy(c2_106426) ? ((({ double t252312 = std::sin((num(get(c2_106426, NM(174), SITE(161611))) * 21.0)); (t252312 * std::exp(((-num(get(c2_106426, NM(174), SITE(161612)))) * 2.4))); }) * 0.07) * num(k_106424)) : 0.0);
(void)({ const Value t252314 = ({ const Value t252313[] = {TX(4217)}; call(Tn_106435, undefined, t252313, uint32_t(1)); }); set(x_106421, NM(27), t252314, SITE(161613)); t252314; });
(void)({ const Value t252316 = ({ const Value t252315 = get(self, NM(2768), SITE(161614)); truthy(t252315) ? t252315 : G.EDGE6_5051; }); set(x_106421, NM(289), t252316, SITE(161615)); t252316; });
(void)({ const double t252317 = 1.2; set(x_106421, NM(290), Value(t252317), SITE(161616)); t252317; });
(void)({ const Value t252318 = x_106421; invoke(t252318, NM(119), SITE(161617), nullptr, uint32_t(0)); });
(void)({ const Value t252319 = x_106421; ({ const Value t252320[] = {p_106423, y_106425}; invoke(t252319, NM(326), SITE(161618), t252320, uint32_t(2)); }); });
(void)({ const Value t252321 = x_106421; ({ const Value t252322[] = {Value(({ Value t252323 = add(p_106423, Value((dent_106439 * 0.7))); (num(t252323) - (0.1 * num(k_106424))); })), Value((num(y_106425) - (h4_106437 * 0.25))), add(p_106423, Value(dent_106439)), Value((num(y_106425) - (h4_106437 * 0.4))), add(p_106423, Value((dent_106439 * 0.85))), Value((num(y_106425) - (h4_106437 * 0.62)))}; invoke(t252321, NM(338), SITE(161619), t252322, uint32_t(6)); }); });
(void)({ const Value t252324 = x_106421; ({ const Value t252325[] = {add(p_106423, Value((dent_106439 * 0.2))), Value(((num(y_106425) - (h4_106437 * 1.04)) - wob_106440)), add(add(p_106423, Value((0.3 * num(k_106424)))), Value((dent_106439 * 0.1))), Value(((num(y_106425) - h4_106437) - wob_106440))}; invoke(t252324, NM(327), SITE(161620), t252325, uint32_t(4)); }); });
(void)({ const Value t252326 = x_106421; ({ const Value t252327[] = {add(p_106423, Value((deep4_106429 * num(k_106424)))), Value(((num(y_106425) - h4_106437) + wob_106440))}; invoke(t252326, NM(276), SITE(161621), t252327, uint32_t(2)); }); });
(void)({ const Value t252328 = x_106421; ({ const Value t252329[] = {add(p_106423, Value((deep4_106429 * num(k_106424)))), y_106425}; invoke(t252328, NM(276), SITE(161622), t252329, uint32_t(2)); }); });
(void)({ const Value t252330 = x_106421; invoke(t252330, NM(277), SITE(161623), nullptr, uint32_t(0)); });
(void)({ const Value t252331 = x_106421; invoke(t252331, NM(204), SITE(161624), nullptr, uint32_t(0)); });
(void)({ const Value t252332 = x_106421; invoke(t252332, NM(291), SITE(161625), nullptr, uint32_t(0)); });
(void)({ const double t252333 = 0.45; set(x_106421, NM(30), Value(t252333), SITE(161626)); t252333; });
(void)({ const Value t252334 = x_106421; invoke(t252334, NM(119), SITE(161627), nullptr, uint32_t(0)); });
{ double n3_106441 = 1.0;
for (; (n3_106441 < 4.0); (n3_106441 = (n3_106441 + 1.0))) {
{
Value q2_106442 = ({ Value t252337 = add(p_106423, Value((({ double t252336 = (deep4_106429 * num(k_106424)); (t252336 * n3_106441); }) / 4.0))); add(t252337, Value((dent_106439 * (1.0 - (n3_106441 / 4.0))))); });
(void)({ const Value t252338 = x_106421; ({ const Value t252339[] = {q2_106442, y_106425}; invoke(t252338, NM(326), SITE(161628), t252339, uint32_t(2)); }); });
(void)({ const Value t252340 = x_106421; ({ const Value t252341[] = {add(add(q2_106442, Value((0.05 * num(k_106424)))), Value(wob_106440)), Value((num(y_106425) - (h4_106437 * 0.5))), q2_106442, Value(((num(y_106425) - h4_106437) + (wob_106440 * 0.5)))}; invoke(t252340, NM(327), SITE(161629), t252341, uint32_t(4)); }); });
}
} }
(void)({ const Value t252342 = x_106421; invoke(t252342, NM(291), SITE(161630), nullptr, uint32_t(0)); });
}
} else {
{
double rows6_106443 = 6.0; double cw_106444 = ((num(X1_106434) - num(X0_106433)) / rows6_106443); double th2_106445 = (0.205 * num(k_106424)); double bulge_106446 = (1.0 + ((0.25 * squeeze2_106431) / (deep4_106429 * most2_106430))); Value ink2_106447 = ({ const Value t252343 = get(self, NM(2768), SITE(161631)); truthy(t252343) ? t252343 : G.EDGE6_5051; }); Value PAINT5_106448 = listed({({ const Value t252344[] = {TX(14042)}; call(Tn_106435, undefined, t252344, uint32_t(1)); }), ({ const Value t252345[] = {TX(4217)}; call(Tn_106435, undefined, t252345, uint32_t(1)); })}); Value BLACK23_106449 = listed({({ const Value t252346[] = {TX(395)}; call(Tn_106435, undefined, t252346, uint32_t(1)); }), ({ const Value t252347[] = {TX(2777)}; call(Tn_106435, undefined, t252347, uint32_t(1)); }), ({ const Value t252348[] = {TX(6356)}; call(Tn_106435, undefined, t252348, uint32_t(1)); })});

(void)({ const Value t252349 = ink2_106447; set(x_106421, NM(289), t252349, SITE(161632)); t252349; });
(void)({ const double t252350 = (less(k_106424, Value(17.0), 1) ? 0.9 : 0.6); set(x_106421, NM(290), Value(t252350), SITE(161633)); t252350; });
{ double r4_106455 = 0.0;
for (; (r4_106455 < rows6_106443); (r4_106455 = (r4_106455 + 1.0))) {
{ double n3_106456 = 0.0;
for (; (n3_106456 < 5.0); (n3_106456 = (n3_106456 + 1.0))) {
{
if (truthy(({ double t252353 = r4_106455; f18011(t252353, n3_106456, c2_106426); }))) {
continue;
}
double s2_106457 = (truthy(c2_106426) ? (((std::sin(({ double t252354 = (r4_106455 * 2.1); (t252354 + (n3_106456 * 1.7)); })) * 0.05) * squeeze2_106431) * num(k_106424)) : 0.0); Value a2_106458 = add(add(add(X0_106433, Value((r4_106455 * cw_106444))), Value(s2_106457)), Value(0.5)); double b_106459 = (num(y_106425) - (((n3_106456 + 1.0) * th2_106445) * bulge_106446)); double w_106460 = Jmax(2.0, (cw_106444 - 1.0)); double h4_106461 = Jmax(1.0, (th2_106445 * bulge_106446));
if ((less(a2_106458, get(v_106422, NM(4), SITE(161634)), 1) || less(add(a2_106458, Value(w_106460)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t252356 = (truthy(r4_106455) ? element(BLACK23_106449, Jmod(({ double t252355 = (r4_106455 * 5.0); (t252355 + (n3_106456 * 7.0)); }), 3.0)) : element(PAINT5_106448, double(i32(n3_106456) & i32(1.0)))); set(x_106421, NM(27), t252356, SITE(161635)); t252356; });
(void)({ const Value t252357 = x_106421; invoke(t252357, NM(119), SITE(161636), nullptr, uint32_t(0)); });
if (less(k_106424, Value(12.0), 1)) {
(void)({ const Value t252358 = x_106421; ({ const Value t252359[] = {a2_106458, Value((b_106459 + 0.4)), Value(w_106460), Value((h4_106461 - 0.6)), Value((h4_106461 * 0.42))}; invoke(t252358, NM(1626), SITE(161637), t252359, uint32_t(5)); }); });
} else {
(void)({ const Value t252360 = x_106421; ({ const Value t252361[] = {a2_106458, Value(b_106459), Value(w_106460), Value((h4_106461 - 0.5))}; invoke(t252360, NM(120), SITE(161638), t252361, uint32_t(4)); }); });
}
(void)({ const Value t252362 = x_106421; invoke(t252362, NM(204), SITE(161639), nullptr, uint32_t(0)); });
(void)({ const Value t252363 = x_106421; invoke(t252363, NM(291), SITE(161640), nullptr, uint32_t(0)); });
if (less(k_106424, Value(17.0), 1)) {
{
(void)({ const Value t252364 = (truthy(r4_106455) ? TX(14043) : TX(14044)); set(x_106421, NM(27), t252364, SITE(161641)); t252364; });
(void)({ const Value t252365 = x_106421; ({ const Value t252366[] = {add(a2_106458, Value((h4_106461 * 0.4))), Value((b_106459 + (h4_106461 * 0.18))), Value((w_106460 - (h4_106461 * 0.8))), Value(Jmax(0.7, (h4_106461 * 0.12)))}; invoke(t252365, NM(46), SITE(161642), t252366, uint32_t(4)); }); });
(void)({ const Value t252367 = (truthy(r4_106455) ? TX(12068) : TX(4438)); set(x_106421, NM(289), t252367, SITE(161643)); t252367; });
(void)({ const Value t252368 = x_106421; invoke(t252368, NM(119), SITE(161644), nullptr, uint32_t(0)); });
{ double q2_106462 = 1.0;
for (; (q2_106462 < 7.0); (q2_106462 = (q2_106462 + 1.0))) {
{
Value u_106463 = add(a2_106458, Value(((w_106460 * q2_106462) / 7.0)));
(void)({ const Value t252370 = x_106421; ({ const Value t252371[] = {u_106463, Value((b_106459 + (h4_106461 * 0.3)))}; invoke(t252370, NM(326), SITE(161645), t252371, uint32_t(2)); }); });
(void)({ const Value t252372 = x_106421; ({ const Value t252373[] = {add(u_106463, Value((((truthy(double(i32(q2_106462) & i32(1.0))) ? 1.0 : (-1.0)) * h4_106461) * 0.12))), Value((b_106459 + (h4_106461 * 0.72)))}; invoke(t252372, NM(276), SITE(161646), t252373, uint32_t(2)); }); });
}
} }
(void)({ const Value t252374 = x_106421; invoke(t252374, NM(291), SITE(161647), nullptr, uint32_t(0)); });
(void)({ const Value t252375 = ink2_106447; set(x_106421, NM(289), t252375, SITE(161648)); t252375; });
}
}
}
} }
} }
double bend4_106451 = (truthy(c2_106426) ? (num(({ const Value t252376[] = {({ Value t252377 = get(c2_106426, NM(1990), SITE(161649)); add(t252377, Value((num(push_106428) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp19_5013, undefined, t252376, uint32_t(3)); })) * num(k_106424)) : 0.0);
(void)({ const Value t252379 = ({ const Value t252378 = TX(225); set(x_106421, NM(325), t252378, SITE(161650)); t252378; }); set(x_106421, NM(303), t252379, SITE(161651)); t252379; });
for (Walk t252380(listed({listed({ink2_106447, Value(Jmax(3.0, (0.085 * num(k_106424))))}), listed({({ const Value t252382[] = {TX(4201)}; call(Tn_106435, undefined, t252382, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_106424))))})})); t252380.next();) { const Value t252381 = listOf(t252380.now()); Value col_106465 = element(t252381, 0.0); Value lw_106466 = element(t252381, 1.0);
{
(void)({ const Value t252383 = col_106465; set(x_106421, NM(289), t252383, SITE(161652)); t252383; });
(void)({ const Value t252384 = lw_106466; set(x_106421, NM(290), t252384, SITE(161653)); t252384; });
(void)({ const Value t252385 = x_106421; invoke(t252385, NM(119), SITE(161654), nullptr, uint32_t(0)); });
(void)({ const Value t252386 = x_106421; ({ const Value t252387[] = {Value((num(X0_106433) - (0.01 * num(k_106424)))), y_106425}; invoke(t252386, NM(326), SITE(161655), t252387, uint32_t(2)); }); });
(void)({ const Value t252388 = x_106421; ({ const Value t252389[] = {Value(f18012(4.0, X0_106433, k_106424, bend4_106451)), Value((num(y_106425) - (1.12 * num(k_106424))))}; invoke(t252388, NM(276), SITE(161656), t252389, uint32_t(2)); }); });
(void)({ const Value t252390 = x_106421; invoke(t252390, NM(291), SITE(161657), nullptr, uint32_t(0)); });
}
}
for (Walk t252391(listed({listed({ink2_106447, Value(Jmax(3.0, (0.075 * num(k_106424))))}), listed({({ const Value t252393[] = {TX(14045)}; call(Tn_106435, undefined, t252393, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_106424))))})})); t252391.next();) { const Value t252392 = listOf(t252391.now()); Value col_106467 = element(t252392, 0.0); Value lw_106468 = element(t252392, 1.0);
{
(void)({ const Value t252394 = col_106467; set(x_106421, NM(289), t252394, SITE(161658)); t252394; });
(void)({ const Value t252395 = lw_106468; set(x_106421, NM(290), t252395, SITE(161659)); t252395; });
(void)({ const Value t252396 = x_106421; invoke(t252396, NM(119), SITE(161660), nullptr, uint32_t(0)); });
{ double i_106469 = 0.0;
for (; (i_106469 < 6.0); (void)(i_106469 = (i_106469 + 2.0))) {
{
double q2_106470 = ({ double t252398 = f18012(i_106469, X0_106433, k_106424, bend4_106451); (t252398 - (0.04 * num(k_106424))); }); double b_106471 = (num(y_106425) - (num(({ Value t252399 = G.RAILS_5078; element(t252399, i_106469); })) * num(k_106424))); double s2_106472 = (0.145 * num(k_106424));
(void)({ const Value t252400 = x_106421; ({ const Value t252401[] = {Value(q2_106470), Value((b_106471 + s2_106472))}; invoke(t252400, NM(326), SITE(161661), t252401, uint32_t(2)); }); });
(void)({ const Value t252402 = x_106421; ({ const Value t252403[] = {Value((q2_106470 - (0.075 * num(k_106424)))), Value((b_106471 + (s2_106472 * 0.55)))}; invoke(t252402, NM(276), SITE(161662), t252403, uint32_t(2)); }); });
(void)({ const Value t252404 = x_106421; ({ const Value t252405[] = {Value(q2_106470), Value(b_106471)}; invoke(t252404, NM(276), SITE(161663), t252405, uint32_t(2)); }); });
(void)({ const Value t252406 = x_106421; ({ const Value t252407[] = {Value((q2_106470 - (0.075 * num(k_106424)))), Value((b_106471 - (s2_106472 * 0.55)))}; invoke(t252406, NM(276), SITE(161664), t252407, uint32_t(2)); }); });
(void)({ const Value t252408 = x_106421; ({ const Value t252409[] = {Value(q2_106470), Value((b_106471 - s2_106472))}; invoke(t252408, NM(276), SITE(161665), t252409, uint32_t(2)); }); });
}
} }
(void)({ const Value t252410 = x_106421; invoke(t252410, NM(291), SITE(161666), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t252411 = TX(241); set(x_106421, NM(325), t252411, SITE(161667)); t252411; });
(void)({ const Value t252412 = ink2_106447; set(x_106421, NM(289), t252412, SITE(161668)); t252412; });
(void)({ const double t252413 = 1.1; set(x_106421, NM(290), Value(t252413), SITE(161669)); t252413; });
(void)({ const Value t252415 = ({ const Value t252414[] = {TX(435)}; call(Tn_106435, undefined, t252414, uint32_t(1)); }); set(x_106421, NM(27), t252415, SITE(161670)); t252415; });
(void)({ const Value t252416 = x_106421; invoke(t252416, NM(119), SITE(161671), nullptr, uint32_t(0)); });
(void)({ const Value t252417 = x_106421; ({ const Value t252418[] = {X1_106434, y_106425}; invoke(t252417, NM(326), SITE(161672), t252418, uint32_t(2)); }); });
(void)({ const Value t252419 = x_106421; ({ const Value t252420[] = {add(X1_106434, Value((0.08 * num(k_106424)))), Value((num(y_106425) - (1.05 * num(k_106424))))}; invoke(t252419, NM(276), SITE(161673), t252420, uint32_t(2)); }); });
(void)({ const Value t252421 = x_106421; ({ const Value t252422[] = {add(X1_106434, Value((0.52 * num(k_106424)))), Value((num(y_106425) - (1.05 * num(k_106424))))}; invoke(t252421, NM(276), SITE(161674), t252422, uint32_t(2)); }); });
(void)({ const Value t252423 = x_106421; ({ const Value t252424[] = {add(X1_106434, Value((0.6 * num(k_106424)))), y_106425}; invoke(t252423, NM(276), SITE(161675), t252424, uint32_t(2)); }); });
(void)({ const Value t252425 = x_106421; invoke(t252425, NM(277), SITE(161676), nullptr, uint32_t(0)); });
(void)({ const Value t252426 = x_106421; invoke(t252426, NM(204), SITE(161677), nullptr, uint32_t(0)); });
(void)({ const Value t252427 = x_106421; invoke(t252427, NM(291), SITE(161678), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t252428 = x_106421; invoke(t252428, NM(40), SITE(161679), nullptr, uint32_t(0)); });
return undefined;
}
// function 153327
Value w18030(const Call& c) { (void)c;   const Value lh_106679 = c.fn->held_()[0];  Value p_106688 = c[0]; 
return Value(less(element(p_106688, 1.0), lh_106679, 3));
}
// T6 153349
Value f18032(Value p_106707, double d_106708, Value P15_106697, Value k_106692, Value hx7_106702, double C1_106700, double S110_106701, double hy2_106703) { 
double X_106709 = (({ Value t253054 = element(p_106707, 0.0); (num(t253054) - num(element(element(P15_106697, 0.0), 0.0))); }) * num(k_106692)); double Y_106710 = ((-({ double t253055 = (num(element(p_106707, 1.0)) - d_106708); (t253055 - num(element(element(P15_106697, 0.0), 1.0))); })) * num(k_106692));
return listed({Value((num(add(hx7_106702, Value((X_106709 * C1_106700)))) - (Y_106710 * S110_106701))), Value(((hy2_106703 + (X_106709 * S110_106701)) + (Y_106710 * C1_106700)))});
}
// constructor 153730
Value w18062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253532 = ({ Obj* t253531 = object(1); copyInto(t253531, G.REST4_5094); Value{t253531}; }); set(self, NM(124), t253532, SITE(162701)); t253532; });
(void)({ const double t253533 = (-1.0); set(self, NM(174), Value(t253533), SITE(162702)); t253533; });
(void)({ const Value t253534 = TX(2); set(self, NM(83), t253534, SITE(162703)); t253534; });
(void)({ const Value t253535 = null; set(self, NM(767), t253535, SITE(162704)); t253535; });
(void)({ const Value t253537 = ({ const Value t253536[] = {Value(340.0)}; construct(global(NM(205), SITE(162705)), t253536, uint32_t(1)); }); set(self, NM(776), t253537, SITE(162706)); t253537; });
(void)({ const bool t253538 = false; set(self, NM(159), Value(t253538), SITE(162707)); t253538; });
(void)({ const Value t253539 = Value(array()); set(self, NM(3811), t253539, SITE(162708)); t253539; });
(void)({ const double t253540 = 0.0; set(self, NM(1318), Value(t253540), SITE(162709)); t253540; });
(void)({ const double t253541 = 0.0; set(self, NM(441), Value(t253541), SITE(162710)); t253541; });
(void)({ const Value t253542 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(492), t253542, SITE(162711)); t253542; });
return self;
}
// bits 154140
Value w18086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107116 = c[0]; Value q2_107117 = c[1]; 
Value f3_107118 = get(self, NM(767), SITE(163333)); Value B14_107119 = ({ Value t254211; t254211 = ({ const Value t254212 = f3_107118; if (t254212.none()) goto L254210; get(t254212, NM(365), SITE(163334)); }); L254210: t254211; });
if (!truthy(B14_107119)) {
return undefined;
}
Value H7_107120 = ({ const Value t254214 = self; Value t254213 = get(t254214, NM(1803), SITE(163335)); if (!truthy(t254213)) { t254213 = ({ const Value t254215[] = {Value(1500.0)}; construct(G.Heap_4714, t254215, uint32_t(1)); }); set(t254214, NM(1803), t254213, SITE(163336)); } t254213; }); Value e_107121 = get(A3_107116, NM(287), SITE(163337));
(void)({ const double t254216 = 0.0; set(H7_107120, NM(126), Value(t254216), SITE(163338)); t254216; });
Value body3_107122 = get(self, NM(193), SITE(163339)); Value COL2_107123 = made(SHAPE(2483), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_107124 = 0.0;
for (; ({ double t254218 = i_107124; less(Value(t254218), lengthOf(B14_107119, SITE(163340)), 0); }); (void)(i_107124 = (i_107124 + 11.0))) {
if (less(element(B14_107119, (i_107124 + 9.0)), Value(0.0), 1)) {
{
double j_107125 = ((i_107124 / 11.0) * 3.0); Value ty_107126 = element(B14_107119, (i_107124 + 8.0)); Value o_107127 = ({ const Value t254219 = self; ({ const Value t254220[] = {A3_107116, q2_107117, element(B14_107119, i_107124), element(get(f3_107118, NM(867), SITE(163341)), j_107125), element(B14_107119, (i_107124 + 1.0))}; invoke(t254219, NM(81), SITE(163342), t254220, uint32_t(5)); }); }); double dx_107128 = ({ Value t254221 = element(o_107127, 0.0); (num(t254221) - num(element(e_107121, 0.0))); }); double dy_107129 = ({ Value t254222 = element(o_107127, 1.0); (num(t254222) - num(element(e_107121, 1.0))); }); double dz_107130 = ({ Value t254223 = element(o_107127, 2.0); (num(t254223) - num(element(e_107121, 2.0))); }); double d_107131 = ((dx_107128 * dx_107128) + (dz_107130 * dz_107130));
if (((d_107131 > 14400.0) || (d_107131 < 1.4))) {
continue;
}
Value a2_107132 = element(B14_107119, (i_107124 + 6.0)); Value b_107133 = element(B14_107119, (i_107124 + 7.0)); Value c2_107134 = ({ const Value t254224 = element(COL2_107123, ty_107126); truthy(t254224) ? t254224 : body3_107122; }); Value h4_107135 = get(({ const Value t254225 = get(A3_107116, NM(1556), SITE(163343)); ({ const Value t254226[] = {({ Value t254227 = get(q2_107117, NM(81), SITE(163344)); add(t254227, element(B14_107119, i_107124)); }), Value(object())}; invoke(t254225, NM(81), SITE(163345), t254226, uint32_t(2)); }); }), NM(60), SITE(163346)); Value y_107136 = add(h4_107135, ((equal(ty_107126, get(G.BIT_4571, NM(150), SITE(163351))) || equal(ty_107126, get(G.BIT_4571, NM(979), SITE(163352)))) ? Value(({ double t254229 = (0.25 * std::sin(num(element(get(f3_107118, NM(867), SITE(163347)), (j_107125 + 2.0))))); (t254229 + (equal(ty_107126, get(G.BIT_4571, NM(979), SITE(163349))) ? (0.6 * std::sin(num(({ double t254228 = (num(element(B14_107119, (i_107124 + 4.0))) * 0.35); add(Value(t254228), element(get(f3_107118, NM(867), SITE(163348)), (j_107125 + 2.0))); })))) : 0.0)); })) : element(get(f3_107118, NM(867), SITE(163350)), (j_107125 + 2.0)))); Value F6_107137 = listed({Value(std::sin(num(y_107136))), Value(0.0), Value((-std::cos(num(y_107136))))}); Value R6_107138 = listed({Value(std::cos(num(y_107136))), Value(0.0), Value(std::sin(num(y_107136)))});
Value st6_107139 = element(B14_107119, (i_107124 + 9.0)); bool lying5_107140 = less(st6_107139, Value(1.0), 1); bool disc2_107141 = (((equal(ty_107126, get(G.BIT_4571, NM(150), SITE(163353))) || equal(ty_107126, get(G.BIT_4571, NM(979), SITE(163354)))) || equal(ty_107126, get(G.BIT_4571, NM(440), SITE(163355)))) || equal(ty_107126, get(G.BIT_4571, NM(38), SITE(163356))));

if (disc2_107141) {
{
double wide4_107162 = ((equal(ty_107126, get(G.BIT_4571, NM(440), SITE(163358))) || equal(ty_107126, get(G.BIT_4571, NM(38), SITE(163359)))) ? 0.015 : (equal(ty_107126, get(G.BIT_4571, NM(150), SITE(163357))) ? 0.1 : 0.08)); double N8_107163 = 10.0; Value E12_107164 = F6_107137; Value E2_107165 = (lying5_107140 ? R6_107138 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_107166 = (lying5_107140 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R6_107138); Value rim4_107167 = (equal(ty_107126, get(G.BIT_4571, NM(150), SITE(163361))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_107126, get(G.BIT_4571, NM(979), SITE(163360))) ? null : c2_107134));
{ double n3_107168 = 0.0;
for (; (n3_107168 < N8_107163); (n3_107168 = (n3_107168 + 1.0))) {
{
double t0_107169 = ({ double t254232 = (-num(element(B14_107119, (i_107124 + 4.0)))); (t254232 + (({ double t254231 = n3_107168; (t254231 * G.TAU64_5089); }) / N8_107163)); }); double t1_107170 = (t0_107169 + (G.TAU64_5089 / N8_107163)); double c0_107171 = (std::cos(t0_107169) * num(a2_107132)); double s0_107172 = (std::sin(t0_107169) * num(a2_107132)); double c1_107173 = (std::cos(t1_107170) * num(a2_107132)); double s1_107174 = (std::sin(t1_107170) * num(a2_107132));
(void)({ const Value t254233 = H7_107120; ({ const Value t254234[] = {f18087(c0_107171, s0_107172, (-wide4_107162), E12_107164, E2_107165, E32_107166, dx_107128, dy_107129, dz_107130), f18087(c1_107173, s1_107174, (-wide4_107162), E12_107164, E2_107165, E32_107166, dx_107128, dy_107129, dz_107130), f18087(c1_107173, s1_107174, wide4_107162, E12_107164, E2_107165, E32_107166, dx_107128, dy_107129, dz_107130), f18087(c0_107171, s0_107172, wide4_107162, E12_107164, E2_107165, E32_107166, dx_107128, dy_107129, dz_107130), f18088(c2_107134, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_107169))))))}; invoke(t254233, NM(1749), SITE(163362), t254234, uint32_t(5)); }); });
double m3_107175 = (equal(ty_107126, get(G.BIT_4571, NM(979), SITE(163364))) ? 0.58 : (equal(ty_107126, get(G.BIT_4571, NM(150), SITE(163363))) ? 0.66 : 0.02));
for (Walk t254235(listed({Value((-1.0)), Value(1.0)})); t254235.next();) { Value s2_107176 = t254235.now();
{
(void)({ const Value t254236 = H7_107120; ({ const Value t254237[] = {f18087(c0_107171, s0_107172, (num(s2_107176) * wide4_107162), E12_107164, E2_107165, E32_107166, dx_107128, dy_107129, dz_107130), f18087(c1_107173, s1_107174, (num(s2_107176) * wide4_107162), E12_107164, E2_107165, E32_107166, dx_107128, dy_107129, dz_107130), f18087((c1_107173 * m3_107175), (s1_107174 * m3_107175), (num(s2_107176) * wide4_107162), E12_107164, E2_107165, E32_107166, dx_107128, dy_107129, dz_107130), f18087((c0_107171 * m3_107175), (s0_107172 * m3_107175), (num(s2_107176) * wide4_107162), E12_107164, E2_107165, E32_107166, dx_107128, dy_107129, dz_107130), f18088(c2_107134, Value(((equal(ty_107126, get(G.BIT_4571, NM(440), SITE(163365))) || equal(ty_107126, get(G.BIT_4571, NM(38), SITE(163366)))) ? (truthy(double(i32(n3_107168) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t254236, NM(1749), SITE(163367), t254237, uint32_t(5)); }); });
if (truthy(({ const Value t254238 = rim4_107167; !truthy(t254238) ? t254238 : Value(equal(ty_107126, get(G.BIT_4571, NM(150), SITE(163368)))); }))) {
(void)({ const Value t254239 = H7_107120; ({ const Value t254240[] = {f18087((c0_107171 * m3_107175), (s0_107172 * m3_107175), (num(s2_107176) * wide4_107162), E12_107164, E2_107165, E32_107166, dx_107128, dy_107129, dz_107130), f18087((c1_107173 * m3_107175), (s1_107174 * m3_107175), (num(s2_107176) * wide4_107162), E12_107164, E2_107165, E32_107166, dx_107128, dy_107129, dz_107130), f18087((c1_107173 * 0.05), (s1_107174 * 0.05), ((num(s2_107176) * wide4_107162) * 0.7), E12_107164, E2_107165, E32_107166, dx_107128, dy_107129, dz_107130), f18087((c0_107171 * 0.05), (s0_107172 * 0.05), ((num(s2_107176) * wide4_107162) * 0.7), E12_107164, E2_107165, E32_107166, dx_107128, dy_107129, dz_107130), f18088(rim4_107167, Value((truthy(double(i32(n3_107168) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t254239, NM(1749), SITE(163369), t254240, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S44_107144 = std::sin(num(element(B14_107119, (i_107124 + 4.0)))); double K2_107145 = std::cos(num(element(B14_107119, (i_107124 + 4.0)))); Value E1_107146 = listed({Value((num(element(F6_107137, 0.0)) * K2_107145)), Value(S44_107144), Value((num(element(F6_107137, 2.0)) * K2_107145))}); Value E3_107147 = listed({Value(((-num(element(F6_107137, 0.0))) * S44_107144)), Value(K2_107145), Value(((-num(element(F6_107137, 2.0))) * S44_107144))}); double across4_107148 = (equal(ty_107126, get(G.BIT_4571, NM(3450), SITE(163378))) ? (num(get(get(self, NM(186), SITE(163370)), NM(4), SITE(163371))) * 0.46) : (equal(ty_107126, get(G.BIT_4571, NM(390), SITE(163377))) ? 0.8 : ((((equal(ty_107126, get(G.BIT_4571, NM(945), SITE(163373))) || equal(ty_107126, get(G.BIT_4571, NM(3449), SITE(163374)))) || equal(ty_107126, get(G.BIT_4571, NM(3767), SITE(163375)))) || equal(ty_107126, get(G.BIT_4571, NM(1529), SITE(163376)))) ? (num(b_107133) * 0.7) : (equal(ty_107126, get(G.BIT_4571, NM(1266), SITE(163372))) ? 0.07 : (num(a2_107132) * 0.42))))); double L1_107149 = (equal(ty_107126, get(G.BIT_4571, NM(3450), SITE(163379))) ? 0.1 : (num(a2_107132) * 0.5)); double t_107150 = (equal(ty_107126, get(G.BIT_4571, NM(228), SITE(163381))) ? 0.003 : (equal(ty_107126, get(G.BIT_4571, NM(3445), SITE(163380))) ? 0.008 : Jmin(0.05, (num(b_107133) * 0.5)))); Value tone3_107151 = ({ const Value t254241[] = {Value((0.86 + (0.2 * num(element(E3_107147, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp20_5086, undefined, t254241, uint32_t(3)); });
double skew_107152 = ((equal(ty_107126, get(G.BIT_4571, NM(3445), SITE(163382))) || equal(ty_107126, get(G.BIT_4571, NM(228), SITE(163383)))) ? 0.45 : 0.0);
(void)({ const Value t254242 = H7_107120; ({ const Value t254243[] = {f18087((-L1_107149), (-across4_107148), t_107150, E1_107146, R6_107138, E3_107147, dx_107128, dy_107129, dz_107130), f18087(L1_107149, ((-across4_107148) * (1.0 - skew_107152)), t_107150, E1_107146, R6_107138, E3_107147, dx_107128, dy_107129, dz_107130), f18087((L1_107149 * (1.0 - skew_107152)), across4_107148, t_107150, E1_107146, R6_107138, E3_107147, dx_107128, dy_107129, dz_107130), f18087(((-L1_107149) * 0.8), (across4_107148 * 0.8), t_107150, E1_107146, R6_107138, E3_107147, dx_107128, dy_107129, dz_107130), f18088(c2_107134, tone3_107151)}; invoke(t254242, NM(1749), SITE(163384), t254243, uint32_t(5)); }); });
if (!equal(ty_107126, get(G.BIT_4571, NM(228), SITE(163385)))) {
{
(void)({ const Value t254244 = H7_107120; ({ const Value t254245[] = {f18087((-L1_107149), (-across4_107148), (-t_107150), E1_107146, R6_107138, E3_107147, dx_107128, dy_107129, dz_107130), f18087(L1_107149, ((-across4_107148) * (1.0 - skew_107152)), (-t_107150), E1_107146, R6_107138, E3_107147, dx_107128, dy_107129, dz_107130), f18087((L1_107149 * (1.0 - skew_107152)), across4_107148, (-t_107150), E1_107146, R6_107138, E3_107147, dx_107128, dy_107129, dz_107130), f18087(((-L1_107149) * 0.8), (across4_107148 * 0.8), (-t_107150), E1_107146, R6_107138, E3_107147, dx_107128, dy_107129, dz_107130), ({ Value t254246 = (equal(ty_107126, get(G.BIT_4571, NM(3445), SITE(163386))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_107134); f18088(t254246, Value((num(tone3_107151) * 0.7))); })}; invoke(t254244, NM(1749), SITE(163387), t254245, uint32_t(5)); }); });
if ((t_107150 > 0.01)) {
{
(void)({ const Value t254247 = H7_107120; ({ const Value t254248[] = {f18087((-L1_107149), (-across4_107148), (-t_107150), E1_107146, R6_107138, E3_107147, dx_107128, dy_107129, dz_107130), f18087((-L1_107149), (-across4_107148), t_107150, E1_107146, R6_107138, E3_107147, dx_107128, dy_107129, dz_107130), f18087(((-L1_107149) * 0.8), (across4_107148 * 0.8), t_107150, E1_107146, R6_107138, E3_107147, dx_107128, dy_107129, dz_107130), f18087(((-L1_107149) * 0.8), (across4_107148 * 0.8), (-t_107150), E1_107146, R6_107138, E3_107147, dx_107128, dy_107129, dz_107130), f18088(c2_107134, Value(0.8))}; invoke(t254247, NM(1749), SITE(163388), t254248, uint32_t(5)); }); });
(void)({ const Value t254249 = H7_107120; ({ const Value t254250[] = {f18087(L1_107149, ((-across4_107148) * (1.0 - skew_107152)), (-t_107150), E1_107146, R6_107138, E3_107147, dx_107128, dy_107129, dz_107130), f18087(L1_107149, ((-across4_107148) * (1.0 - skew_107152)), t_107150, E1_107146, R6_107138, E3_107147, dx_107128, dy_107129, dz_107130), f18087((L1_107149 * (1.0 - skew_107152)), across4_107148, t_107150, E1_107146, R6_107138, E3_107147, dx_107128, dy_107129, dz_107130), f18087((L1_107149 * (1.0 - skew_107152)), across4_107148, (-t_107150), E1_107146, R6_107138, E3_107147, dx_107128, dy_107129, dz_107130), f18088(c2_107134, Value(0.7))}; invoke(t254249, NM(1749), SITE(163389), t254250, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H7_107120, NM(126), SITE(163390)))) {
return undefined;
}
(void)({ const Value t254251 = get(A3_107116, NM(522), SITE(163391)); ({ const Value t254252[] = {TX(1968)}; invoke(t254251, NM(839), SITE(163392), t254252, uint32_t(1)); }); });
(void)({ const Value t254253 = get(A3_107116, NM(522), SITE(163393)); ({ const Value t254254[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t254253, NM(76), SITE(163394), t254254, uint32_t(2)); }); });
(void)({ const Value t254255 = get(A3_107116, NM(522), SITE(163395)); ({ const Value t254256[] = {TX(2687), Value(1.0)}; invoke(t254255, NM(76), SITE(163396), t254256, uint32_t(2)); }); });
(void)({ const Value t254257 = get(A3_107116, NM(522), SITE(163397)); ({ const Value t254258[] = {TX(1968), get(H7_107120, NM(116), SITE(163398)), Value((num(get(H7_107120, NM(126), SITE(163399))) * 7.0))}; invoke(t254257, NM(1015), SITE(163400), t254258, uint32_t(3)); }); });
return undefined;
}
// lost 154492
Value w18112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_107316 = c[0]; 
(void)({ const Value t254584 = ({ const Value t254582 = ({ const Value t254581 = get(self, NM(2123), SITE(163658)); truthy(t254581) ? t254581 : Value(array()); }); ({ const Value t254583[] = {Value(function(w18113, "", 1, {now4_107316}, 2))}; invoke(t254582, NM(70), SITE(163659), t254583, uint32_t(1)); }); }); set(self, NM(2123), t254584, SITE(163660)); t254584; });
(void)({ const Value t254585 = get(self, NM(2123), SITE(163661)); ({ const Value t254586[] = {now4_107316}; invoke(t254585, NM(2), SITE(163662), t254586, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2123), SITE(163663)), SITE(163664)), Value(2.0), 1)) {
(void)({ const Value t254587 = TX(14072); set(self, NM(2359), t254587, SITE(163665)); t254587; });
}
return undefined;
}
// event 154784
Value w18151(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_107484 = c[0]; Value a2_107485 = c[1]; Value b_107486 = c[2]; 
(void)({ const Value t255097 = get(self, NM(2201), SITE(164207)); ({ const Value t255098[] = {e_107484, a2_107485, b_107486}; invoke(t255097, NM(2239), SITE(164208), t255098, uint32_t(3)); }); });
(void)({ const Value t255099 = get(self, NM(1452), SITE(164209)); ({ const Value t255100[] = {e_107484, a2_107485, b_107486}; invoke(t255099, NM(2239), SITE(164210), t255100, uint32_t(3)); }); });
return undefined;
}
// function 155561
Value w18207(const Call& c) { (void)c;     Value c2_107830 = c[0]; 
return Value(equal(get(get(c2_107830, NM(1266), SITE(165521)), NM(3859), SITE(165522)), Value(12.0)));
}
// missed 157111
Value w18367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_108303 = c[0]; Value A3_108304 = c[1]; 
if (truthy(({ const Value t257914 = ({ const Value t257913 = get(self, NM(761), SITE(166970)); truthy(t257913) ? t257913 : get(self, NM(639), SITE(166971)); }); truthy(t257914) ? t257914 : Value((less(u_108303, Value(0.15), 0) && less(get(self, NM(3914), SITE(166972)), Value(0.035), 0))); }))) {
return undefined;
}
Value x_108305 = get(self, NM(3914), SITE(166973)); double q2_108306 = ({ Value t257917 = ({ const Value t257915[] = {x_108305, Value(0.08), Value(0.24)}; call(G.ease13_5224, undefined, t257915, uint32_t(3)); }); (num(t257917) * num(({ const Value t257916[] = {u_108303, Value(0.3), Value(1.5)}; call(G.ease13_5224, undefined, t257916, uint32_t(3)); }))); });
(void)({ const double t257918 = 0.0; set(self, NM(3914), Value(t257918), SITE(166974)); t257918; });
if ((less(x_108305, Value(0.02), 0) || !less(get(self, NM(2696), SITE(166975)), Value(0.0001), 1))) {
return undefined;
}
if ((q2_108306 > 0.1)) {
(void)({ const double t257919 = Jmax(num(get(self, NM(2894), SITE(166976))), q2_108306); set(self, NM(2894), Value(t257919), SITE(166977)); t257919; });
}
(void)({ const bool t257920 = true; set(self, NM(761), Value(t257920), SITE(166978)); t257920; });
(void)({ const double t257923 = ({ double t257922 = std::sqrt((num(A3_108304) / num(get(self, NM(2696), SITE(166979))))); (t257922 * Jmax(0.25, (((0.96 - (3.8 * Jmin(num(x_108305), 0.1))) - (0.27 * q2_108306)) - (0.4 * num(({ const Value t257921[] = {Value((num(x_108305) - 0.2))}; call(G.clamp24_5223, undefined, t257921, uint32_t(1)); })))))); }); set(self, NM(1154), Value(t257923), SITE(166980)); t257923; });
return undefined;
}
// load 159184
static Sleeper g18563(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t260512 = c[0]; if (t260512.undef()) t260512 = null; Value index_109083 = t260512; 
{ bool t260515 = false; Value t260514; try {
Value d_109084 = ({ const Value t260520 = index_109083; truthy(t260520) ? t260520 : (co_await Wait{({ const Value t260518 = ({ const Value t260516[] = {({ const Value t260517[] = {TX(14422), TX(13943)}; construct(global(NM(3558), SITE(169691)), t260517, uint32_t(2)); })}; call(global(NM(1321), SITE(169690)), undefined, t260516, uint32_t(1)); }); ({ const Value t260519[] = {Value(function(w18564, "", 1, {}, 2))}; invoke(t260518, NM(1332), SITE(169692), t260519, uint32_t(1)); }); })}); });
(void)({ const Value t260523 = ({ const Value t260521 = get(d_109084, NM(3976), SITE(169693)); ({ const Value t260522[] = {Value(function(w18565, "", 1, {}, 2))}; invoke(t260521, NM(16), SITE(169694), t260522, uint32_t(1)); }); }); set(self, NM(3976), t260523, SITE(169695)); t260523; });
(void)({ const Value t260524 = Value(object()); set(self, NM(1625), t260524, SITE(169696)); t260524; });
for (Walk t260525(get(self, NM(3976), SITE(169697))); t260525.next();) { Value c2_109095 = t260525.now();
(void)({ const Value t260529 = ({ const Value t260527 = get(self, NM(1625), SITE(169698)); const Value t260528 = get(c2_109095, NM(2327), SITE(169699)); Value t260526 = element(t260527, t260528); if (!truthy(t260526)) { t260526 = Value(array()); put(t260527, t260528, t260526); } t260526; }); ({ const Value t260530[] = {c2_109095}; invoke(t260529, NM(2), SITE(169700), t260530, uint32_t(1)); }); });
}
(void)({ const bool t260531 = true; set(self, NM(2097), Value(t260531), SITE(169701)); t260531; });
(void)({ const Value t260532 = add(get(self, NM(174), SITE(169702)), Value(6.0)); set(self, NM(3988), t260532, SITE(169703)); t260532; });
}
 catch (Thrown& t260513) { t260515 = true; t260514 = t260513.v; } if (t260515) { Value e_109096 = t260514;
(void)({ const Value t260533 = global(NM(2497), SITE(169704)); ({ const Value t260534[] = {TX(14423), e_109096}; invoke(t260533, NM(32), SITE(169705), t260534, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w18563(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18563(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// week 159470
Value w18598(const Call& c) { (void)c;     Value e_109199 = c[0]; 
return Value(((less(get(e_109199, NM(2120), SITE(170114)), Value(0.0), 1) && less(get(e_109199, NM(2120), SITE(170115)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 159551
Value w18672(const Call& c) { Globals& G = *now_; (void)c;     Value e_109275 = c[0]; 
return Value(({ Value t261509 = ({ const Value t261506[] = {e_109275, TX(14447), TX(2100)}; call(G.at16_5322, undefined, t261506, uint32_t(3)); }); (num(t261509) * ({ double t261508 = ({ double t261507 = (num(get(e_109275, NM(4061), SITE(170393))) * 1.5); (t261507 + (num(get(e_109275, NM(426), SITE(170394))) * 1.2)); }); (t261508 + (0.12 * num(get(e_109275, NM(576), SITE(170395))))); })); }));
}
// function 159810
Value w18864(const Call& c) { (void)c;     Value e_109475 = c[0]; 
return Value((({ bool t262727 = equal(get(e_109475, NM(650), SITE(170975)), TX(11890)); (double(t262727) * num(({ const Value t262725 = e_109475; ({ const Value t262726[] = {Value(0.0), Value(5.0)}; invoke(t262725, NM(651), SITE(170976), t262726, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159811
Value w18865(const Call& c) { (void)c;     Value e_109476 = c[0]; 
return Value((({ double t262735 = ({ Value t262732 = ({ const Value t262728 = e_109476; ({ const Value t262729[] = {TX(1966)}; invoke(t262728, NM(81), SITE(170977), t262729, uint32_t(1)); }); }); (num(t262732) * num(({ const Value t262730 = e_109476; ({ const Value t262731[] = {Value((-2.0)), Value(4.0)}; invoke(t262730, NM(651), SITE(170978), t262731, uint32_t(2)); }); }))); }); (t262735 * num(add(Value(0.35), ({ const Value t262733 = e_109476; ({ const Value t262734[] = {Value(60.0), Value(215.0)}; invoke(t262733, NM(678), SITE(170979), t262734, uint32_t(2)); }); })))); }) * 1.7));
}
// function 159854
Value w18905(const Call& c) { (void)c;     Value e_109516 = c[0]; 
return Value((({ Value t262982 = ({ const Value t262978 = e_109516; ({ const Value t262979[] = {TX(34)}; invoke(t262978, NM(81), SITE(171116), t262979, uint32_t(1)); }); }); (num(t262982) * ({ double t262981 = (num(get(e_109516, NM(4061), SITE(171117))) * 1.8); (t262981 + ({ double t262980 = (0.5 * num(get(e_109516, NM(4062), SITE(171118)))); (t262980 * num(get(e_109516, NM(576), SITE(171119)))); })); })); }) * 1.2));
}
// function 159869
Value w18918(const Call& c) { (void)c;     Value e_109529 = c[0]; 
return Value(({ double t263071 = ({ double t263070 = ({ Value t263067 = ({ const Value t263063 = e_109529; ({ const Value t263064[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t263063, NM(678), SITE(171165), t263064, uint32_t(3)); }); }); (num(t263067) * ({ double t263066 = ({ double t263065 = (num(get(e_109529, NM(426), SITE(171166))) * 1.8); (t263065 + (num(get(e_109529, NM(4061), SITE(171167))) * 1.4)); }); (t263066 + (0.25 * num(get(e_109529, NM(489), SITE(171168))))); })); }); (t263070 * num(({ const Value t263068 = e_109529; ({ const Value t263069[] = {TX(2054), TX(496)}; invoke(t263068, NM(81), SITE(171169), t263069, uint32_t(2)); }); }))); }); (t263071 * double(less(get(e_109529, NM(490), SITE(171170)), Value(17.0), 1))); }));
}
// function 160230
Value w19010(const Call& c) { (void)c;   const Value r4_109697 = c.fn->held_()[0];  Value q2_109722 = c[0]; 
return Value(({ Value t264066 = get(q2_109722, NM(296), SITE(171965)); equal(t264066, get(r4_109697, NM(296), SITE(171966))); }));
}
// takes_ 160332
Value w19027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109796 = c[0]; 
return ({ const Value t264248 = get(self, NM(171), SITE(172124)); ({ const Value t264249[] = {k_109796}; invoke(t264248, NM(3101), SITE(172125), t264249, uint32_t(1)); }); });
}
// function 160495
Value w19039(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t264543 = listOf(c[0]); Value k_109867 = element(t264543, 0.0); 
return lengthOf(({ const Value t264544 = self; ({ const Value t264545[] = {k_109867}; invoke(t264544, NM(4086), SITE(172407), t264545, uint32_t(1)); }); }), SITE(172408));
}
// load 162037
static Sleeper g19211(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t266809 = true; set(self, NM(2546), Value(t266809), SITE(174595)); t266809; });
(void)({ const bool t266810 = false; set(self, NM(2097), Value(t266810), SITE(174596)); t266810; });
(void)({ const Value t266811 = Value(object()); set(self, NM(292), t266811, SITE(174597)); t266811; });
Value turn8_110526 = ({ const Value t266813 = add(({ const Value t266812 = get(self, NM(639), SITE(174598)); truthy(t266812) ? t266812 : Value(0.0); }), Value(1.0)); set(self, NM(639), t266813, SITE(174599)); t266813; }); Value on14_110527 = Value(function(w19212, "on14", 0, {turn8_110526, self}, 2));
Box* first4_110529 = box(Value(true));
Value more8_110530 = Value(array());
Value take3_110531 = Value(function(w19214, "take3", 4, {on14_110527, Value(reinterpret_cast<uint64_t>(first4_110529), 0), self}, 2));
Value open11_110532 = Value(function(w19216, "open11", 2, {take3_110531, on14_110527, more8_110530, self}, 2));
(void)({ const Value t266814 = Value(function(w19221, "", 0, {on14_110527, take3_110531, self}, 2)); set(self, NM(510), t266814, SITE(174600)); t266814; });
if (truthy(({ Value t266816; t266816 = ({ const Value t266817 = get(self, NM(876), SITE(174601)); if (t266817.none()) goto L266815; get(t266817, NM(484), SITE(174602)); }); L266815: t266816; }))) {
{
(void)({ const Value t266818 = Value(object()); set(self, NM(296), t266818, SITE(174603)); t266818; });
(void)({ const bool t266819 = true; set(self, NM(2097), Value(t266819), SITE(174604)); t266819; });
{
Value L5_110580 = get(self, NM(1764), SITE(174605));
(void)({ const Value t266820 = null; set(self, NM(1764), t266820, SITE(174606)); t266820; });
if (truthy(({ const Value t266823 = L5_110580; !truthy(t266823) ? t266823 : Value((({ Value t266822 = ({ const Value t266821 = global(NM(218), SITE(174607)); invoke(t266821, NM(219), SITE(174608), nullptr, uint32_t(0)); }); (num(t266822) - num(element(L5_110580, 0.0))); }) < 3000.0)); }))) {
(void)({ const Value t266824[] = {Value(function(w19225, "", 0, {L5_110580, self}, 2)), Value(600.0)}; call(global(NM(223), SITE(174609)), undefined, t266824, uint32_t(2)); });
}
}
(void)(co_await Wait{({ const Value t266826 = ({ const Value t266825 = self; invoke(t266825, NM(510), SITE(174610), nullptr, uint32_t(0)); }); ({ const Value t266827[] = {Value(function(w19226, "", 1, {}, 2))}; invoke(t266826, NM(2815), SITE(174611), t266827, uint32_t(1)); }); })});
co_return undefined;
}
}
{ bool t266830 = false; Value t266829; try {
(void)(co_await Wait{({ const Value t266831 = self; invoke(t266831, NM(482), SITE(174612), nullptr, uint32_t(0)); })});
if (!truthy(call(on14_110527, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
for (Walk t266832(({ const Value t266833 = self; invoke(t266833, NM(659), SITE(174613), nullptr, uint32_t(0)); })); t266832.next();) { Value n3_110584 = t266832.now();
if (truthy(call(on14_110527, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t266835 = ({ const Value t266834[] = {n3_110584, n3_110584}; call(open11_110532, undefined, t266834, uint32_t(2)); }); ({ const Value t266836[] = {Value(function(w19227, "", 1, {n3_110584}, 2))}; invoke(t266835, NM(2815), SITE(174614), t266836, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t266837 = first4_110529->v; !truthy(t266837) ? t266837 : call(on14_110527, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t266838[] = {element(({ const Value t266839 = self; invoke(t266839, NM(659), SITE(174615), nullptr, uint32_t(0)); }), 0.0), TX(14545)}; call(open11_110532, undefined, t266838, uint32_t(2)); })});
}
if (truthy(({ const bool t266840 = !truthy(call(on14_110527, undefined, nullptr, uint32_t(0))); t266840 ? Value(t266840) : first4_110529->v; }))) {
co_return undefined;
}
(void)({ const bool t266841 = true; set(self, NM(2097), Value(t266841), SITE(174616)); t266841; });
(void)(co_await Wait{({ const Value t266843 = ({ const Value t266842 = self; invoke(t266842, NM(510), SITE(174617), nullptr, uint32_t(0)); }); ({ const Value t266844[] = {Value(function(w19228, "", 1, {}, 2))}; invoke(t266843, NM(2815), SITE(174618), t266844, uint32_t(1)); }); })});
Value lim9_110582 = add(({ Value t266845 = G.LIMIT_5387; element(t266845, get(get(self, NM(76), SITE(174619)), NM(110), SITE(174620))); }), Value(0.001)); Value news2_110583 = Value(function(w19229, "news2", 1, {lim9_110582, self}, 2));
for (Walk t266846(({ const Value t266847 = self; invoke(t266847, NM(659), SITE(174621), nullptr, uint32_t(0)); })); t266846.next();) { Value w_110593 = t266846.now();
{
Value l_110594 = ({ const Value t266856 = ({ const Value t266854 = ({ const Value t266852 = ({ const Value t266850 = ({ const Value t266848 = more8_110530; ({ const Value t266849[] = {Value(function(w19231, "", 1, {w_110593}, 2))}; invoke(t266848, NM(70), SITE(174622), t266849, uint32_t(1)); }); }); ({ const Value t266851[] = {Value(function(w19232, "", 1, {news2_110583}, 2))}; invoke(t266850, NM(16), SITE(174623), t266851, uint32_t(1)); }); }); ({ const Value t266853[] = {Value(function(w19233, "", 1, {}, 2))}; invoke(t266852, NM(70), SITE(174624), t266853, uint32_t(1)); }); }); ({ const Value t266855[] = {Value(function(w19234, "", 1, {self}, 2))}; invoke(t266854, NM(16), SITE(174625), t266855, uint32_t(1)); }); }); ({ const Value t266857[] = {Value(function(w19235, "", 2, {}, 2))}; invoke(t266856, NM(78), SITE(174626), t266857, uint32_t(1)); }); });
double left_110595 = ({ double t266859 = G.HOLD2_5390; (t266859 / num(lengthOf(({ const Value t266858 = self; invoke(t266858, NM(659), SITE(174627), nullptr, uint32_t(0)); }), SITE(174628)))); }); Value one11_110596 = Value(0.0);
for (Walk t266860(l_110594); t266860.next();) { const Value t266861 = listOf(t266860.now()); Value q2_110604 = element(t266861, 0.0);
{
if (!truthy(call(on14_110527, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
if (truthy(({ const Value t266862 = element(q2_110604, 4.0); !truthy(t266862) ? t266862 : one11_110596; }))) {
continue;
}
Value sec7_110605 = ({ const Value t266863 = element(q2_110604, 2.0); ({ const Value t266864[] = {Value(function(w19236, "", 2, {}, 2)), Value(0.0)}; invoke(t266863, NM(132), SITE(174629), t266864, uint32_t(2)); }); });
if (less(sec7_110605, Value(left_110595), 1)) {
continue;
}
(void)(left_110595 = (left_110595 - num(sec7_110605)));
(void)({ Value t266865 = one11_110596; if (!truthy(t266865)) { t266865 = element(q2_110604, 4.0); one11_110596 = t266865; } t266865; });
(void)(co_await Wait{({ Arr* t266866 = array(1); spread(t266866, ({ const Value t266867 = q2_110604; ({ const Value t266868[] = {Value(0.0), Value(4.0)}; invoke(t266867, NM(74), SITE(174630), t266868, uint32_t(2)); }); })); const Value t266866r = call(take3_110531, undefined, t266866->a, uint32_t(t266866->n)); keep(t266866); t266866r; })});
}
}
}
}
}
 catch (Thrown& t266828) { t266830 = true; t266829 = t266828.v; } if (t266830) { Value e_110608 = t266829;
(void)({ const Value t266869 = global(NM(2497), SITE(174631)); ({ const Value t266870[] = {TX(14546), e_110608}; invoke(t266869, NM(32), SITE(174632), t266870, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w19211(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19211(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162642
Value w19328(const Call& c) { (void)c;   const Value own9_110867 = c.fn->held_()[0];  Value b_110876 = c[0]; Value n3_110877 = c[1]; 
return Value((std::fabs((({ Value t267810 = element(b_110876, 1.0); (num(t267810) / num(element(element(own9_110867, n3_110877), 1.0))); }) - 1.0)) < 0.03));
}
// hose 163150
Value w19353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111103 = c[0]; Value before2_111104 = c[1]; 
const Value t268487 = get(self, NM(296), SITE(175944)); needObject(t268487); Value k_111105 = get(t268487, NM(152), SITE(175945)); Value X_111106 = get(t268487, NM(477), SITE(175946)); Value g_111107 = get(get(self, NM(296), SITE(175947)), NM(8), SITE(175948)); Value A3_111108 = ({ Value t268488 = G.ART2_708; element(t268488, get(self, NM(495), SITE(175949))); }); Value E2_111109 = ({ Value t268490; t268490 = ({ const Value t268491 = get(A3_111108, NM(313), SITE(175950)); if (t268491.none()) goto L268489; element(t268491, 0.0); }); L268489: t268490; });
if ((!truthy(E2_111109) || equal(get(get(self, NM(2201), SITE(175951)), NM(83), SITE(175952)), TX(558)))) {
return undefined;
}
bool tall2_111110 = less(get(E2_111109, NM(8), SITE(175953)), Value(1.6), 1); bool side8_111111 = (!tall2_111110 && ({ Value t268492 = get(E2_111109, NM(7), SITE(175954)); less(t268492, add(get(A3_111108, NM(394), SITE(175955)), Value(0.5)), 1); })); double shake_111112 = (({ double t268493 = std::sin((num(get(self, NM(502), SITE(175956))) * 47.0)); (t268493 * num(get(self, NM(818), SITE(175957)))); }) * 0.5); double r4_111114 = Jmax(5.0, (0.17 * num(k_111105)));
if (truthy(({ const Value t268494[] = {get(self, NM(495), SITE(175958))}; call(G.stubs_2499, undefined, t268494, uint32_t(1)); }))) {
{
if (truthy(before2_111104)) {
return undefined;
}
Value l_111126 = ({ const Value t268495[] = {get(self, NM(495), SITE(175959))}; call(G.pipesOf2_2498, undefined, t268495, uint32_t(1)); }); Value m3_111127 = ({ const Value t268496[] = {Value((num(({ Value t268499 = get(element(l_111126, 0.0), NM(7), SITE(175960)); add(t268499, get(({ const Value t268497 = l_111126; ({ const Value t268498[] = {Value((-1.0))}; invoke(t268497, NM(81), SITE(175961), t268498, uint32_t(1)); }); }), NM(7), SITE(175962))); })) / 2.0))}; call(X_111106, undefined, t268496, uint32_t(1)); }); double y2_111128 = (num(g_111107) - (1.36 * num(k_111105))); double b2_111129 = ({ double t268503 = ((({ Value t268502 = get(({ const Value t268500 = l_111126; ({ const Value t268501[] = {Value((-1.0))}; invoke(t268500, NM(81), SITE(175963), t268501, uint32_t(1)); }); }), NM(7), SITE(175964)); (num(t268502) - num(get(element(l_111126, 0.0), NM(7), SITE(175965)))); }) / 2.0) * num(k_111105)); (t268503 + (0.16 * num(k_111105))); });
(void)f19354(Value(function(w19356, "", 0, {x_111103, m3_111127, Value(y2_111128), k_111105, Value(shake_111112)}, 2)), (r4_111114 * 1.3), x_111103, k_111105);
(void)({ const Value t268504 = TX(4197); set(x_111103, NM(27), t268504, SITE(175966)); t268504; });
(void)({ const Value t268505 = G.INK8_5400; set(x_111103, NM(289), t268505, SITE(175967)); t268505; });
(void)({ const double t268506 = 1.0; set(x_111103, NM(290), Value(t268506), SITE(175968)); t268506; });
(void)({ const Value t268507 = x_111103; invoke(t268507, NM(119), SITE(175969), nullptr, uint32_t(0)); });
(void)({ const Value t268508 = x_111103; ({ const Value t268509[] = {Value((num(m3_111127) - b2_111129)), Value(y2_111128)}; invoke(t268508, NM(326), SITE(175970), t268509, uint32_t(2)); }); });
(void)({ const Value t268510 = x_111103; ({ const Value t268511[] = {Value((num(m3_111127) - b2_111129)), Value((y2_111128 - (0.06 * num(k_111105))))}; invoke(t268510, NM(276), SITE(175971), t268511, uint32_t(2)); }); });
(void)({ const Value t268512 = x_111103; ({ const Value t268513[] = {Value((num(m3_111127) - (0.14 * num(k_111105)))), Value((y2_111128 - (0.36 * num(k_111105))))}; invoke(t268512, NM(276), SITE(175972), t268513, uint32_t(2)); }); });
(void)({ const Value t268514 = x_111103; ({ const Value t268515[] = {add(m3_111127, Value((0.14 * num(k_111105)))), Value((y2_111128 - (0.36 * num(k_111105))))}; invoke(t268514, NM(276), SITE(175973), t268515, uint32_t(2)); }); });
(void)({ const Value t268516 = x_111103; ({ const Value t268517[] = {add(m3_111127, Value(b2_111129)), Value((y2_111128 - (0.06 * num(k_111105))))}; invoke(t268516, NM(276), SITE(175974), t268517, uint32_t(2)); }); });
(void)({ const Value t268518 = x_111103; ({ const Value t268519[] = {add(m3_111127, Value(b2_111129)), Value(y2_111128)}; invoke(t268518, NM(276), SITE(175975), t268519, uint32_t(2)); }); });
(void)({ const Value t268520 = x_111103; invoke(t268520, NM(277), SITE(175976), nullptr, uint32_t(0)); });
(void)({ const Value t268521 = x_111103; invoke(t268521, NM(204), SITE(175977), nullptr, uint32_t(0)); });
(void)({ const Value t268522 = x_111103; invoke(t268522, NM(291), SITE(175978), nullptr, uint32_t(0)); });
(void)({ const Value t268523 = TX(14595); set(x_111103, NM(27), t268523, SITE(175979)); t268523; });
(void)({ const Value t268524 = x_111103; ({ const Value t268525[] = {Value((num(m3_111127) - b2_111129)), Value((y2_111128 - (0.06 * num(k_111105)))), Value((2.0 * b2_111129)), Value((0.06 * num(k_111105)))}; invoke(t268524, NM(46), SITE(175980), t268525, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side8_111111), before2_111104)) {
return undefined;
}
if (side8_111111) {
{
double d_111130 = (({ Value t268526 = get(E2_111109, NM(7), SITE(175981)); less(t268526, add(get(element(get(A3_111108, NM(236), SITE(175982)), 0.0), NM(61), SITE(175983)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_111131 = ({ Value t268528 = ({ const Value t268527[] = {get(E2_111109, NM(7), SITE(175984))}; call(X_111106, undefined, t268527, uint32_t(1)); }); (num(t268528) - ((0.1 * d_111130) * num(k_111105))); }); double y2_111132 = (num(g_111107) - (num(get(E2_111109, NM(8), SITE(175985))) * num(k_111105)));
(void)f19354(Value(function(w19357, "", 0, {x_111103, Value(a3_111131), Value(d_111130), k_111105, Value(y2_111132), Value(shake_111112), g_111107}, 2)), (r4_111114 * 0.85), x_111103, k_111105);
(void)f19355(Value(a3_111131), y2_111132, ((d_111130 > 0.0) ? 0.0 : M_PI), x_111103, k_111105, r4_111114);
(void)({ const Value t268529 = TX(14063); set(x_111103, NM(27), t268529, SITE(175986)); t268529; });
(void)({ const Value t268530 = G.INK8_5400; set(x_111103, NM(289), t268530, SITE(175987)); t268530; });
(void)({ const Value t268531 = x_111103; invoke(t268531, NM(119), SITE(175988), nullptr, uint32_t(0)); });
(void)({ const Value t268532 = x_111103; ({ const Value t268533[] = {Value((a3_111131 - (((d_111130 > 0.0) ? 0.5 : (-0.22)) * num(k_111105)))), Value((num(g_111107) - (0.05 * num(k_111105)))), Value((0.28 * num(k_111105))), Value((0.06 * num(k_111105)))}; invoke(t268532, NM(120), SITE(175989), t268533, uint32_t(4)); }); });
(void)({ const Value t268534 = x_111103; invoke(t268534, NM(204), SITE(175990), nullptr, uint32_t(0)); });
(void)({ const Value t268535 = x_111103; invoke(t268535, NM(291), SITE(175991), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall2_111110) {
{
Value a3_111133 = ({ const Value t268536[] = {get(E2_111109, NM(7), SITE(175992))}; call(X_111106, undefined, t268536, uint32_t(1)); }); double y2_111134 = (num(g_111107) - (num(add(get(E2_111109, NM(8), SITE(175993)), Value(0.14))) * num(k_111105)));
(void)f19354(Value(function(w19358, "", 0, {x_111103, a3_111133, Value(y2_111134), k_111105, Value(shake_111112)}, 2)), (r4_111114 * 1.3), x_111103, k_111105);
(void)f19355(a3_111133, y2_111134, ((-M_PI) / 2.0), x_111103, k_111105, r4_111114);
return undefined;
}
}
double a2_111116 = ({ Value t268539 = ({ const Value t268537[] = {Value(({ Value t268538 = get(E2_111109, NM(7), SITE(175994)); Jmin(num(t268538), num(get(A3_111108, NM(394), SITE(175995)))); }))}; call(X_111106, undefined, t268537, uint32_t(1)); }); (num(t268539) - (0.1 * num(k_111105))); }); double y_111117 = (num(g_111107) - (num(get(E2_111109, NM(8), SITE(175996))) * num(k_111105))); double b_111118 = (a2_111116 - (0.72 * num(k_111105)));
(void)f19354(Value(function(w19359, "", 0, {x_111103, Value(a2_111116), k_111105, Value(y_111117), Value(b_111118), Value(shake_111112)}, 2)), r4_111114, x_111103, k_111105);
(void)({ const Value t268540 = G.STEEL12_5403; set(x_111103, NM(289), t268540, SITE(175997)); t268540; });
(void)({ const double t268541 = Jmax(1.2, (0.035 * num(k_111105))); set(x_111103, NM(290), Value(t268541), SITE(175998)); t268541; });
(void)({ const Value t268542 = x_111103; invoke(t268542, NM(119), SITE(175999), nullptr, uint32_t(0)); });
(void)({ const Value t268543 = x_111103; ({ const Value t268544[] = {Value((a2_111116 - (0.17 * num(k_111105)))), Value((y_111117 + (0.05 * num(k_111105))))}; invoke(t268543, NM(326), SITE(176000), t268544, uint32_t(2)); }); });
(void)({ const Value t268545 = x_111103; ({ const Value t268546[] = {Value((a2_111116 - (0.17 * num(k_111105)))), Value((num(g_111107) - 1.0))}; invoke(t268545, NM(276), SITE(176001), t268546, uint32_t(2)); }); });
(void)({ const Value t268547 = x_111103; ({ const Value t268548[] = {Value((a2_111116 - (0.32 * num(k_111105)))), Value((num(g_111107) - 1.0))}; invoke(t268547, NM(326), SITE(176002), t268548, uint32_t(2)); }); });
(void)({ const Value t268549 = x_111103; ({ const Value t268550[] = {Value((a2_111116 - (0.02 * num(k_111105)))), Value((num(g_111107) - 1.0))}; invoke(t268549, NM(276), SITE(176003), t268550, uint32_t(2)); }); });
(void)({ const Value t268551 = x_111103; invoke(t268551, NM(291), SITE(176004), nullptr, uint32_t(0)); });
(void)f19355(Value(a2_111116), y_111117, 0.0, x_111103, k_111105, r4_111114);
return undefined;
}
// at 163693
Value w19401(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_111299 = c.fn->held_()[0]; const Value height_111303 = c.fn->held_()[1]; const Value a2_111302 = c.fn->held_()[2]; const Value s2_111300 = c.fn->held_()[3]; const Value H7_111301 = c.fn->held_()[4];  Value X_111309 = c[0]; Value t_111310 = c[1]; 
Value o_111311 = ({ Obj* t269277 = object(9); copyInto(t269277, ({ const Value t269278 = w_111299; ({ const Value t269279[] = {X_111309, t_111310}; invoke(t269278, NM(81), SITE(176592), t269279, uint32_t(2)); }); })); t269277->put(NM(42), f19395(X_111309, s2_111300, H7_111301, w_111299)); t269277->put(NM(674), Value(0.0)); t269277->put(NM(708), Value(0.0)); t269277->put(NM(747), Value(0.0)); t269277->put(NM(694), a2_111302); t269277->put(NM(720), null); t269277->put(NM(751), null); t269277->put(NM(487), null); Value{t269277}; }); Value h4_111312 = get(self, NM(501), SITE(176593));
if (truthy(h4_111312)) {
{
for (Keys t269280(h4_111312); t269280.next();) { Value k_111313 = t269280.now();
if (!truthy(({ const Value t269281 = G.PLACE4_5418; ({ const Value t269282[] = {k_111313}; invoke(t269281, NM(84), SITE(176594), t269282, uint32_t(1)); }); }))) {
(void)({ const Value t269283 = element(h4_111312, k_111313); put(o_111311, k_111313, t269283); t269283; });
}
}
}
}
return o_111311;
}
// function 163910
Value w19428(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value c2_111447 = c.fn->held_()[0]; const Value I2_111499 = c.fn->held_()[1]; const double w_111498 = num(c.fn->held_()[2]); const Value now4_111464 = c.fn->held_()[3]; const double W1_111500 = num(c.fn->held_()[4]); const double H1_111501 = num(c.fn->held_()[5]);  Value px3_111505 = c[0]; Value py2_111506 = c[1]; Value k__111507 = c[2]; Value die2_111508 = c[3]; 
return ({ const Value t269801 = c2_111447; ({ const Value t269802[] = {I2_111499, Value((num(k__111507) * w_111498)), Value(((f4438(now4_111464, die2_111508, ({ const Value t269803 = get(self, NM(403), SITE(177058)); truthy(t269803) ? t269803 : Value(0.0); })) * 2.0) * w_111498)), Value(w_111498), Value((2.0 * w_111498)), Value((num(px3_111505) - (W1_111500 / 2.0))), Value((num(py2_111506) - H1_111501)), Value(W1_111500), Value(H1_111501)}; invoke(t269801, NM(47), SITE(177059), t269802, uint32_t(9)); }); });
}
// q8 164016
double f19445(Value v_111611) { 
return Jround((num(v_111611) / 6.0));
}
Value w19445(const Call& c) { (void)c;  return Value(f19445(c[0])); }
// clear 165437
Value w19573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t271437 = false; set(self, NM(220), Value(t271437), SITE(178593)); t271437; });
(void)({ const double t271438 = 0.0; set(self, NM(129), Value(t271438), SITE(178594)); t271438; });
(void)({ const double t271439 = 0.0; set(self, NM(127), Value(t271439), SITE(178595)); t271439; });
(void)({ const double t271440 = 0.0; set(self, NM(495), Value(t271440), SITE(178596)); t271440; });
(void)({ const double t271441 = 0.0; set(self, NM(1308), Value(t271441), SITE(178597)); t271441; });
(void)({ const double t271442 = 0.0; set(self, NM(1513), Value(t271442), SITE(178598)); t271442; });
(void)({ const Value t271443 = ({ 0.0; undefined; }); set(self, NM(1305), t271443, SITE(178599)); t271443; });
return undefined;
}
// step 166271
Value w19640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272639 = c[0]; needObject(t272639); Value s2_112581 = get(t272639, NM(103), SITE(179752)); Value v_112582 = get(t272639, NM(296), SITE(179753)); Value side8_112583 = get(t272639, NM(271), SITE(179754)); Value t272640 = get(t272639, NM(1407), SITE(179755)); if (t272640.undef()) t272640 = Value(0.0); Value verge5_112584 = t272640; Value t272641 = get(t272639, NM(83), SITE(179756)); if (t272641.undef()) t272641 = TX(1116); Value kind3_112585 = t272641; Value t272642 = get(t272639, NM(2636), SITE(179757)); if (t272642.undef()) t272642 = Value(0.016); Value dt_112586 = t272642; Value t272643 = get(t272639, NM(110), SITE(179758)); if (t272643.undef()) t272643 = Value(false); Value wild3_112587 = t272643; Value t272644 = get(t272639, NM(203), SITE(179759)); if (t272644.undef()) t272644 = Value(false); Value hard_112588 = t272644; 
(void)(dt_112586 = ({ const Value t272645[] = {dt_112586, Value(0.0), Value(0.1)}; call(G.clamp32_5507, undefined, t272645, uint32_t(3)); }));
if (((equal(get(self, NM(493), SITE(179760)), null) || (std::fabs((num(side8_112583) - num(get(self, NM(493), SITE(179761))))) > 1.5)) || (std::fabs((num(s2_112581) - num(({ const Value t272646 = get(self, NM(103), SITE(179762)); !t272646.none() ? t272646 : s2_112581; })))) > 30.0))) {
{
(void)({ const Value t272647 = side8_112583; set(self, NM(493), t272647, SITE(179763)); t272647; });
(void)({ const double t272648 = 0.0; set(self, NM(125), Value(t272648), SITE(179764)); t272648; });
(void)({ const double t272650 = ({ const double t272649 = 0.0; set(self, NM(850), Value(t272649), SITE(179765)); t272649; }); set(self, NM(847), Value(t272650), SITE(179766)); t272650; });
}
}
Value u_112589 = (less(dt_112586, Value(0.0), 1) ? ({ const Value t272651[] = {Value(({ double t272652 = (num(side8_112583) - num(get(self, NM(493), SITE(179767)))); (t272652 / num(dt_112586)); })), Value((-7.0)), Value(7.0)}; call(G.clamp32_5507, undefined, t272651, uint32_t(3)); }) : get(self, NM(125), SITE(179768))); double a2_112590 = std::fabs(num(v_112582));
(void)({ const Value t272653 = side8_112583; set(self, NM(493), t272653, SITE(179769)); t272653; });
(void)({ const Value t272654 = s2_112581; set(self, NM(103), t272654, SITE(179770)); t272654; });
double push_112591 = (num(u_112589) - num(get(self, NM(125), SITE(179771))));
(void)({ const Value t272655 = self; const Value t272657 = get(t272655, NM(125), SITE(179772)); const Value t272658 = add(t272657, Value(({ double t272659 = (num(u_112589) - num(get(self, NM(125), SITE(179773)))); (t272659 * Jmin(1.0, (num(dt_112586) * 12.0))); }))); set(t272655, NM(125), t272658, SITE(179774)); t272658; });
Value out10_112592 = (less(verge5_112584, Value(0.0), 2) ? Value(0.0) : ({ Value t272662 = ({ const Value t272660[] = {Value((num(verge5_112584) / 0.9))}; call(G.clamp32_5507, undefined, t272660, uint32_t(1)); }); add(t272662, ({ const Value t272661[] = {Value(((num(verge5_112584) - 1.4) / 0.35))}; call(G.clamp32_5507, undefined, t272661, uint32_t(1)); })); })); double loose3_112593 = ({ double t272664 = (num(out10_112592) / 2.0); (t272664 * num(({ const Value t272663 = element(G.LOOSE4_5510, kind3_112585); !t272663.none() ? t272663 : Value(1.0); }))); });
(void)({ const Value t272665 = out10_112592; set(self, NM(143), t272665, SITE(179775)); t272665; });
(void)({ const double t272666 = loose3_112593; set(self, NM(1530), Value(t272666), SITE(179776)); t272666; });
double n3_112594 = (less(out10_112592, Value(1.5), 1) ? 2.0 : (less(out10_112592, Value(0.3), 1) ? 1.0 : 0.0));
(void)({ const Value t272668 = (((!equal(get(self, NM(1305), SITE(179777)), null) && !equal(Value(n3_112594), get(self, NM(1305), SITE(179778)))) && (a2_112590 > 4.0)) ? ({ const Value t272667[] = {Value((0.25 + (a2_112590 / 60.0)))}; call(G.clamp32_5507, undefined, t272667, uint32_t(1)); }) : Value(0.0)); set(self, NM(1851), t272668, SITE(179779)); t272668; });
(void)({ const double t272669 = n3_112594; set(self, NM(1305), Value(t272669), SITE(179780)); t272669; });
if (truthy(({ const Value t272670 = hard_112588; !truthy(t272670) ? t272670 : Value(less(get(self, NM(1851), SITE(179781)), Value(0.0), 1)); }))) {
{
(void)({ const Value t272672 = ({ const Value t272671[] = {Value((0.55 + (a2_112590 / 50.0)))}; call(G.clamp32_5507, undefined, t272671, uint32_t(1)); }); set(self, NM(1851), t272672, SITE(179782)); t272672; });
(void)({ const double t272673 = 0.5; set(self, NM(3625), Value(t272673), SITE(179783)); t272673; });
(void)({ const Value t272674 = self; const Value t272676 = get(t272674, NM(850), SITE(179784)); const Value t272677 = add(t272676, Value(((Jsign(num(u_112589)) * 3.0) * num(({ const Value t272678[] = {Value(a2_112590), Value(8.0), Value(27.0)}; call(G.ease14_5508, undefined, t272678, uint32_t(3)); }))))); set(t272674, NM(850), t272677, SITE(179785)); t272677; });
}
}
(void)({ const double t272681 = Jmax(0.0, ({ Value t272680 = ({ const Value t272679 = get(self, NM(3625), SITE(179786)); truthy(t272679) ? t272679 : Value(0.0); }); (num(t272680) - num(dt_112586)); })); set(self, NM(3625), Value(t272681), SITE(179787)); t272681; });
(void)({ const Value t272683 = ({ const Value t272682 = hard_112588; !truthy(t272682) ? t272682 : Value(less(get(self, NM(1851), SITE(179788)), Value(0.0), 1)); }); set(self, NM(203), t272683, SITE(179789)); t272683; });
Value fast_112595 = ({ const Value t272684[] = {Value(a2_112590), Value(6.0), Value(16.0)}; call(G.ease14_5508, undefined, t272684, uint32_t(3)); }); double k_112596 = ({ double t272690 = ({ double t272688 = ({ double t272686 = (num(out10_112592) / 2.0); (t272686 * num(({ const Value t272685 = element(G.BUMPS_5509, kind3_112585); !t272685.none() ? t272685 : Value(1.0); }))); }); (t272688 * num(({ const Value t272687[] = {Value(a2_112590), Value(3.0), Value(17.0)}; call(G.ease14_5508, undefined, t272687, uint32_t(3)); }))); }); (t272690 * (1.0 - (0.35 * num(({ const Value t272689[] = {Value(a2_112590), Value(33.0), Value(55.0)}; call(G.ease14_5508, undefined, t272689, uint32_t(3)); }))))); }); double h4_112597 = (k_112596 * 0.055);
double lift6_112598 = 0.0; double nod_112599 = 0.0; double roll5_112600 = 0.0;
if ((k_112596 > 0.0)) {
{
Value f3_112605 = ({ const Value t272691[] = {add(s2_112581, Value(1.3)), fast_112595}; call(G.ground6_5511, undefined, t272691, uint32_t(2)); }); Value r4_112606 = ({ const Value t272692[] = {Value((num(s2_112581) - 1.3)), fast_112595}; call(G.ground6_5511, undefined, t272692, uint32_t(2)); }); Value l_112607 = ({ const Value t272693[] = {Value(((num(s2_112581) * 1.07) + 40.0)), fast_112595}; call(G.ground6_5511, undefined, t272693, uint32_t(2)); });
(void)(lift6_112598 = ((h4_112597 * num(add(f3_112605, r4_112606))) / 2.0));
(void)(nod_112599 = (((h4_112597 * (num(f3_112605) - num(r4_112606))) / 2.6) * 0.5));
(void)(roll5_112600 = (((h4_112597 * (num(l_112607) - (num(add(f3_112605, r4_112606)) / 2.0))) / 1.5) * 0.55));
}
}
double q2_112601 = (1.0 - std::exp(((-num(dt_112586)) * 26.0)));
(void)({ const Value t272694 = self; const Value t272696 = get(t272694, NM(882), SITE(179790)); const Value t272697 = add(t272696, Value((({ double t272698 = lift6_112598; (t272698 - num(get(self, NM(882), SITE(179791)))); }) * q2_112601))); set(t272694, NM(882), t272697, SITE(179792)); t272697; });
(void)({ const Value t272699 = self; const Value t272701 = get(t272699, NM(849), SITE(179793)); const Value t272702 = add(t272701, Value((({ double t272703 = nod_112599; (t272703 - num(get(self, NM(849), SITE(179794)))); }) * q2_112601))); set(t272699, NM(849), t272702, SITE(179795)); t272702; });
(void)({ const Value t272704 = self; const Value t272706 = get(t272704, NM(374), SITE(179796)); const Value t272707 = add(t272706, Value((({ double t272708 = roll5_112600; (t272708 - num(get(self, NM(374), SITE(179797)))); }) * q2_112601))); set(t272704, NM(374), t272707, SITE(179798)); t272707; });
double big4_112602 = (truthy(({ const Value t272710 = ({ const Value t272709 = wild3_112587; !truthy(t272709) ? t272709 : Value(less(out10_112592, Value(1.4), 1)); }); !truthy(t272710) ? t272710 : Value((a2_112590 > 33.0)); })) ? 6.0 : 1.0); double pull2_112603 = ((loose3_112593 > 0.05) ? ((({ double t272713 = (num(({ const Value t272711[] = {Value((-push_112591)), Value((-2.0)), Value(2.0)}; call(G.clamp32_5507, undefined, t272711, uint32_t(3)); })) * loose3_112593); (t272713 * num(({ const Value t272712[] = {Value(a2_112590), Value(9.0), Value(28.0)}; call(G.ease14_5508, undefined, t272712, uint32_t(3)); }))); }) * 0.4) * big4_112602) : 0.0);
{ Value t_112608 = dt_112586;
for (; less(t_112608, Value(0.000001), 1); (void)(t_112608 = Value((num(t_112608) - 0.01)))) {
{
double e_112609 = Jmin(0.01, num(t_112608));
(void)({ const Value t272715 = self; const Value t272717 = get(t272715, NM(850), SITE(179799)); const Value t272718 = add(t272717, Value((({ double t272719 = ((-62.0) * num(get(self, NM(847), SITE(179800)))); (t272719 - (8.5 * num(get(self, NM(850), SITE(179801))))); }) * e_112609))); set(t272715, NM(850), t272718, SITE(179802)); t272718; });
(void)({ const Value t272720 = self; const Value t272722 = get(t272720, NM(847), SITE(179803)); const Value t272723 = add(t272722, Value((num(get(self, NM(850), SITE(179804))) * e_112609))); set(t272720, NM(847), t272723, SITE(179805)); t272723; });
}
} }
(void)({ const Value t272724 = self; const Value t272726 = get(t272724, NM(850), SITE(179806)); const double t272727 = (num(t272726) - pull2_112603); set(t272724, NM(850), Value(t272727), SITE(179807)); t272727; });
double top3_112604 = ((big4_112602 > 1.0) ? 0.4 : (less(get(self, NM(3625), SITE(179810)), Value(0.0), 1) ? 0.24 : Jmax(0.095, (less(get(self, NM(728), SITE(179809)), Value(0.095), 1) ? ({ Value t272728 = get(self, NM(728), SITE(179808)); (num(t272728) - (num(dt_112586) * 0.4)); }) : 0.0))));
(void)({ const double t272729 = top3_112604; set(self, NM(728), Value(t272729), SITE(179811)); t272729; });
if ((std::fabs(num(get(self, NM(847), SITE(179812)))) > top3_112604)) {
{
(void)({ const double t272730 = (Jsign(num(get(self, NM(847), SITE(179813)))) * top3_112604); set(self, NM(847), Value(t272730), SITE(179814)); t272730; });
(void)({ const Value t272731 = self; const Value t272733 = get(t272731, NM(850), SITE(179815)); const double t272734 = (num(t272733) * 0.5); set(t272731, NM(850), Value(t272734), SITE(179816)); t272734; });
}
}
if ((((loose3_112593 <= 0.05) && (std::fabs(num(get(self, NM(847), SITE(179817)))) < 0.002)) && (std::fabs(num(get(self, NM(850), SITE(179818)))) < 0.01))) {
(void)({ const double t272736 = ({ const double t272735 = 0.0; set(self, NM(850), Value(t272735), SITE(179819)); t272735; }); set(self, NM(847), Value(t272736), SITE(179820)); t272736; });
}
(void)({ const Value t272740 = ({ const Value t272737[] = {Value(({ double t272739 = ((num(out10_112592) / 2.0) * 1.15); (t272739 * (0.6 + (0.4 * num(({ const Value t272738 = element(G.BUMPS_5509, kind3_112585); !t272738.none() ? t272738 : Value(1.0); }))))); }))}; call(G.clamp32_5507, undefined, t272737, uint32_t(1)); }); set(self, NM(2436), t272740, SITE(179821)); t272740; });
return self;
}
// clamp33 166328
Value w19641(const Call& c) { (void)c;     Value x_112610 = c[0]; Value t272741 = c[1]; if (t272741.undef()) t272741 = Value(0.0); Value a2_112611 = t272741; Value t272742 = c[2]; if (t272742.undef()) t272742 = Value(1.0); Value b_112612 = t272742; 
return (less(x_112610, a2_112611, 0) ? a2_112611 : (less(x_112610, b_112612, 1) ? b_112612 : x_112610));
}
// leaping 166644
Value w19673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112728 = c[0]; 
Value L5_112729 = get(self, NM(1222), SITE(180188));
if (!truthy(L5_112729)) {
return undefined;
}
(void)({ const Value t273125 = L5_112729; const Value t273127 = get(t273125, NM(1236), SITE(180189)); const Value t273128 = add(t273127, dt_112728); set(t273125, NM(1236), t273128, SITE(180190)); t273128; });
Value u_112730 = (truthy(({ const Value t273135 = ({ const Value t273134 = get(self, NM(1849), SITE(180196)); !truthy(t273134) ? t273134 : ({ Value t273132; t273132 = ({ const Value t273133 = get(self, NM(1595), SITE(180197)); if (t273133.none()) goto L273131; get(t273133, NM(1502), SITE(180198)); }); L273131: t273132; }); }); !truthy(t273135) ? t273135 : Value(less(get(L5_112729, NM(1236), SITE(180199)), Value(8.0), 0)); })) ? ({ const Value t273129 = get(get(get(self, NM(1595), SITE(180191)), NM(1502), SITE(180192)), NM(602), SITE(180193)); ({ const Value t273130[] = {get(L5_112729, NM(428), SITE(180194))}; invoke(t273129, NM(3813), SITE(180195), t273130, uint32_t(1)); }); }) : Value(1.0));
(void)({ const Value t273138 = ({ Value t273137 = get(L5_112729, NM(123), SITE(180200)); add(t273137, Value((({ Value t273136 = get(L5_112729, NM(428), SITE(180201)); (num(t273136) - num(get(L5_112729, NM(123), SITE(180202)))); }) * num(u_112730)))); }); set(self, NM(488), t273138, SITE(180203)); t273138; });
if (less(u_112730, Value(1.0), 3)) {
(void)({ const Value t273139 = null; set(self, NM(1222), t273139, SITE(180204)); t273139; });
}
return undefined;
}
// peak3 167691
Value f19775(Value X_113208, Value y2_113209, Value x_113044, Value soft9_113069) { 
(void)f19773(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_113208, y2_113209, x_113044, soft9_113069);
(void)f19773(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_113208, y2_113209, x_113044, soft9_113069);
return undefined;
}
Value w19775(const Call& c) { (void)c; const Value x_113044 = c.fn->held_()[0]; const Value soft9_113069 = c.fn->held_()[1]; return Value(f19775(c[0], c[1], x_113044, soft9_113069)); }
// step 168048
Value w19814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_113333 = c[0]; Value now4_113334 = c[1]; 
double dt_113335 = (truthy(get(self, NM(174), SITE(183006))) ? Jmin(0.2, ((num(now4_113334) - num(get(self, NM(174), SITE(183005)))) / 1000.0)) : 0.0);
(void)({ const Value t275443 = now4_113334; set(self, NM(174), t275443, SITE(183007)); t275443; });

if (equal(get(self, NM(58), SITE(183008)), null)) {
{
(void)({ const double t275444 = f19815(raw_113333); set(self, NM(58), Value(t275444), SITE(183009)); t275444; });
(void)({ const Value t275445 = raw_113333; set(self, NM(296), t275445, SITE(183010)); t275445; });
}
}
(void)({ const Value t275446 = self; const Value t275448 = get(t275446, NM(296), SITE(183011)); const Value t275449 = add(t275448, Value(((num(raw_113333) - num(get(self, NM(296), SITE(183012)))) * (1.0 - std::exp(((-dt_113335) / 0.05)))))); set(t275446, NM(296), t275449, SITE(183013)); t275449; });
double d_113337 = ({ Value t275450 = get(self, NM(296), SITE(183014)); (num(t275450) - num(get(self, NM(58), SITE(183015)))); });
(void)({ const double t275451 = d_113337; set(self, NM(2639), Value(t275451), SITE(183016)); t275451; });
if ((std::fabs(d_113337) < G.BACK7_5556)) {
{
(void)({ const double t275452 = 0.0; set(self, NM(143), Value(t275452), SITE(183017)); t275452; });
(void)({ const double t275453 = f19815(add(get(self, NM(58), SITE(183018)), Value((d_113337 * (1.0 - std::exp(((-dt_113335) / 6.0))))))); set(self, NM(58), Value(t275453), SITE(183019)); t275453; });
}
}
if ((!truthy(get(self, NM(143), SITE(183020))) && (std::fabs(d_113337) > G.OUT5_5555))) {
{
(void)({ const double t275454 = Jsign(d_113337); set(self, NM(143), Value(t275454), SITE(183021)); t275454; });
if (truthy(({ const Value t275455 = self; invoke(t275455, NM(1306), SITE(183022), nullptr, uint32_t(0)); }))) {
(void)({ const Value t275456 = self; ({ const Value t275457[] = {get(self, NM(143), SITE(183023))}; invoke(t275456, NM(2612), SITE(183024), t275457, uint32_t(1)); }); });
}
}
}
return undefined;
}
// then 171188
Value w20088(const Call& c) { (void)c;     Value x_114332 = c[0]; Value k_114333 = c[1]; 
return (equal(k_114333, TX(14008)) ? listed({listed({TX(15108), TX(15126), TX(15127)}), listed({TX(15108), TX(15128), TX(15111)})}) : listed({listed({TX(248), TX(1071)}), listed({TX(15112), TX(15129), TX(15130)}), listed({TX(248), TX(15118)}), listed({TX(15108), TX(15131), TX(15132)}), listed({TX(2), TX(15133)})}));
}
// lines 171251
Value w20108(const Call& c) { Globals& G = *now_; (void)c;     Value x_114349 = c[0]; 
return ({ Arr* t278314 = array(10); t278314->push(listed({TX(2), TX(15196)})); t278314->push(listed({TX(3159), TX(15197), TX(14950)})); t278314->push(listed({TX(14944), TX(15198), TX(15035)})); t278314->push(listed({TX(3159), TX(15199), TX(14950)})); t278314->push(listed({TX(3158), TX(14955), TX(15200)})); t278314->push(listed({TX(2), TX(15201)})); t278314->push(listed({TX(15202), TX(15203), TX(15008)})); t278314->push(listed({TX(2), TX(15204), TX(15205)})); spread(t278314, (truthy(({ const Value t278317 = get(x_114349, NM(715), SITE(185921)); !truthy(t278317) ? t278317 : get(x_114349, NM(57), SITE(185922)); })) ? listed({listed({TX(2), glue({TX(15206), ({ const Value t278315[] = {get(x_114349, NM(715), SITE(185919))}; call(G.sec4_5660, undefined, t278315, uint32_t(1)); }), TX(15207), ({ const Value t278316[] = {get(x_114349, NM(57), SITE(185920))}; call(G.sec4_5660, undefined, t278316, uint32_t(1)); }), TX(15208)})})}) : Value(array()))); t278314->push(listed({TX(14944), TX(15209), TX(15210)})); Value{t278314}; });
}
// act 171597
Value w20211(const Call& c) { (void)c;     Value x_114446 = c[0]; Value k_114447 = c[1]; Value D11_114448 = c[2]; 
(void)({ const Value t278389 = TX(3236); set(get(get(x_114446, NM(103), SITE(186020)), NM(2196), SITE(186021)), NM(101), t278389, SITE(186022)); t278389; });
(void)({ const double t278390 = 1.0; set(get(x_114446, NM(116), SITE(186023)), NM(2214), Value(t278390), SITE(186024)); t278390; });
(void)({ const Value t278391 = D11_114448; ({ const Value t278392[] = {get(x_114446, NM(103), SITE(186025))}; invoke(t278391, NM(2728), SITE(186026), t278392, uint32_t(1)); }); });
return undefined;
}
// none 171603
Value w20213(const Call& c) { (void)c;     Value x_114449 = c[0]; Value D11_114450 = c[1]; 
(void)({ const Value t278393 = TX(3236); set(get(get(x_114449, NM(103), SITE(186027)), NM(2196), SITE(186028)), NM(101), t278393, SITE(186029)); t278393; });
(void)({ const double t278394 = 1.0; set(get(x_114449, NM(116), SITE(186030)), NM(2214), Value(t278394), SITE(186031)); t278394; });
(void)({ const Value t278395 = D11_114450; ({ const Value t278396[] = {get(x_114449, NM(103), SITE(186032))}; invoke(t278395, NM(2728), SITE(186033), t278396, uint32_t(1)); }); });
return TX(15631);
}
// lines 172136
Value w20318(const Call& c) { (void)c;     Value q2_114556 = c[0]; 
return listed({listed({TX(2), TX(15893)}), listed({TX(15108), TX(15894)}), listed({TX(15108), (truthy(get(get(q2_114556, NM(116), SITE(186239)), NM(2213), SITE(186240))) ? TX(15895) : TX(15896))})});
}
// useNames 172482
Value w20342(const Call& c) { Globals& G = *now_; (void)c;     Value f3_114609 = c[0]; 
(void)(G.given_5723 = f3_114609);
return undefined;
}
// noRuns 172762
Value w20411(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114742 = c[0]; Value t278773 = c[1]; if (t278773.undef()) t278773 = Value(2.0); Value dist_114743 = t278773; Value t278774 = c[2]; if (t278774.undef()) t278774 = TX(2); Value ground8_114744 = t278774; 
Value l_114745 = ({ const Value t278779 = ({ const Value t278778 = ({ Value t278776; t278776 = ({ const Value t278777 = car3_114742; if (t278777.none()) goto L278775; get(t278777, NM(2088), SITE(186417)); }); L278775: t278776; }); truthy(t278778) ? t278778 : Value(array()); }); ({ const Value t278780[] = {Value(function(w20412, "", 1, {}, 2))}; invoke(t278779, NM(70), SITE(186418), t278780, uint32_t(1)); }); }); Value same_114746 = ({ const Value t278781 = l_114745; ({ const Value t278782[] = {Value(function(w20413, "", 1, {dist_114743}, 2))}; invoke(t278781, NM(70), SITE(186419), t278782, uint32_t(1)); }); }); Value here3_114747 = ({ const Value t278783 = same_114746; ({ const Value t278784[] = {Value(function(w20414, "", 1, {ground8_114744}, 2))}; invoke(t278783, NM(70), SITE(186420), t278784, uint32_t(1)); }); });
if (!truthy(lengthOf(l_114745, SITE(186421)))) {
return glue({TX(15917), ({ const Value t278785[] = {({ Value t278787; t278787 = ({ const Value t278788 = car3_114742; if (t278788.none()) goto L278786; get(t278788, NM(495), SITE(186422)); }); L278786: t278787; })}; call(G.ride5_5731, undefined, t278785, uint32_t(1)); }), TX(15918)});
}
if (!truthy(lengthOf(same_114746, SITE(186423)))) {
return glue({TX(15919), element(G.OVER6_5814, dist_114743), TX(2883)});
}
if (!truthy(lengthOf(here3_114747, SITE(186424)))) {
return (equal(ground8_114744, TX(14614)) ? TX(15920) : TX(15921));
}
return (truthy(({ const Value t278789 = here3_114747; ({ const Value t278790[] = {Value(function(w20415, "", 1, {}, 2))}; invoke(t278789, NM(73), SITE(186425), t278790, uint32_t(1)); }); })) ? TX(15922) : TX(15923));
}
// function 172815
Value w20425(const Call& c) { (void)c;   const Value id_114766 = c.fn->held_()[0];  Value l_114767 = c[0]; 
return Value(equal(get(l_114767, NM(126), SITE(186455)), id_114766));
}
// function 173248
Value w20496(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_114879 = c.fn->held_()[0];  Value id2_114882 = c[0]; 
return ({ const Value t279041 = get(element(G.RIVALS_5769, id2_114882), NM(2294), SITE(186612)); ({ const Value t279042[] = {cls_114879}; invoke(t279041, NM(443), SITE(186613), t279042, uint32_t(1)); }); });
}
// text 173311
Value w20508(const Call& c) { Globals& G = *now_; (void)c;     Value r4_114900 = c[0]; 
return glue({({ const Value t279072[] = {({ const Value t279073[] = {r4_114900}; call(G.he_5777, undefined, t279073, uint32_t(1)); })}; call(G.cap3_5779, undefined, t279072, uint32_t(1)); }), TX(15949), ({ const Value t279074[] = {({ const Value t279075[] = {r4_114900}; call(G.he_5777, undefined, t279075, uint32_t(1)); })}; call(G.cap3_5779, undefined, t279074, uint32_t(1)); }), TX(15950)});
}
// function 173487
Value w20600(const Call& c) { (void)c;   const Value id_114975 = c.fn->held_()[0];  Value x_114981 = c[0]; 
return Value(({ Value t279249 = get(x_114981, NM(80), SITE(186780)); equal(t279249, Value(num(id_114975))); }));
}
// sell 173581
Value w20616(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115024 = c[0]; Value id_115025 = c[1]; 
(void)({ const Value t279403[] = {s2_115024}; call(G.free2_5893, undefined, t279403, uint32_t(1)); });
Value c2_115026 = ({ const Value t279404[] = {s2_115024, id_115025}; call(G.own8_5820, undefined, t279404, uint32_t(2)); });
(void)({ const Value t279405[] = {Value(!truthy(({ Value t279407; t279407 = ({ const Value t279408 = c2_115026; if (t279408.none()) goto L279406; get(t279408, NM(2145), SITE(186903)); }); L279406: t279407; }))), TX(16033)}; call(G.need2_5892, undefined, t279405, uint32_t(2)); });
(void)({ const Value t279409[] = {({ const Value t279413 = ({ const Value t279410 = c2_115026; !truthy(t279410) ? t279410 : Value(!truthy(get(c2_115026, NM(2132), SITE(186904)))); }); !truthy(t279413) ? t279413 : Value(({ Value t279412 = get(c2_115026, NM(143), SITE(186905)); less(t279412, ({ const Value t279411[] = {s2_115024}; call(G.stamp2_5819, undefined, t279411, uint32_t(1)); }), 2); })); }), TX(16034)}; call(G.need2_5892, undefined, t279409, uint32_t(2)); });
(void)({ const Value t279414[] = {Value(!truthy(get(c2_115026, NM(2321), SITE(186906)))), ({ const Value t279415[] = {c2_115026}; call(G.NOTYOURS_5941, undefined, t279415, uint32_t(1)); })}; call(G.need2_5892, undefined, t279414, uint32_t(2)); });
Value v_115027 = ({ const Value t279416[] = {c2_115026, ({ const Value t279417[] = {c2_115026}; call(G.dealer_5843, undefined, t279417, uint32_t(1)); })}; call(G.ofWorth_5845, undefined, t279416, uint32_t(2)); });
(void)f5762(s2_115024, v_115027, TX(3571));
(void)({ const Value t279420 = ({ const Value t279418 = get(s2_115024, NM(1508), SITE(186907)); ({ const Value t279419[] = {Value(function(w20617, "", 1, {c2_115026}, 2))}; invoke(t279418, NM(70), SITE(186908), t279419, uint32_t(1)); }); }); set(s2_115024, NM(1508), t279420, SITE(186909)); t279420; });
(void)({ const Value t279423 = ({ const Value t279421 = get(s2_115024, NM(2150), SITE(186910)); ({ const Value t279422[] = {Value(function(w20618, "", 1, {c2_115026}, 2))}; invoke(t279421, NM(70), SITE(186911), t279422, uint32_t(1)); }); }); set(s2_115024, NM(2150), t279423, SITE(186912)); t279423; });
(void)({ const Value t279424[] = {s2_115024, ({ const Value t279425[] = {s2_115024, TX(4891), listed({glue({TX(3211), ({ const Value t279426[] = {get(c2_115026, NM(495), SITE(186913))}; call(G.the_5726, undefined, t279426, uint32_t(1)); }), TX(16035), ({ const Value t279427[] = {v_115027}; call(G.money_5705, undefined, t279427, uint32_t(1)); }), TX(16036)}), glue({({ const Value t279428[] = {get(c2_115026, NM(495), SITE(186914))}; call(G.The_5727, undefined, t279428, uint32_t(1)); }), TX(16037), ({ const Value t279429[] = {v_115027}; call(G.money_5705, undefined, t279429, uint32_t(1)); }), TX(16038)})})}; call(G.say3_5714, undefined, t279425, uint32_t(3)); })}; call(G.note_5782, undefined, t279424, uint32_t(2)); });
return undefined;
}
// repay 173853
Value w20641(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115130 = c[0]; Value v_115131 = c[1]; 
(void)({ const Value t279846[] = {s2_115130}; call(G.free2_5893, undefined, t279846, uint32_t(1)); });
(void)({ const Value t279847[] = {get(s2_115130, NM(2174), SITE(187181)), TX(16095)}; call(G.need2_5892, undefined, t279847, uint32_t(2)); });
(void)(v_115131 = Value(({ double t279848 = num(v_115131); Jmin(t279848, std::ceil(num(get(get(s2_115130, NM(2174), SITE(187182)), NM(12), SITE(187183))))); })));
(void)({ const Value t279849[] = {s2_115130, v_115131}; call(G.cash_5895, undefined, t279849, uint32_t(2)); });
(void)f5762(s2_115130, Value((-num(v_115131))), TX(3352));
(void)({ const Value t279850 = get(s2_115130, NM(2174), SITE(187184)); const Value t279852 = get(t279850, NM(12), SITE(187185)); const double t279853 = (num(t279852) - num(v_115131)); set(t279850, NM(12), Value(t279853), SITE(187186)); t279853; });
if (less(get(get(s2_115130, NM(2174), SITE(187187)), NM(12), SITE(187188)), Value(0.0), 2)) {
{
(void)({ const Value t279854 = null; set(s2_115130, NM(2174), t279854, SITE(187189)); t279854; });
(void)({ const Value t279855[] = {s2_115130, TX(16096), TX(3060)}; call(G.note_5782, undefined, t279855, uint32_t(3)); });
}
}
return undefined;
}
// fits 174253
Value w20686(const Call& c) { Globals& G = *now_; (void)c;     Value i_115238 = c[0]; 
return Value((less(get(element(G.CARS6_5716, i_115238), NM(2135), SITE(187621)), Value(0.0), 1) || equal(i_115238, Value(1.0))));
}
// function 175431
Value w20786(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115437 = c[0]; 
return ({ const Value t280847[] = {glue({TX(16305), ({ const Value t280848[] = {get(c2_115437, NM(495), SITE(188130))}; call(G.the_5726, undefined, t280848, uint32_t(1)); })}), listed({TX(16306), get(c2_115437, NM(80), SITE(188131))}), made(SHAPE(2844), {Value(G.RUNIN_5768), glue({Value(Jround((800.0 - num(get(c2_115437, NM(1620), SITE(188132)))))), TX(16307)}), Value(1.0)})}; call(G.ch_5962, undefined, t280847, uint32_t(3)); });
}
// function 177130
Value w21092(const Call& c) { (void)c;   const Value c2_116150 = c.fn->held_()[0];  Value p_116151 = c[0]; 
(void)({ const Value t283341 = p_116151; ({ const Value t283342[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2783), Value(1.0), Value(0.01)}; invoke(t283341, NM(61), SITE(190843), t283342, uint32_t(7)); }); });
(void)({ const Value t283343 = p_116151; ({ const Value t283344[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_116150, NM(174), SITE(190844))), 1.6) < 0.8) ? TX(4219) : TX(16797)), Value(0.0)}; invoke(t283343, NM(171), SITE(190845), t283344, uint32_t(5)); }); });
(void)({ const Value t283345 = p_116151; ({ const Value t283346[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(376), Value(0.012)}; invoke(t283345, NM(117), SITE(190846), t283346, uint32_t(3)); }); });
(void)({ const Value t283347 = p_116151; ({ const Value t283348[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(14578), Value(1.0), Value(0.01)}; invoke(t283347, NM(61), SITE(190847), t283348, uint32_t(7)); }); });
return undefined;
}
// function 177158
Value w21102(const Call& c) { (void)c;     Value c2_116171 = c[0]; 
return ({ const Value t283386 = get(c2_116171, NM(1613), SITE(190903)); ({ const Value t283387[] = {get(c2_116171, NM(7), SITE(190904))}; invoke(t283386, NM(3397), SITE(190905), t283387, uint32_t(1)); }); });
}
// function 177194
Value w21109(const Call& c) { (void)c;     Value p2_116186 = c[0]; 
return ({ const Value t283422 = p2_116186; ({ const Value t283423[] = {Value((-0.21)), Value((-0.3)), Value(function(w21110, "", 1, {}, 2))}; invoke(t283422, NM(664), SITE(190949), t283423, uint32_t(3)); }); });
}
// on4 177333
Value w21163(const Call& c) { (void)c;     Value t_116233 = c[0]; Value a2_116234 = c[1]; Value b_116235 = c[2]; 
return Value((less(t_116233, a2_116234, 3) && less(t_116233, b_116235, 0)));
}
// blockAt 178168
Value w21253(const Call& c) { (void)c;     Value p_116491 = c[0]; Value hook_116492 = c[1]; Value t284179 = c[2]; if (t284179.undef()) t284179 = Value(0.0); Value a2_116493 = t284179; Value t284180 = c[3]; if (t284180.undef()) t284180 = Value(0.0); Value t_116494 = t284180; Value t284181 = c[4]; if (t284181.undef()) t284181 = Value(0.0); Value pull2_116495 = t284181; Value t284182 = c[5]; if (t284182.undef()) t284182 = Value(1.0); Value side8_116496 = t284182; 
for (Walk t284183(listed({Value((-0.07)), Value(0.07)})); t284183.next();) { Value d_116497 = t284183.now();
(void)({ const Value t284184 = p_116491; ({ const Value t284185[] = {d_116497, Value(0.035), Value(0.035), TX(1829)}; invoke(t284184, NM(171), SITE(191463), t284185, uint32_t(4)); }); });
}
(void)({ const Value t284186 = p_116491; ({ const Value t284187[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(4288)}; invoke(t284186, NM(61), SITE(191464), t284187, uint32_t(5)); }); });
(void)({ const Value t284188 = p_116491; ({ const Value t284189[] = {Value(0.0), Value(0.0), Value(function(w21254, "", 1, {hook_116492, t_116494, pull2_116495, side8_116496}, 2)), a2_116493}; invoke(t284188, NM(664), SITE(191465), t284189, uint32_t(4)); }); });
return undefined;
}
// function 178401
Value w21288(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116600 = c[0]; 
const Value t284402 = c2_116600; needObject(t284402); Value P15_116601 = get(t284402, NM(876), SITE(191630)); Value w_116602 = ({ const Value t284403[] = {TX(3158), get(P15_116601, NM(715), SITE(191631))}; construct(G.Way2_6032, t284403, uint32_t(2)); });
(void)({ const Value t284406 = ({ const Value t284404 = w_116602; ({ const Value t284405[] = {Value((-1.0))}; invoke(t284404, NM(169), SITE(191632), t284405, uint32_t(1)); }); }); ({ const Value t284407[] = {TX(117), Value(4.6), made(SHAPE(1039), {made(SHAPE(2936), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t284406, NM(1131), SITE(191633), t284407, uint32_t(3)); }); });
Value t0_116603 = get(w_116602, NM(174), SITE(191634));
(void)({ const Value t284414 = ({ const Value t284412 = ({ const Value t284410 = ({ const Value t284408 = w_116602; ({ const Value t284409[] = {TX(1381), Value(2.6), made(SHAPE(1039), {made(SHAPE(1063), {Value(0.3)})})}; invoke(t284408, NM(1131), SITE(191635), t284409, uint32_t(3)); }); }); ({ const Value t284411[] = {TX(117), Value(1.8), made(SHAPE(1039), {made(SHAPE(2936), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t284410, NM(1131), SITE(191636), t284411, uint32_t(3)); }); }); ({ const Value t284413[] = {TX(1261), Value(1.4)}; invoke(t284412, NM(1131), SITE(191637), t284413, uint32_t(2)); }); }); invoke(t284414, NM(101), SITE(191638), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_116602, NM(174), SITE(191639)), listed({listed({add(t0_116603, Value(0.7)), TX(3158), TX(16926)})}), listed({listed({Value(0.4), TX(4248), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_116603, Value(2.8)), TX(4248), Value(0.0), Value(0.1), add(t0_116603, Value(4.2))})}), Value(function(w21289, "at", 1, {w_116602, t0_116603, P15_116601}, 2))});
}
// homeOf 178531
Value w21344(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_6152;
}
// function 179733
Value w21477(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116955 = c.fn->held_()[0];  Value p_116956 = c[0]; 
(void)({ const Value t285460[] = {p_116956, made(SHAPE(1033), {TX(17066)})}; call(G.radio_2446, undefined, t285460, uint32_t(2)); });
if (truthy(get(get(c2_116955, NM(103), SITE(192406)), NM(2541), SITE(192407)))) {
{ double n3_116957 = 0.0;
for (; (n3_116957 < 3.0); (n3_116957 = (n3_116957 + 1.0))) {
{
const Value t285463 = listOf(({ Value t285462 = get(c2_116955, NM(174), SITE(192408)); f418(t285462, Value(0.4), Value(n3_116957), Value(9.0)); })); Value f3_116958 = element(t285463, 0.0); Value r4_116959 = element(t285463, 1.0);
(void)({ const Value t285464 = p_116956; ({ const Value t285465[] = {(less(({ const Value t285466[] = {Value(1.0)}; call(r4_116959, undefined, t285466, uint32_t(1)); }), Value(0.5), 0) ? TX(17067) : TX(17068)), Value(({ double t285469 = (0.08 + (num(({ const Value t285467[] = {Value(2.0)}; call(r4_116959, undefined, t285467, uint32_t(1)); })) * 0.16)); (t285469 + (0.05 * std::sin(({ double t285468 = (num(get(c2_116955, NM(174), SITE(192409))) * 2.0); (t285468 + n3_116957); })))); })), Value((0.24 + (num(f3_116958) * 0.4))), Value(0.11), glue({TX(17069), Value((0.8 * std::sin((num(f3_116958) * M_PI)))), TX(22)})}; invoke(t285464, NM(174), SITE(192410), t285465, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 179748
Value w21480(const Call& c) { (void)c;     Value c2_116963 = c[0]; 
return ({ const Value t285483 = c2_116963; ({ const Value t285484[] = {TX(4493), Value(function(w21481, "", 1, {c2_116963}, 2))}; invoke(t285483, NM(2431), SITE(192424), t285484, uint32_t(2)); }); });
}
// function 180285
Value w21575(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117192 = c[0]; 
(void)({ const Value t286218 = p3_117192; ({ const Value t286219[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t286218, NM(239), SITE(192909), t286219, uint32_t(3)); }); });
(void)({ const Value t286220 = p3_117192; ({ const Value t286221[] = {TX(17145), TX(1923), G.INK14_6190, Value(0.012)}; invoke(t286220, NM(550), SITE(192910), t286221, uint32_t(4)); }); });
{ double n3_117193 = 0.0;
for (; (n3_117193 < 11.0); (n3_117193 = (n3_117193 + 1.0))) {
(void)({ const Value t286223 = p3_117192; ({ const Value t286224[] = {glue({TX(89), Value(((-0.42) + (n3_117193 * 0.08))), TX(17146), Value((0.05 * std::sin((n3_117193 * 3.0)))), TX(17147), Value((0.1 * std::cos((n3_117193 * 2.0)))), TX(67), Value((0.24 + (0.08 * std::sin(n3_117193))))}), Value(0.0), (truthy(double(i32(n3_117193) & i32(1.0))) ? TX(17148) : TX(1922)), Value(0.014)}; invoke(t286223, NM(550), SITE(192911), t286224, uint32_t(4)); }); });
} }
(void)({ const Value t286225 = p3_117192; ({ const Value t286226[] = {TX(17149), Value(0.0), TX(1922), Value(0.02)}; invoke(t286225, NM(550), SITE(192912), t286226, uint32_t(4)); }); });
return undefined;
}
// clutch 181750
Value w21708(const Call& c) { (void)c;     Value c2_117579 = c[0]; 
return f6585(c2_117579, TX(3005));
}
// function 182203
Value w21757(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_117679 = c.fn->held_()[0]; const double x_117691 = num(c.fn->held_()[1]); const Value a2_117681 = c.fn->held_()[2]; const Value r4_117680 = c.fn->held_()[3]; const Value c2_117677 = c.fn->held_()[4];  Value p2_117695 = c[0]; 
return ({ const Value t287235[] = {p2_117695, get(G22_117679, NM(495), SITE(193579)), get(G22_117679, NM(150), SITE(193580)), Value(((-(x_117691 - num(a2_117681))) / num(r4_117680))), get(c2_117677, NM(1223), SITE(193581))}; call(G.wheel4_2413, undefined, t287235, uint32_t(5)); });
}
// function 182453
Value w21844(const Call& c) { (void)c;      
return Value(1.0);
}
// takes 182867
Value w21878(const Call& c) { Globals& G = *now_; (void)c;     Value I2_118010 = c[0]; Value k_118011 = c[1]; 
return (truthy(element(G.NAMES13_6309, k_118011)) ? ({ const Value t288092 = element(G.NAMES13_6309, k_118011); ({ const Value t288093[] = {Value(function(w21879, "", 1, {I2_118010}, 2))}; invoke(t288092, NM(70), SITE(194301), t288093, uint32_t(1)); }); }) : ({ const Value t288096 = ({ const Value t288094 = global(NM(50), SITE(194302)); ({ const Value t288095[] = {I2_118010}; invoke(t288094, NM(112), SITE(194303), t288095, uint32_t(1)); }); }); ({ const Value t288097[] = {Value(function(w21880, "", 1, {k_118011}, 2))}; invoke(t288096, NM(70), SITE(194304), t288097, uint32_t(1)); }); }));
}
// skip 183287
Value w21936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_118178 = get(self, NM(617), SITE(194915));
if (!truthy(r4_118178)) {
return Value(false);
}
(void)({ const Value t288717 = null; set(self, NM(2237), t288717, SITE(194916)); t288717; });
(void)({ Value t288719; t288719 = ({ const Value t288720 = get(self, NM(2414), SITE(194917)); const Value t288721 = get(t288720, NM(2334), SITE(194918)); if (t288721.none()) goto L288718; call(t288721, t288720, nullptr, uint32_t(0)); }); L288718: t288719; });
(void)({ const double t288722 = 1.0; set(r4_118178, NM(4400), Value(t288722), SITE(194919)); t288722; });
(void)({ const Value t288723 = self; ({ const Value t288724[] = {Value(true)}; invoke(t288723, NM(225), SITE(194920), t288724, uint32_t(1)); }); });
(void)({ Value t288726; t288726 = ({ const Value t288727 = get(self, NM(2414), SITE(194921)); const Value t288728 = get(t288727, NM(1307), SITE(194922)); if (t288728.none()) goto L288725; ({ const Value t288729[] = {Value(array())}; call(t288728, t288727, t288729, uint32_t(1)); }); }); L288725: t288726; });
return Value(true);
}
// due2 183483
Value w21974(const Call& c) { (void)c;      
return Value(0.0);
}
// spot5 184177
Value w22108(const Call& c) { (void)c;     Value P15_118663 = c[0]; 
return Value(({ Value t290308 = add(get(P15_118663, NM(61), SITE(196467)), Value(0.3)); Jmin(num(t290308), (num(get(P15_118663, NM(595), SITE(196468))) - 1.6)); }));
}
// wet6 184775
Value w22203(const Call& c) { Globals& G = *now_; (void)c;     Value p_118888 = c[0]; Value b_118889 = c[1]; Value top3_118890 = c[2]; Value c0_118891 = c[3]; Value c1_118892 = c[4]; Value R6_118893 = c[5]; Value t290835 = c[6]; if (t290835.undef()) t290835 = Value(9.0); Value n3_118894 = t290835; 
(void)({ const Value t290836 = p_118888; ({ const Value t290837[] = {element(b_118889, 0.0), Value(G.DEEP6_6395), Value(({ Value t290838 = element(b_118889, 1.0); (num(t290838) - num(element(b_118889, 0.0))); })), Value((num(top3_118890) - G.DEEP6_6395)), ({ const Value t290839 = p_118888; ({ const Value t290840[] = {Value(0.0), top3_118890, Value(0.0), Value(G.DEEP6_6395), listed({Value(0.0), c0_118891}), listed({Value(1.0), c1_118892})}; invoke(t290839, NM(127), SITE(196884), t290840, uint32_t(6)); }); }), Value(0.0)}; invoke(t290836, NM(61), SITE(196885), t290837, uint32_t(6)); }); });
{ double i_118895 = 0.0;
for (; ({ double t290843 = i_118895; (t290843 < (({ Value t290842 = element(b_118889, 1.0); (num(t290842) - num(element(b_118889, 0.0))); }) * num(n3_118894))); }); (i_118895 = (i_118895 + 1.0))) {
{
double y_118896 = (num(top3_118890) - ({ Value t290844 = call(R6_118893, undefined, nullptr, uint32_t(0)); (num(t290844) * (num(top3_118890) - G.DEEP6_6395)); })); double s2_118897 = (0.5 + ((num(top3_118890) - y_118896) * 0.5));
(void)({ const Value t290845 = p_118888; ({ const Value t290846[] = {({ const Value t290847[] = {element(b_118889, 0.0), element(b_118889, 1.0), call(R6_118893, undefined, nullptr, uint32_t(0))}; call(G.mix31_6389, undefined, t290847, uint32_t(3)); }), Value(y_118896), Value(((0.03 + (0.05 * num(call(R6_118893, undefined, nullptr, uint32_t(0))))) * s2_118897)), Value((0.012 * s2_118897)), (less(call(R6_118893, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17404) : TX(17405)), Value(0.0)}; invoke(t290845, NM(549), SITE(196886), t290846, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 184856
Value w22213(const Call& c) { (void)c;      
return undefined;
}
// spots 185148
Value w22245(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119133 = c[0]; 
return ({ const Value t291339 = get(c2_119133, NM(550), SITE(197106)); Value t291338 = get(t291339, NM(1022), SITE(197104)); if (!truthy(t291338)) { t291338 = ({ const Value t291340[] = {get(c2_119133, NM(550), SITE(197107))}; call(G.place7_6427, undefined, t291340, uint32_t(1)); }); set(t291339, NM(1022), t291338, SITE(197105)); } t291338; });
}
// slipsOf 186427
Value w22412(const Call& c) { Globals& G = *now_; (void)c;     Value moves_119861 = c[0]; 
Value l_119862 = ({ const Value t293312 = moves_119861; ({ const Value t293313[] = {Value(function(w22413, "", 1, {}, 2))}; invoke(t293312, NM(70), SITE(198688), t293313, uint32_t(1)); }); });
if (({ Value t293314 = lengthOf(l_119862, SITE(198689)); less(t293314, Value(G.MOST23_6483), 2); })) {
return l_119862;
}
Value o_119863 = ({ const Value t293316 = ({ Arr* t293315 = array(1); spread(t293315, l_119862); Value{t293315}; }); ({ const Value t293317[] = {Value(function(w22414, "", 2, {}, 2))}; invoke(t293316, NM(78), SITE(198690), t293317, uint32_t(1)); }); }); Value keep4_119864 = ({ const Value t293318[] = {({ const Value t293321 = ({ const Value t293319 = o_119863; ({ const Value t293320[] = {Value(function(w22415, "", 1, {}, 2))}; invoke(t293319, NM(70), SITE(198691), t293320, uint32_t(1)); }); }); ({ const Value t293322[] = {Value(0.0), Value((G.MOST23_6483 - 1.0))}; invoke(t293321, NM(74), SITE(198692), t293322, uint32_t(2)); }); })}; construct(global(NM(306), SITE(198693)), t293318, uint32_t(1)); }); Value rest5_119865 = ({ const Value t293325 = ({ const Value t293323 = l_119862; ({ const Value t293324[] = {Value(function(w22416, "", 1, {keep4_119864}, 2))}; invoke(t293323, NM(70), SITE(198694), t293324, uint32_t(1)); }); }); ({ const Value t293326[] = {Value(function(w22417, "", 2, {}, 2)), Value(0.0)}; invoke(t293325, NM(132), SITE(198695), t293326, uint32_t(2)); }); });
return ({ Arr* t293327 = array(2); spread(t293327, ({ const Value t293328 = l_119862; ({ const Value t293329[] = {Value(function(w22418, "", 1, {keep4_119864}, 2))}; invoke(t293328, NM(70), SITE(198696), t293329, uint32_t(1)); }); })); spread(t293327, (truthy(rest5_119865) ? listed({listed({TX(3049), rest5_119865})}) : Value(array()))); Value{t293327}; });
}
// live 187589
Value w22561(const Call& c) { Globals& G = *now_; (void)c;     Value p_120495 = c[0]; Value t_120496 = c[1]; 
bool dead2_120497 = less(t_120496, Value(1.9), 1); Value on14_120498 = ({ const Value t294919[] = {Value((1.0 - ((num(t_120496) - 1.9) * 6.0)))}; call(G.clamp61_6517, undefined, t294919, uint32_t(1)); }); double hit3_120499 = ({ double t294920 = (1.0 - (std::fabs((num(t_120496) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t294920), (1.0 - (std::fabs((num(t_120496) - 4.37)) * 9.0))); });
(void)({ const Value t294921[] = {p_120495, Value(3.95), TX(2775), made(SHAPE(3079), {t_120496, Value((-1.0)), (less(t_120496, Value(5.0), 0) ? TX(1396) : TX(1381)), (less(t_120496, Value(5.0), 0) ? Value(0.0) : TX(1139))})}; call(G.man2_6526, undefined, t294921, uint32_t(4)); });
(void)({ const Value t294922[] = {p_120495, Value(1.55), TX(17891), made(SHAPE(3080), {TX(4383), TX(17892), TX(16959), Value(1.0), TX(17893), TX(16958), G.L_6524, t_120496, TX(1076), (less(t_120496, Value(3.2), 0) ? made(SHAPE(1694), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t294923[] = {Value((num(t_120496) * 13.0))}; call(G.sin10_6521, undefined, t294923, uint32_t(1)); }))) * (dead2_120497 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_120496, Value(4.9), 0) ? made(SHAPE(1694), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit3_120499)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1694), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t294924[] = {Value((num(t_120496) * 9.0))}; call(G.sin10_6521, undefined, t294924, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_6526, undefined, t294922, uint32_t(4)); });
(void)({ const Value t294925 = p_120495; ({ const Value t294926[] = {Value(1.85), Value(0.0), Value(function(w22562, "", 1, {Value(dead2_120497), Value(hit3_120499), on14_120498}, 2))}; invoke(t294925, NM(664), SITE(199680), t294926, uint32_t(3)); }); });
if (dead2_120497) {
(void)({ const Value t294927[] = {p_120495, t_120496, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t294928[] = {Value(((num(t_120496) - 1.9) * 2.0))}; call(G.clamp61_6517, undefined, t294928, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_6533, undefined, t294927, uint32_t(11)); });
}
return undefined;
}
// function 187634
Value w22568(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120509 = c[0]; 
(void)({ const Value t294983 = p2_120509; ({ const Value t294984[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(17906), G.INK21_6516, Value(0.004)}; invoke(t294983, NM(61), SITE(199703), t294984, uint32_t(7)); }); });
(void)({ const Value t294985 = p2_120509; ({ const Value t294986[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(17907)}; invoke(t294985, NM(124), SITE(199704), t294986, uint32_t(2)); }); });
return undefined;
}
// at19 188561
Value f22728(double sx_120908, Value f3_120909, Value p_120885, double X_120887, double Y_120888) { 
return ({ const Value t296141 = p_120885; ({ const Value t296142[] = {Value(X_120887), Value(Y_120888), f3_120909, Value(0.0), Value(sx_120908), Value(1.0)}; invoke(t296141, NM(664), SITE(200149), t296142, uint32_t(6)); }); });
}
// live 189613
Value w22877(const Call& c) { (void)c;     Value p_121388 = c[0]; Value t_121389 = c[1]; Value q2_121390 = c[2]; 
(void)({ const Value t297318 = q2_121390; ({ const Value t297319[] = {p_121388, t_121389, TX(3050), Value(1.75), made(SHAPE(635), {TX(499)})}; invoke(t297318, NM(2189), SITE(200786), t297319, uint32_t(5)); }); });
(void)({ const Value t297320 = q2_121390; ({ const Value t297321[] = {p_121388, t_121389, TX(3159), Value(3.35), made(SHAPE(1579), {Value((-1.0)), TX(1396)})}; invoke(t297320, NM(2189), SITE(200787), t297321, uint32_t(5)); }); });
return undefined;
}
// over 189769
Value w22904(const Call& c) { (void)c;     Value p_121453 = c[0]; 
(void)({ const Value t297541 = p_121453; ({ const Value t297542[] = {Value(1.45), Value(2.6), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t297541, NM(524), SITE(200874), t297542, uint32_t(5)); }); });
(void)({ const Value t297543 = p_121453; ({ const Value t297544[] = {Value(4.4), Value(2.3), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t297543, NM(524), SITE(200875), t297544, uint32_t(5)); }); });
return undefined;
}
// live 190529
Value w23036(const Call& c) { (void)c;     Value p_121843 = c[0]; Value t_121844 = c[1]; Value q3_121845 = c[2]; 
double a2_121846 = (0.1 + (0.32 * Jmod((num(t_121844) * 0.03), 1.6)));
(void)({ const Value t298606 = p_121843; ({ const Value t298607[] = {listed({listed({Value(a2_121846), Value(0.0)}), listed({Value((a2_121846 + 0.05)), Value(0.0)}), listed({Value((a2_121846 + 0.16)), get(q3_121845, NM(542), SITE(201353))}), listed({Value((a2_121846 + 0.11)), get(q3_121845, NM(542), SITE(201354))})}), TX(677), Value(0.0)}; invoke(t298606, NM(124), SITE(201355), t298607, uint32_t(3)); }); });
return undefined;
}
// over 190582
Value w23049(const Call& c) { (void)c;     Value p_121883 = c[0]; Value t_121884 = c[1]; Value q3_121885 = c[2]; 
return ({ const Value t298694 = p_121883; ({ const Value t298695[] = {Value(1.36), Value((num(get(q3_121885, NM(542), SITE(201395))) * 0.62)), Value(0.5), listed({Value(255.0), Value(230.0), Value(176.0)}), Value(0.4)}; invoke(t298694, NM(524), SITE(201396), t298695, uint32_t(5)); }); });
}
// bertdusk 191018
Value w23142(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122170 = c[0]; 
return ({ const Value t299350[] = {Value(1.8), Value(0.0), Value(function(w23143, "", 3, {}, 2)), made(SHAPE(3185), {listed({Value(150.0), Value(132.0), Value(150.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.6)})}), listed({listed({Value(1.0), TX(4896), Value((-16.0)), Value(0.6), Value(0.8)})}), Value(function(w23145, "live", 3, {}, 2)), Value(function(w23147, "over", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t299350, uint32_t(4)); });
}
// put7 191605
Value f23255(Value n3_122489, Value x_122490, Value note2_122491, Value up6_122492, Value bill_122482, Value h4_122476) { if (missing(note2_122491)) note2_122491 = TX(2); 
return ({ const Value t300391 = bill_122482; ({ const Value t300392[] = {glue({TX(18719), (truthy(up6_122492) ? TX(286) : TX(2)), TX(18720), ({ const Value t300393[] = {n3_122489}; call(h4_122476, undefined, t300393, uint32_t(1)); }), (truthy(note2_122491) ? glue({TX(2962), ({ const Value t300394[] = {note2_122491}; call(h4_122476, undefined, t300394, uint32_t(1)); }), TX(2963)}) : TX(2)), TX(2855), x_122490, TX(2856)})}; invoke(t300391, NM(2), SITE(202739), t300392, uint32_t(1)); }); });
}
// won 191992
Value w23320(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122762 = c[0]; 
Value W9_122763 = ({ const Value t300904[] = {q2_122762, Value(9.6)}; call(G.fit4_6702, undefined, t300904, uint32_t(2)); }); double c2_122764 = (0.5 + (num(({ const Value t300905[] = {get(q2_122762, NM(1062), SITE(202936))}; call(G.long3_6528, undefined, t300905, uint32_t(1)); })) / 2.0)); Value e_122765 = add(Value(0.5), ({ const Value t300906[] = {get(q2_122762, NM(1062), SITE(202937))}; call(G.long3_6528, undefined, t300906, uint32_t(1)); }));
return ({ const Value t300907[] = {q2_122762, W9_122763, made(SHAPE(3229), {Value(1.0), Value(7.5), listed({listed({Value(0.5), TX(5029), Value((-14.0)), Value(0.2), Value(0.4)}), listed({Value(2.2), TX(4707), Value((-8.0)), Value(0.6)})}), Value(function(w23321, "back", 1, {W9_122763}, 2)), Value(function(w23322, "live", 2, {q2_122762, W9_122763, e_122765, Value(c2_122764)}, 2))})}; call(G.base10_6705, undefined, t300907, uint32_t(3)); });
}
// function 192564
Value w23424(const Call& c) { (void)c;     Value d_122980 = c[0]; 
return get(d_122980, NM(174), SITE(203454));
}
// function 192825
Value w23454(const Call& c) { (void)c;   const Value s2_123036 = c.fn->held_()[0];  Value __123037 = c[0]; Value k_123038 = c[1]; 
return glue({TX(18914), (less(k_123038, get(s2_123036, NM(2172), SITE(203912)), 0) ? TX(2612) : TX(2)), TX(14137)});
}
// function 192899
Value w23496(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123138 = c[0]; 
return ({ Obj* t302246 = object(2); copyInto(t302246, f23494(get(q2_123138, NM(1137), SITE(204178)))); t302246->put(NM(743), ({ const Value t302247[] = {get(q2_123138, NM(774), SITE(204179))}; call(G.__2_6719, undefined, t302247, uint32_t(1)); })); Value{t302246}; });
}
// function 192933
Value w23518(const Call& c) { (void)c;   const Value enter2_123180 = c.fn->held_()[0];  Value c2_123183 = c[0]; 
return Value(!equal(c2_123183, enter2_123180));
}
// back_ 193023
Value w23555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123276 = c[0]; 
Value p_123277 = get(get(self, NM(103), SITE(204640)), NM(2206), SITE(204641)); const Value t302713 = listOf(({ const Value t302711 = self; ({ const Value t302712[] = {v_123276}; invoke(t302711, NM(4474), SITE(204642), t302712, uint32_t(1)); }); })); Value tin_123278 = element(t302713, 0.0); Value facts_123279 = element(t302713, 1.0);
return made(SHAPE(3221), {get(v_123276, NM(107), SITE(204643)), ({ const Value t302714[] = {get(p_123277, NM(495), SITE(204644))}; call(G.ours2_5725, undefined, t302714, uint32_t(1)); }), glue({(truthy(get(p_123277, NM(2313), SITE(204647))) ? glue({TX(18976), ({ const Value t302715[] = {get(get(p_123277, NM(2313), SITE(204645)), NM(174), SITE(204646))}; call(G.h3_6718, undefined, t302715, uint32_t(1)); }), TX(19078)}) : TX(2)), (truthy(get(v_123276, NM(2185), SITE(204650))) ? ({ const Value t302716 = self; ({ const Value t302717[] = {get(v_123276, NM(2185), SITE(204648))}; invoke(t302716, NM(2185), SITE(204649), t302717, uint32_t(1)); }); }) : TX(2)), ({ const Value t302720 = ({ const Value t302718 = get(p_123277, NM(1331), SITE(204651)); ({ const Value t302719[] = {Value(function(w23556, "", 1, {}, 2))}; invoke(t302718, NM(16), SITE(204652), t302719, uint32_t(1)); }); }); ({ const Value t302721[] = {TX(2)}; invoke(t302720, NM(17), SITE(204653), t302721, uint32_t(1)); }); }), tin_123278, ({ const Value t302724 = ({ const Value t302722 = get(p_123277, NM(210), SITE(204654)); ({ const Value t302723[] = {Value(function(w23557, "", 1, {}, 2))}; invoke(t302722, NM(16), SITE(204655), t302723, uint32_t(1)); }); }); ({ const Value t302725[] = {TX(2)}; invoke(t302724, NM(17), SITE(204656), t302725, uint32_t(1)); }); }), ({ const Value t302726 = self; ({ const Value t302727[] = {facts_123279}; invoke(t302726, NM(1997), SITE(204657), t302727, uint32_t(1)); }); }), (looseEqual(get(p_123277, NM(2185), SITE(204662)), null) ? TX(2) : glue({TX(19079), ({ const Value t302728 = self; ({ const Value t302729[] = {get(v_123276, NM(2122), SITE(204658))}; invoke(t302728, NM(2803), SITE(204659), t302729, uint32_t(1)); }); }), (less(lengthOf(get(p_123277, NM(2122), SITE(204660)), SITE(204661)), Value(6.0), 0) ? TX(19080) : TX(2))}))}), ({ const Value t302730 = self; ({ const Value t302731[] = {element(get(element(get(v_123276, NM(2170), SITE(204663)), 0.0), NM(2167), SITE(204664)), 0.0)}; invoke(t302730, NM(2175), SITE(204665), t302731, uint32_t(1)); }); })});
}
// function 193064
Value w23589(const Call& c) { (void)c;     Value c2_123343 = c[0]; 
return Value(equal(element(get(c2_123343, NM(1131), SITE(204866)), 0.0), TX(1076)));
}
// over 193154
Value w23611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_123382 = c[0]; Value again4_123383 = c[1]; 
if (((!truthy(again4_123383) && ({ Value t303110 = get(self, NM(2115), SITE(205034)); equal(t303110, get(q2_123382, NM(80), SITE(205035))); })) || !truthy(({ const Value t303111 = self; invoke(t303111, NM(123), SITE(205036), nullptr, uint32_t(0)); })))) {
return undefined;
}
(void)({ const Value t303112 = self; invoke(t303112, NM(1150), SITE(205037), nullptr, uint32_t(0)); });
Value me_123384 = get(self, NM(639), SITE(205038)); Value room9_123385 = ({ const Value t303113[] = {get(q2_123382, NM(2221), SITE(205039))}; call(G.hall4_6729, undefined, t303113, uint32_t(1)); }); Value l_123386 = ({ const Value t303114 = get(q2_123382, NM(210), SITE(205040)); ({ const Value t303115[] = {Value(function(w23612, "", 1, {}, 2))}; invoke(t303114, NM(70), SITE(205041), t303115, uint32_t(1)); }); });
(void)({ const Value t303121 = ({ const Value t303116 = self; ({ const Value t303117[] = {({ const Value t303118[] = {({ const Value t303119 = l_123386; ({ const Value t303120[] = {Value(function(w23613, "", 1, {}, 2))}; invoke(t303119, NM(16), SITE(205042), t303120, uint32_t(1)); }); })}; construct(global(NM(306), SITE(205043)), t303118, uint32_t(1)); })}; invoke(t303116, NM(818), SITE(205044), t303117, uint32_t(1)); }); }); ({ const Value t303122[] = {Value(function(w23614, "", 1, {me_123384, l_123386, q2_123382, room9_123385, again4_123383, self}, 2))}; invoke(t303121, NM(1332), SITE(205045), t303122, uint32_t(1)); }); });
return undefined;
}
// takes2 194344
Value w23725(const Call& c) { Globals& G = *now_; (void)c;     Value v_123551 = c[0]; 
if (!equal(G.latch_6865, v_123551)) {
(void)({ const Value t303938 = G.host4_6740; ({ const Value t303939[] = {TX(3008), made(SHAPE(1209), {Value(142.0), Value(num((G.latch_6865 = v_123551)))})}; invoke(t303938, NM(2527), SITE(205859), t303939, uint32_t(2)); }); });
}
return undefined;
}
// aDown 194603
Value w23763(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_6913 = (truthy(call(G.off2_6911, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S43_6759, NM(1221), SITE(206054)), TX(52)) && equal(call(G.phase_6938, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_6913 == 4.0)) {
(void)({ const Value t304167[] = {Value(!less(get(get(G.host4_6740, NM(219), SITE(206055)), NM(449), SITE(206056)), Value(0.0), 1))}; call(G.power_6912, undefined, t304167, uint32_t(1)); });
}
if ((G.holdA_6913 == 1.0)) {
{
if ((equal(get(get(G.host4_6740, NM(219), SITE(206057)), NM(38), SITE(206058)), Value(0.0)) && less(call(G.boxNow_6842, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t304168 = G.host4_6740; ({ const Value t304169[] = {TX(5198), made(SHAPE(119), {Value(1.0)})}; invoke(t304168, NM(2527), SITE(206059), t304169, uint32_t(2)); }); });
}
(void)({ const Value t304170 = G.host4_6740; ({ const Value t304171[] = {TX(3008), made(SHAPE(1209), {Value(6.0), Value(1.0)})}; invoke(t304170, NM(2527), SITE(206060), t304171, uint32_t(2)); }); });
(void)({ const Value t304172 = G.pa_6741; ({ const Value t304173[] = {Value(0.0), Value(0.8), TX(14419)}; invoke(t304172, NM(1173), SITE(206061), t304173, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t304175 = (G.holdA_6913 == 3.0); !t304175 ? Value(t304175) : ({ const Value t304174[] = {get(G.host4_6740, NM(219), SITE(206062))}; call(G.isHand_6914, undefined, t304174, uint32_t(1)); }); }))) {
{
(void)(G.holdA_6913 = 5.0);
(void)call(G.handDown_6873, undefined, nullptr, uint32_t(0));
}
} else {
if ((((G.holdA_6913 == 3.0) && !equal(get(G.S43_6759, NM(1221), SITE(206063)), TX(52))) && (({ Value t304177 = ({ const Value t304176 = global(NM(218), SITE(206064)); invoke(t304176, NM(219), SITE(206065), nullptr, uint32_t(0)); }); (num(t304177) - num(G.handAt_6859)); }) > 600.0))) {
(void)({ const Value t304178[] = {Value(false)}; call(G.power_6912, undefined, t304178, uint32_t(1)); });
}
}
return undefined;
}
// muchKey 194890
Value w23816(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6759, NM(603), SITE(206329)), TX(3061)) ? TX(19269) : (equal(get(G.S43_6759, NM(603), SITE(206328)), TX(52)) ? TX(19270) : TX(2)));
}
// function 195240
Value w23903(const Call& c) { Globals& G = *now_; (void)c;     Value l_123766 = c[0]; Value n3_123767 = c[1]; 
return glue({TX(19408), n3_123767, TX(5153), (equal(n3_123767, get(G.S43_6759, NM(702), SITE(206662))) ? TX(2612) : TX(2)), TX(18619), get(l_123766, NM(91), SITE(206663)), (truthy(({ const bool t304842 = equal(n3_123767, get(G.S43_6759, NM(702), SITE(206664))); !t304842 ? Value(t304842) : lengthOf(({ const Value t304841[] = {n3_123767, call(G.ruled2_6843, undefined, nullptr, uint32_t(0))}; call(G.changed_4796, undefined, t304841, uint32_t(2)); }), SITE(206665)); })) ? TX(19409) : TX(2)), TX(14810), get(l_123766, NM(49), SITE(206666)), TX(18968)});
}
// function 195283
Value w23931(const Call& c) { (void)c;     Value a2_123805 = c[0]; 
return add(TX(19555), element(a2_123805, 1.0));
}
// put6 195371
Value w23963(const Call& c) { Globals& G = *now_; (void)c;     Value o_123860 = c[0]; 
for (Walk t305237(({ const Value t305239 = global(NM(50), SITE(206994)); ({ const Value t305240[] = {o_123860}; invoke(t305239, NM(71), SITE(206995), t305240, uint32_t(1)); }); })); t305237.next();) { const Value t305238 = listOf(t305237.now()); Value k_123861 = element(t305238, 0.0); Value v_123862 = element(t305238, 1.0);
{
(void)({ const Value t305241 = v_123862; put(G.S43_6759, k_123861, t305241); t305241; });
(void)({ const Value t305242 = G.store4_5144; ({ const Value t305243[] = {k_123861, v_123862}; invoke(t305242, NM(76), SITE(206996), t305243, uint32_t(2)); }); });
}
}
return undefined;
}
// heat 196063
Value w24061(const Call& c) { Globals& G = *now_; (void)c;     Value o_123946 = c[0]; 
return ({ const Value t305817[] = {o_123946}; call(G.startHeat_8474, undefined, t305817, uint32_t(1)); });
}
// say6 196122
Value f24095(Value t_123986) { 
return glue({TX(14337), t_123986, TX(6831)});
}
// onmessage 197818
static Sleeper g24272(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_124178 = c[0]; 
Value d_124179 = get(e_124178, NM(235), SITE(208336)); double id_124180 = (G.job2_7198 = (G.job2_7198 + 1.0)); Value rpm_124181 = ({ const Value t306806[] = {get(d_124179, NM(2024), SITE(208337)), get(d_124179, NM(2005), SITE(208338)), get(get(d_124179, NM(2345), SITE(208339)), NM(2006), SITE(208340))}; call(G.dynoGrid_23, undefined, t306806, uint32_t(3)); });
(void)({ const Value t306807[] = {get(d_124179, NM(495), SITE(208342)), get(get(d_124179, NM(2345), SITE(208343)), NM(2054), SITE(208344)), get(get(d_124179, NM(2345), SITE(208345)), NM(2006), SITE(208346))}; call(global(NM(4520), SITE(208341)), undefined, t306807, uint32_t(3)); });
Value out10_124182 = made(SHAPE(3299), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_124183 = 0.0;
for (; ({ double t306809 = k_124183; less(Value(t306809), lengthOf(rpm_124181, SITE(208347)), 0); }); (k_124183 = (k_124183 + 1.0))) {
{
Value p_124184 = ({ const Value t306810[] = {element(rpm_124181, k_124183), Value((truthy(k_124183) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(4521), SITE(208348)), undefined, t306810, uint32_t(3)); });
(void)({ const Value t306811 = get(out10_124182, NM(0), SITE(208349)); ({ const Value t306812[] = {Value(Jround(num(element(rpm_124181, k_124183))))}; invoke(t306811, NM(2), SITE(208350), t306812, uint32_t(1)); }); });
(void)({ const Value t306813 = get(out10_124182, NM(1), SITE(208351)); ({ const Value t306814[] = {element(p_124184, 0.0)}; invoke(t306813, NM(2), SITE(208352), t306814, uint32_t(1)); }); });
(void)({ const Value t306815 = get(out10_124182, NM(2054), SITE(208353)); ({ const Value t306816[] = {element(p_124184, 1.0)}; invoke(t306815, NM(2), SITE(208354), t306816, uint32_t(1)); }); });
(void)({ const Value t306817 = get(out10_124182, NM(2523), SITE(208355)); ({ const Value t306818[] = {element(p_124184, 2.0)}; invoke(t306817, NM(2), SITE(208356), t306818, uint32_t(1)); }); });
(void)({ const Value t306819[] = {made(SHAPE(3300), {get(d_124179, NM(221), SITE(208358)), get(d_124179, NM(495), SITE(208359)), out10_124182, Value(({ double t306820 = k_124183; (t306820 == (num(lengthOf(rpm_124181, SITE(208360))) - 1.0)); }))})}; call(global(NM(2804), SITE(208357)), undefined, t306819, uint32_t(1)); });
(void)(co_await Wait{({ const Value t306821[] = {Value(function(w24273, "", 1, {}, 2))}; construct(global(NM(3238), SITE(208361)), t306821, uint32_t(1)); })});
if (!(id_124180 == G.job2_7198)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w24272(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g24272(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)w37, "leafwork.js:84 function"},
{(const void*)w57, "roadshape.js:68 function"},
{(const void*)w67, "loads.js:39 uv"},
{(const void*)f139, "traffic.js:522 fend"},
{(const void*)f234, "carpipes.js:42 tube3"},
{(const void*)f237, "carart.js:1320 spline"}, {(const void*)w237, "carart.js:1320 spline"},
{(const void*)w362, "carart.js:1650 function"},
{(const void*)f443, "shadows.js:44 carLies"},
{(const void*)f517, "water.js:89 chop"},
{(const void*)f538, "germanyview.js:13 at19"},
{(const void*)w655, "bends.js:13 function"},
{(const void*)f671, "road.js:63 up6"},
{(const void*)f767, "road.js:46 joint3"},
{(const void*)f810, "road.js:208 inside13"},
{(const void*)w821, "road.js:222 lanesEach"},
{(const void*)f851, "roadfine.js:89 tubes"},
{(const void*)f905, "massif.js:18 skyline"},
{(const void*)w969, "figure.js:205 carton"},
{(const void*)w1001, "figure.js:211 paper"},
{(const void*)w1041, "figure.js:214 probe"},
{(const void*)w1092, "fauna.js:199 function"},
{(const void*)w1105, "fauna.js:278 function"},
{(const void*)w1182, "stationroom.js:78 function"},
{(const void*)w1187, "stationroom.js:81 function"},
{(const void*)w1254, "roadstop.js:54 function"},
{(const void*)w1281, "restplace.js:41 function"},
{(const void*)g1336, "stationlocal.js:58 function"}, {(const void*)w1336, "stationlocal.js:58 function"},
{(const void*)g1390, "stationlocal.js:92 function"}, {(const void*)w1390, "stationlocal.js:92 function"},
{(const void*)g1469, "stationlocal.js:134 function"}, {(const void*)w1469, "stationlocal.js:134 function"},
{(const void*)w1475, "stationlocal.js:139 function"},
{(const void*)g1548, "stationwild.js:20 function"}, {(const void*)w1548, "stationwild.js:20 function"},
{(const void*)g1581, "stationwild.js:36 function"}, {(const void*)w1581, "stationwild.js:36 function"},
{(const void*)w1630, "stationwild.js:56 function"},
{(const void*)g1636, "stationwild.js:58 function"}, {(const void*)w1636, "stationwild.js:58 function"},
{(const void*)w1773, "stationmoonrest.js:32 function"},
{(const void*)g1836, "stationmoon.js:18 function"}, {(const void*)w1836, "stationmoon.js:18 function"},
{(const void*)w1861, "stationmoon.js:30 function"},
{(const void*)w1878, "stationmoon.js:33 function"},
{(const void*)f1891, "stationway.js:13 foot"},
{(const void*)f1894, "stationway.js:22 r4"},
{(const void*)f1981, "clouds.js:105 small11"},
{(const void*)f2098, "groundwork.js:14 fill"},
{(const void*)f2254, "lightview.js:32 tailGlow"},
{(const void*)f2375, "roadview.js:522 riverOf"},
{(const void*)w2403, "roadview.js:571 function"},
{(const void*)w2577, "roadview.js:201 function"},
{(const void*)f2594, "roadview.js:214 kit5"},
{(const void*)f2759, "nevadaview.js:67 rigTrailer"}, {(const void*)w2759, "nevadaview.js:67 rigTrailer"},
{(const void*)f2926, "nevadasights.js:168 X"},
{(const void*)w2934, "nevadacity.js:131 function"},
{(const void*)w2935, "nevadacity.js:132 function"},
{(const void*)f2981, "africalittles.js:8 r4"}, {(const void*)w2981, "africalittles.js:8 r4"},
{(const void*)w2994, "africalittles.js:106 function"},
{(const void*)w3015, "africaview.js:109 function"},
{(const void*)w3065, "africamarket.js:67 function"},
{(const void*)f3085, "asiaview.js:114 tint4"},
{(const void*)f3131, "asiaview.js:197 path4"},
{(const void*)f3172, "asiaplaces.js:69 r4"},
{(const void*)f3186, "asiaplaces.js:102 r4"}, {(const void*)w3186, "asiaplaces.js:102 r4"},
{(const void*)f3322, "floridaplaces.js:61 stream3"},
{(const void*)w3344, "floridaplaces.js:107 function"},
{(const void*)w3501, "mooncity.js:128 function"},
{(const void*)f3668, "moonlockview.js:110 lockAir"},
{(const void*)w3827, "japantokyo.js:119 function"},
{(const void*)w3928, "japantowns.js:30 function"},
{(const void*)f3954, "japansights.js:51 pagodas"}, {(const void*)w3954, "japansights.js:51 pagodas"},
{(const void*)f3993, "japanplaces.js:91 steephouse"},
{(const void*)w4111, "earth.js:47 function"},
{(const void*)f4123, "earth.js:64 patch3"},
{(const void*)w4147, "earth.js:82 function"},
{(const void*)w4240, "stand.js:8 stand5"},
{(const void*)f4429, "fans.js:32 poly2"},
{(const void*)f4530, "canyon.js:39 r4"},
{(const void*)w4581, "form3.js:40 function"},
{(const void*)w4722, "houses.js:13 function"},
{(const void*)w5029, "skin.js:26 function"},
{(const void*)w5087, "solid.js:39 function"},
{(const void*)w5122, "solid.js:69 function"},
{(const void*)w5125, "solid.js:69 function"},
{(const void*)w5137, "solid.js:73 f3"},
{(const void*)w5276, "rows.js:8 function"},
{(const void*)f5300, "marks.js:21 traces"},
{(const void*)w5329, "rear.js:67 function"},
{(const void*)f5355, "scene.js:213 person4"}, {(const void*)w5355, "scene.js:213 person4"},
{(const void*)w5459, "radio.js:25 function"},
{(const void*)f5477, "board.js:53 stack3"},
{(const void*)w5541, "builder.js:25 function"},
{(const void*)f5705, "careerroad.js:19 gradeOf"},
{(const void*)f5731, "careerroad.js:48 drop4"},
{(const void*)w5774, "career.js:278 theirRun"},
{(const void*)w5800, "career.js:365 pcar"},
{(const void*)f5812, "career.js:398 listing"},
{(const void*)w5816, "career.js:415 function"},
{(const void*)f6018, "shopyard.js:23 rick"},
{(const void*)w6286, "shophome.js:57 function"},
{(const void*)w6430, "shopshed.js:224 view"},
{(const void*)w6466, "shopshed.js:263 function"},
{(const void*)f6503, "shopshed.js:292 ribbon"},
{(const void*)w6522, "shoppaint.js:31 view"},
{(const void*)w6666, "shopdeal.js:26 function"},
{(const void*)w6723, "shopbig.js:33 function"},
{(const void*)w6743, "shopbig.js:54 function"},
{(const void*)w6744, "shopbig.js:54 function"},
{(const void*)f6777, "storynear.js:89 crease"},
{(const void*)f6817, "main.js:80 keepWear"}, {(const void*)w6817, "main.js:80 keepWear"},
{(const void*)f6823, "main.js:101 endTrial"},
{(const void*)w6825, "main.js:104 function"},
{(const void*)w6906, "main.js:798 function"},
{(const void*)w6914, "main.js:815 pad"},
{(const void*)w6916, "main.js:816 done"},
{(const void*)w6927, "shim.js:2 function"},
{(const void*)w6943, "units.js:18 v"},
{(const void*)w6983, "draw.js:94 constructor"},
{(const void*)f7134, "draw.js:362 plot3"},
{(const void*)w7184, "dials2.js:72 function"},
{(const void*)w7205, "dials2.js:145 function"},
{(const void*)w7243, "dials2.js:244 max"},
{(const void*)w7321, "dials2.js:426 function"},
{(const void*)w7497, "dials.js:312 front"},
{(const void*)w7565, "dials.js:419 function"},
{(const void*)w7658, "clocks.js:7 function"},
{(const void*)w7727, "clocks.js:215 function"},
{(const void*)w7774, "clocks.js:299 lcd"},
{(const void*)w7783, "clocks.js:323 needle"},
{(const void*)w7948, "paint.js:75 hills"},
{(const void*)w7993, "loads.js:24 function"},
{(const void*)w7999, "loads.js:28 top"},
{(const void*)f8014, "stands.js:16 f3"},
{(const void*)w8045, "threewheel.js:46 front"},
{(const void*)w8147, "traffic.js:186 back"},
{(const void*)w8257, "traffic.js:391 pair"},
{(const void*)w8261, "traffic.js:402 nose"},
{(const void*)w8268, "traffic.js:411 nose"},
{(const void*)w8287, "traffic.js:436 nose"},
{(const void*)w8290, "traffic.js:445 stacks"},
{(const void*)w8360, "traffic.js:563 rear"},
{(const void*)w8386, "traffic.js:612 rear"},
{(const void*)w8457, "eight.js:19 round3"},
{(const void*)w8599, "dusk.js:32 function"},
{(const void*)w8609, "dusk.js:41 function"},
{(const void*)w8614, "carvents.js:42 without"},
{(const void*)f8695, "young.js:7 D11"},
{(const void*)w8777, "young.js:619 draw"},
{(const void*)w8905, "street.js:542 draw"},
{(const void*)w9071, "cars2.js:190 dash"},
{(const void*)w9139, "hoods.js:29 between"},
{(const void*)w9154, "hoods.js:55 draw"},
{(const void*)w9208, "room.js:11 curve2"},
{(const void*)w9267, "young.js:47 door"},
{(const void*)w9313, "icons.js:40 before"},
{(const void*)w9328, "cars2.js:2 speaker4"},
{(const void*)w9342, "blades.js:9 two4"},
{(const void*)w9517, "puff.js:14 ball"},
{(const void*)w9568, "water.js:81 wet"},
{(const void*)w9695, "germanydom.js:58 squares"},
{(const void*)w9716, "germanydom.js:105 species"},
{(const void*)w9867, "alpsview.js:64 function"},
{(const void*)w9959, "germanysights.js:24 gasometer"},
{(const void*)w9965, "germanysights.js:42 containers"},
{(const void*)w10004, "germanysights.js:112 function"},
{(const void*)w10021, "germanysights.js:149 function"},
{(const void*)w10033, "germanysights.js:180 function"},
{(const void*)w10101, "germanyland.js:140 heartsOf"},
{(const void*)w10212, "germanylittles.js:113 wolves"},
{(const void*)w10250, "road.js:258 countsDown"},
{(const void*)w10262, "meadow.js:8 lushOf"},
{(const void*)w10317, "roadcars.js:19 function"},
{(const void*)w10358, "roadhorn.js:49 see"},
{(const void*)w10381, "roadkit.js:51 boards3"},
{(const void*)w10464, "roadclose.js:84 aisle"},
{(const void*)w10465, "roadclose.js:85 function"},
{(const void*)w10482, "roadsolid.js:36 fresh"},
{(const void*)w10557, "roadhand.js:68 word"},
{(const void*)w10636, "roadcount.js:30 within2"},
{(const void*)w10699, "traffic.js:143 halt"},
{(const void*)w10711, "traffic.js:221 function"},
{(const void*)w10733, "roadlamps.js:10 function"},
{(const void*)w10879, "figure.js:31 stretch"},
{(const void*)w10884, "figure.js:36 crouch"},
{(const void*)w10922, "figure.js:75 aim"},
{(const void*)w10926, "figure.js:79 shove"},
{(const void*)w10930, "figure.js:83 shoulder"},
{(const void*)w11115, "roadyard.js:51 inLane"},
{(const void*)f11191, "stationkinds.js:57 v"},
{(const void*)w11214, "stationkinds.js:149 lone2"},
{(const void*)w11256, "roadstop.js:132 function"},
{(const void*)w11336, "stationwild.js:5 function"},
{(const void*)w11353, "stationrest.js:37 ends"},
{(const void*)w11647, "stationlife.js:256 tripod"},
{(const void*)w11779, "shopthings.js:1 SIZE"},
{(const void*)w11805, "shopthings.js:1 hoist"},
{(const void*)w11888, "cloudpaint.js:188 mam"},
{(const void*)w11894, "cloudpaint.js:197 cs"},
{(const void*)w11909, "clouds.js:85 function"},
{(const void*)w11955, "weather.js:74 mine"},
{(const void*)w12002, "wild.js:11 when"},
{(const void*)w12014, "wild.js:27 constructor"},
{(const void*)w12058, "wild.js:102 dress"},
{(const void*)w12224, "shopthings.js:114 function"},
{(const void*)w12235, "shopthings.js:121 basket"},
{(const void*)w12502, "roadview.js:159 function"},
{(const void*)w12550, "alpssights.js:46 function"},
{(const void*)w12654, "alpsland.js:22 near23"},
{(const void*)w12694, "alpsregions.js:5 day2"},
{(const void*)w12738, "alpslittles.js:27 chestnuts"},
{(const void*)w12742, "alpslittles.js:36 wineyard"},
{(const void*)w12856, "nevadaview.js:64 trailerRibs"},
{(const void*)w12868, "nevadaview.js:165 function"},
{(const void*)w12904, "nevadaview.js:241 truckstop"},
{(const void*)w12919, "nevadaview.js:263 lyingDog"},
{(const void*)w13039, "nevadaland.js:143 greatsOf"},
{(const void*)w13041, "nevadaland.js:147 function"},
{(const void*)w13061, "nevadaregions.js:8 function"},
{(const void*)w13157, "nevadasights.js:60 skywheel"},
{(const void*)w13263, "nevadalittles.js:14 tint"},
{(const void*)w13265, "nevadalittles.js:18 creek"},
{(const void*)w13428, "nevadacity.js:51 function"},
{(const void*)w13513, "africaplants.js:23 maize"},
{(const void*)w13859, "africamarket.js:47 function"},
{(const void*)w13897, "asiaview.js:34 stick3"},
{(const void*)w13940, "asiaview.js:65 banj"},
{(const void*)w14005, "asiaview.js:331 skyscrapers"},
{(const void*)w14192, "africaplaces.js:8 function"},
{(const void*)w14253, "africaplaces.js:164 claymosque"},
{(const void*)w14264, "africaplaces.js:176 coralruins"},
{(const void*)w14422, "asiabazaar.js:52 back2"},
{(const void*)w14449, "asiabazaar.js:80 regions7"},
{(const void*)w14466, "asia.js:18 function"},
{(const void*)f14552, "floridaview.js:137 col"},
{(const void*)w14580, "floridaview.js:175 function"},
{(const void*)w14622, "floridaview.js:228 function"},
{(const void*)w14677, "floridaview.js:284 armadillo"},
{(const void*)w14768, "floridaplaces.js:181 function"},
{(const void*)w14793, "floridaplaces.js:209 yellowbridge"},
{(const void*)w14802, "floridaplaces.js:209 function"},
{(const void*)w14804, "floridaplaces.js:211 function"},
{(const void*)w14920, "florida.js:7 N33"},
{(const void*)w14938, "florida.js:46 function"},
{(const void*)w15010, "moonplace.js:28 hallAt"},
{(const void*)w15024, "moonstamp.js:5 mixc4"},
{(const void*)w15038, "moonstamp.js:30 text"},
{(const void*)w15317, "moonsights.js:22 iceworks"},
{(const void*)w15320, "moonsights.js:34 function"},
{(const void*)w15360, "moonrest.js:9 sacks"},
{(const void*)w15421, "dreamview.js:145 function"},
{(const void*)w15425, "dreamview.js:154 robot"},
{(const void*)w15457, "japankit.js:7 hourOf"},
{(const void*)w15613, "japantowns.js:43 storehouse"},
{(const void*)f15638, "japanplaces.js:25 H7"},
{(const void*)w15763, "japanlittles.js:65 roadwork"},
{(const void*)w15792, "japanlittles.js:91 function"},
{(const void*)w15797, "japanlittles.js:97 koi"},
{(const void*)w15799, "japanlittles.js:100 oden"},
{(const void*)w15848, "japanlittles.js:149 hoshigaki"},
{(const void*)w15911, "japan.js:47 species"},
{(const void*)f15987, "stamps.js:27 size2"},
{(const void*)f16092, "roofs.js:38 peak3"},
{(const void*)w16104, "roofs.js:53 function"},
{(const void*)w16188, "rails.js:74 function"},
{(const void*)w16308, "sites.js:140 straw"},
{(const void*)w16312, "sites.js:142 drums"},
{(const void*)w16363, "sites.js:230 function"},
{(const void*)w16381, "sites.js:308 puffs3"},
{(const void*)w16417, "backs.js:9 africa"},
{(const void*)f16525, "moon.js:78 pipe6"},
{(const void*)w16552, "moon.js:112 function"},
{(const void*)f16814, "lineup.js:35 k"},
{(const void*)w16912, "scene.js:52 function"},
{(const void*)w17058, "scene.js:232 function"},
{(const void*)w17106, "scene.js:287 C7"},
{(const void*)w17187, "scene.js:376 function"},
{(const void*)w17292, "pen.js:29 grad"},
{(const void*)w17398, "maker.js:7 tex"},
{(const void*)w17429, "mirror.js:16 home"},
{(const void*)w17510, "moonview.js:61 function"},
{(const void*)w17546, "yard.js:24 past"},
{(const void*)w17571, "rubber.js:21 next"},
{(const void*)w17630, "rear.js:6 slim3"},
{(const void*)w17706, "view.js:78 function"},
{(const void*)w17764, "view.js:189 function"},
{(const void*)w17808, "cab.js:65 draw"},
{(const void*)w17881, "scene.js:15 ease10"},
{(const void*)w17886, "scene.js:87 function"},
{(const void*)w17936, "scene.js:250 run5"},
{(const void*)w17945, "scene.js:258 function"},
{(const void*)w17985, "scene.js:402 kicked"},
{(const void*)w17994, "scene.js:428 body"},
{(const void*)w18009, "scene.js:533 wall"},
{(const void*)w18030, "scene.js:605 function"},
{(const void*)f18032, "scene.js:609 T6"},
{(const void*)w18062, "crash.js:12 constructor"},
{(const void*)w18086, "crash.js:92 bits"},
{(const void*)w18112, "ride.js:18 lost"},
{(const void*)w18151, "strip.js:15 event"},
{(const void*)w18207, "order.js:4 function"},
{(const void*)w18367, "wheel.js:63 missed"},
{(const void*)g18563, "crowd.js:255 load"}, {(const void*)w18563, "crowd.js:255 load"},
{(const void*)w18598, "surroundlife.js:7 week"},
{(const void*)w18672, "surroundlife.js:85 function"},
{(const void*)w18864, "surround.js:76 function"},
{(const void*)w18865, "surround.js:77 function"},
{(const void*)w18905, "surround.js:119 function"},
{(const void*)w18918, "surround.js:133 function"},
{(const void*)w19010, "surround.js:235 function"},
{(const void*)w19027, "surround.js:257 takes_"},
{(const void*)w19039, "surround.js:288 function"},
{(const void*)g19211, "announcer.js:54 load"}, {(const void*)w19211, "announcer.js:54 load"},
{(const void*)w19328, "stage.js:75 function"},
{(const void*)w19353, "stage.js:142 hose"},
{(const void*)w19401, "venue.js:54 at"},
{(const void*)w19428, "venue.js:107 function"},
{(const void*)f19445, "venue.js:123 q8"}, {(const void*)w19445, "venue.js:123 q8"},
{(const void*)w19573, "roadaid.js:60 clear"},
{(const void*)w19640, "offroad.js:11 step"},
{(const void*)w19641, "jolt.js:6 clamp33"},
{(const void*)w19673, "tour.js:34 leaping"},
{(const void*)f19775, "tour.js:257 peak3"}, {(const void*)w19775, "tour.js:257 peak3"},
{(const void*)w19814, "tilt.js:17 step"},
{(const void*)w20088, "story.js:133 then"},
{(const void*)w20108, "story.js:169 lines"},
{(const void*)w20211, "story.js:348 act"},
{(const void*)w20213, "story.js:350 none"},
{(const void*)w20318, "roadwords.js:32 lines"},
{(const void*)w20342, "career.js:81 useNames"},
{(const void*)w20411, "career.js:247 noRuns"},
{(const void*)w20425, "career.js:276 function"},
{(const void*)w20496, "career.js:463 function"},
{(const void*)w20508, "career.js:487 text"},
{(const void*)w20600, "career.js:556 function"},
{(const void*)w20616, "career.js:564 sell"},
{(const void*)w20641, "career.js:592 repay"},
{(const void*)w20686, "career.js:643 fits"},
{(const void*)w20786, "career.js:974 function"},
{(const void*)w21092, "shopmarta.js:37 function"},
{(const void*)w21102, "shopmarta.js:42 function"},
{(const void*)w21109, "shopmarta.js:50 function"},
{(const void*)w21163, "shopunder.js:4 on4"},
{(const void*)w21253, "shopollie.js:116 blockAt"},
{(const void*)w21288, "shopollie.js:180 function"},
{(const void*)w21344, "shophome.js:1 homeOf"},
{(const void*)w21477, "shophome.js:95 function"},
{(const void*)w21480, "shophome.js:97 function"},
{(const void*)w21575, "shopshed.js:52 function"},
{(const void*)w21708, "shopacts.js:170 clutch"},
{(const void*)w21757, "shoplife.js:28 function"},
{(const void*)w21844, "shoplife.js:57 function"},
{(const void*)w21878, "shopsound.js:18 takes"},
{(const void*)w21936, "shop.js:32 skip"},
{(const void*)w21974, "shop.js:64 due2"},
{(const void*)w22108, "shopdeal.js:58 spot5"},
{(const void*)w22203, "firstplaces.js:16 wet6"},
{(const void*)w22213, "firstplaces.js:36 live"},
{(const void*)w22245, "firstplaces.js:103 spots"},
{(const void*)w22412, "tin.js:16 slipsOf"},
{(const void*)w22561, "weekcard.js:82 live"},
{(const void*)w22568, "weekcard.js:88 function"},
{(const void*)f22728, "weekcard.js:193 at19"},
{(const void*)w22877, "storyart.js:110 live"},
{(const void*)w22904, "storyart.js:122 over"},
{(const void*)w23036, "storyart.js:190 live"},
{(const void*)w23049, "storyart.js:195 over"},
{(const void*)w23142, "storyart.js:229 bertdusk"},
{(const void*)f23255, "roadpages.js:56 put7"},
{(const void*)w23320, "roadcards.js:75 won"},
{(const void*)w23424, "careerview.js:99 function"},
{(const void*)w23454, "careerview.js:143 function"},
{(const void*)w23496, "careerview.js:182 function"},
{(const void*)w23518, "careerview.js:206 function"},
{(const void*)w23555, "careerview.js:251 back_"},
{(const void*)w23589, "careerview.js:271 function"},
{(const void*)w23611, "storyvoice.js:22 over"},
{(const void*)w23725, "main.js:273 takes2"},
{(const void*)w23763, "main.js:301 aDown"},
{(const void*)w23816, "main.js:335 muchKey"},
{(const void*)w23903, "main.js:425 function"},
{(const void*)w23931, "main.js:438 function"},
{(const void*)w23963, "main.js:466 put6"},
{(const void*)w24061, "main.js:556 heat"},
{(const void*)f24095, "main.js:563 say6"},
{(const void*)g24272, "dyno.worker.js:4 onmessage"}, {(const void*)w24272, "dyno.worker.js:4 onmessage"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
