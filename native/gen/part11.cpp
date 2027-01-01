#include "game.hpp"
// shiftPoints 102
Value f1(Value dyno_8497, Value ratios_8498, Value redline_8499, Value limiter_8500) { Globals& G = *now_; if (missing(limiter_8500)) limiter_8500 = Value(1.0); 
Value out10_8501 = Value(array()); double top3_8502 = (num(redline_8499) * Jmin((num(limiter_8500) * 0.975), 1.02));
{ double g_8503 = 0.0;
for (; ({ double t2 = (g_8503 + 1.0); less(Value(t2), lengthOf(ratios_8498, SITE(0)), 0); }); (g_8503 = (g_8503 + 1.0))) {
{
double step5_8504 = ({ Value t3 = element(ratios_8498, (g_8503 + 1.0)); (num(t3) / num(element(ratios_8498, g_8503))); });
double best2_8505 = 0.0;
{ double r4_8506 = (num(redline_8499) * 0.5);
for (; (r4_8506 < top3_8502); (void)(r4_8506 = ({ double t4 = r4_8506; (t4 + (num(redline_8499) * 0.005)); }))) {
if (({ Value t8 = ({ const Value t6[] = {get(dyno_8497, NM(0), SITE(1)), get(dyno_8497, NM(1), SITE(2)), Value(r4_8506)}; call(G.at_22, undefined, t6, uint32_t(3)); }); less(t8, Value((num(({ const Value t7[] = {get(dyno_8497, NM(0), SITE(3)), get(dyno_8497, NM(1), SITE(4)), Value((r4_8506 * step5_8504))}; call(G.at_22, undefined, t7, uint32_t(3)); })) * step5_8504)), 1); })) {
(void)(best2_8505 = 0.0);
} else {
(void)({ Value t9 = Value(best2_8505); if (!truthy(t9)) { t9 = Value(r4_8506); best2_8505 = num(t9); } t9; });
}
} }
(void)({ const Value t10 = out10_8501; ({ const Value t11[] = {Value(Jround(({ const double t12 = best2_8505; truthy(t12) ? t12 : top3_8502; })))}; invoke(t10, NM(2), SITE(5), t11, uint32_t(1)); }); });
}
} }
return out10_8501;
}
// function 18555
Value w157(const Call& c) { (void)c;     Value a2_9603 = c[0]; Value b_9604 = c[1]; 
return Value(({ Value t2137 = element(element(get(a2_9603, NM(207), SITE(974)), 0.0), 0.0); (num(t2137) - num(element(element(get(b_9604, NM(207), SITE(975)), 0.0), 0.0))); }));
}
// bow 23413
Value f238(Value p_10303, Value a2_10304, Value b_10305) { 
double t_10306 = (4.0 * std::atan(num(get(b_10305, NM(129), SITE(1618))))); double d_10307 = ({ double t3274 = ({ Value t3272 = get(b_10305, NM(7), SITE(1619)); (num(t3272) - num(get(a2_10304, NM(7), SITE(1620)))); }); Jhypot(t3274, ({ Value t3273 = get(b_10305, NM(8), SITE(1621)); (num(t3273) - num(get(a2_10304, NM(8), SITE(1622)))); })); }); double R6_10308 = ((d_10307 / 2.0) / std::sin((t_10306 / 2.0))); double h4_10309 = ((({ double t3277 = ({ Value t3275 = get(b_10305, NM(8), SITE(1623)); (num(t3275) - num(get(a2_10304, NM(8), SITE(1624)))); }); std::atan2(t3277, ({ Value t3276 = get(b_10305, NM(7), SITE(1625)); (num(t3276) - num(get(a2_10304, NM(7), SITE(1626)))); })); }) + (M_PI / 2.0)) - (t_10306 / 2.0)); Value x_10310 = add(get(a2_10304, NM(7), SITE(1627)), Value((R6_10308 * std::cos(h4_10309)))); Value y_10311 = add(get(a2_10304, NM(8), SITE(1628)), Value((R6_10308 * std::sin(h4_10309)))); double s2_10312 = ({ double t3278 = (num(get(a2_10304, NM(8), SITE(1629))) - num(y_10311)); std::atan2(t3278, (num(get(a2_10304, NM(7), SITE(1630))) - num(x_10310))); });
(void)({ const Value t3279 = p_10303; ({ const Value t3280[] = {x_10310, y_10311, Value(std::fabs(R6_10308)), Value(s2_10312), Value((s2_10312 + t_10306)), Value((t_10306 < 0.0))}; invoke(t3279, NM(275), SITE(1631), t3280, uint32_t(6)); }); });
return undefined;
}
// function 23454
Value w242(const Call& c) { (void)c;   const Value items_10322 = c.fn->held_()[0];  Value t_10365 = c[0]; Value i_10366 = c[1]; 
if (!truthy(get(t_10365, NM(220), SITE(1707)))) {
return undefined;
}
Value a2_10367 = element(items_10322, (num(i_10366) - 1.0)); Value z_10368 = element(items_10322, (num(i_10366) - 2.0));
double h4_10369 = (truthy(get(a2_10367, NM(209), SITE(1713))) ? std::atan2((-1.0), 0.0) : ({ double t3385 = ({ double t3384 = ({ Value t3382 = get(a2_10367, NM(8), SITE(1708)); (num(t3382) - num(get(z_10368, NM(8), SITE(1709)))); }); std::atan2(t3384, ({ Value t3383 = get(a2_10367, NM(7), SITE(1710)); (num(t3383) - num(get(z_10368, NM(7), SITE(1711)))); })); }); (t3385 + (2.0 * std::atan(num(get(a2_10367, NM(129), SITE(1712)))))); }));
double q2_10370 = (({ double t3388 = ({ Value t3386 = get(t_10365, NM(8), SITE(1714)); (num(t3386) - num(get(a2_10367, NM(8), SITE(1715)))); }); std::atan2(t3388, ({ Value t3387 = get(t_10365, NM(7), SITE(1716)); (num(t3387) - num(get(a2_10367, NM(7), SITE(1717)))); })); }) - h4_10369);
(void)(q2_10370 = ({ double t3389 = std::sin(q2_10370); std::atan2(t3389, std::cos(q2_10370)); }));
(void)({ const double t3390 = std::tan((q2_10370 / 2.0)); set(t_10365, NM(129), Value(t3390), SITE(1718)); t3390; });
return undefined;
}
// outline 35842
Value f365(Value form2_11175, Value w_11176, Value h4_11177, Value turn8_11178) { Globals& G = *now_; 
Value f3_11179 = element(G.FORM_951, form2_11175); Value q2_11180 = Value(array()); double cs2_11181 = std::cos(num(turn8_11178)); double sn_11182 = std::sin(num(turn8_11178));
{ double i_11183 = 0.0;
for (; (i_11183 < 56.0); (i_11183 = (i_11183 + 1.0))) {
{
double a2_11184 = (((i_11183 / 56.0) * 2.0) * M_PI); double x_11185 = std::cos(a2_11184); double y_11186 = std::sin(a2_11184); Value n3_11187 = element(f3_11179, ((y_11186 >= 0.0) ? ((x_11185 >= 0.0) ? 0.0 : 1.0) : ((x_11185 < 0.0) ? 2.0 : 3.0))); double r4_11188 = Jpow((Jpow(std::fabs(x_11185), num(n3_11187)) + Jpow(std::fabs(y_11186), num(n3_11187))), ((-1.0) / num(n3_11187))); double X_11189 = (((x_11185 * r4_11188) * num(w_11176)) / 2.0); double Y_11190 = ((({ double t5754 = ((y_11186 * r4_11188) * ({ double t5753 = (1.0 - num(element(f3_11179, 4.0))); (t5753 + ((num(element(f3_11179, 4.0)) * x_11185) * r4_11188)); })); (t5754 + ((num(element(f3_11179, 5.0)) * x_11185) * r4_11188)); }) * num(h4_11177)) / 2.0);
(void)({ const Value t5755 = q2_11180; ({ const Value t5756[] = {listed({Value(((X_11189 * cs2_11181) - (Y_11190 * sn_11182))), Value(((X_11189 * sn_11182) + (Y_11190 * cs2_11181)))})}; invoke(t5755, NM(2), SITE(3467), t5756, uint32_t(1)); }); });
}
} }
return q2_11180;
}
// art 39611
Value f477(Value K2_11872, Value T6_11873, Value o_11874) { Globals& G = *now_; if (missing(o_11874)) o_11874 = Value(object()); 
Box* ox_11892 = box();
Box* P15_11893 = box();
const Value t6715 = K2_11872; needObject(t6715); Value c2_11875 = get(t6715, NM(186), SITE(4196)); Value css12_11876 = get(t6715, NM(555), SITE(4197)); Value mixc18_11877 = get(t6715, NM(556), SITE(4198)); Value L5_11878 = get(t6715, NM(207), SITE(4199)); bool small11_11879 = !!truthy(get(T6_11873, NM(81), SITE(4200))); double m3_11880 = ({ Value t6717 = get(T6_11873, NM(302), SITE(4201)); (num(t6717) * num(({ const Value t6716 = get(o_11874, NM(127), SITE(4202)); truthy(t6716) ? t6716 : Value(1.0); }))); }); Value dir_11881 = ({ const Value t6718 = get(o_11874, NM(370), SITE(4203)); truthy(t6718) ? t6718 : Value(1.0); }); Value x_11882 = ({ Value t6720 = (small11_11879 ? get(T6_11873, NM(7), SITE(4204)) : get(T6_11873, NM(477), SITE(4205))); add(t6720, Value(((num(({ const Value t6719 = get(o_11874, NM(557), SITE(4206)); truthy(t6719) ? t6719 : Value(0.0); })) * m3_11880) * num(dir_11881)))); }); double y_11883 = ({ Value t6722 = get(T6_11873, NM(8), SITE(4207)); (num(t6722) - (num(({ const Value t6721 = get(o_11874, NM(558), SITE(4208)); truthy(t6721) ? t6721 : Value(0.0); })) * m3_11880)); }); Value ink2_11884 = ({ const Value t6723 = get(T6_11873, NM(49), SITE(4209)); truthy(t6723) ? t6723 : get(T6_11873, NM(190), SITE(4210)); }); Value mat5_11885 = (small11_11879 ? get(T6_11873, NM(204), SITE(4211)) : get(T6_11873, NM(559), SITE(4212))); Value X_11886 = Value(function(w478, "X", 1, {x_11882, Value(reinterpret_cast<uint64_t>(ox_11892), 0), Value(m3_11880), dir_11881}, 2)); Value Y_11887 = Value(function(w479, "Y", 1, {Value(y_11883), Value(m3_11880)}, 2)); double w0_11888 = ((m3_11880 > 2.5) ? 1.0 : 0.7); bool edge7_11889 = (m3_11880 > 0.5); Value snow2_11890 = ({ const Value t6724[] = {K2_11872}; call(G.snowOn_1162, undefined, t6724, uint32_t(1)); }); Value col_11891 = Value(function(w480, "col", 1, {mat5_11885}, 2));
ox_11892->v = Value(0.0);
P15_11893->v = made(SHAPE(72), {Value(m3_11880), X_11886, Y_11887, dir_11881, col_11891, Value(function(w481, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_11892), 0)}, 0)), ({ const Value t6725[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_11885, undefined, t6725, uint32_t(1)); }), snow2_11890, get(T6_11873, NM(61), SITE(4213)), c2_11875, Value(function(w482, "path", 1, {c2_11875, X_11886, Y_11887, x_11882, Value(reinterpret_cast<uint64_t>(ox_11892), 0), Value(m3_11880), dir_11881, Value(y_11883)}, 0)), Value(function(w483, "area", 2, {Value(reinterpret_cast<uint64_t>(P15_11893), 0), col_11891, c2_11875, Value(edge7_11889), ink2_11884, Value(w0_11888), mat5_11885}, 0)), Value(function(w484, "box", 5, {Value(reinterpret_cast<uint64_t>(P15_11893), 0)}, 0)), Value(function(w485, "lines", 1, {ink2_11884, Value(w0_11888), c2_11875, X_11886, Y_11887, col_11891, x_11882, Value(reinterpret_cast<uint64_t>(ox_11892), 0), Value(m3_11880), dir_11881, Value(y_11883), mat5_11885}, 0)), Value(function(w486, "beam", 6, {Value(reinterpret_cast<uint64_t>(P15_11893), 0), Value(m3_11880)}, 0)), Value(function(w487, "disc", 4, {c2_11875, X_11886, Y_11887, Value(m3_11880), col_11891, Value(edge7_11889), ink2_11884, Value(w0_11888), x_11882, Value(reinterpret_cast<uint64_t>(ox_11892), 0), dir_11881, Value(y_11883), mat5_11885}, 0)), Value(function(w488, "oval", 5, {c2_11875, X_11886, Y_11887, Value(m3_11880), col_11891, Value(edge7_11889), ink2_11884, Value(w0_11888), x_11882, Value(reinterpret_cast<uint64_t>(ox_11892), 0), dir_11881, Value(y_11883), mat5_11885}, 0)), Value(function(w489, "roof", 1, {snow2_11890, mat5_11885}, 2)), Value(function(w490, "dim", 1, {Value(reinterpret_cast<uint64_t>(P15_11893), 0), css12_11876, L5_11878, c2_11875}, 0)), Value(function(w491, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P15_11893), 0)}, 0)), Value(function(w492, "flood", 1, {L5_11878, Value(reinterpret_cast<uint64_t>(P15_11893), 0), c2_11875, Y_11887, css12_11876, Value(y_11883), Value(m3_11880)}, 0)), Value(function(w493, "gable", 7, {Value(reinterpret_cast<uint64_t>(P15_11893), 0), Value(m3_11880)}, 0)), Value(function(w494, "long", 7, {Value(reinterpret_cast<uint64_t>(P15_11893), 0)}, 0)), Value(function(w495, "panes", 8, {Value(m3_11880), X_11886, dir_11881, Y_11887, c2_11875, css12_11876, mixc18_11877, L5_11878, col_11891, x_11882, Value(reinterpret_cast<uint64_t>(ox_11892), 0), Value(y_11883), mat5_11885}, 0)), Value(function(w496, "tube", 5, {Value(reinterpret_cast<uint64_t>(P15_11893), 0), Value(m3_11880), css12_11876, L5_11878, c2_11875}, 0)), Value(function(w498, "truss", 4, {Value(reinterpret_cast<uint64_t>(P15_11893), 0)}, 0)), Value(function(w500, "lamp", 2, {L5_11878, css12_11876, c2_11875, X_11886, Y_11887, x_11882, Value(reinterpret_cast<uint64_t>(ox_11892), 0), Value(m3_11880), dir_11881, Value(y_11883)}, 0)), Value(function(w501, "lamps", 2, {L5_11878, X_11886, Y_11887, c2_11875, css12_11876, x_11882, Value(reinterpret_cast<uint64_t>(ox_11892), 0), Value(m3_11880), dir_11881, Value(y_11883)}, 0)), Value(function(w503, "shine", 3, {L5_11878, c2_11875, X_11886, Y_11887, Value(m3_11880), css12_11876, x_11882, Value(reinterpret_cast<uint64_t>(ox_11892), 0), dir_11881, Value(y_11883)}, 0)), Value(function(w504, "smoke", 5, {K2_11872, mixc18_11877, L5_11878, c2_11875, X_11886, Value(m3_11880), Y_11887, x_11882, Value(reinterpret_cast<uint64_t>(ox_11892), 0), dir_11881, Value(y_11883)}, 0)), Value(function(w505, "tree", 3, {Value(m3_11880), K2_11872, c2_11875, X_11886, Y_11887, mat5_11885, col_11891, mixc18_11877, ink2_11884, L5_11878, css12_11876, x_11882, Value(reinterpret_cast<uint64_t>(ox_11892), 0), dir_11881, Value(y_11883)}, 0)), Value(function(w508, "text", 4, {Value(m3_11880), c2_11875, K2_11872, css12_11876, mixc18_11877, L5_11878, X_11886, Y_11887, x_11882, Value(reinterpret_cast<uint64_t>(ox_11892), 0), dir_11881, Value(y_11883)}, 0))});
return P15_11893->v;
}
Value w477(const Call& c) { (void)c;  return Value(f477(c[0], c[1], c[2])); }
// text 39865
Value w508(const Call& c) { (void)c;   const double m3_11880 = num(c.fn->held_()[0]); const Value c2_11875 = c.fn->held_()[1]; const Value K2_11872 = c.fn->held_()[2]; const Value css12_11876 = c.fn->held_()[3]; const Value mixc18_11877 = c.fn->held_()[4]; const Value L5_11878 = c.fn->held_()[5]; const Value X_11886 = c.fn->held_()[6]; const Value Y_11887 = c.fn->held_()[7]; const Value x_11882 = c.fn->held_()[8]; Box* ox_11892 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11881 = c.fn->held_()[10]; const double y_11883 = num(c.fn->held_()[11]);  Value t_12086 = c[0]; Value a2_12087 = c[1]; Value b_12088 = c[2]; Value size2_12089 = c[3]; Value t7072 = c[4]; if (t7072.undef()) t7072 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_12090 = t7072; Value t7073 = c[5]; if (t7073.undef()) t7073 = TX(11); Value align_12091 = t7073; Value t7074 = c[6]; if (t7074.undef()) t7074 = Value(1.0); Value al_12092 = t7074; 
double px3_12093 = (num(size2_12089) * m3_11880);
if ((px3_12093 < 5.0)) {
return undefined;
}
(void)({ const Value t7075 = c2_11875; invoke(t7075, NM(35), SITE(4375), nullptr, uint32_t(0)); });
(void)({ const Value t7078 = ({ const Value t7076 = K2_11872; ({ const Value t7077[] = {Value(px3_12093), Value(700.0)}; invoke(t7076, NM(586), SITE(4376), t7077, uint32_t(2)); }); }); set(c2_11875, NM(26), t7078, SITE(4377)); t7078; });
(void)({ const Value t7079 = align_12091; set(c2_11875, NM(31), t7079, SITE(4378)); t7079; });
(void)({ const Value t7082 = ({ const Value t7080[] = {({ const Value t7081[] = {q2_12090, get(L5_11878, NM(104), SITE(4379)), Value((0.25 * num(get(L5_11878, NM(65), SITE(4380)))))}; call(mixc18_11877, undefined, t7081, uint32_t(3)); }), al_12092}; call(css12_11876, undefined, t7080, uint32_t(2)); }); set(c2_11875, NM(27), t7082, SITE(4381)); t7082; });
(void)({ const Value t7083 = c2_11875; ({ const Value t7084[] = {t_12086, f478(a2_12087, x_11882, ox_11892, m3_11880, dir_11881), Value(f479(b_12088, y_11883, m3_11880))}; invoke(t7083, NM(33), SITE(4382), t7084, uint32_t(3)); }); });
(void)({ const Value t7085 = c2_11875; invoke(t7085, NM(40), SITE(4383), nullptr, uint32_t(0)); });
return undefined;
}
// path4 40344
Value f529(Value c2_12324, Value P15_12346) { 
(void)({ const Value t7692 = c2_12324; invoke(t7692, NM(119), SITE(4844), nullptr, uint32_t(0)); });
(void)({ const Value t7693 = P15_12346; ({ const Value t7694[] = {Value(function(w530, "", 2, {c2_12324}, 2))}; invoke(t7693, NM(21), SITE(4845), t7694, uint32_t(1)); }); });
{ Value i_12385 = lengthOf(P15_12346, SITE(4846));
for (; truthy(({ const double t7696 = num(i_12385); i_12385 = Value((t7696 - 1.0)); t7696; })); ) {
(void)({ const Value t7697 = c2_12324; ({ const Value t7698[] = {element(element(P15_12346, i_12385), 0.0), element(element(P15_12346, i_12385), 1.0)}; invoke(t7697, NM(276), SITE(4847), t7698, uint32_t(2)); }); });
} }
(void)({ const Value t7699 = c2_12324; invoke(t7699, NM(277), SITE(4848), nullptr, uint32_t(0)); });
return undefined;
}
// Yb 46323
double f628(Value b_13173, Value y_13145, Value m3_13146) { 
return (num(y_13145) - (num(b_13173) * num(m3_13146)));
}
Value w628(const Call& c) { (void)c; const Value y_13145 = c.fn->held_()[0]; const Value m3_13146 = c.fn->held_()[1]; return Value(f628(c[0], y_13145, m3_13146)); }
// h4 46639
Value f648(double n3_13346, Value sd_13331, Box* g_13335) { Globals& G = *now_; 
return ({ const Value t9825[] = {sd_13331, Value((1740.0 + n3_13346)), g_13335->v}; call(G.hash_268, undefined, t9825, uint32_t(3)); });
}
// put7 48788
Value f689(Value kind4_13671, Value x2_13672, Value o_13673, Value c2_13492, Value items_13535) { if (missing(o_13673)) o_13673 = Value(object()); 
Value it_13674 = ({ Obj* t10524 = object(4); t10524->put(NM(83), kind4_13671); t10524->put(NM(103), add(get(c2_13492, NM(486), SITE(6517)), x2_13672)); t10524->put(NM(7), x2_13672); copyInto(t10524, o_13673); Value{t10524}; });
(void)({ const Value t10525 = items_13535; ({ const Value t10526[] = {it_13674}; invoke(t10525, NM(2), SITE(6518), t10526, uint32_t(1)); }); });
return it_13674;
}
Value w689(const Call& c) { (void)c; const Value c2_13492 = c.fn->held_()[0]; const Value items_13535 = c.fn->held_()[1]; return Value(f689(c[0], c[1], c[2], c2_13492, items_13535)); }
// function 48933
Value w720(const Call& c) { (void)c;     Value i_13765 = c[0]; 
return Value(equal(get(i_13765, NM(83), SITE(6589)), TX(61)));
}
// function 48947
Value w723(const Call& c) { (void)c;     Value z_13774 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_13774, 0.0)))), element(z_13774, 2.0)});
}
// heading 49198
Value w824(const Call& c) { Globals& G = *now_; (void)c;   Box* find2_13464 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13463 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13441 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13435 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13459 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_14089 = c[0]; 
Value c2_14090 = f783(s2_14089, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459); double u_14091 = ({ double t11039 = (num(s2_14089) - num(get(c2_14090, NM(486), SITE(6950)))); (t11039 / num(get(c2_14090, NM(207), SITE(6951)))); });
return ({ const Value t11040[] = {Value(f781(c2_14090, seed2_13423)), Value(f781(f753(c2_14090, journeys9_13433, JOURNEYS_13427, seed2_13423), seed2_13423)), ({ const Value t11041[] = {Value(u_14091)}; call(G.S2_266, undefined, t11041, uint32_t(1)); })}; call(G.mix3_265, undefined, t11040, uint32_t(3)); });
}
// woodEdge 49306
Value f833(Value w_14189, Value X_14190, Value side8_14191) { Globals& G = *now_; 
Value T6_14192 = ({ Value t11120 = G.GROVE_1488; element(t11120, get(get(w_14189, NM(104), SITE(7008)), NM(80), SITE(7009))); });
if (truthy(({ const bool t11121 = !truthy(T6_14192); t11121 ? Value(t11121) : get(w_14189, NM(482), SITE(7010)); }))) {
return Value(999.0);
}
Value M7_14193 = ({ const Value t11123 = w_14189; Value t11122 = get(t11123, NM(784), SITE(7011)); if (!truthy(t11122)) { t11122 = construct(global(NM(679), SITE(7013)), nullptr, uint32_t(0)); set(t11123, NM(784), t11122, SITE(7012)); } t11122; }); double i_14194 = Jround((num(X_14190) / 5.0)); double key7_14195 = ((i_14194 * 2.0) + (less(side8_14191, Value(0.0), 1) ? 1.0 : 0.0));
Value v_14196 = ({ const Value t11124 = M7_14193; ({ const Value t11125[] = {Value(key7_14195)}; invoke(t11124, NM(75), SITE(7014), t11125, uint32_t(1)); }); });
if (({ Value t11126 = v_14196; !equal(t11126, ({ 0.0; undefined; })); })) {
return v_14196;
}
if (less(get(M7_14193, NM(111), SITE(7015)), Value(8000.0), 1)) {
(void)({ const Value t11127 = M7_14193; invoke(t11127, NM(530), SITE(7016), nullptr, uint32_t(0)); });
}
double x_14197 = (i_14194 * 5.0); Value sd_14198 = get(w_14189, NM(492), SITE(7017)); double e_14199 = (less(side8_14191, Value(0.0), 1) ? 4.0 : 0.0); const Value t11130 = listOf(({ const Value t11128 = w_14189; ({ const Value t11129[] = {Value(x_14197)}; invoke(t11128, NM(684), SITE(7018), t11129, uint32_t(1)); }); })); Value a2_14200 = element(t11130, 0.0); Value b_14201 = element(t11130, 1.0); Value t_14202 = element(t11130, 2.0); Value p_14204 = ({ const Value t11131[] = {f834(a2_14200, T6_14192, side8_14191), f834(b_14201, T6_14192, side8_14191), t_14202}; call(G.mix3_265, undefined, t11131, uint32_t(3)); });
(void)(v_14196 = Value(999.0));
if (less(p_14204, Value(0.02), 1)) {
{
double yard3_14206 = 0.0; double k_14207 = ({ double t11136 = ({ Value t11134 = ({ const Value t11132[] = {p_14204}; call(G.over5_1497, undefined, t11132, uint32_t(1)); }); (num(t11134) - num(({ const Value t11133[] = {sd_14198, Value((1720.0 + e_14199)), Value((x_14197 / 260.0))}; call(G.noise_269, undefined, t11133, uint32_t(3)); }))); }); (t11136 - (0.45 * num(({ const Value t11135[] = {sd_14198, Value((1721.0 + e_14199)), Value((x_14197 / 85.0))}; call(G.noise_269, undefined, t11135, uint32_t(3)); })))); });
for (Walk t11137(({ const Value t11138 = w_14189; ({ const Value t11139[] = {Value((x_14197 - 320.0)), Value((x_14197 + 320.0))}; invoke(t11138, NM(100), SITE(7019), t11139, uint32_t(2)); }); })); t11137.next();) { Value q2_14208 = t11137.now();
{
double far8_14209 = ((({ Value t11141 = get(q2_14208, NM(101), SITE(7023)); !equal(t11141, ({ 0.0; undefined; })); }) && ({ Value t11142 = get(q2_14208, NM(101), SITE(7024)); less(t11142, get(q2_14208, NM(103), SITE(7025)), 1); })) ? ({ double t11140 = (num(get(q2_14208, NM(103), SITE(7020))) - x_14197); Jmax(t11140, (x_14197 - num(get(q2_14208, NM(101), SITE(7021))))); }) : std::fabs((num(get(q2_14208, NM(103), SITE(7022))) - x_14197)));
if (equal(get(q2_14208, NM(83), SITE(7026)), TX(492))) {
(void)(k_14207 = Jmin(k_14207, ((far8_14209 - 60.0) / 300.0)));
} else {
if (((equal(get(q2_14208, NM(83), SITE(7027)), TX(54)) || equal(get(q2_14208, NM(83), SITE(7028)), TX(55))) && less(side8_14191, Value(0.0), 1))) {
(void)(yard3_14206 = ({ double t11144 = yard3_14206; Jmax(t11144, (1.0 - num(({ const Value t11143[] = {Value(far8_14209), Value(180.0), Value(330.0)}; call(G.ease_267, undefined, t11143, uint32_t(3)); })))); }));
} else {
if ((equal(get(q2_14208, NM(83), SITE(7029)), TX(623)) && less(side8_14191, Value(0.0), 0))) {
(void)(k_14207 = Jmin(k_14207, ((far8_14209 - 60.0) / 200.0)));
}
}
}
}
}
if ((k_14207 > (-0.12))) {
{
Value o_14210 = ({ const Value t11145[] = {w_14189, Value(x_14197), side8_14191}; call(G.outlook_1496, undefined, t11145, uint32_t(3)); });
if (less(o_14210, Value(0.0), 1)) {
(void)(k_14207 = ({ double t11146 = k_14207; Jmin(t11146, (0.5 - (1.1 * num(o_14210)))); }));
}
}
}
if (equal(get(get(w_14189, NM(104), SITE(7030)), NM(80), SITE(7031)), TX(48))) {
(void)(k_14207 = ({ double t11149 = k_14207; double t11150 = ((3.0 * num(({ const Value t11147[] = {w_14189, Value(x_14197), side8_14191}; call(G.plateauAt_1490, undefined, t11147, uint32_t(3)); }))) - 1.7); Jmin(Jmin(t11149, t11150), ((5.0 * num(({ const Value t11148[] = {w_14189, Value(x_14197)}; call(G.rimmed_1489, undefined, t11148, uint32_t(2)); }))) - 1.0)); }));
}
if ((k_14207 > (-0.12))) {
{
double open11_14211 = (1.0 - num(({ const Value t11151[] = {Value(k_14207), Value((-0.12)), Value(0.28)}; call(G.ease_267, undefined, t11151, uint32_t(3)); })));
(void)(v_14196 = Value(((7.0 + (2.2 * num(({ const Value t11152[] = {sd_14198, Value((1722.0 + e_14199)), Value((x_14197 / 17.0))}; call(G.noise_269, undefined, t11152, uint32_t(3)); })))) + ((330.0 * open11_14211) * open11_14211))));
if ((yard3_14206 > 0.0)) {
(void)(v_14196 = Value(({ Value t11153 = v_14196; Jmax(num(t11153), (7.0 + (69.0 * yard3_14206))); })));
}
}
}
}
}
(void)({ const Value t11154 = M7_14193; ({ const Value t11155[] = {Value(key7_14195), v_14196}; invoke(t11154, NM(76), SITE(7032), t11155, uint32_t(2)); }); });
return v_14196;
}
// glasses 49711
Value f844(Value c2_14338, Value q2_14339, Value T6_14340, Value o_14341) { Globals& G = *now_; 
if (!truthy(({ const Value t11456[] = {q2_14339}; call(G.glazed_1554, undefined, t11456, uint32_t(1)); }))) {
return undefined;
}
const Value t11458 = listOf(({ const Value t11457 = get(q2_14339, NM(133), SITE(7256)); truthy(t11457) ? t11457 : listed({Value(0.0), Value(0.0)}); })); Value x_14342 = element(t11458, 0.0); Value y_14343 = element(t11458, 1.0); const Value t11460 = listOf(({ const Value t11459 = get(q2_14339, NM(394), SITE(7257)); truthy(t11459) ? t11459 : listed({Value(0.0), Value(0.0)}); })); Value a2_14344 = element(t11460, 0.0); Value b_14345 = element(t11460, 1.0); bool old3_14346 = less(get(q2_14339, NM(227), SITE(7258)), Value(2.2), 1); Value e_14347 = ({ const Value t11461[] = {Value(0.3), Value(((num(get(q2_14339, NM(166), SITE(7259))) - num(x_14342)) + 0.01))}; call(G.min_1535, undefined, t11461, uint32_t(2)); });
(void)({ const Value t11462 = c2_14338; invoke(t11462, NM(35), SITE(7260), nullptr, uint32_t(0)); });
(void)({ const Value t11463 = c2_14338; ({ const Value t11464[] = {get(q2_14339, NM(129), SITE(7261))}; invoke(t11463, NM(121), SITE(7262), t11464, uint32_t(1)); }); });
if (truthy(get(q2_14339, NM(133), SITE(7263)))) {
{
(void)({ const Value t11466 = ({ const Value t11465[] = {TX(666)}; call(T6_14340, undefined, t11465, uint32_t(1)); }); set(c2_14338, NM(27), t11466, SITE(7264)); t11466; });
(void)({ const Value t11467 = c2_14338; invoke(t11467, NM(119), SITE(7265), nullptr, uint32_t(0)); });
(void)({ const Value t11468 = c2_14338; ({ const Value t11469[] = {add(x_14342, e_14347), add(y_14343, Value(0.1))}; invoke(t11468, NM(326), SITE(7266), t11469, uint32_t(2)); }); });
(void)({ const Value t11470 = c2_14338; ({ const Value t11471[] = {Value((num(x_14342) - (old3_14346 ? 0.1 : 0.27))), add(y_14343, Value(0.085))}; invoke(t11470, NM(276), SITE(7267), t11471, uint32_t(2)); }); });
(void)({ const Value t11472 = c2_14338; ({ const Value t11473[] = {Value((num(x_14342) - (old3_14346 ? 0.1 : 0.16))), Value((num(y_14343) - 0.09))}; invoke(t11472, NM(276), SITE(7268), t11473, uint32_t(2)); }); });
(void)({ const Value t11474 = c2_14338; ({ const Value t11475[] = {add(x_14342, e_14347), Value((num(y_14343) - 0.1))}; invoke(t11474, NM(276), SITE(7269), t11475, uint32_t(2)); }); });
(void)({ const Value t11476 = c2_14338; invoke(t11476, NM(204), SITE(7270), nullptr, uint32_t(0)); });
(void)({ const Value t11478 = (truthy(get(o_14341, NM(563), SITE(7271))) ? TX(667) : ({ const Value t11477[] = {TX(668)}; call(T6_14340, undefined, t11477, uint32_t(1)); })); set(c2_14338, NM(27), t11478, SITE(7272)); t11478; });
(void)({ const Value t11479 = c2_14338; invoke(t11479, NM(119), SITE(7273), nullptr, uint32_t(0)); });
(void)({ const Value t11480 = c2_14338; ({ const Value t11481[] = {add(x_14342, e_14347), add(y_14343, Value(0.075))}; invoke(t11480, NM(326), SITE(7274), t11481, uint32_t(2)); }); });
(void)({ const Value t11482 = c2_14338; ({ const Value t11483[] = {Value((num(x_14342) - (old3_14346 ? 0.07 : 0.2))), add(y_14343, Value(0.06))}; invoke(t11482, NM(276), SITE(7275), t11483, uint32_t(2)); }); });
(void)({ const Value t11484 = c2_14338; ({ const Value t11485[] = {Value((num(x_14342) - (old3_14346 ? 0.07 : 0.13))), Value((num(y_14343) - 0.062))}; invoke(t11484, NM(276), SITE(7276), t11485, uint32_t(2)); }); });
(void)({ const Value t11486 = c2_14338; ({ const Value t11487[] = {add(x_14342, e_14347), Value((num(y_14343) - 0.075))}; invoke(t11486, NM(276), SITE(7277), t11487, uint32_t(2)); }); });
(void)({ const Value t11488 = c2_14338; invoke(t11488, NM(204), SITE(7278), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14339, NM(394), SITE(7279)))) {
{
(void)({ const Value t11490 = ({ const Value t11489[] = {(truthy(get(o_14341, NM(392), SITE(7280))) ? TX(669) : TX(670))}; call(T6_14340, undefined, t11489, uint32_t(1)); }); set(c2_14338, NM(27), t11490, SITE(7281)); t11490; });
(void)({ const Value t11491 = c2_14338; ({ const Value t11492[] = {Value((num(a2_14344) - 0.1)), Value((num(b_14345) - 0.14)), Value((0.1 + (old3_14346 ? 0.07 : 0.15))), Value(0.28)}; invoke(t11491, NM(46), SITE(7282), t11492, uint32_t(4)); }); });
(void)({ const Value t11494 = ({ const Value t11493[] = {TX(671)}; call(T6_14340, undefined, t11493, uint32_t(1)); }); set(c2_14338, NM(27), t11494, SITE(7283)); t11494; });
(void)({ const Value t11495 = c2_14338; ({ const Value t11496[] = {Value((num(a2_14344) - 0.1)), add(b_14345, Value(0.06)), Value((0.1 + (old3_14346 ? 0.07 : 0.15))), Value(0.06)}; invoke(t11495, NM(46), SITE(7284), t11496, uint32_t(4)); }); });
}
}
(void)({ const Value t11497 = c2_14338; invoke(t11497, NM(40), SITE(7285), nullptr, uint32_t(0)); });
return undefined;
}
// bendOf 51112
Value f885(Value w_14704, Value X_14705) { 
Value m3_14706 = ({ const Value t12380 = w_14704; Value t12379 = get(t12380, NM(842), SITE(8024)); if (!truthy(t12379)) { t12379 = construct(global(NM(679), SITE(8026)), nullptr, uint32_t(0)); set(t12380, NM(842), t12379, SITE(8025)); } t12379; }); double i_14707 = std::floor((num(X_14705) / 10.0));
Value q2_14708 = ({ const Value t12381 = m3_14706; ({ const Value t12382[] = {Value(i_14707)}; invoke(t12381, NM(75), SITE(8027), t12382, uint32_t(1)); }); });
if (({ Value t12383 = q2_14708; !equal(t12383, ({ 0.0; undefined; })); })) {
return q2_14708;
}
if (less(get(m3_14706, NM(111), SITE(8028)), Value(4000.0), 1)) {
(void)({ const Value t12384 = m3_14706; invoke(t12384, NM(530), SITE(8029), nullptr, uint32_t(0)); });
}
Value k_14710 = f886(i_14707, w_14704); double way4_14711 = Jsign(num(k_14710));
if ((std::fabs(num(k_14710)) < (1.0 / 700.0))) {
{
(void)({ const Value t12385 = m3_14706; ({ const Value t12386[] = {Value(i_14707), null}; invoke(t12385, NM(76), SITE(8030), t12386, uint32_t(2)); }); });
return null;
}
}
double most2_14712 = std::fabs(num(k_14710)); double from4_14713 = i_14707;
for (Walk t12387(listed({Value((-1.0)), Value(1.0)})); t12387.next();) { Value d_14717 = t12387.now();
{ double e_14718 = 1.0;
for (; (e_14718 < 60.0); (e_14718 = (e_14718 + 1.0))) {
{
double v_14719 = (num(f886((i_14707 + (num(d_14717) * e_14718)), w_14704)) * way4_14711);
if ((v_14719 < (1.0 / 900.0))) {
break;
}
(void)(most2_14712 = Jmax(most2_14712, v_14719));
if (less(d_14717, Value(0.0), 0)) {
(void)(from4_14713 = (i_14707 - e_14718));
}
}
} }
}
(void)({ const Value t12389 = m3_14706; ({ const Value t12390[] = {Value(i_14707), (q2_14708 = made(SHAPE(148), {Value(way4_14711), Value((1.0 / most2_14712)), Value(std::fabs(num(k_14710))), Value((from4_14713 * 10.0))}))}; invoke(t12389, NM(76), SITE(8031), t12390, uint32_t(2)); }); });
return q2_14708;
}
// bag 57400
Value w987(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value o_15326 = c.fn->held_()[3]; const Value area6_15323 = c.fn->held_()[4]; const Value line10_15321 = c.fn->held_()[5]; const Value c2_15317 = c.fn->held_()[6]; const Value w_15318 = c.fn->held_()[7];   
(void)({ double t13981 = (num(x_15328) - 0.11); double t13982 = (num(y_15329) - 0.3); f963(Value(t13981), Value(t13982), 0.24, 0.26, ({ const Value t13979[] = {({ const Value t13980 = get(o_15326, NM(509), SITE(9115)); truthy(t13980) ? t13980 : TX(820); })}; call(tint4_15320, undefined, t13979, uint32_t(1)); }), undefined, area6_15323); });
(void)f964(listed({listed({Value((num(x_15328) - 0.05)), Value((num(y_15329) - 0.04))}), listed({x_15328, add(y_15329, Value(0.02))}), listed({add(x_15328, Value(0.06)), Value((num(y_15329) - 0.04))})}), 0.015, undefined, line10_15321, c2_15317, w_15318);
return undefined;
}
// balloon 57488
Value w1013(const Call& c) { Globals& G = *now_; (void)c;   const Value time_15327 = c.fn->held_()[0]; const Value x_15328 = c.fn->held_()[1]; const Value y_15329 = c.fn->held_()[2]; const Value c2_15317 = c.fn->held_()[3]; const Value it_15330 = c.fn->held_()[4]; const Value tint4_15320 = c.fn->held_()[5]; const Value line10_15321 = c.fn->held_()[6]; const Value w_15318 = c.fn->held_()[7];   
double b_15373 = (0.08 * num(({ const Value t14068[] = {Value((num(time_15327) * 1.6))}; call(G.sin3_1842, undefined, t14068, uint32_t(1)); })));
(void)f964(listed({listed({x_15328, y_15329}), listed({add(add(x_15328, Value(0.05)), Value(b_15373)), add(y_15329, Value(0.8))})}), 0.008, undefined, line10_15321, c2_15317, w_15318);
(void)({ const Value t14069 = c2_15317; invoke(t14069, NM(119), SITE(9128), nullptr, uint32_t(0)); });
(void)({ const Value t14070 = c2_15317; ({ const Value t14071[] = {add(add(x_15328, Value(0.06)), Value((b_15373 * 1.3))), add(y_15329, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t14070, NM(324), SITE(9129), t14071, uint32_t(7)); }); });
(void)({ const Value t14072 = it_15330; set(c2_15317, NM(27), t14072, SITE(9130)); t14072; });
(void)({ const Value t14073 = c2_15317; invoke(t14073, NM(204), SITE(9131), nullptr, uint32_t(0)); });
(void)({ Value t14075 = listed({listed({add(x_15328, Value(b_15373)), add(y_15329, Value(1.12))}), listed({add(add(x_15328, Value(0.02)), Value(b_15373)), add(y_15329, Value(1.16))})}); f964(t14075, 0.02, ({ const Value t14074[] = {TX(843)}; call(tint4_15320, undefined, t14074, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
return undefined;
}
// ratchet 57519
Value w1020(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value disc2_15324 = c.fn->held_()[3]; const Value line10_15321 = c.fn->held_()[4]; const Value c2_15317 = c.fn->held_()[5]; const Value w_15318 = c.fn->held_()[6];   
(void)({ Value t14100 = listed({listed({Value((num(x_15328) - 0.05)), Value((num(y_15329) - 0.012))}), listed({add(x_15328, Value(0.06)), add(y_15329, Value(0.008))})}); f964(t14100, 0.034, ({ const Value t14099[] = {TX(514)}; call(tint4_15320, undefined, t14099, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ Value t14102 = listed({listed({add(x_15328, Value(0.05)), add(y_15329, Value(0.006))}), listed({add(x_15328, Value(0.17)), add(y_15329, Value(0.028))})}); f964(t14102, 0.02, ({ const Value t14101[] = {TX(852)}; call(tint4_15320, undefined, t14101, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ const Value t14103[] = {add(x_15328, Value(0.185)), add(y_15329, Value(0.032)), Value(0.026), ({ const Value t14104[] = {TX(851)}; call(tint4_15320, undefined, t14104, uint32_t(1)); })}; call(disc2_15324, undefined, t14103, uint32_t(4)); });
return undefined;
}
// plug 57611
Value w1043(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value line10_15321 = c.fn->held_()[3]; const Value c2_15317 = c.fn->held_()[4]; const Value w_15318 = c.fn->held_()[5];   
(void)({ Value t14224 = listed({listed({x_15328, Value((num(y_15329) - 0.02))}), listed({add(x_15328, Value(0.03)), add(y_15329, Value(0.07))})}); f964(t14224, 0.03, ({ const Value t14223[] = {TX(879)}; call(tint4_15320, undefined, t14223, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ Value t14226 = listed({listed({add(x_15328, Value(0.03)), add(y_15329, Value(0.07))}), listed({add(x_15328, Value(0.04)), add(y_15329, Value(0.1))})}); f964(t14226, 0.02, ({ const Value t14225[] = {TX(520)}; call(tint4_15320, undefined, t14225, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
return undefined;
}
// neck 58029
Value f1065(Value N8_15476, Value W9_15470, Value C7_15471, Value q2_15415, bool young2_15420, Value eat_15448, Value R6_15464, Value crest3_15478, Box* c2_15409) { Globals& G = *now_; 
double dx_15537 = ({ Value t14750 = element(N8_15476, 0.0); (num(t14750) - (num(({ Value t14749 = element(W9_15470, 0.0); add(t14749, element(C7_15471, 0.0)); })) / 2.0)); }); double dy_15538 = ({ Value t14752 = element(N8_15476, 1.0); (num(t14752) - (num(({ Value t14751 = element(W9_15470, 1.0); add(t14751, element(C7_15471, 1.0)); })) / 2.0)); }); Value d_15539 = ({ const Value t14754 = ({ const Value t14753[] = {Value(dx_15537), Value(dy_15538)}; call(G.hypot3_1871, undefined, t14753, uint32_t(2)); }); truthy(t14754) ? t14754 : Value(1.0); }); double ux_15540 = ((-dy_15538) / num(d_15539)); double uy_15541 = (dx_15537 / num(d_15539)); double w_15542 = (num(get(q2_15415, NM(1004), SITE(9393))) * (young2_15420 ? 1.05 : 1.0)); Value a2_15543 = listed({add(element(N8_15476, 0.0), Value((ux_15540 * w_15542))), add(element(N8_15476, 1.0), Value((uy_15541 * w_15542)))}); Value b_15544 = listed({Value((num(element(N8_15476, 0.0)) - (ux_15540 * w_15542))), Value((num(element(N8_15476, 1.0)) - (uy_15541 * w_15542)))}); double ar_15545 = (truthy(get(q2_15415, NM(815), SITE(9394))) ? ((-0.5) * (1.0 - num(eat_15448))) : (less(eat_15448, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_15546 = ({ const Value t14755[] = {Value((num(element(get(q2_15415, NM(997), SITE(9395)), 0.0)) - 0.2)), Value((num(element(get(q2_15415, NM(997), SITE(9396)), 1.0)) - 0.075))}; call(R6_15464, undefined, t14755, uint32_t(2)); }); Value I2_15547 = ({ const Value t14756[] = {Value((num(element(get(q2_15415, NM(997), SITE(9397)), 0.0)) - 0.1)), element(get(q2_15415, NM(794), SITE(9398)), 1.0)}; call(R6_15464, undefined, t14756, uint32_t(2)); });
(void)({ const Value t14757 = element(W22_15546, 0.0); put(crest3_15478, Value(0.0), t14757); t14757; });
(void)({ const Value t14758 = element(W22_15546, 1.0); put(crest3_15478, Value(1.0), t14758); t14758; });
(void)({ const Value t14761 = ({ Value t14760 = ({ const Value t14759[] = {element(W9_15470, 0.0), element(a2_15543, 0.0), Value(0.42)}; call(G.mix3_265, undefined, t14759, uint32_t(3)); }); add(t14760, Value((((ux_15540 * ar_15545) * num(d_15539)) * 0.5))); }); put(crest3_15478, Value(2.0), t14761); t14761; });
(void)({ const Value t14765 = ({ Value t14764 = ({ Value t14763 = ({ const Value t14762[] = {element(W9_15470, 1.0), element(a2_15543, 1.0), Value(0.42)}; call(G.mix3_265, undefined, t14762, uint32_t(3)); }); add(t14763, Value((((uy_15541 * ar_15545) * num(d_15539)) * 0.5))); }); add(t14764, Value((truthy(get(q2_15415, NM(815), SITE(9399))) ? ((-0.28) * (1.0 - num(eat_15448))) : 0.0))); }); put(crest3_15478, Value(3.0), t14765); t14765; });
(void)({ const Value t14766 = element(a2_15543, 0.0); put(crest3_15478, Value(4.0), t14766); t14766; });
(void)({ const Value t14767 = element(a2_15543, 1.0); put(crest3_15478, Value(5.0), t14767); t14767; });
(void)({ const Value t14768 = c2_15409->v; ({ const Value t14769[] = {element(W22_15546, 0.0), element(W22_15546, 1.0)}; invoke(t14768, NM(326), SITE(9400), t14769, uint32_t(2)); }); });
(void)({ const Value t14770 = c2_15409->v; ({ const Value t14771[] = {element(crest3_15478, 2.0), element(crest3_15478, 3.0), element(a2_15543, 0.0), element(a2_15543, 1.0)}; invoke(t14770, NM(327), SITE(9401), t14771, uint32_t(4)); }); });
(void)({ const Value t14772 = c2_15409->v; ({ const Value t14773[] = {element(b_15544, 0.0), element(b_15544, 1.0)}; invoke(t14772, NM(276), SITE(9402), t14773, uint32_t(2)); }); });
(void)({ const Value t14774 = c2_15409->v; ({ const Value t14775[] = {Value((num(({ const Value t14776[] = {element(C7_15471, 0.0), element(b_15544, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t14776, uint32_t(3)); })) - (ux_15540 * 0.03))), ({ Value t14778 = ({ const Value t14777[] = {element(C7_15471, 1.0), element(b_15544, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t14777, uint32_t(3)); }); add(t14778, Value((truthy(get(q2_15415, NM(815), SITE(9403))) ? ((-0.3) * (1.0 - num(eat_15448))) : 0.03))); }), element(C7_15471, 0.0), element(C7_15471, 1.0)}; invoke(t14774, NM(327), SITE(9404), t14775, uint32_t(4)); }); });
(void)({ const Value t14779 = c2_15409->v; ({ const Value t14780[] = {Value((num(element(C7_15471, 0.0)) - 0.02)), Value((num(element(C7_15471, 1.0)) - 0.12)), Value((num(element(C7_15471, 0.0)) - 0.16)), Value((num(element(C7_15471, 1.0)) - 0.15))}; invoke(t14779, NM(327), SITE(9405), t14780, uint32_t(4)); }); });
(void)({ const Value t14781 = c2_15409->v; ({ const Value t14782[] = {element(I2_15547, 0.0), element(I2_15547, 1.0)}; invoke(t14781, NM(276), SITE(9406), t14782, uint32_t(2)); }); });
(void)({ const Value t14783 = c2_15409->v; invoke(t14783, NM(277), SITE(9407), nullptr, uint32_t(0)); });
return undefined;
}
// horn3 58101
Value f1069(bool far8_15564, Value q2_15415, bool young2_15420, Value o_15414, bool near15_15425, double m3_15418, Box* c2_15409, bool close3_15426, Value face7_15483, Value id_15421) { Globals& G = *now_; 
if ((!truthy(get(q2_15415, NM(1012), SITE(9440))) || (young2_15420 && !equal(get(q2_15415, NM(1012), SITE(9441)), TX(906))))) {
return undefined;
}
Value col_15565 = ({ const Value t14862 = get(o_15414, NM(1012), SITE(9442)); truthy(t14862) ? t14862 : TX(928); }); Value H7_15566 = ({ const Value t14863[] = {col_15565, TX(926), Value(((truthy(get(q2_15415, NM(987), SITE(9447))) ? 0.5 : (truthy(get(o_15414, NM(1012), SITE(9446))) ? 0.0 : (equal(get(q2_15415, NM(1012), SITE(9445)), TX(929)) ? 0.62 : (truthy(({ const Value t14864 = get(q2_15415, NM(506), SITE(9443)); !truthy(t14864) ? t14864 : get(q2_15415, NM(1013), SITE(9444)); })) ? 0.5 : 0.0)))) + (far8_15564 ? 0.3 : 0.0)))}; call(G.blend3_1878, undefined, t14863, uint32_t(3)); }); Value rings4_15568 = Value(array()); double e_15569 = (far8_15564 ? 0.035 : 0.0);
Value F6_15570 = face7_15483; double sg_15571 = (far8_15564 ? (-1.0) : 1.0);
(void)({ const Value t14865 = c2_15409->v; invoke(t14865, NM(119), SITE(9448), nullptr, uint32_t(0)); });
if (equal(get(q2_15415, NM(1012), SITE(9449)), TX(930))) {
{
if (less(({ const Value t14866[] = {id_15421, Value(47.0)}; call(G.hash_268, undefined, t14866, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_15586 = (0.7 + (0.6 * num(({ const Value t14867[] = {id_15421, Value(48.0)}; call(G.hash_268, undefined, t14867, uint32_t(2)); }))));
if (truthy(F6_15570)) { (void)f1070(listed({listed({Value((sg_15571 * 0.035)), Value(0.1)}), listed({Value((sg_15571 * 0.06)), Value((0.1 + (0.14 * l_15586)))}), listed({Value((sg_15571 * 0.15)), Value((0.1 + (0.2 * l_15586)))})}), 0.034, MISSING, near15_15425, m3_15418, c2_15409, close3_15426, q2_15415, rings4_15568);
 } else { (void)f1070(listed({listed({Value((0.035 + e_15569)), Value(0.095)}), listed({Value((0.02 + e_15569)), Value((0.1 + (0.17 * l_15586)))}), listed({Value((((-0.13) * l_15586) + e_15569)), Value((0.1 + (0.2 * l_15586)))})}), 0.038, MISSING, near15_15425, m3_15418, c2_15409, close3_15426, q2_15415, rings4_15568);
 }
}
}
if (equal(get(q2_15415, NM(1012), SITE(9450)), TX(906))) {
{
if (young2_15420) {
return undefined;
}
if (truthy(F6_15570)) { (void)f1070(listed({listed({Value((sg_15571 * 0.085)), Value(0.09)}), listed({Value((sg_15571 * 0.19)), Value(0.1)}), listed({Value((sg_15571 * 0.2)), Value(0.22)})}), 0.036, MISSING, near15_15425, m3_15418, c2_15409, close3_15426, q2_15415, rings4_15568);
 } else { (void)f1070(listed({listed({Value(((-0.01) + e_15569)), Value(0.1)}), listed({Value((0.05 + e_15569)), Value(0.19)}), listed({Value((0.12 + e_15569)), Value(0.2)})}), 0.038, MISSING, near15_15425, m3_15418, c2_15409, close3_15426, q2_15415, rings4_15568);
 }
}
}
if (equal(get(q2_15415, NM(1012), SITE(9451)), TX(931))) {
(void)f1070(listed({listed({Value((0.0 + e_15569)), Value(0.065)}), listed({Value(((-0.085) + e_15569)), Value(0.035)}), listed({Value(((-0.175) + e_15569)), Value((0.125 + e_15569))})}), 0.05, 0.014, near15_15425, m3_15418, c2_15409, close3_15426, q2_15415, rings4_15568);
}
if (equal(get(q2_15415, NM(1012), SITE(9452)), TX(929))) {
if (truthy(F6_15570)) { (void)f1070(listed({listed({Value((sg_15571 * 0.08)), Value(0.09)}), listed({Value((sg_15571 * 0.42)), Value(0.08)}), listed({Value((sg_15571 * 0.34)), Value(0.34)})}), 0.055, 0.014, near15_15425, m3_15418, c2_15409, close3_15426, q2_15415, rings4_15568);
 } else { (void)f1070(listed({listed({Value((0.0 + e_15569)), Value(0.07)}), listed({Value(((-0.34) + e_15569)), Value(0.02)}), listed({Value(((-0.52) + e_15569)), Value(0.2)})}), 0.07, 0.016, near15_15425, m3_15418, c2_15409, close3_15426, q2_15415, rings4_15568);
 }
}
if (equal(get(q2_15415, NM(1012), SITE(9453)), TX(932))) {
if (truthy(F6_15570)) { (void)f1070(listed({listed({Value((sg_15571 * 0.07)), Value(0.1)}), listed({Value((sg_15571 * 0.2)), Value(0.2)}), listed({Value((sg_15571 * 0.1)), Value(0.36)})}), 0.038, MISSING, near15_15425, m3_15418, c2_15409, close3_15426, q2_15415, rings4_15568);
 } else { (void)f1070(listed({listed({Value(((-0.01) + e_15569)), Value(0.1)}), listed({Value(((-0.02) + e_15569)), Value(0.25)}), listed({Value((0.06 + e_15569)), Value(0.34)})}), 0.04, MISSING, near15_15425, m3_15418, c2_15409, close3_15426, q2_15415, rings4_15568);
 }
}
if (equal(get(q2_15415, NM(1012), SITE(9454)), TX(506))) {
if (truthy(F6_15570)) { (void)f1070(listed({listed({Value((sg_15571 * 0.09)), Value(0.09)}), listed({Value((sg_15571 * 0.5)), Value(0.04)}), listed({Value((sg_15571 * 0.62)), Value(0.22)})}), 0.05, MISSING, near15_15425, m3_15418, c2_15409, close3_15426, q2_15415, rings4_15568);
 } else { if (far8_15564) { (void)f1070(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near15_15425, m3_15418, c2_15409, close3_15426, q2_15415, rings4_15568);
 } else { (void)f1070(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near15_15425, m3_15418, c2_15409, close3_15426, q2_15415, rings4_15568);
 }
 }
}
if (equal(get(q2_15415, NM(1012), SITE(9455)), TX(933))) {
if (truthy(F6_15570)) { (void)f1070(listed({listed({Value((sg_15571 * 0.025)), Value(0.09)}), listed({Value((sg_15571 * 0.03)), Value(0.2)}), listed({Value((sg_15571 * 0.035)), Value(0.26)})}), 0.02, MISSING, near15_15425, m3_15418, c2_15409, close3_15426, q2_15415, rings4_15568);
 } else { (void)f1070(listed({listed({Value((0.03 + e_15569)), Value(0.085)}), listed({Value((0.09 + e_15569)), Value(0.24)}), listed({Value((0.06 + e_15569)), Value(0.34)}), listed({Value((0.0 + e_15569)), Value(0.25)})}), 0.022, 0.01, near15_15425, m3_15418, c2_15409, close3_15426, q2_15415, rings4_15568);
 }
}
if (equal(get(q2_15415, NM(1012), SITE(9456)), TX(934))) {
if (truthy(F6_15570)) { (void)f1070(listed({listed({Value((sg_15571 * 0.035)), Value(0.1)}), listed({Value((sg_15571 * 0.1)), Value(0.34)}), listed({Value((sg_15571 * 0.2)), Value(0.52)})}), 0.06, MISSING, near15_15425, m3_15418, c2_15409, close3_15426, q2_15415, rings4_15568);
 } else { (void)f1070(listed({listed({Value((0.05 + e_15569)), Value(0.1)}), listed({Value((0.02 + e_15569)), Value(0.5)}), listed({Value(((-0.34) + e_15569)), Value(0.62)}), listed({Value(((-0.42) + e_15569)), Value(0.34)})}), 0.07, 0.02, near15_15425, m3_15418, c2_15409, close3_15426, q2_15415, rings4_15568);
 }
}
if (equal(get(q2_15415, NM(1012), SITE(9457)), TX(935))) {
if (truthy(F6_15570)) { (void)f1070(listed({listed({Value((sg_15571 * 0.04)), Value(0.1)}), listed({Value((sg_15571 * 0.22)), Value(0.2)}), listed({Value((sg_15571 * 0.26)), Value((-0.08))}), listed({Value((sg_15571 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near15_15425, m3_15418, c2_15409, close3_15426, q2_15415, rings4_15568);
 } else { (void)f1070(listed({listed({Value((0.04 + e_15569)), Value(0.1)}), listed({Value(((-0.16) + e_15569)), Value(0.3)}), listed({Value(((-0.26) + e_15569)), Value((-0.12))}), listed({Value((0.08 + e_15569)), Value((-0.08))})}), 0.085, 0.02, near15_15425, m3_15418, c2_15409, close3_15426, q2_15415, rings4_15568);
 }
}
if (equal(get(q2_15415, NM(1012), SITE(9458)), TX(936))) {
if (truthy(F6_15570)) { (void)f1070(listed({listed({Value((sg_15571 * 0.035)), Value(0.09)}), listed({Value((sg_15571 * 0.06)), Value(0.22)}), listed({Value((sg_15571 * 0.03)), Value(0.3)})}), 0.026, MISSING, near15_15425, m3_15418, c2_15409, close3_15426, q2_15415, rings4_15568);
 } else { (void)f1070(listed({listed({Value((0.05 + e_15569)), Value(0.09)}), listed({Value((0.07 + e_15569)), Value(0.2)}), listed({Value((0.02 + e_15569)), Value(0.3)})}), 0.03, MISSING, near15_15425, m3_15418, c2_15409, close3_15426, q2_15415, rings4_15568);
(void)f1070(listed({listed({Value((0.06 + e_15569)), Value(0.17)}), listed({Value((0.1 + e_15569)), Value(0.19)}), listed({Value((0.12 + e_15569)), Value(0.22)})}), 0.02, MISSING, near15_15425, m3_15418, c2_15409, close3_15426, q2_15415, rings4_15568);
 }
}
if (equal(get(q2_15415, NM(1012), SITE(9459)), TX(937))) {
{
Value A3_15587 = (truthy(F6_15570) ? listed({listed({Value((sg_15571 * 0.03)), Value(0.09)}), listed({Value((sg_15571 * 0.22)), Value(0.26)}), listed({Value((sg_15571 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_15569)), Value(0.09)}), listed({Value(((-0.2) + e_15569)), Value(0.34)}), listed({Value(((-0.04) + e_15569)), Value(0.66)})}));
(void)f1070(A3_15587, 0.03, 0.014, near15_15425, m3_15418, c2_15409, close3_15426, q2_15415, rings4_15568);
for (Walk t14868(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t14868.next();) { const Value t14869 = listOf(t14868.now()); Value t_15588 = element(t14869, 0.0); Value dx_15589 = element(t14869, 1.0); Value dy_15590 = element(t14869, 2.0);
{
double u_15591 = (1.0 - num(t_15588)); double X_15592 = ({ double t14873 = ({ double t14871 = ((u_15591 * u_15591) * num(element(element(A3_15587, 0.0), 0.0))); (t14871 + ({ double t14870 = ((2.0 * u_15591) * num(t_15588)); (t14870 * num(element(element(A3_15587, 1.0), 0.0))); })); }); (t14873 + ({ double t14872 = (num(t_15588) * num(t_15588)); (t14872 * num(element(element(A3_15587, 2.0), 0.0))); })); }); double Y_15593 = ({ double t14877 = ({ double t14875 = ((u_15591 * u_15591) * num(element(element(A3_15587, 0.0), 1.0))); (t14875 + ({ double t14874 = ((2.0 * u_15591) * num(t_15588)); (t14874 * num(element(element(A3_15587, 1.0), 1.0))); })); }); (t14877 + ({ double t14876 = (num(t_15588) * num(t_15588)); (t14876 * num(element(element(A3_15587, 2.0), 1.0))); })); }); double d_15594 = (truthy(F6_15570) ? ((-sg_15571) * 0.6) : 1.0);
(void)f1070(listed({listed({Value(X_15592), Value(Y_15593)}), listed({Value((X_15592 + ((num(dx_15589) * d_15594) * 0.7))), Value((Y_15593 + (num(dy_15590) * 0.2)))}), listed({Value((X_15592 + (num(dx_15589) * d_15594))), add(Value(Y_15593), dy_15590)})}), 0.02, 0.009, near15_15425, m3_15418, c2_15409, close3_15426, q2_15415, rings4_15568);
}
}
}
}
(void)({ const Value t14878 = H7_15566; set(c2_15409->v, NM(27), t14878, SITE(9460)); t14878; });
(void)({ const Value t14879 = c2_15409->v; invoke(t14879, NM(204), SITE(9461), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings4_15568, SITE(9462)))) {
{
(void)({ const Value t14880 = c2_15409->v; invoke(t14880, NM(119), SITE(9463), nullptr, uint32_t(0)); });
for (Walk t14881(rings4_15568); t14881.next();) { Value v_15595 = t14881.now();
{
(void)({ const Value t14882 = c2_15409->v; ({ const Value t14883[] = {element(v_15595, 0.0), element(v_15595, 1.0)}; invoke(t14882, NM(326), SITE(9464), t14883, uint32_t(2)); }); });
(void)({ const Value t14884 = c2_15409->v; ({ const Value t14885[] = {element(v_15595, 2.0), element(v_15595, 3.0)}; invoke(t14884, NM(276), SITE(9465), t14885, uint32_t(2)); }); });
}
}
(void)({ Value t14888 = c2_15409->v; ({ const Value t14887 = ({ const Value t14886[] = {col_15565, TX(938), Value(0.45)}; call(G.blend3_1878, undefined, t14886, uint32_t(3)); }); set(t14888, NM(289), t14887, SITE(9466)); t14887; }); });
(void)({ const double t14889 = 0.008; set(c2_15409->v, NM(290), Value(t14889), SITE(9467)); t14889; });
(void)({ const Value t14890 = c2_15409->v; invoke(t14890, NM(291), SITE(9468), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// eye 59666
Value w1120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_15953 = num(c.fn->held_()[0]); Box* c2_15948 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_15963 = truthy(c.fn->held_()[2]);  Value X_15974 = c[0]; Value Y_15975 = c[1]; Value r4_15976 = c[2]; Value iris_15977 = c[3]; 
if (((num(r4_15976) * m3_15953) < 0.2)) {
return undefined;
}
Value R6_15978 = ({ const Value t16681[] = {Value((num(r4_15976) * 1.5)), ({ const Value t16682[] = {r4_15976, Value((0.5 / m3_15953))}; call(G.max5_1918, undefined, t16682, uint32_t(2)); })}; call(G.min5_1919, undefined, t16681, uint32_t(2)); });
(void)({ const Value t16683 = c2_15948->v; invoke(t16683, NM(119), SITE(10600), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(1051), SITE(10601)))) {
{
(void)({ const Value t16684 = c2_15948->v; ({ const Value t16685[] = {Value((num(X_15974) - num(R6_15978))), Y_15975}; invoke(t16684, NM(326), SITE(10602), t16685, uint32_t(2)); }); });
(void)({ const Value t16686 = c2_15948->v; ({ const Value t16687[] = {X_15974, Value((num(Y_15975) - (num(R6_15978) * 0.7))), add(X_15974, R6_15978), Y_15975}; invoke(t16686, NM(327), SITE(10603), t16687, uint32_t(4)); }); });
(void)({ const Value t16688 = self; ({ const Value t16689[] = {TX(1020), Value((num(R6_15978) * 0.5))}; invoke(t16688, NM(451), SITE(10604), t16689, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t16690 = c2_15948->v; ({ const Value t16691[] = {X_15974, Y_15975, R6_15978, Value(0.0), Value(G.TAU18_1915)}; invoke(t16690, NM(275), SITE(10605), t16691, uint32_t(5)); }); });
if (truthy(({ const Value t16692 = iris_15977; !truthy(t16692) ? t16692 : Value(close3_15963); }))) {
{
(void)({ const Value t16693 = self; ({ const Value t16694[] = {iris_15977}; invoke(t16693, NM(204), SITE(10606), t16694, uint32_t(1)); }); });
(void)({ const Value t16695 = c2_15948->v; invoke(t16695, NM(119), SITE(10607), nullptr, uint32_t(0)); });
(void)({ const Value t16696 = c2_15948->v; ({ const Value t16697[] = {add(X_15974, Value((num(r4_15976) * 0.12))), Y_15975, Value((num(r4_15976) * 0.62)), Value(0.0), Value(G.TAU18_1915)}; invoke(t16696, NM(275), SITE(10608), t16697, uint32_t(5)); }); });
}
}
(void)({ const Value t16698 = self; ({ const Value t16699[] = {TX(1020)}; invoke(t16698, NM(204), SITE(10609), t16699, uint32_t(1)); }); });
if (((num(r4_15976) * m3_15953) > 1.1)) {
{
(void)({ const Value t16700 = c2_15948->v; invoke(t16700, NM(119), SITE(10610), nullptr, uint32_t(0)); });
(void)({ const Value t16701 = c2_15948->v; ({ const Value t16702[] = {add(X_15974, Value((num(r4_15976) * 0.3))), add(Y_15975, Value((num(r4_15976) * 0.36))), Value((num(r4_15976) * 0.28)), Value(0.0), Value(G.TAU18_1915)}; invoke(t16701, NM(275), SITE(10611), t16702, uint32_t(5)); }); });
(void)({ const Value t16703 = self; ({ const Value t16704[] = {TX(1021)}; invoke(t16703, NM(204), SITE(10612), t16704, uint32_t(1)); }); });
}
}
return undefined;
}
// layout 61362
Value f1169(Value R6_16455, Value seed2_16456) { Globals& G = *now_; if (missing(seed2_16456)) seed2_16456 = Value(1.0); 
if (truthy(get(R6_16455, NM(142), SITE(11523)))) {
return get(R6_16455, NM(142), SITE(11524));
}
const Value t18161 = listOf(get(R6_16455, NM(1073), SITE(11525))); Value dx_16457 = element(t18161, 0.0); Value dw_16458 = element(t18161, 1.0); Value D11_16459 = add(dx_16457, Value((num(dw_16458) / 2.0))); Value L5_16461 = f1170((-1.0), R6_16455, D11_16459); Value Q6_16462 = f1170(1.0, R6_16455, D11_16459); bool big4_16463 = less(({ const Value t18162[] = {L5_16461, Q6_16462}; call(G.max7_2048, undefined, t18162, uint32_t(2)); }), Value(8.5), 1); Value s2_16464 = ({ const Value t18164 = get(R6_16455, NM(271), SITE(11526)); truthy(t18164) ? t18164 : Value((big4_16463 ? (less(L5_16461, Q6_16462, 1) ? (-1.0) : 1.0) : (less(({ const Value t18163[] = {seed2_16456, Value(5.0)}; call(G.hash2_2057, undefined, t18163, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_16465 = (-num(s2_16464)); Value own9_16466 = (less(s2_16464, Value(0.0), 0) ? L5_16461 : Q6_16462); Value other2_16467 = (less(s2_16464, Value(0.0), 0) ? Q6_16462 : L5_16461);
Value p_16468 = made(SHAPE(170), {D11_16459, s2_16464, add(D11_16459, Value((num(s2_16464) * num(({ const Value t18165[] = {Value((num(own9_16466) - 1.7)), Value((big4_16463 ? 3.3 : 2.9))}; call(G.min7_2047, undefined, t18165, uint32_t(2)); })))))});
(void)({ const double t18167 = ({ Value t18166 = get(p_16468, NM(794), SITE(11527)); (num(t18166) - (num(s2_16464) * 0.95)); }); set(p_16468, NM(1075), Value(t18167), SITE(11528)); t18167; });
(void)({ const Value t18169 = ({ Value t18168 = get(p_16468, NM(794), SITE(11529)); add(t18168, Value((num(s2_16464) * 0.92))); }); set(p_16468, NM(1076), t18169, SITE(11530)); t18169; });
Value G22_16469 = (big4_16463 ? listed({({ Value t18170 = get(p_16468, NM(794), SITE(11531)); add(t18170, Value((num(s2_16464) * 2.6))); }), ({ Value t18174 = get(p_16468, NM(794), SITE(11532)); add(t18174, Value((num(s2_16464) * num(({ const Value t18171[] = {Value(({ double t18173 = (num(own9_16466) - 1.2); (t18173 - num(({ const Value t18172[] = {Value((num(get(p_16468, NM(794), SITE(11533))) - num(D11_16459)))}; call(G.abs6_2049, undefined, t18172, uint32_t(1)); }))); })), Value(7.0)}; call(G.min7_2047, undefined, t18171, uint32_t(2)); }))))); })}) : (less(other2_16467, Value(5.0), 1) ? listed({add(D11_16459, Value((o_16465 * 1.5))), add(D11_16459, Value((o_16465 * (num(other2_16467) - 2.2))))}) : null));
(void)({ const Value t18180 = (truthy(({ const Value t18179 = G22_16469; !truthy(t18179) ? t18179 : Value(less(({ const Value t18177[] = {Value(({ Value t18178 = element(G22_16469, 1.0); (num(t18178) - num(element(G22_16469, 0.0))); }))}; call(G.abs6_2049, undefined, t18177, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t18175 = array(1); spread(t18175, G22_16469); const Value t18175r = call(G.min7_2047, undefined, t18175->a, uint32_t(t18175->n)); keep(t18175); t18175r; }), ({ Arr* t18176 = array(1); spread(t18176, G22_16469); const Value t18176r = call(G.max7_2048, undefined, t18176->a, uint32_t(t18176->n)); keep(t18176); t18176r; })}) : null); set(p_16468, NM(703), t18180, SITE(11534)); t18180; });
(void)({ const Value t18181 = (less(other2_16467, Value(2.6), 1) ? add(D11_16459, Value((o_16465 * (num(other2_16467) - 1.15)))) : null); set(p_16468, NM(790), t18181, SITE(11535)); t18181; });
(void)({ const Value t18182 = Value(array()); set(p_16468, NM(1077), t18182, SITE(11536)); t18182; });
Value x_16470 = add(get(R6_16455, NM(60), SITE(11537)), Value(0.15)); double n3_16471 = 0.0;

while (({ Value t18183 = x_16470; less(t18183, Value((num(get(R6_16455, NM(129), SITE(11538))) - 0.8)), 0); })) {
{
Value w_16481 = ({ const Value t18184[] = {Value(({ double t18185 = (num(get(R6_16455, NM(129), SITE(11539))) - 0.1); (t18185 - num(x_16470)); })), Value((1.25 + (0.3 * num(({ const Value t18186[] = {seed2_16456, Value(11.0), Value(n3_16471)}; call(G.hash2_2057, undefined, t18186, uint32_t(3)); })))))}; call(G.min7_2047, undefined, t18184, uint32_t(2)); }); Value m3_16482 = ({ Value t18187 = x_16470; add(t18187, Value((num(w_16481) / 2.0))); }); Value k_16483 = (f1171(m3_16482, 1.1, p_16468) ? TX(1088) : (less(({ const Value t18190[] = {seed2_16456, Value(12.0), Value(n3_16471)}; call(G.hash2_2057, undefined, t18190, uint32_t(3)); }), Value(0.26), 0) ? TX(77) : (less(({ const Value t18189[] = {seed2_16456, Value(13.0), Value(n3_16471)}; call(G.hash2_2057, undefined, t18189, uint32_t(3)); }), Value(0.16), 0) ? TX(1089) : (less(({ const Value t18188[] = {seed2_16456, Value(14.0), Value(n3_16471)}; call(G.hash2_2057, undefined, t18188, uint32_t(3)); }), Value(0.14), 0) ? TX(1090) : TX(596)))));
(void)({ const Value t18191 = get(p_16468, NM(1077), SITE(11540)); ({ const Value t18192[] = {made(SHAPE(171), {x_16470, w_16481, k_16483, Value(n3_16471)})}; invoke(t18191, NM(2), SITE(11541), t18192, uint32_t(1)); }); });
(void)(x_16470 = ({ Value t18193 = x_16470; add(t18193, add(w_16481, Value(0.04))); }));
(n3_16471 = (n3_16471 + 1.0));
}
}
Value free4_16473 = ({ const Value t18194 = get(p_16468, NM(1077), SITE(11542)); ({ const Value t18195[] = {Value(function(w1172, "", 1, {}, 2))}; invoke(t18194, NM(70), SITE(11543), t18195, uint32_t(1)); }); }); Value far8_16474 = ({ const Value t18196 = free4_16473; ({ const Value t18197[] = {Value(function(w1173, "", 2, {D11_16459}, 2)), null}; invoke(t18196, NM(132), SITE(11544), t18197, uint32_t(2)); }); });
if (truthy(({ const Value t18198 = far8_16474; !truthy(t18198) ? t18198 : Value(less(lengthOf(free4_16473, SITE(11545)), Value(3.0), 1)); }))) {
(void)({ const Value t18199 = TX(1091); set(far8_16474, NM(152), t18199, SITE(11546)); t18199; });
}
{
double one11_16487 = 0.0;
for (Walk t18200(get(p_16468, NM(1077), SITE(11547))); t18200.next();) { Value u_16488 = t18200.now();
if (truthy(({ const bool t18202 = equal(get(u_16488, NM(152), SITE(11548)), TX(1089)); !t18202 ? Value(t18202) : Value(({ const double t18201 = one11_16487; one11_16487 = (t18201 + 1.0); t18201; })); }))) {
(void)({ const Value t18203 = TX(596); set(u_16488, NM(152), t18203, SITE(11549)); t18203; });
}
}
}
for (Walk t18204(listed({TX(77), TX(1089)})); t18204.next();) { Value k_16489 = t18204.now();
if ((less(lengthOf(free4_16473, SITE(11550)), Value(4.0), 1) && !truthy(({ const Value t18205 = free4_16473; ({ const Value t18206[] = {Value(function(w1174, "", 1, {k_16489}, 2))}; invoke(t18205, NM(73), SITE(11551), t18206, uint32_t(1)); }); })))) {
{
Value u_16491 = ({ const Value t18207 = free4_16473; ({ const Value t18208[] = {Value(function(w1175, "", 1, {}, 2))}; invoke(t18207, NM(208), SITE(11552), t18208, uint32_t(1)); }); });
if (truthy(u_16491)) {
(void)({ const Value t18209 = k_16489; set(u_16491, NM(152), t18209, SITE(11553)); t18209; });
}
}
}
}
(void)({ const Value t18211 = (truthy(far8_16474) ? ({ Value t18210 = get(far8_16474, NM(7), SITE(11554)); add(t18210, Value((num(get(far8_16474, NM(4), SITE(11555))) / 2.0))); }) : get(p_16468, NM(1076), SITE(11556))); set(p_16468, NM(473), t18211, SITE(11557)); t18211; });
return ({ const Value t18212 = p_16468; set(R6_16455, NM(142), t18212, SITE(11558)); t18212; });
}
// near15 61377
bool f1171(Value v_16479, double r4_16480, Value p_16468) { Globals& G = *now_; 
return less(({ const Value t18216[] = {Value((num(v_16479) - num(get(p_16468, NM(1076), SITE(11560)))))}; call(G.abs6_2049, undefined, t18216, uint32_t(1)); }), Value(r4_16480), 0);
}
// function 64488
Value w1439(const Call& c) { (void)c;   const Value S44_17559 = c.fn->held_()[0];  Value i_17564 = c[0]; 
return ({ const Value t21804 = S44_17559; ({ const Value t21805[] = {TX(1384), add(get(S44_17559, NM(7), SITE(13833)), Value(0.9)), Value(({ Value t21806 = get(S44_17559, NM(493), SITE(13834)); (num(t21806) - (0.02 * num(i_17564))); })), made(SHAPE(294), {Value((num(i_17564) * 0.36)), TX(1487)})}; invoke(t21804, NM(411), SITE(13835), t21805, uint32_t(4)); }); });
}
// function 64938
static Sleeper g1519(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17728 = c[0]; 
const Value t22789 = listOf(({ const Value t22788[] = {S44_17728, TX(1119), Value(2.0)}; call(G.group2_2133, undefined, t22788, uint32_t(3)); })); Value a2_17729 = element(t22789, 0.0); Value b_17730 = element(t22789, 1.0);
(void)(co_await Each{({ const Value t22790 = S44_17728; ({ const Value t22791[] = {({ const Value t22792 = a2_17729; ({ const Value t22793[] = {add(get(S44_17728, NM(7), SITE(14493)), Value(0.5)), get(S44_17728, NM(493), SITE(14494)), made(SHAPE(270), {Value(0.8)})}; invoke(t22792, NM(1127), SITE(14495), t22793, uint32_t(3)); }); }), ({ const Value t22794 = b_17730; ({ const Value t22795[] = {Value((num(get(S44_17728, NM(7), SITE(14496))) - 0.5)), get(S44_17728, NM(493), SITE(14497)), made(SHAPE(270), {Value(0.8)})}; invoke(t22794, NM(1127), SITE(14498), t22795, uint32_t(3)); }); })}; invoke(t22790, NM(292), SITE(14499), t22791, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22796[] = {S44_17728, a2_17729, b_17730, Value(14.0)}; call(G.chat_7498, undefined, t22796, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22797 = S44_17728; ({ const Value t22798[] = {({ const Value t22799 = a2_17729; ({ const Value t22800[] = {Value(1.0), made(SHAPE(270), {Value(0.8)})}; invoke(t22799, NM(143), SITE(14500), t22800, uint32_t(2)); }); }), ({ const Value t22801 = b_17730; ({ const Value t22802[] = {Value((-1.0)), made(SHAPE(270), {Value(0.8)})}; invoke(t22801, NM(143), SITE(14501), t22802, uint32_t(2)); }); })}; invoke(t22797, NM(292), SITE(14502), t22798, uint32_t(2)); }); })});
co_return undefined;
}
Value w1519(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1519(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65463
Value w1590(const Call& c) { (void)c;   const Value n3_17880 = c.fn->held_()[0]; const Value l_17881 = c.fn->held_()[1];  Value a2_17897 = c[0]; 
(void)({ const double t24082 = 0.0; set(a2_17897, NM(723), Value(t24082), SITE(15355)); t24082; });
(void)({ const Value t24083 = ((equal(n3_17880, Value(1.0)) || !equal(a2_17897, element(l_17881, 0.0))) ? TX(1595) : TX(1591)); set(a2_17897, NM(84), t24083, SITE(15356)); t24083; });
return undefined;
}
// function 65815
static Sleeper g1612(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17956 = c[0]; 
Value s2_17957 = ({ const Value t24664 = S44_17956; ({ const Value t24665[] = {Value((-1.0)), Value(1.0)}; invoke(t24664, NM(1128), SITE(15752), t24665, uint32_t(2)); }); }); Value l_17958 = ({ const Value t24666[] = {S44_17956, listed({TX(1131), TX(1131)}), Value(2.0), (less(s2_17957, Value(0.0), 1) ? TX(9) : TX(13))}; call(G.group3_2136, undefined, t24666, uint32_t(4)); });
(void)(co_await Each{({ const Value t24667 = S44_17956; ({ Arr* t24668 = array(1); spread(t24668, ({ const Value t24669 = l_17958; ({ const Value t24670[] = {Value(function(w1613, "", 2, {S44_17956, s2_17957}, 2))}; invoke(t24669, NM(16), SITE(15753), t24670, uint32_t(1)); }); })); const Value t24668r = invoke(t24667, NM(292), SITE(15754), t24668->a, uint32_t(t24668->n)); keep(t24668); t24668r; }); })});
(void)({ const Value t24671 = TX(1123); set(element(l_17958, 0.0), NM(84), t24671, SITE(15755)); t24671; });
Value h4_17959 = ({ const Value t24672 = S44_17956; ({ const Value t24673[] = {TX(1550), null, made(SHAPE(287), {(less(s2_17957, Value(0.0), 1) ? Value((num(element(get(S44_17956, NM(603), SITE(15756)), 0.0)) - 2.0)) : add(element(get(S44_17956, NM(603), SITE(15757)), 1.0), Value(2.0))), get(S44_17956, NM(493), SITE(15758))})}; invoke(t24672, NM(1130), SITE(15759), t24673, uint32_t(3)); }); }); Value g_17960 = ({ const Value t24678 = ({ const Value t24674 = S44_17956; ({ const Value t24675[] = {Value(0.5)}; invoke(t24674, NM(124), SITE(15760), t24675, uint32_t(1)); }); }); !truthy(t24678) ? t24678 : ({ const Value t24676 = S44_17956; ({ const Value t24677[] = {TX(1550), null, made(SHAPE(287), {(less(s2_17957, Value(0.0), 1) ? Value((num(element(get(S44_17956, NM(603), SITE(15761)), 0.0)) - 5.0)) : add(element(get(S44_17956, NM(603), SITE(15762)), 1.0), Value(5.0))), Value((num(get(S44_17956, NM(493), SITE(15763))) - 0.2))})}; invoke(t24676, NM(1130), SITE(15764), t24677, uint32_t(3)); }); }); });
(void)({ const Value t24679 = S44_17956; ({ const Value t24680[] = {TX(1550), Value((-8.0)), h4_17959}; invoke(t24679, NM(1113), SITE(15765), t24680, uint32_t(3)); }); });
(void)({ const Value t24681 = S44_17956; ({ const Value t24682[] = {({ const Value t24683 = element(l_17958, 0.0); ({ const Value t24684[] = {TX(1122), Value(3.0), made(SHAPE(181), {TX(1123)})}; invoke(t24683, NM(1131), SITE(15766), t24684, uint32_t(3)); }); })}; invoke(t24681, NM(453), SITE(15767), t24682, uint32_t(1)); }); });
if (truthy(g_17960)) {
(void)({ const Value t24685 = S44_17956; ({ const Value t24686[] = {({ const Value t24687 = g_17960; ({ const Value t24688[] = {Value(({ Value t24689 = get(S44_17956, NM(7), SITE(15768)); (num(t24689) - (num(s2_17957) * 3.4)); })), Value((num(get(S44_17956, NM(493), SITE(15769))) - 0.2)), made(SHAPE(270), {Value(2.4)})}; invoke(t24687, NM(1127), SITE(15770), t24688, uint32_t(3)); }); })}; invoke(t24685, NM(453), SITE(15771), t24686, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t24690 = h4_17959; ({ const Value t24691[] = {Value(({ Value t24692 = get(S44_17956, NM(7), SITE(15772)); (num(t24692) - (num(s2_17957) * 2.0)); })), get(S44_17956, NM(493), SITE(15773)), made(SHAPE(270), {Value(3.0)})}; invoke(t24690, NM(1127), SITE(15774), t24691, uint32_t(3)); }); })});
(void)({ const Value t24693 = S44_17956; ({ const Value t24694[] = {TX(1440), Value((-8.0)), element(l_17958, 0.0)}; invoke(t24693, NM(1113), SITE(15775), t24694, uint32_t(3)); }); });
(void)({ Value t24696 = element(l_17958, 0.0); ({ const Value t24695 = ({ 0.0; undefined; }); set(t24696, NM(84), t24695, SITE(15776)); t24695; }); });
Value b_17961 = ({ const Value t24697 = S44_17956; ({ const Value t24698[] = {TX(780), Value(({ Value t24699 = get(S44_17956, NM(7), SITE(15777)); (num(t24699) - (num(s2_17957) * 0.4)); })), get(S44_17956, NM(493), SITE(15778))}; invoke(t24697, NM(411), SITE(15779), t24698, uint32_t(3)); }); });
(void)({ const Value t24700 = S44_17956; ({ const Value t24701[] = {({ const Value t24702 = S44_17956; ({ Arr* t24703 = array(1); spread(t24703, ({ const Value t24704 = l_17958; ({ const Value t24705[] = {Value(function(w1614, "", 1, {S44_17956, s2_17957}, 2))}; invoke(t24704, NM(16), SITE(15780), t24705, uint32_t(1)); }); })); const Value t24703r = invoke(t24702, NM(292), SITE(15781), t24703->a, uint32_t(t24703->n)); keep(t24703); t24703r; }); })}; invoke(t24700, NM(453), SITE(15782), t24701, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24706 = h4_17959; ({ const Value t24707[] = {Value(({ Value t24708 = get(S44_17956, NM(7), SITE(15783)); (num(t24708) - (num(s2_17957) * 0.8)); })), get(S44_17956, NM(493), SITE(15784)), made(SHAPE(270), {Value(1.4)})}; invoke(t24706, NM(1127), SITE(15785), t24707, uint32_t(3)); }); })});
(void)({ const double t24709 = 1.0; set(h4_17959, NM(990), Value(t24709), SITE(15786)); t24709; });
(void)({ const Value t24710 = S44_17956; ({ const Value t24711[] = {TX(1598), Value((-12.0)), h4_17959}; invoke(t24710, NM(1113), SITE(15787), t24711, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24712 = S44_17956; ({ const Value t24713[] = {({ const Value t24714 = S44_17956; ({ const Value t24715[] = {Value(6.0), Value(10.0)}; invoke(t24714, NM(126), SITE(15788), t24715, uint32_t(2)); }); })}; invoke(t24712, NM(1069), SITE(15789), t24713, uint32_t(1)); }); })});
(void)({ const double t24716 = 0.0; set(h4_17959, NM(990), Value(t24716), SITE(15790)); t24716; });
(void)({ const bool t24717 = true; set(b_17961, NM(1135), Value(t24717), SITE(15791)); t24717; });
(void)({ const Value t24718 = S44_17956; ({ const Value t24719[] = {TX(1550), Value((-8.0)), h4_17959}; invoke(t24718, NM(1113), SITE(15792), t24719, uint32_t(3)); }); });
Value m3_17962 = ({ const Value t24720 = S44_17956; ({ const Value t24721[] = {TX(1363), (less(s2_17957, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t24720, NM(1129), SITE(15793), t24721, uint32_t(2)); }); });
(void)({ const Value t24722 = TX(1077); set(m3_17962, NM(84), t24722, SITE(15794)); t24722; });
(void)(co_await Each{({ const Value t24723 = m3_17962; ({ const Value t24724[] = {({ Value t24725 = get(S44_17956, NM(7), SITE(15795)); add(t24725, Value((num(s2_17957) * 2.4))); }), get(S44_17956, NM(493), SITE(15796))}; invoke(t24723, NM(1127), SITE(15797), t24724, uint32_t(2)); }); })});
(void)({ const Value t24726 = S44_17956; ({ const Value t24727[] = {TX(1506), Value((-10.0)), m3_17962}; invoke(t24726, NM(1113), SITE(15798), t24727, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24728 = m3_17962; ({ const Value t24729[] = {TX(286), Value(1.6), made(SHAPE(272), {Value((-num(s2_17957)))})}; invoke(t24728, NM(1131), SITE(15799), t24729, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24730 = S44_17956; ({ const Value t24731[] = {({ const Value t24732 = m3_17962; ({ const Value t24733[] = {TX(617), Value(3.0), made(SHAPE(272), {Value((-num(s2_17957)))})}; invoke(t24732, NM(1131), SITE(15800), t24733, uint32_t(3)); }); }), ({ const Value t24734 = Value(function(w1615, "", 0, {h4_17959, s2_17957, S44_17956}, 0)); call(t24734, undefined, nullptr, uint32_t(0)); }), (truthy(g_17960) ? ({ const Value t24735 = Value(function(w1616, "", 0, {g_17960, s2_17957, S44_17956}, 0)); call(t24735, undefined, nullptr, uint32_t(0)); }) : ({ const Value t24736 = S44_17956; ({ const Value t24737[] = {Value(0.0)}; invoke(t24736, NM(1069), SITE(15801), t24737, uint32_t(1)); }); }))}; invoke(t24730, NM(292), SITE(15802), t24731, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24738 = m3_17962; ({ const Value t24739[] = {TX(1129), Value(3.0)}; invoke(t24738, NM(1131), SITE(15803), t24739, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24740 = m3_17962; ({ const Value t24741[] = {s2_17957}; invoke(t24740, NM(143), SITE(15804), t24741, uint32_t(1)); }); })});
co_return undefined;
}
Value w1612(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1612(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66550
static Sleeper g1709(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18174 = c[0]; 
Value l_18175 = listed({({ const Value t26136 = S44_18174; ({ const Value t26137[] = {TX(1399), TX(13)}; invoke(t26136, NM(1129), SITE(16727), t26137, uint32_t(2)); }); }), ({ const Value t26138 = S44_18174; ({ const Value t26139[] = {TX(1168), TX(13)}; invoke(t26138, NM(1129), SITE(16728), t26139, uint32_t(2)); }); }), ({ const Value t26140 = S44_18174; ({ const Value t26141[] = {TX(1399), TX(13)}; invoke(t26140, NM(1129), SITE(16729), t26141, uint32_t(2)); }); })});
(void)({ const Value t26142 = S44_18174; ({ const Value t26143[] = {TX(1670), Value((-24.0)), element(l_18175, 0.0)}; invoke(t26142, NM(1113), SITE(16730), t26143, uint32_t(3)); }); });
{ double r4_18177 = 0.0;
for (; (r4_18177 < 5.0); (r4_18177 = (r4_18177 + 1.0))) {
{
Value at19_18178 = ({ Value t26147 = get(S44_18174, NM(7), SITE(16731)); add(t26147, ({ const Value t26145 = S44_18174; ({ const Value t26146[] = {Value((-2.5)), Value(2.5)}; invoke(t26145, NM(126), SITE(16732), t26146, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t26148 = S44_18174; ({ Arr* t26149 = array(1); spread(t26149, ({ const Value t26150 = l_18175; ({ const Value t26151[] = {Value(function(w1710, "", 2, {at19_18178, S44_18174}, 2))}; invoke(t26150, NM(16), SITE(16733), t26151, uint32_t(1)); }); })); const Value t26149r = invoke(t26148, NM(292), SITE(16734), t26149->a, uint32_t(t26149->n)); keep(t26149); t26149r; }); })});
if (truthy(({ const Value t26152 = S44_18174; ({ const Value t26153[] = {Value(0.5)}; invoke(t26152, NM(124), SITE(16735), t26153, uint32_t(1)); }); }))) {
(void)({ const Value t26154 = S44_18174; ({ const Value t26155[] = {TX(1412), Value((-21.0)), element(l_18175, Jmod(r4_18177, 3.0))}; invoke(t26154, NM(1113), SITE(16736), t26155, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t26156 = S44_18174; ({ const Value t26157[] = {({ const Value t26158 = element(l_18175, Jmod(r4_18177, 3.0)); ({ const Value t26159[] = {TX(1404), Value(1.4)}; invoke(t26158, NM(1131), SITE(16737), t26159, uint32_t(2)); }); }), ({ const Value t26160 = element(l_18175, Jmod((r4_18177 + 1.0), 3.0)); ({ const Value t26161[] = {TX(1179), Value(1.4)}; invoke(t26160, NM(1131), SITE(16738), t26161, uint32_t(2)); }); })}; invoke(t26156, NM(292), SITE(16739), t26157, uint32_t(2)); }); })});
}
} }
Value m3_18176 = ({ const Value t26162 = S44_18174; ({ const Value t26163[] = {TX(1342), TX(13)}; invoke(t26162, NM(1129), SITE(16740), t26163, uint32_t(2)); }); });
(void)({ const Value t26164 = TX(1413); set(m3_18176, NM(361), t26164, SITE(16741)); t26164; });
(void)({ const Value t26165 = m3_18176; ({ const Value t26166[] = {TX(1506), Value((-24.0))}; invoke(t26165, NM(1173), SITE(16742), t26166, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26167 = m3_18176; ({ const Value t26168[] = {Value((num(get(S44_18174, NM(7), SITE(16743))) - 4.0)), get(S44_18174, NM(493), SITE(16744))}; invoke(t26167, NM(1127), SITE(16745), t26168, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26169 = m3_18176; ({ const Value t26170[] = {TX(1413), Value(1.6)}; invoke(t26169, NM(1131), SITE(16746), t26170, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26171 = S44_18174; ({ Arr* t26172 = array(2); t26172->push(({ const Value t26173 = m3_18176; ({ const Value t26174[] = {Value((-1.0))}; invoke(t26173, NM(143), SITE(16747), t26174, uint32_t(1)); }); })); spread(t26172, ({ const Value t26175 = l_18175; ({ const Value t26176[] = {Value(function(w1711, "", 1, {}, 2))}; invoke(t26175, NM(16), SITE(16748), t26176, uint32_t(1)); }); })); const Value t26172r = invoke(t26171, NM(292), SITE(16749), t26172->a, uint32_t(t26172->n)); keep(t26172); t26172r; }); })});
co_return undefined;
}
Value w1709(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1709(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67154
static Sleeper g1769(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18379 = c[0]; 
Value a2_18380 = ({ const Value t27413 = S44_18379; ({ const Value t27414[] = {({ const Value t27415 = S44_18379; ({ const Value t27416[] = {TX(1119), TX(1342), TX(1126), TX(1165)}; invoke(t27415, NM(1128), SITE(17567), t27416, uint32_t(4)); }); }), ({ const Value t27417 = S44_18379; ({ const Value t27418[] = {TX(13), TX(9)}; invoke(t27417, NM(1128), SITE(17568), t27418, uint32_t(2)); }); })}; invoke(t27413, NM(1129), SITE(17569), t27414, uint32_t(2)); }); }); Value k_18381 = (truthy(({ const Value t27421 = S44_18379; ({ const Value t27422[] = {Value(0.4)}; invoke(t27421, NM(124), SITE(17571), t27422, uint32_t(1)); }); })) ? ({ const Value t27419 = S44_18379; ({ const Value t27420[] = {TX(1399), TX(13)}; invoke(t27419, NM(1129), SITE(17570), t27420, uint32_t(2)); }); }) : null);
(void)({ const Value t27423 = ({ 0.0; undefined; }); set(a2_18380, NM(84), t27423, SITE(17572)); t27423; });
if (truthy(k_18381)) {
{
(void)({ const Value t27424 = ({ 0.0; undefined; }); set(k_18381, NM(84), t27424, SITE(17573)); t27424; });
(void)({ const Value t27425 = S44_18379; ({ const Value t27426[] = {({ const Value t27427 = k_18381; ({ const Value t27428[] = {add(get(G.WC_2107, NM(129), SITE(17574)), Value(2.2)), Value(23.9), G.slow2_2145}; invoke(t27427, NM(1127), SITE(17575), t27428, uint32_t(3)); }); })}; invoke(t27425, NM(453), SITE(17576), t27426, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t27429 = a2_18380; ({ const Value t27430[] = {add(get(G.WC_2107, NM(129), SITE(17577)), Value(1.25)), Value(24.2), G.slow2_2145}; invoke(t27429, NM(1127), SITE(17578), t27430, uint32_t(3)); }); })});
(void)({ const double t27431 = (-1.0); set(a2_18380, NM(370), Value(t27431), SITE(17579)); t27431; });
(void)(co_await Each{({ const Value t27432 = a2_18380; ({ const Value t27433[] = {TX(117), Value(2.0)}; invoke(t27432, NM(1131), SITE(17580), t27433, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27434 = a2_18380; ({ const Value t27435[] = {TX(1375), ({ const Value t27436 = S44_18379; ({ const Value t27437[] = {Value(6.0), Value(10.0)}; invoke(t27436, NM(126), SITE(17581), t27437, uint32_t(2)); }); })}; invoke(t27434, NM(1131), SITE(17582), t27435, uint32_t(2)); }); })});
(void)({ const Value t27438 = S44_18379; ({ const Value t27439[] = {TX(1583), Value((-22.0)), a2_18380}; invoke(t27438, NM(1113), SITE(17583), t27439, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27440 = a2_18380; ({ const Value t27441[] = {TX(1261), Value(1.4)}; invoke(t27440, NM(1131), SITE(17584), t27441, uint32_t(2)); }); })});
if (truthy(k_18381)) {
{
(void)(co_await Each{({ const Value t27442 = k_18381; ({ const Value t27443[] = {add(get(G.WC_2107, NM(129), SITE(17585)), Value(1.6)), Value(24.1), G.slow2_2145}; invoke(t27442, NM(1127), SITE(17586), t27443, uint32_t(3)); }); })});
(void)({ const double t27444 = (-1.0); set(k_18381, NM(370), Value(t27444), SITE(17587)); t27444; });
(void)(co_await Each{({ const Value t27445 = S44_18379; ({ const Value t27446[] = {({ const Value t27447 = a2_18380; ({ const Value t27448[] = {TX(1234), Value(5.0), made(SHAPE(272), {Value(1.0)})}; invoke(t27447, NM(1131), SITE(17588), t27448, uint32_t(3)); }); }), ({ const Value t27449 = k_18381; ({ const Value t27450[] = {TX(499), Value(5.0)}; invoke(t27449, NM(1131), SITE(17589), t27450, uint32_t(2)); }); })}; invoke(t27445, NM(292), SITE(17590), t27446, uint32_t(2)); }); })});
(void)({ const Value t27451 = S44_18379; ({ const Value t27452[] = {TX(1583), Value((-22.0)), k_18381}; invoke(t27451, NM(1113), SITE(17591), t27452, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27453 = k_18381; ({ const Value t27454[] = {TX(1404), Value(1.4)}; invoke(t27453, NM(1131), SITE(17592), t27454, uint32_t(2)); }); })});
(void)({ const Value t27455 = S44_18379; ({ const Value t27456[] = {({ const Value t27457 = k_18381; ({ const Value t27458[] = {Value(1.0), G.slow2_2145}; invoke(t27457, NM(143), SITE(17593), t27458, uint32_t(2)); }); })}; invoke(t27455, NM(453), SITE(17594), t27456, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t27459 = a2_18380; ({ const Value t27460[] = {Value(1.0), G.slow2_2145}; invoke(t27459, NM(143), SITE(17595), t27460, uint32_t(2)); }); })});
co_return undefined;
}
Value w1769(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1769(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// billow 72744
static Sleeper g1960(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_19270 = c[0]; Value h4_19271 = c[1]; Value seed2_19272 = c[2]; Value ph_19273 = c[3]; Value roots_19274 = c[4]; Value t30866 = c[5]; if (t30866.undef()) t30866 = Value(object()); const Value t30867 = t30866; needObject(t30867); Value t30868 = get(t30867, NM(1148), SITE(20117)); if (t30868.undef()) t30868 = Value(3.0); Value gen_19275 = t30868; Value t30869 = get(t30867, NM(1233), SITE(20118)); if (t30869.undef()) t30869 = Value(7.0); Value kids2_19276 = t30869; Value t30870 = get(t30867, NM(461), SITE(20119)); if (t30870.undef()) t30870 = Value(0.01); Value small11_19277 = t30870; Value t30871 = get(t30867, NM(1234), SITE(20120)); if (t30871.undef()) t30871 = Value(1.0); Value warp_19278 = t30871; Value t30872 = get(t30867, NM(191), SITE(20121)); if (t30872.undef()) t30872 = Value(0.06); Value foot8_19279 = t30872; Value t30873 = get(t30867, NM(989), SITE(20122)); if (t30873.undef()) t30873 = null; Value calm2_19280 = t30873; Value t30874 = get(t30867, NM(211), SITE(20123)); if (t30874.undef()) t30874 = Value(1.0); Value soft9_19281 = t30874; 
double n3_19282 = (num(w_19270) * num(h4_19271)); double W9_19283 = (num(w_19270) / num(h4_19271)); Value S44_19284 = ({ const Value t30876 = ({ const Value t30875[] = {Value(n3_19282)}; construct(global(NM(205), SITE(20124)), t30875, uint32_t(1)); }); ({ const Value t30877[] = {Value((-1.0))}; invoke(t30876, NM(204), SITE(20125), t30877, uint32_t(1)); }); }); Value Z7_19285 = ({ const Value t30878[] = {Value(n3_19282)}; construct(global(NM(205), SITE(20126)), t30878, uint32_t(1)); }); Value wx_19286 = ({ const Value t30879[] = {Value(n3_19282)}; construct(global(NM(205), SITE(20127)), t30879, uint32_t(1)); }); Value wy_19287 = ({ const Value t30880[] = {Value(n3_19282)}; construct(global(NM(205), SITE(20128)), t30880, uint32_t(1)); }); Value ox_19288 = ({ const Value t30881[] = {seed2_19272, Value(1.0)}; call(G.hash_268, undefined, t30881, uint32_t(2)); }); Value oy_19289 = ({ Value t30883 = ({ const Value t30882[] = {seed2_19272, Value(2.0)}; call(G.hash_268, undefined, t30882, uint32_t(2)); }); add(t30883, Value((num(ph_19273) * 0.01))); }); Value r4_19290 = ({ const Value t30884[] = {seed2_19272, Value(31.0)}; call(G.dice3_2270, undefined, t30884, uint32_t(2)); });
{ double j_19299 = 0.0;
for (; less(Value(j_19299), h4_19271, 0); (j_19299 = (j_19299 + 1.0))) {
{
double y_19300 = (1.0 - ((j_19299 + 0.5) / num(h4_19271)));
{ double i_19301 = 0.0;
for (; less(Value(i_19301), w_19270, 0); (i_19301 = (i_19301 + 1.0))) {
{
double x_19302 = ((i_19301 + 0.5) / num(h4_19271)); Value a2_19303 = ({ const Value t30887[] = {add(Value((x_19302 * 0.8)), ox_19288), add(Value((y_19300 * 0.8)), oy_19289)}; call(G.fb_2264, undefined, t30887, uint32_t(2)); }); Value b_19304 = ({ const Value t30888[] = {add(add(Value((x_19302 * 0.8)), oy_19289), Value(0.37)), add(Value((y_19300 * 0.8)), ox_19288)}; call(G.fb_2264, undefined, t30888, uint32_t(2)); }); Value c2_19305 = ({ const Value t30889[] = {add(Value((x_19302 * 2.6)), oy_19289), add(Value((y_19300 * 2.6)), ox_19288)}; call(G.fb_2264, undefined, t30889, uint32_t(2)); });
(void)({ double t30893 = ({ double t30891 = (j_19299 * num(w_19270)); (t30891 + i_19301); }); ({ const double t30892 = (x_19302 + (num(warp_19278) * ({ double t30890 = (0.05 * num(a2_19303)); (t30890 + (0.012 * num(c2_19305))); }))); put(wx_19286, Value(t30893), Value(t30892)); t30892; }); });
(void)({ double t30897 = ({ double t30895 = (j_19299 * num(w_19270)); (t30895 + i_19301); }); ({ const double t30896 = (y_19300 + (num(warp_19278) * ({ double t30894 = (0.04 * num(b_19304)); (t30894 - (0.01 * num(c2_19305))); }))); put(wy_19287, Value(t30897), Value(t30896)); t30896; }); });
}
} }
(void)(co_await Rest{Value((num(w_19270) * 0.3))});
}
} }
Value level2_19291 = roots_19274; Value all6_19292 = ({ const Value t30898 = roots_19274; invoke(t30898, NM(74), SITE(20129), nullptr, uint32_t(0)); });
{ double g_19306 = 1.0;
for (; less(Value(g_19306), gen_19275, 0); (g_19306 = (g_19306 + 1.0))) {
{
Value next3_19307 = Value(array());
for (Walk t30900(level2_19291); t30900.next();) { const Value t30901 = listOf(t30900.now()); Value x_19308 = element(t30901, 0.0); Value y_19309 = element(t30901, 1.0); Value z_19310 = element(t30901, 2.0); Value R6_19311 = element(t30901, 3.0);
{
Value c2_19312 = (truthy(calm2_19280) ? ({ const Value t30902[] = {x_19308, y_19309}; call(calm2_19280, undefined, t30902, uint32_t(2)); }) : Value(0.0)); double m3_19313 = Jround((num(kids2_19276) * ((g_19306 == 1.0) ? 1.0 : 0.8)));
{ double k_19314 = 0.0;
for (; (k_19314 < m3_19313); (k_19314 = (k_19314 + 1.0))) {
{
Value a2_19315 = ({ Value t30907 = ({ const Value t30904[] = {Value(0.0), Value(G.TAU24_2254)}; call(r4_19290, undefined, t30904, uint32_t(2)); }); add(t30907, Value(({ double t30906 = (num(ph_19273) * 0.03); (t30906 * num(({ const Value t30905[] = {Value((-1.0)), Value(1.0)}; call(r4_19290, undefined, t30905, uint32_t(2)); }))); }))); }); double q2_19316 = std::sqrt(num(({ const Value t30908[] = {Value(0.05), Value(1.0)}; call(r4_19290, undefined, t30908, uint32_t(2)); }))); double up6_19317 = std::sin(num(a2_19315)); double size2_19318 = (num(R6_19311) * num(({ const Value t30909[] = {Value(0.3), Value(0.6)}; call(r4_19290, undefined, t30909, uint32_t(2)); }))); double far8_19319 = (0.8 + (0.1 * num(({ const Value t30910[] = {Value((-1.0)), Value(1.0)}; call(r4_19290, undefined, t30910, uint32_t(2)); })))); Value keep4_19320 = call(r4_19290, undefined, nullptr, uint32_t(0));
if (((((up6_19317 < (-0.2)) && less(keep4_19320, Value(0.6), 0)) || less(keep4_19320, Value((num(c2_19312) * 0.8)), 0)) || less(Value(size2_19318), small11_19277, 0))) {
continue;
}
Value Y_19321 = add(y_19309, Value((((num(R6_19311) * far8_19319) * q2_19316) * up6_19317)));
if (less(Y_19321, Value((num(foot8_19279) - (size2_19318 * 0.4))), 0)) {
continue;
}
(void)({ const Value t30911 = next3_19307; ({ const Value t30912[] = {listed({add(x_19308, Value((((num(R6_19311) * far8_19319) * q2_19316) * std::cos(num(a2_19315))))), Y_19321, add(z_19310, Value(((num(R6_19311) * far8_19319) * std::sqrt((1.0 - ((q2_19316 * q2_19316) * 0.96)))))), Value(size2_19318)})}; invoke(t30911, NM(2), SITE(20130), t30912, uint32_t(1)); }); });
}
} }
}
}
for (Walk t30913(next3_19307); t30913.next();) { Value q2_19322 = t30913.now();
(void)({ const Value t30914 = all6_19292; ({ const Value t30915[] = {q2_19322}; invoke(t30914, NM(2), SITE(20131), t30915, uint32_t(1)); }); });
}
(void)(level2_19291 = next3_19307);
}
} }
double done2_19293 = 0.0;
for (Walk t30916(all6_19292); t30916.next();) { const Value t30917 = listOf(t30916.now()); Value cx_19323 = element(t30917, 0.0); Value cy_19324 = element(t30917, 1.0); Value cz_19325 = element(t30917, 2.0); Value R6_19326 = element(t30917, 3.0);
{
Value m3_19327 = add(add(R6_19326, Value((0.05 * num(warp_19278)))), Value(0.02)); double i0_19328 = Jmax(0.0, std::floor(((num(cx_19323) - num(m3_19327)) * num(h4_19271)))); double i1_19329 = ({ double t30918 = (num(w_19270) - 1.0); Jmin(t30918, std::ceil((num(add(cx_19323, m3_19327)) * num(h4_19271)))); }); double j0_19330 = Jmax(0.0, std::floor((((1.0 - num(cy_19324)) - num(m3_19327)) * num(h4_19271)))); double j1_19331 = ({ double t30919 = (num(h4_19271) - 1.0); Jmin(t30919, std::ceil((num(add(Value((1.0 - num(cy_19324))), m3_19327)) * num(h4_19271)))); }); double R22_19332 = (num(R6_19326) * num(R6_19326)); double lim9_19333 = Jpow(num(add(R6_19326, Value(0.03))), 2.0); double kz_19334 = (num(R6_19326) * 0.24); double ks_19335 = (0.006 + (num(R6_19326) * 0.05));
{ double j_19336 = j0_19330;
for (; (j_19336 <= j1_19331); (j_19336 = (j_19336 + 1.0))) {
{
{ double o_19337 = ((j_19336 * num(w_19270)) + i0_19328); double e_19338 = ((j_19336 * num(w_19270)) + i1_19329);
for (; (o_19337 <= e_19338); (o_19337 = (o_19337 + 1.0))) {
{
double dx_19339 = (num(element(wx_19286, o_19337)) - num(cx_19323)); double dy_19340 = (num(element(wy_19287, o_19337)) - num(cy_19324)); double d2_19341 = ((dx_19339 * dx_19339) + (dy_19340 * dy_19340));
if ((d2_19341 > lim9_19333)) {
continue;
}
double s2_19342 = (num(R6_19326) - std::sqrt(d2_19341));
(void)({ double t30924 = o_19337; ({ const Value t30923 = (less(element(S44_19284, o_19337), Value((s2_19342 - ks_19335)), 0) ? Value(s2_19342) : (less(element(S44_19284, o_19337), Value((s2_19342 + ks_19335)), 1) ? element(S44_19284, o_19337) : ({ const Value t30922[] = {Value(s2_19342), element(S44_19284, o_19337), Value(ks_19335)}; call(G.join_2271, undefined, t30922, uint32_t(3)); }))); put(S44_19284, Value(t30924), t30923); t30923; }); });
if ((d2_19341 < R22_19332)) {
{
Value z_19343 = add(cz_19325, Value(std::sqrt((R22_19332 - d2_19341))));
(void)({ double t30929 = o_19337; ({ const Value t30928 = (({ Value t30927 = element(Z7_19285, o_19337); less(t30927, Value((num(z_19343) - kz_19334)), 0); }) ? z_19343 : (({ Value t30926 = element(Z7_19285, o_19337); less(t30926, add(z_19343, Value(kz_19334)), 1); }) ? element(Z7_19285, o_19337) : ({ const Value t30925[] = {z_19343, element(Z7_19285, o_19337), Value(kz_19334)}; call(G.join_2271, undefined, t30925, uint32_t(3)); }))); put(Z7_19285, Value(t30929), t30928); t30928; }); });
}
}
}
} }
if (((done2_19293 = (done2_19293 + ((i1_19329 - i0_19328) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_19293)});
(void)(done2_19293 = 0.0);
}
}
}
} }
}
}
Value C7_19294 = ({ const Value t30930[] = {Value(n3_19282)}; construct(global(NM(205), SITE(20132)), t30930, uint32_t(1)); }); Value box11_19295 = Value(function(w1961, "box11", 1, {Value(n3_19282), h4_19271, w_19270, S44_19284, Z7_19285}, 0));
Value B0_19296 = (co_await Each{({ const Value t30931[] = {Value(Jmax(3.0, Jround((num(h4_19271) * 0.075))))}; call(box11_19295, undefined, t30931, uint32_t(1)); })}); Value B1_19297 = (co_await Each{({ const Value t30932[] = {Value(Jmax(2.0, Jround((num(h4_19271) * 0.026))))}; call(box11_19295, undefined, t30932, uint32_t(1)); })}); Value B25_19298 = (co_await Each{({ const Value t30933[] = {Value(Jmax(1.0, Jround((num(h4_19271) * 0.009))))}; call(box11_19295, undefined, t30933, uint32_t(1)); })});
{ double o_19362 = 0.0;
for (; (o_19362 < n3_19282); (o_19362 = (o_19362 + 1.0))) {
{
if (!truthy(element(B1_19297, o_19362))) {
(void)({ double t30936 = o_19362; ({ const Value t30935 = element(B0_19296, o_19362); put(B1_19297, Value(t30936), t30935); t30935; }); });
}
if (!truthy(element(B25_19298, o_19362))) {
(void)({ double t30938 = o_19362; ({ const Value t30937 = element(B1_19297, o_19362); put(B25_19298, Value(t30938), t30937); t30937; }); });
}
Value z_19363 = (less(element(S44_19284, o_19362), Value(0.0), 1) ? element(Z7_19285, o_19362) : element(B25_19298, o_19362));
(void)({ double t30944 = o_19362; ({ const Value t30943 = ({ const Value t30939[] = {Value(({ double t30942 = (1.25 * ({ Value t30940 = element(B0_19296, o_19362); (num(t30940) - num(element(B1_19297, o_19362))); })); (t30942 + (1.5 * ({ Value t30941 = element(B1_19297, o_19362); (num(t30941) - num(element(B25_19298, o_19362))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp4_264, undefined, t30939, uint32_t(3)); }); put(C7_19294, Value(t30944), t30943); t30943; }); });
(void)({ double t30953 = o_19362; ({ const Value t30952 = ({ Value t30951 = ({ Value t30949 = ({ Value t30946 = element(B0_19296, o_19362); add(t30946, Value((0.8 * ({ Value t30945 = element(B1_19297, o_19362); (num(t30945) - num(element(B0_19296, o_19362))); })))); }); add(t30949, Value(({ double t30948 = (num(soft9_19281) * 0.42); (t30948 * ({ Value t30947 = element(B25_19298, o_19362); (num(t30947) - num(element(B1_19297, o_19362))); })); }))); }); add(t30951, Value(({ double t30950 = (num(soft9_19281) * 0.05); (t30950 * (num(z_19363) - num(element(B25_19298, o_19362)))); }))); }); put(Z7_19285, Value(t30953), t30952); t30952; }); });
}
} }
(void)(co_await Rest{Value((num(w_19270) * 4.0))});
co_return made(SHAPE(375), {S44_19284, Z7_19285, C7_19294});
}
Value w1960(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1960(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 78976
Value w2079(const Call& c) { (void)c;   const Value c2_20532 = c.fn->held_()[0]; Box* e_20607 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_20543 = c.fn->held_()[2]; const Value q2_20530 = c.fn->held_()[3]; const double mid6_20556 = num(c.fn->held_()[4]); const Value dip2_20555 = c.fn->held_()[5]; const Value sd_20553 = c.fn->held_()[6];  Value p_20610 = c[0]; Value i_20611 = c[1]; 
return ({ const Value t33533 = c2_20532; const Value t33534 = element(t33533, (truthy(i_20611) ? TX(257) : TX(258))); ({ const Value t33535[] = {element(p_20610, 0.0), Value(({ Value t33537 = element(p_20610, 1.0); (num(t33537) - (({ Value t33536 = e_20607->v; f2077(t33536, element(p_20610, 3.0), q2_20530, mid6_20556, dip2_20555, sd_20553); }) * num(m3_20543))); }))}; call(t33534, t33533, t33535, uint32_t(2)); }); });
}
// function 79684
Value w2119(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_20940 = c.fn->held_()[0]; const Value world_20925 = c.fn->held_()[1];  Value X_20956 = c[0]; 
return Value(({ Value t34059 = f2114(X_20956, world_20925); (num(t34059) - G.OURS_289); }));
}
// e1 79854
Value f2140(Value X_21104, Value world_21079, Value noise4_21088, Value sd_21092, Value calm2_21098) { Globals& G = *now_; 
return ({ Value t34256 = ({ Value t34254 = add(({ const Value t34250[] = {({ const Value t34251 = world_21079; ({ const Value t34252[] = {X_21104}; invoke(t34251, NM(497), SITE(22070), t34252, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t34250, uint32_t(1)); }), Value(0.3)); add(t34254, Value((0.6 * num(({ const Value t34253[] = {sd_21092, Value(1743.0), Value((num(X_21104) / 8.0))}; call(noise4_21088, undefined, t34253, uint32_t(3)); }))))); }); add(t34256, Value(((0.3 * num(({ const Value t34255[] = {sd_21092, Value(1744.0), Value((num(X_21104) / 2.1))}; call(noise4_21088, undefined, t34255, uint32_t(3)); }))) * num(calm2_21098)))); });
}
Value w2140(const Call& c) { (void)c; const Value world_21079 = c.fn->held_()[0]; const Value noise4_21088 = c.fn->held_()[1]; const Value sd_21092 = c.fn->held_()[2]; const Value calm2_21098 = c.fn->held_()[3]; return Value(f2140(c[0], world_21079, noise4_21088, sd_21092, calm2_21098)); }
// function 80071
Value w2202(const Call& c) { (void)c;     Value q2_21326 = c[0]; 
return Value((f2191(q2_21326) + 0.6));
}
// function 83441
Value w2340(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38621 = c2_22012->v; invoke(t38621, NM(204), SITE(24589), nullptr, uint32_t(0)); });
}
// function 84720
Value w2434(const Call& c) { (void)c;     Value q2_23682 = c[0]; 
return Value(equal(get(q2_23682, NM(83), SITE(25745)), TX(492)));
}
// field5 84782
Value f2443(Value X2_23722, Value z_23695, Value world_22014, Box* land2_22030) { 
return (less(z_23695, Value(52.0), 0) ? ({ const Value t40858 = world_22014; ({ const Value t40859[] = {X2_23722}; invoke(t40858, NM(42), SITE(25889), t40859, uint32_t(1)); }); }) : ({ const Value t40860 = land2_22030->v; ({ const Value t40861[] = {X2_23722, z_23695}; invoke(t40860, NM(81), SITE(25890), t40861, uint32_t(2)); }); }));
}
Value w2443(const Call& c) { (void)c; const Value z_23695 = c.fn->held_()[0]; const Value world_22014 = c.fn->held_()[1]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2443(c[0], z_23695, world_22014, land2_22030)); }
// function 85998
Value w2529(const Call& c) { (void)c;   Box* o_24327 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24328 = c.fn->held_()[1]; const Value H7_24329 = c.fn->held_()[2]; const Value beam2_24330 = c.fn->held_()[3]; Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22014 = c.fn->held_()[6]; Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_22019 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* need3_22078 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* LIT6_22155 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* facing_22057 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* w_22017 = reinterpret_cast<Box*>(c.fn->held_()[25].b); const Value st6_22015 = c.fn->held_()[26]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[32].b); const Value box11_22013 = c.fn->held_()[33]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[88].b);   
return f2530(o_24327->v, z_24328, H7_24329, beam2_24330, f3_22033, dz_22025, world_22014, tone3_22113, L5_22070, airy2_22111, pale2_22108, time_22027, c2_22012, PX_22048, PY_22049, mo_22019, need3_22078, LIT6_22155, near15_22164, carX_22043, s2_22035, yh_22045, H0_22042, facing_22057, sunX_22054, w_22017, st6_22015, keep4_22124, big4_22117, turn8_22029, view10_22050, along4_22244, inTunnel_22130, box11_22013, right2_22047, land2_22030, v_22022, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, line10_22109, white2_22064, here3_22040, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, clearOf_22171, kit__22120);
}
// curb2 86178
Value f2548(Value rested_22231, Box* X0_22148, Box* X1_22149, Box* near15_22164, Box* f3_22033, Box* dz_22025, Box* smear_22114, Box* PX_22048, Box* PY_22049, Value world_22014, Box* L5_22070, Box* line10_22109, Box* c2_22012, Value box11_22013, Box* glare2_22087, Box* land2_22030, Box* white2_22064, Box* here3_22040, Box* bare6_22061, Box* autumn2_22060, Box* sunEl_22052, Box* doy_22059, Box* rests_22016, Box* airy2_22111, Box* tone3_22113, Box* SOFT11_22073, Box* herd_22241, Box* time_22027, Box* dust2_22242, Box* veh_22283, Box* turn8_22029, Box* blinkOn_22243, Box* folk4_22237, Box* looks_22236, Box* RG_22026, Box* v_22022, Box* s2_22035, Box* frost_22103, Box* LEAFS2_22098, Box* stroll2_22238, Box* carX_22043, Box* yh_22045, Box* H0_22042, Value st6_22015, Box* keep4_22124, Box* big4_22117, Box* sunX_22054, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Box* right2_22047, Box* vel_22021, Box* k_22032, Box* bot_22046, Box* pale2_22108, Box* here__22068, Box* sky3_22051, Box* lamps4_22083, Box* lampK_22080, Box* thick_22089, Box* win3_22092, Box* hour_22088, Box* dew_22116, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* now4_22095, Box* own9_22020, Box* len3_22031, Box* water5_22129, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* across4_22196, Box* dry6_22104, Box* ground8_22106, Box* rock3_22107, Box* ride6_22281, Box* lives_22233, Box* animal_22239, Box* headlamp_22285, Box* clearOf_22171, Box* kit__22120, Box* WX_22071, Box* note2_22118, Box* gone__22028, Box* snowy7_22102, Box* mo_22019, Box* need3_22078, Box* LIT6_22155, Box* facing_22057, Box* w_22017) { Globals& G = *now_; 
for (Walk t42594(({ double t42595 = (num(X0_22148->v) - 20.0); f2431(Value(t42595), add(X1_22149->v, Value(20.0)), Value(1.0), land2_22030, L5_22070, white2_22064, here3_22040, bare6_22061, autumn2_22060, sunEl_22052, doy_22059); })); t42594.next();) { Value q2_24421 = t42594.now();
if (truthy(({ const bool t42597 = ({ Value t42596 = get(q2_24421, NM(442), SITE(26952)); equal(t42596, get(G.BAY_1969, NM(1584), SITE(26953))); }); !t42597 ? Value(t42597) : f2677(get(q2_24421, NM(103), SITE(26954)), near15_22164); }))) {
(void)f2437(({ Obj* t42598 = object(2); copyInto(t42598, q2_24421); t42598->put(NM(493), Value(({ Value t42599 = f2616(get(q2_24421, NM(103), SITE(26955)), world_22014); (num(t42599) - num(get(G.BAY_1969, NM(1584), SITE(26956)))); }))); Value{t42598}; }), rests_22016, f3_22033, dz_22025, PX_22048, PY_22049, world_22014, land2_22030, line10_22109, airy2_22111, tone3_22113, L5_22070, c2_22012, SOFT11_22073, herd_22241, time_22027, here3_22040, dust2_22242, veh_22283, turn8_22029, white2_22064, blinkOn_22243, folk4_22237, looks_22236, RG_22026, v_22022, s2_22035, frost_22103, LEAFS2_22098, stroll2_22238, st6_22015, carX_22043, yh_22045, H0_22042, keep4_22124, big4_22117, sunX_22054, view10_22050, along4_22244, inTunnel_22130, box11_22013, right2_22047, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, pale2_22108, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, lives_22233, animal_22239, headlamp_22285, near15_22164, clearOf_22171, kit__22120, WX_22071, note2_22118, gone__22028, snowy7_22102, mo_22019, need3_22078, LIT6_22155, facing_22057, w_22017);
}
}
for (Walk t42600(near15_22164->v); t42600.next();) { Value t_24422 = t42600.now();
if ((equal(get(t_24422, NM(83), SITE(26957)), TX(492)) && !truthy(get(t_24422, NM(484), SITE(26958))))) {
{ Box* X_24423 = box(Value((std::ceil((({ Value t42603 = ({ const Value t42602[] = {t_24422, near15_22164->v, Value(20.0)}; call(G.begins_1031, undefined, t42602, uint32_t(3)); }); Jmax(num(t42603), (num(X0_22148->v) - 14.0)); }) / 70.0)) * 70.0)));
for (bool t42601 = false;; t42601 = true) { if (t42601) { X_24423 = box(X_24423->v); (void)(X_24423->v = add(X_24423->v, Value(70.0)));
 } if (!({ Value t42605 = X_24423->v; less(t42605, Value(({ double t42604 = (num(get(t_24422, NM(101), SITE(26959))) - 20.0); Jmin(t42604, num(add(X1_22149->v, Value(14.0)))); })), 0); })) break;
{
if (truthy(({ const Value t42606 = near15_22164->v; ({ const Value t42607[] = {Value(function(w2549, "", 1, {Value(reinterpret_cast<uint64_t>(X_24423), 0)}, 2))}; invoke(t42606, NM(73), SITE(26960), t42607, uint32_t(1)); }); }))) {
continue;
}
double z_24424 = (num(f2616(X_24423->v, world_22014)) - 1.3); double m3_24425 = (num(f3_22033->v) / num(add(Value(z_24424), dz_22025->v))); double soft9_24426 = ((num(smear_22114->v) * m3_24425) * 0.35); double q2_24427 = (1.0 / (1.0 + (soft9_24426 / 14.0))); Value x_24428 = f2571(X_24423->v, Value(z_24424), carX_22043, s2_22035, f3_22033, dz_22025); double y_24429 = f2572(({ const Value t42608 = world_22014; ({ const Value t42609[] = {X_24423->v}; invoke(t42608, NM(42), SITE(26961), t42609, uint32_t(1)); }); }), Value(z_24424), yh_22045, H0_22042, f3_22033, dz_22025); double top3_24430 = (y_24429 - (8.0 * m3_24425)); Value on14_24431 = ({ const Value t42610[] = {L5_22070->v, ({ const Value t42611[] = {get(world_22014, NM(492), SITE(26962)), Value(1400.0), Value(Jround((num(X_24423->v) / 35.0)))}; call(G.hash_268, undefined, t42611, uint32_t(3)); })}; call(G.street_2593, undefined, t42610, uint32_t(2)); });
(void)({ Value t42615 = c2_22012->v; ({ const Value t42614 = ({ const Value t42612[] = {({ const Value t42613[] = {line10_22109->v, G.WHITE10_2631, Value(0.1)}; call(G.mixc3_2555, undefined, t42613, uint32_t(3)); }), Value((0.85 * q2_24427))}; call(G.css2_2554, undefined, t42612, uint32_t(2)); }); set(t42615, NM(289), t42614, SITE(26963)); t42614; }); });
(void)({ const double t42616 = (Jmax(1.5, (0.13 * m3_24425)) + (soft9_24426 * 0.3)); set(c2_22012->v, NM(290), Value(t42616), SITE(26964)); t42616; });
(void)({ const Value t42617 = c2_22012->v; invoke(t42617, NM(119), SITE(26965), nullptr, uint32_t(0)); });
(void)({ const Value t42618 = c2_22012->v; ({ const Value t42619[] = {x_24428, Value(y_24429)}; invoke(t42618, NM(326), SITE(26966), t42619, uint32_t(2)); }); });
(void)({ const Value t42620 = c2_22012->v; ({ const Value t42621[] = {x_24428, Value((top3_24430 + 1.0))}; invoke(t42620, NM(276), SITE(26967), t42621, uint32_t(2)); }); });
(void)({ const Value t42622 = c2_22012->v; invoke(t42622, NM(291), SITE(26968), nullptr, uint32_t(0)); });
if ((top3_24430 < (num(get(box11_22013, NM(8), SITE(26969))) - 4.0))) {
continue;
}
(void)({ Value t42628 = c2_22012->v; ({ const Value t42627 = ({ const Value t42623[] = {({ const Value t42624[] = {line10_22109->v, ({ const Value t42625[] = {G.WARM11_2630, G.WHITE10_2631, Value(0.35)}; call(G.mixc3_2555, undefined, t42625, uint32_t(3)); }), on14_24431}; call(G.mixc3_2555, undefined, t42624, uint32_t(3)); }), ({ const Value t42626[] = {Value(q2_24427), Value((0.45 + (0.55 * q2_24427))), on14_24431}; call(G.mix3_265, undefined, t42626, uint32_t(3)); })}; call(G.css2_2554, undefined, t42623, uint32_t(2)); }); set(t42628, NM(27), t42627, SITE(26970)); t42627; }); });
(void)({ const Value t42629 = c2_22012->v; ({ const Value t42630[] = {Value(((num(x_24428) - (0.7 * m3_24425)) - (soft9_24426 / 2.0))), Value(top3_24430), Value(((1.4 * m3_24425) + soft9_24426)), Value(2.8)}; invoke(t42629, NM(46), SITE(26971), t42630, uint32_t(4)); }); });
if (less(on14_24431, Value(0.01), 1)) {
(void)({ Value t42632 = f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); Value t42633 = G.WARM11_2630; f2251(t42632, x_24428, top3_24430, (7.0 * m3_24425), t42633, (({ double t42631 = (0.6 * num(on14_24431)); (t42631 * (0.12 + (0.88 * num(glare2_22087->v)))); }) * q2_24427)); });
}
}
} }
}
}
return undefined;
}
// verge5 86195
Value f2550(Value R03_24433, Value world_22014, Value V5_22152, Box* X0_22148, double dX_22147, double M7_22150, Value bridges_22165, Box* tunnels_22166, Box* near15_22164, Box* smear_22114, Box* RG_22026, Box* stop2_22168, Box* f3_22033, Box* bot_22046, Box* yh_22045, Box* dz_22025, Box* bare6_22061, Box* white2_22064, Value rested_22231, Value N__22154, Value P15_22151, Box* X1_22149, Box* s2_22035, Value off3_22023, Box* frost_22103, Box* L5_22070, Box* dry6_22104, Box* now4_22095, Box* ground8_22106, Box* carX_22043, Value box11_22013, Box* right2_22047, Box* eye5_22041, Box* c2_22012, Box* PX_22048, Box* PY_22049, Box* WX_22071, Box* pale2_22108, Box* autumn2_22060, Box* rock3_22107, Box* line10_22109, Box* LEAFS2_22098, Box* stations_22167, Value st6_22015, Box* keep4_22124, Box* big4_22117, Box* turn8_22029, Box* sunX_22054, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Box* land2_22030, Box* v_22022, Box* vel_22021, Box* k_22032, Box* H0_22042, Box* here3_22040, Box* here__22068, Box* time_22027, Box* sky3_22051, Box* lamps4_22083, Box* lampK_22080, Box* glare2_22087, Box* thick_22089, Box* win3_22092, Box* hour_22088, Box* dew_22116, Box* doy_22059, Box* sunEl_22052, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* own9_22020, Box* len3_22031, Box* water5_22129, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* tone3_22113, Box* across4_22196, Box* airy2_22111, Box* ride6_22281, Box* veh_22283, Box* folk4_22237, Box* lives_22233, Box* herd_22241, Box* animal_22239, Box* stroll2_22238, Box* looks_22236, Box* dust2_22242, Box* blinkOn_22243, Box* headlamp_22285, Box* clearOf_22171, Box* kit__22120, Box* snowy7_22102, Box* LIT6_22155, Box* rests_22016, Box* SOFT11_22073, Box* note2_22118, Box* gone__22028, Box* mo_22019, Box* need3_22078, Box* facing_22057, Box* w_22017) { Globals& G = *now_; 
Value q2_24435 = ({ const Value t42638[] = {Value(((num(smear_22114->v) - 0.35) / 1.1))}; call(G.clamp4_264, undefined, t42638, uint32_t(1)); }); Value RR_24436 = element(RG_22026->v, R03_24433); bool town2_24437 = (!!truthy(get(RR_24436, NM(487), SITE(26979))) && !truthy(get(RR_24436, NM(142), SITE(26980)))); Value open__24438 = (truthy(({ const bool t42639 = town2_24437; !t42639 ? Value(t42639) : stop2_22168->v; })) ? add(get(G.STOP_1480, NM(123), SITE(26981)), Value(40.0)) : Value(0.0)); double zb__24439 = (Jmax(3.0, ({ double t42640 = (3.9 * num(f3_22033->v)); (t42640 / Jmax(1.0, (num(bot_22046->v) - num(yh_22045->v)))); })) - num(dz_22025->v)); Value side__24440 = (town2_24437 ? ({ const Value t42641[] = {({ Obj* t42642 = object(4); copyInto(t42642, f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120)); t42642->put(NM(450), near15_22164->v); t42642->put(NM(1406), Value(({ Value t42644 = ({ const Value t42643[] = {Value((1.4 - (num(bare6_22061->v) * 2.0)))}; call(G.clamp4_264, undefined, t42643, uint32_t(1)); }); (num(t42644) * (1.0 - num(white2_22064->v))); }))); t42642->put(NM(1585), Value(function(w2552, "parked", 2, {rested_22231, Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0)}, 2))); Value{t42642}; }), made(SHAPE(489), {N__22154, P15_22151, X0_22148->v, Value(dX_22147), Value(M7_22150)}), (truthy(open__24438) ? listed({listed({Value((num(get(stop2_22168->v, NM(103), SITE(26982))) - num(open__24438))), add(get(stop2_22168->v, NM(103), SITE(26983)), open__24438)})}) : Value(array()))}; construct(G.Townside_1100, t42641, uint32_t(3)); }) : null); Value some__24442 = ({ const Value t42649 = ({ const Value t42648 = ({ const Value t42647 = ({ const Value t42646 = ({ const bool t42645 = !town2_24437; t42645 ? Value(t42645) : open__24438; }); truthy(t42646) ? t42646 : get(side__24440, NM(211), SITE(26984)); }); truthy(t42647) ? t42647 : Value(!equal(lengthOf(get(side__24440, NM(329), SITE(26985)), SITE(26986)), Value(1.0))); }); truthy(t42648) ? t42648 : Value(less(element(element(get(side__24440, NM(329), SITE(26987)), 0.0), 0.0), X0_22148->v, 1)); }); truthy(t42649) ? t42649 : Value(less(element(element(get(side__24440, NM(329), SITE(26988)), 0.0), 1.0), X1_22149->v, 0)); }); bool dryland_24443 = !!truthy(get(RR_24436, NM(744), SITE(26989))); bool stony_24444 = ((!!truthy(get(RR_24436, NM(1547), SITE(26990))) || dryland_24443) || !!truthy(get(RR_24436, NM(1387), SITE(26991)))); double zA_24445 = ((num(f2616(s2_22035->v, world_22014)) - 0.9) - num(off3_22023)); double summer3_24446 = (1.0 - num(bare6_22061->v)); bool mow_24447 = ((equal(get(get(world_22014, NM(104), SITE(26992)), NM(80), SITE(26993)), TX(56)) || equal(get(get(world_22014, NM(104), SITE(26994)), NM(80), SITE(26995)), TX(49))) && !stony_24444);
Value leaf4_24448 = f2588(f2583(({ const Value t42650 = L5_22070->v; ({ const Value t42651[] = {f2589(({ const Value t42652 = f2584(get(RR_24436, NM(1529), SITE(26996)), doy_22059); truthy(t42652) ? t42652 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_22014, bare6_22061, doy_22059, here3_22040)}; invoke(t42650, NM(193), SITE(26997), t42651, uint32_t(1)); }); }), L5_22070), undefined, snowy7_22102, white2_22064); Value lo_24449 = ({ const Value t42653[] = {leaf4_24448, ground8_22106->v, Value(0.35)}; call(G.mixc3_2555, undefined, t42653, uint32_t(3)); }); Value blade_24450 = Value(array());
if (truthy(({ const bool t42654 = town2_24437; !t42654 ? Value(t42654) : lengthOf(get(side__24440, NM(329), SITE(26998)), SITE(26999)); }))) {
{
Value own__24471 = f2584(({ const Value t42655 = get(RR_24436, NM(1525), SITE(27000)); !t42655.none() ? t42655 : get(get(world_22014, NM(104), SITE(27001)), NM(1525), SITE(27002)); }), doy_22059); Value floor__24472 = (truthy(({ const Value t42656 = global(NM(122), SITE(27003)); ({ const Value t42657[] = {own__24471}; invoke(t42656, NM(785), SITE(27004), t42657, uint32_t(1)); }); })) ? own__24471 : listed({Value(138.0), Value(134.0), Value(126.0)}));
(void)({ const Value t42658 = side__24440; ({ const Value t42659[] = {made(SHAPE(490), {Value(zb__24439), floor__24472, f2318(frost_22103, L5_22070, snowy7_22102, white2_22064), ground8_22106->v, Value((({ Value t42664 = ({ const Value t42660 = global(NM(14), SITE(27005)); ({ Arr* t42661 = array(1); spread(t42661, floor__24472); const Value t42661r = invoke(t42660, NM(130), SITE(27006), t42661->a, uint32_t(t42661->n)); keep(t42661); t42661r; }); }); (num(t42664) - num(({ const Value t42662 = global(NM(14), SITE(27007)); ({ Arr* t42663 = array(1); spread(t42663, floor__24472); const Value t42663r = invoke(t42662, NM(134), SITE(27008), t42663->a, uint32_t(t42663->n)); keep(t42663); t42663r; }); }))); }) < 34.0)), Value((1.0 - num(({ const Value t42665[] = {Value(((num(smear_22114->v) - 0.3) / 0.3))}; call(G.clamp4_264, undefined, t42665, uint32_t(1)); }))))})}; invoke(t42658, NM(175), SITE(27009), t42659, uint32_t(1)); }); });
}
}
if (town2_24437) {
(void)({ double t42668 = (num(f2616(s2_22035->v, world_22014)) - 0.1); double t42669 = ({ double t42667 = (7.0 - num(dz_22025->v)); Jmax(t42667, (({ double t42666 = (4.6 * num(f3_22033->v)); (t42666 / Jmax(1.0, (num(bot_22046->v) - num(yh_22045->v)))); }) - num(dz_22025->v))); }); Value t42670 = get(world_22014, NM(42), SITE(27010)); f2321(Value(t42668), Value(t42669), t42670, get(world_22014, NM(42), SITE(27011)), near15_22164, box11_22013, right2_22047, c2_22012, tone3_22113, line10_22109, L5_22070, airy2_22111, PX_22048, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042, frost_22103, snowy7_22102, white2_22064, ground8_22106, st6_22015, here3_22040); });
}
if (town2_24437) {
{
for (Walk t42671(near15_22164->v); t42671.next();) { Value i_24473 = t42671.now();
if ((equal(get(i_24473, NM(83), SITE(27012)), TX(492)) && !truthy(get(i_24473, NM(484), SITE(27013))))) {
(void)f2282(i_24473, true, LIT6_22155, c2_22012, dz_22025, f3_22033, PX_22048, PY_22049, yh_22045, carX_22043, near15_22164, X0_22148, X1_22149, L5_22070, s2_22035, H0_22042, doy_22059, world_22014, now4_22095, RG_22026);
}
}
(void)f2548(rested_22231, X0_22148, X1_22149, near15_22164, f3_22033, dz_22025, smear_22114, PX_22048, PY_22049, world_22014, L5_22070, line10_22109, c2_22012, box11_22013, glare2_22087, land2_22030, white2_22064, here3_22040, bare6_22061, autumn2_22060, sunEl_22052, doy_22059, rests_22016, airy2_22111, tone3_22113, SOFT11_22073, herd_22241, time_22027, dust2_22242, veh_22283, turn8_22029, blinkOn_22243, folk4_22237, looks_22236, RG_22026, v_22022, s2_22035, frost_22103, LEAFS2_22098, stroll2_22238, carX_22043, yh_22045, H0_22042, st6_22015, keep4_22124, big4_22117, sunX_22054, view10_22050, along4_22244, inTunnel_22130, right2_22047, vel_22021, k_22032, bot_22046, pale2_22108, here__22068, sky3_22051, lamps4_22083, lampK_22080, thick_22089, win3_22092, hour_22088, dew_22116, snow2_22062, ra_22065, rb_22066, rt_22067, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, dry6_22104, ground8_22106, rock3_22107, ride6_22281, lives_22233, animal_22239, headlamp_22285, clearOf_22171, kit__22120, WX_22071, note2_22118, gone__22028, snowy7_22102, mo_22019, need3_22078, LIT6_22155, facing_22057, w_22017);
}
}
double z0_24452 = zA_24445; double zMin_24453 = Jmax(8.5, (({ double t42672 = (num(eye5_22041->v) * num(f3_22033->v)); (t42672 / Jmax(1.0, (num(bot_22046->v) - num(yh_22045->v)))); }) - 1.0));
if (truthy(some__24442)) {
{ double e_24475 = 0.0;
for (; (e_24475 < 12.0); (e_24475 = (e_24475 + 1.0))) {
{
double z2_24476 = f2556(e_24475, z0_24452); double m4_24477 = (num(f3_22033->v) / num(add(Value(z2_24476), dz_22025->v))); const Value t42674 = listOf(f2555(z2_24476, s2_22035, carX_22043, box11_22013, dz_22025, f3_22033, right2_22047)); Value a3_24478 = element(t42674, 0.0); Value b2_24479 = element(t42674, 1.0);
if ((less(add(Value(z2_24476), dz_22025->v), Value(zMin_24453), 0) || (less(add(Value(z2_24476), dz_22025->v), Value(19.0), 0) && less(dz_22025->v, Value(0.0), 1)))) {
continue;
}
double gap3_24480 = ((dryland_24443 ? 2.2 : (stony_24444 ? 1.0 : 0.62)) * ((e_24475 > 4.0) ? 0.82 : 1.0)); double i0_24481 = std::floor((num(a3_24478) / gap3_24480)); double i1_24482 = std::ceil((num(b2_24479) / gap3_24480));
if ((less(q2_24435, Value(0.97), 0) && !truthy(get(RR_24436, NM(1387), SITE(27014))))) {
{
for (Walk t42675(listed({Value(0.0), Value(1.0)})); t42675.next();) { Value two11_24483 = t42675.now();
{
(void)({ const Value t42676 = c2_22012->v; invoke(t42676, NM(119), SITE(27015), nullptr, uint32_t(0)); });
{ double i_24484 = i0_24481;
for (; (i_24484 <= i1_24482); (i_24484 = (i_24484 + 1.0))) {
{
Value r4_24485 = ({ const Value t42678[] = {get(world_22014, NM(492), SITE(27016)), Value((700.0 + e_24475)), Value(i_24484)}; call(G.hash_268, undefined, t42678, uint32_t(3)); }); double some2_24486 = (dryland_24443 ? 0.5 : (stony_24444 ? 0.7 : 1.0));
if (((!equal(Value(double(less(({ const Value t42679[] = {get(world_22014, NM(492), SITE(27017)), Value((704.0 + e_24475)), Value(i_24484)}; call(G.hash_268, undefined, t42679, uint32_t(3)); }), Value(0.5), 0))), two11_24483) || less(r4_24485, Value(some2_24486), 1)) || ((mow_24447 && (e_24475 > 2.0)) && less(({ const Value t42680[] = {get(world_22014, NM(492), SITE(27018)), Value((708.0 + e_24475)), Value(i_24484)}; call(G.hash_268, undefined, t42680, uint32_t(3)); }), Value(0.5), 0)))) {
continue;
}
double X_24487 = (({ double t42681 = i_24484; (t42681 + (num(r4_24485) / some2_24486)); }) * gap3_24480);
if (f2551(X_24487, z2_24476, world_22014, V5_22152, X0_22148, dX_22147, M7_22150, bridges_22165, tunnels_22166, town2_24437, near15_22164, side__24440, stop2_22168)) {
continue;
}
double zi_24488 = ((e_24475 > 2.0) ? (z2_24476 * (1.0 - (0.11 * num(({ const Value t42682[] = {get(world_22014, NM(492), SITE(27019)), Value(703.0), Value(i_24484)}; call(G.hash_268, undefined, t42682, uint32_t(3)); }))))) : z2_24476); Value x_24489 = f2571(Value(X_24487), Value(zi_24488), carX_22043, s2_22035, f3_22033, dz_22025); double y_24490 = (f2572(({ const Value t42683 = world_22014; ({ const Value t42684[] = {Value(X_24487)}; invoke(t42683, NM(42), SITE(27020), t42684, uint32_t(1)); }); }), Value(zi_24488), yh_22045, H0_22042, f3_22033, dz_22025) + 1.5); double t_24491 = (((0.12 + (0.34 * Jpow(num(({ const Value t42685[] = {get(world_22014, NM(492), SITE(27021)), Value((706.0 + e_24475)), Value(i_24484)}; call(G.hash_268, undefined, t42685, uint32_t(3)); })), 1.6))) * m4_24477) * (dryland_24443 ? 1.2 : 1.0)); double sway2_24492 = ({ double t42688 = (truthy(WX_22071->v) ? (num(({ const Value t42686 = WX_22071->v; ({ const Value t42687[] = {Value(X_24487), Value(i_24484)}; invoke(t42686, NM(1529), SITE(27022), t42687, uint32_t(2)); }); })) * t_24491) : 0.0); (t42688 - (num(q2_24435) * 10.0)); }); double nb_24493 = (3.0 + double(i32((i_24484 * 7.0)) & i32(3.0)));
{ double j_24494 = 0.0;
for (; (j_24494 < nb_24493); (j_24494 = (j_24494 + 1.0))) {
{
Value u_24495 = ({ const Value t42690[] = {Value(i_24484), Value(j_24494), Value(e_24475)}; call(G.hash_268, undefined, t42690, uint32_t(3)); }); Value X12_24496 = add(x_24489, Value(((((num(u_24495) - 0.5) * gap3_24480) * m4_24477) * 0.7))); double T7_24497 = (t_24491 * (0.55 + (0.6 * num(({ const Value t42691[] = {Value(i_24484), Value(j_24494), Value(9.0)}; call(G.hash_268, undefined, t42691, uint32_t(3)); })))));
(void)({ const Value t42692 = c2_22012->v; ({ const Value t42693[] = {X12_24496, Value(y_24490)}; invoke(t42692, NM(326), SITE(27023), t42693, uint32_t(2)); }); });
(void)({ const Value t42694 = c2_22012->v; ({ const Value t42695[] = {X12_24496, Value((y_24490 - (T7_24497 * 0.7))), ({ Value t42696 = add(X12_24496, Value(sway2_24492)); add(t42696, Value(((num(u_24495) - 0.5) * 5.0))); }), Value((y_24490 - T7_24497))}; invoke(t42694, NM(327), SITE(27024), t42695, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t42701 = c2_22012->v; ({ const Value t42700 = ({ const Value t42697[] = {(truthy(two11_24483) ? leaf4_24448 : ({ const Value t42698[] = {leaf4_24448, (truthy(double(i32(e_24475) & i32(1.0))) ? G.BLACK8_2634 : pale2_22108->v), Value((truthy(double(i32(e_24475) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc3_2555, undefined, t42698, uint32_t(3)); })), Value(({ double t42699 = (0.6 + (0.3 * num(get(L5_22070->v, NM(576), SITE(27025))))); (t42699 * (1.0 - num(q2_24435))); }))}; call(G.css2_2554, undefined, t42697, uint32_t(2)); }); set(t42701, NM(289), t42700, SITE(27026)); t42700; }); });
(void)({ const double t42702 = 1.0; set(c2_22012->v, NM(290), Value(t42702), SITE(27027)); t42702; });
(void)({ const Value t42703 = c2_22012->v; invoke(t42703, NM(291), SITE(27028), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_24435, Value(0.03), 1)) {
{
(void)({ const Value t42704 = c2_22012->v; invoke(t42704, NM(119), SITE(27029), nullptr, uint32_t(0)); });
double g2_24498 = (gap3_24480 * 2.2);
{ double i_24499 = std::floor(((num(a3_24478) - num(smear_22114->v)) / g2_24498));
for (; ({ double t42706 = i_24499; (t42706 <= ((num(b2_24479) / g2_24498) + 1.0)); }); (i_24499 = (i_24499 + 1.0))) {
{
Value r4_24500 = ({ const Value t42707[] = {get(world_22014, NM(492), SITE(27030)), Value((712.0 + e_24475)), Value(i_24499)}; call(G.hash_268, undefined, t42707, uint32_t(3)); });
if (less(r4_24500, Value(0.8), 1)) {
continue;
}
double X_24501 = (({ double t42708 = i_24499; (t42708 + (num(r4_24500) / 0.8)); }) * g2_24498);
if (f2551(X_24501, z2_24476, world_22014, V5_22152, X0_22148, dX_22147, M7_22150, bridges_22165, tunnels_22166, town2_24437, near15_22164, side__24440, stop2_22168)) {
continue;
}
double y_24502 = ({ double t42712 = f2572(({ const Value t42709 = world_22014; ({ const Value t42710[] = {Value(X_24501)}; invoke(t42709, NM(42), SITE(27031), t42710, uint32_t(1)); }); }), Value(z2_24476), yh_22045, H0_22042, f3_22033, dz_22025); (t42712 - ((0.08 + (0.3 * num(({ const Value t42711[] = {get(world_22014, NM(492), SITE(27032)), Value((718.0 + e_24475)), Value(i_24499)}; call(G.hash_268, undefined, t42711, uint32_t(3)); })))) * m4_24477)); }); double W9_24503 = (num(smear_22114->v) * (0.5 + (0.72 * num(({ const Value t42713[] = {get(world_22014, NM(492), SITE(27033)), Value((719.0 + e_24475)), Value(i_24499)}; call(G.hash_268, undefined, t42713, uint32_t(3)); })))));
(void)({ const Value t42714 = c2_22012->v; ({ const Value t42715[] = {f2571(Value((X_24501 - W9_24503)), Value(z2_24476), carX_22043, s2_22035, f3_22033, dz_22025), Value((y_24502 - (({ Value t42720 = ({ const Value t42716 = world_22014; ({ const Value t42717[] = {Value((X_24501 - W9_24503))}; invoke(t42716, NM(42), SITE(27034), t42717, uint32_t(1)); }); }); (num(t42720) - num(({ const Value t42718 = world_22014; ({ const Value t42719[] = {Value(X_24501)}; invoke(t42718, NM(42), SITE(27035), t42719, uint32_t(1)); }); }))); }) * m4_24477)))}; invoke(t42714, NM(326), SITE(27036), t42715, uint32_t(2)); }); });
(void)({ const Value t42721 = c2_22012->v; ({ const Value t42722[] = {f2571(Value((X_24501 + W9_24503)), Value(z2_24476), carX_22043, s2_22035, f3_22033, dz_22025), Value((y_24502 - (({ Value t42727 = ({ const Value t42723 = world_22014; ({ const Value t42724[] = {Value((X_24501 + W9_24503))}; invoke(t42723, NM(42), SITE(27037), t42724, uint32_t(1)); }); }); (num(t42727) - num(({ const Value t42725 = world_22014; ({ const Value t42726[] = {Value(X_24501)}; invoke(t42725, NM(42), SITE(27038), t42726, uint32_t(1)); }); }))); }) * m4_24477)))}; invoke(t42721, NM(276), SITE(27039), t42722, uint32_t(2)); }); });
}
} }
(void)({ Value t42731 = c2_22012->v; ({ const Value t42730 = ({ const Value t42728[] = {(truthy(double(i32(e_24475) & i32(1.0))) ? leaf4_24448 : lo_24449), Value(({ double t42729 = (0.62 * num(q2_24435)); (t42729 * (0.4 + (0.6 * Jmax(num(get(L5_22070->v, NM(576), SITE(27040))), 0.35)))); }))}; call(G.css2_2554, undefined, t42728, uint32_t(2)); }); set(t42731, NM(289), t42730, SITE(27041)); t42730; }); });
(void)({ const double t42732 = 1.5; set(c2_22012->v, NM(290), Value(t42732), SITE(27042)); t42732; });
(void)({ const Value t42733 = c2_22012->v; invoke(t42733, NM(291), SITE(27043), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const Value t42740 = ({ const Value t42739 = ({ const Value t42738 = ({ const Value t42737 = ({ const Value t42736 = ({ const Value t42735 = ({ const Value t42734 = some__24442; !truthy(t42734) ? t42734 : Value(!dryland_24443); }); !truthy(t42735) ? t42735 : Value(!truthy(get(RR_24436, NM(1387), SITE(27044)))); }); !truthy(t42736) ? t42736 : Value(less(white2_22064->v, Value(0.15), 0)); }); !truthy(t42737) ? t42737 : Value((summer3_24446 > 0.3)); }); !truthy(t42738) ? t42738 : Value(less(autumn2_22060->v, Value(0.7), 0)); }); !truthy(t42739) ? t42739 : Value(less(q2_24435, Value(0.55), 0)); }); !truthy(t42740) ? t42740 : Value(less(get(L5_22070->v, NM(65), SITE(27045)), Value(0.99), 0)); }))) {
{
Value cols3_24504 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_24505 = 0.0;
for (; (e_24505 < 9.0); (e_24505 = (e_24505 + 1.0))) {
{
double z2_24506 = ((e_24505 < 3.0) ? ((zA_24445 - 1.0) - (e_24505 * 2.0)) : (f2556((e_24505 + 2.0), z0_24452) - 0.3));
if (less(add(Value(z2_24506), dz_22025->v), Value(zMin_24453), 0)) {
break;
}
double m4_24507 = (num(f3_22033->v) / num(add(Value(z2_24506), dz_22025->v))); const Value t42742 = listOf(f2555(z2_24506, s2_22035, carX_22043, box11_22013, dz_22025, f3_22033, right2_22047)); Value a3_24508 = element(t42742, 0.0); Value b2_24509 = element(t42742, 1.0);
{ double i_24510 = std::floor((num(a3_24508) / 1.3));
for (; ({ double t42744 = i_24510; (t42744 < (num(b2_24509) / 1.3)); }); (i_24510 = (i_24510 + 1.0))) {
{
Value r4_24511 = ({ const Value t42745[] = {get(world_22014, NM(492), SITE(27046)), Value((724.0 + e_24505)), Value(i_24510)}; call(G.hash_268, undefined, t42745, uint32_t(3)); }); double X_24512 = (num(add(Value(i_24510), r4_24511)) * 1.3);
if ((less(r4_24511, Value(({ double t42748 = (0.1 + (0.4 * num(({ const Value t42746[] = {get(world_22014, NM(492), SITE(27047)), Value(727.0), Value((X_24512 / 60.0))}; call(G.noise_269, undefined, t42746, uint32_t(3)); })))); (t42748 * num(({ const Value t42747 = get(RR_24436, NM(1406), SITE(27048)); !t42747.none() ? t42747 : Value(1.0); }))); })), 1) || f2551(X_24512, z2_24506, world_22014, V5_22152, X0_22148, dX_22147, M7_22150, bridges_22165, tunnels_22166, town2_24437, near15_22164, side__24440, stop2_22168))) {
continue;
}
(void)({ Value t42758 = c2_22012->v; ({ const Value t42757 = ({ const Value t42749[] = {({ const Value t42750 = L5_22070->v; ({ const Value t42751[] = {element(cols3_24504, double(i32(num(({ double t42754 = ((num(({ const Value t42752[] = {get(world_22014, NM(492), SITE(27049)), Value(728.0), Value((X_24512 / 90.0))}; call(G.noise_269, undefined, t42752, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t42754), ({ const Value t42753[] = {get(world_22014, NM(492), SITE(27050)), Value(729.0), Value(i_24510)}; call(G.hash_268, undefined, t42753, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t42750, NM(193), SITE(27051), t42751, uint32_t(1)); }); }), Value(({ double t42756 = (0.9 * (1.0 - (num(q2_24435) / 0.55))); (t42756 * (1.0 - num(({ const Value t42755[] = {get(L5_22070->v, NM(65), SITE(27052)), Value(0.4), Value(0.99)}; call(G.ease_267, undefined, t42755, uint32_t(3)); })))); }))}; call(G.css2_2554, undefined, t42749, uint32_t(2)); }); set(t42758, NM(27), t42757, SITE(27053)); t42757; }); });
Value x_24513 = f2571(Value(X_24512), Value(z2_24506), carX_22043, s2_22035, f3_22033, dz_22025); double y_24514 = f2572(({ const Value t42759 = world_22014; ({ const Value t42760[] = {Value(X_24512)}; invoke(t42759, NM(42), SITE(27054), t42760, uint32_t(1)); }); }), Value(z2_24506), yh_22045, H0_22042, f3_22033, dz_22025); double up6_24515 = ((0.22 + (((e_24505 < 3.0) ? 0.4 : 0.2) * num(r4_24511))) * m4_24507);
if (((m4_24507 > 16.0) && less(q2_24435, Value(0.3), 0))) {
{
(void)({ const Value t42761 = c2_22012->v; invoke(t42761, NM(119), SITE(27055), nullptr, uint32_t(0)); });
(void)({ const Value t42762 = c2_22012->v; ({ const Value t42763[] = {add(x_24513, Value(((num(r4_24511) - 0.3) * 5.0))), Value(y_24514)}; invoke(t42762, NM(326), SITE(27056), t42763, uint32_t(2)); }); });
(void)({ const Value t42764 = c2_22012->v; ({ const Value t42765[] = {x_24513, Value((y_24514 - (up6_24515 * 0.5))), x_24513, Value((y_24514 - up6_24515))}; invoke(t42764, NM(327), SITE(27057), t42765, uint32_t(4)); }); });
(void)({ Value t42768 = c2_22012->v; ({ const Value t42767 = ({ const Value t42766[] = {lo_24449, Value(0.8)}; call(G.css2_2554, undefined, t42766, uint32_t(2)); }); set(t42768, NM(289), t42767, SITE(27058)); t42767; }); });
(void)({ const double t42769 = 1.0; set(c2_22012->v, NM(290), Value(t42769), SITE(27059)); t42769; });
(void)({ const Value t42770 = c2_22012->v; invoke(t42770, NM(291), SITE(27060), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42771 = c2_22012->v; invoke(t42771, NM(119), SITE(27061), nullptr, uint32_t(0)); });
(void)({ const Value t42772 = c2_22012->v; ({ const Value t42773[] = {x_24513, Value((y_24514 - up6_24515)), Value(Jmax(1.3, (0.055 * m4_24507))), Value(0.0), Value(G.TAU35_2617)}; invoke(t42772, NM(275), SITE(27062), t42773, uint32_t(5)); }); });
(void)({ const Value t42774 = c2_22012->v; invoke(t42774, NM(204), SITE(27063), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (truthy(({ const bool t42775 = stony_24444; !t42775 ? Value(t42775) : some__24442; }))) {
{
Value tops2_24516 = Value(array());
(void)({ const Value t42776 = c2_22012->v; invoke(t42776, NM(119), SITE(27064), nullptr, uint32_t(0)); });
{ double e_24517 = 0.0;
for (; (e_24517 < 7.0); (e_24517 = (e_24517 + 1.0))) {
{
double z2_24518 = ((e_24517 < 3.0) ? ((zA_24445 - 0.6) - (e_24517 * 2.1)) : (f2556((e_24517 + 3.0), z0_24452) - 0.5));
if (less(add(Value(z2_24518), dz_22025->v), Value(zMin_24453), 0)) {
break;
}
double m4_24519 = (num(f3_22033->v) / num(add(Value(z2_24518), dz_22025->v))); const Value t42778 = listOf(f2555(z2_24518, s2_22035, carX_22043, box11_22013, dz_22025, f3_22033, right2_22047)); Value a3_24520 = element(t42778, 0.0); Value b2_24521 = element(t42778, 1.0);
{ double i_24522 = std::floor((num(a3_24520) / 2.3));
for (; ({ double t42780 = i_24522; (t42780 < (num(b2_24521) / 2.3)); }); (i_24522 = (i_24522 + 1.0))) {
{
Value r4_24523 = ({ const Value t42781[] = {get(world_22014, NM(492), SITE(27065)), Value((734.0 + e_24517)), Value(i_24522)}; call(G.hash_268, undefined, t42781, uint32_t(3)); }); double X_24524 = (num(add(Value(i_24522), r4_24523)) * 2.3);
if ((less(r4_24523, Value(0.45), 1) || f2551(X_24524, z2_24518, world_22014, V5_22152, X0_22148, dX_22147, M7_22150, bridges_22165, tunnels_22166, town2_24437, near15_22164, side__24440, stop2_22168))) {
continue;
}
Value x_24525 = f2571(Value(X_24524), Value(z2_24518), carX_22043, s2_22035, f3_22033, dz_22025); double y_24526 = (f2572(({ const Value t42782 = world_22014; ({ const Value t42783[] = {Value(X_24524)}; invoke(t42782, NM(42), SITE(27066), t42783, uint32_t(1)); }); }), Value(z2_24518), yh_22045, H0_22042, f3_22033, dz_22025) + 1.0); double u_24527 = (((0.12 + (((0.8 * num(r4_24523)) * num(r4_24523)) * 2.0)) * m4_24519) * 0.6); double W9_24528 = (u_24527 + ((num(smear_22114->v) * m4_24519) * 0.25));
if ((u_24527 > 1.0)) {
(void)({ const Value t42784 = tops2_24516; ({ const Value t42785[] = {x_24525, Value(y_24526), Value(u_24527), Value(W9_24528)}; invoke(t42784, NM(2), SITE(27067), t42785, uint32_t(4)); }); });
}
(void)({ const Value t42786 = c2_22012->v; ({ const Value t42787[] = {Value((num(x_24525) - W9_24528)), Value(y_24526)}; invoke(t42786, NM(326), SITE(27068), t42787, uint32_t(2)); }); });
(void)({ const Value t42788 = c2_22012->v; ({ const Value t42789[] = {Value((num(x_24525) - (W9_24528 * 0.6))), Value((y_24526 - (u_24527 * 0.75)))}; invoke(t42788, NM(276), SITE(27069), t42789, uint32_t(2)); }); });
(void)({ const Value t42790 = c2_22012->v; ({ const Value t42791[] = {add(x_24525, Value((W9_24528 * 0.3))), Value((y_24526 - (u_24527 * 0.9)))}; invoke(t42790, NM(276), SITE(27070), t42791, uint32_t(2)); }); });
(void)({ const Value t42792 = c2_22012->v; ({ const Value t42793[] = {add(x_24525, Value(W9_24528)), Value((y_24526 - (u_24527 * 0.2)))}; invoke(t42792, NM(276), SITE(27071), t42793, uint32_t(2)); }); });
(void)({ const Value t42794 = c2_22012->v; ({ const Value t42795[] = {add(x_24525, Value((W9_24528 * 0.9))), Value(y_24526)}; invoke(t42794, NM(276), SITE(27072), t42795, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t42799 = c2_22012->v; ({ const Value t42798 = ({ const Value t42796[] = {({ const Value t42797[] = {rock3_22107->v, G.BLACK8_2634, Value(0.16)}; call(G.mixc3_2555, undefined, t42797, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_24435))))}; call(G.css2_2554, undefined, t42796, uint32_t(2)); }); set(t42799, NM(27), t42798, SITE(27073)); t42798; }); });
(void)({ const Value t42800 = c2_22012->v; invoke(t42800, NM(204), SITE(27074), nullptr, uint32_t(0)); });
(void)({ Value t42803 = c2_22012->v; ({ const Value t42802 = ({ const Value t42801[] = {line10_22109->v, Value((0.35 * (1.0 - num(q2_24435))))}; call(G.css2_2554, undefined, t42801, uint32_t(2)); }); set(t42803, NM(289), t42802, SITE(27075)); t42802; }); });
(void)({ const double t42804 = 0.8; set(c2_22012->v, NM(290), Value(t42804), SITE(27076)); t42804; });
(void)({ const Value t42805 = c2_22012->v; invoke(t42805, NM(291), SITE(27077), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_24516, SITE(27078)))) {
{
(void)({ const Value t42806 = c2_22012->v; invoke(t42806, NM(119), SITE(27079), nullptr, uint32_t(0)); });
{ double i_24529 = 0.0;
for (; ({ double t42808 = i_24529; less(Value(t42808), lengthOf(tops2_24516, SITE(27080)), 0); }); (void)(i_24529 = (i_24529 + 4.0))) {
{
Value x_24530 = element(tops2_24516, i_24529); Value y_24531 = element(tops2_24516, (i_24529 + 1.0)); Value u_24532 = element(tops2_24516, (i_24529 + 2.0)); Value W9_24533 = element(tops2_24516, (i_24529 + 3.0));
(void)({ const Value t42809 = c2_22012->v; ({ const Value t42810[] = {Value((num(x_24530) - (num(W9_24533) * 0.6))), Value((num(y_24531) - (num(u_24532) * 0.75)))}; invoke(t42809, NM(326), SITE(27081), t42810, uint32_t(2)); }); });
(void)({ const Value t42811 = c2_22012->v; ({ const Value t42812[] = {add(x_24530, Value((num(W9_24533) * 0.3))), Value((num(y_24531) - (num(u_24532) * 0.9)))}; invoke(t42811, NM(276), SITE(27082), t42812, uint32_t(2)); }); });
(void)({ const Value t42813 = c2_22012->v; ({ const Value t42814[] = {add(x_24530, W9_24533), Value((num(y_24531) - (num(u_24532) * 0.2)))}; invoke(t42813, NM(276), SITE(27083), t42814, uint32_t(2)); }); });
(void)({ const Value t42815 = c2_22012->v; ({ const Value t42816[] = {add(x_24530, Value((num(W9_24533) * 0.25))), Value((num(y_24531) - (num(u_24532) * 0.52)))}; invoke(t42815, NM(276), SITE(27084), t42816, uint32_t(2)); }); });
(void)({ const Value t42817 = c2_22012->v; ({ const Value t42818[] = {Value((num(x_24530) - (num(W9_24533) * 0.55))), Value((num(y_24531) - (num(u_24532) * 0.5)))}; invoke(t42817, NM(276), SITE(27085), t42818, uint32_t(2)); }); });
(void)({ const Value t42819 = c2_22012->v; invoke(t42819, NM(277), SITE(27086), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t42823 = c2_22012->v; ({ const Value t42822 = ({ const Value t42820[] = {({ const Value t42821[] = {rock3_22107->v, pale2_22108->v, Value((0.13 + (0.15 * num(get(L5_22070->v, NM(576), SITE(27087))))))}; call(G.mixc3_2555, undefined, t42821, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_24435))))}; call(G.css2_2554, undefined, t42820, uint32_t(2)); }); set(t42823, NM(27), t42822, SITE(27088)); t42822; }); });
(void)({ const Value t42824 = c2_22012->v; invoke(t42824, NM(204), SITE(27089), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t42826 = ({ const Value t42825 = get(RR_24436, NM(450), SITE(27090)); !truthy(t42825) ? t42825 : Value(!town2_24437); }); !truthy(t42826) ? t42826 : Value(less(q2_24435, Value(0.97), 0)); }))) {
for (Walk t42827(get(RR_24436, NM(450), SITE(27091))); t42827.next();) { const Value t42828 = listOf(t42827.now()); Value name_24534 = element(t42828, 0.0); Value lo2_24535 = element(t42828, 1.0); Value hi_24536 = element(t42828, 2.0); Value share9_24537 = element(t42828, 3.0); Value col_24538 = element(t42828, 4.0);
{
Value G23_24539 = element(G.SHAPES2_2661, name_24534); Value C7_24540 = ({ const Value t42830 = ({ const Value t42829 = f2584(col_24538, doy_22059); truthy(t42829) ? t42829 : element(LEAFS2_22098->v, name_24534); }); truthy(t42830) ? t42830 : get(LEAFS2_22098->v, NM(1101), SITE(27092)); });
{ double e_24541 = 3.0;
for (; (e_24541 < 12.0); (e_24541 = (e_24541 + 1.0))) {
{
double z2_24542 = (f2556(e_24541, z0_24452) - 0.7); double m4_24543 = (num(f3_22033->v) / num(add(Value(z2_24542), dz_22025->v))); const Value t42832 = listOf(f2555(z2_24542, s2_22035, carX_22043, box11_22013, dz_22025, f3_22033, right2_22047)); Value a3_24544 = element(t42832, 0.0); Value b2_24545 = element(t42832, 1.0); double gap3_24546 = 3.1; double grow3_24547 = Jmin(1.0, ((num(add(Value(z2_24542), dz_22025->v)) - zMin_24453) / 0.8));
if ((grow3_24547 <= 0.0)) {
break;
}
(void)({ const Value t42833 = c2_22012->v; invoke(t42833, NM(119), SITE(27093), nullptr, uint32_t(0)); });
{ double i_24548 = std::floor(((num(a3_24544) - (num(hi_24536) * 1.5)) / gap3_24546));
for (; ({ double t42835 = i_24548; (t42835 <= (num(add(b2_24545, Value((num(hi_24536) * 1.5)))) / gap3_24546)); }); (i_24548 = (i_24548 + 1.0))) {
{
Value r4_24549 = ({ const Value t42836[] = {get(world_22014, NM(492), SITE(27094)), Value(({ double t42837 = (760.0 + e_24541); (t42837 + (num(lo2_24535) * 90.0)); })), Value(i_24548)}; call(G.hash_268, undefined, t42836, uint32_t(3)); });
if (less(r4_24549, Value((num(share9_24537) * ((0.35 + (1.3 * num(({ const Value t42838[] = {get(world_22014, NM(492), SITE(27095)), Value(758.0), Value(({ double t42839 = (i_24548 / 9.0); (t42839 + (e_24541 * 3.3)); }))}; call(G.noise_269, undefined, t42838, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_24550 = (({ double t42840 = i_24548; (t42840 + (num(r4_24549) / num(share9_24537))); }) * gap3_24546);
if (f2551(X_24550, z2_24542, world_22014, V5_22152, X0_22148, dX_22147, M7_22150, bridges_22165, tunnels_22166, town2_24437, near15_22164, side__24440, stop2_22168)) {
continue;
}
double zi_24551 = (z2_24542 * (1.0 - (0.1 * num(({ const Value t42841[] = {get(world_22014, NM(492), SITE(27096)), Value(759.0), Value(i_24548)}; call(G.hash_268, undefined, t42841, uint32_t(3)); }))))); double T7_24552 = (num(({ const Value t42842[] = {lo2_24535, hi_24536, ({ const Value t42843[] = {get(world_22014, NM(492), SITE(27097)), Value((757.0 + e_24541)), Value(i_24548)}; call(G.hash_268, undefined, t42843, uint32_t(3)); })}; call(G.mix3_265, undefined, t42842, uint32_t(3)); })) * m4_24543);
if (truthy(WX_22071->v)) {
{
(void)({ const double t42844 = m4_24543; set(WX_22071->v, NM(1494), Value(t42844), SITE(27098)); t42844; });
(void)({ const Value t42845 = f2571(s2_22035->v, Value(zi_24551), carX_22043, s2_22035, f3_22033, dz_22025); set(WX_22071->v, NM(58), t42845, SITE(27099)); t42845; });
(void)(G.BEND_2670 = ({ const Value t42846 = WX_22071->v; ({ const Value t42847[] = {f2571(Value(X_24550), Value(zi_24551), carX_22043, s2_22035, f3_22033, dz_22025), Value(i_24548), name_24534}; invoke(t42846, NM(708), SITE(27100), t42847, uint32_t(3)); }); }));
}
}
(void)({ const Value t42848[] = {c2_22012->v, ({ const Value t42852 = ({ const bool t42850 = (T7_24552 < 44.0); !t42850 ? Value(t42850) : get(element(G23_24539, double(i32(({ double t42849 = (i_24548 * 3.0); (t42849 + e_24541); })) & i32(3.0))), NM(58), SITE(27101)); }); truthy(t42852) ? t42852 : element(G23_24539, double(i32(({ double t42851 = (i_24548 * 3.0); (t42851 + e_24541); })) & i32(3.0))); }), f2571(Value(X_24550), Value(zi_24551), carX_22043, s2_22035, f3_22033, dz_22025), Value((f2572(({ const Value t42853 = world_22014; ({ const Value t42854[] = {Value(X_24550)}; invoke(t42853, NM(42), SITE(27102), t42854, uint32_t(1)); }); }), Value(zi_24551), yh_22045, H0_22042, f3_22033, dz_22025) + 2.0)), Value((T7_24552 * grow3_24547)), Value((1.15 + (((num(smear_22114->v) * m4_24543) * 0.3) / T7_24552)))}; call(G.poly_2672, undefined, t42848, uint32_t(6)); });
}
} }
(void)({ Value t42860 = c2_22012->v; ({ const Value t42859 = ({ const Value t42855[] = {({ const Value t42856[] = {f2588(({ const Value t42857 = L5_22070->v; ({ const Value t42858[] = {C7_24540}; invoke(t42857, NM(193), SITE(27103), t42858, uint32_t(1)); }); }), Value(0.8), snowy7_22102, white2_22064), get(L5_22070->v, NM(104), SITE(27104)), Value((0.3 * (1.0 - num(get(L5_22070->v, NM(576), SITE(27105))))))}; call(G.mixc3_2555, undefined, t42856, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_24435))))}; call(G.css2_2554, undefined, t42855, uint32_t(2)); }); set(t42860, NM(27), t42859, SITE(27106)); t42859; }); });
(void)({ const Value t42861[] = {Value(function(w2557, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2))}; call(G.plain2_1087, undefined, t42861, uint32_t(1)); });
if ((less(q2_24435, Value(0.5), 0) && !truthy(get(G23_24539, NM(294), SITE(27107))))) {
{
(void)({ Value t42864 = c2_22012->v; ({ const Value t42863 = ({ const Value t42862[] = {line10_22109->v, Value((0.3 * (1.0 - (2.0 * num(q2_24435)))))}; call(G.css2_2554, undefined, t42862, uint32_t(2)); }); set(t42864, NM(289), t42863, SITE(27108)); t42863; }); });
(void)({ const double t42865 = 0.8; set(c2_22012->v, NM(290), Value(t42865), SITE(27109)); t42865; });
(void)({ const Value t42866 = c2_22012->v; invoke(t42866, NM(291), SITE(27110), nullptr, uint32_t(0)); });
}
}
(void)(G.BEND_2670 = Value(0.0));
}
} }
}
}
}
if (truthy(({ const bool t42867 = town2_24437; !t42867 ? Value(t42867) : lengthOf(get(side__24440, NM(329), SITE(27111)), SITE(27112)); }))) {
(void)({ const Value t42868 = side__24440; ({ const Value t42869[] = {made(SHAPE(491), {Value(zb__24439), q2_24435, Value(function(w2558, "lamp", 2, {Value(reinterpret_cast<uint64_t>(LIT6_22155), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), world_22014, Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0)}, 2)), Value(function(w2559, "lit", 2, {Value(reinterpret_cast<uint64_t>(L5_22070), 0)}, 2))})}; invoke(t42868, NM(875), SITE(27113), t42869, uint32_t(1)); }); });
}
double G22_24455 = 340.0; double z_24456 = Jmin((zA_24445 - 3.6), (21.6 - num(off3_22023))); double m3_24457 = (num(f3_22033->v) / num(add(Value(z_24456), dz_22025->v))); const Value t42870 = listOf(f2555(z_24456, s2_22035, carX_22043, box11_22013, dz_22025, f3_22033, right2_22047)); Value a2_24458 = element(t42870, 0.0); Value b_24459 = element(t42870, 1.0);
{ Box* j_24558 = box(Value(std::floor((num(a2_24458) / G22_24455))));
for (bool t42871 = false;; t42871 = true) { if (t42871) { j_24558 = box(j_24558->v); (j_24558->v = Value((num(j_24558->v) + 1.0)));
 } if (!({ Value t42872 = j_24558->v; less(t42872, Value(std::floor((num(b_24459) / G22_24455))), 2); })) break;
{
Value r4_24559 = ({ const Value t42873[] = {get(world_22014, NM(492), SITE(27114)), Value(740.0), j_24558->v}; call(G.hash_268, undefined, t42873, uint32_t(3)); }); Value RF_24560 = element(RG_22026->v, get(({ const Value t42874 = world_22014; ({ const Value t42875[] = {Value((num(add(j_24558->v, Value(0.5))) * G22_24455)), Value(12.0)}; invoke(t42874, NM(81), SITE(27115), t42875, uint32_t(2)); }); }), NM(650), SITE(27116))); bool dryland2_24561 = !!truthy(get(RF_24560, NM(744), SITE(27117)));
if (truthy(({ const Value t42882 = ({ const Value t42879 = ({ const Value t42877 = ({ const Value t42876 = get(RF_24560, NM(487), SITE(27118)); !truthy(t42876) ? t42876 : Value(!truthy(get(RF_24560, NM(142), SITE(27119)))); }); truthy(t42877) ? t42877 : Value(town2_24437); }); truthy(t42879) ? t42879 : Value(less(r4_24559, ({ const Value t42878 = get(RF_24560, NM(1588), SITE(27120)); !t42878.none() ? t42878 : Value((dryland2_24561 ? 0.55 : (less(get(RF_24560, NM(552), SITE(27121)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t42882) ? t42882 : ({ const Value t42880 = stations_22167->v; ({ const Value t42881[] = {Value(function(w2561, "", 1, {Value(reinterpret_cast<uint64_t>(j_24558), 0), Value(G22_24455)}, 2))}; invoke(t42880, NM(73), SITE(27122), t42881, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_24562 = (truthy(get(RF_24560, NM(1547), SITE(27123))) ? (less(r4_24559, Value(0.3), 0) ? TX(1531) : TX(2054)) : ((dryland2_24561 || less(r4_24559, Value(0.36), 0)) ? TX(262) : TX(2054))); Value runs5_24564 = Value(array());
{
double A4_24567 = ((num(j_24558->v) * G22_24455) + 12.0); double B15_24568 = ({ double t42884 = (((num(j_24558->v) * G22_24455) + G22_24455) - 12.0); (t42884 - (90.0 * num(({ const Value t42883[] = {get(world_22014, NM(492), SITE(27124)), Value(741.0), j_24558->v}; call(G.hash_268, undefined, t42883, uint32_t(3)); })))); });
Value from4_24569 = null;
{ double X_24570 = A4_24567;
for (; (X_24570 < (B15_24568 + 12.0)); (void)(X_24570 = (X_24570 + 12.0))) {
{
bool ok2_24571 = ((((X_24570 + 12.0) <= B15_24568) && !f2551(X_24570, MISSING, world_22014, V5_22152, X0_22148, dX_22147, M7_22150, bridges_22165, tunnels_22166, town2_24437, near15_22164, side__24440, stop2_22168)) && !f2551((X_24570 + 12.0), MISSING, world_22014, V5_22152, X0_22148, dX_22147, M7_22150, bridges_22165, tunnels_22166, town2_24437, near15_22164, side__24440, stop2_22168));
if ((ok2_24571 && equal(from4_24569, null))) {
(void)(from4_24569 = Value(X_24570));
}
if ((!ok2_24571 && !equal(from4_24569, null))) {
{
double g_24572 = (equal(kind3_24562, TX(1531)) ? 0.0 : (equal(kind3_24562, TX(262)) ? 3.2 : 2.4)); Value A5_24573 = (truthy(g_24572) ? Value((std::ceil((num(from4_24569) / g_24572)) * g_24572)) : from4_24569); double B16_24574 = (truthy(g_24572) ? (std::floor((X_24570 / g_24572)) * g_24572) : X_24570);
if ((less(Value(B16_24574), a2_24458, 1) && less(A5_24573, b_24459, 0))) {
(void)({ const Value t42886 = runs5_24564; ({ const Value t42887[] = {listed({Value(Jmax(num(A5_24573), num(a2_24458))), Value(Jmin(B16_24574, num(b_24459))), A5_24573, Value(B16_24574)})}; invoke(t42886, NM(2), SITE(27125), t42887, uint32_t(1)); }); });
}
(void)(from4_24569 = null);
}
}
}
} }
}
for (Walk t42888(runs5_24564); t42888.next();) { const Value t42889 = listOf(t42888.now()); Value xa_24575 = element(t42889, 0.0); Value xb_24576 = element(t42889, 1.0); Value A4_24577 = element(t42889, 2.0); Value B15_24578 = element(t42889, 3.0);
{
if (((num(xb_24576) - num(xa_24575)) < 0.1)) {
continue;
}
double n3_24579 = Jmax(2.0, std::ceil(((num(xb_24576) - num(xa_24575)) / 3.0)));
if (equal(kind3_24562, TX(1531))) {
{
Value XS_24590 = Value(array());
{
Value X_24598 = xa_24575;
while (less(X_24598, xb_24576, 0)) {
{
(void)({ const Value t42890 = XS_24590; ({ const Value t42891[] = {X_24598}; invoke(t42890, NM(2), SITE(27126), t42891, uint32_t(1)); }); });
double st7_24599 = ((std::floor(((num(X_24598) / 0.62) + 0.001)) + 1.0) * 0.62);
if ((less(q2_24435, Value(0.6), 0) && less(Value(st7_24599), xb_24576, 0))) {
(void)({ const Value t42892 = XS_24590; ({ const Value t42893[] = {Value((st7_24599 - 0.05))}; invoke(t42892, NM(2), SITE(27127), t42893, uint32_t(1)); }); });
}
(void)(X_24598 = (less(q2_24435, Value(0.6), 0) ? Value(st7_24599) : add(X_24598, Value(1.86))));
}
}
(void)({ const Value t42894 = XS_24590; ({ const Value t42895[] = {xb_24576}; invoke(t42894, NM(2), SITE(27128), t42895, uint32_t(1)); }); });
}

(void)({ const Value t42896 = c2_22012->v; invoke(t42896, NM(119), SITE(27129), nullptr, uint32_t(0)); });
(void)({ const Value t42897 = XS_24590; ({ const Value t42898[] = {Value(function(w2568, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22012), 0), world_22014, q2_24435, A4_24577, B15_24578, Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(z_24456), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(m3_24457), Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0)}, 2))}; invoke(t42897, NM(21), SITE(27130), t42898, uint32_t(1)); }); });
{ double i_24608 = (num(lengthOf(XS_24590, SITE(27131))) - 1.0);
for (; (i_24608 >= 0.0); (i_24608 = (i_24608 - 1.0))) {
{
const Value t42900 = listOf(f2566(element(XS_24590, i_24608), Value(0.0), PX_22048, z_24456, PY_22049, m3_24457, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, yh_22045, H0_22042)); Value x_24609 = element(t42900, 0.0); Value y_24610 = element(t42900, 1.0);
(void)({ const Value t42901 = c2_22012->v; ({ const Value t42902[] = {x_24609, add(y_24610, Value(2.0))}; invoke(t42901, NM(276), SITE(27132), t42902, uint32_t(2)); }); });
}
} }
(void)({ const Value t42903 = c2_22012->v; invoke(t42903, NM(277), SITE(27133), nullptr, uint32_t(0)); });
(void)({ Value t42907 = c2_22012->v; ({ const Value t42906 = ({ const Value t42904[] = {({ const Value t42905[] = {rock3_22107->v, G.BLACK8_2634, Value(0.1)}; call(G.mixc3_2555, undefined, t42905, uint32_t(3)); })}; call(G.css2_2554, undefined, t42904, uint32_t(1)); }); set(t42907, NM(27), t42906, SITE(27134)); t42906; }); });
(void)({ const Value t42908 = c2_22012->v; invoke(t42908, NM(204), SITE(27135), nullptr, uint32_t(0)); });
(void)({ const Value t42909 = c2_22012->v; invoke(t42909, NM(119), SITE(27136), nullptr, uint32_t(0)); });
(void)({ const Value t42910 = XS_24590; ({ const Value t42911[] = {Value(function(w2569, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22012), 0), world_22014, q2_24435, A4_24577, B15_24578, Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(z_24456), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(m3_24457), Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0)}, 2))}; invoke(t42910, NM(21), SITE(27137), t42911, uint32_t(1)); }); });
(void)({ Value t42916 = c2_22012->v; ({ const Value t42915 = ({ const Value t42912[] = {(less(white2_22064->v, Value(0.3), 1) ? ({ const Value t42913[] = {get(L5_22070->v, NM(104), SITE(27138)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L5_22070->v, NM(576), SITE(27139))))))}; call(G.mixc3_2555, undefined, t42913, uint32_t(3)); }) : ({ const Value t42914[] = {rock3_22107->v, pale2_22108->v, Value((0.16 + (0.16 * num(get(L5_22070->v, NM(576), SITE(27140))))))}; call(G.mixc3_2555, undefined, t42914, uint32_t(3)); })), Value(0.9)}; call(G.css2_2554, undefined, t42912, uint32_t(2)); }); set(t42916, NM(289), t42915, SITE(27141)); t42915; }); });
(void)({ Value t42918 = c2_22012->v; ({ const double t42917 = Jmax(1.0, ((less(white2_22064->v, Value(0.3), 1) ? 0.16 : 0.07) * m3_24457)); set(t42918, NM(290), Value(t42917), SITE(27142)); t42917; }); });
(void)({ const Value t42919 = c2_22012->v; invoke(t42919, NM(291), SITE(27143), nullptr, uint32_t(0)); });
(void)f2567(0.2, ({ const Value t42920[] = {rock3_22107->v, G.BLACK8_2634, Value(0.5)}; call(G.mixc3_2555, undefined, t42920, uint32_t(3)); }), 0.75, Jmax(0.8, (0.025 * m3_24457)), c2_22012, XS_24590, world_22014, q2_24435, A4_24577, B15_24578, PX_22048, z_24456, PY_22049, m3_24457, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042);
(void)f2567(0.44, ({ const Value t42921[] = {rock3_22107->v, G.BLACK8_2634, Value(0.45)}; call(G.mixc3_2555, undefined, t42921, uint32_t(3)); }), 0.7, Jmax(0.8, (0.025 * m3_24457)), c2_22012, XS_24590, world_22014, q2_24435, A4_24577, B15_24578, PX_22048, z_24456, PY_22049, m3_24457, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042);
if (less(q2_24435, Value(0.2), 1)) {
{
(void)({ Value t42923 = ({ const Value t42922[] = {rock3_22107->v, G.BLACK8_2634, Value(0.3)}; call(G.mixc3_2555, undefined, t42922, uint32_t(3)); }); f2567(0.1, t42923, (0.5 * num(q2_24435)), (0.06 * m3_24457), c2_22012, XS_24590, world_22014, q2_24435, A4_24577, B15_24578, PX_22048, z_24456, PY_22049, m3_24457, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042); });
(void)({ Value t42925 = ({ const Value t42924[] = {rock3_22107->v, pale2_22108->v, Value(0.2)}; call(G.mixc3_2555, undefined, t42924, uint32_t(3)); }); f2567(0.32, t42925, (0.4 * num(q2_24435)), (0.08 * m3_24457), c2_22012, XS_24590, world_22014, q2_24435, A4_24577, B15_24578, PX_22048, z_24456, PY_22049, m3_24457, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042); });
(void)({ Value t42927 = ({ const Value t42926[] = {rock3_22107->v, G.BLACK8_2634, Value(0.24)}; call(G.mixc3_2555, undefined, t42926, uint32_t(3)); }); f2567(0.55, t42927, (0.5 * num(q2_24435)), (0.05 * m3_24457), c2_22012, XS_24590, world_22014, q2_24435, A4_24577, B15_24578, PX_22048, z_24456, PY_22049, m3_24457, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042); });
}
}
if (less(q2_24435, Value(0.8), 0)) {
{
(void)({ const Value t42928 = c2_22012->v; invoke(t42928, NM(119), SITE(27144), nullptr, uint32_t(0)); });
{ double i_24613 = std::floor((num(xa_24575) / 0.62));
for (; ({ double t42930 = i_24613; (t42930 < (num(xb_24576) / 0.62)); }); (i_24613 = (i_24613 + 1.0))) {
{ double e_24614 = 0.0;
for (; (e_24614 < 3.0); (e_24614 = (e_24614 + 1.0))) {
{
double X_24615 = (({ double t42934 = ({ double t42932 = i_24613; (t42932 + (0.5 * double(i32(e_24614) & i32(1.0)))); }); (t42934 + (0.3 * num(({ const Value t42933[] = {get(world_22014, NM(492), SITE(27145)), Value((744.0 + e_24614)), Value(i_24613)}; call(G.hash_268, undefined, t42933, uint32_t(3)); })))); }) * 0.62); Value u_24616 = ({ Value t42935 = listed({Value(0.0), Value(0.2), Value(0.44)}); element(t42935, e_24614); }); double t_24617 = f2565(Value(X_24615), world_22014, q2_24435, A4_24577, B15_24578);
if ((less(Value(X_24615), xa_24575, 0) || less(Value(t_24617), add(u_24616, Value(0.1)), 0))) {
continue;
}
(void)({ const Value t42936 = c2_22012->v; ({ Arr* t42937 = array(1); spread(t42937, f2566(Value(X_24615), u_24616, PX_22048, z_24456, PY_22049, m3_24457, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, yh_22045, H0_22042)); const Value t42937r = invoke(t42936, NM(326), SITE(27146), t42937->a, uint32_t(t42937->n)); keep(t42937); t42937r; }); });
(void)({ const Value t42938 = c2_22012->v; ({ Arr* t42939 = array(1); spread(t42939, f2566(Value((X_24615 + 0.05)), Value(Jmin(t_24617, num(add(u_24616, Value(((e_24614 == 1.0) ? 0.24 : 0.2)))))), PX_22048, z_24456, PY_22049, m3_24457, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, yh_22045, H0_22042)); const Value t42939r = invoke(t42938, NM(276), SITE(27147), t42939->a, uint32_t(t42939->n)); keep(t42939); t42939r; }); });
}
} }
} }
(void)({ Value t42943 = c2_22012->v; ({ const Value t42942 = ({ const Value t42940[] = {({ const Value t42941[] = {rock3_22107->v, G.BLACK8_2634, Value(0.6)}; call(G.mixc3_2555, undefined, t42941, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_24435))))}; call(G.css2_2554, undefined, t42940, uint32_t(2)); }); set(t42943, NM(289), t42942, SITE(27148)); t42942; }); });
(void)({ const double t42944 = 1.0; set(c2_22012->v, NM(290), Value(t42944), SITE(27149)); t42944; });
(void)({ const Value t42945 = c2_22012->v; invoke(t42945, NM(291), SITE(27150), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42946 = c2_22012->v; invoke(t42946, NM(119), SITE(27151), nullptr, uint32_t(0)); });
for (Walk t42947(listed({listed({A4_24577, Value(1.0)}), listed({B15_24578, Value((-1.0))})})); t42947.next();) { const Value t42948 = listOf(t42947.now()); Value E2_24618 = element(t42948, 0.0); Value d_24619 = element(t42948, 1.0);
{ double e_24620 = 0.0;
for (; (e_24620 < 7.0); (e_24620 = (e_24620 + 1.0))) {
{
Value X_24621 = add(E2_24618, Value((num(d_24619) * ((9.0 * num(({ const Value t42950[] = {get(world_22014, NM(492), SITE(27152)), Value(747.0), Value(e_24620)}; call(G.hash_268, undefined, t42950, uint32_t(3)); }))) - 2.2)))); double u_24622 = (0.1 + (0.16 * num(({ const Value t42951[] = {get(world_22014, NM(492), SITE(27153)), Value(748.0), Value(e_24620)}; call(G.hash_268, undefined, t42951, uint32_t(3)); })))); double w2_24623 = ((u_24622 * 1.5) + (num(smear_22114->v) * 0.25));
if ((less(X_24621, Value((num(xa_24575) - 3.0)), 0) || less(X_24621, add(xb_24576, Value(3.0)), 1))) {
continue;
}
const Value t42952 = listOf(f2566(X_24621, Value(0.0), PX_22048, z_24456, PY_22049, m3_24457, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, yh_22045, H0_22042)); Value x_24624 = element(t42952, 0.0); Value y_24625 = element(t42952, 1.0);
(void)({ const Value t42953 = c2_22012->v; ({ const Value t42954[] = {Value((num(x_24624) - (w2_24623 * m3_24457))), add(y_24625, Value(2.0))}; invoke(t42953, NM(326), SITE(27154), t42954, uint32_t(2)); }); });
(void)({ const Value t42955 = c2_22012->v; ({ const Value t42956[] = {Value((num(x_24624) - (u_24622 * m3_24457))), Value((num(y_24625) - ((u_24622 * m3_24457) * 0.8)))}; invoke(t42955, NM(276), SITE(27155), t42956, uint32_t(2)); }); });
(void)({ const Value t42957 = c2_22012->v; ({ const Value t42958[] = {add(x_24624, Value(((u_24622 * 0.5) * m3_24457))), Value((num(y_24625) - (u_24622 * m3_24457)))}; invoke(t42957, NM(276), SITE(27156), t42958, uint32_t(2)); }); });
(void)({ const Value t42959 = c2_22012->v; ({ const Value t42960[] = {add(x_24624, Value((w2_24623 * m3_24457))), add(y_24625, Value(2.0))}; invoke(t42959, NM(276), SITE(27157), t42960, uint32_t(2)); }); });
}
} }
}
(void)({ Value t42964 = c2_22012->v; ({ const Value t42963 = ({ const Value t42961[] = {({ const Value t42962[] = {rock3_22107->v, G.BLACK8_2634, Value(0.04)}; call(G.mixc3_2555, undefined, t42962, uint32_t(3)); })}; call(G.css2_2554, undefined, t42961, uint32_t(1)); }); set(t42964, NM(27), t42963, SITE(27158)); t42963; }); });
(void)({ const Value t42965 = c2_22012->v; invoke(t42965, NM(204), SITE(27159), nullptr, uint32_t(0)); });
}
} else {
{
Value wood5_24626 = ({ const Value t42966 = L5_22070->v; ({ const Value t42967[] = {(equal(kind3_24562, TX(262)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t42966, NM(193), SITE(27160), t42967, uint32_t(1)); }); }); double gap3_24627 = (equal(kind3_24562, TX(262)) ? 3.2 : 2.4); double W9_24628 = ((equal(kind3_24562, TX(262)) ? 0.08 : 0.12) * m3_24457); double sm_24629 = ((num(smear_22114->v) * m3_24457) * 0.12);
if (equal(kind3_24562, TX(262))) {
for (Walk t42968(listed({Value(0.35), Value(0.62), Value(0.88)})); t42968.next();) { Value u_24630 = t42968.now();
(void)f2563(u_24630, Jmax(0.8, (0.028 * m3_24457)), ({ const Value t42969 = L5_22070->v; ({ const Value t42970[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t42969, NM(193), SITE(27161), t42970, uint32_t(1)); }); }), 0.7, c2_22012, n3_24579, xa_24575, xb_24576, PX_22048, z_24456, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, yh_22045, H0_22042);
}
} else {
for (Walk t42971(listed({Value(0.42), Value(0.8)})); t42971.next();) { Value u_24631 = t42971.now();
(void)f2563(u_24631, (0.11 * m3_24457), wood5_24626, 0.95, c2_22012, n3_24579, xa_24575, xb_24576, PX_22048, z_24456, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, yh_22045, H0_22042);
}
}
(void)({ const Value t42972 = c2_22012->v; invoke(t42972, NM(119), SITE(27162), nullptr, uint32_t(0)); });
{ double X_24632 = (std::ceil(((num(xa_24575) / gap3_24627) - 0.001)) * gap3_24627);
for (; ({ double t42974 = X_24632; less(Value(t42974), add(xb_24576, Value(0.01)), 0); }); (void)(X_24632 = (X_24632 + gap3_24627))) {
{
Value x_24633 = f2571(Value(X_24632), Value(z_24456), carX_22043, s2_22035, f3_22033, dz_22025); double y_24634 = f2572(Value(f2562(Value(X_24632), world_22014)), Value(z_24456), yh_22045, H0_22042, f3_22033, dz_22025);
(void)({ const Value t42975 = c2_22012->v; ({ const Value t42976[] = {Value(((num(x_24633) - (W9_24628 / 2.0)) - (sm_24629 / 2.0))), Value((y_24634 - (0.98 * m3_24457))), Value((W9_24628 + sm_24629)), Value(((0.98 * m3_24457) + 2.0))}; invoke(t42975, NM(120), SITE(27163), t42976, uint32_t(4)); }); });
}
} }
(void)({ Value t42979 = c2_22012->v; ({ const Value t42978 = ({ const Value t42977[] = {wood5_24626, Value(Jmax(0.7, (W9_24628 / (W9_24628 + (sm_24629 * 0.8)))))}; call(G.css2_2554, undefined, t42977, uint32_t(2)); }); set(t42979, NM(27), t42978, SITE(27164)); t42978; }); });
(void)({ const Value t42980 = c2_22012->v; invoke(t42980, NM(204), SITE(27165), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// onGround 81932
Value f2578(Value X_24650, Value z_24651, Box* land2_22030, Value world_22014) { Globals& G = *now_; 
return (less(z_24651, Value(53.0), 3) ? ({ const Value t43078 = land2_22030->v; ({ const Value t43079[] = {X_24650, z_24651}; invoke(t43078, NM(81), SITE(27205), t43079, uint32_t(2)); }); }) : (less(z_24651, Value(45.0), 2) ? ({ const Value t43080 = world_22014; ({ const Value t43081[] = {X_24650}; invoke(t43080, NM(42), SITE(27206), t43081, uint32_t(1)); }); }) : ({ const Value t43082[] = {({ const Value t43083 = world_22014; ({ const Value t43084[] = {X_24650}; invoke(t43083, NM(42), SITE(27207), t43084, uint32_t(1)); }); }), ({ const Value t43085 = land2_22030->v; ({ const Value t43086[] = {X_24650, Value(53.0)}; invoke(t43085, NM(81), SITE(27208), t43086, uint32_t(2)); }); }), Value(((num(z_24651) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t43082, uint32_t(3)); })));
}
Value w2578(const Call& c) { (void)c; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22014 = c.fn->held_()[1]; return Value(f2578(c[0], c[1], land2_22030, world_22014)); }
// free4 86617
Value f2709(double l2_25260, double t_25261, Value r4_25262, double b2_25263, Value ax2_25217, double ay2_25218) { Globals& G = *now_; 
return ({ const Value t43945[] = {Value(((({ double t43946 = ((l2_25260 - num(ax2_25217)) - 4.0); Jmax(Jmax(Jmax(t43946, ((num(ax2_25217) - 4.0) - num(r4_25262))), ((t_25261 - ay2_25218) + 1.0)), ((ay2_25218 - 8.0) - b2_25263)); }) - 0.5) / 6.0))}; call(G.clamp4_264, undefined, t43945, uint32_t(1)); });
}
// near15 86622
bool f2710(Value p_25265, Value q2_25266, double own9_25222, double past_25223, double per_25211) { 
return ({ double t43950 = ({ Value t43947 = get(q2_25266, NM(103), SITE(27860)); (num(t43947) - num(get(p_25265, NM(103), SITE(27861)))); }); (t43950 < (num(({ Value t43949 = add(({ Value t43948 = get(p_25265, NM(997), SITE(27862)); add(t43948, get(q2_25266, NM(997), SITE(27863))); }), Value(9.0)); add(t43949, Value(Jmax(0.0, ((num(get(p_25265, NM(997), SITE(27864))) - own9_25222) + (past_25223 / per_25211))))); })) * per_25211)); });
}
// function 91747
Value w2844(const Call& c) { (void)c;   const Value d_26144 = c.fn->held_()[0];  Value i_26148 = c[0]; 
return Value(less(element(d_26144, i_26148), Value(0.03), 1));
}
// stripFronts 92138
Value f2885(Value K2_26382) { Globals& G = *now_; 
Value L5_26383 = get(K2_26382, NM(207), SITE(29263)); Value d_26384 = get(L5_26383, NM(65), SITE(29264));
(void)({ const Value t46183[] = {K2_26382, TX(52), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2886, "", 7, {L5_26383, d_26384}, 2))}; call(G.cells2_2924, undefined, t46183, uint32_t(6)); });
(void)f512(K2_26382, made(SHAPE(512), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2893, "has", 1, {}, 2)), ({ const Value t46184[] = {Value(true)}; call(G.palmRow_2921, undefined, t46184, uint32_t(1)); })}));
return undefined;
}
// function 96948
Value w2952(const Call& c) { Globals& G = *now_; (void)c;   const double H7_26843 = num(c.fn->held_()[0]); const double W9_26841 = num(c.fn->held_()[1]); Box* g_26838 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_26855 = c.fn->held_()[3];  Value K4_26863 = c[0]; Value P16_26864 = c[1]; 
return ({ const Value t47337 = P16_26864; ({ const Value t47338[] = {listed({listed({listed({Value(0.0), Value((H7_26843 * 0.7))}), listed({Value(W9_26841), Value((H7_26843 * 0.7))})})}), ({ const Value t47339 = K4_26863; ({ const Value t47340[] = {({ const Value t47341[] = {K4_26863, Value(double(i32(num(g_26838->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2912, undefined, t47341, uint32_t(3)); }), Value((0.8 * num(l_26855)))}; invoke(t47339, NM(555), SITE(29919), t47340, uint32_t(2)); }); }), Value(1.2)}; invoke(t47337, NM(210), SITE(29920), t47338, uint32_t(3)); }); });
}
// path4 100923
Value f3079(double a0_27749, double a1_27750, double v0_27751, double v1_27752, Value c2_27703, Value l1_27732, Value r12_27733, Value l2_27734, Value r22_27735, Value ya_27736, Value yb_27737, Value yc_27738, Value yd_27739) { 
(void)({ const Value t49194 = c2_27703; invoke(t49194, NM(119), SITE(31061), nullptr, uint32_t(0)); });
(void)({ const Value t49195 = c2_27703; ({ Arr* t49196 = array(1); spread(t49196, f3078(a0_27749, v0_27751, l1_27732, r12_27733, l2_27734, r22_27735, ya_27736, yb_27737, yc_27738, yd_27739)); const Value t49196r = invoke(t49195, NM(326), SITE(31062), t49196->a, uint32_t(t49196->n)); keep(t49196); t49196r; }); });
(void)({ const Value t49197 = c2_27703; ({ Arr* t49198 = array(1); spread(t49198, f3078(a1_27750, v0_27751, l1_27732, r12_27733, l2_27734, r22_27735, ya_27736, yb_27737, yc_27738, yd_27739)); const Value t49198r = invoke(t49197, NM(276), SITE(31063), t49198->a, uint32_t(t49198->n)); keep(t49198); t49198r; }); });
(void)({ const Value t49199 = c2_27703; ({ Arr* t49200 = array(1); spread(t49200, f3078(a1_27750, v1_27752, l1_27732, r12_27733, l2_27734, r22_27735, ya_27736, yb_27737, yc_27738, yd_27739)); const Value t49200r = invoke(t49199, NM(276), SITE(31064), t49200->a, uint32_t(t49200->n)); keep(t49200); t49200r; }); });
(void)({ const Value t49201 = c2_27703; ({ Arr* t49202 = array(1); spread(t49202, f3078(a0_27749, v1_27752, l1_27732, r12_27733, l2_27734, r22_27735, ya_27736, yb_27737, yc_27738, yd_27739)); const Value t49202r = invoke(t49201, NM(276), SITE(31065), t49202->a, uint32_t(t49202->n)); keep(t49202); t49202r; }); });
(void)({ const Value t49203 = c2_27703; invoke(t49203, NM(277), SITE(31066), nullptr, uint32_t(0)); });
return undefined;
}
// garage3 111894
Value f3337(double h4_30160, Value q2_30161, Value P15_30148, double w_30157, Value mat5_30150, Value K2_30147, Value L5_30154, Value i_30151) { Globals& G = *now_; 
(void)({ const Value t54362 = P15_30148; ({ const Value t54363[] = {Value(0.0), Value(0.0), Value(w_30157), Value(h4_30160), ({ const Value t54364[] = {q2_30161}; call(mat5_30150, undefined, t54364, uint32_t(1)); })}; invoke(t54362, NM(476), SITE(33930), t54363, uint32_t(5)); }); });
{ double y_30162 = 4.2;
for (; (y_30162 < (h4_30160 - 1.0)); (void)(y_30162 = (y_30162 + 2.9))) {
(void)({ const Value t54366 = P15_30148; ({ const Value t54367[] = {Value(0.5), Value(y_30162), Value((w_30157 - 1.0)), Value(1.3), ({ const Value t54368 = K2_30147; ({ const Value t54369[] = {({ const Value t54370 = K2_30147; ({ const Value t54371[] = {({ const Value t54372 = L5_30154; ({ const Value t54373[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t54372, NM(193), SITE(33931), t54373, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L5_30154, NM(65), SITE(33932)))))}; invoke(t54370, NM(556), SITE(33933), t54371, uint32_t(3)); }); })}; invoke(t54368, NM(555), SITE(33934), t54369, uint32_t(1)); }); }), Value(false)}; invoke(t54366, NM(476), SITE(33935), t54367, uint32_t(6)); }); });
} }
(void)({ const Value t54374 = P15_30148; ({ const Value t54375[] = {Value(1.0), Value(0.1), Value((w_30157 - 2.0)), Value(3.0), ({ const Value t54376[] = {K2_30147, Value(0.3)}; call(G.glass2_3492, undefined, t54376, uint32_t(2)); })}; invoke(t54374, NM(476), SITE(33936), t54375, uint32_t(5)); }); });
(void)({ double t54379 = (num(i_30151) * 3.0); f615(K2_30147, P15_30148, Value(1.0), 0.1, (w_30157 - 2.0), 3.0, Value(t54379), ({ const Value t54377 = L5_30154; ({ const Value t54378[] = {Value(0.3), Value(0.7)}; invoke(t54377, NM(154), SITE(33937), t54378, uint32_t(2)); }); })); });
(void)({ const Value t54380 = P15_30148; ({ const Value t54381[] = {Value((w_30157 * 0.4)), Value(0.0), Value((w_30157 * 0.2)), Value(3.6), ({ const Value t54382[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_30150, undefined, t54382, uint32_t(1)); })}; invoke(t54380, NM(476), SITE(33938), t54381, uint32_t(5)); }); });
return undefined;
}
// function 118199
Value w3571(const Call& c) { Globals& G = *now_; (void)c;   const Value d_31798 = c.fn->held_()[0];   
Value l_31817 = Value(array());
{ double i_31818 = 0.0;
for (; ({ double t58520 = i_31818; (t58520 <= G.NU_3721); }); (i_31818 = (i_31818 + 1.0))) {
{
double u_31819 = ({ double t58522 = ({ double t58521 = i_31818; (t58521 / G.NU_3721); }); (t58522 * G.TAU49_3677); }); Value row9_31820 = Value(array());
{ double j_31821 = 0.0;
for (; ({ double t58524 = j_31821; (t58524 <= G.NV2_3722); }); (j_31821 = (j_31821 + 1.0))) {
{
double e_31822 = ((Jpow(({ double t58525 = j_31821; (t58525 / G.NV2_3722); }), 0.86) * M_PI) / 2.0); double r4_31823 = std::cos(e_31822);
(void)({ const Value t58526 = row9_31820; ({ const Value t58527[] = {listed({({ Value t58528 = get(d_31798, NM(331), SITE(36468)); add(t58528, Value(((num(get(d_31798, NM(329), SITE(36469))) * r4_31823) * std::cos(u_31819)))); }), ({ Value t58529 = get(d_31798, NM(1745), SITE(36470)); add(t58529, Value(((num(get(d_31798, NM(329), SITE(36471))) * r4_31823) * std::sin(u_31819)))); }), Value((num(get(d_31798, NM(227), SITE(36472))) * std::sin(e_31822))), Value(((r4_31823 * std::cos(u_31819)) / num(get(d_31798, NM(329), SITE(36473))))), Value(((r4_31823 * std::sin(u_31819)) / num(get(d_31798, NM(329), SITE(36474))))), Value((std::sin(e_31822) / num(get(d_31798, NM(227), SITE(36475)))))})}; invoke(t58526, NM(2), SITE(36476), t58527, uint32_t(1)); }); });
}
} }
(void)({ const Value t58530 = l_31817; ({ const Value t58531[] = {row9_31820}; invoke(t58530, NM(2), SITE(36477), t58531, uint32_t(1)); }); });
}
} }
return l_31817;
}
// picture2 118452
Value f3617(Value E2_32010, Value key7_32011, double w_32012, double h4_32013, Value draw5_32014) { Globals& G = *now_; 
Value q2_32015 = ({ const Value t58782 = G.pics2_3736; ({ const Value t58783[] = {key7_32011}; invoke(t58782, NM(75), SITE(36677), t58783, uint32_t(1)); }); });
if (!truthy(q2_32015)) {
{
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
if (less(get(G.pics2_3736, NM(111), SITE(36678)), Value(14.0), 1)) {
(void)({ const Value t58784 = G.pics2_3736; ({ const Value t58785[] = {get(({ const Value t58787 = ({ const Value t58786 = G.pics2_3736; invoke(t58786, NM(112), SITE(36679), nullptr, uint32_t(0)); }); invoke(t58787, NM(113), SITE(36680), nullptr, uint32_t(0)); }), NM(114), SITE(36681))}; invoke(t58784, NM(115), SITE(36682), t58785, uint32_t(1)); }); });
}
double D11_32016 = Jmin(3.0, Jmax(1.0, num(({ const Value t58788 = get(global(NM(421), SITE(36683)), NM(422), SITE(36684)); truthy(t58788) ? t58788 : Value(1.0); })))); Value el2_32017 = ({ const Value t58789 = global(NM(5), SITE(36685)); ({ const Value t58790[] = {TX(19)}; invoke(t58789, NM(41), SITE(36686), t58790, uint32_t(1)); }); });
(void)({ const double t58791 = std::ceil((w_32012 * D11_32016)); set(el2_32017, NM(29), Value(t58791), SITE(36687)); t58791; });
(void)({ const double t58792 = std::ceil((h4_32013 * D11_32016)); set(el2_32017, NM(42), Value(t58792), SITE(36688)); t58792; });
Value g_32018 = ({ const Value t58793 = el2_32017; ({ const Value t58794[] = {TX(20)}; invoke(t58793, NM(43), SITE(36689), t58794, uint32_t(1)); }); });
if (!truthy(g_32018)) {
return null;
}
(void)({ const Value t58795 = g_32018; ({ const Value t58796[] = {Value(D11_32016), Value(D11_32016)}; invoke(t58795, NM(188), SITE(36690), t58796, uint32_t(2)); }); });
(void)({ const Value t58797 = g_32018; ({ const Value t58798[] = {Value((w_32012 / 2.0)), Value((h4_32013 / 2.0))}; invoke(t58797, NM(187), SITE(36691), t58798, uint32_t(2)); }); });
(void)({ const Value t58799 = TX(225); set(g_32018, NM(303), t58799, SITE(36692)); t58799; });
(void)({ const Value t58800[] = {g_32018}; call(draw5_32014, undefined, t58800, uint32_t(1)); });
(void)({ const Value t58801 = G.pics2_3736; ({ const Value t58802[] = {key7_32011, (q2_32015 = el2_32017)}; invoke(t58801, NM(76), SITE(36693), t58802, uint32_t(2)); }); });
}
}
return q2_32015;
}
// el2 120612
Value f3705(Value l2_32839, double k_32840, Value c2_32734) { Globals& G = *now_; 
(void)({ const Value t60553 = c2_32734; invoke(t60553, NM(119), SITE(37709), nullptr, uint32_t(0)); });
{ double i_32841 = 0.0;
for (; ({ double t60555 = i_32841; less(Value(t60555), lengthOf(l2_32839, SITE(37710)), 0); }); (void)(i_32841 = (i_32841 + 3.0))) {
{
(void)({ const Value t60556 = c2_32734; ({ const Value t60557[] = {({ Value t60558 = element(l2_32839, i_32841); add(t60558, element(l2_32839, (i_32841 + 2.0))); }), element(l2_32839, (i_32841 + 1.0))}; invoke(t60556, NM(326), SITE(37711), t60557, uint32_t(2)); }); });
(void)({ const Value t60559 = c2_32734; ({ const Value t60560[] = {element(l2_32839, i_32841), element(l2_32839, (i_32841 + 1.0)), element(l2_32839, (i_32841 + 2.0)), Value(Jmax(0.5, (num(element(l2_32839, (i_32841 + 2.0))) * k_32840))), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t60559, NM(324), SITE(37712), t60560, uint32_t(7)); }); });
}
} }
(void)({ const Value t60561 = c2_32734; invoke(t60561, NM(204), SITE(37713), nullptr, uint32_t(0)); });
return undefined;
}
// function 121113
Value w3727(const Call& c) { (void)c;   const Value x_32987 = c.fn->held_()[0]; const double C7_32999 = num(c.fn->held_()[1]); const double S44_33000 = num(c.fn->held_()[2]); const double R6_32989 = num(c.fn->held_()[3]); const double y_32988 = num(c.fn->held_()[4]);  const Value t60887 = listOf(c[0]); Value u_33002 = element(t60887, 0.0); Value v_33003 = element(t60887, 1.0); 
return listed({add(x_32987, Value((({ double t60888 = (num(u_33002) * C7_32999); (t60888 - (num(v_33003) * S44_33000)); }) * R6_32989))), Value((y_32988 + (({ double t60889 = (num(u_33002) * S44_33000); (t60889 + (num(v_33003) * C7_32999)); }) * R6_32989)))});
}
// function 121332
Value w3734(const Call& c) { (void)c;   const double X_33034 = num(c.fn->held_()[0]); const double G22_33028 = num(c.fn->held_()[1]);  Value q2_33039 = c[0]; 
return Value(((equal(get(q2_33039, NM(83), SITE(37978)), TX(616)) && less(get(q2_33039, NM(493), SITE(37979)), Value(90.0), 0)) && (std::fabs(((X_33034 + (G22_33028 / 2.0)) - num(get(q2_33039, NM(103), SITE(37980))))) < 26.0)));
}
// leg3 122896
Value f3810(double a2_33642, double b_33643, Value col_33644, double q2_33645, double lw_33638, Value P15_33633) { if (missing(q2_33645)) q2_33645 = lw_33638; 
Value l_33646 = listed({Value(array()), Value(array())});
{ double h4_33647 = a2_33642;
for (; (h4_33647 <= b_33643); (void)(h4_33647 = (h4_33647 + ((b_33643 - a2_33642) / 8.0)))) {
{
(void)({ const Value t62167 = element(l_33646, 0.0); ({ const Value t62168[] = {listed({Value((-num(f3809(h4_33647)))), Value(h4_33647)})}; invoke(t62167, NM(2), SITE(38747), t62168, uint32_t(1)); }); });
(void)({ const Value t62169 = element(l_33646, 1.0); ({ const Value t62170[] = {listed({f3809(h4_33647), Value(h4_33647)})}; invoke(t62169, NM(2), SITE(38748), t62170, uint32_t(1)); }); });
}
} }
(void)({ const Value t62171 = P15_33633; ({ const Value t62172[] = {l_33646, col_33644, Value(q2_33645)}; invoke(t62171, NM(210), SITE(38749), t62172, uint32_t(3)); }); });
return undefined;
}
// rock2 129110
Value f4042(Value sc_35420, Value L5_35421, Value out10_35422, double X_35423, double z_35424, Value side8_35425, double h4_35426, double wide4_35427, Value seed2_35428, bool sea_35429, Value put7_35430) { Globals& G = *now_; 
Value q2_35431 = ({ const Value t66793 = sc_35420; ({ const Value t66794[] = {Value(X_35423), out10_35422}; invoke(t66793, NM(178), SITE(40949), t66794, uint32_t(2)); }); }); double d0_35432 = ((z_35424 - 30.0) - num((less(side8_35425, Value(0.0), 0) ? get(q2_35431, NM(1784), SITE(40950)) : Value((-num(get(q2_35431, NM(1785), SITE(40951)))))))); Value y02_35433 = (sea_35429 ? Value(0.0) : ({ const Value t66795 = sc_35420; ({ const Value t66796[] = {q2_35431, side8_35425, add((less(side8_35425, Value(0.0), 0) ? get(q2_35431, NM(1784), SITE(40952)) : get(q2_35431, NM(1785), SITE(40953))), Value(d0_35432)), Value(X_35423)}; invoke(t66795, NM(1264), SITE(40954), t66796, uint32_t(4)); }); })); double M7_35435 = 9.0; double lean6_35436 = ((num(f4043(Value(2.0), undefined, seed2_35428)) - 0.5) * 0.3); Value R6_35437 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P15_35438 = ({ const Value t66797 = R6_35437; ({ const Value t66798[] = {Value(function(w4044, "", 2, {Value(M7_35435), Value(wide4_35427), Value(h4_35426), put7_35430, q2_35431, side8_35425, Value(d0_35432), y02_35433, Value(lean6_35436), seed2_35428}, 2))}; invoke(t66797, NM(16), SITE(40955), t66798, uint32_t(1)); }); });
Value green5_35439 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_35440 = listed({Value(160.0), Value(155.0), Value(139.0)}); Value low9_35441 = (sea_35429 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_35452 = box(Value(0.0));
for (bool t66799 = false;; t66799 = true) { if (t66799) { e_35452 = box(e_35452->v); (e_35452->v = Value((num(e_35452->v) + 1.0)));
 } if (!({ Value t66800 = e_35452->v; less(t66800, Value((num(lengthOf(R6_35437, SITE(40956))) - 1.0)), 0); })) break;
{ Box* i_35453 = box(Value(0.0));
for (bool t66801 = false;; t66801 = true) { if (t66801) { i_35453 = box(i_35453->v); (i_35453->v = Value((num(i_35453->v) + 1.0)));
 } if (!less(i_35453->v, Value(M7_35435), 0)) break;
{
double k_35454 = Jmod(num(add(i_35453->v, Value(1.0))), M7_35435); double t_35455 = ((num(add(i_35453->v, Value(0.5))) / M7_35435) * 6.2832); Value wall6_35456 = ((equal(e_35452->v, Value(1.0)) || equal(e_35452->v, Value(2.0))) ? ({ const Value t66802[] = {Value(({ double t66806 = ({ double t66805 = ({ double t66803 = (0.54 + (0.34 * std::sin((t_35455 + (6.28 * num(f4043(Value(20.0), undefined, seed2_35428))))))); (t66803 + (0.26 * std::sin(((2.0 * t_35455) + (6.28 * num(f4043(Value(21.0), undefined, seed2_35428))))))); }); (t66805 + (0.16 * (num(({ Value t66804 = add(Value(22.0), e_35452->v); f4043(t66804, i_35453->v, seed2_35428); })) - 0.5))); }); (t66806 - ((num(e_35452->v) - 1.0) * 0.17)); }))}; call(G.clamp4_264, undefined, t66802, uint32_t(1)); }) : Value((equal(e_35452->v, Value(3.0)) ? (0.1 * num(f4043(Value(26.0), i_35453->v, seed2_35428))) : 0.0))); bool bare6_35457 = less(wall6_35456, Value(0.5), 1); double sun_35458 = (0.84 + (0.22 * std::cos((((num(add(i_35453->v, Value(0.5))) / M7_35435) * 6.2832) + 1.9)))); Value c2_35459 = ({ const Value t66809 = (equal(e_35452->v, Value(0.0)) ? low9_35441 : ({ const Value t66807[] = {green5_35439, pale2_35440, ({ const Value t66808[] = {wall6_35456, Value(0.24), Value(0.62)}; call(G.ease_267, undefined, t66808, uint32_t(3)); })}; call(G.mixc6_4162, undefined, t66807, uint32_t(3)); })); ({ const Value t66810[] = {Value(function(w4046, "", 1, {Value(sun_35458), Value(reinterpret_cast<uint64_t>(e_35452), 0), Value(reinterpret_cast<uint64_t>(i_35453), 0), seed2_35428}, 2))}; invoke(t66809, NM(16), SITE(40957), t66810, uint32_t(1)); }); });
(void)({ const Value t66811 = L5_35421; ({ const Value t66812[] = {({ Value t66813 = element(P15_35438, e_35452->v); element(t66813, i_35453->v); }), element(element(P15_35438, e_35452->v), k_35454), element(element(P15_35438, add(e_35452->v, Value(1.0))), k_35454), ({ Value t66814 = element(P15_35438, add(e_35452->v, Value(1.0))); element(t66814, i_35453->v); }), c2_35459, Value((bare6_35457 ? 16.0 : 4.0)), ({ Value t66815 = i_35453->v; f4047(num(t66815), (h4_35426 * num(element(element(R6_35437, e_35452->v), 0.0))), wide4_35427, seed2_35428); }), ({ Value t66816 = add(i_35453->v, Value(1.0)); f4047(num(t66816), (h4_35426 * num(element(element(R6_35437, e_35452->v), 0.0))), wide4_35427, seed2_35428); }), ({ Value t66817 = add(i_35453->v, Value(1.0)); f4047(num(t66817), (h4_35426 * num(element(element(R6_35437, add(e_35452->v, Value(1.0))), 0.0))), wide4_35427, seed2_35428); }), ({ Value t66818 = i_35453->v; f4047(num(t66818), (h4_35426 * num(element(element(R6_35437, add(e_35452->v, Value(1.0))), 0.0))), wide4_35427, seed2_35428); })}; invoke(t66811, NM(1749), SITE(40958), t66812, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// function 130152
Value w4220(const Call& c) { (void)c;   const Value r4_36601 = c.fn->held_()[0]; Box* m3_36623 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36587 = c.fn->held_()[2]; Box* i_36600 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36596 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36598 = c.fn->held_()[5];  Value e_36628 = c[0]; 
return f4215(add(e_36628, Value((60.0 * num(m3_36623->v)))), sd_36587, i_36600, j_36596, side8_36598);
}
// function 131099
Value w4336(const Call& c) { (void)c;   const Value W9_37485 = c.fn->held_()[0];  const Value t70151 = listOf(c[0]); Value x_37490 = element(t70151, 0.0); Value o_37491 = element(t70151, 1.0); 
return ({ const Value t70152 = W9_37485; ({ const Value t70153[] = {x_37490, o_37491}; invoke(t70152, NM(140), SITE(43372), t70153, uint32_t(2)); }); });
}
// patch6 134533
Value f4447(Value X_38440, Value o_38441, double l_38442, double w_38443, Value f3_38444, double k_38445, Value out10_38432) { if (missing(k_38445)) k_38445 = 0.0; 
return ({ const Value t71731 = out10_38432; ({ const Value t71732[] = {made(SHAPE(683), {listed({listed({X_38440, add(o_38441, Value(k_38445))}), listed({add(X_38440, Value((l_38442 * 0.3))), Value((num(o_38441) - (w_38443 * 0.1)))}), listed({add(X_38440, Value(l_38442)), add(o_38441, Value((k_38445 * 0.5)))}), listed({add(X_38440, Value((l_38442 * 0.85))), add(o_38441, Value((w_38443 * 0.9)))}), listed({add(X_38440, Value((l_38442 * 0.2))), add(o_38441, Value(w_38443))})}), f3_38444})}; invoke(t71731, NM(2), SITE(44134), t71732, uint32_t(1)); }); });
}
// function 137814
Value w4671(const Call& c) { (void)c;   const Value sx_39918 = c.fn->held_()[0]; Box* B14_39661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39662 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value nc_39877 = c.fn->held_()[3]; const Value y02_39875 = c.fn->held_()[4]; const Value dy_39876 = c.fn->held_()[5];  Value a2_39937 = c[0]; Value y_39938 = c[1]; Value b_39939 = c[2]; 
return listed({Value((((less(sx_39918, Value(0.0), 1) ? (num(b_39939) - num(B14_39661->v)) : (num(add(B14_39661->v, D11_39662->v)) - num(b_39939))) / num(D11_39662->v)) * num(nc_39877))), Value(((num(y_39938) - num(y02_39875)) / num(dy_39876)))});
}
// function 137983
Value w4704(const Call& c) { (void)c;     Value s2_40096 = c[0]; 
return get(s2_40096, NM(129), SITE(46116));
}
// clusters 138180
Value f4721(Value f3_40222) { 
Value g_40223 = ({ const Value t74661 = get(f3_40222, NM(117), SITE(46265)); ({ const Value t74662[] = {Value(function(w4722, "", 1, {}, 2))}; invoke(t74661, NM(70), SITE(46266), t74662, uint32_t(1)); }); });
(void)({ const Value t74663 = g_40223; ({ const Value t74664[] = {Value(function(w4723, "", 2, {}, 2))}; invoke(t74663, NM(21), SITE(46267), t74664, uint32_t(1)); }); });
{ double r4_40228 = 0.0;
for (; (r4_40228 < 4.0); (r4_40228 = (r4_40228 + 1.0))) {
for (Walk t74666(g_40223); t74666.next();) { Value s2_40229 = t74666.now();
for (Walk t74667(g_40223); t74667.next();) { Value q2_40230 = t74667.now();
if (((({ Value t74668 = get(s2_40229, NM(1310), SITE(46268)); !equal(t74668, get(q2_40230, NM(1310), SITE(46269))); }) && (({ double t74671 = ({ Value t74669 = get(s2_40229, NM(322), SITE(46270)); Jmin(num(t74669), num(get(q2_40230, NM(322), SITE(46271)))); }); (t74671 - ({ Value t74670 = get(s2_40229, NM(321), SITE(46272)); Jmax(num(t74670), num(get(q2_40230, NM(321), SITE(46273)))); })); }) > (-0.6))) && (({ double t74676 = ({ Value t74674 = ({ Value t74672 = get(s2_40229, NM(129), SITE(46274)); add(t74672, get(s2_40229, NM(1074), SITE(46275))); }); Jmin(num(t74674), num(({ Value t74673 = get(q2_40230, NM(129), SITE(46276)); add(t74673, get(q2_40230, NM(1074), SITE(46277))); }))); }); (t74676 - ({ Value t74675 = get(s2_40229, NM(129), SITE(46278)); Jmax(num(t74675), num(get(q2_40230, NM(129), SITE(46279)))); })); }) > (-0.9)))) {
{
double n3_40231 = ({ Value t74677 = get(s2_40229, NM(1310), SITE(46280)); Jmin(num(t74677), num(get(q2_40230, NM(1310), SITE(46281)))); });
(void)({ const double t74679 = ({ const double t74678 = n3_40231; set(q2_40230, NM(1310), Value(t74678), SITE(46282)); t74678; }); set(s2_40229, NM(1310), Value(t74679), SITE(46283)); t74679; });
}
}
}
}
} }

for (Walk t74680(get(f3_40222, NM(117), SITE(46284))); t74680.next();) { Value s2_40234 = t74680.now();
(void)({ const Value t74681 = f4724(s2_40234); set(s2_40234, NM(1310), t74681, SITE(46285)); t74681; });
}
return undefined;
}
// fr 139535
Value f4850(Value q2_40977, Value sc_40848) { 
return ({ const Value t76250 = sc_40848; ({ const Value t76251[] = {q2_40977, Value(0.8)}; invoke(t76250, NM(584), SITE(47347), t76251, uint32_t(2)); }); });
}
// slab4 139536
Value f4852(Value X0_40986, Value X1_40987, double o0_40988, Value o1_40989, Value y_40990, Value c2_40991, double k_40992, Value L5_40849, Value out10_40850, Value cache2_40855, Value sc_40848, Value S03_40852) { if (missing(k_40992)) k_40992 = 3.0; 
return ({ const Value t76254 = L5_40849; ({ const Value t76255[] = {f4847(X0_40986, Value(o0_40988), y_40990, out10_40850, cache2_40855, sc_40848, S03_40852), f4847(X0_40986, o1_40989, y_40990, out10_40850, cache2_40855, sc_40848, S03_40852), f4847(X1_40987, o1_40989, y_40990, out10_40850, cache2_40855, sc_40848, S03_40852), f4847(X1_40987, Value(o0_40988), y_40990, out10_40850, cache2_40855, sc_40848, S03_40852), c2_40991, Value(k_40992)}; invoke(t76254, NM(1749), SITE(47349), t76255, uint32_t(6)); }); });
}
// line10 140128
Value f4904(Value X0_41405, Value X1_41406, Value o0_41407, Value o1_41408, Value c2_41409, double h4_41410, Value sc_41347, Value L5_41348, Value out10_41349, Value cache2_41354) { Globals& G = *now_; if (missing(c2_41409)) c2_41409 = G.PAINT4_4635; if (missing(h4_41410)) h4_41410 = 0.016; 
return f4902(X0_41405, X1_41406, o0_41407, o1_41408, h4_41410, ({ const Value t76943 = sc_41347; ({ const Value t76944[] = {c2_41409, Value(0.7)}; invoke(t76943, NM(584), SITE(47836), t76944, uint32_t(2)); }); }), 0.0, L5_41348, out10_41349, cache2_41354, sc_41347);
}
// low9 140128
double f4905(Value X_41411, Value o_41412, Value sc_41347, Value cache2_41354, Value out10_41349) { 
return (Jmin(0.0, num(({ const Value t76945 = sc_41347; ({ const Value t76946[] = {f4897(X_41411, cache2_41354, sc_41347, out10_41349), o_41412}; invoke(t76945, NM(1933), SITE(47837), t76946, uint32_t(2)); }); }))) - 0.1);
}
// frame5 140135
Value f4908(Value X_41421, Value q2_41422, Value L5_41348, Value sc_41347, Value cache2_41354, Value out10_41349) { Globals& G = *now_; 
for (Walk t76950(listed({get(q2_41422, NM(207), SITE(47839)), get(q2_41422, NM(329), SITE(47840))})); t76950.next();) { Value o_41425 = t76950.now();
{
double y_41426 = f4905(X_41421, o_41425, sc_41347, cache2_41354, out10_41349);
(void)({ double t76951 = (num(X_41421) - 0.16); Value t76952 = add(X_41421, Value(0.16)); double t76953 = (num(o_41425) - 0.16); Value t76954 = add(o_41425, Value(0.16)); double t76955 = G.TOP8_4639; Value t76956 = G.STEEL9_4631; f4903(t76951, t76952, t76953, t76954, y_41426, t76955, t76956, get(q2_41422, NM(58), SITE(47841)), L5_41348, out10_41349, cache2_41354, sc_41347); });
if ((y_41426 > (-1.0))) {
(void)({ double t76957 = (num(X_41421) - 0.7); Value t76958 = add(X_41421, Value(0.7)); double t76959 = (num(o_41425) - 0.42); Value t76960 = add(o_41425, Value(0.42)); Value t76961 = listed({Value(150.0), Value(150.0), Value(144.0)}); f4903(t76957, t76958, t76959, t76960, y_41426, 0.32, t76961, get(q2_41422, NM(58), SITE(47842)), L5_41348, out10_41349, cache2_41354, sc_41347); });
}
}
}
for (Walk t76962(listed({Value(G.LOW10_4638), Value((G.TOP8_4639 - 0.12))})); t76962.next();) { Value y_41427 = t76962.now();
(void)({ double t76963 = (num(X_41421) - 0.17); double t76964 = (num(X_41421) - 0.17); Value t76965 = get(q2_41422, NM(207), SITE(47843)); Value t76966 = get(q2_41422, NM(329), SITE(47844)); Value t76967 = add(y_41427, Value(0.12)); f4901(Value(t76963), Value(t76964), t76965, t76966, y_41427, t76967, f4899(G.STEEL9_4631, 0.9), MISSING, L5_41348, out10_41349, cache2_41354, sc_41347); });
}
(void)({ double t76968 = (num(X_41421) - 0.17); Value t76969 = add(X_41421, Value(0.17)); Value t76970 = get(q2_41422, NM(207), SITE(47845)); Value t76971 = get(q2_41422, NM(329), SITE(47846)); double t76972 = G.LOW10_4638; f4902(Value(t76968), t76969, t76970, t76971, t76972, f4899(G.STEEL9_4631, 0.5), MISSING, L5_41348, out10_41349, cache2_41354, sc_41347); });
double n3_41423 = Jround((({ Value t76973 = get(q2_41422, NM(329), SITE(47847)); (num(t76973) - num(get(q2_41422, NM(207), SITE(47848)))); }) / 1.1)); double d_41424 = (({ Value t76974 = get(q2_41422, NM(329), SITE(47849)); (num(t76974) - num(get(q2_41422, NM(207), SITE(47850)))); }) / n3_41423);
{ double i_41428 = 0.0;
for (; (i_41428 < n3_41423); (i_41428 = (i_41428 + 1.0))) {
{
Value o0_41429 = ({ Value t76976 = get(q2_41422, NM(207), SITE(47851)); add(t76976, Value((i_41428 * d_41424))); }); Value o1_41430 = add(o0_41429, Value(d_41424)); const Value t76977 = listOf((truthy(double(i32(i_41428) & i32(1.0))) ? listed({Value((G.TOP8_4639 - 0.12)), Value((G.LOW10_4638 + 0.12))}) : listed({Value((G.LOW10_4638 + 0.12)), Value((G.TOP8_4639 - 0.12))}))); Value y02_41431 = element(t76977, 0.0); Value y12_41432 = element(t76977, 1.0);
(void)({ const Value t76978 = L5_41348; ({ const Value t76979[] = {({ double t76980 = (num(X_41421) - 0.16); f4898(Value(t76980), o0_41429, Value((num(y02_41431) - 0.04)), out10_41349, cache2_41354, sc_41347); }), ({ double t76981 = (num(X_41421) - 0.16); f4898(Value(t76981), o1_41430, Value((num(y12_41432) - 0.04)), out10_41349, cache2_41354, sc_41347); }), ({ double t76982 = (num(X_41421) - 0.16); f4898(Value(t76982), o1_41430, add(y12_41432, Value(0.04)), out10_41349, cache2_41354, sc_41347); }), ({ double t76983 = (num(X_41421) - 0.16); f4898(Value(t76983), o0_41429, add(y02_41431, Value(0.04)), out10_41349, cache2_41354, sc_41347); }), f4899(G.STEEL9_4631, 0.8), Value(3.0)}; invoke(t76978, NM(1749), SITE(47852), t76979, uint32_t(6)); }); });
}
} }
return undefined;
}
// rear 144103
Value w5076(const Call& c) { (void)c;   const Value box11_42400 = c.fn->held_()[0]; const Value glass3_42404 = c.fn->held_()[1]; const double h4_42398 = num(c.fn->held_()[2]); const double W9_42401 = num(c.fn->held_()[3]); const double low9_42405 = num(c.fn->held_()[4]); const Value sec7_42402 = c.fn->held_()[5];  Value P15_42411 = c[0]; 
(void)({ const Value t78154 = P15_42411; ({ const Value t78155[] = {f5071(undefined, sec7_42402)}; invoke(t78154, NM(116), SITE(48580), t78155, uint32_t(1)); }); });
if (!truthy(box11_42400)) {
{
(void)({ const Value t78156 = P15_42411; ({ const Value t78157[] = {glass3_42404, TX(70)}; invoke(t78156, NM(116), SITE(48581), t78157, uint32_t(2)); }); });
}
} else {
(void)({ const Value t78158 = P15_42411; ({ const Value t78159[] = {glue({TX(2724), Value((h4_42398 - 6.0))}), Value(0.8), TX(123), Value(0.7)}; invoke(t78158, NM(117), SITE(48582), t78159, uint32_t(4)); }); });
}
(void)({ const Value t78160 = P15_42411; ({ const Value t78161[] = {TX(60), glue({TX(89), Value((W9_42401 * 0.72)), TX(1), Value((low9_42405 * 0.62)), TX(2725), Value((W9_42401 * 0.2)), TX(2726), Value((low9_42405 * 0.16)), TX(2725), Value(((-W9_42401) * 0.2)), TX(91)})}; invoke(t78160, NM(133), SITE(48583), t78161, uint32_t(2)); }); });
(void)({ const Value t78162 = P15_42411; ({ const Value t78163[] = {glue({TX(89), Value(((-W9_42401) * 0.9)), TX(1), Value((low9_42405 * 0.34)), TX(2725), Value((W9_42401 * 1.8)), TX(2726), Value((low9_42405 * 0.12)), TX(2725), Value(((-W9_42401) * 1.8)), TX(91)}), TX(281)}; invoke(t78162, NM(116), SITE(48584), t78163, uint32_t(2)); }); });
(void)({ const Value t78164 = P15_42411; ({ const Value t78165[] = {Value(0.0), Value((low9_42405 * 0.52)), Value(50.0), Value(11.0)}; invoke(t78164, NM(136), SITE(48585), t78165, uint32_t(4)); }); });
(void)({ const Value t78166 = P15_42411; ({ const Value t78167[] = {glue({TX(89), Value(((-W9_42401) * 0.8)), TX(2727), Value((W9_42401 * 1.6)), TX(2728), Value(((-W9_42401) * 1.6)), TX(91)}), TX(119)}; invoke(t78166, NM(116), SITE(48586), t78167, uint32_t(2)); }); });
return undefined;
}
// function 144545
Value w5149(const Call& c) { (void)c;     Value q2_42852 = c[0]; 
return element(get(q2_42852, NM(124), SITE(49312)), 2.0);
}
// function 144605
Value w5169(const Call& c) { (void)c;   const Value O2_42671 = c.fn->held_()[0]; Box* hem_42681 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value z_42908 = c[0]; 
return (less(z_42908, Value(1.0), 0) ? element(({ const Value t79550 = O2_42671; ({ const Value t79551[] = {Value(1.0)}; invoke(t79550, NM(81), SITE(49366), t79551, uint32_t(1)); }); }), 1.0) : (less(z_42908, add(element(hem_42681->v, 0.0), Value(26.0)), 0) ? element(({ const Value t79552 = O2_42671; ({ const Value t79553[] = {z_42908}; invoke(t79552, NM(81), SITE(49367), t79553, uint32_t(1)); }); }), 1.0) : null));
}
// foot6 151169
Value f5348(Value c2_44189, Value L5_44190, Value amp_44191, Value run9_44192) { Globals& G = *now_; 
(void)(c2_44189 = Value(({ Value t81249 = c2_44189; (num(t81249) - std::floor(num(c2_44189))); })));
double u_44193 = (num(c2_44189) * 20.0); double i_44194 = Jmin(19.0, double(i32(u_44193) | i32(0.0))); double off3_44195 = (truthy(run9_44192) ? 0.33 : 0.6); double mid6_44196 = (truthy(run9_44192) ? 0.12 : 0.26); double a2_44197 = Jmin(1.0, num(amp_44191)); double t_44198 = ({ double t81251 = (num(({ const Value t81250[] = {(truthy(run9_44192) ? G.RPITCH_5041 : G.PITCH_5038), Value(i_44194), Value((u_44193 - i_44194))}; call(G.smooth2_5044, undefined, t81250, uint32_t(3)); })) * a2_44197); (t81251 * G.D6_5009); });
(void)({ const double t81252 = t_44198; put(G._f_5047, Value(2.0), Value(t81252)); t81252; });
if (less(c2_44189, Value(off3_44195), 2)) {
{
(void)f5349((num(L5_44190) * (mid6_44196 - num(c2_44189))), t_44198);
return undefined;
}
}
if (truthy(run9_44192)) {
{
double w2_44203 = ((num(c2_44189) - 0.3) * 20.0); double j2_44204 = Jmin(13.0, double(i32(w2_44203) | i32(0.0)));
(void)({ Value t81255 = G._f_5047; ({ const Value t81254 = ({ const Value t81253[] = {G.RX_5042, Value(j2_44204), Value((w2_44203 - j2_44204))}; call(G.smooth2_5044, undefined, t81253, uint32_t(3)); }); put(t81255, Value(0.0), t81254); t81254; }); });
(void)({ Value t81258 = G._f_5047; ({ const Value t81257 = ({ const Value t81256[] = {G.RY_5043, Value(j2_44204), Value((w2_44203 - j2_44204))}; call(G.smooth2_5044, undefined, t81256, uint32_t(3)); }); put(t81258, Value(1.0), t81257); t81257; }); });
return undefined;
}
}
double w_44199 = ((num(c2_44189) - 0.6) * 20.0); double j_44200 = Jmin(7.0, double(i32(w_44199) | i32(0.0)));
(void)({ double t81260 = (num(L5_44190) * (mid6_44196 - off3_44195)); f5349(t81260, ({ double t81259 = (num(element(G.PITCH_5038, 12.0)) * a2_44197); (t81259 * G.D6_5009); })); });
Value x02_44201 = element(G._f_5047, 0.0);
(void)({ double t81262 = (num(L5_44190) * mid6_44196); f5349(t81262, ({ double t81261 = (num(element(G.PITCH_5038, 0.0)) * a2_44197); (t81261 * G.D6_5009); })); });
Value x12_44202 = element(G._f_5047, 0.0);
(void)({ Value t81266 = G._f_5047; ({ const Value t81265 = add(x02_44201, Value(({ double t81264 = (num(x12_44202) - num(x02_44201)); (t81264 * num(({ const Value t81263[] = {G.SWX_5039, Value(j_44200), Value((w_44199 - j_44200))}; call(G.smooth2_5044, undefined, t81263, uint32_t(3)); }))); }))); put(t81266, Value(0.0), t81265); t81265; }); });
(void)({ Value t81271 = G._f_5047; ({ const double t81270 = ({ double t81269 = G.AN_5028; (t81269 + (({ Value t81268 = ({ const Value t81267[] = {G.SWY_5040, Value(j_44200), Value((w_44199 - j_44200))}; call(G.smooth2_5044, undefined, t81267, uint32_t(3)); }); (num(t81268) - G.AN_5028); }) * std::sqrt(a2_44197))); }); put(t81271, Value(1.0), Value(t81270)); t81270; }); });
(void)({ const double t81272 = t_44198; put(G._f_5047, Value(2.0), Value(t81272)); t81272; });
return undefined;
}
Value w5348(const Call& c) { (void)c;  return Value(f5348(c[0], c[1], c[2], c[3])); }
// bag 154401
Value w5375(const Call& c) { Globals& G = *now_; (void)c;     Value x_44453 = c[0]; Value w_44454 = c[1]; const Value t81817 = c[2]; needObject(t81817); Value k_44455 = get(t81817, NM(152), SITE(50818)); Value X_44456 = get(t81817, NM(477), SITE(50819)); Value Y_44457 = get(t81817, NM(560), SITE(50820)); Value light5_44458 = get(t81817, NM(189), SITE(50821)); 
if ((((!less(get(get(w_44454, NM(186), SITE(50822)), NM(678), SITE(50823)), Value(1993.0), 3) || !equal(get(get(w_44454, NM(186), SITE(50824)), NM(83), SITE(50825)), TX(2743))) || !equal(get(w_44454, NM(83), SITE(50826)), TX(2787))) || less(({ Value t81819; t81819 = ({ const Value t81820 = get(w_44454, NM(196), SITE(50827)); if (t81820.none()) goto L81818; get(t81820, NM(1991), SITE(50828)); }); L81818: t81819; }), Value(25.0), 0))) {
return undefined;
}
double u_44459 = (num(get(w_44454, NM(174), SITE(50829))) - 0.015);
if ((u_44459 < 0.0)) {
return undefined;
}
Value f3_44460 = ((u_44459 < 0.035) ? ({ const Value t81821[] = {Value((u_44459 / 0.035))}; call(G.ease11_5088, undefined, t81821, uint32_t(1)); }) : ({ const Value t81822[] = {Value(1.0), Value(0.42), ({ const Value t81823[] = {Value(((u_44459 - 0.1) / 1.1))}; call(G.ease11_5088, undefined, t81823, uint32_t(1)); })}; call(G.mix13_5087, undefined, t81822, uint32_t(3)); })); double R6_44461 = ((33.0 * num(k_44455)) * std::sqrt(num(f3_44460))); Value sag_44462 = ({ const Value t81824[] = {Value(((u_44459 - 0.12) / 1.2))}; call(G.ease11_5088, undefined, t81824, uint32_t(1)); }); Value c2_44463 = ({ const Value t81825 = light5_44458; ({ const Value t81826[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t81825, NM(193), SITE(50830), t81826, uint32_t(1)); }); }); Value d_44464 = ({ const Value t81827 = light5_44458; ({ const Value t81828[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t81827, NM(193), SITE(50831), t81828, uint32_t(1)); }); }); double rx_44465 = (R6_44461 * (1.0 + (0.06 * num(sag_44462)))); double ry_44466 = (R6_44461 * (1.0 - (0.38 * num(sag_44462)))); Value cy_44467 = add(Y_44457, Value(((13.0 * num(k_44455)) * num(sag_44462))));
if ((R6_44461 < 2.0)) {
return undefined;
}
(void)({ const Value t81829 = x_44453; invoke(t81829, NM(35), SITE(50832), nullptr, uint32_t(0)); });
(void)({ const Value t81830 = x_44453; invoke(t81830, NM(119), SITE(50833), nullptr, uint32_t(0)); });
double N8_44468 = 26.0;
{ double i_44470 = 0.0;
for (; (i_44470 <= N8_44468); (i_44470 = (i_44470 + 1.0))) {
{
double a2_44471 = ({ double t81832 = (i_44470 / N8_44468); (t81832 * G.TAU64_5089); }); double q2_44472 = (1.0 + (num(sag_44462) * ((0.05 * std::sin(((a2_44471 * 5.0) + (num(element(get(w_44454, NM(492), SITE(50834)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_44471 * 9.0) + 2.0))))));
(void)({ const Value t81833 = x_44453; const Value t81834 = element(t81833, (truthy(i_44470) ? TX(257) : TX(258))); ({ const Value t81835[] = {add(X_44456, Value(((std::cos(a2_44471) * rx_44465) * q2_44472))), add(cy_44467, Value(((std::sin(a2_44471) * ry_44466) * q2_44472)))}; call(t81834, t81833, t81835, uint32_t(2)); }); });
}
} }
(void)({ const Value t81836 = x_44453; invoke(t81836, NM(277), SITE(50835), nullptr, uint32_t(0)); });
Value g_44469 = ({ const Value t81837 = x_44453; ({ const Value t81838[] = {Value((num(X_44456) - (R6_44461 * 0.25))), Value((num(cy_44467) - (ry_44466 * 0.3))), Value((R6_44461 * 0.1)), X_44456, cy_44467, Value((R6_44461 * 1.12))}; invoke(t81837, NM(44), SITE(50836), t81838, uint32_t(6)); }); });
(void)({ const Value t81839 = g_44469; ({ const Value t81840[] = {Value(0.0), ({ const Value t81841[] = {({ const Value t81842 = c2_44463; ({ const Value t81843[] = {Value(function(w5376, "", 1, {}, 2))}; invoke(t81842, NM(16), SITE(50837), t81843, uint32_t(1)); }); })}; call(G.css8_5097, undefined, t81841, uint32_t(1)); })}; invoke(t81839, NM(45), SITE(50838), t81840, uint32_t(2)); }); });
(void)({ const Value t81844 = g_44469; ({ const Value t81845[] = {Value(0.6), ({ const Value t81846[] = {({ const Value t81847 = c2_44463; ({ const Value t81848[] = {Value(function(w5377, "", 1, {}, 2))}; invoke(t81847, NM(16), SITE(50839), t81848, uint32_t(1)); }); })}; call(G.css8_5097, undefined, t81846, uint32_t(1)); })}; invoke(t81844, NM(45), SITE(50840), t81845, uint32_t(2)); }); });
(void)({ const Value t81849 = g_44469; ({ const Value t81850[] = {Value(1.0), ({ const Value t81851[] = {({ const Value t81852 = d_44464; ({ const Value t81853[] = {Value(function(w5378, "", 1, {}, 2))}; invoke(t81852, NM(16), SITE(50841), t81853, uint32_t(1)); }); })}; call(G.css8_5097, undefined, t81851, uint32_t(1)); })}; invoke(t81849, NM(45), SITE(50842), t81850, uint32_t(2)); }); });
(void)({ const Value t81854 = g_44469; set(x_44453, NM(27), t81854, SITE(50843)); t81854; });
(void)({ const Value t81855 = x_44453; invoke(t81855, NM(204), SITE(50844), nullptr, uint32_t(0)); });
(void)({ const Value t81856 = TX(2791); set(x_44453, NM(289), t81856, SITE(50845)); t81856; });
(void)({ const double t81857 = Jmax(1.0, (0.2 * num(k_44455))); set(x_44453, NM(290), Value(t81857), SITE(50846)); t81857; });
(void)({ const Value t81858 = x_44453; invoke(t81858, NM(291), SITE(50847), nullptr, uint32_t(0)); });
(void)({ const Value t81859 = x_44453; invoke(t81859, NM(121), SITE(50848), nullptr, uint32_t(0)); });
(void)({ const Value t81863 = ({ const Value t81860[] = {({ const Value t81861 = d_44464; ({ const Value t81862[] = {Value(function(w5379, "", 1, {}, 2))}; invoke(t81861, NM(16), SITE(50849), t81862, uint32_t(1)); }); }), Value(0.55)}; call(G.css8_5097, undefined, t81860, uint32_t(2)); }); set(x_44453, NM(289), t81863, SITE(50850)); t81863; });
(void)({ const double t81864 = Jmax(0.7, (0.16 * num(k_44455))); set(x_44453, NM(290), Value(t81864), SITE(50851)); t81864; });
(void)({ const Value t81865 = x_44453; invoke(t81865, NM(119), SITE(50852), nullptr, uint32_t(0)); });
(void)({ const Value t81866 = x_44453; ({ const Value t81867[] = {X_44456, cy_44467, Value((rx_44465 * 0.78)), Value((ry_44466 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU64_5089)}; invoke(t81866, NM(324), SITE(50853), t81867, uint32_t(7)); }); });
{ double i_44477 = 0.0;
for (; (i_44477 < 8.0); (i_44477 = (i_44477 + 1.0))) {
{
double a2_44478 = (({ double t81869 = (i_44477 / 8.0); (t81869 * G.TAU64_5089); }) + 0.3); double r4_44479 = (0.3 + (0.25 * num(({ const Value t81870[] = {Value((i_44477 + 4.0))}; call(G.rand_5092, undefined, t81870, uint32_t(1)); }))));
(void)({ const Value t81871 = x_44453; ({ const Value t81872[] = {add(X_44456, Value(((std::cos(a2_44478) * rx_44465) * 0.96))), add(cy_44467, Value(((std::sin(a2_44478) * ry_44466) * 0.96)))}; invoke(t81871, NM(326), SITE(50854), t81872, uint32_t(2)); }); });
(void)({ const Value t81873 = x_44453; ({ const Value t81874[] = {add(X_44456, Value(((std::cos((a2_44478 + 0.12)) * rx_44465) * 0.7))), add(cy_44467, Value(((std::sin((a2_44478 + 0.12)) * ry_44466) * 0.7))), add(X_44456, Value(((std::cos(a2_44478) * rx_44465) * num(({ const Value t81875[] = {Value(0.86), Value(r4_44479), sag_44462}; call(G.mix13_5087, undefined, t81875, uint32_t(3)); }))))), add(cy_44467, Value(((std::sin(a2_44478) * ry_44466) * num(({ const Value t81876[] = {Value(0.86), Value(r4_44479), sag_44462}; call(G.mix13_5087, undefined, t81876, uint32_t(3)); })))))}; invoke(t81873, NM(327), SITE(50855), t81874, uint32_t(4)); }); });
}
} }
(void)({ const Value t81877 = x_44453; invoke(t81877, NM(291), SITE(50856), nullptr, uint32_t(0)); });
(void)({ const Value t81878 = x_44453; invoke(t81878, NM(40), SITE(50857), nullptr, uint32_t(0)); });
return undefined;
}
// function 155575
Value w5397(const Call& c) { Globals& G = *now_; (void)c;   const Value head6_44526 = c.fn->held_()[0];  Value c2_44527 = c[0]; 
return Value(equal(({ const Value t82010[] = {c2_44527}; call(G.headOf2_5132, undefined, t82010, uint32_t(1)); }), head6_44526));
}
// calm 156195
Value f5416(Value g_44629, double hold4_44630) { if (missing(hold4_44630)) hold4_44630 = 12.0; 
Value n3_44631 = lengthOf(g_44629, SITE(51129));
if (less(n3_44631, Value(8.0), 0)) {
return g_44629;
}

Value x_44633 = ({ const Value t82218 = global(NM(213), SITE(51130)); ({ const Value t82219[] = {g_44629}; invoke(t82218, NM(123), SITE(51131), t82219, uint32_t(1)); }); }); Value r4_44634 = ({ const Value t82220 = f5417(x_44633, n3_44631, hold4_44630); ({ const Value t82221[] = {Value(function(w5418, "", 2, {g_44629}, 2))}; invoke(t82220, NM(16), SITE(51132), t82221, uint32_t(1)); }); }); Value p_44635 = ({ const Value t82222 = global(NM(213), SITE(51133)); ({ const Value t82223[] = {r4_44634}; invoke(t82222, NM(123), SITE(51134), t82223, uint32_t(1)); }); });
Value rr2_44636 = ({ const Value t82224 = r4_44634; ({ const Value t82225[] = {Value(function(w5419, "", 2, {}, 2)), Value(0.0)}; invoke(t82224, NM(132), SITE(51135), t82225, uint32_t(2)); }); });
{ double k_44647 = 0.0;
for (; ((k_44647 < 120.0) && less(rr2_44636, Value(1e-10), 1)); (k_44647 = (k_44647 + 1.0))) {
{
Value q2_44648 = f5417(p_44635, n3_44631, hold4_44630); double al_44649 = ({ Value t82229 = rr2_44636; (num(t82229) / num(({ const Value t82227 = p_44635; ({ const Value t82228[] = {Value(function(w5420, "", 3, {q2_44648}, 2)), Value(0.0)}; invoke(t82227, NM(132), SITE(51136), t82228, uint32_t(2)); }); }))); });
double s2_44650 = 0.0;
{ double i_44654 = 0.0;
for (; less(Value(i_44654), n3_44631, 0); (i_44654 = (i_44654 + 1.0))) {
{
(void)({ const Value t82231 = x_44633; const Value t82232 = Value(i_44654); const Value t82233 = element(t82231, t82232); const Value t82234 = add(t82233, Value((al_44649 * num(element(p_44635, i_44654))))); put(t82231, t82232, t82234); t82234; });
(void)({ const Value t82235 = r4_44634; const Value t82236 = Value(i_44654); const Value t82237 = element(t82235, t82236); const double t82238 = (num(t82237) - (al_44649 * num(element(q2_44648, i_44654)))); put(t82235, t82236, Value(t82238)); t82238; });
(void)(s2_44650 = ({ double t82240 = s2_44650; (t82240 + ({ Value t82239 = element(r4_44634, i_44654); (num(t82239) * num(element(r4_44634, i_44654))); })); }));
}
} }
{ double i_44655 = 0.0;
for (; less(Value(i_44655), n3_44631, 0); (i_44655 = (i_44655 + 1.0))) {
(void)({ double t82246 = i_44655; ({ const Value t82245 = ({ Value t82244 = element(r4_44634, i_44655); add(t82244, Value(({ double t82243 = ({ double t82242 = s2_44650; (t82242 / num(rr2_44636)); }); (t82243 * num(element(p_44635, i_44655))); }))); }); put(p_44635, Value(t82246), t82245); t82245; }); });
} }
(void)(rr2_44636 = Value(s2_44650));
}
} }
Value out10_44637 = Value(array());
{ double i_44656 = 0.0;
for (; less(Value(i_44656), n3_44631, 0); (i_44656 = (i_44656 + 1.0))) {
{
double v_44657 = (({ Value t82249 = element(g_44629, ({ double t82248 = (num(n3_44631) - 1.0); Jmin(t82248, (i_44656 + 1.0)); })); (num(t82249) - num(element(g_44629, Jmax(0.0, (i_44656 - 1.0))))); }) * 5.0); double w_44658 = Jmax(0.0, Jmin(1.0, ((v_44657 - 2.0) / 6.0)));
(void)({ const Value t82250 = out10_44637; ({ const Value t82251[] = {Value(({ Value t82255 = ({ const Value t82252 = element(out10_44637, (i_44656 - 1.0)); !t82252.none() ? t82252 : Value((-1000000000.0)); }); Jmax(num(t82255), num(({ Value t82254 = element(g_44629, i_44656); add(t82254, Value((({ Value t82253 = element(x_44633, i_44656); (num(t82253) - num(element(g_44629, i_44656))); }) * w_44658))); }))); }))}; invoke(t82250, NM(2), SITE(51137), t82251, uint32_t(1)); }); });
}
} }
return out10_44637;
}
// function 164612
Value w5484(const Call& c) { Globals& G = *now_; (void)c;   Box* T6_45105 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value y_45100 = c.fn->held_()[1]; Box* z_45107 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value x_45096 = c.fn->held_()[3]; Box* short2_45109 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* X_45111 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* nz_45108 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value grey2_45102 = c.fn->held_()[7]; const Value at19_45112 = c.fn->held_()[8]; const double gap3_45110 = num(c.fn->held_()[9]);  Value q2_45117 = c[0]; Value i_45118 = c[1]; 
const Value t83021 = listOf(element(T6_45105->v, i_45118)); Value W9_45119 = element(t83021, 0.0); Value n3_45120 = element(t83021, 1.0); double ny_45121 = ((num(y_45100) - (num(z_45107->v) * 0.8)) - 3.5);
(void)({ const Value t83022[] = {x_45096, (truthy(({ const Value t83023 = short2_45109->v; !truthy(t83023) ? t83023 : get(q2_45117, NM(302), SITE(51731)); })) ? get(q2_45117, NM(302), SITE(51729)) : get(q2_45117, NM(126), SITE(51730))), X_45111->v, Value(ny_45121), nz_45108->v, grey2_45102}; call(G.label_60, undefined, t83022, uint32_t(6)); });
(void)({ Value t83026 = get(q2_45117, NM(174), SITE(51732)); Value t83027 = add(X_45111->v, n3_45120); Value t83028 = ({ const Value t83024[] = {z_45107->v, Value(600.0)}; call(G.F_31, undefined, t83024, uint32_t(2)); }); f4(x_45096, t83026, t83027, y_45100, t83028, ({ const Value t83025 = get(q2_45117, NM(186), SITE(51733)); truthy(t83025) ? t83025 : get(G.C_30, NM(39), SITE(51734)); }), undefined); });
if (truthy(get(q2_45117, NM(125), SITE(51735)))) {
(void)({ const Value t83029[] = {x_45096, get(q2_45117, NM(125), SITE(51736)), add(add(X_45111->v, n3_45120), Value(3.0)), y_45100, Value((num(nz_45108->v) - 0.5)), grey2_45102}; call(G.label_60, undefined, t83029, uint32_t(6)); });
}
if (!looseEqual(get(q2_45117, NM(146), SITE(51737)), null)) {
(void)({ const Value t83030[] = {x_45096, X_45111->v, add(y_45100, Value(3.5)), Value(Jmax(num(W9_45119), 30.0)), q2_45117}; call(G.bar2_5447, undefined, t83030, uint32_t(5)); });
}
(void)({ const Value t83031 = at19_45112; ({ const Value t83032[] = {listed({X_45111->v, add(X_45111->v, W9_45119)})}; invoke(t83031, NM(2), SITE(51738), t83032, uint32_t(1)); }); });
(void)(X_45111->v = ({ Value t83033 = X_45111->v; add(t83033, add(W9_45119, Value(gap3_45110))); }));
return undefined;
}
// function 164898
Value w5508(const Call& c) { (void)c;     Value q2_45265 = c[0]; 
return element(q2_45265, 1.0);
}
// sprite 168840
Value f5524(Value j_45347) { 
Value w_45348 = get(j_45347, NM(4), SITE(52113)); double h4_45349 = double(i32(num(get(j_45347, NM(140), SITE(52114)))) >> (u32(1.0) & 31)); Value D11_45350 = get(j_45347, NM(235), SITE(52115)); Value o_45351 = ({ const Value t83465[] = {Value(((num(w_45348) * h4_45349) * 4.0))}; construct(global(NM(241), SITE(52116)), t83465, uint32_t(1)); });
Value a2_45352 = w_45348; double b_45353 = 0.0; double low9_45354 = 0.0;
{ double y_45356 = 0.0; double i_45357 = 0.0;
for (; (y_45356 < h4_45349); (y_45356 = (y_45356 + 1.0))) {
{ double x_45358 = 0.0;
for (; less(Value(x_45358), w_45348, 0); (x_45358 = (x_45358 + 1.0)), (void)(i_45357 = (i_45357 + 4.0))) {
{
Value s2_45359 = element(D11_45350, (({ double t83468 = i_45357; (t83468 + ((num(w_45348) * h4_45349) * 4.0)); }) + 1.0));
(void)({ double t83470 = i_45357; ({ const Value t83469 = element(D11_45350, i_45357); put(o_45351, Value(t83470), t83469); t83469; }); });
(void)({ double t83472 = (i_45357 + 1.0); ({ const Value t83471 = element(D11_45350, (i_45357 + 1.0)); put(o_45351, Value(t83472), t83471); t83471; }); });
(void)({ double t83474 = (i_45357 + 2.0); ({ const Value t83473 = element(D11_45350, (i_45357 + 2.0)); put(o_45351, Value(t83474), t83473); t83473; }); });
(void)({ double t83476 = (i_45357 + 3.0); ({ const Value t83475 = (less(s2_45359, Value(6.0), 0) ? Value(0.0) : s2_45359); put(o_45351, Value(t83476), t83475); t83475; }); });
if (less(s2_45359, Value(236.0), 1)) {
{
if (({ double t83477 = x_45358; less(Value(t83477), a2_45352, 0); })) {
(void)(a2_45352 = Value(x_45358));
}
if (({ double t83478 = x_45358; (t83478 > b_45353); })) {
(void)(b_45353 = x_45358);
}
(void)(low9_45354 = y_45356);
}
}
}
} }
} }
Value c2_45355 = ({ const Value t83479[] = {w_45348, Value(h4_45349)}; construct(global(NM(2079), SITE(52117)), t83479, uint32_t(2)); });
(void)({ const Value t83482 = ({ const Value t83480 = c2_45355; ({ const Value t83481[] = {TX(20)}; invoke(t83480, NM(43), SITE(52118), t83481, uint32_t(1)); }); }); ({ const Value t83483[] = {({ const Value t83484[] = {o_45351, w_45348, Value(h4_45349)}; construct(global(NM(232), SITE(52119)), t83484, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t83482, NM(243), SITE(52120), t83483, uint32_t(3)); }); });
return made(SHAPE(827), {c2_45355, w_45348, Value(h4_45349), Value(({ double t83485 = b_45353; (t83485 - num(a2_45352)); })), Value((num(({ Value t83486 = a2_45352; add(t83486, Value(b_45353)); })) / 2.0)), Value((low9_45354 - 2.0))});
}
// function 170955
Value w5657(const Call& c) { (void)c;     Value t2_45833 = c[0]; 
return made(SHAPE(848), {get(t2_45833, NM(91), SITE(53308)), get(t2_45833, NM(39), SITE(53309)), Value(array())});
}
// R6 172799
Value f5773(bool win3_46273, Value why_46274, double margin_46275) { Globals& G = *now_; if (missing(margin_46275)) margin_46275 = 0.0; 
return made(SHAPE(915), {Value(win3_46273), why_46274, Value((truthy(margin_46275) ? Jmax(0.001, num(({ const Value t85651[] = {Value(std::fabs(margin_46275))}; call(G.r3_5703, undefined, t85651, uint32_t(1)); }))) : 0.0))});
}
// function 172990
Value w5804(const Call& c) { (void)c;   const Value trip4_46352 = c.fn->held_()[0];  Value x_46383 = c[0]; 
return Value(({ Value t86132 = get(x_46383, NM(80), SITE(54717)); equal(t86132, Value(num(get(trip4_46352, NM(2132), SITE(54718))))); }));
}
// function 173185
Value w5829(const Call& c) { Globals& G = *now_; (void)c;     Value i_46449 = c[0]; 
return made(SHAPE(934), {i_46449, ({ const Value t86297[] = {Value(((num(get(element(G.CARS6_5716, i_46449), NM(2245), SITE(54857))) * 0.0075) + 45.0))}; call(G.round52_5706, undefined, t86297, uint32_t(1)); }), ({ const Value t86298[] = {Value(Jmax(150.0, (num(get(element(G.CARS6_5716, i_46449), NM(2245), SITE(54858))) * 0.12)))}; call(G.round52_5706, undefined, t86298, uint32_t(1)); })});
}
// firstRace 175369
Value f5988(Value s2_46988) { Globals& G = *now_; 
Value d_46989 = f5958(s2_46988); Value c2_46990 = get(d_46989, NM(1137), SITE(57128)); Value m3_46991 = ({ Value t88550 = element(get(get(element(get(d_46989, NM(2386), SITE(57129)), 1.0), NM(2070), SITE(57130)), NM(428), SITE(57131)), 1.0); f5867(s2_46988, t88550, (equal(get(s2_46988, NM(2087), SITE(57133)), c2_46990) ? TX(3613) : ({ Value t88548; t88548 = ({ const Value t88549 = c2_46990; if (t88549.none()) goto L88547; get(t88549, NM(80), SITE(57132)); }); L88547: t88548; }))); }); Value need3_46992 = (truthy(({ const Value t88551 = regex(TX(3967), ""); ({ const Value t88552[] = {get(m3_46991, NM(442), SITE(57135))}; invoke(t88551, NM(72), SITE(57136), t88552, uint32_t(1)); }); })) ? get(m3_46991, NM(2107), SITE(57134)) : Value(array())); Value it_46993 = glue({TX(3974), ({ const Value t88553[] = {({ Value t88555; t88555 = ({ const Value t88556 = c2_46990; if (t88556.none()) goto L88554; get(t88556, NM(495), SITE(57137)); }); L88554: t88555; })}; call(G.ride5_5731, undefined, t88553, uint32_t(1)); })});
return (truthy(lengthOf(need3_46992, SITE(57141))) ? glue({it_46993, TX(3975), ({ const Value t88559 = ({ const Value t88557 = need3_46992; ({ const Value t88558[] = {Value(function(w5989, "", 1, {}, 2))}; invoke(t88557, NM(16), SITE(57138), t88558, uint32_t(1)); }); }); ({ const Value t88560[] = {TX(3816)}; invoke(t88559, NM(17), SITE(57139), t88560, uint32_t(1)); }); }), TX(2834), ({ const Value t88561[] = {({ const Value t88562[] = {({ const Value t88563 = need3_46992; ({ const Value t88564[] = {Value(function(w5990, "", 1, {}, 2))}; invoke(t88563, NM(16), SITE(57140), t88564, uint32_t(1)); }); })}; call(G.sum3_5704, undefined, t88562, uint32_t(1)); })}; call(G.money_5705, undefined, t88561, uint32_t(1)); }), TX(2883)}) : glue({it_46993, TX(3976)}));
}
// function 176496
Value w6050(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47246 = c[0]; 
return ({ const Value t89182[] = {p2_47246}; call(G.bench_2437, undefined, t89182, uint32_t(1)); });
}
// function 176513
Value w6062(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47181 = c.fn->held_()[0];  Value p3_47258 = c[0]; 
return ({ const Value t89203[] = {p3_47258, ({ Obj* t89204 = object(3); t89204->put(NM(2402), Value(1.0)); t89204->put(NM(186), TX(4164)); copyInto(t89204, get(s2_47181, NM(2395), SITE(57563))); Value{t89204}; })}; call(G.mug_2441, undefined, t89203, uint32_t(2)); });
}
// function 177450
Value w6135(const Call& c) { (void)c;   const bool old3_47542 = truthy(c.fn->held_()[0]); const Value i1_47528 = c.fn->held_()[1]; const Value i2_47529 = c.fn->held_()[2];  Value p2_47551 = c[0]; 
return f2035(p2_47551, (old3_47542 ? i1_47528 : i2_47529), made(SHAPE(990), {Value(0.0)}));
}
// view 178334
Value w6213(const Call& c) { (void)c;   const Value near15_47811 = c.fn->held_()[0]; const Value all6_47812 = c.fn->held_()[1];  Value t_47813 = c[0]; 
return (less(t_47813, Value(8.7), 0) ? near15_47811 : all6_47812);
}
// wall6 178649
Value f6228(Value f3_47902, Value p_47864, Value X_47859, Value a0_47877, Value B14_47863) { 
return ({ const Value t90630 = p_47864; ({ const Value t90631[] = {({ const Value t90632[] = {a0_47877}; call(X_47859, undefined, t90632, uint32_t(1)); }), B14_47863, f3_47902}; invoke(t90630, NM(81), SITE(58407), t90631, uint32_t(3)); }); });
}
// function 179471
Value w6284(const Call& c) { (void)c;     Value p2_48080 = c[0]; 
(void)({ const Value t91376 = p2_48080; ({ const Value t91377[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(1910), Value(0.0)}; invoke(t91376, NM(61), SITE(58777), t91377, uint32_t(6)); }); });
(void)({ const Value t91378 = p2_48080; ({ const Value t91379[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(4424), Value(1.0), Value(0.004)}; invoke(t91378, NM(61), SITE(58778), t91379, uint32_t(7)); }); });
(void)({ const Value t91380 = p2_48080; ({ const Value t91381[] = {TX(4548), Value(0.05), Value(0.055), Value(0.06), TX(4549)}; invoke(t91380, NM(174), SITE(58779), t91381, uint32_t(5)); }); });
(void)({ const Value t91382 = p2_48080; ({ const Value t91383[] = {TX(4550), Value(0.05), Value(0.015), Value(0.04), TX(4549)}; invoke(t91382, NM(174), SITE(58780), t91383, uint32_t(5)); }); });
return undefined;
}
// function 179547
Value w6302(const Call& c) { (void)c;     Value p3_48107 = c[0]; 
(void)({ const Value t91502 = p3_48107; ({ const Value t91503[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(4353), Value(1.0), Value(0.008)}; invoke(t91502, NM(61), SITE(58837), t91503, uint32_t(7)); }); });
(void)({ const Value t91504 = p3_48107; ({ const Value t91505[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1829), Value(1.0), Value(0.008)}; invoke(t91504, NM(61), SITE(58838), t91505, uint32_t(7)); }); });
return undefined;
}
// function 180614
Value w6353(const Call& c) { (void)c;   const Value t_48254 = c.fn->held_()[0]; const Value X_48249 = c.fn->held_()[1]; const Value u_48255 = c.fn->held_()[2];  Value p_48259 = c[0]; 
if (less(t_48254, Value(12.9), 1)) {
(void)({ const Value t91916 = p_48259; ({ const Value t91917[] = {add(X_48249, Value(1.35)), Value(0.0), Value(function(w6354, "", 1, {}, 2))}; invoke(t91916, NM(664), SITE(59052), t91917, uint32_t(3)); }); });
} else {
(void)({ const Value t91918 = p_48259; ({ const Value t91919[] = {X_48249, Value(0.122), Value(function(w6355, "", 1, {u_48255, t_48254}, 2))}; invoke(t91918, NM(664), SITE(59053), t91919, uint32_t(3)); }); });
}
return undefined;
}
// found 180734
Value f6388(Value c2_48329, Value d_48330) { Globals& G = *now_; 
const Value t92171 = c2_48329; needObject(t92171); Value P15_48331 = get(t92171, NM(876), SITE(59184)); Value G22_48332 = get(t92171, NM(703), SITE(59185)); Value w_48333 = ({ const Value t92172[] = {G22_48332}; call(G.screen4_6209, undefined, t92172, uint32_t(1)); }); Value y_48334 = ({ const Value t92173[] = {TX(3153), add(get(get(get(P15_48331, NM(81), SITE(59186)), NM(2455), SITE(59187)), NM(7), SITE(59188)), Value(0.4)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6032, t92173, uint32_t(3)); }); bool v_48335 = equal(get(d_48330, NM(152), SITE(59189)), TX(4684)); Value X_48336 = (equal(get(d_48330, NM(152), SITE(59193)), TX(2747)) ? add(get(G22_48332, NM(166), SITE(59190)), Value(0.75)) : Value(({ Value t92174 = add(element(w_48333, 0.0), Value(0.62)); Jmax(num(t92174), num(add(get(get(G22_48332, NM(149), SITE(59191)), NM(7), SITE(59192)), Value(0.1)))); })));
(void)({ const Value t92179 = ({ const Value t92177 = ({ const Value t92175 = y_48334; ({ const Value t92176[] = {TX(1121), Value(1.5), made(SHAPE(181), {TX(1074)})}; invoke(t92175, NM(1131), SITE(59194), t92176, uint32_t(3)); }); }); ({ const Value t92178[] = {X_48336, Value(1.0), made(SHAPE(181), {TX(1074)})}; invoke(t92177, NM(1127), SITE(59195), t92178, uint32_t(3)); }); }); ({ const Value t92180[] = {Value((-1.0))}; invoke(t92179, NM(169), SITE(59196), t92180, uint32_t(1)); }); });
Value t0_48337 = get(y_48334, NM(174), SITE(59197));
(void)({ const Value t92185 = ({ const Value t92183 = ({ const Value t92181 = y_48334; ({ const Value t92182[] = {TX(4390), Value(0.9)}; invoke(t92181, NM(1131), SITE(59198), t92182, uint32_t(2)); }); }); ({ const Value t92184[] = {TX(1381), Value(40.0)}; invoke(t92183, NM(1131), SITE(59199), t92184, uint32_t(2)); }); }); invoke(t92185, NM(101), SITE(59200), nullptr, uint32_t(0)); });
Value c1_48338 = add(t0_48337, Value(2.0)); Value c22_48339 = add(c1_48338, Value(3.4)); Value c3_48340 = add(c22_48339, Value(2.8)); Value len3_48341 = add(c3_48340, Value(3.0)); Value l_48342 = ({ Value t92186 = made(SHAPE(1048), {listed({TX(4685), TX(4686), TX(2), TX(4687)}), listed({TX(4688), TX(4689), TX(4690), TX(4691)}), listed({TX(4692), TX(4693), TX(4694), TX(4687)}), listed({TX(4695), TX(4696), TX(4697), TX(4687)})}); element(t92186, get(d_48330, NM(152), SITE(59201))); }); double hx7_48343 = (num(X_48336) - 0.39); double hy2_48344 = 1.24;
return made(SHAPE(1041), {len3_48341, listed({c1_48338, c22_48339, c3_48340}), Value(function(w6389, "view", 1, {c1_48338, c3_48340, P15_48331, c22_48339, Value(hx7_48343), Value(hy2_48344), d_48330, G22_48332}, 2)), Value(array()), ({ Arr* t92187 = array(2); t92187->push(listed({add(t0_48337, Value(0.8)), TX(1139)})); spread(t92187, (v_48335 ? Value(array()) : listed({listed({add(c3_48340, Value(0.04)), TX(1440)})}))); Value{t92187}; }), Value(function(w6390, "at", 1, {y_48334, t0_48337, w_48333, c3_48340, Value(v_48335), d_48330, G22_48332, Value(hx7_48343), Value(hy2_48344), l_48342, c22_48339}, 0))});
}
// function 181073
Value w6491(const Call& c) { Globals& G = *now_; (void)c;   const bool second4_48648 = truthy(c.fn->held_()[0]); const double s2_48649 = num(c.fn->held_()[1]); const Value t_48647 = c.fn->held_()[2];  Value p2_48661 = c[0]; 
return ({ const Value t92661[] = {p2_48661, Value((second4_48648 && (s2_48649 > 3.7))), t_48647}; call(G.wreck2_6204, undefined, t92661, uint32_t(3)); });
}
// mostly 181086
Value f6497(Value c2_48670, Value d_48671) { 
const Value t92683 = c2_48670; needObject(t92683); Value P15_48672 = get(t92683, NM(876), SITE(59571)); Value G22_48673 = get(t92683, NM(703), SITE(59572)); bool v_48674 = !equal(get(d_48671, NM(152), SITE(59573)), TX(766)); Value X_48675 = add(get(P15_48672, NM(61), SITE(59574)), Value(0.15)); double len3_48676 = 11.2;
return made(SHAPE(1041), {Value(len3_48676), (v_48674 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w6498, "view", 1, {Value(v_48674), X_48675}, 2)), ({ Arr* t92684 = array(3); t92684->push(listed({Value(0.4), TX(3050), TX(4743)})); spread(t92684, (v_48674 ? listed({listed({Value(4.5), TX(3050), TX(4744)})}) : Value(array()))); t92684->push(listed({Value((v_48674 ? 8.0 : 5.0)), TX(3069), TX(4745)})); Value{t92684}; }), listed({listed({Value(3.6), TX(1405), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(1405), Value(2.0), Value(0.6)})}), Value(function(w6499, "at", 1, {X_48675, Value(v_48674), d_48671, G22_48673}, 0))});
}
// function 181588
Value w6600(const Call& c) { (void)c;   const Value t_49089 = c.fn->held_()[0];  Value q2_49096 = c[0]; 
return Value((less(t_49089, q2_49096, 0) ? 0.0 : std::exp(((-(num(t_49089) - num(q2_49096))) * 14.0))));
}
// fx 181688
Value w6620(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_49157 = c.fn->held_()[0]; const Value wux_49159 = c.fn->held_()[1]; const Value wy_49154 = c.fn->held_()[2]; const Value t_49156 = c.fn->held_()[3]; const Value gr_49161 = c.fn->held_()[4]; const Value gx_49162 = c.fn->held_()[5];  Value x_49165 = c[0]; Value V5_49166 = c[1]; Value X_49167 = c[2]; 
if (truthy(arc2_49157)) {
(void)({ const Value t93598[] = {x_49165, ({ const Value t93599[] = {wux_49159}; call(X_49167, undefined, t93599, uint32_t(1)); }), Value(({ Value t93600 = get(V5_49166, NM(8), SITE(60110)); (num(t93600) - (num(wy_49154) * num(get(V5_49166, NM(152), SITE(60111))))); })), get(V5_49166, NM(152), SITE(60112)), t_49156, Value(22.0), Value(0.7)}; call(G.sparks2_6011, undefined, t93598, uint32_t(7)); });
}
if (truthy(gr_49161)) {
(void)({ const Value t93601[] = {x_49165, ({ const Value t93602[] = {gx_49162}; call(X_49167, undefined, t93602, uint32_t(1)); }), Value(({ Value t93604 = get(V5_49166, NM(8), SITE(60113)); (num(t93604) - ({ Value t93603 = add(wy_49154, Value(0.045)); (num(t93603) * num(get(V5_49166, NM(152), SITE(60114)))); })); })), get(V5_49166, NM(152), SITE(60115)), t_49156, wy_49154}; call(G.stream5_6261, undefined, t93601, uint32_t(6)); });
}
return undefined;
}
// visit2 182474
Value f6647(Value mem_49267, Value room9_49268, Value q2_49269) { Globals& G = *now_; 
Value n3_49270 = ({ Value t93783 = ({ const Value t93781 = mem_49267; Value t93780 = get(t93781, NM(2480), SITE(60218)); if (!truthy(t93780)) { t93780 = Value(object()); set(t93781, NM(2480), t93780, SITE(60219)); } t93780; }); ({ const Value t93782 = add(({ const Value t93779 = element(get(mem_49267, NM(2480), SITE(60217)), room9_49268); truthy(t93779) ? t93779 : Value(0.0); }), Value(1.0)); put(t93783, room9_49268, t93782); t93782; }); }); Value R6_49271 = ({ const Value t93784[] = {({ Value t93789 = ({ double t93786 = (num(n3_49270) * 7.0); add(Value(t93786), ({ const Value t93785 = element(made(SHAPE(1154), {Value(3.0), Value(5.0), Value(11.0)}), room9_49268); truthy(t93785) ? t93785 : Value(0.0); })); }); add(t93789, Value((num(({ const Value t93788 = mem_49267; Value t93787 = get(t93788, NM(492), SITE(60220)); if (!truthy(t93787)) { t93787 = Value(1.0); set(t93788, NM(492), t93787, SITE(60221)); } t93787; })) * 101.0))); })}; call(G.seeded_6286, undefined, t93784, uint32_t(1)); }); Value told5_49272 = ({ const Value t93791 = mem_49267; Value t93790 = get(t93791, NM(2196), SITE(60222)); if (!truthy(t93790)) { t93790 = Value(object()); set(t93791, NM(2196), t93790, SITE(60223)); } t93790; }); Value rare4_49273 = ({ const Value t93793 = mem_49267; Value t93792 = get(t93793, NM(1554), SITE(60224)); if (!truthy(t93792)) { t93792 = Value(object()); set(t93793, NM(1554), t93792, SITE(60225)); } t93792; }); Value said2_49274 = ({ const Value t93795 = mem_49267; Value t93794 = get(t93795, NM(2237), SITE(60226)); if (!truthy(t93794)) { t93794 = Value(object()); set(t93795, NM(2237), t93794, SITE(60227)); } t93794; }); Value may_49275 = ({ const Value t93796 = element(G.ROOMS3_6281, room9_49268); ({ const Value t93797[] = {Value(function(w6648, "", 1, {n3_49270, told5_49272, q2_49269}, 2))}; invoke(t93796, NM(70), SITE(60228), t93797, uint32_t(1)); }); }); Value stories_49276 = Value(array());
while (truthy(({ const bool t93798 = less(lengthOf(stories_49276, SITE(60229)), Value(2.0), 0); !t93798 ? Value(t93798) : lengthOf(may_49275, SITE(60230)); }))) {
(void)({ const Value t93799 = stories_49276; ({ Arr* t93800 = array(1); spread(t93800, ({ const Value t93801 = may_49275; ({ const Value t93802[] = {Value(double(i32(({ Value t93803 = call(R6_49271, undefined, nullptr, uint32_t(0)); (num(t93803) * num(lengthOf(may_49275, SITE(60231)))); })) | i32(0.0))), Value(1.0)}; invoke(t93801, NM(526), SITE(60232), t93802, uint32_t(2)); }); })); const Value t93800r = invoke(t93799, NM(2), SITE(60233), t93800->a, uint32_t(t93800->n)); keep(t93800); t93800r; }); });
}
for (Walk t93804(stories_49276); t93804.next();) { Value k_49280 = t93804.now();
(void)({ const Value t93805 = n3_49270; put(told5_49272, k_49280, t93805); t93805; });
}
Value found2_49277 = null;
Value at19_49278 = ({ const Value t93808 = ({ const Value t93806 = global(NM(50), SITE(60234)); ({ const Value t93807[] = {G.RARE5_6282}; invoke(t93806, NM(112), SITE(60235), t93807, uint32_t(1)); }); }); ({ const Value t93809[] = {Value(function(w6649, "", 1, {room9_49268}, 2))}; invoke(t93808, NM(70), SITE(60236), t93809, uint32_t(1)); }); });
for (Walk t93810(at19_49278); t93810.next();) { Value k_49282 = t93810.now();
{
Value p_49283 = call(R6_49271, undefined, nullptr, uint32_t(0));
double long4_49284 = (num(n3_49270) - num(({ const Value t93811 = element(rare4_49273, k_49282); !t93811.none() ? t93811 : Value(0.0); })));
if (truthy(({ const bool t93816 = ((!truthy(found2_49277) && less(p_49283, Value((num(element(element(G.RARE5_6282, k_49282), 1.0)) * (1.0 + (Jmax(0.0, (long4_49284 - 90.0)) / 45.0)))), 0)) && ((num(n3_49270) - num(({ const Value t93812 = element(rare4_49273, k_49282); !t93812.none() ? t93812 : Value((-99.0)); }))) >= 40.0)); !t93816 ? Value(t93816) : ({ const Value t93813 = element(G.RARE5_6282, k_49282); const Value t93814 = element(t93813, Value(2.0)); ({ const Value t93815[] = {q2_49269}; call(t93814, t93813, t93815, uint32_t(1)); }); }); }))) {
{
(void)(found2_49277 = k_49282);
(void)({ const Value t93817 = n3_49270; put(rare4_49273, k_49282, t93817); t93817; });
}
}
}
}
return made(SHAPE(1155), {n3_49270, room9_49268, stories_49276, found2_49277, f6643(said2_49274, ({ const Value t93821 = ({ Value t93819; t93819 = ({ const Value t93820 = element(G.OWN9_6230, room9_49268); if (t93820.none()) goto L93818; get(t93820, NM(1473), SITE(60237)); }); L93818: t93819; }); truthy(t93821) ? t93821 : room9_49268; }), TX(4843), n3_49270, R6_49271), R6_49271, Value((truthy(get(q2_49269, NM(2444), SITE(60242))) ? (equal(({ const Value t93822 = get(q2_49269, NM(2444), SITE(60238)); invoke(t93822, NM(2483), SITE(60239), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t93823 = get(q2_49269, NM(2444), SITE(60240)); invoke(t93823, NM(2484), SITE(60241), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t93824 = listed({TX(3635), TX(4733), TX(4728)}); element(t93824, Jmod(num(n3_49270), 3.0)); })});
}
// function 184311
Value w6705(const Call& c) { (void)c;   const Value c2_49553 = c.fn->held_()[0];  Value q2_49554 = c[0]; 
return Value(({ Value t94338 = get(q2_49554, NM(80), SITE(60662)); equal(t94338, get(c2_49553, NM(80), SITE(60663))); }));
}
// function 184738
Value w6759(const Call& c) { (void)c;   const Value f3_49743 = c.fn->held_()[0];  Value o_49749 = c[0]; 
return Value(({ Value t94625 = get(o_49749, NM(80), SITE(60899)); equal(t94625, get(f3_49743, NM(80), SITE(60900))); }));
}
// slip2 193932
Value f6833(Value t_50047) { Globals& G = *now_; 
if (truthy(get(G.S43_6759, NM(680), SITE(61749)))) {
return ({ const Value t95536 = G.runs4_7085; ({ const Value t95537[] = {({ const Value t95538[] = {TX(5064)}; call(G.__6732, undefined, t95538, uint32_t(1)); }), t_50047}; invoke(t95536, NM(2206), SITE(61750), t95537, uint32_t(2)); }); });
}
Value r4_50048 = get(G.S43_6759, NM(617), SITE(61751)); Value c2_50049 = ({ Value t95539 = G.cars5_6737; element(t95539, get(G.S43_6759, NM(495), SITE(61752))); }); Value b_50050 = ({ const Value t95540[] = {get(G.S43_6759, NM(495), SITE(61753))}; call(G.best_6790, undefined, t95540, uint32_t(1)); }); bool foul_50051 = less(get(t_50047, NM(1910), SITE(61754)), Value(0.0), 1); Value mine7_50052 = (!looseEqual(get(r4_50048, NM(2089), SITE(61757)), null) ? ({ Value t95541 = get(t_50047, NM(1591), SITE(61755)); add(t95541, get(r4_50048, NM(2089), SITE(61756))); }) : null); Value rv_50053 = call(G.rivalData_6792, undefined, nullptr, uint32_t(0)); Value theirs2_50054 = ({ const Value t95542 = rv_50053; !truthy(t95542) ? t95542 : get(rv_50053, NM(732), SITE(61758)); });
(void)({ const bool t95543 = true; set(r4_50048, NM(610), Value(t95543), SITE(61759)); t95543; });
bool counts_50055 = (!looseEqual(get(r4_50048, NM(2089), SITE(61760)), null) && !foul_50051); bool record_50056 = ((counts_50055 && !truthy(get(r4_50048, NM(754), SITE(61761)))) && (!truthy(b_50050) || ({ Value t95544 = get(r4_50048, NM(2089), SITE(61762)); less(t95544, get(b_50050, NM(2089), SITE(61763)), 0); })));
if (record_50056) {
(void)({ const Value t95545 = G.strip5_6751; ({ const Value t95546[] = {Value(101.0)}; invoke(t95545, NM(2239), SITE(61764), t95546, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t95548 = ({ const Value t95547 = theirs2_50054; !truthy(t95547) ? t95547 : Value(counts_50055); }); !truthy(t95548) ? t95548 : Value(less(mine7_50052, theirs2_50054, 0)); }))) {
(void)({ const Value t95549 = G.strip5_6751; ({ const Value t95550[] = {Value(102.0), Value(1.0)}; invoke(t95549, NM(2239), SITE(61765), t95550, uint32_t(2)); }); });
}
}
Value title_50057 = (looseEqual(get(r4_50048, NM(2089), SITE(61768)), null) ? TX(2944) : (foul_50051 ? TX(2884) : (record_50056 ? glue({({ const Value t95551[] = {get(r4_50048, NM(2089), SITE(61766))}; call(G.f2_6799, undefined, t95551, uint32_t(1)); }), TX(5069)}) : ({ const Value t95552[] = {get(r4_50048, NM(2089), SITE(61767))}; call(G.f2_6799, undefined, t95552, uint32_t(1)); })))); Value sub3_50058 = Value(array());
if (!looseEqual(get(r4_50048, NM(2194), SITE(61769)), null)) {
(void)({ const Value t95553 = sub3_50058; ({ const Value t95554[] = {glue({TX(5070), ({ const Value t95555 = G.U_21; ({ const Value t95556[] = {get(r4_50048, NM(2194), SITE(61770))}; invoke(t95555, NM(296), SITE(61771), t95556, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(61772)), TX(2883)})}; invoke(t95553, NM(2), SITE(61773), t95554, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r4_50048, NM(12), SITE(61774)), null) && !looseEqual(get(r4_50048, NM(2089), SITE(61775)), null))) {
(void)({ const Value t95557 = sub3_50058; ({ const Value t95558[] = {glue({TX(5071), ({ const Value t95559 = G.U_21; ({ const Value t95560[] = {TX(2638), get(r4_50048, NM(12), SITE(61776))}; invoke(t95559, NM(103), SITE(61777), t95560, uint32_t(2)); }); }), TX(5072)})}; invoke(t95557, NM(2), SITE(61778), t95558, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t95562 = ({ const Value t95561 = theirs2_50054; !truthy(t95561) ? t95561 : Value(counts_50055); }); !truthy(t95562) ? t95562 : Value(!truthy(get(rv_50053, NM(1015), SITE(61779)))); }))) {
(void)({ const Value t95563 = sub3_50058; ({ const Value t95564[] = {(less(mine7_50052, theirs2_50054, 0) ? glue({TX(5073), (equal(get(rv_50053, NM(91), SITE(61780)), TX(5054)) ? TX(5074) : TX(5075)), TX(3857), ({ const Value t95565[] = {Value((num(theirs2_50054) - num(mine7_50052)))}; call(G.f2_6799, undefined, t95565, uint32_t(1)); }), TX(2938)}) : glue({(equal(get(rv_50053, NM(91), SITE(61781)), TX(5054)) ? TX(5076) : TX(5077)), TX(2880), ({ const Value t95566[] = {Value((num(mine7_50052) - num(theirs2_50054)))}; call(G.f2_6799, undefined, t95566, uint32_t(1)); }), TX(2938)}))}; invoke(t95563, NM(2), SITE(61782), t95564, uint32_t(1)); }); });
}
if (truthy(({ const Value t95567 = get(r4_50048, NM(754), SITE(61783)); !truthy(t95567) ? t95567 : Value(counts_50055); }))) {
(void)({ const Value t95568 = sub3_50058; ({ const Value t95569[] = {glue({get(r4_50048, NM(754), SITE(61784)), TX(5078)})}; invoke(t95568, NM(2), SITE(61785), t95569, uint32_t(1)); }); });
}
(void)({ const Value t95570 = sub3_50058; ({ Arr* t95571 = array(1); spread(t95571, ({ const Value t95574 = ({ Arr* t95572 = array(1); spread(t95572, ({ const Value t95573[] = {get(r4_50048, NM(1883), SITE(61786))}; construct(global(NM(306), SITE(61787)), t95573, uint32_t(1)); })); Value{t95572}; }); ({ const Value t95575[] = {Value(function(w6834, "", 1, {}, 2))}; invoke(t95574, NM(16), SITE(61788), t95575, uint32_t(1)); }); })); const Value t95571r = invoke(t95570, NM(2), SITE(61789), t95571->a, uint32_t(t95571->n)); keep(t95571); t95571r; }); });
bool broken_50059 = ((less(get(t_50047, NM(2000), SITE(61790)), Value(99.0), 0) || less(get(t_50047, NM(2007), SITE(61791)), Value(99.0), 0)) || less(get(t_50047, NM(2244), SITE(61792)), Value(0.0), 1)); bool finished_50060 = (less(get(t_50047, NM(2000), SITE(61793)), Value(0.0), 2) || less(get(t_50047, NM(2007), SITE(61794)), Value(0.0), 2));
Value old3_50061 = ({ const Value t95579 = ({ Value t95577; t95577 = ({ const Value t95578 = b_50050; if (t95578.none()) goto L95576; get(t95578, NM(2548), SITE(61795)); }); L95576: t95577; }); truthy(t95579) ? t95579 : Value(array()); }); Value rows6_50062 = ({ const Value t95584 = ({ const Value t95582 = ({ const Value t95580 = G.SPLITS_26; ({ const Value t95581[] = {Value(function(w6835, "", 1, {}, 2))}; invoke(t95580, NM(70), SITE(61796), t95581, uint32_t(1)); }); }); ({ const Value t95583[] = {Value(function(w6836, "", 2, {r4_50048, old3_50061}, 2))}; invoke(t95582, NM(16), SITE(61797), t95583, uint32_t(1)); }); }); ({ const Value t95585[] = {TX(2)}; invoke(t95584, NM(17), SITE(61798), t95585, uint32_t(1)); }); });
(void)f6826(t_50047);
if (truthy(({ const Value t95592 = ({ const Value t95589 = ({ Value t95587; t95587 = ({ const Value t95588 = rv_50053; if (t95588.none()) goto L95586; get(t95588, NM(1015), SITE(61799)); }); L95586: t95587; }); !truthy(t95589) ? t95589 : call(G.friend_5175, undefined, nullptr, uint32_t(0)); }); truthy(t95592) ? t95592 : ({ const Value t95591 = get(G.evening2_6994, NM(2557), SITE(61800)); !truthy(t95591) ? t95591 : Value(({ Value t95590 = get(get(G.evening2_6994, NM(2557), SITE(61801)), NM(61), SITE(61802)); equal(t95590, get(G.S43_6759, NM(617), SITE(61803))); })); }); }))) {
return ({ const Value t95593 = G.evening2_6994; ({ const Value t95594[] = {t_50047, ({ const Value t95598 = ({ const Value t95596 = ({ Arr* t95595 = array(2); t95595->push((record_50056 ? TX(5079) : TX(2))); spread(t95595, sub3_50058); Value{t95595}; }); ({ const Value t95597[] = {global(NM(332), SITE(61804))}; invoke(t95596, NM(70), SITE(61805), t95597, uint32_t(1)); }); }); ({ const Value t95599[] = {TX(67)}; invoke(t95598, NM(17), SITE(61806), t95599, uint32_t(1)); }); })}; invoke(t95593, NM(2206), SITE(61807), t95594, uint32_t(2)); }); });
}
Value el2_50063 = ({ const Value t95600[] = {TX(5064)}; call(G.__6732, undefined, t95600, uint32_t(1)); });
(void)({ const Value t95611 = glue({TX(2943), title_50057, TX(2946), ({ const Value t95601 = sub3_50058; ({ const Value t95602[] = {TX(67)}; invoke(t95601, NM(17), SITE(61808), t95602, uint32_t(1)); }); }), TX(2947), ({ const Value t95603[] = {get(G.S43_6759, NM(702), SITE(61809)), call(G.ruled2_6843, undefined, nullptr, uint32_t(0))}; call(G.levelName_4797, undefined, t95603, uint32_t(2)); }), TX(5080), ({ const Value t95604[] = {get(get(G.S43_6759, NM(1137), SITE(61810)), NM(91), SITE(61811))}; call(G.esc3_7018, undefined, t95604, uint32_t(1)); }), TX(5081), get(G.U_21, NM(126), SITE(61812)), TX(5082), (truthy(b_50050) ? TX(5083) : TX(2)), TX(5084), (truthy(({ const Value t95606 = lengthOf(get(r4_50048, NM(2548), SITE(61814)), SITE(61815)); truthy(t95606) ? t95606 : Value(foul_50051); })) ? ({ const Value t95605[] = {get(t_50047, NM(1591), SITE(61813))}; call(G.f2_6799, undefined, t95605, uint32_t(1)); }) : TX(2919)), TX(5085), rows6_50062, TX(5086), (truthy(lengthOf(get(r4_50048, NM(2267), SITE(61819)), SITE(61820))) ? glue({TX(5087), ({ const Value t95609 = ({ const Value t95607 = get(r4_50048, NM(2267), SITE(61816)); ({ const Value t95608[] = {Value(function(w6837, "", 2, {}, 2))}; invoke(t95607, NM(16), SITE(61817), t95608, uint32_t(1)); }); }); ({ const Value t95610[] = {TX(2)}; invoke(t95609, NM(17), SITE(61818), t95610, uint32_t(1)); }); }), TX(2848)}) : TX(2)), TX(5088), ((broken_50059 && equal(get(get(G.S43_6759, NM(2536), SITE(61821)), NM(2537), SITE(61822)), Value(2.0))) ? glue({TX(5089), (finished_50060 ? TX(5090) : TX(2)), TX(5091)}) : TX(2)), ((finished_50060 && equal(get(get(G.S43_6759, NM(2536), SITE(61823)), NM(2537), SITE(61824)), Value(2.0))) ? TX(2) : TX(5092)), TX(2848)}); set(el2_50063, NM(108), t95611, SITE(61825)); t95611; });
return undefined;
}
// heatCard 196299
Value f6884() { Globals& G = *now_; 
Value h4_50200 = get(G.tour_7077, NM(2528), SITE(62652)); Value f3_50201 = Value(function(w6885, "f3", 0, {h4_50200}, 2));
(void)({ const Value t96365 = get(get(h4_50200, NM(219), SITE(62653)), NM(2071), SITE(62654)); set(h4_50200, NM(1303), t96365, SITE(62655)); t96365; });
if (truthy(({ const Value t96366 = get(G.pad2_7148, NM(220), SITE(62656)); !truthy(t96366) ? t96366 : call(G.open9_7116, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t96367[] = {f3_50201}; call(G.keep3_7138, undefined, t96367, uint32_t(1)); });
} else {
(void)f6885(h4_50200);
}
return undefined;
}
Value w6884(const Call& c) { (void)c;  return Value(f6884()); }
// small 29
Value w6938(const Call& c) { Globals& G = *now_; (void)c;      
return G.small_231;
}
// function 1075
Value w7088(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50824 = c.fn->held_()[0]; const Value G22_50804 = c.fn->held_()[1]; const double cw_50850 = num(c.fn->held_()[2]); const double y2_50849 = num(c.fn->held_()[3]); const Value h4_50802 = c.fn->held_()[4]; const double fz_50851 = num(c.fn->held_()[5]); const Value grey2_50808 = c.fn->held_()[6];  Value q2_50871 = c[0]; Value i_50872 = c[1]; 
return ({ const Value t98826[] = {x_50824, q2_50871, ({ Value t98827 = get(G22_50804, NM(7), SITE(65206)); add(t98827, Value((less(i_50872, Value(1.0), 1) ? cw_50850 : 0.0))); }), Value((truthy(double(i32(num(i_50872)) & i32(1.0))) ? y2_50849 : (num(h4_50802) - 70.0))), Value(fz_50851), grey2_50808}; call(G.figure_105, undefined, t98826, uint32_t(6)); });
}
// function 2382
Value w7220(const Call& c) { (void)c;   const Value p_51663 = c.fn->held_()[0];  const Value t100748 = listOf(c[0]); Value c2_51674 = element(t100748, 0.0); Value on14_51675 = element(t100748, 1.0); Value i_51676 = c[1]; 
return ({ const Value t100749 = p_51663; ({ const Value t100750[] = {Value(((-64.0) + (num(i_51676) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on14_51675) ? c2_51674 : TX(5831))}; invoke(t100749, NM(476), SITE(66505), t100750, uint32_t(6)); }); });
}
// live 2806
Value w7254(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51168 = c.fn->held_()[0]; const Value clamp64_51170 = c.fn->held_()[1]; const Value fuel2_51174 = c.fn->held_()[2]; const Value SOFT11_51186 = c.fn->held_()[3]; const Value U2_51179 = c.fn->held_()[4];  Value p_51930 = c[0]; Value S44_51931 = c[1]; Value D11_51932 = c[2]; Value v_51933 = c[3]; 
Value t_51934 = get(v_51933, NM(174), SITE(66872)); Value O2_51935 = TX(5940); const Value t101375 = listOf(get(self, NM(207), SITE(66873))); Value l_51936 = element(t101375, 0.0); Value m3_51937 = element(t101375, 1.0); Value q2_51938 = element(t101375, 2.0); const Value t101376 = listOf(get(self, NM(329), SITE(66874))); Value a2_51939 = element(t101376, 0.0); Value b_51940 = element(t101376, 1.0); Value r4_51941 = element(t101376, 2.0);
(void)({ const Value t101382 = listed({listed({TX(5829), ({ const Value t101377 = get(v_51933, NM(220), SITE(66875)); !truthy(t101377) ? t101377 : Value(!truthy(get(t_51934, NM(2531), SITE(66876)))); })}), listed({TX(5829), ({ const Value t101380 = ({ const Value t101378 = get(v_51933, NM(220), SITE(66877)); !truthy(t101378) ? t101378 : get(t_51934, NM(2531), SITE(66878)); }); !truthy(t101380) ? t101380 : Value(less(({ const Value t101379 = get(t_51934, NM(2694), SITE(66879)); truthy(t101379) ? t101379 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5553), ({ const Value t101381 = get(v_51933, NM(220), SITE(66880)); !truthy(t101381) ? t101381 : Value(!!truthy(get(t_51934, NM(2695), SITE(66881)))); })})}); ({ const Value t101383[] = {Value(function(w7255, "", 2, {p_51930, l_51936, m3_51937}, 2))}; invoke(t101382, NM(21), SITE(66882), t101383, uint32_t(1)); }); });
(void)({ Value t101384 = get(v_51933, NM(1110), SITE(66883)); double t101385 = (num(a2_51939) - 1.0); f7147(p_51930, t101384, Value(t101385), add(b_51940, Value(18.0)), 9.0, 3.0, undefined, undefined, SOFT11_51186); });
(void)({ Value t101388 = get(v_51933, NM(38), SITE(66884)); f7147(p_51930, t101388, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t101386 = v_51933; ({ const Value t101387[] = {TX(5511), TX(5941)}; invoke(t101386, NM(190), SITE(66885), t101387, uint32_t(2)); }); }), undefined, SOFT11_51186); });
(void)({ const Value t101389 = p_51930; ({ const Value t101390[] = {l_51936, m3_51937, ({ const Value t101391[] = {Value((218.0 - (76.0 * num(({ const Value t101392[] = {({ const Value t101393[] = {t_51934, D11_51932}; call(fuel2_51174, undefined, t101393, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp64_51170, undefined, t101392, uint32_t(3)); })))))}; call(clk2_51168, undefined, t101391, uint32_t(1)); }), TX(5533), Value((num(q2_51938) - 5.0)), Value(3.4), O2_51935, Value(10.0)}; invoke(t101389, NM(1512), SITE(66886), t101390, uint32_t(8)); }); });
(void)({ const Value t101394 = p_51930; ({ const Value t101395[] = {l_51936, m3_51937, Value(6.4), TX(5942)}; invoke(t101394, NM(349), SITE(66887), t101395, uint32_t(4)); }); });
(void)({ const Value t101396 = p_51930; ({ const Value t101397[] = {l_51936, m3_51937, Value(6.4), Value(0.8), TX(5943)}; invoke(t101396, NM(48), SITE(66888), t101397, uint32_t(5)); }); });
for (Walk t101398(listed({listed({a2_51939, b_51940, ({ const Value t101400[] = {Value(((-162.0) + (290.0 * num(f7152(v_51933, Value(200.0), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t101400, uint32_t(1)); }), Value((num(r4_51941) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t101401 = p_51930; ({ const Value t101402[] = {S44_51931, get(v_51933, NM(0), SITE(66889))}; invoke(t101401, NM(1502), SITE(66890), t101402, uint32_t(2)); }); }), Value(66.0)})})); t101398.next();) { const Value t101399 = listOf(t101398.now()); Value X_51945 = element(t101399, 0.0); Value y_51946 = element(t101399, 1.0); Value w_51947 = element(t101399, 2.0); Value n3_51948 = element(t101399, 3.0);
{
(void)({ const Value t101403 = p_51930; ({ const Value t101404[] = {X_51945, y_51946, w_51947, TX(5533), n3_51948, Value(4.6), O2_51935, Value(16.0)}; invoke(t101403, NM(1512), SITE(66891), t101404, uint32_t(8)); }); });
(void)({ const Value t101405 = p_51930; ({ const Value t101406[] = {X_51945, y_51946, Value(8.4), TX(5942)}; invoke(t101405, NM(349), SITE(66892), t101406, uint32_t(4)); }); });
(void)({ const Value t101407 = p_51930; ({ const Value t101408[] = {X_51945, y_51946, Value(8.4), Value(1.0), TX(5943)}; invoke(t101407, NM(48), SITE(66893), t101408, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2989
Value w7269(const Call& c) { (void)c;   const Value clk2_51168 = c.fn->held_()[0]; const Value clamp64_51170 = c.fn->held_()[1];  Value p_52049 = c[0]; Value S44_52050 = c[1]; Value D11_52051 = c[2]; Value v_52052 = c[3]; 
Value t_52053 = get(v_52052, NM(174), SITE(67043)); Value I2_52054 = TX(5998); Value off3_52055 = TX(5999); Value on14_52056 = listed({({ const Value t101672 = get(v_52052, NM(220), SITE(67044)); !truthy(t101672) ? t101672 : Value((less(({ const Value t101670 = get(t_52053, NM(2693), SITE(67045)); !t101670.none() ? t101670 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t101671 = get(t_52053, NM(2694), SITE(67046)); truthy(t101671) ? t101671 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_52053, NM(2695), SITE(67047))))});
(void)({ const Value t101673 = listed({listed({Value(43.0), Value((-86.0)), TX(6000)}), listed({Value(149.0), Value((-86.0)), TX(5496)})}); ({ const Value t101674[] = {Value(function(w7270, "", 2, {p_52049, v_52052, on14_52056}, 2))}; invoke(t101673, NM(21), SITE(67048), t101674, uint32_t(1)); }); });
(void)({ const Value t101675 = p_52049; ({ const Value t101676[] = {get(v_52052, NM(1110), SITE(67049)), Value(74.0), Value(56.0), Value(22.0), I2_52054, off3_52055, made(SHAPE(1331), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t101675, NM(2738), SITE(67050), t101676, uint32_t(7)); }); });
(void)({ const Value t101677 = p_52049; ({ const Value t101678[] = {get(v_52052, NM(38), SITE(67051)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t101679 = v_52052; ({ const Value t101680[] = {I2_52054, TX(6001)}; invoke(t101679, NM(190), SITE(67052), t101680, uint32_t(2)); }); }), off3_52055, made(SHAPE(1332), {Value(20.0), Value(0.08)})}; invoke(t101677, NM(2738), SITE(67053), t101678, uint32_t(7)); }); });
(void)({ const Value t101681 = p_52049; ({ const Value t101682[] = {Value(98.0), Value((-22.0)), ({ const Value t101683[] = {Value(((-120.0) + (240.0 * num(({ const Value t101684[] = {Value((num((truthy(get(v_52052, NM(220), SITE(67055))) ? ({ const Value t101685 = get(t_52053, NM(2054), SITE(67054)); truthy(t101685) ? t101685 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp64_51170, undefined, t101684, uint32_t(3)); })))))}; call(clk2_51168, undefined, t101683, uint32_t(1)); }), TX(5533), Value(43.0), Value(4.0), TX(6002), Value(10.0)}; invoke(t101681, NM(1512), SITE(67056), t101682, uint32_t(8)); }); });
(void)({ const Value t101686 = p_52049; ({ const Value t101687[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t101688 = p_52049; ({ const Value t101689[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(6003), TX(4830)}; invoke(t101688, NM(335), SITE(67057), t101689, uint32_t(6)); }); })}; invoke(t101686, NM(349), SITE(67058), t101687, uint32_t(4)); }); });
(void)({ const Value t101690 = p_52049; ({ const Value t101691[] = {Value((-66.0)), Value((-2.0)), ({ const Value t101692 = p_52049; ({ const Value t101693[] = {S44_52050, get(v_52052, NM(0), SITE(67059))}; invoke(t101692, NM(1502), SITE(67060), t101693, uint32_t(2)); }); }), TX(5533), Value(76.0), Value(5.4), TX(6002), Value(17.0)}; invoke(t101690, NM(1512), SITE(67061), t101691, uint32_t(8)); }); });
(void)({ const Value t101694 = p_52049; ({ const Value t101695[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t101696 = p_52049; ({ const Value t101697[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(6004), TX(4830)}; invoke(t101696, NM(335), SITE(67062), t101697, uint32_t(6)); }); })}; invoke(t101694, NM(349), SITE(67063), t101695, uint32_t(4)); }); });
(void)({ const Value t101698 = p_52049; ({ const Value t101699[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5930)}; invoke(t101698, NM(48), SITE(67064), t101699, uint32_t(5)); }); });
return undefined;
}
// back 3584
Value w7329(const Call& c) { (void)c;   const Value figured_51198 = c.fn->held_()[0]; const Value SOFT11_51186 = c.fn->held_()[1]; const Value U2_51179 = c.fn->held_()[2]; const double PI42_51194 = num(c.fn->held_()[3]); const Value TOP17_51190 = c.fn->held_()[4]; const Value bodyOf3_51180 = c.fn->held_()[5];  Value p_52462 = c[0]; Value S44_52463 = c[1]; Value D11_52464 = c[2]; 
Value W9_52465 = TX(5477); Value x_52466 = get(p_52462, NM(7), SITE(67564));
(void)({ const Value t102579 = p_52462; ({ const Value t102580[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t102581 = p_52462; ({ const Value t102582[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(6103), TX(6076), TX(1894)}; invoke(t102581, NM(335), SITE(67565), t102582, uint32_t(7)); }); }), TX(5795), Value(1.4)}; invoke(t102579, NM(581), SITE(67566), t102580, uint32_t(5)); }); });
(void)({ const Value t102583 = p_52462; ({ const Value t102584[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t102585 = p_52462; ({ const Value t102586[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(6104), TX(6105), TX(6106)}; invoke(t102585, NM(335), SITE(67567), t102586, uint32_t(7)); }); }), TX(6107), Value(1.2)}; invoke(t102583, NM(581), SITE(67568), t102584, uint32_t(5)); }); });
(void)({ const Value t102587 = p_52462; ({ const Value t102588[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(4419)}; invoke(t102587, NM(120), SITE(67569), t102588, uint32_t(5)); }); });
(void)({ const Value t102589 = p_52462; ({ const Value t102590[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t102591 = p_52462; ({ const Value t102592[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(6108), TX(6109), TX(6110)}; invoke(t102591, NM(335), SITE(67570), t102592, uint32_t(7)); }); })}; invoke(t102589, NM(349), SITE(67571), t102590, uint32_t(4)); }); });
(void)({ const Value t102593 = p_52462; ({ const Value t102594[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(6107)}; invoke(t102593, NM(48), SITE(67572), t102594, uint32_t(5)); }); });
(void)({ const Value t102595 = p_52462; ({ const Value t102596[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(5540)}; invoke(t102595, NM(349), SITE(67573), t102596, uint32_t(4)); }); });
(void)({ const Value t102597 = p_52462; ({ const Value t102598[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(408), TX(5787)}; invoke(t102597, NM(914), SITE(67574), t102598, uint32_t(5)); }); });
(void)({ const Value t102599 = p_52462; ({ const Value t102600[] = {Value(72.0), Value(8.0), Value(61.0), TX(5540)}; invoke(t102599, NM(349), SITE(67575), t102600, uint32_t(4)); }); });
(void)({ const Value t102601 = p_52462; ({ const Value t102602[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t102603 = p_52462; ({ const Value t102604[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t102603, NM(312), SITE(67576), t102604, uint32_t(3)); }); })}; invoke(t102601, NM(48), SITE(67577), t102602, uint32_t(5)); }); });
(void)({ const Value t102605 = p_52462; ({ const Value t102606[] = {Value(72.0), Value(8.0), Value(58.0), TX(408), TX(5787)}; invoke(t102605, NM(914), SITE(67578), t102606, uint32_t(5)); }); });
Value km_52467 = f7149(D11_52464, TOP17_51190, bodyOf3_51180);
(void)({ const Value t102607[] = {p_52462, Value((-64.0)), Value(8.0), Value(61.0), km_52467, made(SHAPE(1335), {Value((-132.0)), Value(132.0), Value(11.5), SOFT11_51186, Value((less(km_52467, Value(160.0), 1) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_51198, undefined, t102607, uint32_t(6)); });
(void)({ const Value t102608 = p_52462; ({ const Value t102609[] = {get(U2_51179, NM(126), SITE(67579)), Value((-64.0)), Value((-19.0)), Value(7.6), W9_52465}; invoke(t102608, NM(440), SITE(67580), t102609, uint32_t(5)); }); });
(void)({ const Value t102610 = p_52462; ({ const Value t102611[] = {S44_52463, Value(54.0), made(SHAPE(1298), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W9_52465, W9_52465, W9_52465})})}; invoke(t102610, NM(2732), SITE(67581), t102611, uint32_t(3)); }); });
(void)({ const Value t102612 = p_52462; ({ const Value t102613[] = {S44_52463, get(S44_52463, NM(24), SITE(67582)), get(S44_52463, NM(130), SITE(67583)), Value(47.0), Value(2.6), TX(6062)}; invoke(t102612, NM(1112), SITE(67584), t102613, uint32_t(6)); }); });
(void)({ const Value t102614 = p_52462; ({ const Value t102615[] = {S44_52463, Value(36.0), Value(11.5), W9_52465, made(SHAPE(1311), {SOFT11_51186})}; invoke(t102614, NM(2733), SITE(67585), t102615, uint32_t(5)); }); });
(void)({ const Value t102616 = p_52462; ({ const Value t102617[] = {TX(5937), Value(72.0), Value((-10.0)), Value(7.2), W9_52465}; invoke(t102616, NM(440), SITE(67586), t102617, uint32_t(5)); }); });
(void)({ const Value t102618 = p_52462; ({ const Value t102619[] = {add(TX(5530), get(S44_52463, NM(2734), SITE(67587))), Value(72.0), Value(30.0), Value(7.0), TX(6111)}; invoke(t102618, NM(440), SITE(67588), t102619, uint32_t(5)); }); });
(void)({ const Value t102620 = x_52466; invoke(t102620, NM(35), SITE(67589), nullptr, uint32_t(0)); });
(void)({ const Value t102621 = x_52466; ({ const Value t102622[] = {Value((-64.0)), Value(63.0)}; invoke(t102621, NM(187), SITE(67590), t102622, uint32_t(2)); }); });
(void)({ const Value t102623 = x_52466; ({ const Value t102624[] = {Value(PI42_51194)}; invoke(t102623, NM(279), SITE(67591), t102624, uint32_t(1)); }); });
(void)({ const Value t102625 = p_52462; ({ const Value t102626[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W9_52465}; invoke(t102625, NM(476), SITE(67592), t102626, uint32_t(6)); }); });
(void)({ const Value t102627 = x_52466; invoke(t102627, NM(40), SITE(67593), nullptr, uint32_t(0)); });
(void)({ const Value t102628 = p_52462; ({ const Value t102629[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(5523), TX(5686)}; invoke(t102628, NM(476), SITE(67594), t102629, uint32_t(7)); }); });
(void)({ const Value t102630 = p_52462; ({ const Value t102631[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(5686)}; invoke(t102630, NM(476), SITE(67595), t102631, uint32_t(6)); }); });
{ double i_52468 = 1.0;
for (; (i_52468 < 5.0); (i_52468 = (i_52468 + 1.0))) {
(void)({ const Value t102633 = p_52462; ({ const Value t102634[] = {TX(6112), Value(1.0), Value(137.0), Value((70.0 - (i_52468 * 17.0))), Value(142.0), Value((70.0 - (i_52468 * 17.0)))}; invoke(t102633, NM(49), SITE(67596), t102634, uint32_t(6)); }); });
} }
for (Walk t102635(listed({Value((-146.0))})); t102635.next();) { Value X_52469 = t102635.now();
{
(void)({ const Value t102636 = p_52462; ({ const Value t102637[] = {X_52469, Value(52.0), Value(9.6), TX(5523)}; invoke(t102636, NM(349), SITE(67597), t102637, uint32_t(4)); }); });
(void)({ const Value t102638 = p_52462; ({ const Value t102639[] = {X_52469, Value(52.0), Value(8.6), ({ const Value t102640 = p_52462; ({ const Value t102641[] = {X_52469, Value(43.0), X_52469, Value(61.0), TX(6113), TX(6114)}; invoke(t102640, NM(335), SITE(67598), t102641, uint32_t(6)); }); })}; invoke(t102638, NM(349), SITE(67599), t102639, uint32_t(4)); }); });
(void)({ const Value t102642 = p_52462; ({ const Value t102643[] = {X_52469, Value(52.0), Value(4.6), TX(6115)}; invoke(t102642, NM(349), SITE(67600), t102643, uint32_t(4)); }); });
}
}
return undefined;
}
// mix 4324
Value w7346(const Call& c) { (void)c;     Value a2_52529 = c[0]; Value b_52530 = c[1]; Value f3_52531 = c[2]; 
return add(a2_52529, Value(((num(b_52530) - num(a2_52529)) * num(f3_52531))));
}
// crackle 5003
Value w7429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// back 5031
Value w7438(const Call& c) { Globals& G = *now_; (void)c;     Value p_53067 = c[0]; Value S44_53068 = c[1]; 
(void)({ const Value t103716 = p_53067; ({ const Value t103717[] = {Value(0.0), Value(0.0), Value(100.0), TX(6161)}; invoke(t103716, NM(349), SITE(68323), t103717, uint32_t(4)); }); });
(void)({ const Value t103718 = p_53067; ({ const Value t103719[] = {Value(0.0), Value(0.0), Value(98.0), TX(376), TX(2926)}; invoke(t103718, NM(914), SITE(68324), t103719, uint32_t(5)); }); });
(void)({ const Value t103720 = p_53067; ({ const Value t103721[] = {S44_53068, get(S44_53068, NM(24), SITE(68325)), get(S44_53068, NM(130), SITE(68326)), Value(93.0), Value(5.0), TX(317)}; invoke(t103720, NM(1112), SITE(68327), t103721, uint32_t(6)); }); });
(void)({ const Value t103722 = p_53067; ({ const Value t103723[] = {S44_53068, Value(95.0), made(SHAPE(1033), {listed({TX(441), TX(6162), TX(6163)})})}; invoke(t103722, NM(2732), SITE(68328), t103723, uint32_t(3)); }); });
(void)({ const Value t103724 = p_53067; ({ const Value t103725[] = {S44_53068, Value(71.0), Value(13.0), TX(441), made(SHAPE(1296), {G.DIN_167, TX(317)})}; invoke(t103724, NM(2733), SITE(68329), t103725, uint32_t(5)); }); });
(void)({ const Value t103726 = p_53067; ({ const Value t103727[] = {add(TX(5792), get(S44_53068, NM(2734), SITE(68330))), Value(0.0), Value((-36.0)), Value(8.0), TX(6164)}; invoke(t103726, NM(440), SITE(68331), t103727, uint32_t(5)); }); });
return undefined;
}
// live 5494
Value w7472(const Call& c) { Globals& G = *now_; (void)c;     Value p_53254 = c[0]; Value S44_53255 = c[1]; Value D11_53256 = c[2]; Value v_53257 = c[3]; 
Value x_53258 = get(p_53254, NM(7), SITE(68771));
(void)({ const Value t104446 = x_53258; invoke(t104446, NM(35), SITE(68772), nullptr, uint32_t(0)); });
(void)({ const Value t104447 = x_53258; invoke(t104447, NM(119), SITE(68773), nullptr, uint32_t(0)); });
(void)({ const Value t104448 = x_53258; ({ const Value t104449[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t104448, NM(120), SITE(68774), t104449, uint32_t(4)); }); });
(void)({ const Value t104450 = x_53258; ({ const Value t104451[] = {Value(91.0), Value((-8.0))}; invoke(t104450, NM(326), SITE(68775), t104451, uint32_t(2)); }); });
(void)({ const Value t104452 = x_53258; ({ const Value t104453[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU2_135), Value(true)}; invoke(t104452, NM(275), SITE(68776), t104453, uint32_t(6)); }); });
(void)({ const Value t104454 = x_53258; ({ const Value t104455[] = {TX(194)}; invoke(t104454, NM(121), SITE(68777), t104455, uint32_t(1)); }); });
(void)({ const Value t104456 = p_53254; ({ const Value t104457[] = {Value(84.0), Value(40.0), ({ const Value t104458[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t104459[] = {Value(({ Value t104460 = get(v_53257, NM(1991), SITE(68778)); (num(t104460) / num(get(get(D11_53256, NM(1137), SITE(68779)), NM(2524), SITE(68780)))); }))}; call(G.clamp2_136, undefined, t104459, uint32_t(1)); }))))))}; call(G.clk_137, undefined, t104458, uint32_t(1)); }), TX(5533), Value(40.0), Value(4.4), TX(6324), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t104456, NM(1512), SITE(68781), t104457, uint32_t(9)); }); });
(void)({ const Value t104461 = p_53254; ({ const Value t104462[] = {Value((-84.0)), Value(40.0), ({ const Value t104463[] = {Value((200.0 + (132.0 * num(({ const Value t104464[] = {get(v_53257, NM(174), SITE(68782)), D11_53256}; call(G.fuel_157, undefined, t104464, uint32_t(2)); })))))}; call(G.clk_137, undefined, t104463, uint32_t(1)); }), TX(5533), Value(40.0), Value(4.4), TX(6324), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t104461, NM(1512), SITE(68783), t104462, uint32_t(9)); }); });
(void)({ const Value t104465 = x_53258; invoke(t104465, NM(40), SITE(68784), nullptr, uint32_t(0)); });
(void)({ const Value t104466 = p_53254; ({ const Value t104467[] = {Value(43.0), Value(57.0), Value(4.6), TX(6318), get(v_53257, NM(224), SITE(68785)), TX(6325)}; invoke(t104466, NM(133), SITE(68786), t104467, uint32_t(6)); }); });
(void)({ const Value t104468 = p_53254; ({ const Value t104469[] = {get(v_53257, NM(38), SITE(68787)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t104470 = v_53257; ({ const Value t104471[] = {TX(5623), TX(6326)}; invoke(t104470, NM(190), SITE(68788), t104471, uint32_t(2)); }); }), TX(6327), made(SHAPE(1299), {Value(18.0)})}; invoke(t104468, NM(2738), SITE(68789), t104469, uint32_t(7)); }); });
(void)({ const Value t104472 = p_53254; ({ const Value t104473[] = {get(v_53257, NM(1110), SITE(68790)), Value(13.0), Value(52.0), Value(13.5), TX(5623), TX(6327), made(SHAPE(1300), {Value(3.0), Value(34.0)})}; invoke(t104472, NM(2738), SITE(68791), t104473, uint32_t(7)); }); });
(void)({ const Value t104474 = p_53254; ({ const Value t104475[] = {get(v_53257, NM(2739), SITE(68792)), Value(13.0), Value(64.0), Value(6.4), TX(6328), made(SHAPE(1301), {Value(1.0), Value(34.0)})}; invoke(t104474, NM(39), SITE(68793), t104475, uint32_t(6)); }); });
(void)({ const Value t104476 = p_53254; ({ const Value t104477[] = {Value(0.0), Value((-8.0)), ({ const Value t104478 = p_53254; ({ const Value t104479[] = {S44_53255, get(v_53257, NM(0), SITE(68794))}; invoke(t104478, NM(1502), SITE(68795), t104479, uint32_t(2)); }); }), TX(5533), Value(78.0), Value(5.4), TX(6329), Value(0.0)}; invoke(t104476, NM(1512), SITE(68796), t104477, uint32_t(8)); }); });
(void)({ const Value t104480 = p_53254; ({ const Value t104481[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(6330)}; invoke(t104480, NM(349), SITE(68797), t104481, uint32_t(4)); }); });
(void)({ const Value t104482 = p_53254; ({ const Value t104483[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(6331)}; invoke(t104482, NM(48), SITE(68798), t104483, uint32_t(5)); }); });
return undefined;
}
// wide4 7358
Value f7645(Value i_54147, Value x_54134) { 
return get(({ const Value t107176 = x_54134; ({ const Value t107177[] = {element(i_54147, 0.0)}; invoke(t107176, NM(28), SITE(70869), t107177, uint32_t(1)); }); }), NM(29), SITE(70870));
}
// on 7856
Value w7705(const Call& c) { Globals& G = *now_; (void)c;     Value p_54398 = c[0]; Value v_54399 = c[1]; Value t_54400 = c[2]; Value c2_54401 = c[3]; Value D11_54402 = c[4]; 

(void)f7706(v_54399, p_54398);
if (truthy(get(D11_54402, NM(484), SITE(71227)))) {
return undefined;
}
double q2_54405 = ({ Value t107582 = get(v_54399, NM(0), SITE(71228)); (num(t107582) / num(get(v_54399, NM(130), SITE(71229)))); }); double R6_54406 = 9.2;
(void)({ const Value t107583 = p_54398; ({ const Value t107584[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(6749)}; invoke(t107583, NM(48), SITE(71230), t107584, uint32_t(5)); }); });
(void)({ const Value t107585[] = {p_54398, Value(0.0), Value(0.0), Value((R6_54406 - 0.9)), Value(R6_54406), f7708(({ Value t107586 = get(v_54399, NM(24), SITE(71231)); (num(t107586) / num(get(v_54399, NM(130), SITE(71232)))); })), f7708(1.0), TX(5876)}; call(G.wedge_217, undefined, t107585, uint32_t(8)); });
{ double i_54416 = 0.0;
for (; ({ double t107588 = i_54416; (t107588 <= (num(get(v_54399, NM(130), SITE(71233))) / 500.0)); }); (i_54416 = (i_54416 + 1.0))) {
{
Value g2_54417 = f7708(({ double t107589 = (i_54416 * 500.0); (t107589 / num(get(v_54399, NM(130), SITE(71234)))); })); double C8_54418 = std::cos(num(g2_54417)); double s3_54419 = std::sin(num(g2_54417)); bool b_54420 = (Jmod(i_54416, 2.0) == 0.0);
(void)({ const Value t107590 = p_54398; ({ const Value t107591[] = {(({ double t107592 = (i_54416 * 500.0); less(Value(t107592), get(v_54399, NM(24), SITE(71235)), 3); }) ? TX(6730) : TX(6225)), Value((b_54420 ? 0.32 : 0.18)), Value((C8_54418 * R6_54406)), Value((s3_54419 * R6_54406)), Value((C8_54418 * (R6_54406 - (b_54420 ? 1.3 : 0.9)))), Value((s3_54419 * (R6_54406 - (b_54420 ? 1.3 : 0.9))))}; invoke(t107590, NM(49), SITE(71236), t107591, uint32_t(6)); }); });
if (b_54420) {
(void)({ const Value t107593 = p_54398; ({ const Value t107594[] = {Value((i_54416 / 2.0)), Value((C8_54418 * 6.8)), Value((s3_54419 * 6.8)), Value(1.35), (({ double t107595 = (i_54416 * 500.0); less(Value(t107595), get(v_54399, NM(24), SITE(71237)), 3); }) ? TX(6730) : TX(6225)), G.LEAN_203}; invoke(t107593, NM(2664), SITE(71238), t107594, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t107596 = p_54398; ({ const Value t107597[] = {get(v_54399, NM(38), SITE(71239)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t107598 = get(v_54399, NM(0), SITE(71240)); less(t107598, get(v_54399, NM(24), SITE(71241)), 1); }) ? TX(6222) : TX(309)), G.LEAN_203}; invoke(t107596, NM(2664), SITE(71242), t107597, uint32_t(6)); }); });
(void)({ const Value t107599 = p_54398; ({ const Value t107600[] = {get(v_54399, NM(1110), SITE(71243)), Value(0.0), Value(3.2), Value(2.2), TX(309), G.LEAN_203}; invoke(t107599, NM(2664), SITE(71244), t107600, uint32_t(6)); }); });
(void)({ const Value t107601 = p_54398; ({ const Value t107602[] = {get(G.U_21, NM(126), SITE(71245)), Value(0.0), Value(5.7), Value(1.0), TX(1868)}; invoke(t107601, NM(2776), SITE(71246), t107602, uint32_t(5)); }); });
Value g_54407 = f7708(q2_54405); double C7_54408 = std::cos(num(g_54407)); double s2_54409 = std::sin(num(g_54407));
(void)({ const Value t107603 = p_54398; ({ const Value t107604[] = {TX(5651), Value(0.5), Value((C7_54408 * 4.6)), Value((s2_54409 * 4.6)), Value((C7_54408 * 8.9)), Value((s2_54409 * 8.9))}; invoke(t107603, NM(49), SITE(71247), t107604, uint32_t(6)); }); });
return undefined;
}
// built 8910
Value w7842(const Call& c) { (void)c;     Value q2_54953 = c[0]; 
if (!truthy(get(q2_54953, NM(126), SITE(72694)))) {
return Value(1.0);
}
double n3_54954 = 0.0;
for (Walk t109079(get(q2_54953, NM(663), SITE(72695))); t109079.next();) { Value i_54955 = t109079.now();
if (!equal(i_54955, ({ 0.0; undefined; }))) {
(n3_54954 = (n3_54954 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t109080 = n3_54954; (t109080 / num(get(q2_54953, NM(126), SITE(72696)))); })));
}
// rnd 9724
Value w7902(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_340 = ({ double t109490 = G.dice_340; double(i32(t109490) ^ i32(double(int32_t(u32(G.dice_340) << (u32(13.0) & 31))))); }));
(void)(G.dice_340 = ({ double t109491 = G.dice_340; double(i32(t109491) ^ i32(double(u32(G.dice_340) >> (u32(17.0) & 31)))); }));
(void)(G.dice_340 = ({ double t109492 = G.dice_340; double(i32(t109492) ^ i32(double(int32_t(u32(G.dice_340) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_340) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 10765
Value w8005(const Call& c) { Globals& G = *now_; (void)c;     Value __55832 = c[0]; Value e_55833 = c[1]; 
return listed({Value((105.0 * (num(({ const Value t110734[] = {Value(5.0), e_55833}; call(G.hash_268, undefined, t110734, uint32_t(2)); })) - 0.5))), Value(((235.0 + (100.0 * num(({ const Value t110735[] = {Value(5.0), e_55833, Value(2.0)}; call(G.hash_268, undefined, t110735, uint32_t(3)); })))) - 30.0)), Value((52.0 * (num(({ const Value t110736[] = {Value(5.0), e_55833, Value(7.0)}; call(G.hash_268, undefined, t110736, uint32_t(3)); })) - 0.5)))});
}
// function 11286
Value w8062(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56044 = c.fn->held_()[0];  Value s2_56050 = c[0]; 
double a2_56051 = (less(s2_56050, Value(0.0), 1) ? 58.0 : (-62.0)); double b_56052 = (less(s2_56050, Value(0.0), 1) ? 62.0 : (-58.0));
(void)({ const Value t111129[] = {K2_56044, Value((-170.0)), Value(50.0), Value(a2_56051), Value((-98.0)), Value(96.0), Value(b_56052), TX(120)}; call(G.box2_432, undefined, t111129, uint32_t(8)); });
(void)({ const Value t111130[] = {K2_56044, Value((-30.0)), Value(50.0), Value(a2_56051), Value(40.0), Value(96.0), Value(b_56052), TX(120)}; call(G.box2_432, undefined, t111130, uint32_t(8)); });
(void)({ const Value t111131[] = {K2_56044, Value((-170.0)), Value(90.0), Value((less(s2_56050, Value(0.0), 1) ? 62.0 : (-63.0))), Value((-98.0)), Value(95.0), Value((less(s2_56050, Value(0.0), 1) ? 63.0 : (-62.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111131, uint32_t(8)); });
(void)({ const Value t111132[] = {K2_56044, Value((-30.0)), Value(90.0), Value((less(s2_56050, Value(0.0), 1) ? 62.0 : (-63.0))), Value(40.0), Value(95.0), Value((less(s2_56050, Value(0.0), 1) ? 63.0 : (-62.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111132, uint32_t(8)); });
(void)({ const Value t111133[] = {K2_56044, Value((-92.0)), Value(60.0), Value((less(s2_56050, Value(0.0), 1) ? 58.0 : (-72.0))), Value((-40.0)), Value(64.0), Value((less(s2_56050, Value(0.0), 1) ? 72.0 : (-58.0))), G.DARK3_418}; call(G.box2_432, undefined, t111133, uint32_t(8)); });
return undefined;
}
// lid 11992
Value w8123(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56234 = c[0]; 
if (truthy(get(get(P15_56234, NM(171), SITE(74074)), NM(813), SITE(74075)))) {
(void)({ const Value t111701[] = {P15_56234, G.PATROL_484}; call(G.livery_478, undefined, t111701, uint32_t(2)); });
}
(void)({ const Value t111702 = P15_56234; ({ const Value t111703[] = {({ const Value t111704[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t111704, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.4), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t111702, NM(127), SITE(74076), t111703, uint32_t(4)); }); });
return undefined;
}
// back 12186
Value w8140(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56283 = c[0]; 
for (Walk t111866(listed({Value(30.0)})); t111866.next();) { Value x_56284 = t111866.now();
(void)({ const Value t111867 = P15_56283; ({ const Value t111868[] = {glue({TX(89), x_56284, TX(6982), x_56284, TX(6983)}), Value(1.4), TX(70), Value(0.95)}; invoke(t111867, NM(128), SITE(74132), t111868, uint32_t(4)); }); });
}
(void)({ const Value t111869[] = {P15_56283, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(6984), Value(true), Value(1.6), TX(119)}; call(G.lam_7223, undefined, t111869, uint32_t(6)); });
(void)({ const Value t111870 = P15_56283; ({ const Value t111871[] = {({ const Value t111872[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx3_445, undefined, t111872, uint32_t(5)); }), Value(0.7), TX(123), Value(0.9)}; invoke(t111870, NM(117), SITE(74133), t111871, uint32_t(4)); }); });
(void)({ const Value t111873 = P15_56283; ({ const Value t111874[] = {({ const Value t111875[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx3_445, undefined, t111875, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t111873, NM(117), SITE(74134), t111874, uint32_t(4)); }); });
(void)({ const Value t111876 = P15_56283; ({ const Value t111877[] = {({ const Value t111878[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx3_445, undefined, t111878, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(92), Value(0.05)}), listed({Value(0.9), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t111876, NM(127), SITE(74135), t111877, uint32_t(4)); }); });
(void)({ const Value t111879 = P15_56283; ({ const Value t111880[] = {({ const Value t111881[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx3_445, undefined, t111881, uint32_t(5)); }), TX(70), Value(0.9)}; invoke(t111879, NM(116), SITE(74136), t111880, uint32_t(3)); }); });
(void)({ const Value t111882 = P15_56283; ({ const Value t111883[] = {TX(287), ({ const Value t111884[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx3_445, undefined, t111884, uint32_t(5)); })}; invoke(t111882, NM(133), SITE(74137), t111883, uint32_t(2)); }); });
(void)({ const Value t111885 = P15_56283; ({ const Value t111886[] = {({ const Value t111887[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan_447, undefined, t111887, uint32_t(5)); }), TX(119), Value(0.9)}; invoke(t111885, NM(116), SITE(74138), t111886, uint32_t(3)); }); });
return undefined;
}
// nose 14509
Value w8312(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56687 = c[0]; 
(void)({ const Value t114316 = P15_56687; ({ const Value t114317[] = {({ const Value t114318[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx3_445, undefined, t114318, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t114316, NM(116), SITE(74839), t114317, uint32_t(3)); }); });
(void)f130(P15_56687, made(SHAPE(1434), {Value(124.0), Value(42.0), Value(386.0), TX(9), TX(165), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(129), listed({Value(42.0), Value(106.0), TX(129)}), ({ const Value t114319[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair_530, undefined, t114319, uint32_t(5)); }), Value(1.0)}));
for (Walk t114320(listed({Value(30.0), Value(60.0), Value(90.0)})); t114320.next();) { Value x_56688 = t114320.now();
(void)({ const Value t114321 = P15_56687; ({ const Value t114322[] = {({ const Value t114323[] = {Value((num(x_56688) - 5.0)), Value(374.0), add(x_56688, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx3_445, undefined, t114323, uint32_t(5)); }), TX(149)}; invoke(t114321, NM(129), SITE(74840), t114322, uint32_t(2)); }); });
}
return undefined;
}
// front 15613
Value w8387(const Call& c) { (void)c;     Value P15_56908 = c[0]; 
(void)f145(P15_56908, 1.0);
return undefined;
}
// bonnet 16739
Value w8471(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57147 = c[0]; 
Value d_57148 = ({ const Value t117375[] = {TX(7494)}; call(G.s_576, undefined, t117375, uint32_t(1)); });
(void)({ const Value t117376 = P15_57147; ({ const Value t117377[] = {d_57148}; invoke(t117376, NM(116), SITE(75895), t117377, uint32_t(1)); }); });
(void)({ const Value t117378 = P15_57147; ({ const Value t117379[] = {d_57148, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t117378, NM(127), SITE(75896), t117379, uint32_t(4)); }); });
(void)({ const Value t117380 = P15_57147; ({ const Value t117381[] = {({ const Value t117382[] = {TX(7495)}; call(G.s_576, undefined, t117382, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t117380, NM(117), SITE(75897), t117381, uint32_t(4)); }); });
(void)({ const Value t117383 = P15_57147; ({ const Value t117384[] = {({ const Value t117385[] = {TX(7496)}; call(G.s_576, undefined, t117385, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t117383, NM(117), SITE(75898), t117384, uint32_t(4)); }); });
return undefined;
}
// draw 16984
Value w8480(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57208 = c[0]; 
Value R6_57209 = ({ const Value t117893[] = {TX(7608)}; call(G.m_577, undefined, t117893, uint32_t(1)); });
(void)({ const Value t117894 = P15_57208; ({ const Value t117895[] = {R6_57209, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t117894, NM(117), SITE(76073), t117895, uint32_t(4)); }); });
(void)({ const Value t117896 = P15_57208; ({ const Value t117897[] = {R6_57209, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t117896, NM(117), SITE(76074), t117897, uint32_t(4)); }); });
(void)({ const Value t117898 = P15_57208; ({ const Value t117899[] = {({ const Value t117900[] = {TX(7609)}; call(G.s_576, undefined, t117900, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t117898, NM(128), SITE(76075), t117899, uint32_t(4)); }); });
(void)({ const Value t117901 = P15_57208; ({ const Value t117902[] = {({ const Value t117903[] = {TX(7610)}; call(G.s_576, undefined, t117903, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t117901, NM(129), SITE(76076), t117902, uint32_t(2)); }); });
(void)({ const Value t117904 = P15_57208; ({ const Value t117905[] = {({ const Value t117906[] = {TX(7611)}; call(G.s_576, undefined, t117906, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t117904, NM(129), SITE(76077), t117905, uint32_t(2)); }); });
(void)({ const Value t117907 = P15_57208; ({ const Value t117908[] = {({ const Value t117909[] = {TX(7611)}; call(G.s_576, undefined, t117909, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t117907, NM(128), SITE(76078), t117908, uint32_t(4)); }); });
(void)({ const Value t117910 = P15_57208; ({ const Value t117911[] = {TX(7612), Value(0.3), TX(70), Value(0.8)}; invoke(t117910, NM(128), SITE(76079), t117911, uint32_t(4)); }); });
(void)({ const Value t117912 = P15_57208; ({ const Value t117913[] = {({ const Value t117914[] = {TX(7613)}; call(G.s_576, undefined, t117914, uint32_t(1)); }), TX(70)}; invoke(t117912, NM(129), SITE(76080), t117913, uint32_t(2)); }); });
(void)({ const Value t117915 = P15_57208; ({ const Value t117916[] = {({ const Value t117917[] = {TX(7614)}; call(G.s_576, undefined, t117917, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t117915, NM(116), SITE(76081), t117916, uint32_t(2)); }); });
(void)({ const Value t117918 = P15_57208; ({ const Value t117919[] = {({ const Value t117920[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box3_580, undefined, t117920, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t117918, NM(116), SITE(76082), t117919, uint32_t(2)); }); });
(void)({ const Value t117921 = P15_57208; ({ const Value t117922[] = {({ const Value t117923[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box3_580, undefined, t117923, uint32_t(5)); }), TX(59)}; invoke(t117921, NM(116), SITE(76083), t117922, uint32_t(2)); }); });
Value H7_57210 = ({ const Value t117924[] = {TX(7615)}; call(G.m_577, undefined, t117924, uint32_t(1)); });
(void)({ const Value t117925 = P15_57208; ({ const Value t117926[] = {H7_57210, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t117925, NM(116), SITE(76084), t117926, uint32_t(2)); }); });
(void)({ const Value t117927 = P15_57208; ({ const Value t117928[] = {H7_57210, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t117927, NM(127), SITE(76085), t117928, uint32_t(4)); }); });
(void)({ const Value t117929 = P15_57208; ({ const Value t117930[] = {H7_57210, Value(0.35), TX(70), Value(0.8)}; invoke(t117929, NM(117), SITE(76086), t117930, uint32_t(4)); }); });
Value I2_57211 = ({ const Value t117931[] = {TX(7616)}; call(G.m_577, undefined, t117931, uint32_t(1)); });
(void)({ const Value t117932 = P15_57208; ({ const Value t117933[] = {I2_57211, Value(0.35), TX(70), Value(0.75)}; invoke(t117932, NM(117), SITE(76087), t117933, uint32_t(4)); }); });
return undefined;
}
// hole2 18415
Value w8520(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57579 = c[0]; 
Value h4_57580 = ({ const Value t120792 = G.holes_595; ({ const Value t120793[] = {q2_57579}; invoke(t120792, NM(75), SITE(77086), t120793, uint32_t(1)); }); });
if (!truthy(h4_57580)) {
{
(void)(h4_57580 = construct(global(NM(274), SITE(77087)), nullptr, uint32_t(0)));
(void)({ const Value t120794 = h4_57580; ({ const Value t120795[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t120794, NM(120), SITE(77088), t120795, uint32_t(4)); }); });
(void)({ const Value t120796 = h4_57580; ({ const Value t120797[] = {q2_57579}; invoke(t120796, NM(379), SITE(77089), t120797, uint32_t(1)); }); });
(void)({ const Value t120798 = G.holes_595; ({ const Value t120799[] = {q2_57579, h4_57580}; invoke(t120798, NM(76), SITE(77090), t120799, uint32_t(2)); }); });
}
}
return h4_57580;
}
// round5 20261
Value w8621(const Call& c) { (void)c;     Value g_57877 = c[0]; Value M7_57878 = c[1]; Value tone3_57879 = c[2]; 
for (Walk t121366(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t121366.next();) { const Value t121367 = listOf(t121366.now()); Value t_57880 = element(t121367, 0.0); Value n3_57881 = element(t121367, 1.0);
(void)({ const Value t121368 = g_57877; ({ const Value t121369[] = {t_57880, ({ const Value t121370[] = {element(M7_57878, n3_57881)}; call(tone3_57879, undefined, t121370, uint32_t(1)); })}; invoke(t121368, NM(45), SITE(77415), t121369, uint32_t(2)); }); });
}
return g_57877;
}
// mix4 24003
Value w8657(const Call& c) { (void)c;     Value a2_58001 = c[0]; Value b_58002 = c[1]; Value t_58003 = c[2]; 
Value x_58005 = f8658(a2_58001); Value y_58006 = f8658(b_58002);
return add(TX(1788), ({ const Value t121623 = ({ const Value t121621 = x_58005; ({ const Value t121622[] = {Value(function(w8660, "", 2, {y_58006, t_58003}, 2))}; invoke(t121621, NM(16), SITE(77577), t121622, uint32_t(1)); }); }); ({ const Value t121624[] = {TX(2)}; invoke(t121623, NM(17), SITE(77578), t121624, uint32_t(1)); }); }));
}
// rgb4 24037
Value w8677(const Call& c) { (void)c;     Value h4_58039 = c[0]; 
return ({ const Value t121746 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t121747[] = {Value(function(w8678, "", 1, {h4_58039}, 2))}; invoke(t121746, NM(16), SITE(77640), t121747, uint32_t(1)); }); });
}
// corner 27355
Value w8791(const Call& c) { (void)c;     Value t_58532 = c[0]; 
return (truthy(({ const Value t125751 = t_58532; ({ const Value t125752[] = {TX(253)}; invoke(t125751, NM(202), SITE(78966), t125752, uint32_t(1)); }); })) ? t_58532 : add(t_58532, TX(253)));
}
// cut 28210
Value w8837(const Call& c) { (void)c;     Value d_58718 = c[0]; 
Value t_58719 = ({ const Value t126489 = d_58718; ({ const Value t126490[] = {regex(TX(8980), "g")}; invoke(t126489, NM(309), SITE(79246), t126490, uint32_t(1)); }); }); Value out10_58720 = Value(array());
Value c2_58721 = TX(89); Value p_58722 = Value(array());
for (Walk t126491(t_58719); t126491.next();) { Value q2_58723 = t126491.now();
{
if (truthy(({ const Value t126492 = regex(TX(8981), ""); ({ const Value t126493[] = {q2_58723}; invoke(t126492, NM(72), SITE(79247), t126493, uint32_t(1)); }); }))) {
{
(void)(c2_58721 = q2_58723);
continue;
}
}
(void)({ const Value t126494 = p_58722; ({ const Value t126495[] = {Value(num(q2_58723))}; invoke(t126494, NM(2), SITE(79248), t126495, uint32_t(1)); }); });
if (({ Value t126497 = lengthOf(p_58722, SITE(79249)); equal(t126497, ({ Value t126496 = made(SHAPE(1468), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t126496, c2_58721); })); })) {
{
(void)({ const Value t126498 = out10_58720; ({ const Value t126499[] = {listed({c2_58721, p_58722})}; invoke(t126498, NM(2), SITE(79250), t126499, uint32_t(1)); }); });
(void)(p_58722 = Value(array()));
if (equal(c2_58721, TX(89))) {
(void)(c2_58721 = TX(473));
}
}
}
}
}
return out10_58720;
}
// bonnet 29212
Value w8884(const Call& c) { (void)c;     Value P15_58983 = c[0]; 
(void)({ const Value t128085 = P15_58983; ({ const Value t128086[] = {TX(9334), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t128085, NM(127), SITE(79888), t128086, uint32_t(4)); }); });
(void)({ const Value t128087 = P15_58983; ({ const Value t128088[] = {TX(9335), Value(0.4), TX(123), Value(0.6)}; invoke(t128087, NM(117), SITE(79889), t128088, uint32_t(4)); }); });
return undefined;
}
// rear 30121
Value w8939(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59272 = c[0]; 
(void)({ const Value t129651 = P15_59272; ({ const Value t129652[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t129651, NM(150), SITE(80503), t129652, uint32_t(3)); }); });
(void)({ const Value t129653[] = {P15_59272, ({ const Value t129654[] = {G.S25_855}; call(G.hull2_835, undefined, t129654, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(1469), {Value(0.3)})}; call(G.shell2_839, undefined, t129653, uint32_t(5)); });
(void)({ const Value t129655[] = {P15_59272, ({ const Value t129656[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull2_835, undefined, t129656, uint32_t(1)); }), ({ const Value t129657[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull2_835, undefined, t129657, uint32_t(1)); }), Value(99.0), Value(130.0)}; call(G.pane4_840, undefined, t129655, uint32_t(5)); });
(void)({ const Value t129658 = P15_59272; ({ const Value t129659[] = {TX(9646), TX(70)}; invoke(t129658, NM(116), SITE(80504), t129659, uint32_t(2)); }); });
(void)({ const Value t129660 = P15_59272; ({ const Value t129661[] = {TX(9647), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t129660, NM(117), SITE(80505), t129661, uint32_t(4)); }); });
Value lidd_59273 = ({ const Value t129662[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull2_835, undefined, t129662, uint32_t(1)); });
(void)({ const Value t129663 = P15_59272; ({ const Value t129664[] = {({ const Value t129665[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull2_835, undefined, t129665, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t129663, NM(127), SITE(80506), t129664, uint32_t(4)); }); });
(void)({ const Value t129666 = P15_59272; ({ const Value t129667[] = {TX(9648), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.55)})})}; invoke(t129666, NM(127), SITE(80507), t129667, uint32_t(4)); }); });
(void)({ const Value t129668 = P15_59272; ({ const Value t129669[] = {TX(9649), Value(0.4), TX(123), Value(0.4)}; invoke(t129668, NM(117), SITE(80508), t129669, uint32_t(4)); }); });
(void)({ const Value t129670 = P15_59272; ({ const Value t129671[] = {TX(287), ({ const Value t129672[] = {Value((-8.6)), Value(93.0), Value(17.2), Value(2.6), Value(0.5)}; call(G.rr_837, undefined, t129672, uint32_t(5)); }), listed({Value(128.0), Value(20.0), Value(20.0)})}; invoke(t129670, NM(133), SITE(80509), t129671, uint32_t(3)); }); });
(void)({ const Value t129673 = P15_59272; ({ const Value t129674[] = {lidd_59273, Value(0.55), TX(123), Value(0.85)}; invoke(t129673, NM(117), SITE(80510), t129674, uint32_t(4)); }); });
(void)({ const Value t129675 = P15_59272; ({ const Value t129676[] = {TX(9650), Value(0.55), TX(123), Value(0.8)}; invoke(t129675, NM(128), SITE(80511), t129676, uint32_t(4)); }); });
(void)({ const Value t129677 = P15_59272; ({ const Value t129678[] = {({ const Value t129679[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_838, undefined, t129679, uint32_t(3)); }), TX(70)}; invoke(t129677, NM(116), SITE(80512), t129678, uint32_t(2)); }); });
(void)({ const Value t129680 = P15_59272; ({ const Value t129681[] = {({ const Value t129682[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_838, undefined, t129682, uint32_t(3)); }), TX(116)}; invoke(t129680, NM(116), SITE(80513), t129681, uint32_t(2)); }); });
(void)({ const Value t129683 = P15_59272; ({ const Value t129684[] = {({ const Value t129685[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_838, undefined, t129685, uint32_t(3)); }), TX(70)}; invoke(t129683, NM(129), SITE(80514), t129684, uint32_t(2)); }); });
(void)({ const Value t129686 = P15_59272; ({ const Value t129687[] = {TX(60), ({ const Value t129688[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_838, undefined, t129688, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t129686, NM(133), SITE(80515), t129687, uint32_t(3)); }); });
(void)({ const Value t129689 = P15_59272; ({ const Value t129690[] = {({ const Value t129691[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_838, undefined, t129691, uint32_t(3)); }), TX(70)}; invoke(t129689, NM(129), SITE(80516), t129690, uint32_t(2)); }); });
(void)({ const Value t129692 = P15_59272; ({ const Value t129693[] = {TX(279), ({ const Value t129694[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_838, undefined, t129694, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t129692, NM(133), SITE(80517), t129693, uint32_t(3)); }); });
if (!truthy(({ const Value t129695[] = {P15_59272, TX(279)}; call(G.on_841, undefined, t129695, uint32_t(2)); }))) {
{
(void)({ const Value t129696 = P15_59272; ({ const Value t129697[] = {({ const Value t129698[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_838, undefined, t129698, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t129696, NM(135), SITE(80518), t129697, uint32_t(4)); }); });
(void)({ const Value t129699 = P15_59272; ({ const Value t129700[] = {({ const Value t129701[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_838, undefined, t129701, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t129699, NM(129), SITE(80519), t129700, uint32_t(2)); }); });
(void)({ const Value t129702 = P15_59272; ({ const Value t129703[] = {({ const Value t129704[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_838, undefined, t129704, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t129702, NM(128), SITE(80520), t129703, uint32_t(4)); }); });
(void)({ const Value t129705 = P15_59272; ({ const Value t129706[] = {({ const Value t129707[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_838, undefined, t129707, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t129705, NM(135), SITE(80521), t129706, uint32_t(4)); }); });
}
}
(void)({ const Value t129708 = P15_59272; ({ const Value t129709[] = {({ const Value t129710[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_838, undefined, t129710, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t129708, NM(129), SITE(80522), t129709, uint32_t(2)); }); });
(void)({ const Value t129711 = P15_59272; ({ const Value t129712[] = {TX(143), ({ const Value t129713[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_838, undefined, t129713, uint32_t(3)); })}; invoke(t129711, NM(133), SITE(80523), t129712, uint32_t(2)); }); });
(void)({ const Value t129714 = P15_59272; ({ const Value t129715[] = {TX(9651), TX(92), Value(0.35)}; invoke(t129714, NM(129), SITE(80524), t129715, uint32_t(3)); }); });
(void)({ const Value t129716 = P15_59272; ({ const Value t129717[] = {TX(9652), TX(92), Value(0.3)}; invoke(t129716, NM(129), SITE(80525), t129717, uint32_t(3)); }); });
(void)({ const Value t129718 = P15_59272; ({ const Value t129719[] = {({ const Value t129720[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull2_835, undefined, t129720, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.3), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t129718, NM(127), SITE(80526), t129719, uint32_t(4)); }); });
(void)({ const Value t129721 = P15_59272; ({ const Value t129722[] = {({ const Value t129723[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull2_835, undefined, t129723, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t129721, NM(127), SITE(80527), t129722, uint32_t(4)); }); });
(void)({ const Value t129724 = P15_59272; ({ const Value t129725[] = {TX(9653), Value(0.4), TX(123), Value(0.45)}; invoke(t129724, NM(117), SITE(80528), t129725, uint32_t(4)); }); });
(void)({ const Value t129726 = P15_59272; ({ const Value t129727[] = {TX(9654), TX(70)}; invoke(t129726, NM(116), SITE(80529), t129727, uint32_t(2)); }); });
(void)({ const Value t129728[] = {P15_59272, TX(144), ({ const Value t129729[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t129729, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one2_844, undefined, t129728, uint32_t(4)); });
(void)({ const Value t129730 = P15_59272; ({ const Value t129731[] = {({ const Value t129732[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t129732, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t129730, NM(116), SITE(80530), t129731, uint32_t(2)); }); });
(void)({ const Value t129733 = P15_59272; ({ const Value t129734[] = {({ const Value t129735[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t129735, uint32_t(5)); }), Value(0.35), TX(70), Value(0.55)}; invoke(t129733, NM(117), SITE(80531), t129734, uint32_t(4)); }); });
{ double x_59275 = 23.0;
for (; (x_59275 < 36.0); (void)(x_59275 = (x_59275 + 1.9))) {
(void)({ const Value t129737 = P15_59272; ({ const Value t129738[] = {glue({TX(89), Value(x_59275), TX(9655), Value(x_59275), TX(9656)}), Value(0.2), TX(70), Value(0.3)}; invoke(t129737, NM(128), SITE(80532), t129738, uint32_t(4)); }); });
} }
for (Walk t129739(listed({Value(44.7), Value(46.4), Value(48.1)})); t129739.next();) { Value y_59276 = t129739.now();
(void)({ const Value t129740 = P15_59272; ({ const Value t129741[] = {glue({TX(9657), y_59276, TX(9658), y_59276}), Value(0.2), TX(70), Value(0.3)}; invoke(t129740, NM(128), SITE(80533), t129741, uint32_t(4)); }); });
}
(void)({ const Value t129742 = P15_59272; ({ const Value t129743[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t129742, NM(136), SITE(80534), t129743, uint32_t(4)); }); });
Value du_59274 = TX(9659);
(void)({ const Value t129744 = P15_59272; ({ const Value t129745[] = {TX(9660), TX(70)}; invoke(t129744, NM(116), SITE(80535), t129745, uint32_t(2)); }); });
(void)({ const Value t129746 = P15_59272; ({ const Value t129747[] = {du_59274, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t129746, NM(116), SITE(80536), t129747, uint32_t(2)); }); });
(void)({ const Value t129748 = P15_59272; ({ const Value t129749[] = {du_59274, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(0.35), TX(70), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t129748, NM(127), SITE(80537), t129749, uint32_t(4)); }); });
(void)({ const Value t129750 = P15_59272; ({ const Value t129751[] = {TX(9661), TX(70)}; invoke(t129750, NM(116), SITE(80538), t129751, uint32_t(2)); }); });
(void)({ const Value t129752 = P15_59272; ({ const Value t129753[] = {TX(9662), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t129752, NM(129), SITE(80539), t129753, uint32_t(2)); }); });
(void)({ const Value t129754 = P15_59272; ({ const Value t129755[] = {TX(9663), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t129754, NM(128), SITE(80540), t129755, uint32_t(4)); }); });
(void)({ const Value t129756 = P15_59272; ({ const Value t129757[] = {TX(9664), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t129756, NM(116), SITE(80541), t129757, uint32_t(2)); }); });
(void)({ const Value t129758 = P15_59272; ({ const Value t129759[] = {TX(9665), TX(120)}; invoke(t129758, NM(129), SITE(80542), t129759, uint32_t(2)); }); });
(void)({ const Value t129760 = P15_59272; ({ const Value t129761[] = {TX(9665), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t129760, NM(135), SITE(80543), t129761, uint32_t(4)); }); });
(void)({ const Value t129762 = P15_59272; ({ const Value t129763[] = {TX(9666), Value(0.5), TX(123), Value(0.8)}; invoke(t129762, NM(128), SITE(80544), t129763, uint32_t(4)); }); });
(void)({ const Value t129764 = P15_59272; ({ const Value t129765[] = {TX(9667), TX(70)}; invoke(t129764, NM(116), SITE(80545), t129765, uint32_t(2)); }); });
for (Walk t129766(listed({Value((-48.0)), Value((-38.4))})); t129766.next();) { Value x_59277 = t129766.now();
{
(void)({ const Value t129767 = P15_59272; ({ const Value t129768[] = {x_59277, Value(26.6), Value(4.6), Value(4.6), Value(false)}; invoke(t129767, NM(153), SITE(80546), t129768, uint32_t(5)); }); });
(void)({ const Value t129769 = P15_59272; ({ const Value t129770[] = {({ const Value t129771[] = {x_59277, Value(26.6), Value(4.2), Value(4.2)}; call(G.el_838, undefined, t129771, uint32_t(4)); }), Value(0.6), TX(116), Value(0.7)}; invoke(t129769, NM(117), SITE(80547), t129770, uint32_t(4)); }); });
}
}
if (!truthy(get(get(P15_59272, NM(171), SITE(80548)), NM(1185), SITE(80549)))) {
{
(void)({ const Value t129772 = P15_59272; ({ const Value t129773[] = {TX(9668), TX(120)}; invoke(t129772, NM(129), SITE(80550), t129773, uint32_t(2)); }); });
(void)({ const Value t129774 = P15_59272; ({ const Value t129775[] = {TX(9668), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.8), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t129774, NM(135), SITE(80551), t129775, uint32_t(4)); }); });
(void)({ const Value t129776 = P15_59272; ({ const Value t129777[] = {TX(9669), Value(0.4), TX(123), Value(0.7)}; invoke(t129776, NM(128), SITE(80552), t129777, uint32_t(4)); }); });
(void)({ const Value t129778 = P15_59272; ({ const Value t129779[] = {TX(9670), TX(281)}; invoke(t129778, NM(116), SITE(80553), t129779, uint32_t(2)); }); });
(void)({ const Value t129780 = P15_59272; ({ const Value t129781[] = {TX(9671), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(0.45), TX(120), Value(0.8)}), listed({Value(1.0), TX(281), Value(0.7)})})}; invoke(t129780, NM(127), SITE(80554), t129781, uint32_t(4)); }); });
(void)({ const Value t129782 = P15_59272; ({ const Value t129783[] = {TX(9672), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t129782, NM(127), SITE(80555), t129783, uint32_t(4)); }); });
(void)({ const Value t129784 = P15_59272; ({ const Value t129785[] = {TX(9673), Value(0.4), TX(123), Value(0.8)}; invoke(t129784, NM(117), SITE(80556), t129785, uint32_t(4)); }); });
Value pl_59278 = TX(9674);
(void)({ const Value t129786 = P15_59272; ({ const Value t129787[] = {pl_59278, TX(120)}; invoke(t129786, NM(129), SITE(80557), t129787, uint32_t(2)); }); });
(void)({ const Value t129788 = P15_59272; ({ const Value t129789[] = {pl_59278, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129788, NM(135), SITE(80558), t129789, uint32_t(4)); }); });
(void)({ const Value t129790 = P15_59272; ({ const Value t129791[] = {pl_59278, Value(0.4), TX(123), Value(0.7)}; invoke(t129790, NM(128), SITE(80559), t129791, uint32_t(4)); }); });
}
}
return undefined;
}
// cell 31514
Value w8987(const Call& c) { (void)c;     Value t_59574 = c[0]; 
return Value(!truthy(get(t_59574, NM(2531), SITE(81446))));
}
// front 31885
Value w9011(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59713 = c[0]; 
Value D11_59714 = ({ const Value t132616[] = {G.F37_874}; call(G.sym_803, undefined, t132616, uint32_t(1)); });
(void)({ const Value t132617 = P15_59713; ({ const Value t132618[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t132617, NM(150), SITE(81665), t132618, uint32_t(3)); }); });
(void)({ const Value t132619[] = {P15_59713, Value(118.0), Value(13.0), Value(22.0)}; call(G.under2_809, undefined, t132619, uint32_t(4)); });
(void)({ const Value t132620 = P15_59713; ({ const Value t132621[] = {D11_59714}; invoke(t132620, NM(116), SITE(81666), t132621, uint32_t(1)); }); });
(void)({ const Value t132622[] = {P15_59713, D11_59714, Value(83.2), Value(22.0), Value(133.0)}; call(G.round6_807, undefined, t132622, uint32_t(5)); });
Value W9_59715 = TX(10232);
(void)({ const Value t132623[] = {P15_59713, W9_59715, TX(10233), Value(94.0), Value(126.0)}; call(G.pane3_810, undefined, t132623, uint32_t(5)); });
(void)({ const Value t132624 = P15_59713; ({ const Value t132625[] = {W9_59715, Value(0.5), TX(119), Value(0.9)}; invoke(t132624, NM(117), SITE(81667), t132625, uint32_t(4)); }); });
Value N8_59716 = TX(10234);
(void)({ const Value t132626 = P15_59713; ({ const Value t132627[] = {N8_59716, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t132626, NM(127), SITE(81668), t132627, uint32_t(4)); }); });
(void)({ const Value t132628 = P15_59713; ({ const Value t132629[] = {TX(10235), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t132628, NM(127), SITE(81669), t132629, uint32_t(4)); }); });
(void)({ const Value t132630 = P15_59713; ({ const Value t132631[] = {TX(10236), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t132630, NM(135), SITE(81670), t132631, uint32_t(4)); }); });
(void)({ const Value t132632 = P15_59713; ({ const Value t132633[] = {TX(10237), Value(0.3), TX(113), Value(0.7)}; invoke(t132632, NM(128), SITE(81671), t132633, uint32_t(4)); }); });
(void)({ const Value t132634 = P15_59713; ({ const Value t132635[] = {TX(10238), Value(0.5), TX(123), Value(0.85)}; invoke(t132634, NM(117), SITE(81672), t132635, uint32_t(4)); }); });
(void)({ const Value t132636 = P15_59713; ({ const Value t132637[] = {TX(10239), Value(0.5), TX(123), Value(0.8)}; invoke(t132636, NM(128), SITE(81673), t132637, uint32_t(4)); }); });
Value G22_59717 = TX(10240);
(void)({ const Value t132638 = P15_59713; ({ const Value t132639[] = {G22_59717, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t132638, NM(116), SITE(81674), t132639, uint32_t(2)); }); });
(void)({ const Value t132640 = P15_59713; ({ const Value t132641[] = {G22_59717, Value(0.5), TX(123), Value(0.8)}; invoke(t132640, NM(117), SITE(81675), t132641, uint32_t(4)); }); });
{ double x_59722 = (-13.0);
for (; (x_59722 < 14.0); (void)(x_59722 = (x_59722 + 1.6))) {
(void)({ const Value t132643 = P15_59713; ({ const Value t132644[] = {glue({TX(89), Value(x_59722), TX(10241), Value((x_59722 * 0.97)), TX(10242)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t132643, NM(117), SITE(81676), t132644, uint32_t(4)); }); });
} }
Value K2_59718 = TX(10243);
(void)({ const Value t132645 = P15_59713; ({ const Value t132646[] = {K2_59718, TX(70)}; invoke(t132645, NM(116), SITE(81677), t132646, uint32_t(2)); }); });
{ double x_59723 = (-45.0);
for (; (x_59723 < 46.0); (void)(x_59723 = (x_59723 + 1.7))) {
(void)({ const Value t132648 = P15_59713; ({ const Value t132649[] = {glue({TX(89), Value(x_59723), TX(10244)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t132648, NM(117), SITE(81678), t132649, uint32_t(4)); }); });
} }
(void)({ const Value t132650 = P15_59713; ({ const Value t132651[] = {TX(10245), Value(0.9), TX(70)}; invoke(t132650, NM(117), SITE(81679), t132651, uint32_t(3)); }); });
(void)({ const Value t132652 = P15_59713; ({ const Value t132653[] = {TX(10246), Value(0.9), TX(70)}; invoke(t132652, NM(117), SITE(81680), t132653, uint32_t(3)); }); });
(void)({ const Value t132654 = P15_59713; ({ const Value t132655[] = {({ const Value t132656[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_805, undefined, t132656, uint32_t(3)); }), TX(70)}; invoke(t132654, NM(116), SITE(81681), t132655, uint32_t(2)); }); });
(void)({ const Value t132657 = P15_59713; ({ const Value t132658[] = {({ const Value t132659[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_805, undefined, t132659, uint32_t(3)); }), TX(70)}; invoke(t132657, NM(116), SITE(81682), t132658, uint32_t(2)); }); });
(void)({ const Value t132660 = P15_59713; ({ const Value t132661[] = {TX(10247), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t132660, NM(127), SITE(81683), t132661, uint32_t(4)); }); });
Value Z7_59719 = ({ const Value t132662[] = {TX(10248)}; call(G.sym_803, undefined, t132662, uint32_t(1)); });
(void)({ const Value t132663 = P15_59713; ({ const Value t132664[] = {Z7_59719, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132663, NM(116), SITE(81684), t132664, uint32_t(2)); }); });
(void)({ const Value t132665 = P15_59713; ({ const Value t132666[] = {Z7_59719, Value(0.4), TX(123), Value(0.7)}; invoke(t132665, NM(117), SITE(81685), t132666, uint32_t(4)); }); });
{ double y_59724 = 51.6;
for (; (y_59724 < 65.0); (void)(y_59724 = (y_59724 + 1.85))) {
(void)({ const Value t132668 = P15_59713; ({ const Value t132669[] = {glue({TX(10249), Value(y_59724), TX(10250), Value(y_59724)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t132668, NM(117), SITE(81686), t132669, uint32_t(4)); }); });
} }
for (Walk t132670(listed({Value(16.6), Value(27.4)})); t132670.next();) { Value x_59725 = t132670.now();
(void)({ const Value t132671 = P15_59713; ({ const Value t132672[] = {glue({TX(89), x_59725, TX(10251), x_59725, TX(10252)}), Value(0.5), TX(70), Value(0.8)}; invoke(t132671, NM(128), SITE(81687), t132672, uint32_t(4)); }); });
}
for (Walk t132673(listed({Value(45.0), Value(60.8)})); t132673.next();) { Value x_59726 = t132673.now();
{
(void)({ const Value t132674 = P15_59713; ({ const Value t132675[] = {({ const Value t132676[] = {x_59726, Value(58.4), Value(7.2)}; call(G.ell_805, undefined, t132676, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t132674, NM(129), SITE(81688), t132675, uint32_t(2)); }); });
(void)({ const Value t132677 = P15_59713; ({ const Value t132678[] = {({ const Value t132679[] = {x_59726, Value(58.4), Value(6.7)}; call(G.ell_805, undefined, t132679, uint32_t(3)); }), TX(116)}; invoke(t132677, NM(129), SITE(81689), t132678, uint32_t(2)); }); });
(void)({ const Value t132680 = P15_59713; ({ const Value t132681[] = {({ const Value t132682[] = {x_59726, Value(58.4), Value(6.7)}; call(G.ell_805, undefined, t132682, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t132680, NM(128), SITE(81690), t132681, uint32_t(4)); }); });
(void)({ const Value t132683 = P15_59713; ({ const Value t132684[] = {TX(117), ({ const Value t132685[] = {x_59726, Value(58.4), Value(6.0)}; call(G.ell_805, undefined, t132685, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t132683, NM(133), SITE(81691), t132684, uint32_t(3)); }); });
(void)({ const Value t132686 = P15_59713; ({ const Value t132687[] = {({ const Value t132688[] = {x_59726, Value(58.4), Value(6.0)}; call(G.ell_805, undefined, t132688, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(92), Value(0.26)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(1.0), TX(70), Value(0.26)})})}; invoke(t132686, NM(135), SITE(81692), t132687, uint32_t(4)); }); });
{ double k_59727 = (-4.5);
for (; (k_59727 < 5.0); (void)(k_59727 = (k_59727 + 1.5))) {
(void)({ const Value t132690 = P15_59713; ({ const Value t132691[] = {glue({TX(89), add(x_59726, Value(k_59727)), TX(1), Value((58.4 - std::sqrt((36.0 - ({ double t132692 = k_59727; (t132692 * k_59727); }))))), TX(69), add(x_59726, Value(k_59727)), TX(1), Value((58.4 + std::sqrt((36.0 - ({ double t132693 = k_59727; (t132693 * k_59727); })))))}), Value(0.16), TX(129), Value(0.55)}; invoke(t132690, NM(128), SITE(81693), t132691, uint32_t(4)); }); });
} }
(void)({ const Value t132694 = P15_59713; ({ const Value t132695[] = {glue({TX(89), Value((num(x_59726) - 5.8)), TX(10253), add(x_59726, Value(5.8)), TX(10254)}), Value(0.2), TX(129), Value(0.5)}; invoke(t132694, NM(128), SITE(81694), t132695, uint32_t(4)); }); });
}
}

(void)({ const Value t132696 = P15_59713; ({ const Value t132697[] = {f9012(1.06), TX(116)}; invoke(t132696, NM(116), SITE(81695), t132697, uint32_t(2)); }); });
(void)({ const Value t132698 = P15_59713; ({ const Value t132699[] = {f9012(1.07), Value(0.3), TX(123), Value(0.7)}; invoke(t132698, NM(117), SITE(81696), t132699, uint32_t(4)); }); });
(void)({ const Value t132700 = P15_59713; ({ const Value t132701[] = {f9012(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132700, NM(116), SITE(81697), t132701, uint32_t(2)); }); });
{ double y_59729 = 53.6;
for (; (y_59729 < 64.0); (void)(y_59729 = (y_59729 + 1.85))) {
(void)({ const Value t132703 = P15_59713; ({ const Value t132704[] = {glue({TX(89), Value(((-(y_59729 - 50.0)) * 0.62)), TX(1), Value(y_59729), TX(69), Value(((y_59729 - 50.0) * 0.62)), TX(1), Value(y_59729)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t132703, NM(117), SITE(81698), t132704, uint32_t(4)); }); });
} }
(void)({ const Value t132705 = P15_59713; ({ const Value t132706[] = {({ const Value t132707[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_805, undefined, t132707, uint32_t(3)); }), TX(152)}; invoke(t132705, NM(116), SITE(81699), t132706, uint32_t(2)); }); });
(void)({ const Value t132708 = P15_59713; ({ const Value t132709[] = {({ const Value t132710[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_805, undefined, t132710, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t132708, NM(116), SITE(81700), t132709, uint32_t(2)); }); });
(void)({ const Value t132711 = P15_59713; ({ const Value t132712[] = {TX(10255), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t132711, NM(117), SITE(81701), t132712, uint32_t(4)); }); });
Value U2_59721 = ({ const Value t132713[] = {TX(10256)}; call(G.sym_803, undefined, t132713, uint32_t(1)); });
(void)({ const Value t132714 = P15_59713; ({ const Value t132715[] = {U2_59721, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t132714, NM(116), SITE(81702), t132715, uint32_t(2)); }); });
(void)({ const Value t132716 = P15_59713; ({ const Value t132717[] = {U2_59721, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.4), TX(70), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t132716, NM(127), SITE(81703), t132717, uint32_t(4)); }); });
(void)({ const Value t132718 = P15_59713; ({ const Value t132719[] = {TX(10257), Value(0.6), TX(70), Value(0.9)}; invoke(t132718, NM(117), SITE(81704), t132719, uint32_t(4)); }); });
(void)({ const Value t132720 = P15_59713; ({ const Value t132721[] = {TX(10258), Value(0.35), TX(152), Value(0.5)}; invoke(t132720, NM(117), SITE(81705), t132721, uint32_t(4)); }); });
(void)({ const Value t132722 = P15_59713; ({ const Value t132723[] = {TX(10259), Value(0.9), TX(70), Value(0.95)}; invoke(t132722, NM(117), SITE(81706), t132723, uint32_t(4)); }); });
(void)({ const Value t132724 = P15_59713; ({ const Value t132725[] = {TX(10260), Value(0.4), TX(129), Value(0.8)}; invoke(t132724, NM(117), SITE(81707), t132725, uint32_t(4)); }); });
(void)({ const Value t132726 = P15_59713; ({ const Value t132727[] = {({ const Value t132728[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box5_806, undefined, t132728, uint32_t(5)); }), TX(70)}; invoke(t132726, NM(129), SITE(81708), t132727, uint32_t(2)); }); });
(void)({ const Value t132729 = P15_59713; ({ const Value t132730[] = {TX(143), ({ const Value t132731[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box5_806, undefined, t132731, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t132729, NM(133), SITE(81709), t132730, uint32_t(3)); }); });
{ double x_59730 = 54.6;
for (; (x_59730 < 69.0); (void)(x_59730 = (x_59730 + 1.4))) {
(void)({ const Value t132733 = P15_59713; ({ const Value t132734[] = {glue({TX(89), Value(x_59730), TX(10261), Value(x_59730), TX(10262)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t132733, NM(128), SITE(81710), t132734, uint32_t(4)); }); });
} }
(void)({ const Value t132735 = P15_59713; ({ const Value t132736[] = {TX(10263), TX(70)}; invoke(t132735, NM(129), SITE(81711), t132736, uint32_t(2)); }); });
{ double y_59731 = 26.6;
for (; (y_59731 < 35.0); (void)(y_59731 = (y_59731 + 1.3))) {
(void)({ const Value t132738 = P15_59713; ({ const Value t132739[] = {glue({TX(10264), Value(y_59731), TX(10265), Value(y_59731)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t132738, NM(128), SITE(81712), t132739, uint32_t(4)); }); });
} }
{ double x_59732 = 5.0;
for (; (x_59732 < 36.0); (void)(x_59732 = (x_59732 + 3.8))) {
(void)({ const Value t132741 = P15_59713; ({ const Value t132742[] = {glue({TX(89), Value(x_59732), TX(10266), Value(x_59732), TX(9807)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t132741, NM(128), SITE(81713), t132742, uint32_t(4)); }); });
} }
(void)({ const Value t132743 = P15_59713; ({ const Value t132744[] = {TX(10267), Value(0.4), TX(129), Value(0.5)}; invoke(t132743, NM(117), SITE(81714), t132744, uint32_t(4)); }); });
(void)({ const Value t132745 = P15_59713; ({ const Value t132746[] = {TX(10268), Value(0.4), TX(129), Value(0.6)}; invoke(t132745, NM(128), SITE(81715), t132746, uint32_t(4)); }); });
(void)({ const Value t132747 = P15_59713; ({ const Value t132748[] = {U2_59721, Value(0.35), TX(123), Value(0.8)}; invoke(t132747, NM(117), SITE(81716), t132748, uint32_t(4)); }); });
(void)({ const Value t132749 = P15_59713; ({ const Value t132750[] = {({ const Value t132751[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box5_806, undefined, t132751, uint32_t(5)); }), TX(70)}; invoke(t132749, NM(116), SITE(81717), t132750, uint32_t(2)); }); });
(void)({ const Value t132752 = P15_59713; ({ const Value t132753[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t132752, NM(136), SITE(81718), t132753, uint32_t(4)); }); });
(void)({ const Value t132754 = P15_59713; ({ const Value t132755[] = {({ const Value t132756[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_805, undefined, t132756, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t132754, NM(129), SITE(81719), t132755, uint32_t(2)); }); });
return undefined;
}
// q2 32861
Value f9039(Value p_59981, Value s2_59978) { 
return ({ const Value t134444 = p_59981; ({ const Value t134445[] = {Value(function(w9040, "", 1, {s2_59978}, 2))}; invoke(t134444, NM(16), SITE(82384), t134445, uint32_t(1)); }); });
}
// T44 34444
Value w9099(const Call& c) { (void)c;     Value P15_60339 = c[0]; 
return ({ const Value t137397 = get(get(P15_60339, NM(171), SITE(83405)), NM(417), SITE(83406)); truthy(t137397) ? t137397 : (truthy(get(get(P15_60339, NM(171), SITE(83407)), NM(328), SITE(83408))) ? TX(165) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// draw 35253
Value w9153(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60691 = c[0]; Value L5_60692 = c[1]; Value X_60693 = c[2]; 
(void)({ const Value t138862[] = {P15_60691, L5_60692, X_60693, made(SHAPE(1487), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain_938, undefined, t138862, uint32_t(4)); });
return undefined;
}
// d 35535
Value f9191(double e_60900, double w_60901, Value k_60902, double o_60903, Value P15_60891, double b_60897, double c2_60898, Value L5_60892, double a2_60896, double y_60894) { Globals& G = *now_; 
return ({ const Value t139354 = P15_60891; ({ const Value t139355[] = {glue({TX(89), ({ const Value t139356[] = {Value((b_60897 - e_60900))}; call(G.N3_922, undefined, t139356, uint32_t(1)); }), TX(6900), ({ const Value t139357[] = {Value(((((b_60897 + c2_60898) / 2.0) + 1.0) - e_60900))}; call(G.N3_922, undefined, t139357, uint32_t(1)); }), TX(1), ({ const Value t139358[] = {Value((num(L5_60892) * 0.45))}; call(G.N3_922, undefined, t139358, uint32_t(1)); }), TX(67), ({ const Value t139359[] = {Value((c2_60898 - e_60900))}; call(G.N3_922, undefined, t139359, uint32_t(1)); }), TX(1), ({ const Value t139360[] = {Value(((num(L5_60892) - 36.0) - e_60900))}; call(G.N3_922, undefined, t139360, uint32_t(1)); }), TX(69), ({ const Value t139361[] = {Value(((a2_60896 - 1.4) - e_60900))}; call(G.N3_922, undefined, t139361, uint32_t(1)); }), TX(1), ({ const Value t139362[] = {Value(((num(L5_60892) - 35.0) - e_60900))}; call(G.N3_922, undefined, t139362, uint32_t(1)); }), TX(69), ({ const Value t139363[] = {Value(((a2_60896 - 2.0) - e_60900))}; call(G.N3_922, undefined, t139363, uint32_t(1)); }), TX(1), ({ const Value t139364[] = {Value(((y_60894 - 2.0) - e_60900))}; call(G.N3_922, undefined, t139364, uint32_t(1)); }), TX(90), ({ const Value t139365[] = {Value((a2_60896 * 0.5))}; call(G.N3_922, undefined, t139365, uint32_t(1)); }), TX(1), ({ const Value t139366[] = {Value((y_60894 - e_60900))}; call(G.N3_922, undefined, t139366, uint32_t(1)); }), TX(160), ({ const Value t139367[] = {Value((y_60894 - e_60900))}; call(G.N3_922, undefined, t139367, uint32_t(1)); })}), Value(w_60901), k_60902, Value(o_60903)}; invoke(t139354, NM(128), SITE(83966), t139355, uint32_t(4)); }); });
}
// mirror 35803
Value w9250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_61177 = c[0]; 
const Value t139835 = self; needObject(t139835); Value P15_61178 = get(t139835, NM(876), SITE(84187)); Value O2_61179 = get(t139835, NM(2885), SITE(84188)); Value s2_61180 = get(t139835, NM(103), SITE(84189)); const Value t139836 = listOf(get(q2_61177, NM(81), SITE(84190))); Value u_61181 = element(t139836, 0.0); Value v_61182 = element(t139836, 1.0); const Value t139837 = listOf(get(q2_61177, NM(111), SITE(84191))); Value w_61183 = element(t139837, 0.0); Value h4_61184 = element(t139837, 1.0); Value col_61185 = ({ const Value t139838 = get(q2_61177, NM(178), SITE(84192)); truthy(t139838) ? t139838 : TX(120); }); Value k_61186 = ({ const Value t139839 = get(q2_61177, NM(68), SITE(84193)); truthy(t139839) ? t139839 : Value(0.86); }); double e_61187 = (({ double t139840 = (1.0 - num(k_61186)); (t139840 * num(add(w_61183, h4_61184))); }) / 4.0); Value a2_61188 = ({ Value t139843 = ({ const Value t139841 = get(q2_61177, NM(655), SITE(84194)); truthy(t139841) ? t139841 : TX(178); }); f365(t139843, w_61183, h4_61184, ({ const Value t139842 = get(q2_61177, NM(639), SITE(84195)); truthy(t139842) ? t139842 : Value(0.0); })); }); Value S44_61189 = Value(function(w9251, "S44", 1, {a2_61188, u_61181, v_61182, self}, 2));
if (truthy(get(q2_61177, NM(191), SITE(84196)))) {
{
Value t_61201 = ({ const Value t139844[] = {get(q2_61177, NM(191), SITE(84197))}; call(G.list2_948, undefined, t139844, uint32_t(1)); }); double low9_61202 = num(add(({ const Value t139845 = global(NM(14), SITE(84198)); ({ Arr* t139846 = array(1); spread(t139846, ({ const Value t139847 = t_61201; ({ const Value t139848[] = {Value(function(w9253, "", 1, {}, 2))}; invoke(t139847, NM(16), SITE(84199), t139848, uint32_t(1)); }); })); const Value t139846r = invoke(t139845, NM(134), SITE(84200), t139846->a, uint32_t(t139846->n)); keep(t139846); t139846r; }); }), Value(2.3))); Value us_61203 = ({ const Value t139851 = ({ const Value t139849 = t_61201; ({ const Value t139850[] = {Value(function(w9254, "", 1, {Value(low9_61202)}, 2))}; invoke(t139849, NM(70), SITE(84201), t139850, uint32_t(1)); }); }); ({ const Value t139852[] = {Value(function(w9255, "", 1, {}, 2))}; invoke(t139851, NM(16), SITE(84202), t139852, uint32_t(1)); }); }); double b0_61204 = num(({ const Value t139853 = global(NM(14), SITE(84203)); ({ Arr* t139854 = array(1); spread(t139854, us_61203); const Value t139854r = invoke(t139853, NM(134), SITE(84204), t139854->a, uint32_t(t139854->n)); keep(t139854); t139854r; }); })); double b1_61205 = num(({ const Value t139855 = global(NM(14), SITE(84205)); ({ Arr* t139856 = array(1); spread(t139856, us_61203); const Value t139856r = invoke(t139855, NM(130), SITE(84206), t139856->a, uint32_t(t139856->n)); keep(t139856); t139856r; }); })); double n3_61206 = ((b1_61205 - b0_61204) * 0.36); Value m3_61207 = add(u_61181, Value((num(({ const Value t139857[] = {Value((-0.3)), Value(0.1), Value(Jmin(1.0, Jmax(0.0, ({ double t139859 = ({ double t139858 = (b0_61204 - num(u_61181)); (t139858 + (num(w_61183) * 0.7)); }); (t139859 / (num(w_61183) * 0.7)); }))))}; call(G.mix5_947, undefined, t139857, uint32_t(3)); })) * num(w_61183)))); double y_61208 = (num(v_61182) - (num(h4_61184) * 0.2)); Value g_61209 = ({ const Value t139860 = self; ({ const Value t139861[] = {Value(((b0_61204 + b1_61205) / 2.0))}; invoke(t139860, NM(13), SITE(84207), t139861, uint32_t(1)); }); });
Value sink_61210 = Value(function(w9256, "sink", 1, {self}, 2)); Value f3_61211 = ({ const Value t139862 = self; ({ const Value t139863[] = {listed({listed({Value(b0_61204), ({ const Value t139864[] = {Value(b0_61204)}; call(sink_61210, undefined, t139864, uint32_t(1)); }), Value(true)}), listed({Value((num(m3_61207) - n3_61206)), Value(y_61208), Value(true)}), listed({add(m3_61207, Value(n3_61206)), Value(y_61208), Value(true)}), listed({Value(b1_61205), ({ const Value t139865[] = {Value(b1_61205)}; call(sink_61210, undefined, t139865, uint32_t(1)); }), Value(true)})})}; invoke(t139862, NM(124), SITE(84208), t139863, uint32_t(1)); }); });
(void)({ const Value t139866 = O2_61179; ({ const Value t139867[] = {f3_61211, ({ const Value t139868 = get(q2_61177, NM(270), SITE(84209)); truthy(t139868) ? t139868 : col_61185; })}; invoke(t139866, NM(116), SITE(84210), t139867, uint32_t(2)); }); });
(void)({ const Value t139869 = O2_61179; ({ const Value t139870[] = {f3_61211, Value((num(g_61209) - 1.0)), Value(y_61208), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t139869, NM(127), SITE(84211), t139870, uint32_t(4)); }); });
(void)({ const Value t139871 = O2_61179; ({ const Value t139872[] = {f3_61211, Value(0.35), TX(70), Value(0.7)}; invoke(t139871, NM(117), SITE(84212), t139872, uint32_t(4)); }); });
}
}
Value shell5_61190 = ({ const Value t139873[] = {Value(0.0)}; call(S44_61189, undefined, t139873, uint32_t(1)); });
(void)({ const Value t139874 = O2_61179; ({ const Value t139875[] = {shell5_61190, col_61185}; invoke(t139874, NM(116), SITE(84213), t139875, uint32_t(2)); }); });
(void)({ const Value t139876 = O2_61179; ({ const Value t139877[] = {shell5_61190, Value((num(v_61182) - (num(h4_61184) / 2.0))), add(v_61182, Value((num(h4_61184) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.55), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t139876, NM(127), SITE(84214), t139877, uint32_t(4)); }); });
(void)({ const Value t139878 = O2_61179; ({ const Value t139879[] = {shell5_61190, Value(0.35), TX(70), Value(0.8)}; invoke(t139878, NM(117), SITE(84215), t139879, uint32_t(4)); }); });
Value glass3_61191 = ({ const Value t139880[] = {Value(e_61187)}; call(S44_61189, undefined, t139880, uint32_t(1)); }); double lo_61192 = ((num(v_61182) - (num(h4_61184) / 2.0)) + e_61187); double hi_61193 = (num(add(v_61182, Value((num(h4_61184) / 2.0)))) - e_61187);
(void)({ const Value t139881 = O2_61179; ({ const Value t139882[] = {({ const Value t139883[] = {Value((e_61187 - 0.4))}; call(S44_61189, undefined, t139883, uint32_t(1)); }), TX(70)}; invoke(t139881, NM(116), SITE(84216), t139882, uint32_t(2)); }); });
(void)({ const Value t139884 = O2_61179; ({ const Value t139885[] = {glass3_61191, Value(lo_61192), Value(hi_61193)}; invoke(t139884, NM(148), SITE(84217), t139885, uint32_t(3)); }); });
Value B14_61194 = get(get(O2_61179, NM(171), SITE(84218)), NM(1499), SITE(84219)); Value flank4_61195 = ({ const Value t139886 = self; ({ const Value t139887[] = {listed({listed({Value((num(u_61181) - (num(w_61183) * 0.6))), Value((lo_61192 - 1.0)), Value(true)}), listed({Value((num(u_61181) - (num(w_61183) * 0.6))), add(v_61182, Value((num(h4_61184) * 0.6))), Value(true)}), listed({Value((num(u_61181) - (num(w_61183) * 0.46))), add(v_61182, Value((num(h4_61184) * 0.6))), Value(true)}), listed({Value((num(u_61181) - (num(w_61183) * 0.3))), Value((num(v_61182) - (num(h4_61184) * 0.04))), Value(true)}), listed({Value((num(u_61181) - (num(w_61183) * 0.24))), Value((lo_61192 - 1.0)), Value(true)})})}; invoke(t139886, NM(124), SITE(84220), t139887, uint32_t(1)); }); });
(void)({ Value t139889; t139889 = ({ const Value t139890 = get(get(O2_61179, NM(171), SITE(84221)), NM(2504), SITE(84222)); if (t139890.none()) goto L139888; ({ const Value t139891[] = {made(SHAPE(1501), {glass3_61191, flank4_61195, Value((num(add(u_61181, Value((num(w_61183) * 0.1)))) * num(s2_61180))), Value((num(v_61182) - (num(h4_61184) * 0.04))), w_61183, s2_61180})}; invoke(t139890, NM(2), SITE(84223), t139891, uint32_t(1)); }); }); L139888: t139889; });
Value c2_61196 = get(O2_61179, NM(186), SITE(84224));
(void)({ const Value t139892 = c2_61196; invoke(t139892, NM(35), SITE(84225), nullptr, uint32_t(0)); });
(void)({ const Value t139893 = c2_61196; ({ const Value t139894[] = {({ const Value t139895[] = {glass3_61191}; construct(global(NM(274), SITE(84226)), t139895, uint32_t(1)); })}; invoke(t139893, NM(121), SITE(84227), t139894, uint32_t(1)); }); });
Value way4_61197 = ({ const Value t139896 = self; ({ const Value t139897[] = {listed({listed({add(u_61181, Value((num(w_61183) * 0.02))), Value((lo_61192 - 1.0)), Value(true)}), listed({add(u_61181, Value((num(w_61183) * 0.17))), Value((num(v_61182) - (num(h4_61184) * 0.03))), Value(true)}), listed({add(u_61181, Value((num(w_61183) * 0.21))), Value((num(v_61182) - (num(h4_61184) * 0.03))), Value(true)}), listed({add(u_61181, Value((num(w_61183) * 0.6))), Value((lo_61192 - 1.0)), Value(true)})})}; invoke(t139896, NM(124), SITE(84228), t139897, uint32_t(1)); }); });
if (truthy(({ Value t139899; t139899 = ({ const Value t139900 = B14_61194; if (t139900.none()) goto L139898; get(t139900, NM(1015), SITE(84229)); }); L139898: t139899; }))) {
{
}
} else {
if (truthy(({ const Value t139901 = B14_61194; !truthy(t139901) ? t139901 : Value(!truthy(get(B14_61194, NM(664), SITE(84230)))); }))) {
{
(void)({ const Value t139904 = glue({TX(470), ({ const Value t139902 = get(B14_61194, NM(695), SITE(84231)); ({ const Value t139903[] = {Value(function(w9257, "", 1, {}, 2))}; invoke(t139902, NM(16), SITE(84232), t139903, uint32_t(1)); }); }), TX(22)}); set(c2_61196, NM(27), t139904, SITE(84233)); t139904; });
(void)({ const Value t139905 = c2_61196; ({ const Value t139906[] = {({ const Value t139907[] = {way4_61197}; construct(global(NM(274), SITE(84234)), t139907, uint32_t(1)); })}; invoke(t139905, NM(204), SITE(84235), t139906, uint32_t(1)); }); });
}
} else {
(void)({ const Value t139908 = O2_61179; ({ const Value t139909[] = {way4_61197, listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t139908, NM(116), SITE(84236), t139909, uint32_t(3)); }); });
}
}
if (truthy(({ Value t139911; t139911 = ({ const Value t139912 = B14_61194; if (t139912.none()) goto L139910; get(t139912, NM(664), SITE(84237)); }); L139910: t139911; }))) {
for (Walk t139913(listed({listed({Value(0.12), Value(0.008)}), listed({Value(0.24), Value(0.014)}), listed({Value(0.44), Value(0.024)}), listed({Value(0.76), Value(0.04)})})); t139913.next();) { const Value t139914 = listOf(t139913.now()); Value t_61217 = element(t139914, 0.0); Value r4_61218 = element(t139914, 1.0);
{
Value x_61219 = add(u_61181, Value((num(w_61183) * (0.19 + (0.13 * num(t_61217)))))); Value y_61220 = add(v_61182, Value((num(h4_61184) * (0.02 + (0.5 * num(t_61217)))))); double a3_61221 = ((num(w_61183) * num(r4_61218)) * 1.5); double b_61222 = ((num(w_61183) * num(r4_61218)) * 0.6);
(void)({ const Value t139915 = O2_61179; ({ const Value t139916[] = {({ const Value t139917 = self; ({ const Value t139918[] = {listed({listed({Value((num(x_61219) - a3_61221)), Value((num(y_61220) - b_61222)), Value(true)}), listed({add(x_61219, Value(a3_61221)), Value((num(y_61220) - b_61222)), Value(true)}), listed({add(x_61219, Value(a3_61221)), add(y_61220, Value(b_61222)), Value(true)}), listed({Value((num(x_61219) - a3_61221)), add(y_61220, Value(b_61222)), Value(true)})})}; invoke(t139917, NM(124), SITE(84238), t139918, uint32_t(1)); }); }), listed({Value(420.0), Value(400.0), Value(330.0)})}; invoke(t139915, NM(116), SITE(84239), t139916, uint32_t(2)); }); });
}
}
}
(void)({ const Value t139919 = O2_61179; ({ const Value t139920[] = {({ const Value t139921 = self; ({ const Value t139922[] = {listed({listed({Value((num(u_61181) - (num(w_61183) * 0.6))), Value((lo_61192 - 1.0)), Value(true)}), listed({Value((num(u_61181) - (num(w_61183) * 0.6))), add(v_61182, Value((num(h4_61184) * 0.24))), Value(true)}), listed({Value((num(u_61181) - (num(w_61183) * 0.3))), Value((num(v_61182) - (num(h4_61184) * 0.04))), Value(true)}), listed({Value((num(u_61181) - (num(w_61183) * 0.24))), Value((lo_61192 - 1.0)), Value(true)})})}; invoke(t139921, NM(124), SITE(84240), t139922, uint32_t(1)); }); }), ({ const Value t139923 = get(q2_61177, NM(2888), SITE(84241)); truthy(t139923) ? t139923 : TX(120); })}; invoke(t139919, NM(116), SITE(84242), t139920, uint32_t(2)); }); });
(void)({ const Value t139924 = O2_61179; ({ const Value t139925[] = {({ const Value t139926 = self; ({ const Value t139927[] = {listed({listed({Value((num(u_61181) - (num(w_61183) * 0.6))), add(v_61182, Value((num(h4_61184) * 0.24))), Value(true)}), listed({Value((num(u_61181) - (num(w_61183) * 0.6))), add(v_61182, Value((num(h4_61184) * 0.6))), Value(true)}), listed({Value((num(u_61181) - (num(w_61183) * 0.46))), add(v_61182, Value((num(h4_61184) * 0.6))), Value(true)}), listed({Value((num(u_61181) - (num(w_61183) * 0.3))), Value((num(v_61182) - (num(h4_61184) * 0.04))), Value(true)})})}; invoke(t139926, NM(124), SITE(84243), t139927, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t139924, NM(116), SITE(84244), t139925, uint32_t(2)); }); });
(void)({ const Value t139928 = c2_61196; invoke(t139928, NM(40), SITE(84245), nullptr, uint32_t(0)); });
(void)({ P15_61178; undefined; });
(void)({ s2_61180; undefined; });
return undefined;
}
// door 36062
Value w9268(const Call& c) { (void)c;     Value D11_61254 = c[0]; 
(void)({ const Value t140171 = D11_61254; ({ const Value t140172[] = {TX(11370), Value(0.5), TX(70), Value(0.7)}; invoke(t140171, NM(117), SITE(84361), t140172, uint32_t(4)); }); });
(void)({ const Value t140173 = D11_61254; ({ const Value t140174[] = {TX(11371), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t140173, NM(116), SITE(84362), t140174, uint32_t(2)); }); });
(void)({ const Value t140175 = D11_61254; ({ const Value t140176[] = {TX(11371), listed({listed({Value(0.0), TX(92), Value(0.08)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.35)})})}; invoke(t140175, NM(127), SITE(84363), t140176, uint32_t(2)); }); });
(void)({ const Value t140177 = D11_61254; ({ const Value t140178[] = {TX(11371), Value(0.4), TX(70), Value(0.7)}; invoke(t140177, NM(48), SITE(84364), t140178, uint32_t(4)); }); });
(void)({ const Value t140179 = D11_61254; ({ const Value t140180[] = {({ const Value t140181 = D11_61254; ({ const Value t140182[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t140181, NM(476), SITE(84365), t140182, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t140179, NM(116), SITE(84366), t140180, uint32_t(2)); }); });
(void)({ const Value t140183 = D11_61254; ({ const Value t140184[] = {({ const Value t140185 = D11_61254; ({ const Value t140186[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t140185, NM(476), SITE(84367), t140186, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t140183, NM(116), SITE(84368), t140184, uint32_t(4)); }); });
(void)({ const Value t140187 = D11_61254; ({ const Value t140188[] = {TX(11372), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t140187, NM(116), SITE(84369), t140188, uint32_t(4)); }); });
(void)({ const Value t140189 = D11_61254; ({ const Value t140190[] = {TX(11373), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t140189, NM(117), SITE(84370), t140190, uint32_t(5)); }); });
(void)({ const Value t140191 = D11_61254; ({ const Value t140192[] = {({ const Value t140193 = D11_61254; ({ const Value t140194[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t140193, NM(15), SITE(84371), t140194, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t140191, NM(116), SITE(84372), t140192, uint32_t(2)); }); });
(void)({ const Value t140195 = D11_61254; ({ const Value t140196[] = {({ const Value t140197 = D11_61254; ({ const Value t140198[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t140197, NM(15), SITE(84373), t140198, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.35)}; invoke(t140195, NM(48), SITE(84374), t140196, uint32_t(4)); }); });
(void)({ const Value t140199 = D11_61254; ({ const Value t140200[] = {TX(11374), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140199, NM(116), SITE(84375), t140200, uint32_t(2)); }); });
(void)({ const Value t140201 = D11_61254; ({ const Value t140202[] = {TX(11374), Value(0.35), TX(70), Value(0.7)}; invoke(t140201, NM(48), SITE(84376), t140202, uint32_t(4)); }); });
return undefined;
}
// one3 37404
Value w9343(const Call& c) { (void)c;     Value d_61497 = c[0]; Value t141747 = c[1]; if (t141747.undef()) t141747 = Value(object()); Value more8_61498 = t141747; 
return ({ Obj* t141748 = object(3); t141748->put(NM(126), Value(1.0)); t141748->put(NM(550), d_61497); copyInto(t141748, more8_61498); Value{t141748}; });
}
// peopleOf 37594
Value w9361(const Call& c) { Globals& G = *now_; (void)c;     Value land2_61596 = c[0]; Value type_61597 = c[1]; 
Value l_61598 = element(G.OF_984, land2_61596);
return ({ const Value t141923 = ({ const Value t141922 = ({ const Value t141921 = l_61598; !truthy(t141921) ? t141921 : element(l_61598, type_61597); }); truthy(t141922) ? t141922 : element(G.ALL_985, land2_61596); }); truthy(t141923) ? t141923 : TX(2); });
}
// function 37831
Value w9396(const Call& c) { (void)c;   const Value K2_61677 = c.fn->held_()[0]; const Value X_61678 = c.fn->held_()[1]; const Value X2_61679 = c.fn->held_()[2];  Value t_61680 = c[0]; 
if (truthy(({ const bool t142036 = !equal(get(t_61680, NM(83), SITE(85304)), TX(492)); t142036 ? Value(t142036) : get(t_61680, NM(484), SITE(85305)); }))) {
return Value(false);
}
const Value t142037 = listOf(f382(get(K2_61677, NM(500), SITE(85306)), t_61680)); Value a2_61681 = element(t142037, 0.0); Value b_61682 = element(t142037, 1.0);
return Value((less(X_61678, a2_61681, 1) && less(X2_61679, b_61682, 0)));
}
// busy2 37870
Value w9401(const Call& c) { Globals& G = *now_; (void)c;     Value h4_61695 = c[0]; Value late3_61696 = c[1]; 
double u_61697 = Jmod((Jmod(num(h4_61695), 24.0) + 24.0), 24.0); double day17_61698 = ({ Value t142048 = ({ const Value t142046[] = {Value(u_61697), Value(5.4), Value(9.0)}; call(G.ease_267, undefined, t142046, uint32_t(3)); }); (num(t142048) * (1.0 - num(({ const Value t142047[] = {Value(u_61697), Value(18.5), Value((truthy(late3_61696) ? 27.0 : 23.5))}; call(G.ease_267, undefined, t142047, uint32_t(3)); })))); }); double eve6_61699 = (truthy(late3_61696) ? ((num(({ const Value t142049[] = {Value(u_61697), Value(17.0), Value(20.5)}; call(G.ease_267, undefined, t142049, uint32_t(3)); })) * 0.5) + ((u_61697 < 3.0) ? (0.6 * (1.0 - (u_61697 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t142050[] = {Value(((0.05 + (0.95 * day17_61698)) + eve6_61699)), Value(0.04), Value(1.3)}; call(G.clamp4_264, undefined, t142050, uint32_t(3)); });
}
// rect 38296
Value w9419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61747 = c[0]; Value y_61748 = c[1]; Value w_61749 = c[2]; Value h4_61750 = c[3]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142122[] = {x_61747, y_61748}; call(G.see_1066, undefined, t142122, uint32_t(2)); });
(void)({ const Value t142123[] = {add(x_61747, w_61749), add(y_61748, h4_61750)}; call(G.see_1066, undefined, t142123, uint32_t(2)); });
(void)({ const Value t142124 = get(G.P_1053, NM(120), SITE(85372)); ({ const Value t142125[] = {self, x_61747, y_61748, w_61749, h4_61750}; invoke(t142124, NM(516), SITE(85373), t142125, uint32_t(5)); }); });
return undefined;
}
// function 38544
Value w9443(const Call& c) { (void)c;     Value p_61834 = c[0]; Value q2_61835 = c[1]; 
return Value(({ Value t142302 = element(p_61834, 0.0); (num(t142302) - num(element(q2_61835, 0.0))); }));
}
// turn 38924
Value w9505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_62154 = c[0]; Value rate_62155 = c[1]; 
Value q2_62156 = ({ const Value t142807 = get(self, NM(302), SITE(85909)); ({ const Value t142808[] = {key7_62154}; invoke(t142807, NM(75), SITE(85910), t142808, uint32_t(1)); }); });
if (!truthy(q2_62156)) {
{
double h4_62157 = 0.0;
for (Walk t142809(Value(toStr(key7_62154))); t142809.next();) { Value c2_62158 = t142809.now();
(void)(h4_62157 = double(i32(num(({ double t142812 = (h4_62157 * 31.0); add(Value(t142812), ({ const Value t142810 = c2_62158; ({ const Value t142811[] = {Value(0.0)}; invoke(t142810, NM(513), SITE(85911), t142811, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t142813 = get(self, NM(302), SITE(85912)); ({ const Value t142814[] = {key7_62154, (q2_62156 = made(SHAPE(1514), {Value((num(({ const Value t142815[] = {Value(h4_62157), Value(7.0)}; call(G.hash_268, undefined, t142815, uint32_t(2)); })) * 500.0)), get(self, NM(126), SITE(85913))}))}; invoke(t142813, NM(76), SITE(85914), t142814, uint32_t(2)); }); });
}
}
if (({ Value t142816 = get(q2_62156, NM(126), SITE(85915)); !equal(t142816, get(self, NM(126), SITE(85916))); })) {
{
(void)({ const Value t142817 = q2_62156; const Value t142819 = get(t142817, NM(103), SITE(85917)); const Value t142820 = add(t142819, Value((num(rate_62155) * num(get(self, NM(2636), SITE(85918)))))); set(t142817, NM(103), t142820, SITE(85919)); t142820; });
(void)({ Value t142822 = q2_62156; ({ const Value t142821 = get(self, NM(126), SITE(85920)); set(t142822, NM(126), t142821, SITE(85921)); t142821; }); });
}
}
return get(q2_62156, NM(103), SITE(85922));
}
// mirror3 40015
Value w9548(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62316 = c[0]; Value P15_62317 = c[1]; Value a2_62318 = c[2]; Value b_62319 = c[3]; Value h4_62320 = c[4]; Value t143018 = c[5]; if (t143018.undef()) t143018 = Value(0.0); Value y_62321 = t143018; 
return ({ const Value t143019[] = {K2_62316, Value(({ Value t143024 = ({ const Value t143020 = P15_62317; ({ const Value t143021[] = {a2_62318}; invoke(t143020, NM(477), SITE(86049), t143021, uint32_t(1)); }); }); Jmin(num(t143024), num(({ const Value t143022 = P15_62317; ({ const Value t143023[] = {b_62319}; invoke(t143022, NM(477), SITE(86050), t143023, uint32_t(1)); }); }))); })), Value(({ Value t143029 = ({ const Value t143025 = P15_62317; ({ const Value t143026[] = {a2_62318}; invoke(t143025, NM(477), SITE(86051), t143026, uint32_t(1)); }); }); Jmax(num(t143029), num(({ const Value t143027 = P15_62317; ({ const Value t143028[] = {b_62319}; invoke(t143027, NM(477), SITE(86052), t143028, uint32_t(1)); }); }))); })), ({ const Value t143030 = P15_62317; ({ const Value t143031[] = {y_62321}; invoke(t143030, NM(560), SITE(86053), t143031, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_62320) * num(get(P15_62317, NM(302), SITE(86054)))))), get(P15_62317, NM(302), SITE(86055))}; call(G.mirrorPx_1167, undefined, t143019, uint32_t(6)); });
}
// slabTop 42079
Value w9721(const Call& c) { (void)c;     Value S44_63348 = c[0]; Value o_63349 = c[1]; 
double m3_63350 = (num(({ Value t145587 = get(S44_63348, NM(1085), SITE(87744)); add(t145587, get(S44_63348, NM(1086), SITE(87745))); })) / 2.0);
return ({ Value t145593 = ({ Value t145590 = ({ const Value t145588 = S44_63348; ({ const Value t145589[] = {o_63349}; invoke(t145588, NM(140), SITE(87746), t145589, uint32_t(1)); }); }); add(t145590, get(S44_63348, NM(174), SITE(87747))); }); add(t145593, Value((truthy(get(S44_63348, NM(654), SITE(87750))) ? ({ Value t145592 = get(S44_63348, NM(654), SITE(87748)); (num(t145592) * Jmax(0.0, (1.0 - ({ double t145591 = std::fabs((num(o_63349) - m3_63350)); (t145591 / (m3_63350 - num(get(S44_63348, NM(1085), SITE(87749))))); })))); }) : 0.0))); });
}
// rimOf 42083
Value w9722(const Call& c) { (void)c;     Value S44_63351 = c[0]; 
return (truthy(get(S44_63351, NM(166), SITE(87775))) ? listed({listed({get(S44_63351, NM(60), SITE(87751)), get(S44_63351, NM(1086), SITE(87752))}), listed({get(S44_63351, NM(60), SITE(87753)), ({ Value t145594 = get(S44_63351, NM(1085), SITE(87754)); add(t145594, get(S44_63351, NM(166), SITE(87755))); })}), listed({({ Value t145595 = get(S44_63351, NM(60), SITE(87756)); add(t145595, get(S44_63351, NM(166), SITE(87757))); }), get(S44_63351, NM(1085), SITE(87758))}), listed({Value(({ Value t145596 = get(S44_63351, NM(129), SITE(87759)); (num(t145596) - num(get(S44_63351, NM(166), SITE(87760)))); })), get(S44_63351, NM(1085), SITE(87761))}), listed({get(S44_63351, NM(129), SITE(87762)), ({ Value t145597 = get(S44_63351, NM(1085), SITE(87763)); add(t145597, get(S44_63351, NM(166), SITE(87764))); })}), listed({get(S44_63351, NM(129), SITE(87765)), get(S44_63351, NM(1086), SITE(87766))})}) : listed({listed({get(S44_63351, NM(60), SITE(87767)), get(S44_63351, NM(1086), SITE(87768))}), listed({get(S44_63351, NM(60), SITE(87769)), get(S44_63351, NM(1085), SITE(87770))}), listed({get(S44_63351, NM(129), SITE(87771)), get(S44_63351, NM(1085), SITE(87772))}), listed({get(S44_63351, NM(129), SITE(87773)), get(S44_63351, NM(1086), SITE(87774))})}));
}
// function 42157
Value w9749(const Call& c) { Globals& G = *now_; (void)c;     Value x_63397 = c[0]; 
return ({ Value t145705 = ({ const Value t145703 = G.SWEPT_1304; ({ const Value t145704[] = {Value(Jmax(num(x_63397), (-11.5))), Value(15.7)}; invoke(t145703, NM(140), SITE(87848), t145704, uint32_t(2)); }); }); add(t145705, get(G.SWEPT_1304, NM(68), SITE(87849))); });
}
// function 43122
Value w9861(const Call& c) { (void)c;   const Value T6_63918 = c.fn->held_()[0]; const Value K2_63916 = c.fn->held_()[1]; const Value i_63917 = c.fn->held_()[2]; const Value P15_63919 = c.fn->held_()[3];  Value q2_63950 = c[0]; 
return Value(({ double t147216 = (f9857(element(q2_63950, 0.0), K2_63916, i_63917, P15_63919) + 4.0); Jmax(t147216, ({ Value t147215 = element(q2_63950, 1.0); (num(t147215) - ({ double t147214 = (24.0 + (74.0 * num(({ const Value t147212 = T6_63918; ({ const Value t147213[] = {Value(9.0), Value(Jround(num(element(q2_63950, 0.0))))}; invoke(t147212, NM(61), SITE(88818), t147213, uint32_t(2)); }); })))); (t147214 * num(get(K2_63916, NM(613), SITE(88819)))); })); })); }));
}
// foot8 43235
double f9885(Value a2_64066, Value i_64040, Value K2_64039, double w_64050) { Globals& G = *now_; 
return (({ double t147530 = f9884(a2_64066, K2_64039, i_64040, w_64050); (t147530 + (1.5 * num(({ const Value t147529[] = {get(i_64040, NM(492), SITE(89028)), Value(7.0), Value((num(a2_64066) * 6.0))}; call(G.noise_269, undefined, t147529, uint32_t(3)); })))); }) - 1.0);
}
Value w9885(const Call& c) { (void)c; const Value i_64040 = c.fn->held_()[0]; const Value K2_64039 = c.fn->held_()[1]; const double w_64050 = num(c.fn->held_()[2]); return Value(f9885(c[0], i_64040, K2_64039, w_64050)); }
// climbers 44199
Value w9934(const Call& c) { (void)c;     Value K2_64449 = c[0]; Value q2_64450 = c[1]; 
(void)({ const Value t148817 = K2_64449; ({ const Value t148818[] = {get(q2_64450, NM(103), SITE(90002)), get(q2_64450, NM(493), SITE(90003)), ({ Obj* t148819 = object(5); copyInto(t148819, ({ const Value t148820 = K2_64449; ({ const Value t148821[] = {get(q2_64450, NM(495), SITE(90004))}; invoke(t148820, NM(631), SITE(90005), t148821, uint32_t(1)); }); })); t148819->put(NM(297), Value(1.0)); t148819->put(NM(469), TX(11716)); t148819->put(NM(84), TX(511)); t148819->put(NM(510), TX(838)); Value{t148819}; })}; invoke(t148817, NM(505), SITE(90006), t148818, uint32_t(3)); }); });
(void)({ const Value t148822 = K2_64449; ({ const Value t148823[] = {add(get(q2_64450, NM(103), SITE(90007)), Value(1.4)), get(q2_64450, NM(493), SITE(90008)), ({ Obj* t148824 = object(6); copyInto(t148824, ({ const Value t148825 = K2_64449; ({ const Value t148826[] = {add(get(q2_64450, NM(495), SITE(90009)), Value(1.0))}; invoke(t148825, NM(631), SITE(90010), t148826, uint32_t(1)); }); })); t148824->put(NM(297), Value(1.0)); t148824->put(NM(469), TX(11717)); t148824->put(NM(84), TX(511)); t148824->put(NM(370), Value((-1.0))); t148824->put(NM(510), TX(11718)); Value{t148824}; })}; invoke(t148822, NM(505), SITE(90011), t148823, uint32_t(3)); }); });
(void)({ const Value t148827 = K2_64449; ({ const Value t148828[] = {made(SHAPE(520), {TX(11708), Value((num(get(q2_64450, NM(103), SITE(90012))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(11719), Value(0.0), Value(1.0), Value(true)}), get(q2_64450, NM(493), SITE(90013)), get(get(K2_64449, NM(500), SITE(90014)), NM(42), SITE(90015))}; invoke(t148827, NM(1596), SITE(90016), t148828, uint32_t(3)); }); });
return undefined;
}
// function 45760
Value w10025(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65229 = c[0]; Value i_65230 = c[1]; Value T6_65231 = c[2]; 
Value P15_65232 = f477(K2_65229, T6_65231, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t151208 = T6_65231; ({ const Value t151209[] = {Value(1.0)}; invoke(t151208, NM(61), SITE(91512), t151209, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65233 = ({ Value t151212 = G.PALE_1379; element(t151212, double(i32((num(({ const Value t151210 = T6_65231; ({ const Value t151211[] = {Value(2.0)}; invoke(t151210, NM(61), SITE(91513), t151211, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof6_65234 = (less(({ const Value t151213 = T6_65231; ({ const Value t151214[] = {Value(3.0)}; invoke(t151213, NM(61), SITE(91514), t151214, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_1161 : G.SLATE_1160); double w_65235 = (9.0 + (2.0 * num(({ const Value t151215 = T6_65231; ({ const Value t151216[] = {Value(4.0)}; invoke(t151215, NM(61), SITE(91515), t151216, uint32_t(1)); }); })))); bool cap5_65236 = less(({ const Value t151217 = T6_65231; ({ const Value t151218[] = {Value(5.0)}; invoke(t151217, NM(61), SITE(91516), t151218, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t151219 = P15_65232; ({ const Value t151220[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t151221 = T6_65231; ({ const Value t151222[] = {Value(6.0)}; invoke(t151221, NM(61), SITE(91517), t151222, uint32_t(1)); }); }))))), TX(225), Value(Jmod(num(get(i_65230, NM(492), SITE(91518))), 5.0))}; invoke(t151219, NM(574), SITE(91519), t151220, uint32_t(5)); }); });
(void)({ const Value t151223 = P15_65232; ({ const Value t151224[] = {Value(0.0), Value((-0.3)), Value(w_65235), Value(4.4), Value(4.0), wall6_65233, roof6_65234, Value(0.0)}; invoke(t151223, NM(282), SITE(91520), t151224, uint32_t(8)); }); });
(void)({ const Value t151225 = P15_65232; ({ const Value t151226[] = {listed({listed({Value((w_65235 - 0.2)), Value((-0.3))}), listed({Value((w_65235 - 0.2)), Value(3.8)}), listed({Value((w_65235 + 2.4)), Value(3.4)}), listed({Value((w_65235 + 3.0)), Value((-0.3))})}), wall6_65233}; invoke(t151225, NM(562), SITE(91521), t151226, uint32_t(2)); }); });
(void)({ const Value t151227 = P15_65232; ({ const Value t151228[] = {listed({listed({Value((w_65235 - 0.4)), Value(3.7)}), listed({Value((w_65235 - 0.2)), Value(6.6)}), listed({Value((w_65235 + 1.4)), Value(5.4)}), listed({Value((w_65235 + 3.3)), Value(3.2)})}), ({ const Value t151229 = P15_65232; ({ const Value t151230[] = {roof6_65234}; invoke(t151229, NM(565), SITE(91522), t151230, uint32_t(1)); }); })}; invoke(t151227, NM(562), SITE(91523), t151228, uint32_t(2)); }); });
(void)({ const Value t151231 = P15_65232; ({ const Value t151232[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall6_65233}; invoke(t151231, NM(476), SITE(91524), t151232, uint32_t(5)); }); });
(void)({ const Value t151233 = P15_65232; ({ const Value t151234[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t151233, NM(476), SITE(91525), t151234, uint32_t(6)); }); });
if (cap5_65236) {
(void)({ const Value t151235 = P15_65232; ({ const Value t151236[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t151237 = P15_65232; ({ const Value t151238[] = {G.COPPER2_1376}; invoke(t151237, NM(565), SITE(91526), t151238, uint32_t(1)); }); })}; invoke(t151235, NM(562), SITE(91527), t151236, uint32_t(2)); }); });
} else {
(void)({ const Value t151239 = P15_65232; ({ const Value t151240[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t151241 = P15_65232; ({ const Value t151242[] = {G.SLATE_1160}; invoke(t151241, NM(565), SITE(91528), t151242, uint32_t(1)); }); })}; invoke(t151239, NM(562), SITE(91529), t151240, uint32_t(2)); }); });
}
(void)({ const Value t151243 = P15_65232; ({ const Value t151244[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P15_65232, NM(190), SITE(91530)), Value(1.0)}; invoke(t151243, NM(210), SITE(91531), t151244, uint32_t(3)); }); });
(void)({ const Value t151245 = P15_65232; ({ const Value t151246[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t151245, NM(562), SITE(91532), t151246, uint32_t(2)); }); });
(void)({ const Value t151247 = P15_65232; ({ const Value t151248[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_65235 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_65230, NM(492), SITE(91533)), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t151247, NM(569), SITE(91534), t151248, uint32_t(10)); }); });
(void)({ const Value t151249 = P15_65232; ({ const Value t151250[] = {Value((w_65235 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t151251 = T6_65231; ({ const Value t151252[] = {Value(7.0)}; invoke(t151251, NM(61), SITE(91535), t151252, uint32_t(1)); }); }))))), TX(225), Value((2.0 + Jmod(num(get(i_65230, NM(492), SITE(91536))), 3.0)))}; invoke(t151249, NM(574), SITE(91537), t151250, uint32_t(5)); }); });
(void)({ const Value t151253 = P15_65232; ({ const Value t151254[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t151253, NM(476), SITE(91538), t151254, uint32_t(6)); }); });
(void)({ const Value t151255 = P15_65232; ({ const Value t151256[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t151255, NM(476), SITE(91539), t151256, uint32_t(6)); }); });
(void)({ const Value t151257 = P15_65232; ({ const Value t151258[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t151257, NM(476), SITE(91540), t151258, uint32_t(6)); }); });
(void)({ const Value t151259 = P15_65232; ({ const Value t151260[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_65235), Value(4.0)}), listed({Value(w_65235), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t151259, NM(567), SITE(91541), t151260, uint32_t(3)); }); });
return undefined;
}
// function 46592
Value w10100(const Call& c) { Globals& G = *now_; (void)c;   const Value world_65693 = c.fn->held_()[0];  Value X_65702 = c[0]; 
Value t2_65703 = ({ const Value t152239 = world_65693; ({ const Value t152240[] = {X_65702}; invoke(t152239, NM(480), SITE(92108), t152240, uint32_t(1)); }); });
return (truthy(({ const Value t152247 = ({ Value t152243; t152243 = ({ const Value t152244 = get(t2_65703, NM(329), SITE(92109)); if (t152244.none()) goto L152242; get(t152244, NM(487), SITE(92110)); }); L152242: t152243; }); truthy(t152247) ? t152247 : ({ const Value t152245 = regex(TX(492), ""); ({ const Value t152246[] = {get(t2_65703, NM(199), SITE(92111))}; invoke(t152245, NM(72), SITE(92112), t152246, uint32_t(1)); }); }); })) ? ({ const Value t152241[] = {world_65693, X_65702, Value(0.0)}; call(G.lookOf2_1408, undefined, t152241, uint32_t(3)); }) : null);
}
// birch 48084
Value w10224(const Call& c) { (void)c;     Value set8_66307 = c[0]; Value h4_66308 = c[1]; 
return ({ const Value t153843[] = {Value(6.0), Value(function(w10225, "", 1, {h4_66308}, 2))}; call(set8_66307, undefined, t153843, uint32_t(2)); });
}
// constructor 52053
Value w10470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67210 = c[0]; 
(void)({ const Value t155886 = T6_67210; set(self, NM(790), t155886, SITE(95026)); t155886; });
(void)({ const Value t155887 = Value(array()); set(self, NM(117), t155887, SITE(95027)); t155887; });
(void)({ const Value t155888 = listed({Value(0.0), Value(0.0)}); set(self, NM(3002), t155888, SITE(95028)); t155888; });
(void)({ const double t155889 = 0.0; set(self, NM(158), Value(t155889), SITE(95029)); t155889; });
return self;
}
// lane 52686
Value w10534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_67548 = c[0]; 
(void)({ const Value t156660 = null; set(self, NM(152), t156660, SITE(95762)); t156660; });
(void)({ const Value t156661 = x_67548; set(self, NM(117), t156661, SITE(95763)); t156661; });
(void)({ const bool t156662 = false; set(self, NM(3008), Value(t156662), SITE(95764)); t156662; });
return undefined;
}
// need 53825
Value w10612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68097 = c[0]; Value t158280 = c[1]; if (t158280.undef()) t158280 = Value((truthy(({ const Value t158281[] = {o_68097}; call(G.heavy_1729, undefined, t158281, uint32_t(1)); })) ? (G.AIR4_1725 + 0.1) : G.AIR4_1725)); Value air_68098 = t158280; 
return Value(({ Value t158284 = add(({ Value t158283 = get(self, NM(1314), SITE(97463)); add(t158283, ({ const Value t158282[] = {o_68097}; call(G.halfOf_1700, undefined, t158282, uint32_t(1)); })); }), air_68098); (num(t158284) / G.LANE4_1723); }));
}
// near15 54286
Value f10654(Value o_68270, Value dir_68268, Value s2_68267) { Globals& G = *now_; 
return ({ const Value t158858 = ({ const bool t158856 = equal(get(o_68270, NM(370), SITE(98055)), dir_68268); !t158856 ? Value(t158856) : ({ const Value t158854 = G.FARM2_1752; ({ const Value t158855[] = {get(o_68270, NM(152), SITE(98056))}; invoke(t158854, NM(84), SITE(98057), t158855, uint32_t(1)); }); }); }); !truthy(t158858) ? t158858 : Value(({ double t158857 = std::fabs((num(get(o_68270, NM(103), SITE(98058))) - num(s2_68267))); (t158857 < G.APART2_1753); })); });
}
Value w10654(const Call& c) { (void)c; const Value dir_68268 = c.fn->held_()[0]; const Value s2_68267 = c.fn->held_()[1]; return Value(f10654(c[0], dir_68268, s2_68267)); }
// h4 56339
Value w10816(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value X_69176 = c.fn->held_()[0]; const Value i_69179 = c.fn->held_()[1];  Value q2_69182 = c[0]; 
return ({ const Value t161524 = self; ({ const Value t161525[] = {add(Value(230.0), q2_69182), ({ const Value t161526[] = {Value((num(X_69176) * 2.0))}; call(G.round7_1821, undefined, t161526, uint32_t(1)); }), i_69179}; invoke(t161524, NM(140), SITE(100850), t161525, uint32_t(3)); }); });
}
// squat 56604
Value w10886(const Call& c) { Globals& G = *now_; (void)c;     Value t_69450 = c[0]; 
return made(SHAPE(1703), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t161957[] = {Value((num(t_69450) * 0.6))}; call(G.sin3_1842, undefined, t161957, uint32_t(1)); }))))});
}
// sit 56605
Value w10887(const Call& c) { Globals& G = *now_; (void)c;     Value t_69451 = c[0]; 
return made(SHAPE(1704), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t161958[] = {Value((num(t_69451) * 0.5))}; call(G.sin3_1842, undefined, t161958, uint32_t(1)); }))))});
}
// selfie 56697
Value w10939(const Call& c) { Globals& G = *now_; (void)c;     Value t_69511 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.5), Value(0.24)}), G.E_1856, Value(((-0.12) + (0.08 * num(({ const Value t162064[] = {Value((num(t_69511) * 2.0))}; call(G.sin3_1842, undefined, t162064, uint32_t(1)); })))))});
}
// write 56700
Value w10942(const Call& c) { Globals& G = *now_; (void)c;     Value t_69514 = c[0]; 
return made(SHAPE(1697), {listed({Value((0.3 + (0.02 * num(({ const Value t162067[] = {Value((num(t_69514) * 14.0))}; call(G.sin3_1842, undefined, t162067, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// juggle 56728
Value w10958(const Call& c) { Globals& G = *now_; (void)c;     Value t_69534 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t162098[] = {Value((num(t_69534) * 9.0))}; call(G.sin3_1842, undefined, t162098, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t162099[] = {Value((num(t_69534) * 9.0))}; call(G.sin3_1842, undefined, t162099, uint32_t(1)); })))))}), Value((-0.3))});
}
// spell 57874
Value w11002(const Call& c) { Globals& G = *now_; (void)c;     Value T6_69653 = c[0]; Value id_69654 = c[1]; Value every2_69655 = c[2]; Value chance_69656 = c[3]; Value from4_69657 = c[4]; Value to2_69658 = c[5]; Value ramp_69659 = c[6]; Value n3_69660 = c[7]; 
double u_69661 = ({ double t162305 = (num(T6_69653) / num(every2_69655)); (t162305 + Jmod(({ double t162304 = (num(id_69654) * 0.37); (t162304 + (num(n3_69660) * 0.619)); }), 1.0)); }); Value i_69662 = ({ const Value t162306[] = {Value(u_69661)}; call(G.floor2_1872, undefined, t162306, uint32_t(1)); }); double f3_69663 = (u_69661 - num(i_69662));
return Value((less(({ const Value t162310[] = {Value(double(i32(num(id_69654)) | i32(0.0))), n3_69660, i_69662}; call(G.hash_268, undefined, t162310, uint32_t(3)); }), chance_69656, 0) ? ({ Value t162309 = ({ const Value t162307[] = {Value(f3_69663), from4_69657, add(from4_69657, ramp_69659)}; call(G.ease_267, undefined, t162307, uint32_t(3)); }); (num(t162309) * (1.0 - num(({ const Value t162308[] = {Value(f3_69663), Value((num(to2_69658) - num(ramp_69659))), to2_69658}; call(G.ease_267, undefined, t162308, uint32_t(3)); })))); }) : 0.0));
}
// function 60891
Value w11067(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side8_69921 = c.fn->held_()[0]; const Value n3_69920 = c.fn->held_()[1]; const double m3_69922 = num(c.fn->held_()[2]);  Value __69929 = c[0]; Value i_69930 = c[1]; 
return ({ const Value t162767 = self; ({ const Value t162768[] = {Value(f11066(i_69930, n3_69920, m3_69922)), side8_69921}; invoke(t162767, NM(2525), SITE(101336), t162768, uint32_t(2)); }); });
}
// function 61292
Value w11132(const Call& c) { (void)c;   const Value home2_70158 = c.fn->held_()[0];  Value q5_70184 = c[0]; 
return Value(!equal(q5_70184, home2_70158));
}
// path 61402
Value w11145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_70208 = c[0]; Value z0_70209 = c[1]; Value x12_70210 = c[2]; Value z1_70211 = c[3]; 
Value G22_70212 = get(get(self, NM(124), SITE(101776)), NM(703), SITE(101777)); Value m3_70213 = get(G.IN_2056, NM(1080), SITE(101778)); Value out10_70214 = Value(array());
if (truthy(({ const Value t163377 = G22_70212; !truthy(t163377) ? t163377 : Value(((({ double t163375 = (num(z0_70209) - num(m3_70213)); (t163375 * (num(z1_70211) - num(m3_70213))); }) < 0.0) || less(({ const Value t163376[] = {Value((num(z0_70209) - num(m3_70213)))}; call(G.abs6_2049, undefined, t163376, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_70215 = ({ const Value t163382 = element(({ const Value t163380 = ({ const Value t163378 = listed({x02_70208, x12_70210, get(get(self, NM(124), SITE(101779)), NM(1074), SITE(101780)), Value((num(element(G22_70212, 0.0)) - 0.4)), add(element(G22_70212, 1.0), Value(0.4))}); ({ const Value t163379[] = {Value(function(w11146, "", 1, {G22_70212, self}, 2))}; invoke(t163378, NM(70), SITE(101781), t163379, uint32_t(1)); }); }); ({ const Value t163381[] = {Value(function(w11147, "", 2, {x02_70208, x12_70210}, 2))}; invoke(t163380, NM(78), SITE(101782), t163381, uint32_t(1)); }); }), 0.0); !t163382.none() ? t163382 : get(get(self, NM(124), SITE(101783)), NM(1074), SITE(101784)); });
(void)({ const Value t163383 = out10_70214; ({ const Value t163384[] = {listed({c2_70215, z0_70209}), listed({c2_70215, z1_70211})}; invoke(t163383, NM(2), SITE(101785), t163384, uint32_t(2)); }); });
}
}
(void)({ const Value t163385 = out10_70214; ({ const Value t163386[] = {listed({x12_70210, z1_70211})}; invoke(t163385, NM(2), SITE(101786), t163386, uint32_t(1)); }); });
return ({ const Value t163387 = out10_70214; ({ const Value t163388[] = {Value(function(w11148, "", 1, {}, 2))}; invoke(t163387, NM(16), SITE(101787), t163388, uint32_t(1)); }); });
}
// function 63690
Value w11315(const Call& c) { (void)c;     Value q2_70967 = c[0]; 
return Value(!truthy(get(q2_70967, NM(1072), SITE(103838))));
}
// function 67933
static Sleeper g11379(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71136 = c[0]; 
Value o_71137 = ({ const Value t166934 = S44_71136; ({ const Value t166935[] = {TX(1131)}; invoke(t166934, NM(1129), SITE(104447), t166935, uint32_t(1)); }); }); Value k_71138 = ({ const Value t166936[] = {S44_71136}; call(G.breed_2154, undefined, t166936, uint32_t(1)); }); Value d_71139 = ({ const Value t166937 = S44_71136; ({ const Value t166938[] = {k_71138, o_71137}; invoke(t166937, NM(1130), SITE(104448), t166938, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166939 = o_71137; ({ const Value t166940[] = {get(S44_71136, NM(7), SITE(104449)), get(S44_71136, NM(493), SITE(104450))}; invoke(t166939, NM(1127), SITE(104451), t166940, uint32_t(2)); }); })});
(void)({ const bool t166941 = true; set(d_71139, NM(1132), Value(t166941), SITE(104452)); t166941; });
(void)(co_await Each{({ const Value t166942 = o_71137; ({ const Value t166943[] = {TX(1235), Value(2.2)}; invoke(t166942, NM(1131), SITE(104453), t166943, uint32_t(2)); }); })});
(void)({ const bool t166944 = true; set(d_71139, NM(735), Value(t166944), SITE(104454)); t166944; });
(void)({ const bool t166945 = false; set(d_71139, NM(1134), Value(t166945), SITE(104455)); t166945; });
double t_71140 = 90.0;
Value buy2_71141 = ({ const Value t166946 = S44_71136; ({ const Value t166947[] = {({ const Value t166948 = o_71137; ({ const Value t166949[] = {({ const Value t166950 = S44_71136; ({ const Value t166951[] = {Value(16.0), Value(40.0)}; invoke(t166950, NM(126), SITE(104456), t166951, uint32_t(2)); }); })}; invoke(t166948, NM(636), SITE(104457), t166949, uint32_t(1)); }); })}; invoke(t166946, NM(453), SITE(104458), t166947, uint32_t(1)); }); });
while (((t_71140 > 0.0) && !truthy(get(buy2_71141, NM(1072), SITE(104459))))) {
{
Value s2_71142 = ({ const Value t166952 = S44_71136; ({ const Value t166953[] = {Value(2.0), Value(6.0)}; invoke(t166952, NM(126), SITE(104460), t166953, uint32_t(2)); }); });
(void)(t_71140 = (t_71140 - num(s2_71142)));
Value m3_71143 = ({ const Value t166954 = S44_71136; ({ const Value t166955[] = {TX(625), TX(11916), TX(3001), TX(4713), TX(3030), (truthy(({ const Value t166956 = S44_71136; ({ const Value t166957[] = {Value(0.3)}; invoke(t166956, NM(124), SITE(104461), t166957, uint32_t(1)); }); })) ? TX(11917) : TX(625))}; invoke(t166954, NM(1128), SITE(104462), t166955, uint32_t(6)); }); });
(void)({ const bool t166958 = equal(m3_71143, TX(3001)); set(d_71139, NM(993), Value(t166958), SITE(104463)); t166958; });
(void)({ const double t166959 = (equal(m3_71143, TX(4713)) ? 1.0 : 0.0); set(d_71139, NM(990), Value(t166959), SITE(104464)); t166959; });
if (equal(m3_71143, TX(11916))) {
(void)({ const Value t166960[] = {S44_71136, d_71139}; call(G.bark_2155, undefined, t166960, uint32_t(2)); });
}
if (equal(m3_71143, TX(3030))) {
(void)({ const Value t166961 = S44_71136; ({ const Value t166962[] = {TX(1599), Value((-24.0)), d_71139}; invoke(t166961, NM(1113), SITE(104465), t166962, uint32_t(3)); }); });
}
if (equal(m3_71143, TX(11917))) {
(void)({ const Value t166963 = S44_71136; ({ const Value t166964[] = {TX(11917), Value((-18.0)), d_71139}; invoke(t166963, NM(1113), SITE(104466), t166964, uint32_t(3)); }); });
}
if (truthy(({ const Value t166965 = S44_71136; ({ const Value t166966[] = {Value(0.4)}; invoke(t166965, NM(124), SITE(104467), t166966, uint32_t(1)); }); }))) {
(void)({ const double t166967 = (-num(get(d_71139, NM(370), SITE(104468)))); set(d_71139, NM(370), Value(t166967), SITE(104469)); t166967; });
}
(void)(co_await Each{({ const Value t166968 = S44_71136; ({ const Value t166969[] = {s2_71142}; invoke(t166968, NM(1069), SITE(104470), t166969, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t166970 = S44_71136; ({ const Value t166971[] = {Value(function(w11380, "", 0, {buy2_71141}, 2)), Value(60.0)}; invoke(t166970, NM(1142), SITE(104471), t166971, uint32_t(2)); }); })});
(void)({ const bool t166972 = false; set(d_71139, NM(993), Value(t166972), SITE(104472)); t166972; });
(void)({ const double t166973 = 0.0; set(d_71139, NM(990), Value(t166973), SITE(104473)); t166973; });
(void)({ const double t166974 = 14.0; set(d_71139, NM(983), Value(t166974), SITE(104474)); t166974; });
(void)({ const Value t166975[] = {S44_71136, d_71139, Value((-20.0))}; call(G.bark_2155, undefined, t166975, uint32_t(3)); });
(void)({ const Value t166976 = S44_71136; ({ const Value t166977[] = {TX(11918), Value((-28.0)), d_71139, Value(1.2)}; invoke(t166976, NM(1113), SITE(104475), t166977, uint32_t(4)); }); });
(void)({ const double t166978 = 1.0; set(o_71137, NM(508), Value(t166978), SITE(104476)); t166978; });
(void)(co_await Each{({ const Value t166979 = o_71137; ({ const Value t166980[] = {get(S44_71136, NM(7), SITE(104477)), get(S44_71136, NM(493), SITE(104478))}; invoke(t166979, NM(1127), SITE(104479), t166980, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166981 = o_71137; ({ const Value t166982[] = {TX(1235), Value(2.0)}; invoke(t166981, NM(1131), SITE(104480), t166982, uint32_t(2)); }); })});
(void)({ const bool t166984 = ({ const bool t166983 = false; set(d_71139, NM(1132), Value(t166983), SITE(104481)); t166983; }); set(d_71139, NM(735), Value(t166984), SITE(104482)); t166984; });
(void)({ const bool t166985 = true; set(d_71139, NM(1134), Value(t166985), SITE(104483)); t166985; });
(void)(co_await Each{({ const Value t166986 = o_71137; invoke(t166986, NM(143), SITE(104484), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11379(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11379(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68433
static Sleeper g11421(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71253 = c.fn->held_()[0]; const Value i_71266 = c.fn->held_()[1]; const Value n3_71257 = c.fn->held_()[2]; const bool walks2_71256 = truthy(c.fn->held_()[3]); const Value b_71265 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t167952 = S44_71253; ({ const Value t167953[] = {Value((num(i_71266) * 0.22))}; invoke(t167952, NM(1069), SITE(105159), t167953, uint32_t(1)); }); })});
Value X_71267 = ({ Value t167957 = ({ Value t167954 = get(S44_71253, NM(7), SITE(105160)); add(t167954, Value(((num(i_71266) - ((num(n3_71257) - 1.0) / 2.0)) * 0.8))); }); add(t167957, ({ const Value t167955 = S44_71253; ({ const Value t167956[] = {Value((-0.15)), Value(0.15)}; invoke(t167955, NM(126), SITE(105161), t167956, uint32_t(2)); }); })); });
if (walks2_71256) {
(void)(co_await Each{({ const Value t167958 = b_71265; ({ const Value t167959[] = {X_71267, get(b_71265, NM(493), SITE(105162)), made(SHAPE(270), {Value(0.8)})}; invoke(t167958, NM(1127), SITE(105163), t167959, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t167960 = b_71265; ({ const Value t167961[] = {X_71267, Value(0.0), made(SHAPE(342), {Value(true)})}; invoke(t167960, NM(1146), SITE(105164), t167961, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w11421(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11421(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68543
static Sleeper g11436(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71299 = c[0]; 
Value a2_71300 = ({ const Value t168157 = S44_71299; ({ const Value t168158[] = {TX(1131)}; invoke(t168157, NM(1129), SITE(105306), t168158, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168159 = a2_71300; ({ const Value t168160[] = {get(S44_71299, NM(7), SITE(105307)), get(S44_71299, NM(493), SITE(105308))}; invoke(t168159, NM(1127), SITE(105309), t168160, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168161 = a2_71300; ({ const Value t168162[] = {TX(1129), Value(6.0)}; invoke(t168161, NM(1131), SITE(105310), t168162, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168163 = a2_71300; ({ const Value t168164[] = {TX(1242), ({ const Value t168165 = S44_71299; ({ const Value t168166[] = {Value(6.0), Value(12.0)}; invoke(t168165, NM(126), SITE(105311), t168166, uint32_t(2)); }); }), made(SHAPE(181), {(truthy(({ const Value t168169 = S44_71299; ({ const Value t168170[] = {Value(0.4)}; invoke(t168169, NM(124), SITE(105313), t168170, uint32_t(1)); }); })) ? TX(1466) : (truthy(({ const Value t168167 = S44_71299; ({ const Value t168168[] = {Value(0.5)}; invoke(t168167, NM(124), SITE(105312), t168168, uint32_t(1)); }); })) ? TX(88) : ({ 0.0; undefined; })))})}; invoke(t168163, NM(1131), SITE(105314), t168164, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168171 = a2_71300; ({ const Value t168172[] = {TX(1121), Value(6.0), made(SHAPE(181), {TX(1259)})}; invoke(t168171, NM(1131), SITE(105315), t168172, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168173 = a2_71300; invoke(t168173, NM(143), SITE(105316), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11436(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11436(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70110
Value w11541(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_71658 = c[0]; 
return Value(({ Value t169622 = get(a2_71658, NM(1142), SITE(106545)); less(t169622, get(self, NM(174), SITE(106546)), 1); }));
}
// blanket 70711
Value w11660(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72139 = c[0]; Value a2_72140 = c[1]; Value x_72141 = c[2]; Value y_72142 = c[3]; Value m3_72143 = c[4]; Value t_72144 = c[5]; 
Value P15_72145 = ({ const Value t170591[] = {K2_72139, a2_72140, x_72141, y_72142, m3_72143}; call(G.pen2_2212, undefined, t170591, uint32_t(5)); });
(void)({ const Value t170592 = P15_72145; ({ const Value t170593[] = {Value(0.0), Value(0.01), ({ const Value t170594 = get(a2_72140, NM(111), SITE(107329)); truthy(t170594) ? t170594 : Value(1.1); }), Value(0.055), ({ const Value t170595[] = {({ const Value t170596 = get(a2_72140, NM(512), SITE(107330)); truthy(t170596) ? t170596 : TX(1665); })}; call(t_72144, undefined, t170595, uint32_t(1)); })}; invoke(t170592, NM(564), SITE(107331), t170593, uint32_t(5)); }); });
return undefined;
}
// TAU 72572
Value w11780(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU29_2397);
}
// mug 72608
Value w11816(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_2441;
}
// tileRow 72690
Value w11840(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G8_2257)) {
(void)({ const Value t172088 = ({ Value t172087 = G.going_2261; if (!truthy(t172087)) { t172087 = call(G.tiles_7525, undefined, nullptr, uint32_t(0)); G.going_2261 = t172087; } t172087; }); invoke(t172088, NM(113), SITE(108449), nullptr, uint32_t(0)); });
}
return undefined;
}
// cu 72942
Value w11856(const Call& c) { Globals& G = *now_; (void)c;     Value W9_72950 = c[0]; Value seed2_72951 = c[1]; Value r4_72952 = c[2]; Value p_72953 = c[3]; 
Value l_72954 = Value(array()); Value look7_72955 = call(r4_72952, undefined, nullptr, uint32_t(0)); double n3_72956 = (1.0 + double(i32(({ Value t172297 = call(r4_72952, undefined, nullptr, uint32_t(0)); (num(t172297) * Jmax(2.4, (num(W9_72950) * 0.9))); })) | i32(0.0))); double foot8_72957 = 0.1;
if (truthy(({ Value t172299; t172299 = ({ const Value t172300 = p_72953; if (t172300.none()) goto L172298; get(t172300, NM(57), SITE(108468)); }); L172298: t172299; }))) {
{
double at19_72958 = (num(W9_72950) * 0.05);
while (({ double t172301 = at19_72958; (t172301 < (num(W9_72950) * 0.9)); })) {
{
double z_72959 = (0.16 / (1.0 - (num(call(r4_72952, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_72960 = (z_72959 * num(({ const Value t172302[] = {Value(0.9), Value(1.5)}; call(r4_72952, undefined, t172302, uint32_t(2)); }))); double x_72961 = (at19_72958 + wa_72960);
if (((x_72961 + wa_72960) > (num(W9_72950) * 0.96))) {
break;
}
(void)({ double t172306 = (z_72959 * num(({ const Value t172303[] = {Value(0.55), Value(0.95)}; call(r4_72952, undefined, t172303, uint32_t(2)); }))); Value t172307 = ({ const Value t172304[] = {Value(1.6), Value(2.4)}; call(r4_72952, undefined, t172304, uint32_t(2)); }); f1962(l_72954, r4_72952, Value(x_72961), Value(foot8_72957), Value(t172306), Value(wa_72960), t172307, ({ const Value t172305[] = {Value((-0.2)), Value(0.04)}; call(r4_72952, undefined, t172305, uint32_t(2)); }), undefined); });
(void)({ const Value t172308[] = {l_72954, r4_72952, Value((x_72961 - (wa_72960 * 1.1))), Value((x_72961 + (wa_72960 * 1.1))), Value(foot8_72957), Value((z_72959 * 0.22)), Value(5.0)}; call(G.bank2_2274, undefined, t172308, uint32_t(7)); });
(void)(at19_72958 = ((x_72961 + wa_72960) + (Jpow(num(({ const Value t172309[] = {Value(0.05), Value(1.0)}; call(r4_72952, undefined, t172309, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_72954, made(SHAPE(1823), {Value(3.0), Value(6.0), Value(0.014), Value(foot8_72957), Value(1.1)}), made(SHAPE(1826), {Value(foot8_72957), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_72962 = 0.0;
for (; (i_72962 < n3_72956); (i_72962 = (i_72962 + 1.0))) {
{
double u_72963 = (num(({ double t172312 = i_72962; add(Value(t172312), ({ const Value t172311[] = {Value(0.0), Value(1.0)}; call(r4_72952, undefined, t172311, uint32_t(2)); })); })) / n3_72956); double k_72964 = ((i_72962 == double(i32(n3_72956) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t172313[] = {Value(0.22), Value(0.8)}; call(r4_72952, undefined, t172313, uint32_t(2)); })), 1.3) + 0.1));
{
double at19_72965 = (num(W9_72950) * num(({ const Value t172314[] = {Value(0.18), Value(0.82), ((n3_72956 > 1.0) ? Value(u_72963) : ({ const Value t172315[] = {Value(0.42), Value(0.58)}; call(r4_72952, undefined, t172315, uint32_t(2)); }))}; call(G.mix3_265, undefined, t172314, uint32_t(3)); }))); double t_72966 = (num(({ const Value t172316[] = {Value(0.34), Value(0.62)}; call(r4_72952, undefined, t172316, uint32_t(2)); })) * k_72964); double wa_72967 = (({ double t172319 = ((num(W9_72950) * num(({ const Value t172317[] = {Value(0.2), Value(0.3)}; call(r4_72952, undefined, t172317, uint32_t(2)); }))) / std::sqrt(n3_72956)); Jmin(t172319, num(({ const Value t172318[] = {Value(0.42), Value(0.62)}; call(r4_72952, undefined, t172318, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_72964)));
(void)({ Value t172323 = ({ const Value t172320[] = {W9_72950, Value(at19_72965), Value(wa_72967)}; call(G.within3_2273, undefined, t172320, uint32_t(3)); }); Value t172324 = ({ const Value t172321[] = {Value(1.6), Value(2.4)}; call(r4_72952, undefined, t172321, uint32_t(2)); }); f1962(l_72954, r4_72952, t172323, Value(foot8_72957), Value(t_72966), Value(wa_72967), t172324, ({ const Value t172322[] = {Value((-0.3)), Value(0.05)}; call(r4_72952, undefined, t172322, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t172325[] = {l_72954, r4_72952, Value((num(W9_72950) * num(({ const Value t172326[] = {Value(0.1), Value(0.2)}; call(r4_72952, undefined, t172326, uint32_t(2)); })))), Value((num(W9_72950) * num(({ const Value t172327[] = {Value(0.8), Value(0.9)}; call(r4_72952, undefined, t172327, uint32_t(2)); })))), Value(foot8_72957), ({ const Value t172328[] = {Value(0.12), Value(0.21)}; call(r4_72952, undefined, t172328, uint32_t(2)); }), Value((std::ceil((num(W9_72950) * 7.0)) + 2.0))}; call(G.bank2_2274, undefined, t172325, uint32_t(7)); });
if (less(look7_72955, Value(0.5), 0)) {
{ double i_72968 = 0.0;
for (; (i_72968 < 3.0); (i_72968 = (i_72968 + 1.0))) {
(void)({ const Value t172330 = l_72954; ({ const Value t172331[] = {listed({Value((num(W9_72950) * num(({ const Value t172332[] = {Value(0.06), Value(0.94)}; call(r4_72952, undefined, t172332, uint32_t(2)); })))), add(Value(foot8_72957), ({ const Value t172333[] = {Value(0.02), Value(0.12)}; call(r4_72952, undefined, t172333, uint32_t(2)); })), Value(0.0), ({ const Value t172334[] = {Value(0.02), Value(0.045)}; call(r4_72952, undefined, t172334, uint32_t(2)); })})}; invoke(t172330, NM(2), SITE(108469), t172331, uint32_t(1)); }); });
} }
}
return listed({l_72954, made(SHAPE(1823), {Value(3.0), Value(6.0), Value(0.012), Value(foot8_72957), Value(1.35)}), made(SHAPE(1826), {Value(foot8_72957), Value(0.6), Value((0.6 + (0.5 * num(look7_72955)))), Value(0.5), Value(0.5)})});
}
// function 73183
Value w11877(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_73220 = c.fn->held_()[0]; const Value a2_73224 = c.fn->held_()[1]; const Value s2_73226 = c.fn->held_()[2]; const Value w_73225 = c.fn->held_()[3]; const Value ph_73222 = c.fn->held_()[4]; const Value old3_73227 = c.fn->held_()[5];  Value x_73228 = c[0]; Value y_73229 = c[1]; 
double u_73230 = (num(x_73228) / num(W9_73220)); double c2_73231 = ({ double t172695 = (0.5 + (((num(a2_73224) * (num(x_73228) - (num(W9_73220) / 2.0))) / num(W9_73220)) * 4.0)); (t172695 + (0.02 * num(({ const Value t172694[] = {add(Value((num(x_73228) * 0.1)), s2_73226), Value(0.3)}; call(G.fb_2264, undefined, t172694, uint32_t(2)); })))); }); double k_73232 = (num(w_73225) * num(({ const Value t172696[] = {Value(0.45), Value(1.2), Value(u_73230)}; call(G.mix3_265, undefined, t172696, uint32_t(3)); }))); double v_73233 = ((num(y_73229) - c2_73231) / k_73232); Value t_73234 = ({ const Value t172697[] = {add(Value((num(x_73228) * 0.9)), s2_73226), Value(({ double t172698 = (num(y_73229) * 1.2); (t172698 + (num(ph_73222) * 0.01)); }))}; call(G.fb_2264, undefined, t172697, uint32_t(2)); }); double b_73235 = std::exp((((-v_73233) * v_73233) * ((v_73233 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_2266 = ({ const Value t172699[] = {Value(({ double t172707 = ({ double t172703 = ({ double t172701 = (b_73235 * (1.0 + ((1.1 * num(old3_73227)) * num(t_73234)))); (t172701 * num(({ const Value t172700[] = {Value(u_73230), Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t172700, uint32_t(3)); }))); }); (t172703 * (1.0 - num(({ const Value t172702[] = {Value(u_73230), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t172702, uint32_t(3)); })))); }); (t172707 * (1.0 - ({ double t172706 = (0.7 * num(old3_73227)); (t172706 * num(({ const Value t172704[] = {({ const Value t172705[] = {add(Value((num(x_73228) * 0.16)), s2_73226), Value(0.7)}; call(G.fb_2264, undefined, t172705, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t172704, uint32_t(3)); }))); }))); }))}; call(G.clamp4_264, undefined, t172699, uint32_t(1)); }));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.15 * (1.0 - b_73235))));
return undefined;
}
// drop 74182
Value w11939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_73599 = c[0]; Value q2_73600 = c[1]; 
(void)({ const Value t173395 = get(self, NM(663), SITE(108984)); ({ const Value t173396[] = {key7_73599}; invoke(t173395, NM(115), SITE(108985), t173396, uint32_t(1)); }); });
if (truthy(get(q2_73600, NM(113), SITE(108986)))) {
{
(void)({ const Value t173397 = get(self, NM(663), SITE(108987)); ({ const Value t173398[] = {get(get(q2_73600, NM(113), SITE(108988)), NM(221), SITE(108989))}; invoke(t173397, NM(115), SITE(108990), t173398, uint32_t(1)); }); });
(void)({ const Value t173399 = self; ({ const Value t173400[] = {get(q2_73600, NM(113), SITE(108991))}; invoke(t173399, NM(735), SITE(108992), t173400, uint32_t(1)); }); });
(void)({ const Value t173401 = null; set(q2_73600, NM(113), t173401, SITE(108993)); t173401; });
}
}
(void)({ const Value t173402 = self; ({ const Value t173403[] = {q2_73600}; invoke(t173402, NM(735), SITE(108994), t173403, uint32_t(1)); }); });
return undefined;
}
// blank 74794
Value w11949(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1848), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD6_2336)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// when 75577
Value w12005(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73955 = c[0]; 
return ({ const Value t174721[] = {get(q2_73955, NM(268), SITE(110235)), Value(0.4), Value(0.8)}; call(G.ease_267, undefined, t174721, uint32_t(3)); });
}
// breath 76277
Value w12061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74211 = c[0]; Value x_74212 = c[1]; Value y_74213 = c[2]; Value m3_74214 = c[3]; Value d_74215 = c[4]; Value seed2_74216 = c[5]; Value t175770 = c[6]; if (t175770.undef()) t175770 = Value(1.0); Value big4_74217 = t175770; 
if (less(m3_74214, Value(6.0), 0)) {
return undefined;
}
double T6_74218 = 3.4; double u_74219 = Jmod(num(({ double t175772 = (num(get(K2_74211, NM(502), SITE(111015))) / T6_74218); add(Value(t175772), ({ const Value t175771[] = {Value(double(i32(num(seed2_74216)) | i32(0.0))), Value(7.0)}; call(G.hash_268, undefined, t175771, uint32_t(2)); })); })), 1.0); double a2_74220 = ({ double t175777 = ({ double t175775 = ((1.0 - num(({ const Value t175773[] = {get(get(K2_74211, NM(501), SITE(111016)), NM(490), SITE(111017)), Value((-3.0)), Value(3.0)}; call(G.ease_267, undefined, t175773, uint32_t(3)); }))) * 0.95); (t175775 * num(({ const Value t175774[] = {Value(u_74219), Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t175774, uint32_t(3)); }))); }); (t175777 * (1.0 - num(({ const Value t175776[] = {Value(u_74219), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t175776, uint32_t(3)); })))); });
if ((a2_74220 < 0.02)) {
return undefined;
}
(void)({ const Value t175778 = get(self, NM(296), SITE(111018)); ({ const Value t175779[] = {get(K2_74211, NM(186), SITE(111019)), Value(({ Value t175780 = add(x_74212, Value((((num(d_74215) * (0.12 + (0.9 * u_74219))) * num(m3_74214)) * num(big4_74217)))); (num(t175780) - (((num(get(get(K2_74211, NM(501), SITE(111020)), NM(578), SITE(111021))) * 0.05) * u_74219) * num(m3_74214))); })), Value((num(y_74213) - ((0.35 * u_74219) * num(m3_74214)))), Value((((0.12 + (0.55 * u_74219)) * num(m3_74214)) * num(big4_74217))), Value((((0.09 + (0.34 * u_74219)) * num(m3_74214)) * num(big4_74217))), ({ const Value t175781 = K2_74211; ({ const Value t175782[] = {get(get(K2_74211, NM(207), SITE(111022)), NM(579), SITE(111023)), get(K2_74211, NM(1225), SITE(111024)), Value(0.85)}; invoke(t175781, NM(556), SITE(111025), t175782, uint32_t(3)); }); }), Value(a2_74220)}; invoke(t175778, NM(211), SITE(111026), t175779, uint32_t(7)); }); });
return undefined;
}
// function 76357
Value w12072(const Call& c) { (void)c;   const Value time_74268 = c.fn->held_()[0];  Value e_74274 = c[0]; 
return Value((({ double t175923 = (num(time_74268) - num(get(e_74274, NM(1237), SITE(111167)))); less(Value(t175923), get(e_74274, NM(790), SITE(111168)), 0); }) && less(time_74268, get(e_74274, NM(1237), SITE(111169)), 3)));
}
// heavyOf 76602
Value w12092(const Call& c) { Globals& G = *now_; (void)c;     Value o_74418 = c[0]; 
return (({ Value t176237 = get(o_74418, NM(433), SITE(111409)); equal(t176237, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t176229[] = {Value(({ double t176236 = ({ double t176235 = ({ double t176234 = ({ double t176232 = (1.05 * num(({ const Value t176230[] = {Value(({ Value t176231 = get(o_74418, NM(489), SITE(111402)); (num(t176231) * (1.0 - num(get(o_74418, NM(1102), SITE(111403))))); })), Value(0.2), Value(1.0)}; call(G.ease_267, undefined, t176230, uint32_t(3)); }))); (t176232 + (0.3 * num(get(o_74418, NM(433), SITE(111404))))); }); (t176234 + ({ double t176233 = (0.42 * num(get(o_74418, NM(1262), SITE(111405)))); (t176233 * (1.0 - num(get(o_74418, NM(1458), SITE(111406))))); })); }); (t176235 + (0.5 * num(get(o_74418, NM(1368), SITE(111407))))); }); (t176236 + (0.4 * num(get(o_74418, NM(1458), SITE(111408))))); }))}; call(G.clamp4_264, undefined, t176229, uint32_t(1)); }));
}
// pieces 77054
Value w12129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74790 = c[0]; Value A3_74791 = c[1]; 
const Value t176968 = K2_74790; needObject(t176968); Value c2_74792 = get(t176968, NM(186), SITE(112061)); Value css12_74793 = get(t176968, NM(555), SITE(112062)); Value mixc18_74794 = get(t176968, NM(556), SITE(112063)); Value L5_74795 = get(t176968, NM(207), SITE(112064)); Value here3_74796 = get(t176968, NM(501), SITE(112065)); Value PX_74797 = get(t176968, NM(592), SITE(112066)); Value PY_74798 = get(t176968, NM(593), SITE(112067)); Value world_74799 = get(t176968, NM(500), SITE(112068)); Value f3_74800 = get(t176968, NM(116), SITE(112069)); Value dz_74801 = get(t176968, NM(587), SITE(112070)); Value time_74802 = get(t176968, NM(502), SITE(112071)); Value LAMP11_74803 = get(t176968, NM(1443), SITE(112072)); Value RED22_74804 = get(t176968, NM(1445), SITE(112073)); Value WHITE36_74805 = get(t176968, NM(1225), SITE(112074)); Value out10_74806 = Value(array()); Value W9_74807 = get(self, NM(997), SITE(112075));
(void)({ const Value t176969 = A3_74791; set(self, NM(1502), t176969, SITE(112076)); t176969; });
if (((less(get(here3_74796, NM(754), SITE(112077)), Value(0.3), 1) && less(get(here3_74796, NM(1385), SITE(112078)), Value(0.5), 0)) || less(get(here3_74796, NM(1385), SITE(112079)), Value(0.3), 1))) {
{
Value cloud3_74808 = ({ const Value t176970[] = {get(L5_74795, NM(579), SITE(112080)), WHITE36_74805, Value((0.3 * num(get(L5_74795, NM(576), SITE(112081)))))}; call(mixc18_74794, undefined, t176970, uint32_t(3)); }); Value wetish_74809 = (less(get(here3_74796, NM(1385), SITE(112083)), Value(0.3), 1) ? Value(0.7) : ({ const Value t176971[] = {get(here3_74796, NM(754), SITE(112082)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t176971, uint32_t(3)); }));
for (Walk t176972(get(A3_74791, NM(1186), SITE(112084))); t176972.next();) { Value o_74810 = t176972.now();
{
if (less(get(o_74810, NM(296), SITE(112085)), Value(8.0), 0)) {
continue;
}
Value z_74811 = ({ const Value t176973 = A3_74791; ({ const Value t176974[] = {o_74810}; invoke(t176973, NM(1517), SITE(112086), t176974, uint32_t(1)); }); }); double m3_74812 = (num(f3_74800) / num(add(z_74811, dz_74801))); Value x_74813 = ({ const Value t176975[] = {Value(({ Value t176977 = get(o_74810, NM(103), SITE(112087)); (num(t176977) - (({ Value t176976 = get(o_74810, NM(370), SITE(112088)); (num(t176976) * num(get(o_74810, NM(85), SITE(112089)))); }) * 0.4)); })), z_74811}; call(PX_74797, undefined, t176975, uint32_t(2)); }); double big4_74814 = (less(get(o_74810, NM(85), SITE(112090)), Value(9.0), 1) ? 1.9 : 1.0); double a2_74815 = (num(({ const Value t176978[] = {Value((num(get(o_74810, NM(296), SITE(112091))) / 30.0))}; call(G.clamp4_264, undefined, t176978, uint32_t(1)); })) * num(wetish_74809));
if ((less(x_74813, Value((num(get(get(K2_74790, NM(476), SITE(112092)), NM(7), SITE(112093))) - 90.0)), 0) || less(x_74813, add(get(K2_74790, NM(595), SITE(112094)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t176979 = out10_74806; ({ const Value t176980[] = {listed({Value((num(z_74811) - 0.01)), Value(function(w12130, "", 0, {PY_74798, world_74799, o_74810, z_74811, time_74802, c2_74792, x_74813, Value(m3_74812), Value(big4_74814), cloud3_74808, Value(a2_74815)}, 2))})}; invoke(t176979, NM(2), SITE(112095), t176980, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_74796, NM(754), SITE(112096)), Value(0.25), 1) && less(get(L5_74795, NM(65), SITE(112097)), Value(0.02), 1)) && less(get(here3_74796, NM(1385), SITE(112098)), Value(0.4), 0))) {
for (Walk t176981(get(A3_74791, NM(1186), SITE(112099))); t176981.next();) { Value o_74821 = t176981.now();
{
Value z_74822 = ({ const Value t176982 = A3_74791; ({ const Value t176983[] = {o_74821}; invoke(t176982, NM(1517), SITE(112100), t176983, uint32_t(1)); }); }); double m3_74823 = (num(f3_74800) / num(add(z_74822, dz_74801))); Value x_74824 = ({ const Value t176984[] = {get(o_74821, NM(103), SITE(112101)), z_74822}; call(PX_74797, undefined, t176984, uint32_t(2)); });
if (truthy(({ const bool t176985 = (less(x_74824, Value((num(get(get(K2_74790, NM(476), SITE(112102)), NM(7), SITE(112103))) - 40.0)), 0) || less(x_74824, add(get(K2_74790, NM(595), SITE(112104)), Value(40.0)), 1)); t176985 ? Value(t176985) : get(o_74821, NM(442), SITE(112105)); }))) {
continue;
}
(void)({ const Value t176986 = out10_74806; ({ const Value t176987[] = {listed({Value((num(z_74822) - 0.02)), Value(function(w12131, "", 0, {K2_74790, x_74824, o_74821, Value(m3_74823), PY_74798, world_74799, z_74822, self}, 2))})}; invoke(t176986, NM(2), SITE(112106), t176987, uint32_t(1)); }); });
}
}
}
(void)({ const Value t176988 = out10_74806; ({ Arr* t176989 = array(1); spread(t176989, ({ const Value t176990 = get(self, NM(110), SITE(112107)); ({ const Value t176991[] = {K2_74790, A3_74791}; invoke(t176990, NM(1476), SITE(112108), t176991, uint32_t(2)); }); })); const Value t176989r = invoke(t176988, NM(2), SITE(112109), t176989->a, uint32_t(t176989->n)); keep(t176989); t176989r; }); });
if (less(get(get(get(self, NM(997), SITE(112110)), NM(640), SITE(112111)), NM(567), SITE(112112)), Value(3.0), 1)) {
for (Walk t176992(({ const Value t176993 = get(self, NM(1977), SITE(112113)); truthy(t176993) ? t176993 : Value(array()); })); t176992.next();) { Value q2_74825 = t176992.now();
(void)({ const Value t176994 = out10_74806; ({ const Value t176995[] = {listed({Value(33.4), Value(function(w12132, "", 0, {K2_74790, q2_74825, self}, 2))})}; invoke(t176994, NM(2), SITE(112114), t176995, uint32_t(1)); }); });
}
}
for (Walk t176996(({ const Value t176997 = get(self, NM(1977), SITE(112115)); truthy(t176997) ? t176997 : Value(array()); })); t176996.next();) { Value q2_74826 = t176996.now();
{
double X_74827 = (num(get(q2_74826, NM(123), SITE(112116))) - 45.0);
if (less(get(get(get(self, NM(997), SITE(112117)), NM(640), SITE(112118)), NM(567), SITE(112119)), Value(3.0), 1)) {
(void)({ const Value t176998 = out10_74806; ({ const Value t176999[] = {listed({Value(26.6), Value(function(w12133, "", 0, {K2_74790, Value(X_74827), self}, 2))})}; invoke(t176998, NM(2), SITE(112120), t176999, uint32_t(1)); }); });
}
}
}
return out10_74806;
}
// clamp8 77482
Value w12153(const Call& c) { (void)c;     Value x_75284 = c[0]; Value t177727 = c[1]; if (t177727.undef()) t177727 = Value(0.0); Value a2_75285 = t177727; Value t177728 = c[2]; if (t177728.undef()) t177728 = Value(1.0); Value b_75286 = t177728; 
return (less(x_75284, a2_75285, 0) ? a2_75285 : (less(x_75284, b_75286, 1) ? b_75286 : x_75284));
}
// w 77567
Value w12161(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_75293 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t177780 = c[0]; if (t177780.undef()) t177780 = Value(0.0); Value m3_75310 = t177780; 
return Value(Jmax(num(m3_75310), ({ double t177781 = (0.9 / num(get(self, NM(152), SITE(112754)))); (t177781 / std::sqrt(num(get(_Pen_75293->v, NM(493), SITE(112755))))); })));
}
// function 77721
Value w12184(const Call& c) { (void)c;   const Value col_75429 = c.fn->held_()[0];  Value p2_75430 = c[0]; 
(void)({ const Value t177928 = p2_75430; ({ const Value t177929[] = {TX(12070), col_75429}; invoke(t177928, NM(550), SITE(112859), t177929, uint32_t(2)); }); });
(void)({ const Value t177930 = p2_75430; ({ const Value t177931[] = {Value(0.0), Value(0.022), Value(0.009), TX(12071), Value(0.4)}; invoke(t177930, NM(171), SITE(112860), t177931, uint32_t(5)); }); });
(void)({ const Value t177932 = p2_75430; ({ const Value t177933[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(12071), Value(0.4)}; invoke(t177932, NM(171), SITE(112861), t177933, uint32_t(5)); }); });
return undefined;
}
// can 78067
Value w12215(const Call& c) { (void)c;     Value p_75531 = c[0]; Value t178336 = c[1]; if (t178336.undef()) t178336 = TX(12124); Value c2_75532 = t178336; 
(void)({ const Value t178337 = p_75531; ({ const Value t178338[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_75532, Value(1.0), Value(0.01)}; invoke(t178337, NM(61), SITE(113075), t178338, uint32_t(7)); }); });
(void)({ const Value t178339 = p_75531; ({ const Value t178340[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(1864), Value(0.0)}; invoke(t178339, NM(61), SITE(113076), t178340, uint32_t(6)); }); });
return undefined;
}
// function 78242
Value w12238(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75614 = c.fn->held_()[0]; const Value f3_75615 = c.fn->held_()[1]; const Value d_75616 = c.fn->held_()[2]; const Value w_75617 = c.fn->held_()[3];  Value p2_75622 = c[0]; 
return ({ const Value t178655[] = {p2_75622, s2_75614, f3_75615, d_75616, w_75617}; call(G.head3_2456, undefined, t178655, uint32_t(5)); });
}
// function 78686
Value w12309(const Call& c) { Globals& G = *now_; (void)c;     Value p3_75813 = c[0]; 
(void)({ const Value t179079 = p3_75813; ({ const Value t179080[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1840), Value(0.04)}; invoke(t179079, NM(117), SITE(113497), t179080, uint32_t(3)); }); });
(void)({ const Value t179081 = p3_75813; ({ const Value t179082[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(4472), G.INK5_2470, Value(0.01)}; invoke(t179081, NM(61), SITE(113498), t179082, uint32_t(7)); }); });
(void)({ const Value t179083 = p3_75813; ({ const Value t179084[] = {TX(12317), Value(0.0), Value(0.9), Value(0.17), TX(1832)}; invoke(t179083, NM(174), SITE(113499), t179084, uint32_t(5)); }); });
(void)({ const Value t179085 = p3_75813; ({ const Value t179086[] = {TX(12318), Value(0.0), Value(0.7), Value(0.12), TX(1840)}; invoke(t179085, NM(174), SITE(113500), t179086, uint32_t(5)); }); });
return undefined;
}
// put7 79370
Value w12352(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value kind3_75946 = c.fn->held_()[0]; const Value rnd5_75955 = c.fn->held_()[1]; const Value ds_75950 = c.fn->held_()[2]; const double a2_75957 = num(c.fn->held_()[3]); const Value H7_75956 = c.fn->held_()[4]; const Value X_75947 = c.fn->held_()[5]; const Value dir_75953 = c.fn->held_()[6]; const Value z_75948 = c.fn->held_()[7]; const Value v_75949 = c.fn->held_()[8]; const Value col_75952 = c.fn->held_()[9];  Value hard_75961 = c[0]; Value n3_75962 = c[1]; 
{ for (; ((less(n3_75962, Value(0.0), 1) && ({ Value t179292 = lengthOf(get(self, NM(117), SITE(113566)), SITE(113567)); less(t179292, Value(G.MOST8_2527), 0); })) && ((!truthy(hard_75961) || ({ Value t179293 = get(self, NM(203), SITE(113568)); less(t179293, Value(G.CLODS_2531), 0); })) || equal(kind3_75946, TX(452)))); (n3_75962 = Value((num(n3_75962) - 1.0)))) {
{
if (truthy(hard_75961)) {
({ const Value t179294 = self; const Value t179296 = get(t179294, NM(203), SITE(113569)); const double t179297 = (num(t179296) + 1.0); set(t179294, NM(203), Value(t179297), SITE(113570)); t179297; });
}
double lag_75963 = (num(call(rnd5_75955, undefined, nullptr, uint32_t(0))) * num(ds_75950)); bool moon3_75964 = equal(kind3_75946, TX(452)); Value u_75965 = call(rnd5_75955, undefined, nullptr, uint32_t(0)); double f3_75966 = (truthy(hard_75961) ? (0.12 + ((0.55 * num(u_75965)) * num(u_75965))) : (0.1 + (0.3 * num(u_75965)))); double up6_75967 = (truthy(hard_75961) ? ({ double t179300 = (0.8 + ({ double t179299 = (4.2 * Jpow(num(call(rnd5_75955, undefined, nullptr, uint32_t(0))), 1.6)); (t179299 * num(({ const Value t179298[] = {Value((a2_75957 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp10_2523, undefined, t179298, uint32_t(3)); }))); })); (t179300 * num(get(H7_75956, NM(145), SITE(113571)))); }) : ({ double t179303 = ({ double t179301 = (0.25 + (0.9 * num(call(rnd5_75955, undefined, nullptr, uint32_t(0))))); (t179301 * num(get(H7_75956, NM(145), SITE(113572)))); }); (t179303 * num(({ const Value t179302[] = {Value((a2_75957 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp10_2523, undefined, t179302, uint32_t(3)); }))); }));
(void)({ const Value t179304 = get(self, NM(117), SITE(113573)); ({ const Value t179305[] = {made(SHAPE(1876), {Value((num(X_75947) - (num(dir_75953) * lag_75963))), add(z_75948, Value(((num(call(rnd5_75955, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_75955, undefined, nullptr, uint32_t(0)))))), Value((num(v_75949) * f3_75966)), Value((moon3_75964 ? (up6_75967 * 0.8) : up6_75967)), Value(0.0), Value((truthy(hard_75961) ? (moon3_75964 ? 9.0 : 2.2) : ({ double t179306 = (equal(kind3_75946, TX(1210)) ? 0.5 : 0.7); (t179306 + (0.8 * num(call(rnd5_75955, undefined, nullptr, uint32_t(0))))); }))), hard_75961, kind3_75946, col_75952, Value((truthy(hard_75961) ? (0.02 + (0.06 * Jpow(num(call(rnd5_75955, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_75955, undefined, nullptr, uint32_t(0))))))), call(rnd5_75955, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t179307 = self; const double t179309 = num(get(t179307, NM(126), SITE(113574))); const double t179310 = (t179309 + 1.0); set(t179307, NM(126), Value(t179310), SITE(113575)); t179309; }), 3.0)), Value((less(call(rnd5_75955, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t179311 = get(H7_75956, NM(152), SITE(113576)); (num(t179311) * (0.6 + (0.7 * num(call(rnd5_75955, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t179304, NM(2), SITE(113577), t179305, uint32_t(1)); }); });
}
} }
return undefined;
}
// piece 79661
Value w12387(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76249 = c[0]; Value R6_76250 = c[1]; Value a2_76251 = c[2]; Value b_76252 = c[3]; Value o0_76253 = c[4]; Value o1_76254 = c[5]; 
const Value t179868 = K2_76249; needObject(t179868); Value c2_76255 = get(t179868, NM(186), SITE(114039)); Value PX_76256 = get(t179868, NM(592), SITE(114040)); Value PY_76257 = get(t179868, NM(593), SITE(114041)); Value world_76258 = get(t179868, NM(500), SITE(114042)); Value XS_76259 = ({ const Value t179869 = K2_76249; ({ const Value t179870[] = {a2_76251, b_76252, get(R6_76250, NM(1414), SITE(114043))}; invoke(t179869, NM(642), SITE(114044), t179870, uint32_t(3)); }); }); double n3_76260 = (num(lengthOf(XS_76259, SITE(114045))) - 1.0);
{ double k_76261 = 0.0;
for (; (k_76261 <= n3_76260); (k_76261 = (k_76261 + 1.0))) {
{
Value X_76262 = element(XS_76259, k_76261); Value z_76263 = ({ double t179873 = G.OURS_289; add(Value(t179873), ({ const Value t179872[] = {X_76262}; call(o0_76253, undefined, t179872, uint32_t(1)); })); });
(void)({ const Value t179874 = c2_76255; const Value t179875 = element(t179874, (truthy(k_76261) ? TX(257) : TX(258))); ({ const Value t179876[] = {({ const Value t179877[] = {X_76262, z_76263}; call(PX_76256, undefined, t179877, uint32_t(2)); }), ({ const Value t179878[] = {({ const Value t179879 = world_76258; ({ const Value t179880[] = {X_76262}; invoke(t179879, NM(42), SITE(114046), t179880, uint32_t(1)); }); }), z_76263}; call(PY_76257, undefined, t179878, uint32_t(2)); })}; call(t179875, t179874, t179876, uint32_t(2)); }); });
}
} }
{ double k_76264 = n3_76260;
for (; (k_76264 >= 0.0); (k_76264 = (k_76264 - 1.0))) {
{
Value X_76265 = element(XS_76259, k_76264); Value z_76266 = ({ double t179883 = G.OURS_289; add(Value(t179883), ({ const Value t179882[] = {X_76265}; call(o1_76254, undefined, t179882, uint32_t(1)); })); });
(void)({ const Value t179884 = c2_76255; ({ const Value t179885[] = {({ const Value t179886[] = {X_76265, z_76266}; call(PX_76256, undefined, t179886, uint32_t(2)); }), ({ const Value t179887[] = {({ const Value t179888 = world_76258; ({ const Value t179889[] = {X_76265}; invoke(t179888, NM(42), SITE(114047), t179889, uint32_t(1)); }); }), z_76266}; call(PY_76257, undefined, t179887, uint32_t(2)); })}; invoke(t179884, NM(276), SITE(114048), t179885, uint32_t(2)); }); });
}
} }
(void)({ const Value t179890 = c2_76255; invoke(t179890, NM(277), SITE(114049), nullptr, uint32_t(0)); });
return undefined;
}
// s8 80302
Value w12397(const Call& c) { Globals& G = *now_; (void)c;     Value v_76293 = c[0]; 
if (less(v_76293, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_76293, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_76293, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_76293)));
}
double q2_76294 = (num(v_76293) * 4096.0); double i_76295 = double(i32(q2_76294) | i32(0.0));
return ({ Value t179924 = element(G.TO8_2563, i_76295); add(t179924, Value((({ Value t179923 = element(G.TO8_2563, (i_76295 + 1.0)); (num(t179923) - num(element(G.TO8_2563, i_76295))); }) * (q2_76294 - i_76295)))); });
}
// squeeze 80882
Value w12427(const Call& c) { Globals& G = *now_; (void)c;     Value d_76418 = c[0]; 
(void)(d_76418 = Value(({ Value t180175 = d_76418; (num(t180175) - ({ double t180174 = G.TAU33_2556; (t180174 * Jround(({ Value t180173 = d_76418; (num(t180173) / G.TAU33_2556); }))); })); })));
double a2_76419 = ({ double t180176 = std::fabs(num(d_76418)); (t180176 / G.RAD7_2557); });
return Value(({ double t180179 = (({ double t180177 = Jsign(num(d_76418)); (t180177 * G.RAD7_2557); }) * a2_76419); (t180179 * (0.27 + (0.73 * num(({ const Value t180178[] = {Value(a2_76419), Value(88.0), Value(180.0)}; call(G.ease_267, undefined, t180178, uint32_t(3)); }))))); }));
}
// open 81400
Value w12461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76616 = c[0]; Value z_76617 = c[1]; 
Value seen4_76618 = ({ const Value t180615 = get(self, NM(615), SITE(114459)); ({ const Value t180616[] = {X_76616, z_76617}; invoke(t180615, NM(603), SITE(114460), t180616, uint32_t(2)); }); });
if (less(seen4_76618, Value(1.0), 0)) {
return seen4_76618;
}
(void)({ const Value t180617 = self; ({ const Value t180618[] = {X_76616, Value(1000000000.0), Value(0.0)}; invoke(t180617, NM(622), SITE(114461), t180618, uint32_t(3)); }); });
for (Walk t180619(get(self, NM(530), SITE(114462))); t180619.next();) { Value i_76619 = t180619.now();
if ((less(z_76617, ({ Value t180620 = get(i_76619, NM(493), SITE(114463)); add(t180620, Value((truthy(get(i_76619, NM(450), SITE(114464))) ? 25.0 : 0.0))); }), 0) && ({ double t180622 = std::fabs((num(X_76616) - num(get(i_76619, NM(103), SITE(114465))))); (t180622 < ({ double t180621 = (equal(get(i_76619, NM(478), SITE(114466)), TX(627)) ? 230.0 : 45.0); (t180621 + (num(z_76617) * 0.42)); })); }))) {
return Value((((equal(get(i_76619, NM(478), SITE(114468)), TX(627)) || equal(get(i_76619, NM(478), SITE(114469)), TX(12325))) || equal(get(i_76619, NM(478), SITE(114470)), TX(12326))) ? 0.12 : (truthy(get(i_76619, NM(450), SITE(114467))) ? 0.0 : 0.3)));
}
}
return Value(1.0);
}
// regions3 88006
Value w12640(const Call& c) { Globals& G = *now_; (void)c;     Value village_77769 = c[0]; 
return made(SHAPE(1894), {({ Obj* t183532 = object(15); copyInto(t183532, village_77769); t183532->put(NM(91), TX(12336)); t183532->put(NM(714), TX(12337)); t183532->put(NM(1628), Value(true)); t183532->put(NM(192), G.shape6_2720); t183532->put(NM(138), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t183532->put(NM(479), Value(0.0)); t183532->put(NM(552), Value(0.3)); t183532->put(NM(1531), Value(0.0)); t183532->put(NM(1472), Value(0.02)); t183532->put(NM(175), Value(60.0)); t183532->put(NM(710), Value(6.0)); t183532->put(NM(177), listed({Value(1000.0), Value(1400.0)})); t183532->put(NM(721), listed({listed({TX(12334), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(12335), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(12338), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(12339), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(12340), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(12334), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(12335), Value(94.0), Value(94.5), Value(1.0)})})); t183532->put(NM(461), listed({listed({TX(12341), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2741}), listed({TX(12342), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2741}), listed({TX(12343), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2741}), listed({TX(12344), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_2741}), listed({TX(12345), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_2741}), listed({TX(12346), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2741}), listed({TX(12347), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2741}), listed({TX(12348), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2740}), listed({TX(11645), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2740}), listed({TX(11646), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2740}), listed({TX(3944), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_2740}), listed({TX(11650), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(12349), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(2013), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2317), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12350), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_2740}), listed({TX(2018), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2015), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2740})})); Value{t183532}; })});
}
// species 88599
Value w12710(const Call& c) { (void)c;     Value r4_78053 = c[0]; 
return (less(r4_78053, Value(0.16), 0) ? listed({TX(1982), Value(4.0), Value(9.0)}) : (less(r4_78053, Value(0.4), 0) ? listed({TX(12451), Value(0.8), Value(1.8)}) : listed({TX(542), Value(0.7), Value(3.4)})));
}
// function 88654
Value w12719(const Call& c) { (void)c;     Value e_78064 = c[0]; 
return Value(less(get(e_78064, NM(613), SITE(116545)), Value(0.5), 1));
}
// text 89641
Value w12820(const Call& c) { (void)c;   const Value m3_78469 = c.fn->held_()[0]; const Value K2_78466 = c.fn->held_()[1]; const Value c2_78472 = c.fn->held_()[2]; const Value X_78473 = c.fn->held_()[3]; const Value Y_78474 = c.fn->held_()[4]; const Value x_78467 = c.fn->held_()[5]; const Value dir_78471 = c.fn->held_()[6]; const Value y_78468 = c.fn->held_()[7];  Value t_78498 = c[0]; Value a2_78499 = c[1]; Value b_78500 = c[2]; Value h4_78501 = c[3]; Value col_78502 = c[4]; Value t184945 = c[5]; if (t184945.undef()) t184945 = TX(11); Value al_78503 = t184945; Value t184946 = c[6]; if (t184946.undef()) t184946 = Value(700.0); Value w_78504 = t184946; 
if (((num(h4_78501) * num(m3_78469)) < 3.4)) {
return undefined;
}
(void)({ const Value t184949 = ({ const Value t184947 = K2_78466; ({ const Value t184948[] = {Value((num(h4_78501) * num(m3_78469))), w_78504}; invoke(t184947, NM(586), SITE(117115), t184948, uint32_t(2)); }); }); set(c2_78472, NM(26), t184949, SITE(117116)); t184949; });
(void)({ const Value t184950 = al_78503; set(c2_78472, NM(31), t184950, SITE(117117)); t184950; });
(void)({ const Value t184951 = col_78502; set(c2_78472, NM(27), t184951, SITE(117118)); t184951; });
(void)({ const Value t184952 = c2_78472; ({ const Value t184953[] = {t_78498, f12814(a2_78499, x_78467, m3_78469, dir_78471), Value(f12815(b_78500, y_78468, m3_78469))}; invoke(t184952, NM(33), SITE(117119), t184953, uint32_t(3)); }); });
(void)({ const Value t184954 = TX(13); set(c2_78472, NM(31), t184954, SITE(117120)); t184954; });
return undefined;
}
// function 91450
Value w12986(const Call& c) { Globals& G = *now_; (void)c;   const Value near__79434 = c.fn->held_()[0]; const Value far_2_79435 = c.fn->held_()[1]; const Value w_79436 = c.fn->held_()[2];  Value X_79437 = c[0]; Value z_79438 = c[1]; Value base11_79439 = c[2]; Value k_79440 = c[3]; Value sd_79441 = c[4]; 
Value top3_79442 = (less(z_79438, Value(9000.0), 0) ? near__79434 : (less(z_79438, Value(20000.0), 0) ? far_2_79435 : Value((num(far_2_79435) * 1.6)))); double u_79443 = ({ double t187645 = (num(w_79436) * 0.34); (t187645 + (num(z_79438) * 0.06)); }); double a2_79444 = (1.0 - std::fabs(num(({ const Value t187646[] = {sd_79441, add(k_79440, Value(100.0)), Value((num(X_79437) / u_79443))}; call(G.noise_269, undefined, t187646, uint32_t(3)); })))); double b_79445 = (1.0 - std::fabs(num(({ const Value t187647[] = {sd_79441, add(k_79440, Value(120.0)), Value((num(X_79437) / (u_79443 * 0.36)))}; call(G.noise_269, undefined, t187647, uint32_t(3)); })))); double d_79446 = (1.0 - std::fabs(num(({ const Value t187648[] = {sd_79441, add(k_79440, Value(140.0)), Value((num(X_79437) / (u_79443 * 0.13)))}; call(G.noise_269, undefined, t187648, uint32_t(3)); })))); Value on14_79447 = ({ const Value t187649[] = {({ const Value t187650[] = {sd_79441, add(k_79440, Value(160.0)), Value((num(X_79437) / (num(w_79436) * 1.4)))}; call(G.noise_269, undefined, t187650, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_267, undefined, t187649, uint32_t(3)); });
return add(base11_79439, Value(((num(top3_79442) * num(on14_79447)) * (((0.16 + (0.58 * Jpow(a2_79444, 3.0))) + (((0.3 * b_79445) * b_79445) * a2_79444)) + ((0.13 * d_79446) * b_79445)))));
}
// lakesail 94344
Value w13205(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80476 = c[0]; Value i_80477 = c[1]; Value T6_80478 = c[2]; 
if (less(get(({ const Value t189936 = get(K2_80476, NM(500), SITE(120135)); ({ const Value t189937[] = {get(i_80477, NM(103), SITE(120136)), Value(13.0)}; invoke(t189936, NM(81), SITE(120137), t189937, uint32_t(2)); }); }), NM(490), SITE(120138)), Value(5.0), 0)) {
return undefined;
}
Value o_80479 = ({ const Value t189938[] = {K2_80476, i_80477, T6_80478, Value(1.2), Value(420.0)}; call(G.afloat2_2700, undefined, t189938, uint32_t(5)); });
if (!truthy(o_80479)) {
return undefined;
}
Value P15_80480 = ({ const Value t189939[] = {K2_80476, get(o_80479, NM(790), SITE(120139)), made(SHAPE(1889), {get(o_80479, NM(370), SITE(120140)), Value(Jmax(1.0, (1.6 / num(get(o_80479, NM(302), SITE(120141))))))})}; call(G.kit3_2978, undefined, t189939, uint32_t(3)); });
for (Walk t189940(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t189940.next();) { const Value t189941 = listOf(t189940.now()); Value a2_80481 = element(t189941, 0.0); Value k_80482 = element(t189941, 1.0); Value q2_80483 = element(t189941, 2.0);
{
double e_80484 = (0.04 * std::sin(num(add(Value((num(get(K2_80476, NM(502), SITE(120142))) * 0.8)), a2_80481))));
(void)({ const Value t189942 = P15_80480; ({ const Value t189943[] = {listed({listed({Value((num(a2_80481) - (3.4 * num(k_80482)))), Value(0.0)}), listed({Value((num(a2_80481) - (3.7 * num(k_80482)))), Value((0.8 * num(k_80482)))}), listed({add(a2_80481, Value((3.6 * num(k_80482)))), Value((0.9 * num(k_80482)))}), listed({add(a2_80481, Value((2.8 * num(k_80482)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t189942, NM(562), SITE(120143), t189943, uint32_t(2)); }); });
(void)({ const Value t189944 = P15_80480; ({ const Value t189945[] = {listed({listed({Value(({ double t189946 = (num(a2_80481) - 0.1); (t189946 + ((10.0 * num(k_80482)) * e_80484)); })), Value((10.4 * num(k_80482)))}), listed({Value((num(a2_80481) - 0.1)), Value((1.4 * num(k_80482)))}), listed({Value((num(a2_80481) - (3.2 * num(k_80482)))), Value((1.5 * num(k_80482)))})}), q2_80483}; invoke(t189944, NM(562), SITE(120144), t189945, uint32_t(2)); }); });
(void)({ const Value t189947 = P15_80480; ({ const Value t189948[] = {listed({listed({({ Value t189949 = add(a2_80481, Value(0.2)); add(t189949, Value(((9.0 * num(k_80482)) * e_80484))); }), Value((9.0 * num(k_80482)))}), listed({add(a2_80481, Value(0.2)), Value((1.5 * num(k_80482)))}), listed({add(a2_80481, Value((3.2 * num(k_80482)))), Value((1.3 * num(k_80482)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t189947, NM(562), SITE(120145), t189948, uint32_t(2)); }); });
(void)({ const Value t189950[] = {K2_80476, P15_80480, Value((num(a2_80481) - (3.0 * num(k_80482)))), add(a2_80481, Value((3.0 * num(k_80482)))), Value(1.1)}; call(G.mirror3_1168, undefined, t189950, uint32_t(5)); });
}
}
(void)({ const double t189951 = 1.0; set(get(K2_80476, NM(186), SITE(120146)), NM(30), Value(t189951), SITE(120147)); t189951; });
return undefined;
}
// slottour 95116
Value w13295(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81007 = c[0]; Value q2_81008 = c[1]; Value T6_81009 = c[2]; 
(void)({ const Value t191294[] = {K2_81007, q2_81008, Value(0.0), TX(1735), Value(5.6), TX(12598)}; call(G.lying2_3009, undefined, t191294, uint32_t(6)); });
if (!truthy(({ const Value t191295[] = {K2_81007}; call(G.out5_3001, undefined, t191295, uint32_t(1)); }))) {
return undefined;
}
{ double e_81010 = 0.0;
for (; (e_81010 < 6.0); (e_81010 = (e_81010 + 1.0))) {
(void)({ const Value t191297[] = {K2_81007, q2_81008, Value((4.0 + (e_81010 * 0.95))), made(SHAPE(1967), {Value((truthy(e_81010) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_81010) & i32(1.0))) ? 2.0 : 1.0)), ((e_81010 == 2.0) ? TX(1075) : ((e_81010 == 4.0) ? TX(511) : ({ 0.0; undefined; }))), Value(((e_81010 == 5.0) ? 0.7 : 1.0))}), Value(e_81010)}; call(G.one7_3004, undefined, t191297, uint32_t(5)); });
} }
return undefined;
}
// muletrain 95165
Value w13304(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81042 = c[0]; Value q2_81043 = c[1]; Value T6_81044 = c[2]; 
Value g_81045 = ({ const Value t191358[] = {K2_81042, Value(130.0), Value(1.3), Value((num(({ const Value t191359 = T6_81044; ({ const Value t191360[] = {Value(1.0)}; invoke(t191359, NM(61), SITE(121017), t191360, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t191358, uint32_t(4)); }); Value P15_81046 = f477(K2_81042, T6_81044, undefined);
{ double e_81047 = 0.0;
for (; (e_81047 < 5.0); (e_81047 = (e_81047 + 1.0))) {
{
double X_81048 = ({ Value t191364 = ({ Value t191362 = get(q2_81043, NM(103), SITE(121018)); add(t191362, get(g_81045, NM(7), SITE(121019))); }); (num(t191364) - (({ Value t191363 = get(g_81045, NM(370), SITE(121020)); (num(t191363) * e_81047); }) * 3.1)); }); const Value t191367 = listOf(({ const Value t191365 = T6_81044; ({ const Value t191366[] = {Value(X_81048)}; invoke(t191365, NM(81), SITE(121021), t191366, uint32_t(1)); }); })); Value x_81049 = element(t191367, 0.0); Value y_81050 = element(t191367, 1.0); Value Q6_81051 = ({ Value t191369 = ({ Obj* t191368 = object(3); copyInto(t191368, T6_81044); t191368->put(NM(7), x_81049); t191368->put(NM(8), y_81050); Value{t191368}; }); f477(K2_81042, t191369, made(SHAPE(272), {get(g_81045, NM(370), SITE(121022))})); });
(void)({ const Value t191370 = K2_81042; ({ const Value t191371[] = {TX(1218), Value(X_81048), get(q2_81043, NM(493), SITE(121023)), made(SHAPE(1970), {get(g_81045, NM(370), SITE(121024)), Value(({ double t191372 = (num(get(K2_81042, NM(502), SITE(121025))) * 3.0); (t191372 + e_81047); })), Value(1.05), ({ Value t191373 = listed({TX(12888), TX(12535), TX(12889), TX(12890), TX(12891)}); element(t191373, e_81047); })})}; invoke(t191370, NM(1152), SITE(121026), t191371, uint32_t(4)); }); });
if (truthy(e_81047)) {
{
(void)({ const Value t191374 = Q6_81051; ({ const Value t191375[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t191376 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t191376, double(i32(e_81047) & i32(1.0))); })}; invoke(t191374, NM(476), SITE(121027), t191375, uint32_t(5)); }); });
(void)({ const Value t191377 = Q6_81051; ({ const Value t191378[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t191377, NM(210), SITE(121028), t191378, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t191379 = Q6_81051; ({ const Value t191380[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T6_81044, NM(302), SITE(121029))))))}; invoke(t191379, NM(210), SITE(121030), t191380, uint32_t(3)); }); });
(void)({ const Value t191381 = Q6_81051; ({ const Value t191382[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T6_81044, NM(302), SITE(121031))))))}; invoke(t191381, NM(210), SITE(121032), t191382, uint32_t(3)); }); });
(void)({ const Value t191383 = Q6_81051; ({ const Value t191384[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t191383, NM(349), SITE(121033), t191384, uint32_t(5)); }); });
(void)({ const Value t191385 = Q6_81051; ({ const Value t191386[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t191385, NM(562), SITE(121034), t191386, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// aspencarving 95539
Value w13342(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81254 = c[0]; Value q2_81255 = c[1]; Value T6_81256 = c[2]; 
Value P15_81257 = f477(K2_81254, T6_81256, undefined); double q0_81258 = std::fabs(num(get(q2_81255, NM(495), SITE(121344)))); Value S44_81259 = get(get(K2_81254, NM(580), SITE(121345)), NM(1639), SITE(121346)); Value leafy_81260 = ({ const Value t191905 = K2_81254; ({ const Value t191906[] = {({ const Value t191907 = K2_81254; ({ const Value t191908[] = {({ const Value t191909 = K2_81254; ({ const Value t191910[] = {get(q2_81255, NM(493), SITE(121347)), ({ const Value t191911 = K2_81254; ({ const Value t191912[] = {({ const Value t191913 = get(K2_81254, NM(207), SITE(121348)); ({ const Value t191914[] = {get(({ Value t191916 = G.leaf2_2903; f2820(t191916, ({ const Value t191915[] = {K2_81254}; call(G.doyOf_1165, undefined, t191915, uint32_t(1)); })); }), NM(1639), SITE(121349))}; invoke(t191913, NM(193), SITE(121350), t191914, uint32_t(1)); }); }), Value(0.45)}; invoke(t191911, NM(584), SITE(121351), t191912, uint32_t(2)); }); })}; invoke(t191909, NM(372), SITE(121352), t191910, uint32_t(2)); }); }), get(get(K2_81254, NM(207), SITE(121353)), NM(104), SITE(121354)), Value((0.5 * (1.0 - num(get(get(K2_81254, NM(207), SITE(121355)), NM(576), SITE(121356))))))}; invoke(t191907, NM(556), SITE(121357), t191908, uint32_t(3)); }); })}; invoke(t191905, NM(555), SITE(121358), t191906, uint32_t(1)); }); });
for (Walk t191917(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t191917.next();) { const Value t191918 = listOf(t191917.now()); Value a2_81261 = element(t191918, 0.0); Value w_81262 = element(t191918, 1.0); Value h4_81263 = element(t191918, 2.0); Value j_81264 = element(t191918, 3.0);
{
(void)({ const Value t191919 = get(K2_81254, NM(186), SITE(121359)); invoke(t191919, NM(119), SITE(121360), nullptr, uint32_t(0)); });
(void)({ const Value t191920 = K2_81254; ({ const Value t191921[] = {get(K2_81254, NM(186), SITE(121361)), element(S44_81259, ({ Value t191922 = add(Value(q0_81258), j_81264); Jmod(num(t191922), num(lengthOf(S44_81259, SITE(121362)))); })), ({ const Value t191923 = P15_81257; ({ const Value t191924[] = {a2_81261}; invoke(t191923, NM(477), SITE(121363), t191924, uint32_t(1)); }); }), ({ const Value t191925 = P15_81257; ({ const Value t191926[] = {Value(0.0)}; invoke(t191925, NM(560), SITE(121364), t191926, uint32_t(1)); }); }), Value((num(h4_81263) * num(get(T6_81256, NM(302), SITE(121365)))))}; invoke(t191920, NM(581), SITE(121366), t191921, uint32_t(5)); }); });
(void)({ const Value t191927 = leafy_81260; set(get(K2_81254, NM(186), SITE(121367)), NM(27), t191927, SITE(121368)); t191927; });
(void)({ const Value t191928 = get(K2_81254, NM(186), SITE(121369)); invoke(t191928, NM(204), SITE(121370), nullptr, uint32_t(0)); });
(void)({ Value t191930 = get(K2_81254, NM(186), SITE(121372)); ({ const Value t191929 = get(P15_81257, NM(190), SITE(121371)); set(t191930, NM(289), t191929, SITE(121373)); t191929; }); });
(void)({ const double t191931 = 0.7; set(get(K2_81254, NM(186), SITE(121374)), NM(290), Value(t191931), SITE(121375)); t191931; });
(void)({ const Value t191932 = get(K2_81254, NM(186), SITE(121376)); invoke(t191932, NM(35), SITE(121377), nullptr, uint32_t(0)); });
(void)({ const Value t191933 = get(K2_81254, NM(186), SITE(121378)); const Value t191935 = get(t191933, NM(30), SITE(121379)); const double t191936 = (num(t191935) * 0.5); set(t191933, NM(30), Value(t191936), SITE(121380)); t191936; });
(void)({ const Value t191937 = get(K2_81254, NM(186), SITE(121381)); invoke(t191937, NM(291), SITE(121382), nullptr, uint32_t(0)); });
(void)({ const Value t191938 = get(K2_81254, NM(186), SITE(121383)); invoke(t191938, NM(40), SITE(121384), nullptr, uint32_t(0)); });
(void)({ const Value t191939 = P15_81257; ({ const Value t191940[] = {listed({listed({Value((num(a2_81261) - (num(w_81262) / 2.0))), Value(0.0)}), listed({Value((num(a2_81261) - (num(w_81262) * 0.34))), Value((num(h4_81263) * 0.46))}), listed({add(a2_81261, Value((num(w_81262) * 0.34))), Value((num(h4_81263) * 0.46))}), listed({add(a2_81261, Value((num(w_81262) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t191939, NM(562), SITE(121385), t191940, uint32_t(2)); }); });
{ double e_81265 = 0.0;
for (; (e_81265 < 7.0); (e_81265 = (e_81265 + 1.0))) {
(void)({ const Value t191942 = P15_81257; ({ const Value t191943[] = {listed({listed({listed({Value((num(a2_81261) - (num(w_81262) * 0.36))), Value((0.7 + ((e_81265 * num(h4_81263)) * 0.06)))}), listed({Value(({ double t191944 = (num(a2_81261) - (num(w_81262) * 0.36)); (t191944 + (num(w_81262) * 0.4)); })), Value((0.74 + ((e_81265 * num(h4_81263)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t191942, NM(210), SITE(121386), t191943, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t191945 = P15_81257; ({ const Value t191946[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t191945, NM(210), SITE(121387), t191946, uint32_t(3)); }); });
if (truthy(({ const Value t191947[] = {K2_81254}; call(G.out5_3001, undefined, t191947, uint32_t(1)); }))) {
{
(void)({ const Value t191948[] = {K2_81254, q2_81255, Value((-3.0)), made(SHAPE(276), {Value(1.0), TX(1075)})}; call(G.one7_3004, undefined, t191948, uint32_t(4)); });
(void)({ const Value t191949[] = {K2_81254, q2_81255, Value(1.2), made(SHAPE(1579), {Value((-1.0)), TX(1413)}), Value(1.0)}; call(G.one7_3004, undefined, t191949, uint32_t(5)); });
}
}
return undefined;
}
// jetwatchers 95661
Value w13356(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81334 = c[0]; Value q2_81335 = c[1]; Value T6_81336 = c[2]; 
Value P15_81337 = f477(K2_81334, T6_81336, undefined);
(void)({ const Value t192092[] = {K2_81334, q2_81335, Value((-5.0)), TX(757), Value(7.0), TX(12863)}; call(G.lying2_3009, undefined, t192092, uint32_t(6)); });
(void)({ const Value t192093 = P15_81337; ({ const Value t192094[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P15_81337, NM(190), SITE(121459)), Value(1.0)}; invoke(t192093, NM(210), SITE(121460), t192094, uint32_t(3)); }); });
(void)({ const Value t192095 = P15_81337; ({ const Value t192096[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t192095, NM(563), SITE(121461), t192096, uint32_t(6)); }); });
(void)({ const Value t192097[] = {K2_81334, q2_81335, Value(0.8), made(SHAPE(1962), {Value(1.0), TX(1076), Value(1.0)})}; call(G.one7_3004, undefined, t192097, uint32_t(4)); });
(void)({ const Value t192098[] = {K2_81334, q2_81335, Value(3.6), made(SHAPE(276), {Value(1.0), TX(1075)}), Value(1.0)}; call(G.one7_3004, undefined, t192098, uint32_t(5)); });
(void)({ const Value t192099[] = {K2_81334, q2_81335, Value(5.0), made(SHAPE(1579), {Value(1.0), TX(1320)}), Value(2.0)}; call(G.one7_3004, undefined, t192099, uint32_t(5)); });
return undefined;
}
// digteam 95841
Value w13376(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81444 = c[0]; Value q2_81445 = c[1]; Value T6_81446 = c[2]; 
Value P15_81447 = f477(K2_81444, T6_81446, undefined);
(void)({ const Value t192368 = P15_81447; ({ const Value t192369[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t192368, NM(562), SITE(121629), t192369, uint32_t(2)); }); });
(void)({ const Value t192370 = P15_81447; ({ const Value t192371[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T6_81446, NM(302), SITE(121630))))))}; invoke(t192370, NM(210), SITE(121631), t192371, uint32_t(3)); }); });
(void)({ const Value t192372 = P15_81447; ({ const Value t192373[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t192372, NM(564), SITE(121632), t192373, uint32_t(5)); }); });
(void)({ const Value t192374[] = {P15_81447, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_3011, undefined, t192374, uint32_t(5)); });
(void)({ const Value t192375[] = {K2_81444, q2_81445, Value((-2.4)), made(SHAPE(1582), {TX(1076), Value(1.0), Value(2.0), TX(11776)})}; call(G.one7_3004, undefined, t192375, uint32_t(4)); });
(void)({ const Value t192376[] = {K2_81444, q2_81445, Value(2.8), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(2.0), TX(11776)}), Value(1.0)}; call(G.one7_3004, undefined, t192376, uint32_t(5)); });
(void)({ const Value t192377[] = {K2_81444, q2_81445, Value(5.4), made(SHAPE(276), {Value((-1.0)), TX(1074)}), Value(2.0)}; call(G.one7_3004, undefined, t192377, uint32_t(5)); });
return undefined;
}
// cattletrail 96011
Value w13397(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81567 = c[0]; Value q2_81568 = c[1]; Value T6_81569 = c[2]; 
Value g_81570 = ({ const Value t192681[] = {K2_81567, Value(90.0), Value(1.1), Value((num(({ const Value t192682 = T6_81569; ({ const Value t192683[] = {Value(1.0)}; invoke(t192682, NM(61), SITE(121825), t192683, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192681, uint32_t(4)); }); Value d_81571 = ({ const Value t192684 = get(g_81570, NM(370), SITE(121826)); truthy(t192684) ? t192684 : Value(1.0); });
{ double e_81572 = 0.0;
for (; (e_81572 < 11.0); (e_81572 = (e_81572 + 1.0))) {
(void)({ const Value t192686 = K2_81567; ({ const Value t192687[] = {(less(({ const Value t192688[] = {get(q2_81568, NM(495), SITE(121827)), Value(e_81572), Value(4.0)}; call(G.hash_268, undefined, t192688, uint32_t(3)); }), Value(0.2), 0) ? TX(2030) : TX(906)), Value(({ Value t192692 = ({ Value t192689 = get(q2_81568, NM(103), SITE(121828)); add(t192689, get(g_81570, NM(7), SITE(121829))); }); (num(t192692) - (num(d_81571) * num(({ double t192691 = (e_81572 * 2.5); add(Value(t192691), ({ const Value t192690[] = {get(q2_81568, NM(495), SITE(121830)), Value(e_81572)}; call(G.hash_268, undefined, t192690, uint32_t(2)); })); })))); })), ({ Value t192694 = get(q2_81568, NM(493), SITE(121831)); add(t192694, Value((2.2 * num(({ const Value t192693[] = {get(q2_81568, NM(495), SITE(121832)), Value(e_81572), Value(2.0)}; call(G.hash_268, undefined, t192693, uint32_t(3)); }))))); }), made(SHAPE(2009), {d_81571, Value(({ double t192695 = (num(get(K2_81567, NM(502), SITE(121833))) * 2.6); (t192695 + (e_81572 * 1.3)); })), ({ Value t192696 = listed({TX(1433), TX(12867), TX(1407), TX(12913)}); element(t192696, Jmod(e_81572, 4.0)); }), ((Jmod(e_81572, 4.0) == 1.0) ? TX(12536) : ({ 0.0; undefined; })), ({ Value t192697 = get(K2_81567, NM(502), SITE(121834)); add(t192697, Value(e_81572)); })})}; invoke(t192686, NM(1152), SITE(121835), t192687, uint32_t(4)); }); });
} }
(void)f2928(K2_81567, q2_81568, ({ Value t192698 = get(g_81570, NM(7), SITE(121836)); (num(t192698) - (num(d_81571) * 30.6)); }), d_81571, 1.1, T6_81569, MISSING);
(void)({ const Value t192699 = K2_81567; ({ const Value t192700[] = {TX(966), Value(({ Value t192702 = ({ Value t192701 = get(q2_81568, NM(103), SITE(121837)); add(t192701, get(g_81570, NM(7), SITE(121838))); }); (num(t192702) - (num(d_81571) * 28.0)); })), get(q2_81568, NM(493), SITE(121839)), made(SHAPE(1914), {d_81571, Value((num(get(K2_81567, NM(502), SITE(121840))) * 6.0)), TX(2306)})}; invoke(t192699, NM(1152), SITE(121841), t192700, uint32_t(4)); }); });
return undefined;
}
// people4 96097
Value w13408(const Call& c) { (void)c;     Value K2_81613 = c[0]; Value i_81614 = c[1]; Value z_81615 = c[2]; Value l_81616 = c[3]; 
if (((less(get(get(K2_81613, NM(501), SITE(121916)), NM(489), SITE(121917)), Value(0.3), 1) && !truthy(get(({ Value t192809 = get(K2_81613, NM(646), SITE(121918)); element(t192809, get(K2_81613, NM(647), SITE(121919))); }), NM(487), SITE(121920)))) || (less(get(get(K2_81613, NM(207), SITE(121921)), NM(630), SITE(121922)), Value((-6.0)), 0) && !truthy(get(({ Value t192810 = get(K2_81613, NM(646), SITE(121923)); element(t192810, get(K2_81613, NM(647), SITE(121924))); }), NM(487), SITE(121925)))))) {
return undefined;
}
(void)({ const Value t192811 = l_81616; ({ const Value t192812[] = {Value(function(w13409, "", 2, {K2_81613, i_81614, z_81615}, 2))}; invoke(t192811, NM(21), SITE(121926), t192812, uint32_t(1)); }); });
return undefined;
}
// cushion2 97420
Value w13495(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82124 = c[0]; Value x_82125 = c[1]; Value y_82126 = c[2]; Value rx_82127 = c[3]; Value ry_82128 = c[4]; Value t194074 = c[5]; if (t194074.undef()) t194074 = Value(9.0); Value n3_82129 = t194074; 
Value l_82130 = listed({listed({Value((num(x_82125) - num(rx_82127))), y_82126})});
{ double e_82131 = 0.0;
for (; less(Value(e_82131), n3_82129, 2); (e_82131 = (e_82131 + 1.0))) {
{
double u_82132 = (e_82131 / num(n3_82129)); double a2_82133 = (M_PI * (1.0 - u_82132));
(void)({ const Value t194076 = l_82130; ({ const Value t194077[] = {listed({add(x_82125, Value(({ double t194079 = (std::cos(a2_82133) * num(rx_82127)); (t194079 * (0.94 + (0.1 * num(({ const Value t194078[] = {s2_82124, Value(e_82131)}; call(G.hash_268, undefined, t194078, uint32_t(2)); }))))); }))), add(y_82126, Value(({ double t194081 = (Jpow(std::sin(a2_82133), 0.7) * num(ry_82128)); (t194081 * (0.8 + (0.34 * num(({ const Value t194080[] = {s2_82124, Value(e_82131), Value(2.0)}; call(G.hash_268, undefined, t194080, uint32_t(3)); }))))); })))})}; invoke(t194076, NM(2), SITE(122682), t194077, uint32_t(1)); }); });
}
} }
(void)({ const Value t194082 = l_82130; ({ const Value t194083[] = {listed({add(x_82125, rx_82127), y_82126})}; invoke(t194082, NM(2), SITE(122683), t194083, uint32_t(1)); }); });
{ double e_82134 = 1.0;
for (; (e_82134 < 6.0); (e_82134 = (e_82134 + 1.0))) {
(void)({ const Value t194085 = l_82130; ({ const Value t194086[] = {listed({Value(({ Value t194088 = add(x_82125, rx_82127); (num(t194088) - (({ double t194087 = (2.0 * num(rx_82127)); (t194087 * e_82134); }) / 6.0)); })), Value((num(y_82126) - ({ double t194090 = (num(ry_82128) * 0.22); (t194090 * num(({ const Value t194089[] = {s2_82124, Value(e_82134), Value(3.0)}; call(G.hash_268, undefined, t194089, uint32_t(3)); }))); })))})}; invoke(t194085, NM(2), SITE(122684), t194086, uint32_t(1)); }); });
} }
return l_82130;
}
// far4 97430
Value w13496(const Call& c) { (void)c;     Value g_82135 = c[0]; Value l_82136 = c[1]; 
(void)({ const Value t194091 = l_82136; set(g_82135, NM(57), t194091, SITE(122685)); t194091; });
return g_82135;
}
// add3 97821
Value w13562(const Call& c) { Globals& G = *now_; (void)c;     Value name_82411 = c[0]; Value q2_82412 = c[1]; 
for (Walk t194432(listed({TX(74), TX(11803), TX(199), TX(2562), TX(2397), TX(11804), TX(11805)})); t194432.next();) { Value k_82413 = t194432.now();
if (equal(Value(kindOf(element(q2_82412, k_82413))), TX(523))) {
(void)({ const Value t194434 = ({ const Value t194433[] = {element(q2_82412, k_82413)}; call(G.P25_3094, undefined, t194433, uint32_t(1)); }); put(q2_82412, k_82413, t194434); t194434; });
}
}
(void)({ const Value t194436 = G.CARS_1592; const Value t194437 = name_82411; Value t194435 = element(t194436, t194437); if (!truthy(t194435)) { t194435 = q2_82412; put(t194436, t194437, t194435); } t194435; });
return undefined;
}
// vulturetree 98028
Value w13599(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82573 = c[0]; Value q2_82574 = c[1]; Value T6_82575 = c[2]; 
Value P15_82576 = ({ const Value t194650[] = {K2_82573, q2_82574, T6_82575}; call(G.straight3_3097, undefined, t194650, uint32_t(3)); }); Value wood5_82577 = ({ const Value t194651 = T6_82575; ({ const Value t194652[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t194651, NM(204), SITE(122888), t194652, uint32_t(1)); }); }); double h4_82578 = 5.4;
(void)({ const Value t194653 = P15_82576; ({ const Value t194654[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_82578)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood5_82577, Value(Jmax(1.8, (0.16 * num(get(P15_82576, NM(302), SITE(122889))))))}; invoke(t194653, NM(210), SITE(122890), t194654, uint32_t(3)); }); });
(void)({ const Value t194655 = listed({listed({Value((-0.6)), Value(h4_82578)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t194656[] = {Value(function(w13600, "", 2, {T6_82575, K2_82573, q2_82574, P15_82576}, 2))}; invoke(t194655, NM(21), SITE(122891), t194656, uint32_t(1)); }); });
if ((std::fabs(({ Value t194657 = get(q2_82574, NM(103), SITE(122892)); (num(t194657) - num(get(K2_82573, NM(103), SITE(122893)))); })) < 90.0)) {
{
double u_82582 = Jmod(num(({ double t194660 = (num(get(K2_82573, NM(502), SITE(122894))) * 0.06); add(Value(t194660), ({ const Value t194658 = T6_82575; ({ const Value t194659[] = {Value(2.0)}; invoke(t194658, NM(61), SITE(122895), t194659, uint32_t(1)); }); })); })), 1.0); double a2_82583 = (u_82582 * G.TAU39_3084);
(void)({ const Value t194661 = get(K2_82573, NM(186), SITE(122896)); invoke(t194661, NM(119), SITE(122897), nullptr, uint32_t(0)); });
(void)({ const Value t194662 = K2_82573; ({ const Value t194663[] = {get(K2_82573, NM(186), SITE(122898)), ({ const Value t194664 = P15_82576; ({ const Value t194665[] = {Value((9.0 * std::cos(a2_82583)))}; invoke(t194664, NM(477), SITE(122899), t194665, uint32_t(1)); }); }), ({ const Value t194666 = P15_82576; ({ const Value t194667[] = {Value((11.0 + (1.5 * std::sin(a2_82583))))}; invoke(t194666, NM(560), SITE(122900), t194667, uint32_t(1)); }); }), Value((1.1 * num(get(P15_82576, NM(302), SITE(122901))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_82583))), Value(2.0)}; invoke(t194662, NM(1604), SITE(122902), t194663, uint32_t(8)); }); });
(void)({ Value t194671 = get(K2_82573, NM(186), SITE(122904)); ({ const Value t194670 = ({ const Value t194668 = K2_82573; ({ const Value t194669[] = {G.BLACK10_3087, Value(0.85)}; invoke(t194668, NM(555), SITE(122903), t194669, uint32_t(2)); }); }); set(t194671, NM(289), t194670, SITE(122905)); t194670; }); });
(void)({ Value t194673 = get(K2_82573, NM(186), SITE(122907)); ({ const double t194672 = Jmax(1.6, (0.16 * num(get(P15_82576, NM(302), SITE(122906))))); set(t194673, NM(290), Value(t194672), SITE(122908)); t194672; }); });
(void)({ const Value t194674 = get(K2_82573, NM(186), SITE(122909)); invoke(t194674, NM(291), SITE(122910), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 98031
Value w13600(const Call& c) { (void)c;   const Value T6_82575 = c.fn->held_()[0]; const Value K2_82573 = c.fn->held_()[1]; const Value q2_82574 = c.fn->held_()[2]; const Value P15_82576 = c.fn->held_()[3];  const Value t194675 = listOf(c[0]); Value a2_82579 = element(t194675, 0.0); Value b_82580 = element(t194675, 1.0); Value j_82581 = c[1]; 
return ({ const bool t194683 = less(({ const Value t194676 = T6_82575; ({ const Value t194677[] = {add(Value(9.0), j_82581)}; invoke(t194676, NM(61), SITE(122911), t194677, uint32_t(1)); }); }), Value(0.85), 0); !t194683 ? Value(t194683) : ({ const Value t194678 = K2_82573; ({ const Value t194679[] = {TX(13030), add(get(q2_82574, NM(103), SITE(122912)), a2_82579), get(q2_82574, NM(493), SITE(122913)), made(SHAPE(2031), {Value((truthy(double(i32(num(j_82581)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t194680 = P15_82576; ({ const Value t194681[] = {b_82580}; invoke(t194680, NM(560), SITE(122914), t194681, uint32_t(1)); }); }), Value(((std::sin(({ double t194682 = (num(get(K2_82573, NM(502), SITE(122915))) * 0.5); (t194682 + (num(j_82581) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t194678, NM(1152), SITE(122916), t194679, uint32_t(4)); }); }); });
}
// function 98982
Value w13730(const Call& c) { (void)c;   const Value P15_83254 = c.fn->held_()[0]; const Value wood5_83249 = c.fn->held_()[1]; const Value T6_83248 = c.fn->held_()[2]; Box* e_83253 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t196736 = P15_83254; ({ const Value t196737[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood5_83249}; invoke(t196736, NM(476), SITE(124287), t196737, uint32_t(5)); }); });
{ double q2_83259 = 0.0;
for (; (q2_83259 < 6.0); (q2_83259 = (q2_83259 + 1.0))) {
{
Value c2_83260 = ({ const Value t196739 = T6_83248; ({ const Value t196740[] = {({ Value t196742 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t196742, Jmod(num(({ double t196741 = q2_83259; add(Value(t196741), e_83253->v); })), 6.0)); })}; invoke(t196739, NM(559), SITE(124288), t196740, uint32_t(1)); }); });
(void)({ const Value t196743 = P15_83254; ({ const Value t196744[] = {listed({listed({Value(((-1.8) + (q2_83259 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_83259 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_83259 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_83259 * 0.62))), Value(0.72)})}), c2_83260, Value(less(get(P15_83254, NM(302), SITE(124289)), Value(7.0), 1))}; invoke(t196743, NM(562), SITE(124290), t196744, uint32_t(3)); }); });
}
} }
return undefined;
}
// tea 99031
Value w13735(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83287 = c[0]; Value i_83288 = c[1]; Value T6_83289 = c[2]; 
const Value t196824 = K2_83287; needObject(t196824); Value c2_83290 = get(t196824, NM(186), SITE(124355)); Value PX_83291 = get(t196824, NM(592), SITE(124356)); Value PY_83292 = get(t196824, NM(593), SITE(124357)); Value L5_83293 = get(t196824, NM(207), SITE(124358)); Value m3_83294 = get(T6_83289, NM(302), SITE(124359)); double W9_83295 = 70.0; Value y02_83296 = ({ const Value t196825 = get(K2_83287, NM(104), SITE(124360)); ({ const Value t196826[] = {get(i_83288, NM(103), SITE(124361)), get(i_83288, NM(493), SITE(124362))}; invoke(t196825, NM(81), SITE(124363), t196826, uint32_t(2)); }); });
if (!truthy(({ const Value t196827[] = {K2_83287, i_83288, Value((-90.0)), Value(90.0)}; call(G.wide2_3118, undefined, t196827, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t196828 = c2_83290; invoke(t196828, NM(119), SITE(124364), nullptr, uint32_t(0)); });
{ double e_83297 = 0.0;
for (; (e_83297 <= 24.0); (e_83297 = (e_83297 + 1.0))) {
{
double a2_83298 = (((e_83297 / 24.0) * 2.0) - 1.0);
(void)({ const Value t196830 = c2_83290; const Value t196831 = element(t196830, (truthy(e_83297) ? TX(257) : TX(258))); ({ const Value t196832[] = {({ Value t196833 = get(T6_83289, NM(477), SITE(124365)); add(t196833, Value(((a2_83298 * W9_83295) * num(m3_83294)))); }), Value(({ Value t196837 = ({ const Value t196834[] = {({ const Value t196835 = get(K2_83287, NM(104), SITE(124366)); ({ const Value t196836[] = {add(get(i_83288, NM(103), SITE(124367)), Value((a2_83298 * W9_83295))), get(i_83288, NM(493), SITE(124368))}; invoke(t196835, NM(81), SITE(124369), t196836, uint32_t(2)); }); }), get(i_83288, NM(493), SITE(124370))}; call(PY_83292, undefined, t196834, uint32_t(2)); }); (num(t196837) - ((13.0 * (1.0 - (a2_83298 * a2_83298))) * num(m3_83294))); }))}; call(t196831, t196830, t196832, uint32_t(2)); }); });
}
} }
{ double e_83299 = 24.0;
for (; (e_83299 >= 0.0); (e_83299 = (e_83299 - 1.0))) {
{
double a2_83300 = (((e_83299 / 24.0) * 2.0) - 1.0);
(void)({ const Value t196839 = c2_83290; ({ const Value t196840[] = {({ Value t196841 = get(T6_83289, NM(477), SITE(124371)); add(t196841, Value(((a2_83300 * W9_83295) * num(m3_83294)))); }), ({ Value t196845 = ({ const Value t196842[] = {({ const Value t196843 = get(K2_83287, NM(104), SITE(124372)); ({ const Value t196844[] = {add(get(i_83288, NM(103), SITE(124373)), Value((a2_83300 * W9_83295))), get(i_83288, NM(493), SITE(124374))}; invoke(t196843, NM(81), SITE(124375), t196844, uint32_t(2)); }); }), get(i_83288, NM(493), SITE(124376))}; call(PY_83292, undefined, t196842, uint32_t(2)); }); add(t196845, Value((3.0 * num(m3_83294)))); })}; invoke(t196839, NM(276), SITE(124377), t196840, uint32_t(2)); }); });
}
} }
(void)({ const Value t196846 = c2_83290; invoke(t196846, NM(277), SITE(124378), nullptr, uint32_t(0)); });
(void)({ const Value t196849 = ({ const Value t196847 = T6_83289; ({ const Value t196848[] = {listed({Value(110.0), Value(134.0), Value(81.0)})}; invoke(t196847, NM(559), SITE(124379), t196848, uint32_t(1)); }); }); set(c2_83290, NM(27), t196849, SITE(124380)); t196849; });
(void)({ const Value t196850 = c2_83290; invoke(t196850, NM(204), SITE(124381), nullptr, uint32_t(0)); });
(void)({ const Value t196851 = c2_83290; invoke(t196851, NM(35), SITE(124382), nullptr, uint32_t(0)); });
(void)({ const Value t196852 = c2_83290; invoke(t196852, NM(121), SITE(124383), nullptr, uint32_t(0)); });
(void)({ const Value t196855 = ({ const Value t196853 = K2_83287; ({ const Value t196854[] = {G.BLACK10_3087, Value(0.22)}; invoke(t196853, NM(555), SITE(124384), t196854, uint32_t(2)); }); }); set(c2_83290, NM(289), t196855, SITE(124385)); t196855; });
(void)({ const double t196856 = Jmax(0.7, (0.5 * num(m3_83294))); set(c2_83290, NM(290), Value(t196856), SITE(124386)); t196856; });
(void)({ const Value t196857 = c2_83290; invoke(t196857, NM(119), SITE(124387), nullptr, uint32_t(0)); });
{ double r4_83301 = 0.0;
for (; (r4_83301 < 9.0); (r4_83301 = (r4_83301 + 1.0))) {
{ double e_83302 = 0.0;
for (; (e_83302 <= 24.0); (e_83302 = (e_83302 + 1.0))) {
{
double a2_83303 = (((e_83302 / 24.0) * 2.0) - 1.0); double h4_83304 = (((13.0 * (1.0 - (a2_83303 * a2_83303))) * (1.0 - (r4_83301 / 9.0))) - 1.0);
(void)({ const Value t196860 = c2_83290; const Value t196861 = element(t196860, (truthy(e_83302) ? TX(257) : TX(258))); ({ const Value t196862[] = {({ Value t196863 = get(T6_83289, NM(477), SITE(124388)); add(t196863, Value(((a2_83303 * W9_83295) * num(m3_83294)))); }), Value(({ Value t196867 = ({ const Value t196864[] = {({ const Value t196865 = get(K2_83287, NM(104), SITE(124389)); ({ const Value t196866[] = {add(get(i_83288, NM(103), SITE(124390)), Value((a2_83303 * W9_83295))), get(i_83288, NM(493), SITE(124391))}; invoke(t196865, NM(81), SITE(124392), t196866, uint32_t(2)); }); }), get(i_83288, NM(493), SITE(124393))}; call(PY_83292, undefined, t196864, uint32_t(2)); }); (num(t196867) - (h4_83304 * num(m3_83294))); }))}; call(t196861, t196860, t196862, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t196868 = c2_83290; invoke(t196868, NM(291), SITE(124394), nullptr, uint32_t(0)); });
(void)({ const Value t196869 = c2_83290; invoke(t196869, NM(40), SITE(124395), nullptr, uint32_t(0)); });
(void)({ listed({L5_83293, y02_83296}); undefined; });
(void)({ const Value t196870[] = {K2_83287, ({ const Value t196871[] = {K2_83287, get(i_83288, NM(492), SITE(124396)), Value(0.8)}; call(G.day10_3080, undefined, t196871, uint32_t(3)); }), Value(function(w13736, "", 0, {K2_83287, T6_83289, Value(W9_83295), m3_83294, PY_83292, i_83288}, 2))}; call(G.show_3082, undefined, t196870, uint32_t(3)); });
return undefined;
}
// grill 100162
Value w13835(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83731 = c[0]; 
const Value t198177 = S44_83731; needObject(t198177); Value P15_83732 = get(t198177, NM(876), SITE(125202)); Value mat5_83733 = get(t198177, NM(559), SITE(125203)); Value K2_83734 = get(t198177, NM(1195), SITE(125204));
(void)({ const Value t198178[] = {S44_83731, Value(0.3), ({ const Value t198179 = S44_83731; ({ const Value t198180[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198179, NM(1128), SITE(125205), t198180, uint32_t(2)); }); })}; call(G.sunshade_7668, undefined, t198178, uint32_t(3)); });
(void)({ const Value t198181 = P15_83732; ({ const Value t198182[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t198183[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_83733, undefined, t198183, uint32_t(1)); })}; invoke(t198181, NM(476), SITE(125206), t198182, uint32_t(5)); }); });
(void)({ const Value t198184 = P15_83732; ({ const Value t198185[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S44_83731, NM(190), SITE(125207)), Value(1.3)}; invoke(t198184, NM(210), SITE(125208), t198185, uint32_t(3)); }); });
(void)({ const Value t198186 = S44_83731; ({ const Value t198187[] = {Value(function(w13836, "", 0, {P15_83732, K2_83734, S44_83731, mat5_83733}, 2))}; invoke(t198186, NM(233), SITE(125209), t198187, uint32_t(1)); }); });
(void)f3049(S44_83731, 0.1, 1.0, 4.4, 0.2);
if (less(get(S44_83731, NM(66), SITE(125210)), Value(0.03), 1)) {
(void)({ const Value t198188[] = {K2_83734, ({ const Value t198189 = P15_83732; ({ const Value t198190[] = {Value(0.0)}; invoke(t198189, NM(477), SITE(125211), t198190, uint32_t(1)); }); }), ({ const Value t198191 = P15_83732; ({ const Value t198192[] = {Value(0.9)}; invoke(t198191, NM(560), SITE(125212), t198192, uint32_t(1)); }); }), Value((3.6 * num(get(S44_83731, NM(302), SITE(125213))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S44_83731, NM(66), SITE(125214)))))}; call(G.glow2_2826, undefined, t198188, uint32_t(6)); });
}
(void)({ const Value t198193 = S44_83731; ({ const Value t198194[] = {Value((-1.5)), made(SHAPE(2069), {Value(0.2), TX(1076), Value(1.0), Value(1.0)})}; invoke(t198193, NM(505), SITE(125215), t198194, uint32_t(2)); }); });
(void)({ const Value t198195[] = {S44_83731, listed({Value(1.6), Value(2.4)})}; call(G.buyers_3153, undefined, t198195, uint32_t(2)); });
(void)({ const Value t198196 = S44_83731; ({ const Value t198197[] = {Value(0.3), Value(1.9)}; invoke(t198196, NM(1664), SITE(125216), t198197, uint32_t(2)); }); });
return undefined;
}
// bamboo 100869
Value w13930(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199113[] = {Value(5.0), ({ const Value t199114[] = {G.bamboo_3192}; call(G.mid3_3204, undefined, t199114, uint32_t(1)); })}; call(G.set7_3181, undefined, t199113, uint32_t(2)); });
}
// function 102269
Value w14010(const Call& c) { (void)c;     Value a2_84776 = c[0]; 
return listed({a2_84776, Value(7.0)});
}
// function 103292
Value w14085(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_85321 = c.fn->held_()[0];  Value j_85324 = c[0]; 
return listed({Value((num(({ Value t202417 = add(j_85324, Value(0.5)); add(t202417, Value((0.3 * (num(({ const Value t202416[] = {sd_85321, Value(2300.0), j_85324}; call(G.hash_268, undefined, t202416, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t202418[] = {sd_85321, Value(2301.0), j_85324}; call(G.hash_268, undefined, t202418, uint32_t(3)); })))))});
}
// glasshouses 104278
Value w14129(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85667 = c[0]; Value i_85668 = c[1]; Value T6_85669 = c[2]; 
const Value t203475 = T6_85669; needObject(t203475); Value r4_85670 = get(t203475, NM(61), SITE(128451)); const Value t203476 = K2_85667; needObject(t203476); Value L5_85671 = get(t203476, NM(207), SITE(128452)); Value c2_85672 = get(t203476, NM(186), SITE(128453)); Value P15_85673 = ({ const Value t203477[] = {K2_85667, T6_85669}; call(G.P0_3254, undefined, t203477, uint32_t(2)); }); double n3_85674 = 9.0;
{ double y_85675 = 2.0;
for (; (y_85675 >= 0.0); (y_85675 = (y_85675 - 1.0))) {
{
double b_85676 = (y_85675 * 3.4);
{ double e_85677 = 0.0;
for (; (e_85677 < n3_85674); (e_85677 = (e_85677 + 1.0))) {
{
double a2_85678 = ({ double t203480 = ((e_85677 - (n3_85674 / 2.0)) * 8.4); (t203480 + (y_85675 * 2.0)); }); Value k_85679 = ({ const Value t203481[] = {get(i_85668, NM(492), SITE(128454)), Value(y_85675), Value(e_85677)}; call(G.hash_268, undefined, t203481, uint32_t(3)); }); Value q2_85680 = (less(k_85679, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_85679, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t203482 = P15_85673; ({ const Value t203483[] = {listed({listed({Value(a2_85678), Value(b_85676)}), listed({Value(a2_85678), Value((b_85676 + 2.4))}), listed({Value((a2_85678 + 0.4)), Value((b_85676 + 4.4)), Value((a2_85678 + 4.0)), Value((b_85676 + 4.5))}), listed({Value((a2_85678 + 7.6)), Value((b_85676 + 4.4)), Value((a2_85678 + 8.0)), Value((b_85676 + 2.4))}), listed({Value((a2_85678 + 8.0)), Value(b_85676)})}), ({ const Value t203484 = K2_85667; ({ const Value t203485[] = {({ const Value t203486 = K2_85667; ({ const Value t203487[] = {({ const Value t203488 = K2_85667; ({ const Value t203489[] = {({ const Value t203490 = L5_85671; ({ const Value t203491[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t203490, NM(193), SITE(128455), t203491, uint32_t(1)); }); }), get(L5_85671, NM(579), SITE(128456)), Value(0.25)}; invoke(t203488, NM(556), SITE(128457), t203489, uint32_t(3)); }); }), q2_85680, Value(({ double t203494 = (0.75 * num(get(L5_85671, NM(65), SITE(128458)))); (t203494 * num(({ const Value t203492 = L5_85671; ({ const Value t203493[] = {k_85679, Value(0.4)}; invoke(t203492, NM(154), SITE(128459), t203493, uint32_t(2)); }); }))); }))}; invoke(t203486, NM(556), SITE(128460), t203487, uint32_t(3)); }); })}; invoke(t203484, NM(555), SITE(128461), t203485, uint32_t(1)); }); })}; invoke(t203482, NM(747), SITE(128462), t203483, uint32_t(2)); }); });
if (less(get(T6_85669, NM(302), SITE(128463)), Value(1.8), 1)) {
(void)({ const Value t203495 = P15_85673; ({ const Value t203496[] = {listed({listed({listed({Value((a2_85678 + 2.6)), Value(b_85676)}), listed({Value((a2_85678 + 2.6)), Value((b_85676 + 4.3))})}), listed({listed({Value((a2_85678 + 5.4)), Value(b_85676)}), listed({Value((a2_85678 + 5.4)), Value((b_85676 + 4.3))})}), listed({listed({Value(a2_85678), Value((b_85676 + 2.4))}), listed({Value((a2_85678 + 8.0)), Value((b_85676 + 2.4))})})}), ({ const Value t203497 = K2_85667; ({ const Value t203498[] = {get(K2_85667, NM(49), SITE(128464)), Value(0.3)}; invoke(t203497, NM(555), SITE(128465), t203498, uint32_t(2)); }); }), Value(0.7)}; invoke(t203495, NM(210), SITE(128466), t203496, uint32_t(3)); }); });
}
(void)({ const Value t203499 = P15_85673; ({ const Value t203500[] = {Value((a2_85678 + 0.5)), Value((b_85676 + 0.1)), Value(7.0), Value(0.9), ({ const Value t203501 = T6_85669; ({ const Value t203502[] = {({ Value t203505 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t203505, Jmod(num(({ double t203504 = ({ double t203503 = e_85677; (t203503 + y_85675); }); add(Value(t203504), get(i_85668, NM(492), SITE(128467))); })), 4.0)); })}; invoke(t203501, NM(559), SITE(128468), t203502, uint32_t(1)); }); }), Value(false)}; invoke(t203499, NM(476), SITE(128469), t203500, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L5_85671, NM(65), SITE(128470)), Value(0.01), 1)) {
(void)({ const Value t203506[] = {K2_85667, ({ const Value t203507 = P15_85673; ({ const Value t203508[] = {Value(0.0)}; invoke(t203507, NM(477), SITE(128471), t203508, uint32_t(1)); }); }), ({ const Value t203509 = P15_85673; ({ const Value t203510[] = {Value(6.0)}; invoke(t203509, NM(560), SITE(128472), t203510, uint32_t(1)); }); }), Value((40.0 * num(get(T6_85669, NM(302), SITE(128473))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L5_85671, NM(65), SITE(128474)))))}; call(G.glow3_3175, undefined, t203506, uint32_t(6)); });
}
(void)({ r4_85670; undefined; });
(void)({ c2_85672; undefined; });
return undefined;
}
// table7 107801
Value w14386(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87203 = c[0]; Value x_87204 = c[1]; Value e_87205 = c[2]; 
const Value t207513 = S44_87203; needObject(t207513); Value P15_87206 = get(t207513, NM(876), SITE(130861)); Value mat5_87207 = get(t207513, NM(559), SITE(130862)); Value q2_87208 = ({ const Value t207514[] = {({ Value t207515 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(106.0), Value(135.0), Value(87.0)})}); element(t207515, Jmod(num(add(get(S44_87203, NM(495), SITE(130863)), e_87205)), 3.0)); })}; call(mat5_87207, undefined, t207514, uint32_t(1)); });
(void)({ const Value t207516 = P15_87206; ({ const Value t207517[] = {Value((num(x_87204) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_87208}; invoke(t207516, NM(476), SITE(130864), t207517, uint32_t(5)); }); });
(void)({ const Value t207518 = P15_87206; ({ const Value t207519[] = {listed({listed({listed({Value((num(x_87204) - 0.34)), Value(0.0)}), listed({Value((num(x_87204) - 0.34)), Value(0.42)})}), listed({listed({add(x_87204, Value(0.34)), Value(0.0)}), listed({add(x_87204, Value(0.34)), Value(0.42)})})}), q2_87208, Value(1.1)}; invoke(t207518, NM(210), SITE(130865), t207519, uint32_t(3)); }); });
if (truthy(get(S44_87203, NM(34), SITE(130866)))) {
{
(void)({ const Value t207520 = P15_87206; ({ const Value t207521[] = {Value((num(x_87204) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t207522[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_87207, undefined, t207522, uint32_t(1)); }), Value(false)}; invoke(t207520, NM(476), SITE(130867), t207521, uint32_t(6)); }); });
(void)({ const Value t207523 = P15_87206; ({ const Value t207524[] = {add(x_87204, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t207525[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_87207, undefined, t207525, uint32_t(1)); }), Value(false)}; invoke(t207523, NM(349), SITE(130868), t207524, uint32_t(5)); }); });
}
}
(void)({ const Value t207526[] = {S44_87203, Value((num(x_87204) - 0.72)), Value((num(e_87205) * 2.0)), made(SHAPE(276), {Value(1.0), TX(1074)})}; call(G.sit_3357, undefined, t207526, uint32_t(4)); });
if (less(({ const Value t207527 = S44_87203; ({ const Value t207528[] = {add(Value(20.0), e_87205)}; invoke(t207527, NM(61), SITE(130869), t207528, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t207529[] = {S44_87203, add(x_87204, Value(0.72)), Value(((num(e_87205) * 2.0) + 1.0)), made(SHAPE(272), {Value((-1.0))})}; call(G.sit_3357, undefined, t207529, uint32_t(4)); });
}
return undefined;
}
// helmets 107949
Value w14406(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87262 = c[0]; 
const Value t207750 = S44_87262; needObject(t207750); Value P15_87263 = get(t207750, NM(876), SITE(130996)); Value mat5_87264 = get(t207750, NM(559), SITE(130997));
(void)({ const Value t207751 = P15_87263; ({ const Value t207752[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t207753[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_87264, undefined, t207753, uint32_t(1)); }), get(S44_87262, NM(407), SITE(130998))}; invoke(t207751, NM(210), SITE(130999), t207752, uint32_t(3)); }); });
{ double k_87265 = 0.0;
for (; (k_87265 < 3.0); (k_87265 = (k_87265 + 1.0))) {
(void)({ const Value t207755 = P15_87263; ({ const Value t207756[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_87265 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_87265 * 0.6)))})})}), ({ const Value t207757[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_87264, undefined, t207757, uint32_t(1)); }), get(S44_87262, NM(407), SITE(131000))}; invoke(t207755, NM(210), SITE(131001), t207756, uint32_t(3)); }); });
} }
(void)({ const Value t207758 = S44_87262; ({ const Value t207759[] = {Value(function(w14407, "", 0, {S44_87262, P15_87263, mat5_87264}, 2))}; invoke(t207758, NM(233), SITE(131002), t207759, uint32_t(1)); }); });
(void)({ const Value t207760[] = {S44_87262, Value(2.5)}; call(G.seller2_3358, undefined, t207760, uint32_t(2)); });
(void)({ const Value t207761[] = {S44_87262, listed({Value(0.4)})}; call(G.buyers2_3359, undefined, t207761, uint32_t(2)); });
if (less(({ const Value t207762 = S44_87262; ({ const Value t207763[] = {Value(3.0)}; invoke(t207762, NM(61), SITE(131003), t207763, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t207764[] = {S44_87262, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_7667, undefined, t207764, uint32_t(5)); });
}
return undefined;
}
// ridge5 108281
Value w14459(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87462 = c[0]; Value k_87463 = c[1]; Value X_87464 = c[2]; Value a2_87465 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t208272[] = {sd_87462, k_87463, Value((num(X_87464) / num(a2_87465)))}; call(G.noise_269, undefined, t208272, uint32_t(3)); })), 0.16)));
}
// species 108918
Value w14495(const Call& c) { (void)c;     Value r4_87551 = c[0]; 
return (less(r4_87551, Value(0.6), 0) ? listed({TX(13313), Value(14.0), Value(28.0)}) : (less(r4_87551, Value(0.8), 0) ? listed({TX(13314), Value(10.0), Value(18.0)}) : listed({TX(13315), Value(6.0), Value(12.0)})));
}
// at19 113208
Value f14827(double a2_89764, double k_89765, double R6_89757, double H7_89758) { if (missing(k_89765)) k_89765 = 1.0; 
return listed({Value(((std::cos(a2_89764) * R6_89757) * k_89765)), Value((H7_89758 + ((std::sin(a2_89764) * R6_89757) * k_89765)))});
}
// Q6 113229
Value f14833(Value l_89788) { 
return ({ const Value t215060 = l_89788; ({ const Value t215061[] = {Value(function(w14834, "", 1, {}, 2))}; invoke(t215060, NM(16), SITE(135218), t215061, uint32_t(1)); }); });
}
// r4 113893
Value f14902(Value n3_90172, Value K2_90164, Value i_90165) { Globals& G = *now_; 
return ({ const Value t216123[] = {get(get(K2_90164, NM(500), SITE(135828)), NM(492), SITE(135829)), add(Value(2780.0), n3_90172), i_90165}; call(G.hash_268, undefined, t216123, uint32_t(3)); });
}
// species 114245
Value w14935(const Call& c) { (void)c;     Value r4_90282 = c[0]; 
return (less(r4_90282, Value(0.34), 0) ? listed({TX(13478), Value(6.0), Value(13.0)}) : (less(r4_90282, Value(0.6), 0) ? listed({TX(2247), Value(4.0), Value(9.0)}) : (less(r4_90282, Value(0.84), 0) ? listed({TX(2573), Value(1.4), Value(2.4)}) : listed({TX(2283), Value(2.0), Value(4.0)}))));
}
// function 114406
Value w14947(const Call& c) { (void)c;     Value e_90294 = c[0]; 
return Value(less(get(get(e_90294, NM(501), SITE(135954)), NM(489), SITE(135955)), Value(0.3), 0));
}
// function 115599
Value w15046(const Call& c) { (void)c;   const double s2_90615 = num(c.fn->held_()[0]);  Value p_90618 = c[0]; 
return ((s2_90615 < 0.0) ? ({ const Value t216868 = p_90618; ({ const Value t216869[] = {Value(function(w15047, "", 2, {}, 2))}; invoke(t216868, NM(16), SITE(136340), t216869, uint32_t(1)); }); }) : p_90618);
}
// P15 117440
Value f15216(Value q2_91377, Value B14_91373) { 
return (truthy(get(B14_91373, NM(126), SITE(137222))) ? listed({Value(((num(element(q2_91377, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_91377, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_91377, 2.0)) * 0.34) + 14.0))}) : q2_91377);
}
Value w15216(const Call& c) { (void)c; const Value B14_91373 = c.fn->held_()[0]; return Value(f15216(c[0], B14_91373)); }
// quad 119247
Value w15286(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_91597 = c.fn->held_()[0]; const Value p_91600 = c.fn->held_()[1]; const Value X_91598 = c.fn->held_()[2]; const Value G22_91599 = c.fn->held_()[3];  Value a2_91604 = c[0]; Value b_91605 = c[1]; Value h0_91606 = c[2]; Value h1_91607 = c[3]; Value col_91608 = c[4]; Value t218991 = c[5]; if (t218991.undef()) t218991 = Value(0.0); Value d0_91609 = t218991; Value t218992 = c[6]; if (t218992.undef()) t218992 = d0_91609; Value d1_91610 = t218992; Value t218993 = c[7]; if (t218993.undef()) t218993 = Value(0.5); Value ink2_91611 = t218993; 
const Value t218994 = K2_91597; needObject(t218994); Value c2_91612 = get(t218994, NM(186), SITE(137480));
(void)({ const Value t218995 = c2_91612; invoke(t218995, NM(119), SITE(137481), nullptr, uint32_t(0)); });
(void)({ const Value t218996 = c2_91612; ({ Arr* t218997 = array(1); spread(t218997, f15285(a2_91604, h0_91606, d0_91609, K2_91597, X_91598, G22_91599)); const Value t218997r = invoke(t218996, NM(326), SITE(137482), t218997->a, uint32_t(t218997->n)); keep(t218997); t218997r; }); });
(void)({ const Value t218998 = c2_91612; ({ Arr* t218999 = array(1); spread(t218999, f15285(b_91605, h0_91606, d1_91610, K2_91597, X_91598, G22_91599)); const Value t218999r = invoke(t218998, NM(276), SITE(137483), t218999->a, uint32_t(t218999->n)); keep(t218999); t218999r; }); });
(void)({ const Value t219000 = c2_91612; ({ Arr* t219001 = array(1); spread(t219001, f15285(b_91605, h1_91607, d1_91610, K2_91597, X_91598, G22_91599)); const Value t219001r = invoke(t219000, NM(276), SITE(137484), t219001->a, uint32_t(t219001->n)); keep(t219001); t219001r; }); });
(void)({ const Value t219002 = c2_91612; ({ Arr* t219003 = array(1); spread(t219003, f15285(a2_91604, h1_91607, d0_91609, K2_91597, X_91598, G22_91599)); const Value t219003r = invoke(t219002, NM(276), SITE(137485), t219003->a, uint32_t(t219003->n)); keep(t219003); t219003r; }); });
(void)({ const Value t219004 = c2_91612; invoke(t219004, NM(277), SITE(137486), nullptr, uint32_t(0)); });
(void)({ const Value t219005 = col_91608; set(c2_91612, NM(27), t219005, SITE(137487)); t219005; });
(void)({ const Value t219006 = c2_91612; invoke(t219006, NM(204), SITE(137488), nullptr, uint32_t(0)); });
if (truthy(ink2_91611)) {
{
(void)({ const Value t219009 = ({ const Value t219007 = K2_91597; ({ const Value t219008[] = {G.BLACK18_3752, ink2_91611}; invoke(t219007, NM(555), SITE(137489), t219008, uint32_t(2)); }); }); set(c2_91612, NM(289), t219009, SITE(137490)); t219009; });
(void)({ const double t219010 = 0.8; set(c2_91612, NM(290), Value(t219010), SITE(137491)); t219010; });
(void)({ const Value t219011 = c2_91612; invoke(t219011, NM(291), SITE(137492), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// habitat 120966
Value w15401(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92249 = c[0]; Value i_92250 = c[1]; Value T6_92251 = c[2]; 
Value P15_92252 = ({ const Value t220849[] = {K2_92249, i_92250, T6_92251}; call(G.begin2_3838, undefined, t220849, uint32_t(3)); }); Value mat5_92253 = ({ const Value t220850[] = {K2_92249, T6_92251}; call(G.matOf_3855, undefined, t220850, uint32_t(2)); }); const Value t220851 = K2_92249; needObject(t220851); Value L5_92254 = get(t220851, NM(207), SITE(138586)); bool red_92255 = false; Value wall6_92256 = ({ const Value t220852[] = {({ Value t220853 = G.HULL4_3835; element(t220853, Jmod(num(get(i_92250, NM(492), SITE(138587))), 3.0)); })}; call(mat5_92253, undefined, t220852, uint32_t(1)); }); double n3_92257 = (2.0 + Jmod(num(get(i_92250, NM(492), SITE(138588))), 2.0));
{ double e_92259 = 0.0;
for (; (e_92259 < n3_92257); (e_92259 = (e_92259 + 1.0))) {
{
double x2_92260 = ((-15.0) + (e_92259 * 12.0));
(void)({ const Value t220855 = P15_92252; ({ const Value t220856[] = {listed({listed({Value((x2_92260 - 5.4)), Value(1.2)}), listed({Value((x2_92260 - 5.4)), Value(4.6)}), listed({Value((x2_92260 - 5.0)), Value(6.4), Value(x2_92260), Value(6.4)}), listed({Value((x2_92260 + 5.0)), Value(6.4), Value((x2_92260 + 5.4)), Value(4.6)}), listed({Value((x2_92260 + 5.4)), Value(1.2)})}), wall6_92256}; invoke(t220855, NM(747), SITE(138589), t220856, uint32_t(2)); }); });
(void)({ const Value t220857 = P15_92252; ({ const Value t220858[] = {listed({listed({listed({Value((x2_92260 - 5.4)), Value(3.6)}), listed({Value((x2_92260 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_92260 - 2.6)), Value(1.2)}), listed({Value((x2_92260 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_92260 + 2.6)), Value(1.2)}), listed({Value((x2_92260 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t220857, NM(210), SITE(138590), t220858, uint32_t(3)); }); });
(void)({ const Value t220859 = P15_92252; ({ const Value t220860[] = {Value(x2_92260), Value(4.6), Value(0.8), ({ const Value t220861[] = {K2_92249, ({ const Value t220862[] = {get(i_92250, NM(492), SITE(138591)), Value(e_92259)}; call(G.hash_268, undefined, t220862, uint32_t(2)); })}; call(G.pane7_3173, undefined, t220861, uint32_t(2)); }), Value(true)}; invoke(t220859, NM(349), SITE(138592), t220860, uint32_t(5)); }); });
if (truthy(e_92259)) {
(void)({ const Value t220863 = P15_92252; ({ const Value t220864[] = {Value((x2_92260 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t220865[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_92253, undefined, t220865, uint32_t(1)); })}; invoke(t220863, NM(476), SITE(138593), t220864, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t220866 = P15_92252; ({ const Value t220867[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t220868[] = {(red_92255 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_92253, undefined, t220868, uint32_t(1)); })}; invoke(t220866, NM(747), SITE(138594), t220867, uint32_t(2)); }); });
double x_92258 = (((-15.0) + (n3_92257 * 12.0)) - 3.0);
(void)({ const Value t220869 = P15_92252; ({ const Value t220870[] = {Value(x_92258), Value(0.0), Value(4.4), Value(3.6), ({ const Value t220871[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_92253, undefined, t220871, uint32_t(1)); })}; invoke(t220869, NM(476), SITE(138595), t220870, uint32_t(5)); }); });
(void)({ const Value t220872 = P15_92252; ({ const Value t220873[] = {Value((x_92258 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t220874 = K2_92249; ({ const Value t220875[] = {({ const Value t220876 = K2_92249; ({ const Value t220877[] = {({ const Value t220878 = mat5_92253; ({ const Value t220879[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t220878, NM(1750), SITE(138596), t220879, uint32_t(1)); }); }), G.WARM24_3827, Value((0.8 * num(get(L5_92254, NM(65), SITE(138597)))))}; invoke(t220876, NM(556), SITE(138598), t220877, uint32_t(3)); }); })}; invoke(t220874, NM(555), SITE(138599), t220875, uint32_t(1)); }); })}; invoke(t220872, NM(476), SITE(138600), t220873, uint32_t(5)); }); });
if (less(get(L5_92254, NM(65), SITE(138601)), Value(0.02), 1)) {
(void)({ const Value t220880[] = {K2_92249, ({ const Value t220881 = P15_92252; ({ const Value t220882[] = {Value((x_92258 + 2.2))}; invoke(t220881, NM(477), SITE(138602), t220882, uint32_t(1)); }); }), ({ const Value t220883 = P15_92252; ({ const Value t220884[] = {Value(2.0)}; invoke(t220883, NM(560), SITE(138603), t220884, uint32_t(1)); }); }), Value((3.4 * num(get(P15_92252, NM(302), SITE(138604))))), G.WARM24_3827, Value((0.6 * num(get(L5_92254, NM(65), SITE(138605)))))}; call(G.glow3_3175, undefined, t220880, uint32_t(6)); });
}
(void)({ Value t220887 = ({ const Value t220885[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_92253, undefined, t220885, uint32_t(1)); }); f3721(K2_92249, P15_92252, (-24.0), Value(6.0), Value(2.2), Value(0.7), t220887, ({ const Value t220886[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_92253, undefined, t220886, uint32_t(1)); })); });
(void)({ const Value t220888 = P15_92252; ({ const Value t220889[] = {listed({listed({listed({Value((x_92258 + 7.0)), Value(0.0)}), listed({Value((x_92258 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t220888, NM(210), SITE(138606), t220889, uint32_t(3)); }); });
(void)({ const Value t220890[] = {K2_92249, P15_92252, Value((x_92258 + 7.0)), Value(9.2)}; call(G.blinker_3856, undefined, t220890, uint32_t(4)); });
(void)({ const Value t220891[] = {K2_92249, add(add(get(i_92250, NM(103), SITE(138607)), Value(x_92258)), Value(9.0)), Value((num(get(i_92250, NM(493), SITE(138608))) - 2.0)), ({ Obj* t220892 = object(2); t220892->put(NM(370), Value((-1.0))); copyInto(t220892, ({ const Value t220893[] = {K2_92249, get(i_92250, NM(103), SITE(138609)), Value(Jmod(num(get(i_92250, NM(492), SITE(138610))), 5.0))}; call(G.leap2_3849, undefined, t220893, uint32_t(3)); })); Value{t220892}; })}; call(G.who_3848, undefined, t220891, uint32_t(4)); });
return undefined;
}
// species 121484
Value w15451(const Call& c) { (void)c;      
return listed({TX(13652), Value(0.7), Value(3.4)});
}
// cornershrineOr 123338
Value w15591(const Call& c) { (void)c;     Value K2_93262 = c[0]; Value P15_93263 = c[1]; Value r4_93264 = c[2]; Value i_93265 = c[3]; Value G22_93266 = c[4]; Value X_93267 = c[5]; 
return (less(({ const Value t222719[] = {Value(9.0)}; call(r4_93264, undefined, t222719, uint32_t(1)); }), Value(0.7), 0) ? f3849(K2_93262, P15_93263, 0.4, (num(G22_93266) - 0.8), std::fabs(num(i_93265))) : f3862(K2_93262, P15_93263, 0.3, (num(G22_93266) - 0.6), std::fabs(num(i_93265)), X_93267));
}
// pole2 124163
Value w15623(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93424 = c[0]; Value P15_93425 = c[1]; Value a2_93426 = c[2]; Value h4_93427 = c[3]; Value w_93428 = c[4]; Value hh_93429 = c[5]; Value t_93430 = c[6]; Value q2_93431 = c[7]; Value t222971 = c[8]; if (t222971.undef()) t222971 = Value(object()); Value o_93432 = t222971; 
Value f3_93433 = ({ const Value t222972[] = {K2_93424}; call(G.near6_3171, undefined, t222972, uint32_t(1)); });
(void)({ const Value t222973 = P15_93425; ({ const Value t222974[] = {listed({listed({listed({a2_93426, Value(0.0)}), listed({a2_93426, h4_93427})})}), ({ const Value t222975[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_93433, undefined, t222975, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P15_93425, NM(302), SITE(139665))))))}; invoke(t222973, NM(210), SITE(139666), t222974, uint32_t(3)); }); });
(void)({ const Value t222976[] = {K2_93424, P15_93425, Value((num(a2_93426) - (num(w_93428) / 2.0))), h4_93427, w_93428, hh_93429, t_93430, q2_93431, o_93432}; call(G.plate5_3910, undefined, t222976, uint32_t(9)); });
return undefined;
}
// function 126680
Value w15807(const Call& c) { (void)c;   const Value K2_94724 = c.fn->held_()[0]; const Value q2_94725 = c.fn->held_()[1];  Value X_94727 = c[0]; Value d_94728 = c[1]; Value u_94729 = c[2]; 
return ({ const Value t226771 = K2_94724; ({ const Value t226772[] = {X_94727, get(q2_94725, NM(493), SITE(141719)), ({ Obj* t226773 = object(6); copyInto(t226773, ({ const Value t226774 = K2_94724; ({ const Value t226775[] = {get(q2_94725, NM(495), SITE(141720))}; invoke(t226774, NM(631), SITE(141721), t226775, uint32_t(1)); }); })); t226773->put(NM(617), Value(1.0)); t226773->put(NM(258), TX(12467)); t226773->put(NM(460), ({ Value t226776 = listed({TX(13783), TX(13784), TX(13785)}); element(t226776, double(i32(Jmod(num(get(q2_94725, NM(495), SITE(141722))), 3.0)) | i32(0.0))); })); t226773->put(NM(370), d_94728); t226773->put(NM(496), Value(((num(u_94729) / 1.1) * M_PI))); Value{t226773}; })}; invoke(t226771, NM(505), SITE(141723), t226772, uint32_t(3)); }); });
}
// wordFor 131115
Value w16141(const Call& c) { Globals& G = *now_; (void)c;     Value w_96360 = c[0]; Value i_96361 = c[1]; 
Value q2_96362 = ({ const Value t229755 = G.spec_4294; ({ const Value t229756[] = {i_96361}; invoke(t229755, NM(75), SITE(143521), t229756, uint32_t(1)); }); });
if (({ Value t229757 = q2_96362; equal(t229757, ({ 0.0; undefined; })); })) {
{
Value l_96363 = ({ const Value t229761 = ({ Value t229759; t229759 = ({ const Value t229760 = get(get(w_96360, NM(104), SITE(143522)), NM(779), SITE(143523)); if (t229760.none()) goto L229758; get(t229760, NM(1091), SITE(143524)); }); L229758: t229759; }); truthy(t229761) ? t229761 : listed({listed({Value(61.0), Value(139.0), Value(235.0)}), listed({Value(196.0), Value(64.0), Value(52.0)}), listed({Value(60.0), Value(150.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(60.0)})}); });
(void)({ const Value t229762 = G.spec_4294; ({ const Value t229763[] = {i_96361, (q2_96362 = f576(w_96360, i_96361, ({ const Value t229764[] = {w_96360, i_96361, l_96363}; call(G.accentOf_1313, undefined, t229764, uint32_t(3)); })))}; invoke(t229762, NM(76), SITE(143525), t229763, uint32_t(2)); }); });
}
}
return q2_96362;
}
// wagon 131634
Value w16187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_96614 = c[0]; Value j_96615 = c[1]; Value n3_96616 = c[2]; Value f3_96617 = c[3]; Value b_96618 = c[4]; Value r4_96619 = c[5]; Value far8_96620 = c[6]; Value seed2_96621 = c[7]; 
Value L5_96622 = get(self, NM(207), SITE(143825)); Value d_96623 = listed({Value(({ Value t230157 = element(f3_96617, 0.0); (num(t230157) - num(element(b_96618, 0.0))); })), Value(({ Value t230158 = element(f3_96617, 1.0); (num(t230158) - num(element(b_96618, 1.0))); })), Value(({ Value t230159 = element(f3_96617, 2.0); (num(t230159) - num(element(b_96618, 2.0))); }))}); double len3_96624 = ({ const double t230161 = ({ Value t230160 = element(d_96623, 0.0); Jhypot(num(t230160), num(element(d_96623, 2.0))); }); truthy(t230161) ? t230161 : 1.0; }); Value U2_96625 = ({ const Value t230162 = d_96623; ({ const Value t230163[] = {Value(function(w16188, "", 1, {Value(len3_96624)}, 2))}; invoke(t230162, NM(16), SITE(143826), t230163, uint32_t(1)); }); }); Value V5_96626 = listed({Value((-num(element(U2_96625, 2.0)))), Value(0.0), element(U2_96625, 0.0)}); Value m3_96627 = ({ const Value t230164 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t230165[] = {Value(function(w16189, "", 1, {f3_96617, b_96618}, 2))}; invoke(t230164, NM(16), SITE(143827), t230165, uint32_t(1)); }); }); double h4_96628 = (len3_96624 / 2.0); double near15_96630 = ((({ double t230168 = ({ Value t230166 = element(m3_96627, 0.0); (num(t230166) * num(element(V5_96626, 0.0))); }); (t230168 + ({ Value t230167 = element(m3_96627, 2.0); (num(t230167) * num(element(V5_96626, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back6_96631 = ((({ double t230171 = ({ Value t230169 = element(m3_96627, 0.0); (num(t230169) * num(element(U2_96625, 0.0))); }); (t230171 + ({ Value t230170 = element(m3_96627, 2.0); (num(t230170) * num(element(U2_96625, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim15_96633 = get(self, NM(65), SITE(143828));

Value glass3_96637 = (less(dim15_96633, Value(0.3), 1) ? ({ const Value t230172[] = {G.GLASS10_4331, listed({Value(255.0), Value(226.0), Value(170.0)}), dim15_96633}; call(G.mix33_4328, undefined, t230172, uint32_t(3)); }) : G.GLASS10_4331); double gk_96638 = (less(dim15_96633, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_96640 = Value(function(w16197, "lamp8", 2, {dim15_96633, m3_96627, U2_96625, V5_96626, self}, 2));

bool first4_96642 = equal(j_96615, Value(0.0)); bool last4_96643 = equal(j_96615, Value((num(n3_96616) - 1.0)));
(void)f16195(h4_96628, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
if (equal(what_96614, TX(13824))) {
{
double w2_96697 = 1.68; double N8_96698 = 13.0;
if ((first4_96642 || last4_96643)) {
{
double g_96699 = (first4_96642 ? 1.0 : (-1.0));
(void)f16198(g_96699, N8_96698, 1.1, 4.5, w2_96697, G.WHITE26_4322, h4_96628, L5_96622, near15_96630, back6_96631, m3_96627, U2_96625, V5_96626);
(void)f16194(((g_96699 > 0.0) ? (-h4_96628) : ((-h4_96628) + N8_96698)), ((g_96699 > 0.0) ? (h4_96628 - N8_96698) : h4_96628), 0.9, 4.5, w2_96697, G.WHITE26_4322, undefined, back6_96631, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
(void)f16193(Value(((g_96699 > 0.0) ? (-h4_96628) : ((-h4_96628) + (N8_96698 * 0.3)))), Value(((g_96699 > 0.0) ? (h4_96628 - (N8_96698 * 0.3)) : h4_96628)), 1.5, 2.0, w2_96697, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
(void)f16196(((g_96699 > 0.0) ? ((-h4_96628) + 2.0) : (((-h4_96628) + N8_96698) + 1.0)), ((g_96699 > 0.0) ? ((h4_96628 - N8_96698) - 1.0) : (h4_96628 - 2.0)), 2.6, 3.4, w2_96697, 1.4, 0.8, far8_96620, glass3_96637, gk_96638, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
(void)({ const Value t230173 = L5_96622; ({ const Value t230174[] = {f16190(Value((g_96699 * (h4_96628 - (N8_96698 * 0.5)))), Value(3.5), Value((-1.0)), m3_96627, U2_96625, V5_96626), f16190(Value((g_96699 * (h4_96628 - (N8_96698 * 0.5)))), Value(3.5), Value(1.0), m3_96627, U2_96625, V5_96626), f16190(Value((g_96699 * (h4_96628 - (N8_96698 * 0.72)))), Value(4.15), Value(1.0), m3_96627, U2_96625, V5_96626), f16190(Value((g_96699 * (h4_96628 - (N8_96698 * 0.72)))), Value(4.15), Value((-1.0)), m3_96627, U2_96625, V5_96626), G.GLASS10_4331, Value(3.0)}; invoke(t230173, NM(1749), SITE(143829), t230174, uint32_t(6)); }); });
(void)({ const Value t230175[] = {Value((g_96699 * h4_96628)), Value(1.7)}; call(lamp8_96640, undefined, t230175, uint32_t(2)); });
}
} else {
{
(void)f16194((-h4_96628), h4_96628, 0.9, 4.5, w2_96697, G.WHITE26_4322, undefined, back6_96631, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
(void)f16193(Value((-h4_96628)), Value(h4_96628), 1.5, 2.0, w2_96697, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
(void)f16196(((-h4_96628) + 2.0), (h4_96628 - 2.0), 2.6, 3.4, w2_96697, 1.4, 0.8, far8_96620, glass3_96637, gk_96638, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
}
}
return undefined;
}
}
if (equal(what_96614, TX(13823))) {
{
double w2_96700 = 1.42; Value c3_96701 = get(self, NM(417), SITE(143830)); Value body3_96702 = listed({Value(206.0), Value(210.0), Value(212.0)});
(void)f16194((-h4_96628), h4_96628, 0.55, 3.42, w2_96700, body3_96702, listed({Value(170.0), Value(176.0), Value(178.0)}), back6_96631, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
(void)f16193(Value((-h4_96628)), Value(h4_96628), 2.95, 3.28, w2_96700, c3_96701, 3.0, 0.02, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
if ((std::fabs(num(far8_96620)) > 500.0)) {
(void)f16193(Value(((-h4_96628) + 1.0)), Value((h4_96628 - 1.0)), 1.75, 2.7, w2_96700, ({ const Value t230176[] = {glass3_96637, body3_96702, Value(0.4)}; call(G.mix33_4328, undefined, t230176, uint32_t(3)); }), gk_96638, 0.02, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
} else {
{ double e_96703 = 0.0;
for (; (e_96703 < 4.0); (e_96703 = (e_96703 + 1.0))) {
{
double a2_96704 = (((-h4_96628) + 1.42) + (e_96703 * 4.95));
(void)f16193(Value(a2_96704), Value((a2_96704 + 1.48)), 0.7, 1.55, w2_96700, c3_96701, 3.0, 0.02, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
for (Walk t230178(listed({Value((a2_96704 + 0.08)), Value((a2_96704 + 0.8))})); t230178.next();) { Value u_96705 = t230178.now();
(void)f16193(u_96705, add(u_96705, Value(0.6)), 1.65, 2.75, w2_96700, glass3_96637, gk_96638, 0.02, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
}
(void)f16193(Value((a2_96704 + 2.1)), Value((a2_96704 + 4.1)), 1.67, 2.72, w2_96700, glass3_96637, gk_96638, 0.02, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
}
} }
}
if (((first4_96642 && (back6_96631 > 0.0)) || (last4_96643 && (back6_96631 < 0.0)))) {
{
double u_96706 = (back6_96631 * h4_96628);
for (Walk t230179(listed({listed({Value(0.55), Value(3.42), Value(w2_96700), c3_96701, Value(3.0), Value(0.02)}), listed({Value(1.6), Value(3.0), Value(1.15), listed({Value(34.0), Value(38.0), Value(44.0)}), Value(3.0), Value(0.05)})})); t230179.next();) { const Value t230180 = listOf(t230179.now()); Value y02_96707 = element(t230180, 0.0); Value y12_96708 = element(t230180, 1.0); Value v_96709 = element(t230180, 2.0); Value q2_96710 = element(t230180, 3.0); Value z_96711 = element(t230180, 4.0); Value e_96712 = element(t230180, 5.0);
(void)({ const Value t230181 = L5_96622; ({ const Value t230182[] = {({ double t230183 = (u_96706 + (back6_96631 * num(e_96712))); f16190(Value(t230183), y02_96707, Value((-num(v_96709))), m3_96627, U2_96625, V5_96626); }), f16190(Value((u_96706 + (back6_96631 * num(e_96712)))), y02_96707, v_96709, m3_96627, U2_96625, V5_96626), f16190(Value((u_96706 + (back6_96631 * num(e_96712)))), y12_96708, v_96709, m3_96627, U2_96625, V5_96626), ({ double t230184 = (u_96706 + (back6_96631 * num(e_96712))); f16190(Value(t230184), y12_96708, Value((-num(v_96709))), m3_96627, U2_96625, V5_96626); }), q2_96710, z_96711}; invoke(t230181, NM(1749), SITE(143831), t230182, uint32_t(6)); }); });
}
}
}
if (first4_96642) {
(void)({ const Value t230185[] = {Value(h4_96628), Value(1.2)}; call(lamp8_96640, undefined, t230185, uint32_t(2)); });
}
if (last4_96643) {
(void)({ const Value t230186[] = {Value((-h4_96628)), Value(1.2)}; call(lamp8_96640, undefined, t230186, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_96614, TX(12611))) {
{
double engines_96713 = (2.0 + double(i32((num(({ const Value t230187[] = {Value(5.0)}; call(r4_96619, undefined, t230187, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_96714 = (less(({ const Value t230189[] = {Value(6.0)}; call(r4_96619, undefined, t230189, uint32_t(1)); }), Value(0.6), 0) ? TX(71) : (less(({ const Value t230188[] = {Value(6.0)}; call(r4_96619, undefined, t230188, uint32_t(1)); }), Value(0.8), 0) ? TX(12529) : TX(12530))); double w2_96715 = 1.5;
if (less(j_96615, Value(engines_96713), 0)) {
{
Value c3_96716 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f16194((-h4_96628), (h4_96628 - 0.3), 1.0, 1.9, w2_96715, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back6_96631, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
(void)f16194(((-h4_96628) + 0.6), (h4_96628 - 4.8), 1.9, 4.3, 1.15, c3_96716, undefined, back6_96631, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
(void)f16194((h4_96628 - 4.6), (h4_96628 - 2.0), 1.9, 4.8, w2_96715, c3_96716, undefined, back6_96631, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
(void)f16194((h4_96628 - 2.0), (h4_96628 - 0.5), 1.9, 3.0, 1.0, c3_96716, undefined, back6_96631, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
(void)f16193(Value((h4_96628 - 4.0)), Value((h4_96628 - 2.6)), 3.4, 4.3, w2_96715, G.GLASS10_4331, 3.0, 0.02, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
if (first4_96642) {
(void)({ const Value t230190[] = {Value(h4_96628), Value(3.2)}; call(lamp8_96640, undefined, t230190, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_96714, TX(71)) || (Jmod(num(j_96615), 9.0) < 3.0))) {
{
(void)f16194((-h4_96628), h4_96628, 0.9, 1.25, 1.3, G.DARK9_4321, undefined, back6_96631, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
Value a2_96717 = ({ const Value t230191[] = {add(Value(10.0), j_96615)}; call(r4_96619, undefined, t230191, uint32_t(1)); });
(void)f16194(((-h4_96628) + 0.7), (h4_96628 - 0.7), 1.25, 3.95, 1.3, ({ Value t230193 = G.BOX4_4329; element(t230193, double(i32((num(({ const Value t230192[] = {add(Value(20.0), j_96615)}; call(r4_96619, undefined, t230192, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back6_96631, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
if (less(a2_96717, Value(0.16), 3)) {
{
double q2_96718 = (less(a2_96717, Value(0.4), 0) ? 2.6 : 0.0);
(void)f16194((((-h4_96628) + 0.7) + q2_96718), ((h4_96628 - 0.7) - q2_96718), 3.98, 6.7, 1.3, ({ Value t230195 = G.BOX4_4329; element(t230195, double(i32((num(({ const Value t230194[] = {add(Value(60.0), j_96615)}; call(r4_96619, undefined, t230194, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back6_96631, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
}
}
}
} else {
if (equal(kind3_96714, TX(12529))) {
{
Value c3_96719 = ({ Value t230196 = G.BOX4_4329; element(t230196, (truthy(Jmod(num(j_96615), 5.0)) ? 6.0 : 4.0)); });
(void)f16194((-h4_96628), h4_96628, 0.9, 1.2, 1.2, G.DARK9_4321, undefined, back6_96631, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
{ double e_96721 = 0.0;
for (; (e_96721 < 5.0); (e_96721 = (e_96721 + 1.0))) {
{
const Value t230198 = listOf(f16199(e_96721)); Value v0_96723 = element(t230198, 0.0); Value y02_96724 = element(t230198, 1.0); const Value t230199 = listOf(f16199((e_96721 + 1.0))); Value v1_96725 = element(t230199, 0.0); Value y12_96726 = element(t230199, 1.0);
(void)({ const Value t230200 = L5_96622; ({ const Value t230201[] = {f16190(Value(((-h4_96628) + 1.0)), y02_96724, Value((near15_96630 * num(v0_96723))), m3_96627, U2_96625, V5_96626), f16190(Value((h4_96628 - 1.0)), y02_96724, Value((near15_96630 * num(v0_96723))), m3_96627, U2_96625, V5_96626), f16190(Value((h4_96628 - 1.0)), y12_96726, Value((near15_96630 * num(v1_96725))), m3_96627, U2_96625, V5_96626), f16190(Value(((-h4_96628) + 1.0)), y12_96726, Value((near15_96630 * num(v1_96725))), m3_96627, U2_96625, V5_96626), f16191(c3_96719, (0.78 + (0.1 * e_96721))), Value(3.0)}; invoke(t230200, NM(1749), SITE(143832), t230201, uint32_t(6)); }); });
}
} }
double u_96720 = (back6_96631 * (h4_96628 - 1.0));
{ double e_96728 = 0.0;
for (; (e_96728 < 8.0); (e_96728 = (e_96728 + 1.0))) {
{
double q2_96729 = ((e_96728 * M_PI) / 4.0); double q1_96730 = (q2_96729 + (M_PI / 4.0));
(void)({ const Value t230203 = L5_96622; ({ const Value t230204[] = {f16190(Value(u_96720), Value(2.8), Value(0.0), m3_96627, U2_96625, V5_96626), f16190(Value(u_96720), Value((2.8 + (1.5 * std::sin(q2_96729)))), Value((1.5 * std::cos(q2_96729))), m3_96627, U2_96625, V5_96626), f16190(Value(u_96720), Value((2.8 + (1.5 * std::sin(q1_96730)))), Value((1.5 * std::cos(q1_96730))), m3_96627, U2_96625, V5_96626), f16190(Value(u_96720), Value(2.8), Value(0.0), m3_96627, U2_96625, V5_96626), f16191(c3_96719, 0.75), Value(3.0)}; invoke(t230203, NM(1749), SITE(143833), t230204, uint32_t(6)); }); });
}
} }
(void)f16194((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK9_4321, undefined, back6_96631, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
}
} else {
{
Value c3_96731 = ({ Value t230205 = G.BOX4_4329; element(t230205, (truthy(Jmod(num(j_96615), 4.0)) ? 4.0 : 5.0)); });
(void)f16194(((-h4_96628) + 0.4), (h4_96628 - 0.4), 2.0, 4.6, w2_96715, c3_96731, listed({Value(58.0), Value(54.0), Value(52.0)}), back6_96631, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
(void)f16193(Value(((-h4_96628) + 3.0)), Value((h4_96628 - 3.0)), 1.0, 2.0, 1.1, f16191(c3_96731, 0.7), MISSING, MISSING, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
}
}
}
return undefined;
}
}
if (equal(what_96614, TX(13825))) {
{
double w2_96732 = 1.45;
if (first4_96642) {
{
Value c3_96733 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f16194((-h4_96628), (h4_96628 - 3.0), 1.0, 4.1, w2_96732, c3_96733, listed({Value(92.0), Value(60.0), Value(54.0)}), back6_96631, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
(void)f16198(1.0, 3.0, 2.2, 4.1, w2_96732, c3_96733, h4_96628, L5_96622, near15_96630, back6_96631, m3_96627, U2_96625, V5_96626);
(void)f16193(Value((-h4_96628)), Value((h4_96628 - 0.4)), 1.6, 2.1, w2_96732, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
(void)f16193(Value((h4_96628 - 3.6)), Value((h4_96628 - 2.2)), 2.9, 3.7, w2_96732, G.GLASS10_4331, 3.0, 0.03, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
(void)({ const Value t230206[] = {Value(h4_96628), Value(2.2)}; call(lamp8_96640, undefined, t230206, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t230207 = listed({Value(54.0), Value(86.0), Value(140.0)}); f16194((-h4_96628), h4_96628, 1.0, 3.9, w2_96732, t230207, listed({Value(74.0), Value(76.0), Value(78.0)}), back6_96631, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626); });
(void)f16193(Value((-h4_96628)), Value(h4_96628), 2.05, 3.15, w2_96732, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
(void)f16193(Value((-h4_96628)), Value(h4_96628), 1.25, 1.5, w2_96732, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
(void)f16196(((-h4_96628) + 1.4), (h4_96628 - 1.2), 2.2, 3.0, w2_96732, 2.24, 1.35, far8_96620, glass3_96637, gk_96638, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
if (last4_96643) {
(void)({ const Value t230208[] = {Value((-h4_96628)), Value(1.6)}; call(lamp8_96640, undefined, t230208, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_96614, TX(2389))) {
{
double w2_96734 = 1.42; Value c3_96735 = ({ Value t230209 = G.LOCAL_4330; element(t230209, double(i32(Jmod((Jmod(num(seed2_96621), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f16194((-h4_96628), h4_96628, 0.9, 3.8, w2_96734, c3_96735, listed({Value(150.0), Value(154.0), Value(156.0)}), back6_96631, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
(void)f16193(Value((-h4_96628)), Value(h4_96628), 1.95, 3.15, w2_96734, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
(void)f16196(((-h4_96628) + 1.6), (h4_96628 - 1.4), 2.1, 3.0, w2_96734, 2.0, 1.5, far8_96620, glass3_96637, gk_96638, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
double u_96736 = (back6_96631 * h4_96628);
(void)({ const Value t230210 = L5_96622; ({ const Value t230211[] = {f16190(Value((u_96736 + (back6_96631 * 0.03))), Value(2.2), Value((-1.0)), m3_96627, U2_96625, V5_96626), f16190(Value((u_96736 + (back6_96631 * 0.03))), Value(2.2), Value(1.0), m3_96627, U2_96625, V5_96626), f16190(Value((u_96736 + (back6_96631 * 0.03))), Value(3.1), Value(1.0), m3_96627, U2_96625, V5_96626), f16190(Value((u_96736 + (back6_96631 * 0.03))), Value(3.1), Value((-1.0)), m3_96627, U2_96625, V5_96626), glass3_96637, Value(gk_96638)}; invoke(t230210, NM(1749), SITE(143834), t230211, uint32_t(6)); }); });
if (first4_96642) {
(void)({ const Value t230212[] = {Value(h4_96628), Value(1.7)}; call(lamp8_96640, undefined, t230212, uint32_t(2)); });
}
if (last4_96643) {
(void)({ const Value t230213[] = {Value((-h4_96628)), Value(1.7)}; call(lamp8_96640, undefined, t230213, uint32_t(2)); });
}
return undefined;
}
}
bool red_96644 = equal(what_96614, TX(12389)); double w_96645 = (red_96644 ? 1.32 : 1.48); Value c2_96646 = (red_96644 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first4_96642 && !red_96644)) {
{
(void)f16198(1.0, 7.0, 1.4, 4.1, w_96645, c2_96646, h4_96628, L5_96622, near15_96630, back6_96631, m3_96627, U2_96625, V5_96626);
(void)f16194((-h4_96628), (h4_96628 - 7.0), 1.0, 4.1, w_96645, c2_96646, listed({Value(120.0), Value(116.0), Value(114.0)}), back6_96631, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
(void)({ const Value t230214 = L5_96622; ({ const Value t230215[] = {f16190(Value((h4_96628 - 3.4)), Value(3.05), Value((-1.1)), m3_96627, U2_96625, V5_96626), f16190(Value((h4_96628 - 3.4)), Value(3.05), Value(1.1), m3_96627, U2_96625, V5_96626), f16190(Value((h4_96628 - 5.0)), Value(3.75), Value(1.1), m3_96627, U2_96625, V5_96626), f16190(Value((h4_96628 - 5.0)), Value(3.75), Value((-1.1)), m3_96627, U2_96625, V5_96626), G.GLASS10_4331, Value(3.0)}; invoke(t230214, NM(1749), SITE(143835), t230215, uint32_t(6)); }); });
}
} else {
(void)f16194((-h4_96628), h4_96628, 1.0, (red_96644 ? 3.7 : 4.1), w_96645, c2_96646, listed({Value(122.0), Value(118.0), Value(116.0)}), back6_96631, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
}
(void)f16193(Value((-h4_96628)), Value(((first4_96642 && !red_96644) ? (h4_96628 - 3.0) : h4_96628)), 1.05, 1.45, w_96645, f16191(c2_96646, 0.72), 3.0, 0.015, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
(void)f16196(((-h4_96628) + 1.2), (first4_96642 ? (h4_96628 - (red_96644 ? 5.0 : 8.0)) : (h4_96628 - 1.0)), 2.2, 3.15, w_96645, (red_96644 ? 2.1 : 2.4), (red_96644 ? 1.5 : 1.8), far8_96620, glass3_96637, gk_96638, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
if (first4_96642) {
(void)({ const Value t230216[] = {Value(h4_96628), Value(1.8)}; call(lamp8_96640, undefined, t230216, uint32_t(2)); });
}
if (last4_96643) {
(void)({ const Value t230217[] = {Value((-h4_96628)), Value(1.8)}; call(lamp8_96640, undefined, t230217, uint32_t(2)); });
}
return undefined;
}
// function 131814
Value w16206(const Call& c) { (void)c;   const Value X_96753 = c.fn->held_()[0];  Value t_96754 = c[0]; 
return Value((less(X_96753, Value((num(get(t_96754, NM(103), SITE(143859))) - 32.0)), 1) && less(X_96753, add(get(t_96754, NM(101), SITE(143860)), Value(32.0)), 0)));
}
// japan 135516
Value w16420(const Call& c) { (void)c;     Value R6_97988 = c[0]; 
return (truthy(get(R6_97988, NM(1695), SITE(145365))) ? ({ Arr* t233215 = array(4); spread(t233215, (truthy(get(R6_97988, NM(487), SITE(145364))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t233215->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t233215->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t233215->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t233215}; }) : null);
}
// sheet3 135531
Value w16422(const Call& c) { Globals& G = *now_; (void)c;      
Value k_97991 = ({ const Value t233222 = global(NM(5), SITE(145367)); ({ const Value t233223[] = {TX(19)}; invoke(t233222, NM(41), SITE(145368), t233223, uint32_t(1)); }); });
(void)({ const double t233225 = ({ const double t233224 = G.CELL16_4466; set(k_97991, NM(42), Value(t233224), SITE(145369)); t233224; }); set(k_97991, NM(29), Value(t233225), SITE(145370)); t233225; });
return ({ const Value t233226 = k_97991; ({ const Value t233227[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t233226, NM(43), SITE(145371), t233227, uint32_t(2)); }); });
}
// function 135772
Value w16452(const Call& c) { (void)c;     Value a2_98179 = c[0]; Value b_98180 = c[1]; 
return Value(({ const double t233658 = ({ Value t233656 = element(b_98180, 0.0); (num(t233656) - num(element(a2_98179, 0.0))); }); truthy(t233658) ? t233658 : ({ Value t233657 = element(b_98180, 1.0); (num(t233657) - num(element(a2_98179, 1.0))); }); }));
}
// hoop 136096
Value f16526(double s2_98485, double wide4_98486, double d_98487, Value q2_98488, Value side8_98489, double kind3_98490, Value F6_98417, double N8_98430, Value L5_98416, Value pt_98418, Value A3_98428) { if (missing(kind3_98490)) kind3_98490 = 18.0; 
Value f3_98491 = ({ const Value t234124[] = {Value(s2_98485)}; call(F6_98417, undefined, t234124, uint32_t(1)); }); Value g_98492 = ({ const Value t234125[] = {Value((s2_98485 + wide4_98486))}; call(F6_98417, undefined, t234125, uint32_t(1)); }); Value h4_98493 = add(get(f3_98491, NM(1788), SITE(146014)), Value(1.4));
{ double j_98494 = 0.0;
for (; (j_98494 < N8_98430); (j_98494 = (j_98494 + 1.0))) {
{
double u_98495 = (j_98494 / N8_98430); double v_98496 = ((j_98494 + 1.0) / N8_98430);
(void)({ const Value t234127 = L5_98416; ({ const Value t234128[] = {f16507(f3_98491, Value(u_98495), Value(d_98487), pt_98418, A3_98428), f16507(g_98492, Value(u_98495), Value(d_98487), pt_98418, A3_98428), f16507(g_98492, Value(v_98496), Value(d_98487), pt_98418, A3_98428), f16507(f3_98491, Value(v_98496), Value(d_98487), pt_98418, A3_98428), q2_98488, Value(kind3_98490)}; invoke(t234127, NM(1749), SITE(146015), t234128, uint32_t(6)); }); });
if (truthy(side8_98489)) {
(void)({ const Value t234129 = L5_98416; ({ const Value t234130[] = {f16507(f3_98491, Value(u_98495), Value(0.0), pt_98418, A3_98428), f16507(f3_98491, Value(u_98495), Value(d_98487), pt_98418, A3_98428), f16507(f3_98491, Value(v_98496), Value(d_98487), pt_98418, A3_98428), f16507(f3_98491, Value(v_98496), Value(0.0), pt_98418, A3_98428), side8_98489, Value(kind3_98490)}; invoke(t234129, NM(1749), SITE(146016), t234130, uint32_t(6)); }); });
}
}
} }
for (Walk t234131(listed({listed({Value((-8.3)), Value(1.0)}), listed({h4_98493, Value((-1.0))})})); t234131.next();) { const Value t234132 = listOf(t234131.now()); Value o_98497 = element(t234132, 0.0); Value i_98498 = element(t234132, 1.0);
{
(void)({ const Value t234133 = L5_98416; ({ const Value t234134[] = {({ const Value t234135[] = {f3_98491, add(o_98497, Value((num(i_98498) * d_98487))), Value(0.2)}; call(pt_98418, undefined, t234135, uint32_t(3)); }), ({ const Value t234136[] = {g_98492, add(o_98497, Value((num(i_98498) * d_98487))), Value(0.2)}; call(pt_98418, undefined, t234136, uint32_t(3)); }), ({ const Value t234137[] = {g_98492, add(o_98497, Value((num(i_98498) * d_98487))), Value(3.2)}; call(pt_98418, undefined, t234137, uint32_t(3)); }), ({ const Value t234138[] = {f3_98491, add(o_98497, Value((num(i_98498) * d_98487))), Value(3.2)}; call(pt_98418, undefined, t234138, uint32_t(3)); }), q2_98488, Value(kind3_98490)}; invoke(t234133, NM(1749), SITE(146017), t234134, uint32_t(6)); }); });
if (truthy(side8_98489)) {
(void)({ const Value t234139 = L5_98416; ({ const Value t234140[] = {({ const Value t234141[] = {f3_98491, o_98497, Value(0.2)}; call(pt_98418, undefined, t234141, uint32_t(3)); }), ({ const Value t234142[] = {f3_98491, add(o_98497, Value((num(i_98498) * d_98487))), Value(0.2)}; call(pt_98418, undefined, t234142, uint32_t(3)); }), ({ const Value t234143[] = {f3_98491, add(o_98497, Value((num(i_98498) * d_98487))), Value(3.2)}; call(pt_98418, undefined, t234143, uint32_t(3)); }), ({ const Value t234144[] = {f3_98491, o_98497, Value(3.2)}; call(pt_98418, undefined, t234144, uint32_t(3)); }), side8_98489, Value(kind3_98490)}; invoke(t234139, NM(1749), SITE(146018), t234140, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 136340
Value w16569(const Call& c) { (void)c;     Value i_98821 = c[0]; 
return Value((equal(get(i_98821, NM(83), SITE(146234)), TX(54)) || (equal(get(i_98821, NM(83), SITE(146235)), TX(55)) && ({ Value t234675 = get(i_98821, NM(492), SITE(146236)); !equal(t234675, ({ 0.0; undefined; })); }))));
}
// function 136518
Value w16633(const Call& c) { (void)c;   const Value o_99086 = c.fn->held_()[0];  Value f3_99096 = c[0]; 
return add(({ const Value t234986[] = {f3_99096}; call(o_99086, undefined, t234986, uint32_t(1)); }), Value(0.7));
}
// P15 136580
Value f16663(Value e_99210, double r4_99211, double u_99212, Value pt_99198, Value f3_99206, Value o_99207) { 
Value p_99213 = ({ const Value t235105[] = {f3_99206, add(o_99207, Value(((std::sin(num(e_99210)) * r4_99211) * 0.5))), Value(u_99212)}; call(pt_99198, undefined, t235105, uint32_t(3)); }); double d_99214 = (std::cos(num(e_99210)) * r4_99211);
return listed({({ Value t235106 = element(p_99213, 0.0); add(t235106, Value((num(get(f3_99206, NM(126), SITE(146541))) * d_99214))); }), element(p_99213, 1.0), Value(({ Value t235107 = element(p_99213, 2.0); (num(t235107) - (num(get(f3_99206, NM(186), SITE(146542))) * d_99214)); }))});
}
// function 136616
Value w16672(const Call& c) { (void)c;   const Value o_99267 = c.fn->held_()[0]; const Value e_99276 = c.fn->held_()[1];  Value f3_99278 = c[0]; 
return add(({ const Value t235182[] = {f3_99278}; call(o_99267, undefined, t235182, uint32_t(1)); }), e_99276);
}
// function 136947
Value w16707(const Call& c) { (void)c;     Value e_99462 = c[0]; 
return Value(({ Value t235574 = get(get(e_99462, NM(550), SITE(147015)), NM(7), SITE(147016)); !equal(t235574, ({ 0.0; undefined; })); }));
}
// near11 139518
Value w16851(const Call& c) { (void)c;     Value w_99993 = c[0]; Value X_99994 = c[1]; 
return Value((less(X_99994, Value((num(get(get(w_99993, NM(482), SITE(147728)), NM(103), SITE(147729))) - 420.0)), 1) && less(X_99994, add(({ Value t236585 = get(get(w_99993, NM(482), SITE(147730)), NM(103), SITE(147731)); add(t236585, get(get(w_99993, NM(482), SITE(147732)), NM(101), SITE(147733))); }), Value(500.0)), 0)));
}
// function 141494
Value w16995(const Call& c) { (void)c;     Value i_100721 = c[0]; 
return Value(equal(get(i_100721, NM(83), SITE(149221)), TX(616)));
}
// one11 143175
Value w17252(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_102243 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_102239 = c.fn->held_()[1]; const Value c2_102233 = c.fn->held_()[2]; const Value W9_102235 = c.fn->held_()[3]; const Value H7_102236 = c.fn->held_()[4]; const Value q2_102232 = c.fn->held_()[5]; const Value F6_102237 = c.fn->held_()[6]; const Value a2_102234 = c.fn->held_()[7]; const double low9_102240 = num(c.fn->held_()[8]); Box* r4_102241 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_102253 = c[0]; 
Value was_102254 = get(kind3_102243->v, NM(1155), SITE(152192));
(void)({ const bool t241279 = true; set(kind3_102243->v, NM(1155), Value(t241279), SITE(152193)); t241279; });
(void)({ const double t241280 = 0.0; set(get(stay_102239, NM(100), SITE(152194)), NM(82), Value(t241280), SITE(152195)); t241280; });
(void)({ const Value t241281 = c2_102233; invoke(t241281, NM(35), SITE(152196), nullptr, uint32_t(0)); });
{ Finally fin_241282([&] {
(void)({ const Value t241283 = c2_102233; invoke(t241283, NM(40), SITE(152197), nullptr, uint32_t(0)); });
(void)({ const Value t241284 = was_102254; set(kind3_102243->v, NM(1155), t241284, SITE(152198)); t241284; });
});
{
(void)({ const Value t241285 = c2_102233; ({ const Value t241286[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t241285, NM(118), SITE(152199), t241286, uint32_t(6)); }); });
if (truthy(dry6_102253)) {
{
(void)({ const Value t241287 = c2_102233; invoke(t241287, NM(119), SITE(152200), nullptr, uint32_t(0)); });
(void)({ const Value t241288 = c2_102233; ({ const Value t241289[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t241288, NM(120), SITE(152201), t241289, uint32_t(4)); }); });
(void)({ const Value t241290 = c2_102233; invoke(t241290, NM(121), SITE(152202), nullptr, uint32_t(0)); });
}
}
(void)(r4_102241->v = ({ Value t241296 = made(SHAPE(2233), {Value(0.0), Value(0.0), W9_102235, H7_102236}); Value t241297 = get(self, NM(4), SITE(152203)); f2261(c2_102233, t241296, t241297, ({ Obj* t241291 = object(14); copyInto(t241291, get(q2_102232, NM(268), SITE(152204))); t241291->put(NM(502), ({ const Value t241292 = self; const Value t241294 = get(t241292, NM(2211), SITE(152205)); const Value t241295 = add(t241294, Value(0.2)); set(t241292, NM(2211), t241295, SITE(152206)); t241295; })); t241291->put(NM(1452), null); t241291->put(NM(81), Value(0.5)); t241291->put(NM(188), Value((num(F6_102237) / 30.0))); t241291->put(NM(1453), Value(1.0)); t241291->put(NM(450), Value(0.0)); t241291->put(NM(256), Value(0.0)); t241291->put(NM(442), Value(0.0)); t241291->put(NM(603), a2_102234); t241291->put(NM(382), TX(1718)); t241291->put(NM(433), Value(low9_102240)); t241291->put(NM(15), Value(true)); t241291->put(NM(1123), stay_102239); Value{t241291}; })); }));
}
}
return undefined;
}
// s2 145071
Value f17347(Value l_102645) { 
return ({ const Value t242233 = l_102645; !truthy(t242233) ? t242233 : listed({element(l_102645, 0.0), element(l_102645, 1.0), element(l_102645, 2.0)}); });
}
// function 145166
Value w17378(const Call& c) { Globals& G = *now_; (void)c;   const double n3_102765 = num(c.fn->held_()[0]); const Value r0_102763 = c.fn->held_()[1]; const Value r12_102764 = c.fn->held_()[2];  Value __102778 = c[0]; Value i_102779 = c[1]; 
double u_102780 = (num(i_102779) / n3_102765); double b_102781 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_102780 * 1.15) + 0.02)))), 0.7)) * ((u_102780 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t242432[] = {Value((56.0 - (8.0 * u_102780))), Value(143.4), Value(Jmax(145.4, b_102781)), add(r0_102763, Value(((num(r12_102764) - num(r0_102763)) * u_102780))), Value(0.5)}; call(G.rounded_4765, undefined, t242432, uint32_t(5)); });
}
// q2 145200
Value f17385(double x_102824, Value e_102825, double k_102826, Value N8_102793) { 
return listed({Value(x_102824), ({ Value t242472 = element(e_102825, 1.0); add(t242472, Value(((num(element(N8_102793, 1.0)) * k_102826) * (-1.0)))); }), Value(({ Value t242473 = element(e_102825, 0.0); (num(t242473) - (num(element(N8_102793, 2.0)) * k_102826)); }))});
}
// specOf 145299
Value w17394(const Call& c) { Globals& G = *now_; (void)c;     Value o_102838 = c[0]; Value land2_102839 = c[1]; 
return (truthy(get(o_102838, NM(1510), SITE(153167))) ? listed({glue({TX(72), get(o_102838, NM(152), SITE(153146)), TX(115), Value(Jmod(num(({ const Value t242501 = get(o_102838, NM(80), SITE(153147)); truthy(t242501) ? t242501 : Value(0.0); })), 60.0)), (truthy(get(o_102838, NM(680), SITE(153148))) ? TX(246) : TX(2)), (truthy(({ const Value t242502[] = {o_102838}; call(G.nobody_4771, undefined, t242502, uint32_t(1)); })) ? TX(6143) : TX(2))}), made(SHAPE(2368), {get(o_102838, NM(152), SITE(153149)), Value(Jmod(num(({ const Value t242503 = get(o_102838, NM(80), SITE(153150)); truthy(t242503) ? t242503 : Value(0.0); })), 60.0)), Value(!!truthy(get(o_102838, NM(680), SITE(153151)))), ({ const Value t242504[] = {o_102838}; call(G.nobody_4771, undefined, t242504, uint32_t(1)); })})}) : listed({({ const Value t242519 = ({ Arr* t242505 = array(10); t242505->push(get(o_102838, NM(152), SITE(153152))); t242505->push(({ const Value t242506 = get(o_102838, NM(148), SITE(153153)); truthy(t242506) ? t242506 : TX(2); })); t242505->push(get(o_102838, NM(193), SITE(153154))); t242505->push(({ const Value t242507 = get(o_102838, NM(1141), SITE(153155)); truthy(t242507) ? t242507 : TX(2); })); t242505->push(({ const Value t242508 = get(o_102838, NM(813), SITE(153156)); truthy(t242508) ? t242508 : TX(2); })); t242505->push(({ const Value t242509 = get(o_102838, NM(417), SITE(153157)); truthy(t242509) ? t242509 : TX(2); })); t242505->push(({ const Value t242511 = ({ const Value t242510[] = {o_102838, land2_102839}; call(G.carries_4769, undefined, t242510, uint32_t(2)); }); truthy(t242511) ? t242511 : TX(2); })); spread(t242505, ({ const Value t242512 = global(NM(50), SITE(153158)); ({ const Value t242513[] = {({ const Value t242515 = ({ const Value t242514[] = {o_102838}; call(G.wears_4770, undefined, t242514, uint32_t(1)); }); truthy(t242515) ? t242515 : Value(object()); })}; invoke(t242512, NM(1411), SITE(153159), t242513, uint32_t(1)); }); })); t242505->push((truthy(({ const Value t242516[] = {o_102838}; call(G.nobody_4771, undefined, t242516, uint32_t(1)); })) ? TX(6143) : TX(2))); t242505->push(({ const Value t242518 = ({ const Value t242517[] = {land2_102839}; call(G.HAND3_4772, undefined, t242517, uint32_t(1)); }); truthy(t242518) ? t242518 : TX(2); })); Value{t242505}; }); ({ const Value t242520[] = {TX(254)}; invoke(t242519, NM(17), SITE(153160), t242520, uint32_t(1)); }); }), made(SHAPE(2369), {get(o_102838, NM(152), SITE(153161)), get(o_102838, NM(148), SITE(153162)), get(o_102838, NM(193), SITE(153163)), get(o_102838, NM(1141), SITE(153164)), get(o_102838, NM(813), SITE(153165)), get(o_102838, NM(417), SITE(153166)), land2_102839, ({ const Value t242522 = ({ const Value t242521[] = {o_102838, land2_102839}; call(G.carries_4769, undefined, t242521, uint32_t(2)); }); truthy(t242522) ? t242522 : ({ 0.0; undefined; }); }), ({ const Value t242523[] = {o_102838}; call(G.wears_4770, undefined, t242523, uint32_t(1)); }), ({ const Value t242524[] = {o_102838}; call(G.nobody_4771, undefined, t242524, uint32_t(1)); })})}));
}
// function 145962
Value w17471(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K2_103037 = c.fn->held_()[0]; const Value m3_103073 = c.fn->held_()[1]; const Value id_103074 = c.fn->held_()[2];   
return ({ const Value t243341 = K2_103037; ({ const Value t243342[] = {get(m3_103073, NM(477), SITE(154035)), get(m3_103073, NM(493), SITE(154036)), ({ Obj* t243343 = object(2); copyInto(t243343, ({ const Value t243344[] = {m3_103073, K2_103037}; call(G.herdsman_2247, undefined, t243344, uint32_t(2)); })); t243343->put(NM(370), ({ const Value t243350 = ({ Value t243346; t243346 = ({ const Value t243349 = ({ const Value t243347 = get(self, NM(806), SITE(154037)); ({ const Value t243348[] = {id_103074}; invoke(t243347, NM(75), SITE(154038), t243348, uint32_t(1)); }); }); if (t243349.none()) goto L243345; get(t243349, NM(428), SITE(154039)); }); L243345: t243346; }); truthy(t243350) ? t243350 : Value(1.0); })); Value{t243343}; })}; invoke(t243341, NM(505), SITE(154040), t243342, uint32_t(3)); }); });
}
// function 145970
Value w17473(const Call& c) { Globals& G = *now_; (void)c;     Value q2_103078 = c[0]; 
return Value((!truthy(get(q2_103078, NM(174), SITE(154042))) || (!truthy(get(q2_103078, NM(780), SITE(154043))) && ({ Value t243353 = get(q2_103078, NM(1236), SITE(154044)); less(t243353, ({ const Value t243352[] = {q2_103078}; call(G.beat_4806, undefined, t243352, uint32_t(1)); }), 3); }))));
}
// glow 147831
Value w17607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103983 = c[0]; Value K2_103984 = c[1]; Value L5_103985 = c[2]; Value time_103986 = c[3]; 
Value e_103987 = get(A3_103983, NM(287), SITE(156020)); double far8_103988 = Jmax(30.0, num(get(get(K2_103984, NM(501), SITE(156021)), NM(531), SITE(156022)))); Value dark5_103989 = get(L5_103985, NM(65), SITE(156023)); double seen4_103990 = Jmax(num(dark5_103989), (0.8 * num(({ const Value t245644[] = {({ const Value t245645 = get(K2_103984, NM(1320), SITE(156024)); truthy(t245645) ? t245645 : Value(0.0); })}; call(G.clamp4_264, undefined, t245644, uint32_t(1)); }))));
for (Walk t245646((truthy(({ const Value t245648 = get(self, NM(1062), SITE(156028)); !truthy(t245648) ? t245648 : get(A3_103983, NM(3613), SITE(156029)); })) ? ({ Arr* t245647 = array(2); spread(t245647, get(self, NM(117), SITE(156025))); t245647->push(get(self, NM(1062), SITE(156026))); Value{t245647}; }) : get(self, NM(117), SITE(156027)))); t245646.next();) { Value q2_103991 = t245646.now();
{
const Value t245649 = q2_103991; needObject(t245649); Value p_103992 = get(t245649, NM(124), SITE(156030)); Value o_103993 = get(t245649, NM(171), SITE(156031)); Value M7_103994 = ({ const Value t245650[] = {get(q2_103991, NM(60), SITE(156032)), get(q2_103991, NM(380), SITE(156033)), get(q2_103991, NM(374), SITE(156034))}; call(G.turnOf3_4755, undefined, t245650, uint32_t(3)); }); Value P15_103995 = Value(function(w17608, "P15", 3, {q2_103991, M7_103994}, 2)); double dist_103996 = ({ double t245653 = ({ Value t245651 = get(q2_103991, NM(7), SITE(156035)); (num(t245651) - num(element(e_103987, 0.0))); }); Jhypot(t245653, ({ Value t245652 = get(q2_103991, NM(493), SITE(156036)); (num(t245652) - num(element(e_103987, 2.0))); })); }); double air_103997 = std::exp((((-1.2) * dist_103996) / far8_103988)); double away3_103998 = ({ double t245658 = ({ double t245655 = ({ Value t245654 = element(e_103987, 0.0); (num(t245654) - num(get(q2_103991, NM(7), SITE(156037)))); }); (t245655 * num(element(M7_103994, 8.0))); }); (t245658 + ({ double t245657 = ({ Value t245656 = element(e_103987, 2.0); (num(t245656) - num(get(q2_103991, NM(493), SITE(156038)))); }); (t245657 * num(element(M7_103994, 10.0))); })); }); double see3_103999 = (away3_103998 / Jmax(1.0, dist_103996)); Value lit8_104000 = ({ const Value t245659 = get(q2_103991, NM(563), SITE(156039)); truthy(t245659) ? t245659 : Value(0.0); }); double grow3_104001 = (1.0 + (dist_103996 * 0.006)); double vo_104002 = (truthy(o_103993) ? ({ Value t245661 = ({ const Value t245660 = get(o_103993, NM(296), SITE(156040)); truthy(t245660) ? t245660 : Value(0.0); }); (num(t245661) * num(get(A3_103983, NM(656), SITE(156041)))); }) : 0.0); Value run9_104003 = (truthy(({ const Value t245665 = get(A3_103983, NM(1042), SITE(156045)); !truthy(t245665) ? t245665 : o_103993; })) ? listed({({ Value t245662 = element(get(A3_103983, NM(1042), SITE(156042)), 0.0); add(t245662, Value((num(element(M7_103994, 8.0)) * vo_104002))); }), ({ Value t245663 = element(get(A3_103983, NM(1042), SITE(156043)), 1.0); add(t245663, Value((num(element(M7_103994, 9.0)) * vo_104002))); }), ({ Value t245664 = element(get(A3_103983, NM(1042), SITE(156044)), 2.0); add(t245664, Value((num(element(M7_103994, 10.0)) * vo_104002))); })}) : null); bool last4_104004 = (!truthy(o_103993) || ({ Value t245673 = get(q2_103991, NM(126), SITE(156046)); equal(t245673, Value((num(({ const Value t245672 = ({ Value t245667; t245667 = ({ const Value t245671 = ({ const Value t245670 = ({ const Value t245668 = get(get(A3_103983, NM(173), SITE(156047)), NM(1508), SITE(156048)); ({ const Value t245669[] = {element(get(o_103993, NM(3603), SITE(156049)), 0.0)}; invoke(t245668, NM(75), SITE(156050), t245669, uint32_t(1)); }); }); if (t245670.none()) goto L245666; get(t245670, NM(798), SITE(156051)); }); if (t245671.none()) goto L245666; lengthOf(t245671, SITE(156052)); }); L245666: t245667; }); truthy(t245672) ? t245672 : Value(1.0); })) - 1.0))); }));
if (((see3_103999 > 0.05) && last4_104004)) {
{
bool br_104008 = (!truthy(({ const Value t245674[] = {p_103992, lit8_104000}; call(G.dumb_4895, undefined, t245674, uint32_t(2)); })) && (truthy(o_103993) ? less(get(o_103993, NM(392), SITE(156053)), Value(0.3), 1) : less(get(q2_103991, NM(392), SITE(156054)), Value(0.05), 1)));
for (Walk t245675(get(p_103992, NM(148), SITE(156055))); t245675.next();) { Value l_104009 = t245675.now();
{
Value two11_104010 = get(l_104009, NM(83), SITE(156056));
if ((((equal(two11_104010, TX(143)) || equal(two11_104010, TX(144))) || equal(two11_104010, TX(117))) || equal(two11_104010, TX(364)))) {
continue;
}
double a2_104011 = ((((br_104008 && !equal(two11_104010, TX(279))) ? 0.85 : (((less(lit8_104000, Value(0.1), 1) && !equal(two11_104010, TX(5215))) && !equal(two11_104010, TX(287))) ? 0.3 : 0.0)) * (0.25 + (0.75 * seen4_103990))) * air_103997);
if ((a2_104011 > 0.02)) {
{
bool mid6_104012 = equal(two11_104010, TX(287)); Value r4_104013 = (mid6_104012 ? Value(0.06) : ({ const Value t245676[] = {get(l_104009, NM(61), SITE(156057)), Value(0.05), Value(0.22)}; call(G.clamp4_264, undefined, t245676, uint32_t(3)); }));
(void)({ const Value t245677 = self; ({ const Value t245678[] = {A3_103983, P15_103995, l_104009, add(get(l_104009, NM(493), SITE(156058)), Value(0.04)), Value(((num(r4_104013) * (br_104008 ? 3.4 : 2.4)) * grow3_104001)), G.RED19_4890, Value((mid6_104012 ? (a2_104011 * 0.7) : a2_104011)), run9_104003}; invoke(t245677, NM(667), SITE(156059), t245678, uint32_t(8)); }); });
if ((br_104008 && !mid6_104012)) {
(void)({ const Value t245679 = self; ({ const Value t245680[] = {A3_103983, P15_103995, l_104009, add(get(l_104009, NM(493), SITE(156060)), Value(0.05)), Value(((num(r4_104013) * 1.7) * grow3_104001)), G.HOT2_4889, Value(a2_104011)}; invoke(t245679, NM(667), SITE(156061), t245680, uint32_t(7)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t245681 = (((see3_103999 > 0.05) && last4_104004) && (dist_103996 < 160.0)); !t245681 ? Value(t245681) : (truthy(o_103993) ? Value(less(get(o_103993, NM(1177), SITE(156062)), Value((-0.05)), 0)) : get(q2_103991, NM(158), SITE(156063))); }))) {
{
for (Walk t245682(get(p_103992, NM(148), SITE(156064))); t245682.next();) { Value l_104014 = t245682.now();
if (equal(get(l_104014, NM(83), SITE(156065)), TX(144))) {
{
(void)({ const Value t245683 = self; ({ const Value t245684[] = {A3_103983, P15_103995, l_104014, add(get(l_104014, NM(493), SITE(156066)), Value(0.05)), Value(((Jmax(0.05, num(get(l_104014, NM(61), SITE(156067)))) * 2.6) * grow3_104001)), G.WHITE33_4893, Value(((0.55 + (0.35 * num(dark5_103989))) * air_103997))}; invoke(t245683, NM(667), SITE(156068), t245684, uint32_t(7)); }); });
(void)({ const Value t245685 = self; ({ const Value t245686[] = {A3_103983, P15_103995, l_104014, add(get(l_104014, NM(493), SITE(156069)), Value(0.06)), Value(((Jmax(0.04, num(get(l_104014, NM(61), SITE(156070)))) * 1.2) * grow3_104001)), G.WHITE33_4893, Value((0.95 * air_103997))}; invoke(t245685, NM(667), SITE(156071), t245686, uint32_t(7)); }); });
}
}
}
if ((less(dark5_103989, Value(0.1), 1) && (dist_103996 < 60.0))) {
(void)({ const Value t245687 = A3_103983; ({ const Value t245688[] = {f17608(Value(0.0), Value(0.04), Value(((num(get(p_103992, NM(85), SITE(156072))) / 2.0) + 1.0)), q2_103991, M7_103994), Value(1.8), G.WHITE33_4893, Value((0.16 * num(dark5_103989))), Value(true)}; invoke(t245687, NM(1044), SITE(156073), t245688, uint32_t(5)); }); });
}
}
}
if ((((last4_104004 && (see3_103999 > 0.0)) && less(dark5_103989, Value(0.1), 1)) && (dist_103996 < 60.0))) {
{
bool br_104015 = (!truthy(({ const Value t245689[] = {p_103992, lit8_104000}; call(G.dumb_4895, undefined, t245689, uint32_t(2)); })) && (truthy(o_103993) ? less(get(o_103993, NM(392), SITE(156074)), Value(0.3), 1) : less(get(q2_103991, NM(392), SITE(156075)), Value(0.05), 1))); double a2_104016 = ((br_104015 ? 0.13 : (less(lit8_104000, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark5_103989));
if ((a2_104016 > 0.02)) {
(void)({ const Value t245690 = A3_103983; ({ const Value t245691[] = {f17608(Value(0.0), Value(0.04), Value(((num(get(p_103992, NM(85), SITE(156076))) / 2.0) + 0.5)), q2_103991, M7_103994), Value(1.5), G.RED19_4890, Value(a2_104016), Value(true)}; invoke(t245690, NM(1044), SITE(156077), t245691, uint32_t(5)); }); });
}
}
}
if (((see3_103999 < (-0.05)) && (!truthy(o_103993) || equal(get(q2_103991, NM(126), SITE(156078)), Value(0.0))))) {
{
Value fl_104017 = ({ const Value t245695 = ({ Value t245693; t245693 = ({ const Value t245694 = o_103993; if (t245694.none()) goto L245692; get(t245694, NM(399), SITE(156079)); }); L245692: t245693; }); !truthy(t245695) ? t245695 : Value((Jmod((num(time_103986) * 5.0), 1.0) < 0.5)); }); double a2_104018 = (({ double t245696 = (num(lit8_104000) * (0.18 + (0.82 * num(dark5_103989)))); Jmax(t245696, (truthy(fl_104017) ? 1.0 : 0.0)); }) * air_103997);
if ((a2_104018 > 0.02)) {
{
for (Walk t245697(get(p_103992, NM(149), SITE(156080))); t245697.next();) { Value l_104019 = t245697.now();
if ((equal(get(l_104019, NM(83), SITE(156081)), TX(117)) || equal(get(l_104019, NM(83), SITE(156082)), TX(364)))) {
(void)({ const Value t245698 = self; ({ const Value t245699[] = {A3_103983, P15_103995, l_104019, Value((num(get(l_104019, NM(493), SITE(156083))) - 0.04)), Value((({ Value t245701 = ({ const Value t245700[] = {get(l_104019, NM(61), SITE(156084)), Value(0.06), Value(0.2)}; call(G.clamp4_264, undefined, t245700, uint32_t(3)); }); (num(t245701) * (truthy(fl_104017) ? 7.0 : 4.2)); }) * grow3_104001)), G.WARM26_4888, Value((0.9 * a2_104018)), run9_104003}; invoke(t245698, NM(667), SITE(156085), t245699, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t245706 = ({ const Value t245703 = o_103993; !truthy(t245703) ? t245703 : ({ const Value t245702 = get(o_103993, NM(820), SITE(156086)); truthy(t245702) ? t245702 : get(o_103993, NM(653), SITE(156087)); }); }); !truthy(t245706) ? t245706 : ({ const Value t245705 = get(o_103993, NM(820), SITE(156088)); truthy(t245705) ? t245705 : Value((Jmod(num(add(time_103986, Value((num(({ const Value t245704 = get(o_103993, NM(80), SITE(156089)); truthy(t245704) ? t245704 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right2_104020 = (truthy(get(o_103993, NM(820), SITE(156091))) ? 0.0 : (less(get(o_103993, NM(653), SITE(156090)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back6_104021 = (see3_103999 > 0.0);
if ((back6_104021 ? last4_104004 : equal(get(q2_103991, NM(126), SITE(156092)), Value(0.0)))) {
for (Walk t245707((truthy(right2_104020) ? listed({Value(right2_104020)}) : listed({Value((-1.0)), Value(1.0)}))); t245707.next();) { Value x_104022 = t245707.now();
{
Value l_104023 = (truthy(({ const Value t245713 = get(p_103992, NM(212), SITE(156096)); !truthy(t245713) ? t245713 : Value(!equal(({ Value t245711; t245711 = ({ const Value t245712 = get(o_103993, NM(3614), SITE(156097)); if (t245712.none()) goto L245710; get(t245712, NM(428), SITE(156098)); }); L245710: t245711; }), Value(0.0))); })) ? ({ const Value t245708 = (back6_104021 ? get(p_103992, NM(148), SITE(156093)) : get(p_103992, NM(149), SITE(156094))); ({ const Value t245709[] = {Value(function(w17609, "", 1, {}, 2))}; invoke(t245708, NM(208), SITE(156095), t245709, uint32_t(1)); }); }) : null); Value z_104024 = (truthy(l_104023) ? add(get(l_104023, NM(493), SITE(156099)), Value((back6_104021 ? 0.04 : (-0.04)))) : Value((back6_104021 ? ((num(get(p_103992, NM(85), SITE(156100))) / 2.0) + 0.03) : (((-num(get(p_103992, NM(85), SITE(156101)))) / 2.0) - 0.03))));
(void)({ const Value t245714 = A3_103983; ({ const Value t245715[] = {({ double t245717 = (num(x_104022) * (truthy(l_104023) ? std::fabs(num(get(l_104023, NM(7), SITE(156102)))) : (truthy(get(p_103992, NM(212), SITE(156104))) ? 0.17 : (num(get(p_103992, NM(4), SITE(156103))) * 0.4)))); f17608(Value(t245717), (truthy(l_104023) ? get(l_104023, NM(8), SITE(156105)) : ({ const Value t245716[] = {Value((num(get(p_103992, NM(140), SITE(156106))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_264, undefined, t245716, uint32_t(3)); })), z_104024, q2_103991, M7_103994); }), Value((0.17 * grow3_104001)), G.AMBER4_4891, Value((0.9 * air_103997))}; invoke(t245714, NM(1044), SITE(156107), t245715, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t245721 = ({ Value t245719; t245719 = ({ const Value t245720 = o_103993; if (t245720.none()) goto L245718; get(t245720, NM(822), SITE(156108)); }); L245718: t245719; }); !truthy(t245721) ? t245721 : Value(equal(get(q2_103991, NM(126), SITE(156109)), Value(0.0))); }))) {
{
Value b_104026 = ({ const Value t245722 = get(p_103992, NM(146), SITE(156110)); truthy(t245722) ? t245722 : listed({Value(20.0), Value(55.0), Value(((num(get(p_103992, NM(140), SITE(156111))) * 100.0) + 4.0)), Value(((num(get(p_103992, NM(140), SITE(156112))) * 100.0) + 14.0))}); }); double n3_104027 = ((Jmod((num(time_103986) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_104028 = (equal(get(o_103993, NM(98), SITE(156113)), TX(59)) || ((equal(get(o_103993, NM(98), SITE(156114)), TX(741)) || equal(get(o_103993, NM(98), SITE(156115)), TX(60))) && (n3_104027 > 0.0)));
(void)({ const Value t245723 = A3_103983; ({ const Value t245724[] = {({ double t245727 = ((n3_104027 * num(({ Value t245725 = element(b_104026, 0.0); add(t245725, element(b_104026, 1.0)); }))) / 200.0); f17608(Value(t245727), Value((num(({ Value t245726 = element(b_104026, 2.0); add(t245726, element(b_104026, 3.0)); })) / 200.0)), Value(0.0), q2_103991, M7_103994); }), Value(((0.4 + (0.5 * num(dark5_103989))) * grow3_104001)), (red_104028 ? G.RED19_4890 : G.BLUE4_4892), Value((0.95 * air_103997))}; invoke(t245723, NM(1044), SITE(156116), t245724, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix3_265; undefined; });
(void)({ G.ease_267; undefined; });
return undefined;
}
// mod3 147896
Value w17613(const Call& c) { (void)c;     Value a2_104040 = c[0]; Value b_104041 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_104040), num(b_104041))), b_104041)), num(b_104041)));
}
// constructor 147900
Value w17614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104042 = c[0]; 
(void)({ const Value t245746 = gl_104042; set(self, NM(522), t245746, SITE(156127)); t245746; });
Value f3_104043 = ({ const Value t245747[] = {Value(((G.MOST17_4908 * 6.0) * 5.0))}; construct(global(NM(205), SITE(156128)), t245747, uint32_t(1)); });
{ Box* i_104044 = box(Value(0.0));
for (bool t245748 = false;; t245748 = true) { if (t245748) { i_104044 = box(i_104044->v); (i_104044->v = Value((num(i_104044->v) + 1.0)));
 } if (!({ Value t245749 = i_104044->v; less(t245749, Value(G.MOST17_4908), 0); })) break;
{
Value p_104045 = listed({call(G.rnd3_4906, undefined, nullptr, uint32_t(0)), call(G.rnd3_4906, undefined, nullptr, uint32_t(0)), call(G.rnd3_4906, undefined, nullptr, uint32_t(0))});
(void)({ const Value t245750 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t245751[] = {Value(function(w17615, "", 2, {f3_104043, p_104045, Value(reinterpret_cast<uint64_t>(i_104044), 0)}, 2))}; invoke(t245750, NM(21), SITE(156129), t245751, uint32_t(1)); }); });
}
} }
(void)({ const Value t245754 = ({ const Value t245752 = gl_104042; ({ const Value t245753[] = {TX(13940), f3_104043}; invoke(t245752, NM(1889), SITE(156130), t245753, uint32_t(2)); }); }); set(self, NM(1889), t245754, SITE(156131)); t245754; });
(void)({ const Value t245755 = Value(object()); set(self, NM(474), t245755, SITE(156132)); t245755; });
(void)({ const double t245756 = 1.0; set(self, NM(802), Value(t245756), SITE(156133)); t245756; });
return self;
}
// canAhead 148559
Value w17655(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_4950, null)) {
{
(void)({ const Value t246232 = G.GL2_4845; invoke(t246232, NM(766), SITE(156481), nullptr, uint32_t(0)); });
(void)(G.can4_4950 = Value(!!truthy(get(G.GL2_4845, NM(814), SITE(156482)))));
}
}
return G.can4_4950;
}
// snowy 148619
Value w17664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104299 = c[0]; Value L5_104300 = c[1]; Value here3_104301 = c[2]; 
Value W9_104302 = (equal(get(get(get(self, NM(4), SITE(156575)), NM(104), SITE(156576)), NM(80), SITE(156577)), TX(191)) ? Value(0.0) : ({ const Value t246327 = get(K2_104299, NM(613), SITE(156574)); truthy(t246327) ? t246327 : Value(0.0); }));
if (less(W9_104302, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S44_104303 = ({ const Value t246328 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t246329[] = {Value(function(w17665, "", 2, {here3_104301}, 2))}; invoke(t246328, NM(16), SITE(156578), t246329, uint32_t(1)); }); }); Value a2_104304 = ({ const Value t246330 = K2_104299; ({ const Value t246331[] = {get(L5_104300, NM(104), SITE(156579)), S44_104303, Value(({ double t246333 = (0.22 + (0.16 * num(({ const Value t246332 = get(L5_104300, NM(606), SITE(156580)); truthy(t246332) ? t246332 : Value(0.0); })))); (t246333 + (0.62 * num(get(L5_104300, NM(576), SITE(156581))))); }))}; invoke(t246330, NM(556), SITE(156582), t246331, uint32_t(3)); }); }); Value b_104305 = ({ const Value t246334 = K2_104299; ({ const Value t246335[] = {get(L5_104300, NM(13), SITE(156583)), get(L5_104300, NM(579), SITE(156584)), Value(0.6)}; invoke(t246334, NM(556), SITE(156585), t246335, uint32_t(3)); }); });
return ({ Arr* t246336 = array(2); spread(t246336, ({ const Value t246339 = ({ const Value t246337 = K2_104299; ({ const Value t246338[] = {a2_104304, b_104305, Value((0.34 * (1.0 - num(get(L5_104300, NM(576), SITE(156586))))))}; invoke(t246337, NM(556), SITE(156587), t246338, uint32_t(3)); }); }); ({ const Value t246340[] = {Value(function(w17666, "", 1, {}, 2))}; invoke(t246339, NM(16), SITE(156588), t246340, uint32_t(1)); }); })); t246336->push(Value(Jmin(1.0, num(W9_104302)))); Value{t246336}; });
}
// function 148885
Value w17689(const Call& c) { (void)c;   const Value s2_104421 = c.fn->held_()[0]; const Value back6_104433 = c.fn->held_()[1];  Value q2_104516 = c[0]; 
return ({ const Value t247325 = get(q2_104516, NM(552), SITE(157477)); !truthy(t247325) ? t247325 : Value(({ Value t247324 = add(get(q2_104516, NM(103), SITE(157478)), Value(200.0)); less(t247324, Value(((num(s2_104421) - num(back6_104433)) - 4.0)), 1); })); });
}
// function 149056
Value w17714(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104417 = c.fn->held_()[0];   
return f4872(self, st6_104417);
}
// gap 151334
Value w17913(const Call& c) { Globals& G = *now_; (void)c;     Value o_105860 = c[0]; Value u_105861 = c[1]; 
double s2_105862 = (0.5 + ({ double t250243 = (0.5 * std::cos((num(u_105861) * 2.4))); (t250243 * (less(u_105861, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t250244[] = {o_105860, Value(G.STAND2_5032), Value((-2.0)), Value(0.0), TX(14024), TX(14024)}; call(G.pose3_5048, undefined, t250244, uint32_t(6)); });
(void)({ const double t250245 = 0.3; put(o_105860, Value(9.0), Value(t250245)); t250245; });
(void)({ const double t250246 = 0.32; put(o_105860, Value(11.0), Value(t250246)); t250246; });
(void)({ const double t250248 = (-num(({ const Value t250247[] = {Value(0.05), Value(0.18), Value(s2_105862)}; call(G.mix12_5014, undefined, t250247, uint32_t(3)); }))); put(o_105860, Value(13.0), Value(t250248)); t250248; });
return undefined;
}
// step 151460
Value w17927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_105899 = c[0]; 
Value p_105900 = get(self, NM(124), SITE(159984));
if (!truthy(p_105900)) {
{
(void)({ const bool t250393 = true; set(self, NM(1072), Value(t250393), SITE(159985)); t250393; });
return undefined;
}
}
(void)({ const Value t250394 = self; const Value t250396 = get(t250394, NM(174), SITE(159986)); const Value t250397 = add(t250396, dt_105899); set(t250394, NM(174), t250397, SITE(159987)); t250397; });
Value u_105901 = get(self, NM(174), SITE(159988)); Value n3_105902 = get(self, NM(126), SITE(159989)); Value s2_105903 = get(self, NM(103), SITE(159990));
(void)({ const double t250398 = 0.0; put(n3_105902, Value(13.0), Value(t250398)); t250398; });
if (equal(get(p_105900, NM(1127), SITE(159991)), TX(1183))) {
{
(void)({ const Value t250399 = p_105900; ({ const Value t250400[] = {self}; invoke(t250399, NM(116), SITE(159992), t250400, uint32_t(1)); }); });
(void)({ const Value t250401 = self; invoke(t250401, NM(113), SITE(159993), nullptr, uint32_t(0)); });
return ({ const Value t250402 = self; ({ const Value t250403[] = {Value(0.0)}; invoke(t250402, NM(681), SITE(159994), t250403, uint32_t(1)); }); });
}
}
if (equal(get(p_105900, NM(1127), SITE(159995)), TX(143))) {
{
(void)({ const Value t250407 = ({ const Value t250404[] = {get(self, NM(3731), SITE(159996)), Value(({ Value t250405 = get(p_105900, NM(428), SITE(159997)); (num(t250405) * G.D6_5009); })), ({ const Value t250406[] = {Value((num(u_105901) / num(get(p_105900, NM(550), SITE(159998)))))}; call(G.ease10_5015, undefined, t250406, uint32_t(1)); })}; call(G.mix12_5014, undefined, t250404, uint32_t(3)); }); set(self, NM(169), t250407, SITE(159999)); t250407; });
(void)({ const Value t250408 = s2_105903; ({ const Value t250409[] = {get(self, NM(171), SITE(160000))}; invoke(t250408, NM(76), SITE(160001), t250409, uint32_t(1)); }); });
(void)({ const double t250410 = 0.0; put(s2_105903, Value(13.0), Value(t250410)); t250410; });
double l_105904 = (std::sin(({ Value t250412 = ({ const Value t250411[] = {Value((num(u_105901) / num(get(p_105900, NM(550), SITE(160002)))))}; call(G.clamp19_5013, undefined, t250411, uint32_t(1)); }); (num(t250412) * G.TAU63_5008); })) * 0.05);
(void)({ const Value t250413 = add(element(get(self, NM(171), SITE(160003)), 4.0), Value(Jmax(0.0, l_105904))); put(s2_105903, Value(4.0), t250413); t250413; });
(void)({ const Value t250414 = add(element(get(self, NM(171), SITE(160004)), 7.0), Value(Jmax(0.0, (-l_105904)))); put(s2_105903, Value(7.0), t250414); t250414; });
if (less(u_105901, get(p_105900, NM(550), SITE(160005)), 3)) {
(void)({ const Value t250415 = self; invoke(t250415, NM(113), SITE(160006), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_105900, NM(1127), SITE(160007)), TX(14027))) {
{
(void)({ const Value t250416 = G.DO_5050; const Value t250417 = element(t250416, get(p_105900, NM(126), SITE(160008))); ({ const Value t250418[] = {n3_105902, u_105901, get(p_105900, NM(550), SITE(160009))}; call(t250417, t250416, t250418, uint32_t(3)); }); });
(void)({ const Value t250419 = self; ({ const Value t250420[] = {n3_105902, get(p_105900, NM(126), SITE(160010))}; invoke(t250419, NM(761), SITE(160011), t250420, uint32_t(2)); }); });
(void)({ const Value t250421 = self; ({ const Value t250422[] = {Value((num(u_105901) / 0.3))}; invoke(t250421, NM(684), SITE(160012), t250422, uint32_t(1)); }); });
if (less(u_105901, get(p_105900, NM(550), SITE(160013)), 3)) {
(void)({ const Value t250423 = self; invoke(t250423, NM(113), SITE(160014), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_105900, NM(1127), SITE(160015)), TX(501))) {
{
double want_105905 = (less(get(p_105900, NM(370), SITE(160016)), Value(0.0), 1) ? 0.0 : 180.0); Value turn8_105906 = ({ const Value t250426 = get(p_105900, NM(3732), SITE(160017)); truthy(t250426) ? t250426 : Value(({ const double t250425 = ((std::fabs(({ Value t250424 = get(self, NM(3731), SITE(160018)); (num(t250424) - (want_105905 * G.D6_5009)); })) > 1.0) ? 0.4 : 0.2); set(p_105900, NM(3732), Value(t250425), SITE(160019)); t250425; })); });
(void)({ const Value t250429 = (less(u_105901, turn8_105906, 0) ? ({ const Value t250427[] = {get(self, NM(3731), SITE(160020)), Value((want_105905 * G.D6_5009)), ({ const Value t250428[] = {Value((num(u_105901) / num(turn8_105906)))}; call(G.ease10_5015, undefined, t250428, uint32_t(1)); })}; call(G.mix12_5014, undefined, t250427, uint32_t(3)); }) : Value((want_105905 * G.D6_5009))); set(self, NM(169), t250429, SITE(160021)); t250429; });
if (less(u_105901, Value((num(turn8_105906) * 0.5)), 0)) {
{
(void)({ const Value t250430 = self; ({ const Value t250431[] = {Value(0.0)}; invoke(t250430, NM(684), SITE(160022), t250431, uint32_t(1)); }); });
return undefined;
}
}
double dp_105907 = (truthy(get(p_105900, NM(617), SITE(160026))) ? ({ double t250434 = ({ double t250432 = (num(get(p_105900, NM(296), SITE(160023))) * num(dt_105899)); (t250432 / G.RUNLONG_5036); }); (t250434 * num(({ const Value t250433[] = {Value((0.25 + ((num(u_105901) - (num(turn8_105906) * 0.5)) * 1.6)))}; call(G.clamp19_5013, undefined, t250433, uint32_t(1)); }))); }) : ({ double t250435 = (num(get(p_105900, NM(296), SITE(160024))) * num(dt_105899)); (t250435 / num(get(p_105900, NM(207), SITE(160025)))); })); double go4_105908 = (truthy(get(p_105900, NM(617), SITE(160028))) ? (G.RUNLONG_5036 * dp_105907) : (num(get(p_105900, NM(207), SITE(160027))) * dp_105907));
(void)({ const Value t250436 = p_105900; const Value t250438 = get(t250436, NM(124), SITE(160029)); const Value t250439 = add(t250438, Value(dp_105907)); set(t250436, NM(124), t250439, SITE(160030)); t250439; });
(void)({ const Value t250440 = p_105900; const Value t250442 = get(t250440, NM(1135), SITE(160031)); const Value t250443 = add(t250442, Value(go4_105908)); set(t250440, NM(1135), t250443, SITE(160032)); t250443; });
(void)({ const Value t250444 = self; const Value t250446 = get(t250444, NM(7), SITE(160033)); const Value t250447 = add(t250446, Value((go4_105908 * num(get(p_105900, NM(370), SITE(160034)))))); set(t250444, NM(7), t250447, SITE(160035)); t250447; });
(void)({ Value t250448 = get(p_105900, NM(124), SITE(160036)); Value t250449 = get(p_105900, NM(739), SITE(160037)); f5350(t250448, t250449, get(p_105900, NM(617), SITE(160038)), n3_105902); });
(void)({ const Value t250450 = self; ({ const Value t250451[] = {n3_105902, TX(501)}; invoke(t250450, NM(761), SITE(160039), t250451, uint32_t(2)); }); });
(void)({ const Value t250452 = self; ({ const Value t250453[] = {Value(((num(u_105901) - (num(turn8_105906) * 0.5)) / 0.28))}; invoke(t250452, NM(684), SITE(160040), t250453, uint32_t(1)); }); });
if ((truthy(get(p_105900, NM(617), SITE(160046))) ? (({ Value t250454 = get(p_105900, NM(1135), SITE(160041)); less(t250454, Value((num(get(p_105900, NM(85), SITE(160042))) - 0.35)), 3); }) && (Jmod((num(get(p_105900, NM(124), SITE(160043))) * 2.0), 1.0) < 0.24)) : ({ Value t250455 = get(p_105900, NM(124), SITE(160044)); less(t250455, Value((0.13 + (num(get(p_105900, NM(869), SITE(160045))) * 0.5))), 3); }))) {
{
double c2_105909 = ({ Value t250456 = get(p_105900, NM(124), SITE(160047)); (num(t250456) - std::floor(num(get(p_105900, NM(124), SITE(160048))))); });
(void)({ const Value t250459 = made(SHAPE(2448), {TX(5326), Value(0.42), ({ Value t250458 = get(self, NM(7), SITE(160049)); add(t250458, Value(({ Value t250457 = get(p_105900, NM(370), SITE(160050)); (num(t250457) * num(element(n3_105902, ((c2_105909 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(124), t250459, SITE(160051)); t250459; });
(void)({ const Value t250460 = get(self, NM(171), SITE(160052)); ({ const Value t250461[] = {s2_105903}; invoke(t250460, NM(76), SITE(160053), t250461, uint32_t(1)); }); });
(void)({ const Value t250462 = get(self, NM(7), SITE(160054)); set(self, NM(321), t250462, SITE(160055)); t250462; });
(void)({ const double t250463 = 0.0; set(self, NM(174), Value(t250463), SITE(160056)); t250463; });
}
}
return undefined;
}
}
if (equal(get(p_105900, NM(1127), SITE(160057)), TX(5326))) {
{
(void)({ const Value t250464 = G.DO_5050; ({ const Value t250465[] = {n3_105902, Value(0.0)}; invoke(t250464, NM(875), SITE(160058), t250465, uint32_t(2)); }); });
(void)({ const Value t250466 = self; ({ const Value t250467[] = {n3_105902, TX(500)}; invoke(t250466, NM(761), SITE(160059), t250467, uint32_t(2)); }); });
(void)({ const Value t250470 = ({ const Value t250468[] = {get(self, NM(321), SITE(160060)), get(p_105900, NM(7), SITE(160061)), ({ const Value t250469[] = {Value((num(u_105901) / num(get(p_105900, NM(550), SITE(160062)))))}; call(G.ease10_5015, undefined, t250469, uint32_t(1)); })}; call(G.mix12_5014, undefined, t250468, uint32_t(3)); }); set(self, NM(7), t250470, SITE(160063)); t250470; });
(void)({ const Value t250471 = self; ({ const Value t250472[] = {Value((num(u_105901) / num(get(p_105900, NM(550), SITE(160064)))))}; invoke(t250471, NM(684), SITE(160065), t250472, uint32_t(1)); }); });
(void)({ const Value t250473 = s2_105903; const Value t250474 = Value((({ Value t250477 = element(get(self, NM(171), SITE(160066)), 3.0); less(t250477, element(get(self, NM(171), SITE(160067)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t250475 = element(t250473, t250474); const Value t250476 = add(t250475, Value((std::sin((num(({ const Value t250478[] = {Value((num(u_105901) / num(get(p_105900, NM(550), SITE(160068)))))}; call(G.clamp19_5013, undefined, t250478, uint32_t(1)); })) * M_PI)) * 0.045))); put(t250473, t250474, t250476); t250476; });
if (less(u_105901, get(p_105900, NM(550), SITE(160069)), 3)) {
(void)({ const Value t250479 = self; invoke(t250479, NM(113), SITE(160070), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_105900, NM(1127), SITE(160071)), TX(14028))) {
{
(void)({ const Value t250480 = self; ({ const Value t250481[] = {p_105900, u_105901}; invoke(t250480, NM(121), SITE(160072), t250481, uint32_t(2)); }); });
if (less(u_105901, get(p_105900, NM(101), SITE(160073)), 3)) {
(void)({ const Value t250482 = self; invoke(t250482, NM(113), SITE(160074), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// clip 151553
Value w17930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105917 = c[0]; Value u_105918 = c[1]; 
Value K2_105919 = get(p_105917, NM(112), SITE(160083)); Value n3_105920 = lengthOf(K2_105919, SITE(160084));
double i_105921 = 0.0;
while ((({ double t250502 = i_105921; (t250502 < (num(n3_105920) - 2.0)); }) && less(get(element(K2_105919, (i_105921 + 1.0)), NM(174), SITE(160085)), u_105918, 2))) {
(i_105921 = (i_105921 + 1.0));
}
Value a2_105922 = element(K2_105919, i_105921); Value b_105923 = element(K2_105919, (i_105921 + 1.0)); double h4_105924 = ({ Value t250503 = get(b_105923, NM(174), SITE(160086)); (num(t250503) - num(get(a2_105922, NM(174), SITE(160087)))); }); Value f3_105925 = ({ const Value t250504[] = {Value(((num(u_105918) - num(get(a2_105922, NM(174), SITE(160088)))) / h4_105924))}; call(G.clamp19_5013, undefined, t250504, uint32_t(1)); }); Value z_105926 = element(K2_105919, (i_105921 - 1.0)); Value e_105927 = element(K2_105919, (i_105921 + 2.0)); double f22_105928 = (num(f3_105925) * num(f3_105925)); double f32_105929 = (f22_105928 * num(f3_105925));
{ double j_105930 = 0.0;
for (; (j_105930 < 15.0); (j_105930 = (j_105930 + 1.0))) {
{
Value v0_105931 = ({ Value t250506 = get(a2_105922, NM(296), SITE(160089)); element(t250506, j_105930); }); Value v1_105932 = ({ Value t250507 = get(b_105923, NM(296), SITE(160090)); element(t250507, j_105930); }); double d_105933 = ((num(v1_105932) - num(v0_105931)) / h4_105924);
double m0_105934 = 0.0; double m1_105935 = 0.0;
if (truthy(z_105926)) {
{
double q2_105937 = ({ double t250510 = (num(v0_105931) - num(({ Value t250508 = get(z_105926, NM(296), SITE(160091)); element(t250508, j_105930); }))); (t250510 / ({ Value t250509 = get(a2_105922, NM(174), SITE(160092)); (num(t250509) - num(get(z_105926, NM(174), SITE(160093)))); })); });
if (((q2_105937 * d_105933) > 0.0)) {
(void)(m0_105934 = (((2.0 * q2_105937) * d_105933) / (q2_105937 + d_105933)));
}
}
}
if (truthy(e_105927)) {
{
double q2_105938 = ({ double t250513 = (num(({ Value t250511 = get(e_105927, NM(296), SITE(160094)); element(t250511, j_105930); })) - num(v1_105932)); (t250513 / ({ Value t250512 = get(e_105927, NM(174), SITE(160095)); (num(t250512) - num(get(b_105923, NM(174), SITE(160096)))); })); });
if (((q2_105938 * d_105933) > 0.0)) {
(void)(m1_105935 = (((2.0 * q2_105938) * d_105933) / (q2_105938 + d_105933)));
}
}
}
double v_105936 = ({ double t250517 = ({ double t250516 = ({ double t250515 = ((((2.0 * f32_105929) - (3.0 * f22_105928)) + 1.0) * num(v0_105931)); (t250515 + ({ double t250514 = (num(add(Value((f32_105929 - (2.0 * f22_105928))), f3_105925)) * h4_105924); (t250514 * m0_105934); })); }); (t250516 + (((3.0 * f22_105928) - (2.0 * f32_105929)) * num(v1_105932))); }); (t250517 + (((f32_105929 - f22_105928) * h4_105924) * m1_105935)); });
if (({ double t250518 = j_105930; (t250518 < G.N6_5045); })) {
(void)({ Value t250520 = get(self, NM(126), SITE(160097)); ({ const double t250519 = v_105936; put(t250520, Value(j_105930), Value(t250519)); t250519; }); });
} else {
if ((j_105930 == 13.0)) {
(void)({ const Value t250521 = add(get(p_105917, NM(7), SITE(160098)), Value(v_105936)); set(self, NM(7), t250521, SITE(160099)); t250521; });
} else {
(void)({ const double t250522 = v_105936; set(self, NM(169), Value(t250522), SITE(160100)); t250522; });
}
}
}
} }
(void)({ Value t250524 = get(self, NM(126), SITE(160101)); ({ const double t250523 = 0.0; put(t250524, Value(G.N6_5045), Value(t250523)); t250523; }); });
if (truthy(get(p_105917, NM(177), SITE(160102)))) {
(void)({ const Value t250525 = get(self, NM(103), SITE(160103)); ({ const Value t250526[] = {get(self, NM(126), SITE(160104))}; invoke(t250525, NM(76), SITE(160105), t250526, uint32_t(1)); }); });
} else {
(void)({ const Value t250527 = self; ({ const Value t250528[] = {Value((num(u_105918) / 0.25))}; invoke(t250527, NM(684), SITE(160106), t250528, uint32_t(1)); }); });
}
(void)({ const Value t250529 = (less(f3_105925, Value(0.5), 0) ? get(a2_105922, NM(1963), SITE(160107)) : get(b_105923, NM(1963), SITE(160108))); set(self, NM(1963), t250529, SITE(160109)); t250529; });
return undefined;
}
// arms 153392
Value w18038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_106728 = get(self, NM(495), SITE(162335)); Value k_106729 = get(self, NM(83), SITE(162336));
return ((equal(k_106729, TX(772)) || equal(k_106729, TX(4196))) ? TX(195) : (truthy(({ const Value t253074 = ({ Value t253069; t253069 = ({ const Value t253070 = element(G.ART2_708, i_106728); if (t253070.none()) goto L253068; get(t253070, NM(137), SITE(162337)); }); L253068: t253069; }); truthy(t253074) ? t253074 : ({ Value t253072; t253072 = ({ const Value t253073 = element(G.ART2_708, i_106728); if (t253073.none()) goto L253071; get(t253073, NM(378), SITE(162338)); }); L253071: t253072; }); })) ? TX(1779) : TX(2)));
}
// function 153680
Value w18054(const Call& c) { (void)c;   const Value t_106837 = c.fn->held_()[0];  Value i_106838 = c[0]; 
return ({ const Value t253505 = ({ const Value t253503 = Value(Jmin(255.0, (Jround((num(({ const Value t253500[] = {({ const Value t253501 = t_106837; ({ const Value t253502[] = {i_106838, add(i_106838, Value(2.0))}; invoke(t253501, NM(74), SITE(162678), t253502, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162677)), undefined, t253500, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t253504[] = {Value(16.0)}; invoke(t253503, NM(1193), SITE(162679), t253504, uint32_t(1)); }); }); ({ const Value t253506[] = {Value(2.0), TX(10)}; invoke(t253505, NM(1194), SITE(162680), t253506, uint32_t(2)); }); });
}
// hex12 153723
Value w18060(const Call& c) { (void)c;     Value s2_106862 = c[0]; 
Value q2_106863 = ({ const Value t253523 = regex(TX(13930), "i"); ({ const Value t253524[] = {({ const Value t253525 = s2_106862; truthy(t253525) ? t253525 : TX(2); })}; invoke(t253523, NM(553), SITE(162697), t253524, uint32_t(1)); }); });
return (truthy(q2_106863) ? ({ const Value t253526 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t253527[] = {Value(function(w18061, "", 1, {q2_106863}, 2))}; invoke(t253526, NM(16), SITE(162698), t253527, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// function 154697
Value w18142(const Call& c) { Globals& G = *now_; (void)c;   const Value v_107446 = c.fn->held_()[0]; const double kin5_107434 = num(c.fn->held_()[1]);  Value n3_107448 = c[0]; Value k_107449 = c[1]; 
return add(n3_107448, Value(((({ Value t255064 = element(v_107446, k_107449); (num(t255064) * num(element(G.LAMPS_347, k_107449))); }) - num(n3_107448)) * kin5_107434)));
}
// map 155306
Value w18185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107740 = c[0]; Value w_107741 = c[1]; Value H7_107742 = c[2]; Value end2_107743 = c[3]; Value FIN_107744 = c[4]; Value t_107745 = c[5]; Value rival_107746 = c[6]; Value air_107747 = c[7]; Value brief_107748 = c[8]; 
double P15_107749 = 6.0; double W9_107750 = ((num(w_107741) - (P15_107749 * 2.0)) - 4.0); Value ys_107752 = (truthy(air_107747) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H7_107742) * 0.42)), Value(({ double t256162 = (num(H7_107742) * 0.72); Jmin(t256162, (num(H7_107742) - 17.0)); }))}));
if (truthy(air_107747)) {
{
(void)({ const Value t256163 = TX(2070); set(x_107740, NM(37), t256163, SITE(165330)); t256163; });
(void)({ const double t256164 = 5.0; set(x_107740, NM(25), Value(t256164), SITE(165331)); t256164; });
}
}
(void)({ const Value t256166 = ({ const Value t256165[] = {Value(11.0)}; call(G.F_31, undefined, t256165, uint32_t(1)); }); set(x_107740, NM(26), t256166, SITE(165332)); t256166; });
double free4_107753 = 1000000000.0;
(void)({ const Value t256167 = TX(11); set(x_107740, NM(31), t256167, SITE(165333)); t256167; });
for (Walk t256168(({ const Value t256173 = ({ const Value t256171 = ({ Arr* t256170 = array(2); t256170->push(listed({TX(2), Value(0.0)})); spread(t256170, G.SPLITS_26); Value{t256170}; }); ({ const Value t256172[] = {Value(function(w18187, "", 1, {FIN_107744}, 2))}; invoke(t256171, NM(70), SITE(165334), t256172, uint32_t(1)); }); }); invoke(t256173, NM(59), SITE(165335), nullptr, uint32_t(0)); })); t256168.next();) { const Value t256169 = listOf(t256168.now()); Value n3_107758 = element(t256169, 0.0); Value m3_107759 = element(t256169, 1.0);
{
bool last4_107760 = (std::fabs((num(m3_107759) - num(FIN_107744))) < 3.0);
(void)({ const Value t256174 = (last4_107760 ? get(G.C_30, NM(39), SITE(165336)) : (truthy(air_107747) ? TX(14105) : get(G.C_30, NM(1621), SITE(165337)))); set(x_107740, NM(27), t256174, SITE(165338)); t256174; });
(void)({ const Value t256175 = x_107740; ({ const Value t256176[] = {Value(f18186(m3_107759, P15_107749, FIN_107744, end2_107743, W9_107750)), Value(({ Value t256177 = element(ys_107752, 0.0); (num(t256177) - (truthy(air_107747) ? 4.0 : 7.0)); })), Value((last4_107760 ? 2.0 : 1.0)), Value(({ double t256179 = ({ Value t256178 = element(ys_107752, 1.0); (num(t256178) - num(element(ys_107752, 0.0))); }); (t256179 + (truthy(air_107747) ? 8.0 : 14.0)); }))}; invoke(t256175, NM(46), SITE(165339), t256176, uint32_t(4)); }); });
if (truthy(({ const bool t256181 = (({ double t256180 = f18186(m3_107759, P15_107749, FIN_107744, end2_107743, W9_107750); (t256180 < free4_107753); }) && (f18186(m3_107759, P15_107749, FIN_107744, end2_107743, W9_107750) > 22.0)); !t256181 ? Value(t256181) : n3_107758; }))) {
{
(void)({ const Value t256182 = (truthy(air_107747) ? get(G.C_30, NM(39), SITE(165340)) : get(G.C_30, NM(215), SITE(165341))); set(x_107740, NM(27), t256182, SITE(165342)); t256182; });
(void)({ const Value t256183[] = {x_107740, n3_107758, Value(f18186(m3_107759, P15_107749, FIN_107744, end2_107743, W9_107750)), Value((truthy(air_107747) ? 10.0 : 11.0)), Value(3.0)}; call(G.ink_55, undefined, t256183, uint32_t(5)); });
(void)(free4_107753 = (f18186(m3_107759, P15_107749, FIN_107744, end2_107743, W9_107750) - 58.0));
}
}
}
}
(void)({ const Value t256184 = TX(13); set(x_107740, NM(31), t256184, SITE(165343)); t256184; });
(void)({ const Value t256185 = ys_107752; ({ const Value t256186[] = {Value(function(w18188, "", 2, {air_107747, x_107740, FIN_107744, end2_107743, Value(P15_107749), Value(W9_107750)}, 2))}; invoke(t256185, NM(21), SITE(165344), t256186, uint32_t(1)); }); });
(void)({ const Value t256187 = get(G.C_30, NM(24), SITE(165345)); set(x_107740, NM(27), t256187, SITE(165346)); t256187; });
(void)({ const Value t256188 = x_107740; ({ const Value t256189[] = {Value(f18186(end2_107743, P15_107749, FIN_107744, end2_107743, W9_107750)), Value(({ Value t256190 = element(ys_107752, 0.0); (num(t256190) - (truthy(air_107747) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t256192 = ({ Value t256191 = element(ys_107752, 1.0); (num(t256191) - num(element(ys_107752, 0.0))); }); (t256192 + (truthy(air_107747) ? 8.0 : 14.0)); }))}; invoke(t256188, NM(46), SITE(165347), t256189, uint32_t(4)); }); });

if (truthy(rival_107746)) {
(void)({ Value t256193 = get(rival_107746, NM(1911), SITE(165348)); Value t256194 = element(ys_107752, 0.0); f18189(t256193, t256194, (truthy(air_107747) ? TX(6466) : TX(14106)), undefined, x_107740, P15_107749, FIN_107744, end2_107743, W9_107750); });
}
(void)({ Value t256196 = ({ const Value t256195 = get(t_107745, NM(1911), SITE(165349)); truthy(t256195) ? t256195 : Value(0.0); }); Value t256197 = element(ys_107752, 1.0); f18189(t256196, t256197, get(G.C_30, NM(39), SITE(165350)), Value(true), x_107740, P15_107749, FIN_107744, end2_107743, W9_107750); });
double left_107755 = (equal(get(t_107745, NM(1912), SITE(165353)), Value(3.0)) ? (num(end2_107743) - num(get(t_107745, NM(1911), SITE(165351)))) : (num(FIN_107744) - num(get(t_107745, NM(1911), SITE(165352)))));
if ((!truthy(brief_107748) && (equal(get(t_107745, NM(1912), SITE(165354)), Value(2.0)) || equal(get(t_107745, NM(1912), SITE(165355)), Value(3.0))))) {
{
(void)({ const Value t256199 = ({ const Value t256198[] = {Value((truthy(air_107747) ? 13.0 : 12.0)), Value((truthy(air_107747) ? 600.0 : 500.0))}; call(G.F_31, undefined, t256198, uint32_t(2)); }); set(x_107740, NM(26), t256199, SITE(165356)); t256199; });
(void)({ const Value t256200 = ((equal(get(t_107745, NM(1912), SITE(165360)), Value(3.0)) && (left_107755 < 80.0)) ? get(G.C_30, NM(24), SITE(165357)) : (truthy(air_107747) ? get(G.C_30, NM(39), SITE(165358)) : get(G.C_30, NM(215), SITE(165359)))); set(x_107740, NM(27), t256200, SITE(165361)); t256200; });
(void)({ const Value t256201 = TX(9); set(x_107740, NM(31), t256201, SITE(165362)); t256201; });
(void)({ const Value t256202 = x_107740; ({ const Value t256203[] = {glue({({ const Value t256204 = Value(Jmax(0.0, left_107755)); ({ const Value t256205[] = {Value(0.0)}; invoke(t256204, NM(437), SITE(165363), t256205, uint32_t(1)); }); }), TX(14107), (equal(get(t_107745, NM(1912), SITE(165364)), Value(3.0)) ? TX(14108) : TX(14109))}), Value(({ double t256206 = f18186((equal(get(t_107745, NM(1912), SITE(165365)), Value(3.0)) ? end2_107743 : FIN_107744), P15_107749, FIN_107744, end2_107743, W9_107750); (t256206 - (equal(get(t_107745, NM(1912), SITE(165366)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_107747) ? 43.0 : (num(H7_107742) - 1.0)))}; invoke(t256202, NM(33), SITE(165367), t256203, uint32_t(3)); }); });
(void)({ const Value t256207 = TX(13); set(x_107740, NM(31), t256207, SITE(165368)); t256207; });
}
}
(void)({ const Value t256208 = TX(534); set(x_107740, NM(37), t256208, SITE(165369)); t256208; });
(void)({ const double t256209 = 0.0; set(x_107740, NM(25), Value(t256209), SITE(165370)); t256209; });
return undefined;
}
// has7 155544
Value w18196(const Call& c) { Globals& G = *now_; (void)c;     Value i_107819 = c[0]; 
return Value(!!truthy(element(G.BOOK_5117, i_107819)));
}
// mine3 155602
Value w18218(const Call& c) { Globals& G = *now_; (void)c;     Value id_107844 = c[0]; Value k_107845 = c[1]; 
return ({ const Value t256411 = ({ const Value t256407 = ({ const Value t256406 = ({ const Value t256403 = k_107845; ({ const Value t256404[] = {({ const Value t256405[] = {id_107844}; call(G.pre_5139, undefined, t256405, uint32_t(1)); })}; invoke(t256403, NM(201), SITE(165540), t256404, uint32_t(1)); }); }); !truthy(t256406) ? t256406 : Value(!equal(k_107845, G.G18_5134)); }); !truthy(t256407) ? t256407 : Value(!equal(k_107845, G.HI_5135)); }); !truthy(t256411) ? t256411 : ({ const Value t256410 = id_107844; truthy(t256410) ? t256410 : Value(!truthy(({ const Value t256408 = regex(TX(14124), ""); ({ const Value t256409[] = {k_107845}; invoke(t256408, NM(72), SITE(165541), t256409, uint32_t(1)); }); }))); }); });
}
// n3 156022
Value f18287(Value m3_108008, bool ft_108001) { 
return (ft_108001 ? add(({ const Value t256990 = Value((num(m3_108008) * 3.2808)); ({ const Value t256991[] = {Value(1.0)}; invoke(t256990, NM(437), SITE(166132), t256991, uint32_t(1)); }); }), TX(2042)) : add(({ const Value t256992 = m3_108008; ({ const Value t256993[] = {Value(2.0)}; invoke(t256992, NM(437), SITE(166133), t256993, uint32_t(1)); }); }), TX(1964)));
}
// who 156634
Value w18330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value no_108120 = c[0]; 
return ({ const Value t257232 = get(get(self, NM(542), SITE(166353)), NM(3900), SITE(166354)); ({ const Value t257233[] = {Value(function(w18331, "", 1, {no_108120}, 2))}; invoke(t257232, NM(208), SITE(166355), t257233, uint32_t(1)); }); });
}
// clamp24 156962
Value w18352(const Call& c) { (void)c;     Value x_108221 = c[0]; Value t257652 = c[1]; if (t257652.undef()) t257652 = Value(0.0); Value a2_108222 = t257652; Value t257653 = c[2]; if (t257653.undef()) t257653 = Value(1.0); Value b_108223 = t257653; 
return (less(x_108221, a2_108222, 0) ? a2_108222 : (less(x_108221, b_108223, 1) ? b_108223 : x_108221));
}
// acrossOf 157180
Value w18375(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108324 = c[0]; 
return Value(({ Value t257970 = ({ const Value t257969 = ({ Value t257968 = G.SIDE7_5225; element(t257968, get(q2_108324, NM(495), SITE(167008))); }); !t257969.none() ? t257969 : Value(0.85); }); (num(t257970) * G.G20_5236); }));
}
// swims 157381
Value w18389(const Call& c) { Globals& G = *now_; (void)c;     Value mm_108380 = c[0]; Value v_108381 = c[1]; 
double f3_108382 = (22.2 * Jpow((num(mm_108380) / 7.0), (-0.259)));
return Value(({ Value t258102 = ({ const Value t258100[] = {Value(((num(mm_108380) - 0.6) / 1.2))}; call(G.soft01_5265, undefined, t258100, uint32_t(1)); }); (num(t258102) * num(({ const Value t258101[] = {Value(((num(v_108381) - (0.66 * f3_108382)) / (0.55 * f3_108382)))}; call(G.soft01_5265, undefined, t258101, uint32_t(1)); }))); }));
}
// behind 157506
Value w18402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108442 = c[0]; Value v_108443 = c[1]; 
double want_108444 = 999.0; double tow_108445 = 0.0;
(void)({ const bool t258332 = false; set(self, NM(2696), Value(t258332), SITE(167382)); t258332; });
Value S44_108446 = get(self, NM(846), SITE(167383)); double B14_108447 = (({ double t258335 = ({ double t258334 = ({ Value t258333 = get(self, NM(1150), SITE(167384)); (num(t258333) * num(get(get(self, NM(806), SITE(167385)), NM(392), SITE(167386)))); }); (t258334 * num(get(get(self, NM(1556), SITE(167387)), NM(2019), SITE(167388)))); }); (t258335 * num(get(self, NM(3921), SITE(167389)))); }) * 0.8);
{ double i_108448 = 0.0;
for (; ({ double t258337 = i_108448; less(Value(t258337), get(H7_108442, NM(126), SITE(167390)), 0); }); (i_108448 = (i_108448 + 1.0))) {
{
Value b_108449 = ({ Value t258338 = get(H7_108442, NM(292), SITE(167391)); element(t258338, i_108448); });
if (equal(b_108449, self)) {
continue;
}
double ds_108450 = ({ Value t258339 = get(b_108449, NM(103), SITE(167392)); (num(t258339) - num(get(self, NM(103), SITE(167393)))); });
if (((ds_108450 <= 0.0) || (ds_108450 > 260.0))) {
continue;
}
double gap3_108451 = (ds_108450 - (num(({ Value t258340 = get(b_108449, NM(85), SITE(167394)); add(t258340, get(self, NM(85), SITE(167395))); })) / 2.0)); Value h4_108452 = (truthy(({ const Value t258346 = ({ const bool t258345 = less(v_108443, Value(8.0), 0); !t258345 ? Value(t258345) : get(b_108449, NM(3909), SITE(167398)); }); !truthy(t258346) ? t258346 : Value((gap3_108451 < 12.0)); })) ? add(({ Value t258343 = ({ const Value t258341[] = {b_108449}; call(G.halfWide_5192, undefined, t258341, uint32_t(1)); }); add(t258343, ({ const Value t258342[] = {self}; call(G.halfWide_5192, undefined, t258342, uint32_t(1)); })); }), Value(0.1)) : Value(((num(({ Value t258344 = get(b_108449, NM(4), SITE(167396)); add(t258344, get(self, NM(4), SITE(167397))); })) / 2.0) + 0.12))); double d_108453 = std::fabs(({ Value t258347 = get(b_108449, NM(8), SITE(167399)); (num(t258347) - num(get(self, NM(8), SITE(167400)))); })); Value by3_108454 = (truthy(get(b_108449, NM(3909), SITE(167404))) ? ({ Value t258349 = get(b_108449, NM(8), SITE(167401)); add(t258349, ({ const Value t258348[] = {get(b_108449, NM(850), SITE(167402)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t258348, uint32_t(3)); })); }) : get(b_108449, NM(8), SITE(167403)));
if (((gap3_108451 < 60.0) && (d_108453 < 1.6))) {
{
double share9_108461 = ({ double t258354 = ({ Value t258352 = ({ const Value t258350[] = {Value((1.6 - d_108453))}; call(G.clamp4_264, undefined, t258350, uint32_t(1)); }); (num(t258352) * Jmin(1.0, (({ Value t258351 = get(b_108449, NM(4), SITE(167405)); (num(t258351) * num(get(b_108449, NM(85), SITE(167406)))); }) / 7.5))); }); (t258354 * num(({ const Value t258353[] = {Value((num(get(b_108449, NM(296), SITE(167407))) / 30.0))}; call(G.clamp4_264, undefined, t258353, uint32_t(1)); }))); });
(void)(tow_108445 = ({ double t258355 = tow_108445; Jmax(t258355, (((less(get(b_108449, NM(2010), SITE(167408)), Value(6000.0), 1) ? 0.42 : 0.3) * share9_108461) * (1.0 - (gap3_108451 / 62.0)))); }));
}
}
bool now4_108455 = less(Value(d_108453), h4_108452, 0);
bool then_108456 = less(Value(std::fabs((num(by3_108454) - num(get(self, NM(792), SITE(167409)))))), h4_108452, 0);
if (((!now4_108455 && !then_108456) && !equal(b_108449, get(self, NM(3920), SITE(167410))))) {
continue;
}
Value bv_108457 = (truthy(get(b_108449, NM(3909), SITE(167413))) ? ({ const Value t258356 = self; ({ const Value t258357[] = {H7_108442, b_108449, Value(gap3_108451)}; invoke(t258356, NM(1314), SITE(167411), t258357, uint32_t(3)); }); }) : get(b_108449, NM(296), SITE(167412))); double u_108458 = (num(v_108443) - num(bv_108457));
if (((((u_108458 > 0.0) && now4_108455) && !then_108456) && !equal(b_108449, get(self, NM(3920), SITE(167414))))) {
{
double ay2_108462 = Jmin(4.0, (0.7 * num(get(self, NM(497), SITE(167415))))); double n3_108463 = (num(h4_108452) - d_108453); double w_108464 = std::fabs(num(get(self, NM(850), SITE(167416)))); double t_108465 = Jmax(((std::sqrt(((w_108464 * w_108464) + ((2.0 * ay2_108462) * n3_108463))) - w_108464) / ay2_108462), (n3_108463 / Jmax(0.4, Jmin((0.3 * num(v_108443)), 4.6))));
if (((gap3_108451 - (u_108458 * t_108465)) > (truthy(get(b_108449, NM(3909), SITE(167417))) ? (1.0 + (0.25 * u_108458)) : 0.6))) {
continue;
}
}
}
if (((!now4_108455 && then_108456) && (gap3_108451 < 0.0))) {
continue;
}
if ((equal(b_108449, get(self, NM(3920), SITE(167418))) && !then_108456)) {
{
double n3_108466 = (num(add(({ Value t258361 = ({ Value t258359 = ({ const Value t258358[] = {b_108449}; call(G.halfWide_5192, undefined, t258358, uint32_t(1)); }); add(t258359, Value((num(get(self, NM(4), SITE(167419))) / 2.0))); }); add(t258361, Value((2.2 * std::sin(num(({ const Value t258360[] = {Value(std::fabs(num(get(self, NM(847), SITE(167420))))), Value(0.12), Value(0.5)}; call(G.clamp4_264, undefined, t258360, uint32_t(3)); })))))); }), Value(0.12))) - d_108453); double room9_108467 = (gap3_108451 - 0.4);
if ((n3_108466 <= 0.0)) {
continue;
}
(void)(now4_108455 = true);
double w_108468 = std::fabs(num(get(self, NM(850), SITE(167421)))); double t_108469 = Jmax(((std::sqrt(((w_108468 * w_108468) + (6.0 * n3_108466))) - w_108468) / 3.0), (n3_108466 / (1.2 + (0.12 * Jmax(0.0, room9_108467)))));
if ((room9_108467 > ({ double t258364 = ({ double t258363 = (n3_108466 / G.TURN2_5271); (t258363 * num(({ const Value t258362[] = {Value((u_108458 / Jmax(1.0, num(v_108443)))), Value(0.2), Value((less(bv_108457, Value((-0.3)), 0) ? 2.0 : 1.0))}; call(G.clamp4_264, undefined, t258362, uint32_t(3)); }))); }); (t258364 + (truthy(get(self, NM(158), SITE(167422))) ? 0.5 : 0.0)); }))) {
{
(void)(want_108444 = ({ double t258365 = want_108444; Jmin(t258365, num(add(bv_108457, Value(Jmax(1.2, (room9_108467 / t_108469)))))); }));
continue;
}
}
if ((less(bv_108457, Value(1.0), 0) && (room9_108467 < 6.0))) {
{
(void)(want_108444 = 0.0);
(void)({ const bool t258366 = true; set(self, NM(2696), Value(t258366), SITE(167423)); t258366; });
(void)({ const double t258367 = Jmin(4.0, (1.6 - (Jmin(0.0, num(bv_108457)) * 1.5))); set(self, NM(3040), Value(t258367), SITE(167424)); t258367; });
continue;
}
}
}
}
Value g0_108459 = (truthy(get(b_108449, NM(3909), SITE(167429))) ? Value(({ double t258369 = (num(get(S44_108446, NM(1049), SITE(167425))) * 0.55); (t258369 + ((truthy(({ const Value t258368 = get(b_108449, NM(1062), SITE(167426)); truthy(t258368) ? t258368 : get(b_108449, NM(1606), SITE(167427)); })) ? 0.05 : 0.03) * num(v_108443))); })) : ({ Value t258370 = get(S44_108446, NM(1049), SITE(167428)); add(t258370, Value((0.03 * num(v_108443)))); })); double r4_108460 = (gap3_108451 - num((truthy(({ const Value t258371[] = {b_108449}; call(G.lame_5268, undefined, t258371, uint32_t(1)); })) ? Value(Jmax(num(g0_108459), 5.8)) : g0_108459)));
if (truthy(({ const Value t258374 = ({ const Value t258373 = ({ const Value t258372[] = {b_108449}; call(G.lame_5268, undefined, t258372, uint32_t(1)); }); !truthy(t258373) ? t258373 : Value(less(bv_108457, Value(0.5), 0)); }); !truthy(t258374) ? t258374 : Value((r4_108460 < 0.3)); }))) {
{
(void)(want_108444 = 0.0);
if ((less(bv_108457, Value((-0.3)), 0) && (gap3_108451 < 4.0))) {
{
(void)({ const bool t258375 = true; set(self, NM(2696), Value(t258375), SITE(167430)); t258375; });
(void)({ const double t258376 = Jmin(4.0, (1.2 - num(bv_108457))); set(self, NM(3040), Value(t258376), SITE(167431)); t258376; });
}
}
continue;
}
}
(void)(want_108444 = ({ double t258377 = want_108444; Jmin(t258377, num(((r4_108460 > 0.0) ? add(bv_108457, Value(std::sqrt(((2.0 * B14_108447) * r4_108460)))) : Value(Jmax(0.0, num(add(bv_108457, Value((r4_108460 * 0.8))))))))); }));
if (truthy(({ const Value t258378 = get(b_108449, NM(3909), SITE(167432)); !truthy(t258378) ? t258378 : Value(!truthy(get(b_108449, NM(143), SITE(167433)))); }))) {
{
bool lit8_108470 = less(get(b_108449, NM(1154), SITE(167434)), Value(1.5), 1); bool near15_108471 = ({ Value t258385 = ({ const Value t258379 = get(self, NM(1556), SITE(167435)); ({ const Value t258380[] = {get(b_108449, NM(142), SITE(167436)), Value(({ double t258384 = ({ double t258382 = ({ Value t258381 = get(b_108449, NM(103), SITE(167437)); (num(t258381) - num(get(get(self, NM(1556), SITE(167438)), NM(486), SITE(167439)))); }); (t258382 + (num(get(b_108449, NM(296), SITE(167440))) * 1.5)); }); (t258384 + (({ Value t258383 = get(b_108449, NM(296), SITE(167441)); (num(t258383) * num(get(b_108449, NM(296), SITE(167442)))); }) * 0.045)); }))}; invoke(t258379, NM(267), SITE(167443), t258380, uint32_t(2)); }); }); less(t258385, get(b_108449, NM(296), SITE(167444)), 0); });
if ((lit8_108470 || near15_108471)) {
(void)(want_108444 = ({ double t258388 = want_108444; Jmin(t258388, std::sqrt(Jmax(0.0, ({ double t258387 = ((2.0 * B14_108447) * Jmax(0.0, ((gap3_108451 - 1.2) - ((lit8_108470 ? 0.1 : 0.03) * num(v_108443))))); (t258387 + ({ double t258386 = ((num(bv_108457) * num(bv_108457)) * B14_108447); (t258386 / Jmax(B14_108447, num(get(b_108449, NM(1154), SITE(167445))))); })); })))); }));
}
}
}
}
} }
(void)({ const Value t258389 = self; const Value t258391 = get(t258389, NM(2254), SITE(167446)); const Value t258392 = add(t258391, Value((({ double t258393 = tow_108445; (t258393 - num(get(self, NM(2254), SITE(167447)))); }) * 0.08))); set(t258389, NM(2254), t258392, SITE(167448)); t258392; });
return Value(want_108444);
}
// ease30 159025
Value f18530(Value v_108976, double to2_108977, double s2_108978, Value dt_108973) { 
return add(v_108976, Value(({ double t260172 = (to2_108977 - num(v_108976)); (t260172 * Jmin(1.0, (num(dt_108973) / s2_108978))); })));
}
// function 159104
Value w18548(const Call& c) { (void)c;   const Value c2_109033 = c.fn->held_()[0];  Value x_109038 = c[0]; 
return Value(!equal(x_109038, get(c2_109033, NM(80), SITE(169490))));
}
// function 159443
Value w18593(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L5_109182 = c.fn->held_()[0];  Value b_109185 = c[0]; 
(void)({ const Value t260924 = b_109185; set(L5_109182, NM(129), t260924, SITE(170106)); t260924; });
(void)({ const bool t260925 = false; set(L5_109182, NM(1132), Value(t260925), SITE(170107)); t260925; });
if (!truthy(b_109185)) {
(void)({ const Value t260926 = add(get(self, NM(174), SITE(170108)), Value(60.0)); set(L5_109182, NM(1683), t260926, SITE(170109)); t260926; });
}
return undefined;
}
// mild 159472
Value w18600(const Call& c) { Globals& G = *now_; (void)c;     Value e_109201 = c[0]; 
return ({ const Value t260946[] = {get(e_109201, NM(490), SITE(170118)), Value(11.0), Value(17.0)}; call(G.up3_5320, undefined, t260946, uint32_t(3)); });
}
// function 159485
Value w18610(const Call& c) { (void)c;     Value e_109213 = c[0]; 
return Value((({ double t261030 = ({ Value t261027 = ({ Value t261024 = ({ const Value t261020 = e_109213; ({ const Value t261021[] = {TX(492)}; invoke(t261020, NM(81), SITE(170155), t261021, uint32_t(1)); }); }); add(t261024, Value((0.5 * num(({ const Value t261022 = e_109213; ({ const Value t261023[] = {Value(700.0)}; invoke(t261022, NM(450), SITE(170156), t261023, uint32_t(1)); }); }))))); }); (num(t261027) * num(({ const Value t261025 = e_109213; ({ const Value t261026[] = {Value((-3.0)), Value(2.0)}; invoke(t261025, NM(651), SITE(170157), t261026, uint32_t(2)); }); }))); }); (t261030 * num(({ const Value t261028 = e_109213; ({ const Value t261029[] = {Value(45.0), Value(265.0)}; invoke(t261028, NM(678), SITE(170158), t261029, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159564
Value w18685(const Call& c) { Globals& G = *now_; (void)c;     Value e_109288 = c[0]; 
return Value((({ Value t261580 = ({ const Value t261577[] = {e_109288, TX(14447), TX(14448), TX(14450)}; call(G.at16_5322, undefined, t261577, uint32_t(4)); }); (num(t261580) * num(({ Value t261579 = ({ double t261578 = (0.5 * num(get(e_109288, NM(576), SITE(170425)))); add(Value(t261578), get(e_109288, NM(426), SITE(170426))); }); add(t261579, Value((0.6 * num(get(e_109288, NM(607), SITE(170427)))))); }))); }) * 0.7));
}
// function 159582
Value w18701(const Call& c) { (void)c;     Value e_109304 = c[0]; 
return Value((({ Value t261679 = ({ const Value t261675 = e_109304; ({ const Value t261676[] = {TX(492), TX(628), TX(3652)}; invoke(t261675, NM(81), SITE(170480), t261676, uint32_t(3)); }); }); (num(t261679) * num(({ const Value t261677 = e_109304; ({ const Value t261678[] = {Value((-1.0)), Value(4.0)}; invoke(t261677, NM(651), SITE(170481), t261678, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159675
Value w18788(const Call& c) { Globals& G = *now_; (void)c;     Value e_109391 = c[0]; 
return Value(({ double t262348 = ({ double t262345 = ({ double t262343 = ({ double t262342 = ({ Value t262339 = ({ const Value t262336 = e_109391; ({ const Value t262337[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t262336, NM(678), SITE(170779), t262337, uint32_t(3)); }); }); (num(t262339) * num(({ const Value t262338[] = {get(e_109391, NM(490), SITE(170780)), Value(24.0), Value(28.0)}; call(G.up3_5320, undefined, t262338, uint32_t(3)); }))); }); (t262342 * num(({ const Value t262340 = e_109391; ({ const Value t262341[] = {Value(8.0), Value(20.0)}; invoke(t262340, NM(651), SITE(170781), t262341, uint32_t(2)); }); }))); }); (t262343 * double(less(get(e_109391, NM(488), SITE(170782)), Value(11.5), 0))); }); (t262345 * num(({ const Value t262344[] = {e_109391, TX(600), TX(1289), TX(14463), TX(14464), TX(2103)}; call(G.at16_5322, undefined, t262344, uint32_t(6)); }))); }); (t262348 * num(({ const Value t262346 = e_109391; ({ const Value t262347[] = {Value(45.0)}; invoke(t262346, NM(96), SITE(170783), t262347, uint32_t(1)); }); }))); }));
}
// function 159875
Value w18924(const Call& c) { Globals& G = *now_; (void)c;     Value e_109535 = c[0]; 
return Value((({ Value t263121 = ({ const Value t263112 = e_109535; ({ const Value t263113[] = {TX(628), TX(2054)}; invoke(t263112, NM(81), SITE(171194), t263113, uint32_t(2)); }); }); (num(t263121) * ({ double t263120 = ({ Value t263116 = ({ const Value t263114[] = {get(e_109535, NM(488), SITE(171195)), Value(5.7), Value(5.95)}; call(G.up4_5342, undefined, t263114, uint32_t(3)); }); (num(t263116) * (1.0 - num(({ const Value t263115[] = {get(e_109535, NM(488), SITE(171196)), Value(6.4), Value(6.7)}; call(G.up4_5342, undefined, t263115, uint32_t(3)); })))); }); (t263120 + ({ Value t263119 = ({ const Value t263117[] = {get(e_109535, NM(488), SITE(171197)), Value(17.2), Value(17.5)}; call(G.up4_5342, undefined, t263117, uint32_t(3)); }); (num(t263119) * (1.0 - num(({ const Value t263118[] = {get(e_109535, NM(488), SITE(171198)), Value(18.6), Value(18.9)}; call(G.up4_5342, undefined, t263118, uint32_t(3)); })))); })); })); }) * 2.5));
}
// function 161001
Value w19094(const Call& c) { (void)c;   const Value H7_110061 = c.fn->held_()[0];  Value k2_110077 = c[0]; 
return element(element(H7_110061, k2_110077), 1.0);
}
// function 161001
Value w19095(const Call& c) { (void)c;   const Value H7_110061 = c.fn->held_()[0];  Value a2_110078 = c[0]; Value b_110079 = c[1]; 
return Value(({ Value t265344 = element(element(H7_110061, b_110079), 1.0); (num(t265344) - num(element(element(H7_110061, a2_110078), 1.0))); }));
}
// say 162180
Value w19254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_110652 = c[0]; Value what_110653 = restArgs(c, 1); 
if (truthy(({ const Value t267137 = ({ const Value t267132 = ({ const Value t267131 = ({ const bool t267130 = !truthy(get(self, NM(2097), SITE(174797))); !t267130 ? Value(t267130) : rank_110652; }); !truthy(t267131) ? t267131 : get(self, NM(1306), SITE(174798)); }); !truthy(t267132) ? t267132 : get(get(self, NM(76), SITE(174799)), NM(2502), SITE(174800)); }); !truthy(t267137) ? t267137 : Value(!truthy(({ Value t267134; t267134 = ({ const Value t267135 = self; const Value t267136 = get(t267135, NM(1571), SITE(174801)); if (t267136.none()) goto L267133; call(t267136, t267135, nullptr, uint32_t(0)); }); L267133: t267134; }))); }))) {
(void)({ const Value t267139 = listed({({ const Value t267138 = global(NM(218), SITE(174802)); invoke(t267138, NM(219), SITE(174803), nullptr, uint32_t(0)); }), rank_110652, what_110653}); set(self, NM(1764), t267139, SITE(174804)); t267139; });
}
if (truthy(({ const bool t267144 = (!truthy(get(self, NM(2097), SITE(174805))) || !truthy(get(get(self, NM(76), SITE(174806)), NM(2502), SITE(174807)))); t267144 ? Value(t267144) : ({ Value t267141; t267141 = ({ const Value t267142 = self; const Value t267143 = get(t267142, NM(1571), SITE(174808)); if (t267143.none()) goto L267140; call(t267143, t267142, nullptr, uint32_t(0)); }); L267140: t267141; }); }))) {
return Value(false);
}
Value now4_110654 = ({ const Value t267145 = global(NM(218), SITE(174809)); invoke(t267145, NM(219), SITE(174810), nullptr, uint32_t(0)); }); Value lone3_110655 = ({ const Value t267146 = what_110653; invoke(t267146, NM(212), SITE(174811), nullptr, uint32_t(0)); }); Value g_110656 = ({ const Value t267147 = lone3_110655; ({ const Value t267148[] = {Value(function(w19255, "", 1, {}, 2))}; invoke(t267147, NM(208), SITE(174812), t267148, uint32_t(1)); }); }); Value fig_110657 = ({ const Value t267149 = lone3_110655; ({ const Value t267150[] = {Value(function(w19256, "", 1, {}, 2))}; invoke(t267149, NM(208), SITE(174813), t267150, uint32_t(1)); }); });
if ((!truthy(g_110656) && !truthy(fig_110657))) {
return Value(false);
}
if (({ Value t267153 = ({ const Value t267151 = self; invoke(t267151, NM(1383), SITE(174814), nullptr, uint32_t(0)); }); less(t267153, element(({ Value t267152 = G.CHANCE_5384; element(t267152, get(get(self, NM(76), SITE(174815)), NM(2502), SITE(174816))); }), rank_110652), 1); })) {
return Value(false);
}
if (truthy(({ const bool t267158 = equal(rank_110652, Value(0.0)); !t267158 ? Value(t267158) : ({ const Value t267157 = ({ const Value t267154 = self; invoke(t267154, NM(1132), SITE(174817), nullptr, uint32_t(0)); }); truthy(t267157) ? t267157 : Value(({ double t267156 = (num(now4_110654) - num(get(self, NM(2334), SITE(174818)))); (t267156 < (num(({ Value t267155 = G.REST5_5385; element(t267155, get(get(self, NM(76), SITE(174819)), NM(2502), SITE(174820))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
if (truthy(({ const Value t267159 = get(self, NM(876), SITE(174821)); !truthy(t267159) ? t267159 : Value(!truthy(get(get(self, NM(876), SITE(174822)), NM(484), SITE(174823)))); }))) {
{
Value i_110666 = ({ const Value t267160 = lone3_110655; ({ const Value t267161[] = {Value(function(w19257, "", 1, {self}, 2))}; invoke(t267160, NM(711), SITE(174824), t267161, uint32_t(1)); }); }); Value c2_110667 = ({ const bool t267164 = less(i_110666, Value(0.0), 3); !t267164 ? Value(t267164) : ({ const Value t267162 = self; ({ const Value t267163[] = {element(lone3_110655, i_110666)}; invoke(t267162, NM(3562), SITE(174825), t267163, uint32_t(1)); }); }); });
if (truthy(c2_110667)) {
{
(void)({ const Value t267165 = self; ({ const Value t267166[] = {listed({c2_110667}), Value(equal(rank_110652, Value(2.0))), get(get(self, NM(876), SITE(174826)), NM(80), SITE(174827))}; invoke(t267165, NM(1103), SITE(174828), t267166, uint32_t(3)); }); });
(void)({ const Value t267167 = lone3_110655; ({ const Value t267168[] = {i_110666, Value(1.0)}; invoke(t267167, NM(526), SITE(174829), t267168, uint32_t(2)); }); });
while (equal(Value(kindOf(element(lone3_110655, 0.0))), TX(1960))) {
(void)({ const Value t267169 = lone3_110655; invoke(t267169, NM(224), SITE(174830), nullptr, uint32_t(0)); });
}
if (truthy(lengthOf(lone3_110655, SITE(174831)))) {
(void)({ const Value t267170 = self; ({ Arr* t267171 = array(2); t267171->push(Value(1.0)); spread(t267171, lone3_110655); const Value t267171r = invoke(t267170, NM(1173), SITE(174832), t267171->a, uint32_t(t267171->n)); keep(t267171); t267171r; }); });
}
return Value(true);
}
}
}
}
Box* who3_110658 = box(({ const Value t267172 = self; ({ const Value t267173[] = {g_110656}; invoke(t267172, NM(4152), SITE(174833), t267173, uint32_t(1)); }); }));
if (!truthy(who3_110658->v)) {
return Value(false);
}
if (truthy(({ const Value t267176 = fig_110657; !truthy(t267176) ? t267176 : Value(!truthy(lengthOf(({ const Value t267174 = self; ({ const Value t267175[] = {who3_110658->v, fig_110657}; invoke(t267174, NM(474), SITE(174834), t267175, uint32_t(2)); }); }), SITE(174835)))); }))) {
(void)(who3_110658->v = ({ const Value t267181 = ({ const Value t267179 = ({ const Value t267177 = global(NM(50), SITE(174836)); ({ const Value t267178[] = {get(self, NM(219), SITE(174837))}; invoke(t267177, NM(112), SITE(174838), t267178, uint32_t(1)); }); }); ({ const Value t267180[] = {Value(function(w19258, "", 1, {fig_110657, self}, 2))}; invoke(t267179, NM(208), SITE(174839), t267180, uint32_t(1)); }); }); truthy(t267181) ? t267181 : who3_110658->v; }));
}
Value car3_110659 = ({ const Value t267182 = lone3_110655; ({ const Value t267183[] = {Value(function(w19259, "", 1, {}, 2))}; invoke(t267182, NM(70), SITE(174840), t267183, uint32_t(1)); }); });
Value N8_110660 = get(self, NM(219), SITE(174841));
if (truthy(({ const Value t267184 = car3_110659; ({ const Value t267185[] = {Value(function(w19260, "", 1, {N8_110660, Value(reinterpret_cast<uint64_t>(who3_110658), 0)}, 2))}; invoke(t267184, NM(73), SITE(174842), t267185, uint32_t(1)); }); }))) {
(void)(who3_110658->v = ({ const Value t267190 = ({ const Value t267188 = ({ const Value t267186 = global(NM(50), SITE(174843)); ({ const Value t267187[] = {N8_110660}; invoke(t267186, NM(112), SITE(174844), t267187, uint32_t(1)); }); }); ({ const Value t267189[] = {Value(function(w19261, "", 1, {car3_110659, N8_110660}, 2))}; invoke(t267188, NM(208), SITE(174845), t267189, uint32_t(1)); }); }); truthy(t267190) ? t267190 : who3_110658->v; }));
}
{ Value i_110674 = lengthOf(lone3_110655, SITE(174846));
for (; truthy(({ const double t267192 = num(i_110674); i_110674 = Value((t267192 - 1.0)); t267192; })); ) {
if (truthy(({ const Value t267196 = ({ const Value t267193 = regex(TX(14549), ""); ({ const Value t267194[] = {element(lone3_110655, i_110674)}; invoke(t267193, NM(72), SITE(174847), t267194, uint32_t(1)); }); }); !truthy(t267196) ? t267196 : Value(!truthy(({ Value t267195 = element(N8_110660, who3_110658->v); element(t267195, element(lone3_110655, i_110674)); }))); }))) {
{
Value k_110675 = (truthy(({ const Value t267202 = ({ const Value t267197 = regex(TX(14550), ""); ({ const Value t267198[] = {element(lone3_110655, (num(i_110674) - 1.0))}; invoke(t267197, NM(72), SITE(174848), t267198, uint32_t(1)); }); }); !truthy(t267202) ? t267202 : Value(!truthy(({ Value t267200; t267200 = ({ const Value t267201 = get(self, NM(876), SITE(174849)); if (t267201.none()) goto L267199; get(t267201, NM(484), SITE(174850)); }); L267199: t267200; }))); })) ? Value((num(i_110674) - 1.0)) : i_110674);
(void)({ const Value t267203 = lone3_110655; ({ const Value t267204[] = {k_110675, Value(((num(i_110674) - num(k_110675)) + 1.0))}; invoke(t267203, NM(526), SITE(174851), t267204, uint32_t(2)); }); });
}
}
} }
Value rec_110661 = ({ const Value t267205 = lone3_110655; ({ const Value t267206[] = {TX(3550)}; invoke(t267205, NM(443), SITE(174852), t267206, uint32_t(1)); }); }); Value swap4_110662 = ({ const Value t267210 = rec_110661; !truthy(t267210) ? t267210 : Value(({ Value t267209 = ({ const Value t267207 = self; invoke(t267207, NM(1383), SITE(174853), nullptr, uint32_t(0)); }); less(t267209, Value((0.4 * num(element(({ Value t267208 = G.CHANCE_5384; element(t267208, get(get(self, NM(76), SITE(174854)), NM(2502), SITE(174855))); }), 0.0)))), 0); })); });
if (truthy(swap4_110662)) {
(void)({ const Value t267211 = lone3_110655; ({ const Value t267212[] = {({ const Value t267213 = lone3_110655; ({ const Value t267214[] = {TX(3550)}; invoke(t267213, NM(229), SITE(174856), t267214, uint32_t(1)); }); }), Value(1.0)}; invoke(t267211, NM(526), SITE(174857), t267212, uint32_t(2)); }); });
}
Value l_110663 = ({ const Value t267217 = ({ const Value t267215 = lone3_110655; ({ const Value t267216[] = {Value(function(w19263, "", 1, {Value(reinterpret_cast<uint64_t>(who3_110658), 0), self}, 2))}; invoke(t267215, NM(206), SITE(174858), t267216, uint32_t(1)); }); }); ({ const Value t267218[] = {global(NM(332), SITE(174859))}; invoke(t267217, NM(70), SITE(174860), t267218, uint32_t(1)); }); });
if (!truthy(({ const Value t267219 = l_110663; ({ const Value t267220[] = {Value(function(w19264, "", 1, {}, 2))}; invoke(t267219, NM(73), SITE(174861), t267220, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t267221 = self; ({ const Value t267222[] = {l_110663, Value(equal(rank_110652, Value(2.0))), who3_110658->v}; invoke(t267221, NM(1103), SITE(174862), t267222, uint32_t(3)); }); });
if (truthy(swap4_110662)) {
{
Value c2_110678 = ({ const bool t267227 = !truthy(({ const Value t267223 = self; ({ const Value t267224[] = {TX(3550)}; invoke(t267223, NM(4153), SITE(174863), t267224, uint32_t(1)); }); })); !t267227 ? Value(t267227) : ({ const Value t267225 = self; ({ const Value t267226[] = {who3_110658->v, TX(3550)}; invoke(t267225, NM(1128), SITE(174864), t267226, uint32_t(2)); }); }); });
if (truthy(c2_110678)) {
(void)({ const Value t267228 = self; ({ const Value t267229[] = {listed({Value(0.2), c2_110678}), Value(false), who3_110658->v}; invoke(t267228, NM(1103), SITE(174865), t267229, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_110661)) {
{
Value m3_110679 = ({ const Value t267230 = lone3_110655; ({ const Value t267231[] = {Value(function(w19265, "", 1, {}, 2))}; invoke(t267230, NM(208), SITE(174866), t267231, uint32_t(1)); }); });
if (truthy(m3_110679)) {
(void)({ const Value t267232 = self; ({ const Value t267233[] = {m3_110679, Value((0.4 * num(element(({ Value t267234 = G.CHANCE_5384; element(t267234, get(get(self, NM(76), SITE(174867)), NM(2502), SITE(174868))); }), 0.0))))}; invoke(t267232, NM(4153), SITE(174869), t267233, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// function 162895
Value w19335(const Call& c) { (void)c;   const Value X_110896 = c.fn->held_()[0];  Value a2_110978 = c[0]; 
return ({ const Value t268185[] = {get(a2_110978, NM(7), SITE(175698))}; call(X_110896, undefined, t268185, uint32_t(1)); });
}
// heading 163693
Value w19396(const Call& c) { (void)c;   const Value a2_111302 = c.fn->held_()[0];   
return a2_111302;
}
// sweep 164525
Value w19516(const Call& c) { Globals& G = *now_; (void)c;     Value x_111983 = c[0]; Value q2_111984 = c[1]; Value X_111985 = c[2]; Value y_111986 = c[3]; Value z_111987 = c[4]; Value grey2_111988 = c[5]; Value t270609 = c[6]; if (t270609.undef()) t270609 = Value(1.0); Value draw5_111989 = t270609; 
double u_111990 = (num(z_111987) * 0.62); double a2_111992 = (num(z_111987) * 1.12); double gap3_111993 = Jmax(6.0, (num(z_111987) * 0.28)); Value n3_111994 = f19517(get(q2_111984, NM(4), SITE(177700)), z_111987, 600.0, x_111983); Value nu_111995 = f19517((truthy(call(G.mile_5430, undefined, nullptr, uint32_t(0))) ? TX(2920) : TX(762)), Value(u_111990), 500.0, x_111983); Value n22_111996 = (truthy(get(q2_111984, NM(760), SITE(177701))) ? f19517(TX(2914), z_111987, 600.0, x_111983) : Value(0.0)); Value W9_111997 = ({ Value t270611 = add(add(add(Value((a2_111992 + gap3_111993)), n3_111994), Value(3.0)), nu_111995); add(t270611, (truthy(get(q2_111984, NM(760), SITE(177703))) ? ({ Value t270610 = add(add(Value((num(z_111987) * 0.5)), n22_111996), Value(3.0)); add(t270610, f19517(get(q2_111984, NM(2064), SITE(177702)), Value(u_111990), 500.0, x_111983)); }) : Value(0.0))); });
if (!truthy(draw5_111989)) {
return W9_111997;
}
Value c2_111998 = ({ const Value t270612 = get(q2_111984, NM(186), SITE(177704)); truthy(t270612) ? t270612 : get(G.C_30, NM(39), SITE(177705)); }); Value g_111999 = ({ const Value t270613 = get(q2_111984, NM(186), SITE(177706)); truthy(t270613) ? t270613 : grey2_111988; });
if (!truthy(get(q2_111984, NM(271), SITE(177707)))) {
{
(void)({ Value t270615 = get(q2_111984, NM(174), SITE(177708)); Value t270616 = ({ const Value t270614[] = {Value((num(z_111987) * 0.8)), Value(600.0)}; call(G.F_31, undefined, t270614, uint32_t(2)); }); f4(x_111983, t270615, X_111985, y_111986, t270616, get(G.C_30, NM(39), SITE(177709)), TX(13)); });
(void)({ const Value t270617[] = {x_111983, get(q2_111984, NM(125), SITE(177710)), add(add(X_111985, ({ Value t270618 = get(q2_111984, NM(174), SITE(177711)); f19517(t270618, Value((num(z_111987) * 0.8)), 600.0, x_111983); })), Value(3.0)), y_111986, Value(u_111990), grey2_111988}; call(G.label_60, undefined, t270617, uint32_t(6)); });
return W9_111997;
}
}
(void)({ const Value t270619[] = {x_111983, X_111985, add(y_111986, Value(1.0)), Value(a2_111992), get(q2_111984, NM(271), SITE(177712)), get(q2_111984, NM(2061), SITE(177713)), c2_111998}; call(G.turn6_5443, undefined, t270619, uint32_t(7)); });
Value p_112000 = add(add(X_111985, Value(a2_111992)), Value(gap3_111993));
if (truthy(get(q2_111984, NM(125), SITE(177714)))) {
{
(void)({ Value t270621 = get(q2_111984, NM(174), SITE(177715)); Value t270622 = add(p_112000, n3_111994); f4(x_111983, t270621, t270622, y_111986, ({ const Value t270620[] = {z_111987, Value(600.0)}; call(G.F_31, undefined, t270620, uint32_t(2)); }), c2_111998, undefined); });
(void)({ const Value t270623[] = {x_111983, get(q2_111984, NM(125), SITE(177716)), add(add(p_112000, n3_111994), Value(3.0)), y_111986, Value(u_111990), g_111999}; call(G.label_60, undefined, t270623, uint32_t(6)); });
}
} else {
(void)({ Value t270625 = get(q2_111984, NM(174), SITE(177717)); Value t270626 = p_112000; f4(x_111983, t270625, t270626, y_111986, ({ const Value t270624[] = {z_111987, Value(600.0)}; call(G.F_31, undefined, t270624, uint32_t(2)); }), c2_111998, TX(13)); });
}
if (truthy(get(q2_111984, NM(2063), SITE(177718)))) {
{
(void)(p_112000 = ({ Value t270628 = p_112000; add(t270628, ({ Value t270627 = add(add(n3_111994, Value(3.0)), nu_111995); add(t270627, Value((num(z_111987) * 0.5))); })); }));
(void)({ Value t270630 = get(q2_111984, NM(2063), SITE(177719)); Value t270631 = add(p_112000, n22_111996); f4(x_111983, t270630, t270631, y_111986, ({ const Value t270629[] = {z_111987, Value(600.0)}; call(G.F_31, undefined, t270629, uint32_t(2)); }), c2_111998, undefined); });
(void)({ const Value t270632[] = {x_111983, get(q2_111984, NM(2064), SITE(177720)), add(add(p_112000, n22_111996), Value(3.0)), y_111986, Value(u_111990), g_111999}; call(G.label_60, undefined, t270632, uint32_t(6)); });
}
}
return W9_111997;
}
// w 164526
Value f19517(Value t_112001, Value f3_112002, double b_112003, Value x_111983) { Globals& G = *now_; 
(void)({ const Value t270634 = ({ const Value t270633[] = {f3_112002, Value(b_112003)}; call(G.F_31, undefined, t270633, uint32_t(2)); }); set(x_111983, NM(26), t270634, SITE(177721)); t270634; });
return get(({ const Value t270635 = x_111983; ({ const Value t270636[] = {t_112001}; invoke(t270635, NM(28), SITE(177722), t270636, uint32_t(1)); }); }), NM(29), SITE(177723));
}
// ahead2 165427
Value w19571(const Call& c) { (void)c;     Value a2_112244 = c[0]; Value b_112245 = c[1]; 
return (!truthy(a2_112244) ? b_112245 : ((!truthy(b_112245) || ({ Value t271429 = get(a2_112244, NM(550), SITE(178584)); less(t271429, get(b_112245, NM(550), SITE(178585)), 0); })) ? a2_112244 : b_112245));
}
// constructor 165535
Value w19581(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t271570 = 0.0; set(self, NM(1624), Value(t271570), SITE(178724)); t271570; });
(void)({ const Value t271572 = ({ const Value t271571 = null; set(self, NM(220), t271571, SITE(178725)); t271571; }); set(self, NM(1283), t271572, SITE(178726)); t271572; });
(void)({ const Value t271573 = ({ 0.0; undefined; }); set(self, NM(1305), t271573, SITE(178727)); t271573; });
return self;
}
// function 166401
Value w19651(const Call& c) { (void)c;     Value q2_112645 = c[0]; 
return get(q2_112645, NM(1072), SITE(179929));
}
// function 166612
Value w19667(const Call& c) { (void)c;   const Value type_112710 = c.fn->held_()[0];  Value g2_112719 = c[0]; 
return Value(equal(element(g2_112719, 0.0), type_112710));
}
// function 167658
Value w19769(const Call& c) { (void)c;   const Value x_113044 = c.fn->held_()[0];  Value q2_113193 = c[0]; 
return ({ double t275216 = (truthy(element(q2_113193, 3.0)) ? 16.0 : 0.0); add(Value(t275216), get(({ const Value t275214 = x_113044; ({ const Value t275215[] = {element(q2_113193, 1.0)}; invoke(t275214, NM(28), SITE(182843), t275215, uint32_t(1)); }); }), NM(29), SITE(182844))); });
}
// function 168344
Value w19840(const Call& c) { (void)c;      
return TX(14813);
}
// pull 170316
Value w20005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_114211 = c[0]; 
double t_114212 = 0.0;
{ double i_114213 = 0.0;
for (; ({ double t278131 = i_114213; less(Value(t278131), get(self, NM(126), SITE(185634)), 0); }); (i_114213 = (i_114213 + 1.0))) {
{
Value b_114214 = ({ Value t278132 = get(self, NM(292), SITE(185635)); element(t278132, i_114213); });
if (equal(b_114214, m3_114211)) {
continue;
}
double g_114215 = ({ double t278135 = ({ Value t278133 = get(b_114214, NM(103), SITE(185636)); (num(t278133) - num(get(m3_114211, NM(103), SITE(185637)))); }); (t278135 - (num(({ Value t278134 = get(b_114214, NM(85), SITE(185638)); add(t278134, get(m3_114211, NM(85), SITE(185639))); })) / 2.0)); }); double d_114216 = std::fabs(({ Value t278136 = get(b_114214, NM(8), SITE(185640)); (num(t278136) - num(get(m3_114211, NM(8), SITE(185641)))); }));
if ((((g_114215 > 0.0) && (g_114215 < 60.0)) && (d_114216 < 1.6))) {
(void)(t_114212 = ({ double t278143 = t_114212; Jmax(t278143, (({ double t278142 = ({ double t278140 = ({ double t278138 = (less(get(b_114214, NM(2010), SITE(185642)), Value(6000.0), 1) ? 0.42 : 0.3); (t278138 * num(({ const Value t278137[] = {Value((1.6 - d_114216))}; call(G.clamp4_264, undefined, t278137, uint32_t(1)); }))); }); (t278140 * Jmin(1.0, (({ Value t278139 = get(b_114214, NM(4), SITE(185643)); (num(t278139) * num(get(b_114214, NM(85), SITE(185644)))); }) / 7.5))); }); (t278142 * num(({ const Value t278141[] = {Value((num(get(b_114214, NM(296), SITE(185645))) / 30.0))}; call(G.clamp4_264, undefined, t278141, uint32_t(1)); }))); }) * (1.0 - (g_114215 / 62.0)))); }));
}
}
} }
(void)({ const Value t278144 = m3_114211; const Value t278146 = get(t278144, NM(2254), SITE(185646)); const Value t278147 = add(t278146, Value((({ double t278148 = t_114212; (t278148 - num(get(m3_114211, NM(2254), SITE(185647)))); }) * 0.08))); set(t278144, NM(2254), t278147, SITE(185648)); t278147; });
return undefined;
}
// then 171161
Value w20080(const Call& c) { (void)c;     Value x_114324 = c[0]; Value k_114325 = c[1]; 
return (equal(k_114325, TX(566)) ? listed({listed({TX(248), TX(4254)}), listed({TX(248), TX(273)}), listed({TX(2), TX(15094)}), listed({TX(3491), TX(15095), TX(15096)}), listed({TX(2), TX(15097)}), listed({TX(3491), TX(15098), TX(6775)})}) : listed({listed({TX(248), TX(15099)}), listed({TX(3491), TX(15100), TX(6775)}), listed({TX(2), TX(15101)}), listed({TX(3491), TX(15102), TX(6775)})}));
}
// log 171166
Value w20082(const Call& c) { (void)c;     Value x_114328 = c[0]; Value k_114329 = c[1]; 
return (equal(k_114329, TX(566)) ? TX(15103) : TX(15104));
}
// then 171355
Value w20138(const Call& c) { (void)c;     Value x_114379 = c[0]; Value k_114380 = c[1]; 
return (equal(k_114380, TX(2650)) ? listed({listed({TX(248), TX(15308)}), listed({TX(2651), TX(15365), TX(15130)}), listed({TX(248), TX(15366)}), listed({TX(2651), TX(15367), TX(14041)})}) : listed({listed({TX(2651), TX(15368), TX(14041)}), listed({TX(2), TX(15369)})}));
}
// none 171360
Value w20141(const Call& c) { (void)c;      
return TX(15373);
}
// tease 171500
Value w20190(const Call& c) { (void)c;      
return TX(15518);
}
// cap3 172601
Value w20369(const Call& c) { (void)c;     Value t_114651 = c[0]; 
return (truthy(t_114651) ? ({ Value t278610 = ({ const Value t278607 = element(t_114651, 0.0); invoke(t278607, NM(1689), SITE(186297), nullptr, uint32_t(0)); }); add(t278610, ({ const Value t278608 = t_114651; ({ const Value t278609[] = {Value(1.0)}; invoke(t278608, NM(74), SITE(186298), t278609, uint32_t(1)); }); })); }) : t_114651);
}
// told3 172885
Value w20446(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114804 = c[0]; 
return ({ const Value t278889[] = {Value(((num(({ const Value t278890 = get(car3_114804, NM(2185), SITE(186494)); truthy(t278890) ? t278890 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp40_5701, undefined, t278889, uint32_t(1)); });
}
// function 173139
Value w20469(const Call& c) { (void)c;     Value q2_114841 = c[0]; 
return Value((!equal(get(q2_114841, NM(152), SITE(186555)), TX(772)) && !equal(get(q2_114841, NM(152), SITE(186556)), TX(3354))));
}
// ok 173320
Value w20527(const Call& c) { (void)c;     Value s2_114912 = c[0]; 
return ({ const bool t279091 = less(get(s2_114912, NM(2105), SITE(186652)), Value(300.0), 1); !t279091 ? Value(t279091) : lengthOf(get(s2_114912, NM(1508), SITE(186653)), SITE(186654)); });
}
// function 173535
Value w20609(const Call& c) { (void)c;   const Value l_114998 = c.fn->held_()[0];  Value x_115004 = c[0]; 
return Value(!equal(x_115004, l_114998));
}
// check 173675
Value w20625(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115056 = c[0]; Value id_115057 = c[1]; Value who3_115058 = c[2]; 
(void)({ const Value t279560[] = {s2_115056}; call(G.free2_5893, undefined, t279560, uint32_t(1)); });
Value c2_115059 = ({ const Value t279561[] = {s2_115056, id_115057}; call(G.own8_5820, undefined, t279561, uint32_t(2)); }); double p_115060 = (equal(who3_115058, TX(3157)) ? 50.0 : 140.0);
(void)({ const Value t279562[] = {({ const Value t279566 = ({ const Value t279563 = c2_115059; !truthy(t279563) ? t279563 : Value(!truthy(get(c2_115059, NM(2132), SITE(187011)))); }); !truthy(t279566) ? t279566 : Value(({ Value t279565 = get(c2_115059, NM(143), SITE(187012)); less(t279565, ({ const Value t279564[] = {s2_115056}; call(G.stamp2_5819, undefined, t279564, uint32_t(1)); }), 2); })); }), TX(3084)}; call(G.need2_5892, undefined, t279562, uint32_t(2)); });
(void)({ const Value t279567[] = {s2_115056, Value(p_115060)}; call(G.cash_5895, undefined, t279567, uint32_t(2)); });
(void)f5762(s2_115056, Value((-p_115060)), TX(3204));
(void)({ const Value t279568[] = {c2_115059, Value(0.03)}; call(G.learn_5838, undefined, t279568, uint32_t(2)); });
Value found2_115061 = Value(array());
for (Walk t279569(get(c2_115059, NM(2131), SITE(187013))); t279569.next();) { Value x_115062 = t279569.now();
if ((!truthy(get(x_115062, NM(817), SITE(187014))) && !truthy(({ const Value t279570[] = {s2_115056, get(element(G.HANDS_5750, who3_115058), NM(3017), SITE(187015))}; call(G.hit_5712, undefined, t279570, uint32_t(2)); })))) {
{
(void)({ const bool t279572 = ({ const bool t279571 = true; set(x_115062, NM(2115), Value(t279571), SITE(187016)); t279571; }); set(x_115062, NM(817), Value(t279572), SITE(187017)); t279572; });
(void)({ const Value t279573 = found2_115061; ({ const Value t279574[] = {get(({ const Value t279575[] = {get(x_115062, NM(116), SITE(187018)), get(c2_115059, NM(495), SITE(187019))}; call(G.faultOf_5748, undefined, t279575, uint32_t(2)); }), NM(91), SITE(187020))}; invoke(t279573, NM(2), SITE(187021), t279574, uint32_t(1)); }); });
}
}
}
(void)({ const Value t279577 = ({ const Value t279576[] = {s2_115056}; call(G.stamp2_5819, undefined, t279576, uint32_t(1)); }); set(c2_115059, NM(2140), t279577, SITE(187022)); t279577; });
(void)({ const Value t279578[] = {s2_115056, (truthy(lengthOf(found2_115061, SITE(187029))) ? glue({get(element(G.HANDS_5750, who3_115058), NM(91), SITE(187023)), TX(3726), ({ const Value t279579[] = {get(c2_115059, NM(495), SITE(187024))}; call(G.the_5726, undefined, t279579, uint32_t(1)); }), TX(2952), ({ const Value t279582 = ({ const Value t279580 = found2_115061; ({ const Value t279581[] = {TX(16051)}; invoke(t279580, NM(17), SITE(187025), t279581, uint32_t(1)); }); }); invoke(t279582, NM(2192), SITE(187026), nullptr, uint32_t(0)); }), TX(2883)}) : glue({get(element(G.HANDS_5750, who3_115058), NM(91), SITE(187027)), TX(16052), ({ const Value t279583[] = {get(c2_115059, NM(495), SITE(187028))}; call(G.the_5726, undefined, t279583, uint32_t(1)); }), TX(3037), (equal(who3_115058, TX(3157)) ? TX(16053) : TX(16054))}))}; call(G.note_5782, undefined, t279578, uint32_t(2)); });
return undefined;
}
// fieldOf 174555
Value w20726(const Call& c) { (void)c;     Value e_115319 = c[0]; Value id_115320 = c[1]; 
return ({ Value t280513; t280513 = ({ const Value t280514 = get(e_115319, NM(2338), SITE(187748)); if (t280514.none()) goto L280512; element(t280514, id_115320); }); L280512: t280513; });
}
// function 175335
Value w20755(const Call& c) { (void)c;     Value c2_115382 = c[0]; 
return get(c2_115382, NM(80), SITE(187887));
}
// function 175523
Value w20832(const Call& c) { (void)c;   const Value s2_115541 = c.fn->held_()[0];  Value k2_115554 = c[0]; 
return element(get(s2_115541, NM(38), SITE(188900)), k2_115554);
}
// function 175536
Value w20842(const Call& c) { (void)c;     Value x_115566 = c[0]; 
return Value(!truthy(({ const Value t281684 = regex(TX(16570), ""); ({ const Value t281685[] = {get(get(x_115566, NM(806), SITE(188926)), NM(442), SITE(188927))}; invoke(t281684, NM(72), SITE(188928), t281685, uint32_t(1)); }); })));
}
// function 175554
Value w20860(const Call& c) { (void)c;   const Value c2_115544 = c.fn->held_()[0];  Value x_115592 = c[0]; 
return Value(!truthy(element(get(c2_115544, NM(2059), SITE(189003)), x_115592)));
}
// function 176050
Value w20992(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host5_115904 = c.fn->held_()[0]; const Value t0_115905 = c.fn->held_()[1]; const Value broke_115901 = c.fn->held_()[2]; const Value S44_115903 = c.fn->held_()[3]; const Value car3_115900 = c.fn->held_()[4];   
Value t_115906 = get(host5_115904, NM(219), SITE(190203));
if (((((num(({ const Value t282705 = global(NM(218), SITE(190204)); invoke(t282705, NM(219), SITE(190205), nullptr, uint32_t(0)); })) - num(t0_115905)) > 900.0) && less(get(t_115906, NM(2531), SITE(190206)), Value(0.0), 1)) || ((num(({ const Value t282706 = global(NM(218), SITE(190207)); invoke(t282706, NM(219), SITE(190208), nullptr, uint32_t(0)); })) - num(t0_115905)) > 9000.0))) {
{
(void)({ const Value t282707 = host5_115904; ({ const Value t282708[] = {TX(1597), made(SHAPE(119), {Value(false)})}; invoke(t282707, NM(2527), SITE(190209), t282708, uint32_t(2)); }); });
(void)({ const Value t282709[] = {get(self, NM(221), SITE(190211))}; call(global(NM(2544), SITE(190210)), undefined, t282709, uint32_t(1)); });
if (truthy(broke_115901)) {
(void)({ const Value t282711 = ({ const Value t282710[] = {Value(function(w20993, "", 0, {host5_115904, S44_115903, car3_115900, broke_115901, self}, 2)), Value(200.0)}; call(global(NM(2547), SITE(190212)), undefined, t282710, uint32_t(2)); }); set(self, NM(221), t282711, SITE(190213)); t282711; });
}
}
}
return undefined;
}
// pumping 176088
Value w21004(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_6004;
}
// still 176089
Value w21005(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_8310;
}
// css9 176259
Value w21008(const Call& c) { (void)c;     Value c2_115914 = c[0]; Value t282736 = c[1]; if (t282736.undef()) t282736 = Value(1.0); Value a2_115915 = t282736; 
return glue({TX(218), element(c2_115914, 0.0), TX(1), element(c2_115914, 1.0), TX(1), element(c2_115914, 2.0), TX(1), a2_115915, TX(22)});
}
// function 176684
Value w21044(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115979 = c[0]; 
double a2_115980 = ({ double t282875 = (std::sin((num(get(c2_115979, NM(174), SITE(190396))) * 1.1)) * 0.05); (t282875 + (({ Value t282874 = ({ const Value t282873 = get(get(c2_115979, NM(103), SITE(190397)), NM(1851), SITE(190398)); truthy(t282873) ? t282873 : Value(0.0); }); (num(t282874) * std::sin((num(get(c2_115979, NM(174), SITE(190399))) * 5.0))); }) * 0.4)); }); double L5_115981 = 1.05; double top3_115982 = Jmax(0.0, ({ Value t282877 = get(get(c2_115979, NM(789), SITE(190400)), NM(481), SITE(190401)); (num(t282877) - ({ double t282876 = G.HIGH7_5998; (t282876 * num(get(get(c2_115979, NM(789), SITE(190402)), NM(152), SITE(190403)))); })); })); Value X0_115983 = ({ const Value t282878 = c2_115979; ({ const Value t282879[] = {get(get(c2_115979, NM(876), SITE(190404)), NM(1664), SITE(190405))}; invoke(t282878, NM(477), SITE(190406), t282879, uint32_t(1)); }); });
(void)({ const Value t282880 = get(c2_115979, NM(124), SITE(190407)); ({ const Value t282881[] = {X0_115983, Value(top3_115982), Value(function(w21045, "", 1, {Value(L5_115981), c2_115979, Value(a2_115980)}, 2))}; invoke(t282880, NM(81), SITE(190408), t282881, uint32_t(3)); }); });
(void)({ Value t282884 = get(c2_115979, NM(103), SITE(190415)); ({ const Value t282883 = listed({add(get(get(c2_115979, NM(876), SITE(190409)), NM(1664), SITE(190410)), Value((std::sin(a2_115980) * 1.2))), Value(((({ double t282882 = (num(get(get(c2_115979, NM(789), SITE(190411)), NM(481), SITE(190412))) - top3_115982); (t282882 / num(get(get(c2_115979, NM(789), SITE(190413)), NM(152), SITE(190414)))); }) - L5_115981) - 0.2))}); set(t282884, NM(4351), t282883, SITE(190416)); t282883; }); });
return undefined;
}
// face6 177663
Value w21197(const Call& c) { Globals& G = *now_; (void)c;     Value p_116334 = c[0]; Value t_116335 = c[1]; Value f3_116336 = c[2]; Value d_116337 = c[3]; Value up6_116338 = c[4]; Value ear_116339 = c[5]; 
(void)({ const Value t283788 = p_116334; ({ const Value t283789[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_116339)}), listed({Value((-0.015)), Value(0.06)})}), f3_116336}; invoke(t283788, NM(124), SITE(191161), t283789, uint32_t(2)); }); });
(void)({ const Value t283790 = p_116334; ({ const Value t283791[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_116336}; invoke(t283790, NM(124), SITE(191162), t283791, uint32_t(2)); }); });
(void)({ const Value t283792 = p_116334; ({ const Value t283793[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_116336}; invoke(t283792, NM(549), SITE(191163), t283793, uint32_t(5)); }); });
(void)({ const Value t283794 = p_116334; ({ const Value t283795[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(16853), Value(0.0)}; invoke(t283794, NM(549), SITE(191164), t283795, uint32_t(6)); }); });
(void)({ const Value t283796 = p_116334; ({ const Value t283797[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(16859), Value(0.0)}; invoke(t283796, NM(124), SITE(191165), t283797, uint32_t(3)); }); });
for (Walk t283798(listed({Value((-0.03)), Value(0.03)})); t283798.next();) { Value a2_116340 = t283798.now();
if (truthy(({ const Value t283799 = up6_116338; !truthy(t283799) ? t283799 : Value((Jmod(num(t_116335), 4.7) > 0.14)); }))) { (void)({ const Value t283800 = p_116334; ({ const Value t283801[] = {a2_116340, Value(0.018), Value(0.011), Value(0.012), TX(16860), G.INK11_6052, Value(0.004)}; invoke(t283800, NM(549), SITE(191166), t283801, uint32_t(7)); }); });
 } else { (void)({ const Value t283802 = p_116334; ({ const Value t283803[] = {listed({listed({Value((num(a2_116340) - 0.012)), Value(0.017)}), listed({a2_116340, Value(0.013)}), listed({add(a2_116340, Value(0.012)), Value(0.017)})}), d_116337, Value(0.006)}; invoke(t283802, NM(117), SITE(191167), t283803, uint32_t(3)); }); });
 }
}
(void)({ const Value t283804 = p_116334; ({ const Value t283805[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_116337, Value(0.008)}; invoke(t283804, NM(117), SITE(191168), t283805, uint32_t(3)); }); });
return undefined;
}
// function 179018
Value w21398(const Call& c) { (void)c;   const Value n3_116756 = c.fn->held_()[0]; const double pk_116760 = num(c.fn->held_()[1]); const double u_116758 = num(c.fn->held_()[2]); const Value z_116757 = c.fn->held_()[3];  Value p_116761 = c[0]; 
return ({ const Value t284849 = p_116761; ({ const Value t284850[] = {Value(0.0), Value(0.0), Value(function(w21399, "", 1, {n3_116756, Value(pk_116760)}, 2)), Value(0.0), ((std::cos(u_116758) > 0.0) ? z_116757 : Value((-num(z_116757)))), z_116757}; invoke(t284849, NM(664), SITE(192008), t284850, uint32_t(6)); }); });
}
// function 180283
Value w21573(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117190 = c[0]; 
return ({ const Value t286216[] = {p3_117190, Value(0.7)}; call(G.sack_2488, undefined, t286216, uint32_t(2)); });
}
// function 182202
Value w21756(const Call& c) { (void)c;     Value p2_117694 = c[0]; 
return ({ const Value t287233 = p2_117694; ({ const Value t287234[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t287233, NM(239), SITE(193578), t287234, uint32_t(3)); }); });
}
// function 182270
Value w21778(const Call& c) { (void)c;   const Value front7_117754 = c.fn->held_()[0]; const Value gone2_117755 = c.fn->held_()[1];  Value q3_117758 = c[0]; 
return Value((({ Value t287396 = element(q3_117758, 0.0); less(t287396, Value((num(front7_117754) - 0.1)), 0); }) && ({ Value t287397 = element(q3_117758, 0.0); less(t287397, add(gone2_117755, Value(0.3)), 1); })));
}
// function 182359
Value w21804(const Call& c) { (void)c;     Value c2_117836 = c[0]; 
return get(get(c2_117836, NM(703), SITE(193900)), NM(1137), SITE(193901));
}
// out 182977
Value w21906(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_118078 = c[0]; 
if (!equal(({ Value t288288; t288288 = ({ const Value t288289 = get(self, NM(2205), SITE(194455)); if (t288289.none()) goto L288287; get(t288289, NM(4032), SITE(194456)); }); L288287: t288288; }), c2_118078)) {
{
(void)({ const Value t288291 = ({ const Value t288290 = c2_118078; invoke(t288290, NM(4041), SITE(194457), nullptr, uint32_t(0)); }); set(self, NM(2205), t288291, SITE(194458)); t288291; });
(void)({ const Value t288292 = get(self, NM(2205), SITE(194459)); ({ const Value t288293[] = {get(c2_118078, NM(4031), SITE(194460))}; invoke(t288292, NM(4033), SITE(194461), t288293, uint32_t(1)); }); });
(void)({ const Value t288294 = Value(object()); set(self, NM(102), t288294, SITE(194462)); t288294; });
(void)({ Value t288297 = get(get(self, NM(2205), SITE(194465)), NM(870), SITE(194466)); ({ const double t288296 = ({ Value t288295 = get(self, NM(870), SITE(194463)); (num(t288295) * num(get(self, NM(4112), SITE(194464)))); }); set(t288297, NM(114), Value(t288296), SITE(194467)); t288296; }); });
}
}
Value kind3_118079 = ({ const Value t288298[] = {get(self, NM(673), SITE(194468))}; call(G.echoOf_6294, undefined, t288298, uint32_t(1)); });
Value h4_118080 = element(get(self, NM(102), SITE(194469)), kind3_118079);
if (!truthy(h4_118080)) {
{
(void)(h4_118080 = ({ Value t288301 = get(self, NM(102), SITE(194471)); ({ const Value t288300 = made(SHAPE(3004), {({ const Value t288299 = c2_118078; invoke(t288299, NM(4041), SITE(194470), nullptr, uint32_t(0)); })}); put(t288301, kind3_118079, t288300); t288300; }); }));
(void)({ const Value t288302 = get(h4_118080, NM(628), SITE(194472)); ({ const Value t288303[] = {get(self, NM(2205), SITE(194473))}; invoke(t288302, NM(4033), SITE(194474), t288303, uint32_t(1)); }); });
if (truthy(get(c2_118078, NM(4140), SITE(194475)))) {
{
Value I2_118081 = f6651(kind3_118079, get(c2_118078, NM(4137), SITE(194476)), undefined); Value b_118082 = ({ const Value t288304 = c2_118078; ({ const Value t288305[] = {Value(2.0), lengthOf(element(I2_118081, 0.0), SITE(194477)), get(c2_118078, NM(4137), SITE(194478))}; invoke(t288304, NM(4138), SITE(194479), t288305, uint32_t(3)); }); }); Value v_118083 = ({ const Value t288306 = c2_118078; invoke(t288306, NM(4140), SITE(194480), nullptr, uint32_t(0)); }); Value f3_118084 = ({ Value t288309 = h4_118080; ({ const Value t288308 = ({ const Value t288307 = c2_118078; invoke(t288307, NM(4042), SITE(194481), nullptr, uint32_t(0)); }); set(t288309, NM(754), t288308, SITE(194482)); t288308; }); });
double m3_118085 = Jround((num(get(c2_118078, NM(4137), SITE(194483))) / 12000.0));
Box* e_118086 = box(Value(0.0));
(void)({ const Value t288310 = I2_118081; ({ const Value t288311[] = {Value(function(w21907, "", 2, {b_118082, Value(m3_118085), Value(reinterpret_cast<uint64_t>(e_118086), 0)}, 2))}; invoke(t288310, NM(21), SITE(194484), t288311, uint32_t(1)); }); });
(void)({ const bool t288312 = false; set(v_118083, NM(4141), Value(t288312), SITE(194485)); t288312; });
(void)({ const Value t288313 = b_118082; set(v_118083, NM(1781), t288313, SITE(194486)); t288313; });
(void)({ const Value t288314 = TX(14427); set(f3_118084, NM(199), t288314, SITE(194487)); t288314; });
(void)({ const double t288315 = 160.0; set(get(f3_118084, NM(4043), SITE(194488)), NM(114), Value(t288315), SITE(194489)); t288315; });
(void)({ const Value t288316 = f3_118084; ({ const Value t288317[] = {v_118083}; invoke(t288316, NM(4033), SITE(194490), t288317, uint32_t(1)); }); });
(void)({ const Value t288318 = v_118083; ({ const Value t288319[] = {get(h4_118080, NM(628), SITE(194491))}; invoke(t288318, NM(4033), SITE(194492), t288319, uint32_t(1)); }); });
(void)({ Value t288321 = get(get(h4_118080, NM(628), SITE(194493)), NM(870), SITE(194494)); ({ const double t288320 = (1.0 / std::sqrt(num(add(Value(1.0), e_118086->v)))); set(t288321, NM(114), Value(t288320), SITE(194495)); t288320; }); });
}
}
}
}
return h4_118080;
}
// fire4 183328
Value w21943(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_118194 = c[0]; Value a2_118195 = c[1]; Value b_118196 = c[2]; 
for (Walk t288886(get(o_118194, NM(210), SITE(195088))); t288886.next();) { Value l_118197 = t288886.now();
if ((less(element(l_118197, 0.0), a2_118195, 1) && less(element(l_118197, 0.0), b_118196, 2))) {
(void)({ const Value t288887 = self; ({ const Value t288888[] = {element(l_118197, 1.0), element(l_118197, 2.0)}; invoke(t288887, NM(49), SITE(195089), t288888, uint32_t(2)); }); });
}
}
return undefined;
}
// back 183421
Value w21957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t288979 = null; set(self, NM(428), t288979, SITE(195181)); t288979; });
return undefined;
}
// state 183524
Value w21978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_118276 = ({ const Value t289188 = ({ Value t289185; t289185 = ({ const Value t289186 = get(self, NM(2414), SITE(195401)); const Value t289187 = get(t289186, NM(219), SITE(195402)); if (t289187.none()) goto L289184; call(t289187, t289186, nullptr, uint32_t(0)); }); L289184: t289185; }); truthy(t289188) ? t289188 : construct(global(NM(768), SITE(195403)), nullptr, uint32_t(0)); }); Value q2_118277 = get(self, NM(806), SITE(195404)); Value v_118278 = get(self, NM(296), SITE(195405)); Value w_118279 = get(self, NM(337), SITE(195406)); Value r4_118280 = get(v_118278, NM(1554), SITE(195407)); Value t_118281 = get(self, NM(174), SITE(195408)); Value touch3_118282 = Value(function(w21979, "touch3", 1, {t_118281, self}, 2)); Value s2_118283 = ({ Obj* t289189 = object(8); t289189->put(NM(174), t_118281); t289189->put(NM(2444), d_118276); t289189->put(NM(488), ({ Value t289192 = ({ const Value t289190 = d_118276; invoke(t289190, NM(1381), SITE(195409), nullptr, uint32_t(0)); }); add(t289192, Value((num(({ const Value t289191 = d_118276; invoke(t289191, NM(1382), SITE(195410), nullptr, uint32_t(0)); })) / 60.0))); })); t289189->put(NM(754), ({ const Value t289193[] = {({ const Value t289194 = get(q2_118277, NM(1455), SITE(195411)); truthy(t289194) ? t289194 : Value(1.0); }), get(q2_118277, NM(2120), SITE(195412))}; call(G.wetOf_6285, undefined, t289193, uint32_t(2)); })); t289189->put(NM(1460), ({ const Value t289195[] = {get(q2_118277, NM(2120), SITE(195413))}; call(G.season4_6284, undefined, t289195, uint32_t(1)); })); t289189->put(NM(126), get(v_118278, NM(126), SITE(195414))); t289189->put(NM(2397), get(v_118278, NM(2397), SITE(195415))); copyInto(t289189, w_118279); Value{t289189}; });
if (truthy(({ Value t289196 = G.PLACE5_6232; element(t289196, get(self, NM(673), SITE(195416))); }))) {
(void)({ const Value t289197 = global(NM(50), SITE(195417)); ({ const Value t289198[] = {s2_118283, ({ Value t289200; t289200 = ({ const Value t289202 = ({ Value t289201 = G.PLACE5_6232; element(t289201, get(self, NM(673), SITE(195418))); }); const Value t289203 = get(t289202, NM(777), SITE(195419)); if (t289203.none()) goto L289199; ({ const Value t289204[] = {self, s2_118283, r4_118280, touch3_118282, Value(function(w21980, "", 1, {self}, 2))}; call(t289203, t289202, t289204, uint32_t(5)); }); }); L289199: t289200; })}; invoke(t289197, NM(55), SITE(195420), t289198, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(673), SITE(195421)), TX(3157))) {
(void)({ const Value t289205 = global(NM(50), SITE(195422)); ({ const Value t289206[] = {s2_118283, made(SHAPE(3020), {({ const Value t289207[] = {get(q2_118277, NM(495), SITE(195423))}; call(G.fires_2424, undefined, t289207, uint32_t(1)); }), Value(equal(r4_118280, TX(4098))), (equal(r4_118280, TX(17284)) ? TX(1108) : null), Value(equal(r4_118280, TX(2180))), (equal(r4_118280, TX(17285)) ? get(q2_118277, NM(2399), SITE(195424)) : null), (equal(r4_118280, TX(17287)) ? TX(17286) : get(w_118279, NM(476), SITE(195425))), (equal(r4_118280, TX(17288)) ? ({ Obj* t289208 = object(2); copyInto(t289208, get(q2_118277, NM(177), SITE(195426))); t289208->put(NM(174), Value(14.0)); Value{t289208}; }) : null), ({ Obj* t289209 = object(4); t289209->put(NM(60), get(q2_118277, NM(495), SITE(195427))); t289209->put(NM(3153), get(q2_118277, NM(1223), SITE(195428))); t289209->put(NM(129), Value((equal(get(q2_118277, NM(495), SITE(195429)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t289209, (truthy(({ const bool t289210 = equal(r4_118280, TX(17289)); !t289210 ? Value(t289210) : get(q2_118277, NM(1286), SITE(195431)); })) ? made(SHAPE(3021), {get(q2_118277, NM(1286), SITE(195430))}) : Value(0.0))); Value{t289209}; }), Value(equal(r4_118280, TX(17290))), Value(equal(r4_118280, TX(17290))), Value(equal(r4_118280, TX(17291))), Value((less(({ const Value t289211[] = {TX(4105)}; call(touch3_118282, undefined, t289211, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t289212[] = {TX(4105)}; call(touch3_118282, undefined, t289212, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t289213[] = {TX(4105)}; call(touch3_118282, undefined, t289213, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t289214[] = {TX(4101)}; call(touch3_118282, undefined, t289214, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t289218 = ({ Value t289216; t289216 = ({ const Value t289217 = get(get(self, NM(1439), SITE(195432)), NM(2541), SITE(195433)); if (t289217.none()) goto L289215; get(t289217, NM(126), SITE(195434)); }); L289215: t289216; }); truthy(t289218) ? t289218 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t289223 = ({ Value t289221; t289221 = ({ const Value t289222 = get(get(self, NM(1439), SITE(195435)), NM(4410), SITE(195436)); if (t289222.none()) goto L289220; get(t289222, NM(126), SITE(195437)); }); L289220: t289221; }); truthy(t289223) ? t289223 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t289219[] = {TX(17292)}; call(touch3_118282, undefined, t289219, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_118281) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t289227 = ({ Value t289225; t289225 = ({ const Value t289226 = get(get(self, NM(1439), SITE(195438)), NM(4411), SITE(195439)); if (t289226.none()) goto L289224; get(t289226, NM(126), SITE(195440)); }); L289224: t289225; }); truthy(t289227) ? t289227 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t289228[] = {TX(17281)}; call(touch3_118282, undefined, t289228, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t289232 = ({ Value t289230; t289230 = ({ const Value t289231 = get(get(self, NM(1439), SITE(195441)), NM(1664), SITE(195442)); if (t289231.none()) goto L289229; get(t289231, NM(126), SITE(195443)); }); L289229: t289230; }); truthy(t289232) ? t289232 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t289233[] = {TX(4088)}; call(touch3_118282, undefined, t289233, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2252), SITE(195444)), (({ Value t289239 = ({ Value t289236; t289236 = ({ const Value t289237 = get(get(self, NM(2840), SITE(195452)), NM(159), SITE(195453)); if (t289237.none()) goto L289235; get(t289237, NM(1455), SITE(195454)); }); L289235: t289236; }); equal(t289239, ({ const Value t289238 = get(q2_118277, NM(1455), SITE(195455)); truthy(t289238) ? t289238 : Value(0.0); })); }) ? get(({ const Value t289234[] = {get(get(get(self, NM(2840), SITE(195445)), NM(159), SITE(195446)), NM(495), SITE(195447)), get(get(get(self, NM(2840), SITE(195448)), NM(159), SITE(195449)), NM(1223), SITE(195450))}; call(G.paintOf_378, undefined, t289234, uint32_t(2)); }), NM(186), SITE(195451)) : null)})}; invoke(t289205, NM(55), SITE(195456), t289206, uint32_t(2)); }); });
} else {
(void)({ const Value t289240 = global(NM(50), SITE(195457)); ({ const Value t289241[] = {s2_118283, made(SHAPE(3022), {(equal(r4_118280, TX(17293)) ? get(q2_118277, NM(1286), SITE(195458)) : null), Value((equal(r4_118280, TX(17294)) ? 1.0 : 0.0)), (equal(r4_118280, TX(17295)) ? Value(1.0) : get(w_118279, NM(1982), SITE(195459))), Value(equal(r4_118280, TX(4091))), Value(equal(r4_118280, TX(1261))), Value(equal(r4_118280, TX(11732))), Value(equal(r4_118280, TX(17296))), Value(equal(r4_118280, TX(17297))), Value(equal(r4_118280, TX(17296))), Value(equal(r4_118280, TX(17297))), Value(!truthy(double(i32(num(({ const Value t289245 = ({ Value t289243; t289243 = ({ const Value t289244 = get(get(self, NM(1439), SITE(195460)), NM(2541), SITE(195461)); if (t289244.none()) goto L289242; get(t289244, NM(126), SITE(195462)); }); L289242: t289243; }); truthy(t289245) ? t289245 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t289246[] = {TX(1366)}; call(touch3_118282, undefined, t289246, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t289248; t289248 = ({ const Value t289249 = get(self, NM(3377), SITE(195463)); if (t289249.none()) goto L289247; ({ const Value t289250[] = {Value(function(w21981, "", 1, {}, 2))}; invoke(t289249, NM(73), SITE(195464), t289250, uint32_t(1)); }); }); L289247: t289248; })) ? 0.06 : 0.0))})}; invoke(t289240, NM(55), SITE(195465), t289241, uint32_t(2)); }); });
}
}
return s2_118283;
}
// person 183730
Value w22010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_118410 = c[0]; Value m3_118411 = c[1]; Value s2_118412 = c[2]; 
Value V5_118413 = get(self, NM(789), SITE(195847)); double y_118414 = ({ double t289649 = ({ Value t289647 = get(V5_118413, NM(8), SITE(195848)); (num(t289647) - ({ Value t289646 = ({ const Value t289645 = get(m3_118411, NM(8), SITE(195849)); truthy(t289645) ? t289645 : Value(0.0); }); (num(t289646) * num(get(V5_118413, NM(152), SITE(195850)))); })); }); (t289649 - (truthy(get(m3_118411, NM(493), SITE(195853))) ? ({ double t289648 = (equal(get(self, NM(673), SITE(195851)), TX(3159)) ? 0.13 : 0.2); (t289648 * num(get(V5_118413, NM(152), SITE(195852)))); }) : 0.0)); }); Value a2_118415 = ({ const Value t289650 = V5_118413; ({ const Value t289651[] = {get(m3_118411, NM(7), SITE(195854))}; invoke(t289650, NM(477), SITE(195855), t289651, uint32_t(1)); }); }); Value L5_118416 = ({ const Value t289654 = ({ Value t289653 = G.LOOKS6_6278; element(t289653, ({ const Value t289652 = get(m3_118411, NM(256), SITE(195856)); truthy(t289652) ? t289652 : get(m3_118411, NM(425), SITE(195857)); })); }); truthy(t289654) ? t289654 : get(G.LOOKS6_6278, NM(1119), SITE(195858)); });
(void)({ double t289655 = (0.3 * num(get(V5_118413, NM(152), SITE(195859)))); double t289656 = Jmax(2.0, (0.055 * num(get(V5_118413, NM(152), SITE(195860))))); f2028(x_118410, a2_118415, Value(y_118414), Value(t289655), Value(t289656), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_118417 = ({ Obj* t289657 = object(4); copyInto(t289657, L5_118416); copyInto(t289657, m3_118411); t289657->put(NM(152), ({ const Value t289658 = get(L5_118416, NM(152), SITE(195861)); truthy(t289658) ? t289658 : Value(1.0); })); t289657->put(NM(502), get(self, NM(174), SITE(195862))); Value{t289657}; });
if (truthy(({ const bool t289661 = ({ Value t289659 = get(o_118417, NM(496), SITE(195863)); !equal(t289659, ({ 0.0; undefined; })); }); !t289661 ? Value(t289661) : ({ const Value t289660 = get(o_118417, NM(84), SITE(195864)); truthy(t289660) ? t289660 : get(o_118417, NM(876), SITE(195865)); }); }))) {
(void)({ const double t289662 = 1.0; set(o_118417, NM(400), Value(t289662), SITE(195866)); t289662; });
}
(void)eraseName(o_118417, NM(7));
(void)eraseName(o_118417, NM(8));
(void)f931(x_118410, a2_118415, Value(y_118414), get(V5_118413, NM(152), SITE(195867)), o_118417);
if (truthy(({ const Value t289668 = ({ const Value t289666 = ({ Value t289664; t289664 = ({ const Value t289665 = get(self, NM(2342), SITE(195868)); if (t289665.none()) goto L289663; get(t289665, NM(2168), SITE(195869)); }); L289663: t289664; }); !truthy(t289666) ? t289666 : Value(equal(get(m3_118411, NM(84), SITE(195870)), TX(178))); }); !truthy(t289668) ? t289668 : Value((({ Value t289667 = get(V5_118413, NM(152), SITE(195871)); (num(t289667) * num(get(G.Pen2_2405, NM(493), SITE(195872)))); }) > 30.0)); }))) {
{
Value d_118418 = ({ const Value t289669 = get(m3_118411, NM(370), SITE(195873)); truthy(t289669) ? t289669 : Value(1.0); });
(void)({ const Value t289671 = ({ const Value t289670[] = {x_118410, get(V5_118413, NM(152), SITE(195874))}; construct(G.Pen2_2405, t289670, uint32_t(2)); }); ({ const Value t289672[] = {add(a2_118415, Value(({ double t289673 = (num(d_118418) * 0.33); (t289673 * num(get(V5_118413, NM(152), SITE(195875)))); }))), Value((y_118414 - ({ double t289675 = (({ Value t289674 = get(m3_118411, NM(496), SITE(195876)); equal(t289674, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t289675 * num(get(V5_118413, NM(152), SITE(195877)))); }))), Value(function(w22011, "", 1, {self}, 2))}; invoke(t289671, NM(81), SITE(195878), t289672, uint32_t(3)); }); });
}
}
return undefined;
}
// back 184102
Value w22088(const Call& c) { Globals& G = *now_; (void)c;     Value p_118613 = c[0]; Value P15_118614 = c[1]; Value t_118615 = c[2]; 
(void)({ const Value t290212[] = {p_118613, Value((num(get(P15_118614, NM(186), SITE(196399))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4867), TX(4868)}), Value(0.03)}; call(G.card3_6341, undefined, t290212, uint32_t(6)); });
(void)({ const Value t290213[] = {p_118613, Value((num(get(P15_118614, NM(186), SITE(196400))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4867), TX(4868)}), Value((-0.02))}; call(G.card3_6341, undefined, t290213, uint32_t(6)); });
return undefined;
}
// function 184164
Value w22105(const Call& c) { (void)c;   const Value c2_118638 = c.fn->held_()[0]; const Value t_118639 = c.fn->held_()[1]; const Value kick_118640 = c.fn->held_()[2];  Value p_118658 = c[0]; 
return ({ const Value t290291 = p_118658; ({ const Value t290292[] = {Value((num(get(get(c2_118638, NM(876), SITE(196457)), NM(595), SITE(196458))) - 0.62)), Value(0.02), Value(function(w22106, "", 1, {t_118639, kick_118640}, 2))}; invoke(t290291, NM(664), SITE(196459), t290292, uint32_t(3)); }); });
}
// next 184670
Value w22181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_118829 = ({ const Value t290702 = get(self, NM(4382), SITE(196777)); invoke(t290702, NM(224), SITE(196778), nullptr, uint32_t(0)); });
if (!truthy(q2_118829)) {
return ({ const Value t290703 = self; invoke(t290703, NM(1049), SITE(196779), nullptr, uint32_t(0)); });
}
({ const Value t290704 = self; const Value t290706 = get(t290704, NM(2177), SITE(196780)); const double t290707 = (num(t290706) + 1.0); set(t290704, NM(2177), Value(t290707), SITE(196781)); t290707; });
(void)({ Value t290709; t290709 = ({ const Value t290710 = get(self, NM(3849), SITE(196782)); const Value t290711 = get(t290710, NM(1474), SITE(196783)); if (t290711.none()) goto L290708; ({ const Value t290712[] = {get(q2_118829, NM(673), SITE(196784))}; call(t290711, t290710, t290712, uint32_t(1)); }); }); L290708: t290709; });
(void)({ Value t290714; t290714 = ({ const Value t290715 = get(self, NM(1113), SITE(196785)); if (t290715.none()) goto L290713; ({ const Value t290716[] = {get(q2_118829, NM(673), SITE(196786)), ({ Value t290717 = get(self, NM(1320), SITE(196787)); element(t290717, get(self, NM(2177), SITE(196788))); })}; invoke(t290715, NM(137), SITE(196789), t290716, uint32_t(2)); }); }); L290713: t290714; });
if (truthy(lengthOf(get(self, NM(4382), SITE(196790)), SITE(196791)))) {
(void)({ Value t290719; t290719 = ({ const Value t290720 = get(self, NM(1113), SITE(196792)); if (t290720.none()) goto L290718; ({ const Value t290721[] = {get(element(get(self, NM(4382), SITE(196793)), 0.0), NM(673), SITE(196794)), ({ Value t290722 = get(self, NM(1320), SITE(196795)); element(t290722, add(get(self, NM(2177), SITE(196796)), Value(1.0))); })}; invoke(t290720, NM(137), SITE(196797), t290721, uint32_t(2)); }); }); L290718: t290719; });
}
if (truthy(get(self, NM(1113), SITE(196798)))) {
(void)({ Value t290724 = get(self, NM(1113), SITE(196800)); ({ const Value t290723 = get(q2_118829, NM(673), SITE(196799)); set(t290724, NM(673), t290723, SITE(196801)); t290723; }); });
}
(void)({ const Value t290726 = ({ const Value t290725[] = {q2_118829}; call(G.dateOf_6382, undefined, t290725, uint32_t(1)); }); set(self, NM(219), t290726, SITE(196802)); t290726; });
(void)({ const double t290727 = 0.0; set(get(self, NM(767), SITE(196803)), NM(1072), Value(t290727), SITE(196804)); t290727; });
(void)({ const Value t290728 = get(self, NM(767), SITE(196805)); ({ const Value t290729[] = {({ Obj* t290730 = object(2); t290730->put(NM(3738), ({ const Value t290731 = self; ({ const Value t290732[] = {q2_118829}; invoke(t290731, NM(1137), SITE(196806), t290732, uint32_t(1)); }); })); copyInto(t290730, q2_118829); Value{t290730}; }), made(SHAPE(3048), {Value(function(w22182, "done", 0, {self}, 2)), Value(function(w22183, "engine", 1, {q2_118829, self}, 2))})}; invoke(t290728, NM(233), SITE(196807), t290729, uint32_t(2)); }); });
return undefined;
}
// function 185141
Value w22244(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_119128 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_119129 = c[0]; 
Value A3_119130 = ({ Value t291333 = G.ART2_708; element(t291333, get(q2_119129, NM(495), SITE(197100))); }); double x_119131 = ({ Value t291334 = a2_119128->v; (num(t291334) - num(get(A3_119130, NM(394), SITE(197101)))); }); Value m3_119132 = ({ Value t291335 = a2_119128->v; add(t291335, Value((num(lengthOf(A3_119130, SITE(197102))) / 2.0))); });
(void)(a2_119128->v = ({ Value t291336 = a2_119128->v; add(t291336, add(lengthOf(A3_119130, SITE(197103)), Value(1.05))); }));
return ({ Obj* t291337 = object(4); copyInto(t291337, q2_119129); t291337->put(NM(7), Value(x_119131)); t291337->put(NM(302), m3_119132); t291337->put(NM(1502), A3_119130); Value{t291337}; });
}
// function 188597
Value w22735(const Call& c) { (void)c;     Value q2_120927 = c[0]; 
return element(q2_120927, 1.0);
}
// X 188630
Value w22741(const Call& c) { (void)c;   const Value P15_120946 = c.fn->held_()[0]; const double M7_120935 = num(c.fn->held_()[1]);  Value a2_120947 = c[0]; 
return Value(((num(a2_120947) - num(get(P15_120946, NM(12), SITE(200255)))) * M7_120935));
}
// live 189283
Value w22817(const Call& c) { Globals& G = *now_; (void)c;   const Value o_121253 = c.fn->held_()[0];  Value p_121257 = c[0]; Value t_121258 = c[1]; Value q2_121259 = c[2]; 
if (truthy(({ const Value t296841 = q2_121259; ({ const Value t296842[] = {TX(2649)}; invoke(t296841, NM(84), SITE(200580), t296842, uint32_t(1)); }); }))) {
(void)({ const Value t296843 = q2_121259; ({ const Value t296844[] = {p_121257, t_121258, TX(2649), Value(1.2), made(SHAPE(635), {TX(499)})}; invoke(t296843, NM(2189), SITE(200581), t296844, uint32_t(5)); }); });
}
(void)({ const Value t296845 = q2_121259; ({ const Value t296846[] = {p_121257, t_121258, TX(2651), Value(3.55), made(SHAPE(1194), {TX(4996), Value(1.0)})}; invoke(t296845, NM(2189), SITE(200582), t296846, uint32_t(5)); }); });
if (truthy(get(o_121253, NM(1137), SITE(200583)))) {
{
(void)({ const Value t296847 = o_121253; ({ const Value t296848[] = {p_121257, t_121258, q2_121259}; invoke(t296847, NM(1137), SITE(200584), t296848, uint32_t(3)); }); });
}
}
(void)({ const Value t296849[] = {p_121257, Value((-0.2)), Value(3.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_6587, undefined, t296849, uint32_t(5)); });
(void)({ const Value t296850[] = {p_121257, Value(4.5), Value(6.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_6587, undefined, t296850, uint32_t(5)); });
if (truthy(get(o_121253, NM(1015), SITE(200585)))) {
(void)({ const Value t296851 = o_121253; ({ const Value t296852[] = {p_121257, t_121258, q2_121259}; invoke(t296851, NM(1015), SITE(200586), t296852, uint32_t(3)); }); });
}
return undefined;
}
// back 189559
Value w22868(const Call& c) { Globals& G = *now_; (void)c;     Value p_121372 = c[0]; Value w_121373 = c[1]; Value h4_121374 = c[2]; 
(void)({ const Value t297243[] = {p_121372, w_121373, h4_121374, TX(18170), TX(18248)}; call(G.night10_6535, undefined, t297243, uint32_t(5)); });
(void)({ const Value t297244[] = {p_121372, Value(0.9), Value(3.0), Value(1.2)}; call(G.cloud_6582, undefined, t297244, uint32_t(4)); });
(void)({ const Value t297245[] = {p_121372, w_121373, Value(0.7)}; call(G.hills4_6580, undefined, t297245, uint32_t(3)); });
(void)({ const Value t297246[] = {p_121372, w_121373, Value(0.6)}; call(G.trees2_6581, undefined, t297246, uint32_t(3)); });
(void)({ const Value t297247 = p_121372; ({ const Value t297248[] = {Value((-0.1)), Value(0.2), add(w_121373, Value(0.2)), Value(0.46), TX(17831), Value(0.0)}; invoke(t297247, NM(61), SITE(200756), t297248, uint32_t(6)); }); });
(void)({ const Value t297249[] = {p_121372, w_121373, Value(0.22), TX(18249), TX(18250), Value(50.0)}; call(G.grass2_6579, undefined, t297249, uint32_t(6)); });
(void)({ const Value t297250[] = {p_121372, Value(1.25), Value(0.04), Value(1.02), made(SHAPE(1016), {Value(1.0)})}; call(G.tower5_6591, undefined, t297250, uint32_t(5)); });
(void)({ const Value t297251 = p_121372; ({ const Value t297252[] = {listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.1)})}), TX(1840), Value(0.07)}; invoke(t297251, NM(570), SITE(200757), t297252, uint32_t(3)); }); });
(void)({ const Value t297253 = p_121372; ({ const Value t297254[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(2.1)})}), TX(1840), Value(0.07)}; invoke(t297253, NM(570), SITE(200758), t297254, uint32_t(3)); }); });
(void)({ const Value t297255 = p_121372; ({ const Value t297256[] = {Value(3.35), Value(1.95), Value(1.8), Value(0.92), TX(5875), G.INK22_6571, Value(0.04)}; invoke(t297255, NM(61), SITE(200759), t297256, uint32_t(7)); }); });
(void)({ const Value t297257 = p_121372; ({ const Value t297258[] = {TX(18251), Value(3.5), Value(2.66), Value(0.12), TX(4469), TX(13), Value(600.0)}; invoke(t297257, NM(174), SITE(200760), t297258, uint32_t(7)); }); });
(void)({ const Value t297259 = p_121372; ({ const Value t297260[] = {TX(18252), Value(4.25), Value(2.1), Value(0.52), TX(18253), TX(11), Value(600.0)}; invoke(t297259, NM(174), SITE(200761), t297260, uint32_t(7)); }); });
return undefined;
}
// live 189679
Value w22888(const Call& c) { Globals& G = *now_; (void)c;     Value p_121411 = c[0]; Value t_121412 = c[1]; Value q2_121413 = c[2]; 
(void)({ const Value t297417 = q2_121413; ({ const Value t297418[] = {p_121411, t_121412, TX(15112), Value(0.72), made(SHAPE(3144), {Value(1.0), TX(1463), TX(1074)}), Value((-0.02))}; invoke(t297417, NM(2189), SITE(200824), t297418, uint32_t(6)); }); });
(void)({ const Value t297419 = q2_121413; ({ const Value t297420[] = {p_121411, t_121412, TX(15108), Value(2.68), made(SHAPE(3145), {Value((-1.0)), Value(1.0), TX(1320)})}; invoke(t297419, NM(2189), SITE(200825), t297420, uint32_t(5)); }); });
(void)({ const Value t297421[] = {p_121411, t_121412, Value(1.88), Value(0.88), Value(2.0)}; call(G.steam3_6534, undefined, t297421, uint32_t(5)); });
(void)({ const Value t297422[] = {p_121411, t_121412, Value(3.98), Value(1.02), Value(3.0)}; call(G.steam3_6534, undefined, t297422, uint32_t(5)); });
return undefined;
}
// tint 189852
Value w22918(const Call& c) { (void)c;     Value c2_121489 = c[0]; 
return c2_121489;
}
// lineday 189920
Value w22931(const Call& c) { (void)c;      
return made(SHAPE(3141), {listed({Value(1.1), Value(0.55), Value(0.36)}), Value(8.6), Value(0.7), listed({Value(240.0), Value(232.0), Value(216.0)}), listed({listed({Value(1.0), TX(18347), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22932, "back", 3, {}, 2)), Value(function(w22933, "live", 3, {}, 2))});
}
// live 190120
Value w22960(const Call& c) { Globals& G = *now_; (void)c;     Value p_121592 = c[0]; Value t_121593 = c[1]; Value q3_121594 = c[2]; 
(void)({ const Value t297992[] = {p_121592, Value(2.42), Value(2.1), Value(0.235), Value(10.0), Value((truthy(({ Value t297994; t297994 = ({ const Value t297996 = ({ const Value t297995 = get(q3_121594, NM(267), SITE(201065)); if (t297995.none()) goto L297993; get(t297995, NM(116), SITE(201066)); }); if (t297996.none()) goto L297993; get(t297996, NM(845), SITE(201067)); }); L297993: t297994; })) ? 7.0 : 0.0)), made(SHAPE(3120), {TX(17845), t_121593})}; call(G.clockface_6590, undefined, t297992, uint32_t(7)); });
Value back6_121595 = ({ const Value t297997 = listed({TX(3246), TX(3233), TX(15202), TX(15108), TX(3158), TX(3159), TX(14944)}); ({ const Value t297998[] = {Value(function(w22961, "", 1, {q3_121594}, 2))}; invoke(t297997, NM(70), SITE(201068), t297998, uint32_t(1)); }); }); Value C7_121597 = listed({TX(17852), TX(18259), TX(17408), TX(1864), TX(18263), TX(4540), TX(5928)});
(void)({ const Value t297999 = back6_121595; ({ const Value t298000[] = {Value(function(w22963, "", 2, {p_121592, C7_121597, q3_121594, t_121593, back6_121595}, 2))}; invoke(t297999, NM(21), SITE(201069), t298000, uint32_t(1)); }); });
(void)({ const Value t298001 = p_121592; ({ const Value t298002[] = {Value(1.0), Value(0.66), Value(5.3), Value(0.08), TX(4062)}; invoke(t298001, NM(61), SITE(201070), t298002, uint32_t(5)); }); });
(void)({ const Value t298003 = p_121592; ({ const Value t298004[] = {listed({listed({Value(1.0), Value(0.66)}), listed({Value(6.3), Value(0.66)}), listed({Value(6.22), Value(0.38)}), listed({Value(1.08), Value(0.38)})}), TX(18382)}; invoke(t298003, NM(124), SITE(201071), t298004, uint32_t(2)); }); });
{ double i_121604 = 0.0;
for (; (i_121604 < 10.0); (i_121604 = (i_121604 + 1.0))) {
{
double a2_121605 = (1.25 + (i_121604 * 0.53));
if (((a2_121605 > 3.2) && (a2_121605 < 4.1))) {
continue;
}
(void)({ const Value t298006 = p_121592; ({ const Value t298007[] = {Value(a2_121605), Value(0.755), Value(0.15), Value(0.02), TX(16869)}; invoke(t298006, NM(549), SITE(201072), t298007, uint32_t(5)); }); });
(void)({ const Value t298008 = p_121592; ({ const Value t298009[] = {Value(a2_121605), Value(0.765), Value(0.09), Value(0.015), ({ Value t298010 = listed({TX(17829), TX(4160), TX(17831)}); element(t298010, Jmod(i_121604, 3.0)); }), Value(0.0)}; invoke(t298008, NM(549), SITE(201073), t298009, uint32_t(6)); }); });
(void)({ const Value t298011 = p_121592; ({ const Value t298012[] = {Value((a2_121605 + 0.17)), Value(0.74), Value(0.055), Value(0.1), (truthy(Jmod(i_121604, 2.0)) ? TX(18383) : TX(17909)), G.INK22_6571, Value(0.01)}; invoke(t298011, NM(61), SITE(201074), t298012, uint32_t(7)); }); });
}
} }
(void)({ const Value t298013 = p_121592; ({ const Value t298014[] = {Value(3.65), Value(0.74), Value(function(w22965, "", 1, {}, 2))}; invoke(t298013, NM(664), SITE(201075), t298014, uint32_t(3)); }); });
for (Walk t298015(listed({Value(2.95), Value(4.35)})); t298015.next();) { Value a2_121607 = t298015.now();
(void)({ const Value t298016 = p_121592; ({ const Value t298017[] = {a2_121607, Value(0.74), Value(function(w22966, "", 1, {}, 2))}; invoke(t298016, NM(664), SITE(201076), t298017, uint32_t(3)); }); });
}
(void)({ const Value t298018 = p_121592; ({ const Value t298019[] = {TX(18384), TX(18385), G.INK22_6571}; invoke(t298018, NM(550), SITE(201077), t298019, uint32_t(3)); }); });
(void)({ const Value t298020[] = {p_121592, t_121593, Value(3.6), Value(1.02), Value(4.0)}; call(G.steam3_6534, undefined, t298020, uint32_t(5)); });
for (Walk t298021(listed({listed({TX(2650), Value(0.5), Value(1.0), TX(17852)}), listed({TX(14921), Value(5.2), Value((-1.0)), TX(4921)}), listed({TX(3050), Value(1.75), Value(1.0), TX(1840)})})); t298021.next();) { const Value t298022 = listOf(t298021.now()); Value who3_121609 = element(t298022, 0.0); Value a2_121610 = element(t298022, 1.0); Value dir_121611 = element(t298022, 2.0); Value c2_121612 = element(t298022, 3.0);
if (truthy(({ const Value t298023 = q3_121594; ({ const Value t298024[] = {who3_121609}; invoke(t298023, NM(84), SITE(201078), t298024, uint32_t(1)); }); }))) {
{
double y_121613 = (equal(who3_121609, TX(2650)) ? 0.0 : (-0.14));
(void)({ const Value t298025 = p_121592; ({ const Value t298026[] = {Value(0.0), Value(y_121613), Value(function(w22967, "", 1, {a2_121610, dir_121611, c2_121612}, 2))}; invoke(t298025, NM(664), SITE(201079), t298026, uint32_t(3)); }); });
(void)({ const Value t298027 = q3_121594; ({ const Value t298028[] = {p_121592, t_121593, who3_121609, a2_121610, ({ Obj* t298029 = object(5); t298029->put(NM(370), dir_121611); t298029->put(NM(801), Value(1.0)); t298029->put(NM(361), (equal(who3_121609, TX(14921)) ? TX(1320) : TX(1463))); copyInto(t298029, (equal(who3_121609, TX(14921)) ? Value(object()) : made(SHAPE(181), {TX(1074)}))); t298029->put(NM(1832), Value(1.0)); Value{t298029}; }), Value(y_121613)}; invoke(t298027, NM(2189), SITE(201080), t298028, uint32_t(6)); }); });
}
}
}
(void)({ const Value t298030[] = {p_121592, Value(6.8), Value((-1.0)), TX(4160)}; call(G.chair2_6596, undefined, t298030, uint32_t(4)); });
(void)({ const Value t298031 = q3_121594; ({ const Value t298032[] = {p_121592, t_121593, TX(2651), Value(6.8), made(SHAPE(3145), {Value((-1.0)), Value(1.0), TX(1320)})}; invoke(t298031, NM(2189), SITE(201081), t298032, uint32_t(5)); }); });
return undefined;
}
// function 190583
Value w23051(const Call& c) { Globals& G = *now_; (void)c;     Value p_121887 = c[0]; Value w_121888 = c[1]; Value h4_121889 = c[2]; Value q3_121890 = c[3]; 
(void)({ const Value t298697[] = {p_121887, w_121888, h4_121889, ({ Obj* t298698 = object(4); copyInto(t298698, G.NIGHTFIELD_6613); t298698->put(NM(8), Value(0.62)); t298698->put(NM(152), Value(0.34)); t298698->put(NM(695), Value(0.0)); Value{t298698}; })}; call(G.FAR15_6623, undefined, t298697, uint32_t(4)); });
Value f3_121891 = ({ const Value t298702 = ({ Value t298700; t298700 = ({ const Value t298701 = get(q3_121890, NM(267), SITE(201397)); if (t298701.none()) goto L298699; get(t298701, NM(116), SITE(201398)); }); L298699: t298700; }); truthy(t298702) ? t298702 : Value(object()); });
(void)({ const Value t298703[] = {p_121887, w_121888, Value((num(h4_121889) * 0.5)), TX(18499), TX(18500), Value(110.0), Value(0.2)}; call(G.grass2_6579, undefined, t298703, uint32_t(7)); });
if (truthy(get(f3_121891, NM(100), SITE(201399)))) {
{
(void)({ const Value t298704[] = {p_121887, Value((-0.1)), Value(0.5), Value((num(h4_121889) * 0.34)), Value(object())}; call(G.rail2_6584, undefined, t298704, uint32_t(5)); });
(void)({ const Value t298705 = p_121887; ({ const Value t298706[] = {glue({TX(18501), Value(((num(h4_121889) * 0.34) + 0.34)), TX(18502), Value(((num(h4_121889) * 0.34) + 0.2)), TX(18503), Value(((num(h4_121889) * 0.34) + 0.34)), TX(1826), Value(((num(h4_121889) * 0.34) + 0.64)), TX(18502), Value(((num(h4_121889) * 0.34) + 0.5)), TX(4737), Value(((num(h4_121889) * 0.34) + 0.64)), TX(4006)}), ({ const Value t298707 = p_121887; ({ const Value t298708[] = {Value(0.0), Value(((num(h4_121889) * 0.34) + 0.2)), Value(0.0), Value(((num(h4_121889) * 0.34) + 0.64)), listed({Value(0.0), TX(5022)}), listed({Value(0.45), TX(5023)}), listed({Value(1.0), TX(1829)})}; invoke(t298707, NM(127), SITE(201400), t298708, uint32_t(7)); }); }), G.INK22_6571, Value(0.004)}; invoke(t298705, NM(550), SITE(201401), t298706, uint32_t(4)); }); });
(void)({ const Value t298709[] = {p_121887, Value(1.5), Value(2.1), Value((num(h4_121889) * 0.34)), Value(object())}; call(G.rail2_6584, undefined, t298709, uint32_t(5)); });
}
} else {
{
(void)({ const Value t298710[] = {p_121887, Value((-0.1)), Value(0.4), Value((num(h4_121889) * 0.34)), made(SHAPE(1193), {Value(1.0)})}; call(G.rail2_6584, undefined, t298710, uint32_t(5)); });
(void)({ const Value t298711 = p_121887; ({ const Value t298712[] = {Value(0.4), Value(((num(h4_121889) * 0.34) + 0.5)), Value(function(w23052, "", 1, {}, 2)), Value((-0.8))}; invoke(t298711, NM(664), SITE(201402), t298712, uint32_t(4)); }); });
(void)({ const Value t298713[] = {p_121887, Value(1.72), Value(2.1), Value((num(h4_121889) * 0.34)), made(SHAPE(1193), {Value(1.0)})}; call(G.rail2_6584, undefined, t298713, uint32_t(5)); });
}
}
return undefined;
}
// live 190596
Value w23053(const Call& c) { Globals& G = *now_; (void)c;     Value p_121893 = c[0]; Value t_121894 = c[1]; Value q3_121895 = c[2]; 
double y_121896 = 0.16; double v_121897 = (truthy(get(q3_121895, NM(780), SITE(201404))) ? 0.0 : (9.0 * Jmax(0.0, (1.0 - (num(t_121894) / 7.0))))); double spin_121898 = (less(t_121894, Value(7.0), 0) ? ({ double t298716 = (9.0 * num(t_121894)); (t298716 - (((9.0 * num(t_121894)) * num(t_121894)) / 14.0)); }) : 31.5);
(void)({ const Value t298717 = p_121893; ({ const Value t298718[] = {Value(1.0), Value(1.1), Value(0.6), Value(0.07)}; invoke(t298717, NM(239), SITE(201405), t298718, uint32_t(4)); }); });
(void)({ const Value t298719 = p_121893; ({ const Value t298720[] = {Value(0.98), Value((y_121896 - 0.04)), Value(function(w23054, "", 1, {Value(spin_121898)}, 2)), Value(0.1), Value(1.0), Value(0.46)}; invoke(t298719, NM(664), SITE(201406), t298720, uint32_t(6)); }); });
{ double i_121900 = 0.0;
for (; (i_121900 < 9.0); (i_121900 = (i_121900 + 1.0))) {
{
double a2_121901 = (0.2 + (i_121900 * 0.2));
(void)({ const Value t298722 = p_121893; ({ const Value t298723[] = {listed({listed({Value(a2_121901), Value((-0.05))}), listed({Value(((a2_121901 + 0.03) + (0.01 * num(({ const Value t298724[] = {add(t_121894, Value(i_121900))}; call(G.sin12_6574, undefined, t298724, uint32_t(1)); }))))), Value((0.13 + (0.06 * num(({ const Value t298725[] = {Value(i_121900), Value(2.0)}; call(G.hash_268, undefined, t298725, uint32_t(2)); })))))})}), (truthy(Jmod(i_121900, 2.0)) ? TX(18505) : TX(18500)), Value(0.012)}; invoke(t298722, NM(117), SITE(201407), t298723, uint32_t(3)); }); });
}
} }
return undefined;
}
// waltnear 190687
Value w23073(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121956 = c[0]; 
return ({ const Value t298847[] = {Value(1.8), Value(0.0), Value(function(w23074, "", 3, {}, 2)), made(SHAPE(3185), {listed({Value(118.0), Value(112.0), Value(122.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)}), listed({Value(1.0), Value(0.2), Value(0.8), Value(0.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.35)})}), listed({listed({Value(1.0), TX(4708), Value((-14.0)), Value(0.8)}), listed({Value(3.0), TX(4245), Value((-20.0)), Value(0.5)})}), Value(function(w23075, "live", 3, {}, 2)), Value(function(w23080, "over", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t298847, uint32_t(4)); });
}
// function 190698
Value w23077(const Call& c) { (void)c;     Value p2_121969 = c[0]; Value h4_121970 = c[1]; 
return ({ const Value t298880 = p2_121969; ({ const Value t298881[] = {add(element(h4_121970, 0.0), Value(0.09)), Value((num(element(h4_121970, 1.0)) - 0.06)), Value(function(w23078, "", 1, {}, 2))}; invoke(t298880, NM(664), SITE(201488), t298881, uint32_t(3)); }); });
}
// teonear 190768
Value w23092(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122015 = c[0]; 
return ({ const Value t298982[] = {Value(1.7), Value(0.0), Value(function(w23093, "", 3, {}, 2)), made(SHAPE(3185), {listed({Value(86.0), Value(90.0), Value(108.0)}), listed({listed({Value(0.6), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.85)})}), listed({listed({Value(0.8), TX(4708), Value((-18.0)), Value(0.5)}), listed({Value(2.4), TX(18335), Value((-18.0)), Value(0.9), Value(0.9)})}), Value(function(w23094, "live", 3, {}, 2)), Value(function(w23096, "over", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t298982, uint32_t(4)); });
}
// function 190980
Value w23136(const Call& c) { Globals& G = *now_; (void)c;     Value p_122144 = c[0]; Value w_122145 = c[1]; Value h4_122146 = c[2]; 
(void)({ const Value t299302[] = {p_122144, w_122145, h4_122146, TX(18597)}; call(G.speck2_6626, undefined, t299302, uint32_t(4)); });
return undefined;
}
// bake 191201
Value w23176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_122269 = get(self, NM(704), SITE(201901)); bool flat12_122270 = (less(get(self, NM(227), SITE(201902)), Value(0.5), 0) && !truthy(get(E2_122269, NM(285), SITE(201903)))); Value low9_122271 = (flat12_122270 ? Value(Jmin(num(({ const Value t299609 = get(E2_122269, NM(433), SITE(201904)); !t299609.none() ? t299609 : Value(0.5); })), 0.2)) : ({ const Value t299610 = get(E2_122269, NM(433), SITE(201905)); !t299610.none() ? t299610 : Value(0.5); })); Value W9_122272 = (flat12_122270 ? Value(({ Value t299615 = get(E2_122269, NM(4), SITE(201906)); Jmax(num(t299615), ({ Value t299614 = add(({ const Value t299613 = ({ const Value t299612 = get(E2_122269, NM(13), SITE(201907)); truthy(t299612) ? t299612 : ({ Value t299611 = G.TOPS4_6636; element(t299611, get(self, NM(91), SITE(201908))); }); }); truthy(t299613) ? t299613 : Value(1.88); }), low9_122271); (num(t299614) / num(get(self, NM(227), SITE(201909)))); })); })) : (truthy(({ const bool t299620 = less(get(self, NM(227), SITE(201914)), Value(0.5), 0); !t299620 ? Value(t299620) : ({ Value t299619 = G.TOPS4_6636; element(t299619, get(self, NM(91), SITE(201915))); }); })) ? Value(({ Value t299618 = get(E2_122269, NM(4), SITE(201910)); Jmax(num(t299618), ({ Value t299617 = add(({ Value t299616 = G.TOPS4_6636; element(t299616, get(self, NM(91), SITE(201911))); }), low9_122271); (num(t299617) / num(get(self, NM(227), SITE(201912)))); })); })) : get(E2_122269, NM(4), SITE(201913)))); const Value t299623 = listOf(({ const Value t299621 = self; ({ const Value t299622[] = {get(self, NM(227), SITE(201916)), Value(0.0)}; invoke(t299621, NM(2795), SITE(201917), t299622, uint32_t(2)); }); })); Value b_122273 = element(t299623, 0.0); Value l_122274 = element(t299623, 1.0); double M7_122275 = ({ const double t299624 = (num(get(get(self, NM(186), SITE(201918)), NM(29), SITE(201919))) / num(W9_122272)); set(self, NM(1416), Value(t299624), SITE(201920)); t299624; }); double h4_122276 = ({ const double t299625 = ((num(get(get(self, NM(186), SITE(201921)), NM(42), SITE(201922))) / M7_122275) - num(low9_122271)); set(self, NM(542), Value(t299625), SITE(201923)); t299625; });
(void)({ const double t299627 = Jround(({ Value t299626 = get(get(self, NM(186), SITE(201924)), NM(42), SITE(201925)); (num(t299626) - (num(low9_122271) * M7_122275)); })); set(self, NM(368), Value(t299627), SITE(201926)); t299627; });
Value p_122277 = ({ const Value t299628[] = {({ const Value t299629 = b_122273; ({ const Value t299630[] = {TX(20)}; invoke(t299629, NM(43), SITE(201927), t299630, uint32_t(1)); }); }), Value(M7_122275)}; construct(G.Pen9_6569, t299628, uint32_t(2)); });
if (truthy(get(E2_122269, NM(285), SITE(201928)))) {
(void)({ const bool t299631 = true; set(p_122277, NM(285), Value(t299631), SITE(201929)); t299631; });
}
(void)({ const Value t299632 = p_122277; ({ const Value t299633[] = {Value(0.0), get(self, NM(368), SITE(201930)), Value(function(w23177, "", 1, {E2_122269, W9_122272, Value(h4_122276), self}, 2))}; invoke(t299632, NM(81), SITE(201931), t299633, uint32_t(3)); }); });
Value y_122278 = ({ const Value t299634 = l_122274; ({ const Value t299635[] = {TX(20)}; invoke(t299634, NM(43), SITE(201932), t299635, uint32_t(1)); }); });
(void)({ const Value t299636 = glue({TX(470), get(E2_122269, NM(1243), SITE(201933)), TX(22)}); set(y_122278, NM(27), t299636, SITE(201934)); t299636; });
(void)({ const Value t299637 = y_122278; ({ const Value t299638[] = {Value(0.0), Value(0.0), get(l_122274, NM(29), SITE(201935)), get(l_122274, NM(42), SITE(201936))}; invoke(t299637, NM(46), SITE(201937), t299638, uint32_t(4)); }); });
(void)({ const Value t299639 = TX(742); set(y_122278, NM(517), t299639, SITE(201938)); t299639; });
for (Walk t299640(({ const Value t299642 = get(E2_122269, NM(197), SITE(201939)); truthy(t299642) ? t299642 : Value(array()); })); t299640.next();) { const Value t299641 = listOf(t299640.now()); Value a2_122280 = element(t299641, 0.0); Value b2_122281 = element(t299641, 1.0); Value r4_122282 = element(t299641, 2.0); Value q2_122283 = element(t299641, 3.0); Value c2_122284 = element(t299641, 4.0); Value al_122285 = element(t299641, 5.0);
(void)({ double t299644 = (num(a2_122280) * M7_122275); double t299645 = ({ Value t299643 = get(self, NM(368), SITE(201940)); (num(t299643) - (num(b2_122281) * M7_122275)); }); double t299646 = (num(r4_122282) * M7_122275); f2028(y_122278, Value(t299644), Value(t299645), Value(t299646), Value((num(q2_122283) * M7_122275)), c2_122284, al_122285); });
}
return undefined;
}
// function 191569
Value w23238(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value b_122429 = c.fn->held_()[0];  const Value t300182 = listOf(c[0]); Value w_122430 = element(t300182, 0.0); Value t_122431 = element(t300182, 1.0); Value k_122432 = c[1]; 
return (truthy(w_122430) ? glue({TX(2861), (equal(({ Value t300191; t300191 = ({ const Value t300193 = ({ Value t300192 = get(b_122429, NM(117), SITE(202510)); element(t300192, (num(k_122432) - 1.0)); }); if (t300193.none()) goto L300190; element(t300193, 0.0); }); L300190: t300191; }), w_122430) ? TX(2) : glue({TX(14157), ({ const Value t300183 = self; ({ const Value t300184[] = {({ const Value t300189 = ({ const Value t300188 = ({ Value t300186; t300186 = ({ const Value t300187 = element(G.RIVALS_5769, w_122430); if (t300187.none()) goto L300185; get(t300187, NM(126), SITE(202508)); }); L300185: t300186; }); truthy(t300188) ? t300188 : element(G.PEOPLE2_5680, w_122430); }); truthy(t300189) ? t300189 : w_122430; })}; invoke(t300183, NM(140), SITE(202509), t300184, uint32_t(1)); }); }), TX(6831)})), ({ const Value t300194 = self; ({ const Value t300195[] = {t_122431}; invoke(t300194, NM(140), SITE(202511), t300195, uint32_t(1)); }); }), TX(2803)}) : glue({TX(18657), ({ const Value t300196 = self; ({ const Value t300197[] = {t_122431}; invoke(t300196, NM(140), SITE(202512), t300197, uint32_t(1)); }); }), TX(2803)}));
}
// coatIn 192319
Value w23381(const Call& c) { (void)c;     Value v_122921 = c[0]; 
return (truthy(({ const Value t301299 = regex(TX(6771), ""); ({ const Value t301300[] = {v_122921}; invoke(t301299, NM(72), SITE(203142), t301300, uint32_t(1)); }); })) ? Value(num(v_122921)) : v_122921);
}
// back 192501
Value w23418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(767), SITE(203344)), NM(220), SITE(203345)))) {
{
(void)({ const Value t301516 = get(self, NM(767), SITE(203346)); invoke(t301516, NM(1049), SITE(203347), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(get(get(self, NM(2235), SITE(203348)), NM(220), SITE(203349)))) {
return ({ const Value t301517 = get(self, NM(2235), SITE(203350)); invoke(t301517, NM(158), SITE(203351), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t301519 = !truthy(get(self, NM(103), SITE(203352))); !t301519 ? Value(t301519) : ({ const Value t301518 = get(self, NM(4455), SITE(203353)); invoke(t301518, NM(4460), SITE(203354), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_122967 = ({ const Value t301520 = get(self, NM(605), SITE(203355)); ({ const Value t301521[] = {TX(18885)}; invoke(t301520, NM(2574), SITE(203356), t301521, uint32_t(1)); }); });
(void)({ Value t301523; t301523 = ({ const Value t301524 = b_122967; if (t301524.none()) goto L301522; invoke(t301524, NM(4457), SITE(203357), nullptr, uint32_t(0)); }); L301522: t301523; });
return Value(!!truthy(b_122967));
}
// function 192832
Value w23463(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123041 = c.fn->held_()[0];  Value q2_123058 = c[0]; 
return ({ const Value t302038 = ({ Value t302037 = get(e_123041, NM(107), SITE(203990)); add(t302037, get(e_123041, NM(39), SITE(203991))); }); ({ const Value t302039[] = {get(element(G.RIVALS_5769, q2_123058), NM(126), SITE(203992))}; invoke(t302038, NM(443), SITE(203993), t302039, uint32_t(1)); }); });
}
// folded 192880
Value w23488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123115 = c[0]; Value title_123116 = c[1]; Value right2_123117 = c[2]; Value note2_123118 = c[3]; Value inside13_123119 = c[4]; Value bare6_123120 = c[5]; 
Value on14_123121 = element(get(self, NM(1990), SITE(204147)), id_123115);
return glue({(truthy(bare6_123120) ? TX(2) : TX(18662)), TX(18949), id_123115, TX(18950), Value(!!truthy(on14_123121)), TX(18619), ({ const Value t302202[] = {title_123116}; call(G.h3_6718, undefined, t302202, uint32_t(1)); }), TX(17590), ({ const Value t302203[] = {right2_123117}; call(G.h3_6718, undefined, t302203, uint32_t(1)); }), TX(18951), (truthy(on14_123121) ? TX(5093) : TX(2972)), TX(18952), (truthy(note2_123118) ? glue({TX(2962), ({ const Value t302204[] = {note2_123118}; call(G.h3_6718, undefined, t302204, uint32_t(1)); }), TX(2963)}) : TX(2)), TX(5147), (truthy(on14_123121) ? glue({TX(18953), call(inside13_123119, undefined, nullptr, uint32_t(0)), TX(2848)}) : TX(2)), (truthy(bare6_123120) ? TX(2) : TX(2848))});
}
// function 192989
Value w23542(const Call& c) { (void)c;   const Value b_123233 = c.fn->held_()[0];  const Value t302630 = listOf(c[0]); Value v_123234 = element(t302630, 0.0); Value n3_123235 = element(t302630, 1.0); 
return glue({TX(18699), v_123234, TX(5153), (equal(v_123234, b_123233) ? TX(2612) : TX(2)), TX(2979), Value(equal(v_123234, b_123233)), TX(5095), n3_123235, TX(5147)});
}
// function 193124
Value w23605(const Call& c) { (void)c;      
return null;
}
// function 193499
Value w23656(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t303319 = equal(get(G.S43_6759, NM(1221), SITE(205266)), TX(52)); !t303319 ? Value(t303319) : ({ Value t303317; t303317 = ({ const Value t303318 = G.place8_6762; if (t303318.none()) goto L303316; get(t303318, NM(501), SITE(205267)); }); L303316: t303317; }); })) ? get(G.place8_6762, NM(2281), SITE(205265)) : null);
}
// function 194440
Value w23734(const Call& c) { Globals& G = *now_; (void)c;     Value j_123562 = c[0]; 
(void)(G.hornBook_6884 = j_123562);
(void)({ Value t303987 = G.tour_7077; ({ const Value t303986 = get(j_123562, NM(659), SITE(205908)); set(t303987, NM(659), t303986, SITE(205909)); t303986; }); });
return undefined;
}
// function 194569
Value w23756(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6906 = Value(0.0));
(void)({ const Value t304148[] = {Value(false)}; call(G.power_6912, undefined, t304148, uint32_t(1)); });
return undefined;
}
// function 195270
Value w23919(const Call& c) { Globals& G = *now_; (void)c;     const Value t304956 = listOf(c[0]); Value k_123792 = element(t304956, 0.0); Value n3_123793 = element(t304956, 1.0); 
return (equal(k_123792, TX(5322)) ? ({ const Value t304957[] = {TX(5322), n3_123793, get(G.S43_6759, NM(2539), SITE(206764)), Value(1.4)}; call(G.slide3_7019, undefined, t304957, uint32_t(4)); }) : (equal(k_123792, TX(1192)) ? ({ const Value t304959 = ({ const Value t304958[] = {k_123792, n3_123793, element(get(G.S43_6759, NM(829), SITE(206765)), k_123792), Value(1.0)}; call(G.slide3_7019, undefined, t304958, uint32_t(4)); }); ({ const Value t304960[] = {regex(TX(19485), ""), glue({TX(19486), Value((truthy(get(get(G.S43_6759, NM(829), SITE(206768)), NM(2540), SITE(206769))) ? std::log2(num(get(get(G.S43_6759, NM(829), SITE(206766)), NM(2540), SITE(206767)))) : (-1.1))), TX(18857)})}; invoke(t304959, NM(1654), SITE(206770), t304960, uint32_t(2)); }); }) : ({ const Value t304961[] = {k_123792, n3_123793, element(get(G.S43_6759, NM(829), SITE(206771)), k_123792), Value(1.6)}; call(G.slide3_7019, undefined, t304961, uint32_t(4)); })));
}
// function 195308
Value w23949(const Call& c) { Globals& G = *now_; (void)c;     const Value t305156 = listOf(c[0]); Value k_123838 = element(t305156, 0.0); Value n3_123839 = element(t305156, 1.0); 
return glue({TX(19684), k_123838, TX(5153), (truthy(({ const Value t305158 = ({ const Value t305157[] = {element(get(G.pad2_7148, NM(16), SITE(206934)), k_123838)}; call(G.codes_5582, undefined, t305157, uint32_t(1)); }); ({ const Value t305159[] = {G.chosen_7023}; invoke(t305158, NM(443), SITE(206935), t305159, uint32_t(1)); }); })) ? TX(2612) : TX(2)), TX(5095), n3_123839, TX(5147)});
}
// feet3 195357
Value w23959(const Call& c) { Globals& G = *now_; (void)c;     Value t305211 = c[0]; if (t305211.undef()) t305211 = ({ const Value t305212 = G.store4_5144; ({ const Value t305213[] = {TX(31), Value(object())}; invoke(t305212, NM(75), SITE(206977), t305213, uint32_t(2)); }); }); Value c2_123852 = t305211; 
return ({ const Value t305214 = get(c2_123852, NM(2611), SITE(206978)); truthy(t305214) ? t305214 : Value((equal(call(G.boxNow_6842, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// function 195444
Value w23996(const Call& c) { Globals& G = *now_; (void)c;     Value e_123882 = c[0]; 
Value t_123883 = G.downAt_7066;
(void)(G.downAt_7066 = made(SHAPE(33), {get(e_123882, NM(2558), SITE(207110)), get(e_123882, NM(2559), SITE(207111))}));
if (truthy(({ const Value t305379 = ({ const Value t305373 = ({ const Value t305369 = t_123883; !truthy(t305369) ? t305369 : Value((({ Value t305368 = ({ const Value t305367 = global(NM(218), SITE(207112)); invoke(t305367, NM(219), SITE(207113), nullptr, uint32_t(0)); }); (num(t305368) - num(G.shutAt_7064)); }) < 450.0)); }); !truthy(t305373) ? t305373 : Value((({ double t305372 = ({ Value t305370 = get(e_123882, NM(2558), SITE(207114)); (num(t305370) - num(get(t_123883, NM(7), SITE(207115)))); }); Jhypot(t305372, ({ Value t305371 = get(e_123882, NM(2559), SITE(207116)); (num(t305371) - num(get(t_123883, NM(8), SITE(207117)))); })); }) < 60.0)); }); !truthy(t305379) ? t305379 : ({ Value t305375; t305375 = ({ const Value t305376 = get(e_123882, NM(3868), SITE(207118)); const Value t305377 = get(t305376, NM(2602), SITE(207119)); if (t305377.none()) goto L305374; ({ const Value t305378[] = {TX(19695)}; call(t305377, t305376, t305378, uint32_t(1)); }); }); L305374: t305375; }); }))) {
(void)({ const bool t305380 = true; set(G.downAt_7066, NM(2153), Value(t305380), SITE(207120)); t305380; });
} else {
if (truthy(({ const Value t305388 = ({ const Value t305382 = ({ const Value t305381 = G.sheet9_6983; !truthy(t305381) ? t305381 : Value(!equal(G.sheet9_6983, TX(3501))); }); !truthy(t305382) ? t305382 : Value(!equal(G.sheet9_6983, TX(3247))); }); !truthy(t305388) ? t305388 : ({ Value t305384; t305384 = ({ const Value t305385 = get(e_123882, NM(3868), SITE(207121)); const Value t305386 = get(t305385, NM(2602), SITE(207122)); if (t305386.none()) goto L305383; ({ const Value t305387[] = {TX(19695)}; call(t305386, t305385, t305387, uint32_t(1)); }); }); L305383: t305384; }); }))) {
(void)({ const bool t305389 = true; set(G.downAt_7066, NM(2153), Value(t305389), SITE(207123)); t305389; });
}
}
if (truthy(get(G.downAt_7066, NM(2153), SITE(207124)))) {
{
(void)({ const Value t305390 = e_123882; invoke(t305390, NM(4496), SITE(207125), nullptr, uint32_t(0)); });
(void)({ const Value t305391 = e_123882; invoke(t305391, NM(2562), SITE(207126), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 195829
Value w24026(const Call& c) { Globals& G = *now_; (void)c;     Value e_123924 = c[0]; 
if (truthy(({ const bool t305753 = equal(G.sheet9_6983, TX(3501)); !t305753 ? Value(t305753) : ({ const Value t305751 = get(e_123924, NM(3868), SITE(207411)); ({ const Value t305752[] = {TX(19726)}; invoke(t305751, NM(2602), SITE(207412), t305752, uint32_t(1)); }); }); }))) {
(void)f6857(G.sheet9_6983, undefined);
}
return undefined;
}
// anim 196039
Value w24048(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6759, NM(233), SITE(207459)), NM(2572), SITE(207460));
}
// toward2 196330
Value w24117(const Call& c) { (void)c;     Value v_124014 = c[0]; 
return (equal(v_124014, TX(3354)) ? f6857(TX(3025), undefined) : f6865(v_124014, undefined));
}
// rollOf 196422
Value w24130(const Call& c) { Globals& G = *now_; (void)c;     Value e_124022 = c[0]; 
{ Value p_124023 = ({ Value t306123; t306123 = ({ const Value t306124 = e_124022; if (t306124.none()) goto L306122; get(t306124, NM(4421), SITE(207754)); }); L306122: t306123; });
for (; truthy(({ const Value t306126 = p_124023; !truthy(t306126) ? t306126 : Value(({ Value t306125 = p_124023; !equal(t306125, G.body2_6733); })); })); (void)(p_124023 = get(p_124023, NM(4421), SITE(207753)))) {
if (truthy(({ const bool t306131 = ({ Value t306127 = get(p_124023, NM(4448), SITE(207755)); less(t306127, add(get(p_124023, NM(3880), SITE(207756)), Value(2.0)), 1); }); !t306131 ? Value(t306131) : ({ const Value t306128 = regex(TX(19774), ""); ({ const Value t306129[] = {get(({ const Value t306130[] = {p_124023}; call(global(NM(2643), SITE(207757)), undefined, t306130, uint32_t(1)); }), NM(4510), SITE(207758))}; invoke(t306128, NM(72), SITE(207759), t306129, uint32_t(1)); }); }); }))) {
return p_124023;
}
} }
return null;
}
// find 196546
Value w24158(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306318 = G.pad2_7148; invoke(t306318, NM(208), SITE(207881), nullptr, uint32_t(0)); });
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)f1, "tune.js:8 shiftPoints"},
{(const void*)w157, "carlines.js:78 function"},
{(const void*)f238, "carart.js:1337 bow"},
{(const void*)w242, "carart.js:1349 function"},
{(const void*)f365, "room.js:79 outline"},
{(const void*)f477, "germanykit.js:6 art"}, {(const void*)w477, "germanykit.js:6 art"},
{(const void*)w508, "germanykit.js:37 text"},
{(const void*)f529, "waterface.js:36 path4"},
{(const void*)f628, "germanyland.js:84 Yb"}, {(const void*)w628, "germanyland.js:84 Yb"},
{(const void*)f648, "germanyland.js:149 h4"},
{(const void*)f689, "road.js:123 put7"}, {(const void*)w689, "road.js:123 put7"},
{(const void*)w720, "road.js:157 function"},
{(const void*)w723, "road.js:161 function"},
{(const void*)w824, "road.js:222 heading"},
{(const void*)f833, "groves.js:32 woodEdge"},
{(const void*)f844, "roadfine.js:29 glasses"},
{(const void*)f885, "roadkit.js:45 bendOf"},
{(const void*)w987, "figure.js:208 bag"},
{(const void*)w1013, "figure.js:212 balloon"},
{(const void*)w1020, "figure.js:212 ratchet"},
{(const void*)w1043, "figure.js:214 plug"},
{(const void*)f1065, "fauna.js:154 neck"},
{(const void*)f1069, "fauna.js:159 horn3"},
{(const void*)w1120, "wildkin.js:21 eye"},
{(const void*)f1169, "stationroom.js:10 layout"},
{(const void*)f1171, "stationroom.js:14 near15"},
{(const void*)w1439, "stationlocal.js:124 function"},
{(const void*)g1519, "stationlocal.js:173 function"}, {(const void*)w1519, "stationlocal.js:173 function"},
{(const void*)w1590, "stationwild.js:39 function"},
{(const void*)g1612, "stationwild.js:54 function"}, {(const void*)w1612, "stationwild.js:54 function"},
{(const void*)g1709, "stationrest.js:59 function"}, {(const void*)w1709, "stationrest.js:59 function"},
{(const void*)g1769, "stationmoonrest.js:31 function"}, {(const void*)w1769, "stationmoonrest.js:31 function"},
{(const void*)g1960, "cloudpaint.js:49 billow"}, {(const void*)w1960, "cloudpaint.js:49 billow"},
{(const void*)w2079, "roadcut.js:26 function"},
{(const void*)w2119, "roadpaint.js:18 function"},
{(const void*)f2140, "roadpaint.js:48 e1"}, {(const void*)w2140, "roadpaint.js:48 e1"},
{(const void*)w2202, "roadpaint.js:88 function"},
{(const void*)w2340, "roadview.js:467 function"},
{(const void*)w2434, "roadview.js:626 function"},
{(const void*)f2443, "roadview.js:635 field5"}, {(const void*)w2443, "roadview.js:635 field5"},
{(const void*)w2529, "roadview.js:825 function"},
{(const void*)f2548, "roadview.js:869 curb2"},
{(const void*)f2550, "roadview.js:874 verge5"},
{(const void*)f2578, "roadview.js:202 onGround"}, {(const void*)w2578, "roadview.js:202 onGround"},
{(const void*)f2709, "roadview.js:947 free4"},
{(const void*)f2710, "roadview.js:949 near15"},
{(const void*)w2844, "nevadaland.js:66 function"},
{(const void*)f2885, "nevadaland.js:155 stripFronts"},
{(const void*)w2952, "nevadacity.js:155 function"},
{(const void*)f3079, "asiaview.js:103 path4"},
{(const void*)f3337, "floridaplaces.js:92 garage3"},
{(const void*)w3571, "mooncity.js:211 function"},
{(const void*)f3617, "moonsky.js:30 picture2"},
{(const void*)f3705, "dreamview.js:43 el2"},
{(const void*)w3727, "dreamview.js:131 function"},
{(const void*)w3734, "dreamview.js:171 function"},
{(const void*)f3810, "japantokyo.js:73 leg3"},
{(const void*)f4042, "coarse.js:52 rock2"},
{(const void*)w4220, "gorge.js:59 function"},
{(const void*)w4336, "roofs.js:139 function"},
{(const void*)f4447, "sites.js:312 patch6"},
{(const void*)w4671, "form3.js:134 function"},
{(const void*)w4704, "form3.js:190 function"},
{(const void*)f4721, "houses.js:13 clusters"},
{(const void*)f4850, "meet.js:17 fr"},
{(const void*)f4852, "meet.js:18 slab4"},
{(const void*)f4904, "gate.js:28 line10"},
{(const void*)f4905, "gate.js:28 low9"},
{(const void*)f4908, "gate.js:31 frame5"},
{(const void*)w5076, "solid.js:25 rear"},
{(const void*)w5149, "solid.js:80 function"},
{(const void*)w5169, "solid.js:84 function"},
{(const void*)f5348, "scene.js:105 foot6"}, {(const void*)w5348, "scene.js:105 foot6"},
{(const void*)w5375, "crash.js:141 bag"},
{(const void*)w5397, "order.js:13 function"},
{(const void*)f5416, "rival.js:11 calm"},
{(const void*)w5484, "board.js:61 function"},
{(const void*)w5508, "board.js:128 function"},
{(const void*)f5524, "hello.js:108 sprite"},
{(const void*)w5657, "builder.js:135 function"},
{(const void*)f5773, "career.js:268 R6"},
{(const void*)w5804, "career.js:370 function"},
{(const void*)w5829, "career.js:426 function"},
{(const void*)f5988, "career.js:940 firstRace"},
{(const void*)w6050, "shoprudy.js:39 function"},
{(const void*)w6062, "shoprudy.js:40 function"},
{(const void*)w6135, "shopunder.js:47 function"},
{(const void*)w6213, "shopollie.js:161 view"},
{(const void*)f6228, "shopdrive.js:34 wall6"},
{(const void*)w6284, "shophome.js:56 function"},
{(const void*)w6302, "shophome.js:64 function"},
{(const void*)w6353, "shopshed.js:123 function"},
{(const void*)f6388, "shopshed.js:169 found"},
{(const void*)w6491, "shopshed.js:280 function"},
{(const void*)f6497, "shopshed.js:283 mostly"},
{(const void*)w6600, "shopacts.js:91 function"},
{(const void*)w6620, "shopacts.js:133 fx"},
{(const void*)f6647, "shoplife.js:71 visit2"},
{(const void*)w6705, "shopdeal.js:115 function"},
{(const void*)w6759, "shopfilm.js:58 function"},
{(const void*)f6833, "main.js:188 slip2"},
{(const void*)f6884, "main.js:590 heatCard"}, {(const void*)w6884, "main.js:590 heatCard"},
{(const void*)w6938, "clocks.js:1 small"},
{(const void*)w7088, "draw.js:280 function"},
{(const void*)w7220, "dials2.js:183 function"},
{(const void*)w7254, "dials2.js:276 live"},
{(const void*)w7269, "dials2.js:316 live"},
{(const void*)w7329, "dials2.js:443 back"},
{(const void*)w7346, "dials.js:6 mix"},
{(const void*)w7429, "dials.js:148 crackle"},
{(const void*)w7438, "dials.js:161 back"},
{(const void*)w7472, "dials.js:252 live"},
{(const void*)f7645, "dials.js:589 wide4"},
{(const void*)w7705, "clocks.js:153 on"},
{(const void*)w7842, "ready.js:9 built"},
{(const void*)w7902, "motion.js:35 rnd"},
{(const void*)w8005, "loads.js:33 function"},
{(const void*)w8062, "threewheel.js:68 function"},
{(const void*)w8123, "traffic.js:135 lid"},
{(const void*)w8140, "traffic.js:173 back"},
{(const void*)w8312, "traffic.js:476 nose"},
{(const void*)w8387, "traffic.js:612 front"},
{(const void*)w8471, "eight.js:201 bonnet"},
{(const void*)w8480, "eight.js:287 draw"},
{(const void*)w8520, "edgelight.js:3 hole2"},
{(const void*)w8621, "carpipes.js:32 round5"},
{(const void*)w8657, "carart.js:1486 mix4"},
{(const void*)w8677, "carart.js:1501 rgb4"},
{(const void*)w8791, "bikes.js:11 corner"},
{(const void*)w8837, "street.js:3 cut"},
{(const void*)w8884, "street.js:356 bonnet"},
{(const void*)w8939, "icons.js:174 rear"},
{(const void*)w8987, "tells.js:5 cell"},
{(const void*)w9011, "cars3.js:125 front"},
{(const void*)f9039, "cars3.js:382 q2"},
{(const void*)w9099, "groupc.js:9 T44"},
{(const void*)w9153, "hoods.js:54 draw"},
{(const void*)f9191, "hoods.js:100 d"},
{(const void*)w9250, "room.js:64 mirror"},
{(const void*)w9268, "young.js:53 door"},
{(const void*)w9343, "blades.js:9 one3"},
{(const void*)w9361, "peoples.js:10 peopleOf"},
{(const void*)w9396, "built.js:21 function"},
{(const void*)w9401, "townfolk.js:12 busy2"},
{(const void*)w9419, "form.js:40 rect"},
{(const void*)w9443, "townside.js:26 function"},
{(const void*)w9505, "flow.js:22 turn"},
{(const void*)w9548, "germanykit.js:69 mirror3"},
{(const void*)w9721, "slabs.js:32 slabTop"},
{(const void*)w9722, "slabs.js:34 rimOf"},
{(const void*)w9749, "pumproofs.js:39 function"},
{(const void*)w9861, "alpsview.js:61 function"},
{(const void*)f9885, "alpsview.js:85 foot8"}, {(const void*)w9885, "alpsview.js:85 foot8"},
{(const void*)w9934, "alpsview.js:161 climbers"},
{(const void*)w10025, "germanysights.js:155 function"},
{(const void*)w10100, "germanyland.js:139 function"},
{(const void*)w10224, "europe.js:23 birch"},
{(const void*)w10470, "roadknown.js:6 constructor"},
{(const void*)w10534, "roadhand.js:15 lane"},
{(const void*)w10612, "roadpast.js:18 need"},
{(const void*)f10654, "traffic.js:33 near15"}, {(const void*)w10654, "traffic.js:33 near15"},
{(const void*)w10816, "roadage.js:132 h4"},
{(const void*)w10886, "figure.js:38 squat"},
{(const void*)w10887, "figure.js:39 sit"},
{(const void*)w10939, "figure.js:92 selfie"},
{(const void*)w10942, "figure.js:95 write"},
{(const void*)w10958, "figure.js:111 juggle"},
{(const void*)w11002, "fauna.js:113 spell"},
{(const void*)w11067, "roadside.js:51 function"},
{(const void*)w11132, "roadyard.js:86 function"},
{(const void*)w11145, "stationroom.js:22 path"},
{(const void*)w11315, "stationlocal.js:26 function"},
{(const void*)g11379, "stationplays.js:87 function"}, {(const void*)w11379, "stationplays.js:87 function"},
{(const void*)g11421, "stationplays.js:112 function"}, {(const void*)w11421, "stationplays.js:112 function"},
{(const void*)g11436, "stationplays.js:119 function"}, {(const void*)w11436, "stationplays.js:119 function"},
{(const void*)w11541, "stationlife.js:136 function"},
{(const void*)w11660, "stationlife.js:262 blanket"},
{(const void*)w11780, "shopthings.js:1 TAU"},
{(const void*)w11816, "shopthings.js:1 mug"},
{(const void*)w11840, "cloudpaint.js:16 tileRow"},
{(const void*)w11856, "cloudpaint.js:103 cu"},
{(const void*)w11877, "cloudpaint.js:172 function"},
{(const void*)w11939, "clouds.js:176 drop"},
{(const void*)w11949, "weather.js:54 blank"},
{(const void*)w12005, "wild.js:14 when"},
{(const void*)w12061, "wild.js:112 breath"},
{(const void*)w12072, "wild.js:135 function"},
{(const void*)w12092, "weatherview.js:27 heavyOf"},
{(const void*)w12129, "weatherview.js:113 pieces"},
{(const void*)w12153, "shopthings.js:5 clamp8"},
{(const void*)w12161, "shopthings.js:23 w"},
{(const void*)w12184, "shopthings.js:48 function"},
{(const void*)w12215, "shopthings.js:105 can"},
{(const void*)w12238, "shopthings.js:126 function"},
{(const void*)w12309, "shopwrecks.js:110 function"},
{(const void*)w12352, "roaddust.js:22 put7"},
{(const void*)w12387, "roadpaint.js:13 piece"},
{(const void*)w12397, "light.js:16 s8"},
{(const void*)w12427, "light.js:193 squeeze"},
{(const void*)w12461, "roadview.js:84 open"},
{(const void*)w12640, "alpsvillage.js:84 regions3"},
{(const void*)w12710, "alpsregions.js:32 species"},
{(const void*)w12719, "alpsregions.js:44 function"},
{(const void*)w12820, "nevadaview.js:17 text"},
{(const void*)w12986, "nevadaland.js:8 function"},
{(const void*)w13205, "nevadasights.js:115 lakesail"},
{(const void*)w13295, "nevadalittles.js:58 slottour"},
{(const void*)w13304, "nevadalittles.js:68 muletrain"},
{(const void*)w13342, "nevadalittles.js:116 aspencarving"},
{(const void*)w13356, "nevadalittles.js:131 jetwatchers"},
{(const void*)w13376, "nevadalittles.js:154 digteam"},
{(const void*)w13397, "nevadalittles.js:180 cattletrail"},
{(const void*)w13408, "nevadacity.js:7 people4"},
{(const void*)w13495, "africaplants.js:7 cushion2"},
{(const void*)w13496, "africaplants.js:8 far4"},
{(const void*)w13562, "africahouses.js:39 add3"},
{(const void*)w13599, "africalittles.js:41 vulturetree"},
{(const void*)w13600, "africalittles.js:41 function"},
{(const void*)w13730, "africaview.js:58 function"},
{(const void*)w13735, "africaview.js:62 tea"},
{(const void*)w13835, "africamarket.js:30 grill"},
{(const void*)w13930, "asiaview.js:65 bamboo"},
{(const void*)w14010, "asiaview.js:333 function"},
{(const void*)w14085, "asiaplaces.js:21 function"},
{(const void*)w14129, "asiaplaces.js:187 glasshouses"},
{(const void*)w14386, "asiabazaar.js:10 table7"},
{(const void*)w14406, "asiabazaar.js:28 helmets"},
{(const void*)w14459, "asia.js:7 ridge5"},
{(const void*)w14495, "asia.js:99 species"},
{(const void*)f14827, "floridaplaces.js:238 at19"},
{(const void*)f14833, "floridaplaces.js:240 Q6"},
{(const void*)f14902, "floridacity.js:42 r4"},
{(const void*)w14935, "florida.js:45 species"},
{(const void*)w14947, "florida.js:65 function"},
{(const void*)w15046, "moonstamp.js:54 function"},
{(const void*)f15216, "mooncity.js:127 P15"}, {(const void*)w15216, "mooncity.js:127 P15"},
{(const void*)w15286, "moonlockview.js:73 quad"},
{(const void*)w15401, "dreamview.js:116 habitat"},
{(const void*)w15451, "dream.js:21 species"},
{(const void*)w15591, "japantokyo.js:158 cornershrineOr"},
{(const void*)w15623, "japansights.js:14 pole2"},
{(const void*)w15807, "japanlittles.js:107 function"},
{(const void*)w16141, "roofs.js:147 wordFor"},
{(const void*)w16187, "rails.js:73 wagon"},
{(const void*)w16206, "portal.js:10 function"},
{(const void*)w16420, "backs.js:12 japan"},
{(const void*)w16422, "close.js:4 sheet3"},
{(const void*)w16452, "close.js:42 function"},
{(const void*)f16526, "moon.js:81 hoop"},
{(const void*)w16569, "moon.js:126 function"},
{(const void*)w16633, "moon.js:157 function"},
{(const void*)f16663, "moon.js:163 P15"},
{(const void*)w16672, "moon.js:167 function"},
{(const void*)w16707, "moon.js:221 function"},
{(const void*)w16851, "meet.js:14 near11"},
{(const void*)w16995, "scene.js:191 function"},
{(const void*)w17252, "sky.js:17 one11"},
{(const void*)f17347, "out.js:18 s2"},
{(const void*)w17378, "out.js:56 function"},
{(const void*)f17385, "out.js:68 q2"},
{(const void*)w17394, "fleet.js:18 specOf"},
{(const void*)w17471, "herd.js:17 function"},
{(const void*)w17473, "herd.js:23 function"},
{(const void*)w17607, "others.js:63 glow"},
{(const void*)w17613, "fall.js:5 mod3"},
{(const void*)w17614, "fall.js:8 constructor"},
{(const void*)w17655, "view.js:5 canAhead"},
{(const void*)w17664, "view.js:18 snowy"},
{(const void*)w17689, "view.js:59 function"},
{(const void*)w17714, "view.js:80 function"},
{(const void*)w17913, "scene.js:144 gap"},
{(const void*)w17927, "scene.js:165 step"},
{(const void*)w17930, "scene.js:182 clip"},
{(const void*)w18038, "scene.js:616 arms"},
{(const void*)w18054, "scene.js:666 function"},
{(const void*)w18060, "crash.js:9 hex12"},
{(const void*)w18142, "ride.js:76 function"},
{(const void*)w18185, "strip.js:98 map"},
{(const void*)w18196, "carbook.js:15 has7"},
{(const void*)w18218, "profile.js:4 mine3"},
{(const void*)f18287, "garage.js:75 n3"},
{(const void*)w18330, "link.js:17 who"},
{(const void*)w18352, "wheel.js:7 clamp24"},
{(const void*)w18375, "pace.js:21 acrossOf"},
{(const void*)w18389, "rivals.js:55 swims"},
{(const void*)w18402, "rivals.js:89 behind"},
{(const void*)f18530, "crowd.js:203 ease30"},
{(const void*)w18548, "crowd.js:232 function"},
{(const void*)w18593, "crowd.js:314 function"},
{(const void*)w18600, "surroundlife.js:9 mild"},
{(const void*)w18610, "surroundlife.js:20 function"},
{(const void*)w18685, "surroundlife.js:98 function"},
{(const void*)w18701, "surroundlife.js:115 function"},
{(const void*)w18788, "surroundlife.js:202 function"},
{(const void*)w18924, "surround.js:139 function"},
{(const void*)w19094, "station.js:127 function"},
{(const void*)w19095, "station.js:127 function"},
{(const void*)w19254, "announcer.js:90 say"},
{(const void*)w19335, "stage.js:107 function"},
{(const void*)w19396, "venue.js:54 heading"},
{(const void*)w19516, "board.js:41 sweep"},
{(const void*)f19517, "board.js:41 w"},
{(const void*)w19571, "roadaid.js:56 ahead2"},
{(const void*)w19581, "roadaid.js:98 constructor"},
{(const void*)w19651, "jolt.js:24 function"},
{(const void*)w19667, "tour.js:26 function"},
{(const void*)w19769, "tour.js:255 function"},
{(const void*)w19840, "hello.js:29 function"},
{(const void*)w20005, "heat.js:83 pull"},
{(const void*)w20080, "story.js:120 then"},
{(const void*)w20082, "story.js:123 log"},
{(const void*)w20138, "story.js:234 then"},
{(const void*)w20141, "story.js:237 none"},
{(const void*)w20190, "story.js:312 tease"},
{(const void*)w20369, "career.js:172 cap3"},
{(const void*)w20446, "career.js:317 told3"},
{(const void*)w20469, "career.js:408 function"},
{(const void*)w20527, "career.js:493 ok"},
{(const void*)w20609, "career.js:558 function"},
{(const void*)w20625, "career.js:572 check"},
{(const void*)w20726, "career.js:741 fieldOf"},
{(const void*)w20755, "career.js:926 function"},
{(const void*)w20832, "career.js:1017 function"},
{(const void*)w20842, "career.js:1024 function"},
{(const void*)w20860, "career.js:1031 function"},
{(const void*)w20992, "careerrun.js:128 function"},
{(const void*)w21004, "shoprudy.js:1 pumping"},
{(const void*)w21005, "shoprudy.js:1 still"},
{(const void*)w21008, "shopyard.js:4 css9"},
{(const void*)w21044, "shoprudy.js:72 function"},
{(const void*)w21197, "shopollie.js:45 face6"},
{(const void*)w21398, "shopdrive.js:65 function"},
{(const void*)w21573, "shopshed.js:52 function"},
{(const void*)w21756, "shoplife.js:28 function"},
{(const void*)w21778, "shoplife.js:35 function"},
{(const void*)w21804, "shoplife.js:43 function"},
{(const void*)w21906, "shopsound.js:39 out"},
{(const void*)w21943, "shop.js:38 fire4"},
{(const void*)w21957, "shop.js:56 back"},
{(const void*)w21978, "shop.js:71 state"},
{(const void*)w22010, "shop.js:106 person"},
{(const void*)w22088, "shopdeal.js:41 back"},
{(const void*)w22105, "shopdeal.js:55 function"},
{(const void*)w22181, "shopfilm.js:44 next"},
{(const void*)w22244, "firstplaces.js:101 function"},
{(const void*)w22735, "weekcard.js:200 function"},
{(const void*)w22741, "weekcard.js:209 X"},
{(const void*)w22817, "storyart.js:76 live"},
{(const void*)w22868, "storyart.js:104 back"},
{(const void*)w22888, "storyart.js:117 live"},
{(const void*)w22918, "storyart.js:131 tint"},
{(const void*)w22931, "storyart.js:135 lineday"},
{(const void*)w22960, "storyart.js:146 live"},
{(const void*)w23051, "storyart.js:196 function"},
{(const void*)w23053, "storyart.js:196 live"},
{(const void*)w23073, "storyart.js:205 waltnear"},
{(const void*)w23077, "storyart.js:205 function"},
{(const void*)w23092, "storyart.js:210 teonear"},
{(const void*)w23136, "storyart.js:226 function"},
{(const void*)w23176, "storyart.js:263 bake"},
{(const void*)w23238, "roadpages.js:35 function"},
{(const void*)w23381, "careerview.js:8 coatIn"},
{(const void*)w23418, "careerview.js:84 back"},
{(const void*)w23463, "careerview.js:147 function"},
{(const void*)w23488, "careerview.js:174 folded"},
{(const void*)w23542, "careerview.js:226 function"},
{(const void*)w23605, "storyvoice.js:15 function"},
{(const void*)w23656, "main.js:93 function"},
{(const void*)w23734, "main.js:280 function"},
{(const void*)w23756, "main.js:296 function"},
{(const void*)w23919, "main.js:432 function"},
{(const void*)w23949, "main.js:452 function"},
{(const void*)w23959, "main.js:463 feet3"},
{(const void*)w23996, "main.js:483 function"},
{(const void*)w24026, "main.js:523 function"},
{(const void*)w24048, "main.js:552 anim"},
{(const void*)w24117, "main.js:594 toward2"},
{(const void*)w24130, "main.js:612 rollOf"},
{(const void*)w24158, "main.js:636 find"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
