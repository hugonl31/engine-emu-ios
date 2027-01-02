#include "game.hpp"
// function 9304
Value w31(const Call& c) { (void)c;     Value p_8860 = c[0]; Value i_8861 = c[1]; 
return listed({element(p_8860, 0.0), add(element(p_8860, 1.0), Value(0.004))});
}
// function 14880
Value w137(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9561 = c.fn->held_()[0];   
{ double i_9563 = (-3.0);
for (; (i_9563 < 6.0); (i_9563 = (i_9563 + 1.0))) {
(void)({ const Value t1806 = P15_9561; ({ const Value t1807[] = {({ const Value t1808[] = {listed({Value((-22.0)), Value((88.0 + (i_9563 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_9563 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_9563 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_9563 * 15.0)))})}; call(G.pp_444, undefined, t1808, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t1806, NM(116), SITE(823), t1807, uint32_t(2)); }); });
} }
return undefined;
}
// tube2 19753
Value f191(Value S44_10048, double k_10049, double dx_10050, double dy_10051, Value cut3_10052, Value m3_10053) { Globals& G = *now_; if (missing(k_10049)) k_10049 = 1.0; if (missing(dx_10050)) dx_10050 = 0.0; if (missing(dy_10051)) dy_10051 = 0.0; if (missing(cut3_10052)) cut3_10052 = Value(false); if (missing(m3_10053)) m3_10053 = Value(5.0); 
Value p_10054 = construct(global(NM(274), SITE(1255)), nullptr, uint32_t(0)); Value q2_10055 = ({ const Value t2725[] = {S44_10048, m3_10053}; call(G.fine_643, undefined, t2725, uint32_t(2)); }); double e_10056 = (num(lengthOf(q2_10055, SITE(1256))) - 1.0); Value D11_10058 = ({ const Value t2726 = q2_10055; ({ const Value t2727[] = {Value(function(w193, "", 2, {q2_10055, Value(e_10056)}, 2))}; invoke(t2726, NM(16), SITE(1257), t2727, uint32_t(1)); }); }); double T6_10059 = (M_PI / 2.0);
(void)({ const Value t2728 = q2_10055; ({ const Value t2729[] = {Value(function(w194, "", 2, {p_10054, Value(dx_10050), Value(k_10049), D11_10058, Value(T6_10059), Value(dy_10051)}, 2))}; invoke(t2728, NM(21), SITE(1258), t2729, uint32_t(1)); }); });
(void)({ const Value t2730 = p_10054; ({ const Value t2731[] = {add(element(element(q2_10055, e_10056), 0.0), Value(dx_10050)), add(element(element(q2_10055, e_10056), 1.0), Value(dy_10051)), Value((num(element(element(q2_10055, e_10056), 3.0)) * k_10049)), add(element(D11_10058, e_10056), Value(T6_10059)), Value((num(element(D11_10058, e_10056)) - T6_10059)), Value(true)}; invoke(t2730, NM(275), SITE(1259), t2731, uint32_t(6)); }); });
{ double i_10067 = e_10056;
for (; (i_10067 >= 0.0); (i_10067 = (i_10067 - 1.0))) {
(void)({ const Value t2733 = p_10054; ({ const Value t2734[] = {({ Value t2736 = add(element(element(q2_10055, i_10067), 0.0), Value(dx_10050)); add(t2736, Value(({ double t2735 = (num(element(element(q2_10055, i_10067), 3.0)) * k_10049); (t2735 * std::cos((num(element(D11_10058, i_10067)) - T6_10059))); }))); }), ({ Value t2738 = add(element(element(q2_10055, i_10067), 1.0), Value(dy_10051)); add(t2738, Value(({ double t2737 = (num(element(element(q2_10055, i_10067), 3.0)) * k_10049); (t2737 * std::sin((num(element(D11_10058, i_10067)) - T6_10059))); }))); })}; invoke(t2733, NM(276), SITE(1260), t2734, uint32_t(2)); }); });
} }
if (!truthy(cut3_10052)) {
(void)({ const Value t2739 = p_10054; ({ const Value t2740[] = {add(element(element(q2_10055, 0.0), 0.0), Value(dx_10050)), add(element(element(q2_10055, 0.0), 1.0), Value(dy_10051)), Value((num(element(element(q2_10055, 0.0), 3.0)) * k_10049)), Value((num(element(D11_10058, 0.0)) - T6_10059)), add(element(D11_10058, 0.0), Value(T6_10059)), Value(true)}; invoke(t2739, NM(275), SITE(1261), t2740, uint32_t(6)); }); });
}
(void)({ const Value t2741 = p_10054; invoke(t2741, NM(277), SITE(1262), nullptr, uint32_t(0)); });
return p_10054;
}
// cut3 23469
Value f246(Value a2_10447, Value b_10448, double r4_10449) { 
double d_10450 = ({ const double t3453 = ({ double t3452 = ({ Value t3450 = get(b_10448, NM(7), SITE(1776)); (num(t3450) - num(get(a2_10447, NM(7), SITE(1777)))); }); Jhypot(t3452, ({ Value t3451 = get(b_10448, NM(8), SITE(1778)); (num(t3451) - num(get(a2_10447, NM(8), SITE(1779)))); })); }); truthy(t3453) ? t3453 : 1.0; }); double q2_10451 = (Jmin(r4_10449, (d_10450 * 0.5)) / d_10450);
return listed({({ Value t3455 = get(a2_10447, NM(7), SITE(1780)); add(t3455, Value((({ Value t3454 = get(b_10448, NM(7), SITE(1781)); (num(t3454) - num(get(a2_10447, NM(7), SITE(1782)))); }) * q2_10451))); }), ({ Value t3457 = get(a2_10447, NM(8), SITE(1783)); add(t3457, Value((({ Value t3456 = get(b_10448, NM(8), SITE(1784)); (num(t3456) - num(get(a2_10447, NM(8), SITE(1785)))); }) * q2_10451))); })});
}
// function 23903
Value w290(const Call& c) { (void)c;     Value e_10747 = c[0]; 
return element(e_10747, 1.0);
}
// shine 38255
Value w445(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11531 = c.fn->held_()[0]; const Value c2_11528 = c.fn->held_()[1]; const Value X_11539 = c.fn->held_()[2]; const Value Y_11540 = c.fn->held_()[3]; const double m3_11533 = num(c.fn->held_()[4]); const Value css12_11529 = c.fn->held_()[5]; const Value x_11535 = c.fn->held_()[6]; Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_11534 = c.fn->held_()[8]; const double y_11536 = num(c.fn->held_()[9]);  Value a2_11690 = c[0]; Value b_11691 = c[1]; Value R6_11692 = c[2]; Value t6324 = c[3]; if (t6324.undef()) t6324 = G.WARM3_1031; Value q2_11693 = t6324; Value t6325 = c[4]; if (t6325.undef()) t6325 = Value(0.3); Value al_11694 = t6325; Value t6326 = c[5]; if (t6326.undef()) t6326 = Value(0.4); Value p_11695 = t6326; 
double v_11696 = (num(({ const Value t6327 = L5_11531; ({ const Value t6328[] = {p_11695, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6327, NM(220), SITE(3792), t6328, uint32_t(4)); }); })) * num(al_11694));
if ((v_11696 < 0.01)) {
return undefined;
}
Value g_11697 = ({ const Value t6329 = c2_11528; ({ const Value t6330[] = {f420(a2_11690, x_11535, ox_11545, m3_11533, dir_11534), Value(f421(b_11691, y_11536, m3_11533)), Value(0.0), f420(a2_11690, x_11535, ox_11545, m3_11533, dir_11534), Value(f421(b_11691, y_11536, m3_11533)), Value((num(R6_11692) * m3_11533))}; invoke(t6329, NM(44), SITE(3793), t6330, uint32_t(6)); }); });
(void)({ const Value t6331 = g_11697; ({ const Value t6332[] = {Value(0.0), ({ const Value t6333[] = {q2_11693, Value(v_11696)}; call(css12_11529, undefined, t6333, uint32_t(2)); })}; invoke(t6331, NM(45), SITE(3794), t6332, uint32_t(2)); }); });
(void)({ const Value t6334 = g_11697; ({ const Value t6335[] = {Value(1.0), ({ const Value t6336[] = {q2_11693, Value(0.0)}; call(css12_11529, undefined, t6336, uint32_t(2)); })}; invoke(t6334, NM(45), SITE(3795), t6335, uint32_t(2)); }); });
(void)({ const Value t6337 = g_11697; set(c2_11528, NM(27), t6337, SITE(3796)); t6337; });
double lo_11698 = (less(b_11691, Value(0.0), 3) ? Jmin(1.0, (num(add(b_11691, Value(0.4))) / num(R6_11692))) : 1.0);
if ((lo_11698 > 0.98)) {
{
(void)({ const Value t6338 = c2_11528; ({ const Value t6339[] = {Value(({ Value t6340 = f420(a2_11690, x_11535, ox_11545, m3_11533, dir_11534); (num(t6340) - (num(R6_11692) * m3_11533)); })), Value(({ double t6341 = f421(b_11691, y_11536, m3_11533); (t6341 - (num(R6_11692) * m3_11533)); })), Value(((2.0 * num(R6_11692)) * m3_11533)), Value(((2.0 * num(R6_11692)) * m3_11533))}; invoke(t6338, NM(46), SITE(3797), t6339, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t6342 = c2_11528; ({ const Value t6343[] = {Value(({ Value t6344 = f420(a2_11690, x_11535, ox_11545, m3_11533, dir_11534); (num(t6344) - (num(R6_11692) * m3_11533)); })), Value(({ double t6345 = f421(b_11691, y_11536, m3_11533); (t6345 - (num(R6_11692) * m3_11533)); })), Value(((2.0 * num(R6_11692)) * m3_11533)), Value((num(R6_11692) * m3_11533))}; invoke(t6342, NM(46), SITE(3798), t6343, uint32_t(4)); }); });
(void)({ const Value t6346 = c2_11528; invoke(t6346, NM(35), SITE(3799), nullptr, uint32_t(0)); });
(void)({ const Value t6347 = c2_11528; ({ const Value t6348[] = {Value(0.0), Value(f421(b_11691, y_11536, m3_11533))}; invoke(t6347, NM(187), SITE(3800), t6348, uint32_t(2)); }); });
(void)({ const Value t6349 = c2_11528; ({ const Value t6350[] = {Value(1.0), Value(lo_11698)}; invoke(t6349, NM(188), SITE(3801), t6350, uint32_t(2)); }); });
(void)({ const Value t6351 = c2_11528; ({ const Value t6352[] = {Value(0.0), Value((-f421(b_11691, y_11536, m3_11533)))}; invoke(t6351, NM(187), SITE(3802), t6352, uint32_t(2)); }); });
(void)({ const Value t6353 = c2_11528; ({ const Value t6354[] = {Value(({ Value t6355 = f420(a2_11690, x_11535, ox_11545, m3_11533, dir_11534); (num(t6355) - (num(R6_11692) * m3_11533)); })), Value(f421(b_11691, y_11536, m3_11533)), Value(((2.0 * num(R6_11692)) * m3_11533)), Value((num(R6_11692) * m3_11533))}; invoke(t6353, NM(46), SITE(3803), t6354, uint32_t(4)); }); });
(void)({ const Value t6356 = c2_11528; invoke(t6356, NM(40), SITE(3804), nullptr, uint32_t(0)); });
return undefined;
}
// h4 48007
Value f683(double e_13529, Value i_13530, Box* seed2_13152, Value out10_13518) { Globals& G = *now_; 
return ({ const Value t10211[] = {seed2_13152->v, Value((1360.0 + e_13529)), get(out10_13518, NM(80), SITE(6238)), i_13530}; call(G.hash_268, undefined, t10211, uint32_t(4)); });
}
// prev 47618
Value f707(Value c2_13612, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152) { 
return (truthy(get(c2_13612, NM(532), SITE(6353))) ? ({ Value t10328 = f699(get(c2_13612, NM(580), SITE(6349)), journeys9_13162, JOURNEYS_13156, seed2_13152); element(t10328, (num(get(c2_13612, NM(532), SITE(6350))) - 1.0)); }) : ({ const Value t10329 = f699(Value((num(get(c2_13612, NM(580), SITE(6351))) - 1.0)), journeys9_13162, JOURNEYS_13156, seed2_13152); ({ const Value t10330[] = {Value((-1.0))}; invoke(t10329, NM(81), SITE(6352), t10330, uint32_t(1)); }); }));
}
// function 56827
Value w953(const Call& c) { Globals& G = *now_; (void)c;   const double f3_15373 = num(c.fn->held_()[0]); const double n3_15372 = num(c.fn->held_()[1]); const double h4_15374 = num(c.fn->held_()[2]); const double q3_15369 = num(c.fn->held_()[3]); const Value b_15361 = c.fn->held_()[4]; const Value z1_15363 = c.fn->held_()[5]; const Value a2_15360 = c.fn->held_()[6]; const Value z0_15362 = c.fn->held_()[7]; const Value Zn_15371 = c.fn->held_()[8];  Value i_15377 = c[0]; Value j_15378 = c[1]; 
double Z7_15379 = (1.0 / (f3_15373 + (((n3_15372 - f3_15373) * num(add(j_15378, Value(0.5)))) / h4_15374))); double d_15380 = ((({ double t13530 = ((({ Value t13529 = add(i_15377, Value(0.5)); (num(t13529) / G.NX2_1887); }) * 2.0) - 1.0); (t13530 * G.APART3_1884); }) * Z7_15379) * n3_15372);
return Value(({ double t13535 = ({ Value t13533 = ({ const Value t13531[] = {Value(d_15380)}; call(G.wave_1892, undefined, t13531, uint32_t(1)); }); (num(t13533) * f950(d_15380, ({ const Value t13532[] = {Value((Z7_15379 - q3_15369)), b_15361, z1_15363}; call(G.back_1902, undefined, t13532, uint32_t(3)); }), 0.0, a2_15360, b_15361)); }); (t13535 * num((equal(z0_15362, null) ? ({ const Value t13534[] = {Value((Z7_15379 / num(Zn_15371))), Value(1.0), Value(1.35)}; call(G.ease_267, undefined, t13534, uint32_t(3)); }) : Value(1.0)))); }));
}
// hand7 57705
Value f962(Value q2_15475, Value d_15476, Value S44_15437) { 
return listed({({ Value t13794 = element(S44_15437, 0.0); add(t13794, element(({ const Value t13793 = q2_15475; truthy(t13793) ? t13793 : d_15476; }), 0.0)); }), ({ Value t13796 = element(S44_15437, 1.0); add(t13796, element(({ const Value t13795 = q2_15475; truthy(t13795) ? t13795 : d_15476; }), 1.0)); })});
}
// drum 58511
Value w1076(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value tint4_15585 = c.fn->held_()[1];   
return ({ const Value t14635[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t14636[] = {TX(657)}; call(tint4_15585, undefined, t14636, uint32_t(1)); })}; call(area6_15588, undefined, t14635, uint32_t(2)); });
}
// R6 60001
Value f1132(Value u_16126, Value v_16127, Value bx4_16066, Value ct_16075, Value st6_16076, double by3_16073) { 
return listed({Value(({ Value t16691 = add(bx4_16066, Value((num(u_16126) * num(ct_16075)))); (num(t16691) - (num(v_16127) * num(st6_16076))); })), Value(({ double t16692 = (by3_16073 + (num(u_16126) * num(st6_16076))); (t16692 + (num(v_16127) * num(ct_16075))); }))});
}
// filler 63548
Value f1280(Value K2_17173, Value i_17174, Value me_17175, Value s2_17176, Value len3_17177, Value ahead3_17178) { Globals& G = *now_; if (missing(ahead3_17178)) ahead3_17178 = Value(false); 
if ((!truthy(me_17175) || (!equal(get(me_17175, NM(754), SITE(12476)), TX(490)) && !truthy(({ const bool t19643 = equal(get(me_17175, NM(754), SITE(12477)), TX(1108)); !t19643 ? Value(t19643) : get(me_17175, NM(450), SITE(12478)); }))))) {
return null;
}
const Value t19644 = K2_17173; needObject(t19644); Value c2_17179 = get(t19644, NM(186), SITE(12479)); Value z_17180 = ({ const Value t19645[] = {({ const Value t19646 = get(me_17175, NM(442), SITE(12480)); !t19646.none() ? t19646 : get(G.STOP_1423, NM(442), SITE(12481)); })}; call(G.nozzle_1749, undefined, t19645, uint32_t(1)); }); Value car3_17181 = add(z_17180, Value((less(z_17180, Value(18.2), 1) ? 0.55 : (-0.55)))); const Value t19648 = listOf(({ const Value t19647[] = {len3_17177}; call(G.capOf_2127, undefined, t19647, uint32_t(1)); })); Value x_17182 = element(t19648, 0.0); Value near14_17183 = element(t19648, 1.0); double px3_17184 = ({ Value t19650 = ({ const Value t19649[] = {i_17174, get(me_17175, NM(1107), SITE(12482))}; call(G.dockAt_1429, undefined, t19649, uint32_t(2)); }); (num(t19650) - num(get(i_17174, NM(103), SITE(12483)))); });
return listed({z_17180, Value(function(w1281, "", 0, {K2_17173, z_17180, i_17174, s2_17176, x_17182, Value(px3_17184), ahead3_17178, car3_17181, near14_17183, c2_17179, me_17175}, 2))});
}
// function 63692
Value w1308(const Call& c) { (void)c;   const Value P15_17268 = c.fn->held_()[0]; const Value css12_17259 = c.fn->held_()[1]; const Value mixc18_17260 = c.fn->held_()[2]; const Value n3_17270 = c.fn->held_()[3]; const Value c2_17257 = c.fn->held_()[4]; const Value look7_17267 = c.fn->held_()[5]; const Value K2_17255 = c.fn->held_()[6]; const Value box11_17265 = c.fn->held_()[7]; const Value out10_17266 = c.fn->held_()[8];  Value x_17305 = c[0]; Value q2_17306 = c[1]; 
return ({ double t19893 = (num(x_17305) - 1.0); Value t19894 = add(x_17305, Value(1.0)); f1296(24.55, t19893, t19894, Value(function(w1309, "", 1, {x_17305, P15_17268, q2_17306, css12_17259, mixc18_17260, n3_17270, c2_17257, look7_17267, K2_17255}, 2)), box11_17265, out10_17266, c2_17257); });
}
// function 64398
Value w1380(const Call& c) { (void)c;   const Value S44_17570 = c.fn->held_()[0];  Value a2_17577 = c[0]; 
return ({ const Value t21014 = a2_17577; ({ const Value t21015[] = {TX(1239), ({ const Value t21016 = S44_17570; ({ const Value t21017[] = {Value(6.0), Value(11.0)}; invoke(t21016, NM(126), SITE(13269), t21017, uint32_t(2)); }); })}; invoke(t21014, NM(1140), SITE(13270), t21015, uint32_t(2)); }); });
}
// function 64413
Value w1387(const Call& c) { (void)c;     Value a2_17586 = c[0]; 
return ({ const Value t21056 = a2_17586; ({ const Value t21057[] = {Value(1.0)}; invoke(t21056, NM(143), SITE(13291), t21057, uint32_t(1)); }); });
}
// function 64613
static Sleeper g1424(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17657 = c[0]; 
Value s2_17658 = ({ const Value t21490 = S44_17657; ({ const Value t21491[] = {Value((-1.0)), Value(1.0)}; invoke(t21490, NM(1137), SITE(13579), t21491, uint32_t(2)); }); }); Value g_17659 = ({ const Value t21492 = S44_17657; ({ const Value t21493[] = {TX(1454), null, made(SHAPE(290), {(less(s2_17658, Value(0.0), 1) ? Value((num(element(get(S44_17657, NM(545), SITE(13580)), 0.0)) - 3.0)) : add(element(get(S44_17657, NM(545), SITE(13581)), 1.0), Value(3.0))), get(S44_17657, NM(522), SITE(13582)), ({ const Value t21494 = S44_17657; ({ const Value t21495[] = {Value(0.8), Value(1.1)}; invoke(t21494, NM(126), SITE(13583), t21495, uint32_t(2)); }); }), Value(3.0)})}; invoke(t21492, NM(1139), SITE(13584), t21493, uint32_t(3)); }); });
(void)({ const Value t21496 = s2_17658; set(g_17659, NM(370), t21496, SITE(13585)); t21496; });
(void)(co_await Each{({ const Value t21497 = g_17659; ({ const Value t21498[] = {Value(({ Value t21499 = get(S44_17657, NM(7), SITE(13586)); (num(t21499) - (num(s2_17658) * 0.8)); })), get(S44_17657, NM(522), SITE(13587)), made(SHAPE(271), {Value(0.45)})}; invoke(t21497, NM(1136), SITE(13588), t21498, uint32_t(3)); }); })});
Value a2_17660 = ({ const Value t21500 = S44_17657; ({ const Value t21501[] = {TX(1135), (less(s2_17658, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t21500, NM(1138), SITE(13589), t21501, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21502 = a2_17660; ({ const Value t21503[] = {({ Value t21504 = get(S44_17657, NM(7), SITE(13590)); add(t21504, Value((num(s2_17658) * 3.4))); }), get(S44_17657, NM(522), SITE(13591))}; invoke(t21502, NM(1136), SITE(13592), t21503, uint32_t(2)); }); })});
(void)({ const Value t21505 = S44_17657; ({ const Value t21506[] = {TX(1444), Value((-12.0)), a2_17660}; invoke(t21505, NM(1122), SITE(13593), t21506, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21507 = a2_17660; ({ const Value t21508[] = {TX(1386), Value(1.6), made(SHAPE(273), {Value((-num(s2_17658)))})}; invoke(t21507, NM(1140), SITE(13594), t21508, uint32_t(3)); }); })});
(void)({ const double t21509 = (-num(s2_17658)); set(a2_17660, NM(370), Value(t21509), SITE(13595)); t21509; });
(void)(co_await Each{({ const Value t21510 = a2_17660; ({ const Value t21511[] = {TX(1075), Value(4.0), made(SHAPE(182), {TX(636)})}; invoke(t21510, NM(1140), SITE(13596), t21511, uint32_t(3)); }); })});
if (truthy(({ const Value t21512 = S44_17657; ({ const Value t21513[] = {Value(0.5)}; invoke(t21512, NM(124), SITE(13597), t21513, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21514 = g_17659; ({ const Value t21515[] = {({ Value t21516 = get(g_17659, NM(7), SITE(13598)); add(t21516, Value((num(s2_17658) * 0.9))); }), get(S44_17657, NM(522), SITE(13599)), made(SHAPE(271), {Value(2.4)})}; invoke(t21514, NM(1136), SITE(13600), t21515, uint32_t(3)); }); })});
(void)({ const Value t21517 = S44_17657; ({ const Value t21518[] = {TX(1454), Value((-10.0)), g_17659}; invoke(t21517, NM(1122), SITE(13601), t21518, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21519 = a2_17660; ({ const Value t21520[] = {s2_17658, made(SHAPE(282), {Value(true)})}; invoke(t21519, NM(143), SITE(13602), t21520, uint32_t(2)); }); })});
}
} else {
{
Value b_17661 = ({ const Value t21521 = S44_17657; ({ const Value t21522[] = {({ Obj* t21523 = object(3); copyInto(t21523, ({ const Value t21524 = S44_17657; ({ const Value t21525[] = {TX(1367)}; invoke(t21524, NM(425), SITE(13603), t21525, uint32_t(1)); }); })); t21523->put(NM(297), Value(2.0)); t21523->put(NM(597), TX(1384)); Value{t21523}; }), (less(s2_17658, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t21521, NM(1138), SITE(13604), t21522, uint32_t(2)); }); });
(void)({ const Value t21526 = TX(1081); set(b_17661, NM(84), t21526, SITE(13605)); t21526; });
(void)(co_await Each{({ const Value t21527 = b_17661; ({ const Value t21528[] = {({ Value t21529 = get(g_17659, NM(7), SITE(13606)); add(t21529, Value((num(s2_17658) * 1.9))); }), get(S44_17657, NM(522), SITE(13607))}; invoke(t21527, NM(1136), SITE(13608), t21528, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21530 = b_17661; ({ const Value t21531[] = {TX(588), Value(5.0), made(SHAPE(273), {Value((-num(s2_17658)))})}; invoke(t21530, NM(1140), SITE(13609), t21531, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21532 = a2_17660; ({ const Value t21533[] = {TX(1265), Value(1.5)}; invoke(t21532, NM(1140), SITE(13610), t21533, uint32_t(2)); }); })});
(void)({ const Value t21534 = S44_17657; ({ const Value t21535[] = {({ const Value t21536 = a2_17660; ({ const Value t21537[] = {s2_17658}; invoke(t21536, NM(143), SITE(13611), t21537, uint32_t(1)); }); })}; invoke(t21534, NM(453), SITE(13612), t21535, uint32_t(1)); }); });
(void)({ const Value t21538 = S44_17657; ({ const Value t21539[] = {({ const Value t21540 = b_17661; ({ const Value t21541[] = {s2_17658}; invoke(t21540, NM(143), SITE(13613), t21541, uint32_t(1)); }); })}; invoke(t21538, NM(453), SITE(13614), t21539, uint32_t(1)); }); });
}
}
(void)({ const double t21542 = (-num(s2_17658)); set(g_17659, NM(370), Value(t21542), SITE(13615)); t21542; });
(void)(co_await Each{({ const Value t21543 = g_17659; ({ const Value t21544[] = {(less(s2_17658, Value(0.0), 1) ? Value((num(element(get(S44_17657, NM(545), SITE(13616)), 0.0)) - 3.0)) : add(element(get(S44_17657, NM(545), SITE(13617)), 1.0), Value(3.0))), get(S44_17657, NM(522), SITE(13618)), made(SHAPE(271), {Value(0.6)})}; invoke(t21543, NM(1136), SITE(13619), t21544, uint32_t(3)); }); })});
(void)({ const bool t21545 = true; set(g_17659, NM(1144), Value(t21545), SITE(13620)); t21545; });
co_return undefined;
}
Value w1424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64884
Value w1469(const Call& c) { (void)c;   const Value p_17751 = c.fn->held_()[0]; const Value d_17752 = c.fn->held_()[1];  Value a2_17753 = c[0]; 
return ({ const Value t22050 = a2_17753; ({ const Value t22051[] = {p_17751, Value(4.4), made(SHAPE(273), {d_17752})}; invoke(t22050, NM(1140), SITE(13985), t22051, uint32_t(3)); }); });
}
// function 65347
Value w1543(const Call& c) { (void)c;   const Value S44_17910 = c.fn->held_()[0]; const Value v_17913 = c.fn->held_()[1];  Value r4_17914 = c[0]; Value i_17915 = c[1]; 
return ({ const Value t23054 = Value(function(w1544, "", 0, {S44_17910, i_17915, r4_17914, v_17913}, 0)); call(t23054, undefined, nullptr, uint32_t(0)); });
}
// function 65553
Value w1573(const Call& c) { (void)c;     Value b_17978 = c[0]; 
return ({ const Value t23594 = b_17978; ({ const Value t23595[] = {TX(1183), Value(2.0)}; invoke(t23594, NM(1140), SITE(14991), t23595, uint32_t(2)); }); });
}
// function 65768
Value w1598(const Call& c) { (void)c;     Value r4_18040 = c[0]; 
return Value(({ const bool t24054 = true; set(r4_18040, NM(1144), Value(t24054), SITE(15327)); t24054; }));
}
// function 65860
Value w1615(const Call& c) { (void)c;   const Value outside5_18051 = c.fn->held_()[0];   
return get(outside5_18051, NM(862), SITE(15486));
}
// anvil 73346
Value w1982(const Call& c) { Globals& G = *now_; (void)c;     Value body3_19563 = c[0]; Value W9_19564 = c[1]; Value seed2_19565 = c[2]; Value ph_19566 = c[3]; Value p_19567 = c[4]; const Value t31200 = c[5]; needObject(t31200); Value cx_19568 = get(t31200, NM(7), SITE(20248)); Value wa_19569 = get(t31200, NM(1244), SITE(20249)); Value k_19570 = get(t31200, NM(152), SITE(20250)); Value foot8_19571 = get(t31200, NM(191), SITE(20251)); Value far8_19572 = get(t31200, NM(214), SITE(20252)); Value wet7_19573 = get(t31200, NM(542), SITE(20253)); Value core2_19574 = get(t31200, NM(300), SITE(20254)); 
Value r4_19575 = ({ const Value t31201[] = {seed2_19565, Value(32.0)}; call(G.dice3_2294, undefined, t31201, uint32_t(2)); }); Value young2_19576 = ({ const Value t31205 = ({ Value t31203; t31203 = ({ const Value t31204 = p_19567; if (t31204.none()) goto L31202; get(t31204, NM(1065), SITE(20255)); }); L31202: t31203; }); !t31205.none() ? t31205 : Value(1.0); }); Value age2_19577 = (less(young2_19576, Value(1.0), 0) ? Value(0.0) : ({ const Value t31209 = ({ Value t31207; t31207 = ({ const Value t31208 = p_19567; if (t31208.none()) goto L31206; get(t31208, NM(1245), SITE(20256)); }); L31206: t31207; }); !t31209.none() ? t31209 : Value(1.0); })); Value s1_19578 = ({ const Value t31210[] = {seed2_19565, Value(21.0)}; call(G.hash_268, undefined, t31210, uint32_t(2)); }); Value s2_19579 = ({ const Value t31211[] = {seed2_19565, Value(22.0)}; call(G.hash_268, undefined, t31211, uint32_t(2)); }); Value ice_19580 = ({ const Value t31212[] = {age2_19577, Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t31212, uint32_t(3)); }); Value gone2_19581 = ({ const Value t31213[] = {age2_19577, Value(1.25), Value(1.9)}; call(G.ease_267, undefined, t31213, uint32_t(3)); }); double al__19582 = ({ double t31215 = (num(cx_19568) - (num(W9_19564) * 0.05)); Jmin(t31215, (num(W9_19564) * num(({ const Value t31214[] = {Value(0.4), Value(0.54)}; call(r4_19575, undefined, t31214, uint32_t(2)); })))); }); double ar__19583 = ({ double t31217 = ((num(W9_19564) * 0.94) - num(cx_19568)); Jmin(t31217, (num(wa_19569) * num(({ const Value t31216[] = {Value(1.5), Value(2.1)}; call(r4_19575, undefined, t31216, uint32_t(2)); })))); }); double al_19584 = (truthy(far8_19572) ? ({ double t31218 = (num(cx_19568) - (num(W9_19564) * 0.03)); Jmin(t31218, num(element(far8_19572, 0.0))); }) : al__19582); double ar_19585 = (truthy(far8_19572) ? ({ double t31219 = ((num(W9_19564) * 0.97) - num(cx_19568)); Jmin(t31219, num(element(far8_19572, 1.0))); }) : ar__19583); Value top0_19586 = ({ const Value t31220[] = {Value(0.885), Value(0.915)}; call(r4_19575, undefined, t31220, uint32_t(2)); }); double dome3_19587 = ({ Value t31222 = ({ const Value t31221[] = {Value(0.018), Value(0.05)}; call(r4_19575, undefined, t31221, uint32_t(2)); }); (num(t31222) * (1.0 - num(gone2_19581))); }); Value droop_19588 = ({ const Value t31223[] = {Value(0.02), Value(0.06)}; call(r4_19575, undefined, t31223, uint32_t(2)); }); Value thin4_19589 = ({ const Value t31224[] = {Value(0.03), Value(0.05)}; call(r4_19575, undefined, t31224, uint32_t(2)); }); double rain2_19590 = ({ double t31233 = ({ double t31231 = ({ Value t31230 = ({ const Value t31228 = ({ Value t31226; t31226 = ({ const Value t31227 = p_19567; if (t31227.none()) goto L31225; get(t31227, NM(542), SITE(20257)); }); L31225: t31226; }); !t31228.none() ? t31228 : Value(1.0); }); (num(t31230) * num(({ const Value t31229 = wet7_19573; !t31229.none() ? t31229 : Value(1.0); }))); }); (t31231 * (1.0 - (0.5 * num(gone2_19581)))); }); (t31233 * num(({ const Value t31232[] = {young2_19576, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t31232, uint32_t(3)); }))); }); double rx__19591 = (num(cx_19568) - (num(wa_19569) * num(({ const Value t31234[] = {Value(0.1), Value(0.5)}; call(r4_19575, undefined, t31234, uint32_t(2)); })))); double rw__19592 = (num(wa_19569) * num(({ const Value t31235[] = {Value(0.6), Value(0.95)}; call(r4_19575, undefined, t31235, uint32_t(2)); }))); double rx_19593 = (truthy(core2_19574) ? (num(cx_19568) - (num(wa_19569) * num(element(core2_19574, 0.0)))) : rx__19591); double rw_19594 = (truthy(core2_19574) ? (num(wa_19569) * num(element(core2_19574, 1.0))) : rw__19592);
return Value(function(w1983, "", 3, {body3_19563, cx_19568, Value(ar_19585), Value(al_19584), ice_19580, s1_19578, s2_19579, k_19570, gone2_19581, ph_19566, wa_19569, top0_19586, Value(dome3_19587), thin4_19589, droop_19588, foot8_19571, Value(rain2_19590), Value(rx_19593), Value(rw_19594)}, 2));
}
// function 79352
Value w2099(const Call& c) { (void)c;   const double w_20795 = num(c.fn->held_()[0]); const Value c2_20699 = c.fn->held_()[1]; const Value PX_20703 = c.fn->held_()[2]; const Value z_20709 = c.fn->held_()[3]; const Value m3_20710 = c.fn->held_()[4]; const Value PY_20704 = c.fn->held_()[5]; const Value world_20705 = c.fn->held_()[6];  const Value t33713 = listOf(c[0]); Value x_20799 = element(t33713, 0.0); Value v_20800 = element(t33713, 1.0); Value e_20801 = c[1]; 
Value g_20802 = f2092(Value((num(x_20799) - ((w_20795 * num(e_20801)) / 4.0))), v_20800, PX_20703, z_20709, m3_20710, PY_20704, world_20705);
(void)({ const Value t33714 = c2_20699; const Value t33715 = element(t33714, (truthy(e_20801) ? TX(257) : TX(258))); ({ const Value t33716[] = {element(g_20802, 0.0), element(g_20802, 1.0)}; call(t33715, t33714, t33716, uint32_t(2)); }); });
return undefined;
}
// function 79654
Value w2128(const Call& c) { Globals& G = *now_; (void)c;   const Value o_20929 = c.fn->held_()[0]; Box* q2_21071 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_20930 = c.fn->held_()[2];  Value p_21072 = c[0]; Value x_21073 = c[1]; Value y_21074 = c[2]; Value k_21075 = c[3]; 
if ((!equal(get(p_21072, NM(152), SITE(21826)), TX(86)) || ({ double t33997 = ({ Value t33996 = add(get(p_21072, NM(532), SITE(21827)), Value(3000.0)); Jmod(num(t33996), num(lengthOf(get(o_20929, NM(1414), SITE(21828)), SITE(21829)))); }); !equal(Value(t33997), q2_21071->v); }))) {
return undefined;
}
{ double e_21076 = 0.0;
for (; (e_21076 < 9.0); (e_21076 = (e_21076 + 1.0))) {
{
Value r4_21077 = ({ const Value t33999[] = {Value(((0.07 + (0.05 * num(({ const Value t34000[] = {get(p_21072, NM(532), SITE(21830)), Value((110.0 + e_21076))}; call(G.hash_268, undefined, t34000, uint32_t(2)); })))) * num(k_21075))), Value(0.45), Value(1.3)}; call(G.clamp4_264, undefined, t33999, uint32_t(3)); }); double d_21078 = (num(({ Value t34003 = ({ const Value t34001[] = {get(p_21072, NM(532), SITE(21831)), Value((80.0 + e_21076))}; call(G.hash_268, undefined, t34001, uint32_t(2)); }); add(t34003, ({ const Value t34002[] = {get(p_21072, NM(532), SITE(21832)), Value((120.0 + e_21076))}; call(G.hash_268, undefined, t34002, uint32_t(2)); })); })) - 1.0); Value X_21079 = add(x_21073, Value(((d_21078 * 3.4) * num(k_21075)))); double Y_21080 = ({ double t34005 = (num(y_21074) - (0.3 * num(k_21075))); (t34005 + ((((num(({ const Value t34004[] = {get(p_21072, NM(532), SITE(21833)), Value((90.0 + e_21076))}; call(G.hash_268, undefined, t34004, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_21078))) * 2.0) * num(k_21075))); });
(void)({ const Value t34006 = c2_20930; ({ const Value t34007[] = {Value((num(X_21079) - num(r4_21077))), Value(Y_21080)}; invoke(t34006, NM(326), SITE(21834), t34007, uint32_t(2)); }); });
(void)({ const Value t34008 = c2_20930; ({ const Value t34009[] = {X_21079, Value((Y_21080 - (num(r4_21077) * 0.8)))}; invoke(t34008, NM(276), SITE(21835), t34009, uint32_t(2)); }); });
(void)({ const Value t34010 = c2_20930; ({ const Value t34011[] = {add(X_21079, r4_21077), Value(Y_21080)}; invoke(t34010, NM(276), SITE(21836), t34011, uint32_t(2)); }); });
(void)({ const Value t34012 = c2_20930; ({ const Value t34013[] = {X_21079, Value((Y_21080 + (num(r4_21077) * 0.6)))}; invoke(t34012, NM(276), SITE(21837), t34013, uint32_t(2)); }); });
(void)({ const Value t34014 = c2_20930; invoke(t34014, NM(277), SITE(21838), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// far8 80031
Value f2132(Value X_21114, Value world_21092) { Globals& G = *now_; 
return ({ const Value t34226[] = {({ const Value t34227 = world_21092; ({ const Value t34228[] = {X_21114}; invoke(t34227, NM(661), SITE(22051), t34228, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t34226, uint32_t(1)); });
}
Value w2132(const Call& c) { (void)c; const Value world_21092 = c.fn->held_()[0]; return Value(f2132(c[0], world_21092)); }
// function 80352
Value w2191(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21426 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21427 = c[0]; 
return ({ Value t34634 = ({ const Value t34632[] = {q2_21427}; call(G.base_295, undefined, t34632, uint32_t(1)); }); add(t34634, Value(({ double t34633 = G.LANE_288; (t34633 * (num(l_21426->v) - 0.5)); }))); });
}
// hem 83677
Value f2347(Value z_23045, Value world_22181, Box* land3_22197, Box* f3_22200, Box* dz_22192, Box* s2_22202, Box* carX_22210, Value box11_22180, Box* right3_22214, Box* c2_22179, Box* PX_22215, Box* PY_22216, Box* tone3_22280, Box* frost_22270, Box* L5_22237, Box* yh_22212, Box* H0_22209, Box* snowy7_22269, Box* white2_22231, Box* ground9_22273, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
Value col_23046 = ({ Value t38606 = G.HEM_1489; element(t38606, get(get(world_22181, NM(104), SITE(24620)), NM(80), SITE(24621))); }); Value C7_23047 = ({ const Value t38608 = land3_22197->v; Value t38607 = get(t38608, NM(1541), SITE(24622)); if (!truthy(t38607)) { t38607 = construct(global(NM(653), SITE(24624)), nullptr, uint32_t(0)); set(t38608, NM(1541), t38607, SITE(24623)); } t38607; });
for (Walk t38609((less(z_23045, Value(100.0), 1) ? listed({Value(150.0), Value(126.0), Value(109.0)}) : (less(z_23045, Value(80.0), 1) ? listed({Value(95.0), Value(84.0), Value(75.0)}) : listed({Value(68.0), Value(62.0), Value(57.0)})))); t38609.next();) { Value zz_23048 = t38609.now();
{
double m3_23049 = (num(f3_22200->v) / num(add(zz_23048, dz_22192->v))); double w2_23050 = ((G.STEP8_2649 * num(zz_23048)) / num(f3_22200->v)); double W9_23051 = (w2_23050 * 24.0);
Value K2_23052 = ({ const Value t38610 = C7_23047; ({ const Value t38611[] = {zz_23048}; invoke(t38610, NM(75), SITE(24625), t38611, uint32_t(1)); }); });
if ((!truthy(K2_23052) || !equal(get(K2_23052, NM(4), SITE(24626)), Value(w2_23050)))) {
(void)({ const Value t38612 = C7_23047; ({ const Value t38613[] = {zz_23048, (K2_23052 = made(SHAPE(465), {Value(w2_23050), ({ const Value t38615 = ({ const Value t38614[] = {Value(64.0)}; construct(global(NM(1411), SITE(24627)), t38614, uint32_t(1)); }); ({ const Value t38616[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t38615, NM(204), SITE(24628), t38616, uint32_t(1)); }); }), Value(array())}))}; invoke(t38612, NM(76), SITE(24629), t38613, uint32_t(2)); }); });
}
double a2_23053 = std::floor(((num(s2_22202->v) - (((num(carX_22210->v) - num(get(box11_22180, NM(7), SITE(24630)))) + 12.0) / m3_23049)) / W9_23051)); double b_23054 = std::floor((num(add(s2_22202->v, Value((((num(right3_22214->v) - num(carX_22210->v)) + 12.0) / m3_23049)))) / W9_23051));
{ Box* e_23055 = box(Value(0.0));
for (bool t38617 = false;; t38617 = true) { if (t38617) { e_23055 = box(e_23055->v); (e_23055->v = Value((num(e_23055->v) + 1.0)));
 } if (!less(e_23055->v, Value(2.0), 0)) break;
{
bool any2_23056 = false;
(void)({ const Value t38618 = c2_22179->v; invoke(t38618, NM(119), SITE(24631), nullptr, uint32_t(0)); });
{ double g_23057 = a2_23053;
for (; (g_23057 <= b_23054); (g_23057 = (g_23057 + 1.0))) {
{
double at19_23058 = double(i32(g_23057) & i32(63.0));
if (({ Value t38620 = element(get(K2_23052, NM(532), SITE(24632)), at19_23058); !equal(t38620, Value(g_23057)); })) {
{
(void)({ Value t38622 = get(K2_23052, NM(532), SITE(24633)); ({ const double t38621 = g_23057; put(t38622, Value(at19_23058), Value(t38621)); t38621; }); });
(void)({ Value t38624 = get(K2_23052, NM(296), SITE(24634)); ({ const Value t38623 = f2349(z_23045, zz_23048, (g_23057 * 24.0), w2_23050, m3_23049, world_22181, land3_22197); put(t38624, Value(at19_23058), t38623); t38623; }); });
}
}
Value o_23059 = element(get(K2_23052, NM(296), SITE(24635)), at19_23058);
if (truthy(lengthOf(({ Value t38625 = get(o_23059, NM(117), SITE(24636)); element(t38625, e_23055->v); }), SITE(24637)))) {
{
(void)(any2_23056 = true);
(void)({ const Value t38626[] = {c2_22179->v, ({ Value t38627 = get(o_23059, NM(302), SITE(24638)); element(t38627, e_23055->v); }), f2590(Value((g_23057 * W9_23051)), zz_23048, carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(get(o_23059, NM(552), SITE(24639)), zz_23048, yh_22212, H0_22209, f3_22200, dz_22192)), Value(m3_23049)}; call(G.area4_2695, undefined, t38626, uint32_t(5)); });
}
}
}
} }
if (any2_23056) {
{
(void)({ Value t38634 = c2_22179->v; ({ const Value t38633 = ({ const Value t38628[] = {f2611(zz_23048, f2607(({ const Value t38629 = L5_22237->v; ({ const Value t38630[] = {({ const Value t38631 = col_23046; ({ const Value t38632[] = {Value(function(w2348, "", 1, {Value(reinterpret_cast<uint64_t>(e_23055), 0)}, 2))}; invoke(t38631, NM(16), SITE(24640), t38632, uint32_t(1)); }); })}; invoke(t38629, NM(193), SITE(24641), t38630, uint32_t(1)); }); }), Value(0.5), snowy7_22269, white2_22231), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207)}; call(G.css2_2578, undefined, t38628, uint32_t(1)); }); set(t38634, NM(27), t38633, SITE(24642)); t38633; }); });
(void)({ const Value t38635 = c2_22179->v; invoke(t38635, NM(204), SITE(24643), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// function 83856
Value w2365(const Call& c) { (void)c;   const Value FRONT5_22329 = c.fn->held_()[0]; const double mid6_23165 = num(c.fn->held_()[1]); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_23163 = c.fn->held_()[3]; Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22181 = c.fn->held_()[6]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value q2_23194 = c[0]; 
return (truthy(({ const bool t38947 = less(q2_23194, Value(0.0), 3); !t38947 ? Value(t38947) : f2361(q2_23194, FRONT5_22329); })) ? f2364(q2_23194, mid6_23165, land3_22197, b_23163, PX_22215, PY_22216, world_22181, FRONT5_22329, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209) : null);
}
// function 84500
Value w2428(const Call& c) { (void)c;   const bool pole3_23614 = truthy(c.fn->held_()[0]);  Value q2_23626 = c[0]; 
return ({ const Value t39957 = q2_23626; !truthy(t39957) ? t39957 : Value(equal(get(q2_23626, NM(700), SITE(25386)), Value(pole3_23614))); });
}
// function 85768
Value w2498(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_24135 = c.fn->held_()[2]; Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22181 = c.fn->held_()[4]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_24134 = c.fn->held_()[11]; const double m3_24138 = num(c.fn->held_()[12]);  Value X_24161 = c[0]; Value i_24162 = c[1]; 
const Value t41610 = listOf(f2495(X_24161, PX_22215, zf_24135, PY_22216, world_22181, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); Value x_24163 = element(t41610, 0.0); Value y_24164 = element(t41610, 1.0);
(void)({ const Value t41611 = c2_22179->v; const Value t41612 = element(t41611, (truthy(i_24162) ? TX(257) : TX(258))); ({ const Value t41613[] = {x_24163, Value((num(y_24164) - (f2496(X_24161, g_24134, m3_24138) * 0.5)))}; call(t41612, t41611, t41613, uint32_t(2)); }); });
return undefined;
}
// track3 85777
Value f2499(Value q2_24165, Value world_22181, Box* land3_22197, Box* PX_22215, Box* PY_22216, Box* L5_22237, Box* ground9_22273, Box* c2_22179, Box* frost_22270, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209, Box* snowy7_22269, Box* white2_22231) { Globals& G = *now_; 
double z0_24166 = (num(f2634(get(q2_24165, NM(103), SITE(26351)), world_22181)) - 0.02); Value z1_24167 = add(get(q2_24165, NM(522), SITE(26352)), Value(1.5));
Value col_24169 = ({ const Value t41614[] = {({ const Value t41615 = L5_22237->v; ({ const Value t41616[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t41615, NM(193), SITE(26353), t41616, uint32_t(1)); }); }), ground9_22273->v, Value(0.45)}; call(G.mixc3_2579, undefined, t41614, uint32_t(3)); });
(void)f2501((-1.0), (-0.32), 0.85, c2_22179, z0_24166, z1_24167, frost_22270, col_24169, q2_24165, world_22181, land3_22197, PX_22215, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209, snowy7_22269, white2_22231);
(void)f2501(0.32, 1.0, 0.85, c2_22179, z0_24166, z1_24167, frost_22270, col_24169, q2_24165, world_22181, land3_22197, PX_22215, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209, snowy7_22269, white2_22231);
(void)f2501((-0.32), 0.32, 0.4, c2_22179, z0_24166, z1_24167, frost_22270, col_24169, q2_24165, world_22181, land3_22197, PX_22215, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209, snowy7_22269, white2_22231);
return undefined;
}
// clearOf 82868
bool f2648(Value X_24999, Value r4_25000, Box* near14_22331) { 
for (Walk t43555(near14_22331->v); t43555.next();) { Value i_25001 = t43555.now();
if (((({ Value t43557 = get(i_25001, NM(101), SITE(27520)); !equal(t43557, ({ 0.0; undefined; })); }) && !equal(get(i_25001, NM(83), SITE(27521)), TX(486))) ? (less(X_24999, Value((num(get(i_25001, NM(103), SITE(27512))) - num(r4_25000))), 1) && less(X_24999, add(get(i_25001, NM(101), SITE(27513)), r4_25000), 0)) : (((!equal(get(i_25001, NM(83), SITE(27514)), TX(486)) && !equal(get(i_25001, NM(83), SITE(27515)), TX(587))) || less(Value(std::fabs((num(X_24999) - num(get(i_25001, NM(103), SITE(27516)))))), r4_25000, 0)) && ({ double t43556 = std::fabs((num(X_24999) - num(get(i_25001, NM(103), SITE(27517))))); less(Value(t43556), ((equal(get(i_25001, NM(83), SITE(27518)), TX(54)) || equal(get(i_25001, NM(83), SITE(27519)), TX(55))) ? Value(90.0) : r4_25000), 0); })))) {
return false;
}
}
return true;
}
Value w2648(const Call& c) { (void)c; Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2648(c[0], c[1], near14_22331)); }
// function 86042
Value w2697(const Call& c) { (void)c;   const Value X_25244 = c.fn->held_()[0];  Value i_25245 = c[0]; 
return Value(((equal(get(i_25245, NM(83), SITE(27609)), TX(486)) && less(X_25244, get(i_25245, NM(103), SITE(27610)), 1)) && less(X_25244, get(i_25245, NM(101), SITE(27611)), 0)));
}
// function 90531
Value w2814(const Call& c) { (void)c;   const Value c2_25898 = c.fn->held_()[0];  Value p_25927 = c[0]; Value e_25928 = c[1]; 
return ({ const Value t45116 = c2_25898; const Value t45117 = element(t45116, (truthy(e_25928) ? TX(257) : TX(258))); ({ const Value t45118[] = {element(p_25927, 0.0), element(p_25927, 1.0)}; call(t45117, t45116, t45118, uint32_t(2)); }); });
}
// y 92016
Value f2855(Value X_26203, Value zz_26204, Value K2_26178, Value land3_26186) { 
return ({ const Value t45768 = K2_26178; ({ const Value t45769[] = {(less(zz_26204, Value(60.0), 0) ? ({ const Value t45770 = get(K2_26178, NM(515), SITE(29005)); ({ const Value t45771[] = {X_26203}; invoke(t45770, NM(42), SITE(29006), t45771, uint32_t(1)); }); }) : ({ const Value t45772 = land3_26186; ({ const Value t45773[] = {X_26203, zz_26204}; invoke(t45772, NM(81), SITE(29007), t45773, uint32_t(2)); }); })), zz_26204}; invoke(t45768, NM(524), SITE(29008), t45769, uint32_t(2)); }); });
}
// great 92398
Value f2887(Value K2_26475, Value zr_26476) { Globals& G = *now_; 
if (truthy(get(K2_26475, NM(634), SITE(29252)))) {
return undefined;
}
for (Walk t46203(get(K2_26475, NM(450), SITE(29253))); t46203.next();) { Value t_26477 = t46203.now();
if ((equal(get(t_26477, NM(83), SITE(29254)), TX(486)) && !truthy(get(t_26477, NM(459), SITE(29255))))) {
for (Walk t46204(({ const Value t46205[] = {K2_26475, t_26477}; call(G.greats_2943, undefined, t46205, uint32_t(2)); })); t46204.next();) { Value q2_26478 = t46204.now();
{
if ((equal(zr_26476, Value(480.0)) ? less(get(q2_26478, NM(522), SITE(29256)), Value(260.0), 0) : less(get(q2_26478, NM(522), SITE(29257)), Value(260.0), 3))) {
continue;
}
double m3_26479 = ({ Value t46207 = get(K2_26475, NM(116), SITE(29258)); (num(t46207) / num(({ Value t46206 = get(q2_26478, NM(522), SITE(29259)); add(t46206, get(K2_26475, NM(517), SITE(29260))); }))); }); Value X_26480 = ({ const Value t46208 = K2_26475; ({ const Value t46209[] = {get(q2_26478, NM(103), SITE(29261)), get(q2_26478, NM(522), SITE(29262))}; invoke(t46208, NM(523), SITE(29263), t46209, uint32_t(2)); }); }); double wide4_26481 = (num(add(({ Value t46210 = G.HALF3_2941; element(t46210, get(q2_26478, NM(603), SITE(29264))); }), Value(20.0))) * m3_26479);
if ((less(X_26480, Value((num(get(get(K2_26475, NM(488), SITE(29265)), NM(7), SITE(29266))) - wide4_26481)), 0) || less(X_26480, add(get(K2_26475, NM(526), SITE(29267)), Value(wide4_26481)), 1))) {
continue;
}
(void)({ const Value t46211 = get(get(get(K2_26475, NM(515), SITE(29268)), NM(104), SITE(29269)), NM(1485), SITE(29270)); const Value t46212 = element(t46211, get(q2_26478, NM(603), SITE(29271))); ({ const Value t46213[] = {K2_26475, q2_26478, made(SHAPE(76), {X_26480, add(({ const Value t46214 = K2_26475; ({ const Value t46215[] = {({ const Value t46216 = get(K2_26475, NM(104), SITE(29272)); ({ const Value t46217[] = {get(q2_26478, NM(103), SITE(29273)), get(q2_26478, NM(522), SITE(29274))}; invoke(t46216, NM(81), SITE(29275), t46217, uint32_t(2)); }); }), get(q2_26478, NM(522), SITE(29276))}; invoke(t46214, NM(524), SITE(29277), t46215, uint32_t(2)); }); }), Value(1.0)), Value(m3_26479), ({ const Value t46218[] = {K2_26475, get(q2_26478, NM(522), SITE(29278))}; call(G.near23_2780, undefined, t46218, uint32_t(2)); }), ({ const Value t46219 = K2_26475; ({ const Value t46220[] = {({ const Value t46221 = K2_26475; ({ const Value t46222[] = {get(K2_26475, NM(49), SITE(29279)), get(get(K2_26475, NM(207), SITE(29280)), NM(506), SITE(29281)), ({ const Value t46223 = K2_26475; ({ const Value t46224[] = {get(q2_26478, NM(522), SITE(29282))}; invoke(t46223, NM(519), SITE(29283), t46224, uint32_t(1)); }); })}; invoke(t46221, NM(480), SITE(29284), t46222, uint32_t(3)); }); }), Value(0.7)}; invoke(t46219, NM(479), SITE(29285), t46220, uint32_t(2)); }); }), Value(function(w2888, "r", 1, {q2_26478}, 2))})}; call(t46212, t46211, t46213, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// fronts5 92482
Value f2903(Value K2_26555) { Globals& G = *now_; 
Value kinds4_26556 = ({ const Value t46368[] = {({ const Value t46371 = ({ const Value t46369 = get(K2_26555, NM(450), SITE(29382)); ({ const Value t46370[] = {Value(function(w2904, "", 1, {}, 2))}; invoke(t46369, NM(70), SITE(29383), t46370, uint32_t(1)); }); }); ({ const Value t46372[] = {Value(function(w2905, "", 1, {K2_26555}, 2))}; invoke(t46371, NM(16), SITE(29384), t46372, uint32_t(1)); }); })}; construct(global(NM(306), SITE(29385)), t46368, uint32_t(1)); });
if (truthy(({ const Value t46373 = kinds4_26556; ({ const Value t46374[] = {TX(52)}; invoke(t46373, NM(84), SITE(29386), t46374, uint32_t(1)); }); }))) {
(void)f2906(K2_26555);
}
if (truthy(({ const Value t46375 = kinds4_26556; ({ const Value t46376[] = {TX(2122)}; invoke(t46375, NM(84), SITE(29387), t46376, uint32_t(1)); }); }))) {
(void)({ const Value t46377 = get(get(K2_26555, NM(515), SITE(29388)), NM(104), SITE(29389)); ({ const Value t46378[] = {K2_26555, G.cells2_2948}; invoke(t46377, NM(1661), SITE(29390), t46378, uint32_t(2)); }); });
}
if (truthy(({ const Value t46379 = kinds4_26556; ({ const Value t46380[] = {TX(2106)}; invoke(t46379, NM(84), SITE(29391), t46380, uint32_t(1)); }); }))) {
(void)f2921(K2_26555);
}
if (truthy(({ const Value t46381 = kinds4_26556; ({ const Value t46382[] = {TX(486)}; invoke(t46381, NM(84), SITE(29392), t46382, uint32_t(1)); }); }))) {
(void)({ const Value t46383 = G.view3_2905; ({ const Value t46384[] = {K2_26555}; invoke(t46383, NM(1491), SITE(29393), t46384, uint32_t(1)); }); });
}
return undefined;
}
Value w2903(const Call& c) { (void)c;  return Value(f2903(c[0])); }
// function 95216
Value w2949(const Call& c) { (void)c;   const Value x_26887 = c.fn->held_()[0]; const double d_26889 = num(c.fn->held_()[1]); const double y_26888 = num(c.fn->held_()[2]);  const Value t47155 = listOf(c[0]); Value a2_26894 = element(t47155, 0.0); Value b_26895 = element(t47155, 1.0); 
return listed({add(x_26887, Value((num(a2_26894) * d_26889))), add(Value(y_26888), b_26895)});
}
// function 97168
Value w2954(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26910 = num(c.fn->held_()[0]); const double h4_26912 = num(c.fn->held_()[1]); const double w_26911 = num(c.fn->held_()[2]); const Value C7_26913 = c.fn->held_()[3];  Value K3_26932 = c[0]; Value P16_26933 = c[1]; 
(void)({ const Value t47218[] = {K3_26932, P16_26933, listed({listed({Value(a2_26910), Value(0.0)}), listed({Value(a2_26910), Value(h4_26912)}), listed({Value((a2_26910 + w_26911)), Value(h4_26912)}), listed({Value((a2_26910 + w_26911)), Value(0.0)})}), C7_26913, Value(0.34)}; call(G.wash3_3049, undefined, t47218, uint32_t(5)); });
(void)({ const Value t47219 = P16_26933; ({ const Value t47220[] = {Value((a2_26910 + (w_26911 / 2.0))), Value(2.0), Value((w_26911 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t47219, NM(498), SITE(29838), t47220, uint32_t(5)); }); });
return undefined;
}
// bank7 99783
Value f3035(Value X_27439, Value sd_27427, Value world_27425) { Globals& G = *now_; 
double bend4_27440 = (34.0 * num(({ const Value t48456[] = {sd_27427, Value(615.0), Value((num(X_27439) / 1500.0))}; call(G.noise_269, undefined, t48456, uint32_t(3)); }))); Value on14_27441 = ({ const Value t48457[] = {({ const Value t48458 = world_27425; ({ const Value t48459[] = {X_27439, Value(function(w3036, "", 1, {}, 2))}; invoke(t48458, NM(267), SITE(30596), t48459, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_267, undefined, t48457, uint32_t(3)); }); double a2_27442 = (84.0 + (bend4_27440 * 0.4));
return listed({Value(a2_27442), ({ const Value t48460[] = {Value(a2_27442), Value((330.0 + (bend4_27440 * 2.4))), on14_27441}; call(G.mix3_265, undefined, t48460, uint32_t(3)); })});
}
// h4 101560
Value f3120(double e_28124, Value sd_28061, Box* j_28112) { Globals& G = *now_; 
return ({ const Value t49816[] = {sd_28061, Value(e_28124), j_28112->v}; call(G.hash_268, undefined, t49816, uint32_t(3)); });
}
// medinahouse 105724
Value f3253(Value K2_29343, Value P15_29344, Value r4_29345, Value mat5_29346, Value i_29347, Value W9_29348, Value X_29349) { Globals& G = *now_; 
const Value t52367 = K2_29343; needObject(t52367); Value L5_29350 = get(t52367, NM(207), SITE(32855)); Value w_29351 = add(W9_29348, Value(0.03)); double fl_29352 = (less(({ const Value t52369[] = {Value(1.0)}; call(r4_29345, undefined, t52369, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t52368[] = {Value(1.0)}; call(r4_29345, undefined, t52368, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_29353 = ((3.4 * fl_29352) + 0.4); Value wall6_29354 = ({ const Value t52370[] = {({ Value t52372 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t52372, double(i32((num(({ const Value t52371[] = {Value(2.0)}; call(r4_29345, undefined, t52371, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29346, undefined, t52370, uint32_t(1)); }); Value wood5_29355 = ({ const Value t52373[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_29346, undefined, t52373, uint32_t(1)); }); Value pale2_29356 = ({ const Value t52374[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_29346, undefined, t52374, uint32_t(1)); }); bool big4_29357 = less(get(P15_29344, NM(302), SITE(32856)), Value(4.0), 1); Value q2_29358 = ({ Value t52376 = G.STRONG_3112; element(t52376, double(i32((num(({ const Value t52375[] = {Value(3.0)}; call(r4_29345, undefined, t52375, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open11_29359 = (less(get(get(K2_29343, NM(268), SITE(32857)), NM(174), SITE(32858)), Value(8.0), 1) && less(get(get(K2_29343, NM(268), SITE(32859)), NM(174), SITE(32860)), Value(22.0), 0));
(void)({ const Value t52377 = P15_29344; ({ const Value t52378[] = {Value(0.0), Value(0.0), w_29351, Value(h4_29353), wall6_29354}; invoke(t52377, NM(488), SITE(32861), t52378, uint32_t(5)); }); });
{ double e_29361 = 0.0;
for (; ({ double t52380 = e_29361; (t52380 < ((num(w_29351) / 1.2) - 0.5)); }); (e_29361 = (e_29361 + 1.0))) {
(void)({ const Value t52381 = P15_29344; ({ const Value t52382[] = {listed({listed({Value(((e_29361 * 1.2) + 0.15)), Value(h4_29353)}), listed({Value(((e_29361 * 1.2) + 0.15)), Value((h4_29353 + 0.5))}), listed({Value(((e_29361 * 1.2) + 0.45)), Value((h4_29353 + 0.8))}), listed({Value(((e_29361 * 1.2) + 0.75)), Value((h4_29353 + 0.5))}), listed({Value(((e_29361 * 1.2) + 0.75)), Value(h4_29353)})}), wall6_29354}; invoke(t52381, NM(487), SITE(32862), t52382, uint32_t(2)); }); });
} }
double x_29360 = (num(w_29351) * (0.24 + (0.1 * num(({ const Value t52383[] = {Value(4.0)}; call(r4_29345, undefined, t52383, uint32_t(1)); })))));
(void)({ const Value t52384 = P15_29344; ({ const Value t52385[] = {Value((x_29360 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_29356}; invoke(t52384, NM(488), SITE(32863), t52385, uint32_t(5)); }); });
(void)({ const Value t52386 = P15_29344; ({ const Value t52387[] = {listed({listed({Value((x_29360 - 0.7)), Value(0.0)}), listed({Value((x_29360 - 0.7)), Value(1.5)}), listed({Value((x_29360 - 1.0)), Value(2.5), Value(x_29360), Value(2.8)}), listed({Value((x_29360 + 1.0)), Value(2.5), Value((x_29360 + 0.7)), Value(1.5)}), listed({Value((x_29360 + 0.7)), Value(0.0)})}), ({ const Value t52388[] = {({ Value t52390 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t52390, double(i32((num(({ const Value t52389[] = {Value(5.0)}; call(r4_29345, undefined, t52389, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29346, undefined, t52388, uint32_t(1)); })}; invoke(t52386, NM(722), SITE(32864), t52387, uint32_t(2)); }); });
if (less(({ const Value t52391[] = {Value(6.0)}; call(r4_29345, undefined, t52391, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_29362 = (num(w_29351) * 0.5); double b_29363 = (num(w_29351) * 0.42);
(void)({ const Value t52392 = P15_29344; ({ const Value t52393[] = {Value(a2_29362), Value(0.0), Value(b_29363), Value(2.4), ({ const Value t52394 = K2_29343; ({ const Value t52395[] = {({ const Value t52396 = K2_29343; ({ const Value t52397[] = {({ const Value t52398 = L5_29350; ({ const Value t52399[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t52398, NM(193), SITE(32865), t52399, uint32_t(1)); }); }), G.OIL_3313, Value(((0.8 * num(get(L5_29350, NM(65), SITE(32866)))) * (open11_29359 ? 1.0 : 0.1)))}; invoke(t52396, NM(480), SITE(32867), t52397, uint32_t(3)); }); })}; invoke(t52394, NM(479), SITE(32868), t52395, uint32_t(1)); }); })}; invoke(t52392, NM(488), SITE(32869), t52393, uint32_t(5)); }); });
(void)({ const Value t52400 = P15_29344; ({ const Value t52401[] = {listed({listed({Value((a2_29362 - 0.2)), Value(2.9)}), listed({Value(a2_29362), Value(3.1)}), listed({Value((a2_29362 + b_29363)), Value(3.1)}), listed({Value(((a2_29362 + b_29363) + 0.3)), Value(2.3)}), listed({Value((a2_29362 - 0.4)), Value(2.3)})}), ({ const Value t52402[] = {q2_29358}; call(mat5_29346, undefined, t52402, uint32_t(1)); })}; invoke(t52400, NM(487), SITE(32870), t52401, uint32_t(2)); }); });
if (open11_29359) {
{
double kind3_29364 = double(i32((num(({ const Value t52403[] = {Value(7.0)}; call(r4_29345, undefined, t52403, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_29365 = 0.0;
for (; (e_29365 < 5.0); (e_29365 = (e_29365 + 1.0))) {
{
double g_29366 = ((a2_29362 + 0.3) + ((e_29365 * b_29363) / 5.4));
if ((kind3_29364 == 0.0)) {
{
(void)({ const Value t52405 = P15_29344; ({ const Value t52406[] = {Value(g_29366), Value(0.3), Value((b_29363 / 6.6)), Value(1.7), ({ const Value t52407[] = {({ Value t52408 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t52408, Jmod(double(i32(num(add(Value(e_29365), i_29347))) & i32(255.0)), 5.0)); })}; call(mat5_29346, undefined, t52407, uint32_t(1)); })}; invoke(t52405, NM(488), SITE(32871), t52406, uint32_t(5)); }); });
if (big4_29357) {
(void)({ const Value t52409 = P15_29344; ({ const Value t52410[] = {listed({listed({listed({Value((g_29366 + 0.1)), Value(1.6)}), listed({Value((g_29366 + (b_29363 / 7.6))), Value(1.6)})}), listed({listed({Value((g_29366 + 0.1)), Value(0.8)}), listed({Value((g_29366 + (b_29363 / 7.6))), Value(0.8)})})}), pale2_29356, Value(0.8)}; invoke(t52409, NM(210), SITE(32872), t52410, uint32_t(3)); }); });
}
}
} else {
if ((kind3_29364 == 1.0)) {
{
(void)({ const Value t52411 = P15_29344; ({ const Value t52412[] = {Value((g_29366 + 0.24)), Value(0.34), Value(0.32), ({ const Value t52413[] = {({ Value t52414 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(131.0), Value(84.0)})}); element(t52414, e_29365); })}; call(mat5_29346, undefined, t52413, uint32_t(1)); })}; invoke(t52411, NM(349), SITE(32873), t52412, uint32_t(4)); }); });
(void)({ const Value t52415 = P15_29344; ({ const Value t52416[] = {listed({listed({Value(g_29366), Value(0.5)}), listed({Value((g_29366 + 0.24)), Value(1.05)}), listed({Value((g_29366 + 0.5)), Value(0.5)})}), ({ const Value t52417[] = {({ Value t52418 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(141.0), Value(91.0)})}); element(t52418, e_29365); })}; call(mat5_29346, undefined, t52417, uint32_t(1)); }), Value(false)}; invoke(t52415, NM(487), SITE(32874), t52416, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t52419 = P15_29344; ({ const Value t52420[] = {Value((g_29366 + 0.25)), Value((1.9 - (0.5 * double(i32(e_29365) & i32(1.0))))), Value(0.24), ({ const Value t52421[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_29346, undefined, t52421, uint32_t(1)); })}; invoke(t52419, NM(349), SITE(32875), t52420, uint32_t(4)); }); });
(void)({ const Value t52422 = P15_29344; ({ const Value t52423[] = {Value((g_29366 + 0.25)), Value(0.3), Value(0.28), ({ const Value t52424[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_29346, undefined, t52424, uint32_t(1)); })}; invoke(t52422, NM(349), SITE(32876), t52423, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t52425[] = {Value(8.0)}; call(r4_29345, undefined, t52425, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t52426 = K2_29343; ({ const Value t52427[] = {add(add(X_29349, Value(a2_29362)), Value((b_29363 * 0.4))), Value(60.0), ({ Obj* t52428 = object(4); copyInto(t52428, ({ const Value t52429 = K2_29343; ({ const Value t52430[] = {i_29347}; invoke(t52429, NM(578), SITE(32877), t52430, uint32_t(1)); }); })); t52428->put(NM(361), (less(({ const Value t52431[] = {Value(9.0)}; call(r4_29345, undefined, t52431, uint32_t(1)); }), Value(0.5), 0) ? TX(1324) : TX(509))); t52428->put(NM(818), TX(1388)); t52428->put(NM(370), Value((less(({ const Value t52432[] = {Value(10.0)}; call(r4_29345, undefined, t52432, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t52428}; })}; invoke(t52426, NM(579), SITE(32878), t52427, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_29367 = 1.0;
for (; (f3_29367 < fl_29352); (f3_29367 = (f3_29367 + 1.0))) {
(void)({ const Value t52434[] = {K2_29343, P15_29344, Value(0.5), Value((num(w_29351) - 1.0)), Value(((3.4 * f3_29367) + 0.7)), Value(2.0), Value(1.3), r4_29345, Value((20.0 + (f3_29367 * 3.0))), ({ const Value t52435[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_29346, undefined, t52435, uint32_t(1)); }), Value((f3_29367 == 1.0))}; call(G.wins_3333, undefined, t52434, uint32_t(11)); });
} }
if (less(get(L5_29350, NM(65), SITE(32879)), Value(0.01), 1)) {
(void)({ const Value t52436[] = {K2_29343, P15_29344, listed({listed({Value(x_29360), Value(3.2)})}), G.OIL_3313, Value(1.0), Value(2.2)}; call(G.lampRow_3258, undefined, t52436, uint32_t(6)); });
}
return undefined;
}
Value w3253(const Call& c) { (void)c;  return Value(f3253(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// spread3 111639
double f3324(double n3_30019, Box* i_30012, Value world_30000) { Globals& G = *now_; 
Value v_30020 = ({ double t53750 = ((num(i_30012->v) * 0.6180339887) * ((n3_30019 == 1.0) ? 1.0 : 2.0)); add(Value(t53750), ({ const Value t53749[] = {get(world_30000, NM(516), SITE(33685)), Value(2370.0), Value(n3_30019)}; call(G.hash_268, undefined, t53749, uint32_t(3)); })); });
return (num(v_30020) - std::floor(num(v_30020)));
}
// function 111748
Value w3338(const Call& c) { (void)c;   const Value G23_30085 = c.fn->held_()[0];  Value __30113 = c[0]; Value e_30114 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_30114) * (num(G23_30085) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_30114) * (num(G23_30085) - 0.2)) / 24.0))), Value(0.95)})});
}
// garage3 112289
Value f3359(double h4_30356, Value q2_30357, Value P15_30344, double w_30353, Value mat5_30346, Value K2_30343, Value L5_30350, Value i_30347) { Globals& G = *now_; 
(void)({ const Value t54593 = P15_30344; ({ const Value t54594[] = {Value(0.0), Value(0.0), Value(w_30353), Value(h4_30356), ({ const Value t54595[] = {q2_30357}; call(mat5_30346, undefined, t54595, uint32_t(1)); })}; invoke(t54593, NM(488), SITE(34074), t54594, uint32_t(5)); }); });
{ double y_30358 = 4.2;
for (; (y_30358 < (h4_30356 - 1.0)); (void)(y_30358 = (y_30358 + 2.9))) {
(void)({ const Value t54597 = P15_30344; ({ const Value t54598[] = {Value(0.5), Value(y_30358), Value((w_30353 - 1.0)), Value(1.3), ({ const Value t54599 = K2_30343; ({ const Value t54600[] = {({ const Value t54601 = K2_30343; ({ const Value t54602[] = {({ const Value t54603 = L5_30350; ({ const Value t54604[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t54603, NM(193), SITE(34075), t54604, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L5_30350, NM(65), SITE(34076)))))}; invoke(t54601, NM(480), SITE(34077), t54602, uint32_t(3)); }); })}; invoke(t54599, NM(479), SITE(34078), t54600, uint32_t(1)); }); }), Value(false)}; invoke(t54597, NM(488), SITE(34079), t54598, uint32_t(6)); }); });
} }
(void)({ const Value t54605 = P15_30344; ({ const Value t54606[] = {Value(1.0), Value(0.1), Value((w_30353 - 2.0)), Value(3.0), ({ const Value t54607[] = {K2_30343, Value(0.3)}; call(G.glass2_3516, undefined, t54607, uint32_t(2)); })}; invoke(t54605, NM(488), SITE(34080), t54606, uint32_t(5)); }); });
(void)({ double t54610 = (num(i_30347) * 3.0); f568(K2_30343, P15_30344, Value(1.0), 0.1, (w_30353 - 2.0), 3.0, Value(t54610), ({ const Value t54608 = L5_30350; ({ const Value t54609[] = {Value(0.3), Value(0.7)}; invoke(t54608, NM(154), SITE(34081), t54609, uint32_t(2)); }); })); });
(void)({ const Value t54611 = P15_30344; ({ const Value t54612[] = {Value((w_30353 * 0.4)), Value(0.0), Value((w_30353 * 0.2)), Value(3.6), ({ const Value t54613[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_30346, undefined, t54613, uint32_t(1)); })}; invoke(t54611, NM(488), SITE(34082), t54612, uint32_t(5)); }); });
return undefined;
}
// id 116991
double f3421(Value k_30899, Value Q6_30886, Value i_30892) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t55922[] = {get(Q6_30886, NM(516), SITE(34877)), add(Value(7950.0), k_30899), i_30892}; call(G.hash_268, undefined, t55922, uint32_t(3)); }))));
}
// function 117740
Value w3503(const Call& c) { (void)c;   const Value K2_31308 = c.fn->held_()[0]; const Value Q6_31309 = c.fn->held_()[1]; const double S44_31324 = num(c.fn->held_()[2]); const Value st6_31310 = c.fn->held_()[3];   
return f3469(K2_31308, Q6_31309, 39.7, (-2.9), 90.0, (0.5 * S44_31324), 4.0, ({ Obj* t57098 = object(4); copyInto(t57098, st6_31310); t57098->put(NM(563), Value(true)); t57098->put(NM(1736), Value(0.2)); t57098->put(NM(1737), Value(0.1)); Value{t57098}; }));
}
// ripples 118309
Value f3568(Value K2_31804, Value Q6_31805) { Globals& G = *now_; 
if (truthy(get(K2_31804, NM(1728), SITE(36207)))) {
return undefined;
}
const Value t58133 = K2_31804; needObject(t58133); Value c2_31806 = get(t58133, NM(186), SITE(36208)); Value l_31807 = Value(array());
{ double i_31808 = 0.0;
for (; (i_31808 < 46.0); (i_31808 = (i_31808 + 1.0))) {
{
double z_31809 = (66.0 * Jpow(6.6, num(({ const Value t58135[] = {Value(9.0), Value(i_31808)}; call(G.hash_268, undefined, t58135, uint32_t(2)); })))); double G23_31810 = (z_31809 * 1.5); double n3_31811 = std::floor((num(({ Value t58137 = get(K2_31804, NM(103), SITE(36209)); add(t58137, Value(((num(({ const Value t58136[] = {Value(8.0), Value(i_31808)}; call(G.hash_268, undefined, t58136, uint32_t(2)); })) - 0.5) * G23_31810))); })) / G23_31810)); double X_31812 = ({ double t58142 = (num(({ Value t58140 = add(Value(n3_31811), ({ const Value t58138[] = {Value(7.0), Value(i_31808)}; call(G.hash_268, undefined, t58138, uint32_t(2)); })); add(t58140, Value(((num(({ const Value t58139[] = {Value(6.0), Value(i_31808), Value(n3_31811)}; call(G.hash_268, undefined, t58139, uint32_t(3)); })) - 0.5) * 0.5))); })) * G23_31810); (t58142 + ((std::sin(({ double t58141 = (num(get(K2_31804, NM(507), SITE(36210))) * 0.4); (t58141 + i_31808); })) * z_31809) * 0.01)); });
if ((less(Value(X_31812), add(({ const Value t58143 = Q6_31805; ({ const Value t58144[] = {Value(z_31809)}; invoke(t58143, NM(60), SITE(36211), t58144, uint32_t(1)); }); }), Value(6.0)), 0) || (X_31812 > (num(({ const Value t58145 = Q6_31805; ({ const Value t58146[] = {Value(z_31809)}; invoke(t58145, NM(129), SITE(36212), t58146, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t58147 = l_31807; ({ const Value t58148[] = {listed({({ const Value t58149 = K2_31804; ({ const Value t58150[] = {Value(X_31812), Value(z_31809)}; invoke(t58149, NM(523), SITE(36213), t58150, uint32_t(2)); }); }), ({ const Value t58151 = K2_31804; ({ const Value t58152[] = {Value(({ Value t58155 = ({ const Value t58153 = Q6_31805; ({ const Value t58154[] = {Value(X_31812)}; invoke(t58153, NM(611), SITE(36214), t58154, uint32_t(1)); }); }); (num(t58155) - G.DEEP2_3741); })), Value(z_31809)}; invoke(t58151, NM(524), SITE(36215), t58152, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t58156[] = {Value(5.0), Value(i_31808)}; call(G.hash_268, undefined, t58156, uint32_t(2)); })))))})}; invoke(t58147, NM(2), SITE(36216), t58148, uint32_t(1)); }); });
}
} }
(void)({ const Value t58161 = ({ const Value t58157 = K2_31804; ({ const Value t58158[] = {({ const Value t58159 = K2_31804; ({ const Value t58160[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM21_3648, Value((0.4 * num(get(get(K2_31804, NM(207), SITE(36217)), NM(65), SITE(36218)))))}; invoke(t58159, NM(480), SITE(36219), t58160, uint32_t(3)); }); }), Value(0.22)}; invoke(t58157, NM(479), SITE(36220), t58158, uint32_t(2)); }); }); set(c2_31806, NM(27), t58161, SITE(36221)); t58161; });
for (Walk t58162(l_31807); t58162.next();) { const Value t58163 = listOf(t58162.now()); Value x_31813 = element(t58163, 0.0); Value y_31814 = element(t58163, 1.0); Value w_31815 = element(t58163, 2.0);
(void)({ const Value t58164 = c2_31806; ({ const Value t58165[] = {Value((num(x_31813) - (num(w_31815) / 2.0))), y_31814, w_31815, Value(0.9)}; invoke(t58164, NM(46), SITE(36222), t58165, uint32_t(4)); }); });
}
return undefined;
}
// picture2 118847
Value f3639(Value E2_32206, Value key7_32207, double w_32208, double h4_32209, Value draw5_32210) { Globals& G = *now_; 
Value q2_32211 = ({ const Value t59013 = G.pics2_3760; ({ const Value t59014[] = {key7_32207}; invoke(t59013, NM(75), SITE(36821), t59014, uint32_t(1)); }); });
if (!truthy(q2_32211)) {
{
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
if (less(get(G.pics2_3760, NM(111), SITE(36822)), Value(14.0), 1)) {
(void)({ const Value t59015 = G.pics2_3760; ({ const Value t59016[] = {get(({ const Value t59018 = ({ const Value t59017 = G.pics2_3760; invoke(t59017, NM(112), SITE(36823), nullptr, uint32_t(0)); }); invoke(t59018, NM(113), SITE(36824), nullptr, uint32_t(0)); }), NM(114), SITE(36825))}; invoke(t59015, NM(115), SITE(36826), t59016, uint32_t(1)); }); });
}
double D11_32212 = Jmin(3.0, Jmax(1.0, num(({ const Value t59019 = get(global(NM(421), SITE(36827)), NM(422), SITE(36828)); truthy(t59019) ? t59019 : Value(1.0); })))); Value el2_32213 = ({ const Value t59020 = global(NM(5), SITE(36829)); ({ const Value t59021[] = {TX(19)}; invoke(t59020, NM(41), SITE(36830), t59021, uint32_t(1)); }); });
(void)({ const double t59022 = std::ceil((w_32208 * D11_32212)); set(el2_32213, NM(29), Value(t59022), SITE(36831)); t59022; });
(void)({ const double t59023 = std::ceil((h4_32209 * D11_32212)); set(el2_32213, NM(42), Value(t59023), SITE(36832)); t59023; });
Value g_32214 = ({ const Value t59024 = el2_32213; ({ const Value t59025[] = {TX(20)}; invoke(t59024, NM(43), SITE(36833), t59025, uint32_t(1)); }); });
if (!truthy(g_32214)) {
return null;
}
(void)({ const Value t59026 = g_32214; ({ const Value t59027[] = {Value(D11_32212), Value(D11_32212)}; invoke(t59026, NM(188), SITE(36834), t59027, uint32_t(2)); }); });
(void)({ const Value t59028 = g_32214; ({ const Value t59029[] = {Value((w_32208 / 2.0)), Value((h4_32209 / 2.0))}; invoke(t59028, NM(187), SITE(36835), t59029, uint32_t(2)); }); });
(void)({ const Value t59030 = TX(225); set(g_32214, NM(303), t59030, SITE(36836)); t59030; });
(void)({ const Value t59031[] = {g_32214}; call(draw5_32210, undefined, t59031, uint32_t(1)); });
(void)({ const Value t59032 = G.pics2_3760; ({ const Value t59033[] = {key7_32207, (q2_32211 = el2_32213)}; invoke(t59032, NM(76), SITE(36837), t59033, uint32_t(2)); }); });
}
}
return q2_32211;
}
// r4 119841
Value f3687(double k_32721, double sd_32717, Box* e_32718) { Globals& G = *now_; 
return ({ const Value t60105[] = {Value(sd_32717), add(Value(40.0), e_32718->v), Value(k_32721)}; call(G.hash_268, undefined, t60105, uint32_t(3)); });
}
// function 120361
Value w3702(const Call& c) { (void)c;   const Value K2_32797 = c.fn->held_()[0]; const double a2_32807 = num(c.fn->held_()[1]); const double m3_32804 = num(c.fn->held_()[2]);  Value cc_32808 = c[0]; 
(void)({ const Value t60265 = ({ const Value t60263 = K2_32797; ({ const Value t60264[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_32807)))}; invoke(t60263, NM(479), SITE(37547), t60264, uint32_t(2)); }); }); set(cc_32808, NM(289), t60265, SITE(37548)); t60265; });
(void)({ const double t60266 = Jmax(0.05, (1.4 / m3_32804)); set(cc_32808, NM(290), Value(t60266), SITE(37549)); t60266; });
(void)({ const Value t60267 = cc_32808; invoke(t60267, NM(119), SITE(37550), nullptr, uint32_t(0)); });
(void)({ const Value t60268 = cc_32808; ({ const Value t60269[] = {Value((-2.1)), Value(0.6)}; invoke(t60268, NM(326), SITE(37551), t60269, uint32_t(2)); }); });
(void)({ const Value t60270 = cc_32808; ({ const Value t60271[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t60270, NM(327), SITE(37552), t60271, uint32_t(4)); }); });
(void)({ const Value t60272 = cc_32808; invoke(t60272, NM(291), SITE(37553), nullptr, uint32_t(0)); });
return undefined;
}
// much 121074
Value w3735(const Call& c) { Globals& G = *now_; (void)c;   const double v_33077 = num(c.fn->held_()[0]); const Value K2_33072 = c.fn->held_()[1];  Value q2_33095 = c[0]; 
return Value(({ Value t60884 = ({ const Value t60882[] = {Value((v_33077 / 26.0))}; call(G.clamp4_264, undefined, t60882, uint32_t(1)); }); (num(t60884) * (0.3 + (0.7 * num(({ const Value t60883[] = {get(get(K2_33072, NM(515), SITE(37949)), NM(516), SITE(37950)), Value(3600.0), Value((num(q2_33095) / 90.0))}; call(G.noise_269, undefined, t60883, uint32_t(3)); }))))); }));
}
// at19 122599
double f3772(double i_33325, double n3_33321, double R6_33320) { 
double q2_33326 = (((i_33325 / n3_33321) * 2.0) - 1.0);
return ((Jsign(q2_33326) * Jpow(std::fabs(q2_33326), 1.9)) * R6_33320);
}
// pencil_ 123496
Value f3847(Value K2_33974, Value P15_33975, Value a2_33976, Value w_33977, Value s2_33978, Value X_33979, Value o_33980) { Globals& G = *now_; if (missing(o_33980)) o_33980 = Value(object()); 
const Value t62822 = K2_33974; needObject(t62822); Value L5_33981 = get(t62822, NM(207), SITE(39064)); Value f3_33982 = ({ const Value t62823[] = {K2_33974}; call(G.near6_3195, undefined, t62823, uint32_t(1)); }); Value neon_33984 = ({ const Value t62824 = get(o_33980, NM(837), SITE(39065)); !t62824.none() ? t62824 : Value(1.0); }); Value fl_33985 = ({ const Value t62825 = get(o_33980, NM(503), SITE(39066)); truthy(t62825) ? t62825 : Value((5.0 + double(i32((num(f3848(1.0, s2_33978)) * 6.0)) | i32(0.0)))); }); double h4_33986 = 3.25; double g_33987 = 3.7; double top3_33988 = (g_33987 + (num(fl_33985) * h4_33986)); Value ti_33989 = ({ Value t62826 = G.TILE4_4005; element(t62826, double(i32((num(f3848(2.0, s2_33978)) * 8.0)) | i32(0.0))); }); Value wall6_33990 = ({ const Value t62827[] = {ti_33989}; call(f3_33982, undefined, t62827, uint32_t(1)); }); Value kind3_33991 = f3848(3.0, s2_33978); Value on14_33992 = ({ const Value t62828[] = {K2_33974}; call(G.signOn_3984, undefined, t62828, uint32_t(1)); }); bool big4_33993 = less(get(P15_33975, NM(302), SITE(39067)), Value(5.0), 1); Value Z7_33994 = ({ const Value t62829 = get(o_33980, NM(883), SITE(39068)); truthy(t62829) ? t62829 : Value(G.FZ_3981); });
(void)({ const Value t62830[] = {K2_33974, P15_33975, X_33979, a2_33976, w_33977, Value(top3_33988), Z7_33994, Value(11.0), ({ const Value t62831[] = {({ const Value t62832 = ti_33989; ({ const Value t62833[] = {Value(function(w3849, "", 1, {}, 2))}; invoke(t62832, NM(16), SITE(39069), t62833, uint32_t(1)); }); })}; call(f3_33982, undefined, t62831, uint32_t(1)); })}; call(G.flank2_3989, undefined, t62830, uint32_t(9)); });
(void)({ const Value t62834 = P15_33975; ({ const Value t62835[] = {a2_33976, Value(0.0), w_33977, Value(top3_33988), wall6_33990}; invoke(t62834, NM(488), SITE(39070), t62835, uint32_t(5)); }); });
bool left_33995 = less(f3848(4.0, s2_33978), Value(0.5), 0); double SW_33996 = (truthy(neon_33984) ? (1.15 + (0.35 * num(f3848(5.0, s2_33978)))) : 0.0); Value wa_33997 = add(a2_33976, Value((left_33995 ? (SW_33996 + 0.15) : 0.3))); double ww_33998 = ((num(w_33977) - SW_33996) - 0.5);
if (less(kind3_33991, Value(0.38), 0)) {
(void)({ const Value t62836[] = {K2_33974, P15_33975, wa_33997, Value(g_33987), Value(ww_33998), Value((num(fl_33985) * h4_33986)), Value(Jmax(2.0, double(i32((ww_33998 / 1.7)) | i32(0.0)))), fl_33985, s2_33978, made(SHAPE(616), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_3935, undefined, t62836, uint32_t(10)); });
} else {
if (less(kind3_33991, Value(0.7), 0)) {
{
(void)({ const Value t62837[] = {K2_33974, P15_33975, wa_33997, Value(g_33987), Value(ww_33998), Value((num(fl_33985) * h4_33986)), Value(Jmax(2.0, double(i32((ww_33998 / 1.4)) | i32(0.0)))), fl_33985, s2_33978, made(SHAPE(616), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_3935, undefined, t62837, uint32_t(10)); });
{ double e_34002 = 0.0;
for (; less(Value(e_34002), fl_33985, 0); (e_34002 = (e_34002 + 1.0))) {
if (({ Value t62840 = ({ const Value t62839[] = {s2_33978, Value(e_34002), Value(40.0)}; call(G.hash_268, undefined, t62839, uint32_t(3)); }); less(t62840, Value((0.3 + (0.6 * num(neon_33984)))), 0); })) {
{
Value q2_34003 = ({ Value t62842 = G.BAND_3915; element(t62842, double(i32((num(({ const Value t62841[] = {s2_33978, Value(e_34002), Value(41.0)}; call(G.hash_268, undefined, t62841, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t62843[] = {K2_33974, P15_33975, wa_33997, Value(((g_33987 + (e_34002 * h4_33986)) + 2.12)), Value(ww_33998), Value(0.92), ({ const Value t62844[] = {get(G.WORD_3925, NM(175), SITE(39071)), ({ const Value t62845[] = {s2_33978, Value(e_34002), Value(42.0)}; call(G.hash_268, undefined, t62845, uint32_t(3)); })}; call(G.pickOf3_3983, undefined, t62844, uint32_t(2)); }), q2_34003, made(SHAPE(617), {Value((num(on14_33992) * (0.6 + (0.4 * num(({ const Value t62846[] = {s2_33978, Value(e_34002), Value(43.0)}; call(G.hash_268, undefined, t62846, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate5_3934, undefined, t62843, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_33991, Value(0.86), 0)) {
{
(void)({ const Value t62847 = P15_33975; ({ const Value t62848[] = {wa_33997, Value(g_33987), Value(ww_33998), Value(((num(fl_33985) * h4_33986) - 0.4)), ({ const Value t62849 = K2_33974; ({ const Value t62850[] = {({ const Value t62851 = K2_33974; ({ const Value t62852[] = {({ const Value t62853 = K2_33974; ({ const Value t62854[] = {({ const Value t62855 = L5_33981; ({ const Value t62856[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t62855, NM(193), SITE(39072), t62856, uint32_t(1)); }); }), get(L5_33981, NM(506), SITE(39073)), Value(0.34)}; invoke(t62853, NM(480), SITE(39074), t62854, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t62857[] = {K2_33974}; call(G.eve3_3928, undefined, t62857, uint32_t(1)); }))))}; invoke(t62851, NM(480), SITE(39075), t62852, uint32_t(3)); }); })}; invoke(t62849, NM(479), SITE(39076), t62850, uint32_t(1)); }); })}; invoke(t62847, NM(488), SITE(39077), t62848, uint32_t(5)); }); });
(void)({ const Value t62858[] = {K2_33974, P15_33975, wa_33997, Value(g_33987), Value(ww_33998), Value((num(fl_33985) * h4_33986)), Value(Jmax(3.0, double(i32((ww_33998 / 1.2)) | i32(0.0)))), fl_33985, s2_33978, made(SHAPE(618), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_3935, undefined, t62858, uint32_t(10)); });
}
} else {
{
(void)({ const Value t62859[] = {K2_33974, P15_33975, wa_33997, Value(g_33987), Value((ww_33998 * 0.55)), Value((num(fl_33985) * h4_33986)), Value(2.0), fl_33985, s2_33978, made(SHAPE(619), {Value(0.6), Value(0.46)})}; call(G.panes4_3935, undefined, t62859, uint32_t(10)); });
Value l_34004 = Value(array());
{ double e_34005 = 0.0;
for (; less(Value(e_34005), fl_33985, 0); (e_34005 = (e_34005 + 1.0))) {
{
Value x02_34006 = add(wa_33997, Value((ww_33998 * 0.62))); Value x12_34007 = add(wa_33997, Value(ww_33998)); double y_34008 = (g_33987 + (e_34005 * h4_33986));
(void)({ const Value t62861 = l_34004; ({ const Value t62862[] = {listed({listed({(truthy(double(i32(e_34005) & i32(1.0))) ? x12_34007 : x02_34006), Value(y_34008)}), listed({(truthy(double(i32(e_34005) & i32(1.0))) ? x02_34006 : x12_34007), Value((y_34008 + h4_33986))})}), listed({listed({x02_34006, Value(y_34008)}), listed({x12_34007, Value(y_34008)})})}; invoke(t62861, NM(2), SITE(39078), t62862, uint32_t(2)); }); });
}
} }
(void)({ const Value t62863 = P15_33975; ({ const Value t62864[] = {l_34004, ({ const Value t62865[] = {({ const Value t62866 = ti_33989; ({ const Value t62867[] = {Value(function(w3850, "", 1, {}, 2))}; invoke(t62866, NM(16), SITE(39079), t62867, uint32_t(1)); }); })}; call(f3_33982, undefined, t62865, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_33975, NM(302), SITE(39080))))))}; invoke(t62863, NM(210), SITE(39081), t62864, uint32_t(3)); }); });
}
}
}
}
if ((big4_33993 && less(f3848(6.0, s2_33978), Value(0.6), 0))) {
{
Value l_34010 = Value(array());
{ double e_34011 = 1.0;
for (; less(Value(e_34011), fl_33985, 0); (e_34011 = (e_34011 + 1.0))) {
if (less(({ const Value t62869[] = {s2_33978, Value(e_34011), Value(50.0)}; call(G.hash_268, undefined, t62869, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t62870 = l_34010; ({ const Value t62871[] = {listed({add(wa_33997, Value((ww_33998 * 0.86))), Value(((g_33987 + (e_34011 * h4_33986)) + 0.12))})}; invoke(t62870, NM(2), SITE(39082), t62871, uint32_t(1)); }); });
}
} }
for (Walk t62872(l_34010); t62872.next();) { const Value t62873 = listOf(t62872.now()); Value x_34012 = element(t62873, 0.0); Value y_34013 = element(t62873, 1.0);
(void)({ const Value t62874 = P15_33975; ({ const Value t62875[] = {x_34012, y_34013, Value(0.8), Value(0.56), ({ const Value t62876[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_33982, undefined, t62876, uint32_t(1)); }), Value(false)}; invoke(t62874, NM(488), SITE(39083), t62875, uint32_t(6)); }); });
}
}
}
if (less(Z7_33994, Value(60.0), 0)) {
(void)({ Value t62877 = add(a2_33976, Value(0.1)); f3838(K2_33974, P15_33975, t62877, (num(w_33977) - 0.2), g_33987, s2_33978, X_33979, undefined); });
}
(void)({ const Value t62878 = P15_33975; ({ const Value t62879[] = {Value((num(a2_33976) - 0.05)), Value((top3_33988 - 0.12)), add(w_33977, Value(0.1)), Value(0.5), ({ const Value t62880[] = {({ const Value t62881 = ti_33989; ({ const Value t62882[] = {Value(function(w3851, "", 1, {}, 2))}; invoke(t62881, NM(16), SITE(39084), t62882, uint32_t(1)); }); })}; call(f3_33982, undefined, t62880, uint32_t(1)); })}; invoke(t62878, NM(488), SITE(39085), t62879, uint32_t(5)); }); });
if (truthy(neon_33984)) {
{
double x_34015 = (left_33995 ? (num(a2_33976) - 0.1) : ((num(add(a2_33976, w_33977)) - SW_33996) + 0.1)); double n3_34016 = Jmin(num(fl_33985), (3.0 + double(i32((num(f3848(7.0, s2_33978)) * 7.0)) | i32(0.0)))); double hh_34017 = (((num(fl_33985) * h4_33986) / Jmax(n3_34016, 3.0)) * 0.97); bool whole3_34018 = less(f3848(8.0, s2_33978), Value(0.2), 0);
if (whole3_34018) {
{
Value q2_34019 = ({ Value t62883 = G.BAND_3915; element(t62883, double(i32((num(f3848(9.0, s2_33978)) * 8.0)) | i32(0.0))); });
(void)({ const Value t62884[] = {K2_33974, P15_33975, Value(x_34015), Value((g_33987 + 0.4)), Value(SW_33996), Value(((num(fl_33985) * h4_33986) * 0.8)), ({ const Value t62885[] = {get(G.WORD_3925, NM(226), SITE(39086)), f3848(10.0, s2_33978)}; call(G.pickOf3_3983, undefined, t62885, uint32_t(2)); }), q2_34019, made(SHAPE(620), {Value(true), on14_33992})}; call(G.plate5_3934, undefined, t62884, uint32_t(9)); });
}
} else {
{ Box* e_34020 = box(Value(0.0));
for (bool t62886 = false;; t62886 = true) { if (t62886) { e_34020 = box(e_34020->v); (e_34020->v = Value((num(e_34020->v) + 1.0)));
 } if (!less(e_34020->v, Value(Jmax(n3_34016, 3.0)), 0)) break;
{
if (less(({ const Value t62887[] = {s2_33978, e_34020->v, Value(60.0)}; call(G.hash_268, undefined, t62887, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_34021 = less(({ const Value t62888[] = {s2_33978, e_34020->v, Value(61.0)}; call(G.hash_268, undefined, t62888, uint32_t(3)); }), Value(0.3), 0); Value q2_34022 = ({ Value t62890 = G.BAND_3915; element(t62890, double(i32((num(({ const Value t62889[] = {s2_33978, e_34020->v, Value(62.0)}; call(G.hash_268, undefined, t62889, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_34023 = less(({ const Value t62891[] = {s2_33978, e_34020->v, Value(64.0)}; call(G.hash_268, undefined, t62891, uint32_t(3)); }), Value(0.06), 0); Value put7_34024 = Value(function(w3852, "put7", 2, {Value(x_34015), Value(g_33987), Value(reinterpret_cast<uint64_t>(e_34020), 0), Value(hh_34017), Value(SW_33996), s2_33978, Value(white2_34021), q2_34022, on14_33992, Value(tired2_34023)}, 2));
if (tired2_34023) {
(void)({ const Value t62892[] = {K2_33974, P15_33975, put7_34024}; call(G.alive_2632, undefined, t62892, uint32_t(3)); });
} else {
(void)f3852(K2_33974, P15_33975, x_34015, g_33987, e_34020, hh_34017, SW_33996, s2_33978, white2_34021, q2_34022, on14_33992, tired2_34023);
}
}
} }
}
(void)({ const Value t62893 = P15_33975; ({ const Value t62894[] = {listed({listed({listed({Value((x_34015 + (SW_33996 / 2.0))), Value((g_33987 + 0.1))}), listed({Value((x_34015 + (SW_33996 / 2.0))), Value((g_33987 + 0.3))})})}), get(K2_33974, NM(190), SITE(39087)), Value(1.0)}; invoke(t62893, NM(210), SITE(39088), t62894, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t62897 = ({ const Value t62895 = neon_33984; !truthy(t62895) ? t62895 : Value(less(Z7_33994, Value(60.0), 0)); }); !truthy(t62897) ? t62897 : Value(less(({ const Value t62896[] = {K2_33974}; call(G.eve3_3928, undefined, t62896, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t62898[] = {K2_33974, ({ Value t62899 = add(X_33979, a2_33976); add(t62899, Value((left_33995 ? 0.5 : (num(w_33977) - 0.5)))); }), ({ Value t62901 = G.BAND_3915; element(t62901, double(i32((num(({ const Value t62900[] = {s2_33978, Value(1.0), Value(62.0)}; call(G.hash_268, undefined, t62900, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine3_4020, undefined, t62898, uint32_t(4)); });
}
Value u_33999 = f3848(11.0, s2_33978);
if (less(u_33999, Value(((0.42 * num(neon_33984)) + 0.1)), 0)) {
{
Value q2_34027 = ({ Value t62902 = G.BAND_3915; element(t62902, double(i32((num(f3848(12.0, s2_33978)) * 8.0)) | i32(0.0))); }); double H7_34028 = (3.4 + (2.0 * num(f3848(13.0, s2_33978))));
(void)({ const Value t62903 = P15_33975; ({ const Value t62904[] = {({ const Value t62905 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t62906[] = {Value(function(w3853, "", 1, {a2_33976, w_33977, Value(top3_33988)}, 2))}; invoke(t62905, NM(16), SITE(39089), t62906, uint32_t(1)); }); }), ({ const Value t62907[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_33982, undefined, t62907, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P15_33975, NM(302), SITE(39090))))))}; invoke(t62903, NM(210), SITE(39091), t62904, uint32_t(3)); }); });
(void)({ const Value t62908[] = {K2_33974, P15_33975, add(a2_33976, Value(0.2)), Value((top3_33988 + 1.2)), Value((num(w_33977) - 0.4)), Value(H7_34028), ({ const Value t62909[] = {({ Arr* t62910 = array(6); spread(t62910, get(G.WORD_3925, NM(1769), SITE(39092))); t62910->push(TX(2401)); t62910->push(TX(2402)); t62910->push(TX(2430)); t62910->push(TX(2431)); t62910->push(TX(2432)); Value{t62910}; }), f3848(14.0, s2_33978)}; call(G.pickOf3_3983, undefined, t62909, uint32_t(2)); }), (less(f3848(15.0, s2_33978), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_34027), made(SHAPE(614), {on14_33992, (less(f3848(15.0, s2_33978), Value(0.4), 0) ? q2_34027 : null)})}; call(G.plate5_3934, undefined, t62908, uint32_t(9)); });
if ((less(({ const Value t62911[] = {K2_33974}; call(G.eve3_3928, undefined, t62911, uint32_t(1)); }), Value(0.1), 1) && less(f3848(16.0, s2_33978), Value(0.5), 0))) {
(void)({ const Value t62912[] = {K2_33974, P15_33975, listed({listed({listed({add(a2_33976, Value(0.2)), Value((top3_33988 + 1.2))}), listed({Value((num(add(a2_33976, w_33977)) - 0.2)), Value((top3_33988 + 1.2))}), listed({Value((num(add(a2_33976, w_33977)) - 0.2)), Value(((top3_33988 + 1.2) + H7_34028))}), listed({add(a2_33976, Value(0.2)), Value(((top3_33988 + 1.2) + H7_34028))}), listed({add(a2_33976, Value(0.2)), Value((top3_33988 + 1.2))})})}), ({ Value t62913 = G.BAND_3915; element(t62913, double(i32((num(f3848(17.0, s2_33978)) * 8.0)) | i32(0.0))); }), Value(1.3), on14_33992}; call(G.tube6_3200, undefined, t62912, uint32_t(6)); });
}
}
} else {
if (less(u_33999, Value(0.8), 0)) {
{
(void)({ const Value t62914 = P15_33975; ({ const Value t62915[] = {add(a2_33976, Value((num(w_33977) * 0.2))), Value((top3_33988 + 0.3)), Value((num(w_33977) * 0.34)), Value(2.4), ({ const Value t62916[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_33982, undefined, t62916, uint32_t(1)); })}; invoke(t62914, NM(488), SITE(39093), t62915, uint32_t(5)); }); });
(void)({ const Value t62917 = P15_33975; ({ const Value t62918[] = {add(a2_33976, Value((num(w_33977) * 0.62))), Value((top3_33988 + 0.3)), Value((num(w_33977) * 0.24)), Value(1.1), ({ const Value t62919[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_33982, undefined, t62919, uint32_t(1)); })}; invoke(t62917, NM(488), SITE(39094), t62918, uint32_t(5)); }); });
if (big4_33993) {
(void)({ const Value t62920 = P15_33975; ({ const Value t62921[] = {listed({listed({listed({add(a2_33976, Value((num(w_33977) * 0.37))), Value((top3_33988 + 2.7))}), listed({add(a2_33976, Value((num(w_33977) * 0.37))), Value((top3_33988 + 6.0))})})}), ({ const Value t62922[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_33982, undefined, t62922, uint32_t(1)); }), Value(1.0)}; invoke(t62920, NM(210), SITE(39095), t62921, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3847(const Call& c) { (void)c;  return Value(f3847(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r4 123757
Value f3880(double n3_34169, Value s2_34157) { Globals& G = *now_; 
return ({ const Value t63353[] = {s2_34157, Value(n3_34169), Value(41.0)}; call(G.hash_268, undefined, t63353, uint32_t(3)); });
}
// function 125063
Value w3993(const Call& c) { (void)c;     Value __35035 = c[0]; Value k_35036 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_35036) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_35036) * 17.0) / 11.0))), Value(2.8)})});
}
// mid6 129825
Value f4110(Value z_36014, Value side8_36015, double c0_36007, Value sc_35997, Value b_36003, Value bend4_36008) { 
return ({ Value t67586 = add(Value(c0_36007), ({ const Value t67583 = get(sc_35997, NM(104), SITE(41436)); ({ const Value t67584[] = {b_36003, z_36014, side8_36015}; invoke(t67583, NM(245), SITE(41437), t67584, uint32_t(3)); }); })); add(t67586, ({ const Value t67585[] = {z_36014}; call(bend4_36008, undefined, t67585, uint32_t(1)); })); });
}
// function 130124
Value w4155(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0]; const Value tiled2_36299 = c.fn->held_()[1]; const double j_36284 = num(c.fn->held_()[2]); const Value c2_36297 = c.fn->held_()[3];  Value e_36302 = c[0]; 
return ({ const Value t68197[] = {({ const Value t68198 = sc_36278; ({ const Value t68199[] = {f4154(e_36302, tiled2_36299, j_36284, c2_36297), Value(0.6)}; invoke(t68198, NM(512), SITE(41948), t68199, uint32_t(2)); }); }), get(get(e_36302, NM(1204), SITE(41949)), NM(259), SITE(41950))}; call(G.dim6_4215, undefined, t68197, uint32_t(2)); });
}
// function 130203
Value w4187(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0];  Value e_36360 = c[0]; 
return ({ const Value t68270[] = {sc_36278, get(e_36360, NM(1204), SITE(42052))}; call(G.A__4232, undefined, t68270, uint32_t(2)); });
}
// blocks3 130574
Value w4248(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36886 = c[0]; Value out10_36887 = c[1]; Value S03_36888 = c[2]; Value S110_36889 = c[3]; const Value t69048 = c[4]; needObject(t69048); Value tun_36890 = get(t69048, NM(1797), SITE(42615)); Value bri_36891 = get(t69048, NM(1813), SITE(42616)); Value town2_36892 = get(t69048, NM(462), SITE(42617)); Value stops2_36893 = get(t69048, NM(1814), SITE(42618)); Value rl2_36894 = c[5]; 
Value w_36895 = get(sc_36886, NM(4), SITE(42619)); Value sd_36896 = get(w_36895, NM(516), SITE(42620)); Value keep4_36897 = f4243(sc_36886, S03_36888, S110_36889);
for (Walk t69049(listed({Value((-1.0)), Value(1.0)})); t69049.next();) { Value side8_36898 = t69049.now();
{ Box* s2_36899 = box(Value(std::ceil(num(S03_36888))));
for (bool t69050 = false;; t69050 = true) { if (t69050) { s2_36899 = box(s2_36899->v); (s2_36899->v = Value((num(s2_36899->v) + 1.0)));
 } if (!less(s2_36899->v, S110_36889, 0)) break;
{
const Value t69053 = listOf(({ const Value t69051 = w_36895; ({ const Value t69052[] = {s2_36899->v}; invoke(t69051, NM(658), SITE(42621), t69052, uint32_t(1)); }); })); Value a2_36901 = element(t69053, 0.0); Value b_36902 = element(t69053, 1.0); Value t_36903 = element(t69053, 2.0); Value l_36904 = ({ Value t69055; t69055 = ({ const Value t69058 = ({ const Value t69057 = ({ Value t69056 = get(get(sc_36886, NM(104), SITE(42622)), NM(619), SITE(42623)); element(t69056, (less(f4249(Value(0.0), sd_36896, s2_36899, side8_36898), t_36903, 0) ? b_36902 : a2_36901)); }); if (t69057.none()) goto L69054; get(t69057, NM(450), SITE(42624)); }); if (t69058.none()) goto L69054; ({ const Value t69059[] = {Value(function(w4250, "", 1, {}, 2))}; invoke(t69058, NM(208), SITE(42625), t69059, uint32_t(1)); }); }); L69054: t69055; });
if ((!truthy(l_36904) || ({ Value t69062 = f4249(Value(1.0), sd_36896, s2_36899, side8_36898); less(t69062, Value(({ double t69061 = (num(element(l_36904, 3.0)) * 0.42); (t69061 * (0.65 + (1.3 * num(({ const Value t69060[] = {sd_36896, Value(758.0), Value(((num(s2_36899->v) / 9.0) + 6.6))}; call(G.noise_269, undefined, t69060, uint32_t(3)); }))))); })), 1); }))) {
continue;
}
Value high4_36905 = ({ const Value t69063[] = {element(l_36904, 1.0), element(l_36904, 2.0), Value(Jpow(num(f4249(Value(2.0), sd_36896, s2_36899, side8_36898)), 2.0))}; call(G.mix3_265, undefined, t69063, uint32_t(3)); }); double D11_36906 = ({ double t69064 = (1.6 + (2.0 * num(high4_36905))); (t69064 + (15.0 * Jpow(num(f4249(Value(3.0), sd_36896, s2_36899, side8_36898)), 1.3))); });
if (truthy(({ const Value t69084 = ({ const Value t69082 = ({ const Value t69076 = ({ const Value t69073 = ({ const Value t69069 = ({ const Value t69065 = tun_36890; ({ const Value t69066[] = {Value(function(w4251, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36899), 0)}, 2))}; invoke(t69065, NM(73), SITE(42626), t69066, uint32_t(1)); }); }); truthy(t69069) ? t69069 : ({ const Value t69067 = bri_36891; ({ const Value t69068[] = {Value(function(w4252, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36899), 0)}, 2))}; invoke(t69067, NM(73), SITE(42627), t69068, uint32_t(1)); }); }); }); truthy(t69073) ? t69073 : ({ const bool t69072 = less(side8_36898, Value(0.0), 1); !t69072 ? Value(t69072) : ({ const Value t69070 = stops2_36893; ({ const Value t69071[] = {Value(function(w4253, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36899), 0)}, 2))}; invoke(t69070, NM(73), SITE(42628), t69071, uint32_t(1)); }); }); }); }); truthy(t69076) ? t69076 : ({ const Value t69074 = town2_36892; ({ const Value t69075[] = {Value(function(w4254, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36899), 0)}, 2))}; invoke(t69074, NM(73), SITE(42629), t69075, uint32_t(1)); }); }); }); truthy(t69082) ? t69082 : Value(less(({ const Value t69081 = ({ Value t69078; t69078 = ({ const Value t69079 = get(sc_36886, NM(271), SITE(42630)); if (t69079.none()) goto L69077; ({ const Value t69080[] = {s2_36899->v, side8_36898}; invoke(t69079, NM(1508), SITE(42631), t69080, uint32_t(2)); }); }); L69077: t69078; }); truthy(t69081) ? t69081 : Value(0.0); }), Value(0.0), 1)); }); truthy(t69084) ? t69084 : ({ const Value t69083[] = {keep4_36897, s2_36899->v, Value(D11_36906), side8_36898}; call(G.held3_4266, undefined, t69083, uint32_t(4)); }); }))) {
continue;
}
Value p_36907 = ({ const Value t69085 = sc_36886; ({ const Value t69086[] = {s2_36899->v, out10_36887}; invoke(t69085, NM(178), SITE(42632), t69086, uint32_t(2)); }); }); Value o_36908 = add((less(side8_36898, Value(0.0), 0) ? get(p_36907, NM(768), SITE(42633)) : get(p_36907, NM(774), SITE(42634))), Value(D11_36906)); Value h4_36909 = ({ const Value t69087 = sc_36886; ({ const Value t69088[] = {p_36907, side8_36898, o_36908, s2_36899->v}; invoke(t69087, NM(775), SITE(42635), t69088, uint32_t(4)); }); }); double hx7_36910 = (num(({ const Value t69089 = sc_36886; ({ const Value t69090[] = {({ const Value t69091 = sc_36886; ({ const Value t69092[] = {add(s2_36899->v, Value(2.0)), out10_36887}; invoke(t69091, NM(178), SITE(42636), t69092, uint32_t(2)); }); }), side8_36898, o_36908, add(s2_36899->v, Value(2.0))}; invoke(t69089, NM(775), SITE(42637), t69090, uint32_t(4)); }); })) - num(h4_36909)); double hd_36911 = (num(({ const Value t69093 = sc_36886; ({ const Value t69094[] = {p_36907, side8_36898, add(o_36908, Value(2.0)), s2_36899->v}; invoke(t69093, NM(775), SITE(42638), t69094, uint32_t(4)); }); })) - num(h4_36909)); double z_36912 = ((less(side8_36898, Value(0.0), 0) ? 36.0 : 49.0) + D11_36906);
if (truthy(({ const Value t69106 = ({ const bool t69103 = ((Jhypot(hx7_36910, hd_36911) > 1.6) || !equal(({ const Value t69095 = sc_36886; ({ const Value t69096[] = {s2_36899->v, ({ const Value t69097 = sc_36886; ({ const Value t69098[] = {p_36907, Value((num(side8_36898) * num(o_36908)))}; invoke(t69097, NM(776), SITE(42639), t69098, uint32_t(2)); }); }), h4_36909}; invoke(t69095, NM(777), SITE(42640), t69096, uint32_t(3)); }); }), null)); t69103 ? Value(t69103) : ({ const Value t69102 = ({ const bool t69099 = less(side8_36898, Value(0.0), 0); !t69099 ? Value(t69099) : lengthOf(rl2_36894, SITE(42641)); }); !truthy(t69102) ? t69102 : Value(less(({ const Value t69100 = get(sc_36886, NM(342), SITE(42642)); ({ const Value t69101[] = {rl2_36894, s2_36899->v, add(Value(30.0), o_36908)}; invoke(t69100, NM(478), SITE(42643), t69101, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t69106) ? t69106 : get(({ const Value t69104 = sc_36886; ({ const Value t69105[] = {s2_36899->v, Value(z_36912), h4_36909, side8_36898}; invoke(t69104, NM(1792), SITE(42644), t69105, uint32_t(4)); }); }), NM(514), SITE(42645)); }))) {
continue;
}
{ Box* m3_36919 = box(Value(0.0)); double M7_36920 = (1.0 + double(i32((num(f4249(Value(4.0), sd_36896, s2_36899, side8_36898)) * 2.4)) | i32(0.0)));
for (bool t69107 = false;; t69107 = true) { if (t69107) { m3_36919 = box(m3_36919->v); (m3_36919->v = Value((num(m3_36919->v) + 1.0)));
 } if (!less(m3_36919->v, Value(M7_36920), 0)) break;
(void)({ Value t69108 = s2_36899->v; double t69109 = (num(high4_36905) * (truthy(m3_36919->v) ? 0.45 : 1.0)); Value t69110 = Value(function(w4255, "", 1, {Value(reinterpret_cast<uint64_t>(m3_36919), 0), sd_36896, Value(reinterpret_cast<uint64_t>(s2_36899), 0), side8_36898}, 2)); f4220(sc_36886, out10_36887, p_36907, side8_36898, o_36908, num(t69108), z_36912, h4_36909, Value((hx7_36910 / 2.0)), Value((hd_36911 / 2.0)), t69109, null, t69110, num(m3_36919->v)); });
} }
}
} }
}
return undefined;
}
// function 130668
Value w4276(const Call& c) { (void)c;   const double X_37044 = num(c.fn->held_()[0]);  Value q3_37059 = c[0]; 
return Value((less(Value(X_37044), get(q3_37059, NM(103), SITE(42828)), 1) && less(Value(X_37044), get(q3_37059, NM(101), SITE(42829)), 0)));
}
// function 131018
Value w4335(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37498 = c.fn->held_()[0]; const Value S03_37499 = c.fn->held_()[1]; const Value list5_37501 = c.fn->held_()[2]; const Value S110_37500 = c.fn->held_()[3];  Value d_37506 = c[0]; 
return ({ const Value t70126 = ({ const Value t70124[] = {w_37498, add(S03_37499, Value(5.0)), list5_37501, d_37506}; call(G.deckOn_1470, undefined, t70124, uint32_t(4)); }); truthy(t70126) ? t70126 : ({ const Value t70125[] = {w_37498, Value((num(S110_37500) - 5.0)), list5_37501, d_37506}; call(G.deckOn_1470, undefined, t70125, uint32_t(4)); }); });
}
// at19 131541
Value f4363(Value u_37722, Value y_37723, Value road7_37712, Value i_37696, Value x_37713, Value z_37716, Value o_37714, Value h4_37715, Value sc_37695, Value out10_37697) { 
return (truthy(road7_37712) ? ({ double t70425 = ({ Value t70424 = add(get(get(i_37696, NM(532), SITE(43560)), NM(103), SITE(43561)), x_37713); (num(t70424) - (num(u_37722) * num(z_37716))); }); f4361(Value(t70425), o_37714, add(h4_37715, Value((num(y_37723) * num(z_37716)))), sc_37695, out10_37697); }) : ({ Value t70426 = add(get(get(i_37696, NM(532), SITE(43562)), NM(103), SITE(43563)), x_37713); Value t70427 = add(o_37714, Value((num(u_37722) * num(z_37716)))); f4361(t70426, t70427, add(h4_37715, Value((num(y_37723) * num(z_37716)))), sc_37695, out10_37697); }));
}
// near14 135545
Value f4547(Value s2_39256, Value sc_39237, Value out10_39241) { 
Value p_39257 = ({ const Value t72791 = sc_39237; ({ const Value t72792[] = {s2_39256, out10_39241}; invoke(t72791, NM(178), SITE(44624), t72792, uint32_t(2)); }); });
return get(p_39257, NM(770), SITE(44625));
}
// function 135622
Value w4558(const Call& c) { Globals& G = *now_; (void)c;     Value x_39371 = c[0]; 
return listed({x_39371, Value(G.TZ_2130)});
}
// function 137536
Value w4583(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39575 = c.fn->held_()[0];  Value s3_39593 = c[0]; 
return Value(((((((!truthy(get(s3_39593, NM(136), SITE(45236))) && !truthy(get(s3_39593, NM(491), SITE(45237)))) && less(get(s3_39593, NM(140), SITE(45238)), Value(14.0), 1)) && ({ Value t73540 = get(q2_39575, NM(4), SITE(45239)); less(t73540, Value((0.85 * num(get(s3_39593, NM(4), SITE(45240))))), 0); })) && ({ Value t73542 = ({ const Value t73541[] = {get(q2_39575, NM(321), SITE(45241)), get(q2_39575, NM(322), SITE(45242)), get(s3_39593, NM(321), SITE(45243)), get(s3_39593, NM(322), SITE(45244))}; call(G.cross4_4518, undefined, t73541, uint32_t(4)); }); less(t73542, Value((0.95 * num(get(q2_39575, NM(4), SITE(45245))))), 1); })) && ({ Value t73543 = get(q2_39575, NM(368), SITE(45246)); less(t73543, get(s3_39593, NM(369), SITE(45247)), 1); })) && ({ Value t73544 = get(q2_39575, NM(368), SITE(45248)); less(t73544, add(get(s3_39593, NM(369), SITE(45249)), Value(6.5)), 0); })));
}
// function 137908
Value w4618(const Call& c) { (void)c;   const Value xs_39720 = c.fn->held_()[0];  Value x_39738 = c[0]; Value i_39739 = c[1]; 
return Value((truthy(i_39739) ? (num(x_39738) - num(element(xs_39720, (num(i_39739) - 1.0)))) : 0.0));
}
// nor 138041
Value f4656(Value x_39934, double y_39935, double b_39936, Box* ex_39772, Box* eb_39773) { 
Value v_39937 = listed({Value(({ double t74251 = (num(element(ex_39772->v, 0.0)) * num(x_39934)); (t74251 + (num(element(eb_39773->v, 0.0)) * b_39936)); })), Value(y_39935), Value(({ double t74252 = (num(element(ex_39772->v, 1.0)) * num(x_39934)); (t74252 + (num(element(eb_39773->v, 1.0)) * b_39936)); }))}); double g_39938 = num(({ const Value t74255 = ({ const Value t74253 = global(NM(14), SITE(45927)); ({ Arr* t74254 = array(1); spread(t74254, v_39937); const Value t74254r = invoke(t74253, NM(1882), SITE(45928), t74254->a, uint32_t(t74254->n)); keep(t74254); t74254r; }); }); truthy(t74255) ? t74255 : Value(1.0); }));
return ({ const Value t74256 = v_39937; ({ const Value t74257[] = {Value(function(w4657, "", 1, {Value(g_39938)}, 2))}; invoke(t74256, NM(16), SITE(45929), t74257, uint32_t(1)); }); });
}
// P15 139479
Value f4803(double a2_40836, double b_40837, double h0_40838, double h1_40839, Value c2_40840, double z_40841, Value K2_40823, Value x_40833, Value e_40834) { if (missing(z_40841)) z_40841 = 0.0; 
return ({ const Value t75686 = K2_40823; ({ const Value t75687[] = {add(x_40833, Value(a2_40836)), add(x_40833, Value(b_40837)), Value(h0_40838), Value(h1_40839), Value((num(e_40834) - z_40841)), c2_40840}; invoke(t75686, NM(568), SITE(47096), t75687, uint32_t(6)); }); });
}
// function 139534
Value w4809(const Call& c) { (void)c;     Value a2_40874 = c[0]; Value b_40875 = c[1]; 
return Value(({ Value t75759 = get(b_40875, NM(473), SITE(47159)); (num(t75759) - num(get(a2_40874, NM(473), SITE(47160)))); }));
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
// function 140144
Value w4867(const Call& c) { (void)c;   const double f3_41223 = num(c.fn->held_()[0]);  Value v_41224 = c[0]; 
return Value((num(v_41224) * f3_41223));
}
// relit 140600
Value f4922(Value sc_41636) { Globals& G = *now_; 
Value st6_41637 = get(sc_41636, NM(268), SITE(47972)); Value c2_41638 = ({ const Value t77140 = st6_41637; Value t77139 = get(t77140, NM(1935), SITE(47973)); if (!truthy(t77139)) { t77139 = ({ const Value t77141 = global(NM(5), SITE(47975)); ({ const Value t77142[] = {TX(19)}; invoke(t77141, NM(41), SITE(47976), t77142, uint32_t(1)); }); }); set(t77140, NM(1935), t77139, SITE(47974)); } t77139; }); double x02_41639 = (G.W6_4663 * 0.575); double u_41640 = (G.H5_4664 / 46.0);
if (!truthy(get(st6_41637, NM(1936), SITE(47977)))) {
return undefined;
}
(void)({ const double t77143 = G.W6_4663; set(c2_41638, NM(29), Value(t77143), SITE(47978)); t77143; });
(void)({ const double t77144 = G.H5_4664; set(c2_41638, NM(42), Value(t77144), SITE(47979)); t77144; });
Value g_41643 = ({ const Value t77145 = c2_41638; ({ const Value t77146[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t77145, NM(43), SITE(47980), t77146, uint32_t(2)); }); });
Box* wood5_41644 = box(TX(2)); Box* steel_41645 = box(TX(2));
(void)({ const Value t77147 = st6_41637; ({ const Value t77148[] = {({ const Value t77150 = ({ const Value t77149 = get(st6_41637, NM(81), SITE(47981)); !t77149.none() ? t77149 : get(sc_41636, NM(461), SITE(47982)); }); !t77150.none() ? t77150 : Value(0.0); }), Value(function(w4925, "", 1, {Value(reinterpret_cast<uint64_t>(wood5_41644), 0), Value(reinterpret_cast<uint64_t>(steel_41645), 0)}, 2))}; invoke(t77147, NM(1937), SITE(47983), t77148, uint32_t(2)); }); });
(void)({ const Value t77151 = wood5_41644->v; set(g_41643, NM(27), t77151, SITE(47984)); t77151; });
(void)({ const Value t77152 = g_41643; ({ const Value t77153[] = {Value(0.0), Value(((G.H5_4664 / 2.0) - 24.0)), Value((G.W6_4663 * 0.12)), Value(48.0)}; invoke(t77152, NM(46), SITE(47985), t77153, uint32_t(4)); }); });
(void)({ const Value t77154 = steel_41645->v; set(g_41643, NM(289), t77154, SITE(47986)); t77154; });
(void)({ const double t77155 = 2.0; set(g_41643, NM(290), Value(t77155), SITE(47987)); t77155; });
(void)({ const Value t77156 = g_41643; invoke(t77156, NM(119), SITE(47988), nullptr, uint32_t(0)); });
Value line10_41646 = Value(function(w4927, "line10", 0, {g_41643, Value(x02_41639), Value(u_41640)}, 2));
(void)({ const Value t77157[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line10_41646, undefined, t77157, uint32_t(5)); });
for (Walk t77158(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t77158.next();) { const Value t77159 = listOf(t77158.now()); Value y_41657 = element(t77159, 0.0); Value q2_41658 = element(t77159, 1.0);
{
(void)({ const Value t77160[] = {listed({Value((-num(q2_41658))), y_41657}), listed({q2_41658, y_41657})}; call(line10_41646, undefined, t77160, uint32_t(2)); });
(void)({ const Value t77161[] = {listed({Value((-num(q2_41658))), y_41657}), listed({Value(0.0), add(y_41657, Value(2.2))}), listed({q2_41658, y_41657})}; call(line10_41646, undefined, t77161, uint32_t(3)); });
}
}
{ double e_41659 = 0.0;
for (; (e_41659 < 4.0); (e_41659 = (e_41659 + 1.0))) {
{
double a2_41660 = (e_41659 * 7.4); double b_41661 = (a2_41660 + 7.4);
(void)({ const Value t77163[] = {listed({Value((-f4929(a2_41660))), Value(a2_41660)}), listed({Value(f4929(b_41661)), Value(b_41661)})}; call(line10_41646, undefined, t77163, uint32_t(2)); });
(void)({ const Value t77164[] = {listed({Value(f4929(a2_41660)), Value(a2_41660)}), listed({Value((-f4929(b_41661))), Value(b_41661)})}; call(line10_41646, undefined, t77164, uint32_t(2)); });
}
} }
(void)({ const Value t77165 = g_41643; invoke(t77165, NM(291), SITE(47989), nullptr, uint32_t(0)); });
(void)({ const Value t77166 = get(sc_41636, NM(537), SITE(47990)); ({ const Value t77167[] = {get(st6_41637, NM(1936), SITE(47991)), c2_41638}; invoke(t77166, NM(204), SITE(47992), t77167, uint32_t(2)); }); });
return undefined;
}
// function 144158
Value w5017(const Call& c) { (void)c;     Value q2_42193 = c[0]; 
return Value(less(q2_42193, Value(0.0), 3));
}
// function 144999
Value w5186(const Call& c) { (void)c;     Value p_43077 = c[0]; 
return p_43077;
}
// free 145352
Value w5270(const Call& c) { (void)c;   const Value gl_42545 = c.fn->held_()[0]; const Value tex2_42607 = c.fn->held_()[1];   
(void)({ const Value t79971 = gl_42545; ({ const Value t79972[] = {tex2_42607}; invoke(t79971, NM(1144), SITE(49567), t79972, uint32_t(1)); }); });
return undefined;
}
// X 148840
Value f5341(Value lat2_44141, Value d_44142, Value G23_44133, double F6_44134, double hand7_44129, Value R6_44126, double off3_44136) { Globals& G = *now_; 
return ({ Value t81144 = get(G23_44133, NM(7), SITE(50441)); add(t81144, Value(((F6_44134 * ((hand7_44129 * num(add(lat2_44141, ({ const Value t81143[] = {R6_44126, get(R6_44126, NM(7), SITE(50442)), d_44142}; call(G.lay4_4958, undefined, t81143, uint32_t(3)); })))) - off3_44136)) / num(d_44142)))); });
}
Value w5341(const Call& c) { (void)c; const Value G23_44133 = c.fn->held_()[0]; const double F6_44134 = num(c.fn->held_()[1]); const double hand7_44129 = num(c.fn->held_()[2]); const Value R6_44126 = c.fn->held_()[3]; const double off3_44136 = num(c.fn->held_()[4]); return Value(f5341(c[0], c[1], G23_44133, F6_44134, hand7_44129, R6_44126, off3_44136)); }
// y 152292
double f5368(double u_44458, double bow4_44451) { 
return ((-bow4_44451) * (1.0 - ((4.0 * u_44458) * u_44458)));
}
// stepOf 172167
Value w5671(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46066 = c[0]; 
return ({ const Value t85042 = get(c2_46066, NM(692), SITE(53617)); !truthy(t85042) ? t85042 : ({ const Value t85040 = get(({ Value t85039 = G.KITS_130; element(t85039, get(get(c2_46066, NM(692), SITE(53618)), NM(152), SITE(53619))); }), NM(885), SITE(53620)); ({ const Value t85041[] = {Value(function(w5672, "", 1, {c2_46066}, 2))}; invoke(t85040, NM(208), SITE(53621), t85041, uint32_t(1)); }); }); });
}
// function 173122
Value w5696(const Call& c) { (void)c;     const Value t85260 = listOf(c[0]); Value i_46177 = element(t85260, 0.0); Value v_46178 = element(t85260, 1.0); 
return listed({i_46177, v_46178});
}
// wrecks 173371
Value f5721(Value s2_46267) { 
return ({ const Value t85358 = ({ const Value t85357 = ({ Value t85355; t85355 = ({ const Value t85356 = get(s2_46267, NM(2090), SITE(53959)); if (t85356.none()) goto L85354; get(t85356, NM(2104), SITE(53960)); }); L85354: t85355; }); truthy(t85357) ? t85357 : Value(array()); }); ({ const Value t85359[] = {Value(function(w5722, "", 2, {}, 2)), Value(0.0)}; invoke(t85358, NM(132), SITE(53961), t85359, uint32_t(2)); }); });
}
Value w5721(const Call& c) { (void)c;  return Value(f5721(c[0])); }
// scene3 173385
Value f5729(Value s2_46287, Value when2_46288, Value x_46289) { Globals& G = *now_; if (missing(x_46289)) x_46289 = Value(object()); 
Value W9_46290 = get(s2_46287, NM(2090), SITE(53994)); Value q2_46291 = ({ Obj* t85402 = object(5); t85402->put(NM(103), s2_46287); t85402->put(NM(1013), W9_46290); t85402->put(NM(116), ({ const Value t85406 = ({ Value t85404; t85404 = ({ const Value t85405 = get(s2_46287, NM(2212), SITE(53995)); if (t85405.none()) goto L85403; get(t85405, NM(116), SITE(53996)); }); L85403: t85404; }); truthy(t85406) ? t85406 : Value(object()); })); t85402->put(NM(1878), Value(!!truthy(({ Value t85408; t85408 = ({ const Value t85409 = get(s2_46287, NM(2212), SITE(53997)); if (t85409.none()) goto L85407; get(t85409, NM(49), SITE(53998)); }); L85407: t85408; })))); copyInto(t85402, x_46289); Value{t85402}; }); Value k_46292 = ({ const Value t85412 = ({ const Value t85410 = global(NM(50), SITE(53999)); ({ const Value t85411[] = {G.BEATS_5735}; invoke(t85410, NM(112), SITE(54000), t85411, uint32_t(1)); }); }); ({ const Value t85413[] = {Value(function(w5730, "", 1, {W9_46290, when2_46288, q2_46291}, 2))}; invoke(t85412, NM(208), SITE(54001), t85413, uint32_t(1)); }); });
return (truthy(k_46292) ? made(SHAPE(889), {k_46292, ({ const Value t85414 = element(G.BEATS_5735, k_46292); ({ const Value t85415[] = {q2_46291}; invoke(t85414, NM(210), SITE(54002), t85415, uint32_t(1)); }); })}) : null);
}
// function 174046
Value w5791(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46528 = c.fn->held_()[0];  const Value t86139 = listOf(c[0]); Value id_46531 = element(t86139, 0.0); Value p_46532 = element(t86139, 1.0); 
return made(SHAPE(919), {id_46531, (equal(id_46531, TX(3155)) ? TX(2625) : ({ const Value t86140[] = {s2_46528, id_46531}; call(G.nameOf2_5876, undefined, t86140, uint32_t(2)); })), Value(equal(id_46531, TX(3155))), ({ const Value t86141[] = {p_46532}; call(G.total_5879, undefined, t86141, uint32_t(1)); })});
}
// function 174047
Value w5792(const Call& c) { (void)c;     Value x_46533 = c[0]; Value y_46534 = c[1]; 
return Value(({ const double t86144 = ({ Value t86142 = get(y_46534, NM(2289), SITE(54665)); (num(t86142) - num(get(x_46533, NM(2289), SITE(54666)))); }); truthy(t86144) ? t86144 : ({ Value t86143 = get(y_46534, NM(2311), SITE(54667)); (num(t86143) - num(get(x_46533, NM(2311), SITE(54668)))); }); }));
}
// function 174159
Value w5802(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46563 = c[0]; 
return Value(equal(get(({ Value t86241 = G.CARS6_5767; element(t86241, get(c2_46563, NM(532), SITE(54716))); }), NM(83), SITE(54717)), TX(776)));
}
// weekStart 174372
Value f5833(Value s2_46664) { Globals& G = *now_; 
(void)({ const Value t86629 = G.TALE_6025; ({ const Value t86630[] = {s2_46664}; invoke(t86629, NM(2136), SITE(55066), t86630, uint32_t(1)); }); });
(void)({ const double t86631 = G.EVENINGS_5751; set(s2_46664, NM(2188), Value(t86631), SITE(55067)); t86631; });
(void)({ const double t86632 = 0.0; set(s2_46664, NM(2283), Value(t86632), SITE(55068)); t86632; });
(void)({ const bool t86634 = ({ const bool t86633 = false; set(s2_46664, NM(2285), Value(t86633), SITE(55069)); t86633; }); set(s2_46664, NM(2284), Value(t86634), SITE(55070)); t86634; });
Value now5_46665 = ({ const Value t86635[] = {s2_46664}; call(G.stamp2_5870, undefined, t86635, uint32_t(1)); }); Value t_46666 = ({ const Value t86636[] = {s2_46664}; call(G.tier_5926, undefined, t86636, uint32_t(1)); });
for (Walk t86637(get(s2_46664, NM(1516), SITE(55071))); t86637.next();) { Value c2_46670 = t86637.now();
if (truthy(({ const Value t86638 = get(c2_46670, NM(143), SITE(55072)); !truthy(t86638) ? t86638 : Value(less(get(c2_46670, NM(143), SITE(55073)), now5_46665, 2)); }))) {
{
(void)({ const double t86639 = 0.0; set(c2_46670, NM(143), Value(t86639), SITE(55074)); t86639; });
(void)eraseName(c2_46670, NM(2334));
if (truthy(get(c2_46670, NM(2113), SITE(55075)))) {
{
(void)({ const Value t86640[] = {s2_46664, get(c2_46670, NM(2113), SITE(55076))}; call(G.note_5833, undefined, t86640, uint32_t(2)); });
(void)({ const Value t86641 = null; set(c2_46670, NM(2113), t86641, SITE(55077)); t86641; });
}
}
}
}
}
(void)({ const Value t86644 = ({ const Value t86642 = get(s2_46664, NM(1318), SITE(55078)); ({ const Value t86643[] = {Value(function(w5834, "", 1, {now5_46665}, 2))}; invoke(t86642, NM(70), SITE(55079), t86643, uint32_t(1)); }); }); set(s2_46664, NM(1318), t86644, SITE(55080)); t86644; });
Value can5_46667 = ({ const Value t86649 = ({ const Value t86647 = ({ const Value t86645 = global(NM(50), SITE(55081)); ({ const Value t86646[] = {G.CARS6_5767}; invoke(t86645, NM(112), SITE(55082), t86646, uint32_t(1)); }); }); ({ const Value t86648[] = {Value(function(w5835, "", 1, {t_46666}, 2))}; invoke(t86647, NM(70), SITE(55083), t86648, uint32_t(1)); }); }); ({ const Value t86650[] = {global(NM(305), SITE(55084))}; invoke(t86649, NM(16), SITE(55085), t86650, uint32_t(1)); }); });
double guard2_46668 = 0.0;
while ((less(lengthOf(get(s2_46664, NM(1318), SITE(55086)), SITE(55087)), Value(5.0), 0) && (({ const double t86651 = guard2_46668; guard2_46668 = (t86651 + 1.0); t86651; }) < 20.0))) {
{
Box* i_46673 = box(({ const Value t86652[] = {s2_46664, can5_46667}; call(G.pick4_5761, undefined, t86652, uint32_t(2)); }));
if (truthy(({ const Value t86653[] = {s2_46664, Value(0.45)}; call(G.hit_5763, undefined, t86653, uint32_t(2)); }))) {
(void)(i_46673->v = ({ const Value t86654[] = {s2_46664, ({ const Value t86655 = can5_46667; ({ const Value t86656[] = {Value(function(w5836, "", 1, {t_46666}, 2))}; invoke(t86655, NM(70), SITE(55088), t86656, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t86654, uint32_t(2)); }));
}
if (({ Value t86659 = lengthOf(({ const Value t86657 = get(s2_46664, NM(1318), SITE(55089)); ({ const Value t86658[] = {Value(function(w5837, "", 1, {Value(reinterpret_cast<uint64_t>(i_46673), 0)}, 2))}; invoke(t86657, NM(70), SITE(55090), t86658, uint32_t(1)); }); }), SITE(55091)); less(t86659, Value((1.0 + double((guard2_46668 > 12.0)))), 0); })) {
(void)({ const Value t86660 = get(s2_46664, NM(1318), SITE(55092)); ({ const Value t86661[] = {f5824(s2_46664, i_46673->v, undefined)}; invoke(t86660, NM(2), SITE(55093), t86661, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t86662 = get(s2_46664, NM(1318), SITE(55094)); ({ const Value t86663[] = {Value(function(w5838, "", 1, {s2_46664}, 2))}; invoke(t86662, NM(73), SITE(55095), t86663, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_46664, NM(1516), SITE(55096)), SITE(55097))))) {
(void)({ Value t86666 = get(s2_46664, NM(1318), SITE(55098)); ({ const Value t86665 = f5824(s2_46664, ({ const Value t86664[] = {s2_46664, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_5761, undefined, t86664, uint32_t(2)); }), Value(0.7)); put(t86666, Value(0.0), t86665); t86665; }); });
}
(void)({ const Value t86680 = ({ const Value t86678 = ({ const Value t86676 = ({ const Value t86674 = ({ const Value t86667[] = {s2_46664, ({ const Value t86672 = ({ const Value t86670 = ({ const Value t86668 = global(NM(50), SITE(55099)); ({ const Value t86669[] = {G.CARS6_5767}; invoke(t86668, NM(112), SITE(55100), t86669, uint32_t(1)); }); }); ({ const Value t86671[] = {global(NM(305), SITE(55101))}; invoke(t86670, NM(16), SITE(55102), t86671, uint32_t(1)); }); }); ({ const Value t86673[] = {Value(function(w5839, "", 1, {t_46666, s2_46664}, 2))}; invoke(t86672, NM(70), SITE(55103), t86673, uint32_t(1)); }); })}; call(G.shuffle_5764, undefined, t86667, uint32_t(2)); }); ({ const Value t86675[] = {Value(0.0), Value(3.0)}; invoke(t86674, NM(74), SITE(55104), t86675, uint32_t(2)); }); }); ({ const Value t86677[] = {Value(function(w5840, "", 2, {}, 2))}; invoke(t86676, NM(78), SITE(55105), t86677, uint32_t(1)); }); }); ({ const Value t86679[] = {Value(function(w5841, "", 1, {}, 2))}; invoke(t86678, NM(16), SITE(55106), t86679, uint32_t(1)); }); }); set(s2_46664, NM(2290), t86680, SITE(55107)); t86680; });
if ((!truthy(lengthOf(get(s2_46664, NM(1516), SITE(55108)), SITE(55109))) && !truthy(({ const Value t86681 = get(s2_46664, NM(2290), SITE(55110)); ({ const Value t86682[] = {Value(function(w5842, "", 1, {}, 2))}; invoke(t86681, NM(73), SITE(55111), t86682, uint32_t(1)); }); })))) {
(void)({ const Value t86683 = get(s2_46664, NM(2290), SITE(55112)); ({ const Value t86684[] = {made(SHAPE(936), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t86683, NM(1190), SITE(55113), t86684, uint32_t(1)); }); });
}
{
Value l_46682 = ({ const Value t86685 = G.lands2_5927; ({ const Value t86686[] = {Value(function(w5843, "", 1, {}, 2))}; invoke(t86685, NM(70), SITE(55114), t86686, uint32_t(1)); }); });
Value to2_46683 = ({ const Value t86687 = G.TALE_6025; ({ const Value t86688[] = {s2_46664, Value((less(get(s2_46664, NM(2136), SITE(55115)), Value(10.0), 1) ? 1.0 : 0.0))}; invoke(t86687, NM(1580), SITE(55116), t86688, uint32_t(2)); }); });
(void)({ const Value t86695 = (truthy(({ const Value t86694 = to2_46683; !truthy(t86694) ? t86694 : ({ const Value t86692 = G.lands2_5927; ({ const Value t86693[] = {(equal(to2_46683, TX(600)) ? TX(527) : to2_46683)}; invoke(t86692, NM(443), SITE(55120), t86693, uint32_t(1)); }); }); })) ? to2_46683 : ({ const Value t86691 = element(l_46682, ({ double t86690 = ({ double t86689 = (num(get(s2_46664, NM(652), SITE(55117))) * 2.0); (t86689 + (less(get(s2_46664, NM(2136), SITE(55118)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t86690, num(lengthOf(l_46682, SITE(55119)))); })); truthy(t86691) ? t86691 : TX(49); })); set(s2_46664, NM(1580), t86695, SITE(55121)); t86695; });
}
if (!(equal(get(s2_46664, NM(652), SITE(55122)), Value(1.0)) && equal(get(s2_46664, NM(2136), SITE(55123)), Value(1.0)))) {
(void)({ const Value t86697 = ({ const Value t86696[] = {s2_46664}; call(G.jobsNow_5915, undefined, t86696, uint32_t(1)); }); set(s2_46664, NM(670), t86697, SITE(55124)); t86697; });
}
(void)({ const Value t86698 = f5845(s2_46664); set(s2_46664, NM(2166), t86698, SITE(55125)); t86698; });
(void)({ const Value t86699 = f5848(s2_46664); set(s2_46664, NM(2291), t86699, SITE(55126)); t86699; });
if (truthy(({ const bool t86702 = (((!truthy(lengthOf(get(s2_46664, NM(2159), SITE(55127)), SITE(55128))) && less(lengthOf(get(s2_46664, NM(2160), SITE(55129)), SITE(55130)), Value(2.0), 0)) && less(get(s2_46664, NM(2292), SITE(55131)), now5_46665, 2)) && ({ Value t86700 = get(s2_46664, NM(2136), SITE(55132)); less(t86700, Value((G.LAST_RACE_5813 - 3.0)), 0); })); !t86702 ? Value(t86702) : ({ const Value t86701[] = {s2_46664, Value((0.1 + (num(get(s2_46664, NM(91), SITE(55133))) / 250.0)))}; call(G.hit_5763, undefined, t86701, uint32_t(2)); }); }))) {
(void)({ const Value t86703 = f5849(s2_46664); set(s2_46664, NM(2159), t86703, SITE(55134)); t86703; });
} else {
if (truthy(({ const Value t86705 = lengthOf(get(s2_46664, NM(2159), SITE(55135)), SITE(55136)); !truthy(t86705) ? t86705 : ({ const Value t86704[] = {s2_46664, Value(0.4)}; call(G.hit_5763, undefined, t86704, uint32_t(2)); }); }))) {
(void)({ const Value t86706 = Value(array()); set(s2_46664, NM(2159), t86706, SITE(55137)); t86706; });
}
}
if (truthy(({ const bool t86708 = (!truthy(get(s2_46664, NM(244), SITE(55138))) && less(get(s2_46664, NM(2136), SITE(55139)), Value(1.0), 1)); !t86708 ? Value(t86708) : ({ const Value t86707[] = {s2_46664, Value(0.33)}; call(G.hit_5763, undefined, t86707, uint32_t(2)); }); }))) {
(void)({ const Value t86709 = f5856(s2_46664); set(s2_46664, NM(244), t86709, SITE(55140)); t86709; });
}
Value cz_46669 = get(get(s2_46664, NM(2158), SITE(55141)), NM(2335), SITE(55142));
if (truthy(({ const Value t86710 = cz_46669; !truthy(t86710) ? t86710 : Value(less(cz_46669, now5_46665, 2)); }))) {
{
(void)eraseName(get(s2_46664, NM(2158), SITE(55143)), NM(2335));
if (truthy(({ const Value t86711[] = {s2_46664, Value(0.67)}; call(G.hit_5763, undefined, t86711, uint32_t(2)); }))) {
{
(void)f5774(s2_46664, Value(550.0), TX(3051));
(void)({ const Value t86712[] = {s2_46664, TX(3490)}; call(G.note_5833, undefined, t86712, uint32_t(2)); });
}
} else {
(void)({ const Value t86713[] = {s2_46664, TX(3491), TX(3031)}; call(G.note_5833, undefined, t86713, uint32_t(3)); });
}
}
}
if (truthy(element(G.T5_5772, (-11.0)))) {
(void)({ const Value t86714 = G.W8_6022; ({ const Value t86715[] = {s2_46664}; invoke(t86714, NM(2136), SITE(55144), t86715, uint32_t(1)); }); });
}
(void)({ const Value t86716 = G.WAY6_6023; ({ const Value t86717[] = {s2_46664}; invoke(t86716, NM(2136), SITE(55145), t86717, uint32_t(1)); }); });
return undefined;
}
// function 175692
Value w5889(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46841 = c.fn->held_()[0]; const bool low__46859 = truthy(c.fn->held_()[1]);  Value id_46863 = c[0]; 
return Value((({ Value t87403 = get(element(get(s2_46841, NM(2181), SITE(55789)), id_46863), NM(143), SITE(55790)); less(t87403, ({ const Value t87402[] = {s2_46841}; call(G.stamp2_5870, undefined, t87402, uint32_t(1)); }), 2); }) && !truthy(({ const bool t87406 = low__46859; !t87406 ? Value(t87406) : ({ const Value t87405 = ({ const Value t87404[] = {get(element(G.RIVALS_5820, id_46863), NM(532), SITE(55791))}; call(G.noRoof_5974, undefined, t87404, uint32_t(1)); }); truthy(t87405) ? t87405 : Value(equal(id_46863, TX(2652))); }); }))));
}
// car3 176516
Value f5968(Value c2_47159) { Globals& G = *now_; 
if ((!truthy(c2_47159) || !truthy(({ Value t88744 = G.CARS6_5767; element(t88744, get(c2_47159, NM(532), SITE(57224))); })))) {
return undefined;
}
Value w_47160 = ({ const Value t88745[] = {Value((1.0 - (num(({ Value t88747 = ({ Value t88746 = get(c2_47159, NM(2001), SITE(57225)); add(t88746, get(c2_47159, NM(2008), SITE(57226))); }); add(t88747, get(c2_47159, NM(6), SITE(57227))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp43_5752, undefined, t88745, uint32_t(3)); });
(void)({ const Value t88749 = c2_47159; Value t88748 = get(t88749, NM(2164), SITE(57228)); if (t88748.none()) { t88748 = Value((Jround((({ double t88754 = ({ Value t88752 = ({ const Value t88751 = ({ Value t88750 = G.ODO_5841; element(t88750, get(c2_47159, NM(532), SITE(57230))); }); truthy(t88751) ? t88751 : Value(0.0); }); (num(t88752) * (0.65 + (0.7 * num(w_47160)))); }); (t88754 * (0.9 + (0.02 * ({ const double t88753 = Jmod((num(get(c2_47159, NM(80), SITE(57231))) * 7.0), 10.0); truthy(t88753) ? t88753 : 0.0; })))); }) / 100.0)) * 100.0)); set(t88749, NM(2164), t88748, SITE(57229)); } t88748; });
(void)({ const Value t88756 = c2_47159; Value t88755 = get(t88756, NM(1313), SITE(57232)); if (t88755.none()) { t88755 = get(c2_47159, NM(2164), SITE(57234)); set(t88756, NM(1313), t88755, SITE(57233)); } t88755; });
(void)({ const Value t88758 = c2_47159; Value t88757 = get(t88758, NM(2201), SITE(57235)); if (t88757.none()) { t88757 = Value(Jround(Jmin(45.0, (num(({ const Value t88759 = get(c2_47159, NM(293), SITE(57237)); truthy(t88759) ? t88759 : Value(0.0); })) * 0.5)))); set(t88758, NM(2201), t88757, SITE(57236)); } t88757; });
return undefined;
}
Value w5968(const Call& c) { (void)c;  return Value(f5968(c[0])); }
// man 178416
Value f6115(Value t_47652, Value who3_47653, Value keys4_47654, Value base11_47655) { Globals& G = *now_; if (missing(base11_47655)) base11_47655 = Value(object()); 
double n3_47656 = 0.0;
while ((({ double t90000 = (n3_47656 + 1.0); less(Value(t90000), lengthOf(keys4_47654, SITE(58127)), 0); }) && less(element(element(keys4_47654, (n3_47656 + 1.0)), 0.0), t_47652, 2))) {
(n3_47656 = (n3_47656 + 1.0));
}
const Value t90001 = listOf(element(keys4_47654, n3_47656)); Value t0_47657 = element(t90001, 0.0); Value x02_47658 = element(t90001, 1.0); Value pose4_47659 = element(t90001, 2.0); Value t90002 = element(t90001, 3.0); if (t90002.undef()) t90002 = Value(object()); Value o_47660 = t90002; Value nx_47661 = element(keys4_47654, (n3_47656 + 1.0)); Value m3_47662 = ({ Obj* t90003 = object(7); t90003->put(NM(425), who3_47653); t90003->put(NM(7), x02_47658); t90003->put(NM(361), pose4_47659); t90003->put(NM(174), Value((num(t_47652) - num(t0_47657)))); t90003->put(NM(370), Value(1.0)); copyInto(t90003, base11_47655); copyInto(t90003, o_47660); Value{t90003}; });
if (truthy(({ const Value t90004 = nx_47661; !truthy(t90004) ? t90004 : Value((std::fabs((num(element(nx_47661, 1.0)) - num(x02_47658))) > 0.02)); }))) {
{
Value u_47663 = (truthy(get(o_47660, NM(1184), SITE(58128))) ? ({ const Value t90005[] = {t_47652, t0_47657, element(nx_47661, 0.0)}; call(G.S23_6075, undefined, t90005, uint32_t(3)); }) : ({ const Value t90006[] = {Value(({ double t90007 = (num(t_47652) - num(t0_47657)); (t90007 / (num(element(nx_47661, 0.0)) - num(t0_47657))); }))}; call(G.clamp47_6073, undefined, t90006, uint32_t(1)); }));
(void)({ const Value t90009 = ({ const Value t90008[] = {x02_47658, element(nx_47661, 1.0), u_47663}; call(G.mix19_6072, undefined, t90008, uint32_t(3)); }); set(m3_47662, NM(7), t90009, SITE(58129)); t90009; });
if (!truthy(get(o_47660, NM(1184), SITE(58130)))) {
{
(void)({ const double t90011 = ({ double t90010 = ((num(get(m3_47662, NM(7), SITE(58131))) - num(x02_47658)) / 0.42); (t90010 * Jsign((num(element(nx_47661, 1.0)) - num(x02_47658)))); }); set(m3_47662, NM(784), Value(t90011), SITE(58132)); t90011; });
(void)({ const double t90012 = Jsign((num(element(nx_47661, 1.0)) - num(x02_47658))); set(m3_47662, NM(370), Value(t90012), SITE(58133)); t90012; });
if (truthy(get(o_47660, NM(158), SITE(58134)))) {
{
(void)({ const double t90013 = (-num(get(m3_47662, NM(370), SITE(58135)))); set(m3_47662, NM(370), Value(t90013), SITE(58136)); t90013; });
(void)({ const double t90014 = (-num(get(m3_47662, NM(784), SITE(58137)))); set(m3_47662, NM(784), Value(t90014), SITE(58138)); t90014; });
}
}
}
}
}
}
return m3_47662;
}
Value w6115(const Call& c) { (void)c;  return Value(f6115(c[0], c[1], c[2], c[3])); }
// function 178981
Value w6164(const Call& c) { (void)c;   const Value r4_47862 = c.fn->held_()[0];  Value p3_47865 = c[0]; 
return ({ const Value t90396 = p3_47865; ({ const Value t90397[] = {Value((-0.006)), Value((num(r4_47862) - 0.004)), Value(0.012), Value(0.014), TX(4294), Value(0.0)}; invoke(t90396, NM(61), SITE(58348), t90397, uint32_t(6)); }); });
}
// function 179211
Value w6192(const Call& c) { (void)c;   const Value d_47924 = c.fn->held_()[0];  Value q2_47932 = c[0]; 
return Value((num(q2_47932) * (0.2 + (0.8 * num(d_47924)))));
}
// function 179852
Value w6236(const Call& c) { (void)c;     Value q2_48125 = c[0]; 
return Value((num(q2_48125) * 0.8));
}
// function 179861
Value w6241(const Call& c) { Globals& G = *now_; (void)c;   const double W9_48111 = num(c.fn->held_()[0]); const Value dim15_48099 = c.fn->held_()[1]; const Value D11_48097 = c.fn->held_()[2]; const Value R6_48096 = c.fn->held_()[3]; const bool sn_48103 = truthy(c.fn->held_()[4]); const Value d_48098 = c.fn->held_()[5];  Value p2_48134 = c[0]; 
double E2_48135 = 2.62; double top3_48136 = (E2_48135 + (W9_48111 * 0.36));
(void)({ const Value t91059 = p2_48134; ({ const Value t91060[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W9_48111), Value(0.0)}), listed({Value(W9_48111), Value(E2_48135)}), listed({Value((W9_48111 / 2.0)), Value(top3_48136)}), listed({Value(0.0), Value(E2_48135)})}), ({ const Value t91061[] = {get(D11_48097, NM(568), SITE(58709))}; call(dim15_48099, undefined, t91061, uint32_t(1)); })}; invoke(t91059, NM(124), SITE(58710), t91060, uint32_t(2)); }); });
(void)({ const Value t91062 = get(p2_48134, NM(7), SITE(58711)); invoke(t91062, NM(35), SITE(58712), nullptr, uint32_t(0)); });
(void)({ const Value t91063 = get(p2_48134, NM(7), SITE(58713)); invoke(t91063, NM(119), SITE(58714), nullptr, uint32_t(0)); });
(void)({ const Value t91064 = get(p2_48134, NM(7), SITE(58715)); ({ const Value t91065[] = {Value(0.0), Value(0.0)}; invoke(t91064, NM(326), SITE(58716), t91065, uint32_t(2)); }); });
(void)({ const Value t91066 = get(p2_48134, NM(7), SITE(58717)); ({ const Value t91067[] = {Value(W9_48111), Value(0.0)}; invoke(t91066, NM(276), SITE(58718), t91067, uint32_t(2)); }); });
(void)({ const Value t91068 = get(p2_48134, NM(7), SITE(58719)); ({ const Value t91069[] = {Value(W9_48111), Value(E2_48135)}; invoke(t91068, NM(276), SITE(58720), t91069, uint32_t(2)); }); });
(void)({ const Value t91070 = get(p2_48134, NM(7), SITE(58721)); ({ const Value t91071[] = {Value((W9_48111 / 2.0)), Value(top3_48136)}; invoke(t91070, NM(276), SITE(58722), t91071, uint32_t(2)); }); });
(void)({ const Value t91072 = get(p2_48134, NM(7), SITE(58723)); ({ const Value t91073[] = {Value(0.0), Value(E2_48135)}; invoke(t91072, NM(276), SITE(58724), t91073, uint32_t(2)); }); });
(void)({ const Value t91074 = get(p2_48134, NM(7), SITE(58725)); invoke(t91074, NM(277), SITE(58726), nullptr, uint32_t(0)); });
(void)({ const Value t91075 = get(p2_48134, NM(7), SITE(58727)); invoke(t91075, NM(121), SITE(58728), nullptr, uint32_t(0)); });
if (truthy(get(D11_48097, NM(2451), SITE(58729)))) {
{
{ double r4_48140 = 0.0;
for (; (r4_48140 < 58.0); (r4_48140 = (r4_48140 + 1.0))) {
{ double c2_48141 = (-1.0);
for (; (c2_48141 < (W9_48111 / 0.22)); (c2_48141 = (c2_48141 + 1.0))) {
if (less(call(R6_48096, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_48142 = ({ double t91078 = (c2_48141 * 0.22); (t91078 + (truthy(double(i32(r4_48140) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_48143 = ({ const Value t91079[] = {Value(q2_48142), Value(0.0), Value(W9_48111)}; call(G.clamp50_6169, undefined, t91079, uint32_t(3)); }); Value e_48144 = ({ const Value t91080[] = {Value((q2_48142 + 0.21)), Value(0.0), Value(W9_48111)}; call(G.clamp50_6169, undefined, t91080, uint32_t(3)); });
if (less(e_48144, l_48143, 1)) {
(void)({ const Value t91081 = p2_48134; ({ const Value t91082[] = {l_48143, Value((r4_48140 * 0.075)), Value((num(e_48144) - num(l_48143))), Value(0.068), ({ const Value t91083[] = {({ const Value t91084[] = {({ const Value t91085[] = {get(D11_48097, NM(568), SITE(58730))}; call(G.hex13_6179, undefined, t91085, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R6_48096, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc17_6177, undefined, t91084, uint32_t(3)); })}; call(dim15_48099, undefined, t91083, uint32_t(1)); }), Value(0.0)}; invoke(t91081, NM(61), SITE(58731), t91082, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_48145 = 0.0;
for (; (n3_48145 < (W9_48111 * 300.0)); (n3_48145 = (n3_48145 + 1.0))) {
(void)({ const Value t91087 = p2_48134; ({ const Value t91088[] = {Value((num(call(R6_48096, undefined, nullptr, uint32_t(0))) * W9_48111)), Value((num(call(R6_48096, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t91089[] = {({ const Value t91090[] = {({ const Value t91091[] = {get(D11_48097, NM(568), SITE(58732))}; call(G.hex13_6179, undefined, t91091, uint32_t(1)); }), (less(call(R6_48096, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc17_6177, undefined, t91090, uint32_t(3)); }), Value(0.6)}; call(dim15_48099, undefined, t91089, uint32_t(2)); }), Value(0.0)}; invoke(t91087, NM(61), SITE(58733), t91088, uint32_t(6)); }); });
} }
}
(void)({ const Value t91092 = p2_48134; ({ const Value t91093[] = {Value(0.0), Value(0.0), Value(W9_48111), Value(0.26), ({ const Value t91094[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim15_48099, undefined, t91094, uint32_t(1)); })}; invoke(t91092, NM(61), SITE(58734), t91093, uint32_t(5)); }); });
(void)({ const Value t91095 = get(p2_48134, NM(7), SITE(58735)); invoke(t91095, NM(40), SITE(58736), nullptr, uint32_t(0)); });
(void)({ const Value t91096 = p2_48134; ({ const Value t91097[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_48135), ({ const Value t91098[] = {get(D11_48097, NM(328), SITE(58737))}; call(dim15_48099, undefined, t91098, uint32_t(1)); }), Value(0.0)}; invoke(t91096, NM(61), SITE(58738), t91097, uint32_t(6)); }); });
(void)({ const Value t91099 = p2_48134; ({ const Value t91100[] = {Value((W9_48111 - 0.05)), Value(0.0), Value(0.08), Value(E2_48135), ({ const Value t91101[] = {get(D11_48097, NM(328), SITE(58739))}; call(dim15_48099, undefined, t91101, uint32_t(1)); }), Value(0.0)}; invoke(t91099, NM(61), SITE(58740), t91100, uint32_t(6)); }); });
for (Walk t91102(listed({Value(0.0), Value(1.0)})); t91102.next();) { Value u_48146 = t91102.now();
{

(void)({ const Value t91103 = p2_48134; ({ const Value t91104[] = {listed({listed({Value(f6243((-0.32), u_48146, W9_48111)), Value((E2_48135 - 0.26))}), listed({Value(f6243((W9_48111 / 2.0), u_48146, W9_48111)), Value((top3_48136 + 0.06))}), listed({Value(f6243((W9_48111 / 2.0), u_48146, W9_48111)), Value((top3_48136 + 0.3))}), listed({Value(f6243((-0.32), u_48146, W9_48111)), Value((E2_48135 - 0.02))})}), ({ const Value t91105[] = {get(D11_48097, NM(328), SITE(58741))}; call(dim15_48099, undefined, t91105, uint32_t(1)); })}; invoke(t91103, NM(124), SITE(58742), t91104, uint32_t(2)); }); });
(void)({ const Value t91106 = p2_48134; ({ const Value t91107[] = {listed({listed({Value(f6243((-0.36), u_48146, W9_48111)), Value((E2_48135 - 0.03))}), listed({Value(f6243((W9_48111 / 2.0), u_48146, W9_48111)), Value((top3_48136 + 0.29))}), listed({Value(f6243((W9_48111 / 2.0), u_48146, W9_48111)), Value((top3_48136 + 0.4))}), listed({Value(f6243((-0.4), u_48146, W9_48111)), Value((E2_48135 + 0.05))})}), ({ const Value t91108[] = {(sn_48103 ? TX(4381) : ({ const Value t91109 = get(D11_48097, NM(491), SITE(58743)); truthy(t91109) ? t91109 : TX(4416); }))}; call(dim15_48099, undefined, t91108, uint32_t(1)); })}; invoke(t91106, NM(124), SITE(58744), t91107, uint32_t(2)); }); });
}
}
(void)({ const Value t91110 = p2_48134; ({ const Value t91111[] = {listed({listed({Value((W9_48111 - 0.26)), Value(0.1)}), listed({Value((W9_48111 - 0.26)), Value((E2_48135 - 0.1))}), listed({Value((W9_48111 + 0.16)), Value((E2_48135 - 0.02))})}), ({ const Value t91112[] = {TX(4417)}; call(dim15_48099, undefined, t91112, uint32_t(1)); }), Value(0.07)}; invoke(t91110, NM(496), SITE(58745), t91111, uint32_t(3)); }); });
(void)({ const Value t91113 = p2_48134; ({ const Value t91114[] = {listed({listed({Value((W9_48111 - 0.26)), Value(0.12)}), listed({Value((W9_48111 - 0.1)), Value(0.04)})}), ({ const Value t91115[] = {TX(4417)}; call(dim15_48099, undefined, t91115, uint32_t(1)); }), Value(0.07)}; invoke(t91113, NM(496), SITE(58746), t91114, uint32_t(3)); }); });
for (Walk t91116(listed({Value(0.8), Value(2.0)})); t91116.next();) { Value y_48149 = t91116.now();
(void)({ const Value t91117 = p2_48134; ({ const Value t91118[] = {Value((W9_48111 - 0.31)), y_48149, Value(0.1), Value(0.04), ({ const Value t91119[] = {TX(4418)}; call(dim15_48099, undefined, t91119, uint32_t(1)); }), Value(0.0)}; invoke(t91117, NM(61), SITE(58747), t91118, uint32_t(6)); }); });
}
(void)({ const Value t91120 = p2_48134; ({ const Value t91121[] = {Value((W9_48111 / 2.0)), Value(3.05), Value(function(w6244, "", 1, {dim15_48099, D11_48097, d_48098}, 2))}; invoke(t91120, NM(638), SITE(58748), t91121, uint32_t(3)); }); });
return undefined;
}
// ribbonAt 181892
Value f6392(Value G23_48534) { 
return listed({Value((({ double t92529 = (num(get(G23_48534, NM(166), SITE(59428))) - 1.2); Jmin(t92529, ((num(({ Value t92528 = get(get(G23_48534, NM(149), SITE(59429)), NM(7), SITE(59430)); add(t92528, get(G23_48534, NM(186), SITE(59431))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// function 182140
Value w6451(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48731 = truthy(c.fn->held_()[0]); const Value t_48730 = c.fn->held_()[1];  Value p2_48740 = c[0]; 
return ({ const Value t92824[] = {p2_48740, made(SHAPE(1071), {Value(run9_48731), t_48730, Value(1.0)})}; call(G.hung_2505, undefined, t92824, uint32_t(2)); });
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
// view 182154
Value w6456(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48746 = c.fn->held_()[0]; const Value end2_48753 = c.fn->held_()[1]; const Value G23_48747 = c.fn->held_()[2];  Value t_48756 = c[0]; 
return listed({({ const Value t92845[] = {Value((num(get(P15_48746, NM(186), SITE(59669))) - 1.7)), Value((num(add(end2_48753, get(G23_48747, NM(166), SITE(59670)))) / 2.0)), ({ const Value t92846[] = {t_48756, Value(3.4), Value(5.4)}; call(G.S37_6242, undefined, t92846, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92845, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// garage 182442
Value f6533(Value c2_48989, Value from4_48990) { Globals& G = *now_; 
const Value t93316 = c2_48989; needObject(t93316); Value G23_48991 = get(t93316, NM(678), SITE(60017)); Value col_48992 = get(({ const Value t93317[] = {get(G23_48991, NM(532), SITE(60018)), get(c2_48989, NM(1232), SITE(60019))}; call(G.paintOf_378, undefined, t93317, uint32_t(2)); }), NM(186), SITE(60020)); double A3_48993 = 1.0; double B14_48994 = 2.28; double C7_48995 = B14_48994; double D11_48996 = 3.56; Value way4_48997 = f6529(G23_48991, (A3_48993 + 0.08), B14_48994, (C7_48995 + 0.04), (D11_48996 - 0.06)); Value mid6_48998 = (truthy(get(G23_48991, NM(1083), SITE(60023))) ? add(element(get(G23_48991, NM(1083), SITE(60021)), 0.0), Value(0.1)) : Value((num(get(G23_48991, NM(186), SITE(60022))) - 0.1))); Value px3_48999 = (truthy(get(G23_48991, NM(589), SITE(60025))) ? add(get(G23_48991, NM(2149), SITE(60024)), Value(0.62)) : add(mid6_48998, Value(0.95))); Value drip2_49000 = (truthy(get(G23_48991, NM(589), SITE(60028))) ? Value((num(get(G23_48991, NM(2149), SITE(60026))) - 0.05)) : add(get(G23_48991, NM(186), SITE(60027)), Value(0.12))); double dy_49001 = (truthy(get(G23_48991, NM(589), SITE(60031))) ? (num(get(G23_48991, NM(227), SITE(60029))) * 0.74) : Jmin((num(get(G23_48991, NM(227), SITE(60030))) * 0.66), 1.5));
return made(SHAPE(1100), {TX(528), Value(5.0), listed({Value(A3_48993), Value(D11_48996)}), listed({Value(A3_48993), Value(B14_48994), Value(D11_48996)}), Value(function(w6534, "view", 1, {Value(A3_48993), px3_48999, G23_48991, Value(D11_48996), drip2_49000, Value(dy_49001)}, 2)), listed({listed({Value((A3_48993 + 0.3)), TX(3159), TX(528)}), listed({Value((D11_48996 + 0.35)), TX(3159), TX(4769)})}), listed({listed({Value(0.04), TX(1143)}), listed({Value(0.45), TX(3245)}), listed({Value((A3_48993 + 0.06)), TX(1217), Value(0.0), Value(0.5), Value((B14_48994 - 0.02))}), listed({Value((C7_48995 + 0.06)), TX(1217), Value(0.0), Value(0.5), Value((D11_48996 - 0.04))})}), Value(function(w6535, "at", 1, {G23_48991, Value(D11_48996), Value(A3_48993), px3_48999, from4_48990, way4_48997, Value(B14_48994), Value(C7_48995), col_48992, drip2_49000, Value(dy_49001)}, 0))});
}
// function 182797
Value w6610(const Call& c) { (void)c;   const Value t_49320 = c.fn->held_()[0]; const double X_49316 = num(c.fn->held_()[1]); const Value y_49324 = c.fn->held_()[2]; const Value down5_49321 = c.fn->held_()[3]; const Value HITS_49319 = c.fn->held_()[4]; const double F6_49315 = num(c.fn->held_()[5]);  Value p_49325 = c[0]; 
if (less(t_49320, Value(1.7), 0)) {
(void)({ const Value t93898 = p_49325; ({ const Value t93899[] = {Value((X_49316 + 0.1)), y_49324, Value(function(w6611, "", 1, {}, 2)), Value((less(t_49320, Value(0.75), 1) ? ((-0.12) * num(down5_49321)) : ({ double t93904 = (0.035 * std::sin(((num(t_49320) - 0.16) * 60.0))); (t93904 * num(({ const Value t93900 = global(NM(14), SITE(60340)); ({ Arr* t93901 = array(1); spread(t93901, ({ const Value t93902 = HITS_49319; ({ const Value t93903[] = {Value(function(w6612, "", 1, {t_49320}, 2))}; invoke(t93902, NM(16), SITE(60341), t93903, uint32_t(1)); }); })); const Value t93901r = invoke(t93900, NM(130), SITE(60342), t93901->a, uint32_t(t93901->n)); keep(t93901); t93901r; }); }))); })))}; invoke(t93898, NM(638), SITE(60343), t93899, uint32_t(4)); }); });
} else {
{
(void)({ const Value t93905 = p_49325; ({ const Value t93906[] = {Value((X_49316 + 0.1)), Value((F6_49315 + 0.02)), Value(function(w6613, "", 1, {}, 2)), Value((-0.12))}; invoke(t93905, NM(638), SITE(60344), t93906, uint32_t(4)); }); });
(void)({ const Value t93907 = p_49325; ({ const Value t93908[] = {Value((X_49316 + 0.1)), y_49324, Value(function(w6614, "", 1, {}, 2))}; invoke(t93907, NM(638), SITE(60345), t93908, uint32_t(3)); }); });
}
}
return undefined;
}
// function 182801
Value w6614(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49329 = c[0]; 
return ({ const Value t93911[] = {p2_49329, made(SHAPE(1008), {Value(1.0)})}; call(G.silencer_2453, undefined, t93911, uint32_t(2)); });
}
// function 182864
Value w6628(const Call& c) { Globals& G = *now_; (void)c;   const Value X_49372 = c.fn->held_()[0]; const double y_49373 = num(c.fn->held_()[1]); const Value t_49375 = c.fn->held_()[2]; const bool w_49378 = truthy(c.fn->held_()[3]); const Value a2_49377 = c.fn->held_()[4];  Value p_49379 = c[0]; 
(void)({ const Value t93988 = p_49379; ({ const Value t93989[] = {X_49372, Value(y_49373), Value(0.17), Value(0.1), glue({TX(4826), Value((0.85 * (1.0 - num(({ const Value t93990[] = {t_49375, Value(1.0), Value(3.2)}; call(G.S39_6300, undefined, t93990, uint32_t(3)); }))))), TX(22)}), Value(0.0)}; invoke(t93988, NM(472), SITE(60395), t93989, uint32_t(6)); }); });
if (w_49378) {
(void)({ const Value t93991 = p_49379; ({ const Value t93992[] = {Value((num(a2_49377) - 0.07)), Value((y_49373 - 0.035)), Value(0.14), Value(0.07), TX(4827), Value(1.0), Value(0.01)}; invoke(t93991, NM(61), SITE(60396), t93992, uint32_t(7)); }); });
}
if (w_49378) {
{ double n3_49380 = 0.0;
for (; (n3_49380 < 6.0); (n3_49380 = (n3_49380 + 1.0))) {
{
Value f3_49381 = f379(t_49375, 1.7, n3_49380, Value(6.0), undefined);
(void)({ const Value t93994 = p_49379; ({ const Value t93995[] = {add(X_49372, Value((0.2 * std::sin((n3_49380 * 7.0))))), Value((y_49373 - (num(f3_49381) * (y_49373 - 0.02)))), Value(0.007), glue({TX(4828), Value((0.8 * (1.0 - num(f3_49381)))), TX(22)}), Value(0.0)}; invoke(t93994, NM(171), SITE(60397), t93995, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// swapBelow 182936
Value f6641(Value c2_49435, Value i1_49436, Value i2_49437) { Globals& G = *now_; 
const Value t94088 = c2_49435; needObject(t94088); Value G23_49438 = get(t94088, NM(678), SITE(60456)); Value d_49439 = ({ const Value t94089[] = {G23_49438}; call(G.side7_6307, undefined, t94089, uint32_t(1)); }); double up6_49440 = (equal(get(c2_49435, NM(425), SITE(60457)), TX(3161)) ? 1.62 : 0.0); double F6_49441 = (truthy(up6_49440) ? 0.0 : (-G.DEEP5_6048)); Value X_49442 = get(G23_49438, NM(2149), SITE(60458)); double y02_49443 = (up6_49440 + 0.22); double y12_49444 = (F6_49441 + 0.98); double s2_49445 = ({ const double t94090 = Jsign((num(get(G23_49438, NM(186), SITE(60459))) - num(X_49442))); truthy(t94090) ? t94090 : 1.0; }); Value mx_49446 = add(X_49442, Value((s2_49445 * 0.62))); Value far8_49447 = (less(d_49439, Value(0.0), 1) ? get(G23_49438, NM(166), SITE(60460)) : get(G23_49438, NM(394), SITE(60461))); double away3_49448 = 1.05;
return made(SHAPE(1027), {TX(3020), listed({Value(3.75), Value(8.7)}), Value(function(w6642, "view", 1, {X_49442, Value(s2_49445), Value(up6_49440), G23_49438}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_49435, NM(425), SITE(60462)), TX(3020)}), listed({Value(8.7), get(c2_49435, NM(425), SITE(60463)), TX(3027)}), listed({Value(11.3), get(c2_49435, NM(425), SITE(60464)), TX(4394)})}), ({ Arr* t94091 = array(8); t94091->push(listed({Value(0.02), TX(4242)})); t94091->push(listed({Value(0.96), TX(4243), Value(0.0), Value(0.5), Value(2.05)})); t94091->push(listed({Value(2.36), TX(4249), Value(0.0), Value(0.5), Value(3.54)})); t94091->push(listed({Value(3.86), TX(4249), Value(0.0), Value(0.5), Value(4.94)})); spread(t94091, ({ const Value t94092[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(622)}; call(G.cue_6082, undefined, t94092, uint32_t(2)); })); spread(t94091, ({ const Value t94093[] = {({ const Value t94094[] = {Value(6.72), Value(7.9)}; call(G.backs2_6078, undefined, t94094, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t94093, uint32_t(2)); })); t94091->push(listed({Value(7.95), TX(4243), Value((-2.0)), Value(0.5), Value(8.44)})); t94091->push(listed({Value(11.4), TX(1240)})); Value{t94091}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6643, "at", 1, {c2_49435, d_49439, G23_49438, far8_49447, Value(y02_49443), Value(y12_49444), Value(s2_49445), Value(away3_49448), mx_49446, Value(F6_49441), X_49442, Value(up6_49440), i1_49436, i2_49437}, 0))});
}
// round13 185395
Value f6685(Value c2_49652, Value d_49653) { Globals& G = *now_; 
const Value t94463 = c2_49652; needObject(t94463); Value P15_49654 = get(t94463, NM(892), SITE(60717)); Value G23_49655 = get(t94463, NM(678), SITE(60718)); Value q2_49656 = ({ Value t94464 = G.SELLERS_6394; element(t94464, get(d_49653, NM(123), SITE(60719))); }); Value a2_49657 = ({ const Value t94465[] = {P15_49654}; call(G.spot5_6396, undefined, t94465, uint32_t(1)); }); Value f3_49658 = get(G23_49655, NM(149), SITE(60720)); Value e_49659 = ({ const Value t94466[] = {G23_49655}; call(G.pipe5_6389, undefined, t94466, uint32_t(1)); }); Value y_49660 = ({ const Value t94467[] = {TX(3155), add(a2_49657, Value(0.1))}; construct(G.Way2_6083, t94467, uint32_t(2)); }); Value X_49661 = add(({ Value t94468 = get(f3_49658, NM(7), SITE(60721)); add(t94468, get(f3_49658, NM(61), SITE(60722))); }), Value(0.2));
(void)({ const Value t94475 = ({ const Value t94473 = ({ const Value t94471 = ({ const Value t94469 = y_49660; ({ const Value t94470[] = {Value((-1.0))}; invoke(t94469, NM(169), SITE(60723), t94470, uint32_t(1)); }); }); ({ const Value t94472[] = {TX(1213), Value(0.7)}; invoke(t94471, NM(1140), SITE(60724), t94472, uint32_t(2)); }); }); ({ const Value t94474[] = {X_49661, Value(1.1)}; invoke(t94473, NM(1136), SITE(60725), t94474, uint32_t(2)); }); }); ({ const Value t94476[] = {Value((-1.0))}; invoke(t94475, NM(169), SITE(60726), t94476, uint32_t(1)); }); });
Value kick_49662 = add(get(y_49660, NM(174), SITE(60727)), Value(0.45));
(void)({ const Value t94493 = ({ const Value t94491 = ({ const Value t94489 = ({ const Value t94487 = ({ const Value t94485 = ({ const Value t94483 = ({ const Value t94481 = ({ const Value t94479 = ({ const Value t94477 = y_49660; ({ const Value t94478[] = {TX(1216), Value(1.2)}; invoke(t94477, NM(1140), SITE(60728), t94478, uint32_t(2)); }); }); ({ const Value t94480[] = {TX(509), Value(0.5)}; invoke(t94479, NM(1140), SITE(60729), t94480, uint32_t(2)); }); }); ({ const Value t94482[] = {TX(1239), Value(2.2)}; invoke(t94481, NM(1140), SITE(60730), t94482, uint32_t(2)); }); }); ({ const Value t94484[] = {get(G23_49655, NM(186), SITE(60731)), Value(1.2)}; invoke(t94483, NM(1136), SITE(60732), t94484, uint32_t(2)); }); }); ({ const Value t94486[] = {Value((-1.0))}; invoke(t94485, NM(169), SITE(60733), t94486, uint32_t(1)); }); }); ({ const Value t94488[] = {TX(1238), Value(1.7)}; invoke(t94487, NM(1140), SITE(60734), t94488, uint32_t(2)); }); }); ({ const Value t94490[] = {add(get(e_49659, NM(7), SITE(60735)), Value(0.35)), Value(1.3)}; invoke(t94489, NM(1136), SITE(60736), t94490, uint32_t(2)); }); }); ({ const Value t94492[] = {Value((-1.0))}; invoke(t94491, NM(169), SITE(60737), t94492, uint32_t(1)); }); }); ({ const Value t94494[] = {TX(1239), Value(2.3)}; invoke(t94493, NM(1140), SITE(60738), t94494, uint32_t(2)); }); });
Value back6_49663 = get(y_49660, NM(174), SITE(60739));
(void)({ const Value t94503 = ({ const Value t94501 = ({ const Value t94499 = ({ const Value t94497 = ({ const Value t94495 = y_49660; ({ const Value t94496[] = {TX(509), Value(0.6)}; invoke(t94495, NM(1140), SITE(60740), t94496, uint32_t(2)); }); }); ({ const Value t94498[] = {a2_49657, Value(1.6)}; invoke(t94497, NM(1136), SITE(60741), t94498, uint32_t(2)); }); }); ({ const Value t94500[] = {Value(1.0)}; invoke(t94499, NM(169), SITE(60742), t94500, uint32_t(1)); }); }); ({ const Value t94502[] = {TX(1400), Value(3.4)}; invoke(t94501, NM(1140), SITE(60743), t94502, uint32_t(2)); }); }); invoke(t94503, NM(101), SITE(60744), nullptr, uint32_t(0)); });
Value A3_49664 = add(kick_49662, Value(1.6)); Value B14_49665 = add(A3_49664, Value(3.0)); Value C7_49666 = add(B14_49665, Value(2.7)); Value D11_49667 = add(C7_49666, Value(2.7)); Value len3_49668 = add(D11_49667, Value(3.2)); double sill3_49669 = Jmax(0.5, num(add(get(G23_49655, NM(813), SITE(60745)), Value(0.28))));
return made(SHAPE(1043), {len3_49668, listed({A3_49664, B14_49665, C7_49666, D11_49667}), Value(function(w6686, "view", 1, {A3_49664, B14_49665, f3_49658, G23_49655, C7_49666, Value(sill3_49669), D11_49667, e_49659, P15_49654}, 2)), listed({listed({add(kick_49662, Value(0.5)), get(q2_49656, NM(425), SITE(60746)), get(q2_49656, NM(80), SITE(60747))})}), ({ Arr* t94504 = array(4); t94504->push(listed({Value(0.1), TX(4705), Value(0.0), Value(0.5), len3_49668})); t94504->push(listed({kick_49662, TX(4723), Value(0.0), Value(0.6)})); spread(t94504, (truthy(get(q2_49656, NM(2502), SITE(60748))) ? listed({listed({kick_49662, TX(1678), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t94504, (truthy(get(q2_49656, NM(280), SITE(60749))) ? listed({listed({kick_49662, TX(1425), Value(0.0), Value(0.5), add(kick_49662, Value(1.2))})}) : Value(array()))); Value{t94504}; }), Value(function(w6687, "at", 1, {D11_49667, y_49660, back6_49663, a2_49657, q2_49656, kick_49662, c2_49652, G23_49655, d_49653, A3_49664, B14_49665, f3_49658}, 0))});
}
// function 194612
Value w6826(const Call& c) { Globals& G = *now_; (void)c;     const Value t95698 = listOf(c[0]); Value k_50217 = element(t95698, 0.0); Value v_50218 = element(t95698, 1.0); 
return ({ const Value t95699 = G.host4_6791; ({ const Value t95700[] = {TX(3010), made(SHAPE(1211), {k_50217, v_50218})}; invoke(t95699, NM(2539), SITE(61740), t95700, uint32_t(2)); }); });
}
// function 196720
Value w6870(const Call& c) { Globals& G = *now_; (void)c;     const Value t96401 = listOf(c[0]); Value v_50371 = element(t96401, 0.0); Value n3_50372 = element(t96401, 1.0); 
return glue({TX(5154), v_50371, TX(5155), (equal(v_50371, (truthy(call(G.dragging_7147, undefined, nullptr, uint32_t(0))) ? TX(5140) : TX(3356))) ? TX(2613) : TX(2)), TX(2981), Value(equal(v_50371, (truthy(call(G.dragging_7147, undefined, nullptr, uint32_t(0))) ? TX(5140) : TX(3356)))), TX(5098), n3_50372, TX(5149)});
}
// peaks 464
Value w6990(const Call& c) { (void)c;     Value d_50695 = c[0]; 
return ({ const Value t98396 = listed({Value(0.0), Value(1.0)}); ({ const Value t98397[] = {Value(function(w6991, "", 1, {d_50695}, 2))}; invoke(t98396, NM(16), SITE(64704), t98397, uint32_t(1)); }); });
}
// function 948
Value w7077(const Call& c) { (void)c;   const Value car3_50999 = c.fn->held_()[0];  Value k_51004 = c[0]; 
return ((equal(k_51004, TX(5411)) && less(({ Value t99065; t99065 = ({ const Value t99066 = get(car3_50999, NM(2359), SITE(65254)); if (t99066.none()) goto L99064; get(t99066, NM(2304), SITE(65255)); }); L99064: t99065; }), Value(0.0), 1)) ? TX(1263) : (truthy(({ const bool t99063 = equal(k_51004, TX(199)); !t99063 ? Value(t99063) : get(car3_50999, NM(1574), SITE(65253)); })) ? TX(5385) : k_51004));
}
// function 963
Value w7080(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_51000 = c.fn->held_()[0];  Value k_51014 = c[0]; 
Value o_51015 = ({ Arr* t99074 = array(1); spread(t99074, element(all6_51000, k_51014)); Value{t99074}; });
(void)({ const Value t99075 = element(G.SIDE_116, k_51014); put(o_51015, Value(1.0), t99075); t99075; });
return o_51015;
}
// function 967
Value w7082(const Call& c) { (void)c;     Value a2_51017 = c[0]; Value b_51018 = c[1]; 
return Value(({ bool t99078 = equal(element(b_51018, 0.0), TX(1263)); (double(t99078) - double(equal(element(a2_51017, 0.0), TX(1263)))); }));
}
// max 1714
Value w7185(const Call& c) { (void)c;     Value r4_51584 = c[0]; 
return Value(((std::ceil(((num(r4_51584) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// back 2106
Value w7212(const Call& c) { (void)c;   const Value LEAN4_51418 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4]; const Value figured_51432 = c.fn->held_()[5]; const Value LEAN0_51422 = c.fn->held_()[6];  Value p_51758 = c[0]; Value S44_51759 = c[1]; Value D11_51760 = c[2]; 
Value K2_51761 = TX(5754); Value B14_51762 = TX(5755);
(void)({ const Value t100781 = p_51758; ({ const Value t100782[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5701), TX(5698), Value(1.4)}; invoke(t100781, NM(509), SITE(66555), t100782, uint32_t(5)); }); });
(void)({ const Value t100783 = p_51758; ({ const Value t100784[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5756), TX(5544)}; invoke(t100783, NM(488), SITE(66556), t100784, uint32_t(7)); }); });

(void)f7213((-89.0), (-4.0), 58.0, 0.9, p_51758);
(void)f7213(28.0, (-2.0), 58.0, (-0.8), p_51758);
(void)({ const Value t100785 = p_51758; ({ const Value t100786[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t100787 = p_51758; ({ const Value t100788[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5757), TX(5758)}; invoke(t100787, NM(335), SITE(66557), t100788, uint32_t(6)); }); }), TX(5759), Value(0.8)}; invoke(t100785, NM(488), SITE(66558), t100786, uint32_t(8)); }); });
(void)({ const Value t100789 = p_51758; ({ const Value t100790[] = {S44_51759, get(S44_51759, NM(24), SITE(66559)), get(S44_51759, NM(130), SITE(66560)), Value(51.6), Value(5.0), TX(5760)}; invoke(t100789, NM(1121), SITE(66561), t100790, uint32_t(6)); }); });
(void)({ const Value t100791 = p_51758; ({ const Value t100792[] = {S44_51759, Value(54.0), made(SHAPE(1300), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K2_51761, K2_51761, K2_51761})})}; invoke(t100791, NM(2748), SITE(66562), t100792, uint32_t(3)); }); });
(void)({ const Value t100793 = p_51758; ({ const Value t100794[] = {S44_51759, Value(37.0), Value(12.5), B14_51762, made(SHAPE(1298), {LEAN4_51418, TX(5761)})}; invoke(t100793, NM(2749), SITE(66563), t100794, uint32_t(5)); }); });
(void)({ const Value t100795 = p_51758; ({ const Value t100796[] = {add(add(TX(5534), get(S44_51759, NM(2750), SITE(66564))), TX(2829)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(4290), made(SHAPE(1301), {Value(38.0)})}; invoke(t100795, NM(440), SITE(66565), t100796, uint32_t(6)); }); });
(void)({ Value t100797 = f7161(D11_51760, TOP17_51424, bodyOf3_51414); f7172(p_51758, 28.0, (-2.0), 58.0, t100797, made(SHAPE(1320), {K2_51761, Value((-126.0)), Value(126.0)}), figured_51432, LEAN0_51422, U2_51413); });
(void)({ const Value t100798 = p_51758; ({ const Value t100799[] = {get(U2_51413, NM(126), SITE(66566)), Value(28.0), Value((-22.0)), Value(8.0), TX(4290)}; invoke(t100798, NM(440), SITE(66567), t100799, uint32_t(5)); }); });
for (Walk t100800(listed({listed({Value((-28.0)), TX(5492)}), listed({Value(25.0), TX(5491)})})); t100800.next();) { const Value t100801 = listOf(t100800.now()); Value y_51768 = element(t100801, 0.0); Value n3_51769 = element(t100801, 1.0);
{
{ double i_51770 = 0.0;
for (; (i_51770 <= 4.0); (i_51770 = (i_51770 + 1.0))) {
{
Value a2_51771 = ({ const Value t100803[] = {Value(((-52.0) + (i_51770 * 26.0)))}; call(clk2_51402, undefined, t100803, uint32_t(1)); }); double c2_51772 = std::cos(num(a2_51771)); double s2_51773 = std::sin(num(a2_51771));
(void)({ const Value t100804 = p_51758; ({ const Value t100805[] = {((less(y_51768, Value(0.0), 0) ? (i_51770 == 4.0) : (i_51770 == 0.0)) ? TX(5761) : K2_51761), Value((truthy(Jmod(i_51770, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_51772 * 27.0))), add(add(y_51768, Value(11.0)), Value((s2_51773 * 27.0))), Value((120.0 + (c2_51772 * 21.0))), add(add(y_51768, Value(11.0)), Value((s2_51773 * 21.0)))}; invoke(t100804, NM(49), SITE(66568), t100805, uint32_t(6)); }); });
}
} }
(void)({ const Value t100806 = p_51758; ({ const Value t100807[] = {n3_51769, Value(120.0), add(y_51768, Value(19.5)), Value(7.0), TX(4290), made(SHAPE(1311), {Value(5.4), Value(34.0)})}; invoke(t100806, NM(440), SITE(66569), t100807, uint32_t(6)); }); });
}
}
{ double i_51774 = 0.0;
for (; (i_51774 < 7.0); (i_51774 = (i_51774 + 1.0))) {
(void)({ const Value t100809 = p_51758; ({ const Value t100810[] = {Value(((-146.0) + (i_51774 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1916), TX(5762), Value(0.8)}; invoke(t100809, NM(488), SITE(66570), t100810, uint32_t(8)); }); });
} }
(void)({ const Value t100811 = p_51758; ({ const Value t100812[] = {TX(5763), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t100811, NM(49), SITE(66571), t100812, uint32_t(12)); }); });
(void)({ const Value t100813 = p_51758; ({ const Value t100814[] = {TX(5764), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t100813, NM(49), SITE(66572), t100814, uint32_t(8)); }); });
return undefined;
}
// max 2507
Value w7243(const Call& c) { (void)c;      
return Value(8000.0);
}
// snail 4394
Value w7366(const Call& c) { (void)c;     Value p_52811 = c[0]; Value x_52812 = c[1]; Value y_52813 = c[2]; Value h4_52814 = c[3]; Value c2_52815 = c[4]; Value w_52816 = c[5]; 
double q2_52817 = (num(h4_52814) / 2.0);
(void)({ const Value t103307 = p_52811; ({ const Value t103308[] = {Value((num(x_52812) - (q2_52817 * 0.2))), add(y_52813, Value((q2_52817 * 0.15))), Value((q2_52817 * 0.72)), w_52816, c2_52815}; invoke(t103307, NM(48), SITE(68034), t103308, uint32_t(5)); }); });
(void)({ const Value t103309 = p_52811; ({ const Value t103310[] = {Value((num(x_52812) - (q2_52817 * 0.2))), add(y_52813, Value((q2_52817 * 0.15))), Value((q2_52817 * 0.22)), c2_52815}; invoke(t103309, NM(349), SITE(68035), t103310, uint32_t(4)); }); });
(void)({ const Value t103311 = p_52811; ({ const Value t103312[] = {c2_52815, w_52816, Value((num(x_52812) - (q2_52817 * 0.2))), Value((num(y_52813) - (q2_52817 * 0.57))), add(x_52812, Value(q2_52817)), Value((num(y_52813) - (q2_52817 * 0.57))), add(x_52812, Value(q2_52817)), add(y_52813, Value((q2_52817 * 0.05))), add(x_52812, Value((q2_52817 * 0.5))), add(y_52813, Value((q2_52817 * 0.05)))}; invoke(t103311, NM(49), SITE(68036), t103312, uint32_t(10)); }); });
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
// toward 4914
Value w7422(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53207 = c[0]; Value n3_53208 = c[1]; Value f3_53209 = c[2]; 
Value a2_53210 = ({ const Value t104003[] = {c2_53207}; call(G.hue_149, undefined, t104003, uint32_t(1)); }); Value b_53211 = ({ const Value t104004[] = {n3_53208}; call(G.hue_149, undefined, t104004, uint32_t(1)); });
return ({ Value t104012 = ({ Value t104009 = add(TX(1791), ({ const Value t104005[] = {({ const Value t104006[] = {get(a2_53210, NM(61), SITE(68514)), get(b_53211, NM(61), SITE(68515)), f3_53209}; call(G.mix_138, undefined, t104006, uint32_t(3)); })}; call(G.two6_151, undefined, t104005, uint32_t(1)); })); add(t104009, ({ const Value t104007[] = {({ const Value t104008[] = {get(a2_53210, NM(127), SITE(68516)), get(b_53211, NM(127), SITE(68517)), f3_53209}; call(G.mix_138, undefined, t104008, uint32_t(3)); })}; call(G.two6_151, undefined, t104007, uint32_t(1)); })); }); add(t104012, ({ const Value t104010[] = {({ const Value t104011[] = {get(a2_53210, NM(129), SITE(68518)), get(b_53211, NM(129), SITE(68519)), f3_53209}; call(G.mix_138, undefined, t104011, uint32_t(3)); })}; call(G.two6_151, undefined, t104010, uint32_t(1)); })); });
}
// constructor 4919
Value w7423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value x_53212 = c[0]; Value k_53213 = c[1]; Value n3_53214 = c[2]; Value f3_53215 = c[3]; 
(void)({ const Value t104013[] = {x_53212, k_53213}; superCall(self, c.fn, t104013, uint32_t(2), fresh); });
(void)({ const Value t104014 = n3_53214; set(self, NM(126), t104014, SITE(68520)); t104014; });
(void)({ const Value t104015 = f3_53215; set(self, NM(116), t104015, SITE(68521)); t104015; });
(void)({ const bool t104016 = true; set(self, NM(66), Value(t104016), SITE(68522)); t104016; });
return self;
}
// figs 4939
Value w7429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_53230 = c[0]; Value px3_53231 = c[1]; Value py2_53232 = c[2]; Value h4_53233 = c[3]; Value color_53234 = c[4]; Value st6_53235 = c[5]; Value rot_53236 = c[6]; 
return ({ const Value t104033[] = {s2_53230, px3_53231, py2_53232, h4_53233, ({ const Value t104034 = self; ({ const Value t104035[] = {color_53234}; invoke(t104034, NM(186), SITE(68536), t104035, uint32_t(1)); }); }), st6_53235, rot_53236}; call(superGet(HOMECLASS, NM(2747), false, self), self, t104033, uint32_t(7)); });
}
// fuel 5007
Value w7447(const Call& c) { Globals& G = *now_; (void)c;     Value t_53295 = c[0]; Value D11_53296 = c[1]; 
return ({ const Value t104133[] = {Value(({ Value t104139 = ({ const Value t104134 = get(t_53295, NM(2596), SITE(68599)); truthy(t104134) ? t104134 : Value(0.0); }); (num(t104139) / num(({ const Value t104138 = ({ Value t104136; t104136 = ({ const Value t104137 = get(get(D11_53296, NM(1146), SITE(68600)), NM(752), SITE(68601)); if (t104137.none()) goto L104135; get(t104137, NM(130), SITE(68602)); }); L104135: t104136; }); truthy(t104138) ? t104138 : Value(60.0); }))); }))}; call(G.clamp2_136, undefined, t104133, uint32_t(1)); });
}
// max 5242
Value w7470(const Call& c) { (void)c;     Value r4_53385 = c[0]; Value lim9_53386 = c[1]; 
return Value((std::ceil(((num(r4_53385) * Jmax(1.05, (num(lim9_53386) * 1.04))) / 2000.0)) * 2000.0));
}
// back 5667
Value w7496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53552 = c[0]; Value S44_53553 = c[1]; 
Value x_53554 = get(p_53552, NM(7), SITE(69250));
(void)({ const Value t105156 = p_53552; ({ const Value t105157[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t105158 = p_53552; ({ const Value t105159[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(6374), TX(6375), TX(6376)}; invoke(t105158, NM(335), SITE(69251), t105159, uint32_t(7)); }); })}; invoke(t105156, NM(488), SITE(69252), t105157, uint32_t(6)); }); });
for (Walk t105160(listed({Value((-1.0)), Value(1.0)})); t105160.next();) { Value m3_53557 = t105160.now();
{
(void)({ const Value t105161 = p_53552; ({ const Value t105162[] = {Value(((num(m3_53557) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5985), TX(5883)}; invoke(t105161, NM(488), SITE(69253), t105162, uint32_t(7)); }); });
(void)({ const Value t105163 = p_53552; ({ const Value t105164[] = {Value((num(m3_53557) * 74.0)), Value((-84.0)), Value(4.6), m3_53557}; invoke(t105163, NM(2759), SITE(69254), t105164, uint32_t(4)); }); });
}
}
(void)({ const Value t105165 = p_53552; ({ const Value t105166[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(6377)}; invoke(t105165, NM(509), SITE(69255), t105166, uint32_t(3)); }); });
(void)({ const Value t105167 = p_53552; ({ const Value t105168[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(6378), TX(5516), Value(1.4)}; invoke(t105167, NM(509), SITE(69256), t105168, uint32_t(5)); }); });
(void)({ const Value t105169 = p_53552; ({ const Value t105170[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(4326)}; invoke(t105169, NM(2757), SITE(69257), t105170, uint32_t(5)); }); });
for (Walk t105171(listed({listed({Value((-88.0)), TX(6379)}), listed({Value(88.0), TX(6380)})})); t105171.next();) { const Value t105172 = listOf(t105171.now()); Value px3_53558 = element(t105172, 0.0); Value n4_53559 = element(t105172, 1.0);
{
(void)({ const Value t105173 = p_53552; ({ const Value t105174[] = {px3_53558, Value((-36.0)), Value(11.5), TX(5516)}; invoke(t105173, NM(349), SITE(69258), t105174, uint32_t(4)); }); });
{ double i_53560 = 0.0;
for (; (i_53560 < 14.0); (i_53560 = (i_53560 + 1.0))) {
{
double a2_53561 = (({ double t105176 = i_53560; (t105176 * G.TAU2_135); }) / 14.0);
(void)({ const Value t105177 = p_53552; ({ const Value t105178[] = {TX(5576), Value(1.6), add(px3_53558, Value((std::cos(a2_53561) * 7.0))), Value(((-36.0) + (std::sin(a2_53561) * 7.0))), add(px3_53558, Value((std::cos(a2_53561) * 10.8))), Value(((-36.0) + (std::sin(a2_53561) * 10.8)))}; invoke(t105177, NM(49), SITE(69259), t105178, uint32_t(6)); }); });
}
} }
(void)({ const Value t105179 = p_53552; ({ const Value t105180[] = {px3_53558, Value((-36.0)), Value(7.0), TX(5866)}; invoke(t105179, NM(349), SITE(69260), t105180, uint32_t(4)); }); });
(void)({ const Value t105181 = p_53552; ({ const Value t105182[] = {n4_53559, px3_53558, Value((-15.0)), Value(8.0), TX(6381), made(SHAPE(186), {Value(6.8)})}; invoke(t105181, NM(440), SITE(69261), t105182, uint32_t(6)); }); });
}
}
if (!truthy(get(p_53552, NM(1891), SITE(69262)))) {
{
(void)({ const Value t105183 = p_53552; ({ const Value t105184[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(5551), TX(5848), Value(1.2)}; invoke(t105183, NM(488), SITE(69263), t105184, uint32_t(8)); }); });
(void)({ const Value t105185 = p_53552; ({ const Value t105186[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t105187 = p_53552; ({ const Value t105188[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(6382), TX(6383)}; invoke(t105187, NM(335), SITE(69264), t105188, uint32_t(6)); }); })}; invoke(t105185, NM(488), SITE(69265), t105186, uint32_t(6)); }); });
}
}
(void)({ const Value t105189 = p_53552; ({ const Value t105190[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(5551), TX(5848), Value(1.2)}; invoke(t105189, NM(488), SITE(69266), t105190, uint32_t(8)); }); });
(void)({ const Value t105191 = p_53552; ({ const Value t105192[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t105193 = p_53552; ({ const Value t105194[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(6382), TX(6383)}; invoke(t105193, NM(335), SITE(69267), t105194, uint32_t(6)); }); })}; invoke(t105191, NM(488), SITE(69268), t105192, uint32_t(6)); }); });
{ double i_53562 = 0.0;
for (; (i_53562 < 40.0); (i_53562 = (i_53562 + 1.0))) {
(void)({ const Value t105196 = p_53552; ({ const Value t105197[] = {({ const Value t105198 = self; ({ const Value t105199[] = {Value((i_53562 / 40.0))}; invoke(t105198, NM(481), SITE(69269), t105199, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t105200 = self; ({ const Value t105201[] = {Value((i_53562 / 40.0))}; invoke(t105200, NM(145), SITE(69270), t105201, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t105202 = self; ({ const Value t105203[] = {Value((i_53562 / 40.0))}; invoke(t105202, NM(145), SITE(69271), t105203, uint32_t(1)); }); })))), TX(6383)}; invoke(t105196, NM(120), SITE(69272), t105197, uint32_t(5)); }); });
} }
double n3_53555 = ({ Value t105204 = get(S44_53553, NM(130), SITE(69273)); (num(t105204) / num(get(S44_53553, NM(2770), SITE(69274)))); }); Value e_53556 = ({ const Value t105205 = p_53552; ({ const Value t105206[] = {S44_53553, Value((196.0 / n3_53555)), Value(9.6), Value(1.0)}; invoke(t105205, NM(529), SITE(69275), t105206, uint32_t(4)); }); });
{ Value i_53563 = Value(0.0);
for (; less(i_53563, Value(n3_53555), 2); (void)(i_53563 = add(i_53563, e_53556))) {
(void)({ const Value t105208 = p_53552; ({ const Value t105209[] = {Value(toStr(Value(({ double t105211 = ({ Value t105210 = i_53563; (num(t105210) * num(get(S44_53553, NM(2770), SITE(69276)))); }); (t105211 / num(get(S44_53553, NM(2750), SITE(69277)))); })))), ({ const Value t105212[] = {({ const Value t105213 = self; ({ const Value t105214[] = {Value((num(i_53563) / n3_53555))}; invoke(t105213, NM(481), SITE(69278), t105214, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp2_136, undefined, t105212, uint32_t(3)); }), Value(58.0), Value(11.0), TX(6384), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105208, NM(39), SITE(69279), t105209, uint32_t(6)); }); });
} }
if (({ Value t105215 = get(p_53552, NM(152), SITE(69280)); less(t105215, Value(G.SMALL_184), 3); })) {
{ Value q2_53564 = ({ const Value t105217 = self; ({ const Value t105218[] = {Value(({ Value t105219 = get(S44_53553, NM(24), SITE(69281)); (num(t105219) / num(get(S44_53553, NM(130), SITE(69282)))); }))}; invoke(t105217, NM(481), SITE(69283), t105218, uint32_t(1)); }); });
for (; less(q2_53564, Value(97.0), 0); (void)(q2_53564 = add(q2_53564, Value(5.0)))) {
(void)({ const Value t105220 = p_53552; ({ const Value t105221[] = {q2_53564, Value(47.4), Value(3.0), Value(2.4), TX(6384)}; invoke(t105220, NM(120), SITE(69284), t105221, uint32_t(5)); }); });
} }
}
(void)({ const Value t105222 = p_53552; ({ const Value t105223[] = {add(add(TX(5534), get(S44_53553, NM(2750), SITE(69285))), TX(6297)), Value(0.0), Value(69.6), Value(7.4), TX(6384), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105222, NM(440), SITE(69286), t105223, uint32_t(6)); }); });
if (!truthy(get(p_53552, NM(2349), SITE(69287)))) {
(void)({ const Value t105224 = p_53552; ({ const Value t105225[] = {get(G.U_21, NM(126), SITE(69288)), Value(53.0), Value((-21.4)), Value(7.0), TX(6384), made(SHAPE(1305), {TX(9), Value(700.0), Value(21.0)})}; invoke(t105224, NM(39), SITE(69289), t105225, uint32_t(6)); }); });
}
return undefined;
}
// at 6010
Value w7521(const Call& c) { (void)c;     Value f3_53692 = c[0]; Value m3_53693 = c[1]; 
double u_53694 = Jmin(1.0, (num(f3_53692) / 0.34)); double w_53695 = Jmax(0.0, ((num(f3_53692) - 0.34) / 0.66));
return listed({Value((num(m3_53693) * ((36.0 + (u_53694 * 12.0)) + (w_53695 * 66.0)))), Value(((60.0 - (u_53694 * 62.0)) - (w_53695 * 46.0)))});
}
// T 6420
Value w7562(const Call& c) { Globals& G = *now_; (void)c;     Value f3_53891 = c[0]; 
return Value(({ double t106255 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t106254 = Jmin(1.0, (num(f3_53891) * 1.12)); (t106254 * G.PI_134); }) / 2.0)), 1.6))); (t106255 + ((10.0 * Jmax(0.0, (num(f3_53891) - 0.86))) * 7.0)); }));
}
// function 7096
Value w7641(const Call& c) { (void)c;   const double m3_54268 = num(c.fn->held_()[0]);  Value n3_54269 = c[0]; 
return Value(Jround(((9.0 * num(n3_54269)) / m3_54268)));
}
// bed3 7427
Value w7666(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_54411 = c.fn->held_()[0]; const Value cx_54423 = c.fn->held_()[1]; const Value y_54425 = c.fn->held_()[2];  Value r4_54436 = c[0]; Value h4_54437 = c[1]; 
if ((!truthy(get(self, NM(1007), SITE(71287))) && !truthy(get(self, NM(294), SITE(71288))))) {
return undefined;
}
(void)({ const Value t107712 = TX(6715); set(x_54411, NM(27), t107712, SITE(71289)); t107712; });
(void)({ const Value t107713 = x_54411; invoke(t107713, NM(119), SITE(71290), nullptr, uint32_t(0)); });
if (truthy(get(x_54411, NM(1634), SITE(71291)))) { (void)({ const Value t107714 = x_54411; ({ const Value t107715[] = {Value((num(cx_54423) - num(r4_54436))), Value((num(y_54425) - num(h4_54437))), Value((num(r4_54436) * 2.0)), Value((num(h4_54437) * 2.0)), h4_54437}; invoke(t107714, NM(1634), SITE(71292), t107715, uint32_t(5)); }); });
 } else { (void)({ const Value t107716 = x_54411; ({ const Value t107717[] = {Value((num(cx_54423) - num(r4_54436))), Value((num(y_54425) - num(h4_54437))), Value((num(r4_54436) * 2.0)), Value((num(h4_54437) * 2.0))}; invoke(t107716, NM(120), SITE(71293), t107717, uint32_t(4)); }); });
 }
(void)({ const Value t107718 = x_54411; invoke(t107718, NM(204), SITE(71294), nullptr, uint32_t(0)); });
return undefined;
}
// on 7641
Value w7704(const Call& c) { Globals& G = *now_; (void)c;     Value p_54565 = c[0]; Value v_54566 = c[1]; 
(void)({ const Value t107894[] = {p_54565, v_54566, Value((-5.4)), Value((-2.9)), Value(10.8), TX(6242), TX(6239), Value(2.9)}; call(G.TEMPS_216, undefined, t107894, uint32_t(8)); });
return undefined;
}
// function 8002
Value w7730(const Call& c) { (void)c;     Value c2_54679 = c[0]; 
return Value(!truthy(get(c2_54679, NM(150), SITE(71605))));
}
// function 8006
Value w7735(const Call& c) { (void)c;     Value c2_54690 = c[0]; 
return Value((!truthy(get(c2_54690, NM(150), SITE(71614))) && (equal(get(c2_54690, NM(152), SITE(71615)), TX(5464)) || equal(get(c2_54690, NM(152), SITE(71616)), TX(54)))));
}
// spring 9688
Value w7912(const Call& c) { (void)c;     Value q2_55396 = c[0]; Value to2_55397 = c[1]; Value w_55398 = c[2]; Value dt_55399 = c[3]; 
double e_55400 = std::exp(((-num(w_55398)) * num(dt_55399))); double d_55401 = (num(get(q2_55396, NM(7), SITE(73196))) - num(to2_55397)); double j_55402 = (num(({ Value t109885 = get(q2_55396, NM(296), SITE(73197)); add(t109885, Value((num(w_55398) * d_55401))); })) * num(dt_55399));
(void)({ const double t109887 = (({ Value t109886 = get(q2_55396, NM(296), SITE(73198)); (num(t109886) - (num(w_55398) * j_55402)); }) * e_55400); set(q2_55396, NM(296), Value(t109887), SITE(73199)); t109887; });
(void)({ const Value t109888 = add(to2_55397, Value(((d_55401 + j_55402) * e_55400))); set(q2_55396, NM(7), t109888, SITE(73200)); t109888; });
return undefined;
}
// back 12572
Value w8178(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56589 = c[0]; 
(void)({ const Value t112778 = P15_56589; ({ const Value t112779[] = {TX(7017), Value(0.5), TX(123), Value(0.6)}; invoke(t112778, NM(128), SITE(74552), t112779, uint32_t(4)); }); });
(void)({ const Value t112780 = P15_56589; ({ const Value t112781[] = {TX(7018), Value(0.9), TX(123), Value(0.7)}; invoke(t112780, NM(117), SITE(74553), t112781, uint32_t(4)); }); });
(void)({ const Value t112782 = P15_56589; ({ const Value t112783[] = {({ const Value t112784[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx3_445, undefined, t112784, uint32_t(5)); }), Value(0.8), TX(123), Value(0.8)}; invoke(t112782, NM(117), SITE(74554), t112783, uint32_t(4)); }); });
for (Walk t112785(listed({Value(80.0), Value(116.0), Value(160.0)})); t112785.next();) { Value y_56590 = t112785.now();
(void)({ const Value t112786 = P15_56589; ({ const Value t112787[] = {({ const Value t112788[] = {Value((-50.0)), y_56590, Value((-40.0)), add(y_56590, Value(5.0)), Value(1.0)}; call(G.bx3_445, undefined, t112788, uint32_t(5)); }), TX(119), Value(0.85)}; invoke(t112786, NM(116), SITE(74555), t112787, uint32_t(3)); }); });
}
(void)({ const Value t112789[] = {P15_56589, ({ const Value t112790[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx3_445, undefined, t112790, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one_488, undefined, t112789, uint32_t(5)); });
(void)({ const Value t112791[] = {P15_56589, ({ const Value t112792[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx3_445, undefined, t112792, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane_487, undefined, t112791, uint32_t(5)); });
(void)({ const Value t112793[] = {P15_56589, Value(0.0), Value(108.0), Value(37.0), TX(129)}; call(G.spare_491, undefined, t112793, uint32_t(5)); });
(void)({ const Value t112794 = P15_56589; ({ const Value t112795[] = {({ const Value t112796[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx3_445, undefined, t112796, uint32_t(5)); }), TX(119)}; invoke(t112794, NM(116), SITE(74556), t112795, uint32_t(2)); }); });
(void)({ const Value t112797[] = {P15_56589, Value(77.0), Value(4.8), listed({listed({TX(143), Value(108.0)}), listed({TX(60), Value(94.0)})})}; call(G.discs_507, undefined, t112797, uint32_t(4)); });
(void)({ const Value t112798 = P15_56589; ({ const Value t112799[] = {TX(144), ({ const Value t112800[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov3_446, undefined, t112800, uint32_t(3)); })}; invoke(t112798, NM(133), SITE(74557), t112799, uint32_t(2)); }); });
(void)({ const Value t112801 = P15_56589; ({ const Value t112802[] = {({ const Value t112803[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t112803, uint32_t(5)); }), TX(119)}; invoke(t112801, NM(116), SITE(74558), t112802, uint32_t(2)); }); });
(void)({ const Value t112804 = P15_56589; ({ const Value t112805[] = {({ const Value t112806[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t112806, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112804, NM(127), SITE(74559), t112805, uint32_t(4)); }); });
(void)({ const Value t112807 = P15_56589; ({ const Value t112808[] = {({ const Value t112809[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx3_445, undefined, t112809, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t112807, NM(129), SITE(74560), t112808, uint32_t(2)); }); });
(void)({ const Value t112810 = P15_56589; ({ const Value t112811[] = {({ const Value t112812[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t112812, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t112810, NM(116), SITE(74561), t112811, uint32_t(3)); }); });
(void)({ const Value t112813[] = {P15_56589, Value(70.0), TX(121), Value((-56.0))}; call(G.plate_7287, undefined, t112813, uint32_t(4)); });
(void)({ const Value t112814[] = {P15_56589, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe_460, undefined, t112814, uint32_t(4)); });
return undefined;
}
// tops 13508
Value w8246(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56723 = c[0]; Value x_56724 = c[1]; Value y_56725 = c[2]; Value t113830 = c[3]; if (t113830.undef()) t113830 = TX(59); Value col_56726 = t113830; 
return ({ const Value t113831 = P15_56723; ({ const Value t113832[] = {({ const Value t113833[] = {Value((num(x_56724) - 4.0)), y_56725, add(x_56724, Value(4.0)), add(y_56725, Value(3.4)), Value(1.0)}; call(G.bx3_445, undefined, t113833, uint32_t(5)); }), col_56726}; invoke(t113831, NM(129), SITE(74844), t113832, uint32_t(2)); }); });
}
// first 13687
Value w8265(const Call& c) { (void)c;     Value P15_56765 = c[0]; Value back6_56766 = c[1]; 
if (!truthy(back6_56766)) {
return undefined;
}
Value a2_56767 = TX(7083);
(void)({ const Value t114017 = P15_56765; ({ const Value t114018[] = {a2_56767, TX(120)}; invoke(t114017, NM(116), SITE(74899), t114018, uint32_t(2)); }); });
(void)({ const Value t114019 = P15_56765; ({ const Value t114020[] = {a2_56767, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t114019, NM(127), SITE(74900), t114020, uint32_t(4)); }); });
(void)({ const Value t114021 = P15_56765; ({ const Value t114022[] = {a2_56767, Value(0.6), TX(123), Value(0.6)}; invoke(t114021, NM(117), SITE(74901), t114022, uint32_t(4)); }); });
(void)({ const Value t114023 = P15_56765; ({ const Value t114024[] = {TX(7084), Value(4.0), TX(128), Value(1.0)}; invoke(t114023, NM(117), SITE(74902), t114024, uint32_t(4)); }); });
return undefined;
}
// first 15309
Value w8377(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57089 = c[0]; Value back6_57090 = c[1]; 
Value r4_57091 = ({ const Value t115823[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t115823, uint32_t(7)); });
if (truthy(back6_57090)) {
{
if (!truthy(get(get(P15_57089, NM(171), SITE(75541)), NM(1194), SITE(75542)))) {
{
(void)({ const Value t115824 = P15_57089; ({ const Value t115825[] = {({ const Value t115826[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_444, undefined, t115826, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t115824, NM(116), SITE(75543), t115825, uint32_t(2)); }); });
(void)({ const Value t115827 = P15_57089; ({ const Value t115828[] = {({ const Value t115829[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan_447, undefined, t115829, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t115827, NM(116), SITE(75544), t115828, uint32_t(3)); }); });
}
}
(void)({ const Value t115830[] = {P15_57089, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd_560, undefined, t115830, uint32_t(3)); });
(void)({ const Value t115831 = P15_57089; ({ const Value t115832[] = {({ const Value t115833[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx3_445, undefined, t115833, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t115831, NM(129), SITE(75545), t115832, uint32_t(2)); }); });
(void)({ const Value t115834[] = {P15_57089, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd_560, undefined, t115834, uint32_t(3)); });
(void)({ const Value t115835[] = {P15_57089, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd_560, undefined, t115835, uint32_t(3)); });
for (Walk t115836(listed({Value(142.0), Value(168.0)})); t115836.next();) { Value y_57092 = t115836.now();
(void)({ const Value t115837 = P15_57089; ({ const Value t115838[] = {glue({TX(7204), y_57092, TX(7205), y_57092}), Value(2.0), TX(152), Value(0.9)}; invoke(t115837, NM(128), SITE(75546), t115838, uint32_t(4)); }); });
}
}
}
(void)({ const Value t115839 = P15_57089; ({ const Value t115840[] = {({ const Value t115841[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx3_445, undefined, t115841, uint32_t(5)); }), TX(120)}; invoke(t115839, NM(129), SITE(75547), t115840, uint32_t(2)); }); });
(void)({ const Value t115842 = P15_57089; ({ const Value t115843[] = {TX(7206), Value(1.0), TX(70), Value(0.4)}; invoke(t115842, NM(128), SITE(75548), t115843, uint32_t(4)); }); });
(void)({ const Value t115844 = P15_57089; ({ const Value t115845[] = {r4_57091, TX(120)}; invoke(t115844, NM(116), SITE(75549), t115845, uint32_t(2)); }); });
(void)({ const Value t115846 = P15_57089; ({ const Value t115847[] = {r4_57091, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115846, NM(127), SITE(75550), t115847, uint32_t(4)); }); });
(void)({ const Value t115848 = P15_57089; ({ const Value t115849[] = {r4_57091, Value(0.6), TX(123), Value(0.7)}; invoke(t115848, NM(117), SITE(75551), t115849, uint32_t(4)); }); });
(void)({ const Value t115850 = P15_57089; ({ const Value t115851[] = {({ const Value t115852[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx3_445, undefined, t115852, uint32_t(5)); }), TX(165)}; invoke(t115850, NM(116), SITE(75552), t115851, uint32_t(2)); }); });
{ double x_57093 = 10.0;
for (; (x_57093 < 80.0); (void)(x_57093 = (x_57093 + 14.0))) {
(void)({ const Value t115854 = P15_57089; ({ const Value t115855[] = {({ const Value t115856[] = {Value(x_57093), Value(209.0), Value(2.4)}; call(G.ov3_446, undefined, t115856, uint32_t(3)); }), ((Jmod(x_57093, 28.0) == 10.0) ? TX(149) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t115854, NM(129), SITE(75553), t115855, uint32_t(2)); }); });
} }
return undefined;
}
// rear 17277
Value w8503(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57532 = c[0]; 
(void)({ const Value t118952 = P15_57532; ({ const Value t118953[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t118952, NM(150), SITE(76574), t118953, uint32_t(3)); }); });
(void)({ const Value t118954 = P15_57532; ({ const Value t118955[] = {({ const Value t118956[] = {TX(7746)}; call(G.m_577, undefined, t118956, uint32_t(1)); }), TX(70)}; invoke(t118954, NM(116), SITE(76575), t118955, uint32_t(2)); }); });
Value Q6_57533 = ({ const Value t118957[] = {G.S7_587, TX(7747)}; call(G.hull_578, undefined, t118957, uint32_t(2)); });
(void)({ const Value t118958 = P15_57532; ({ const Value t118959[] = {Q6_57533}; invoke(t118958, NM(116), SITE(76576), t118959, uint32_t(1)); }); });
(void)({ const Value t118960[] = {P15_57532, Q6_57533, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round3_581, undefined, t118960, uint32_t(6)); });
(void)({ const Value t118961 = P15_57532; ({ const Value t118962[] = {({ const Value t118963[] = {TX(7748)}; call(G.m_577, undefined, t118963, uint32_t(1)); }), TX(70)}; invoke(t118961, NM(116), SITE(76577), t118962, uint32_t(2)); }); });
(void)({ const Value t118964 = P15_57532; ({ const Value t118965[] = {({ const Value t118966[] = {TX(7749)}; call(G.m_577, undefined, t118966, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t118964, NM(127), SITE(76578), t118965, uint32_t(4)); }); });
{ double y_57536 = 102.4;
for (; (y_57536 < 120.0); (void)(y_57536 = (y_57536 + 1.6))) {
(void)({ const Value t118968 = P15_57532; ({ const Value t118969[] = {glue({TX(89), Value((-(50.0 - ((y_57536 - 101.0) * 0.5)))), TX(1), Value(y_57536), TX(7341), Value((50.0 - ((y_57536 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t118968, NM(117), SITE(76579), t118969, uint32_t(4)); }); });
} }
(void)({ const Value t118970 = P15_57532; ({ const Value t118971[] = {({ const Value t118972[] = {TX(7750)}; call(G.s_576, undefined, t118972, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.28)})})}; invoke(t118970, NM(135), SITE(76580), t118971, uint32_t(4)); }); });
(void)({ const Value t118973 = P15_57532; ({ const Value t118974[] = {({ const Value t118975[] = {TX(7751)}; call(G.s_576, undefined, t118975, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118973, NM(135), SITE(76581), t118974, uint32_t(4)); }); });
(void)({ const Value t118976 = P15_57532; ({ const Value t118977[] = {TX(7752), Value(1.5), TX(70)}; invoke(t118976, NM(117), SITE(76582), t118977, uint32_t(3)); }); });
(void)({ const Value t118978 = P15_57532; ({ const Value t118979[] = {TX(7753), Value(0.8), TX(70)}; invoke(t118978, NM(117), SITE(76583), t118979, uint32_t(3)); }); });
(void)({ const Value t118980 = P15_57532; ({ const Value t118981[] = {TX(7754), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t118980, NM(117), SITE(76584), t118981, uint32_t(3)); }); });
Value K2_57534 = ({ const Value t118982[] = {TX(7755)}; call(G.m_577, undefined, t118982, uint32_t(1)); });
(void)({ const Value t118983 = P15_57532; ({ const Value t118984[] = {K2_57534, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(281), Value(0.16)}), listed({Value(0.5), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t118983, NM(127), SITE(76585), t118984, uint32_t(4)); }); });
(void)({ const Value t118985 = P15_57532; ({ const Value t118986[] = {({ const Value t118987[] = {TX(7756)}; call(G.s_576, undefined, t118987, uint32_t(1)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t118985, NM(128), SITE(76586), t118986, uint32_t(4)); }); });
(void)({ const Value t118988 = P15_57532; ({ const Value t118989[] = {TX(7757), Value(0.5), TX(123), Value(0.85)}; invoke(t118988, NM(117), SITE(76587), t118989, uint32_t(4)); }); });
(void)({ const Value t118990 = P15_57532; ({ const Value t118991[] = {({ const Value t118992[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box3_580, undefined, t118992, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t118990, NM(116), SITE(76588), t118991, uint32_t(2)); }); });
(void)({ const Value t118993 = P15_57532; ({ const Value t118994[] = {TX(287), ({ const Value t118995[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box3_580, undefined, t118995, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t118993, NM(133), SITE(76589), t118994, uint32_t(3)); }); });
{ double x_57537 = (-18.0);
for (; (x_57537 < 19.0); (void)(x_57537 = (x_57537 + 1.8))) {
(void)({ const Value t118997 = P15_57532; ({ const Value t118998[] = {glue({TX(89), Value(x_57537), TX(7758)}), Value(0.18), TX(70), Value(0.3)}; invoke(t118997, NM(117), SITE(76590), t118998, uint32_t(4)); }); });
} }
Value L5_57535 = ({ const Value t118999[] = {TX(7759)}; call(G.s_576, undefined, t118999, uint32_t(1)); });
(void)({ const Value t119000 = P15_57532; ({ const Value t119001[] = {L5_57535, TX(70)}; invoke(t119000, NM(129), SITE(76591), t119001, uint32_t(2)); }); });
(void)({ const Value t119002 = P15_57532; ({ const Value t119003[] = {L5_57535, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t119002, NM(135), SITE(76592), t119003, uint32_t(4)); }); });
(void)({ const Value t119004 = P15_57532; ({ const Value t119005[] = {L5_57535, Value(0.7), TX(70), Value(0.95)}; invoke(t119004, NM(128), SITE(76593), t119005, uint32_t(4)); }); });
(void)({ const Value t119006 = P15_57532; ({ const Value t119007[] = {TX(143), ({ const Value t119008[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring_579, undefined, t119008, uint32_t(3)); })}; invoke(t119006, NM(133), SITE(76594), t119007, uint32_t(2)); }); });
(void)({ const Value t119009 = P15_57532; ({ const Value t119010[] = {TX(60), ({ const Value t119011[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring_579, undefined, t119011, uint32_t(3)); })}; invoke(t119009, NM(133), SITE(76595), t119010, uint32_t(2)); }); });
(void)({ const Value t119012 = P15_57532; ({ const Value t119013[] = {TX(60), ({ const Value t119014[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring_579, undefined, t119014, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t119012, NM(133), SITE(76596), t119013, uint32_t(3)); }); });
(void)({ const Value t119015 = P15_57532; ({ const Value t119016[] = {TX(144), ({ const Value t119017[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring_579, undefined, t119017, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t119015, NM(133), SITE(76597), t119016, uint32_t(3)); }); });
(void)({ const Value t119018 = P15_57532; ({ const Value t119019[] = {({ const Value t119020[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring_579, undefined, t119020, uint32_t(3)); }), Value(0.8), TX(6947), Value(0.8)}; invoke(t119018, NM(128), SITE(76598), t119019, uint32_t(4)); }); });
for (Walk t119021(listed({Value(57.2), Value(36.4), Value(25.8)})); t119021.next();) { Value x_57538 = t119021.now();
{ double i_57539 = (-3.0);
for (; (i_57539 < 4.0); (i_57539 = (i_57539 + 1.0))) {
{
double h4_57540 = std::sqrt((20.0 - (({ double t119023 = i_57539; (t119023 * i_57539); }) * 1.44)));
(void)({ const Value t119024 = P15_57532; ({ const Value t119025[] = {glue({TX(89), add(x_57538, Value((i_57539 * 1.2))), TX(1), Value((81.2 - (h4_57540 * 0.8))), TX(7684), Value((81.2 + (h4_57540 * 0.8)))}), Value(0.2), TX(70), Value(0.3)}; invoke(t119024, NM(128), SITE(76599), t119025, uint32_t(4)); }); });
}
} }
}
for (Walk t119026(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t119026.next();) { Value x_57541 = t119026.now();
(void)({ const Value t119027 = P15_57532; ({ const Value t119028[] = {({ const Value t119029[] = {x_57541, Value(81.2), Value(4.6)}; call(G.ring_579, undefined, t119029, uint32_t(3)); }), Value(0.3), TX(92), Value(0.16)}; invoke(t119027, NM(128), SITE(76600), t119028, uint32_t(4)); }); });
}
(void)({ const Value t119030 = P15_57532; ({ const Value t119031[] = {({ const Value t119032[] = {TX(7760)}; call(G.s_576, undefined, t119032, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t119030, NM(128), SITE(76601), t119031, uint32_t(4)); }); });
(void)({ const Value t119033 = P15_57532; ({ const Value t119034[] = {({ const Value t119035[] = {TX(7761)}; call(G.s_576, undefined, t119035, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t119033, NM(135), SITE(76602), t119034, uint32_t(4)); }); });
(void)({ const Value t119036 = P15_57532; ({ const Value t119037[] = {({ const Value t119038[] = {TX(7762)}; call(G.s_576, undefined, t119038, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t119036, NM(128), SITE(76603), t119037, uint32_t(4)); }); });
(void)({ const Value t119039[] = {P15_57532, Q6_57533, Value(66.0), Value(74.6), TX(113), Value(0.42)}; call(G.band2_582, undefined, t119039, uint32_t(6)); });
(void)({ const Value t119040 = P15_57532; ({ const Value t119041[] = {({ const Value t119042[] = {TX(7763)}; call(G.m_577, undefined, t119042, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1974), Value(0.45)})})}; invoke(t119040, NM(127), SITE(76604), t119041, uint32_t(4)); }); });
(void)({ const Value t119043 = P15_57532; ({ const Value t119044[] = {({ const Value t119045[] = {TX(7764)}; call(G.s_576, undefined, t119045, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(1.0), TX(1974), Value(0.4)})})}; invoke(t119043, NM(135), SITE(76605), t119044, uint32_t(4)); }); });
(void)({ const Value t119046 = P15_57532; ({ const Value t119047[] = {({ const Value t119048[] = {TX(7765)}; call(G.m_577, undefined, t119048, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119046, NM(127), SITE(76606), t119047, uint32_t(4)); }); });
(void)({ const Value t119049 = P15_57532; ({ const Value t119050[] = {({ const Value t119051[] = {TX(7766)}; call(G.s_576, undefined, t119051, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t119049, NM(117), SITE(76607), t119050, uint32_t(4)); }); });
(void)({ const Value t119052 = P15_57532; ({ const Value t119053[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t119052, NM(136), SITE(76608), t119053, uint32_t(4)); }); });
(void)({ const Value t119054[] = {P15_57532, Q6_57533, Value(34.0), Value(42.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t119054, uint32_t(6)); });
(void)({ const Value t119055 = P15_57532; ({ const Value t119056[] = {({ const Value t119057[] = {TX(7767)}; call(G.s_576, undefined, t119057, uint32_t(1)); }), TX(70)}; invoke(t119055, NM(116), SITE(76609), t119056, uint32_t(2)); }); });
(void)({ const Value t119058 = P15_57532; ({ const Value t119059[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t119058, NM(153), SITE(76610), t119059, uint32_t(5)); }); });
(void)({ const Value t119060 = P15_57532; ({ const Value t119061[] = {({ const Value t119062[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring_579, undefined, t119062, uint32_t(4)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t119060, NM(117), SITE(76611), t119061, uint32_t(4)); }); });
if (!truthy(get(get(P15_57532, NM(171), SITE(76612)), NM(1194), SITE(76613)))) {
{
Value W9_57542 = ({ const Value t119063[] = {TX(7768)}; call(G.m_577, undefined, t119063, uint32_t(1)); });
(void)({ const Value t119064 = P15_57532; ({ const Value t119065[] = {W9_57542}; invoke(t119064, NM(116), SITE(76614), t119065, uint32_t(1)); }); });
(void)({ const Value t119066 = P15_57532; ({ const Value t119067[] = {W9_57542, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.24)}), listed({Value(0.86), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t119066, NM(127), SITE(76615), t119067, uint32_t(4)); }); });
(void)({ const Value t119068 = P15_57532; ({ const Value t119069[] = {W9_57542, Value(0.4), TX(123), Value(0.75)}; invoke(t119068, NM(117), SITE(76616), t119069, uint32_t(4)); }); });
(void)({ const Value t119070 = P15_57532; ({ const Value t119071[] = {({ const Value t119072[] = {TX(7769)}; call(G.s_576, undefined, t119072, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t119070, NM(128), SITE(76617), t119071, uint32_t(4)); }); });
(void)({ const Value t119073 = P15_57532; ({ const Value t119074[] = {TX(7770), Value(0.3), TX(123), Value(0.5)}; invoke(t119073, NM(128), SITE(76618), t119074, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 25892
Value w8742(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58517 = c[0]; 
Value b_58518 = ({ const Value t123259[] = {TX(8356)}; call(G.shut_739, undefined, t123259, uint32_t(1)); });
(void)({ const Value t123260 = P15_58517; ({ const Value t123261[] = {b_58518, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123260, NM(127), SITE(78285), t123261, uint32_t(4)); }); });
(void)({ const Value t123262 = P15_58517; ({ const Value t123263[] = {({ const Value t123264[] = {TX(8357)}; call(G.run2_740, undefined, t123264, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123262, NM(117), SITE(78286), t123263, uint32_t(4)); }); });
(void)({ const Value t123265 = P15_58517; ({ const Value t123266[] = {({ const Value t123267[] = {TX(8358)}; call(G.run2_740, undefined, t123267, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123265, NM(117), SITE(78287), t123266, uint32_t(4)); }); });
(void)({ const Value t123268 = P15_58517; ({ const Value t123269[] = {({ const Value t123270[] = {TX(8359)}; call(G.run2_740, undefined, t123270, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123268, NM(117), SITE(78288), t123269, uint32_t(4)); }); });
for (Walk t123271(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t123271.next();) { Value y_58519 = t123271.now();
(void)({ const Value t123272 = P15_58517; ({ const Value t123273[] = {glue({TX(8360), y_58519, TX(8361)}), Value(0.45), TX(70), Value(0.8)}; invoke(t123272, NM(117), SITE(78289), t123273, uint32_t(4)); }); });
}
return undefined;
}
// rear 26041
Value w8748(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58554 = c[0]; 
(void)({ const Value t123521 = P15_58554; ({ const Value t123522[] = {({ const Value t123523[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box4_742, undefined, t123523, uint32_t(4)); }), TX(70)}; invoke(t123521, NM(116), SITE(78367), t123522, uint32_t(2)); }); });
(void)({ const Value t123524 = P15_58554; ({ const Value t123525[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t123524, NM(150), SITE(78368), t123525, uint32_t(3)); }); });
(void)({ const Value t123526 = P15_58554; ({ const Value t123527[] = {({ const Value t123528[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123528, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t123526, NM(127), SITE(78369), t123527, uint32_t(4)); }); });
(void)({ const Value t123529 = P15_58554; ({ const Value t123530[] = {({ const Value t123531[] = {G.E56r_761}; call(G.half_737, undefined, t123531, uint32_t(1)); }), TX(119)}; invoke(t123529, NM(116), SITE(78370), t123530, uint32_t(2)); }); });
(void)({ const Value t123532 = P15_58554; ({ const Value t123533[] = {({ const Value t123534[] = {TX(8383)}; call(G.half_737, undefined, t123534, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t123532, NM(127), SITE(78371), t123533, uint32_t(4)); }); });
(void)({ const Value t123535 = P15_58554; ({ const Value t123536[] = {({ const Value t123537[] = {TX(8384)}; call(G.arch_738, undefined, t123537, uint32_t(1)); }), Value(0.5), TX(129), Value(0.5)}; invoke(t123535, NM(117), SITE(78372), t123536, uint32_t(4)); }); });
(void)({ const Value t123538 = P15_58554; ({ const Value t123539[] = {({ const Value t123540[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box4_742, undefined, t123540, uint32_t(5)); }), TX(70)}; invoke(t123538, NM(116), SITE(78373), t123539, uint32_t(2)); }); });
(void)({ const Value t123541 = P15_58554; ({ const Value t123542[] = {({ const Value t123543[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box4_742, undefined, t123543, uint32_t(5)); }), TX(70)}; invoke(t123541, NM(116), SITE(78374), t123542, uint32_t(2)); }); });
(void)({ const Value t123544 = P15_58554; ({ const Value t123545[] = {({ const Value t123546[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box4_742, undefined, t123546, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t123544, NM(127), SITE(78375), t123545, uint32_t(4)); }); });
(void)({ const Value t123547 = P15_58554; ({ const Value t123548[] = {({ const Value t123549[] = {TX(8385)}; call(G.shut_739, undefined, t123549, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t123547, NM(135), SITE(78376), t123548, uint32_t(4)); }); });
(void)({ const Value t123550 = P15_58554; ({ const Value t123551[] = {({ const Value t123552[] = {TX(8386)}; call(G.run2_740, undefined, t123552, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123550, NM(128), SITE(78377), t123551, uint32_t(4)); }); });
(void)({ const Value t123553 = P15_58554; ({ const Value t123554[] = {({ const Value t123555[] = {TX(8387)}; call(G.half_737, undefined, t123555, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t123553, NM(127), SITE(78378), t123554, uint32_t(4)); }); });
Value b_58555 = ({ const Value t123556[] = {TX(8388)}; call(G.half_737, undefined, t123556, uint32_t(1)); });
(void)({ const Value t123557 = P15_58554; ({ const Value t123558[] = {b_58555}; invoke(t123557, NM(116), SITE(78379), t123558, uint32_t(1)); }); });
(void)({ const Value t123559 = P15_58554; ({ const Value t123560[] = {b_58555, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.2), TX(1974), Value(0.4)}), listed({Value(0.42), TX(1974), Value(0.05)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.82), TX(113), Value(0.1)}), listed({Value(0.9), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t123559, NM(127), SITE(78380), t123560, uint32_t(4)); }); });
(void)({ const Value t123561 = P15_58554; ({ const Value t123562[] = {b_58555, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1974), Value(0.65)}), listed({Value(0.08), TX(1974), Value(0.25)}), listed({Value(0.2), TX(1974), Value(0.0)}), listed({Value(0.8), TX(1974), Value(0.0)}), listed({Value(0.92), TX(1974), Value(0.25)}), listed({Value(1.0), TX(1974), Value(0.65)})})}; invoke(t123561, NM(131), SITE(78381), t123562, uint32_t(4)); }); });
(void)({ const Value t123563 = P15_58554; ({ const Value t123564[] = {({ const Value t123565[] = {TX(8389)}; call(G.half_737, undefined, t123565, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.34)}), listed({Value(0.75), TX(281), Value(0.12)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123563, NM(127), SITE(78382), t123564, uint32_t(4)); }); });
(void)({ const Value t123566 = P15_58554; ({ const Value t123567[] = {({ const Value t123568[] = {TX(8390)}; call(G.arch_738, undefined, t123568, uint32_t(1)); }), Value(0.45), TX(123), Value(0.28)}; invoke(t123566, NM(117), SITE(78383), t123567, uint32_t(4)); }); });
(void)({ const Value t123569 = P15_58554; ({ const Value t123570[] = {({ const Value t123571[] = {TX(8391)}; call(G.run2_740, undefined, t123571, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t123569, NM(128), SITE(78384), t123570, uint32_t(4)); }); });
(void)({ const Value t123572 = P15_58554; ({ const Value t123573[] = {({ const Value t123574[] = {TX(8392)}; call(G.run2_740, undefined, t123574, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t123572, NM(128), SITE(78385), t123573, uint32_t(4)); }); });
(void)({ const Value t123575 = P15_58554; ({ const Value t123576[] = {({ const Value t123577[] = {TX(8393)}; call(G.half_737, undefined, t123577, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t123575, NM(127), SITE(78386), t123576, uint32_t(4)); }); });
(void)({ const Value t123578 = P15_58554; ({ const Value t123579[] = {({ const Value t123580[] = {TX(8394)}; call(G.arch_738, undefined, t123580, uint32_t(1)); }), Value(0.6), TX(123), Value(0.85)}; invoke(t123578, NM(117), SITE(78387), t123579, uint32_t(4)); }); });
(void)({ const Value t123581 = P15_58554; ({ const Value t123582[] = {({ const Value t123583[] = {TX(8395)}; call(G.arch_738, undefined, t123583, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123581, NM(117), SITE(78388), t123582, uint32_t(4)); }); });
(void)({ const Value t123584 = P15_58554; ({ const Value t123585[] = {({ const Value t123586[] = {TX(8396)}; call(G.arch_738, undefined, t123586, uint32_t(1)); }), Value(0.4), TX(123), Value(0.3)}; invoke(t123584, NM(117), SITE(78389), t123585, uint32_t(4)); }); });
(void)({ const Value t123587 = P15_58554; ({ const Value t123588[] = {({ const Value t123589[] = {TX(8397)}; call(G.half_737, undefined, t123589, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t123587, NM(127), SITE(78390), t123588, uint32_t(4)); }); });
(void)({ const Value t123590 = P15_58554; ({ const Value t123591[] = {({ const Value t123592[] = {TX(8398)}; call(G.half_737, undefined, t123592, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1974), Value(0.12)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t123590, NM(127), SITE(78391), t123591, uint32_t(4)); }); });
(void)({ const Value t123593 = P15_58554; ({ const Value t123594[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t123593, NM(136), SITE(78392), t123594, uint32_t(4)); }); });
(void)({ const Value t123595 = P15_58554; ({ const Value t123596[] = {({ const Value t123597[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov4_741, undefined, t123597, uint32_t(3)); }), TX(119)}; invoke(t123595, NM(116), SITE(78393), t123596, uint32_t(2)); }); });
(void)({ const Value t123598 = P15_58554; ({ const Value t123599[] = {({ const Value t123600[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box4_742, undefined, t123600, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t123598, NM(116), SITE(78394), t123599, uint32_t(3)); }); });
(void)({ const Value t123601 = P15_58554; ({ const Value t123602[] = {TX(287), ({ const Value t123603[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box4_742, undefined, t123603, uint32_t(5)); }), TX(6947)}; invoke(t123601, NM(133), SITE(78395), t123602, uint32_t(3)); }); });
Value L5_58556 = TX(8399);
(void)({ const Value t123604 = P15_58554; ({ const Value t123605[] = {({ const Value t123606[] = {TX(8400)}; call(G.shut_739, undefined, t123606, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123604, NM(129), SITE(78396), t123605, uint32_t(3)); }); });
(void)({ const Value t123607 = P15_58554; ({ const Value t123608[] = {TX(60), ({ const Value t123609[] = {L5_58556}; call(G.shut_739, undefined, t123609, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t123607, NM(133), SITE(78397), t123608, uint32_t(3)); }); });
(void)({ const Value t123610 = P15_58554; ({ const Value t123611[] = {TX(143), ({ const Value t123612[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov4_741, undefined, t123612, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t123610, NM(133), SITE(78398), t123611, uint32_t(3)); }); });
(void)({ const Value t123613 = P15_58554; ({ const Value t123614[] = {TX(144), ({ const Value t123615[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov4_741, undefined, t123615, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t123613, NM(133), SITE(78399), t123614, uint32_t(3)); }); });
(void)({ const Value t123616 = P15_58554; ({ const Value t123617[] = {({ const Value t123618[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov4_741, undefined, t123618, uint32_t(4)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t123616, NM(128), SITE(78400), t123617, uint32_t(4)); }); });
(void)({ const Value t123619 = P15_58554; ({ const Value t123620[] = {({ const Value t123621[] = {L5_58556}; call(G.shut_739, undefined, t123621, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t123619, NM(135), SITE(78401), t123620, uint32_t(4)); }); });
(void)({ const Value t123622 = P15_58554; ({ const Value t123623[] = {({ const Value t123624[] = {TX(8401)}; call(G.shut_739, undefined, t123624, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t123622, NM(129), SITE(78402), t123623, uint32_t(2)); }); });
(void)({ const Value t123625 = P15_58554; ({ const Value t123626[] = {({ const Value t123627[] = {TX(8402)}; call(G.shut_739, undefined, t123627, uint32_t(1)); }), TX(70)}; invoke(t123625, NM(116), SITE(78403), t123626, uint32_t(2)); }); });
(void)({ const Value t123628 = P15_58554; ({ const Value t123629[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t123628, NM(153), SITE(78404), t123629, uint32_t(5)); }); });
(void)({ const Value t123630 = P15_58554; ({ const Value t123631[] = {({ const Value t123632[] = {TX(8403)}; call(G.run2_740, undefined, t123632, uint32_t(1)); }), Value(0.55), TX(123), Value(0.75)}; invoke(t123630, NM(128), SITE(78405), t123631, uint32_t(4)); }); });
(void)({ const Value t123633 = P15_58554; ({ const Value t123634[] = {({ const Value t123635[] = {TX(8404)}; call(G.run2_740, undefined, t123635, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123633, NM(128), SITE(78406), t123634, uint32_t(4)); }); });
return undefined;
}
// p 29854
Value f8943(Value q2_59470, Value t_59471, Value x_59461, Value y_59462) { 
return glue({({ const Value t129637 = add(x_59461, Value((std::cos(((num(t_59471) * M_PI) / 180.0)) * num(q2_59470)))); ({ const Value t129638[] = {Value(2.0)}; invoke(t129637, NM(437), SITE(80627), t129638, uint32_t(1)); }); }), TX(1), ({ const Value t129639 = add(y_59462, Value((std::sin(((num(t_59471) * M_PI) / 180.0)) * num(q2_59470)))); ({ const Value t129640[] = {Value(2.0)}; invoke(t129639, NM(437), SITE(80628), t129640, uint32_t(1)); }); })});
}
// s2 30747
Value f8975(Value d_59634, Value P15_59631, Value c2_59632) { 
(void)({ const Value t131235 = P15_59631; ({ const Value t131236[] = {d_59634, c2_59632}; invoke(t131235, NM(129), SITE(81235), t131236, uint32_t(2)); }); });
(void)({ const Value t131237 = P15_59631; ({ const Value t131238[] = {d_59634, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t131237, NM(128), SITE(81236), t131238, uint32_t(4)); }); });
return undefined;
}
// dash 33469
Value w9072(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60361 = c[0]; 
(void)({ const Value t135872 = P15_60361; ({ const Value t135873[] = {({ const Value t135874[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t135874, uint32_t(5)); }), TX(70)}; invoke(t135872, NM(116), SITE(83036), t135873, uint32_t(2)); }); });
(void)({ const Value t135875 = P15_60361; ({ const Value t135876[] = {({ const Value t135877[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box4_742, undefined, t135877, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t135875, NM(127), SITE(83037), t135876, uint32_t(4)); }); });
(void)({ const Value t135878 = P15_60361; ({ const Value t135879[] = {({ const Value t135880[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box4_742, undefined, t135880, uint32_t(4)); }), TX(70)}; invoke(t135878, NM(116), SITE(83038), t135879, uint32_t(2)); }); });
Value d_60362 = ({ const Value t135881[] = {TX(10787)}; call(G.shut_739, undefined, t135881, uint32_t(1)); });
(void)({ const Value t135882 = P15_60361; ({ const Value t135883[] = {d_60362, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t135882, NM(116), SITE(83039), t135883, uint32_t(2)); }); });
(void)({ const Value t135884 = P15_60361; ({ const Value t135885[] = {d_60362, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t135884, NM(127), SITE(83040), t135885, uint32_t(4)); }); });
Value w_60363 = ({ const Value t135886[] = {TX(10788)}; call(G.shut_739, undefined, t135886, uint32_t(1)); });
(void)({ const Value t135887 = P15_60361; ({ const Value t135888[] = {w_60363, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t135887, NM(127), SITE(83041), t135888, uint32_t(4)); }); });
{ double x_60364 = 34.0;
for (; (x_60364 < 128.0); (void)(x_60364 = (x_60364 + 3.0))) {
(void)({ const Value t135890 = P15_60361; ({ const Value t135891[] = {glue({TX(89), Value(x_60364), TX(10789)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t135890, NM(117), SITE(83042), t135891, uint32_t(4)); }); });
} }
for (Walk t135892(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t135892.next();) { Value y_60365 = t135892.now();
(void)({ const Value t135893 = P15_60361; ({ const Value t135894[] = {glue({TX(10223), y_60365, TX(10790), Value((num(y_60365) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t135893, NM(117), SITE(83043), t135894, uint32_t(4)); }); });
}
(void)({ const Value t135895 = P15_60361; ({ const Value t135896[] = {({ const Value t135897[] = {TX(10791)}; call(G.run2_740, undefined, t135897, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t135895, NM(117), SITE(83044), t135896, uint32_t(4)); }); });
(void)({ const Value t135898 = P15_60361; ({ const Value t135899[] = {({ const Value t135900[] = {TX(10792)}; call(G.shut_739, undefined, t135900, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t135898, NM(127), SITE(83045), t135899, uint32_t(4)); }); });
(void)({ const Value t135901 = P15_60361; ({ const Value t135902[] = {({ const Value t135903[] = {TX(10793)}; call(G.shut_739, undefined, t135903, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t135901, NM(127), SITE(83046), t135902, uint32_t(4)); }); });
(void)({ const Value t135904 = P15_60361; ({ const Value t135905[] = {({ const Value t135906[] = {TX(10794)}; call(G.run2_740, undefined, t135906, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t135904, NM(117), SITE(83047), t135905, uint32_t(4)); }); });
(void)({ const Value t135907 = P15_60361; ({ const Value t135908[] = {({ const Value t135909[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135909, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t135907, NM(116), SITE(83048), t135908, uint32_t(2)); }); });
(void)({ const Value t135910 = P15_60361; ({ const Value t135911[] = {({ const Value t135912[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135912, uint32_t(5)); }), Value(0.4), TX(152), Value(0.7)}; invoke(t135910, NM(117), SITE(83049), t135911, uint32_t(4)); }); });
(void)({ const Value t135913 = P15_60361; ({ const Value t135914[] = {({ const Value t135915[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t135915, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t135913, NM(116), SITE(83050), t135914, uint32_t(2)); }); });
for (Walk t135916(listed({Value(39.3), Value(52.7)})); t135916.next();) { Value x_60366 = t135916.now();
{
(void)({ const Value t135917 = P15_60361; ({ const Value t135918[] = {({ const Value t135919[] = {x_60366, Value((-35.8)), Value(1.5)}; call(G.ov4_741, undefined, t135919, uint32_t(3)); }), TX(152)}; invoke(t135917, NM(116), SITE(83051), t135918, uint32_t(2)); }); });
(void)({ const Value t135920 = P15_60361; ({ const Value t135921[] = {({ const Value t135922[] = {x_60366, Value((-35.8)), Value(0.7)}; call(G.ov4_741, undefined, t135922, uint32_t(3)); }), TX(70)}; invoke(t135920, NM(116), SITE(83052), t135921, uint32_t(2)); }); });
}
}
(void)({ const Value t135923 = P15_60361; ({ const Value t135924[] = {({ const Value t135925[] = {TX(10795)}; call(G.shut_739, undefined, t135925, uint32_t(1)); }), Value(0.4), TX(70), Value(0.9)}; invoke(t135923, NM(117), SITE(83053), t135924, uint32_t(4)); }); });
(void)({ const Value t135926 = P15_60361; ({ const Value t135927[] = {({ const Value t135928[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box4_742, undefined, t135928, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t135926, NM(116), SITE(83054), t135927, uint32_t(3)); }); });
(void)({ const Value t135929[] = {P15_60361, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent2_750, undefined, t135929, uint32_t(7)); });
for (Walk t135930(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t135930.next();) { const Value t135931 = listOf(t135930.now()); Value x_60367 = element(t135931, 0.0); Value c2_60368 = element(t135931, 1.0);
{
(void)({ const Value t135932 = P15_60361; ({ const Value t135933[] = {({ const Value t135934[] = {x_60367, Value((-39.4)), Value(1.7)}; call(G.ov4_741, undefined, t135934, uint32_t(3)); }), TX(70)}; invoke(t135932, NM(116), SITE(83055), t135933, uint32_t(2)); }); });
(void)({ const Value t135935 = P15_60361; ({ const Value t135936[] = {({ const Value t135937[] = {x_60367, Value((-39.4)), Value(1.3)}; call(G.ov4_741, undefined, t135937, uint32_t(3)); }), c2_60368}; invoke(t135935, NM(116), SITE(83056), t135936, uint32_t(2)); }); });
(void)({ const Value t135938 = P15_60361; ({ const Value t135939[] = {({ const Value t135940[] = {Value((num(x_60367) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov4_741, undefined, t135940, uint32_t(3)); }), TX(92), Value(0.35)}; invoke(t135938, NM(116), SITE(83057), t135939, uint32_t(3)); }); });
}
}
(void)({ const Value t135941 = P15_60361; ({ const Value t135942[] = {({ const Value t135943[] = {TX(10796)}; call(G.run2_740, undefined, t135943, uint32_t(1)); }), Value(1.3), TX(128), Value(1.0)}; invoke(t135941, NM(117), SITE(83058), t135942, uint32_t(4)); }); });
(void)({ const Value t135944 = P15_60361; ({ const Value t135945[] = {({ const Value t135946[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov4_741, undefined, t135946, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t135944, NM(116), SITE(83059), t135945, uint32_t(2)); }); });
(void)({ const Value t135947 = P15_60361; ({ const Value t135948[] = {({ const Value t135949[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov4_741, undefined, t135949, uint32_t(3)); }), TX(92), Value(0.3)}; invoke(t135947, NM(116), SITE(83060), t135948, uint32_t(3)); }); });
return undefined;
}
// rear 34063
Value w9096(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60480 = c[0]; 
(void)({ const Value t137065 = P15_60480; ({ const Value t137066[] = {({ const Value t137067[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box4_742, undefined, t137067, uint32_t(4)); }), TX(70)}; invoke(t137065, NM(116), SITE(83440), t137066, uint32_t(2)); }); });
(void)({ const Value t137068 = P15_60480; ({ const Value t137069[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t137068, NM(150), SITE(83441), t137069, uint32_t(3)); }); });
(void)({ const Value t137070[] = {P15_60480, ({ const Value t137071[] = {G.E52r_906}; call(G.half_737, undefined, t137071, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint_744, undefined, t137070, uint32_t(6)); });
Value V5_60481 = ({ const Value t137072[] = {TX(10993)}; call(G.half_737, undefined, t137072, uint32_t(1)); });
(void)({ const Value t137073 = P15_60480; ({ const Value t137074[] = {V5_60481, TX(70)}; invoke(t137073, NM(116), SITE(83442), t137074, uint32_t(2)); }); });
(void)({ const Value t137075 = P15_60480; ({ const Value t137076[] = {({ const Value t137077[] = {TX(10994)}; call(G.half_737, undefined, t137077, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t137075, NM(127), SITE(83443), t137076, uint32_t(4)); }); });
(void)({ const Value t137078 = P15_60480; ({ const Value t137079[] = {({ const Value t137080[] = {TX(10995)}; call(G.half_737, undefined, t137080, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t137078, NM(116), SITE(83444), t137079, uint32_t(2)); }); });
for (Walk t137081(listed({Value(92.8), Value(93.8)})); t137081.next();) { Value y_60486 = t137081.now();
(void)({ const Value t137082 = P15_60480; ({ const Value t137083[] = {glue({TX(10996), y_60486, TX(10997)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t137082, NM(117), SITE(83445), t137083, uint32_t(4)); }); });
}
(void)({ const Value t137084 = P15_60480; ({ const Value t137085[] = {({ const Value t137086[] = {TX(10998)}; call(G.shut_739, undefined, t137086, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t137084, NM(135), SITE(83446), t137085, uint32_t(4)); }); });
(void)({ const Value t137087 = P15_60480; ({ const Value t137088[] = {({ const Value t137089[] = {TX(10999)}; call(G.run2_740, undefined, t137089, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t137087, NM(128), SITE(83447), t137088, uint32_t(4)); }); });
(void)({ const Value t137090 = P15_60480; ({ const Value t137091[] = {({ const Value t137092[] = {TX(11000)}; call(G.half_737, undefined, t137092, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(113), Value(0.45)}), listed({Value(0.45), TX(113), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t137090, NM(127), SITE(83448), t137091, uint32_t(4)); }); });
for (Walk t137093(listed({Value(1.0)})); t137093.next();) { Value k_60487 = t137093.now();
{
Value d_60488 = ({ const Value t137094[] = {TX(11001)}; call(G.shut_739, undefined, t137094, uint32_t(1)); });
(void)({ const Value t137095 = P15_60480; ({ const Value t137096[] = {d_60488}; invoke(t137095, NM(129), SITE(83449), t137096, uint32_t(1)); }); });
(void)({ const Value t137097 = P15_60480; ({ const Value t137098[] = {d_60488, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t137097, NM(135), SITE(83450), t137098, uint32_t(4)); }); });
(void)({ const Value t137099 = P15_60480; ({ const Value t137100[] = {d_60488, Value(0.35), TX(123), Value(0.6)}; invoke(t137099, NM(128), SITE(83451), t137100, uint32_t(4)); }); });
(void)({ k_60487; undefined; });
}
}
(void)({ const Value t137101 = P15_60480; ({ const Value t137102[] = {({ const Value t137103[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t137103, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t137101, NM(116), SITE(83452), t137102, uint32_t(2)); }); });
for (Walk t137104(listed({Value(88.0), Value(89.4), Value(90.8)})); t137104.next();) { Value y_60489 = t137104.now();
(void)({ const Value t137105 = P15_60480; ({ const Value t137106[] = {glue({TX(11002), y_60489, TX(11003)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t137105, NM(117), SITE(83453), t137106, uint32_t(4)); }); });
}
Value K2_60482 = ({ const Value t137107[] = {TX(11004)}; call(G.shut_739, undefined, t137107, uint32_t(1)); });
(void)({ const Value t137108 = P15_60480; ({ const Value t137109[] = {K2_60482, TX(70)}; invoke(t137108, NM(129), SITE(83454), t137109, uint32_t(2)); }); });
{ double i_60490 = 1.0;
for (; (i_60490 < 6.0); (i_60490 = (i_60490 + 1.0))) {
(void)({ const Value t137111 = P15_60480; ({ const Value t137112[] = {glue({TX(89), Value(((85.0 - (i_60490 * 2.4)) - 0.6)), TX(1), Value((83.6 + (i_60490 * 1.5))), TX(69), Value((60.0 - (i_60490 * 0.5))), TX(1), Value((85.6 + (i_60490 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t137111, NM(128), SITE(83455), t137112, uint32_t(4)); }); });
} }
(void)({ const Value t137113 = P15_60480; ({ const Value t137114[] = {K2_60482, Value(0.4), TX(123), Value(0.6)}; invoke(t137113, NM(128), SITE(83456), t137114, uint32_t(4)); }); });
(void)({ const Value t137115 = P15_60480; ({ const Value t137116[] = {({ const Value t137117[] = {TX(11005)}; call(G.shut_739, undefined, t137117, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t137115, NM(135), SITE(83457), t137116, uint32_t(4)); }); });
(void)({ const Value t137118 = P15_60480; ({ const Value t137119[] = {({ const Value t137120[] = {TX(11006)}; call(G.half_737, undefined, t137120, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t137118, NM(117), SITE(83458), t137119, uint32_t(4)); }); });
Value A3_60483 = ({ const Value t137121[] = {TX(11007)}; call(G.shut_739, undefined, t137121, uint32_t(1)); });
(void)({ const Value t137122 = P15_60480; ({ const Value t137123[] = {A3_60483, TX(70)}; invoke(t137122, NM(129), SITE(83459), t137123, uint32_t(2)); }); });
Value B14_60484 = ({ const Value t137124[] = {TX(11008)}; call(G.shut_739, undefined, t137124, uint32_t(1)); });
(void)({ const Value t137125 = P15_60480; ({ const Value t137126[] = {B14_60484, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t137125, NM(129), SITE(83460), t137126, uint32_t(2)); }); });
(void)({ const Value t137127 = P15_60480; ({ const Value t137128[] = {B14_60484, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137127, NM(135), SITE(83461), t137128, uint32_t(4)); }); });
{ double y_60491 = 56.0;
for (; (y_60491 < 77.0); (void)(y_60491 = (y_60491 + 1.4))) {
(void)({ const Value t137130 = P15_60480; ({ const Value t137131[] = {glue({TX(11009), Value(y_60491), TX(7341), Value(((y_60491 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(70), Value(0.3)}; invoke(t137130, NM(128), SITE(83462), t137131, uint32_t(4)); }); });
} }
(void)({ const Value t137132 = P15_60480; ({ const Value t137133[] = {TX(143), ({ const Value t137134[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t137134, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t137132, NM(133), SITE(83463), t137133, uint32_t(3)); }); });
(void)({ const Value t137135 = P15_60480; ({ const Value t137136[] = {TX(60), ({ const Value t137137[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t137137, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t137135, NM(133), SITE(83464), t137136, uint32_t(3)); }); });
(void)({ const Value t137138 = P15_60480; ({ const Value t137139[] = {TX(144), ({ const Value t137140[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t137140, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t137138, NM(133), SITE(83465), t137139, uint32_t(3)); }); });
(void)({ const Value t137141 = P15_60480; ({ const Value t137142[] = {({ const Value t137143[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box4_742, undefined, t137143, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t137141, NM(129), SITE(83466), t137142, uint32_t(2)); }); });
(void)({ const Value t137144 = P15_60480; ({ const Value t137145[] = {({ const Value t137146[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box4_742, undefined, t137146, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t137144, NM(129), SITE(83467), t137145, uint32_t(2)); }); });
for (Walk t137147(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t137147.next();) { const Value t137148 = listOf(t137147.now()); Value x_60492 = element(t137148, 0.0); Value w_60493 = element(t137148, 1.0);
{
(void)({ const Value t137149 = P15_60480; ({ const Value t137150[] = {({ const Value t137151[] = {x_60492, Value(62.2), w_60493, Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t137151, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137149, NM(128), SITE(83468), t137150, uint32_t(4)); }); });
(void)({ const Value t137152 = P15_60480; ({ const Value t137153[] = {({ const Value t137154[] = {x_60492, Value(62.2), w_60493, Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t137154, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.7), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137152, NM(135), SITE(83469), t137153, uint32_t(4)); }); });
{ double q2_60494 = 1.0;
for (; (q2_60494 < 5.0); (q2_60494 = (q2_60494 + 1.0))) {
(void)({ const Value t137156 = P15_60480; ({ const Value t137157[] = {glue({TX(89), add(x_60492, Value(((q2_60494 * num(w_60493)) / 5.0))), TX(11010)}), Value(0.2), TX(70), Value(0.3)}; invoke(t137156, NM(128), SITE(83470), t137157, uint32_t(4)); }); });
} }
}
}
Value C7_60485 = ({ const Value t137158[] = {TX(11011)}; call(G.half_737, undefined, t137158, uint32_t(1)); });
(void)({ const Value t137159 = P15_60480; ({ const Value t137160[] = {C7_60485, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(281), Value(0.16)}), listed({Value(0.7), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t137159, NM(127), SITE(83471), t137160, uint32_t(4)); }); });
(void)({ const Value t137161 = P15_60480; ({ const Value t137162[] = {C7_60485, Value(0.45), TX(123), Value(0.7)}; invoke(t137161, NM(117), SITE(83472), t137162, uint32_t(4)); }); });
(void)({ const Value t137163 = P15_60480; ({ const Value t137164[] = {({ const Value t137165[] = {TX(11012)}; call(G.shut_739, undefined, t137165, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1974), Value(0.65)}), listed({Value(0.6), TX(281), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t137163, NM(135), SITE(83473), t137164, uint32_t(4)); }); });
(void)({ const Value t137166 = P15_60480; ({ const Value t137167[] = {({ const Value t137168[] = {TX(11013)}; call(G.shut_739, undefined, t137168, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t137166, NM(135), SITE(83474), t137167, uint32_t(4)); }); });
(void)({ const Value t137169 = P15_60480; ({ const Value t137170[] = {({ const Value t137171[] = {TX(11014)}; call(G.run2_740, undefined, t137171, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t137169, NM(128), SITE(83475), t137170, uint32_t(4)); }); });
(void)({ const Value t137172 = P15_60480; ({ const Value t137173[] = {({ const Value t137174[] = {TX(11015)}; call(G.half_737, undefined, t137174, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t137172, NM(116), SITE(83476), t137173, uint32_t(2)); }); });
(void)({ const Value t137175 = P15_60480; ({ const Value t137176[] = {({ const Value t137177[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box4_742, undefined, t137177, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t137175, NM(116), SITE(83477), t137176, uint32_t(2)); }); });
{ double x_60495 = (-18.0);
for (; (x_60495 < 19.0); (void)(x_60495 = (x_60495 + 2.0))) {
(void)({ const Value t137179 = P15_60480; ({ const Value t137180[] = {glue({TX(89), Value(x_60495), TX(11016)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t137179, NM(117), SITE(83478), t137180, uint32_t(4)); }); });
} }
(void)({ const Value t137181 = P15_60480; ({ const Value t137182[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t137181, NM(136), SITE(83479), t137182, uint32_t(4)); }); });
(void)({ const Value t137183 = P15_60480; ({ const Value t137184[] = {({ const Value t137185[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t137185, uint32_t(5)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t137183, NM(116), SITE(83480), t137184, uint32_t(2)); }); });
(void)({ const Value t137186 = P15_60480; ({ const Value t137187[] = {({ const Value t137188[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t137188, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t137186, NM(117), SITE(83481), t137187, uint32_t(4)); }); });
(void)({ const Value t137189 = P15_60480; ({ const Value t137190[] = {Value(39.4), Value(33.4), Value(5.2)}; invoke(t137189, NM(153), SITE(83482), t137190, uint32_t(3)); }); });
(void)({ const Value t137191 = P15_60480; ({ const Value t137192[] = {Value(28.4), Value(33.0), Value(5.2)}; invoke(t137191, NM(153), SITE(83483), t137192, uint32_t(3)); }); });
return undefined;
}
// bulb 34426
Value w9108(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60563 = c[0]; Value x_60564 = c[1]; Value y_60565 = c[2]; Value r4_60566 = c[3]; Value c2_60567 = c[4]; 
(void)({ const Value t137800 = P15_60563; ({ const Value t137801[] = {({ const Value t137802[] = {x_60564, y_60565, add(r4_60566, Value(0.7))}; call(G.ov4_741, undefined, t137802, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t137800, NM(116), SITE(83686), t137801, uint32_t(2)); }); });
(void)({ const Value t137803 = P15_60563; ({ const Value t137804[] = {({ const Value t137805[] = {x_60564, y_60565, add(r4_60566, Value(0.5))}; call(G.ov4_741, undefined, t137805, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t137803, NM(117), SITE(83687), t137804, uint32_t(4)); }); });
(void)({ const Value t137806 = P15_60563; ({ const Value t137807[] = {({ const Value t137808[] = {x_60564, y_60565, r4_60566}; call(G.ov4_741, undefined, t137808, uint32_t(3)); }), Value((num(y_60565) - num(r4_60566))), add(y_60565, r4_60566), listed({listed({Value(0.0), ({ const Value t137809 = c2_60567; ({ const Value t137810[] = {Value(function(w9109, "", 1, {}, 2))}; invoke(t137809, NM(16), SITE(83688), t137810, uint32_t(1)); }); })}), listed({Value(0.7), c2_60567}), listed({Value(1.0), ({ const Value t137811 = c2_60567; ({ const Value t137812[] = {Value(function(w9110, "", 1, {}, 2))}; invoke(t137811, NM(16), SITE(83689), t137812, uint32_t(1)); }); })})})}; invoke(t137806, NM(127), SITE(83690), t137807, uint32_t(4)); }); });
(void)({ const Value t137813 = P15_60563; ({ const Value t137814[] = {({ const Value t137815[] = {Value((num(x_60564) - (num(r4_60566) * 0.3))), add(y_60565, Value((num(r4_60566) * 0.4))), Value((num(r4_60566) * 0.28))}; call(G.ov4_741, undefined, t137815, uint32_t(3)); }), TX(92), Value(0.5)}; invoke(t137813, NM(116), SITE(83691), t137814, uint32_t(3)); }); });
return undefined;
}
// D11 35297
Value f9173(double m3_60961, double w_60962, Value L5_60956) { Globals& G = *now_; 
return glue({TX(89), ({ const Value t139384[] = {Value((m3_60961 - w_60962))}; call(G.N3_922, undefined, t139384, uint32_t(1)); }), TX(1), ({ const Value t139385[] = {Value((num(L5_60956) - 31.0))}; call(G.N3_922, undefined, t139385, uint32_t(1)); }), TX(69), ({ const Value t139386[] = {Value((m3_60961 + w_60962))}; call(G.N3_922, undefined, t139386, uint32_t(1)); }), TX(1), ({ const Value t139387[] = {Value((num(L5_60956) - 31.0))}; call(G.N3_922, undefined, t139387, uint32_t(1)); }), TX(90), ({ const Value t139388[] = {Value((m3_60961 + w_60962))}; call(G.N3_922, undefined, t139388, uint32_t(1)); }), TX(1), ({ const Value t139389[] = {Value((num(L5_60956) - 20.0))}; call(G.N3_922, undefined, t139389, uint32_t(1)); }), TX(67), ({ const Value t139390[] = {Value(m3_60961)}; call(G.N3_922, undefined, t139390, uint32_t(1)); }), TX(1), ({ const Value t139391[] = {Value((num(L5_60956) - 19.0))}; call(G.N3_922, undefined, t139391, uint32_t(1)); }), TX(90), ({ const Value t139392[] = {Value((m3_60961 - w_60962))}; call(G.N3_922, undefined, t139392, uint32_t(1)); }), TX(1), ({ const Value t139393[] = {Value((num(L5_60956) - 20.0))}; call(G.N3_922, undefined, t139393, uint32_t(1)); }), TX(67), ({ const Value t139394[] = {Value((m3_60961 - w_60962))}; call(G.N3_922, undefined, t139394, uint32_t(1)); }), TX(1), ({ const Value t139395[] = {Value((num(L5_60956) - 31.0))}; call(G.N3_922, undefined, t139395, uint32_t(1)); }), TX(91)});
}
// draw 35512
Value w9201(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61111 = c[0]; Value L5_61112 = c[1]; Value X_61113 = c[2]; 
Value q2_61114 = ({ const Value t139712[] = {Value((num(L5_61112) * 0.5))}; call(X_61113, undefined, t139712, uint32_t(1)); }); Value T6_61115 = get(get(P15_61111, NM(171), SITE(84241)), NM(328), SITE(84242));
(void)({ const Value t139713[] = {P15_61111, Value((num(q2_61114) * 0.62)), Value((num(q2_61114) * 0.5)), Value(4.0), Value((num(L5_61112) - 4.0)), Value((-14.0)), Value(22.0), made(SHAPE(1488), {Value((num(L5_61112) * 0.35)), Value((num(L5_61112) * 0.45))})}; call(G.swell_923, undefined, t139713, uint32_t(8)); });
(void)({ const Value t139714 = P15_61111; ({ const Value t139715[] = {glue({TX(89), ({ const Value t139716[] = {Value(((-num(q2_61114)) * 0.62))}; call(G.N3_922, undefined, t139716, uint32_t(1)); }), TX(1), ({ const Value t139717[] = {Value((num(L5_61112) * 0.1))}; call(G.N3_922, undefined, t139717, uint32_t(1)); }), TX(90), ({ const Value t139718[] = {Value(((-num(q2_61114)) * 0.58))}; call(G.N3_922, undefined, t139718, uint32_t(1)); }), TX(1), ({ const Value t139719[] = {Value((num(L5_61112) * 0.62))}; call(G.N3_922, undefined, t139719, uint32_t(1)); }), TX(67), ({ const Value t139720[] = {Value(((-num(q2_61114)) * 0.52))}; call(G.N3_922, undefined, t139720, uint32_t(1)); }), TX(1), ({ const Value t139721[] = {Value((num(L5_61112) * 0.9))}; call(G.N3_922, undefined, t139721, uint32_t(1)); }), TX(11335), ({ const Value t139722[] = {Value((num(q2_61114) * 0.62))}; call(G.N3_922, undefined, t139722, uint32_t(1)); }), TX(1), ({ const Value t139723[] = {Value((num(L5_61112) * 0.1))}; call(G.N3_922, undefined, t139723, uint32_t(1)); }), TX(90), ({ const Value t139724[] = {Value((num(q2_61114) * 0.58))}; call(G.N3_922, undefined, t139724, uint32_t(1)); }), TX(1), ({ const Value t139725[] = {Value((num(L5_61112) * 0.62))}; call(G.N3_922, undefined, t139725, uint32_t(1)); }), TX(67), ({ const Value t139726[] = {Value((num(q2_61114) * 0.52))}; call(G.N3_922, undefined, t139726, uint32_t(1)); }), TX(1), ({ const Value t139727[] = {Value((num(L5_61112) * 0.9))}; call(G.N3_922, undefined, t139727, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t139714, NM(117), SITE(84243), t139715, uint32_t(4)); }); });
for (Walk t139728(listed({Value((-1.0)), Value(1.0)})); t139728.next();) { Value s2_61116 = t139728.now();
(void)({ const Value t139729 = P15_61111; ({ const Value t139730[] = {({ const Value t139731[] = {Value((less(s2_61116, Value(0.0), 1) ? (num(q2_61114) * 0.62) : ((-num(q2_61114)) * 0.98))), Value(0.0), Value((less(s2_61116, Value(0.0), 1) ? (num(q2_61114) * 0.98) : ((-num(q2_61114)) * 0.62))), Value((num(L5_61112) * 0.84)), Value(8.0)}; call(G.box6_932, undefined, t139731, uint32_t(5)); }), Value(0.0), Value((num(L5_61112) * 0.84)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.5), TX(92), Value(0.22)}), listed({Value(1.0), TX(92), Value(0.04)})})}; invoke(t139729, NM(127), SITE(84244), t139730, uint32_t(4)); }); });
}
if (truthy(T6_61115)) {
for (Walk t139732(listed({listed({Value(0.945), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(0.965), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t139732.next();) { const Value t139733 = listOf(t139732.now()); Value a2_61117 = element(t139733, 0.0); Value c2_61118 = element(t139733, 1.0);
(void)({ const Value t139734 = P15_61111; ({ const Value t139735[] = {glue({TX(89), ({ const Value t139736[] = {Value((num(q2_61114) * num(a2_61117)))}; call(G.N3_922, undefined, t139736, uint32_t(1)); }), TX(6916), ({ const Value t139737[] = {Value(((num(q2_61114) * num(a2_61117)) * 0.95))}; call(G.N3_922, undefined, t139737, uint32_t(1)); }), TX(1), ({ const Value t139738[] = {Value((num(L5_61112) * 0.9))}; call(G.N3_922, undefined, t139738, uint32_t(1)); })}), Value(1.4), c2_61118, Value(1.0)}; invoke(t139734, NM(128), SITE(84245), t139735, uint32_t(4)); }); });
}
}
(void)({ const Value t139739 = P15_61111; ({ const Value t139740[] = {glue({TX(89), ({ const Value t139741[] = {Value((num(q2_61114) * 0.66))}; call(G.N3_922, undefined, t139741, uint32_t(1)); }), TX(1), ({ const Value t139742[] = {Value((num(L5_61112) * 0.86))}; call(G.N3_922, undefined, t139742, uint32_t(1)); }), TX(69), ({ const Value t139743[] = {Value((num(q2_61114) * 0.94))}; call(G.N3_922, undefined, t139743, uint32_t(1)); }), TX(1), ({ const Value t139744[] = {Value((num(L5_61112) * 0.84))}; call(G.N3_922, undefined, t139744, uint32_t(1)); })}), Value((truthy(get(get(P15_61111, NM(171), SITE(84246)), NM(628), SITE(84247))) ? 2.4 : 0.8)), TX(70), Value(0.8)}; invoke(t139739, NM(128), SITE(84248), t139740, uint32_t(4)); }); });
for (Walk t139745(listed({Value(0.26), Value(0.56)})); t139745.next();) { Value x_61119 = t139745.now();
(void)({ const Value t139746 = P15_61111; ({ const Value t139747[] = {({ const Value t139748[] = {Value(((num(q2_61114) * num(x_61119)) - 1.4)), Value(((num(L5_61112) * 0.8) - 1.4)), Value(((num(q2_61114) * num(x_61119)) + 1.4)), Value(((num(L5_61112) * 0.8) + 1.4)), Value(1.3)}; call(G.box6_932, undefined, t139748, uint32_t(5)); }), TX(116)}; invoke(t139746, NM(129), SITE(84249), t139747, uint32_t(2)); }); });
}
return undefined;
}
// draw 35539
Value w9205(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61138 = c[0]; Value L5_61139 = c[1]; Value X_61140 = c[2]; 
const Value t139796 = listOf(({ const Value t139795[] = {P15_61138, L5_61139, X_61140, made(SHAPE(1479), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap_926, undefined, t139795, uint32_t(4)); })); Value x_61141 = element(t139796, 0.0); Value y_61142 = element(t139796, 1.0);
(void)({ const Value t139797[] = {P15_61138, ({ const Value t139798[] = {Value((num(x_61141) * 0.66)), Value(0.0), Value((num(x_61141) * 0.34)), Value((num(y_61142) - 6.0)), Value(6.0)}; call(G.between_937, undefined, t139798, uint32_t(5)); }), Value(0.0), y_61142, Value(0.1)}; call(G.raise_929, undefined, t139797, uint32_t(5)); });
(void)({ const Value t139799[] = {P15_61138, ({ const Value t139800[] = {Value((num(x_61141) * 0.66)), Value(0.0), Value((num(x_61141) * 0.34)), Value((num(y_61142) - 6.0)), Value(6.0)}; call(G.two3_935, undefined, t139800, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_928, undefined, t139799, uint32_t(4)); });
Value q2_61143 = ({ const Value t139801[] = {Value((num(L5_61139) - 26.0))}; call(X_61140, undefined, t139801, uint32_t(1)); });
(void)({ const Value t139802[] = {P15_61138, Value((num(({ const Value t139803[] = {Value(4.0)}; call(X_61140, undefined, t139803, uint32_t(1)); })) * 0.86)), Value((num(q2_61143) * 0.76)), Value(0.0), add(L5_61139, Value(20.0)), Value(2.4), Value(26.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139802, uint32_t(8)); });
(void)({ const Value t139804[] = {P15_61138, Value((num(q2_61143) * 0.54)), Value((num(q2_61143) * 0.88)), Value((num(L5_61139) - 36.0)), Value((num(L5_61139) - 15.0))}; call(G.lid3_933, undefined, t139804, uint32_t(5)); });
return undefined;
}
// tan 35620
Value f9224(double i_61208, Value shut3_61199, Value n3_61200, Value a2_61198) { 
Value p_61209 = f9222(i_61208, shut3_61199, a2_61198, n3_61200); Value u_61210 = f9222((i_61208 - 1.0), shut3_61199, a2_61198, n3_61200); Value v_61211 = f9222((i_61208 + 1.0), shut3_61199, a2_61198, n3_61200); double l_61212 = ({ double t139921 = f9223(p_61209, u_61210); (t139921 + f9223(v_61211, p_61209)); });
return (truthy(({ const Value t139924 = element(p_61209, 2.0); truthy(t139924) ? t139924 : Value((!truthy(shut3_61199) && ((i_61208 == 0.0) || (i_61208 == (num(n3_61200) - 1.0))))); })) ? null : listed({Value((({ Value t139922 = element(v_61211, 0.0); (num(t139922) - num(element(u_61210, 0.0))); }) / l_61212)), Value((({ Value t139923 = element(v_61211, 1.0); (num(t139923) - num(element(u_61210, 1.0))); }) / l_61212))}));
}
// box 35703
Value w9240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_61292 = c[0]; Value h0_61293 = c[1]; Value b1_61294 = c[2]; Value h1_61295 = c[3]; Value t140038 = c[4]; if (t140038.undef()) t140038 = Value(1.0); Value r4_61296 = t140038; 
double x_61297 = Jmin(num(r4_61296), ((num(b1_61294) - num(b0_61292)) / 2.01)); double y_61298 = Jmin(num(r4_61296), ((num(h1_61295) - num(h0_61293)) / 2.01));
return ({ const Value t140039 = listed({listed({add(b0_61292, Value(x_61297)), h0_61293}), listed({Value((num(b1_61294) - x_61297)), h0_61293}), listed({Value((num(b1_61294) - (x_61297 * 0.29))), add(h0_61293, Value((y_61298 * 0.29)))}), listed({b1_61294, add(h0_61293, Value(y_61298))}), listed({b1_61294, Value((num(h1_61295) - y_61298))}), listed({Value((num(b1_61294) - (x_61297 * 0.29))), Value((num(h1_61295) - (y_61298 * 0.29)))}), listed({Value((num(b1_61294) - x_61297)), h1_61295}), listed({add(b0_61292, Value(x_61297)), h1_61295}), listed({add(b0_61292, Value((x_61297 * 0.29))), Value((num(h1_61295) - (y_61298 * 0.29)))}), listed({b0_61292, Value((num(h1_61295) - y_61298))}), listed({b0_61292, add(h0_61293, Value(y_61298))}), listed({add(b0_61292, Value((x_61297 * 0.29))), add(h0_61293, Value((y_61298 * 0.29)))})}); ({ const Value t140040[] = {Value(function(w9241, "", 2, {}, 2))}; invoke(t140039, NM(16), SITE(84339), t140040, uint32_t(1)); }); });
}
// mirrorPx 38457
Value w9410(const Call& c) { Globals& G = *now_; (void)c;     Value K2_61969 = c[0]; Value x02_61970 = c[1]; Value x12_61971 = c[2]; Value y02_61972 = c[3]; Value H7_61973 = c[4]; Value t142552 = c[5]; if (t142552.undef()) t142552 = Value(1.0); Value m3_61974 = t142552; 
const Value t142553 = K2_61969; needObject(t142553); Value c2_61975 = get(t142553, NM(186), SITE(85693)); Value css12_61976 = get(t142553, NM(479), SITE(85694)); Value mixc18_61977 = get(t142553, NM(480), SITE(85695)); Value L5_61978 = get(t142553, NM(207), SITE(85696)); Value q2_61979 = ({ const Value t142554[] = {get(L5_61978, NM(104), SITE(85697)), G.BLACK3_1032, Value(0.3)}; call(mixc18_61977, undefined, t142554, uint32_t(3)); }); double n3_61980 = 9.0;
(void)({ const Value t142555 = c2_61975; invoke(t142555, NM(119), SITE(85698), nullptr, uint32_t(0)); });
(void)({ const Value t142556 = c2_61975; ({ const Value t142557[] = {x02_61970, y02_61972}; invoke(t142556, NM(326), SITE(85699), t142557, uint32_t(2)); }); });
(void)({ const Value t142558 = c2_61975; ({ const Value t142559[] = {x12_61971, y02_61972}; invoke(t142558, NM(276), SITE(85700), t142559, uint32_t(2)); }); });
if (less(H7_61973, Value(4.0), 0)) {
{
(void)({ const Value t142560 = c2_61975; ({ const Value t142561[] = {x12_61971, add(y02_61972, H7_61973)}; invoke(t142560, NM(276), SITE(85701), t142561, uint32_t(2)); }); });
(void)({ const Value t142562 = c2_61975; ({ const Value t142563[] = {x02_61970, add(y02_61972, H7_61973)}; invoke(t142562, NM(276), SITE(85702), t142563, uint32_t(2)); }); });
}
} else {
{
{ double e_61982 = 0.0;
for (; (e_61982 <= n3_61980); (e_61982 = (e_61982 + 1.0))) {
{
double v_61983 = (e_61982 / n3_61980); double d_61984 = (((truthy(double(i32(e_61982) & i32(1.0))) ? 0.8 : 2.6) * v_61983) * num(m3_61974));
(void)({ const Value t142565 = c2_61975; ({ const Value t142566[] = {Value((num(x12_61971) - d_61984)), add(y02_61972, Value((num(H7_61973) * v_61983)))}; invoke(t142565, NM(276), SITE(85703), t142566, uint32_t(2)); }); });
}
} }
{ double e_61985 = n3_61980;
for (; (e_61985 >= 0.0); (e_61985 = (e_61985 - 1.0))) {
{
double v_61986 = (e_61985 / n3_61980); double d_61987 = (((truthy(double(i32(e_61985) & i32(1.0))) ? 0.8 : 2.6) * v_61986) * num(m3_61974));
(void)({ const Value t142568 = c2_61975; ({ const Value t142569[] = {add(x02_61970, Value(d_61987)), add(y02_61972, Value((num(H7_61973) * v_61986)))}; invoke(t142568, NM(276), SITE(85704), t142569, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t142570 = c2_61975; invoke(t142570, NM(277), SITE(85705), nullptr, uint32_t(0)); });
Value G23_61981 = ({ const Value t142571 = c2_61975; ({ const Value t142572[] = {Value(0.0), y02_61972, Value(0.0), add(y02_61972, H7_61973)}; invoke(t142571, NM(301), SITE(85706), t142572, uint32_t(4)); }); });
(void)({ const Value t142573 = G23_61981; ({ const Value t142574[] = {Value(0.0), ({ const Value t142575[] = {q2_61979, Value(0.34)}; call(css12_61976, undefined, t142575, uint32_t(2)); })}; invoke(t142573, NM(45), SITE(85707), t142574, uint32_t(2)); }); });
(void)({ const Value t142576 = G23_61981; ({ const Value t142577[] = {Value(1.0), ({ const Value t142578[] = {q2_61979, Value((less(H7_61973, Value(4.0), 0) ? 0.2 : 0.04))}; call(css12_61976, undefined, t142578, uint32_t(2)); })}; invoke(t142576, NM(45), SITE(85708), t142577, uint32_t(2)); }); });
(void)({ const Value t142579 = G23_61981; set(c2_61975, NM(27), t142579, SITE(85709)); t142579; });
(void)({ const Value t142580 = c2_61975; invoke(t142580, NM(204), SITE(85710), nullptr, uint32_t(0)); });
return undefined;
}
// level 38930
Value w9450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_62112 = c[0]; Value low9_62113 = c[1]; 
double lo_62114 = 1000000000.0; double hi_62115 = (-1000000000.0);
{ double q2_62120 = (-6.0);
for (; (q2_62120 <= 6.0); (q2_62120 = (q2_62120 + 1.0))) {
{
Value h4_62121 = ({ const Value t142762 = get(self, NM(4), SITE(85867)); ({ const Value t142763[] = {({ Value t142765 = get(b_62112, NM(103), SITE(85868)); add(t142765, Value(({ double t142764 = (q2_62120 / 6.0); (t142764 * num(get(b_62112, NM(295), SITE(85869)))); }))); })}; invoke(t142762, NM(42), SITE(85870), t142763, uint32_t(1)); }); });
(void)(lo_62114 = Jmin(lo_62114, num(h4_62121)));
(void)(hi_62115 = Jmax(hi_62115, num(h4_62121)));
}
} }
Value X3_62116 = ({ const Value t142766 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t142767[] = {Value(function(w9451, "", 1, {b_62112}, 2))}; invoke(t142766, NM(16), SITE(85871), t142767, uint32_t(1)); }); }); double edge8_62117 = num(({ const Value t142768 = global(NM(14), SITE(85872)); ({ Arr* t142769 = array(1); spread(t142769, ({ const Value t142770 = X3_62116; ({ const Value t142771[] = {Value(function(w9452, "", 1, {self}, 2))}; invoke(t142770, NM(16), SITE(85873), t142771, uint32_t(1)); }); })); const Value t142769r = invoke(t142768, NM(130), SITE(85874), t142769->a, uint32_t(t142769->n)); keep(t142769); t142769r; }); })); Value most2_62118 = ({ const Value t142772[] = {get(b_62112, NM(450), SITE(85875)), Value(edge8_62117)}; call(G.sill_1082, undefined, t142772, uint32_t(2)); }); Value here3_62119 = ({ const Value t142773 = get(self, NM(4), SITE(85876)); ({ const Value t142774[] = {get(b_62112, NM(103), SITE(85877))}; invoke(t142773, NM(42), SITE(85878), t142774, uint32_t(1)); }); });
if (equal(get(b_62112, NM(83), SITE(85879)), TX(2275))) {
{
if (((lo_62114 < 24.0) || (hi_62115 > 420.0))) {
return null;
}
(void)({ const double t142775 = 0.0; set(b_62112, NM(207), Value(t142775), SITE(85880)); t142775; });
}
} else {
{
(void)({ const double t142777 = ({ double t142776 = (num(here3_62119) - (num(low9_62113) * num(most2_62118))); Jmin(t142776, (lo_62114 - 1.6)); }); set(b_62112, NM(207), Value(t142777), SITE(85881)); t142777; });
if (((({ double t142778 = (num(here3_62119) - num(get(b_62112, NM(207), SITE(85882)))); (t142778 > (num(most2_62118) * 1.05)); }) || ({ double t142780 = ({ double t142779 = hi_62115; (t142779 - num(get(b_62112, NM(207), SITE(85883)))); }); (t142780 > (num(most2_62118) * 1.5)); })) || less(get(b_62112, NM(207), SITE(85884)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t142782 = std::sqrt(({ Value t142781 = get(b_62112, NM(450), SITE(85885)); (num(t142781) * num(get(b_62112, NM(57), SITE(85886)))); })); set(b_62112, NM(58), Value(t142782), SITE(85887)); t142782; });
(void)({ const double t142784 = (std::log(({ Value t142783 = get(b_62112, NM(57), SITE(85888)); (num(t142783) / num(get(b_62112, NM(450), SITE(85889)))); })) / 2.0); set(b_62112, NM(329), Value(t142784), SITE(85890)); t142784; });
return b_62112;
}
// function 40196
Value w9554(const Call& c) { (void)c;   const Value used_62726 = c.fn->held_()[0];  Value a2_62740 = c[0]; Value b_62741 = c[1]; 
return (({ Value t144349 = f9553(b_62741, used_62726); less(t144349, f9553(a2_62740, used_62726), 0); }) ? b_62741 : a2_62740);
}
// asia 41141
Value w9656(const Call& c) { Globals& G = *now_; (void)c;     Value i_63182 = c[0]; 
return (equal(get(i_63182, NM(256), SITE(87595)), TX(525)) ? TX(2) : ({ const Value t145394 = ({ const Value t145393[] = {i_63182, listed({listed({TX(2304), G.TUBE_1234}), listed({TX(1109), G.WOODS_1235})})}; call(G.second3_1240, undefined, t145393, uint32_t(2)); }); truthy(t145394) ? t145394 : TX(2); }));
}
// function 41178
Value w9685(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145480 = ({ const Value t145478 = G.FAMILY_1229; ({ const Value t145479[] = {Value(7.9)}; invoke(t145478, NM(140), SITE(87645), t145479, uint32_t(1)); }); }); add(t145480, get(G.FAMILY_1229, NM(174), SITE(87646))); });
}
// function 41400
Value w9717(const Call& c) { (void)c;     Value y_63393 = c[0]; 
return listed({listed({Value((-9.0)), y_63393}), listed({Value((-3.2)), y_63393})});
}
// function 41490
Value w9731(const Call& c) { (void)c;   const Value x_63468 = c.fn->held_()[0];  Value y_63469 = c[0]; Value n3_63470 = c[1]; 
return listed({listed({listed({x_63468, y_63469}), listed({add(x_63468, Value(0.9)), add(y_63469, Value(0.03))})}), listed({listed({add(x_63468, Value((truthy(double(i32(num(n3_63470)) & i32(1.0))) ? 0.32 : 0.58))), y_63469}), listed({add(x_63468, Value((truthy(double(i32(num(n3_63470)) & i32(1.0))) ? 0.34 : 0.56))), add(y_63469, Value(0.42))})})});
}
// at19 41550
Value f9742(Value X_63514, double z_63515, double k_63516, Value K2_63498) { 
return listed({({ const Value t146378 = K2_63498; ({ const Value t146379[] = {X_63514, Value(z_63515)}; invoke(t146378, NM(523), SITE(88178), t146379, uint32_t(2)); }); }), add(({ const Value t146380 = K2_63498; ({ const Value t146381[] = {({ const Value t146382 = get(K2_63498, NM(104), SITE(88179)); ({ const Value t146383[] = {X_63514, Value(z_63515)}; invoke(t146382, NM(81), SITE(88180), t146383, uint32_t(2)); }); }), Value(z_63515)}; invoke(t146380, NM(524), SITE(88181), t146381, uint32_t(2)); }); }), Value(k_63516))});
}
// mower 42782
Value w9842(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64055 = c[0]; Value q2_64056 = c[1]; Value T6_64057 = c[2]; 
Value a2_64058 = ({ const Value t147719[] = {K2_64055, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t147720 = T6_64057; ({ const Value t147721[] = {Value(1.0)}; invoke(t147720, NM(61), SITE(89137), t147721, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t147719, uint32_t(5)); }); Value X_64059 = ({ Value t147722 = get(q2_64056, NM(103), SITE(89138)); add(t147722, get(a2_64058, NM(7), SITE(89139))); }); const Value t147725 = listOf(({ const Value t147723 = T6_64057; ({ const Value t147724[] = {add(X_64059, Value((num(get(a2_64058, NM(370), SITE(89140))) * 1.6)))}; invoke(t147723, NM(81), SITE(89141), t147724, uint32_t(1)); }); })); Value x_64060 = element(t147725, 0.0); Value y_64061 = element(t147725, 1.0); const Value t147726 = K2_64055; needObject(t147726); Value c2_64062 = get(t147726, NM(186), SITE(89142)); const Value t147727 = T6_64057; needObject(t147727); Value m3_64063 = get(t147727, NM(302), SITE(89143));
if (less(({ const Value t147728 = T6_64057; ({ const Value t147729[] = {Value(2.0)}; invoke(t147728, NM(61), SITE(89144), t147729, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t147730 = K2_64055; ({ const Value t147731[] = {X_64059, get(q2_64056, NM(522), SITE(89145)), ({ Obj* t147732 = object(6); copyInto(t147732, ({ const Value t147733 = K2_64055; ({ const Value t147734[] = {get(q2_64056, NM(532), SITE(89146))}; invoke(t147733, NM(578), SITE(89147), t147734, uint32_t(1)); }); })); t147732->put(NM(361), TX(1080)); t147732->put(NM(84), TX(1393)); t147732->put(NM(297), Value(2.0)); t147732->put(NM(597), TX(11691)); t147732->put(NM(370), get(a2_64058, NM(370), SITE(89148))); Value{t147732}; })}; invoke(t147730, NM(579), SITE(89149), t147731, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t147735 = K2_64055; ({ const Value t147736[] = {X_64059, get(q2_64056, NM(522), SITE(89150)), ({ Obj* t147737 = object(4); copyInto(t147737, ({ const Value t147738 = K2_64055; ({ const Value t147739[] = {get(q2_64056, NM(532), SITE(89151))}; invoke(t147738, NM(578), SITE(89152), t147739, uint32_t(1)); }); })); t147737->put(NM(784), Value(((num(get(a2_64058, NM(762), SITE(89153))) / 0.72) * M_PI))); t147737->put(NM(370), get(a2_64058, NM(370), SITE(89154))); t147737->put(NM(297), Value(1.0)); Value{t147737}; })}; invoke(t147735, NM(579), SITE(89155), t147736, uint32_t(3)); }); });
(void)({ const Value t147742 = ({ const Value t147740 = T6_64057; ({ const Value t147741[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t147740, NM(204), SITE(89156), t147741, uint32_t(1)); }); }); set(c2_64062, NM(27), t147742, SITE(89157)); t147742; });
(void)({ const Value t147743 = get(T6_64057, NM(190), SITE(89158)); set(c2_64062, NM(289), t147743, SITE(89159)); t147743; });
(void)({ const double t147744 = 0.8; set(c2_64062, NM(290), Value(t147744), SITE(89160)); t147744; });
(void)({ const Value t147745 = c2_64062; invoke(t147745, NM(119), SITE(89161), nullptr, uint32_t(0)); });
(void)({ const Value t147746 = c2_64062; ({ const Value t147747[] = {Value((num(x_64060) - (0.4 * num(m3_64063)))), Value((num(y_64061) - (0.75 * num(m3_64063)))), Value((0.8 * num(m3_64063))), Value((0.45 * num(m3_64063)))}; invoke(t147746, NM(120), SITE(89162), t147747, uint32_t(4)); }); });
(void)({ const Value t147748 = c2_64062; invoke(t147748, NM(204), SITE(89163), nullptr, uint32_t(0)); });
(void)({ const Value t147749 = c2_64062; invoke(t147749, NM(291), SITE(89164), nullptr, uint32_t(0)); });
(void)({ const Value t147750 = c2_64062; invoke(t147750, NM(119), SITE(89165), nullptr, uint32_t(0)); });
(void)({ const Value t147751 = c2_64062; ({ const Value t147752[] = {x_64060, Value((num(y_64061) - (0.28 * num(m3_64063)))), Value((0.28 * num(m3_64063))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147751, NM(275), SITE(89166), t147752, uint32_t(5)); }); });
(void)({ const Value t147753 = TX(11692); set(c2_64062, NM(27), t147753, SITE(89167)); t147753; });
(void)({ const Value t147754 = c2_64062; invoke(t147754, NM(204), SITE(89168), nullptr, uint32_t(0)); });
(void)({ const Value t147755 = c2_64062; invoke(t147755, NM(291), SITE(89169), nullptr, uint32_t(0)); });
(void)({ const Value t147756 = c2_64062; invoke(t147756, NM(119), SITE(89170), nullptr, uint32_t(0)); });
(void)({ const Value t147757 = c2_64062; ({ const Value t147758[] = {Value((num(x_64060) - ((num(get(a2_64058, NM(370), SITE(89171))) * 0.4) * num(m3_64063)))), Value((num(y_64061) - (0.6 * num(m3_64063))))}; invoke(t147757, NM(326), SITE(89172), t147758, uint32_t(2)); }); });
(void)({ const Value t147759 = c2_64062; ({ const Value t147760[] = {Value((num(x_64060) - ((num(get(a2_64058, NM(370), SITE(89173))) * 1.25) * num(m3_64063)))), Value((num(y_64061) - (1.0 * num(m3_64063))))}; invoke(t147759, NM(276), SITE(89174), t147760, uint32_t(2)); }); });
(void)({ const Value t147761 = c2_64062; ({ const Value t147762[] = {add(x_64060, Value(((num(get(a2_64058, NM(370), SITE(89175))) * 0.4) * num(m3_64063)))), Value((num(y_64061) - (0.1 * num(m3_64063))))}; invoke(t147761, NM(326), SITE(89176), t147762, uint32_t(2)); }); });
(void)({ const Value t147763 = c2_64062; ({ const Value t147764[] = {add(x_64060, Value(((num(get(a2_64058, NM(370), SITE(89177))) * 1.1) * num(m3_64063)))), Value((num(y_64061) - (0.1 * num(m3_64063))))}; invoke(t147763, NM(276), SITE(89178), t147764, uint32_t(2)); }); });
(void)({ const Value t147765 = c2_64062; invoke(t147765, NM(291), SITE(89179), nullptr, uint32_t(0)); });
return undefined;
}
// tvskyline 44238
Value w9916(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64711 = c[0]; Value i_64712 = c[1]; Value T6_64713 = c[2]; 
Value g_64714 = ({ const Value t149897 = K2_64711; ({ const Value t149898[] = {Value(0.2), get(T6_64713, NM(302), SITE(90648))}; invoke(t149897, NM(34), SITE(90649), t149898, uint32_t(2)); }); }); Value P15_64715 = f419(K2_64711, T6_64713, made(SHAPE(965), {g_64714})); Value glass3_64716 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_64717 = 0.0;
for (; (e_64717 < 26.0); (e_64717 = (e_64717 + 1.0))) {
{
double a2_64718 = ({ double t149902 = ((e_64717 - 13.0) * 34.0); (t149902 + (14.0 * num(({ const Value t149900 = T6_64713; ({ const Value t149901[] = {Value(1.0), Value(e_64717)}; invoke(t149900, NM(61), SITE(90650), t149901, uint32_t(2)); }); })))); }); Value k_64719 = ({ const Value t149903 = T6_64713; ({ const Value t149904[] = {Value(2.0), Value(e_64717)}; invoke(t149903, NM(61), SITE(90651), t149904, uint32_t(2)); }); }); double h4_64720 = (less(k_64719, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t149905 = T6_64713; ({ const Value t149906[] = {Value(3.0), Value(e_64717)}; invoke(t149905, NM(61), SITE(90652), t149906, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t149907 = T6_64713; ({ const Value t149908[] = {Value(3.0), Value(e_64717)}; invoke(t149907, NM(61), SITE(90653), t149908, uint32_t(2)); }); }))))); double w_64721 = (less(k_64719, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t149909 = T6_64713; ({ const Value t149910[] = {Value(4.0), Value(e_64717)}; invoke(t149909, NM(61), SITE(90654), t149910, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t149911 = P15_64715; ({ const Value t149912[] = {Value(a2_64718), Value((-3.0)), Value(w_64721), Value(h4_64720), (less(k_64719, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t149911, NM(488), SITE(90655), t149912, uint32_t(5)); }); });
if (less(k_64719, Value(0.35), 3)) {
(void)({ const Value t149913 = P15_64715; ({ const Value t149914[] = {listed({listed({Value(a2_64718), Value((h4_64720 - 3.0))}), listed({Value((a2_64718 + 3.0)), Value((h4_64720 + 2.0))}), listed({Value(((a2_64718 + w_64721) - 3.0)), Value((h4_64720 + 2.0))}), listed({Value((a2_64718 + w_64721)), Value((h4_64720 - 3.0))})}), ({ const Value t149915 = P15_64715; ({ const Value t149916[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t149915, NM(491), SITE(90656), t149916, uint32_t(1)); }); })}; invoke(t149913, NM(487), SITE(90657), t149914, uint32_t(2)); }); });
}
(void)({ const Value t149917 = P15_64715; ({ const Value t149918[] = {Value((a2_64718 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_64721 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_64720 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t149919 = get(i_64712, NM(516), SITE(90658)); add(t149919, Value(e_64717)); }), made(SHAPE(1520), {Value(0.85)})}; invoke(t149917, NM(495), SITE(90659), t149918, uint32_t(10)); }); });
}
} }
(void)({ const Value t149920 = P15_64715; ({ const Value t149921[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t149920, NM(496), SITE(90660), t149921, uint32_t(6)); }); });
(void)({ const Value t149922 = P15_64715; ({ const Value t149923[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t149922, NM(349), SITE(90661), t149923, uint32_t(4)); }); });
(void)({ const Value t149924 = P15_64715; ({ const Value t149925[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t149924, NM(215), SITE(90662), t149925, uint32_t(2)); }); });
(void)({ const Value t149926 = P15_64715; ({ const Value t149927[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_64712, NM(516), SITE(90663)), made(SHAPE(514), {Value(1.0)})}; invoke(t149926, NM(495), SITE(90664), t149927, uint32_t(10)); }); });
(void)({ const Value t149928 = P15_64715; ({ const Value t149929[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t149928, NM(496), SITE(90665), t149929, uint32_t(6)); }); });
for (Walk t149930(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t149930.next();) { const Value t149931 = listOf(t149930.now()); Value b_64722 = element(t149931, 0.0); Value q2_64723 = element(t149931, 1.0);
(void)({ const Value t149932 = P15_64715; ({ const Value t149933[] = {Value((-56.4)), b_64722, Value(1.8), Value(14.0), q2_64723, Value(false)}; invoke(t149932, NM(488), SITE(90666), t149933, uint32_t(6)); }); });
}
(void)({ const Value t149934 = P15_64715; ({ const Value t149935[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149934, NM(133), SITE(90667), t149935, uint32_t(4)); }); });
(void)({ const Value t149936 = P15_64715; ({ const Value t149937[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149936, NM(133), SITE(90668), t149937, uint32_t(4)); }); });
(void)({ const Value t149938 = P15_64715; ({ const Value t149939[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t149938, NM(488), SITE(90669), t149939, uint32_t(5)); }); });
(void)({ const Value t149940 = P15_64715; ({ const Value t149941[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_64712, NM(516), SITE(90670)), Value(60.0)), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t149940, NM(495), SITE(90671), t149941, uint32_t(10)); }); });
(void)({ const Value t149942 = P15_64715; ({ const Value t149943[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t149944 = K2_64711; ({ const Value t149945[] = {({ const Value t149946 = K2_64711; ({ const Value t149947[] = {({ const Value t149948 = get(K2_64711, NM(207), SITE(90672)); ({ const Value t149949[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t149948, NM(193), SITE(90673), t149949, uint32_t(1)); }); }), G.WARM3_1031, Value((0.4 * num(({ const Value t149950 = get(K2_64711, NM(207), SITE(90674)); ({ const Value t149951[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t149950, NM(220), SITE(90675), t149951, uint32_t(4)); }); }))))}; invoke(t149946, NM(480), SITE(90676), t149947, uint32_t(3)); }); })}; invoke(t149944, NM(479), SITE(90677), t149945, uint32_t(1)); }); })}; invoke(t149942, NM(487), SITE(90678), t149943, uint32_t(2)); }); });
(void)({ const Value t149952 = P15_64715; ({ const Value t149953[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P15_64715, NM(190), SITE(90679)), Value(0.8)}; invoke(t149952, NM(210), SITE(90680), t149953, uint32_t(3)); }); });
for (Walk t149954(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t149954.next();) { Value a2_64724 = t149954.now();
{
(void)({ const Value t149955 = P15_64715; ({ const Value t149956[] = {listed({listed({Value((num(a2_64724) - 1.0)), Value(0.0)}), listed({Value((num(a2_64724) - 1.0)), Value(74.0)})}), listed({listed({add(a2_64724, Value(1.0)), Value(0.0)}), listed({add(a2_64724, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t149955, NM(497), SITE(90681), t149956, uint32_t(5)); }); });
(void)({ const Value t149957 = P15_64715; ({ const Value t149958[] = {listed({listed({listed({Value((num(a2_64724) - 16.0)), Value(74.0)}), listed({add(a2_64724, Value(50.0)), Value(74.0)})}), listed({listed({a2_64724, Value(80.0)}), listed({add(a2_64724, Value(44.0)), Value(74.0)})}), listed({listed({a2_64724, Value(80.0)}), listed({Value((num(a2_64724) - 14.0)), Value(74.0)})}), listed({listed({a2_64724, Value(74.0)}), listed({a2_64724, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t149957, NM(210), SITE(90682), t149958, uint32_t(3)); }); });
(void)({ const Value t149959 = P15_64715; ({ const Value t149960[] = {a2_64724, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149959, NM(133), SITE(90683), t149960, uint32_t(4)); }); });
}
}
(void)({ const Value t149961 = P15_64715; ({ const Value t149962[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_64716}; invoke(t149961, NM(488), SITE(90684), t149962, uint32_t(5)); }); });
(void)({ const Value t149963 = P15_64715; ({ const Value t149964[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_64712, NM(516), SITE(90685)), Value(90.0)), made(SHAPE(1520), {Value(0.9)})}; invoke(t149963, NM(495), SITE(90686), t149964, uint32_t(10)); }); });
return undefined;
}
// avenue 45113
Value w9986(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65279 = c[0]; Value l_65280 = c[1]; Value T6_65281 = c[2]; 
const Value t151556 = K2_65279; needObject(t151556); Value c2_65282 = get(t151556, NM(186), SITE(91612)); Value css12_65283 = get(t151556, NM(479), SITE(91613)); Value mixc18_65284 = get(t151556, NM(480), SITE(91614)); Value L5_65285 = get(t151556, NM(207), SITE(91615)); const Value t151557 = T6_65281; needObject(t151557); Value m3_65286 = get(t151557, NM(302), SITE(91616)); bool naked_65287 = less(get(K2_65279, NM(294), SITE(91617)), Value(0.5), 1);
for (Walk t151558(l_65280); t151558.next();) { Value p_65288 = t151558.now();
{
double h4_65289 = ((13.0 + (4.0 * num(get(p_65288, NM(140), SITE(91618))))) * num(m3_65286)); Value sh4_65290 = ({ Value t151560 = get(get(K2_65279, NM(508), SITE(91619)), NM(15), SITE(91620)); element(t151560, double(i32(({ double t151559 = (num(get(p_65288, NM(532), SITE(91621))) * 5.0); (t151559 + double(i32((num(get(p_65288, NM(140), SITE(91622))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_65287) {
{
(void)({ const Value t151567 = ({ const Value t151561[] = {({ const Value t151562[] = {({ const Value t151563 = K2_65279; ({ const Value t151564[] = {get(T6_65281, NM(522), SITE(91623)), ({ const Value t151565 = L5_65285; ({ const Value t151566[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t151565, NM(193), SITE(91624), t151566, uint32_t(1)); }); })}; invoke(t151563, NM(372), SITE(91625), t151564, uint32_t(2)); }); }), get(L5_65285, NM(104), SITE(91626)), Value((0.4 * (1.0 - num(get(L5_65285, NM(502), SITE(91627))))))}; call(mixc18_65284, undefined, t151562, uint32_t(3)); })}; call(css12_65283, undefined, t151561, uint32_t(1)); }); set(c2_65282, NM(289), t151567, SITE(91628)); t151567; });
(void)({ const Value t151568 = TX(225); set(c2_65282, NM(325), t151568, SITE(91629)); t151568; });
for (Walk t151569(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t151569.next();) { const Value t151570 = listOf(t151569.now()); Value lo_65293 = element(t151570, 0.0); Value hi_65294 = element(t151570, 1.0); Value thick_65295 = element(t151570, 2.0);
{
(void)({ const Value t151571 = c2_65282; invoke(t151571, NM(119), SITE(91630), nullptr, uint32_t(0)); });
for (Walk t151572(({ Value t151574 = get(get(K2_65279, NM(508), SITE(91631)), NM(294), SITE(91632)); element(t151574, Jmod((Jmod(num(get(p_65288, NM(532), SITE(91633))), 6.0) + 6.0), 6.0)); })); t151572.next();) { const Value t151573 = listOf(t151572.now()); Value a2_65296 = element(t151573, 0.0); Value b_65297 = element(t151573, 1.0); Value e_65298 = element(t151573, 2.0); Value g_65299 = element(t151573, 3.0); Value deep4_65300 = element(t151573, 4.0);
if ((less(deep4_65300, lo_65293, 3) && less(deep4_65300, hi_65294, 2))) {
{
(void)({ const Value t151575 = c2_65282; ({ const Value t151576[] = {({ Value t151577 = get(p_65288, NM(7), SITE(91634)); add(t151577, Value((num(a2_65296) * h4_65289))); }), Value(({ Value t151578 = get(p_65288, NM(8), SITE(91635)); (num(t151578) - (num(b_65297) * h4_65289)); }))}; invoke(t151575, NM(326), SITE(91636), t151576, uint32_t(2)); }); });
(void)({ const Value t151579 = c2_65282; ({ const Value t151580[] = {({ Value t151581 = get(p_65288, NM(7), SITE(91637)); add(t151581, Value((num(e_65298) * h4_65289))); }), Value(({ Value t151582 = get(p_65288, NM(8), SITE(91638)); (num(t151582) - (num(g_65299) * h4_65289)); }))}; invoke(t151579, NM(276), SITE(91639), t151580, uint32_t(2)); }); });
}
}
}
(void)({ const double t151583 = Jmax(1.0, (num(thick_65295) * num(m3_65286))); set(c2_65282, NM(290), Value(t151583), SITE(91640)); t151583; });
(void)({ const Value t151584 = c2_65282; invoke(t151584, NM(291), SITE(91641), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151585 = TX(241); set(c2_65282, NM(325), t151585, SITE(91642)); t151585; });
}
} else {
{
(void)({ const Value t151586 = c2_65282; invoke(t151586, NM(119), SITE(91643), nullptr, uint32_t(0)); });
(void)({ const Value t151587 = K2_65279; ({ const Value t151588[] = {c2_65282, sh4_65290, get(p_65288, NM(7), SITE(91644)), get(p_65288, NM(8), SITE(91645)), Value(h4_65289)}; invoke(t151587, NM(509), SITE(91646), t151588, uint32_t(5)); }); });
(void)({ const Value t151597 = ({ const Value t151589[] = {({ const Value t151590[] = {({ const Value t151591 = K2_65279; ({ const Value t151592[] = {get(T6_65281, NM(522), SITE(91647)), ({ const Value t151593 = L5_65285; ({ const Value t151594[] = {({ const Value t151595[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t151596 = get(K2_65279, NM(511), SITE(91648)); (num(t151596) * (0.5 + (0.5 * num(get(p_65288, NM(140), SITE(91649)))))); }))}; call(mixc18_65284, undefined, t151595, uint32_t(3)); })}; invoke(t151593, NM(193), SITE(91650), t151594, uint32_t(1)); }); })}; invoke(t151591, NM(372), SITE(91651), t151592, uint32_t(2)); }); }), get(L5_65285, NM(104), SITE(91652)), Value((0.45 * (1.0 - num(get(L5_65285, NM(502), SITE(91653))))))}; call(mixc18_65284, undefined, t151590, uint32_t(3)); })}; call(css12_65283, undefined, t151589, uint32_t(1)); }); set(c2_65282, NM(27), t151597, SITE(91654)); t151597; });
(void)({ const Value t151598 = c2_65282; invoke(t151598, NM(204), SITE(91655), nullptr, uint32_t(0)); });
(void)({ const Value t151599 = get(T6_65281, NM(190), SITE(91656)); set(c2_65282, NM(289), t151599, SITE(91657)); t151599; });
(void)({ const double t151600 = 0.7; set(c2_65282, NM(290), Value(t151600), SITE(91658)); t151600; });
(void)({ const Value t151601 = c2_65282; invoke(t151601, NM(35), SITE(91659), nullptr, uint32_t(0)); });
(void)({ const Value t151602 = c2_65282; const Value t151604 = get(t151602, NM(30), SITE(91660)); const double t151605 = (num(t151604) * 0.45); set(t151602, NM(30), Value(t151605), SITE(91661)); t151605; });
(void)({ const Value t151606 = c2_65282; invoke(t151606, NM(291), SITE(91662), nullptr, uint32_t(0)); });
(void)({ const Value t151607 = c2_65282; invoke(t151607, NM(40), SITE(91663), nullptr, uint32_t(0)); });
(void)({ const Value t151608 = c2_65282; invoke(t151608, NM(119), SITE(91664), nullptr, uint32_t(0)); });
(void)({ const Value t151609 = K2_65279; ({ const Value t151610[] = {c2_65282, sh4_65290, Value((num(get(p_65288, NM(7), SITE(91665))) - (0.02 * h4_65289))), Value((num(get(p_65288, NM(8), SITE(91666))) - (0.26 * h4_65289))), Value((h4_65289 * 0.66))}; invoke(t151609, NM(509), SITE(91667), t151610, uint32_t(5)); }); });
(void)({ const Value t151612 = ({ const Value t151611[] = {G.WHITE3_1030, Value((0.055 * num(get(L5_65285, NM(502), SITE(91668)))))}; call(css12_65283, undefined, t151611, uint32_t(2)); }); set(c2_65282, NM(27), t151612, SITE(91669)); t151612; });
(void)({ const Value t151613 = c2_65282; invoke(t151613, NM(204), SITE(91670), nullptr, uint32_t(0)); });
}
}
double w_65291 = (0.34 * num(m3_65286));
(void)({ const Value t151616 = ({ const Value t151614 = T6_65281; ({ const Value t151615[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t151614, NM(204), SITE(91671), t151615, uint32_t(1)); }); }); set(c2_65282, NM(27), t151616, SITE(91672)); t151616; });

(void)f9987(0.0, 4.2, w_65291, c2_65282, p_65288, m3_65286);
(void)({ const Value t151619 = ({ const Value t151617 = T6_65281; ({ const Value t151618[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t151617, NM(204), SITE(91673), t151618, uint32_t(1)); }); }); set(c2_65282, NM(27), t151619, SITE(91674)); t151619; });
(void)f9987(0.4, 1.9, w_65291, c2_65282, p_65288, m3_65286);
}
}
return undefined;
}
// mat5 45284
Value f10004(Value q2_65401, Value a2_65402, Value css12_65396, Value mixc18_65397, Value K2_65394, Value z_65395, Value L5_65398, double dark5_65399) { if (missing(a2_65402)) a2_65402 = Value(1.0); 
return ({ const Value t151821[] = {({ const Value t151822[] = {({ const Value t151823 = K2_65394; ({ const Value t151824[] = {z_65395, ({ const Value t151825 = L5_65398; ({ const Value t151826[] = {q2_65401}; invoke(t151825, NM(193), SITE(91784), t151826, uint32_t(1)); }); })}; invoke(t151823, NM(372), SITE(91785), t151824, uint32_t(2)); }); }), get(L5_65398, NM(104), SITE(91786)), Value(dark5_65399)}; call(mixc18_65397, undefined, t151822, uint32_t(3)); }), a2_65402}; call(css12_65396, undefined, t151821, uint32_t(2)); });
}
Value w10004(const Call& c) { (void)c; const Value css12_65396 = c.fn->held_()[0]; const Value mixc18_65397 = c.fn->held_()[1]; const Value K2_65394 = c.fn->held_()[2]; const Value z_65395 = c.fn->held_()[3]; const Value L5_65398 = c.fn->held_()[4]; const double dark5_65399 = num(c.fn->held_()[5]); return Value(f10004(c[0], c[1], css12_65396, mixc18_65397, K2_65394, z_65395, L5_65398, dark5_65399)); }
// function 47117
Value w10153(const Call& c) { (void)c;   const Value h4_66118 = c.fn->held_()[0];  Value s2_66119 = c[0]; 
Value l_66120 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_66121 = (0.13 + (0.07 * num(({ const Value t153584[] = {s2_66119, Value(1.0)}; call(h4_66118, undefined, t153584, uint32_t(2)); }))));
{ double i_66122 = 1.0;
for (; (i_66122 < 7.0); (i_66122 = (i_66122 + 1.0))) {
(void)({ const Value t153586 = l_66120; ({ const Value t153587[] = {listed({Value(({ double t153589 = ((-w_66121) * std::sin((M_PI * (0.16 + ((0.84 * i_66122) / 7.0))))); (t153589 * (0.8 + (0.4 * num(({ const Value t153588[] = {s2_66119, Value(i_66122)}; call(h4_66118, undefined, t153588, uint32_t(2)); }))))); })), Value((i_66122 / 7.0))})}; invoke(t153586, NM(2), SITE(92912), t153587, uint32_t(1)); }); });
} }
(void)({ const Value t153590 = l_66120; ({ const Value t153591[] = {listed({Value(0.02), Value(1.0)})}; invoke(t153590, NM(2), SITE(92913), t153591, uint32_t(1)); }); });
{ double i_66123 = 6.0;
for (; (i_66123 > 0.0); (i_66123 = (i_66123 - 1.0))) {
(void)({ const Value t153593 = l_66120; ({ const Value t153594[] = {listed({Value(({ double t153596 = (w_66121 * std::sin((M_PI * (0.16 + ((0.84 * i_66123) / 7.0))))); (t153596 * (0.8 + (0.4 * num(({ const Value t153595[] = {s2_66119, Value(i_66123), Value(2.0)}; call(h4_66118, undefined, t153595, uint32_t(3)); }))))); })), Value((i_66123 / 7.0))})}; invoke(t153593, NM(2), SITE(92914), t153594, uint32_t(1)); }); });
} }
(void)({ const Value t153597 = l_66120; ({ const Value t153598[] = {listed({Value(0.06), Value(0.0)})}; invoke(t153597, NM(2), SITE(92915), t153598, uint32_t(1)); }); });
return l_66120;
}
// species 47208
Value w10159(const Call& c) { (void)c;     Value r4_66148 = c[0]; 
return (less(r4_66148, Value(0.7), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// cell 48845
Value w10224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_66336 = c[0]; Value side8_66337 = c[1]; 
return ({ const Value t153903[] = {({ Value t153904 = get(self, NM(329), SITE(93141)); element(t153904, (less(side8_66337, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_66336, Value(function(w10225, "", 0, {n3_66336, side8_66337, self}, 2))}; call(G.keep_1522, undefined, t153903, uint32_t(3)); });
}
// bays 48971
Value w10252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66462 = c[0]; Value b_66463 = c[1]; Value side8_66464 = c[2]; 
Value out10_66465 = Value(array());
for (Walk t154169(listed({listed({Value(G.SPOT_1507), Value(false)}), listed({Value(G.TOWN2_1501), Value(true)})})); t154169.next();) { const Value t154170 = listOf(t154169.now()); Value G23_66466 = element(t154170, 0.0); Value town2_66467 = element(t154170, 1.0);
{ double n3_66468 = std::floor(((num(a2_66462) - 40.0) / num(G23_66466)));
for (; ({ double t154172 = (n3_66468 * num(G23_66466)); less(Value(t154172), add(b_66463, Value(40.0)), 0); }); (n3_66468 = (n3_66468 + 1.0))) {
{
Value q2_66469 = ({ const Value t154173 = self; ({ const Value t154174[] = {Value(n3_66468), side8_66464, town2_66467}; invoke(t154173, NM(1059), SITE(93315), t154174, uint32_t(3)); }); });
if (truthy(({ const Value t154176 = ({ const Value t154175 = q2_66469; !truthy(t154175) ? t154175 : Value(less(get(q2_66469, NM(129), SITE(93316)), a2_66462, 1)); }); !truthy(t154176) ? t154176 : Value(less(get(q2_66469, NM(60), SITE(93317)), b_66463, 0)); }))) {
(void)({ const Value t154177 = out10_66465; ({ const Value t154178[] = {q2_66469}; invoke(t154177, NM(2), SITE(93318), t154178, uint32_t(1)); }); });
}
}
} }
}
return out10_66465;
}
// function 49614
Value w10304(const Call& c) { (void)c;     Value i_66749 = c[0]; 
return get(i_66749, NM(103), SITE(93699));
}
// honk 51499
Value w10458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67333 = c[0]; Value how_67334 = c[1]; Value why_67335 = c[2]; 
Value c2_67336 = ({ const Value t155697[] = {o_67333}; call(G.classOf_1705, undefined, t155697, uint32_t(1)); });
if (truthy(({ const Value t155698 = G.SILENT_1704; ({ const Value t155699[] = {get(o_67333, NM(152), SITE(94296))}; invoke(t155698, NM(84), SITE(94297), t155699, uint32_t(1)); }); }))) {
return Value(false);
}
Value own9_67337 = ({ const Value t155703 = ({ Value t155701; t155701 = ({ const Value t155702 = get(get(self, NM(1262), SITE(94298)), NM(1673), SITE(94299)); if (t155702.none()) goto L155700; element(t155702, c2_67336); }); L155700: t155701; }); truthy(t155703) ? t155703 : element(G.SETS_1702, c2_67336); });
Value name_67338 = element(own9_67337, ({ Value t155704 = get(o_67333, NM(80), SITE(94300)); Jmod(num(t155704), num(lengthOf(own9_67337, SITE(94301)))); }));
if (({ Value t155705 = name_67338; equal(t155705, get(self, NM(1294), SITE(94302))); })) {
(void)(name_67338 = element(own9_67337, ({ Value t155706 = add(get(o_67333, NM(80), SITE(94303)), Value(1.0)); Jmod(num(t155706), num(lengthOf(own9_67337, SITE(94304)))); })));
}
if (({ Value t155707 = name_67338; equal(t155707, get(self, NM(1294), SITE(94305))); })) {
return Value(false);
}
if (truthy(({ const Value t155711 = ({ const bool t155710 = (equal(c2_67336, TX(770)) && equal(how_67334, Value(G.LONG3_1710))); !t155710 ? Value(t155710) : ({ const Value t155708 = own9_67337; ({ const Value t155709[] = {TX(11823)}; invoke(t155708, NM(443), SITE(94306), t155709, uint32_t(1)); }); }); }); !truthy(t155711) ? t155711 : Value(!equal(get(self, NM(1294), SITE(94307)), TX(11823))); }))) {
(void)(name_67338 = TX(11823));
}
(void)({ const Value t155712 = name_67338; set(self, NM(1294), t155712, SITE(94308)); t155712; });
(void)({ Value t155715 = get(self, NM(1973), SITE(94310)); ({ const Value t155714 = add(({ const Value t155713 = element(get(self, NM(1973), SITE(94309)), why_67335); truthy(t155713) ? t155713 : Value(0.0); }), Value(1.0)); put(t155715, why_67335, t155714); t155714; }); });
(void)({ const Value t155716 = get(self, NM(807), SITE(94311)); ({ const Value t155717[] = {made(SHAPE(1621), {TX(760), ({ Value t155718 = G.number_1700; element(t155718, name_67338); }), name_67338, how_67334, Value(({ Value t155719 = get(o_67333, NM(103), SITE(94312)); (num(t155719) - num(get(get(self, NM(807), SITE(94313)), NM(103), SITE(94314)))); })), ({ const Value t155720 = self; ({ const Value t155721[] = {o_67333}; invoke(t155720, NM(271), SITE(94315), t155721, uint32_t(1)); }); }), Value(({ Value t155722 = get(o_67333, NM(296), SITE(94316)); (num(t155722) * num(get(o_67333, NM(370), SITE(94317)))); })), why_67335}), Value(true)}; invoke(t155716, NM(2), SITE(94318), t155717, uint32_t(2)); }); });
return Value(true);
}
// yard 51513
Value w10459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_67339 = c[0]; Value z_67340 = c[1]; 
(void)({ const Value t155724 = g_67339; Value t155723 = get(t155724, NM(80), SITE(94319)); if (t155723.none()) { t155723 = get(g_67339, NM(516), SITE(94321)); set(t155724, NM(80), t155723, SITE(94320)); } t155723; });
return ({ const Value t155725 = self; ({ const Value t155726[] = {made(SHAPE(1622), {get(g_67339, NM(152), SITE(94322)), get(g_67339, NM(85), SITE(94323)), get(g_67339, NM(80), SITE(94324)), get(g_67339, NM(103), SITE(94325)), Value(0.0), Value(1.0), z_67340}), ({ const Value t155727 = self; ({ const Value t155728[] = {({ const Value t155729[] = {get(get(self, NM(1262), SITE(94326)), NM(2090), SITE(94327)), ({ const Value t155730 = self; invoke(t155730, NM(1391), SITE(94328), nullptr, uint32_t(0)); })}; call(G.pickWay_1713, undefined, t155729, uint32_t(2)); })}; invoke(t155727, NM(1445), SITE(94329), t155728, uint32_t(1)); }); }), TX(3123)}; invoke(t155725, NM(2966), SITE(94330), t155726, uint32_t(3)); }); });
}
// hold4 52129
Value f10509(Value V5_67567, Value c2_67558) { 
{ double i_67568 = 1.0;
for (; ({ double t156431 = i_67568; less(Value(t156431), lengthOf(get(c2_67558, NM(117), SITE(95081)), SITE(95082)), 0); }); (i_67568 = (i_67568 + 1.0))) {
{
Value p_67569 = ({ Value t156432 = get(c2_67558, NM(117), SITE(95083)); element(t156432, (i_67568 - 1.0)); }); Value o_67570 = ({ Value t156433 = get(c2_67558, NM(117), SITE(95084)); element(t156433, i_67568); }); double g_67571 = ({ double t156437 = ({ double t156435 = ({ Value t156434 = get(p_67569, NM(103), SITE(95085)); (num(t156434) - num(get(o_67570, NM(103), SITE(95086)))); }); (t156435 * num(get(c2_67558, NM(370), SITE(95087)))); }); (t156437 - (num(({ Value t156436 = get(p_67569, NM(85), SITE(95088)); add(t156436, get(o_67570, NM(85), SITE(95089))); })) / 2.0)); });
if (truthy(get(o_67570, NM(838), SITE(95090)))) {
(void)({ const double t156440 = ({ const double t156439 = Jmax(4.0, ({ Value t156438 = add(V5_67567, Value(2.5)); Jmin(num(t156438), num(add(get(p_67569, NM(296), SITE(95091)), Value(((g_67571 - 24.0) * 0.3))))); })); set(o_67570, NM(440), Value(t156439), SITE(95092)); t156439; }); set(o_67570, NM(710), Value(t156440), SITE(95093)); t156440; });
}
}
} }
return undefined;
}
// room 53159
Value w10622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_68042 = c[0]; 
Value T6_68043 = get(self, NM(807), SITE(96295)); Value q2_68044 = get(T6_68043, NM(707), SITE(96296)); double w_68045 = (num(({ const Value t157595[] = {T6_68043}; call(G.halfOf_1802, undefined, t157595, uint32_t(1)); })) - 0.02); double x_68046 = (-(({ double t157596 = G.LANE3_1794; (t157596 * (num(get(q2_68044, NM(126), SITE(96297))) - 1.0)); }) + 1.9));
double l0_68047 = (((-(num(({ const Value t157597 = T6_68043; ({ const Value t157598[] = {q2_68044}; invoke(t157597, NM(3015), SITE(96298), t157598, uint32_t(1)); }); })) - 30.0)) + w_68045) + 0.12); double h0_68048 = Jmin(0.72, ({ double t157601 = ((30.0 - num(({ const Value t157599 = T6_68043; ({ const Value t157600[] = {q2_68044}; invoke(t157599, NM(3014), SITE(96299), t157600, uint32_t(1)); }); }))) - w_68045); (t157601 + (truthy(get(T6_68043, NM(3029), SITE(96300))) ? 0.0 : 0.5)); }));
if ((less(get(T6_68043, NM(143), SITE(96301)), Value((-0.4)), 0) && !truthy(get(T6_68043, NM(3029), SITE(96302))))) {
(void)(h0_68048 = ({ double t157604 = h0_68048; Jmax(t157604, ((-2.4) * num(({ const Value t157602 = T6_68043; ({ const Value t157603[] = {get(T6_68043, NM(103), SITE(96303)), get(T6_68043, NM(296), SITE(96304))}; invoke(t157602, NM(611), SITE(96305), t157603, uint32_t(2)); }); })))); }));
}
if (truthy(({ const Value t157605 = get(get(T6_68043, NM(1520), SITE(96306)), NM(3030), SITE(96307)); !truthy(t157605) ? t157605 : Value(!equal(get(get(T6_68043, NM(1520), SITE(96308)), NM(152), SITE(96309)), null)); }))) {
(void)(l0_68047 = ({ double t157608 = l0_68047; Jmin(t157608, ((-num(({ double t157607 = ({ double t157606 = G.LANE3_1794; (t157606 * num(get(get(T6_68043, NM(1520), SITE(96310)), NM(753), SITE(96311)))); }); add(Value(t157607), get(q2_68044, NM(1430), SITE(96312))); }))) - 0.1)); }));
}
if (less(get(q2_68044, NM(740), SITE(96313)), Value(0.02), 1)) {
{
if (({ Value t157609 = get(T6_68043, NM(143), SITE(96314)); less(t157609, Value((num(get(q2_68044, NM(126), SITE(96315))) - 0.5)), 0); })) {
(void)(l0_68047 = Jmax(l0_68047, ((x_68046 + w_68045) + 0.1)));
} else {
(void)(h0_68048 = Jmin(h0_68048, ((x_68046 - w_68045) - 0.1)));
}
}
}
Box* lo_68049 = box(Value(l0_68047)); Box* hi_68050 = box(Value(h0_68048));
Value me_68051 = ({ const Value t157610[] = {T6_68043}; call(G.mine2_1791, undefined, t157610, uint32_t(1)); });
for (Walk t157611(get(T6_68043, NM(117), SITE(96316))); t157611.next();) { Value o_68052 = t157611.now();
{
if (truthy(({ const Value t157617 = get(o_68052, NM(757), SITE(96317)); truthy(t157617) ? t157617 : Value(({ double t157616 = std::fabs(({ Value t157612 = get(o_68052, NM(103), SITE(96318)); (num(t157612) - num(get(T6_68043, NM(103), SITE(96319)))); })); (t157616 > ({ double t157615 = (12.0 + (num(get(o_68052, NM(85), SITE(96320))) / 2.0)); (t157615 + (std::fabs(({ Value t157614 = get(T6_68043, NM(296), SITE(96321)); (num(t157614) - ({ Value t157613 = get(o_68052, NM(296), SITE(96322)); (num(t157613) * num(get(o_68052, NM(370), SITE(96323)))); })); })) * num(t_68042))); })); })); }))) {
continue;
}
double u_68053 = ({ Value t157619 = get(T6_68043, NM(296), SITE(96324)); (num(t157619) - ({ Value t157618 = get(o_68052, NM(296), SITE(96325)); (num(t157618) * num(get(o_68052, NM(370), SITE(96326)))); })); });
(void)({ const Value t157620 = f925(T6_68043, o_68052, G.B2_1798); ({ const Value t157621[] = {Value(function(w10623, "", 2, {me_68051, Value(u_68053), t_68042, o_68052, Value(reinterpret_cast<uint64_t>(lo_68049), 0), Value(w_68045), Value(reinterpret_cast<uint64_t>(hi_68050), 0), self}, 2))}; invoke(t157620, NM(21), SITE(96327), t157621, uint32_t(1)); }); });
}
}
if (({ Value t157622 = lo_68049->v; less(t157622, hi_68050->v, 1); })) {
(void)(lo_68049->v = (hi_68050->v = ({ const Value t157623[] = {Value((num(({ Value t157624 = lo_68049->v; add(t157624, hi_68050->v); })) / 2.0)), Value(l0_68047), Value(h0_68048)}; call(G.clamp4_264, undefined, t157623, uint32_t(3)); })));
}
return listed({lo_68049->v, hi_68050->v});
}
// headon 53434
Value w10648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68219 = c[0]; Value z_68220 = c[1]; Value mid6_68221 = c[2]; 
Value T6_68222 = get(self, NM(807), SITE(96640));
if ((!equal(get(self, NM(382), SITE(96641)), o_68219) || ({ Value t157970 = add(z_68220, ({ const Value t157969[] = {o_68219}; call(G.halfOf_1802, undefined, t157969, uint32_t(1)); })); less(t157970, add(mid6_68221, Value(0.25)), 0); }))) {
return Value(false);
}
Value back6_68223 = add(({ double t157980 = Jmin(12.0, ({ double t157975 = Jmax(0.0, ({ double t157973 = ({ Value t157971 = get(o_68219, NM(103), SITE(96642)); (num(t157971) - num(get(T6_68222, NM(103), SITE(96643)))); }); (t157973 + (num(({ Value t157972 = get(o_68219, NM(85), SITE(96644)); add(t157972, get(T6_68222, NM(85), SITE(96645))); })) / 2.0)); })); (t157975 / Jmax(1.0, ({ Value t157974 = get(T6_68222, NM(296), SITE(96646)); (num(t157974) - num(get(o_68219, NM(296), SITE(96647)))); }))); })); add(Value(t157980), ({ const Value t157976 = self; ({ const Value t157977[] = {o_68219, Value((num(z_68220) - num(({ const Value t157978 = self; ({ const Value t157979[] = {o_68219}; invoke(t157978, NM(522), SITE(96648), t157979, uint32_t(1)); }); }))))}; invoke(t157976, NM(2758), SITE(96649), t157977, uint32_t(2)); }); })); }), Value(1.0));
return ({ const Value t157981 = get(T6_68222, NM(117), SITE(96650)); ({ const Value t157982[] = {Value(function(w10649, "", 1, {o_68219, back6_68223}, 2))}; invoke(t157981, NM(73), SITE(96651), t157982, uint32_t(1)); }); });
}
// list 53444
Value w10650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68226 = c[0]; Value t_68227 = c[1]; Value me_68228 = c[2]; Value W9_68229 = c[3]; 
Value l_68230 = ({ const Value t157988 = self; ({ const Value t157989[] = {o_68226, W9_68229}; invoke(t157988, NM(1195), SITE(96662), t157989, uint32_t(2)); }); }); Value us_68231 = made(SHAPE(1657), {get(self, NM(807), SITE(96663)), get(me_68228, NM(60), SITE(96664)), get(me_68228, NM(129), SITE(96665)), Value(Jmax(0.0, num(t_68227))), W9_68229, get(me_68228, NM(101), SITE(96666))});
(void)({ const Value t157990 = l_68230; ({ const Value t157991[] = {us_68231}; invoke(t157990, NM(2), SITE(96667), t157991, uint32_t(1)); }); });
return l_68230;
}
// soil 53723
Value w10682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_68411 = c[0]; 
Value T6_68412 = get(self, NM(807), SITE(96997)); Value E2_68413 = get(T6_68412, NM(518), SITE(96998)); Value M7_68414 = ({ const Value t158356 = self; Value t158355 = get(t158356, NM(3051), SITE(96999)); if (!truthy(t158355)) { t158355 = construct(global(NM(653), SITE(97001)), nullptr, uint32_t(0)); set(t158356, NM(3051), t158355, SITE(97000)); } t158355; });
Value y_68415 = ({ const Value t158357 = M7_68414; ({ const Value t158358[] = {i_68411}; invoke(t158357, NM(75), SITE(97002), t158358, uint32_t(1)); }); });
if (({ Value t158359 = y_68415; equal(t158359, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_68414, NM(111), SITE(97003)), Value(400.0), 1)) {
(void)({ const Value t158360 = M7_68414; invoke(t158360, NM(478), SITE(97004), nullptr, uint32_t(0)); });
}
(void)(y_68415 = Value(99.0));
{ double x_68416 = 0.0;
for (; (x_68416 < 9.0); (void)(x_68416 = (x_68416 + 3.0))) {
{
double X_68417 = ({ double t158362 = (num(i_68411) * 9.0); (t158362 + x_68416); });
(void)(y_68415 = Value(({ Value t158368 = y_68415; Jmin(num(t158368), (num(({ Value t158367 = add(Value(1.9), get(({ const Value t158363 = get(T6_68412, NM(4), SITE(97005)); ({ const Value t158364[] = {Value(X_68417)}; invoke(t158363, NM(661), SITE(97006), t158364, uint32_t(1)); }); }), NM(57), SITE(97007))); add(t158367, (truthy(E2_68413) ? ({ const Value t158365 = E2_68413; ({ const Value t158366[] = {Value(X_68417), Value((-1.0))}; invoke(t158365, NM(214), SITE(97008), t158366, uint32_t(2)); }); }) : Value(1.0))); })) - 0.08)); })));
}
} }
(void)({ const Value t158369 = M7_68414; ({ const Value t158370[] = {i_68411, y_68415}; invoke(t158369, NM(76), SITE(97009), t158370, uint32_t(2)); }); });
}
}
return y_68415;
}
// plan 53918
Value w10693(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_68459 = get(self, NM(807), SITE(97248)); Value q2_68460 = get(T6_68459, NM(707), SITE(97249)); Value a2_68461 = get(self, NM(1565), SITE(97250)); Value fast_68462 = get(T6_68459, NM(1164), SITE(97251)); double home2_68463 = (num(({ Value t158591 = get(q2_68460, NM(126), SITE(97252)); add(t158591, get(q2_68460, NM(302), SITE(97253))); })) - 1.0); Value hard_68464 = ({ const Value t158592 = fast_68462; truthy(t158592) ? t158592 : Value(!equal(get(self, NM(2989), SITE(97254)), null)); }); double top3_68465 = ({ double t158593 = (truthy(hard_68464) ? 1.55 : 0.95); Jmin(t158593, (std::fabs(num(get(T6_68459, NM(296), SITE(97255)))) * 0.11)); }); double acc_68466 = (truthy(hard_68464) ? 2.6 : 1.05);
Value x_68467 = get(T6_68459, NM(143), SITE(97256)); Value u_68468 = get(T6_68459, NM(1592), SITE(97257));
{ double i_68469 = 0.0;
for (; ({ double t158595 = i_68469; (t158595 <= G.SEE_1812); }); (i_68469 = (i_68469 + 1.0))) {
{
(void)({ double t158599 = i_68469; ({ const Value t158598 = ({ const Value t158596 = self; ({ const Value t158597[] = {x_68467, q2_68460}; invoke(t158596, NM(8), SITE(97258), t158597, uint32_t(2)); }); }); put(a2_68461, Value(t158599), t158598); t158598; }); });
{ double j_68470 = 0.0;
for (; (j_68470 < 2.0); (j_68470 = (j_68470 + 1.0))) {
{
double d_68471 = ({ Value t158603 = ((!equal(get(self, NM(2989), SITE(97260)), null) && ({ double t158602 = ({ double t158601 = i_68469; (t158601 * G.STEP4_1811); }); less(Value(t158602), get(self, NM(2989), SITE(97261)), 3); })) ? Value(home2_68463) : get(self, NM(3016), SITE(97259))); (num(t158603) - num(x_68467)); }); Value w_68472 = ({ const Value t158604[] = {Value((Jsign(d_68471) * Jmin((4.5 * std::fabs(d_68471)), std::sqrt(((1.7 * acc_68466) * std::fabs(d_68471)))))), Value((-top3_68465)), Value(top3_68465)}; call(G.clamp4_264, undefined, t158604, uint32_t(3)); });
double b_68473 = (({ double t158605 = (((std::fabs(num(w_68472)) < std::fabs(num(u_68468))) || ((num(w_68472) * num(u_68468)) < 0.0)) ? Jmax(acc_68466, 2.2) : acc_68466); (t158605 * G.STEP4_1811); }) / 2.0);
(void)(u_68468 = ({ Value t158607 = u_68468; add(t158607, ({ const Value t158606[] = {Value((num(w_68472) - num(u_68468))), Value((-b_68473)), Value(b_68473)}; call(G.clamp4_264, undefined, t158606, uint32_t(3)); })); }));
(void)(x_68467 = ({ Value t158609 = x_68467; add(t158609, Value((({ Value t158608 = u_68468; (num(t158608) * G.STEP4_1811); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// home 54221
Value w10717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68646 = c[0]; 
Value T6_68647 = get(self, NM(807), SITE(97752)); Value S44_68648 = get(self, NM(863), SITE(97753)); Value q2_68649 = get(o_68646, NM(779), SITE(97754)); bool wrong_68650 = (less(get(o_68646, NM(370), SITE(97758)), Value(0.0), 1) ? ({ Value t159101 = get(o_68646, NM(81), SITE(97755)); less(t159101, Value((num(get(q2_68649, NM(126), SITE(97756))) - 0.7)), 1); }) : less(get(o_68646, NM(81), SITE(97757)), Value((-0.3)), 1));
if (!wrong_68650) {
{
if (!less(get(o_68646, NM(3007), SITE(97759)), Value(0.0), 1)) {
(void)({ const Value t159102 = ({ 0.0; undefined; }); set(o_68646, NM(3010), t159102, SITE(97760)); t159102; });
}
return undefined;
}
}
double l_68651 = Jmax(0.0, ({ Value t159104 = get(o_68646, NM(753), SITE(97761)); Jmin(num(t159104), (num(({ const Value t159103[] = {q2_68649, get(o_68646, NM(370), SITE(97762))}; call(G.lanesOf_300, undefined, t159103, uint32_t(2)); })) - 1.0)); })); Value z_68652 = ({ const Value t159105 = get(T6_68647, NM(4), SITE(97763)); ({ const Value t159106[] = {get(o_68646, NM(103), SITE(97764)), Value((less(get(o_68646, NM(370), SITE(97766)), Value(0.0), 1) ? l_68651 : (l_68651 - num(get(q2_68649, NM(302), SITE(97765)))))), get(o_68646, NM(370), SITE(97767))}; invoke(t159105, NM(522), SITE(97768), t159106, uint32_t(3)); }); }); Value z0_68653 = ({ const Value t159107 = S44_68648; ({ const Value t159108[] = {o_68646}; invoke(t159107, NM(522), SITE(97769), t159108, uint32_t(1)); }); }); Value free4_68654 = ({ const Value t159109 = S44_68648; ({ const Value t159110[] = {o_68646, z0_68653, z_68652, ({ const Value t159111[] = {o_68646}; call(G.halfOf_1802, undefined, t159111, uint32_t(1)); }), ({ const Value t159112 = S44_68648; ({ const Value t159113[] = {o_68646, Value(1.2)}; invoke(t159112, NM(1195), SITE(97770), t159113, uint32_t(2)); }); }), Value(G.TINY_1818)}; invoke(t159109, NM(72), SITE(97771), t159110, uint32_t(6)); }); });
(void)({ const Value t159114 = add(get(T6_68647, NM(507), SITE(97772)), Value(0.3)); set(o_68646, NM(3011), t159114, SITE(97773)); t159114; });
if ((equal(({ Value t159116; t159116 = ({ const Value t159117 = get(get(T6_68647, NM(1064), SITE(97774)), NM(1850), SITE(97775)); if (t159117.none()) goto L159115; get(t159117, NM(1424), SITE(97776)); }); L159115: t159116; }), o_68646) && less(({ const Value t159118 = get(T6_68647, NM(1064), SITE(97777)); ({ const Value t159119[] = {o_68646}; invoke(t159118, NM(753), SITE(97778), t159119, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_68654, null) && !less(get(S44_68648, NM(177), SITE(97779)), Value(0.0), 1))) {
{
(void)({ const Value t159120 = ({ 0.0; undefined; }); set(o_68646, NM(2222), t159120, SITE(97780)); t159120; });
(void)({ const double t159121 = 0.0; set(o_68646, NM(3007), Value(t159121), SITE(97781)); t159121; });
(void)({ const double t159122 = l_68651; set(o_68646, NM(3010), Value(t159122), SITE(97782)); t159122; });
}
}
(void)({ const Value t159123 = get(T6_68647, NM(1064), SITE(97783)); ({ const Value t159124[] = {o_68646, get(o_68646, NM(3010), SITE(97784)), Value(0.3), Value(true)}; invoke(t159123, NM(2222), SITE(97785), t159124, uint32_t(4)); }); });
return undefined;
}
// last 54548
Value w10735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_68785 = c[0]; Value dir_68786 = c[1]; 
Value e_68787 = c2_68785;
{ bool more8_68788 = true;
for (; more8_68788; ) {
{
(void)(more8_68788 = false);
for (Walk t159605(get(get(self, NM(807), SITE(98296)), NM(117), SITE(98297))); t159605.next();) { Value q2_68789 = t159605.now();
if (truthy(({ const Value t159609 = ({ const Value t159608 = ({ const bool t159607 = !equal(q2_68789, e_68787); !t159607 ? Value(t159607) : ({ const Value t159606[] = {q2_68789}; call(G.slow_1823, undefined, t159606, uint32_t(1)); }); }); !truthy(t159608) ? t159608 : Value(equal(get(q2_68789, NM(370), SITE(98298)), dir_68786)); }); !truthy(t159609) ? t159609 : Value(!truthy(get(q2_68789, NM(757), SITE(98299)))); }))) {
{
double d_68790 = (({ Value t159610 = get(q2_68789, NM(103), SITE(98300)); (num(t159610) - num(get(e_68787, NM(103), SITE(98301)))); }) * num(dir_68786));
if (((d_68790 > 0.0) && (d_68790 < 14.0))) {
{
(void)(e_68787 = q2_68789);
(void)(more8_68788 = true);
break;
}
}
}
}
}
}
} }
return e_68787;
}
// zips 55414
Value w10813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69166 = c[0]; Value a2_69167 = c[1]; 
Box* x_69168 = box(null);
for (Walk t160797(get(self, NM(117), SITE(99540))); t160797.next();) { Value q2_69172 = t160797.now();
if (((((less(get(q2_69172, NM(3099), SITE(99541)), Value(3.0), 1) && ({ Value t160798 = get(q2_69172, NM(753), SITE(99542)); equal(t160798, Value((num(get(o_69166, NM(753), SITE(99543))) - 1.0))); })) && ({ Value t160799 = get(q2_69172, NM(103), SITE(99544)); less(t160799, get(o_69166, NM(103), SITE(99545)), 1); })) && (({ Value t160800 = get(q2_69172, NM(103), SITE(99546)); (num(t160800) - num(get(o_69166, NM(103), SITE(99547)))); }) < 60.0)) && (!truthy(x_69168->v) || ({ Value t160801 = get(q2_69172, NM(103), SITE(99548)); less(t160801, get(x_69168->v, NM(103), SITE(99549)), 1); })))) {
(void)(x_69168->v = q2_69172);
}
}
if (!truthy(x_69168->v)) {
{
(void)({ const Value t160802 = ({ 0.0; undefined; }); set(o_69166, NM(3100), t160802, SITE(99550)); t160802; });
return a2_69167;
}
}
double g_69169 = ({ double t160805 = ({ Value t160803 = get(x_69168->v, NM(103), SITE(99551)); (num(t160803) - num(get(o_69166, NM(103), SITE(99552)))); }); (t160805 - (num(({ Value t160804 = get(x_69168->v, NM(85), SITE(99553)); add(t160804, get(o_69166, NM(85), SITE(99554))); })) / 2.0)); }); double u_69170 = ({ Value t160806 = get(o_69166, NM(296), SITE(99555)); (num(t160806) - num(get(x_69168->v, NM(296), SITE(99556)))); });
if (({ Value t160807 = get(o_69166, NM(3100), SITE(99557)); !equal(t160807, x_69168->v); })) {
{
if (truthy(({ const bool t160810 = ((g_69169 < 5.0) || ((u_69170 > 0.0) && (((u_69170 * u_69170) / 4.4) > ((g_69169 - 4.5) - (0.35 * num(get(x_69168->v, NM(296), SITE(99558)))))))); t160810 ? Value(t160810) : ({ const Value t160808 = get(self, NM(117), SITE(99559)); ({ const Value t160809[] = {Value(function(w10814, "", 1, {Value(reinterpret_cast<uint64_t>(x_69168), 0), o_69166}, 2))}; invoke(t160808, NM(73), SITE(99560), t160809, uint32_t(1)); }); }); }))) {
return a2_69167;
}
(void)({ const Value t160811 = x_69168->v; set(o_69166, NM(3100), t160811, SITE(99561)); t160811; });
(void)({ const Value t160812 = add(get(self, NM(507), SITE(99562)), Value(9.0)); set(o_69166, NM(3101), t160812, SITE(99563)); t160812; });
}
}
if (({ Value t160813 = get(self, NM(507), SITE(99564)); less(t160813, get(o_69166, NM(3101), SITE(99565)), 1); })) {
return a2_69167;
}
double va_69171 = ({ double t160814 = Jmax(0.0, num(get(x_69168->v, NM(296), SITE(99566)))); (t160814 + std::sqrt((3.2 * Jmax(0.0, ((g_69169 - 5.0) - (0.35 * num(get(o_69166, NM(296), SITE(99567))))))))); });
return (less(Value(va_69171), add(get(o_69166, NM(296), SITE(99569)), Value(1.0)), 0) ? Value(Jmin(num(a2_69167), num(({ const Value t160815[] = {Value(((va_69171 - num(get(o_69166, NM(296), SITE(99568)))) * 1.3)), Value((-2.4)), Value(1.0)}; call(G.clamp4_264, undefined, t160815, uint32_t(3)); })))) : a2_69167);
}
// beasts 55695
Value w10836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_69286 = null;
for (Walk t161212(get(self, NM(3008), SITE(100111))); t161212.next();) { Value h4_69287 = t161212.now();
if (truthy(({ const Value t161214 = ({ const Value t161213 = get(h4_69287, NM(783), SITE(100112)); !truthy(t161213) ? t161213 : Value(!truthy(get(h4_69287, NM(189), SITE(100113)))); }); !truthy(t161214) ? t161214 : get(h4_69287, NM(1228), SITE(100114)); }))) {
{
double d_69288 = (({ double t161217 = ({ double t161216 = ({ Value t161215 = get(h4_69287, NM(103), SITE(100115)); (num(t161215) - num(get(h4_69287, NM(295), SITE(100116)))); }); (t161216 - num(get(self, NM(103), SITE(100117)))); }); (t161217 - (num(get(self, NM(85), SITE(100118))) / 2.0)); }) - 4.0);
if ((((d_69288 > (-3.0)) && (d_69288 < 520.0)) && (!truthy(r4_69286) || less(Value(d_69288), get(r4_69286, NM(473), SITE(100119)), 0)))) {
(void)(r4_69286 = made(SHAPE(1680), {Value(Jmax(d_69288, 0.5)), Value(0.0), Value(true)}));
}
}
}
}
return r4_69286;
}
// function 57344
Value w10964(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_70078 = c.fn->held_()[0]; const Value on14_70085 = c.fn->held_()[1]; const Value near14_70083 = c.fn->held_()[2]; const Value far8_70084 = c.fn->held_()[3]; const Value j_70077 = c.fn->held_()[4]; const Value area6_70081 = c.fn->held_()[5]; const Value k_70079 = c.fn->held_()[6];  Value h4_70097 = c[0]; 
Value X_70098 = add(S03_70078, Value(({ Value t163322 = ({ const Value t163321[] = {Value(0.0)}; call(h4_70097, undefined, t163321, uint32_t(1)); }); (num(t163322) * G.CELL8_1903); }))); double l_70099 = (7.0 + (24.0 * Jpow(num(({ const Value t163323[] = {Value(1.0)}; call(h4_70097, undefined, t163323, uint32_t(1)); })), 1.4))); double side8_70100 = (less(({ const Value t163324[] = {Value(2.0)}; call(h4_70097, undefined, t163324, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t163325[] = {X_70098, add(X_70098, Value(l_70099))}; call(on14_70085, undefined, t163325, uint32_t(2)); }))) {
(void)({ const Value t163326 = self; ({ const Value t163327[] = {X_70098, Value(l_70099), Value((0.3 + (0.8 * num(({ const Value t163328[] = {Value(3.0)}; call(h4_70097, undefined, t163328, uint32_t(1)); }))))), Value(side8_70100), near14_70083, far8_70084, j_70077, ({ const Value t163329[] = {Value(4.0)}; call(h4_70097, undefined, t163329, uint32_t(1)); }), Value(function(w10965, "", 1, {area6_70081, k_70079}, 2))}; invoke(t163326, NM(3133), SITE(102010), t163327, uint32_t(9)); }); });
}
return undefined;
}
// heavy 57570
Value w11059(const Call& c) { (void)c;      
return made(SHAPE(1048), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// function 64028
static Sleeper g11360(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_71393 = c.fn->held_()[0]; Value S44_71394 = c[0]; 
Value a2_71395 = ({ const Value t166916 = S44_71394; ({ const Value t166917[] = {({ Obj* t166918 = object(2); copyInto(t166918, ({ const Value t166919 = S44_71394; ({ const Value t166920[] = {({ const Value t166921 = get(o_71393, NM(425), SITE(104372)); truthy(t166921) ? t166921 : TX(1123); })}; invoke(t166919, NM(425), SITE(104373), t166920, uint32_t(1)); }); })); copyInto(t166918, get(o_71393, NM(256), SITE(104374))); Value{t166918}; }), TX(13)}; invoke(t166916, NM(1138), SITE(104375), t166917, uint32_t(2)); }); });
(void)({ const Value t166922 = get(o_71393, NM(84), SITE(104376)); set(a2_71395, NM(84), t166922, SITE(104377)); t166922; });
bool st6_71396 = !equal(get(o_71393, NM(818), SITE(104378)), Value(false));
(void)(co_await Each{({ const Value t166923 = a2_71395; ({ const Value t166924[] = {get(S44_71394, NM(7), SITE(104379)), get(S44_71394, NM(522), SITE(104380))}; invoke(t166923, NM(1136), SITE(104381), t166924, uint32_t(2)); }); })});
Value t_71397 = ({ const bool t166927 = st6_71396; !t166927 ? Value(t166927) : ({ const Value t166925 = S44_71394; ({ const Value t166926[] = {TX(1501), get(S44_71394, NM(7), SITE(104382)), add(get(S44_71394, NM(522), SITE(104383)), Value(0.05))}; invoke(t166925, NM(411), SITE(104384), t166926, uint32_t(3)); }); }); }); Value h4_71398 = ({ const Value t166928 = S44_71394; ({ const Value t166929[] = {({ const Value t166930 = get(o_71393, NM(488), SITE(104385)); truthy(t166930) ? t166930 : TX(88); }), add(get(S44_71394, NM(7), SITE(104386)), Value(0.8)), Value((num(get(S44_71394, NM(522), SITE(104387))) - 0.08)), made(SHAPE(1768), {Value(0.0)})}; invoke(t166928, NM(411), SITE(104388), t166929, uint32_t(4)); }); });
(void)({ const double t166931 = 1.0; set(a2_71395, NM(370), Value(t166931), SITE(104389)); t166931; });
(void)({ const Value t166933 = ({ const Value t166932 = get(o_71393, NM(361), SITE(104390)); set(a2_71395, NM(361), t166932, SITE(104391)); t166932; }); set(a2_71395, NM(698), t166933, SITE(104392)); t166933; });
Value off3_71399 = ({ const Value t166934 = S44_71394; ({ const Value t166935[] = {get(o_71393, NM(1122), SITE(104393)), a2_71395, ({ const Value t166936 = get(o_71393, NM(1123), SITE(104394)); truthy(t166936) ? t166936 : Value((-12.0)); })}; invoke(t166934, NM(1153), SITE(104395), t166935, uint32_t(3)); }); }); Value more8_71400 = Value(array()); Value T6_71401 = ({ const Value t166937 = S44_71394; ({ const Value t166938[] = {({ const Value t166939 = get(o_71393, NM(123), SITE(104396)); truthy(t166939) ? t166939 : Value(45.0); }), ({ const Value t166940 = get(o_71393, NM(428), SITE(104397)); truthy(t166940) ? t166940 : Value(95.0); })}; invoke(t166937, NM(126), SITE(104398), t166938, uint32_t(2)); }); }); Value t0_71402 = get(S44_71394, NM(174), SITE(104399));
double n3_71403 = 0.0;
while (less(Value((num(get(S44_71394, NM(174), SITE(104400))) - num(t0_71402))), T6_71401, 0)) {
{
(void)(co_await Each{({ const Value t166941 = S44_71394; ({ const Value t166942[] = {({ const Value t166943 = S44_71394; ({ const Value t166944[] = {Value(3.0), Value(9.0)}; invoke(t166943, NM(126), SITE(104401), t166944, uint32_t(2)); }); })}; invoke(t166941, NM(859), SITE(104402), t166942, uint32_t(1)); }); })});
if (truthy(({ const bool t166949 = less(lengthOf(({ const Value t166945 = more8_71400; ({ const Value t166946[] = {Value(function(w11361, "", 1, {}, 2))}; invoke(t166945, NM(70), SITE(104403), t166946, uint32_t(1)); }); }), SITE(104404)), Value(3.0), 0); !t166949 ? Value(t166949) : ({ const Value t166947 = S44_71394; ({ const Value t166948[] = {Value(0.75)}; invoke(t166947, NM(124), SITE(104405), t166948, uint32_t(1)); }); }); }))) {
{
double i_71405 = (n3_71403 = (n3_71403 + 1.0));
(void)({ const Value t166950 = more8_71400; ({ const Value t166951[] = {({ const Value t166952 = S44_71394; ({ const Value t166953[] = {({ const Value t166954 = Value(function(w11362, "", 0, {S44_71394, Value(i_71405), o_71393, h4_71398}, 0)); call(t166954, undefined, nullptr, uint32_t(0)); })}; invoke(t166952, NM(453), SITE(104406), t166953, uint32_t(1)); }); })}; invoke(t166950, NM(2), SITE(104407), t166951, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_71399, undefined, nullptr, uint32_t(0));
(void)({ const double t166955 = 0.0; set(a2_71395, NM(698), Value(t166955), SITE(104408)); t166955; });
(void)({ const Value t166956 = TX(509); set(a2_71395, NM(361), t166956, SITE(104409)); t166956; });
if (truthy(({ const Value t166957 = more8_71400; ({ const Value t166958[] = {Value(function(w11363, "", 1, {}, 2))}; invoke(t166957, NM(73), SITE(104410), t166958, uint32_t(1)); }); }))) {
(void)({ const Value t166959 = S44_71394; ({ const Value t166960[] = {TX(1423), Value((-16.0)), a2_71395}; invoke(t166959, NM(1122), SITE(104411), t166960, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166961 = a2_71395; ({ const Value t166962[] = {TX(1368), Value(2.4)}; invoke(t166961, NM(1140), SITE(104412), t166962, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166963 = S44_71394; ({ const Value t166964[] = {Value(function(w11364, "", 0, {more8_71400}, 2)), Value(45.0)}; invoke(t166963, NM(1151), SITE(104413), t166964, uint32_t(2)); }); })});
(void)({ const bool t166965 = true; set(h4_71398, NM(1144), Value(t166965), SITE(104414)); t166965; });
if (truthy(t_71397)) {
(void)({ const bool t166966 = true; set(t_71397, NM(1144), Value(t166966), SITE(104415)); t166966; });
}
(void)(co_await Each{({ const Value t166967 = a2_71395; ({ const Value t166968[] = {TX(1238), Value(1.4)}; invoke(t166967, NM(1140), SITE(104416), t166968, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166969 = a2_71395; invoke(t166969, NM(143), SITE(104417), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11360(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11360(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64129
Value w11374(const Call& c) { (void)c;     Value a2_71437 = c[0]; 
(void)({ const double t167167 = 0.0; set(a2_71437, NM(698), Value(t167167), SITE(104549)); t167167; });
(void)({ const Value t167168 = TX(509); set(a2_71437, NM(361), t167168, SITE(104550)); t167168; });
return undefined;
}
// heard 68672
bool f11455(Value S44_71656) { 
return less(get(get(S44_71656, NM(219), SITE(105580)), NM(1162), SITE(105581)), Value(0.5), 1);
}
// moonFits 69095
Value w11502(const Call& c) { Globals& G = *now_; (void)c;     Value p_71788 = c[0]; Value N8_71789 = c[1]; 
return (truthy(get(N8_71789, NM(732), SITE(106182))) ? ({ const bool t169453 = !truthy(get(p_71788, NM(1135), SITE(106169))); !t169453 ? Value(t169453) : ({ const Value t169452 = ({ const Value t169441 = get(p_71788, NM(548), SITE(106170)); truthy(t169441) ? t169441 : ({ Value t169438; t169438 = ({ const Value t169439 = get(p_71788, NM(1120), SITE(106171)); if (t169439.none()) goto L169437; ({ const Value t169440[] = {TX(191)}; invoke(t169439, NM(443), SITE(106172), t169440, uint32_t(1)); }); }); L169437: t169438; }); }); truthy(t169452) ? t169452 : ({ const bool t169451 = (!truthy(get(p_71788, NM(1120), SITE(106173))) && !truthy(({ const Value t169442 = G.AWAY_2185; ({ const Value t169443[] = {get(p_71788, NM(80), SITE(106174))}; invoke(t169442, NM(84), SITE(106175), t169443, uint32_t(1)); }); }))); !t169451 ? Value(t169451) : ({ const bool t169450 = !truthy(({ Value t169445; t169445 = ({ const Value t169446 = get(p_71788, NM(1165), SITE(106176)); if (t169446.none()) goto L169444; ({ const Value t169447[] = {TX(191)}; invoke(t169446, NM(443), SITE(106177), t169447, uint32_t(1)); }); }); L169444: t169445; })); t169450 ? Value(t169450) : ({ const Value t169448 = G.AIRY_2184; ({ const Value t169449[] = {get(p_71788, NM(80), SITE(106178))}; invoke(t169448, NM(84), SITE(106179), t169449, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_71788, NM(548), SITE(106180))) && !truthy(get(p_71788, NM(732), SITE(106181))))));
}
// function 70377
Value w11582(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(1145), SITE(106936))) ? Value(array()) : ({ const Value t170339 = ({ const Value t170337 = ({ const Value t170336 = self; invoke(t170336, NM(292), SITE(106933), nullptr, uint32_t(0)); }); ({ const Value t170338[] = {Value(function(w11583, "", 1, {}, 2))}; invoke(t170337, NM(70), SITE(106934), t170338, uint32_t(1)); }); }); ({ const Value t170340[] = {Value(function(w11584, "", 1, {self}, 2))}; invoke(t170339, NM(16), SITE(106935), t170340, uint32_t(1)); }); }));
}
// function 70826
Value w11671(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_72357 = c.fn->held_()[0];  Value q2_72359 = c[0]; 
return ({ const Value t171165 = K2_72357; ({ const Value t171166[] = {({ const Value t171167 = K2_72357; ({ const Value t171168[] = {({ const Value t171169[] = {q2_72359}; call(G.hx4_2219, undefined, t171169, uint32_t(1)); })}; invoke(t171167, NM(1092), SITE(107759), t171168, uint32_t(1)); }); })}; invoke(t171165, NM(479), SITE(107760), t171166, uint32_t(1)); }); });
}
// ridge 72907
Value w11816(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_2511;
}
// Pen 72920
Value w11824(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_2429;
}
// engine 72941
Value w11845(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_7622;
}
// cc 73563
Value w11928(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73699 = c[0]; Value ph_73700 = c[1]; Value r4_73701 = c[2]; 
Value a2_73702 = ({ const Value t173610[] = {Value((-0.6)), Value(0.6)}; call(r4_73701, undefined, t173610, uint32_t(2)); }); double ca_73703 = std::cos(num(a2_73702)); double sa_73704 = std::sin(num(a2_73702)); Value k_73705 = ({ const Value t173611[] = {Value(9.0), Value(12.0)}; call(r4_73701, undefined, t173611, uint32_t(2)); }); Value s0_73706 = ({ const Value t173612[] = {s2_73699, Value(7.0)}; call(G.hash_268, undefined, t173612, uint32_t(2)); }); Value s1_73707 = ({ const Value t173613[] = {s2_73699, Value(8.0)}; call(G.hash_268, undefined, t173613, uint32_t(2)); });
return Value(function(w11929, "", 3, {s0_73706, s1_73707, ph_73700, Value(ca_73703), Value(sa_73704), k_73705}, 2));
}
// formed 74474
Value w11978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74020 = c[0]; Value form2_74021 = c[1]; 
return (less(form2_74021, Value(G.FORMS3_2355), 0) ? ({ Obj* t174197 = object(2); copyInto(t174197, get(q2_74020, NM(124), SITE(109465))); t174197->put(NM(1065), Value((num(form2_74021) / G.FORMS3_2355))); Value{t174197}; }) : (less(form2_74021, Value(G.FORMS3_2355), 1) ? ({ Obj* t174198 = object(3); copyInto(t174198, get(q2_74020, NM(124), SITE(109466))); t174198->put(NM(1245), Value(1.9)); t174198->put(NM(584), Value(1.0)); Value{t174198}; }) : get(q2_74020, NM(124), SITE(109467))));
}
// snowman 76518
Value w12103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74617 = c[0]; Value P15_74618 = c[1]; Value r4_74619 = c[2]; Value thumb_74620 = c[3]; 
Value w_74621 = get(c2_74617, NM(290), SITE(111463));
(void)({ const Value t176485 = ({ const Value t176484[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P15_74618, undefined, t176484, uint32_t(1)); }); set(c2_74617, NM(27), t176485, SITE(111464)); t176485; });
for (Walk t176486(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t176486.next();) { const Value t176487 = listOf(t176486.now()); Value y_74622 = element(t176487, 0.0); Value R6_74623 = element(t176487, 1.0);
{
(void)({ const Value t176488 = c2_74617; invoke(t176488, NM(119), SITE(111465), nullptr, uint32_t(0)); });
(void)({ const Value t176489 = c2_74617; ({ const Value t176490[] = {Value(0.0), y_74622, R6_74623, Value(0.0), Value(G.TAU27_2404)}; invoke(t176489, NM(275), SITE(111466), t176490, uint32_t(5)); }); });
(void)({ const Value t176491 = c2_74617; invoke(t176491, NM(204), SITE(111467), nullptr, uint32_t(0)); });
(void)({ const double t176492 = (num(w_74621) * 0.7); set(c2_74617, NM(290), Value(t176492), SITE(111468)); t176492; });
(void)({ const Value t176493 = c2_74617; invoke(t176493, NM(291), SITE(111469), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176495 = ({ const Value t176494[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P15_74618, undefined, t176494, uint32_t(1)); }); set(c2_74617, NM(27), t176495, SITE(111470)); t176495; });
(void)({ const Value t176496 = c2_74617; invoke(t176496, NM(119), SITE(111471), nullptr, uint32_t(0)); });
(void)({ const Value t176497 = c2_74617; ({ const Value t176498[] = {Value(0.2), Value(1.74)}; invoke(t176497, NM(326), SITE(111472), t176498, uint32_t(2)); }); });
(void)({ const Value t176499 = c2_74617; ({ const Value t176500[] = {Value(0.52), Value(1.68)}; invoke(t176499, NM(276), SITE(111473), t176500, uint32_t(2)); }); });
(void)({ const Value t176501 = c2_74617; ({ const Value t176502[] = {Value(0.21), Value(1.64)}; invoke(t176501, NM(276), SITE(111474), t176502, uint32_t(2)); }); });
(void)({ const Value t176503 = c2_74617; invoke(t176503, NM(204), SITE(111475), nullptr, uint32_t(0)); });
(void)({ const Value t176505 = ({ const Value t176504[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P15_74618, undefined, t176504, uint32_t(1)); }); set(c2_74617, NM(27), t176505, SITE(111476)); t176505; });
(void)({ const Value t176506 = c2_74617; invoke(t176506, NM(119), SITE(111477), nullptr, uint32_t(0)); });
(void)({ const Value t176507 = c2_74617; ({ const Value t176508[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU27_2404)}; invoke(t176507, NM(275), SITE(111478), t176508, uint32_t(5)); }); });
for (Walk t176509(listed({Value(1.05), Value(1.25)})); t176509.next();) { Value y_74624 = t176509.now();
{
(void)({ const Value t176510 = c2_74617; ({ const Value t176511[] = {Value(0.34), y_74624}; invoke(t176510, NM(326), SITE(111479), t176511, uint32_t(2)); }); });
(void)({ const Value t176512 = c2_74617; ({ const Value t176513[] = {Value(0.32), y_74624, Value(0.035), Value(0.0), Value(G.TAU27_2404)}; invoke(t176512, NM(275), SITE(111480), t176513, uint32_t(5)); }); });
}
}
(void)({ const Value t176514 = c2_74617; invoke(t176514, NM(204), SITE(111481), nullptr, uint32_t(0)); });
if (less(r4_74619, Value(0.6), 0)) {
{
(void)({ const Value t176515 = c2_74617; ({ const Value t176516[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t176515, NM(46), SITE(111482), t176516, uint32_t(4)); }); });
(void)({ const Value t176517 = c2_74617; ({ const Value t176518[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t176517, NM(46), SITE(111483), t176518, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t176520 = ({ const Value t176519[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P15_74618, undefined, t176519, uint32_t(1)); }); set(c2_74617, NM(27), t176520, SITE(111484)); t176520; });
(void)({ const Value t176521 = c2_74617; invoke(t176521, NM(119), SITE(111485), nullptr, uint32_t(0)); });
(void)({ const Value t176522 = c2_74617; ({ const Value t176523[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t176522, NM(275), SITE(111486), t176523, uint32_t(5)); }); });
(void)({ const Value t176524 = c2_74617; invoke(t176524, NM(204), SITE(111487), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176526 = ({ const Value t176525[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P15_74618, undefined, t176525, uint32_t(1)); }); set(c2_74617, NM(289), t176526, SITE(111488)); t176526; });
(void)({ const double t176527 = Jmax(0.05, num(w_74621)); set(c2_74617, NM(290), Value(t176527), SITE(111489)); t176527; });
(void)({ const Value t176528 = c2_74617; invoke(t176528, NM(119), SITE(111490), nullptr, uint32_t(0)); });
(void)({ const Value t176529 = c2_74617; ({ const Value t176530[] = {Value((-0.3)), Value(1.3)}; invoke(t176529, NM(326), SITE(111491), t176530, uint32_t(2)); }); });
(void)({ const Value t176531 = c2_74617; ({ const Value t176532[] = {Value((-0.75)), Value(1.05)}; invoke(t176531, NM(276), SITE(111492), t176532, uint32_t(2)); }); });
if (truthy(thumb_74620)) {
{
(void)({ const Value t176533 = c2_74617; ({ const Value t176534[] = {Value(0.3), Value(1.28)}; invoke(t176533, NM(326), SITE(111493), t176534, uint32_t(2)); }); });
(void)({ const Value t176535 = c2_74617; ({ const Value t176536[] = {Value(0.8), Value(1.36)}; invoke(t176535, NM(276), SITE(111494), t176536, uint32_t(2)); }); });
(void)({ const Value t176537 = c2_74617; ({ const Value t176538[] = {Value(0.84), Value(1.58)}; invoke(t176537, NM(276), SITE(111495), t176538, uint32_t(2)); }); });
(void)({ const Value t176539 = c2_74617; ({ const Value t176540[] = {Value(0.8), Value(1.36)}; invoke(t176539, NM(326), SITE(111496), t176540, uint32_t(2)); }); });
(void)({ const Value t176541 = c2_74617; ({ const Value t176542[] = {Value(0.96), Value(1.36)}; invoke(t176541, NM(276), SITE(111497), t176542, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t176543 = c2_74617; ({ const Value t176544[] = {Value(0.3), Value(1.28)}; invoke(t176543, NM(326), SITE(111498), t176544, uint32_t(2)); }); });
(void)({ const Value t176545 = c2_74617; ({ const Value t176546[] = {Value(0.72), Value(1.5)}; invoke(t176545, NM(276), SITE(111499), t176546, uint32_t(2)); }); });
}
}
(void)({ const Value t176547 = c2_74617; invoke(t176547, NM(291), SITE(111500), nullptr, uint32_t(0)); });
return undefined;
}
// puddles 77283
Value w12171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75107 = c[0]; Value R6_75108 = c[1]; 
const Value t177607 = K2_75107; needObject(t177607); Value c2_75109 = get(t177607, NM(186), SITE(112452)); Value css12_75110 = get(t177607, NM(479), SITE(112453)); Value mixc18_75111 = get(t177607, NM(480), SITE(112454)); Value L5_75112 = get(t177607, NM(207), SITE(112455)); Value here3_75113 = get(t177607, NM(504), SITE(112456)); Value PX_75114 = get(t177607, NM(523), SITE(112457)); Value PY_75115 = get(t177607, NM(524), SITE(112458)); Value world_75116 = get(t177607, NM(515), SITE(112459)); Value f3_75117 = get(t177607, NM(116), SITE(112460)); Value dz_75118 = get(t177607, NM(517), SITE(112461)); Value WHITE36_75119 = get(t177607, NM(1234), SITE(112462)); Value smear_75120 = get(t177607, NM(618), SITE(112463)); Value time_75121 = get(t177607, NM(507), SITE(112464)); Value W9_75122 = get(self, NM(1013), SITE(112465)); Value g_75123 = get(W9_75122, NM(611), SITE(112466));
Value l_75124 = ({ const Value t177608 = W9_75122; ({ const Value t177609[] = {Value((num(get(K2_75107, NM(613), SITE(112467))) - 6.0)), add(get(K2_75107, NM(614), SITE(112468)), Value(6.0))}; invoke(t177608, NM(1978), SITE(112469), t177609, uint32_t(2)); }); });
if ((less(get(g_75123, NM(769), SITE(112470)), Value(0.6), 0) || less(get(here3_75113, NM(1393), SITE(112471)), Value(0.7), 1))) {
return undefined;
}
Value sky3_75125 = ({ const Value t177610[] = {({ const Value t177611[] = {get(L5_75112, NM(506), SITE(112472)), get(L5_75112, NM(13), SITE(112473)), Value(0.25)}; call(mixc18_75111, undefined, t177611, uint32_t(3)); }), WHITE36_75119, Value((0.22 * num(get(L5_75112, NM(502), SITE(112474)))))}; call(mixc18_75111, undefined, t177610, uint32_t(3)); }); double i0_75126 = (std::floor((num(get(K2_75107, NM(613), SITE(112475))) / 26.0)) - 1.0); double i1_75127 = std::ceil((num(get(K2_75107, NM(614), SITE(112476))) / 26.0)); Value rim4_75128 = Value(array()); Value fill_75129 = Value(array()); Value land3_75130 = Value(array());
{ double i_75133 = i0_75126;
for (; (i_75133 <= i1_75127); (i_75133 = (i_75133 + 1.0))) {
{
double a2_75134 = ({ double t177614 = (i_75133 * 26.0); (t177614 + (20.0 * num(({ const Value t177613[] = {get(world_75116, NM(516), SITE(112477)), Value(2102.0), Value(i_75133)}; call(G.hash_268, undefined, t177613, uint32_t(3)); })))); });
if (less(get(g_75123, NM(769), SITE(112478)), Value(5.0), 1)) {
for (Walk t177615(listed({Value(0.0), Value(1.0)})); t177615.next();) { Value e_75135 = t177615.now();
{
double Z7_75136 = (38.0 + (46.0 * num(({ const Value t177616[] = {get(world_75116, NM(516), SITE(112479)), add(Value(2105.0), e_75135), Value(i_75133)}; call(G.hash_268, undefined, t177616, uint32_t(3)); })))); double X_75137 = (a2_75134 + (40.0 * num(({ const Value t177617[] = {get(world_75116, NM(516), SITE(112480)), add(Value(2107.0), e_75135), Value(i_75133)}; call(G.hash_268, undefined, t177617, uint32_t(3)); })))); double M7_75138 = (num(f3_75117) / num(add(Value(Z7_75136), dz_75118))); Value xx_75139 = ({ const Value t177618[] = {Value(X_75137), Value(Z7_75136)}; call(PX_75114, undefined, t177618, uint32_t(2)); }); Value yy_75140 = ((Z7_75136 < 52.0) ? add(({ const Value t177619[] = {({ const Value t177620 = world_75116; ({ const Value t177621[] = {Value(X_75137)}; invoke(t177620, NM(42), SITE(112481), t177621, uint32_t(1)); }); }), Value(Z7_75136)}; call(PY_75115, undefined, t177619, uint32_t(2)); }), Value(1.0)) : add(({ const Value t177622[] = {({ const Value t177623 = get(K2_75107, NM(104), SITE(112482)); ({ const Value t177624[] = {Value(X_75137), Value(Z7_75136)}; invoke(t177623, NM(81), SITE(112483), t177624, uint32_t(2)); }); }), Value(Z7_75136)}; call(PY_75115, undefined, t177622, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z7_75136), add(get(R6_75108, NM(1601), SITE(112484)), Value(2.0)), 1)) {
(void)({ const Value t177625 = land3_75130; ({ const Value t177626[] = {listed({xx_75139, yy_75140, Value(({ double t177629 = ((2.0 + (6.0 * num(({ const Value t177627[] = {get(world_75116, NM(516), SITE(112485)), Value(2109.0), Value(i_75133)}; call(G.hash_268, undefined, t177627, uint32_t(3)); })))) * M7_75138); (t177629 * num(({ const Value t177628[] = {get(g_75123, NM(769), SITE(112486)), Value(4.0), Value(11.0)}; call(G.ease_267, undefined, t177628, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M7_75138) * M7_75138) / 14.0) * 0.1))), Value(0.0)})}; invoke(t177625, NM(2), SITE(112487), t177626, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t177630(l_75124); t177630.next();) { Value o_75141 = t177630.now();
{ double j_75142 = 0.0;
for (; (j_75142 < 16.0); (void)(j_75142 = (j_75142 + 4.0))) {
{
Value bx4_75143 = ({ Value t177632 = get(o_75141, NM(129), SITE(112488)); element(t177632, j_75142); }); Value by3_75144 = ({ Value t177633 = get(o_75141, NM(129), SITE(112489)); element(t177633, (j_75142 + 1.0)); }); Value rx_75145 = ({ Value t177634 = get(o_75141, NM(129), SITE(112490)); element(t177634, (j_75142 + 2.0)); }); Value ry_75146 = ({ Value t177635 = get(o_75141, NM(129), SITE(112491)); element(t177635, (j_75142 + 3.0)); }); double z_75147 = (({ double t177636 = G.OURS_289; (t177636 - num(get(o_75141, NM(7), SITE(112492)))); }) - num(bx4_75143)); double m3_75148 = (num(f3_75117) / num(add(Value(z_75147), dz_75118))); double a2_75149 = (num(add(get(o_75141, NM(103), SITE(112493)), by3_75144)) - num(ry_75146)); Value b_75150 = add(add(get(o_75141, NM(103), SITE(112494)), by3_75144), ry_75146); Value h4_75151 = ({ const Value t177637 = world_75116; ({ const Value t177638[] = {add(get(o_75141, NM(103), SITE(112495)), by3_75144)}; invoke(t177637, NM(42), SITE(112496), t177638, uint32_t(1)); }); });
if ((less(b_75150, get(K2_75107, NM(613), SITE(112497)), 0) || less(Value(a2_75149), get(K2_75107, NM(614), SITE(112498)), 1))) {
continue;
}
(void)({ const Value t177639 = fill_75129; ({ const Value t177640[] = {listed({({ const Value t177641[] = {add(get(o_75141, NM(103), SITE(112499)), by3_75144), Value(z_75147)}; call(PX_75114, undefined, t177641, uint32_t(2)); }), ({ const Value t177642[] = {h4_75151, Value(z_75147)}; call(PY_75115, undefined, t177642, uint32_t(2)); }), Value((num(ry_75146) * m3_75148)), Value(({ double t177646 = (truthy(j_75142) ? 0.8 : 1.5); Jmax(t177646, (0.5 * std::fabs(({ Value t177645 = ({ const Value t177643[] = {h4_75151, Value((z_75147 - num(rx_75145)))}; call(PY_75115, undefined, t177643, uint32_t(2)); }); (num(t177645) - num(({ const Value t177644[] = {h4_75151, add(Value(z_75147), rx_75145)}; call(PY_75115, undefined, t177644, uint32_t(2)); }))); })))); })), Value(std::atan(({ double t177652 = ({ Value t177651 = ({ const Value t177647 = world_75116; ({ const Value t177648[] = {b_75150}; invoke(t177647, NM(42), SITE(112500), t177648, uint32_t(1)); }); }); (num(t177651) - num(({ const Value t177649 = world_75116; ({ const Value t177650[] = {Value(a2_75149)}; invoke(t177649, NM(42), SITE(112501), t177650, uint32_t(1)); }); }))); }); (t177652 / (num(b_75150) - a2_75149)); }))), Value(({ double t177653 = (num(get(o_75141, NM(532), SITE(112502))) * 4.0); (t177653 + (j_75142 / 4.0)); }))})}; invoke(t177639, NM(2), SITE(112503), t177640, uint32_t(1)); }); });
}
} }
}

(void)({ rim4_75128; undefined; });
if (truthy(lengthOf(land3_75130, SITE(112504)))) {
{
(void)f12172(land3_75130, undefined, c2_75109);
(void)({ const Value t177656 = ({ const Value t177654[] = {({ const Value t177655[] = {sky3_75125, get(L5_75112, NM(104), SITE(112505)), Value(0.22)}; call(mixc18_75111, undefined, t177655, uint32_t(3)); }), Value(0.42)}; call(css12_75110, undefined, t177654, uint32_t(2)); }); set(c2_75109, NM(27), t177656, SITE(112506)); t177656; });
(void)({ const Value t177657 = c2_75109; invoke(t177657, NM(204), SITE(112507), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_75129, SITE(112508)))) {
return undefined;
}
double blur3_75132 = (1.0 / (1.0 + (num(smear_75120) * 0.25)));
(void)f12172(fill_75129, Value(true), c2_75109);
(void)({ const Value t177659 = ({ const Value t177658[] = {sky3_75125, Value((0.5 + (0.22 * blur3_75132)))}; call(css12_75110, undefined, t177658, uint32_t(2)); }); set(c2_75109, NM(27), t177659, SITE(112509)); t177659; });
(void)({ const Value t177660 = c2_75109; invoke(t177660, NM(204), SITE(112510), nullptr, uint32_t(0)); });
(void)({ const Value t177661 = c2_75109; invoke(t177661, NM(119), SITE(112511), nullptr, uint32_t(0)); });
for (Walk t177662(fill_75129); t177662.next();) { const Value t177663 = listOf(t177662.now()); Value x_75161 = element(t177663, 0.0); Value y_75162 = element(t177663, 1.0); Value rx_75163 = element(t177663, 2.0); Value ry_75164 = element(t177663, 3.0);
{
(void)({ const Value t177664 = c2_75109; ({ const Value t177665[] = {Value((num(x_75161) - (num(rx_75163) * 0.7))), Value((num(y_75162) - (num(ry_75164) * 0.35)))}; invoke(t177664, NM(326), SITE(112512), t177665, uint32_t(2)); }); });
(void)({ const Value t177666 = c2_75109; ({ const Value t177667[] = {x_75161, Value((num(y_75162) - (num(ry_75164) * 0.75))), add(x_75161, Value((num(rx_75163) * 0.55))), Value((num(y_75162) - (num(ry_75164) * 0.4)))}; invoke(t177666, NM(327), SITE(112513), t177667, uint32_t(4)); }); });
}
}
(void)({ const Value t177670 = ({ const Value t177668[] = {({ const Value t177669[] = {sky3_75125, WHITE36_75119, Value(0.5)}; call(mixc18_75111, undefined, t177669, uint32_t(3)); }), Value((0.45 * blur3_75132))}; call(css12_75110, undefined, t177668, uint32_t(2)); }); set(c2_75109, NM(289), t177670, SITE(112514)); t177670; });
(void)({ const double t177671 = 0.7; set(c2_75109, NM(290), Value(t177671), SITE(112515)); t177671; });
(void)({ const Value t177672 = c2_75109; invoke(t177672, NM(291), SITE(112516), nullptr, uint32_t(0)); });
if ((less(get(here3_75113, NM(542), SITE(112517)), Value(0.05), 1) && less(smear_75120, Value(1.6), 0))) {
{
(void)({ const Value t177673 = c2_75109; invoke(t177673, NM(119), SITE(112518), nullptr, uint32_t(0)); });
for (Walk t177674(fill_75129); t177674.next();) { const Value t177675 = listOf(t177674.now()); Value x_75165 = element(t177675, 0.0); Value y_75166 = element(t177675, 1.0); Value rx_75167 = element(t177675, 2.0); Value ry_75168 = element(t177675, 3.0); Value i_75169 = element(t177675, 5.0);
{ double e_75170 = 0.0;
for (; (e_75170 < 3.0); (e_75170 = (e_75170 + 1.0))) {
{
Value u_75171 = ({ double t177678 = (num(time_75121) * 1.7); add(Value(t177678), ({ const Value t177677[] = {i_75169, Value(e_75170)}; call(G.hash_268, undefined, t177677, uint32_t(2)); })); }); double n3_75172 = std::floor(num(u_75171)); double q2_75173 = (num(u_75171) - n3_75172); Value X_75174 = add(x_75165, Value(({ double t177680 = (num(rx_75167) * 1.4); (t177680 * (num(({ const Value t177679[] = {i_75169, Value(e_75170), Value(n3_75172)}; call(G.hash_268, undefined, t177679, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t177681 = c2_75109; ({ const Value t177682[] = {add(X_75174, Value(((num(ry_75168) * 1.8) * q2_75173))), y_75166}; invoke(t177681, NM(326), SITE(112519), t177682, uint32_t(2)); }); });
(void)({ const Value t177683 = c2_75109; ({ const Value t177684[] = {X_75174, y_75166, Value((((num(ry_75168) * 1.8) * q2_75173) + 0.3)), Value((((num(ry_75168) * 0.6) * q2_75173) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU28_2413)}; invoke(t177683, NM(324), SITE(112520), t177684, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t177686 = ({ const Value t177685[] = {WHITE36_75119, Value(0.35)}; call(css12_75110, undefined, t177685, uint32_t(2)); }); set(c2_75109, NM(289), t177686, SITE(112521)); t177686; });
(void)({ const double t177687 = 0.6; set(c2_75109, NM(290), Value(t177687), SITE(112522)); t177687; });
(void)({ const Value t177688 = c2_75109; invoke(t177688, NM(291), SITE(112523), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 77941
Value w12211(const Call& c) { (void)c;   const Value x_75763 = c.fn->held_()[0];  Value p_75764 = c[0]; Value i_75765 = c[1]; 
return (truthy(i_75765) ? ({ const Value t178678 = x_75763; ({ const Value t178679[] = {element(p_75764, 0.0), element(p_75764, 1.0)}; invoke(t178678, NM(276), SITE(113352), t178679, uint32_t(2)); }); }) : ({ const Value t178680 = x_75763; ({ const Value t178681[] = {element(p_75764, 0.0), element(p_75764, 1.0)}; invoke(t178680, NM(326), SITE(113353), t178681, uint32_t(2)); }); }));
}
// function 78860
Value w12318(const Call& c) { Globals& G = *now_; (void)c;     Value p2_76129 = c[0]; 
return ({ const Value t179708[] = {p2_76129}; call(G.gearbox_2450, undefined, t179708, uint32_t(1)); });
}
// sunFor 80722
Value w12452(const Call& c) { Globals& G = *now_; (void)c;     Value l_76794 = c[0]; 
if (less(l_76794, element(G.LX_2598, 0.0), 2)) {
return Value((-18.0));
}
double a2_76795 = 0.0; double b_76796 = (num(lengthOf(G.LX_2598, SITE(114662))) - 1.0);
if (less(l_76794, ({ Value t180915 = G.LX_2598; element(t180915, b_76796); }), 3)) {
return Value(66.0);
}
while ((({ double t180916 = b_76796; (t180916 - a2_76795); }) > 1.0)) {
{
double m3_76797 = double(i32(({ double t180917 = a2_76795; (t180917 + b_76796); })) >> (u32(1.0) & 31));
if (less(element(G.LX_2598, m3_76797), l_76794, 2)) { (void)(a2_76795 = m3_76797);
 } else { (void)(b_76796 = m3_76797);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t180923 = a2_76795; (t180923 + ({ double t180922 = (num(l_76794) - num(({ Value t180918 = G.LX_2598; element(t180918, a2_76795); }))); (t180922 / ({ Value t180921 = ({ Value t180919 = G.LX_2598; element(t180919, b_76796); }); (num(t180921) - num(({ Value t180920 = G.LX_2598; element(t180920, a2_76795); }))); })); })); }))));
}
// speck 81179
Value w12470(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76842 = c[0]; 
Value p_76843 = ({ const Value t180996 = G.specks_2624; ({ const Value t180997[] = {c2_76842}; invoke(t180996, NM(75), SITE(114686), t180997, uint32_t(1)); }); });
if (({ Value t180998 = p_76843; equal(t180998, ({ 0.0; undefined; })); })) {
{
const Value t180999 = f1990(Value(128.0), Value(128.0), undefined, undefined); needObject(t180999); Value can5_76844 = get(t180999, NM(923), SITE(114687)); Value g_76845 = get(t180999, NM(127), SITE(114688)); Value d_76846 = ({ Value t181001; t181001 = ({ const Value t181002 = g_76845; const Value t181003 = get(t181002, NM(887), SITE(114689)); if (t181003.none()) goto L181000; ({ const Value t181004[] = {Value(128.0), Value(128.0)}; call(t181003, t181002, t181004, uint32_t(2)); }); }); L181000: t181001; });
if (truthy(d_76846)) {
{
{ double i_76847 = 0.0;
for (; (i_76847 < 16384.0); (i_76847 = (i_76847 + 1.0))) {
{
double v_76848 = ({ double t181009 = (num(({ Value t181006 = G.GRAIN_271; element(t181006, double(i32((i_76847 * 5.0)) & i32(8191.0))); })) * 128.0); (t181009 + (num(({ Value t181008 = G.GRAIN_271; element(t181008, double(i32(({ double t181007 = (i_76847 * 3.0); (t181007 + (double(i32(i_76847) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_76849 = (i_76847 * 4.0);
(void)({ const double t181010 = v_76848; put(get(d_76846, NM(235), SITE(114690)), Value(o_76849), Value(t181010)); t181010; });
(void)({ const double t181011 = v_76848; put(get(d_76846, NM(235), SITE(114691)), Value((o_76849 + 1.0)), Value(t181011)); t181011; });
(void)({ const double t181012 = v_76848; put(get(d_76846, NM(235), SITE(114692)), Value((o_76849 + 2.0)), Value(t181012)); t181012; });
(void)({ const double t181013 = 255.0; put(get(d_76846, NM(235), SITE(114693)), Value((o_76849 + 3.0)), Value(t181013)); t181013; });
}
} }
(void)({ const Value t181014 = g_76845; ({ const Value t181015[] = {d_76846, Value(0.0), Value(0.0)}; invoke(t181014, NM(243), SITE(114694), t181015, uint32_t(3)); }); });
}
}
(void)(p_76843 = ({ const Value t181022 = ({ const Value t181021 = d_76846; !truthy(t181021) ? t181021 : ({ Value t181017; t181017 = ({ const Value t181018 = c2_76842; const Value t181019 = get(t181018, NM(3263), SITE(114695)); if (t181019.none()) goto L181016; ({ const Value t181020[] = {can5_76844, TX(12329)}; call(t181019, t181018, t181020, uint32_t(2)); }); }); L181016: t181017; }); }); truthy(t181022) ? t181022 : null; }));
(void)({ const Value t181023 = G.specks_2624; ({ const Value t181024[] = {c2_76842, p_76843}; invoke(t181023, NM(76), SITE(114696), t181024, uint32_t(2)); }); });
}
}
return p_76843;
}
// dodges 82244
Value w12563(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t182179 = G.fine__2710; !equal(t182179, ({ 0.0; undefined; })); })) {
return G.fine__2710;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return (G.fine__2710 = Value(true));
}
{ try {
Value e_77396 = ({ const Value t182181 = global(NM(5), SITE(115446)); ({ const Value t182182[] = {TX(19)}; invoke(t182181, NM(41), SITE(115447), t182182, uint32_t(1)); }); });
(void)({ const double t182184 = ({ const double t182183 = 512.0; set(e_77396, NM(42), Value(t182183), SITE(115448)); t182183; }); set(e_77396, NM(29), Value(t182184), SITE(115449)); t182184; });
Value x_77397 = ({ const Value t182185 = e_77396; ({ const Value t182186[] = {TX(20)}; invoke(t182185, NM(43), SITE(115450), t182186, uint32_t(1)); }); }); Value g_77398 = ({ const Value t182187 = x_77397; ({ const Value t182188[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t182187, NM(301), SITE(115451), t182188, uint32_t(4)); }); });
(void)({ const Value t182189 = g_77398; ({ const Value t182190[] = {Value(0.0), TX(313)}; invoke(t182189, NM(45), SITE(115452), t182190, uint32_t(2)); }); });
(void)({ const Value t182191 = g_77398; ({ const Value t182192[] = {Value(0.5), TX(313)}; invoke(t182191, NM(45), SITE(115453), t182192, uint32_t(2)); }); });
(void)({ const Value t182193 = g_77398; ({ const Value t182194[] = {Value(0.5), TX(15)}; invoke(t182193, NM(45), SITE(115454), t182194, uint32_t(2)); }); });
(void)({ const Value t182195 = g_77398; ({ const Value t182196[] = {Value(1.0), TX(15)}; invoke(t182195, NM(45), SITE(115455), t182196, uint32_t(2)); }); });
(void)({ const Value t182197 = TX(12333); set(x_77397, NM(27), t182197, SITE(115456)); t182197; });
(void)({ const Value t182198 = x_77397; ({ const Value t182199[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t182198, NM(46), SITE(115457), t182199, uint32_t(4)); }); });
(void)({ const Value t182200 = TX(2069); set(x_77397, NM(468), t182200, SITE(115458)); t182200; });
(void)({ const Value t182201 = g_77398; set(x_77397, NM(27), t182201, SITE(115459)); t182201; });
(void)({ const Value t182202 = x_77397; ({ const Value t182203[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t182202, NM(46), SITE(115460), t182203, uint32_t(4)); }); });
Value a2_77399 = element(get(({ const Value t182204 = x_77397; ({ const Value t182205[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t182204, NM(242), SITE(115461), t182205, uint32_t(4)); }); }), NM(235), SITE(115462)), 0.0); Value b_77400 = element(get(({ const Value t182206 = x_77397; ({ const Value t182207[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t182206, NM(242), SITE(115463), t182207, uint32_t(4)); }); }), NM(235), SITE(115464)), 0.0);
(void)(G.fine__2710 = Value(((std::fabs((num(a2_77399) - 120.0)) < 5.0) && (std::fabs((num(b_77400) - 60.0)) < 3.0))));
(void)({ const double t182209 = ({ const double t182208 = 0.0; set(e_77396, NM(42), Value(t182208), SITE(115465)); t182208; }); set(e_77396, NM(29), Value(t182209), SITE(115466)); t182209; });
}
 catch (Thrown& t182180) { (void)t182180; 
(void)(G.fine__2710 = Value(false));
} }
return G.fine__2710;
}
// function 87595
Value w12603(const Call& c) { (void)c;   const Value T6_77716 = c.fn->held_()[0];  Value q2_77719 = c[0]; 
return Value(({ double t183022 = (num(element(q2_77719, 1.0)) - 0.8); (t183022 - (1.4 * num(({ const Value t183020 = T6_77716; ({ const Value t183021[] = {Value(5.0), add(element(q2_77719, 0.0), Value(50.0))}; invoke(t183020, NM(61), SITE(115934), t183021, uint32_t(2)); }); })))); }));
}
// engadinvillage 87705
Value w12611(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77799 = c[0]; Value i_77800 = c[1]; Value T6_77801 = c[2]; 
Value g_77802 = ({ const Value t183249 = K2_77799; ({ const Value t183250[] = {Value(0.7), get(T6_77801, NM(302), SITE(116064))}; invoke(t183249, NM(34), SITE(116065), t183250, uint32_t(2)); }); }); Value P15_77803 = f419(K2_77799, T6_77801, made(SHAPE(965), {g_77802})); double n3_77804 = (8.0 + double(i32((num(({ const Value t183251 = T6_77801; ({ const Value t183252[] = {Value(1.0)}; invoke(t183251, NM(61), SITE(116066), t183252, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_77805 = 1.0;
for (; (q2_77805 >= 0.0); (q2_77805 = (q2_77805 - 1.0))) {
{
if (!truthy(q2_77805)) {
{
double a2_77806 = (10.0 * (num(({ const Value t183254 = T6_77801; ({ const Value t183255[] = {Value(6.0)}; invoke(t183254, NM(61), SITE(116067), t183255, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t183256 = P15_77803; ({ const Value t183257[] = {Value((a2_77806 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t183256, NM(282), SITE(116068), t183257, uint32_t(8)); }); });
(void)({ const Value t183258 = P15_77803; ({ const Value t183259[] = {Value((a2_77806 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_77800, NM(516), SITE(116069)), Value(90.0)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t183258, NM(495), SITE(116070), t183259, uint32_t(10)); }); });
(void)({ const Value t183260[] = {P15_77803, Value(a2_77806), Value(2.0), Value(24.0), Value(5.0), get(i_77800, NM(516), SITE(116071)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_2730, undefined, t183260, uint32_t(8)); });
}
}
{ double e_77807 = 0.0;
for (; ({ double t183262 = e_77807; (t183262 < (n3_77804 - q2_77805)); }); (e_77807 = (e_77807 + 1.0))) {
{
double a2_77808 = ({ double t183267 = ({ double t183266 = ((e_77807 - (n3_77804 / 2.0)) * 17.0); (t183266 + (6.0 * num(({ const Value t183263 = T6_77801; ({ const Value t183264[] = {Value(2.0), Value(({ double t183265 = e_77807; (t183265 + (q2_77805 * 20.0)); }))}; invoke(t183263, NM(61), SITE(116072), t183264, uint32_t(2)); }); })))); }); (t183267 + (q2_77805 * 8.0)); }); double w_77809 = (13.0 + (4.0 * num(({ const Value t183268 = T6_77801; ({ const Value t183269[] = {Value(3.0), Value(({ double t183270 = e_77807; (t183270 + (q2_77805 * 9.0)); }))}; invoke(t183268, NM(61), SITE(116073), t183269, uint32_t(2)); }); })))); double h4_77810 = (8.0 + (2.6 * num(({ const Value t183271 = T6_77801; ({ const Value t183272[] = {Value(4.0), Value(({ double t183273 = e_77807; (t183273 + (q2_77805 * 7.0)); }))}; invoke(t183271, NM(61), SITE(116074), t183272, uint32_t(2)); }); })))); Value wall6_77811 = ({ Value t183277 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t183277, double(i32((num(({ const Value t183274 = T6_77801; ({ const Value t183275[] = {Value(5.0), Value(({ double t183276 = e_77807; (t183276 + (q2_77805 * 5.0)); }))}; invoke(t183274, NM(61), SITE(116075), t183275, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t183278 = P15_77803; ({ const Value t183279[] = {listed({listed({Value(a2_77808), Value(((q2_77805 * 4.0) - 1.0))}), listed({Value(a2_77808), Value(((q2_77805 * 4.0) + h4_77810))}), listed({Value((a2_77808 + (w_77809 / 2.0))), Value((((q2_77805 * 4.0) + h4_77810) + (w_77809 * 0.2)))}), listed({Value((a2_77808 + w_77809)), Value(((q2_77805 * 4.0) + h4_77810))}), listed({Value((a2_77808 + w_77809)), Value(((q2_77805 * 4.0) - 1.0))})}), wall6_77811}; invoke(t183278, NM(487), SITE(116076), t183279, uint32_t(2)); }); });
(void)({ const Value t183280 = P15_77803; ({ const Value t183281[] = {listed({listed({Value((a2_77808 - 0.8)), Value((((q2_77805 * 4.0) + h4_77810) - 0.4))}), listed({Value((a2_77808 + (w_77809 / 2.0))), Value(((((q2_77805 * 4.0) + h4_77810) + (w_77809 * 0.2)) + 0.4))}), listed({Value(((a2_77808 + w_77809) + 0.8)), Value((((q2_77805 * 4.0) + h4_77810) - 0.4))}), listed({Value((a2_77808 + (w_77809 / 2.0))), Value(((((q2_77805 * 4.0) + h4_77810) + (w_77809 * 0.2)) - 0.5))})}), ({ const Value t183282 = P15_77803; ({ const Value t183283[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t183282, NM(491), SITE(116077), t183283, uint32_t(1)); }); })}; invoke(t183280, NM(487), SITE(116078), t183281, uint32_t(2)); }); });
(void)({ const Value t183284 = P15_77803; ({ const Value t183285[] = {Value((a2_77808 + 2.0)), Value(((q2_77805 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_77809 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t183287 = ({ Value t183286 = get(i_77800, NM(516), SITE(116079)); add(t183286, Value(e_77807)); }); add(t183287, Value((q2_77805 * 30.0))); })}; invoke(t183284, NM(495), SITE(116080), t183285, uint32_t(9)); }); });
if (!truthy(q2_77805)) {
(void)({ const Value t183288 = P15_77803; ({ const Value t183289[] = {listed({listed({Value(((a2_77808 + (w_77809 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_77808 + (w_77809 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_77808 + (w_77809 * 0.33))), Value(2.4)}), listed({Value(((a2_77808 + (w_77809 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_77808 + (w_77809 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t183288, NM(487), SITE(116081), t183289, uint32_t(3)); }); });
}
if (less(get(P15_77803, NM(302), SITE(116082)), Value(1.4), 1)) {
(void)({ const Value t183290 = P15_77803; ({ const Value t183291[] = {listed({listed({listed({Value((a2_77808 + 0.5)), Value((q2_77805 * 4.0))}), listed({Value((a2_77808 + 0.5)), Value((((q2_77805 * 4.0) + h4_77810) - 0.4))})}), listed({listed({Value(((a2_77808 + w_77809) - 0.5)), Value((q2_77805 * 4.0))}), listed({Value(((a2_77808 + w_77809) - 0.5)), Value((((q2_77805 * 4.0) + h4_77810) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t183290, NM(210), SITE(116083), t183291, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// function 88042
Value w12649(const Call& c) { Globals& G = *now_; (void)c;   const Value K3_78031 = c.fn->held_()[0];  Value p_78035 = c[0]; 
return Value(!truthy(({ const Value t183858[] = {K3_78031, get(p_78035, NM(481), SITE(116483)), Value(9.0)}; call(G.room2_2747, undefined, t183858, uint32_t(3)); })));
}
// Pk 89075
Value w12775(const Call& c) { (void)c;     Value K2_78535 = c[0]; Value T6_78536 = c[1]; 
return ({ const Value t184924 = global(NM(50), SITE(117159)); ({ const Value t184925[] = {f419(K2_78535, T6_78536, undefined), made(SHAPE(508), {K2_78535})}; invoke(t184924, NM(55), SITE(117160), t184925, uint32_t(2)); }); });
}
// milkbench 89326
Value w12799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78680 = c[0]; Value q2_78681 = c[1]; Value T6_78682 = c[2]; 
Value P15_78683 = f419(K2_78680, T6_78682, undefined);
(void)({ const Value t185256 = P15_78683; ({ const Value t185257[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t185256, NM(488), SITE(117349), t185257, uint32_t(5)); }); });
(void)({ const Value t185258 = P15_78683; ({ const Value t185259[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P15_78683, NM(190), SITE(117350)), Value(1.2)}; invoke(t185258, NM(210), SITE(117351), t185259, uint32_t(3)); }); });
{ double e_78684 = 0.0;
for (; (e_78684 < 3.0); (e_78684 = (e_78684 + 1.0))) {
{
(void)({ const Value t185261 = P15_78683; ({ const Value t185262[] = {Value(((-1.4) + (e_78684 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t185261, NM(496), SITE(117352), t185262, uint32_t(5)); }); });
(void)({ const Value t185263 = P15_78683; ({ const Value t185264[] = {Value(((-1.27) + (e_78684 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t185263, NM(488), SITE(117353), t185264, uint32_t(5)); }); });
}
} }
(void)({ const Value t185265 = P15_78683; ({ const Value t185266[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t185265, NM(488), SITE(117354), t185266, uint32_t(5)); }); });
(void)({ const Value t185267[] = {P15_78683, TX(12475), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_2822, undefined, t185267, uint32_t(7)); });
return undefined;
}
// firs 89545
Value w12827(const Call& c) { (void)c;     Value r4_78821 = c[0]; Value d_78822 = c[1]; Value H7_78823 = c[2]; 
return (less(H7_78823, Value(1650.0), 1) ? (less(r4_78821, Value(0.42), 0) ? listed({TX(1985), Value(9.0), Value(18.0)}) : (less(r4_78821, Value(0.6), 0) ? listed({TX(499), Value(7.0), Value(14.0)}) : (less(r4_78821, Value(0.8), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(504), Value(0.8), Value(2.6)})))) : (less(r4_78821, Value(0.6), 0) ? listed({TX(499), Value(12.0), Value(26.0)}) : (less(r4_78821, Value(0.8), 0) ? listed({TX(1985), Value(12.0), Value(24.0)}) : (less(r4_78821, Value(0.87), 0) ? listed({TX(225), Value(8.0), Value(15.0)}) : (less(r4_78821, Value(0.92), 0) ? listed({TX(24), Value(1.2), Value(3.0)}) : listed({TX(504), Value(0.8), Value(2.4)}))))));
}
// X 89973
Value f12860(Value a2_78914, Value x_78906, Value m3_78908, Value dir_78910) { 
return add(x_78906, Value(((num(a2_78914) * num(m3_78908)) * num(dir_78910))));
}
Value w12860(const Call& c) { (void)c; const Value x_78906 = c.fn->held_()[0]; const Value m3_78908 = c.fn->held_()[1]; const Value dir_78910 = c.fn->held_()[2]; return Value(f12860(c[0], x_78906, m3_78908, dir_78910)); }
// yucca 90201
Value w12899(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186094[] = {Value(5.0), G.yucca_2863}; call(G.set4_2854, undefined, t186094, uint32_t(2)); });
}
// function 90700
Value w12918(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79176 = c.fn->held_()[0]; const Value i_79177 = c.fn->held_()[1];   
return ({ const Value t186315[] = {K2_79176, i_79177, Value(3.4), Value((num(get(i_79177, NM(522), SITE(117924))) - 4.5)), Value(Jmod(num(get(i_79177, NM(516), SITE(117925))), 89.0)), made(SHAPE(1928), {TX(509), TX(1078)})}; call(G.people2_2885, undefined, t186315, uint32_t(6)); });
}
// cowboy 91326
Value w12981(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79608 = c[0]; Value q2_79609 = c[1]; Value T6_79610 = c[2]; 
double u_79611 = Jmod(num(({ double t187774 = (num(get(K2_79608, NM(507), SITE(118880))) / 45.0); add(Value(t187774), ({ const Value t187772 = T6_79610; ({ const Value t187773[] = {Value(1.0)}; invoke(t187772, NM(61), SITE(118881), t187773, uint32_t(1)); }); })); })), 2.0); double a2_79612 = ((u_79611 < 1.0) ? u_79611 : (2.0 - u_79611)); double dir_79613 = ((u_79611 < 1.0) ? 1.0 : (-1.0)); double go4_79614 = (num(({ const Value t187775[] = {Value(a2_79612), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t187775, uint32_t(3)); })) * 44.0); bool on14_79615 = ((a2_79612 > 0.05) && (a2_79612 < 0.8));
(void)({ const Value t187776[] = {K2_79608, Value((num(add(get(q2_79609, NM(103), SITE(118882)), Value(go4_79614))) - 22.0)), get(q2_79609, NM(522), SITE(118883)), Value(dir_79613), Value((Jmod(num(get(q2_79609, NM(532), SITE(118884))), 89.0) + 1.0)), (on14_79615 ? Value(((go4_79614 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_2891, undefined, t187776, uint32_t(6)); });
if (less(({ const Value t187777 = T6_79610; ({ const Value t187778[] = {Value(3.0)}; invoke(t187777, NM(61), SITE(118885), t187778, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187779[] = {K2_79608, Value((num(add(get(q2_79609, NM(103), SITE(118886)), Value(go4_79614))) - 26.0)), add(get(q2_79609, NM(522), SITE(118887)), Value(3.0)), Value(dir_79613), Value((Jmod(num(get(q2_79609, NM(532), SITE(118888))), 83.0) + 4.0)), (on14_79615 ? Value((((go4_79614 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_2891, undefined, t187779, uint32_t(6)); });
}
if (less(({ const Value t187780 = T6_79610; ({ const Value t187781[] = {Value(4.0)}; invoke(t187780, NM(61), SITE(118889), t187781, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187782 = K2_79608; ({ const Value t187783[] = {TX(970), Value(({ double t187784 = (num(add(get(q2_79609, NM(103), SITE(118890)), Value(go4_79614))) - 18.0); (t187784 + (3.0 * std::sin((num(get(K2_79608, NM(507), SITE(118891))) * 0.4)))); })), get(q2_79609, NM(522), SITE(118892)), made(SHAPE(482), {Value(dir_79613), (on14_79615 ? Value((go4_79614 / 0.3)) : ({ 0.0; undefined; })), TX(11629), Value((num(get(K2_79608, NM(507), SITE(118893))) * 6.0))})}; invoke(t187782, NM(1161), SITE(118894), t187783, uint32_t(4)); }); });
}
return undefined;
}
// warm9 93536
Value w13138(const Call& c) { Globals& G = *now_; (void)c;     Value e_80231 = c[0]; 
return ({ const Value t189023 = ({ const Value t189022[] = {e_80231}; call(G.dry2_2987, undefined, t189022, uint32_t(1)); }); !truthy(t189023) ? t189023 : Value(less(get(get(e_80231, NM(504), SITE(119623)), NM(608), SITE(119624)), Value(14.0), 1)); });
}
// function 93841
Value w13171(const Call& c) { (void)c;   const Value R6_80379 = c.fn->held_()[0];  Value p_80386 = c[0]; 
return ({ Arr* t189261 = array(1); spread(t189261, p_80386); const Value t189261r = call(R6_80379, undefined, t189261->a, uint32_t(t189261->n)); keep(t189261); t189261r; });
}
// lowjets 95433
Value w13333(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81396 = c[0]; Value q2_81397 = c[1]; Value T6_81398 = c[2]; 
double w_81399 = 900.0; double t_81400 = Jmod(({ double t192062 = (num(get(K2_81396, NM(507), SITE(121490))) * 150.0); (t192062 + (num(({ const Value t192060 = T6_81398; ({ const Value t192061[] = {Value(1.0)}; invoke(t192060, NM(61), SITE(121491), t192061, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_81401 = (less(({ const Value t192063 = T6_81398; ({ const Value t192064[] = {Value(2.0)}; invoke(t192063, NM(61), SITE(121492), t192064, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_81402 = 0.0;
for (; (e_81402 < 2.0); (e_81402 = (e_81402 + 1.0))) {
{
Value X_81403 = ({ Value t192066 = get(q2_81397, NM(103), SITE(121493)); add(t192066, Value((d_81401 * ((t_81400 - w_81399) - (e_81402 * 46.0))))); }); double a2_81404 = std::fabs((num(X_81403) - num(get(q2_81397, NM(103), SITE(121494)))));
if ((a2_81404 > w_81399)) {
continue;
}
const Value t192075 = listOf(listed({({ const Value t192067 = K2_81396; ({ const Value t192068[] = {X_81403, get(q2_81397, NM(522), SITE(121495))}; invoke(t192067, NM(523), SITE(121496), t192068, uint32_t(2)); }); }), ({ const Value t192069 = K2_81396; ({ const Value t192070[] = {({ Value t192074 = ({ Value t192073 = add(({ const Value t192071 = get(K2_81396, NM(104), SITE(121497)); ({ const Value t192072[] = {X_81403, get(q2_81397, NM(522), SITE(121498))}; invoke(t192071, NM(81), SITE(121499), t192072, uint32_t(2)); }); }), Value(46.0)); add(t192073, Value((6.0 * std::sin((num(X_81403) / 160.0))))); }); add(t192074, Value((e_81402 * 7.0))); }), get(q2_81397, NM(522), SITE(121500))}; invoke(t192069, NM(524), SITE(121501), t192070, uint32_t(2)); }); })})); Value x_81405 = element(t192075, 0.0); Value y_81406 = element(t192075, 1.0); Value P15_81407 = ({ Value t192077 = ({ Obj* t192076 = object(3); copyInto(t192076, T6_81398); t192076->put(NM(7), x_81405); t192076->put(NM(8), y_81406); Value{t192076}; }); f419(K2_81396, t192077, made(SHAPE(273), {Value(d_81401)})); });
(void)({ const Value t192078 = get(K2_81396, NM(186), SITE(121502)); const Value t192080 = get(t192078, NM(30), SITE(121503)); const double t192081 = (num(t192080) * (1.0 - num(({ const Value t192082[] = {Value(a2_81404), Value((w_81399 * 0.8)), Value(w_81399)}; call(G.ease_267, undefined, t192082, uint32_t(3)); })))); set(t192078, NM(30), Value(t192081), SITE(121504)); t192081; });
(void)({ const Value t192083 = P15_81407; ({ const Value t192084[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t192083, NM(487), SITE(121505), t192084, uint32_t(2)); }); });
(void)({ const Value t192085 = P15_81407; ({ const Value t192086[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t192085, NM(487), SITE(121506), t192086, uint32_t(2)); }); });
(void)({ const Value t192087 = P15_81407; ({ const Value t192088[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t192087, NM(487), SITE(121507), t192088, uint32_t(3)); }); });
if (less(get(get(K2_81396, NM(207), SITE(121508)), NM(65), SITE(121509)), Value(0.2), 1)) {
{
(void)({ const Value t192089 = P15_81407; ({ const Value t192090[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t192089, NM(133), SITE(121510), t192090, uint32_t(5)); }); });
(void)({ const Value t192091 = P15_81407; ({ const Value t192092[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t192091, NM(133), SITE(121511), t192092, uint32_t(5)); }); });
}
}
(void)({ const Value t192093 = get(K2_81396, NM(186), SITE(121512)); const Value t192095 = get(t192093, NM(30), SITE(121513)); const double t192096 = (num(t192095) / Jmax(0.001, (1.0 - num(({ const Value t192097[] = {Value(a2_81404), Value((w_81399 * 0.8)), Value(w_81399)}; call(G.ease_267, undefined, t192097, uint32_t(3)); }))))); set(t192093, NM(30), Value(t192096), SITE(121514)); t192096; });
}
} }
return undefined;
}
// golfcart 95803
Value w13373(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81624 = c[0]; Value q2_81625 = c[1]; Value T6_81626 = c[2]; 
Value g_81627 = ({ const Value t192587[] = {K2_81624, Value(60.0), Value(4.2), Value((num(({ const Value t192588 = T6_81626; ({ const Value t192589[] = {Value(1.0)}; invoke(t192588, NM(61), SITE(121813), t192589, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t192587, uint32_t(4)); }); const Value t192593 = listOf(({ const Value t192590 = T6_81626; ({ const Value t192591[] = {({ Value t192592 = get(q2_81625, NM(103), SITE(121814)); add(t192592, get(g_81627, NM(7), SITE(121815))); })}; invoke(t192590, NM(81), SITE(121816), t192591, uint32_t(1)); }); })); Value x_81628 = element(t192593, 0.0); Value y_81629 = element(t192593, 1.0); Value P15_81630 = ({ Value t192595 = ({ Obj* t192594 = object(3); copyInto(t192594, T6_81626); t192594->put(NM(7), x_81628); t192594->put(NM(8), y_81629); Value{t192594}; }); f419(K2_81624, t192595, made(SHAPE(273), {get(g_81627, NM(370), SITE(121817))})); });
(void)({ const Value t192596 = T6_81626; ({ const Value t192597[] = {x_81628, y_81629, Value(1.4)}; invoke(t192596, NM(239), SITE(121818), t192597, uint32_t(3)); }); });
(void)({ const Value t192598 = P15_81630; ({ const Value t192599[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t192598, NM(488), SITE(121819), t192599, uint32_t(5)); }); });
(void)({ const Value t192600[] = {K2_81624, get(q2_81625, NM(522), SITE(121820)), ({ const Value t192601 = P15_81630; ({ const Value t192602[] = {Value((-0.3))}; invoke(t192601, NM(481), SITE(121821), t192602, uint32_t(1)); }); }), ({ const Value t192603 = P15_81630; ({ const Value t192604[] = {Value(0.36)}; invoke(t192603, NM(485), SITE(121822), t192604, uint32_t(1)); }); }), get(q2_81625, NM(532), SITE(121823)), made(SHAPE(1577), {TX(2387), ({ const Value t192605 = get(g_81627, NM(370), SITE(121824)); truthy(t192605) ? t192605 : Value(1.0); }), Value(1.0), TX(2287)})}; call(G.manAt_3029, undefined, t192600, uint32_t(6)); });
(void)({ const Value t192606 = P15_81630; ({ const Value t192607[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P15_81630, NM(190), SITE(121825)), Value(1.0)}; invoke(t192606, NM(210), SITE(121826), t192607, uint32_t(3)); }); });
(void)({ const Value t192608 = P15_81630; ({ const Value t192609[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t192608, NM(487), SITE(121827), t192609, uint32_t(2)); }); });
(void)({ const Value t192610 = P15_81630; ({ const Value t192611[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P15_81630, NM(190), SITE(121828)), Value(1.0)}; invoke(t192610, NM(210), SITE(121829), t192611, uint32_t(3)); }); });
(void)({ const Value t192612 = P15_81630; ({ const Value t192613[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t192612, NM(488), SITE(121830), t192613, uint32_t(5)); }); });
for (Walk t192614(listed({Value((-0.8)), Value(0.85)})); t192614.next();) { Value a2_81631 = t192614.now();
(void)({ const Value t192615 = P15_81630; ({ const Value t192616[] = {a2_81631, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192615, NM(349), SITE(121831), t192616, uint32_t(4)); }); });
}
return undefined;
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
// leg3 96742
Value f13476(double s2_82226, Value P15_82216, Value K2_82213, Value i_82214, Value q2_82218) { Globals& G = *now_; 
Value o_82227 = ({ const Value t194164[] = {Value(8.0), Value(function(w13477, "", 1, {Value(s2_82226)}, 2))}; call(G.ring2_3053, undefined, t194164, uint32_t(2)); }); Value n3_82228 = ({ const Value t194165[] = {Value(8.0), Value(function(w13478, "", 1, {Value(s2_82226)}, 2))}; call(G.ring2_3053, undefined, t194165, uint32_t(2)); });
(void)({ const Value t194166 = P15_82216; ({ const Value t194167[] = {({ Arr* t194168 = array(2); spread(t194168, o_82227); spread(t194168, ({ const Value t194170 = ({ const Value t194169 = n3_82228; invoke(t194169, NM(74), SITE(122779), nullptr, uint32_t(0)); }); invoke(t194170, NM(59), SITE(122780), nullptr, uint32_t(0)); })); Value{t194168}; }), ({ const Value t194171 = K2_82213; ({ const Value t194172[] = {({ const Value t194173 = K2_82213; ({ const Value t194174[] = {({ const Value t194175 = K2_82213; ({ const Value t194176[] = {get(i_82214, NM(522), SITE(122781)), ({ const Value t194177 = get(K2_82213, NM(207), SITE(122782)); ({ const Value t194178[] = {q2_82218}; invoke(t194177, NM(193), SITE(122783), t194178, uint32_t(1)); }); })}; invoke(t194175, NM(372), SITE(122784), t194176, uint32_t(2)); }); }), get(get(K2_82213, NM(207), SITE(122785)), NM(104), SITE(122786)), Value(0.3)}; invoke(t194173, NM(480), SITE(122787), t194174, uint32_t(3)); }); }), Value(0.34)}; invoke(t194171, NM(479), SITE(122788), t194172, uint32_t(2)); }); }), Value(false)}; invoke(t194166, NM(487), SITE(122789), t194167, uint32_t(3)); }); });
(void)({ const Value t194179 = P15_82216; ({ const Value t194180[] = {o_82227, n3_82228, Value(9.0), q2_82218, Value(1.0)}; invoke(t194179, NM(497), SITE(122790), t194180, uint32_t(5)); }); });
return undefined;
}
// oldtower 96938
Value w13493(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82343 = c[0]; Value i_82344 = c[1]; Value T6_82345 = c[2]; 
Value P15_82346 = ({ const Value t194516[] = {K2_82343, T6_82345}; call(G.kit4_3044, undefined, t194516, uint32_t(2)); }); double H7_82347 = 92.0; Value d_82348 = get(get(K2_82343, NM(207), SITE(122984)), NM(65), SITE(122985)); Value C7_82349 = ({ Value t194518 = G.NEON2_2846; element(t194518, ({ Value t194517 = G.COLS3_2881; element(t194517, Jmod(num(get(i_82344, NM(516), SITE(122986))), 6.0)); })); });
(void)({ const Value t194519 = P15_82346; ({ const Value t194520[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H7_82347 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t194519, NM(488), SITE(122987), t194520, uint32_t(5)); }); });
(void)({ const Value t194521 = P15_82346; ({ const Value t194522[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_82344, NM(516), SITE(122988))}; invoke(t194521, NM(495), SITE(122989), t194522, uint32_t(9)); }); });
(void)({ const Value t194523 = P15_82346; ({ const Value t194524[] = {Value((-16.0)), Value((H7_82347 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t194523, NM(488), SITE(122990), t194524, uint32_t(5)); }); });
(void)({ const Value t194525[] = {K2_82343, P15_82346, ({ Value t194526 = listed({TX(12983), TX(12984), TX(12985)}); element(t194526, Jmod(num(get(i_82344, NM(516), SITE(122991))), 3.0)); }), Value(0.0), Value((H7_82347 + 1.4)), Value(5.2), C7_82349}; call(G.word2_3051, undefined, t194525, uint32_t(7)); });
(void)({ const Value t194527[] = {K2_82343, P15_82346, listed({listed({listed({Value((-16.0)), Value((H7_82347 + 8.0))}), listed({Value(16.0), Value((H7_82347 + 8.0))})}), listed({listed({Value((-16.0)), Value((H7_82347 - 1.0))}), listed({Value(16.0), Value((H7_82347 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H7_82347 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H7_82347 - 1.0))})})}), C7_82349, Value(1.8)}; call(G.tube5_2851, undefined, t194527, uint32_t(5)); });
(void)({ const Value t194528[] = {K2_82343, P15_82346, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H7_82347)}), listed({Value(15.0), Value(H7_82347)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_3049, undefined, t194528, uint32_t(5)); });
(void)({ const Value t194529 = P15_82346; ({ const Value t194530[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t194529, NM(488), SITE(122992), t194530, uint32_t(5)); }); });
{ double e_82350 = 0.0;
for (; (e_82350 < 4.0); (e_82350 = (e_82350 + 1.0))) {
(void)({ const Value t194532[] = {K2_82343, P15_82346, Value((-39.0)), Value((1.6 + (e_82350 * 1.7))), Value(39.0), Value((1.6 + (e_82350 * 1.7))), Value(34.0), (truthy(double(i32(e_82350) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_3050, undefined, t194532, uint32_t(9)); });
} }
(void)({ const Value t194533 = P15_82346; ({ const Value t194534[] = {Value(0.0), Value((H7_82347 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t194533, NM(133), SITE(122993), t194534, uint32_t(5)); }); });
if (less(d_82348, Value(0.02), 1)) {
(void)({ const Value t194535 = P15_82346; ({ const Value t194536[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM3_1031, Value(0.3)}; invoke(t194535, NM(498), SITE(122994), t194536, uint32_t(5)); }); });
}
return undefined;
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
// buffalos 98400
Value w13640(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82989 = c[0]; Value q2_82990 = c[1]; Value T6_82991 = c[2]; 
(void)f3002(K2_82989, q2_82990, T6_82991, TX(1563), ({ const Value t195498[] = {T6_82991, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_3122, undefined, t195498, uint32_t(4)); }), 24.0, undefined);
{ double j_82992 = 0.0;
for (; (j_82992 < 2.0); (j_82992 = (j_82992 + 1.0))) {
(void)({ const Value t195500 = K2_82989; ({ const Value t195501[] = {TX(13032), Value(({ double t195502 = (num(get(q2_82990, NM(103), SITE(123447))) - 3.0); (t195502 + (j_82992 * 6.0)); })), Value((num(get(q2_82990, NM(522), SITE(123448))) - 1.5)), made(SHAPE(2022), {Value((truthy(j_82992) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t195500, NM(1161), SITE(123449), t195501, uint32_t(4)); }); });
} }
return undefined;
}
// onStreet 100204
Value w13822(const Call& c) { (void)c;     Value g_83998 = c[0]; Value t198606 = c[1]; if (t198606.undef()) t198606 = Value(12.0); Value w_83999 = t198606; Value t198607 = c[2]; if (t198607.undef()) t198607 = Value(false); Value always_84000 = t198607; Value t198608 = c[3]; if (t198608.undef()) t198608 = null; Value heap5_84001 = t198608; 
return Value(function(w13823, "", 3, {heap5_84001, w_83999, g_83998, always_84000}, 2));
}
// neonText2 100980
Value w13935(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84363 = c[0]; Value P15_84364 = c[1]; Value t_84365 = c[2]; Value a2_84366 = c[3]; Value b_84367 = c[4]; Value h4_84368 = c[5]; Value col_84369 = c[6]; Value t199610 = c[7]; if (t199610.undef()) t199610 = Value(1.0); Value on14_84370 = t199610; Value t199611 = c[8]; if (t199611.undef()) t199611 = TX(11); Value al_84371 = t199611; 
double n3_84372 = (num(get(get(K2_84363, NM(207), SITE(126113)), NM(65), SITE(126114))) * num(on14_84370)); const Value t199612 = K2_84363; needObject(t199612); Value c2_84373 = get(t199612, NM(186), SITE(126115));
if (((num(h4_84368) * num(get(P15_84364, NM(302), SITE(126116)))) < 3.4)) {
return undefined;
}
(void)({ const Value t199615 = ({ const Value t199613 = K2_84363; ({ const Value t199614[] = {Value((num(h4_84368) * num(get(P15_84364, NM(302), SITE(126117))))), Value(700.0)}; invoke(t199613, NM(514), SITE(126118), t199614, uint32_t(2)); }); }); set(c2_84373, NM(26), t199615, SITE(126119)); t199615; });
(void)({ const Value t199616 = al_84371; set(c2_84373, NM(31), t199616, SITE(126120)); t199616; });
Value q2_84374 = ({ const Value t199617[] = {Value(n3_84372), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t199617, uint32_t(3)); });
if ((n3_84372 > 0.02)) {
{
(void)({ const Value t199620 = ({ const Value t199618 = K2_84363; ({ const Value t199619[] = {col_84369, Value((0.3 * n3_84372))}; invoke(t199618, NM(479), SITE(126121), t199619, uint32_t(2)); }); }); set(c2_84373, NM(289), t199620, SITE(126122)); t199620; });
(void)({ const double t199621 = 3.0; set(c2_84373, NM(290), Value(t199621), SITE(126123)); t199621; });
(void)({ const Value t199622 = c2_84373; ({ const Value t199623[] = {t_84365, ({ const Value t199624 = P15_84364; ({ const Value t199625[] = {a2_84366}; invoke(t199624, NM(481), SITE(126124), t199625, uint32_t(1)); }); }), ({ const Value t199626 = P15_84364; ({ const Value t199627[] = {b_84367}; invoke(t199626, NM(485), SITE(126125), t199627, uint32_t(1)); }); })}; invoke(t199622, NM(1896), SITE(126126), t199623, uint32_t(3)); }); });
}
}
(void)({ const Value t199640 = ({ const Value t199628 = K2_84363; ({ const Value t199629[] = {({ const Value t199630 = K2_84363; ({ const Value t199631[] = {({ const Value t199632 = K2_84363; ({ const Value t199633[] = {({ const Value t199634 = get(K2_84363, NM(207), SITE(126127)); ({ const Value t199635[] = {({ const Value t199636 = K2_84363; ({ const Value t199637[] = {col_84369, G.WHITE14_3188, Value(0.3)}; invoke(t199636, NM(480), SITE(126128), t199637, uint32_t(3)); }); })}; invoke(t199634, NM(193), SITE(126129), t199635, uint32_t(1)); }); }), get(get(K2_84363, NM(207), SITE(126130)), NM(104), SITE(126131)), Value(0.15)}; invoke(t199632, NM(480), SITE(126132), t199633, uint32_t(3)); }); }), ({ const Value t199638 = K2_84363; ({ const Value t199639[] = {col_84369, G.WHITE14_3188, Value(0.45)}; invoke(t199638, NM(480), SITE(126133), t199639, uint32_t(3)); }); }), q2_84374}; invoke(t199630, NM(480), SITE(126134), t199631, uint32_t(3)); }); }), Value((1.0 - ((num(q2_84374) * 0.7) * (1.0 - n3_84372))))}; invoke(t199628, NM(479), SITE(126135), t199629, uint32_t(2)); }); }); set(c2_84373, NM(27), t199640, SITE(126136)); t199640; });
(void)({ const Value t199641 = c2_84373; ({ const Value t199642[] = {t_84365, ({ const Value t199643 = P15_84364; ({ const Value t199644[] = {a2_84366}; invoke(t199643, NM(481), SITE(126137), t199644, uint32_t(1)); }); }), ({ const Value t199645 = P15_84364; ({ const Value t199646[] = {b_84367}; invoke(t199645, NM(485), SITE(126138), t199646, uint32_t(1)); }); })}; invoke(t199641, NM(33), SITE(126139), t199642, uint32_t(3)); }); });
(void)({ const Value t199647 = TX(13); set(c2_84373, NM(31), t199647, SITE(126140)); t199647; });
(void)({ const double t199648 = 1.0; set(c2_84373, NM(290), Value(t199648), SITE(126141)); t199648; });
return undefined;
}
// put7 101220
Value f13967(double n3_84591, double w_84592, double y_84593, double rx_84594, double ry_84595, double k_84596, Value m3_84589, Value s2_84588) { Globals& G = *now_; 
{ double i_84597 = 0.0;
for (; (i_84597 < n3_84591); (i_84597 = (i_84597 + 1.0))) {
{
double u_84598 = ((n3_84591 > 1.0) ? (((i_84597 / (n3_84591 - 1.0)) * 2.0) - 1.0) : 0.0);
(void)({ const Value t199947 = m3_84589; ({ const Value t199948[] = {({ const Value t199949[] = {Value((({ double t199950 = (num(s2_84588) * 17.0); (t199950 + i_84597); }) + k_84596)), Value(((u_84598 * w_84592) + (0.06 * (num(({ const Value t199951[] = {s2_84588, Value(i_84597), Value(k_84596)}; call(G.hash_268, undefined, t199951, uint32_t(3)); })) - 0.5)))), Value((y_84593 + ((0.1 * (num(({ const Value t199952[] = {s2_84588, Value(i_84597), Value((k_84596 + 1.0))}; call(G.hash_268, undefined, t199952, uint32_t(3)); })) - 0.5)) * (truthy(k_84596) ? 1.0 : 0.4)))), Value((rx_84594 * (0.85 + (0.3 * num(({ const Value t199953[] = {s2_84588, Value(i_84597), Value((k_84596 + 2.0))}; call(G.hash_268, undefined, t199953, uint32_t(3)); })))))), Value(ry_84595), Value(13.0), Value(0.3)}; call(G.blob2_3211, undefined, t199949, uint32_t(7)); })}; invoke(t199947, NM(2), SITE(126214), t199948, uint32_t(1)); }); });
}
} }
return undefined;
}
// monkeys 103093
Value w14091(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85546 = c[0]; Value q2_85547 = c[1]; Value T6_85548 = c[2]; 
double n3_85549 = (3.0 + double(i32((num(({ const Value t202694 = T6_85548; ({ const Value t202695[] = {Value(1.0)}; invoke(t202694, NM(61), SITE(128024), t202695, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_85550 = 0.0;
for (; (j_85550 < n3_85549); (j_85550 = (j_85550 + 1.0))) {
{
bool go4_85551 = less(({ const Value t202697 = T6_85548; ({ const Value t202698[] = {Value((3.0 + j_85550))}; invoke(t202697, NM(61), SITE(128025), t202698, uint32_t(1)); }); }), Value(0.35), 0); double u_85552 = ({ double t202699 = (num(get(K2_85546, NM(507), SITE(128026))) * 0.3); (t202699 + (j_85550 * 2.0)); }); Value X_85553 = add(({ Value t202700 = get(q2_85547, NM(103), SITE(128027)); add(t202700, Value(((j_85550 - (n3_85549 / 2.0)) * 1.5))); }), Value((go4_85551 ? (std::sin(u_85552) * 3.0) : 0.0)));
(void)({ const Value t202701 = K2_85546; ({ const Value t202702[] = {(go4_85551 ? TX(1495) : TX(1036)), X_85553, get(q2_85547, NM(522), SITE(128028)), made(SHAPE(2089), {Value((go4_85551 ? ((std::cos(u_85552) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_85550) & i32(1.0))) ? (-1.0) : 1.0))), (go4_85551 ? Value(((((std::sin(u_85552) * 3.0) * ((std::cos(u_85552) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t202704 = (num(({ const Value t202703 = get(q2_85547, NM(532), SITE(128029)); truthy(t202703) ? t202703 : Value(1.0); })) * 7.0); (t202704 + j_85550); })), (go4_85551 ? Value(0.0) : ({ const Value t202705[] = {Value(std::sin(({ double t202706 = (num(get(K2_85546, NM(507), SITE(128030))) * 0.17); (t202706 + (j_85550 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t202705, uint32_t(3)); })), ({ Value t202707 = listed({TX(13156), TX(13157), TX(13158)}); element(t202707, Jmod(j_85550, 3.0)); }), TX(13159), Value(({ double t202708 = (num(get(K2_85546, NM(507), SITE(128031))) * 1.5); (t202708 + j_85550); }))})}; invoke(t202701, NM(1161), SITE(128032), t202702, uint32_t(4)); }); });
}
} }
(void)({ const Value t202710 = ({ const Value t202709[] = {K2_85546, get(T6_85548, NM(7), SITE(128033)), get(T6_85548, NM(8), SITE(128034)), get(T6_85548, NM(302), SITE(128035)), get(T6_85548, NM(190), SITE(128036))}; call(G.pen5_3198, undefined, t202709, uint32_t(5)); }); ({ const Value t202711[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t202712 = T6_85548; ({ const Value t202713[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t202712, NM(204), SITE(128037), t202713, uint32_t(1)); }); })}; invoke(t202710, NM(487), SITE(128038), t202711, uint32_t(2)); }); });
return undefined;
}
// lookout 103146
Value w14095(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85584 = c[0]; Value q2_85585 = c[1]; Value T6_85586 = c[2]; 
Value P15_85587 = ({ const Value t202801[] = {K2_85584, get(T6_85586, NM(7), SITE(128105)), get(T6_85586, NM(8), SITE(128106)), get(T6_85586, NM(302), SITE(128107)), get(T6_85586, NM(190), SITE(128108))}; call(G.pen5_3198, undefined, t202801, uint32_t(5)); }); Value f3_85588 = get(T6_85586, NM(204), SITE(128109)); const Value t202802 = T6_85586; needObject(t202802); Value r4_85589 = get(t202802, NM(61), SITE(128110)); Value l_85590 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t202803 = 0.9; set(get(K2_85584, NM(186), SITE(128111)), NM(290), Value(t202803), SITE(128112)); t202803; });
{ double a2_85591 = (-7.0);
for (; (a2_85591 <= 7.0); (void)(a2_85591 = (a2_85591 + 2.0))) {
(void)({ const Value t202805 = l_85590; ({ const Value t202806[] = {listed({listed({Value(a2_85591), Value(0.0)}), listed({Value(a2_85591), Value(0.95)})})}; invoke(t202805, NM(2), SITE(128113), t202806, uint32_t(1)); }); });
} }
(void)({ const Value t202807 = K2_85584; ({ const Value t202808[] = {Value((num(get(q2_85585, NM(103), SITE(128114))) - 5.0)), add(get(q2_85585, NM(522), SITE(128115)), Value(0.2)), ({ Obj* t202809 = object(3); copyInto(t202809, ({ const Value t202810 = K2_85584; ({ const Value t202811[] = {add(get(q2_85585, NM(532), SITE(128116)), Value(1.0))}; invoke(t202810, NM(578), SITE(128117), t202811, uint32_t(1)); }); })); t202809->put(NM(361), TX(1417)); t202809->put(NM(370), Value(1.0)); Value{t202809}; })}; invoke(t202807, NM(579), SITE(128118), t202808, uint32_t(3)); }); });
(void)({ const Value t202812 = K2_85584; ({ const Value t202813[] = {Value((num(get(q2_85585, NM(103), SITE(128119))) - 5.8)), add(get(q2_85585, NM(522), SITE(128120)), Value(0.2)), ({ Obj* t202814 = object(3); copyInto(t202814, ({ const Value t202815 = K2_85584; ({ const Value t202816[] = {add(get(q2_85585, NM(532), SITE(128121)), Value(2.0))}; invoke(t202815, NM(578), SITE(128122), t202816, uint32_t(1)); }); })); t202814->put(NM(361), TX(509)); t202814->put(NM(370), Value(1.0)); Value{t202814}; })}; invoke(t202812, NM(579), SITE(128123), t202813, uint32_t(3)); }); });
(void)({ const Value t202817 = P15_85587; ({ const Value t202818[] = {l_85590, ({ const Value t202819[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_85588, undefined, t202819, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T6_85586, NM(302), SITE(128124))))))}; invoke(t202817, NM(210), SITE(128125), t202818, uint32_t(3)); }); });
(void)({ const Value t202820 = K2_85584; ({ const Value t202821[] = {Value((num(get(q2_85585, NM(103), SITE(128126))) - 3.0)), Value((num(get(q2_85585, NM(522), SITE(128127))) - 0.4)), ({ Obj* t202822 = object(3); copyInto(t202822, ({ const Value t202823 = K2_85584; ({ const Value t202824[] = {get(q2_85585, NM(532), SITE(128128))}; invoke(t202823, NM(578), SITE(128129), t202824, uint32_t(1)); }); })); t202822->put(NM(84), TX(1079)); t202822->put(NM(370), Value((-1.0))); Value{t202822}; })}; invoke(t202820, NM(579), SITE(128130), t202821, uint32_t(3)); }); });
{ double e_85592 = 0.0;
for (; (e_85592 < 3.0); (e_85592 = (e_85592 + 1.0))) {
(void)({ const Value t202826[] = {K2_85584, ({ Value t202827 = add(get(q2_85585, NM(103), SITE(128131)), Value(1.0)); add(t202827, Value((e_85592 * 1.1))); }), Value((num(get(q2_85585, NM(522), SITE(128132))) - 0.6)), Value(({ double t202829 = double(i32((num(({ const Value t202828[] = {Value(3.0)}; call(r4_85589, undefined, t202828, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t202829 + e_85592); }))}; call(G.scoot_3265, undefined, t202826, uint32_t(4)); });
} }
if (less(({ const Value t202830[] = {Value(1.0)}; call(r4_85589, undefined, t202830, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t202831 = P15_85587; ({ const Value t202832[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t202833[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_85588, undefined, t202833, uint32_t(1)); })}; invoke(t202831, NM(488), SITE(128133), t202832, uint32_t(5)); }); });
(void)({ const Value t202834 = P15_85587; ({ const Value t202835[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T6_85586, NM(190), SITE(128134)), Value(1.2)}; invoke(t202834, NM(210), SITE(128135), t202835, uint32_t(3)); }); });
(void)({ const Value t202836 = P15_85587; ({ const Value t202837[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t202838[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_85588, undefined, t202838, uint32_t(1)); })}; invoke(t202836, NM(487), SITE(128136), t202837, uint32_t(2)); }); });
(void)({ const Value t202839 = K2_85584; ({ const Value t202840[] = {add(get(q2_85585, NM(103), SITE(128137)), Value(7.2)), get(q2_85585, NM(522), SITE(128138)), ({ Obj* t202841 = object(3); copyInto(t202841, ({ const Value t202842 = K2_85584; ({ const Value t202843[] = {add(get(q2_85585, NM(532), SITE(128139)), Value(5.0))}; invoke(t202842, NM(578), SITE(128140), t202843, uint32_t(1)); }); })); t202841->put(NM(361), TX(509)); t202841->put(NM(370), Value((-1.0))); Value{t202841}; })}; invoke(t202839, NM(579), SITE(128141), t202840, uint32_t(3)); }); });
}
}
return undefined;
}
// foodcarts 105273
Value w14225(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86553 = c[0]; Value q2_86554 = c[1]; Value T6_86555 = c[2]; 
Value f3_86556 = get(T6_86555, NM(204), SITE(129852)); const Value t205646 = K2_86553; needObject(t205646); Value L5_86557 = get(t205646, NM(207), SITE(129853)); Value c2_86558 = get(t205646, NM(186), SITE(129854)); Value time_86559 = get(t205646, NM(507), SITE(129855));
{ double j_86560 = 0.0;
for (; (j_86560 < 2.0); (j_86560 = (j_86560 + 1.0))) {
{
Value P15_86561 = ({ const Value t205648[] = {K2_86553, ({ Value t205650 = get(T6_86555, NM(7), SITE(129856)); add(t205650, Value(({ double t205649 = (truthy(j_86560) ? 2.8 : (-2.4)); (t205649 * num(get(T6_86555, NM(302), SITE(129857)))); }))); }), get(T6_86555, NM(8), SITE(129858)), get(T6_86555, NM(302), SITE(129859)), get(T6_86555, NM(190), SITE(129860))}; call(G.pen5_3198, undefined, t205648, uint32_t(5)); });
(void)({ const double t205651 = 0.9; set(c2_86558, NM(290), Value(t205651), SITE(129861)); t205651; });
(void)({ const Value t205652 = P15_86561; ({ const Value t205653[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t205654[] = {(truthy(j_86560) ? listed({Value(117.0), Value(144.0), Value(101.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_86556, undefined, t205654, uint32_t(1)); })}; invoke(t205652, NM(488), SITE(129862), t205653, uint32_t(5)); }); });
(void)({ const Value t205655 = P15_86561; ({ const Value t205656[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t205657[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_86556, undefined, t205657, uint32_t(1)); })}; invoke(t205655, NM(349), SITE(129863), t205656, uint32_t(4)); }); });
(void)({ const Value t205658 = P15_86561; ({ const Value t205659[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t205660[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_86556, undefined, t205660, uint32_t(1)); })}; invoke(t205658, NM(349), SITE(129864), t205659, uint32_t(4)); }); });
(void)({ const Value t205661 = P15_86561; ({ const Value t205662[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t205661, NM(210), SITE(129865), t205662, uint32_t(1)); }); });
(void)({ const Value t205663 = P15_86561; ({ const Value t205664[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t205665[] = {(truthy(j_86560) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_86556, undefined, t205665, uint32_t(1)); })}; invoke(t205663, NM(487), SITE(129866), t205664, uint32_t(2)); }); });
if (truthy(j_86560)) {
{
(void)({ const Value t205666 = P15_86561; ({ const Value t205667[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t205668[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_86556, undefined, t205668, uint32_t(1)); })}; invoke(t205666, NM(349), SITE(129867), t205667, uint32_t(4)); }); });
(void)({ const Value t205669 = P15_86561; ({ const Value t205670[] = {({ const Value t205671 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t205672[] = {Value(function(w14226, "", 1, {}, 2))}; invoke(t205671, NM(16), SITE(129868), t205672, uint32_t(1)); }); }), ({ const Value t205673[] = {listed({Value(152.0), Value(170.0), Value(110.0)})}; call(f3_86556, undefined, t205673, uint32_t(1)); }), Value(1.3)}; invoke(t205669, NM(210), SITE(129869), t205670, uint32_t(3)); }); });
}
} else {
{
{ double e_86563 = 0.0;
for (; (e_86563 < 6.0); (e_86563 = (e_86563 + 1.0))) {
(void)({ const Value t205675 = P15_86561; ({ const Value t205676[] = {listed({listed({listed({Value(((-0.8) + (e_86563 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_86563 * 0.28))), Value(1.42)})})}), ({ const Value t205677[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_86556, undefined, t205677, uint32_t(1)); }), Value(1.4)}; invoke(t205675, NM(210), SITE(129870), t205676, uint32_t(3)); }); });
} }
{ double e_86564 = 0.0;
for (; (e_86564 < 4.0); (e_86564 = (e_86564 + 1.0))) {
{
Value u_86565 = f379(time_86559, 0.26, e_86564, Value(4.0), undefined);
(void)({ Value t205686 = ({ const Value t205679 = P15_86561; ({ const Value t205680[] = {Value(((-0.2) + (num(u_86565) * 0.6)))}; invoke(t205679, NM(481), SITE(129871), t205680, uint32_t(1)); }); }); Value t205687 = ({ const Value t205681 = P15_86561; ({ const Value t205682[] = {Value((1.5 + (2.4 * num(u_86565))))}; invoke(t205681, NM(485), SITE(129872), t205682, uint32_t(1)); }); }); double t205688 = ({ double t205683 = (0.14 + (0.6 * num(u_86565))); (t205683 * num(get(T6_86555, NM(302), SITE(129873)))); }); Value t205689 = ({ const Value t205684 = K2_86553; ({ const Value t205685[] = {get(L5_86557, NM(506), SITE(129874)), G.WHITE15_3274, Value(0.25)}; invoke(t205684, NM(480), SITE(129875), t205685, uint32_t(3)); }); }); double t205690 = (0.36 * (1.0 - num(u_86565))); f417(c2_86558, t205686, t205687, t205688, t205689, Value(t205690), Value(e_86564)); });
}
} }
}
}
(void)({ const Value t205691 = K2_86553; ({ const Value t205692[] = {add(({ Value t205693 = get(q2_86554, NM(103), SITE(129876)); add(t205693, Value((truthy(j_86560) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_86554, NM(522), SITE(129877)), Value(0.3)), ({ Obj* t205694 = object(3); copyInto(t205694, ({ const Value t205695 = K2_86553; ({ const Value t205696[] = {({ Value t205697 = get(q2_86554, NM(532), SITE(129878)); add(t205697, Value(j_86560)); })}; invoke(t205695, NM(578), SITE(129879), t205696, uint32_t(1)); }); })); t205694->put(NM(370), Value((-1.0))); t205694->put(NM(361), TX(1080)); Value{t205694}; })}; invoke(t205691, NM(579), SITE(129880), t205692, uint32_t(3)); }); });
if (less(get(L5_86557, NM(65), SITE(129881)), Value(0.01), 1)) {
(void)({ const Value t205698[] = {K2_86553, P15_86561, listed({listed({Value(0.0), Value(2.1)})}), G.WARM16_3275, Value(1.0), Value(2.0)}; call(G.lampRow_3258, undefined, t205698, uint32_t(6)); });
}
}
} }
{ double e_86566 = 0.0;
for (; (e_86566 < 3.0); (e_86566 = (e_86566 + 1.0))) {
(void)({ const Value t205700 = K2_86553; ({ const Value t205701[] = {Value(({ double t205702 = (num(get(q2_86554, NM(103), SITE(129882))) - 5.0); (t205702 - (e_86566 * 0.8)); })), get(q2_86554, NM(522), SITE(129883)), ({ Obj* t205703 = object(3); copyInto(t205703, ({ const Value t205704 = K2_86553; ({ const Value t205705[] = {({ Value t205706 = add(get(q2_86554, NM(532), SITE(129884)), Value(5.0)); add(t205706, Value(e_86566)); })}; invoke(t205704, NM(578), SITE(129885), t205705, uint32_t(1)); }); })); t205703->put(NM(370), Value(1.0)); t205703->put(NM(361), ((e_86566 == 1.0) ? TX(636) : TX(509))); Value{t205703}; })}; invoke(t205700, NM(579), SITE(129886), t205701, uint32_t(3)); }); });
} }
return undefined;
}
// viewstalls 106128
Value w14281(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86914 = c[0]; Value i_86915 = c[1]; Value T6_86916 = c[2]; 
const Value t206512 = T6_86916; needObject(t206512); Value r4_86917 = get(t206512, NM(61), SITE(130334)); Value P15_86918 = ({ const Value t206513[] = {K2_86914, T6_86916, ({ const Value t206514[] = {T6_86916}; call(G.flip2_3317, undefined, t206514, uint32_t(1)); })}; call(G.P02_3314, undefined, t206513, uint32_t(3)); }); Value wood5_86919 = ({ const Value t206515 = T6_86916; ({ const Value t206516[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t206515, NM(484), SITE(130335), t206516, uint32_t(1)); }); });
{ double e_86920 = 0.0;
for (; (e_86920 < 4.0); (e_86920 = (e_86920 + 1.0))) {
{
double a2_86921 = ((-20.0) + (e_86920 * 7.0)); Value q2_86922 = ({ const Value t206518 = T6_86916; ({ const Value t206519[] = {({ Value t206521 = G.STRONG_3112; element(t206521, Jmod(num(({ double t206520 = (e_86920 * 2.0); add(Value(t206520), get(i_86915, NM(516), SITE(130336))); })), 9.0)); })}; invoke(t206518, NM(484), SITE(130337), t206519, uint32_t(1)); }); });
(void)({ const Value t206522 = P15_86918; ({ const Value t206523[] = {listed({listed({listed({Value(a2_86921), Value(0.0)}), listed({Value(a2_86921), Value(2.7)})}), listed({listed({Value((a2_86921 + 5.4)), Value(0.0)}), listed({Value((a2_86921 + 5.4)), Value(2.5)})})}), wood5_86919, Value(Jmax(1.1, (0.14 * num(get(T6_86916, NM(302), SITE(130338))))))}; invoke(t206522, NM(210), SITE(130339), t206523, uint32_t(3)); }); });
(void)({ const Value t206524 = P15_86918; ({ const Value t206525[] = {listed({listed({Value((a2_86921 - 0.5)), Value(2.6)}), listed({Value((a2_86921 - 0.1)), Value(3.1)}), listed({Value((a2_86921 + 5.6)), Value(2.9)}), listed({Value((a2_86921 + 6.0)), Value(2.4)})}), ({ const Value t206526 = T6_86916; ({ const Value t206527[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t206526, NM(484), SITE(130340), t206527, uint32_t(1)); }); })}; invoke(t206524, NM(487), SITE(130341), t206525, uint32_t(2)); }); });
{ double k_86923 = 0.0;
for (; (k_86923 < 5.0); (k_86923 = (k_86923 + 1.0))) {
(void)({ const Value t206529 = P15_86918; ({ const Value t206530[] = {Value(((a2_86921 + 0.3) + k_86923)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t206531 = T6_86916; ({ const Value t206532[] = {({ Value t206535 = G.STRONG_3112; element(t206535, Jmod(num(({ double t206534 = ({ double t206533 = e_86920; (t206533 + k_86923); }); add(Value(t206534), get(i_86915, NM(516), SITE(130342))); })), 9.0)); })}; invoke(t206531, NM(484), SITE(130343), t206532, uint32_t(1)); }); }), Value(less(get(T6_86916, NM(302), SITE(130344)), Value(4.0), 1))}; invoke(t206529, NM(488), SITE(130345), t206530, uint32_t(6)); }); });
} }
(void)({ const Value t206536 = P15_86918; ({ const Value t206537[] = {Value((a2_86921 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood5_86919}; invoke(t206536, NM(488), SITE(130346), t206537, uint32_t(5)); }); });
{ double k_86924 = 0.0;
for (; (k_86924 < 6.0); (k_86924 = (k_86924 + 1.0))) {
(void)({ const Value t206539 = P15_86918; ({ const Value t206540[] = {listed({listed({Value(((a2_86921 + 0.4) + (k_86924 * 0.8))), Value(0.9)}), listed({Value(((a2_86921 + 0.5) + (k_86924 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t206541[] = {Value(({ double t206542 = k_86924; (t206542 + (e_86920 * 7.0)); }))}; call(r4_86917, undefined, t206541, uint32_t(1)); })))))}), listed({Value(((a2_86921 + 0.8) + (k_86924 * 0.8))), Value(0.9)})}), ({ const Value t206543 = T6_86916; ({ const Value t206544[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t206543, NM(484), SITE(130347), t206544, uint32_t(1)); }); }), Value(false)}; invoke(t206539, NM(487), SITE(130348), t206540, uint32_t(3)); }); });
} }
if (less(({ const Value t206545[] = {K2_86914, ({ Value t206546 = get(i_86915, NM(516), SITE(130349)); add(t206546, Value(e_86920)); })}; call(G.day10_3104, undefined, t206545, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t206547 = K2_86914; ({ const Value t206548[] = {({ Value t206549 = get(i_86915, NM(103), SITE(130350)); add(t206549, Value((num(get(P15_86918, NM(370), SITE(130351))) * (a2_86921 + 2.6)))); }), Value((num(get(i_86915, NM(522), SITE(130352))) - 0.8)), ({ Obj* t206550 = object(3); copyInto(t206550, ({ const Value t206551 = K2_86914; ({ const Value t206552[] = {({ Value t206553 = get(i_86915, NM(516), SITE(130353)); add(t206553, Value(e_86920)); })}; invoke(t206551, NM(578), SITE(130354), t206552, uint32_t(1)); }); })); t206550->put(NM(361), (truthy(double(i32(e_86920) & i32(1.0))) ? TX(1417) : TX(509))); t206550->put(NM(370), Value((truthy(double(i32(e_86920) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t206550}; })}; invoke(t206547, NM(579), SITE(130355), t206548, uint32_t(3)); }); });
}
(void)({ q2_86922; undefined; });
}
} }
(void)({ const Value t206554 = P15_86918; ({ const Value t206555[] = {({ Arr* t206556 = array(3); t206556->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t206556->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t206556, ({ const Value t206557 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t206558[] = {Value(function(w14282, "", 1, {}, 2))}; invoke(t206557, NM(16), SITE(130356), t206558, uint32_t(1)); }); })); Value{t206556}; }), ({ const Value t206559 = T6_86916; ({ const Value t206560[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t206559, NM(484), SITE(130357), t206560, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_86916, NM(302), SITE(130358))))))}; invoke(t206554, NM(210), SITE(130359), t206555, uint32_t(3)); }); });
(void)({ const Value t206561 = P15_86918; ({ const Value t206562[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t206563 = T6_86916; ({ const Value t206564[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t206563, NM(484), SITE(130360), t206564, uint32_t(1)); }); })}; invoke(t206561, NM(488), SITE(130361), t206562, uint32_t(5)); }); });
(void)({ const Value t206565 = P15_86918; ({ const Value t206566[] = {TX(13189), Value(21.5), Value(2.3), Value(0.9), ({ const Value t206567 = K2_86914; ({ const Value t206568[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t206567, NM(479), SITE(130362), t206568, uint32_t(2)); }); })}; invoke(t206565, NM(39), SITE(130363), t206566, uint32_t(5)); }); });
(void)({ const Value t206569 = P15_86918; ({ const Value t206570[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood5_86919, Value(1.4)}; invoke(t206569, NM(210), SITE(130364), t206570, uint32_t(3)); }); });
if (less(({ const Value t206571[] = {K2_86914, get(i_86915, NM(516), SITE(130365))}; call(G.day10_3104, undefined, t206571, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t206572 = K2_86914; ({ const Value t206573[] = {({ Value t206574 = get(i_86915, NM(103), SITE(130366)); add(t206574, Value((num(get(P15_86918, NM(370), SITE(130367))) * 12.0))); }), Value((num(get(i_86915, NM(522), SITE(130368))) - 0.6)), ({ Obj* t206575 = object(3); copyInto(t206575, ({ const Value t206576 = K2_86914; ({ const Value t206577[] = {add(get(i_86915, NM(516), SITE(130369)), Value(11.0))}; invoke(t206576, NM(578), SITE(130370), t206577, uint32_t(1)); }); })); t206575->put(NM(84), TX(1079)); t206575->put(NM(370), get(P15_86918, NM(370), SITE(130371))); Value{t206575}; })}; invoke(t206572, NM(579), SITE(130372), t206573, uint32_t(3)); }); });
(void)({ const Value t206578 = K2_86914; ({ const Value t206579[] = {({ Value t206580 = get(i_86915, NM(103), SITE(130373)); add(t206580, Value((num(get(P15_86918, NM(370), SITE(130374))) * 13.4))); }), Value((num(get(i_86915, NM(522), SITE(130375))) - 0.6)), ({ Obj* t206581 = object(2); copyInto(t206581, ({ const Value t206582 = K2_86914; ({ const Value t206583[] = {add(get(i_86915, NM(516), SITE(130376)), Value(12.0))}; invoke(t206582, NM(578), SITE(130377), t206583, uint32_t(1)); }); })); t206581->put(NM(370), get(P15_86918, NM(370), SITE(130378))); Value{t206581}; })}; invoke(t206578, NM(579), SITE(130379), t206579, uint32_t(3)); }); });
}
}
return undefined;
}
// function 106521
Value w14320(const Call& c) { (void)c;     Value __87208 = c[0]; Value e_87209 = c[1]; 
return listed({Value(((-21.8) + (num(e_87209) * 5.0))), Value(2.0)});
}
// species 107152
Value w14393(const Call& c) { (void)c;     Value r4_87589 = c[0]; 
return (less(r4_87589, Value(0.8), 0) ? listed({TX(13211), Value(0.4), Value(1.0)}) : (less(r4_87589, Value(0.9), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87589, Value(0.94), 0) ? listed({TX(13073), Value(1.2), Value(2.6)}) : (less(r4_87589, Value(0.98), 0) ? listed({TX(2230), Value(1.8), Value(3.6)}) : listed({TX(13098), Value(3.0), Value(5.5)})))));
}
// dry 107231
Value w14395(const Call& c) { Globals& G = *now_; (void)c;     Value d_87591 = c[0]; 
return Value(((0.3 * num(({ const Value t208339[] = {d_87591}; call(G.green3_3348, undefined, t208339, uint32_t(1)); }))) - 0.12));
}
// function 108519
Value w14481(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_87784 = c.fn->held_()[0]; const Value i_87790 = c.fn->held_()[1];  Value n3_87793 = c[0]; 
return (equal(n3_87793, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t208858[] = {sd_87784, Value(2101.0), i_87790}; call(G.hash_268, undefined, t208858, uint32_t(3)); }))))) : (equal(n3_87793, Value(7.0)) ? Value(0.9) : ({ const Value t208859[] = {sd_87784, add(Value(2100.0), n3_87793), i_87790}; call(G.hash_268, undefined, t208859, uint32_t(3)); })));
}
// species 109264
Value w14540(const Call& c) { (void)c;     Value r4_87989 = c[0]; 
return (less(r4_87989, Value(0.4), 0) ? listed({TX(13315), Value(10.0), Value(20.0)}) : (less(r4_87989, Value(0.6), 0) ? listed({TX(13316), Value(2.4), Value(4.6)}) : (less(r4_87989, Value(0.8), 0) ? listed({TX(34), Value(6.0), Value(11.0)}) : listed({TX(1494), Value(2.4), Value(4.0)}))));
}
// col 110105
Value f14598(Value d_88209, Value css12_88196, Value K2_88192, Value L5_88197) { 
return ({ const Value t209700[] = {({ const Value t209701 = K2_88192; ({ const Value t209702[] = {({ const Value t209703 = K2_88192; ({ const Value t209704[] = {d_88209, ({ const Value t209705 = L5_88197; ({ const Value t209706[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t209705, NM(193), SITE(132150), t209706, uint32_t(1)); }); })}; invoke(t209703, NM(372), SITE(132151), t209704, uint32_t(2)); }); }), get(L5_88197, NM(104), SITE(132152)), Value(0.1)}; invoke(t209701, NM(480), SITE(132153), t209702, uint32_t(3)); }); })}; call(css12_88196, undefined, t209700, uint32_t(1)); });
}
// rocketpark 110843
Value w14653(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88719 = c[0]; Value i_88720 = c[1]; Value T6_88721 = c[2]; 
Value P15_88722 = ({ const Value t211429[] = {K2_88719, i_88720, T6_88721}; call(G.begin_3445, undefined, t211429, uint32_t(3)); }); Value w_88723 = ({ const Value t211430 = T6_88721; ({ const Value t211431[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t211430, NM(484), SITE(133169), t211431, uint32_t(1)); }); }); Value b_88724 = ({ const Value t211432 = T6_88721; ({ const Value t211433[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t211432, NM(484), SITE(133170), t211433, uint32_t(1)); }); }); Value o_88725 = ({ const Value t211434 = T6_88721; ({ const Value t211435[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t211434, NM(484), SITE(133171), t211435, uint32_t(1)); }); });

(void)f14654((-26.0), 1.7, 34.0, w_88723, P15_88722, b_88724);
(void)f14654((-13.0), 1.5, 28.0, w_88723, P15_88722, b_88724);
(void)f14654((-2.0), 1.2, 22.0, o_88725, P15_88722, b_88724);
(void)f14654(8.0, 2.0, 40.0, w_88723, P15_88722, b_88724);
(void)f14654(19.0, 1.1, 18.0, w_88723, P15_88722, b_88724);
(void)({ const Value t211436 = P15_88722; ({ const Value t211437[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t211438 = T6_88721; ({ const Value t211439[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t211438, NM(484), SITE(133172), t211439, uint32_t(1)); }); })}; invoke(t211436, NM(488), SITE(133173), t211437, uint32_t(5)); }); });
(void)({ const Value t211440 = P15_88722; ({ const Value t211441[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t211442 = T6_88721; ({ const Value t211443[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t211442, NM(484), SITE(133174), t211443, uint32_t(1)); }); })}; invoke(t211440, NM(487), SITE(133175), t211441, uint32_t(2)); }); });
(void)({ const Value t211444 = P15_88722; ({ const Value t211445[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t211446 = T6_88721; ({ const Value t211447[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t211446, NM(484), SITE(133176), t211447, uint32_t(1)); }); })}; invoke(t211444, NM(488), SITE(133177), t211445, uint32_t(5)); }); });
(void)({ const Value t211448 = P15_88722; ({ const Value t211449[] = {TX(13389), Value(50.0), Value(5.0), Value(3.0), ({ const Value t211450 = K2_88719; ({ const Value t211451[] = {({ const Value t211452 = K2_88719; ({ const Value t211453[] = {({ const Value t211454 = get(K2_88719, NM(207), SITE(133178)); ({ const Value t211455[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t211454, NM(193), SITE(133179), t211455, uint32_t(1)); }); }), get(get(K2_88719, NM(207), SITE(133180)), NM(104), SITE(133181)), Value(0.1)}; invoke(t211452, NM(480), SITE(133182), t211453, uint32_t(3)); }); })}; invoke(t211450, NM(479), SITE(133183), t211451, uint32_t(1)); }); })}; invoke(t211448, NM(39), SITE(133184), t211449, uint32_t(5)); }); });
(void)({ const Value t211456[] = {K2_88719, P15_88722, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE17_3434, Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t211456, uint32_t(6)); });
return undefined;
}
// bayway 111978
Value w14760(const Call& c) { Globals& G = *now_; (void)c;     Value X_89382 = c[0]; Value z_89383 = c[1]; Value base11_89384 = c[2]; Value k_89385 = c[3]; Value sd_89386 = c[4]; Value w_89387 = c[5]; Value land3_89388 = c[6]; 
Value d_89389 = ({ const Value t213287 = land3_89388; ({ const Value t213288[] = {X_89382, z_89383}; invoke(t213287, NM(531), SITE(134425), t213288, uint32_t(2)); }); }); Value n3_89390 = ({ const Value t213289[] = {sd_89386, k_89385, X_89382, z_89383}; call(G.roll4_3519, undefined, t213289, uint32_t(4)); });
(void)({ const Value t213290 = land3_89388; ({ const Value t213291[] = {X_89382, Value(1000000000.0), Value(0.0)}; invoke(t213290, NM(569), SITE(134426), t213291, uint32_t(3)); }); });
Value end2_89391 = ({ const Value t213292[] = {land3_89388, X_89382, Value((46.0 + (34.0 * num(({ const Value t213293[] = {({ const Value t213294[] = {sd_89386, Value(1621.0), Value((num(X_89382) / 520.0))}; call(G.noise_269, undefined, t213294, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_267, undefined, t213293, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_3521, undefined, t213292, uint32_t(4)); });
if (less(z_89383, add(end2_89391, Value(14.0)), 0)) {
{
Value h4_89392 = ({ const Value t213295[] = {({ Value t213298 = ({ const Value t213296[] = {Value((num(base11_89384) - 0.5)), Value(Jmax(1.3, (num(base11_89384) - 3.2))), ({ const Value t213297[] = {z_89383, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t213297, uint32_t(3)); })}; call(G.mix3_265, undefined, t213296, uint32_t(3)); }); add(t213298, Value((0.12 * num(n3_89390)))); }), Value((-5.0)), ({ const Value t213299[] = {z_89383, Value((num(end2_89391) - 4.0)), add(end2_89391, Value(14.0))}; call(G.ease_267, undefined, t213299, uint32_t(3)); })}; call(G.mix3_265, undefined, t213295, uint32_t(3)); });
return (less(d_89389, Value(0.0), 1) ? Value(Jmin(num(h4_89392), (num(base11_89384) - num(d_89389)))) : h4_89392);
}
}
return Value(((less(z_89383, Value(1500.0), 1) && less(({ const Value t213300[] = {sd_89386, add(k_89385, Value(200.0)), Value((num(X_89382) / ((num(z_89383) * 0.3) + 900.0)))}; call(G.noise_269, undefined, t213300, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_89383))) : (-8.0)));
}
// swamp 112026
Value w14767(const Call& c) { Globals& G = *now_; (void)c;     Value X_89429 = c[0]; Value z_89430 = c[1]; Value base11_89431 = c[2]; Value k_89432 = c[3]; Value sd_89433 = c[4]; 
double up6_89434 = Jmax(0.0, (num(base11_89431) - 5.5)); Value q2_89435 = ({ const Value t213366[] = {sd_89433, add(Value(1440.0), k_89432), Value((num(X_89429) / ((num(z_89430) * 0.3) + 60.0)))}; call(G.noise_269, undefined, t213366, uint32_t(3)); });
return Value((less(z_89430, Value(57.0), 0) ? ((G.SWAMP_3529 + up6_89434) + 0.65) : ((less(z_89430, Value(70.0), 0) && less(({ const Value t213370[] = {sd_89433, X_89429}; call(G.slough_3533, undefined, t213370, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_3529 + up6_89434) - 0.5) : ({ double t213369 = (({ double t213368 = G.SWAMP_3529; (t213368 + (up6_89434 * num(({ const Value t213367[] = {z_89430, Value(700.0), Value(90.0)}; call(G.ease_267, undefined, t213367, uint32_t(3)); })))); }) + 0.74); (t213369 + (0.4 * num(q2_89435))); }))));
}
// function 113511
Value w14862(const Call& c) { (void)c;     Value __90132 = c[0]; Value e_90133 = c[1]; 
return listed({Value(((-46.0) + (num(e_90133) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_90133) * 2.0)))))});
}
// otters 113799
Value w14897(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90336 = c[0]; Value q2_90337 = c[1]; Value T6_90338 = c[2]; 
Value lev_90339 = ({ const Value t216280[] = {K2_90336, get(q2_90337, NM(103), SITE(135978))}; call(G.levOf_3537, undefined, t216280, uint32_t(2)); }); Value P15_90340 = ({ const Value t216281[] = {K2_90336, get(T6_90338, NM(7), SITE(135979)), ({ const Value t216282 = K2_90336; ({ const Value t216283[] = {lev_90339, get(q2_90337, NM(522), SITE(135980))}; invoke(t216282, NM(524), SITE(135981), t216283, uint32_t(2)); }); }), get(T6_90338, NM(302), SITE(135982)), get(T6_90338, NM(190), SITE(135983))}; call(G.pen5_3198, undefined, t216281, uint32_t(5)); }); Value f3_90341 = get(T6_90338, NM(204), SITE(135984));
(void)({ const Value t216284 = P15_90340; ({ const Value t216285[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t216286[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_90341, undefined, t216286, uint32_t(1)); })}; invoke(t216284, NM(487), SITE(135985), t216285, uint32_t(2)); }); });
{ double e_90342 = 0.0;
for (; (e_90342 < 3.0); (e_90342 = (e_90342 + 1.0))) {
{
double w_90343 = ({ double t216288 = (num(get(K2_90336, NM(507), SITE(135986))) * 0.8); (t216288 + (e_90342 * 2.0)); }); double a2_90344 = (((-1.5) + (e_90342 * 1.4)) + (0.3 * std::sin(w_90343))); double up6_90345 = (0.1 * Jmax(0.0, std::sin((w_90343 * 1.7)))); double b_90346 = (0.3 + (e_90342 * 0.03)); double d_90347 = (truthy(double(i32(e_90342) & i32(1.0))) ? (-1.0) : 1.0); Value c0_90349 = ({ const Value t216289[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_90341, undefined, t216289, uint32_t(1)); });
(void)({ const Value t216290 = P15_90340; ({ const Value t216291[] = {listed({listed({Value(f14898((-0.5), a2_90344, d_90347)), Value(b_90346)}), listed({Value(f14898((-0.44), a2_90344, d_90347)), Value(((b_90346 + 0.3) + up6_90345)), Value(f14898(0.1, a2_90344, d_90347)), Value(((b_90346 + 0.3) + up6_90345))}), listed({Value(f14898(0.4, a2_90344, d_90347)), Value(((b_90346 + 0.5) + up6_90345)), Value(f14898(0.56, a2_90344, d_90347)), Value(((b_90346 + 0.4) + up6_90345))}), listed({Value(f14898(0.7, a2_90344, d_90347)), Value((b_90346 + 0.3)), Value(f14898(0.5, a2_90344, d_90347)), Value((b_90346 + 0.2))}), listed({Value(f14898(0.3, a2_90344, d_90347)), Value(b_90346)})}), c0_90349}; invoke(t216290, NM(722), SITE(135987), t216291, uint32_t(2)); }); });
(void)({ const Value t216292 = P15_90340; ({ const Value t216293[] = {listed({listed({listed({Value(f14898((-0.46), a2_90344, d_90347)), Value((b_90346 + 0.08))}), listed({Value(f14898((-1.0), a2_90344, d_90347)), Value((b_90346 - 0.04))})})}), c0_90349, Value(Jmax(1.2, (0.1 * num(get(P15_90340, NM(302), SITE(135988))))))}; invoke(t216292, NM(210), SITE(135989), t216293, uint32_t(3)); }); });
(void)({ const Value t216294 = P15_90340; ({ const Value t216295[] = {listed({listed({Value(f14898(0.4, a2_90344, d_90347)), Value(((b_90346 + 0.3) + up6_90345))}), listed({Value(f14898(0.66, a2_90344, d_90347)), Value(((b_90346 + 0.36) + up6_90345))}), listed({Value(f14898(0.52, a2_90344, d_90347)), Value((b_90346 + 0.18))})}), ({ const Value t216296[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_90341, undefined, t216296, uint32_t(1)); }), Value(false)}; invoke(t216294, NM(722), SITE(135990), t216295, uint32_t(3)); }); });
}
} }
return undefined;
}
// field 114229
Value w14945(const Call& c) { (void)c;   const Value K2_90589 = c.fn->held_()[0]; const Value z_90592 = c.fn->held_()[1];  Value Q6_90601 = c[0]; 
return ({ const Value t216977 = get(K2_90589, NM(104), SITE(136386)); ({ const Value t216978[] = {Q6_90601, z_90592}; invoke(t216977, NM(81), SITE(136387), t216978, uint32_t(2)); }); });
}
// function 114755
Value w14990(const Call& c) { Globals& G = *now_; (void)c;     Value e_90730 = c[0]; 
return ({ const Value t217243 = ({ const Value t217242 = ({ const Value t217241[] = {e_90730}; call(G.night6_3584, undefined, t217241, uint32_t(1)); }); !truthy(t217242) ? t217242 : Value(less(get(e_90730, NM(560), SITE(136535)), Value(80.0), 1)); }); !truthy(t217243) ? t217243 : Value(less(get(e_90730, NM(560), SITE(136536)), Value(170.0), 0)); });
}
// place3 115355
Value w15027(const Call& c) { Globals& G = *now_; (void)c;     Value g_90785 = c[0]; Value t_90786 = c[1]; 
double q2_90787 = (num(t_90786) - num(get(g_90785, NM(174), SITE(136609))));
return listed({({ Value t217299 = get(g_90785, NM(481), SITE(136610)); add(t217299, Value((num(get(g_90785, NM(7), SITE(136611))) * q2_90787))); }), Value(Jmax(0.0, ({ double t217300 = (num(get(g_90785, NM(8), SITE(136612))) * q2_90787); (t217300 - (((G.G9_3601 / 2.0) * q2_90787) * q2_90787)); })))});
}
// function 115415
Value w15039(const Call& c) { (void)c;      
return Value(0.0);
}
// function 115676
Value w15051(const Call& c) { (void)c;     Value i_90868 = c[0]; 
return Value(equal(get(i_90868, NM(83), SITE(136716)), TX(486)));
}
// massifAt 115750
Value w15068(const Call& c) { Globals& G = *now_; (void)c;     Value w_90935 = c[0]; Value X_90936 = c[1]; 
double q2_90937 = 0.0;
for (Walk t217523(listed({X_90936, Value((num(X_90936) - 1500.0)), add(X_90936, Value(1500.0))})); t217523.next();) { Value s2_90938 = t217523.now();
{
Value t_90939 = get(({ const Value t217524[] = {w_90935, s2_90938}; call(G.chapter_3629, undefined, t217524, uint32_t(2)); }), NM(176), SITE(136791));
if (truthy(t_90939)) {
(void)(q2_90937 = ({ double t217528 = q2_90937; Jmax(t217528, ({ Value t217527 = ({ const Value t217525[] = {X_90936, Value((num(get(t_90939, NM(103), SITE(136792))) - 1500.0)), add(get(t_90939, NM(103), SITE(136793)), Value(60.0))}; call(G.ease_267, undefined, t217525, uint32_t(3)); }); (num(t217527) * num(({ const Value t217526[] = {Value((num(add(get(t_90939, NM(101), SITE(136794)), Value(1500.0))) - num(X_90936))), Value(0.0), Value(1560.0)}; call(G.ease_267, undefined, t217526, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_90937);
}
// function 116417
Value w15142(const Call& c) { (void)c;     Value v_91391 = c[0]; 
return Value((num(v_91391) * 0.3));
}
// frontOf 116493
Value w15151(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_91425 = c[0]; Value r4_91426 = c[1]; 
return ({ const Value t218477 = element(G.FRONT2_3685, ch2_91425); !truthy(t218477) ? t218477 : made(SHAPE(2145), {Value(Jround(num(({ const Value t218474 = G.TALL8_3686; const Value t218475 = element(t218474, ch2_91425); ({ const Value t218476[] = {r4_91426}; call(t218475, t218474, t218476, uint32_t(1)); }); })))), Value(5.0)}); });
}
// css 117838
Value w15266(const Call& c) { (void)c;     Value q2_91819 = c[0]; Value t219383 = c[1]; if (t219383.undef()) t219383 = Value(1.0); Value a2_91820 = t219383; 
return glue({TX(218), Value(double(i32(num(element(q2_91819, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91819, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91819, 2.0))) | i32(0.0))), TX(1), a2_91820, TX(22)});
}
// crash 120112
Value w15364(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92202 = c[0]; Value i_92203 = c[1]; Value T6_92204 = c[2]; 
const Value t220246 = K2_92202; needObject(t220246); Value c2_92205 = get(t220246, NM(186), SITE(138290)); Value L5_92206 = get(t220246, NM(207), SITE(138291)); Value time_92207 = get(t220246, NM(507), SITE(138292)); Value P15_92208 = ({ const Value t220247[] = {K2_92202, i_92203, T6_92204}; call(G.begin2_3862, undefined, t220247, uint32_t(3)); }); Value mat5_92209 = ({ const Value t220248[] = {K2_92202, T6_92204}; call(G.matOf_3879, undefined, t220248, uint32_t(2)); }); Value n3_92210 = get(L5_92206, NM(65), SITE(138293)); double d_92211 = (truthy(double(i32(num(get(i_92203, NM(516), SITE(138294)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_92213 = ({ const Value t220249 = K2_92202; ({ const Value t220250[] = {get(i_92203, NM(522), SITE(138295)), get(K2_92202, NM(611), SITE(138296))}; invoke(t220249, NM(372), SITE(138297), t220250, uint32_t(2)); }); }); Value low9_92214 = ({ const Value t220251 = K2_92202; ({ const Value t220252[] = {({ const Value t220253 = K2_92202; ({ const Value t220254[] = {dust2_92213, G.BLACK19_3810, Value(0.42)}; invoke(t220253, NM(480), SITE(138298), t220254, uint32_t(3)); }); })}; invoke(t220251, NM(479), SITE(138299), t220252, uint32_t(1)); }); }); Value high4_92215 = ({ const Value t220255 = K2_92202; ({ const Value t220256[] = {({ const Value t220257 = K2_92202; ({ const Value t220258[] = {dust2_92213, G.WHITE22_3809, Value(0.12)}; invoke(t220257, NM(480), SITE(138300), t220258, uint32_t(3)); }); })}; invoke(t220255, NM(479), SITE(138301), t220256, uint32_t(1)); }); });
(void)({ const double t220259 = 0.9; set(c2_92205, NM(290), Value(t220259), SITE(138302)); t220259; });
(void)({ const Value t220260 = P15_92208; ({ const Value t220261[] = {listed({listed({Value(f15365((-150.0), d_92211)), Value(0.0)}), listed({Value(f15365((-96.0), d_92211)), Value(1.4), Value(f15365((-46.0), d_92211)), Value(8.0)}), listed({Value(f15365((-34.0), d_92211)), Value(4.0), Value(f15365((-30.0), d_92211)), Value(0.0)})}), high4_92215}; invoke(t220260, NM(722), SITE(138303), t220261, uint32_t(2)); }); });
(void)({ const Value t220262 = P15_92208; ({ const Value t220263[] = {listed({listed({Value(f15365((-138.0), d_92211)), Value(0.1)}), listed({Value(f15365((-90.0), d_92211)), Value(1.2), Value(f15365((-44.0), d_92211)), Value(5.4)}), listed({Value(f15365((-36.0), d_92211)), Value(2.0), Value(f15365((-32.0), d_92211)), Value(0.1)})}), low9_92214, Value(false)}; invoke(t220262, NM(722), SITE(138304), t220263, uint32_t(3)); }); });
(void)({ const Value t220264 = c2_92205; invoke(t220264, NM(35), SITE(138305), nullptr, uint32_t(0)); });
(void)({ const Value t220265 = c2_92205; invoke(t220265, NM(119), SITE(138306), nullptr, uint32_t(0)); });
(void)({ const Value t220266 = c2_92205; ({ const Value t220267[] = {({ const Value t220268 = P15_92208; ({ const Value t220269[] = {Value((-90.0))}; invoke(t220268, NM(481), SITE(138307), t220269, uint32_t(1)); }); }), ({ const Value t220270 = P15_92208; ({ const Value t220271[] = {Value(70.0)}; invoke(t220270, NM(485), SITE(138308), t220271, uint32_t(1)); }); }), Value((180.0 * num(get(P15_92208, NM(302), SITE(138309))))), Value((70.0 * num(get(P15_92208, NM(302), SITE(138310)))))}; invoke(t220266, NM(120), SITE(138311), t220267, uint32_t(4)); }); });
(void)({ const Value t220272 = c2_92205; invoke(t220272, NM(121), SITE(138312), nullptr, uint32_t(0)); });
(void)({ const Value t220273 = c2_92205; ({ const Value t220274[] = {({ const Value t220275 = P15_92208; ({ const Value t220276[] = {Value(f15365(4.0, d_92211))}; invoke(t220275, NM(481), SITE(138313), t220276, uint32_t(1)); }); }), ({ const Value t220277 = P15_92208; ({ const Value t220278[] = {Value(6.0)}; invoke(t220277, NM(485), SITE(138314), t220278, uint32_t(1)); }); })}; invoke(t220273, NM(187), SITE(138315), t220274, uint32_t(2)); }); });
(void)({ const Value t220279 = c2_92205; ({ const Value t220280[] = {Value(((-0.34) * d_92211))}; invoke(t220279, NM(279), SITE(138316), t220280, uint32_t(1)); }); });
double R6_92216 = (42.0 * num(get(P15_92208, NM(302), SITE(138317)))); Value g_92217 = ({ const Value t220281 = c2_92205; ({ const Value t220282[] = {Value(0.0), Value(((-R6_92216) * 0.32)), Value(0.0), Value((R6_92216 * 0.24))}; invoke(t220281, NM(301), SITE(138318), t220282, uint32_t(4)); }); });
(void)({ const Value t220283 = g_92217; ({ const Value t220284[] = {Value(0.0), ({ const Value t220285 = K2_92202; ({ const Value t220286[] = {({ const Value t220287 = K2_92202; ({ const Value t220288[] = {({ const Value t220289 = mat5_92209; ({ const Value t220290[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t220289, NM(1757), SITE(138319), t220290, uint32_t(1)); }); }), G.WHITE22_3809, Value((0.25 * num(get(L5_92206, NM(502), SITE(138320)))))}; invoke(t220287, NM(480), SITE(138321), t220288, uint32_t(3)); }); })}; invoke(t220285, NM(479), SITE(138322), t220286, uint32_t(1)); }); })}; invoke(t220283, NM(45), SITE(138323), t220284, uint32_t(2)); }); });
(void)({ const Value t220291 = g_92217; ({ const Value t220292[] = {Value(0.55), ({ const Value t220293 = K2_92202; ({ const Value t220294[] = {({ const Value t220295 = mat5_92209; ({ const Value t220296[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t220295, NM(1757), SITE(138324), t220296, uint32_t(1)); }); })}; invoke(t220293, NM(479), SITE(138325), t220294, uint32_t(1)); }); })}; invoke(t220291, NM(45), SITE(138326), t220292, uint32_t(2)); }); });
(void)({ const Value t220297 = g_92217; ({ const Value t220298[] = {Value(0.62), ({ const Value t220299 = K2_92202; ({ const Value t220300[] = {({ const Value t220301 = mat5_92209; ({ const Value t220302[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t220301, NM(1757), SITE(138327), t220302, uint32_t(1)); }); })}; invoke(t220299, NM(479), SITE(138328), t220300, uint32_t(1)); }); })}; invoke(t220297, NM(45), SITE(138329), t220298, uint32_t(2)); }); });
(void)({ const Value t220303 = g_92217; ({ const Value t220304[] = {Value(1.0), ({ const Value t220305 = K2_92202; ({ const Value t220306[] = {({ const Value t220307 = mat5_92209; ({ const Value t220308[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t220307, NM(1757), SITE(138330), t220308, uint32_t(1)); }); })}; invoke(t220305, NM(479), SITE(138331), t220306, uint32_t(1)); }); })}; invoke(t220303, NM(45), SITE(138332), t220304, uint32_t(2)); }); });
(void)({ const Value t220309 = c2_92205; invoke(t220309, NM(119), SITE(138333), nullptr, uint32_t(0)); });
(void)({ const Value t220310 = c2_92205; ({ const Value t220311[] = {Value((-R6_92216)), Value(0.0)}; invoke(t220310, NM(326), SITE(138334), t220311, uint32_t(2)); }); });
(void)({ const Value t220312 = c2_92205; ({ const Value t220313[] = {Value(((-R6_92216) * 0.7)), Value(((-R6_92216) * 0.13)), Value(((-R6_92216) * 0.5)), Value(((-R6_92216) * 0.2)), Value(((-R6_92216) * 0.3)), Value(((-R6_92216) * 0.22))}; invoke(t220312, NM(338), SITE(138335), t220313, uint32_t(6)); }); });
(void)({ const Value t220314 = c2_92205; ({ const Value t220315[] = {Value(((-R6_92216) * 0.22)), Value(((-R6_92216) * 0.38)), Value((R6_92216 * 0.22)), Value(((-R6_92216) * 0.38)), Value((R6_92216 * 0.3)), Value(((-R6_92216) * 0.22))}; invoke(t220314, NM(338), SITE(138336), t220315, uint32_t(6)); }); });
(void)({ const Value t220316 = c2_92205; ({ const Value t220317[] = {Value((R6_92216 * 0.5)), Value(((-R6_92216) * 0.2)), Value((R6_92216 * 0.7)), Value(((-R6_92216) * 0.13)), Value(R6_92216), Value(0.0)}; invoke(t220316, NM(338), SITE(138337), t220317, uint32_t(6)); }); });
(void)({ const Value t220318 = c2_92205; ({ const Value t220319[] = {Value((R6_92216 * 0.6)), Value((R6_92216 * 0.15)), Value((R6_92216 * 0.3)), Value((R6_92216 * 0.2)), Value(0.0), Value((R6_92216 * 0.2))}; invoke(t220318, NM(338), SITE(138338), t220319, uint32_t(6)); }); });
(void)({ const Value t220320 = c2_92205; ({ const Value t220321[] = {Value(((-R6_92216) * 0.3)), Value((R6_92216 * 0.2)), Value(((-R6_92216) * 0.6)), Value((R6_92216 * 0.15)), Value((-R6_92216)), Value(0.0)}; invoke(t220320, NM(338), SITE(138339), t220321, uint32_t(6)); }); });
(void)({ const Value t220322 = c2_92205; invoke(t220322, NM(277), SITE(138340), nullptr, uint32_t(0)); });
(void)({ const Value t220323 = g_92217; set(c2_92205, NM(27), t220323, SITE(138341)); t220323; });
(void)({ const Value t220324 = c2_92205; invoke(t220324, NM(204), SITE(138342), nullptr, uint32_t(0)); });
(void)({ const Value t220327 = ({ const Value t220325 = K2_92202; ({ const Value t220326[] = {get(K2_92202, NM(49), SITE(138343)), Value(0.85)}; invoke(t220325, NM(479), SITE(138344), t220326, uint32_t(2)); }); }); set(c2_92205, NM(289), t220327, SITE(138345)); t220327; });
(void)({ const Value t220328 = c2_92205; invoke(t220328, NM(291), SITE(138346), nullptr, uint32_t(0)); });
(void)({ const Value t220329 = c2_92205; invoke(t220329, NM(119), SITE(138347), nullptr, uint32_t(0)); });
(void)({ const Value t220330 = c2_92205; ({ const Value t220331[] = {Value(((-R6_92216) * 0.3)), Value(((-R6_92216) * 0.22))}; invoke(t220330, NM(326), SITE(138348), t220331, uint32_t(2)); }); });
(void)({ const Value t220332 = c2_92205; ({ const Value t220333[] = {Value(0.0), Value(((-R6_92216) * 0.15)), Value((R6_92216 * 0.3)), Value(((-R6_92216) * 0.22))}; invoke(t220332, NM(327), SITE(138349), t220333, uint32_t(4)); }); });
(void)({ const Value t220334 = c2_92205; ({ const Value t220335[] = {Value((-R6_92216)), Value(0.0)}; invoke(t220334, NM(326), SITE(138350), t220335, uint32_t(2)); }); });
(void)({ const Value t220336 = c2_92205; ({ const Value t220337[] = {Value(0.0), Value((R6_92216 * 0.1)), Value(R6_92216), Value(0.0)}; invoke(t220336, NM(327), SITE(138351), t220337, uint32_t(4)); }); });
{ double e_92221 = 0.0;
for (; (e_92221 < 9.0); (e_92221 = (e_92221 + 1.0))) {
{
double u_92222 = ((e_92221 - 4.0) / 4.6);
(void)({ const Value t220339 = c2_92205; ({ const Value t220340[] = {Value(((R6_92216 * u_92222) * 0.34)), Value((((-R6_92216) * 0.19) + ((R6_92216 * 0.04) * (1.0 - (u_92222 * u_92222)))))}; invoke(t220339, NM(326), SITE(138352), t220340, uint32_t(2)); }); });
(void)({ const Value t220341 = c2_92205; ({ const Value t220342[] = {Value(((R6_92216 * u_92222) * 0.86)), Value(((R6_92216 * 0.03) * (1.0 - (u_92222 * u_92222))))}; invoke(t220341, NM(276), SITE(138353), t220342, uint32_t(2)); }); });
}
} }
(void)({ const double t220343 = 0.7; set(c2_92205, NM(290), Value(t220343), SITE(138354)); t220343; });
(void)({ const Value t220348 = ({ const Value t220344 = K2_92202; ({ const Value t220345[] = {({ const Value t220346 = K2_92202; ({ const Value t220347[] = {get(K2_92202, NM(49), SITE(138355)), G.BLACK19_3810, Value(0.3)}; invoke(t220346, NM(480), SITE(138356), t220347, uint32_t(3)); }); }), Value(0.5)}; invoke(t220344, NM(479), SITE(138357), t220345, uint32_t(2)); }); }); set(c2_92205, NM(289), t220348, SITE(138358)); t220348; });
(void)({ const Value t220349 = c2_92205; invoke(t220349, NM(291), SITE(138359), nullptr, uint32_t(0)); });
(void)({ const Value t220350 = c2_92205; invoke(t220350, NM(119), SITE(138360), nullptr, uint32_t(0)); });
(void)({ const Value t220351 = c2_92205; ({ const Value t220352[] = {Value((R6_92216 * 0.34)), Value(((-R6_92216) * 0.12))}; invoke(t220351, NM(326), SITE(138361), t220352, uint32_t(2)); }); });
(void)({ const Value t220353 = c2_92205; ({ const Value t220354[] = {Value((R6_92216 * 0.5)), Value(((-R6_92216) * 0.15))}; invoke(t220353, NM(276), SITE(138362), t220354, uint32_t(2)); }); });
(void)({ const Value t220355 = c2_92205; ({ const Value t220356[] = {Value((R6_92216 * 0.58)), Value(((-R6_92216) * 0.05))}; invoke(t220355, NM(276), SITE(138363), t220356, uint32_t(2)); }); });
(void)({ const Value t220357 = c2_92205; ({ const Value t220358[] = {Value((R6_92216 * 0.47)), Value(((-R6_92216) * 0.01))}; invoke(t220357, NM(276), SITE(138364), t220358, uint32_t(2)); }); });
(void)({ const Value t220359 = c2_92205; ({ const Value t220360[] = {Value((R6_92216 * 0.4)), Value(((-R6_92216) * 0.05))}; invoke(t220359, NM(276), SITE(138365), t220360, uint32_t(2)); }); });
(void)({ const Value t220361 = c2_92205; invoke(t220361, NM(277), SITE(138366), nullptr, uint32_t(0)); });
(void)({ const Value t220364 = ({ const Value t220362 = K2_92202; ({ const Value t220363[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t220362, NM(479), SITE(138367), t220363, uint32_t(1)); }); }); set(c2_92205, NM(27), t220364, SITE(138368)); t220364; });
(void)({ const Value t220365 = c2_92205; invoke(t220365, NM(204), SITE(138369), nullptr, uint32_t(0)); });
double a2_92218 = (0.3 + ({ double t220366 = (0.22 * std::sin((num(time_92207) * 0.31))); (t220366 * std::sin((num(time_92207) * 0.083))); }));
{ double e_92223 = 0.0;
for (; (e_92223 < 7.0); (e_92223 = (e_92223 + 1.0))) {
{
double u_92224 = ((e_92223 - 3.0) / 3.4); Value q2_92225 = ({ const Value t220368[] = {Value((a2_92218 + (0.6 * ((std::sin(({ double t220369 = (num(time_92207) * 0.5); (t220369 - e_92223); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp4_264, undefined, t220368, uint32_t(1)); });
(void)({ const Value t220372 = ({ const Value t220370 = K2_92202; ({ const Value t220371[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_92225}; invoke(t220370, NM(479), SITE(138370), t220371, uint32_t(2)); }); }); set(c2_92205, NM(27), t220372, SITE(138371)); t220372; });
(void)({ const Value t220373 = c2_92205; ({ const Value t220374[] = {Value((((R6_92216 * u_92224) * 0.8) - 1.2)), Value((((R6_92216 * 0.035) * (1.0 - (u_92224 * u_92224))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t220373, NM(46), SITE(138372), t220374, uint32_t(4)); }); });
if (less(n3_92210, Value(0.1), 1)) {
(void)({ const Value t220375[] = {K2_92202, Value(((R6_92216 * u_92224) * 0.8)), Value((R6_92216 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_92225)) * num(n3_92210)))}; call(G.glow3_3199, undefined, t220375, uint32_t(6)); });
}
}
} }
(void)({ const Value t220376 = c2_92205; invoke(t220376, NM(40), SITE(138373), nullptr, uint32_t(0)); });
(void)({ const Value t220377 = P15_92208; ({ const Value t220378[] = {listed({listed({Value(f15365((-52.0), d_92211)), Value(0.0)}), listed({Value(f15365((-34.0), d_92211)), Value(11.0), Value(f15365((-8.0), d_92211)), Value(5.6)}), listed({Value(f15365(12.0, d_92211)), Value(2.2), Value(f15365(34.0, d_92211)), Value(7.4)}), listed({Value(f15365(52.0, d_92211)), Value(9.0), Value(f15365(70.0, d_92211)), Value(0.0)})}), ({ const Value t220379 = K2_92202; ({ const Value t220380[] = {dust2_92213}; invoke(t220379, NM(479), SITE(138374), t220380, uint32_t(1)); }); }), Value(false)}; invoke(t220377, NM(722), SITE(138375), t220378, uint32_t(3)); }); });
(void)({ const Value t220381 = P15_92208; ({ const Value t220382[] = {listed({listed({Value(f15365((-52.0), d_92211)), Value(0.0)}), listed({Value(f15365((-34.0), d_92211)), Value(11.0), Value(f15365((-8.0), d_92211)), Value(5.6)}), listed({Value(f15365(12.0, d_92211)), Value(2.2), Value(f15365(34.0, d_92211)), Value(7.4)}), listed({Value(f15365(52.0, d_92211)), Value(9.0), Value(f15365(70.0, d_92211)), Value(0.0)})}), null}; invoke(t220381, NM(722), SITE(138376), t220382, uint32_t(2)); }); });
Value posts3_92219 = Value(array());
{ double e_92226 = (-6.0);
for (; (e_92226 <= 6.0); (e_92226 = (e_92226 + 1.0))) {
(void)({ const Value t220384 = posts3_92219; ({ const Value t220385[] = {listed({listed({Value((e_92226 * 13.0)), Value(0.0)}), listed({Value((e_92226 * 13.0)), Value(1.7)})})}; invoke(t220384, NM(2), SITE(138377), t220385, uint32_t(1)); }); });
} }
(void)({ const Value t220386 = P15_92208; ({ const Value t220387[] = {posts3_92219, ({ const Value t220388[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_92209, undefined, t220388, uint32_t(1)); }), Value(1.4)}; invoke(t220386, NM(210), SITE(138378), t220387, uint32_t(3)); }); });
(void)({ const Value t220389 = P15_92208; ({ const Value t220390[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t220391[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_92209, undefined, t220391, uint32_t(1)); }), Value(0.9)}; invoke(t220389, NM(210), SITE(138379), t220390, uint32_t(3)); }); });
for (Walk t220392(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t220392.next();) { Value X_92227 = t220392.now();
{
(void)({ const Value t220393 = P15_92208; ({ const Value t220394[] = {listed({listed({listed({X_92227, Value(0.0)}), listed({X_92227, Value(10.0)})})}), null, Value(1.1)}; invoke(t220393, NM(210), SITE(138380), t220394, uint32_t(3)); }); });
(void)({ const Value t220395 = P15_92208; ({ const Value t220396[] = {Value((num(X_92227) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t220397[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_92209, undefined, t220397, uint32_t(1)); })}; invoke(t220395, NM(488), SITE(138381), t220396, uint32_t(5)); }); });
if (less(n3_92210, Value(0.02), 1)) {
{
(void)({ const Value t220398[] = {K2_92202, ({ const Value t220399 = P15_92208; ({ const Value t220400[] = {X_92227}; invoke(t220399, NM(481), SITE(138382), t220400, uint32_t(1)); }); }), ({ const Value t220401 = P15_92208; ({ const Value t220402[] = {Value(10.0)}; invoke(t220401, NM(485), SITE(138383), t220402, uint32_t(1)); }); }), Value((13.0 * num(get(P15_92208, NM(302), SITE(138384))))), G.COOL2_3649, Value((0.8 * num(n3_92210)))}; call(G.glow3_3199, undefined, t220398, uint32_t(6)); });
(void)({ const Value t220405 = ({ const Value t220403 = K2_92202; ({ const Value t220404[] = {G.COOL2_3649, Value((0.1 * num(n3_92210)))}; invoke(t220403, NM(479), SITE(138385), t220404, uint32_t(2)); }); }); set(c2_92205, NM(27), t220405, SITE(138386)); t220405; });
(void)({ const Value t220406 = c2_92205; invoke(t220406, NM(119), SITE(138387), nullptr, uint32_t(0)); });
(void)({ const Value t220407 = c2_92205; ({ const Value t220408[] = {({ const Value t220409 = P15_92208; ({ const Value t220410[] = {X_92227}; invoke(t220409, NM(481), SITE(138388), t220410, uint32_t(1)); }); }), ({ const Value t220411 = P15_92208; ({ const Value t220412[] = {Value(10.0)}; invoke(t220411, NM(485), SITE(138389), t220412, uint32_t(1)); }); })}; invoke(t220407, NM(326), SITE(138390), t220408, uint32_t(2)); }); });
(void)({ const Value t220413 = c2_92205; ({ const Value t220414[] = {({ const Value t220415 = P15_92208; ({ const Value t220416[] = {Value(((num(X_92227) * 0.4) - 18.0))}; invoke(t220415, NM(481), SITE(138391), t220416, uint32_t(1)); }); }), ({ const Value t220417 = P15_92208; ({ const Value t220418[] = {Value(0.0)}; invoke(t220417, NM(485), SITE(138392), t220418, uint32_t(1)); }); })}; invoke(t220413, NM(276), SITE(138393), t220414, uint32_t(2)); }); });
(void)({ const Value t220419 = c2_92205; ({ const Value t220420[] = {({ const Value t220421 = P15_92208; ({ const Value t220422[] = {Value(((num(X_92227) * 0.4) + 16.0))}; invoke(t220421, NM(481), SITE(138394), t220422, uint32_t(1)); }); }), ({ const Value t220423 = P15_92208; ({ const Value t220424[] = {Value(0.0)}; invoke(t220423, NM(485), SITE(138395), t220424, uint32_t(1)); }); })}; invoke(t220419, NM(276), SITE(138396), t220420, uint32_t(2)); }); });
(void)({ const Value t220425 = c2_92205; invoke(t220425, NM(204), SITE(138397), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t220426 = P15_92208; ({ const Value t220427[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t220428[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92209, undefined, t220428, uint32_t(1)); })}; invoke(t220426, NM(722), SITE(138398), t220427, uint32_t(2)); }); });
(void)({ const Value t220429 = P15_92208; ({ const Value t220430[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t220431 = K2_92202; ({ const Value t220432[] = {({ const Value t220433 = K2_92202; ({ const Value t220434[] = {({ const Value t220435 = mat5_92209; ({ const Value t220436[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t220435, NM(1757), SITE(138399), t220436, uint32_t(1)); }); }), G.WARM21_3648, Value((0.9 * num(n3_92210)))}; invoke(t220433, NM(480), SITE(138400), t220434, uint32_t(3)); }); })}; invoke(t220431, NM(479), SITE(138401), t220432, uint32_t(1)); }); })}; invoke(t220429, NM(488), SITE(138402), t220430, uint32_t(5)); }); });
for (Walk t220437(listed({listed({Value((-40.0)), TX(13644)}), listed({Value(44.0), TX(13644)}), listed({Value(84.0), TX(2386)})})); t220437.next();) { const Value t220438 = listOf(t220437.now()); Value X_92228 = element(t220438, 0.0); Value k_92229 = element(t220438, 1.0);
(void)({ const Value t220439 = K2_92202; ({ const Value t220440[] = {made(SHAPE(564), {k_92229, add(Value(Jmod(num(get(i_92203, NM(516), SITE(138403))), 90.0)), X_92228), add(get(i_92203, NM(103), SITE(138404)), X_92228), Value((less(X_92228, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(12867), Value(0.0), Value(1.0)}), Value((num(get(i_92203, NM(522), SITE(138405))) - 6.0)), Value(function(w15366, "", 1, {K2_92202, i_92203}, 2))}; invoke(t220439, NM(1604), SITE(138406), t220440, uint32_t(3)); }); });
}
{ double e_92231 = 0.0;
for (; (e_92231 < 6.0); (e_92231 = (e_92231 + 1.0))) {
(void)({ const Value t220442[] = {K2_92202, Value(({ double t220445 = ({ double t220443 = (num(get(i_92203, NM(103), SITE(138407))) - 22.0); (t220443 + (e_92231 * 9.4)); }); (t220445 + (1.5 * std::sin(({ double t220444 = (num(time_92207) * 0.1); (t220444 + e_92231); })))); })), Value((num(get(i_92203, NM(522), SITE(138408))) - 9.0)), made(SHAPE(2185), {Value((truthy(double(i32(e_92231) & i32(1.0))) ? (-1.0) : 1.0)), ((e_92231 == 2.0) ? TX(1080) : ({ 0.0; undefined; })), element(G.HUE2_3871, 2.0)})}; call(G.standing2_3811, undefined, t220442, uint32_t(4)); });
} }
return undefined;
}
// bigdig 121381
Value w15448(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92700 = c[0]; Value i_92701 = c[1]; Value T6_92702 = c[2]; 
Value P15_92703 = ({ const Value t221782[] = {K2_92700, i_92701, T6_92702}; call(G.begin2_3862, undefined, t221782, uint32_t(3)); }); Value mat5_92704 = ({ const Value t221783[] = {K2_92700, T6_92702}; call(G.matOf_3879, undefined, t221783, uint32_t(2)); }); const Value t221784 = K2_92700; needObject(t221784); Value c2_92705 = get(t221784, NM(186), SITE(139196)); Value time_92706 = get(t221784, NM(507), SITE(139197)); Value body3_92707 = ({ const Value t221785[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_92704, undefined, t221785, uint32_t(1)); });
(void)({ const Value t221786 = P15_92703; ({ const Value t221787[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t221788[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_92704, undefined, t221788, uint32_t(1)); })}; invoke(t221786, NM(722), SITE(139198), t221787, uint32_t(2)); }); });
(void)({ const Value t221789 = P15_92703; ({ const Value t221790[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t221789, NM(210), SITE(139199), t221790, uint32_t(3)); }); });
(void)({ const Value t221791 = P15_92703; ({ const Value t221792[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t221791, NM(210), SITE(139200), t221792, uint32_t(3)); }); });
(void)({ const Value t221793 = P15_92703; ({ const Value t221794[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_92707}; invoke(t221793, NM(487), SITE(139201), t221794, uint32_t(2)); }); });
(void)({ const Value t221795 = P15_92703; ({ const Value t221796[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t221797[] = {K2_92700, Value(0.4)}; call(G.pane7_3197, undefined, t221797, uint32_t(2)); })}; invoke(t221795, NM(488), SITE(139202), t221796, uint32_t(5)); }); });
(void)({ const Value t221798 = P15_92703; ({ const Value t221799[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t221800[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_92704, undefined, t221800, uint32_t(1)); })}; invoke(t221798, NM(488), SITE(139203), t221799, uint32_t(5)); }); });
{ double e_92712 = 0.0;
for (; (e_92712 < 6.0); (e_92712 = (e_92712 + 1.0))) {
(void)({ const Value t221802 = P15_92703; ({ const Value t221803[] = {Value((1.0 + (e_92712 * 5.2))), Value(2.4), Value(1.8), ({ const Value t221804[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_92704, undefined, t221804, uint32_t(1)); }), Value(true)}; invoke(t221802, NM(349), SITE(139204), t221803, uint32_t(5)); }); });
} }
(void)({ const Value t221805 = P15_92703; ({ const Value t221806[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_92707}; invoke(t221805, NM(487), SITE(139205), t221806, uint32_t(2)); }); });
double cx_92708 = 48.0; double cy_92709 = 14.0; double R6_92710 = 10.0;
(void)({ const Value t221807 = P15_92703; ({ const Value t221808[] = {Value(cx_92708), Value(cy_92709), Value(R6_92710), null, Value(true)}; invoke(t221807, NM(349), SITE(139206), t221808, uint32_t(5)); }); });
(void)({ const Value t221809 = P15_92703; ({ const Value t221810[] = {Value(cx_92708), Value(cy_92709), Value((R6_92710 * 0.72)), null, Value(true)}; invoke(t221809, NM(349), SITE(139207), t221810, uint32_t(5)); }); });
double a0_92711 = (num(time_92706) * 0.22);
(void)({ const Value t221811 = P15_92703; ({ const Value t221812[] = {({ const Value t221813 = global(NM(122), SITE(139208)); ({ const Value t221814[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15449, "", 2, {Value(a0_92711), Value(cx_92708), Value(cy_92709), Value(R6_92710)}, 2))}; invoke(t221813, NM(123), SITE(139209), t221814, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t221811, NM(210), SITE(139210), t221812, uint32_t(3)); }); });
(void)({ const Value t221815 = body3_92707; set(c2_92705, NM(27), t221815, SITE(139211)); t221815; });
{ double e_92716 = 0.0;
for (; (e_92716 < 12.0); (e_92716 = (e_92716 + 1.0))) {
{
double a2_92717 = (a0_92711 + (({ double t221817 = e_92716; (t221817 * G.TAU53_3850); }) / 12.0)); Value x_92718 = ({ const Value t221818 = P15_92703; ({ const Value t221819[] = {Value((cx_92708 + ((std::cos(a2_92717) * R6_92710) * 1.06)))}; invoke(t221818, NM(481), SITE(139212), t221819, uint32_t(1)); }); }); Value y_92719 = ({ const Value t221820 = P15_92703; ({ const Value t221821[] = {Value((cy_92709 + ((std::sin(a2_92717) * R6_92710) * 1.06)))}; invoke(t221820, NM(485), SITE(139213), t221821, uint32_t(1)); }); });
(void)({ const Value t221822 = c2_92705; ({ const Value t221823[] = {Value((num(x_92718) - (1.1 * num(get(P15_92703, NM(302), SITE(139214)))))), Value((num(y_92719) - (1.1 * num(get(P15_92703, NM(302), SITE(139215)))))), Value((2.2 * num(get(P15_92703, NM(302), SITE(139216))))), Value((2.2 * num(get(P15_92703, NM(302), SITE(139217)))))}; invoke(t221822, NM(46), SITE(139218), t221823, uint32_t(4)); }); });
}
} }
(void)({ const Value t221824[] = {K2_92700, P15_92703, Value(16.0), Value(35.0)}; call(G.blinker_3880, undefined, t221824, uint32_t(4)); });
(void)({ const Value t221825 = P15_92703; ({ const Value t221826[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t221827[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_92704, undefined, t221827, uint32_t(1)); })}; invoke(t221825, NM(722), SITE(139219), t221826, uint32_t(2)); }); });
return undefined;
}
// S18 121841
Value w15489(const Call& c) { (void)c;     Value u_92968 = c[0]; 
return Value(({ double t222431 = (num(u_92968) * num(u_92968)); (t222431 * (3.0 - (2.0 * num(u_92968)))); }));
}
// wisteria 122131
Value w15514(const Call& c) { Globals& G = *now_; (void)c;     Value d_93054 = c[0]; 
return ({ const Value t222544[] = {d_93054, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_3920, undefined, t222544, uint32_t(5)); });
}
// shade9 122258
Value w15543(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93169 = c[0]; Value t222752 = c[1]; if (t222752.undef()) t222752 = Value(0.3); Value a2_93170 = t222752; 
return ({ const Value t222753 = K2_93169; ({ const Value t222754[] = {G.BLACK21_3911, a2_93170}; invoke(t222753, NM(479), SITE(139760), t222754, uint32_t(2)); }); });
}
// X 122364
double f15559(double u_93294, double b_93288, Value s2_93287) { 
return ((b_93288 * std::sin((u_93294 * 2.6))) + (0.08 * std::sin(num(add(Value((u_93294 * 7.0)), s2_93287)))));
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
// uni 126428
Value w15779(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94686 = c[0]; Value i_94687 = c[1]; Value j_94688 = c[2]; 
bool summer3_94689 = (less(get(get(K2_94686, NM(504), SITE(141465)), NM(608), SITE(141466)), Value(19.0), 1) || (less(({ const Value t226189[] = {K2_94686}; call(G.dayOf2_3916, undefined, t226189, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t226190[] = {K2_94686}; call(G.dayOf2_3916, undefined, t226190, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t226191 = object(5); copyInto(t226191, ({ const Value t226192 = K2_94686; ({ const Value t226193[] = {add(Value((num(i_94687) * 5.0)), j_94688)}; invoke(t226192, NM(578), SITE(141467), t226193, uint32_t(1)); }); })); t226191->put(NM(588), (summer3_94689 ? TX(2523) : TX(13731))); t226191->put(NM(258), TX(13731)); t226191->put(NM(84), (truthy(Jmod(num(j_94688), 2.0)) ? TX(510) : ({ 0.0; undefined; }))); t226191->put(NM(790), TX(13732)); Value{t226191}; });
}
// busstop 126555
Value w15796(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94772 = c[0]; Value q2_94773 = c[1]; Value T6_94774 = c[2]; 
Value P15_94775 = ({ const Value t226432[] = {K2_94772, T6_94774}; call(G.at11_4075, undefined, t226432, uint32_t(2)); }); Value f3_94776 = ({ const Value t226433[] = {K2_94772}; call(G.near6_3195, undefined, t226433, uint32_t(1)); }); bool hut8_94777 = (less(({ const Value t226434 = T6_94774; ({ const Value t226435[] = {Value(1.0)}; invoke(t226434, NM(61), SITE(141575), t226435, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_94773, NM(522), SITE(141576)), Value(52.0), 0));
(void)({ const Value t226436 = P15_94775; ({ const Value t226437[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t226438[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_94776, undefined, t226438, uint32_t(1)); })}; invoke(t226436, NM(487), SITE(141577), t226437, uint32_t(2)); }); });
(void)({ const Value t226439 = P15_94775; ({ const Value t226440[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t226441[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_94776, undefined, t226441, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_94775, NM(302), SITE(141578))))))}; invoke(t226439, NM(210), SITE(141579), t226440, uint32_t(3)); }); });
(void)({ const Value t226442 = P15_94775; ({ const Value t226443[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t226444[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_94776, undefined, t226444, uint32_t(1)); })}; invoke(t226442, NM(349), SITE(141580), t226443, uint32_t(4)); }); });
(void)({ const Value t226445 = P15_94775; ({ const Value t226446[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t226447[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_94776, undefined, t226447, uint32_t(1)); }), Value(false)}; invoke(t226445, NM(349), SITE(141581), t226446, uint32_t(5)); }); });
(void)({ const Value t226448 = P15_94775; ({ const Value t226449[] = {TX(13733), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t226450[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_94776, undefined, t226450, uint32_t(1)); })}; invoke(t226448, NM(39), SITE(141582), t226449, uint32_t(5)); }); });
(void)({ const Value t226451 = P15_94775; ({ const Value t226452[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t226453[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_94776, undefined, t226453, uint32_t(1)); })}; invoke(t226451, NM(488), SITE(141583), t226452, uint32_t(5)); }); });
if (hut8_94777) {
{
(void)({ const Value t226454 = P15_94775; ({ const Value t226455[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t226456[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_94776, undefined, t226456, uint32_t(1)); })}; invoke(t226454, NM(488), SITE(141584), t226455, uint32_t(5)); }); });
(void)({ const Value t226457 = P15_94775; ({ const Value t226458[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t226459[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_94776, undefined, t226459, uint32_t(1)); }), Value(false)}; invoke(t226457, NM(488), SITE(141585), t226458, uint32_t(6)); }); });
(void)({ const Value t226460 = P15_94775; ({ const Value t226461[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t226462[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_94776, undefined, t226462, uint32_t(1)); })}; invoke(t226460, NM(488), SITE(141586), t226461, uint32_t(5)); }); });
(void)({ const Value t226463 = P15_94775; ({ const Value t226464[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t226465[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_94776, undefined, t226465, uint32_t(1)); })}; invoke(t226463, NM(487), SITE(141587), t226464, uint32_t(2)); }); });
}
} else {
(void)({ const Value t226466 = P15_94775; ({ const Value t226467[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t226468[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_94776, undefined, t226468, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P15_94775, NM(302), SITE(141588))))))}; invoke(t226466, NM(210), SITE(141589), t226467, uint32_t(3)); }); });
}
Value t_94778 = ({ const Value t226469[] = {K2_94772}; call(G.hourOf_3917, undefined, t226469, uint32_t(1)); });
if (((less(t_94778, Value(5.5), 1) && less(t_94778, Value(22.0), 0)) && less(({ const Value t226470 = T6_94774; ({ const Value t226471[] = {Value(2.0)}; invoke(t226470, NM(61), SITE(141590), t226471, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t226472 = K2_94772; ({ const Value t226473[] = {add(get(q2_94773, NM(103), SITE(141591)), Value(0.4)), Value((num(get(q2_94773, NM(522), SITE(141592))) - 0.1)), ({ Obj* t226474 = object(3); copyInto(t226474, ({ const Value t226475 = K2_94772; ({ const Value t226476[] = {get(q2_94773, NM(532), SITE(141593))}; invoke(t226475, NM(578), SITE(141594), t226476, uint32_t(1)); }); })); t226474->put(NM(361), TX(1324)); t226474->put(NM(370), Value((-1.0))); Value{t226474}; })}; invoke(t226472, NM(579), SITE(141595), t226473, uint32_t(3)); }); });
}
return undefined;
}
// manju 127036
Value w15848(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95137 = c[0]; Value q2_95138 = c[1]; Value T6_95139 = c[2]; 
Value P15_95140 = ({ const Value t227578[] = {K2_95137, T6_95139}; call(G.at11_4075, undefined, t227578, uint32_t(2)); }); Value f3_95141 = ({ const Value t227579[] = {K2_95137}; call(G.near6_3195, undefined, t227579, uint32_t(1)); });
(void)({ const Value t227580 = T6_95139; ({ const Value t227581[] = {get(T6_95139, NM(7), SITE(142242)), get(T6_95139, NM(8), SITE(142243)), Value(1.7)}; invoke(t227580, NM(239), SITE(142244), t227581, uint32_t(3)); }); });
(void)({ const Value t227582[] = {K2_95137, P15_95140, Value(2.6), TX(13784), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_95138, NM(532), SITE(142245))}; call(G.stand4_4082, undefined, t227582, uint32_t(7)); });
{ double e_95142 = 0.0;
for (; (e_95142 < 3.0); (e_95142 = (e_95142 + 1.0))) {
(void)({ const Value t227584 = P15_95140; ({ const Value t227585[] = {Value((-0.9)), Value((0.86 + (e_95142 * 0.26))), Value(0.9), Value(0.24), ({ const Value t227586[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_95141, undefined, t227586, uint32_t(1)); })}; invoke(t227584, NM(488), SITE(142246), t227585, uint32_t(5)); }); });
} }
(void)({ const Value t227587[] = {K2_95137, P15_95140, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_95138, NM(532), SITE(142247))}; call(G.steam_3977, undefined, t227587, uint32_t(8)); });
(void)({ const Value t227588 = K2_95137; ({ const Value t227589[] = {add(get(q2_95138, NM(103), SITE(142248)), Value(0.7)), add(get(q2_95138, NM(522), SITE(142249)), Value(0.3)), ({ Obj* t227590 = object(4); copyInto(t227590, ({ const Value t227591 = K2_95137; ({ const Value t227592[] = {get(q2_95138, NM(532), SITE(142250))}; invoke(t227591, NM(578), SITE(142251), t227592, uint32_t(1)); }); })); t227590->put(NM(588), TX(13750)); t227590->put(NM(297), Value(1.0)); t227590->put(NM(597), TX(2287)); Value{t227590}; })}; invoke(t227588, NM(579), SITE(142252), t227589, uint32_t(3)); }); });
if (less(({ const Value t227593 = T6_95139; ({ const Value t227594[] = {Value(1.0)}; invoke(t227593, NM(61), SITE(142253), t227594, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t227595 = (num(get(q2_95138, NM(103), SITE(142254))) - 1.9); double t227596 = (num(get(q2_95138, NM(522), SITE(142255))) - 0.2); Value t227597 = add(get(q2_95138, NM(532), SITE(142256)), Value(3.0)); f4031(K2_95137, Value(t227595), Value(t227596), t227597, made(SHAPE(2230), {Value(1.0)})); });
}
return undefined;
}
// jogger 127074
Value w15852(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95163 = c[0]; Value q2_95164 = c[1]; Value T6_95165 = c[2]; 
(void)({ const Value t227658[] = {K2_95163, get(q2_95164, NM(103), SITE(142301)), get(q2_95164, NM(522), SITE(142302)), get(q2_95164, NM(532), SITE(142303)), Value(80.0), Value(2.9), Value(object()), Value(function(w15853, "", 3, {K2_95163, q2_95164}, 2))}; call(G.goes_4040, undefined, t227658, uint32_t(8)); });
return undefined;
}
// day16 127883
Value w15927(const Call& c) { (void)c;     Value e_95584 = c[0]; 
return Value(less(get(e_95584, NM(65), SITE(142912)), Value(0.6), 0));
}
// mixc6 129419
Value w16070(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96169 = c[0]; Value b_96170 = c[1]; Value t_96171 = c[2]; 
return listed({({ const Value t229792[] = {element(a2_96169, 0.0), element(b_96170, 0.0), t_96171}; call(G.mix3_265, undefined, t229792, uint32_t(3)); }), ({ const Value t229793[] = {element(a2_96169, 1.0), element(b_96170, 1.0), t_96171}; call(G.mix3_265, undefined, t229793, uint32_t(3)); }), ({ const Value t229794[] = {element(a2_96169, 2.0), element(b_96170, 2.0), t_96171}; call(G.mix3_265, undefined, t229794, uint32_t(3)); })});
}
// S_2 130074
Value w16099(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96262 = c[0]; Value K2_96263 = c[1]; 
return ({ const Value t229918 = K2_96263; Value t229917 = get(t229918, NM(863), SITE(143757)); if (t229917.none()) { t229917 = ({ const Value t229919 = sc_96262; ({ const Value t229920[] = {({ const Value t229921[] = {({ const Value t229922[] = {get(K2_96263, NM(186), SITE(143759)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K2_96263, NM(1413), SITE(143760))}; call(G.mixc7_4214, undefined, t229922, uint32_t(3)); }), Value(({ Value t229925 = get(K2_96263, NM(259), SITE(143761)); (num(t229925) * (1.0 - (0.12 * num(({ const Value t229923[] = {({ Value t229924 = get(K2_96263, NM(334), SITE(143762)); add(t229924, get(K2_96263, NM(1413), SITE(143763))); }), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t229923, uint32_t(3)); }))))); }))}; call(G.dim6_4215, undefined, t229921, uint32_t(2)); })}; invoke(t229919, NM(512), SITE(143764), t229920, uint32_t(1)); }); }); set(t229918, NM(863), t229917, SITE(143758)); } t229917; });
}
// swept 131247
Value w16154(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96597 = c[0]; Value sc_96598 = c[1]; Value L5_96599 = c[2]; Value i_96600 = c[3]; 
const Value t230357 = T6_96597; needObject(t230357); Value a2_96601 = get(t230357, NM(60), SITE(143960)); Value box11_96602 = get(t230357, NM(488), SITE(143961)); Value m3_96603 = get(i_96600, NM(103), SITE(143962)); Value S44_96604 = G.SWEPT_1243; Value X_96605 = get(S44_96604, NM(1820), SITE(143963)); Value cream_96606 = listed({Value(239.0), Value(232.0), Value(216.0)}); Value red_96607 = listed({Value(200.0), Value(84.0), Value(58.0)});
{ double n3_96622 = 0.0;
for (; ({ double t230359 = n3_96622; (t230359 < (num(lengthOf(X_96605, SITE(143964))) - 1.0)); }); (n3_96622 = (n3_96622 + 1.0))) {
{
Value x_96623 = element(X_96605, n3_96622); Value z_96624 = element(X_96605, (n3_96622 + 1.0)); Value p_96625 = ({ const Value t230360 = S44_96604; ({ const Value t230361[] = {x_96623}; invoke(t230360, NM(450), SITE(143965), t230361, uint32_t(1)); }); }); Value q2_96626 = ({ const Value t230362 = S44_96604; ({ const Value t230363[] = {z_96624}; invoke(t230362, NM(450), SITE(143966), t230363, uint32_t(1)); }); }); Value r4_96627 = ({ const Value t230364 = S44_96604; ({ const Value t230365[] = {x_96623}; invoke(t230364, NM(57), SITE(143967), t230365, uint32_t(1)); }); }); Value t_96628 = ({ const Value t230366 = S44_96604; ({ const Value t230367[] = {z_96624}; invoke(t230366, NM(57), SITE(143968), t230367, uint32_t(1)); }); });
(void)({ const Value t230368 = L5_96599; ({ const Value t230369[] = {f16155(x_96623, p_96625, get(S44_96604, NM(68), SITE(143969)), a2_96601, m3_96603, S44_96604), f16155(x_96623, r4_96627, get(S44_96604, NM(68), SITE(143970)), a2_96601, m3_96603, S44_96604), f16155(z_96624, t_96628, get(S44_96604, NM(68), SITE(143971)), a2_96601, m3_96603, S44_96604), f16155(z_96624, q2_96626, get(S44_96604, NM(68), SITE(143972)), a2_96601, m3_96603, S44_96604), ({ const Value t230370 = sc_96598; ({ const Value t230371[] = {cream_96606}; invoke(t230370, NM(512), SITE(143973), t230371, uint32_t(1)); }); }), Value(3.0)}; invoke(t230368, NM(767), SITE(143974), t230369, uint32_t(6)); }); });
(void)({ const Value t230372[] = {T6_96597, L5_96599, m3_96603, listed({listed({z_96624, q2_96626}), listed({z_96624, t_96628}), listed({x_96623, r4_96627}), listed({x_96623, p_96625})}), Value(function(w16156, "", 2, {S44_96604}, 2)), ({ const Value t230373[] = {cream_96606, Value(0.8)}; call(G.dim7_4295, undefined, t230373, uint32_t(2)); }), listed({get(S44_96604, NM(278), SITE(143975)), get(S44_96604, NM(101), SITE(143976)), Value(5.4), Value(19.4)})}; call(G.soffit_4300, undefined, t230372, uint32_t(7)); });
(void)({ const Value t230374 = L5_96599; ({ const Value t230375[] = {f16155(z_96624, q2_96626, undefined, a2_96601, m3_96603, S44_96604), f16155(x_96623, p_96625, undefined, a2_96601, m3_96603, S44_96604), f16155(x_96623, p_96625, get(S44_96604, NM(68), SITE(143977)), a2_96601, m3_96603, S44_96604), f16155(z_96624, q2_96626, get(S44_96604, NM(68), SITE(143978)), a2_96601, m3_96603, S44_96604), ({ const Value t230376[] = {red_96607, Value(0.82)}; call(G.dim7_4295, undefined, t230376, uint32_t(2)); }), Value(G.UNDER3_4297)}; invoke(t230374, NM(767), SITE(143979), t230375, uint32_t(6)); }); });
(void)({ const Value t230377 = L5_96599; ({ const Value t230378[] = {f16155(x_96623, r4_96627, undefined, a2_96601, m3_96603, S44_96604), f16155(z_96624, t_96628, undefined, a2_96601, m3_96603, S44_96604), f16155(z_96624, t_96628, get(S44_96604, NM(68), SITE(143980)), a2_96601, m3_96603, S44_96604), f16155(x_96623, r4_96627, get(S44_96604, NM(68), SITE(143981)), a2_96601, m3_96603, S44_96604), ({ const Value t230379[] = {red_96607, Value((less(x_96623, Value((-10.5)), 0) ? 0.9 : 0.76))}; call(G.dim7_4295, undefined, t230379, uint32_t(2)); }), Value(G.UNDER3_4297)}; invoke(t230377, NM(767), SITE(143982), t230378, uint32_t(6)); }); });
}
} }
(void)({ const Value t230380 = L5_96599; ({ const Value t230381[] = {({ Value t230384 = get(S44_96604, NM(101), SITE(143983)); f16155(t230384, ({ const Value t230382 = S44_96604; ({ const Value t230383[] = {get(S44_96604, NM(101), SITE(143984))}; invoke(t230382, NM(450), SITE(143985), t230383, uint32_t(1)); }); }), undefined, a2_96601, m3_96603, S44_96604); }), ({ Value t230387 = get(S44_96604, NM(101), SITE(143986)); f16155(t230387, ({ const Value t230385 = S44_96604; ({ const Value t230386[] = {get(S44_96604, NM(101), SITE(143987))}; invoke(t230385, NM(57), SITE(143988), t230386, uint32_t(1)); }); }), undefined, a2_96601, m3_96603, S44_96604); }), ({ Value t230390 = get(S44_96604, NM(101), SITE(143989)); Value t230391 = ({ const Value t230388 = S44_96604; ({ const Value t230389[] = {get(S44_96604, NM(101), SITE(143990))}; invoke(t230388, NM(57), SITE(143991), t230389, uint32_t(1)); }); }); f16155(t230390, t230391, get(S44_96604, NM(68), SITE(143992)), a2_96601, m3_96603, S44_96604); }), ({ Value t230394 = get(S44_96604, NM(101), SITE(143993)); Value t230395 = ({ const Value t230392 = S44_96604; ({ const Value t230393[] = {get(S44_96604, NM(101), SITE(143994))}; invoke(t230392, NM(450), SITE(143995), t230393, uint32_t(1)); }); }); f16155(t230394, t230395, get(S44_96604, NM(68), SITE(143996)), a2_96601, m3_96603, S44_96604); }), ({ const Value t230396[] = {red_96607, Value(0.74)}; call(G.dim7_4295, undefined, t230396, uint32_t(2)); }), Value(G.UNDER3_4297)}; invoke(t230380, NM(767), SITE(143997), t230381, uint32_t(6)); }); });
(void)({ const Value t230397 = L5_96599; ({ const Value t230398[] = {({ Value t230401 = get(S44_96604, NM(278), SITE(143998)); f16155(t230401, ({ const Value t230399 = S44_96604; ({ const Value t230400[] = {get(S44_96604, NM(278), SITE(143999))}; invoke(t230399, NM(450), SITE(144000), t230400, uint32_t(1)); }); }), undefined, a2_96601, m3_96603, S44_96604); }), ({ Value t230404 = get(S44_96604, NM(278), SITE(144001)); f16155(t230404, ({ const Value t230402 = S44_96604; ({ const Value t230403[] = {get(S44_96604, NM(278), SITE(144002))}; invoke(t230402, NM(57), SITE(144003), t230403, uint32_t(1)); }); }), undefined, a2_96601, m3_96603, S44_96604); }), ({ Value t230407 = get(S44_96604, NM(278), SITE(144004)); Value t230408 = ({ const Value t230405 = S44_96604; ({ const Value t230406[] = {get(S44_96604, NM(278), SITE(144005))}; invoke(t230405, NM(57), SITE(144006), t230406, uint32_t(1)); }); }); f16155(t230407, t230408, get(S44_96604, NM(68), SITE(144007)), a2_96601, m3_96603, S44_96604); }), ({ Value t230411 = get(S44_96604, NM(278), SITE(144008)); Value t230412 = ({ const Value t230409 = S44_96604; ({ const Value t230410[] = {get(S44_96604, NM(278), SITE(144009))}; invoke(t230409, NM(450), SITE(144010), t230410, uint32_t(1)); }); }); f16155(t230411, t230412, get(S44_96604, NM(68), SITE(144011)), a2_96601, m3_96603, S44_96604); }), ({ const Value t230413[] = {red_96607, Value(0.9)}; call(G.dim7_4295, undefined, t230413, uint32_t(2)); }), Value(G.UNDER3_4297)}; invoke(t230397, NM(767), SITE(144012), t230398, uint32_t(6)); }); });
for (Walk t230414(listed({Value(0.16), Value(0.5), Value(0.84)})); t230414.next();) { Value u_96631 = t230414.now();
{ double n3_96632 = 0.0;
for (; ({ double t230416 = n3_96632; (t230416 < (num(lengthOf(X_96605, SITE(144013))) - 1.0)); }); (n3_96632 = (n3_96632 + 1.0))) {
{
Value x_96633 = element(X_96605, n3_96632); Value z_96634 = element(X_96605, (n3_96632 + 1.0));
(void)({ const Value t230417[] = {L5_96599, listed({f16157(z_96634, (-0.1), S44_96604, a2_96601, m3_96603, u_96631), f16157(z_96634, 0.1, S44_96604, a2_96601, m3_96603, u_96631), f16157(x_96633, 0.1, S44_96604, a2_96601, m3_96603, u_96631), f16157(x_96633, (-0.1), S44_96604, a2_96601, m3_96603, u_96631)})}; call(G.pane8_4307, undefined, t230417, uint32_t(2)); });
}
} }
}
Value A3_96609 = listed({Value((num(m3_96603) - 15.2)), Value((G.P13_4294 - 0.3)), Value(0.15)}); Value B14_96610 = listed({Value((num(m3_96603) - 15.2)), Value((G.P13_4294 + 0.3)), Value(0.15)}); Value C7_96611 = listed({Value((num(m3_96603) - 16.6)), Value((G.P13_4294 - 0.7)), ({ const Value t230418 = S44_96604; ({ const Value t230419[] = {Value((-16.6)), Value((G.P13_4294 - 0.7))}; invoke(t230418, NM(140), SITE(144014), t230419, uint32_t(2)); }); })}); Value D11_96612 = listed({Value((num(m3_96603) - 14.4)), Value((G.P13_4294 + 0.5)), ({ const Value t230420 = S44_96604; ({ const Value t230421[] = {Value((-14.4)), Value((G.P13_4294 + 0.5))}; invoke(t230420, NM(140), SITE(144015), t230421, uint32_t(2)); }); })});
(void)({ const Value t230422[] = {L5_96599, a2_96601, A3_96609, C7_96611, Value(0.1), cream_96606}; call(G.strut_4298, undefined, t230422, uint32_t(6)); });
(void)({ const Value t230423[] = {L5_96599, a2_96601, B14_96610, D11_96612, Value(0.1), cream_96606}; call(G.strut_4298, undefined, t230423, uint32_t(6)); });
{ double n3_96645 = 0.0;
for (; (n3_96645 < 5.0); (n3_96645 = (n3_96645 + 1.0))) {
{
double u_96646 = (n3_96645 / 5.0); double v_96647 = ((n3_96645 + 1.0) / 5.0);
(void)({ const Value t230425[] = {L5_96599, a2_96601, ({ Value t230426 = (truthy(double(i32(n3_96645) & i32(1.0))) ? A3_96609 : B14_96610); f16158(t230426, (truthy(double(i32(n3_96645) & i32(1.0))) ? C7_96611 : D11_96612), u_96646); }), ({ Value t230427 = (truthy(double(i32(n3_96645) & i32(1.0))) ? B14_96610 : A3_96609); f16158(t230427, (truthy(double(i32(n3_96645) & i32(1.0))) ? D11_96612 : C7_96611), v_96647); }), Value(0.035), ({ const Value t230428[] = {cream_96606, Value(0.86)}; call(G.dim7_4295, undefined, t230428, uint32_t(2)); })}; call(G.strut_4298, undefined, t230425, uint32_t(6)); });
}
} }
for (Walk t230429(listed({Value((-3.3)), Value(3.3), Value(9.9)})); t230429.next();) { Value x_96648 = t230429.now();
(void)({ const Value t230430[] = {Value((num(add(m3_96603, x_96648)) - 0.09)), add(add(m3_96603, x_96648), Value(0.09)), Value((G.P13_4294 - 0.09)), Value((G.P13_4294 + 0.09)), Value(0.15), ({ const Value t230431 = S44_96604; ({ const Value t230432[] = {x_96648, Value(G.P13_4294)}; invoke(t230431, NM(140), SITE(144016), t230432, uint32_t(2)); }); }), cream_96606}; call(box11_96602, undefined, t230430, uint32_t(7)); });
}
double s2_96614 = (num(m3_96603) - 31.0); double o_96615 = 27.6; Value g_96616 = ({ const Value t230433 = T6_96597; ({ const Value t230434[] = {Value(s2_96614), Value(o_96615)}; invoke(t230433, NM(145), SITE(144017), t230434, uint32_t(2)); }); });
for (Walk t230435(listed({Value((-0.9)), Value(0.9)})); t230435.next();) { Value x_96655 = t230435.now();
(void)({ const Value t230436[] = {Value(s2_96614), Value((s2_96614 + 0.18)), Value((num(add(Value(o_96615), x_96655)) - 0.09)), add(add(Value(o_96615), x_96655), Value(0.09)), Value((num(g_96616) - 0.3)), add(g_96616, Value(12.4)), listed({Value(170.0), Value(166.0), Value(154.0)})}; call(box11_96602, undefined, t230436, uint32_t(7)); });
}
(void)f16160((-1.7), 8.2, 1.7, 9.7, listed({Value(84.0), Value(150.0), Value(148.0)}), 0.04, L5_96599, a2_96601, s2_96614, o_96615, g_96616);
(void)f16160((-1.3), 5.9, 1.3, 7.5, listed({Value(226.0), Value(178.0), Value(74.0)}), 0.04, L5_96599, a2_96601, s2_96614, o_96615, g_96616);

(void)f16161((-0.05), 1.0, a2_96601, s2_96614, o_96615, g_96616, red_96607, L5_96599);
(void)f16161(0.24, 0.7, a2_96601, s2_96614, o_96615, g_96616, red_96607, L5_96599);
return null;
}
// passhotel 131433
Value w16179(const Call& c) { Globals& G = *now_; (void)c;     Value l_96761 = c[0]; Value i_96762 = c[1]; 
Value c2_96763 = ({ Value t230615 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t230615, Jmod(double(i32(num(get(i_96762, NM(516), SITE(144095)))) >> (u32(2.0) & 31)), 3.0)); });
for (Walk t230616(listed({Value(28.7), Value(31.9)})); t230616.next();) { Value o_96764 = t230616.now();
(void)({ const Value t230617[] = {l_96761, Value((-2.8)), o_96764, Value(6.5), Value(1.0), Value(1.35), c2_96763}; call(G.endWindow_4311, undefined, t230617, uint32_t(7)); });
}
return undefined;
}
// hasWord 131524
Value w16189(const Call& c) { Globals& G = *now_; (void)c;     Value w_96806 = c[0]; Value i_96807 = c[1]; 
return Value(!!truthy(({ const Value t230663[] = {w_96806, i_96807}; call(G.wordFor_4319, undefined, t230663, uint32_t(2)); })));
}
// pt 131951
Value f16232(Value u_97080, Value y_97081, Value v_97082, Value m3_97058, Value U2_97056, Value V5_97057) { 
return listed({({ Value t231099 = ({ Value t231098 = element(m3_97058, 0.0); add(t231098, Value((num(element(U2_97056, 0.0)) * num(u_97080)))); }); add(t231099, Value((num(element(V5_97057, 0.0)) * num(v_97082)))); }), add(({ Value t231100 = element(m3_97058, 1.0); add(t231100, Value((num(element(U2_97056, 1.0)) * num(u_97080)))); }), y_97081), ({ Value t231102 = ({ Value t231101 = element(m3_97058, 2.0); add(t231101, Value((num(element(U2_97056, 2.0)) * num(u_97080)))); }); add(t231102, Value((num(element(V5_97057, 2.0)) * num(v_97082)))); })});
}
// cones 133721
Value w16343(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97837 = c[0]; Value a2_97838 = c[1]; Value b_97839 = c[2]; 
{ double X_97840 = (std::ceil((num(a2_97838) / 8.0)) * 8.0);
for (; less(Value(X_97840), b_97839, 0); (void)(X_97840 = (X_97840 + 8.0))) {
{
(void)({ const Value t232421 = K2_97837; ({ const Value t232422[] = {Value((X_97840 - 0.2)), Value((X_97840 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t232421, NM(568), SITE(145059), t232422, uint32_t(6)); }); });
(void)({ const Value t232423 = K2_97837; ({ const Value t232424[] = {listed({listed({Value((X_97840 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_97840 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_97840 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_97840 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t232423, NM(169), SITE(145060), t232424, uint32_t(2)); }); });
(void)({ const Value t232425 = K2_97837; ({ const Value t232426[] = {Value((X_97840 - 0.09)), Value((X_97840 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_4392, NM(559), SITE(145061))}; invoke(t232425, NM(568), SITE(145062), t232426, uint32_t(6)); }); });
(void)({ const Value t232427 = K2_97837; ({ const Value t232428[] = {listed({listed({Value((X_97840 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_97840 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_97840 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_97840 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t232427, NM(169), SITE(145063), t232428, uint32_t(2)); }); });
}
} }
return undefined;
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
// function 134413
Value w16401(const Call& c) { (void)c;   const Value K2_98132 = c.fn->held_()[0]; const Value PAINTS2_98142 = c.fn->held_()[1];  Value a2_98185 = c[0]; 
return ({ const Value t233588 = K2_98132; ({ const Value t233589[] = {a2_98185, add(Value(3.6), ({ const Value t233590 = K2_98132; invoke(t233590, NM(61), SITE(145620), nullptr, uint32_t(0)); })), ({ const Value t233591 = K2_98132; ({ const Value t233592[] = {PAINTS2_98142}; invoke(t233591, NM(1137), SITE(145621), t233592, uint32_t(1)); }); }), Value(7.0)}; invoke(t233588, NM(3425), SITE(145622), t233589, uint32_t(4)); }); });
}
// function 134544
Value w16414(const Call& c) { Globals& G = *now_; (void)c;   const Value end2_98229 = c.fn->held_()[0]; const Value K2_98221 = c.fn->held_()[1]; const Value wallc_98225 = c.fn->held_()[2]; const Value ZONES_98227 = c.fn->held_()[3];  Value x_98232 = c[0]; Value i_98233 = c[1]; 
if (less(x_98232, end2_98229, 1)) {
return undefined;
}
for (Walk t233790(listed({listed({Value(0.62), Value(0.5)}), listed({Value(6.6), Value(0.5)}), listed({Value(12.4), Value(0.5)})})); t233790.next();) { const Value t233791 = listOf(t233790.now()); Value d_98234 = element(t233791, 0.0); Value w_98235 = element(t233791, 1.0);
{
(void)({ const Value t233792 = K2_98221; ({ const Value t233793[] = {x_98232, d_98234}; invoke(t233792, NM(81), SITE(145726), t233793, uint32_t(2)); }); });
(void)({ const Value t233794 = K2_98221; ({ const Value t233795[] = {Value((num(x_98232) - (num(w_98235) / 2.0))), add(x_98232, Value((num(w_98235) / 2.0))), d_98234, add(d_98234, w_98235), Value(0.0), get(get(K2_98221, NM(1903), SITE(145727)), NM(491), SITE(145728)), wallc_98225}; invoke(t233794, NM(488), SITE(145729), t233795, uint32_t(7)); }); });
if (less(d_98234, Value(7.0), 0)) {
{
(void)({ const Value t233796 = K2_98221; ({ const Value t233797[] = {Value(((num(x_98232) - (num(w_98235) / 2.0)) - 0.01)), add(add(x_98232, Value((num(w_98235) / 2.0))), Value(0.01)), Value(0.12), Value(1.25), Value((num(d_98234) - 0.012)), f16413(x_98232, ZONES_98227)}; invoke(t233796, NM(568), SITE(145730), t233797, uint32_t(6)); }); });
(void)({ const Value t233798 = K2_98221; ({ const Value t233799[] = {Value(((num(x_98232) - (num(w_98235) / 2.0)) - 0.012)), d_98234, add(d_98234, w_98235), Value(0.12), Value(1.25), ({ const Value t233800[] = {f16413(x_98232, ZONES_98227), Value(0.9)}; call(G.dim10_4391, undefined, t233800, uint32_t(2)); })}; invoke(t233798, NM(271), SITE(145731), t233799, uint32_t(6)); }); });
}
}
if (less(d_98234, Value(1.0), 0)) {
{
Value t_98236 = ({ const Value t233801 = Value(toStr(Value(Jmod((Jmod(num(i_98233), 100.0) + 100.0), 100.0)))); ({ const Value t233802[] = {Value(2.0), TX(10)}; invoke(t233801, NM(1203), SITE(145732), t233802, uint32_t(2)); }); });
(void)({ const Value t233803 = K2_98221; ({ const Value t233804[] = {t_98236, x_98232, Value(1.42), Value((num(d_98234) - 0.015)), Value(0.34), get(G.C2_4392, NM(559), SITE(145733))}; invoke(t233803, NM(1901), SITE(145734), t233804, uint32_t(6)); }); });
(void)({ const Value t233805 = K2_98221; ({ const Value t233806[] = {t_98236, Value(((num(x_98232) - (num(w_98235) / 2.0)) - 0.015)), Value(2.15), add(d_98234, Value((num(w_98235) / 2.0))), Value(0.4), get(G.C2_4392, NM(559), SITE(145735)), made(SHAPE(2270), {Value(1.0)})}; invoke(t233805, NM(1901), SITE(145736), t233806, uint32_t(7)); }); });
if ((less(x_98232, Value((-10.0)), 1) && less(x_98232, add(get(K2_98221, NM(514), SITE(145737)), Value(60.0)), 0))) {
{
{ double j_98237 = 0.0;
for (; (j_98237 < 4.0); (j_98237 = (j_98237 + 1.0))) {
{
(void)({ const Value t233808 = K2_98221; ({ const Value t233809[] = {Value((num(x_98232) - 0.62)), Value((({ double t233810 = (num(x_98232) - 0.02); (t233810 - (num(w_98235) / 2.0)); }) + 0.3)), Value((num(d_98234) - 0.1)), add(d_98234, Value(0.62)), Value((j_98237 * 0.22)), Value(((j_98237 * 0.22) + 0.2)), (truthy(double(i32(j_98237) & i32(1.0))) ? ({ const Value t233811[] = {get(G.C2_4392, NM(995), SITE(145738)), Value(1.35)}; call(G.dim10_4391, undefined, t233811, uint32_t(2)); }) : ({ const Value t233812[] = {get(G.C2_4392, NM(559), SITE(145739)), Value(0.82)}; call(G.dim10_4391, undefined, t233812, uint32_t(2)); }))}; invoke(t233808, NM(488), SITE(145740), t233809, uint32_t(7)); }); });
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
// r 135299
Value w16433(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98322 = c.fn->held_()[0]; const Value v_98334 = c.fn->held_()[1];  Value n4_98338 = c[0]; 
return ({ const Value t234044[] = {get(w_98322, NM(516), SITE(145907)), add(Value(964.0), n4_98338), get(v_98334, NM(532), SITE(145908))}; call(G.hash_268, undefined, t234044, uint32_t(3)); });
}
// function 136046
Value w16488(const Call& c) { (void)c;   const Value s2_98547 = c.fn->held_()[0];  Value i_98549 = c[0]; 
return Value((less(s2_98547, Value((num(get(i_98549, NM(103), SITE(146233))) - 2.0)), 1) && less(s2_98547, add(get(i_98549, NM(101), SITE(146234)), Value(2.0)), 0)));
}
// function 136401
Value w16553(const Call& c) { (void)c;     Value f3_98895 = c[0]; 
return Value(((-num(get(f3_98895, NM(768), SITE(146589)))) - 0.5));
}
// height 136797
Value w16647(const Call& c) { (void)c;   const Value g_99434 = c.fn->held_()[0];   
return g_99434;
}
// function 136834
Value w16664(const Call& c) { (void)c;   const Value o_99493 = c.fn->held_()[0]; const double e_99497 = num(c.fn->held_()[1]);  Value f3_99506 = c[0]; 
return add(({ const Value t235848[] = {f3_99506}; call(o_99493, undefined, t235848, uint32_t(1)); }), Value(e_99497));
}
// A3 136874
Value f16688(Value d_99587, Value o_99588, Value y_99589, Value pt_99580, Value f3_99581, Value side8_99584, double last4_99582) { 
Value p_99590 = ({ const Value t235929[] = {f3_99581, Value((num(side8_99584) * (last4_99582 - num(o_99588)))), y_99589}; call(pt_99580, undefined, t235929, uint32_t(3)); });
return listed({({ Value t235930 = element(p_99590, 0.0); add(t235930, Value((num(get(f3_99581, NM(126), SITE(147077))) * num(d_99587)))); }), element(p_99590, 1.0), Value(({ Value t235931 = element(p_99590, 2.0); (num(t235931) - (num(get(f3_99581, NM(186), SITE(147078))) * num(d_99587))); }))});
}
// wallAt 139141
Value w16867(const Call& c) { (void)c;     Value c2_100284 = c[0]; Value u_100285 = c[1]; 
return Value(({ Value t236974 = ({ Value t236972 = get(c2_100284, NM(127), SITE(148005)); add(t236972, Value((0.28 * Jmin(1.0, (num(u_100285) / Jmax(0.02, num(get(c2_100284, NM(807), SITE(148006))))))))); }); Jmax(Jmax(num(t236974), (({ Value t236973 = get(c2_100284, NM(482), SITE(148007)); (num(t236973) - num(get(c2_100284, NM(116), SITE(148008)))); }) + 0.08)), 0.0); }));
}
// boards10 140107
Value w16894(const Call& c) { (void)c;     Value m3_100437 = c[0]; Value a2_100438 = c[1]; Value b_100439 = c[2]; 
Value l_100440 = Value(array());
{ double X_100441 = 100.0;
for (; ({ double t237484 = X_100441; (t237484 < (num(get(m3_100437, NM(1853), SITE(148327))) - 20.0)); }); (void)(X_100441 = (X_100441 + 100.0))) {
(void)({ const Value t237485 = l_100440; ({ const Value t237486[] = {listed({Value(X_100441), add(Value(X_100441), TX(1967)), Value(0.0)})}; invoke(t237485, NM(2), SITE(148328), t237486, uint32_t(1)); }); });
} }
for (Walk t237487(listed({Value(100.0), Value(50.0)})); t237487.next();) { Value q2_100442 = t237487.now();
if (({ double t237488 = (num(get(m3_100437, NM(101), SITE(148329))) - num(q2_100442)); less(Value(t237488), add(get(m3_100437, NM(1853), SITE(148330)), Value(20.0)), 1); })) {
(void)({ const Value t237489 = l_100440; ({ const Value t237490[] = {listed({Value((num(get(m3_100437, NM(101), SITE(148331))) - num(q2_100442))), add(q2_100442, TX(1967)), Value(1.0)})}; invoke(t237489, NM(2), SITE(148332), t237490, uint32_t(1)); }); });
}
}
return ({ const Value t237491 = l_100440; ({ const Value t237492[] = {Value(function(w16895, "", 1, {m3_100437, a2_100438, b_100439}, 2))}; invoke(t237491, NM(70), SITE(148333), t237492, uint32_t(1)); }); });
}
// calm_ 141438
Value w16976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100757 = c[0]; Value side8_100758 = c[1]; Value o_100759 = c[2]; Value z_100760 = c[3]; 
Value f0_100761 = Value(function(w16977, "f0", 1, {side8_100758, z_100760, self}, 2)); Value k_100762 = (less(side8_100758, Value(0.0), 0) ? get(p_100757, NM(1859), SITE(148872)) : get(p_100757, NM(1503), SITE(148873)));
if ((!less(k_100762, Value(0.00002), 1) || less(o_100759, Value(80.0), 0))) {
return ({ const Value t238176[] = {get(p_100757, NM(103), SITE(148874))}; call(f0_100761, undefined, t238176, uint32_t(1)); });
}
double b0_100763 = std::fabs(num(({ const Value t238177[] = {p_100757, Value((num(side8_100758) * num(o_100759)))}; call(G.bow2_4175, undefined, t238177, uint32_t(2)); }))); double r0_100764 = ((b0_100763 * num(k_100762)) / 0.9); double out10_100765 = (truthy(get(self, NM(548), SITE(148875))) ? 0.0 : ({ Value t238180 = ({ const Value t238178[] = {Value(r0_100764), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t238178, uint32_t(3)); }); Jmax(num(t238180), num(({ const Value t238179[] = {Value((num(o_100759) - b0_100763)), Value(120.0), Value(480.0)}; call(G.ease_267, undefined, t238179, uint32_t(3)); }))); })); Value H8_100766 = ((out10_100765 > 0.0) ? ({ const Value t238181[] = {Value((num(({ const Value t238182 = get(self, NM(4), SITE(148876)); ({ const Value t238183[] = {get(p_100757, NM(103), SITE(148877))}; invoke(t238182, NM(42), SITE(148878), t238183, uint32_t(1)); }); })) - 8.0)), ({ const Value t238184 = self; ({ const Value t238185[] = {get(p_100757, NM(103), SITE(148879)), o_100759}; invoke(t238184, NM(3487), SITE(148880), t238185, uint32_t(2)); }); }), Value(({ Value t238188 = ({ const Value t238186[] = {Value(r0_100764), Value(0.55), Value(0.98)}; call(G.ease_267, undefined, t238186, uint32_t(3)); }); Jmax(num(t238188), num(({ const Value t238187[] = {Value((num(o_100759) - b0_100763)), Value(200.0), Value(800.0)}; call(G.ease_267, undefined, t238187, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t238181, uint32_t(3)); }) : Value(0.0));
Value u_100768 = ({ const Value t238189[] = {Value((num(k_100762) * std::fabs(num(({ const Value t238190[] = {p_100757, o_100759}; call(G.bow2_4175, undefined, t238190, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_267, undefined, t238189, uint32_t(3)); });
if (less(u_100768, Value(0.02), 0)) {
return f16978(get(p_100757, NM(103), SITE(148881)), f0_100761, out10_100765, H8_100766);
}
double W9_100769 = (num(u_100768) * Jmin(620.0, (0.8 / num(k_100762))));
Value at__100770 = ({ Value t238195 = get(p_100757, NM(103), SITE(148882)); add(t238195, Value((truthy(get(self, NM(548), SITE(148885))) ? 0.0 : ({ double t238194 = ((num(u_100768) * num(({ const Value t238191[] = {o_100759, Value(400.0), Value(1300.0)}; call(G.ease_267, undefined, t238191, uint32_t(3)); }))) * 0.7); (t238194 * num(({ const Value t238192 = self; ({ const Value t238193[] = {get(p_100757, NM(103), SITE(148883)), o_100759}; invoke(t238192, NM(2647), SITE(148884), t238193, uint32_t(2)); }); }))); })))); });
double a2_100771 = 0.0; double n3_100772 = 0.0;
{ double e_100777 = (-3.0);
for (; (e_100777 <= 3.0); (e_100777 = (e_100777 + 1.0))) {
{
double g_100778 = (1.0 - (std::fabs(e_100777) / 4.5));
(void)(a2_100771 = ({ double t238197 = a2_100771; (t238197 + (g_100778 * num(f16978(add(at__100770, Value(((e_100777 * W9_100769) / 3.0))), f0_100761, out10_100765, H8_100766)))); }));
(void)(n3_100772 = (n3_100772 + g_100778));
}
} }
(void)(a2_100771 = ({ double t238198 = a2_100771; (t238198 / n3_100772); }));
double v_100773 = (truthy(get(self, NM(548), SITE(148886))) ? 0.0 : (num(u_100768) * num(({ const Value t238199[] = {o_100759, Value(480.0), Value(1250.0)}; call(G.ease_267, undefined, t238199, uint32_t(3)); }))));
if ((v_100773 > 0.0)) {
{
Value sd_100779 = get(get(self, NM(4), SITE(148887)), NM(516), SITE(148888)); double q2_100780 = ({ double t238202 = (26.0 * num(({ const Value t238200[] = {sd_100779, Value(633.0), Value((num(o_100759) / 830.0)), Value((num(get(p_100757, NM(103), SITE(148889))) / 210.0))}; call(G.noise2_270, undefined, t238200, uint32_t(4)); }))); (t238202 + (13.0 * num(({ const Value t238201[] = {sd_100779, Value(634.0), Value((num(o_100759) / 390.0)), Value((num(get(p_100757, NM(103), SITE(148890))) / 90.0))}; call(G.noise2_270, undefined, t238201, uint32_t(4)); })))); });
(void)(a2_100771 = ({ double t238205 = a2_100771; (t238205 + (v_100773 * ((q2_100780 > 0.0) ? q2_100780 : (q2_100780 * num(({ const Value t238203 = get(self, NM(104), SITE(148891)); ({ const Value t238204[] = {get(p_100757, NM(103), SITE(148892)), Value(100.0)}; invoke(t238203, NM(3274), SITE(148893), t238204, uint32_t(2)); }); })))))); }));
}
}
return Value(a2_100771);
}
// function 141819
Value w17033(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_101150 = c.fn->held_()[0];  Value i_101151 = c[0]; 
return Value(({ double t239275 = std::fabs((num(s2_101150) - num(get(i_101151, NM(103), SITE(149801))))); less(Value(t239275), add(get(G.STOP_1423, NM(123), SITE(149802)), Value(40.0)), 0); }));
}
// function 142025
Value w17065(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_101320 = c.fn->held_()[0]; const double f3_101321 = num(c.fn->held_()[1]);  Value v_101322 = c[0]; Value i2_101323 = c[1]; 
return ({ const Value t239463[] = {v_101322, element(get(B14_101320, NM(124), SITE(149998)), i2_101323), Value(f3_101321)}; call(G.mix3_265, undefined, t239463, uint32_t(3)); });
}
// W9 142070
Value f17071(Value e_101361, Value o_101362) { Globals& G = *now_; 
return listed({({ const Value t239467[] = {get(e_101361, NM(103), SITE(150004))}; call(G.toFro3_4732, undefined, t239467, uint32_t(1)); }), o_101362});
}
// function 142093
Value w17075(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_101105 = c.fn->held_()[0];  Value X2_101367 = c[0]; 
return ({ const Value t239470 = self; ({ const Value t239471[] = {(equal(get(get(w_101105, NM(104), SITE(150012)), NM(80), SITE(150013)), TX(56)) ? ({ const Value t239472[] = {({ const Value t239473 = self; ({ const Value t239474[] = {listed({Value(168.0), Value(165.0), Value(153.0)})}; invoke(t239473, NM(219), SITE(150007), t239474, uint32_t(1)); }); }), get(({ const Value t239475 = self; ({ const Value t239476[] = {X2_101367, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t239475, NM(1792), SITE(150008), t239476, uint32_t(4)); }); }), NM(186), SITE(150009)), Value(0.2)}; call(G.mixc12_4711, undefined, t239472, uint32_t(3)); }) : ({ const Value t239477[] = {get(({ const Value t239478 = self; ({ const Value t239479[] = {X2_101367, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t239478, NM(1792), SITE(150010), t239479, uint32_t(4)); }); }), NM(186), SITE(150011)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc12_4711, undefined, t239477, uint32_t(3)); })), Value(0.9)}; invoke(t239470, NM(512), SITE(150014), t239471, uint32_t(2)); }); });
}
// o 142135
double f17092(Value q2_101400, Value e_101398) { 
return (num(e_101398) * num(add((less(e_101398, Value(0.0), 0) ? get(q2_101400, NM(768), SITE(150050)) : get(q2_101400, NM(774), SITE(150051))), Value(0.5))));
}
// strip6 142341
Value f17128(Value oa_101562, Value ob_101563, double h0_101564, double h1_101565, Value col_101566, double k_101567, Value L5_101542, Value R03_101554, Value a2_101559, Value b_101560) { if (missing(k_101567)) k_101567 = 3.0; 
(void)({ const Value t239996 = L5_101542; ({ const Value t239997[] = {({ const Value t239998[] = {a2_101559, oa_101562, Value(h0_101564)}; call(R03_101554, undefined, t239998, uint32_t(3)); }), ({ const Value t239999[] = {b_101560, ob_101563, Value(h0_101564)}; call(R03_101554, undefined, t239999, uint32_t(3)); }), ({ const Value t240000[] = {b_101560, ob_101563, Value(h1_101565)}; call(R03_101554, undefined, t240000, uint32_t(3)); }), ({ const Value t240001[] = {a2_101559, oa_101562, Value(h1_101565)}; call(R03_101554, undefined, t240001, uint32_t(3)); }), col_101566, Value(k_101567)}; invoke(t239996, NM(767), SITE(150444), t239997, uint32_t(6)); }); });
return undefined;
}
// work 142803
Value w17206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102086 = c[0]; Value most2_102087 = c[1]; Value t240795 = c[2]; if (t240795.undef()) t240795 = Value(7.0); Value budget_102088 = t240795; Value t240796 = c[3]; if (t240796.undef()) t240796 = Value(0.0); Value lead_102089 = t240796; 
Value t0_102090 = ({ const Value t240797 = global(NM(218), SITE(151151)); invoke(t240797, NM(219), SITE(151152), nullptr, uint32_t(0)); });
Value n3_102091 = ({ const Value t240798 = get(self, NM(268), SITE(151153)); ({ const Value t240799[] = {Value(8.0)}; invoke(t240798, NM(1552), SITE(151154), t240799, uint32_t(1)); }); });
if (truthy(get(self, NM(548), SITE(151155)))) {
{
(void)(n3_102091 = ({ Value t240802 = n3_102091; add(t240802, ({ const Value t240800 = get(self, NM(548), SITE(151156)); ({ const Value t240801[] = {self, s2_102086, Value((num(budget_102088) * 0.7))}; invoke(t240800, NM(1296), SITE(151157), t240801, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t240803 = global(NM(218), SITE(151158)); invoke(t240803, NM(219), SITE(151159), nullptr, uint32_t(0)); })) - num(t0_102090))), budget_102088, 1)) {
return n3_102091;
}
}
}
for (Walk t240804(({ const Value t240805 = get(self, NM(450), SITE(151160)); invoke(t240805, NM(1419), SITE(151161), nullptr, uint32_t(0)); })); t240804.next();) { Value q2_102093 = t240804.now();
if ((((!truthy(get(q2_102093, NM(1818), SITE(151162))) && !truthy(({ const Value t240807 = get(get(self, NM(4), SITE(151163)), NM(457), SITE(151164)); !truthy(t240807) ? t240807 : ({ const Value t240806[] = {get(self, NM(4), SITE(151165)), add(get(q2_102093, NM(103), SITE(151166)), Value(50.0))}; call(G.near10_4628, undefined, t240806, uint32_t(2)); }); }))) && ({ Value t240809 = ({ Value t240808 = get(q2_102093, NM(103), SITE(151167)); add(t240808, Value(G.PIECE_4692)); }); less(t240809, Value(((num(s2_102086) - 10.0) + Jmin(0.0, num(lead_102089)))), 1); })) && ((num(get(q2_102093, NM(103), SITE(151168))) - num(s2_102086)) < (330.0 + Jmax(0.0, num(lead_102089)))))) {
{
(void)({ const bool t240810 = true; set(q2_102093, NM(1818), Value(t240810), SITE(151169)); t240810; });
(void)({ const Value t240811 = get(self, NM(1064), SITE(151170)); ({ const Value t240812[] = {self, q2_102093, G.NEARD_4707, made(SHAPE(2339), {({ const Value t240815 = ({ const Value t240813 = get(q2_102093, NM(100), SITE(151171)); ({ const Value t240814[] = {Value(function(w17207, "", 1, {}, 2))}; invoke(t240813, NM(70), SITE(151172), t240814, uint32_t(1)); }); }); ({ const Value t240816[] = {(truthy(get(self, NM(548), SITE(151177))) ? ({ const Value t240817 = get(self, NM(548), SITE(151173)); ({ const Value t240818[] = {get(q2_102093, NM(103), SITE(151174)), add(get(q2_102093, NM(103), SITE(151175)), Value(100.0))}; invoke(t240817, NM(1818), SITE(151176), t240818, uint32_t(2)); }); }) : Value(array()))}; invoke(t240815, NM(358), SITE(151178), t240816, uint32_t(1)); }); }), ({ const Value t240819 = get(q2_102093, NM(100), SITE(151179)); ({ const Value t240820[] = {Value(function(w17208, "", 1, {}, 2))}; invoke(t240819, NM(70), SITE(151180), t240820, uint32_t(1)); }); }), ({ const Value t240821 = get(q2_102093, NM(100), SITE(151181)); ({ const Value t240822[] = {Value(function(w17209, "", 1, {}, 2))}; invoke(t240821, NM(70), SITE(151182), t240822, uint32_t(1)); }); })})}; invoke(t240811, NM(222), SITE(151183), t240812, uint32_t(4)); }); });
if ((less((n3_102091 = Value((num(n3_102091) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t240823 = global(NM(218), SITE(151184)); invoke(t240823, NM(219), SITE(151185), nullptr, uint32_t(0)); })) - num(t0_102090))), budget_102088, 1))) {
return n3_102091;
}
}
}
}
Value all6_102092 = Value(array());
for (Walk t240824(({ const Value t240825 = get(self, NM(450), SITE(151186)); invoke(t240825, NM(1419), SITE(151187), nullptr, uint32_t(0)); })); t240824.next();) { Value q2_102097 = t240824.now();
for (Walk t240826(get(q2_102097, NM(637), SITE(151188))); t240826.next();) { Value i_102098 = t240826.now();
{
if (truthy(get(i_102098, NM(1891), SITE(151189)))) {
continue;
}
double d_102099 = (num(get(i_102098, NM(481), SITE(151190))) - num(s2_102086)); Value want_102100 = (truthy(({ Value t240829; t240829 = ({ const Value t240830 = get(i_102098, NM(778), SITE(151194)); if (t240830.none()) goto L240828; get(t240830, NM(3132), SITE(151195)); }); L240828: t240829; })) ? get(i_102098, NM(677), SITE(151191)) : ({ const Value t240827[] = {Value(Jmax(num((equal(get(i_102098, NM(83), SITE(151193)), TX(272)) ? get(i_102098, NM(522), SITE(151192)) : Value(0.0))), (d_102099 - Jmax(0.0, num(lead_102089)))))}; call(G.levelAt_4705, undefined, t240827, uint32_t(1)); }));
if (truthy(({ const bool t240834 = (d_102099 < Jmin((-60.0), num(lead_102089))); t240834 ? Value(t240834) : ({ const Value t240833 = ({ const Value t240831 = get(i_102098, NM(862), SITE(151196)); !truthy(t240831) ? t240831 : Value(less(get(i_102098, NM(677), SITE(151197)), want_102100, 3)); }); !truthy(t240833) ? t240833 : Value(!truthy(({ const Value t240832 = get(i_102098, NM(584), SITE(151198)); !truthy(t240832) ? t240832 : Value((d_102099 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t240835 = all6_102092; ({ const Value t240836[] = {listed({Value(({ double t240839 = (truthy(get(i_102098, NM(862), SITE(151201))) ? (less(get(i_102098, NM(677), SITE(151199)), want_102100, 0) ? 300.0 : 2500.0) : ({ double t240837 = (equal(get(i_102098, NM(83), SITE(151200)), TX(629)) ? 60.0 : 0.0); (t240837 + (((d_102099 < 0.0) && less(lead_102089, Value(0.0), 3)) ? 90.0 : 0.0)); })); (t240839 + (std::fabs(d_102099) * (truthy(({ const Value t240838 = get(i_102098, NM(862), SITE(151202)); !truthy(t240838) ? t240838 : Value(less(get(i_102098, NM(677), SITE(151203)), want_102100, 0)); })) ? 0.5 : 1.0))); })), i_102098, q2_102097, (truthy(get(i_102098, NM(862), SITE(151205))) ? Value(Jmax(num(want_102100), num(get(i_102098, NM(677), SITE(151204))))) : want_102100)})}; invoke(t240835, NM(2), SITE(151206), t240836, uint32_t(1)); }); });
}
}
}
(void)({ const Value t240840 = all6_102092; ({ const Value t240841[] = {Value(function(w17210, "", 2, {}, 2))}; invoke(t240840, NM(78), SITE(151207), t240841, uint32_t(1)); }); });
for (Walk t240842(all6_102092); t240842.next();) { const Value t240843 = listOf(t240842.now()); Value i_102103 = element(t240843, 1.0); Value q2_102104 = element(t240843, 2.0); Value l_102105 = element(t240843, 3.0);
{
if ((less(n3_102091, most2_102087, 3) || less(Value((num(({ const Value t240844 = global(NM(218), SITE(151208)); invoke(t240844, NM(219), SITE(151209), nullptr, uint32_t(0)); })) - num(t0_102090))), budget_102088, 1))) {
break;
}
(void)({ const Value t240845 = self; ({ const Value t240846[] = {i_102103, q2_102104, l_102105}; invoke(t240845, NM(1463), SITE(151210), t240846, uint32_t(3)); }); });
(n3_102091 = Value((num(n3_102091) + 1.0)));
}
}
(void)({ const double t240848 = Jmax(0.0, ({ Value t240847 = lengthOf(all6_102092, SITE(151211)); (num(t240847) - num(n3_102091)); })); set(self, NM(1721), Value(t240848), SITE(151212)); t240848; });
return n3_102091;
}
// function 143203
Value w17254(const Call& c) { (void)c;   const double k_102401 = num(c.fn->held_()[0]);  Value v_102402 = c[0]; 
return Value((num(v_102402) * k_102401));
}
// function 143402
Value w17282(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102644 = c[0]; 
return (truthy(({ const Value t241942 = self; ({ const Value t241943[] = {k_102644}; invoke(t241942, NM(2113), SITE(152483), t241943, uint32_t(1)); }); })) ? ({ const Value t241938 = self; ({ const Value t241939[] = {k_102644, Value(G.PIECE_4692), Value(10.0), ({ const Value t241940 = self; ({ const Value t241941[] = {k_102644}; invoke(t241940, NM(3490), SITE(152481), t241941, uint32_t(1)); }); }), Value(true)}; invoke(t241938, NM(3530), SITE(152482), t241939, uint32_t(5)); }); }) : null);
}
// b 143972
Value w17332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102879 = c[0]; Value t242800 = c[1]; if (t242800.undef()) t242800 = TX(120); Value col_102880 = t242800; Value t242801 = c[2]; if (t242801.undef()) t242801 = Value(1.0); Value a2_102881 = t242801; 
(void)({ const Value t242802 = self; ({ const Value t242803[] = {element(({ const Value t242804[] = {d_102879}; call(G.path3_4750, undefined, t242804, uint32_t(1)); }), 1.0), col_102880, a2_102881}; invoke(t242802, NM(3563), SITE(153423), t242803, uint32_t(3)); }); });
return undefined;
}
// css5 144366
Value w17362(const Call& c) { (void)c;     Value c2_103007 = c[0]; 
return glue({TX(470), ({ const Value t243040 = ({ const Value t243038 = c2_103007; ({ const Value t243039[] = {Value(function(w17363, "", 1, {}, 2))}; invoke(t243038, NM(16), SITE(153587), t243039, uint32_t(1)); }); }); ({ const Value t243041[] = {TX(1)}; invoke(t243040, NM(17), SITE(153588), t243041, uint32_t(1)); }); }), TX(22)});
}
// THROW 147324
Value w17610(const Call& c) { (void)c;     Value attr_104205 = c[0]; Value body3_104206 = c[1]; Value cut3_104207 = c[2]; 
return listed({glue({TX(13960), attr_104205, TX(13966), body3_104206, TX(13967)}), glue({TX(13968), cut3_104207, TX(13969)})});
}
// function 148255
Value w17653(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_104445 = c.fn->held_()[0]; const bool still13_104444 = truthy(c.fn->held_()[1]); const Value o_104439 = c.fn->held_()[2]; const Value t_104408 = c.fn->held_()[3]; const Value i_104438 = c.fn->held_()[4]; const Value l_104409 = c.fn->held_()[5]; const Value s2_104405 = c.fn->held_()[6]; const Value H7_104412 = c.fn->held_()[7]; const Value lie2_104446 = c.fn->held_()[8]; const Value w_104407 = c.fn->held_()[9];  Value p_104448 = c[0]; Value n3_104449 = c[1]; 
Value q2_104450 = ({ const Value t246654 = element(st6_104445, n3_104449); truthy(t246654) ? t246654 : element(st6_104445, 0.0); }); Value X_104451 = (still13_104444 ? get(o_104439, NM(103), SITE(156693)) : ({ Value t246655 = get(q2_104450, NM(481), SITE(156694)); add(t246655, (truthy(get(o_104439, NM(1518), SITE(156696))) ? Value(0.0) : get(p_104448, NM(58), SITE(156695)))); })); Value at19_104452 = ({ const Value t246656 = t_104408; ({ const Value t246657[] = {X_104451, Value(object())}; invoke(t246656, NM(81), SITE(156697), t246657, uint32_t(2)); }); }); Value y_104453 = (still13_104444 ? get(o_104439, NM(442), SITE(156698)) : ({ const Value t246658[] = {Value((num(X_104451) - num(get(i_104438, NM(103), SITE(156699))))), get(o_104439, NM(442), SITE(156700))}; call(G.lat_1751, undefined, t246658, uint32_t(2)); }));
(void)({ const Value t246659 = l_104409; ({ const Value t246660[] = {made(SHAPE(2410), {o_104439, p_104448, n3_104449, Value((num(X_104451) - num(s2_104405))), ({ Value t246661 = get(at19_104452, NM(7), SITE(156701)); add(t246661, Value((std::cos(num(get(at19_104452, NM(60), SITE(156702)))) * num(y_104453)))); }), (still13_104444 ? f17647(get(o_104439, NM(103), SITE(156703)), w_104407) : ({ Value t246663 = get(q2_104450, NM(140), SITE(156704)); add(t246663, Value(({ double t246662 = (num(X_104451) - num(get(q2_104450, NM(481), SITE(156705)))); (t246662 * std::tan(num(get(q2_104450, NM(60), SITE(156706))))); }))); })), ({ Value t246664 = get(at19_104452, NM(522), SITE(156707)); add(t246664, Value((std::sin(num(get(at19_104452, NM(60), SITE(156708)))) * num(y_104453)))); }), ({ Value t246666 = add(get(at19_104452, NM(60), SITE(156709)), lie2_104446); add(t246666, ({ const Value t246665 = get(o_104439, NM(857), SITE(156710)); truthy(t246665) ? t246665 : Value(0.0); })); }), (still13_104444 ? Value(0.0) : get(q2_104450, NM(60), SITE(156711))), Value(0.0)})}; invoke(t246659, NM(2), SITE(156712), t246660, uint32_t(1)); }); });
return undefined;
}
// slim3 148539
Value w17687(const Call& c) { Globals& G = *now_; (void)c;     Value o_104680 = c[0]; 
return Value(less(({ const Value t247093[] = {o_104680}; call(G.halfOf_1802, undefined, t247093, uint32_t(1)); }), Value(0.5), 0));
}
// function 149014
Value w17705(const Call& c) { Globals& G = *now_; (void)c;      
return listed({G.DARK15_4963, G.FAR12_4964});
}
// spot 149125
Value w17730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104854 = c[0]; Value r4_104855 = c[1]; Value c2_104856 = c[2]; Value a2_104857 = c[3]; Value flat12_104858 = c[4]; 
Value l_104859 = get(self, NM(3641), SITE(157419)); Value i_104860 = get(self, NM(3645), SITE(157420));
if ((({ Value t247485 = add(i_104860, Value(54.0)); less(t247485, lengthOf(l_104859, SITE(157421)), 1); }) || less(a2_104857, Value(0.01), 0))) {
return undefined;
}
Value e_104861 = get(self, NM(287), SITE(157422)); double x_104862 = ({ Value t247486 = element(p_104854, 0.0); (num(t247486) - num(element(e_104861, 0.0))); }); double y_104863 = ({ Value t247487 = element(p_104854, 1.0); (num(t247487) - num(element(e_104861, 1.0))); }); double z_104864 = ({ Value t247488 = element(p_104854, 2.0); (num(t247488) - num(element(e_104861, 2.0))); });
if ((({ double t247489 = (x_104862 * num(element(get(self, NM(1823), SITE(157423)), 0.0))); (t247489 + (z_104864 * num(element(get(self, NM(1823), SITE(157424)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_104865 = (truthy(flat12_104858) ? listed({r4_104855, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1600), SITE(157425)), 0.0)) * num(r4_104855))), Value(0.0), Value((num(element(get(self, NM(1600), SITE(157426)), 2.0)) * num(r4_104855)))})); Value Y_104866 = (truthy(flat12_104858) ? listed({Value(0.0), Value((num(element(flat12_104858, 1.0)) * num(r4_104855))), r4_104855}) : listed({Value(0.0), r4_104855, Value(0.0)}));
if (truthy(flat12_104858)) {
(void)({ const double t247490 = (num(element(flat12_104858, 0.0)) * num(r4_104855)); put(X_104865, Value(1.0), Value(t247490)); t247490; });
}
Value j_104867 = i_104860;
for (Walk t247491(G.CORN2_4982); t247491.next();) { const Value t247492 = listOf(t247491.now()); Value u_104868 = element(t247492, 0.0); Value v_104869 = element(t247492, 1.0);
{
(void)({ double t247496 = ({ const double t247494 = num(j_104867); j_104867 = Value((t247494 + 1.0)); t247494; }); ({ const double t247495 = ({ double t247493 = (x_104862 + (num(element(X_104865, 0.0)) * num(u_104868))); (t247493 + (num(element(Y_104866, 0.0)) * num(v_104869))); }); put(l_104859, Value(t247496), Value(t247495)); t247495; }); });
(void)({ double t247500 = ({ const double t247498 = num(j_104867); j_104867 = Value((t247498 + 1.0)); t247498; }); ({ const double t247499 = ({ double t247497 = (y_104863 + (num(element(X_104865, 1.0)) * num(u_104868))); (t247497 + (num(element(Y_104866, 1.0)) * num(v_104869))); }); put(l_104859, Value(t247500), Value(t247499)); t247499; }); });
(void)({ double t247504 = ({ const double t247502 = num(j_104867); j_104867 = Value((t247502 + 1.0)); t247502; }); ({ const double t247503 = ({ double t247501 = (z_104864 + (num(element(X_104865, 2.0)) * num(u_104868))); (t247501 + (num(element(Y_104866, 2.0)) * num(v_104869))); }); put(l_104859, Value(t247504), Value(t247503)); t247503; }); });
(void)({ const Value t247506 = u_104868; put(l_104859, Value(({ const double t247505 = num(j_104867); j_104867 = Value((t247505 + 1.0)); t247505; })), t247506); t247506; });
(void)({ const Value t247508 = v_104869; put(l_104859, Value(({ const double t247507 = num(j_104867); j_104867 = Value((t247507 + 1.0)); t247507; })), t247508); t247508; });
(void)({ double t247511 = ({ const double t247509 = num(j_104867); j_104867 = Value((t247509 + 1.0)); t247509; }); ({ const Value t247510 = element(c2_104856, 0.0); put(l_104859, Value(t247511), t247510); t247510; }); });
(void)({ double t247514 = ({ const double t247512 = num(j_104867); j_104867 = Value((t247512 + 1.0)); t247512; }); ({ const Value t247513 = element(c2_104856, 1.0); put(l_104859, Value(t247514), t247513); t247513; }); });
(void)({ double t247517 = ({ const double t247515 = num(j_104867); j_104867 = Value((t247515 + 1.0)); t247515; }); ({ const Value t247516 = element(c2_104856, 2.0); put(l_104859, Value(t247517), t247516); t247516; }); });
(void)({ const Value t247519 = a2_104857; put(l_104859, Value(({ const double t247518 = num(j_104867); j_104867 = Value((t247518 + 1.0)); t247518; })), t247519); t247519; });
}
}
(void)({ const Value t247520 = j_104867; set(self, NM(3645), t247520, SITE(157427)); t247520; });
return undefined;
}
// now5 149473
Value f17758(Value i_105070, Value gl_104947, Value lit8_104992) { 
return ({ const Value t248479 = gl_104947; ({ const Value t248480[] = {TX(3276), (truthy(({ const Value t248486 = get(i_105070, NM(66), SITE(158337)); !truthy(t248486) ? t248486 : Value(less(element(get(i_105070, NM(66), SITE(158338)), 0.0), Value(0.0), 3)); })) ? ({ const Value t248484 = listed({Value(({ Value t248481 = element(lit8_104992, 0.0); (num(t248481) / Jmax(0.04, num(element(get(i_105070, NM(66), SITE(158333)), 0.0)))); })), Value(({ Value t248482 = element(lit8_104992, 1.0); (num(t248482) / Jmax(0.04, num(element(get(i_105070, NM(66), SITE(158334)), 1.0)))); })), Value(({ Value t248483 = element(lit8_104992, 2.0); (num(t248483) / Jmax(0.04, num(element(get(i_105070, NM(66), SITE(158335)), 2.0)))); }))}); ({ const Value t248485[] = {Value(function(w17759, "", 1, {}, 2))}; invoke(t248484, NM(16), SITE(158336), t248485, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t248479, NM(76), SITE(158339), t248480, uint32_t(2)); }); });
}
// function 149997
Value w17810(const Call& c) { (void)c;     Value q2_105400 = c[0]; 
return ({ const Value t249284 = ({ const Value t249282 = ({ const Value t249281 = ({ const bool t249280 = equal(get(q2_105400, NM(126), SITE(159037)), Value(0.0)); !t249280 ? Value(t249280) : get(q2_105400, NM(171), SITE(159038)); }); !truthy(t249281) ? t249281 : Value(!truthy(get(get(q2_105400, NM(171), SITE(159039)), NM(757), SITE(159040)))); }); !truthy(t249282) ? t249282 : Value(less(get(q2_105400, NM(473), SITE(159041)), Value(0.0), 1)); }); !truthy(t249284) ? t249284 : Value(({ Value t249283 = get(q2_105400, NM(473), SITE(159042)); less(t249283, Value((less(get(get(q2_105400, NM(171), SITE(159043)), NM(370), SITE(159044)), Value(0.0), 0) ? 320.0 : 90.0)), 0); })); });
}
// sheet6 150189
Value w17831(const Call& c) { (void)c;      
return ({ const Value t249615 = global(NM(5), SITE(159298)); ({ const Value t249616[] = {TX(19)}; invoke(t249615, NM(41), SITE(159299), t249616, uint32_t(1)); }); });
}
// draw 150455
Value w17870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_105652 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_105731 = c[0]; Value box11_105732 = c[1]; Box* q2_105733 = box(c[2]); 
Value E2_105734 = ({ Value t249902 = G.ENDS_940; element(t249902, get(q2_105733->v, NM(1146), SITE(159561))); }); Value C7_105735 = ({ Value t249904; t249904 = ({ const Value t249905 = E2_105734; if (t249905.none()) goto L249903; get(t249905, NM(1582), SITE(159562)); }); L249903: t249904; });
if (!truthy(C7_105735)) {
return Value(false);
}
Value D11_105736 = ({ const Value t249906[] = {get(q2_105733->v, NM(1146), SITE(159563)), C7_105735}; call(G.chief_236, undefined, t249906, uint32_t(2)); });
(void)({ const double t249907 = 0.0; set(self, NM(434), Value(t249907), SITE(159564)); t249907; });
{
Value up6_105774 = ({ double t249927 = ({ Value t249919 = ({ const Value t249908 = get(C7_105735, NM(145), SITE(159565)); truthy(t249908) ? t249908 : Value(0.0); }); Value t249920 = (truthy(({ const Value t249914[] = {box11_105732}; call(G.upright3_4988, undefined, t249914, uint32_t(1)); })) ? Value(0.0) : ({ const Value t249913 = ({ Value t249910; t249910 = ({ const Value t249912 = ({ Value t249911 = G.LIFT2_4999; element(t249911, get(q2_105733->v, NM(1146), SITE(159566))); }); if (t249912.none()) goto L249909; element(t249912, (truthy(get(q2_105733->v, NM(1447), SITE(159567))) ? 0.0 : 1.0)); }); L249909: t249910; }); truthy(t249913) ? t249913 : Value(0.0); })); Jmax(Jmax(num(t249919), num(t249920)), ((({ Value t249918 = get(q2_105733->v, NM(433), SITE(159572)); !equal(t249918, ({ 0.0; undefined; })); }) && !truthy(get(E2_105734, NM(212), SITE(159573)))) ? Jmin(8.0, ({ Value t249917 = ({ double t249916 = ({ Value t249915 = get(q2_105733->v, NM(868), SITE(159568)); (num(t249915) - num(get(box11_105732, NM(8), SITE(159569)))); }); add(Value(t249916), get(q2_105733->v, NM(433), SITE(159570))); }); (num(t249917) / num(get(q2_105733->v, NM(152), SITE(159571)))); })) : 0.0)); }); add(Value(t249927), (truthy(({ const Value t249926[] = {box11_105732}; call(G.upright3_4988, undefined, t249926, uint32_t(1)); })) ? Value(0.0) : ({ const Value t249925 = ({ Value t249922; t249922 = ({ const Value t249924 = ({ Value t249923 = G.MORE4_5000; element(t249923, get(q2_105733->v, NM(1146), SITE(159574))); }); if (t249924.none()) goto L249921; element(t249924, (truthy(get(q2_105733->v, NM(1447), SITE(159575))) ? 0.0 : 1.0)); }); L249921: t249922; }); truthy(t249925) ? t249925 : Value(0.0); }))); });
if (less(up6_105774, Value(0.0), 1)) {
{
double u_105775 = ({ double t249928 = (Jround((num(up6_105774) * 4.0)) / 4.0); (t249928 * num(get(q2_105733->v, NM(152), SITE(159576)))); });
if (({ Value t249929 = get(C7_105735, NM(2917), SITE(159577)); !equal(t249929, ({ 0.0; undefined; })); })) {
(void)({ const double t249931 = Jmax(0.0, ({ double t249930 = (u_105775 / num(get(q2_105733->v, NM(152), SITE(159578)))); (t249930 - num(get(C7_105735, NM(2917), SITE(159579)))); })); set(self, NM(434), Value(t249931), SITE(159580)); t249931; });
}
(void)(q2_105733->v = ({ Obj* t249932 = object(3); copyInto(t249932, q2_105733->v); t249932->put(NM(868), Value((num(get(q2_105733->v, NM(868), SITE(159581))) - u_105775))); t249932->put(NM(604), ({ const Value t249935 = get(q2_105733->v, NM(604), SITE(159582)); !truthy(t249935) ? t249935 : ({ const Value t249933 = get(q2_105733->v, NM(604), SITE(159583)); ({ const Value t249934[] = {Value(function(w17871, "", 1, {Value(u_105775)}, 2))}; invoke(t249933, NM(16), SITE(159584), t249934, uint32_t(1)); }); }); })); Value{t249932}; }));
}
}
}
(void)({ const Value t249936 = get(q2_105733->v, NM(868), SITE(159585)); set(self, NM(868), t249936, SITE(159586)); t249936; });
double mid6_105737 = ({ double t249939 = (num(get(box11_105732, NM(4), SITE(159587))) / 2.0); (t249939 - ({ Value t249938 = ({ const Value t249937[] = {get(q2_105733->v, NM(1146), SITE(159588)), box11_105732, get(q2_105733->v, NM(152), SITE(159589))}; call(G.aside5_4989, undefined, t249937, uint32_t(3)); }); (num(t249938) * num(get(q2_105733->v, NM(152), SITE(159590)))); })); }); Value d_105738 = get(q2_105733->v, NM(2825), SITE(159591)); double W9_105739 = Jround((num(get(box11_105732, NM(4), SITE(159592))) * num(d_105738))); Value at19_105740 = (truthy(get(q2_105733->v, NM(604), SITE(159595))) ? element(get(q2_105733->v, NM(604), SITE(159593)), 1.0) : get(q2_105733->v, NM(868), SITE(159594))); Value tall2_105741 = (truthy(get(q2_105733->v, NM(604), SITE(159600))) ? Value(({ Value t249941 = ({ Value t249940 = get(box11_105732, NM(140), SITE(159596)); add(t249940, element(get(q2_105733->v, NM(604), SITE(159597)), 1.0)); }); (num(t249941) - num(element(get(q2_105733->v, NM(604), SITE(159598)), 0.0))); })) : get(box11_105732, NM(140), SITE(159599))); double H7_105742 = Jround((num(tall2_105741) * num(d_105738))); double k_105743 = (num(get(q2_105733->v, NM(152), SITE(159601))) * num(d_105738)); double hy2_105744 = (num(at19_105740) * num(d_105738)); Value l_105745 = ({ const Value t249942 = get(q2_105733->v, NM(189), SITE(159602)); ({ const Value t249943[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t249942, NM(193), SITE(159603), t249943, uint32_t(1)); }); }); Value now5_105746 = ({ const Value t249944 = global(NM(218), SITE(159604)); invoke(t249944, NM(219), SITE(159605), nullptr, uint32_t(0)); }); double glow4_105747 = ({ Value t249950 = ({ const Value t249947 = get(q2_105733->v, NM(197), SITE(159606)); truthy(t249947) ? t249947 : Value((truthy(({ const Value t249945 = G.SELF2_5003; ({ const Value t249946[] = {get(q2_105733->v, NM(1146), SITE(159607))}; invoke(t249945, NM(84), SITE(159608), t249946, uint32_t(1)); }); })) ? 1.0 : 0.0)); }); (num(t249950) * num(({ const Value t249948[] = {Value((num(({ const Value t249949 = get(get(q2_105733->v, NM(189), SITE(159609)), NM(65), SITE(159610)); truthy(t249949) ? t249949 : Value(0.0); })) * 1.5))}; call(G.clamp17_4983, undefined, t249948, uint32_t(1)); }))); }); double burn2_105748 = (truthy(get(q2_105733->v, NM(197), SITE(159611))) ? 1.0 : 0.0); double glow22_105749 = (truthy(({ const Value t249951 = get(q2_105733->v, NM(197), SITE(159612)); truthy(t249951) ? t249951 : get(get(G.SEEN_178, NM(133), SITE(159613)), NM(1495), SITE(159614)); })) ? 0.85 : 0.0); Value O2_105750 = get(self, NM(2371), SITE(159615));
(void)({ const Value t249952 = O2_105750; ({ const Value t249953[] = {get(q2_105733->v, NM(1146), SITE(159616)), get(q2_105733->v, NM(2444), SITE(159617)), ({ const Value t249954 = get(q2_105733->v, NM(2007), SITE(159618)); truthy(t249954) ? t249954 : Value(1.0); }), C7_105735}; invoke(t249952, NM(76), SITE(159619), t249953, uint32_t(4)); }); });
Value tight2_105751 = ({ const Value t249957 = ({ const Value t249956 = get(q2_105733->v, NM(1447), SITE(159620)); !truthy(t249956) ? t249956 : Value(!truthy(({ const Value t249955[] = {box11_105732}; call(G.upright3_4988, undefined, t249955, uint32_t(1)); }))); }); !truthy(t249957) ? t249957 : Value(!truthy(get(E2_105734, NM(212), SITE(159621)))); }); Value hid_105752 = (truthy(tight2_105751) ? Value(function(w17872, "", 1, {Value(reinterpret_cast<uint64_t>(q2_105733), 0), box11_105732, C7_105735, Value(mid6_105737)}, 2)) : null); Value base11_105753 = ({ const Value t249966 = listed({tight2_105751, get(self, NM(434), SITE(159622)), get(q2_105733->v, NM(1146), SITE(159623)), get(q2_105733->v, NM(1145), SITE(159624)), Value(W9_105739), Value(H7_105742), Value(Jround(hy2_105744)), ({ const Value t249958 = Value(k_105743); ({ const Value t249959[] = {Value(2.0)}; invoke(t249958, NM(437), SITE(159625), t249959, uint32_t(1)); }); }), get(get(q2_105733->v, NM(193), SITE(159626)), NM(186), SITE(159627)), ({ const Value t249961 = ({ const Value t249960 = get(get(q2_105733->v, NM(193), SITE(159628)), NM(13), SITE(159629)); truthy(t249960) ? t249960 : get(get(q2_105733->v, NM(193), SITE(159630)), NM(736), SITE(159631)); }); truthy(t249961) ? t249961 : TX(2); }), get(O2_105750, NM(221), SITE(159632)), ({ const Value t249962 = O2_105750; ({ const Value t249963[] = {get(q2_105733->v, NM(174), SITE(159633)), Value(0.0)}; invoke(t249962, NM(1002), SITE(159634), t249963, uint32_t(2)); }); }), Value(({ const double t249965 = Jround((num(({ const Value t249964 = get(q2_105733->v, NM(559), SITE(159635)); truthy(t249964) ? t249964 : Value(0.0); })) * 3.0)); set(self, NM(559), Value(t249965), SITE(159636)); t249965; }))}); invoke(t249966, NM(17), SITE(159637), nullptr, uint32_t(0)); }); Value key7_105754 = add(base11_105753, Value(Jround((glow4_105747 * 8.0)))); Value key22_105755 = ({ Value t249971 = add(add(add(base11_105753, TX(254)), Value(glow22_105749)), TX(254)); add(t249971, ({ const Value t249970 = ({ Value t249968; t249968 = ({ const Value t249969 = get(q2_105733->v, NM(3729), SITE(159638)); if (t249969.none()) goto L249967; get(t249969, NM(2355), SITE(159639)); }); L249967: t249968; }); truthy(t249970) ? t249970 : Value(0.0); })); }); bool far8_105756 = (!truthy(get(self, NM(117), SITE(159640))) || (({ double t249976 = ({ double t249974 = std::fabs(({ Value t249972 = element(l_105745, 0.0); (num(t249972) - num(element(get(self, NM(117), SITE(159641)), 0.0))); })); (t249974 + std::fabs(({ Value t249973 = element(l_105745, 1.0); (num(t249973) - num(element(get(self, NM(117), SITE(159642)), 1.0))); }))); }); (t249976 + std::fabs(({ Value t249975 = element(l_105745, 2.0); (num(t249975) - num(element(get(self, NM(117), SITE(159643)), 2.0))); }))); }) > 5.0)); Value other2_105757 = ({ const Value t249980 = get(q2_105733->v, NM(1507), SITE(159644)); !truthy(t249980) ? t249980 : ({ const bool t249979 = !truthy(get(self, NM(3728), SITE(159645))); t249979 ? Value(t249979) : ({ const bool t249978 = ((((num(now5_105746) - num(get(self, NM(81), SITE(159646)))) > 1500.0) && less(get(self, NM(1200), SITE(159647)), Value(1.0), 3)) && !less(get(q2_105733->v, NM(176), SITE(159648)), Value(0.004), 1)); !t249978 ? Value(t249978) : ({ const Value t249977[] = {get(q2_105733->v, NM(1507), SITE(159649)), get(self, NM(3728), SITE(159650))}; call(G.unlike_5002, undefined, t249977, uint32_t(2)); }); }); }); });
if (truthy(({ const bool t249983 = (!equal(get(self, NM(1439), SITE(159651)), Value(burn2_105748)) && equal(get(self, NM(456), SITE(159652)), base11_105753)); !t249983 ? Value(t249983) : ({ const bool t249982 = !equal(key7_105754, get(self, NM(1313), SITE(159653))); t249982 ? Value(t249982) : ({ const Value t249981 = get(self, NM(3725), SITE(159654)); !truthy(t249981) ? t249981 : Value(!equal(key22_105755, get(self, NM(3725), SITE(159655)))); }); }); }))) {
{
(void)({ const Value t249984 = self; ({ const Value t249985[] = {get(self, NM(584), SITE(159656)), get(self, NM(158), SITE(159657)), get(self, NM(3722), SITE(159658)), ({ const Value t249986[] = {({ const Value t249987 = get(q2_105733->v, NM(176), SITE(159659)); truthy(t249987) ? t249987 : Value(0.0); })}; call(G.clamp17_4983, undefined, t249986, uint32_t(1)); })}; invoke(t249984, NM(400), SITE(159660), t249985, uint32_t(4)); }); });
(void)({ const Value t249988 = self; ({ const Value t249989[] = {get(self, NM(3724), SITE(159661)), get(self, NM(68), SITE(159662)), get(self, NM(3723), SITE(159663)), ({ const Value t249990[] = {({ const Value t249991 = get(q2_105733->v, NM(176), SITE(159664)); truthy(t249991) ? t249991 : Value(0.0); })}; call(G.clamp17_4983, undefined, t249990, uint32_t(1)); })}; invoke(t249988, NM(400), SITE(159665), t249989, uint32_t(4)); }); });
(void)({ const double t249992 = 0.0; set(self, NM(1200), Value(t249992), SITE(159666)); t249992; });
(void)({ const Value t249994 = ({ const Value t249993 = O2_105750; invoke(t249993, NM(3730), SITE(159667), nullptr, uint32_t(0)); }); set(self, NM(3731), t249994, SITE(159668)); t249994; });
}
}
(void)({ const double t249995 = burn2_105748; set(self, NM(1439), Value(t249995), SITE(159669)); t249995; });
(void)({ const Value t249996 = base11_105753; set(self, NM(456), t249996, SITE(159670)); t249996; });
double fresh5_105758 = 0.0;
if (truthy(({ const Value t249998 = ({ const bool t249997 = !equal(key7_105754, get(self, NM(1313), SITE(159671))); t249997 ? Value(t249997) : other2_105757; }); truthy(t249998) ? t249998 : Value((far8_105756 && ((num(now5_105746) - num(get(self, NM(81), SITE(159672)))) > 90.0))); }))) {
{
(void)({ const Value t249999 = key7_105754; set(self, NM(1313), t249999, SITE(159673)); t249999; });
(void)({ const Value t250000 = get(q2_105733->v, NM(1507), SITE(159674)); set(self, NM(3728), t250000, SITE(159675)); t250000; });
(void)({ const Value t250001 = l_105745; set(self, NM(117), t250001, SITE(159676)); t250001; });
(void)({ const Value t250002 = now5_105746; set(self, NM(81), t250002, SITE(159677)); t250002; });
(void)(fresh5_105758 = 1.0);
(void)({ const Value t250003 = self; ({ const Value t250004[] = {Value(W9_105739), Value(H7_105742), Value(k_105743), Value(hy2_105744), get(q2_105733->v, NM(1146), SITE(159678)), get(q2_105733->v, NM(193), SITE(159679)), get(q2_105733->v, NM(189), SITE(159680)), made(SHAPE(2442), {get(q2_105733->v, NM(1145), SITE(159681)), Value(glow4_105747), Value(double((({ Value t250005 = get(get(q2_105733->v, NM(174), SITE(159682)), NM(449), SITE(159683)); equal(t250005, ({ 0.0; undefined; })); }) || less(get(get(q2_105733->v, NM(174), SITE(159684)), NM(449), SITE(159685)), Value(0.0), 1)))), get(q2_105733->v, NM(152), SITE(159686)), hid_105752}), Value((mid6_105737 * num(d_105738)))}; invoke(t250003, NM(3732), SITE(159687), t250004, uint32_t(9)); }); });
(void)({ const Value t250007 = ({ const Value t250006 = O2_105750; invoke(t250006, NM(3730), SITE(159688), nullptr, uint32_t(0)); }); set(self, NM(3733), t250007, SITE(159689)); t250007; });
}
}
Value under__105759 = (truthy(get(q2_105733->v, NM(1322), SITE(159691))) ? ({ const Value t250008[] = {({ const Value t250009 = get(q2_105733->v, NM(176), SITE(159690)); truthy(t250009) ? t250009 : Value(0.0); })}; call(G.clamp17_4983, undefined, t250008, uint32_t(1)); }) : Value(0.0));
if (truthy(({ const Value t250012 = ({ const Value t250010 = get(q2_105733->v, NM(1322), SITE(159692)); !truthy(t250010) ? t250010 : Value(!equal(get(self, NM(3725), SITE(159693)), key22_105755)); }); !truthy(t250012) ? t250012 : Value(!truthy(({ const double t250011 = fresh5_105758; !truthy(t250011) ? Value(t250011) : Value(less(get(self, NM(1200), SITE(159694)), Value(1.0), 0)); }))); }))) {
{
(void)({ const Value t250013 = key22_105755; set(self, NM(3725), t250013, SITE(159695)); t250013; });
(void)({ const Value t250014 = self; ({ const Value t250015[] = {Value(W9_105739), Value(H7_105742), Value(k_105743), Value(hy2_105744), get(q2_105733->v, NM(1146), SITE(159696)), get(q2_105733->v, NM(193), SITE(159697)), get(q2_105733->v, NM(3729), SITE(159698)), made(SHAPE(2442), {get(q2_105733->v, NM(1145), SITE(159699)), Value(glow22_105749), Value(double((({ Value t250016 = get(get(q2_105733->v, NM(174), SITE(159700)), NM(449), SITE(159701)); equal(t250016, ({ 0.0; undefined; })); }) || less(get(get(q2_105733->v, NM(174), SITE(159702)), NM(449), SITE(159703)), Value(0.0), 1)))), get(q2_105733->v, NM(152), SITE(159704)), hid_105752}), Value((mid6_105737 * num(d_105738))), get(self, NM(3722), SITE(159705)), get(self, NM(3723), SITE(159706)), ({ const Value t250017 = get(q2_105733->v, NM(1507), SITE(159707)); !truthy(t250017) ? t250017 : G.UNDER4_5001; })}; invoke(t250014, NM(3732), SITE(159708), t250015, uint32_t(12)); }); });
(void)({ const Value t250019 = ({ const Value t250018 = O2_105750; invoke(t250018, NM(3730), SITE(159709), nullptr, uint32_t(0)); }); set(self, NM(3734), t250019, SITE(159710)); t250019; });
}
} else {
if (truthy(({ const bool t250020 = !truthy(get(q2_105733->v, NM(1322), SITE(159711))); !t250020 ? Value(t250020) : get(self, NM(3725), SITE(159712)); }))) {
{
(void)({ const Value t250021 = TX(2); set(self, NM(3725), t250021, SITE(159713)); t250021; });
(void)({ Value t250028 = get(self, NM(3722), SITE(159720)); ({ const double t250027 = ({ Value t250026 = get(self, NM(3722), SITE(159718)); ({ const double t250025 = ({ Value t250024 = get(self, NM(3723), SITE(159716)); ({ const double t250023 = ({ const double t250022 = 1.0; set(get(self, NM(3723), SITE(159714)), NM(42), Value(t250022), SITE(159715)); t250022; }); set(t250024, NM(29), Value(t250023), SITE(159717)); t250023; }); }); set(t250026, NM(42), Value(t250025), SITE(159719)); t250025; }); }); set(t250028, NM(29), Value(t250027), SITE(159721)); t250027; }); });
}
}
}
bool two11_105760 = (less(under__105759, Value(0.004), 1) && equal(get(self, NM(3725), SITE(159722)), key22_105755)); bool ready7_105761 = (!less(under__105759, Value(0.004), 1) || two11_105760);
if ((less(get(self, NM(1200), SITE(159723)), Value(1.0), 0) && ready7_105761)) {
{
(void)({ const double t250030 = Jmin(1.0, num(({ Value t250029 = get(self, NM(1200), SITE(159724)); add(t250029, Value((Jmax(num(get(q2_105733->v, NM(2649), SITE(159725))), 0.004) / 0.3))); }))); set(self, NM(1200), Value(t250030), SITE(159726)); t250030; });
if (less(get(self, NM(1200), SITE(159727)), Value(1.0), 3)) {
(void)({ Value t250037 = get(self, NM(584), SITE(159734)); ({ const double t250036 = ({ Value t250035 = get(self, NM(584), SITE(159732)); ({ const double t250034 = ({ Value t250033 = get(self, NM(3724), SITE(159730)); ({ const double t250032 = ({ const double t250031 = 1.0; set(get(self, NM(3724), SITE(159728)), NM(42), Value(t250031), SITE(159729)); t250031; }); set(t250033, NM(29), Value(t250032), SITE(159731)); t250032; }); }); set(t250035, NM(42), Value(t250034), SITE(159733)); t250034; }); }); set(t250037, NM(29), Value(t250036), SITE(159735)); t250036; }); });
}
}
}
Value f__105762 = get(self, NM(1200), SITE(159736)); Value all6_105763 = ({ const Value t250038 = get(q2_105733->v, NM(375), SITE(159737)); !t250038.none() ? t250038 : Value(1.0); });
if (truthy(get(self, NM(3733), SITE(159738)))) {
{
(void)({ const Value t250039 = O2_105750; ({ const Value t250040[] = {get(self, NM(3733), SITE(159739)), (two11_105760 ? get(self, NM(3734), SITE(159740)) : null), under__105759}; invoke(t250039, NM(168), SITE(159741), t250040, uint32_t(3)); }); });
if (truthy(({ const bool t250041 = less(f__105762, Value(1.0), 0); !t250041 ? Value(t250041) : get(self, NM(3731), SITE(159742)); }))) {
(void)({ const Value t250042 = O2_105750; ({ const Value t250043[] = {get(self, NM(3731), SITE(159743)), ({ const Value t250044 = O2_105750; invoke(t250044, NM(3730), SITE(159744), nullptr, uint32_t(0)); }), f__105762}; invoke(t250042, NM(168), SITE(159745), t250043, uint32_t(3)); }); });
}
}
}
Value K2_105764 = get(self, NM(2227), SITE(159746));
(void)({ const Value t250045 = get(D11_105736, NM(2185), SITE(159747)); set(K2_105764, NM(212), t250045, SITE(159748)); t250045; });
if (({ Value t250050 = get(self, NM(83), SITE(159749)); !equal(t250050, ({ Value t250049 = add(get(q2_105733->v, NM(1146), SITE(159750)), TX(254)); add(t250049, ({ Value t250047; t250047 = ({ const Value t250048 = get(q2_105733->v, NM(2444), SITE(159751)); if (t250048.none()) goto L250046; get(t250048, NM(2006), SITE(159752)); }); L250046: t250047; })); })); })) {
{
(void)({ const Value t250055 = ({ Value t250054 = add(get(q2_105733->v, NM(1146), SITE(159753)), TX(254)); add(t250054, ({ Value t250052; t250052 = ({ const Value t250053 = get(q2_105733->v, NM(2444), SITE(159754)); if (t250053.none()) goto L250051; get(t250053, NM(2006), SITE(159755)); }); L250051: t250052; })); }); set(self, NM(83), t250055, SITE(159756)); t250055; });
(void)({ const Value t250056 = K2_105764; ({ const Value t250057[] = {get(q2_105733->v, NM(2444), SITE(159757)), ({ const Value t250058 = get(q2_105733->v, NM(2007), SITE(159758)); truthy(t250058) ? t250058 : Value(1.0); })}; invoke(t250056, NM(2538), SITE(159759), t250057, uint32_t(2)); }); });
}
}
double wide4_105765 = ({ double t250059 = (num(get(D11_105736, NM(61), SITE(159760))) * 2.0); (t250059 * num(get(q2_105733->v, NM(152), SITE(159761)))); }); double over25_105766 = (equal(get(K2_105764, NM(15), SITE(159762)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t250060 = K2_105764; ({ const Value t250061[] = {Value(Jmin(520.0, ((wide4_105765 * over25_105766) * Jmin(3.0, (num(d_105738) * 1.25)))))}; invoke(t250060, NM(111), SITE(159763), t250061, uint32_t(1)); }); });
(void)({ const Value t250062 = get(G.SEEN_178, NM(830), SITE(159764)); set(K2_105764, NM(830), t250062, SITE(159765)); t250062; });
(void)({ const Value t250063 = get(G.SEEN_178, NM(424), SITE(159766)); set(K2_105764, NM(424), t250063, SITE(159767)); t250063; });
(void)({ const Value t250064 = null; set(K2_105764, NM(146), t250064, SITE(159768)); t250064; });
(void)({ const Value t250065 = K2_105764; ({ const Value t250066[] = {get(q2_105733->v, NM(174), SITE(159769)), G.SEEN_178, get(q2_105733->v, NM(2649), SITE(159770))}; invoke(t250065, NM(451), SITE(159771), t250066, uint32_t(3)); }); });
(void)({ const Value t250067 = x_105731; invoke(t250067, NM(35), SITE(159772), nullptr, uint32_t(0)); });
(void)({ const Value t250069 = ({ const Value t250068 = get(q2_105733->v, NM(375), SITE(159773)); !t250068.none() ? t250068 : Value(1.0); }); set(x_105731, NM(30), t250069, SITE(159774)); t250069; });
(void)({ const bool t250070 = true; set(x_105731, NM(1263), Value(t250070), SITE(159775)); t250070; });
(void)({ const Value t250071 = x_105731; invoke(t250071, NM(119), SITE(159776), nullptr, uint32_t(0)); });
(void)({ const Value t250072 = x_105731; ({ const Value t250073[] = {get(box11_105732, NM(7), SITE(159777)), get(box11_105732, NM(8), SITE(159778)), get(box11_105732, NM(4), SITE(159779)), get(box11_105732, NM(140), SITE(159780))}; invoke(t250072, NM(120), SITE(159781), t250073, uint32_t(4)); }); });
(void)({ const Value t250074 = x_105731; invoke(t250074, NM(121), SITE(159782), nullptr, uint32_t(0)); });

(void)({ Value t250076 = get(self, NM(158), SITE(159783)); Value t250077 = get(self, NM(3722), SITE(159784)); Value t250078 = get(self, NM(584), SITE(159785)); Value t250079 = get(box11_105732, NM(7), SITE(159786)); double t250080 = (num(({ Value t250075 = get(box11_105732, NM(8), SITE(159787)); add(t250075, get(q2_105733->v, NM(868), SITE(159788))); })) - num(at19_105740)); f17873(t250076, t250077, t250078, t250079, t250080, get(box11_105732, NM(4), SITE(159789)), tall2_105741, f__105762, x_105731, all6_105763, two11_105760, under__105759); });
if (((less(get(q2_105733->v, NM(1275), SITE(159790)), Value(0.03), 1) && !truthy(get(E2_105734, NM(212), SITE(159791)))) && equal(all6_105763, Value(1.0)))) {
{
(void)({ const Value t250081 = x_105731; invoke(t250081, NM(35), SITE(159792), nullptr, uint32_t(0)); });
(void)({ const Value t250082 = x_105731; ({ const Value t250083[] = {({ const Value t250084 = self; ({ const Value t250085[] = {q2_105733->v, D11_105736, Value(mid6_105737), box11_105732}; invoke(t250084, NM(284), SITE(159793), t250085, uint32_t(4)); }); }), TX(194)}; invoke(t250082, NM(121), SITE(159794), t250083, uint32_t(2)); }); });
(void)({ const Value t250086 = TX(751); set(x_105731, NM(468), t250086, SITE(159795)); t250086; });
(void)({ const double t250087 = Jmin(1.0, (1.1 * num(get(q2_105733->v, NM(1275), SITE(159796))))); set(x_105731, NM(30), Value(t250087), SITE(159797)); t250087; });
(void)({ const Value t250088 = x_105731; ({ const Value t250089[] = {get(self, NM(158), SITE(159798)), get(box11_105732, NM(7), SITE(159799)), Value((num(({ Value t250090 = get(box11_105732, NM(8), SITE(159800)); add(t250090, get(q2_105733->v, NM(868), SITE(159801))); })) - num(at19_105740))), get(box11_105732, NM(4), SITE(159802)), tall2_105741}; invoke(t250088, NM(47), SITE(159803), t250089, uint32_t(5)); }); });
(void)({ const Value t250091 = x_105731; invoke(t250091, NM(40), SITE(159804), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_105733->v, NM(2962), SITE(159805)))) {
(void)({ const Value t250092 = get(q2_105733->v, NM(2962), SITE(159806)); ({ const Value t250093[] = {x_105731, made(SHAPE(2443), {add(get(box11_105732, NM(7), SITE(159807)), Value(mid6_105737)), ({ Value t250094 = get(box11_105732, NM(8), SITE(159808)); add(t250094, get(q2_105733->v, NM(868), SITE(159809))); }), get(q2_105733->v, NM(152), SITE(159810)), get(q2_105733->v, NM(189), SITE(159811))})}; invoke(t250092, NM(159), SITE(159812), t250093, uint32_t(2)); }); });
}
if (truthy(({ const Value t250102 = ({ const Value t250101 = ({ Value t250096; t250096 = ({ const Value t250097 = get(q2_105733->v, NM(1507), SITE(159813)); if (t250097.none()) goto L250095; get(t250097, NM(780), SITE(159814)); }); L250095: t250096; }); !truthy(t250101) ? t250101 : ({ Value t250099; t250099 = ({ const Value t250100 = get(self, NM(2517), SITE(159815)); if (t250100.none()) goto L250098; lengthOf(t250100, SITE(159816)); }); L250098: t250099; }); }); !truthy(t250102) ? t250102 : Value(equal(all6_105763, Value(1.0))); }))) {
{
double t_105785 = (truthy(get(C7_105735, NM(1312), SITE(159817))) ? (-1.0) : 1.0);
(void)({ const Value t250103 = x_105731; invoke(t250103, NM(35), SITE(159818), nullptr, uint32_t(0)); });
(void)({ const Value t250104 = x_105731; ({ const Value t250105[] = {add(get(box11_105732, NM(7), SITE(159819)), Value(mid6_105737)), ({ Value t250106 = get(box11_105732, NM(8), SITE(159820)); add(t250106, get(q2_105733->v, NM(868), SITE(159821))); })}; invoke(t250104, NM(187), SITE(159822), t250105, uint32_t(2)); }); });
(void)({ const Value t250107 = x_105731; ({ const Value t250108[] = {Value((num(get(q2_105733->v, NM(152), SITE(159823))) * t_105785)), Value((-num(get(q2_105733->v, NM(152), SITE(159824)))))}; invoke(t250107, NM(188), SITE(159825), t250108, uint32_t(2)); }); });
(void)({ const Value t250109 = x_105731; ({ const Value t250110[] = {Value(0.0), Value((-num(get(self, NM(434), SITE(159826)))))}; invoke(t250109, NM(187), SITE(159827), t250110, uint32_t(2)); }); });
(void)({ Value t250113 = ({ const Value t250111 = get(self, NM(2517), SITE(159828)); ({ const Value t250112[] = {Value(function(w17874, "", 1, {}, 2))}; invoke(t250111, NM(70), SITE(159829), t250112, uint32_t(1)); }); }); Value t250114 = get(get(q2_105733->v, NM(1507), SITE(159830)), NM(780), SITE(159831)); f5340(x_105731, t250113, t250114, (less(get(q2_105733->v, NM(176), SITE(159833)), Value(0.5), 1) ? G.UNDER4_5001 : get(q2_105733->v, NM(1507), SITE(159832))), t_105785); });
(void)({ const Value t250115 = x_105731; invoke(t250115, NM(40), SITE(159834), nullptr, uint32_t(0)); });
}
}
if (truthy(get(C7_105735, NM(2356), SITE(159835)))) {
{
(void)({ const Value t250116 = x_105731; invoke(t250116, NM(35), SITE(159836), nullptr, uint32_t(0)); });
(void)({ const Value t250117 = x_105731; ({ const Value t250118[] = {add(get(box11_105732, NM(7), SITE(159837)), Value(mid6_105737)), ({ Value t250119 = get(box11_105732, NM(8), SITE(159838)); add(t250119, get(q2_105733->v, NM(868), SITE(159839))); })}; invoke(t250117, NM(187), SITE(159840), t250118, uint32_t(2)); }); });
(void)({ const Value t250120 = x_105731; ({ const Value t250121[] = {get(q2_105733->v, NM(152), SITE(159841)), get(q2_105733->v, NM(152), SITE(159842))}; invoke(t250120, NM(188), SITE(159843), t250121, uint32_t(2)); }); });
(void)({ Value t250122 = get(C7_105735, NM(2356), SITE(159844)); Value t250123 = get(q2_105733->v, NM(174), SITE(159845)); bool t250124 = less(get(K2_105764, NM(639), SITE(159846)), Value(0.3), 1); f364(x_105731, t250122, t250123, t250124, get(q2_105733->v, NM(197), SITE(159847))); });
(void)({ const Value t250125 = x_105731; invoke(t250125, NM(40), SITE(159848), nullptr, uint32_t(0)); });
}
}
Value own9_105768 = made(SHAPE(2444), {get(q2_105733->v, NM(633), SITE(159849)), get(q2_105733->v, NM(152), SITE(159850)), Value(k_105743), hid_105752});
(void)({ const Value t250126 = x_105731; invoke(t250126, NM(35), SITE(159851), nullptr, uint32_t(0)); });
(void)({ const Value t250127 = x_105731; ({ const Value t250128[] = {add(get(box11_105732, NM(7), SITE(159852)), Value(mid6_105737)), ({ Value t250129 = get(box11_105732, NM(8), SITE(159853)); add(t250129, get(q2_105733->v, NM(868), SITE(159854))); })}; invoke(t250127, NM(187), SITE(159855), t250128, uint32_t(2)); }); });
(void)({ const Value t250130 = x_105731; ({ const Value t250131[] = {get(q2_105733->v, NM(152), SITE(159856)), get(q2_105733->v, NM(152), SITE(159857))}; invoke(t250130, NM(188), SITE(159858), t250131, uint32_t(2)); }); });
(void)({ const Value t250132 = O2_105750; ({ const Value t250133[] = {x_105731, get(q2_105733->v, NM(174), SITE(159859)), get(q2_105733->v, NM(2649), SITE(159860)), own9_105768}; invoke(t250132, NM(780), SITE(159861), t250133, uint32_t(4)); }); });
(void)({ const Value t250134 = x_105731; invoke(t250134, NM(40), SITE(159862), nullptr, uint32_t(0)); });
Value cx_105769 = ({ Value t250136 = add(get(box11_105732, NM(7), SITE(159863)), Value(mid6_105737)); add(t250136, Value(({ Value t250135 = get(D11_105736, NM(7), SITE(159864)); (num(t250135) * num(get(q2_105733->v, NM(152), SITE(159865)))); }))); }); double cy_105770 = ({ Value t250139 = ({ Value t250137 = get(box11_105732, NM(8), SITE(159866)); add(t250137, get(q2_105733->v, NM(868), SITE(159867))); }); (num(t250139) - ({ Value t250138 = get(D11_105736, NM(8), SITE(159868)); (num(t250138) * num(get(q2_105733->v, NM(152), SITE(159869)))); })); }); double r4_105771 = (wide4_105765 / 2.0);
(void)({ const Value t250146 = ({ Arr* t250140 = array(2); spread(t250140, (equal(get(q2_105733->v, NM(1146), SITE(159871)), Value(13.0)) ? ({ const Value t250141 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t250142[] = {Value(function(w17875, "", 1, {cx_105769, Value(reinterpret_cast<uint64_t>(q2_105733), 0), Value(cy_105770)}, 2))}; invoke(t250141, NM(16), SITE(159870), t250142, uint32_t(1)); }); }) : listed({listed({cx_105769, Value(cy_105770), Value(r4_105771)})}))); spread(t250140, ({ const Value t250144 = ({ const Value t250143[] = {get(q2_105733->v, NM(1146), SITE(159872))}; call(G.large_227, undefined, t250143, uint32_t(1)); }); ({ const Value t250145[] = {Value(function(w17876, "", 1, {cx_105769, D11_105736, Value(reinterpret_cast<uint64_t>(q2_105733), 0), Value(cy_105770)}, 2))}; invoke(t250144, NM(16), SITE(159873), t250145, uint32_t(1)); }); })); Value{t250140}; }); set(self, NM(1037), t250146, SITE(159874)); t250146; });
(void)({ const Value t250152 = ({ const Value t250150 = (truthy(({ const Value t250149[] = {box11_105732}; call(G.upright3_4988, undefined, t250149, uint32_t(1)); })) ? Value(array()) : ({ const Value t250148 = ({ Value t250147 = G.KNOBS_5004; element(t250147, get(q2_105733->v, NM(1146), SITE(159875))); }); truthy(t250148) ? t250148 : Value(array()); })); ({ const Value t250151[] = {Value(function(w17877, "", 1, {cx_105769, D11_105736, Value(reinterpret_cast<uint64_t>(q2_105733), 0), Value(cy_105770)}, 2))}; invoke(t250150, NM(16), SITE(159876), t250151, uint32_t(1)); }); }); set(self, NM(3735), t250152, SITE(159877)); t250152; });
(void)({ const Value t250156 = ({ const Value t250154 = ({ const Value t250153[] = {get(q2_105733->v, NM(1146), SITE(159878)), C7_105735}; call(G.small_231, undefined, t250153, uint32_t(2)); }); ({ const Value t250155[] = {Value(function(w17878, "", 1, {box11_105732, Value(mid6_105737), Value(reinterpret_cast<uint64_t>(q2_105733), 0)}, 2))}; invoke(t250154, NM(16), SITE(159879), t250155, uint32_t(1)); }); }); set(self, NM(3736), t250156, SITE(159880)); t250156; });
{
Value f3_105797 = ({ const Value t250157[] = {get(q2_105733->v, NM(1146), SITE(159881)), C7_105735}; call(G.tank_233, undefined, t250157, uint32_t(2)); });
(void)({ const bool t250161 = ((!!truthy(f3_105797) && ((mid6_105737 + ({ Value t250158 = element(f3_105797, 0.0); (num(t250158) * num(get(q2_105733->v, NM(152), SITE(159882)))); })) > (-2.0))) && ({ double t250160 = (mid6_105737 + ({ Value t250159 = element(f3_105797, 1.0); (num(t250159) * num(get(q2_105733->v, NM(152), SITE(159883)))); })); less(Value(t250160), add(get(box11_105732, NM(4), SITE(159884)), Value(2.0)), 0); })); set(self, NM(685), Value(t250161), SITE(159885)); t250161; });
}
if (!truthy(get(D11_105736, NM(150), SITE(159886)))) {
(void)({ const Value t250162 = self; ({ const Value t250163[] = {x_105731, K2_105764, cx_105769, Value(cy_105770), Value(r4_105771), Value(over25_105766)}; invoke(t250162, NM(2306), SITE(159887), t250163, uint32_t(6)); }); });
}
if (truthy(({ const bool t250164 = equal(get(q2_105733->v, NM(1146), SITE(159888)), Value(1.0)); !t250164 ? Value(t250164) : get(D11_105736, NM(61), SITE(159889)); }))) {
{
double s2_105798 = (r4_105771 / 77.2);
(void)({ const Value t250165 = x_105731; invoke(t250165, NM(35), SITE(159890), nullptr, uint32_t(0)); });
(void)({ const Value t250166 = x_105731; ({ const Value t250167[] = {cx_105769, Value((cy_105770 + (20.0 * s2_105798)))}; invoke(t250166, NM(187), SITE(159891), t250167, uint32_t(2)); }); });
(void)({ const Value t250168 = x_105731; ({ const Value t250169[] = {Value(s2_105798), Value(s2_105798)}; invoke(t250168, NM(188), SITE(159892), t250169, uint32_t(2)); }); });
Value p_105799 = ({ const Value t250170[] = {x_105731, Value(s2_105798)}; construct(G.Pen_147, t250170, uint32_t(2)); });
(void)({ const Value t250174 = ({ const Value t250173 = get(G.SEEN_178, NM(133), SITE(159893)); !truthy(t250173) ? t250173 : Value(less(({ const Value t250171 = global(NM(14), SITE(159894)); ({ Arr* t250172 = array(1); spread(t250172, get(get(G.SEEN_178, NM(133), SITE(159895)), NM(732), SITE(159896))); const Value t250172r = invoke(t250171, NM(130), SITE(159897), t250172->a, uint32_t(t250172->n)); keep(t250172); t250172r; }); }), Value(0.5), 0)); }); set(p_105799, NM(549), t250174, SITE(159898)); t250174; });
(void)({ const Value t250175 = p_105799; ({ const Value t250176[] = {listed({Value(50.0), Value((-64.0)), Value(64.0), Value((-80.0)), Value(82.0), Value((-70.0)), Value(74.0), Value((-52.0))}), Value(3.0), ({ const Value t250177 = p_105799; ({ const Value t250178[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t250177, NM(1848), SITE(159899), t250178, uint32_t(3)); }); }), TX(5519)}; invoke(t250175, NM(509), SITE(159900), t250176, uint32_t(4)); }); });
(void)({ const Value t250179 = p_105799; ({ const Value t250180[] = {Value(82.0), Value((-70.0)), Value(12.0), TX(6197), get(K2_105764, NM(224), SITE(159901)), TX(5858)}; invoke(t250179, NM(133), SITE(159902), t250180, uint32_t(6)); }); });
(void)({ const Value t250181 = x_105731; invoke(t250181, NM(40), SITE(159903), nullptr, uint32_t(0)); });
}
}
if (equal(get(q2_105733->v, NM(1146), SITE(159904)), Value(12.0))) {
{
(void)({ const Value t250182 = x_105731; invoke(t250182, NM(35), SITE(159905), nullptr, uint32_t(0)); });
(void)({ const Value t250183 = x_105731; ({ const Value t250184[] = {cx_105769, Value(cy_105770)}; invoke(t250183, NM(187), SITE(159906), t250184, uint32_t(2)); }); });
double s2_105800 = (r4_105771 / 100.0); Value p_105801 = ({ const Value t250185[] = {x_105731, Value(s2_105800)}; construct(G.Pen_147, t250185, uint32_t(2)); }); Value t_105802 = ({ const Value t250186 = get(q2_105733->v, NM(174), SITE(159907)); truthy(t250186) ? t250186 : Value(object()); }); bool go4_105803 = !!truthy(get(t_105802, NM(449), SITE(159908))); bool all7_105804 = less(get(K2_105764, NM(639), SITE(159909)), Value(0.0), 1);
(void)({ const Value t250187 = x_105731; ({ const Value t250188[] = {Value(s2_105800), Value(s2_105800)}; invoke(t250187, NM(188), SITE(159910), t250188, uint32_t(2)); }); });
(void)({ const Value t250192 = ({ const Value t250191 = get(G.SEEN_178, NM(133), SITE(159911)); !truthy(t250191) ? t250191 : Value(less(({ const Value t250189 = global(NM(14), SITE(159912)); ({ Arr* t250190 = array(1); spread(t250190, get(get(G.SEEN_178, NM(133), SITE(159913)), NM(732), SITE(159914))); const Value t250190r = invoke(t250189, NM(130), SITE(159915), t250190->a, uint32_t(t250190->n)); keep(t250190); t250190r; }); }), Value(0.5), 0)); }); set(p_105801, NM(549), t250192, SITE(159916)); t250192; });
bool oil3_105805 = (go4_105803 && less(({ const Value t250193 = get(t_105802, NM(2711), SITE(159917)); truthy(t250193) ? t250193 : Value(0.0); }), Value(0.7), 0)); bool dry6_105806 = (go4_105803 && !!truthy(get(t_105802, NM(2712), SITE(159918))));
for (Walk t250194(listed({listed({Value((-89.0)), Value((-64.0)), TX(6130), Value(oil3_105805)}), listed({Value(105.0), Value(38.0), TX(5557), Value(dry6_105806)}), listed({Value(89.0), Value((-64.0)), TX(6131), Value((go4_105803 && !truthy(get(t_105802, NM(38), SITE(159919)))))})})); t250194.next();) { const Value t250195 = listOf(t250194.now()); Value X_105807 = element(t250195, 0.0); Value Y_105808 = element(t250195, 1.0); Value c2_105809 = element(t250195, 2.0); Value on14_105810 = element(t250195, 3.0);
if (truthy(({ const Value t250196 = on14_105810; truthy(t250196) ? t250196 : Value((go4_105803 && all7_105804)); }))) {
(void)({ const Value t250197 = p_105801; ({ const Value t250198[] = {Value((({ double t250199 = (num(X_105807) * 10.0); (t250199 * num(get(q2_105733->v, NM(152), SITE(159920)))); }) / r4_105771)), Value((({ double t250200 = (num(Y_105808) * 10.0); (t250200 * num(get(q2_105733->v, NM(152), SITE(159921)))); }) / r4_105771)), Value(((90.0 * num(get(q2_105733->v, NM(152), SITE(159922)))) / r4_105771)), c2_105809, ({ const bool t250201 = (go4_105803 && all7_105804); t250201 ? Value(t250201) : on14_105810; }), TX(4417)}; invoke(t250197, NM(133), SITE(159923), t250198, uint32_t(6)); }); });
}
}
(void)({ const Value t250202 = x_105731; invoke(t250202, NM(40), SITE(159924), nullptr, uint32_t(0)); });
}
}
if (truthy(get(K2_105764, NM(146), SITE(159925)))) {
(void)({ const Value t250203 = get(get(G.Tach_186, NM(465), SITE(159926)), NM(98), SITE(159927)); ({ Arr* t250204 = array(4); t250204->push(K2_105764); t250204->push(x_105731); t250204->push(made(SHAPE(2445), {cx_105769, Value(0.0), Value((52.0 + (r4_105771 * 0.8))), Value((r4_105771 * 1.6)), Value(((cy_105770 - r4_105771) - 15.0))})); spread(t250204, get(K2_105764, NM(146), SITE(159928))); const Value t250204r = invoke(t250203, NM(467), SITE(159929), t250204->a, uint32_t(t250204->n)); keep(t250204); t250204r; }); });
}
Value w_105772 = get(C7_105735, NM(150), SITE(159930)); double R6_105773 = (num(get(self, NM(329), SITE(159931))) / num(d_105738));
(void)({ const Value t250205 = x_105731; invoke(t250205, NM(35), SITE(159932), nullptr, uint32_t(0)); });
(void)({ const Value t250206 = x_105731; ({ const Value t250207[] = {({ Value t250209 = add(get(box11_105732, NM(7), SITE(159933)), Value(mid6_105737)); add(t250209, Value(({ Value t250208 = get(w_105772, NM(7), SITE(159934)); (num(t250208) * num(get(q2_105733->v, NM(152), SITE(159935)))); }))); }), Value(({ Value t250214 = ({ Value t250210 = get(box11_105732, NM(8), SITE(159936)); add(t250210, get(q2_105733->v, NM(868), SITE(159937))); }); (num(t250214) - ({ Value t250213 = ({ const Value t250211 = _Cab_105652->v; ({ const Value t250212[] = {get(q2_105733->v, NM(1146), SITE(159938))}; invoke(t250211, NM(3716), SITE(159939), t250212, uint32_t(1)); }); }); (num(t250213) * num(get(q2_105733->v, NM(152), SITE(159940)))); })); }))}; invoke(t250206, NM(187), SITE(159941), t250207, uint32_t(2)); }); });
(void)({ const Value t250215 = x_105731; ({ const Value t250216[] = {Value(1.0), ({ const Value t250217 = get(w_105772, NM(1237), SITE(159942)); truthy(t250217) ? t250217 : Value(1.0); })}; invoke(t250215, NM(188), SITE(159943), t250216, uint32_t(2)); }); });
(void)({ const Value t250218 = x_105731; ({ const Value t250219[] = {(truthy(get(E2_105734, NM(212), SITE(159946))) ? ({ const Value t250220[] = {Value((num(get(q2_105733->v, NM(610), SITE(159944))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp17_4983, undefined, t250220, uint32_t(3)); }) : get(q2_105733->v, NM(610), SITE(159945)))}; invoke(t250218, NM(279), SITE(159947), t250219, uint32_t(1)); }); });
(void)({ Value t250221 = get(self, NM(68), SITE(159948)); Value t250222 = get(self, NM(3723), SITE(159949)); f17873(t250221, t250222, get(self, NM(3724), SITE(159950)), Value((-R6_105773)), (-R6_105773), Value((2.0 * R6_105773)), Value((2.0 * R6_105773)), f__105762, x_105731, all6_105763, two11_105760, under__105759); });
if (truthy(({ const Value t250231 = ({ const Value t250226 = ({ Value t250224; t250224 = ({ const Value t250225 = get(q2_105733->v, NM(1507), SITE(159951)); if (t250225.none()) goto L250223; get(t250225, NM(780), SITE(159952)); }); L250223: t250224; }); !truthy(t250226) ? t250226 : Value(equal(all6_105763, Value(1.0))); }); !truthy(t250231) ? t250231 : ({ Value t250228; t250228 = ({ const Value t250229 = get(self, NM(2517), SITE(159953)); if (t250229.none()) goto L250227; ({ const Value t250230[] = {Value(function(w17879, "", 1, {}, 2))}; invoke(t250229, NM(73), SITE(159954), t250230, uint32_t(1)); }); }); L250227: t250228; }); }))) {
{
(void)({ const Value t250232 = x_105731; invoke(t250232, NM(35), SITE(159955), nullptr, uint32_t(0)); });
(void)({ const Value t250233 = x_105731; ({ const Value t250234[] = {get(q2_105733->v, NM(152), SITE(159956)), Value((-num(get(q2_105733->v, NM(152), SITE(159957)))))}; invoke(t250233, NM(188), SITE(159958), t250234, uint32_t(2)); }); });
(void)({ Value t250237 = ({ const Value t250235 = get(self, NM(2517), SITE(159959)); ({ const Value t250236[] = {Value(function(w17880, "", 1, {}, 2))}; invoke(t250235, NM(70), SITE(159960), t250236, uint32_t(1)); }); }); Value t250238 = get(get(q2_105733->v, NM(1507), SITE(159961)), NM(780), SITE(159962)); f5340(x_105731, t250237, t250238, (less(get(q2_105733->v, NM(176), SITE(159964)), Value(0.5), 1) ? G.UNDER4_5001 : get(q2_105733->v, NM(1507), SITE(159963))), MISSING); });
(void)({ const Value t250239 = x_105731; invoke(t250239, NM(40), SITE(159965), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t250240 = get(O2_105750, NM(207), SITE(159966)); ({ const Value t250241[] = {Value(function(w17881, "", 1, {}, 2))}; invoke(t250240, NM(73), SITE(159967), t250241, uint32_t(1)); }); }))) {
{
(void)({ const Value t250242 = x_105731; ({ const Value t250243[] = {get(q2_105733->v, NM(152), SITE(159968)), get(q2_105733->v, NM(152), SITE(159969))}; invoke(t250242, NM(188), SITE(159970), t250243, uint32_t(2)); }); });
(void)({ const Value t250244 = O2_105750; ({ const Value t250245[] = {x_105731, get(q2_105733->v, NM(174), SITE(159971)), Value(0.0), ({ Obj* t250246 = object(2); copyInto(t250246, own9_105768); t250246->put(NM(382), Value(1.0)); Value{t250246}; })}; invoke(t250244, NM(780), SITE(159972), t250245, uint32_t(4)); }); });
}
}
(void)({ const Value t250247 = x_105731; invoke(t250247, NM(40), SITE(159973), nullptr, uint32_t(0)); });
if (truthy(get(D11_105736, NM(150), SITE(159974)))) {
(void)({ const Value t250248 = self; ({ const Value t250249[] = {x_105731, K2_105764, cx_105769, Value(cy_105770), Value(r4_105771), Value(over25_105766)}; invoke(t250248, NM(2306), SITE(159975), t250249, uint32_t(6)); }); });
}
(void)({ const Value t250250 = x_105731; invoke(t250250, NM(40), SITE(159976), nullptr, uint32_t(0)); });
return Value(true);
}
// function 151490
Value w17937(const Call& c) { (void)c;     Value q2_106231 = c[0]; 
return Value(({ Value t251153 = get(q2_106231, NM(1245), SITE(160685)); less(t251153, get(q2_106231, NM(1093), SITE(160686)), 3); }));
}
// function 151660
Value w17948(const Call& c) { (void)c;     Value v_106340 = c[0]; 
return Value((num(v_106340) / 100.0));
}
// lean 152732
Value w18029(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106651 = c[0]; Value y_106652 = c[1]; 
(void)({ const Value t252239 = self; ({ const Value t252240[] = {x_106651, y_106652}; invoke(t252239, NM(1145), SITE(161511), t252240, uint32_t(2)); }); });
return listed({get(self, NM(185), SITE(161512)), get(self, NM(881), SITE(161513))});
}
// spin 153531
Value f18077(Value q2_107070, Value a2_107071, Value x_107054, Value ox_107062, Value k_107058, Value y_107063) { 
(void)({ const Value t253819 = x_107054; ({ const Value t253820[] = {add(ox_107062, Value((num(q2_107070) * num(k_107058)))), y_107063}; invoke(t253819, NM(187), SITE(162809), t253820, uint32_t(2)); }); });
(void)({ const Value t253821 = x_107054; ({ const Value t253822[] = {a2_107071}; invoke(t253821, NM(279), SITE(162810), t253822, uint32_t(1)); }); });
(void)({ const Value t253823 = x_107054; ({ const Value t253824[] = {Value(({ double t253825 = (-num(ox_107062)); (t253825 - (num(q2_107070) * num(k_107058))); })), Value((-num(y_107063)))}; invoke(t253823, NM(187), SITE(162811), t253824, uint32_t(2)); }); });
return undefined;
}
// function 154203
Value w18115(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_107389 = c[0]; Value j_107390 = c[1]; 
Value own9_107391 = (truthy(({ const Value t254691 = get(self, NM(86), SITE(163561)); !truthy(t254691) ? t254691 : Value((equal(j_107390, Value(0.0)) || equal(j_107390, Value(5.0)))); })) ? get(self, NM(86), SITE(163560)) : element(m3_107389, 0.0)); Value t_107392 = (truthy(get(self, NM(372), SITE(163563))) ? ({ const Value t254692 = self; ({ const Value t254693[] = {own9_107391}; invoke(t254692, NM(372), SITE(163562), t254693, uint32_t(1)); }); }) : own9_107391);
return ((equal(element(t_107392, 0.0), TX(1791)) && less(lengthOf(t_107392, SITE(163566)), Value(6.0), 1)) ? add(TX(1791), ({ const Value t254696 = ({ const Value t254694 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t254695[] = {Value(function(w18116, "", 1, {t_107392}, 2))}; invoke(t254694, NM(16), SITE(163564), t254695, uint32_t(1)); }); }); ({ const Value t254697[] = {TX(2)}; invoke(t254696, NM(17), SITE(163565), t254697, uint32_t(1)); }); })) : own9_107391);
}
// constructor 154255
Value w18124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t254730 = ({ Obj* t254729 = object(1); copyInto(t254729, G.REST4_5118); Value{t254729}; }); set(self, NM(124), t254730, SITE(163591)); t254730; });
(void)({ const double t254731 = (-1.0); set(self, NM(174), Value(t254731), SITE(163592)); t254731; });
(void)({ const Value t254732 = TX(2); set(self, NM(83), t254732, SITE(163593)); t254732; });
(void)({ const Value t254733 = null; set(self, NM(744), t254733, SITE(163594)); t254733; });
(void)({ const Value t254735 = ({ const Value t254734[] = {Value(340.0)}; construct(global(NM(205), SITE(163595)), t254734, uint32_t(1)); }); set(self, NM(753), t254735, SITE(163596)); t254735; });
(void)({ const bool t254736 = false; set(self, NM(159), Value(t254736), SITE(163597)); t254736; });
(void)({ const Value t254737 = Value(array()); set(self, NM(3836), t254737, SITE(163598)); t254737; });
(void)({ const double t254738 = 0.0; set(self, NM(1326), Value(t254738), SITE(163599)); t254738; });
(void)({ const double t254739 = 0.0; set(self, NM(441), Value(t254739), SITE(163600)); t254739; });
(void)({ const Value t254740 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(516), t254740, SITE(163601)); t254740; });
return self;
}
// function 154816
Value w18159(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W9_107843 = num(c.fn->held_()[0]); const double H7_107844 = num(c.fn->held_()[1]); const double m3_107842 = num(c.fn->held_()[2]); const Value f3_107841 = c.fn->held_()[3]; const Value time_107839 = c.fn->held_()[4];  Value c2_107845 = c[0]; 
return ({ double t255715 = (num(({ const Value t255712 = get(get(self, NM(744), SITE(164475)), NM(505), SITE(164476)); truthy(t255712) ? t255712 : Value(0.0); })) * 0.2); f4791(c2_107845, Value((W9_107843 / 2.0)), (H7_107844 - 4.0), Value(m3_107842), f3_107841, time_107839, t255715, 0.0, ({ const Value t255714 = ({ const Value t255713 = get(get(self, NM(744), SITE(164477)), NM(296), SITE(164478)); !t255713.none() ? t255713 : get(self, NM(1119), SITE(164479)); }); !t255714.none() ? t255714 : Value(0.0); })); });
}
// able 154964
Value w18165(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_4975, undefined, nullptr, uint32_t(0));
}
// row5 156123
Value w18276(const Call& c) { (void)c;     Value cars6_108403 = c[0]; Value by3_108404 = c[1]; 
return ({ const Value t257631 = f5397(cars6_108403, by3_108404); ({ const Value t257632[] = {Value(function(w18277, "", 1, {}, 2))}; invoke(t257631, NM(206), SITE(166460), t257632, uint32_t(1)); }); });
}
// set 156152
Value w18287(const Call& c) { Globals& G = *now_; (void)c;     Value k_108419 = c[0]; Value v_108420 = c[1]; 
return ({ const Value t257667[] = {add(({ const Value t257668[] = {get(G.D8_5169, NM(219), SITE(166481))}; call(G.pre_5165, undefined, t257668, uint32_t(1)); }), k_108419), v_108420}; call(G.write_5163, undefined, t257667, uint32_t(2)); });
}
// chip2 156303
Value w18310(const Call& c) { (void)c;     Value p_108450 = c[0]; 
return glue({TX(14141), (truthy(get(p_108450, NM(13), SITE(166587))) ? glue({TX(14142), get(p_108450, NM(13), SITE(166584)), TX(14143), get(p_108450, NM(186), SITE(166585)), TX(14144)}) : get(p_108450, NM(186), SITE(166586))), TX(14145)});
}
// raceFuel 157692
Value w18432(const Call& c) { (void)c;     const Value t258980 = c[0]; needObject(t258980); Value t258981 = get(t258980, NM(2003), SITE(167777)); if (t258981.undef()) t258981 = Value(150.0); Value kw_108833 = t258981; Value t258982 = get(t258980, NM(2012), SITE(167778)); if (t258982.undef()) t258982 = Value(220.0); Value vmax_108834 = t258982; Value t258983 = get(t258980, NM(130), SITE(167779)); if (t258983.undef()) t258983 = Value(60.0); Value max13_108835 = t258983; Value metres_108836 = c[1]; 
return Value(Jmin(num(max13_108835), std::ceil((({ double t258984 = (0.215 * num(max13_108835)); (t258984 + ((((num(metres_108836) / 1000.0) * num(kw_108833)) * 0.32) / num(vmax_108834))); }) + 0.5))));
}
// constructor 157922
Value w18455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_108942 = c[0]; Value t259340 = c[1]; if (t259340.undef()) t259340 = Value(0.0); Value kg_108943 = t259340; 
Value q2_108944 = ({ const Value t259341 = f5451(i_108942); set(self, NM(779), t259341, SITE(168024)); t259341; });
(void)({ const Value t259343 = ({ const Value t259342 = kg_108943; truthy(t259342) ? t259342 : get(q2_108944, NM(2011), SITE(168025)); }); set(self, NM(2011), t259343, SITE(168026)); t259343; });
(void)({ const double t259344 = 1.0; set(self, NM(2075), Value(t259344), SITE(168027)); t259344; });
(void)({ const Value t259345 = self; invoke(t259345, NM(2665), SITE(168028), nullptr, uint32_t(0)); });
return self;
}
// lame 158128
Value w18469(const Call& c) { Globals& G = *now_; (void)c;     Value b_109000 = c[0]; 
return Value((truthy(({ const Value t259469 = get(b_109000, NM(3936), SITE(168139)); !truthy(t259469) ? t259469 : Value(!truthy(get(b_109000, NM(143), SITE(168140)))); })) ? ({ Value t259468 = get(b_109000, NM(2025), SITE(168136)); less(t259468, Value(G.IDLE3_5315), 1); }) : (less(get(b_109000, NM(296), SITE(168137)), Value(9.0), 0) || !looseEqual(get(b_109000, NM(762), SITE(168138)), null))));
}
// chatter 159744
Value w18606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109582 = c[0]; 
Value n3_109583 = get(self, NM(219), SITE(170313)); Value W9_109584 = get(self, NM(110), SITE(170314)); Value S44_109585 = get(self, NM(4003), SITE(170315));
if (truthy(({ const Value t261487 = ({ const Value t261486 = ({ const Value t261485 = ({ const bool t261484 = less(get(t_109582, NM(2515), SITE(170316)), Value(0.0), 1); t261484 ? Value(t261484) : lengthOf(get(self, NM(1482), SITE(170317)), SITE(170318)); }); truthy(t261485) ? t261485 : lengthOf(get(self, NM(142), SITE(170319)), SITE(170320)); }); truthy(t261486) ? t261486 : Value(less(get(self, NM(4007), SITE(170321)), Value(0.2), 1)); }); truthy(t261487) ? t261487 : get(self, NM(2379), SITE(170322)); }))) {
{
(void)({ const Value t261488 = add(get(self, NM(174), SITE(170323)), Value(2.0)); set(self, NM(4013), t261488, SITE(170324)); t261488; });
return undefined;
}
}
double step5_109586 = ({ double t261491 = ({ double t261490 = (9.0 + (16.0 * num(({ const Value t261489 = self; invoke(t261489, NM(1391), SITE(170325), nullptr, uint32_t(0)); })))); (t261490 / num(add(Value(0.35), get(self, NM(4002), SITE(170326))))); }); (t261491 * (1.0 + (num(get(n3_109583, NM(4014), SITE(170327))) * 0.55))); });
(void)({ const Value t261492 = add(get(self, NM(174), SITE(170328)), Value(step5_109586)); set(self, NM(4013), t261492, SITE(170329)); t261492; });
if (({ Value t261493 = get(n3_109583, NM(4014), SITE(170330)); less(t261493, Value((2.0 + (5.0 * num(get(self, NM(4002), SITE(170331)))))), 1); })) {
return undefined;
}
if (((((less(W9_109584, Value(0.5), 3) && (({ Value t261494 = get(self, NM(174), SITE(170332)); (num(t261494) - num(get(n3_109583, NM(4015), SITE(170333)))); }) > 55.0)) && !truthy(get(get(n3_109583, NM(2251), SITE(170334)), NM(1163), SITE(170335)))) && (({ Value t261495 = get(self, NM(563), SITE(170336)); (num(t261495) - num(get(get(self, NM(3036), SITE(170337)), NM(4012), SITE(170338)))); }) > 3.0)) && less(S44_109585, Value(1.0), 1))) {
{
(void)({ const double t261496 = 1.0; set(get(n3_109583, NM(2251), SITE(170339)), NM(1163), Value(t261496), SITE(170340)); t261496; });
(void)({ Value t261498 = get(self, NM(3036), SITE(170342)); ({ const Value t261497 = get(self, NM(563), SITE(170341)); set(t261498, NM(4012), t261497, SITE(170343)); t261497; }); });
({ const Value t261499 = n3_109583; const Value t261501 = get(t261499, NM(4014), SITE(170344)); const double t261502 = (num(t261501) + 1.0); set(t261499, NM(4014), Value(t261502), SITE(170345)); t261502; });
return ({ const Value t261503 = self; ({ const Value t261504[] = {Value(0.0), TX(14429), made(SHAPE(2566), {Value(0.3)})}; invoke(t261503, NM(1112), SITE(170346), t261504, uint32_t(3)); }); });
}
}
Value bag2_109587 = listed({TX(14422), TX(14422), TX(1183), TX(1183), TX(14436), TX(1403), TX(970), TX(1432)});
if (less(W9_109584, Value(0.3), 1)) {
(void)({ const Value t261505 = bag2_109587; ({ const Value t261506[] = {TX(1676), TX(14419), TX(1240)}; invoke(t261505, NM(2), SITE(170347), t261506, uint32_t(3)); }); });
}
if (less(W9_109584, Value(0.6), 1)) {
(void)({ const Value t261507 = bag2_109587; ({ const Value t261508[] = {TX(778), TX(14431), TX(1676)}; invoke(t261507, NM(2), SITE(170348), t261508, uint32_t(3)); }); });
}
({ const Value t261509 = n3_109583; const Value t261511 = get(t261509, NM(4014), SITE(170349)); const double t261512 = (num(t261511) + 1.0); set(t261509, NM(4014), Value(t261512), SITE(170350)); t261512; });
(void)({ const Value t261513 = self; ({ const Value t261514[] = {Value(0.0), element(bag2_109587, double(i32(({ Value t261516 = ({ const Value t261515 = self; invoke(t261515, NM(1391), SITE(170351), nullptr, uint32_t(0)); }); (num(t261516) * num(lengthOf(bag2_109587, SITE(170352)))); })) | i32(0.0))), made(SHAPE(2576), {Value(0.0), Value(true)})}; invoke(t261513, NM(1112), SITE(170353), t261514, uint32_t(3)); }); });
return undefined;
}
// function 160104
Value w18666(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_109773 = c.fn->held_()[0]; const Value m3_109772 = c.fn->held_()[1];  Value buf2_109775 = c[0]; 
(void)({ const bool t262143 = false; set(b_109773, NM(859), Value(t262143), SITE(170968)); t262143; });
if (truthy(({ const Value t262148 = ({ const Value t262146 = ({ const bool t262144 = !truthy(buf2_109775); t262144 ? Value(t262144) : get(b_109773, NM(2373), SITE(170969)); }); truthy(t262146) ? t262146 : Value(!truthy(({ const Value t262145 = self; invoke(t262145, NM(4052), SITE(170970), nullptr, uint32_t(0)); }))); }); truthy(t262148) ? t262148 : Value(({ Value t262147 = get(self, NM(2220), SITE(170971)); !equal(t262147, get(get(self, NM(140), SITE(170972)), NM(2220), SITE(170973))); })); }))) {
{
(void)({ const bool t262149 = true; set(b_109773, NM(2373), Value(t262149), SITE(170974)); t262149; });
return undefined;
}
}
Value c2_109776 = get(self, NM(2220), SITE(170975)); Value s2_109777 = ({ const Value t262150 = c2_109776; invoke(t262150, NM(4071), SITE(170976), nullptr, uint32_t(0)); }); Value g_109778 = ({ const Value t262151 = c2_109776; invoke(t262151, NM(4066), SITE(170977), nullptr, uint32_t(0)); });
(void)({ const Value t262152 = buf2_109775; set(s2_109777, NM(1788), t262152, SITE(170978)); t262152; });
(void)({ const bool t262153 = true; set(s2_109777, NM(1153), Value(t262153), SITE(170979)); t262153; });
(void)({ const Value t262154 = element(get(m3_109772, NM(1153), SITE(170980)), 0.0); set(s2_109777, NM(4080), t262154, SITE(170981)); t262154; });
(void)({ const Value t262155 = element(get(m3_109772, NM(1153), SITE(170982)), 1.0); set(s2_109777, NM(4081), t262155, SITE(170983)); t262155; });
(void)({ const double t262156 = 0.0; set(get(g_109778, NM(886), SITE(170984)), NM(114), Value(t262156), SITE(170985)); t262156; });
(void)({ const Value t262157 = s2_109777; ({ const Value t262158[] = {g_109778}; invoke(t262157, NM(4058), SITE(170986), t262158, uint32_t(1)); }); });
(void)({ const Value t262159 = g_109778; ({ const Value t262160[] = {(equal(get(buf2_109775, NM(4077), SITE(170989)), Value(1.0)) ? get(self, NM(62), SITE(170987)) : get(self, NM(158), SITE(170988)))}; invoke(t262159, NM(4058), SITE(170990), t262160, uint32_t(1)); }); });
(void)({ const Value t262161 = Value(function(w18667, "", 0, {g_109778, s2_109777}, 2)); set(s2_109777, NM(4078), t262161, SITE(170991)); t262161; });
(void)({ const Value t262162 = s2_109777; ({ const Value t262163[] = {Value(0.0), ({ Value t262167 = element(get(m3_109772, NM(1153), SITE(170992)), 0.0); add(t262167, Value(({ Value t262166 = ({ const Value t262164 = self; invoke(t262164, NM(1391), SITE(170993), nullptr, uint32_t(0)); }); (num(t262166) * ({ Value t262165 = element(get(m3_109772, NM(1153), SITE(170994)), 1.0); (num(t262165) - num(element(get(m3_109772, NM(1153), SITE(170995)), 0.0))); })); }))); })}; invoke(t262162, NM(1148), SITE(170996), t262163, uint32_t(2)); }); });
(void)({ const Value t262168 = s2_109777; set(b_109773, NM(1076), t262168, SITE(170997)); t262168; });
(void)({ const Value t262169 = g_109778; set(b_109773, NM(886), t262169, SITE(170998)); t262169; });
return undefined;
}
// function 160118
Value w18667(const Call& c) { (void)c;   const Value g_109778 = c.fn->held_()[0]; const Value s2_109777 = c.fn->held_()[1];   
{ try {
(void)({ const Value t262171 = g_109778; invoke(t262171, NM(3908), SITE(170999), nullptr, uint32_t(0)); });
(void)({ const Value t262172 = s2_109777; invoke(t262172, NM(3908), SITE(171000), nullptr, uint32_t(0)); });
}
 catch (Thrown& t262170) { (void)t262170; 
} }
return undefined;
}
// function 160258
Value w18719(const Call& c) { Globals& G = *now_; (void)c;     Value e_109860 = c[0]; 
return Value(({ double t262652 = ({ double t262650 = ({ double t262648 = ({ Value t262645 = ({ const Value t262643[] = {e_109860, TX(11889), TX(11890)}; call(G.at16_5367, undefined, t262643, uint32_t(3)); }); (num(t262645) * num(({ Value t262644 = get(e_109860, NM(549), SITE(171292)); add(t262644, Value((0.7 * num(get(e_109860, NM(426), SITE(171293)))))); }))); }); (t262648 * num(({ const Value t262646 = e_109860; ({ const Value t262647[] = {Value(80.0), Value(235.0)}; invoke(t262646, NM(652), SITE(171294), t262647, uint32_t(2)); }); }))); }); (t262650 * num(({ const Value t262649[] = {get(e_109860, NM(608), SITE(171295)), Value(10.0), Value(16.0)}; call(G.up3_5365, undefined, t262649, uint32_t(3)); }))); }); (t262652 * (truthy(({ const bool t262651 = equal(get(e_109860, NM(623), SITE(171296)), TX(11889)); t262651 ? Value(t262651) : get(e_109860, NM(1449), SITE(171297)); })) ? 1.0 : 0.0)); }));
}
// function 160283
Value w18742(const Call& c) { Globals& G = *now_; (void)c;     Value e_109883 = c[0]; 
return Value((({ double t262821 = ({ Value t262818 = ({ const Value t262815 = e_109883; ({ const Value t262816[] = {TX(618)}; invoke(t262815, NM(81), SITE(171378), t262816, uint32_t(1)); }); }); (num(t262818) * (truthy(({ const Value t262817[] = {e_109883, TX(2248), TX(488)}; call(G.at16_5367, undefined, t262817, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t262821 * num(({ const Value t262819 = e_109883; ({ const Value t262820[] = {Value((-3.0)), Value(3.0)}; invoke(t262819, NM(624), SITE(171379), t262820, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160574
Value w18963(const Call& c) { (void)c;     Value e_110112 = c[0]; 
return Value((({ double t264234 = ({ Value t264231 = ({ const Value t264227 = e_110112; ({ const Value t264228[] = {TX(24), TX(600), TX(2103), TX(2057)}; invoke(t264227, NM(81), SITE(172053), t264228, uint32_t(4)); }); }); (num(t264231) * num(add(({ const Value t264229 = e_110112; ({ const Value t264230[] = {Value((-6.0)), Value(0.0)}; invoke(t264229, NM(624), SITE(172054), t264230, uint32_t(2)); }); }), Value(0.3)))); }); (t264234 * num(({ const Value t264232 = e_110112; ({ const Value t264233[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t264232, NM(652), SITE(172055), t264233, uint32_t(3)); }); }))); }) * 1.2));
}
// function 160606
Value w18992(const Call& c) { (void)c;     Value e_110141 = c[0]; 
return Value((({ Value t264398 = ({ const Value t264394 = e_110141; ({ const Value t264395[] = {TX(486), TX(600), TX(2057)}; invoke(t264394, NM(81), SITE(172158), t264395, uint32_t(3)); }); }); (num(t264398) * num(({ const Value t264396 = e_110141; ({ const Value t264397[] = {Value((-2.0)), Value(3.0)}; invoke(t264396, NM(624), SITE(172159), t264397, uint32_t(2)); }); }))); }) * 1.1));
}
// cools 161135
Value w19111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110445 = c[0]; Value dt_110446 = c[1]; 
Value t_110447 = get(self, NM(174), SITE(173224));
if (truthy(get(o_110445, NM(2543), SITE(173225)))) {
{
(void)({ const double t265712 = Jmin(1.0, num(({ Value t265711 = ({ const Value t265710 = get(self, NM(585), SITE(173226)); truthy(t265710) ? t265710 : Value(0.0); }); add(t265711, Value((num(dt_110446) / 90.0))); }))); set(self, NM(585), Value(t265712), SITE(173227)); t265712; });
(void)({ const Value t265715 = ({ Value t265714 = add(t_110447, Value(7.0)); add(t265714, Value((6.0 * num(({ const Value t265713 = self; invoke(t265713, NM(1391), SITE(173228), nullptr, uint32_t(0)); }))))); }); set(self, NM(4115), t265715, SITE(173229)); t265715; });
return undefined;
}
}
if (!less(get(self, NM(585), SITE(173230)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t265717 = Jmax(0.0, ({ Value t265716 = get(self, NM(585), SITE(173231)); (num(t265716) - (num(dt_110446) / 190.0)); })); set(self, NM(585), Value(t265717), SITE(173232)); t265717; });
if (((less(get(self, NM(757), SITE(173233)), Value(2.0), 0) || less(get(self, NM(585), SITE(173234)), Value(0.12), 0)) || less(t_110447, ({ const Value t265718 = get(self, NM(4115), SITE(173235)); !t265718.none() ? t265718 : Value(0.0); }), 0))) {
return undefined;
}
Value k_110448 = ({ Value t265721 = ({ const Value t265719 = self; ({ const Value t265720[] = {TX(14507)}; invoke(t265719, NM(4111), SITE(173236), t265720, uint32_t(1)); }); }); element(t265721, (less(get(self, NM(585), SITE(173237)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t265725 = ({ Value t265724 = add(t_110447, Value(15.0)); add(t265724, Value(({ double t265723 = (30.0 * (1.0 - num(get(self, NM(585), SITE(173238))))); (t265723 * num(add(Value(1.0), ({ const Value t265722 = self; invoke(t265722, NM(1391), SITE(173239), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(4115), t265725, SITE(173240)); t265725; });
if (truthy(k_110448)) {
{
(void)({ Value t265727; t265727 = ({ const Value t265728 = get(self, NM(171), SITE(173241)); const Value t265729 = get(t265728, NM(4045), SITE(173242)); if (t265729.none()) goto L265726; ({ const Value t265730[] = {k_110448, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(585), SITE(173243)))))))}; call(t265729, t265728, t265730, uint32_t(2)); }); }); L265726: t265727; });
(void)({ Value t265732; t265732 = ({ const Value t265733 = self; const Value t265734 = get(t265733, NM(2104), SITE(173244)); if (t265734.none()) goto L265731; ({ const Value t265735[] = {made(SHAPE(2604), {t_110447, k_110448})}; call(t265734, t265733, t265735, uint32_t(1)); }); }); L265731: t265732; });
}
}
return undefined;
}
// tune 161704
Value w19166(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_110671 = c[0]; 
bool close3_110672 = less(get(self, NM(450), SITE(174080)), Value(0.02), 1); Value soon2_110673 = ({ const bool t266622 = close3_110672; t266622 ? Value(t266622) : ({ const Value t266620 = listed({TX(63), TX(265), TX(3025), TX(40), TX(622), TX(1107), TX(490), TX(1108)}); ({ const Value t266621[] = {state4_110671}; invoke(t266620, NM(443), SITE(174081), t266621, uint32_t(1)); }); }); }); Value m3_110674 = get(self, NM(219), SITE(174082));
if (less(get(self, NM(2552), SITE(174083)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t266626 = ({ const bool t266623 = !truthy(m3_110674); !t266623 ? Value(t266623) : soon2_110673; }); !truthy(t266626) ? t266626 : Value(({ Value t266625 = get(self, NM(174), SITE(174084)); less(t266625, ({ const Value t266624 = get(self, NM(4139), SITE(174085)); !t266624.none() ? t266624 : Value((-1.0)); }), 1); })); }))) {
{
Value k_110675 = ({ const Value t266627 = self; invoke(t266627, NM(1137), SITE(174086), nullptr, uint32_t(0)); });
if (!truthy(k_110675)) {
return undefined;
}
Value l_110676 = ({ const Value t266628 = get(element(get(self, NM(4125), SITE(174087)), k_110675), NM(638), SITE(174088)); truthy(t266628) ? t266628 : listed({Value(0.0)}); });
(void)({ const Value t266631 = made(SHAPE(2634), {k_110675, (truthy(get(self, NM(1449), SITE(174091))) ? Value(0.0) : element(l_110676, double(i32(({ Value t266630 = ({ const Value t266629 = self; invoke(t266629, NM(1391), SITE(174089), nullptr, uint32_t(0)); }); (num(t266630) * num(lengthOf(l_110676, SITE(174090)))); })) | i32(0.0)))), Value(true)}); set(self, NM(219), t266631, SITE(174092)); t266631; });
(void)({ const bool t266632 = false; set(self, NM(1449), Value(t266632), SITE(174093)); t266632; });
if (truthy(({ const Value t266633 = self; invoke(t266633, NM(4052), SITE(174094), nullptr, uint32_t(0)); }))) {
(void)({ const Value t266634 = self; ({ const Value t266635[] = {add(TX(14547), k_110675)}; invoke(t266634, NM(1329), SITE(174095), t266635, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t266636 = m3_110674; !truthy(t266636) ? t266636 : Value(close3_110672); }))) {
{
(void)({ const Value t266637 = null; set(self, NM(1144), t266637, SITE(174096)); t266637; });
if (truthy(get(m3_110674, NM(859), SITE(174097)))) {
{
if (truthy(({ const Value t266639 = get(self, NM(140), SITE(174098)); !truthy(t266639) ? t266639 : Value(!truthy(({ const Value t266638 = self; invoke(t266638, NM(780), SITE(174099), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t266640 = false; set(m3_110674, NM(859), Value(t266640), SITE(174100)); t266640; });
(void)({ const Value t266641 = get(self, NM(174), SITE(174101)); set(m3_110674, NM(123), t266641, SITE(174102)); t266641; });
(void)({ const double t266645 = ({ Value t266644 = ({ Value t266643 = get(self, NM(174), SITE(174103)); add(t266643, get(({ Value t266642 = get(self, NM(4125), SITE(174104)); element(t266642, get(m3_110674, NM(152), SITE(174105))); }), NM(103), SITE(174106))); }); (num(t266644) - num(get(m3_110674, NM(81), SITE(174107)))); }); set(m3_110674, NM(428), Value(t266645), SITE(174108)); t266645; });
(void)({ Value t266647; t266647 = ({ const Value t266648 = self; const Value t266649 = get(t266648, NM(2104), SITE(174109)); if (t266649.none()) goto L266646; ({ const Value t266650[] = {made(SHAPE(2635), {get(self, NM(174), SITE(174110)), get(m3_110674, NM(152), SITE(174111)), get(m3_110674, NM(81), SITE(174112))})}; call(t266649, t266648, t266650, uint32_t(1)); }); }); L266646: t266647; });
(void)({ const Value t266651 = self; ({ const Value t266652[] = {m3_110674}; invoke(t266651, NM(1133), SITE(174113), t266652, uint32_t(1)); }); });
}
} else {
if (({ Value t266653 = get(self, NM(174), SITE(174114)); less(t266653, add(get(m3_110674, NM(428), SITE(174115)), Value(1.4)), 1); })) {
{
(void)({ const Value t266654 = null; set(self, NM(219), t266654, SITE(174116)); t266654; });
(void)({ const bool t266655 = true; set(self, NM(1449), Value(t266655), SITE(174117)); t266655; });
}
}
}
}
} else {
if (truthy(({ const Value t266657 = ({ const Value t266656 = m3_110674; !truthy(t266656) ? t266656 : Value(!close3_110672); }); !truthy(t266657) ? t266657 : Value(!truthy(get(m3_110674, NM(859), SITE(174118)))); }))) {
{
(void)({ const Value t266659 = self; Value t266658 = get(t266659, NM(1144), SITE(174119)); if (t266658.none()) { t266658 = get(self, NM(174), SITE(174121)); set(t266659, NM(1144), t266658, SITE(174120)); } t266658; });
if ((({ Value t266660 = get(self, NM(174), SITE(174122)); (num(t266660) - num(get(self, NM(1144), SITE(174123)))); }) > 2.5)) {
{
(void)({ const Value t266661 = self; ({ const Value t266662[] = {Value(0.5)}; invoke(t266661, NM(4129), SITE(174124), t266662, uint32_t(1)); }); });
(void)({ const Value t266663 = null; set(self, NM(1144), t266663, SITE(174125)); t266663; });
}
}
}
}
}
}
return undefined;
}
// function 161740
Value w19169(const Call& c) { (void)c;   const Value H7_110677 = c.fn->held_()[0];  Value k2_110689 = c[0]; 
return element(H7_110677, k2_110689);
}
// function 162151
Value w19215(const Call& c) { (void)c;   const Value old3_110865 = c.fn->held_()[0]; const Value o2_110866 = c.fn->held_()[1];   
{ try {
(void)({ const Value t267334 = old3_110865; invoke(t267334, NM(3908), SITE(174816), nullptr, uint32_t(0)); });
(void)({ const Value t267335 = o2_110866; invoke(t267335, NM(3908), SITE(174817), nullptr, uint32_t(0)); });
}
 catch (Thrown& t267333) { (void)t267333; 
} }
return undefined;
}
// bedOn 162186
static Sleeper g19217(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_110871 = c[0]; 
Value id_110872 = k_110871; Value c2_110873 = get(self, NM(2220), SITE(174829)); Value b_110874 = ({ Value t267343 = get(self, NM(518), SITE(174831)); Value t267344 = k_110871; ({ const Value t267342 = made(SHAPE(2644), {k_110871, get(self, NM(174), SITE(174830))}); put(t267343, t267344, t267342); t267342; }); }); Value dr_110875 = ({ Value t267346; t267346 = ({ const Value t267348 = ({ Value t267347 = get(self, NM(1530), SITE(174832)); element(t267347, k_110871); }); if (t267348.none()) goto L267345; get(t267348, NM(473), SITE(174833)); }); L267345: t267346; });
if (truthy(dr_110875)) {
(void)(k_110871 = (equal(get(dr_110875, NM(152), SITE(174835)), TX(4092)) ? null : get(dr_110875, NM(152), SITE(174834))));
} else {
if (!truthy(({ Value t267349 = get(self, NM(4001), SITE(174836)); element(t267349, k_110871); }))) {
(void)(k_110871 = element(({ const Value t267350 = self; ({ const Value t267351[] = {k_110871}; invoke(t267350, NM(3126), SITE(174837), t267351, uint32_t(1)); }); }), 0.0));
}
}
Value tune_110876 = (equal(({ Value t267357; t267357 = ({ const Value t267358 = dr_110875; if (t267358.none()) goto L267356; get(t267358, NM(152), SITE(174842)); }); L267356: t267357; }), TX(4092)) ? ({ const Value t267354 = ({ const Value t267352 = global(NM(50), SITE(174838)); ({ const Value t267353[] = {get(self, NM(4125), SITE(174839))}; invoke(t267352, NM(112), SITE(174840), t267353, uint32_t(1)); }); }); ({ const Value t267355[] = {Value(function(w19218, "", 1, {self}, 2))}; invoke(t267354, NM(70), SITE(174841), t267355, uint32_t(1)); }); }) : null); Value m3_110877 = (truthy(tune_110876) ? made(SHAPE(2645), {listed({Value(1.0), Value(80.0)})}) : ({ Value t267359 = get(self, NM(4001), SITE(174843)); element(t267359, k_110871); }));
if (truthy(({ const bool t267361 = !truthy(m3_110877); t267361 ? Value(t267361) : ({ const Value t267360 = tune_110876; !truthy(t267360) ? t267360 : Value(!truthy(lengthOf(tune_110876, SITE(174844)))); }); }))) {
{
(void)({ const Value t267362 = add(get(self, NM(174), SITE(174845)), Value(60.0)); set(b_110874, NM(1691), t267362, SITE(174846)); t267362; });
co_return undefined;
}
}
Value buf2_110878 = (co_await Wait{({ const Value t267363 = self; ({ const Value t267364[] = {(truthy(tune_110876) ? add(TX(14547), element(tune_110876, ({ double t267365 = std::fabs(Jround(num(get(dr_110875, NM(7), SITE(174847))))); Jmod(t267365, num(lengthOf(tune_110876, SITE(174848)))); }))) : k_110871)}; invoke(t267363, NM(4070), SITE(174849), t267364, uint32_t(1)); }); })});
(void)({ id_110872; undefined; });
if (truthy(({ const Value t267366 = get(b_110874, NM(2373), SITE(174850)); truthy(t267366) ? t267366 : Value(!equal(c2_110873, get(self, NM(2220), SITE(174851)))); }))) {
co_return undefined;
}
if (!truthy(buf2_110878)) {
{
(void)({ const Value t267367 = add(get(self, NM(174), SITE(174852)), Value(20.0)); set(b_110874, NM(1691), t267367, SITE(174853)); t267367; });
co_return undefined;
}
}
if (truthy(({ const Value t267370 = dr_110875; truthy(t267370) ? t267370 : ({ const Value t267368 = get(get(self, NM(4128), SITE(174854)), NM(4090), SITE(174855)); ({ const Value t267369[] = {Value(function(w19219, "", 1, {b_110874}, 2))}; invoke(t267368, NM(73), SITE(174856), t267369, uint32_t(1)); }); }); }))) {
co_return ({ const Value t267371 = self; ({ const Value t267372[] = {b_110874, buf2_110878, ({ const Value t267373 = get(m3_110877, NM(1153), SITE(174857)); truthy(t267373) ? t267373 : listed({Value(0.02), Value((num(get(buf2_110878, NM(4075), SITE(174858))) - 0.02))}); }), dr_110875}; invoke(t267371, NM(62), SITE(174859), t267372, uint32_t(4)); }); });
}
Value s2_110879 = ({ const Value t267374 = c2_110873; invoke(t267374, NM(4071), SITE(174860), nullptr, uint32_t(0)); }); Value g_110880 = ({ const Value t267375 = c2_110873; invoke(t267375, NM(4066), SITE(174861), nullptr, uint32_t(0)); }); const Value t267376 = listOf(get(m3_110877, NM(1153), SITE(174862))); Value i_110881 = element(t267376, 0.0); Value o_110882 = element(t267376, 1.0);
(void)({ const Value t267377 = buf2_110878; set(s2_110879, NM(1788), t267377, SITE(174863)); t267377; });
(void)({ const bool t267378 = true; set(s2_110879, NM(1153), Value(t267378), SITE(174864)); t267378; });
(void)({ const Value t267379 = i_110881; set(s2_110879, NM(4080), t267379, SITE(174865)); t267379; });
(void)({ const Value t267380 = o_110882; set(s2_110879, NM(4081), t267380, SITE(174866)); t267380; });
(void)({ const double t267381 = 0.0; set(get(g_110880, NM(886), SITE(174867)), NM(114), Value(t267381), SITE(174868)); t267381; });
Value end2_110883 = s2_110879;
if (truthy(get(self, NM(1135), SITE(174869)))) {
{
(void)(end2_110883 = ({ const Value t267382 = c2_110873; invoke(t267382, NM(4067), SITE(174870), nullptr, uint32_t(0)); }));
(void)({ const Value t267383 = TX(14441); set(end2_110883, NM(199), t267383, SITE(174871)); t267383; });
(void)({ const double t267384 = 420.0; set(get(end2_110883, NM(4068), SITE(174872)), NM(114), Value(t267384), SITE(174873)); t267384; });
(void)({ const Value t267385 = s2_110879; ({ const Value t267386[] = {end2_110883}; invoke(t267385, NM(4058), SITE(174874), t267386, uint32_t(1)); }); });
}
}
(void)({ const Value t267387 = end2_110883; ({ const Value t267388[] = {g_110880}; invoke(t267387, NM(4058), SITE(174875), t267388, uint32_t(1)); }); });
(void)({ const Value t267389 = g_110880; ({ const Value t267390[] = {get(self, NM(2393), SITE(174876))}; invoke(t267389, NM(4058), SITE(174877), t267390, uint32_t(1)); }); });
(void)({ const Value t267391 = Value(function(w19220, "", 0, {g_110880, s2_110879}, 2)); set(s2_110879, NM(4078), t267391, SITE(174878)); t267391; });
(void)({ const Value t267392 = s2_110879; ({ const Value t267393[] = {Value(0.0), add(i_110881, Value(({ Value t267395 = ({ const Value t267394 = self; invoke(t267394, NM(1391), SITE(174879), nullptr, uint32_t(0)); }); (num(t267395) * (num(o_110882) - num(i_110881))); })))}; invoke(t267392, NM(1148), SITE(174880), t267393, uint32_t(2)); }); });
(void)({ const Value t267396 = s2_110879; set(b_110874, NM(1076), t267396, SITE(174881)); t267396; });
(void)({ const Value t267397 = g_110880; set(b_110874, NM(886), t267397, SITE(174882)); t267397; });
co_return undefined;
}
Value w19217(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19217(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 163006
Value w19363(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t268736 = listOf(c[0]); Value w_111340 = element(t268736, 0.0); Value c2_111341 = element(t268736, 1.0); 
return Value((({ Value t268738 = get(c2_111341, NM(110), SITE(175988)); less(t268738, add(({ Value t268737 = G.LIMIT_5432; element(t268737, get(get(self, NM(76), SITE(175989)), NM(110), SITE(175990))); }), Value(0.001)), 1); }) || !truthy(({ const Value t268739 = self; ({ const Value t268740[] = {({ Value t268741 = add(w_111340, TX(67)); add(t268741, get(c2_111341, NM(91), SITE(175991))); })}; invoke(t268739, NM(2941), SITE(175992), t268740, uint32_t(1)); }); }))));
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
// steady 165628
Value w19607(const Call& c) { Globals& G = *now_; (void)c;     Value h4_112669 = c[0]; Value idle5_112670 = c[1]; Value revs_112671 = c[2]; 
return (truthy(({ const Value t272150 = get(get(h4_112669, NM(219), SITE(178908)), NM(1576), SITE(178909)); truthy(t272150) ? t272150 : Value((!equal(get(get(h4_112669, NM(219), SITE(178910)), NM(1913), SITE(178911)), TX(2398)) && !equal(get(get(h4_112669, NM(219), SITE(178912)), NM(1913), SITE(178913)), TX(616)))); })) ? null : (truthy(idle5_112670) ? listed({TX(14667), TX(2)}) : (truthy(get(h4_112669, NM(2059), SITE(178907))) ? null : (equal(get(get(h4_112669, NM(219), SITE(178905)), NM(1913), SITE(178906)), TX(2398)) ? listed({glue({get(get(h4_112669, NM(1831), SITE(178900)), NM(91), SITE(178901)), TX(14668), ({ const Value t272147[] = {get(get(h4_112669, NM(219), SITE(178902)), NM(1145), SITE(178903))}; call(G.NTH_5473, undefined, t272147, uint32_t(1)); })}), TX(2)}) : listed({(truthy(({ const Value t272149 = revs_112671; !truthy(t272149) ? t272149 : Value(({ Value t272148 = get(h4_112669, NM(677), SITE(178904)); less(t272148, Value(G.CALL_5474), 2); })); })) ? TX(14669) : TX(14670)), TX(2)})))));
}
// walls 165916
Value w19636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_112774 = c[0]; Value mid6_112775 = c[1]; Value t272461 = c[2]; if (t272461.undef()) t272461 = Value(0.0); Value e_112776 = t272461; 
return ({ const Value t272466 = ({ const Value t272462[] = {kind3_112774, mid6_112775, ({ Value t272464; t272464 = ({ const Value t272465 = get(get(self, NM(4), SITE(179281)), NM(104), SITE(179282)); if (t272465.none()) goto L272463; get(t272465, NM(80), SITE(179283)); }); L272463: t272464; })}; call(G.solidAt_1773, undefined, t272462, uint32_t(3)); }); ({ const Value t272467[] = {Value(function(w19637, "", 1, {e_112776}, 2))}; invoke(t272466, NM(16), SITE(179284), t272467, uint32_t(1)); }); });
}
// step 167574
Value w19756(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t274780 = c[0]; needObject(t274780); Value world_113457 = get(t274780, NM(515), SITE(181463)); Value here3_113458 = get(t274780, NM(504), SITE(181464)); Value pos_113459 = get(t274780, NM(1912), SITE(181465)); Value v_113460 = get(t274780, NM(296), SITE(181466)); Value t274781 = get(t274780, NM(271), SITE(181467)); if (t274781.undef()) t274781 = Value(0.0); Value side8_113461 = t274781; Value t274782 = get(t274780, NM(149), SITE(181468)); if (t274782.undef()) t274782 = Value(1.3); Value front7_113462 = t274782; Value t274783 = get(t274780, NM(2649), SITE(181469)); if (t274783.undef()) t274783 = Value(0.016); Value dt_113463 = t274783; Value T6_113464 = get(t274780, NM(843), SITE(181470)); Value t274784 = get(t274780, NM(559), SITE(181471)); if (t274784.undef()) t274784 = Value(0.0); Value white2_113465 = t274784; Value t274785 = get(t274780, NM(729), SITE(181472)); if (t274785.undef()) t274785 = Value(0.0); Value wet7_113466 = t274785; Value t274786 = get(t274780, NM(442), SITE(181473)); if (t274786.undef()) t274786 = Value(false); Value off3_113467 = t274786; Value t274787 = get(t274780, NM(781), SITE(181474)); if (t274787.undef()) t274787 = null; Value exit_113468 = t274787; Value t274788 = get(t274780, NM(110), SITE(181475)); if (t274788.undef()) t274788 = Value(false); Value wild3_113469 = t274788; Value t274789 = get(t274780, NM(2706), SITE(181476)); if (t274789.undef()) t274789 = Value(1.7); Value hz_113470 = t274789; Value t274790 = get(t274780, NM(435), SITE(181477)); if (t274790.undef()) t274790 = Value(2.6); Value wb_113471 = t274790; Value send2_113472 = c[1]; 
if ((Jmod(num(get(self, NM(126), SITE(181478))), 240.0) == 239.0)) {
(void)({ const Value t274791 = Value(object()); set(self, NM(2253), t274791, SITE(181479)); t274791; });
}
Value say6_113473 = Value(function(w19757, "say6", 2, {send2_113472, self}, 2)); Value made5_113474 = get(here3_113458, NM(93), SITE(181480)); bool slabs2_113475 = (equal(made5_113474, TX(46)) && ({ Value t274792 = get(here3_113458, NM(725), SITE(181481)); !equal(t274792, ({ 0.0; undefined; })); })); Value away3_113476 = ({ const Value t274793 = off3_113467; truthy(t274793) ? t274793 : Value((less(get(T6_113464, NM(143), SITE(181482)), Value((-0.6)), 0) && (std::fabs(num(v_113460)) < 3.0))); });
(void)({ const Value t274794[] = {Value(110.0), (slabs2_113475 ? Value(1.0) : ({ const Value t274795 = element(G.GROUND_5583, made5_113474); !t274795.none() ? t274795 : Value(0.0); }))}; call(say6_113473, undefined, t274794, uint32_t(2)); });
Value at19_113477 = add(pos_113459, front7_113462); bool calm2_113478 = (((((!slabs2_113475 && !truthy(away3_113476)) && less(white2_113465, Value(0.4), 0)) && !equal(made5_113474, TX(42))) && !equal(made5_113474, TX(613))) && (std::fabs(num(v_113460)) > 2.0));
if (((({ Value t274796 = get(self, NM(452), SITE(181483)); !equal(t274796, ({ 0.0; undefined; })); }) && less(at19_113477, get(self, NM(452), SITE(181484)), 3)) && !truthy(get(self, NM(860), SITE(181485))))) {
{
(void)({ const bool t274798 = ({ const bool t274797 = true; set(self, NM(520), Value(t274797), SITE(181486)); t274797; }); set(self, NM(860), Value(t274798), SITE(181487)); t274798; });
(void)({ const Value t274799 = get(self, NM(3197), SITE(181488)); ({ const Value t274800[] = {Value(0.25), Value(0.0), made(SHAPE(2733), {v_113460, hz_113470, wb_113471, Value(false)})}; invoke(t274799, NM(4229), SITE(181489), t274800, uint32_t(3)); }); });
}
}
if ((({ Value t274801 = get(self, NM(452), SITE(181490)); !equal(t274801, ({ 0.0; undefined; })); }) && ((less(at19_113477, add(get(self, NM(452), SITE(181491)), Value(14.0)), 1) || less(at19_113477, Value((num(get(self, NM(452), SITE(181492))) - 60.0)), 0)) || !calm2_113478))) {
(void)({ const Value t274802 = ({ 0.0; undefined; }); set(self, NM(452), t274802, SITE(181493)); t274802; });
}
if ((((calm2_113478 && ({ Value t274803 = get(self, NM(452), SITE(181494)); equal(t274803, ({ 0.0; undefined; })); })) && less(v_113460, Value(0.0), 1)) && !less(get(self, NM(698), SITE(181495)), Value(0.0), 1))) {
{
Value e_113490 = element(({ const Value t274805 = ({ const Value t274804[] = {world_113457}; call(G.ageOf_1930, undefined, t274804, uint32_t(1)); }); ({ const Value t274806[] = {add(at19_113477, Value(1.0)), ({ Value t274807 = add(at19_113477, Value(4.0)); add(t274807, Value((num(v_113460) * 0.2))); })}; invoke(t274805, NM(3337), SITE(181496), t274806, uint32_t(2)); }); }), 0.0);
if (!equal(e_113490, ({ 0.0; undefined; }))) {
{
(void)({ const Value t274808 = e_113490; set(self, NM(452), t274808, SITE(181497)); t274808; });
(void)({ const bool t274809 = false; set(self, NM(860), Value(t274809), SITE(181498)); t274809; });
(void)({ const double t274810 = 9.0; set(self, NM(698), Value(t274810), SITE(181499)); t274810; });
(void)({ const Value t274811[] = {Value(111.0), Value(40.0)}; call(say6_113473, undefined, t274811, uint32_t(2)); });
(void)({ const Value t274812[] = {Value(112.0), Value((num(e_113490) - num(at19_113477)))}; call(send2_113472, undefined, t274812, uint32_t(2)); });
}
}
}
}
(void)({ const double t274814 = Jmax(0.0, (num(({ const Value t274813 = get(self, NM(698), SITE(181500)); truthy(t274813) ? t274813 : Value(0.0); })) - num(dt_113463))); set(self, NM(698), Value(t274814), SITE(181501)); t274814; });
{
Value s2_113491 = add(pos_113459, front7_113462); Value w_113492 = get(self, NM(1313), SITE(181502));
(void)({ const Value t274815 = s2_113491; set(self, NM(1313), t274815, SITE(181503)); t274815; });
if (((((calm2_113478 && less(v_113460, Value(0.0), 1)) && !equal(w_113492, ({ 0.0; undefined; }))) && less(s2_113491, w_113492, 1)) && ((num(s2_113491) - num(w_113492)) < 6.0))) {
{
Value A3_113493 = ({ const Value t274816[] = {world_113457}; call(G.ageOf_1930, undefined, t274816, uint32_t(1)); }); Value hard_113494 = ({ const Value t274817 = A3_113493; ({ const Value t274818[] = {w_113492, s2_113491, side8_113461, Value((less(wb_113471, Value(1.8), 0) && less(hz_113470, Value(4.0), 0)))}; invoke(t274817, NM(360), SITE(181504), t274818, uint32_t(4)); }); });
if (less(hard_113494, Value(0.0), 1)) {
{
if (!((num(s2_113491) - num(get(self, NM(2139), SITE(181505)))) < 0.6)) {
(void)({ const Value t274819 = get(self, NM(3197), SITE(181506)); ({ const Value t274820[] = {Value((0.3 + (0.7 * num(({ const Value t274821[] = {Value(((num(hard_113494) - 0.35) / 0.75))}; call(G.clamp37_5585, undefined, t274821, uint32_t(1)); }))))), get(A3_113493, NM(1633), SITE(181507)), made(SHAPE(2734), {v_113460, hz_113470, wb_113471})}; invoke(t274819, NM(4229), SITE(181508), t274820, uint32_t(3)); }); });
}
(void)({ const Value t274822 = s2_113491; set(self, NM(2139), t274822, SITE(181509)); t274822; });
}
}
if ((less(hard_113494, Value(0.0), 1) && !less(get(self, NM(2169), SITE(181510)), Value(0.0), 1))) {
{
(void)({ const bool t274823 = true; set(self, NM(520), Value(t274823), SITE(181511)); t274823; });
(void)({ const double t274824 = 0.09; set(self, NM(2169), Value(t274824), SITE(181512)); t274824; });
(void)({ const Value t274825[] = {Value(131.0), Value((Jround(({ double t274827 = (100.0 * num(hard_113494)); (t274827 * num(({ const Value t274826[] = {Value((num(v_113460) / 12.0)), Value(0.45), Value(1.0)}; call(G.clamp37_5585, undefined, t274826, uint32_t(3)); }))); })) / 100.0))}; call(send2_113472, undefined, t274825, uint32_t(2)); });
}
}
}
}
(void)({ const double t274829 = Jmax(0.0, (num(({ const Value t274828 = get(self, NM(2169), SITE(181513)); truthy(t274828) ? t274828 : Value(0.0); })) - num(dt_113463))); set(self, NM(2169), Value(t274829), SITE(181514)); t274829; });
}
(void)({ const Value t274830[] = {Value(111.0), Value((slabs2_113475 ? G.JOINT3_5586 : (({ Value t274831 = get(self, NM(452), SITE(181515)); !equal(t274831, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say6_113473, undefined, t274830, uint32_t(2)); });
if ((slabs2_113475 && (({ Value t274832 = get(self, NM(725), SITE(181516)); !equal(t274832, get(here3_113458, NM(725), SITE(181517))); }) || (Jmod(num(get(self, NM(126), SITE(181518))), 90.0) == 0.0)))) {
{
double x_113495 = ({ Value t274833 = add(pos_113459, front7_113462); (num(t274833) - num(get(here3_113458, NM(725), SITE(181519)))); });
(void)({ const Value t274834[] = {Value(112.0), Value(({ double t274837 = G.JOINT3_5586; (t274837 - ({ double t274836 = ({ double t274835 = Jmod(x_113495, G.JOINT3_5586); (t274835 + G.JOINT3_5586); }); Jmod(t274836, G.JOINT3_5586); })); }))}; call(send2_113472, undefined, t274834, uint32_t(2)); });
}
}
{
Value j_113496 = (slabs2_113475 ? Value(std::floor(({ double t274839 = ({ Value t274838 = add(pos_113459, front7_113462); (num(t274838) - num(get(here3_113458, NM(725), SITE(181520)))); }); (t274839 / G.JOINT3_5586); }))) : ({ 0.0; undefined; }));
if (((!equal(j_113496, ({ 0.0; undefined; })) && ({ Value t274840 = get(self, NM(420), SITE(181521)); !equal(t274840, ({ 0.0; undefined; })); })) && !equal(j_113496, get(self, NM(420), SITE(181522))))) {
(void)({ const bool t274841 = true; set(self, NM(520), Value(t274841), SITE(181523)); t274841; });
}
(void)({ const Value t274842 = j_113496; set(self, NM(420), t274842, SITE(181524)); t274842; });
}
(void)({ const Value t274843 = (slabs2_113475 ? get(here3_113458, NM(725), SITE(181525)) : ({ 0.0; undefined; })); set(self, NM(725), t274843, SITE(181526)); t274843; });
({ const Value t274844 = self; const Value t274846 = get(t274844, NM(126), SITE(181527)); const double t274847 = (num(t274846) + 1.0); set(t274844, NM(126), Value(t274847), SITE(181528)); t274847; });
Value wide4_113479 = (truthy(({ const Value t274848 = away3_113476; !truthy(t274848) ? t274848 : exit_113468; })) ? get(exit_113468, NM(1413), SITE(181529)) : Value(0.0)); Value beside8_113480 = (truthy(({ const Value t274855 = ({ const Value t274854 = ({ const bool t274853 = less(wide4_113479, Value(0.0), 1); t274853 ? Value(t274853) : away3_113476; }); truthy(t274854) ? t274854 : get(here3_113458, NM(726), SITE(181532)); }); truthy(t274855) ? t274855 : get(here3_113458, NM(695), SITE(181533)); })) ? Value(0.0) : ({ const Value t274852 = ({ Value t274850; t274850 = ({ const Value t274851 = get(T6_113464, NM(1064), SITE(181530)); if (t274851.none()) goto L274849; get(t274851, NM(1415), SITE(181531)); }); L274849: t274850; }); truthy(t274852) ? t274852 : Value(0.0); })); Value kind3_113481 = ((less(wide4_113479, Value(0.0), 1) || less(beside8_113480, Value(0.0), 1)) ? ({ const Value t274856[] = {world_113457, pos_113459, made(SHAPE(1881), {white2_113465, wet7_113466})}; call(G.verge2_7633, undefined, t274856, uint32_t(3)); }) : get(self, NM(83), SITE(181534))); Value R6_113482 = ({ const Value t274857 = get(self, NM(92), SITE(181535)); ({ const Value t274858[] = {made(SHAPE(2735), {pos_113459, v_113460, (truthy(off3_113467) ? Value(0.0) : side8_113461), beside8_113480, ({ const Value t274863 = ({ const bool t274862 = less(beside8_113480, Value(0.0), 1); !t274862 ? Value(t274862) : ({ Value t274860; t274860 = ({ const Value t274861 = get(T6_113464, NM(1064), SITE(181536)); if (t274861.none()) goto L274859; get(t274861, NM(64), SITE(181537)); }); L274859: t274860; }); }); truthy(t274863) ? t274863 : Value(0.0); }), kind3_113481, dt_113463, wild3_113469, Value(!!truthy(({ Value t274865; t274865 = ({ const Value t274866 = get(T6_113464, NM(1520), SITE(181538)); if (t274866.none()) goto L274864; get(t274866, NM(2077), SITE(181539)); }); L274864: t274865; })))})}; invoke(t274857, NM(655), SITE(181540), t274858, uint32_t(1)); }); }); Value out10_113483 = (less(wide4_113479, Value(0.0), 1) ? wide4_113479 : get(R6_113482, NM(143), SITE(181541)));
(void)({ const Value t274867 = (truthy(off3_113467) ? null : R6_113482); set(T6_113464, NM(92), t274867, SITE(181542)); t274867; });
if (((less(get(R6_113482, NM(1852), SITE(181543)), Value(0.0), 1) && less(out10_113483, get(self, NM(3030), SITE(181544)), 0)) && less(v_113460, Value(0.0), 1))) {
(void)({ const Value t274868 = get(self, NM(3197), SITE(181545)); ({ const Value t274869[] = {Value(0.45), Value(1.0), made(SHAPE(2733), {v_113460, hz_113470, wb_113471, Value(false)})}; invoke(t274868, NM(4229), SITE(181546), t274869, uint32_t(3)); }); });
}
(void)({ const Value t274870 = out10_113483; set(self, NM(3030), t274870, SITE(181547)); t274870; });
(void)({ const Value t274874 = ({ const Value t274871 = get(self, NM(3197), SITE(181548)); ({ const Value t274872[] = {Value((({ Value t274873 = get(self, NM(4230), SITE(181550)); equal(t274873, ({ 0.0; undefined; })); }) ? 0.0 : (num(pos_113459) - num(get(self, NM(4230), SITE(181549)))))), dt_113463, Value(!truthy(call(G.still2_328, undefined, nullptr, uint32_t(0))))}; invoke(t274871, NM(655), SITE(181551), t274872, uint32_t(3)); }); }); set(T6_113464, NM(3197), t274874, SITE(181552)); t274874; });
(void)({ const Value t274875 = pos_113459; set(self, NM(4230), t274875, SITE(181553)); t274875; });
(void)({ const double t274877 = Jmax(0.0, ({ Value t274876 = get(self, NM(1852), SITE(181554)); (num(t274876) - (num(dt_113463) * 2.0)); })); set(self, NM(1852), Value(t274877), SITE(181555)); t274877; });
if (less(get(R6_113482, NM(1852), SITE(181556)), Value(0.0), 1)) {
(void)({ const double t274879 = ({ Value t274878 = get(self, NM(1852), SITE(181557)); Jmax(num(t274878), num(get(R6_113482, NM(1852), SITE(181558)))); }); set(self, NM(1852), Value(t274879), SITE(181559)); t274879; });
}
if (less(out10_113483, Value(0.0), 1)) {
{
(void)({ const Value t274880 = kind3_113481; set(self, NM(83), t274880, SITE(181560)); t274880; });
(void)({ const Value t274881[] = {Value(113.0), ({ const Value t274882 = element(G.BESIDE4_5584, kind3_113481); !t274882.none() ? t274882 : Value(4.0); })}; call(say6_113473, undefined, t274881, uint32_t(2)); });
}
}
(void)({ const Value t274883[] = {Value(114.0), Value((Jround((num(out10_113483) * 20.0)) / 20.0))}; call(say6_113473, undefined, t274883, uint32_t(2)); });
Value across4_113484 = (truthy(({ const Value t274885 = exit_113468; !truthy(t274885) ? t274885 : Value((std::fabs(num(get(exit_113468, NM(867), SITE(181563)))) > 0.5)); })) ? get(exit_113468, NM(867), SITE(181561)) : (truthy(away3_113476) ? Value(0.0) : ({ const Value t274884 = get(T6_113464, NM(3033), SITE(181562)); truthy(t274884) ? t274884 : Value(0.0); }))); double a2_113485 = ((std::fabs(num(v_113460)) < 8.0) ? 0.0 : std::fabs(num(across4_113484)));
{
Value H7_113497 = get(T6_113464, NM(1520), SITE(181564)); double sq_113498 = ((less(get(R6_113482, NM(3646), SITE(181565)), Value(0.0), 1) && (std::fabs(num(v_113460)) > 8.0)) ? 8.5 : a2_113485);
(void)({ const Value t274886[] = {Value(115.0), Value(((sq_113498 < 2.0) ? 0.0 : (Jround((sq_113498 * 4.0)) / 4.0)))}; call(say6_113473, undefined, t274886, uint32_t(2)); });
if (truthy(get(R6_113482, NM(203), SITE(181566)))) {
(void)({ const Value t274887[] = {Value(144.0), Value((Jround((100.0 * (0.3 + (0.035 * std::fabs(num(v_113460)))))) / 100.0))}; call(send2_113472, undefined, t274887, uint32_t(2)); });
}
if (truthy(({ const Value t274891 = ({ Value t274889; t274889 = ({ const Value t274890 = H7_113497; if (t274890.none()) goto L274888; get(t274890, NM(3050), SITE(181567)); }); L274888: t274889; }); !truthy(t274891) ? t274891 : Value((std::fabs(num(v_113460)) > 2.0)); }))) {
{
(void)({ const Value t274893 = add(({ const Value t274892 = get(self, NM(3841), SITE(181568)); truthy(t274892) ? t274892 : Value(0.0); }), dt_113463); set(self, NM(3841), t274893, SITE(181569)); t274893; });
if (less(get(self, NM(3841), SITE(181570)), Value(0.1), 1)) {
{
(void)({ const Value t274894[] = {Value(144.0), Value((Jround((320.0 * num(get(self, NM(3841), SITE(181571))))) / 100.0))}; call(send2_113472, undefined, t274894, uint32_t(2)); });
(void)({ const Value t274895[] = {Value(145.0), Value((-1.0))}; call(send2_113472, undefined, t274895, uint32_t(2)); });
(void)({ const double t274896 = 0.0; set(self, NM(3841), Value(t274896), SITE(181572)); t274896; });
(void)({ const double t274897 = Jmax(num(get(self, NM(1852), SITE(181573))), 0.3); set(self, NM(1852), Value(t274897), SITE(181574)); t274897; });
}
}
}
} else {
(void)({ const double t274898 = 0.09; set(self, NM(3841), Value(t274898), SITE(181575)); t274898; });
}
}
{
Value to2_113499 = ({ const Value t274899[] = {Value((num((truthy(({ const Value t274901 = exit_113468; !truthy(t274901) ? t274901 : Value((std::fabs(num(get(exit_113468, NM(867), SITE(181578)))) > 0.5)); })) ? get(exit_113468, NM(867), SITE(181576)) : Value((truthy(away3_113476) ? 0.0 : (-num(({ const Value t274900 = get(T6_113464, NM(3033), SITE(181577)); truthy(t274900) ? t274900 : Value(0.0); }))))))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp37_5585, undefined, t274899, uint32_t(3)); });
{ double q2_113500 = Jmin(0.1, num(dt_113463));
for (; (q2_113500 > 0.0); (void)(q2_113500 = (q2_113500 - 0.008))) {
{
double h4_113501 = Jmin(0.008, q2_113500);
(void)({ const Value t274903 = self; const Value t274905 = get(t274903, NM(4228), SITE(181579)); const Value t274906 = add(t274905, Value((({ double t274907 = (110.0 * (num(to2_113499) - num(get(self, NM(245), SITE(181580))))); (t274907 - (9.0 * num(get(self, NM(4228), SITE(181581))))); }) * h4_113501))); set(t274903, NM(4228), t274906, SITE(181582)); t274906; });
(void)({ const Value t274908 = self; const Value t274910 = get(t274908, NM(245), SITE(181583)); const Value t274911 = add(t274910, Value((num(get(self, NM(4228), SITE(181584))) * h4_113501))); set(t274908, NM(245), t274911, SITE(181585)); t274911; });
}
} }
}
(void)({ const Value t274917 = ({ const Value t274912[] = {Value(({ double t274916 = ({ Value t274915 = (less(wide4_113479, Value(0.0), 1) ? wide4_113479 : Value(({ Value t274914 = get(R6_113482, NM(2450), SITE(181586)); Jmax(num(t274914), (0.6 * num(({ const Value t274913[] = {out10_113483}; call(G.clamp37_5585, undefined, t274913, uint32_t(1)); })))); }))); (num(t274915) * ((equal(kind3_113481, TX(1955)) || equal(kind3_113481, TX(1953))) ? 0.6 : 1.0)); }); (t274916 + ((equal(made5_113474, TX(42)) || equal(made5_113474, TX(613))) ? 0.3 : 0.0)); }))}; call(G.clamp37_5585, undefined, t274912, uint32_t(1)); }); set(self, NM(2450), t274917, SITE(181587)); t274917; });
return self;
}
// blinking 168398
Value w19827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_113705 = get(self, NM(1107), SITE(182882));
return ({ const bool t276004 = !!truthy(D11_113705); !t276004 ? Value(t276004) : ({ const Value t276003 = ({ const Value t276001 = ({ const Value t275992 = get(D11_113705, NM(610), SITE(182883)); !truthy(t275992) ? t275992 : Value(!truthy(get(D11_113705, NM(638), SITE(182884)))); }); !truthy(t276001) ? t276001 : ({ const bool t276000 = equal(get(get(self, NM(685), SITE(182885)), NM(754), SITE(182886)), TX(265)); t276000 ? Value(t276000) : ({ const Value t275999 = ({ const Value t275993 = regex(TX(14698), ""); ({ const Value t275994[] = {({ Value t275996; t275996 = ({ const Value t275997 = get(self, NM(781), SITE(182887)); if (t275997.none()) goto L275995; get(t275997, NM(152), SITE(182888)); }); L275995: t275996; })}; invoke(t275993, NM(72), SITE(182889), t275994, uint32_t(1)); }); }); !truthy(t275999) ? t275999 : Value((({ Value t275998 = get(self, NM(507), SITE(182890)); (num(t275998) - num(get(get(self, NM(781), SITE(182891)), NM(174), SITE(182892)))); }) < 2.28)); }); }); }); truthy(t276003) ? t276003 : ({ const Value t276002 = get(D11_113705, NM(638), SITE(182893)); !truthy(t276002) ? t276002 : Value((std::fabs(num(get(D11_113705, NM(442), SITE(182894)))) < 13.0)); }); }); });
}
// guide 168403
Value w19828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far8_113706 = c[0]; 
if (truthy(get(self, NM(203), SITE(182895)))) {
return null;
}
Value auto3_113707 = ({ const Value t276013 = ({ const Value t276010 = ({ const Value t276005[] = {get(({ const Value t276006 = get(self, NM(3876), SITE(182896)); invoke(t276006, NM(4223), SITE(182897), nullptr, uint32_t(0)); }), NM(2548), SITE(182898))}; call(G.helps_5527, undefined, t276005, uint32_t(1)); }); !truthy(t276010) ? t276010 : Value(!truthy(({ Value t276008; t276008 = ({ const Value t276009 = get(self, NM(4250), SITE(182899)); if (t276009.none()) goto L276007; get(t276009, NM(1892), SITE(182900)); }); L276007: t276008; }))); }); !truthy(t276013) ? t276013 : Value(!truthy(({ const Value t276011 = regex(TX(14675), ""); ({ const Value t276012[] = {get(get(get(self, NM(1107), SITE(182901)), NM(2467), SITE(182902)), NM(690), SITE(182903))}; invoke(t276011, NM(72), SITE(182904), t276012, uint32_t(1)); }); }))); }); Value D11_113708 = get(self, NM(1107), SITE(182905)); Value f3_113709 = get(self, NM(685), SITE(182906)); Value n3_113710 = get(self, NM(781), SITE(182907)); Value fresh5_113711 = ({ const Value t276016 = n3_113710; !truthy(t276016) ? t276016 : Value(({ double t276015 = ({ Value t276014 = get(self, NM(507), SITE(182908)); (num(t276014) - num(get(n3_113710, NM(174), SITE(182909)))); }); less(Value(t276015), get(n3_113710, NM(282), SITE(182910)), 0); })); }); Value booked_113712 = ({ const Value t276018 = ({ const Value t276017 = get(D11_113708, NM(610), SITE(182911)); !truthy(t276017) ? t276017 : Value(!truthy(get(D11_113708, NM(638), SITE(182912)))); }); !truthy(t276018) ? t276018 : Value(!equal(get(f3_113709, NM(754), SITE(182913)), TX(14411))); }); bool rest5_113713 = equal(({ Value t276020; t276020 = ({ const Value t276021 = get(f3_113709, NM(756), SITE(182914)); if (t276021.none()) goto L276019; get(t276021, NM(83), SITE(182915)); }); L276019: t276020; }), TX(55)); Value key7_113714 = (rest5_113713 ? TX(14699) : TX(14700));
Value k_113716 = (truthy(({ const Value t276024 = booked_113712; !truthy(t276024) ? t276024 : Value(!truthy(({ const Value t276023 = fresh5_113711; !truthy(t276023) ? t276023 : Value(equal(get(n3_113710, NM(152), SITE(182918)), TX(117))); }))); })) ? TX(3298) : (truthy(({ const Value t276022 = fresh5_113711; !truthy(t276022) ? t276022 : Value(!equal(get(n3_113710, NM(152), SITE(182917)), TX(2613))); })) ? get(n3_113710, NM(152), SITE(182916)) : TX(2)));
if (!truthy(k_113716)) {
return null;
}
Value next3_113717 = (equal(k_113716, TX(305)) ? ({ const Value t276025 = get(self, NM(515), SITE(182919)); ({ const Value t276026[] = {get(self, NM(1912), SITE(182920)), TX(54)}; invoke(t276025, NM(656), SITE(182921), t276026, uint32_t(2)); }); }) : (equal(k_113716, TX(14697)) ? ({ const Value t276027 = get(self, NM(515), SITE(182922)); ({ const Value t276028[] = {add(get(n3_113710, NM(123), SITE(182923)), Value(1.0)), get(n3_113710, NM(83), SITE(182924))}; invoke(t276027, NM(656), SITE(182925), t276028, uint32_t(2)); }); }) : null));
if (equal(k_113716, TX(14697))) {
return f19829(glue({TX(14701), (truthy(next3_113717) ? glue({TX(14702), ({ const Value t276029[] = {Value(({ double t276031 = ({ Value t276030 = get(next3_113717, NM(103), SITE(182926)); (num(t276030) - num(get(G.STOP_1423, NM(123), SITE(182927)))); }); (t276031 - num(get(self, NM(1912), SITE(182928)))); }))}; call(far8_113706, undefined, t276029, uint32_t(1)); })}) : TX(14703))}), TX(5299), undefined, rest5_113713, n3_113710);
}
if (equal(k_113716, TX(117))) {
return f19829(TX(14704), TX(3062), undefined, rest5_113713, n3_113710);
}
if (truthy(({ const Value t276033 = ({ const Value t276032 = booked_113712; !truthy(t276032) ? t276032 : fresh5_113711; }); !truthy(t276033) ? t276033 : Value(equal(get(n3_113710, NM(152), SITE(182929)), TX(2613))); }))) {
return f19829(glue({TX(14705), key7_113714, TX(14706)}), TX(3062), undefined, rest5_113713, n3_113710);
}
if (equal(k_113716, TX(3298))) {
return f19829(glue({TX(14707), ({ const Value t276034[] = {get(f3_113709, NM(3978), SITE(182930))}; call(far8_113706, undefined, t276034, uint32_t(1)); }), (truthy(({ Value t276036; t276036 = ({ const Value t276037 = get(self, NM(4253), SITE(182931)); if (t276037.none()) goto L276035; get(t276037, NM(460), SITE(182932)); }); L276035: t276036; })) ? TX(14708) : TX(2))}), TX(3062), undefined, rest5_113713, n3_113710);
}
return (equal(k_113716, TX(1297)) ? f19829(glue({TX(14709), (truthy(auto3_113707) ? (rest5_113713 ? TX(14710) : TX(14711)) : (rest5_113713 ? TX(14712) : TX(14713)))}), TX(3062), Value(false), rest5_113713, n3_113710) : (equal(k_113716, TX(3561)) ? f19829(TX(14714), TX(2), undefined, rest5_113713, n3_113710) : f19829(glue({TX(14715), (truthy(next3_113717) ? glue({TX(14716), ({ const Value t276038[] = {Value(({ Value t276039 = get(next3_113717, NM(103), SITE(182933)); (num(t276039) - num(get(self, NM(1912), SITE(182934)))); }))}; call(far8_113706, undefined, t276038, uint32_t(1)); })}) : TX(14717))}), TX(2), undefined, rest5_113713, n3_113710)));
}
// function 168621
Value w19852(const Call& c) { (void)c;      
Value p_113855 = ({ const Value t276474 = global(NM(5), SITE(183529)); ({ const Value t276475[] = {TX(5058)}; invoke(t276474, NM(2586), SITE(183530), t276475, uint32_t(1)); }); });
return Value((equal(get(p_113855, NM(2566), SITE(183531)), TX(4933)) && !!truthy(get(p_113855, NM(109), SITE(183532)))));
}
// function 168951
Value w19890(const Call& c) { Globals& G = *now_; (void)c;   const Value x_113866 = c.fn->held_()[0]; const Value t_113865 = c.fn->held_()[1]; Box* X_114056 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double y_113888 = num(c.fn->held_()[3]); const Value soft9_113891 = c.fn->held_()[4]; const double tight2_114053 = num(c.fn->held_()[5]);  Value q2_114060 = c[0]; Value k_114061 = c[1]; 
(void)({ const Value t277320[] = {x_113866, (truthy(({ const Value t277322 = k_114061; truthy(t277322) ? t277322 : Value(!truthy(get(G.HUD_71, NM(2304), SITE(184547)))); })) ? q2_114060 : ({ const Value t277321[] = {t_113865}; call(G.nitrous_84, undefined, t277321, uint32_t(1)); })), X_114056->v, Value((y_113888 + 18.0)), Value(17.5), soft9_113891}; call(G.figure_105, undefined, t277320, uint32_t(6)); });
(void)(X_114056->v = ({ Value t277323 = X_114056->v; add(t277323, Value(f19887(q2_114060, tight2_114053))); }));
return undefined;
}
// function 171205
Value w20096(const Call& c) { Globals& G = *now_; (void)c;   const Value X_114930 = c.fn->held_()[0];  Value p2_114944 = c[0]; 
return ({ const Value t279818[] = {p2_114944, X_114930}; construct(G.Fed_5676, t279818, uint32_t(2)); });
}
// tease 172211
Value w20149(const Call& c) { (void)c;      
return TX(14939);
}
// act 172612
Value w20270(const Call& c) { (void)c;     Value x_115227 = c[0]; Value k_115228 = c[1]; 
(void)({ const double t280388 = 1.0; set(get(x_115227, NM(116), SITE(187663)), NM(2232), Value(t280388), SITE(187664)); t280388; });
if (equal(k_115228, TX(2897))) {
(void)({ const double t280389 = 1.0; set(get(x_115227, NM(116), SITE(187665)), NM(2230), Value(t280389), SITE(187666)); t280389; });
}
return undefined;
}
// lines 172660
Value w20291(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15473)}), listed({TX(15230), TX(15474), TX(14974)}), listed({TX(2), TX(15475)}), listed({TX(15476), TX(15477), TX(15478)}), listed({TX(248), TX(1400)}), listed({TX(2), TX(15479)}), listed({TX(248), TX(15480)}), listed({TX(2679), TX(15481), TX(15482)}), listed({TX(2679), TX(15483), TX(15484)}), listed({TX(2679), TX(15485), TX(15486)})});
}
// function 173103
Value w20425(const Call& c) { Globals& G = *now_; (void)c;     Value x_115382 = c[0]; 
return Value(!truthy(({ const Value t280522[] = {x_115382}; call(G.open8_5727, undefined, t280522, uint32_t(1)); })));
}
// function 174025
Value w20540(const Call& c) { (void)c;   const Value id_115602 = c.fn->held_()[0];  Value l_115603 = c[0]; 
return Value(equal(get(l_115603, NM(126), SITE(188159)), id_115602));
}
// function 174349
Value w20588(const Call& c) { (void)c;     Value q2_115681 = c[0]; 
return Value(equal(get(q2_115681, NM(152), SITE(188264)), TX(3356)));
}
// ok 174526
Value w20637(const Call& c) { (void)c;     Value s2_115743 = c[0]; 
return ({ const Value t281123 = get(s2_115743, NM(1516), SITE(188351)); ({ const Value t281124[] = {Value(function(w20638, "", 1, {s2_115743}, 2))}; invoke(t281123, NM(73), SITE(188352), t281124, uint32_t(1)); }); });
}
// function 174535
Value w20659(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115754 = c.fn->held_()[0];  Value c2_115755 = c[0]; 
return ({ const Value t281146[] = {s2_115754, c2_115755}; call(G.fit2_5935, undefined, t281146, uint32_t(2)); });
}
// function 174540
Value w20682(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115767 = c.fn->held_()[0];  Value c2_115768 = c[0]; 
return ({ const Value t281177 = ({ const Value t281174[] = {s2_115767, c2_115768}; call(G.fit2_5935, undefined, t281174, uint32_t(2)); }); !truthy(t281177) ? t281177 : ({ const Value t281175 = get(c2_115768, NM(2147), SITE(188399)); ({ const Value t281176[] = {Value(function(w20683, "", 1, {}, 2))}; invoke(t281175, NM(73), SITE(188400), t281176, uint32_t(1)); }); }); });
}
// ok 174547
Value w20696(const Call& c) { (void)c;      
return Value(true);
}
// need2 174653
Value w20700(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_115786 = c[0]; Value why_115787 = c[1]; 
return ({ const Value t281204 = ok2_115786; truthy(t281204) ? t281204 : ({ const Value t281203[] = {why_115787}; call(G.stop_5942, undefined, t281203, uint32_t(1)); }); });
}
// isThere 175626
Value w20833(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116133 = c[0]; Value q2_116134 = c[1]; Value car3_116135 = c[2]; 
return Value((((!!truthy(get(q2_116134, NM(1580), SITE(189417))) && ({ Value t282522 = ({ Value t282519; t282519 = ({ const Value t282520 = get(get(s2_116133, NM(2158), SITE(189418)), NM(2325), SITE(189419)); if (t282520.none()) goto L282518; get(t282520, NM(4), SITE(189420)); }); L282518: t282519; }); equal(t282522, ({ const Value t282521[] = {s2_116133}; call(G.stamp2_5870, undefined, t282521, uint32_t(1)); })); })) && ({ Value t282523 = get(get(get(s2_116133, NM(2158), SITE(189421)), NM(2325), SITE(189422)), NM(104), SITE(189423)); equal(t282523, get(q2_116134, NM(1580), SITE(189424))); })) && ({ Value t282524 = get(get(get(s2_116133, NM(2158), SITE(189425)), NM(2325), SITE(189426)), NM(1146), SITE(189427)); equal(t282524, get(car3_116135, NM(80), SITE(189428))); })));
}
// function 176815
Value w21008(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116487 = c.fn->held_()[0];  Value c2_116488 = c[0]; 
return made(SHAPE(2909), {get(element(G.CLASSES_5803, c2_116488), NM(91), SITE(190971)), ({ const Value t284014 = ({ const Value t284012 = f5790(s2_116487, c2_116488); ({ const Value t284013[] = {Value(0.0), Value(10.0)}; invoke(t284012, NM(74), SITE(190972), t284013, uint32_t(2)); }); }); ({ const Value t284015[] = {Value(function(w21009, "", 2, {}, 2))}; invoke(t284014, NM(16), SITE(190973), t284015, uint32_t(1)); }); })});
}
// run 176896
Value w21053(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t284147; t284147 = ({ const Value t284148 = get(get(get(self, NM(3876), SITE(191088)), NM(863), SITE(191089)), NM(654), SITE(191090)); if (t284148.none()) goto L284146; get(t284148, NM(563), SITE(191091)); }); L284146: t284147; });
}
// sheet10 178040
Value f21182(Value a2_116889, Value b_116890, Value c2_116891, Value d_116892, Value main_116893, Value u_116894, Value paper2_116881, Value p_116887) { 
if (!truthy(paper2_116881)) {
{
(void)({ const Value t285177 = p_116887; ({ const Value t285178[] = {a2_116889, b_116890, Value((num(c2_116891) - num(a2_116889))), Value((num(d_116892) - num(b_116890))), TX(16800), Value(0.0)}; invoke(t285177, NM(61), SITE(192375), t285178, uint32_t(6)); }); });
{ Value y_116895 = add(b_116890, Value(0.09));
for (; less(y_116895, d_116892, 0); (void)(y_116895 = add(y_116895, Value(0.13)))) {
(void)({ const Value t285180 = p_116887; ({ const Value t285181[] = {listed({listed({a2_116889, y_116895}), listed({c2_116891, add(y_116895, Value(0.015))})}), TX(16804), Value(0.006)}; invoke(t285180, NM(117), SITE(192376), t285181, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t285182 = p_116887; ({ const Value t285183[] = {a2_116889, b_116890, Value((num(c2_116891) - num(a2_116889))), Value((num(d_116892) - num(b_116890))), (truthy(double(i32(num(u_116894)) & i32(1.0))) ? TX(16805) : TX(16799)), Value(0.0)}; invoke(t285182, NM(61), SITE(192377), t285183, uint32_t(6)); }); });
{ double y_116896 = (num(d_116892) - 0.05);
for (; less(Value(y_116896), b_116890, 1); (void)(y_116896 = (y_116896 - 0.034))) {
{ Value q2_116897 = add(a2_116889, Value(0.03));
for (; less(q2_116897, c2_116891, 0); (void)(q2_116897 = add(q2_116897, Value(0.15)))) {
if ((((!truthy(main_116893) || ({ double t285186 = y_116896; (t285186 < (num(element(main_116893, 1.0)) - 0.02)); })) || ({ double t285187 = y_116896; less(Value(t285187), add(element(main_116893, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t285188 = add(q2_116897, Value(0.06)); (num(t285188) - num(element(main_116893, 0.0))); })) > 0.36))) {
(void)({ const Value t285189 = p_116887; ({ const Value t285190[] = {listed({listed({q2_116897, Value(y_116896)}), listed({add(q2_116897, Value(0.12)), Value(y_116896)})}), TX(16806), Value(0.009)}; invoke(t285189, NM(117), SITE(192378), t285190, uint32_t(3)); }); });
}
} }
} }
{ Value q2_116898 = add(a2_116889, Value(0.5));
for (; less(q2_116898, c2_116891, 0); (void)(q2_116898 = add(q2_116898, Value(0.5)))) {
(void)({ const Value t285192 = p_116887; ({ const Value t285193[] = {listed({listed({q2_116898, b_116890}), listed({add(q2_116898, Value(0.02)), d_116892})}), TX(16807), Value(0.008)}; invoke(t285192, NM(117), SITE(192379), t285193, uint32_t(3)); }); });
} }
if (truthy(main_116893)) {
{
(void)({ const Value t285194 = p_116887; ({ const Value t285195[] = {Value((num(element(main_116893, 0.0)) - 0.34)), Value((num(element(main_116893, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(16799), Value(0.0)}; invoke(t285194, NM(61), SITE(192380), t285195, uint32_t(6)); }); });
(void)({ const Value t285196 = p_116887; ({ const Value t285197[] = {TX(16808), element(main_116893, 0.0), add(element(main_116893, 1.0), Value(0.092)), Value(0.086), TX(12190)}; invoke(t285196, NM(174), SITE(192381), t285197, uint32_t(5)); }); });
(void)({ const Value t285198 = p_116887; ({ const Value t285199[] = {TX(16809), element(main_116893, 0.0), add(element(main_116893, 1.0), Value(0.012)), Value(0.086), TX(12190)}; invoke(t285198, NM(174), SITE(192382), t285199, uint32_t(5)); }); });
}
}
return undefined;
}
// DECK 178507
Value w21246(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_6112);
}
// function 179523
Value w21390(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117410 = c.fn->held_()[0]; const Value x_117408 = c.fn->held_()[1]; const Value a2_117409 = c.fn->held_()[2];  Value p_117411 = c[0]; 
double y_117412 = (1.42 + (0.24 * std::sin((num(t_117410) * 7.0))));
(void)({ const Value t286355[] = {p_117411, listed({x_117408, Value((G.BEAM2_6113 - 0.24))}), listed({a2_117409, Value(y_117412)})}; call(G.chain2_2456, undefined, t286355, uint32_t(3)); });
(void)({ const Value t286356[] = {p_117411, listed({a2_117409, Value(y_117412)}), listed({add(a2_117409, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_117410) * 7.0)))))})}; call(G.chain2_2456, undefined, t286356, uint32_t(3)); });
return undefined;
}
// function 179669
Value w21425(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117480 = c.fn->held_()[0];  Value p2_117482 = c[0]; 
double f3_117483 = (less(t_117480, element(G.RING_6161, 0.0), 0) ? 9.0 : (less(t_117480, element(G.RING_6161, 1.0), 0) ? (num(t_117480) - num(element(G.RING_6161, 0.0))) : (num(t_117480) - num(element(G.RING_6161, 1.0)))));
(void)({ const Value t286583 = p2_117482; ({ const Value t286584[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(12179), Value(0.004)}; invoke(t286583, NM(117), SITE(193433), t286584, uint32_t(3)); }); });
{ double q2_117484 = 0.0;
for (; (q2_117484 < 14.0); (q2_117484 = (q2_117484 + 1.0))) {
(void)({ const Value t286586 = p2_117482; ({ const Value t286587[] = {Value(0.0), Value(0.0), Value(function(w21426, "", 1, {}, 2)), Value(({ double t286589 = (({ double t286588 = q2_117484; (t286588 * num(G.TAU73_6099)); }) / 14.0); (t286589 + (0.02 * std::sin((num(t_117480) * 40.0)))); }))}; invoke(t286586, NM(638), SITE(193434), t286587, uint32_t(4)); }); });
} }
(void)({ const Value t286590 = p2_117482; ({ const Value t286591[] = {Value(0.0), Value(0.0), Value(0.052), TX(4354)}; invoke(t286590, NM(171), SITE(193435), t286591, uint32_t(4)); }); });
(void)({ const Value t286592 = p2_117482; ({ const Value t286593[] = {Value(0.0), Value(0.0), Value(0.015), TX(4320), Value(0.0)}; invoke(t286592, NM(171), SITE(193436), t286593, uint32_t(5)); }); });
if ((f3_117483 < 0.6)) {
for (Walk t286594(listed({Value(0.09), Value(0.13), Value(0.17)})); t286594.next();) { Value e_117486 = t286594.now();
(void)({ const Value t286595 = p2_117482; ({ const Value t286596[] = {Value(0.0), Value(0.0), add(e_117486, Value((f3_117483 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(16962), Value((0.7 - f3_117483)), TX(22)}), Value(0.006)}; invoke(t286595, NM(275), SITE(193437), t286596, uint32_t(7)); }); });
}
}
return undefined;
}
// function 181194
Value w21638(const Call& c) { (void)c;     Value p2_117912 = c[0]; 
(void)({ const Value t287853 = p2_117912; ({ const Value t287854[] = {({ const Value t287855 = global(NM(122), SITE(194387)); ({ const Value t287856[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w21639, "", 2, {}, 2))}; invoke(t287855, NM(123), SITE(194388), t287856, uint32_t(2)); }); }), TX(1867)}; invoke(t287853, NM(124), SITE(194389), t287854, uint32_t(2)); }); });
(void)({ const Value t287857 = p2_117912; ({ const Value t287858[] = {Value(0.0), Value(0.0), Value(0.011), TX(661), Value(0.0)}; invoke(t287857, NM(171), SITE(194390), t287858, uint32_t(5)); }); });
return undefined;
}
// function 181524
Value w21692(const Call& c) { (void)c;   const Value shop2_117981 = c.fn->held_()[0]; const bool truck3_117993 = truthy(c.fn->held_()[1]);  Value p2_118033 = c[0]; 
if (equal(get(get(shop2_117981, NM(779), SITE(194622)), NM(2161), SITE(194623)), TX(2748))) {
{
(void)({ const Value t288281 = p2_118033; ({ const Value t288282[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t288281, NM(239), SITE(194624), t288282, uint32_t(3)); }); });
(void)({ const Value t288283 = p2_118033; ({ const Value t288284[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(12119)}; invoke(t288283, NM(124), SITE(194625), t288284, uint32_t(2)); }); });
(void)({ const Value t288285 = p2_118033; ({ const Value t288286[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(12119)}; invoke(t288285, NM(124), SITE(194626), t288286, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_117981, NM(779), SITE(194627)), NM(2161), SITE(194628)), TX(4700))) {
{
(void)({ const Value t288287 = p2_118033; ({ const Value t288288[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t288287, NM(239), SITE(194629), t288288, uint32_t(3)); }); });
for (Walk t288289(listed({Value((-0.3)), Value(0.3)})); t288289.next();) { Value a2_118034 = t288289.now();
(void)({ const Value t288290 = p2_118033; ({ const Value t288291[] = {a2_118034, Value(0.0), Value(function(w21693, "", 1, {}, 2))}; invoke(t288290, NM(638), SITE(194630), t288291, uint32_t(3)); }); });
}
}
} else {
if (truck3_117993) {
{
(void)({ const Value t288292 = p2_118033; ({ const Value t288293[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(12119)}; invoke(t288292, NM(61), SITE(194631), t288293, uint32_t(5)); }); });
for (Walk t288294(listed({Value((-0.7)), Value(0.55)})); t288294.next();) { Value a2_118036 = t288294.now();
(void)({ const Value t288295 = p2_118033; ({ const Value t288296[] = {a2_118036, Value((-0.02)), Value(0.16), Value(0.14), TX(17137)}; invoke(t288295, NM(61), SITE(194632), t288296, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t288297 = p2_118033; ({ const Value t288298[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t288297, NM(239), SITE(194633), t288298, uint32_t(3)); }); });
for (Walk t288299(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t288299.next();) { Value a2_118037 = t288299.now();
(void)({ const Value t288300 = p2_118033; ({ const Value t288301[] = {a2_118037, Value(0.0), Value(0.1), Value(0.1), TX(12119)}; invoke(t288300, NM(61), SITE(194634), t288301, uint32_t(5)); }); });
}
(void)({ const Value t288302 = p2_118033; ({ const Value t288303[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(17178)}; invoke(t288302, NM(61), SITE(194635), t288303, uint32_t(5)); }); });
(void)({ const Value t288304 = p2_118033; ({ const Value t288305[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(17179)}; invoke(t288304, NM(61), SITE(194636), t288305, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// function 183428
Value w21878(const Call& c) { (void)c;     Value c2_118547 = c[0]; 
return get(get(c2_118547, NM(678), SITE(195329)), NM(1146), SITE(195330));
}
// function 183480
Value w21893(const Call& c) { (void)c;   const Value front7_118590 = c.fn->held_()[0]; const Value gone2_118591 = c.fn->held_()[1];  Value q3_118594 = c[0]; 
return Value((({ Value t289439 = element(q3_118594, 0.0); less(t289439, Value((num(front7_118590) - 0.1)), 0); }) && ({ Value t289440 = element(q3_118594, 0.0); less(t289440, add(gone2_118591, Value(0.3)), 1); })));
}
// function 183514
Value w21903(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118618 = c.fn->held_()[0];  Value p2_118623 = c[0]; 
return ({ const Value t289520[] = {p2_118623, made(SHAPE(2934), {t_118618, Value((less(t_118618, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_2483, undefined, t289520, uint32_t(2)); });
}
// function 183656
Value w21952(const Call& c) { (void)c;      
return Value(1.0);
}
// function 184601
Value w22065(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_119044 = c.fn->held_()[0];   
return ({ Value t290993 = get(r4_119044, NM(125), SITE(196837)); add(t290993, get(self, NM(4442), SITE(196838))); });
}
// back 185312
Value w22203(const Call& c) { Globals& G = *now_; (void)c;     Value p_119449 = c[0]; Value P15_119450 = c[1]; Value t_119451 = c[2]; 
(void)({ const Value t292255[] = {p_119449, Value((num(get(P15_119450, NM(186), SITE(198103))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4869), TX(4870)}), Value(0.03)}; call(G.card3_6392, undefined, t292255, uint32_t(6)); });
(void)({ const Value t292256[] = {p_119449, Value((num(get(P15_119450, NM(186), SITE(198104))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4869), TX(4870)}), Value((-0.02))}; call(G.card3_6392, undefined, t292256, uint32_t(6)); });
return undefined;
}
// pushed2 185430
Value w22229(const Call& c) { (void)c;     Value G23_119514 = c[0]; 
return get(G23_119514, NM(589), SITE(198184));
}
// round 185507
Value w22236(const Call& c) { Globals& G = *now_; (void)c;     Value d_119529 = c[0]; 
return made(SHAPE(2974), {TX(17387), listed({({ const Value t292381[] = {d_119529, Value(function(w22237, "", 1, {d_119529}, 2))}; call(G.scene2_6399, undefined, t292381, uint32_t(2)); })})});
}
// lamps 186068
Value w22329(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119782 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM27_6447, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM27_6447, Value(0.55)})});
}
// heap 187490
Value w22490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_120564 = c[0]; 
const Value t295146 = self; needObject(t295146); Value L5_120565 = get(t295146, NM(207), SITE(200299)); Value w_120566 = get(t295146, NM(4), SITE(200300)); Value low9_120567 = get(t295146, NM(433), SITE(200301)); Value k_120568 = get(L5_120565, NM(152), SITE(200302));
if (truthy(low9_120567)) {
return listed({({ Value t295147 = element(get(L5_120565, NM(331), SITE(200303)), 1.0); add(t295147, Value((((num(s2_120564) - 2.0) * 0.168) * num(k_120568)))); }), add(({ Value t295153 = ({ Value t295149 = get(L5_120565, NM(807), SITE(200304)); add(t295149, Value(({ double t295148 = (0.036 * num(k_120568)); (t295148 * G.F5_6499); }))); }); add(t295153, Value((0.5 * ({ double t295152 = ({ Value t295150 = get(L5_120565, NM(13), SITE(200305)); (num(t295150) - num(get(L5_120565, NM(807), SITE(200306)))); }); (t295152 - ({ double t295151 = (0.066 * num(k_120568)); (t295151 * G.F5_6499); })); })))); }), Value(4.0))});
}
bool back6_120569 = less(s2_120564, Value(3.0), 0);
return (back6_120569 ? listed({Value(({ double t295154 = (num(w_120566) * 0.585); (t295154 + (((num(s2_120564) - 1.0) * 0.16) * num(k_120568))); })), add(({ Value t295156 = get(L5_120565, NM(807), SITE(200307)); add(t295156, Value(({ double t295155 = (0.045 * num(k_120568)); (t295155 * G.F5_6499); }))); }), Value(6.0))}) : listed({Value(({ double t295157 = (num(w_120566) * 0.585); (t295157 + (((num(s2_120564) - 3.5) * 0.16) * num(k_120568))); })), ({ Value t295161 = add(({ Value t295159 = get(L5_120565, NM(807), SITE(200308)); add(t295159, Value(({ double t295158 = (0.045 * num(k_120568)); (t295158 * G.F5_6499); }))); }), Value(8.0)); add(t295161, Value(({ double t295160 = (0.078 * num(k_120568)); (t295160 * G.F5_6499); }))); })}));
}
// function 187554
Value w22509(const Call& c) { (void)c;   const double w_120584 = num(c.fn->held_()[0]);  Value p_120623 = c[0]; 
(void)({ const Value t295268 = p_120623; ({ const Value t295269[] = {Value((((-w_120584) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(17721), Value(0.0062)}; invoke(t295268, NM(472), SITE(200348), t295269, uint32_t(7)); }); });
(void)({ const Value t295270 = p_120623; ({ const Value t295271[] = {Value((((-w_120584) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(17722), Value(0.004)}; invoke(t295270, NM(472), SITE(200349), t295271, uint32_t(7)); }); });
return undefined;
}
// reach 187849
Value w22552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120768 = c[0]; Value a2_120769 = c[1]; 
const Value t295538 = listOf(({ const Value t295537 = ({ Value t295536 = G.SLEEVE_6536; element(t295536, get(a2_120769, NM(425), SITE(200556))); }); truthy(t295537) ? t295537 : G.YOU_6537; })); Value cloth4_120770 = element(t295538, 0.0); Value cuff2_120771 = element(t295538, 1.0); Value skin4_120772 = (equal(get(a2_120769, NM(425), SITE(200557)), TX(3881)) ? TX(8177) : TX(4450)); bool oil3_120773 = equal(cloth4_120770, TX(17734));
if (equal(get(a2_120769, NM(737), SITE(200558)), TX(510))) {
(void)({ const Value t295539 = self; ({ const Value t295540[] = {p_120768, Value((num(get(a2_120769, NM(7), SITE(200559))) - 0.03)), Value((num(get(a2_120769, NM(8), SITE(200560))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t295539, NM(790), SITE(200561), t295540, uint32_t(5)); }); });
}
if (equal(get(a2_120769, NM(737), SITE(200562)), TX(2213))) {
(void)({ const Value t295541 = self; ({ const Value t295542[] = {p_120768, Value((num(get(a2_120769, NM(7), SITE(200563))) - 0.03)), Value((num(get(a2_120769, NM(8), SITE(200564))) - 0.06))}; invoke(t295541, NM(1156), SITE(200565), t295542, uint32_t(3)); }); });
}
if (equal(get(a2_120769, NM(737), SITE(200566)), TX(4927))) {
{
(void)({ const Value t295543 = p_120768; ({ const Value t295544[] = {Value((num(get(a2_120769, NM(7), SITE(200567))) - 0.004)), Value((num(get(a2_120769, NM(8), SITE(200568))) - 0.008)), Value(0.0125), TX(4588)}; invoke(t295543, NM(171), SITE(200569), t295544, uint32_t(4)); }); });
(void)({ const Value t295545 = p_120768; ({ const Value t295546[] = {Value((num(get(a2_120769, NM(7), SITE(200570))) - 0.004)), Value((num(get(a2_120769, NM(8), SITE(200571))) - 0.008)), Value(0.0085), Value(0.0), TX(17745), Value(0.0014)}; invoke(t295545, NM(171), SITE(200572), t295546, uint32_t(6)); }); });
}
}
(void)({ const Value t295547 = p_120768; ({ const Value t295548[] = {get(a2_120769, NM(7), SITE(200573)), get(a2_120769, NM(8), SITE(200574)), Value(function(w22553, "", 1, {skin4_120772, Value(oil3_120773), cloth4_120770, cuff2_120771, a2_120769}, 2)), Value(0.3)}; invoke(t295547, NM(638), SITE(200575), t295548, uint32_t(4)); }); });
return undefined;
}
// function 188099
Value w22591(const Call& c) { (void)c;   const double f3_120896 = num(c.fn->held_()[0]);  Value p2_120897 = c[0]; 
for (Walk t295968(listed({Value((-1.0)), Value(1.0)})); t295968.next();) { Value d_120898 = t295968.now();
(void)({ const Value t295969 = p2_120897; ({ const Value t295970[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_120898) * (0.006 + (0.017 * f3_120896)))), Value(0.017)}), listed({Value((num(d_120898) * (0.008 + (0.012 * f3_120896)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(17808), TX(17809), Value(0.0012)}; invoke(t295969, NM(124), SITE(200883), t295970, uint32_t(4)); }); });
}
(void)({ const Value t295971 = p2_120897; ({ const Value t295972[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(17810), Value(0.0)}; invoke(t295971, NM(472), SITE(200884), t295972, uint32_t(6)); }); });
return undefined;
}
// function 188198
Value w22598(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120920 = c[0]; 
(void)({ const Value t296054 = p3_120920; ({ const Value t296055[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t296054, NM(239), SITE(200942), t296055, uint32_t(4)); }); });
(void)({ const Value t296056 = p3_120920; ({ const Value t296057[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK20_6545, Value(0.0135)}; invoke(t296056, NM(275), SITE(200943), t296057, uint32_t(7)); }); });
(void)({ const Value t296058 = p3_120920; ({ const Value t296059[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(17816), Value(0.009)}; invoke(t296058, NM(275), SITE(200944), t296059, uint32_t(7)); }); });
(void)({ const Value t296060 = p3_120920; ({ const Value t296061[] = {TX(17817), ({ const Value t296062 = p3_120920; ({ const Value t296063[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(17691)}), listed({Value(0.4), TX(17818)}), listed({Value(1.0), TX(17819)})}; invoke(t296062, NM(127), SITE(200945), t296063, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t296060, NM(473), SITE(200946), t296061, uint32_t(4)); }); });
(void)({ const Value t296064 = p3_120920; ({ const Value t296065[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(17820), G.INK20_6545, Value(0.0014)}; invoke(t296064, NM(472), SITE(200947), t296065, uint32_t(7)); }); });
(void)({ const Value t296066 = p3_120920; ({ const Value t296067[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(17695), Value(0.0)}; invoke(t296066, NM(472), SITE(200948), t296067, uint32_t(6)); }); });
return undefined;
}
// function 188223
Value w22600(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced3_120925 = c.fn->held_()[0];  Value p2_120926 = c[0]; 
(void)({ const Value t296079 = p2_120926; ({ const Value t296080[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(17821), G.INK20_6545, Value(0.006)}; invoke(t296079, NM(61), SITE(200955), t296080, uint32_t(7)); }); });
(void)({ const Value t296081 = p2_120926; ({ const Value t296082[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(17673), G.INK20_6545, Value(0.006)}; invoke(t296081, NM(61), SITE(200956), t296082, uint32_t(7)); }); });
(void)({ const Value t296083 = self; ({ const Value t296084[] = {p2_120926, TX(17674), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(17675), Value(700.0)}; invoke(t296083, NM(39), SITE(200957), t296084, uint32_t(8)); }); });
(void)({ const Value t296085 = p2_120926; ({ const Value t296086[] = {Value(0.5), Value(1.4), Value(0.016), TX(12100), G.INK20_6545, Value(0.006)}; invoke(t296085, NM(171), SITE(200958), t296086, uint32_t(6)); }); });
double W9_120927 = (0.92 / 4.0); double H7_120928 = (1.06 / 5.0);
{ double n3_120929 = 0.0;
for (; ({ double t296088 = n3_120929; (t296088 < G.WEEKS2_6557); }); (n3_120929 = (n3_120929 + 1.0))) {
{
double u_120930 = (0.04 + (Jmod(n3_120929, 4.0) * W9_120927)); double v_120931 = (1.1 - ((double(i32((n3_120929 / 4.0)) | i32(0.0)) + 1.0) * H7_120928));
if (truthy(({ const Value t296089 = raced3_120925; ({ const Value t296090[] = {Value((n3_120929 + 1.0))}; invoke(t296089, NM(84), SITE(200959), t296090, uint32_t(1)); }); }))) {
(void)({ const Value t296091 = p2_120926; ({ const Value t296092[] = {Value(u_120930), Value(v_120931), Value(W9_120927), Value(H7_120928), TX(17822), Value(0.0)}; invoke(t296091, NM(61), SITE(200960), t296092, uint32_t(6)); }); });
}
(void)({ const Value t296093 = p2_120926; ({ const Value t296094[] = {Value(u_120930), Value(v_120931), Value(W9_120927), Value(H7_120928), Value(0.0), TX(17676), Value(0.0), Value(0.007)}; invoke(t296093, NM(61), SITE(200961), t296094, uint32_t(8)); }); });
(void)({ const Value t296095 = p2_120926; ({ const Value t296096[] = {Value(toStr(Value((n3_120929 + 1.0)))), Value((u_120930 + (W9_120927 / 2.0))), Value(((v_120931 + (H7_120928 * 0.5)) - 0.042)), Value(0.118), TX(17677)}; invoke(t296095, NM(174), SITE(200962), t296096, uint32_t(5)); }); });
}
} }
return undefined;
}
// live 189216
Value w22749(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121507 = c.fn->held_()[0];  Value p_121508 = c[0]; Value t_121509 = c[1]; 
(void)({ const Value t297406[] = {p_121508, get(q2_121507, NM(1077), SITE(201583)), Value(6.5)}; call(G.auto_6581, undefined, t297406, uint32_t(3)); });
(void)({ const Value t297407[] = {p_121508, t_121509, TX(53), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_121509, Value(3.4), 0) ? made(SHAPE(636), {TX(509)}) : (less(t_121509, Value(5.4), 0) ? made(SHAPE(1041), {made(SHAPE(1720), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(1041), {made(SHAPE(1720), {listed({({ const Value t297408[] = {Value(0.3), Value(0.16), ({ const Value t297409[] = {t_121509, Value(5.4), Value(6.2)}; call(G.st5_6524, undefined, t297409, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297408, uint32_t(3)); }), ({ const Value t297410[] = {Value((-0.42)), Value(0.06), ({ const Value t297411[] = {t_121509, Value(5.4), Value(6.2)}; call(G.st5_6524, undefined, t297411, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297410, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk4_6578, undefined, t297407, uint32_t(5)); });
(void)({ const Value t297412 = p_121508; ({ const Value t297413[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(17966)}; invoke(t297412, NM(61), SITE(201584), t297413, uint32_t(5)); }); });
{ double a2_121510 = 0.06;
for (; (a2_121510 < 2.3); (void)(a2_121510 = (a2_121510 + 0.24))) {
{
(void)({ const Value t297415 = p_121508; ({ const Value t297416[] = {listed({listed({Value(a2_121510), Value(0.0)}), listed({Value((a2_121510 + 0.14)), Value(0.0)}), listed({Value((a2_121510 + 0.14)), Value(0.82)}), listed({Value((a2_121510 + 0.07)), Value(0.92)}), listed({Value(a2_121510), Value(0.82)})}), TX(4166)}; invoke(t297415, NM(124), SITE(201585), t297416, uint32_t(2)); }); });
}
} }
for (Walk t297417(listed({Value(0.24), Value(0.64)})); t297417.next();) { Value y_121511 = t297417.now();
(void)({ const Value t297418 = p_121508; ({ const Value t297419[] = {Value(0.0), y_121511, Value(2.32), Value(0.07), TX(17967)}; invoke(t297418, NM(61), SITE(201586), t297419, uint32_t(5)); }); });
}
return undefined;
}
// over 190411
Value w22919(const Call& c) { (void)c;     Value p_122055 = c[0]; 
(void)({ const Value t298794 = p_122055; ({ const Value t298795[] = {listed({listed({Value(3.3), Value(5.0)}), listed({Value(3.3), Value(2.72)})}), TX(4786), Value(0.02)}; invoke(t298794, NM(117), SITE(202217), t298795, uint32_t(3)); }); });
(void)({ const Value t298796 = p_122055; ({ const Value t298797[] = {listed({listed({Value(3.05), Value(2.6)}), listed({Value(3.55), Value(2.6)}), listed({Value(3.42), Value(2.75)}), listed({Value(3.18), Value(2.75)})}), TX(1843)}; invoke(t298796, NM(124), SITE(202218), t298797, uint32_t(2)); }); });
(void)({ const Value t298798 = p_122055; ({ const Value t298799[] = {Value(3.3), Value(2.56), Value(0.8), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t298798, NM(470), SITE(202219), t298799, uint32_t(5)); }); });
return undefined;
}
// back 190695
Value w22969(const Call& c) { Globals& G = *now_; (void)c;     Value p_122180 = c[0]; Value w_122181 = c[1]; Value h4_122182 = c[2]; 
(void)({ const Value t299183[] = {p_122180, w_122181, h4_122182, TX(18254), TX(18255)}; call(G.night10_6586, undefined, t299183, uint32_t(5)); });
(void)({ const Value t299184[] = {p_122180, Value(1.0), Value(3.0), Value(1.1), Value(0.4)}; call(G.cloud_6633, undefined, t299184, uint32_t(5)); });
(void)({ const Value t299185[] = {p_122180, w_122181, Value(0.72)}; call(G.hills4_6631, undefined, t299185, uint32_t(3)); });
(void)({ const Value t299186[] = {p_122180, w_122181, Value(0.62)}; call(G.trees2_6632, undefined, t299186, uint32_t(3)); });
(void)({ const Value t299187 = p_122180; ({ const Value t299188[] = {Value((-0.1)), Value(0.2), add(w_122181, Value(0.2)), Value(0.46), TX(17858), Value(0.0)}; invoke(t299187, NM(61), SITE(202415), t299188, uint32_t(6)); }); });
(void)({ const Value t299189[] = {p_122180, Value(0.75), Value(0.5), Value(0.34)}; call(G.tower5_6642, undefined, t299189, uint32_t(4)); });
(void)({ const Value t299190[] = {p_122180, w_122181, Value(0.2), TX(18256), TX(18257), Value(40.0)}; call(G.grass2_6630, undefined, t299190, uint32_t(6)); });
(void)({ const Value t299191 = p_122180; ({ const Value t299192[] = {Value(1.85), Value(0.0), Value(function(w22970, "", 1, {}, 2)), Value(0.022)}; invoke(t299191, NM(638), SITE(202416), t299192, uint32_t(4)); }); });
return undefined;
}
// ruled 191460
Value w23089(const Call& c) { Globals& G = *now_; (void)c;     Value p_122468 = c[0]; Value w_122469 = c[1]; Value h4_122470 = c[2]; Value n3_122471 = c[3]; Value t300132 = c[4]; if (t300132.undef()) t300132 = TX(18217); Value c2_122472 = t300132; 
(void)({ const Value t300133 = p_122468; ({ const Value t300134[] = {Value(0.0), Value(0.0), w_122469, h4_122470, TX(18216), G.INK22_6622, Value(0.002), Value(0.0016)}; invoke(t300133, NM(61), SITE(202824), t300134, uint32_t(8)); }); });
{ double i_122473 = 1.0;
for (; less(Value(i_122473), n3_122471, 0); (i_122473 = (i_122473 + 1.0))) {
(void)({ const Value t300136 = p_122468; ({ const Value t300137[] = {listed({listed({Value(0.008), Value(((i_122473 * num(h4_122470)) / num(n3_122471)))}), listed({Value((num(w_122469) - 0.008)), Value(((i_122473 * num(h4_122470)) / num(n3_122471)))})}), c2_122472, Value(0.0008)}; invoke(t300136, NM(117), SITE(202825), t300137, uint32_t(3)); }); });
} }
return undefined;
}
// what 191951
Value w23202(const Call& c) { Globals& G = *now_; (void)c;   const bool chain3_122834 = truthy(c.fn->held_()[0]);  Value p2_122836 = c[0]; Value h4_122837 = c[1]; 
if (chain3_122834) {
{ double i_122838 = 0.0;
for (; (i_122838 < 9.0); (i_122838 = (i_122838 + 1.0))) {
(void)({ const Value t300989 = p2_122836; ({ const Value t300990[] = {({ Value t300992 = add(element(h4_122837, 0.0), Value(0.09)); add(t300992, Value((0.04 * num(({ const Value t300991[] = {Value((i_122838 * 2.4))}; call(G.sin12_6625, undefined, t300991, uint32_t(1)); }))))); }), Value(({ double t300993 = (num(element(h4_122837, 1.0)) - 0.02); (t300993 - (i_122838 * 0.032)); })), Value(0.016), Value(0.024), Value(0.0), TX(4471), Value(0.009)}; invoke(t300989, NM(472), SITE(203226), t300990, uint32_t(7)); }); });
} }
} else {
{
(void)({ const Value t300994 = p2_122836; ({ const Value t300995[] = {listed({listed({add(element(h4_122837, 0.0), Value(0.1)), add(element(h4_122837, 1.0), Value(0.06))}), listed({add(element(h4_122837, 0.0), Value(0.12)), Value((-0.95))})}), TX(18559), Value(0.024)}; invoke(t300994, NM(496), SITE(203227), t300995, uint32_t(3)); }); });
(void)({ const Value t300996 = p2_122836; ({ const Value t300997[] = {add(element(h4_122837, 0.0), Value(0.06)), add(element(h4_122837, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), G.INK22_6622, Value(0.032)}; invoke(t300996, NM(275), SITE(203228), t300997, uint32_t(7)); }); });
(void)({ const Value t300998 = p2_122836; ({ const Value t300999[] = {add(element(h4_122837, 0.0), Value(0.06)), add(element(h4_122837, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), TX(18559), Value(0.022)}; invoke(t300998, NM(275), SITE(203229), t300999, uint32_t(7)); }); });
}
}
return undefined;
}
// function 192141
Value w23240(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122955 = c.fn->held_()[0];  Value p2_122956 = c[0]; 
if (less(u_122955, Value(1.0), 0)) {
(void)({ const Value t301284 = p2_122956; ({ const Value t301285[] = {Value((-0.018)), Value((-0.018)), Value(0.036), Value(0.036), TX(18610), G.INK22_6622, Value(0.004), Value(0.002)}; invoke(t301284, NM(61), SITE(203351), t301285, uint32_t(8)); }); });
}
return undefined;
}
// live 192246
Value w23265(const Call& c) { Globals& G = *now_; (void)c;     Value p_123029 = c[0]; Value t_123030 = c[1]; Value q3_123031 = c[2]; 
double y_123032 = (num(get(q3_123031, NM(552), SITE(203431))) / 2.0);
(void)({ const Value t301430 = p_123029; ({ const Value t301431[] = {Value(0.28), Value(y_123032), Value(function(w23266, "", 1, {}, 2)), Value((0.03 + (0.01 * num(({ const Value t301432[] = {Value((num(t_123030) * 0.8))}; call(G.sin12_6625, undefined, t301432, uint32_t(1)); })))))}; invoke(t301430, NM(638), SITE(203432), t301431, uint32_t(4)); }); });
(void)f6786(p_123029, TX(5017), Value(0.06), Value((y_123032 - 0.1)), Value(0.35), 0.85, get(G.CUFF_6675, NM(2230), SITE(203433)));
(void)f6786(p_123029, TX(5017), Value(0.5), Value((y_123032 - 0.08)), Value(0.3), 0.85, ({ Obj* t301433 = object(2); copyInto(t301433, get(G.CUFF_6675, NM(2230), SITE(203434))); t301433->put(NM(370), Value((-1.0))); Value{t301433}; }));
return undefined;
}
// function 192332
Value w23279(const Call& c) { (void)c;     Value a2_123067 = c[0]; Value b_123068 = c[1]; 
return Value(({ Value t301559 = element(a2_123067, 0.0); (num(t301559) - num(element(b_123068, 0.0))); }));
}
// back 193120
Value w23416(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123542 = c.fn->held_()[0]; const Value z_123545 = c.fn->held_()[1]; const Value o_123544 = c.fn->held_()[2];  Value p_123546 = c[0]; Value w_123547 = c[1]; Value h4_123548 = c[2]; 
(void)({ const Value t302844[] = {p_123546, w_123547, h4_123548, q2_123542}; call(G.sky2_6734, undefined, t302844, uint32_t(4)); });
(void)({ const Value t302845 = p_123546; ({ const Value t302846[] = {Value(0.0), Value(({ double t302847 = G.FAR16_6711; (t302847 - (G.FAR16_6711 * num(z_123545))); })), Value(function(w23417, "", 1, {q2_123542, w_123547, z_123545, h4_123548}, 2)), Value(0.0), z_123545}; invoke(t302845, NM(638), SITE(204596), t302846, uint32_t(5)); }); });
(void)({ const Value t302848[] = {p_123546, w_123547, q2_123542}; call(G.road6_6746, undefined, t302848, uint32_t(3)); });
(void)({ Value t302850; t302850 = ({ const Value t302851 = o_123544; const Value t302852 = get(t302851, NM(158), SITE(204597)); if (t302852.none()) goto L302849; ({ const Value t302853[] = {p_123546, w_123547, h4_123548}; call(t302852, t302851, t302853, uint32_t(3)); }); }); L302849: t302850; });
return undefined;
}
// function 193523
Value w23494(const Call& c) { (void)c;   const Value E2_123748 = c.fn->held_()[0]; const Value t_123750 = c.fn->held_()[1];  Value p2_123755 = c[0]; 
return ({ const Value t303338 = E2_123748; ({ const Value t303339[] = {p2_123755, t_123750}; invoke(t303338, NM(159), SITE(204841), t303339, uint32_t(2)); }); });
}
// h3 193539
Value w23505(const Call& c) { Globals& G = *now_; (void)c;     Value s2_123770 = c[0]; 
return ({ const Value t303367 = ({ const Value t303364[] = {({ const Value t303365[] = {Value(toStr(({ const Value t303366 = s2_123770; !t303366.none() ? t303366 : TX(2); })))}; call(G.inUnits_6767, undefined, t303365, uint32_t(1)); })}; call(G.perGal_6768, undefined, t303364, uint32_t(1)); }); ({ const Value t303368[] = {regex(TX(14139), "g"), Value(function(w23506, "", 1, {}, 2))}; invoke(t303367, NM(1662), SITE(204866), t303368, uint32_t(2)); }); });
}
// sum4 193589
Value w23507(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123772 = c[0]; 
return (truthy(get(c2_123772, NM(718), SITE(204872))) ? ({ Value t303372 = (truthy(get(c2_123772, NM(2345), SITE(204868))) ? TX(5096) : TX(2)); add(t303372, ({ const Value t303371[] = {get(c2_123772, NM(718), SITE(204869))}; call(G.__2_6770, undefined, t303371, uint32_t(1)); })); }) : (truthy(get(c2_123772, NM(2209), SITE(204871))) ? add(TX(2974), ({ const Value t303373[] = {get(c2_123772, NM(2209), SITE(204870))}; call(G.__2_6770, undefined, t303373, uint32_t(1)); })) : TX(2)));
}
// open 193653
Value w23526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(G.Runs_6035, NM(1642), SITE(204971)))) {
{
(void)({ const Value t303502 = get(G.Runs_6035, NM(1642), SITE(204972)); set(self, NM(1642), t303502, SITE(204973)); t303502; });
(void)({ const Value t303503 = TX(2); set(G.Runs_6035, NM(1642), t303503, SITE(204974)); t303503; });
}
}
(void)({ const Value t303506 = ({ const Value t303504 = get(get(self, NM(3876), SITE(204975)), NM(1645), SITE(204976)); ({ const Value t303505[] = {TX(5101), null}; invoke(t303504, NM(75), SITE(204977), t303505, uint32_t(2)); }); }); set(self, NM(103), t303506, SITE(204978)); t303506; });
if (truthy(({ const Value t303508 = get(self, NM(103), SITE(204979)); !truthy(t303508) ? t303508 : Value(({ Value t303507 = get(get(self, NM(103), SITE(204980)), NM(296), SITE(204981)); !equal(t303507, Value(G.VERSION_5749)); })); }))) {
(void)({ const Value t303509 = f5967(get(self, NM(103), SITE(204982))); set(self, NM(103), t303509, SITE(204983)); t303509; });
}
if (truthy(get(self, NM(103), SITE(204984)))) {
(void)f5961(get(self, NM(103), SITE(204985)));
}
(void)({ const Value t303510 = self; invoke(t303510, NM(1120), SITE(204986), nullptr, uint32_t(0)); });
(void)({ const Value t303511 = listed({TX(3167)}); set(self, NM(81), t303511, SITE(204987)); t303511; });
if (equal(({ Value t303513; t303513 = ({ const Value t303515 = ({ const Value t303514 = get(self, NM(103), SITE(204988)); if (t303514.none()) goto L303512; get(t303514, NM(2255), SITE(204989)); }); if (t303515.none()) goto L303512; get(t303515, NM(83), SITE(204990)); }); L303512: t303513; }), TX(3298))) {
(void)({ const Value t303516 = self; invoke(t303516, NM(4497), SITE(204991), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t303518; t303518 = ({ const Value t303520 = ({ const Value t303519 = get(self, NM(103), SITE(204992)); if (t303519.none()) goto L303517; get(t303519, NM(2255), SITE(204993)); }); if (t303520.none()) goto L303517; get(t303520, NM(176), SITE(204994)); }); L303517: t303518; }))) {
{
(void)eraseName(get(get(self, NM(103), SITE(204995)), NM(2255), SITE(204996)), NM(176));
(void)({ const Value t303522 = ({ Value t303521 = get(self, NM(103), SITE(204997)); f5917(t303521, made(SHAPE(3253), {null, Value(0.0)})); }); set(self, NM(103), t303522, SITE(204998)); t303522; });
(void)({ const Value t303523 = self; invoke(t303523, NM(35), SITE(204999), nullptr, uint32_t(0)); });
(void)({ const Value t303524 = TX(18907); set(self, NM(1642), t303524, SITE(205000)); t303524; });
}
}
}
(void)({ const Value t303525 = null; set(self, NM(527), t303525, SITE(205001)); t303525; });
(void)({ const Value t303526 = self; invoke(t303526, NM(2349), SITE(205002), nullptr, uint32_t(0)); });
(void)({ const Value t303527 = get(self, NM(4493), SITE(205003)); invoke(t303527, NM(1149), SITE(205004), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(103), SITE(205005)))) {
(void)({ const Value t303528 = self; invoke(t303528, NM(2111), SITE(205006), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(744), SITE(205007)), NM(220), SITE(205008)))) {
(void)({ const Value t303529 = get(self, NM(744), SITE(205009)); invoke(t303529, NM(1064), SITE(205010), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(2251), SITE(205011)), NM(220), SITE(205012)))) {
(void)({ const Value t303530 = get(self, NM(2251), SITE(205013)); invoke(t303530, NM(1064), SITE(205014), nullptr, uint32_t(0)); });
}
(void)({ const Value t303531 = self; invoke(t303531, NM(451), SITE(205015), nullptr, uint32_t(0)); });
return undefined;
}
// function 194154
Value w23638(const Call& c) { (void)c;     Value g_124030 = c[0]; 
return Value(!truthy(get(g_124030, NM(2306), SITE(206196))));
}
// function 194281
Value w23708(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_124183 = c[0]; 
return ({ const Value t304971 = self; ({ const Value t304972[] = {c2_124183}; invoke(t304971, NM(1502), SITE(206575), t304972, uint32_t(1)); }); });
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
// fixed2 196372
Value w23960(const Call& c) { Globals& G = *now_; (void)c;     Value k_124493 = c[0]; 
return ({ const Value t306604 = ({ Value t306590; t306590 = ({ const Value t306591 = G.evening2_7047; if (t306591.none()) goto L306589; ({ const Value t306592[] = {k_124493}; invoke(t306591, NM(1001), SITE(208131), t306592, uint32_t(1)); }); }); L306589: t306590; }); truthy(t306604) ? t306604 : ({ const bool t306603 = !!truthy(get(G.S43_6810, NM(654), SITE(208132))); !t306603 ? Value(t306603) : ({ const Value t306602 = ({ const Value t306593 = listed({TX(3249), TX(2639), TX(3077), TX(19311), TX(3655)}); ({ const Value t306594[] = {k_124493}; invoke(t306593, NM(443), SITE(208133), t306594, uint32_t(1)); }); }); truthy(t306602) ? t306602 : ({ const Value t306601 = ({ const Value t306595 = k_124493; ({ const Value t306596[] = {TX(19312)}; invoke(t306595, NM(201), SITE(208134), t306596, uint32_t(1)); }); }); !truthy(t306601) ? t306601 : Value(!truthy(({ const Value t306597 = G.OURS4_7023; ({ const Value t306598[] = {({ const Value t306599 = k_124493; ({ const Value t306600[] = {Value(5.0)}; invoke(t306599, NM(74), SITE(208135), t306600, uint32_t(1)); }); })}; invoke(t306597, NM(443), SITE(208136), t306598, uint32_t(1)); }); }))); }); }); }); });
}
// cols2 196400
Value w23978(const Call& c) { (void)c;     Value c2_124534 = restArgs(c, 0); 
return ({ const Value t306663 = ({ const Value t306661 = c2_124534; ({ const Value t306662[] = {Value(function(w23979, "", 1, {}, 2))}; invoke(t306661, NM(16), SITE(208162), t306662, uint32_t(1)); }); }); ({ const Value t306664[] = {TX(2)}; invoke(t306663, NM(17), SITE(208163), t306664, uint32_t(1)); }); });
}
// function 196529
Value w24057(const Call& c) { (void)c;     const Value t307181 = listOf(c[0]); Value a2_124664 = element(t307181, 0.0); Value b_124665 = element(t307181, 1.0); 
return glue({TX(2855), b_124665, TX(2856), a2_124664, TX(2857)});
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)w31, "leafwork.js:53 function"},
{(const void*)w137, "traffic.js:520 function"},
{(const void*)f191, "bones.js:30 tube2"},
{(const void*)f246, "carart.js:1354 cut3"},
{(const void*)w290, "carart.js:1458 function"},
{(const void*)w445, "germanykit.js:32 shine"},
{(const void*)f683, "road.js:168 h4"},
{(const void*)f707, "road.js:32 prev"},
{(const void*)w953, "townlight.js:24 function"},
{(const void*)f962, "figure.js:153 hand7"},
{(const void*)w1076, "figure.js:215 drum"},
{(const void*)f1132, "fauna.js:276 R6"},
{(const void*)f1280, "roadstop.js:196 filler"},
{(const void*)w1308, "restplace.js:44 function"},
{(const void*)w1380, "stationlocal.js:70 function"},
{(const void*)w1387, "stationlocal.js:71 function"},
{(const void*)g1424, "stationlocal.js:99 function"}, {(const void*)w1424, "stationlocal.js:99 function"},
{(const void*)w1469, "stationlocal.js:126 function"},
{(const void*)w1543, "stationwild.js:12 function"},
{(const void*)w1573, "stationwild.js:24 function"},
{(const void*)w1598, "stationwild.js:33 function"},
{(const void*)w1615, "stationwild.js:42 function"},
{(const void*)w1982, "cloudpaint.js:117 anvil"},
{(const void*)w2099, "roadcut.js:30 function"},
{(const void*)w2128, "groundwork.js:26 function"},
{(const void*)f2132, "roadpaint.js:16 far8"}, {(const void*)w2132, "roadpaint.js:16 far8"},
{(const void*)w2191, "roadpaint.js:73 function"},
{(const void*)f2347, "roadview.js:441 hem"},
{(const void*)w2365, "roadview.js:476 function"},
{(const void*)w2428, "roadview.js:577 function"},
{(const void*)w2498, "roadview.js:736 function"},
{(const void*)f2499, "roadview.js:739 track3"},
{(const void*)f2648, "roadview.js:312 clearOf"}, {(const void*)w2648, "roadview.js:312 clearOf"},
{(const void*)w2697, "roadview.js:775 function"},
{(const void*)w2814, "nevadaview.js:132 function"},
{(const void*)f2855, "nevadaland.js:52 y"},
{(const void*)f2887, "nevadaland.js:125 great"},
{(const void*)f2903, "nevadaland.js:144 fronts5"}, {(const void*)w2903, "nevadaland.js:144 fronts5"},
{(const void*)w2949, "nevadasights.js:168 function"},
{(const void*)w2954, "nevadacity.js:127 function"},
{(const void*)f3035, "africaview.js:107 bank7"},
{(const void*)f3120, "asiaview.js:146 h4"},
{(const void*)f3253, "africaplaces.js:84 medinahouse"}, {(const void*)w3253, "africaplaces.js:84 medinahouse"},
{(const void*)f3324, "floridaview.js:322 spread3"},
{(const void*)w3338, "floridaview.js:346 function"},
{(const void*)f3359, "floridaplaces.js:92 garage3"},
{(const void*)f3421, "moontown.js:139 id"},
{(const void*)w3503, "mooncity.js:110 function"},
{(const void*)f3568, "mooncity.js:181 ripples"},
{(const void*)f3639, "moonsky.js:30 picture2"},
{(const void*)f3687, "moonlockview.js:107 r4"},
{(const void*)w3702, "mooncars.js:29 function"},
{(const void*)w3735, "dreamview.js:58 much"},
{(const void*)f3772, "japankit.js:128 at19"},
{(const void*)f3847, "japantokyo.js:118 pencil_"}, {(const void*)w3847, "japantokyo.js:118 pencil_"},
{(const void*)f3880, "japantokyo.js:164 r4"},
{(const void*)w3993, "japansights.js:83 function"},
{(const void*)f4110, "bridges.js:43 mid6"},
{(const void*)w4155, "earth.js:73 function"},
{(const void*)w4187, "earth.js:86 function"},
{(const void*)w4248, "gorge.js:72 blocks3"},
{(const void*)w4276, "stand.js:29 function"},
{(const void*)w4335, "shuto.js:6 function"},
{(const void*)f4363, "roofs.js:153 at19"},
{(const void*)f4547, "stop.js:18 near14"},
{(const void*)w4558, "stop.js:38 function"},
{(const void*)w4583, "form3.js:35 function"},
{(const void*)w4618, "form3.js:102 function"},
{(const void*)f4656, "form3.js:116 nor"},
{(const void*)f4803, "storypeople.js:24 P15"},
{(const void*)w4809, "storypeople.js:35 function"},
{(const void*)f4819, "cast.js:52 box11"},
{(const void*)w4867, "meet.js:82 function"},
{(const void*)f4922, "lines.js:6 relit"},
{(const void*)w5017, "skin.js:15 function"},
{(const void*)w5186, "solid.js:88 function"},
{(const void*)w5270, "solid.js:163 free"},
{(const void*)f5341, "rear.js:71 X"}, {(const void*)w5341, "rear.js:71 X"},
{(const void*)f5368, "scene.js:231 y"},
{(const void*)w5671, "builder.js:136 stepOf"},
{(const void*)w5696, "story.js:532 function"},
{(const void*)f5721, "careerroad.js:21 wrecks"}, {(const void*)w5721, "careerroad.js:21 wrecks"},
{(const void*)f5729, "careerroad.js:26 scene3"},
{(const void*)w5791, "career.js:290 function"},
{(const void*)w5792, "career.js:290 function"},
{(const void*)w5802, "career.js:354 function"},
{(const void*)f5833, "career.js:419 weekStart"},
{(const void*)w5889, "career.js:722 function"},
{(const void*)f5968, "career.js:910 car3"}, {(const void*)w5968, "career.js:910 car3"},
{(const void*)f6115, "shopway.js:5 man"}, {(const void*)w6115, "shopway.js:5 man"},
{(const void*)w6164, "shopollie.js:62 function"},
{(const void*)w6192, "shopollie.js:89 function"},
{(const void*)w6236, "shopdrive.js:33 function"},
{(const void*)w6241, "shopdrive.js:36 function"},
{(const void*)f6392, "shopshed.js:151 ribbonAt"},
{(const void*)w6451, "shopshed.js:233 function"},
{(const void*)w6452, "shopshed.js:233 fx"},
{(const void*)w6456, "shopshed.js:238 view"},
{(const void*)f6533, "shoppaint.js:29 garage"},
{(const void*)w6610, "shopacts.js:91 function"},
{(const void*)w6614, "shopacts.js:91 function"},
{(const void*)w6628, "shopacts.js:123 function"},
{(const void*)f6641, "shopacts.js:156 swapBelow"},
{(const void*)f6685, "shopdeal.js:63 round13"},
{(const void*)w6826, "main.js:73 function"},
{(const void*)w6870, "main.js:488 function"},
{(const void*)w6990, "draw.js:91 peaks"},
{(const void*)w7077, "draw.js:255 function"},
{(const void*)w7080, "draw.js:256 function"},
{(const void*)w7082, "draw.js:256 function"},
{(const void*)w7185, "dials2.js:52 max"},
{(const void*)w7212, "dials2.js:127 back"},
{(const void*)w7243, "dials2.js:211 max"},
{(const void*)w7366, "dials.js:32 snail"},
{(const void*)w7414, "dials.js:122 lamp"},
{(const void*)w7422, "dials.js:129 toward"},
{(const void*)w7423, "dials.js:133 constructor"},
{(const void*)w7429, "dials.js:138 figs"},
{(const void*)w7447, "dials.js:151 fuel"},
{(const void*)w7470, "dials.js:204 max"},
{(const void*)w7496, "dials.js:282 back"},
{(const void*)w7521, "dials.js:338 at"},
{(const void*)w7562, "dials.js:407 T"},
{(const void*)w7641, "dials.js:537 function"},
{(const void*)w7666, "dials.js:605 bed3"},
{(const void*)w7704, "clocks.js:70 on"},
{(const void*)w7730, "clocks.js:213 function"},
{(const void*)w7735, "clocks.js:215 function"},
{(const void*)w7912, "motion.js:25 spring"},
{(const void*)w8178, "traffic.js:227 back"},
{(const void*)w8246, "traffic.js:343 tops"},
{(const void*)w8265, "traffic.js:370 first"},
{(const void*)w8377, "traffic.js:575 first"},
{(const void*)w8503, "eight.js:388 rear"},
{(const void*)w8742, "young.js:170 bonnet"},
{(const void*)w8748, "young.js:221 rear"},
{(const void*)f8943, "icons.js:40 p"},
{(const void*)f8975, "icons.js:442 s2"},
{(const void*)w9072, "cars2.js:122 dash"},
{(const void*)w9096, "cars2.js:336 rear"},
{(const void*)w9108, "groupc.js:5 bulb"},
{(const void*)f9173, "hoods.js:64 D11"},
{(const void*)w9201, "hoods.js:98 draw"},
{(const void*)w9205, "hoods.js:101 draw"},
{(const void*)f9224, "room.js:13 tan"},
{(const void*)w9240, "room.js:34 box"},
{(const void*)w9410, "germanykit.js:68 mirrorPx"},
{(const void*)w9450, "water.js:57 level"},
{(const void*)w9554, "germanchurches.js:62 function"},
{(const void*)w9656, "pumproofs.js:24 asia"},
{(const void*)w9685, "pumproofs.js:40 function"},
{(const void*)w9717, "germanystation.js:48 function"},
{(const void*)w9731, "germanystation.js:71 function"},
{(const void*)f9742, "germanystation.js:96 at19"},
{(const void*)w9842, "alpsview.js:139 mower"},
{(const void*)w9916, "germanysights.js:88 tvskyline"},
{(const void*)w9986, "germanyland.js:36 avenue"},
{(const void*)f10004, "germanyland.js:57 mat5"}, {(const void*)w10004, "germanyland.js:57 mat5"},
{(const void*)w10153, "europe.js:23 function"},
{(const void*)w10159, "europe.js:34 species"},
{(const void*)w10224, "roadside.js:53 cell"},
{(const void*)w10252, "roadside.js:99 bays"},
{(const void*)w10304, "townside.js:29 function"},
{(const void*)w10458, "roadhorn.js:21 honk"},
{(const void*)w10459, "roadhorn.js:26 yard"},
{(const void*)f10509, "roadfast.js:57 hold4"},
{(const void*)w10622, "roadsolid.js:55 room"},
{(const void*)w10648, "roadroom.js:49 headon"},
{(const void*)w10650, "roadroom.js:50 list"},
{(const void*)w10682, "roadhand.js:48 soil"},
{(const void*)w10693, "roadhand.js:72 plan"},
{(const void*)w10717, "roadhand.js:134 home"},
{(const void*)w10735, "roadround.js:12 last"},
{(const void*)w10813, "traffic.js:92 zips"},
{(const void*)w10836, "traffic.js:150 beasts"},
{(const void*)w10964, "roadage.js:161 function"},
{(const void*)w11059, "figure.js:82 heavy"},
{(const void*)g11360, "stationlocal.js:24 function"}, {(const void*)w11360, "stationlocal.js:24 function"},
{(const void*)w11374, "stationlocal.js:38 function"},
{(const void*)f11455, "stationplays.js:105 heard"},
{(const void*)w11502, "stationmoon.js:6 moonFits"},
{(const void*)w11582, "stationlife.js:125 function"},
{(const void*)w11671, "stationlife.js:229 function"},
{(const void*)w11816, "shopwrecks.js:1 ridge"},
{(const void*)w11824, "shopthings.js:1 Pen"},
{(const void*)w11845, "shopthings.js:1 engine"},
{(const void*)w11928, "cloudpaint.js:182 cc"},
{(const void*)w11978, "clouds.js:170 formed"},
{(const void*)w12103, "wild.js:98 snowman"},
{(const void*)w12171, "weatherview.js:95 puddles"},
{(const void*)w12211, "shopthings.js:26 function"},
{(const void*)w12318, "shopwrecks.js:62 function"},
{(const void*)w12452, "light.js:32 sunFor"},
{(const void*)w12470, "light.js:183 speck"},
{(const void*)w12563, "roadview.js:188 dodges"},
{(const void*)w12603, "alpssights.js:59 function"},
{(const void*)w12611, "alpssights.js:74 engadinvillage"},
{(const void*)w12649, "alpsvillage.js:16 function"},
{(const void*)w12775, "alpslittles.js:9 Pk"},
{(const void*)w12799, "alpslittles.js:51 milkbench"},
{(const void*)w12827, "alps.js:15 firs"},
{(const void*)f12860, "nevadaview.js:12 X"}, {(const void*)w12860, "nevadaview.js:12 X"},
{(const void*)w12899, "nevadaview.js:46 yucca"},
{(const void*)w12918, "nevadaview.js:172 function"},
{(const void*)w12981, "nevadaview.js:279 cowboy"},
{(const void*)w13138, "nevadathird.js:4 warm9"},
{(const void*)w13171, "nevadasights.js:22 function"},
{(const void*)w13333, "nevadalittles.js:44 lowjets"},
{(const void*)w13373, "nevadalittles.js:99 golfcart"},
{(const void*)w13379, "nevadalittles.js:105 shades"},
{(const void*)f13476, "nevadacity.js:51 leg3"},
{(const void*)w13493, "nevadacity.js:82 oldtower"},
{(const void*)w13606, "africahouses.js:34 smoke2"},
{(const void*)w13640, "africalittles.js:37 buffalos"},
{(const void*)w13822, "stalls.js:14 onStreet"},
{(const void*)w13935, "asiaview.js:20 neonText2"},
{(const void*)f13967, "asiaview.js:59 put7"},
{(const void*)w14091, "asiaview.js:391 monkeys"},
{(const void*)w14095, "asiaview.js:399 lookout"},
{(const void*)w14225, "asiaplaces.js:245 foodcarts"},
{(const void*)w14281, "africaplaces.js:144 viewstalls"},
{(const void*)w14320, "africaplaces.js:184 function"},
{(const void*)w14393, "africa.js:65 species"},
{(const void*)w14395, "africa.js:72 dry"},
{(const void*)w14481, "asiabazaar.js:58 function"},
{(const void*)w14540, "asia.js:94 species"},
{(const void*)f14598, "floridaview.js:137 col"},
{(const void*)w14653, "floridaview.js:210 rocketpark"},
{(const void*)w14760, "floridaplaces.js:25 bayway"},
{(const void*)w14767, "floridaplaces.js:36 swamp"},
{(const void*)w14862, "floridaplaces.js:226 function"},
{(const void*)w14897, "floridaplaces.js:262 otters"},
{(const void*)w14945, "floridacity.js:25 field"},
{(const void*)w14990, "florida.js:59 function"},
{(const void*)w15027, "grains.js:17 place3"},
{(const void*)w15039, "moonlock.js:28 function"},
{(const void*)w15051, "moonplace.js:17 function"},
{(const void*)w15068, "moonplace.js:48 massifAt"},
{(const void*)w15142, "moontown.js:40 function"},
{(const void*)w15151, "moontown.js:47 frontOf"},
{(const void*)w15266, "mooncity.js:127 css"},
{(const void*)w15364, "moonsights.js:24 crash"},
{(const void*)w15448, "dreamview.js:118 bigdig"},
{(const void*)w15489, "dream.js:6 S18"},
{(const void*)w15514, "japankit.js:15 wisteria"},
{(const void*)w15543, "japankit.js:56 shade9"},
{(const void*)f15559, "japankit.js:91 X"},
{(const void*)w15666, "japansights.js:11 goes"},
{(const void*)w15779, "japanlittles.js:26 uni"},
{(const void*)w15796, "japanlittles.js:54 busstop"},
{(const void*)w15848, "japanlittles.js:103 manju"},
{(const void*)w15852, "japanlittles.js:107 jogger"},
{(const void*)w15927, "japan.js:4 day16"},
{(const void*)w16070, "coarse.js:6 mixc6"},
{(const void*)w16099, "earth.js:51 S_2"},
{(const void*)w16154, "roofs.js:64 swept"},
{(const void*)w16179, "roofs.js:117 passhotel"},
{(const void*)w16189, "roofs.js:148 hasWord"},
{(const void*)f16232, "rails.js:74 pt"},
{(const void*)w16343, "sites.js:135 cones"},
{(const void*)w16353, "sites.js:141 function"},
{(const void*)w16401, "sites.js:229 function"},
{(const void*)w16414, "sites.js:254 function"},
{(const void*)w16433, "alive.js:13 r"},
{(const void*)w16488, "close.js:23 function"},
{(const void*)w16553, "moon.js:74 function"},
{(const void*)w16647, "moon.js:150 height"},
{(const void*)w16664, "moon.js:155 function"},
{(const void*)f16688, "moon.js:159 A3"},
{(const void*)w16867, "loose.js:27 wallAt"},
{(const void*)w16894, "meet.js:76 boards10"},
{(const void*)w16976, "scene.js:103 calm_"},
{(const void*)w17033, "scene.js:191 function"},
{(const void*)w17065, "scene.js:212 function"},
{(const void*)f17071, "scene.js:219 W9"},
{(const void*)w17075, "scene.js:222 function"},
{(const void*)f17092, "scene.js:233 o"},
{(const void*)f17128, "scene.js:272 strip6"},
{(const void*)w17206, "scene.js:366 work"},
{(const void*)w17254, "scene.js:427 function"},
{(const void*)w17282, "scene.js:469 function"},
{(const void*)w17332, "pen.js:25 b"},
{(const void*)w17362, "solid.js:4 css5"},
{(const void*)w17610, "gl.js:73 THROW"},
{(const void*)w17653, "others.js:48 function"},
{(const void*)w17687, "rear.js:6 slim3"},
{(const void*)w17705, "hall.js:9 function"},
{(const void*)w17730, "view.js:26 spot"},
{(const void*)f17758, "view.js:78 now5"},
{(const void*)w17810, "view.js:173 function"},
{(const void*)w17831, "cab.js:6 sheet6"},
{(const void*)w17870, "cab.js:65 draw"},
{(const void*)w17937, "heat.js:12 function"},
{(const void*)w17948, "scene.js:87 function"},
{(const void*)w18029, "scene.js:351 lean"},
{(const void*)f18077, "scene.js:558 spin"},
{(const void*)w18115, "scene.js:666 function"},
{(const void*)w18124, "crash.js:12 constructor"},
{(const void*)w18159, "crash.js:120 function"},
{(const void*)w18165, "ride.js:5 able"},
{(const void*)w18276, "order.js:15 row5"},
{(const void*)w18287, "profile.js:8 set"},
{(const void*)w18310, "garage.js:16 chip2"},
{(const void*)w18432, "wheel.js:17 raceFuel"},
{(const void*)w18455, "pace.js:25 constructor"},
{(const void*)w18469, "rivals.js:62 lame"},
{(const void*)w18606, "crowd.js:195 chatter"},
{(const void*)w18666, "crowd.js:290 function"},
{(const void*)w18667, "crowd.js:290 function"},
{(const void*)w18719, "surroundlife.js:52 function"},
{(const void*)w18742, "surroundlife.js:76 function"},
{(const void*)w18963, "surround.js:98 function"},
{(const void*)w18992, "surround.js:129 function"},
{(const void*)w19111, "surround.js:271 cools"},
{(const void*)w19166, "station.js:117 tune"},
{(const void*)w19169, "station.js:126 function"},
{(const void*)w19215, "station.js:200 function"},
{(const void*)g19217, "station.js:205 bedOn"}, {(const void*)w19217, "station.js:205 bedOn"},
{(const void*)w19363, "announcer.js:114 function"},
{(const void*)w19571, "venue.js:180 front"},
{(const void*)w19607, "board.js:117 steady"},
{(const void*)w19636, "roaddock.js:62 walls"},
{(const void*)w19756, "roadfeel.js:9 step"},
{(const void*)w19827, "tour.js:151 blinking"},
{(const void*)w19828, "tour.js:153 guide"},
{(const void*)w19852, "tour.js:225 function"},
{(const void*)w19890, "tour.js:293 function"},
{(const void*)w20096, "heat.js:34 function"},
{(const void*)w20149, "story.js:29 tease"},
{(const void*)w20270, "story.js:259 act"},
{(const void*)w20291, "story.js:286 lines"},
{(const void*)w20425, "story.js:517 function"},
{(const void*)w20540, "career.js:276 function"},
{(const void*)w20588, "career.js:408 function"},
{(const void*)w20637, "career.js:492 ok"},
{(const void*)w20659, "career.js:498 function"},
{(const void*)w20682, "career.js:503 function"},
{(const void*)w20696, "career.js:505 ok"},
{(const void*)w20700, "career.js:546 need2"},
{(const void*)w20833, "career.js:707 isThere"},
{(const void*)w21008, "career.js:1055 function"},
{(const void*)w21053, "careerrun.js:19 run"},
{(const void*)f21182, "shopcar.js:28 sheet10"},
{(const void*)w21246, "shopollie.js:1 DECK"},
{(const void*)w21390, "shopollie.js:151 function"},
{(const void*)w21425, "shopollie.js:184 function"},
{(const void*)w21638, "shophome.js:136 function"},
{(const void*)w21692, "shopshed.js:54 function"},
{(const void*)w21878, "shoplife.js:30 function"},
{(const void*)w21893, "shoplife.js:35 function"},
{(const void*)w21903, "shoplife.js:37 function"},
{(const void*)w21952, "shoplife.js:56 function"},
{(const void*)w22065, "shop.js:48 function"},
{(const void*)w22203, "shopdeal.js:41 back"},
{(const void*)w22229, "shopdeal.js:81 pushed2"},
{(const void*)w22236, "shopdeal.js:104 round"},
{(const void*)w22329, "firstplaces.js:36 lamps"},
{(const void*)w22490, "firstevening.js:172 heap"},
{(const void*)w22509, "firstevening.js:181 function"},
{(const void*)w22552, "tin.js:60 reach"},
{(const void*)w22591, "tin.js:118 function"},
{(const void*)w22598, "lastweek.js:34 function"},
{(const void*)w22600, "lastweek.js:41 function"},
{(const void*)w22749, "weekcard.js:133 live"},
{(const void*)w22919, "storyart.js:63 over"},
{(const void*)w22969, "storyart.js:98 back"},
{(const void*)w23089, "storyart.js:162 ruled"},
{(const void*)w23202, "storyart.js:208 what"},
{(const void*)w23240, "storyart.js:220 function"},
{(const void*)w23265, "storyart.js:230 live"},
{(const void*)w23279, "storyart.js:247 function"},
{(const void*)w23416, "roadcards.js:59 back"},
{(const void*)w23494, "roadcards.js:119 function"},
{(const void*)w23505, "careerview.js:14 h3"},
{(const void*)w23507, "careerview.js:63 sum4"},
{(const void*)w23526, "careerview.js:76 open"},
{(const void*)w23638, "careerview.js:210 function"},
{(const void*)w23708, "careerview.js:272 function"},
{(const void*)w23801, "main.js:213 helped"},
{(const void*)w23960, "main.js:381 fixed2"},
{(const void*)w23978, "main.js:395 cols2"},
{(const void*)w24057, "main.js:452 function"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
